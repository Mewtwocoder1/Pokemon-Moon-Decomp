#include "layout.inc"
#include "record_macros.inc"
#include "cpp_body.inc"

@ CRO header digests and section descriptors. Locations are file offsets.
    .word 0x6fbeaf6a, 0xaeb3d653, 0x21d50ca2, 0x7f9ddb22
    .word 0x37b2fa4e, 0xdf2a10e7, 0x37966cc9, 0x4d82673c
    .word 0x6b7949bc, 0x04b3e6d0, 0x3647e18c, 0x76290797
    .word 0x2d8956d3, 0xb4223eef, 0x1b8b2ae3, 0x0a524f93
    .word 0xf46519c1, 0x78010a1d, 0xa5372699, 0x1e631eef
    .word 0xeb6a7af4, 0x8db05c4f, 0xf2aa8616, 0x945ac7c4
    .word 0x56f0895d, 0xbc525086, 0x0d919cb8, 0x2e87622d
    .word 0x73b29f02, 0xf803dbc3, 0xa4528a96, 0xb5c19315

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
    .word 0x00605c, 0x0  @ indexed_exports
    file_range export_strings, export_strings_end  @ export_strings
    record_table export_tree, export_tree_end, 8  @ export_tree
    .word 0x006070, 0x0  @ import_modules
    record_table import_patches, import_patches_end, 12  @ import_patches
    record_table named_imports, named_imports_end, 8  @ named_imports
    .word 0x006eb4, 0x0  @ indexed_imports
    .word 0x006eb4, 0x0  @ anonymous_imports
    file_range import_strings, import_strings_end  @ import_strings
    .word 0x009234, 0x0  @ unknown_120
    record_table internal_patches, internal_patches_end, 12  @ internal_patches
    .word 0x009234, 0x0  @ unknown_130
    .fill 0x48, 1, 0x00

@ Import _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
@ File offset 0x180.
import_veneer_000180:
text_start:
    cro_import_veneer .Lloc_000184

@ Import _ZN3app4util7G2DUtil14SetPaneVisibleEjjb (VA 0x0030fd78 ARM)
@ File offset 0x188.
import_veneer_000188:
    cro_import_veneer .Lloc_00018c

@ Import _ZN3app4util7G2DUtil13GetTempStrBufEj (VA 0x0030f8fc ARM)
@ File offset 0x190.
import_veneer_000190:
    cro_import_veneer .Lloc_000194

@ Import _ZN3app4util7G2DUtil9GetStringEPN4gfl23str6StrBufEj (VA 0x00311828 ARM)
@ File offset 0x198.
import_veneer_000198:
    cro_import_veneer .Lloc_00019c

@ Import _ZN3app4util7G2DUtil20SetTextBoxPaneStringEjjPN4gfl23str6StrBufE (VA 0x00311100 ARM)
@ File offset 0x1a0.
import_veneer_0001a0:
    cro_import_veneer .Lloc_0001a4

@ Import _ZNK3app4util7G2DUtil10GetPanePosEjj (VA 0x0048ed20 ARM)
@ File offset 0x1a8.
import_veneer_0001a8:
    cro_import_veneer .Lloc_0001ac

@ Import _ZN3app4tool10MenuCursor6SetPosEPN4gfl24math22ExtendedVectorTemplateINS3_33SpecializedExtendedVectorTemplateIN2nn4math4VEC3EEEEE (VA 0x002e9c80 ARM)
@ File offset 0x1b0.
import_veneer_0001b0:
    cro_import_veneer .Lloc_0001b4

@ Import _ZN3app4tool10MenuCursor10SetVisibleEbj (VA 0x002e961c ARM)
@ File offset 0x1b8.
import_veneer_0001b8:
    cro_import_veneer .Lloc_0001bc

@ Import _ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE (VA 0x00498fd8 ARM)
@ File offset 0x1c0.
import_veneer_0001c0:
    cro_import_veneer .Lloc_0001c4

@ Import _ZNK4gfl22ui12VectorDevice9IsTriggerEj (VA 0x00498754 ARM)
@ File offset 0x1c8.
import_veneer_0001c8:
    cro_import_veneer .Lloc_0001cc

@ Import _ZNK4gfl22ui12VectorDevice8IsRepeatEj (VA 0x00498730 ARM)
@ File offset 0x1d0.
import_veneer_0001d0:
    cro_import_veneer .Lloc_0001d4

@ Import _ZNK3app4util7G2DUtil13GetLayoutWorkEj (VA 0x0048ee3c ARM)
@ File offset 0x1d8.
import_veneer_0001d8:
    cro_import_veneer .Lloc_0001dc

@ Import _ZN3app4util7G2DUtil19GetLayoutResourceIDEj (VA 0x00310cec ARM)
@ File offset 0x1e0.
import_veneer_0001e0:
    cro_import_veneer .Lloc_0001e4

@ Import _ZNK4gfl23lyt5LytWk12GetPartsPaneEj (VA 0x004995f4 ARM)
@ File offset 0x1e8.
import_veneer_0001e8:
    cro_import_veneer .Lloc_0001ec

@ Import _ZN3app4util7G2DUtil17SetRegisterNumberEjjjN5print14NumberDispTypeENS2_14NumberCodeTypeE (VA 0x00310988 ARM)
@ File offset 0x1f0.
import_veneer_0001f0:
    cro_import_veneer .Lloc_0001f4

@ Import _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499e3c ARM)
@ File offset 0x1f8.
import_veneer_0001f8:
    cro_import_veneer .Lloc_0001fc

@ Import _ZN3app4util7G2DUtil26SetTextBoxPaneStringExpandEPN2nw3lyt7TextBoxEj (VA 0x00311340 ARM)
@ File offset 0x200.
import_veneer_000200:
    cro_import_veneer .Lloc_000204

@ Import _ZN4gfl23lyt13LytMultiResIDD1Ev (VA 0x0034fed4 ARM)
@ File offset 0x208.
import_veneer_000208:
    cro_import_veneer .Lloc_00020c

@ Import _ZN3app4util7G2DUtil10StartAnimeEjjbb (VA 0x0030f62c ARM)
@ File offset 0x210.
import_veneer_000210:
    cro_import_veneer .Lloc_000214

@ Import _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
@ File offset 0x218.
import_veneer_000218:
    cro_import_veneer .Lloc_00021c

@ Import _ZN4gfl23str7MsgDataC1EPKvPNS_4heap11CtrHeapBaseE (VA 0x00356298 ARM)
@ File offset 0x220.
import_veneer_000220:
    cro_import_veneer .Lloc_000224

@ Import _ZN5print7WordSetC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003c2390 ARM)
@ File offset 0x228.
import_veneer_000228:
    cro_import_veneer .Lloc_00022c

@ Import _ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjPNS5_3str7MsgDataEPN5print7WordSetEiii (VA 0x002e7b30 ARM)
@ File offset 0x230.
import_veneer_000230:
    cro_import_veneer .Lloc_000234

@ Import _ZN3app4util7G2DUtil15GetStringExpandEPN4gfl23str6StrBufEj (VA 0x003c231c ARM)
@ File offset 0x238.
import_veneer_000238:
    cro_import_veneer .Lloc_00023c

@ Import _ZN5print11ItemMessageC1EPN4gfl24heap11CtrHeapBaseEPv (VA 0x003be618 ARM)
@ File offset 0x240.
import_veneer_000240:
    cro_import_veneer .Lloc_000244

@ Import _ZN3app4util7G2DUtil19SetRegisterItemNameEjjj (VA 0x003c1464 ARM)
@ File offset 0x248.
import_veneer_000248:
    cro_import_veneer .Lloc_00024c

@ Import _ZN3app4tool10MenuCursor16DeleteLayoutWorkEv (VA 0x002e9b3c ARM)
@ File offset 0x250.
import_veneer_000250:
    cro_import_veneer .Lloc_000254

@ Import _ZN3app2ui6UIView8Delete2DEv (VA 0x002e7dec ARM)
@ File offset 0x258.
import_veneer_000258:
    cro_import_veneer .Lloc_00025c

@ Import _ZN5print7WordSetD1Ev (VA 0x003c23f4 ARM)
@ File offset 0x260.
import_veneer_000260:
    cro_import_veneer .Lloc_000264

@ Import _ZdlPv (VA 0x0030181c ARM)
@ File offset 0x268.
import_veneer_000268:
    cro_import_veneer .Lloc_00026c

@ Import _ZN3app4tool9ScrollBar4DrawEff (VA 0x003056e0 ARM)
@ File offset 0x270.
import_veneer_000270:
    cro_import_veneer .Lloc_000274

@ Import _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
@ File offset 0x278.
import_veneer_000278:
    cro_import_veneer .Lloc_00027c

@ Import _ZN3app4tool10MenuCursor4DrawEPNS_4util19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoENS5_3lyt11DisplayTypeEhj (VA 0x002e9c08 ARM)
@ File offset 0x280.
import_veneer_000280:
    cro_import_veneer .Lloc_000284

@ Import _ZNK4gfl23lyt5LytWk7GetPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x0049a14c ARM)
@ File offset 0x288.
import_veneer_000288:
    cro_import_veneer .Lloc_00028c

@ Import _ZN3app4tool9ScrollBarC1EPN2nw3lyt4PaneES5_S5_S5_NS1_15ScrollDirectionE (VA 0x00305774 ARM)
@ File offset 0x290.
import_veneer_000290:
    cro_import_veneer .Lloc_000294

@ Import _ZN3app4util7G2DUtil17GetAppLytAccessorEv (VA 0x00310980 ARM)
@ File offset 0x298.
import_veneer_000298:
    cro_import_veneer .Lloc_00029c

@ Import _ZN3app4util7G2DUtil18GetLayoutWorkSetupEN4gfl23lyt11DisplayTypeE (VA 0x00310a44 ARM)
@ File offset 0x2a0.
import_veneer_0002a0:
    cro_import_veneer .Lloc_0002a4

@ Import _ZN3app4util7G2DUtil15GetLayoutSystemEv (VA 0x003100f0 ARM)
@ File offset 0x2a8.
import_veneer_0002a8:
    cro_import_veneer .Lloc_0002ac

@ Import _ZN3app4tool10MenuCursor16CreateLayoutWorkEPN4gfl23lyt6LytSysEPKNS3_10LytWkSetUpEPNS_4util14AppLytAccessorENS1_10CursorSizeEb (VA 0x002e99f4 ARM)
@ File offset 0x2b0.
import_veneer_0002b0:
    cro_import_veneer .Lloc_0002b4

@ Import _ZN3app4tool10MenuCursor10StartAnimeEv (VA 0x002e96b0 ARM)
@ File offset 0x2b8.
import_veneer_0002b8:
    cro_import_veneer .Lloc_0002bc

@ Import _ZN3app4util7G2DUtil9BindAnimeEjjb (VA 0x003117d8 ARM)
@ File offset 0x2c0.
import_veneer_0002c0:
    cro_import_veneer .Lloc_0002c4

@ Import _ZN3app4util7G2DUtil16GetAnimeMaxFrameEjj (VA 0x0031071c ARM)
@ File offset 0x2c8.
import_veneer_0002c8:
    cro_import_veneer .Lloc_0002cc

@ Import _ZN3app4util7G2DUtil15StartAnimeFrameEjjfbb (VA 0x00350c08 ARM)
@ File offset 0x2d0.
import_veneer_0002d0:
    cro_import_veneer .Lloc_0002d4

@ Import _ZN3app2ui6UIView21SetTextboxPaneMessageEjji (VA 0x002e7980 ARM)
@ File offset 0x2d8.
import_veneer_0002d8:
    cro_import_veneer .Lloc_0002dc

@ Import _ZN3app2ui6UIView21SetTextboxPaneMessageEPN2nw3lyt7TextBoxEi (VA 0x002e7918 ARM)
@ File offset 0x2e0.
import_veneer_0002e0:
    cro_import_veneer .Lloc_0002e4

@ Import _ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE (VA 0x002e6b98 ARM)
@ File offset 0x2e8.
import_veneer_0002e8:
    cro_import_veneer .Lloc_0002ec

@ Import _ZN3app4util7G2DUtil10IsAnimeEndEjj (VA 0x0030f4fc ARM)
@ File offset 0x2f0.
import_veneer_0002f0:
    cro_import_veneer .Lloc_0002f4

@ Import _ZN3app2ui11UIResponder15SetInputEnabledEb (VA 0x002e6b00 ARM)
@ File offset 0x2f8.
import_veneer_0002f8:
    cro_import_veneer .Lloc_0002fc

@ Import _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
@ File offset 0x300.
import_veneer_000300:
    cro_import_veneer .Lloc_000304

@ Import _ZN3app4tool8ItemIcon11LoadRequestEjj (VA 0x002ff1f0 ARM)
@ File offset 0x308.
import_veneer_000308:
    cro_import_veneer .Lloc_00030c

@ Import _ZN3app4tool8ItemIcon14IsLoadFinishedEj (VA 0x002ff788 ARM)
@ File offset 0x310.
import_veneer_000310:
    cro_import_veneer .Lloc_000314

@ Import _ZNK4gfl23lyt5LytWk14GetPicturePaneEj (VA 0x00499634 ARM)
@ File offset 0x318.
import_veneer_000318:
    cro_import_veneer .Lloc_00031c

@ Import _ZN3app4tool8ItemIcon18ReplaceReadTextureEjPN2nw3lyt7PictureEjj (VA 0x002ff840 ARM)
@ File offset 0x320.
import_veneer_000320:
    cro_import_veneer .Lloc_000324

@ Import _ZN3app4tool10MenuCursor6UpdateEv (VA 0x002e9ccc ARM)
@ File offset 0x328.
import_veneer_000328:
    cro_import_veneer .Lloc_00032c

@ Import _ZN3app2ui6UIViewC2EPNS_4util4HeapEPN4gfl24heap11NwAllocatorES8_ (VA 0x002e7fb8 ARM)
@ File offset 0x330.
import_veneer_000330:
    cro_import_veneer .Lloc_000334

@ Import _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
@ File offset 0x338.
import_veneer_000338:
    cro_import_veneer .Lloc_00033c

@ Import _ZN3app2ui6UIViewD2Ev (VA 0x002e806c ARM)
@ File offset 0x340.
import_veneer_000340:
    cro_import_veneer .Lloc_000344

@ Import _ZN3app4tool10MenuWindow7EndMenuEb (VA 0x002ea7d4 ARM)
@ File offset 0x348.
import_veneer_000348:
    cro_import_veneer .Lloc_00034c

@ Import _ZN9PokeDiary3SetE4PDIDttt (VA 0x0047431c ARM)
@ File offset 0x350.
import_veneer_000350:
    cro_import_veneer .Lloc_000354

@ Import _ZN8Savedata6MyItem3AddEttb (VA 0x0044240c ARM)
@ File offset 0x358.
import_veneer_000358:
    cro_import_veneer .Lloc_00035c

@ Import _ZN4item21ITEM_CheckWazaMachineEt (VA 0x0036d274 ARM)
@ File offset 0x360.
import_veneer_000360:
    cro_import_veneer .Lloc_000364

@ Import _ZN8Savedata17JoinFestaDataSave16SetFacilitiesBuyEj (VA 0x0043e6bc ARM)
@ File offset 0x368.
import_veneer_000368:
    cro_import_veneer .Lloc_00036c

@ Import _ZN8Savedata9IncRecordENS_6Record9RECORD_IDE (VA 0x00445928 ARM)
@ File offset 0x370.
import_veneer_000370:
    cro_import_veneer .Lloc_000374

@ Import _ZNK5Field9EventWork14CheckEventFlagEt (VA 0x0049f05c ARM)
@ File offset 0x378.
import_veneer_000378:
    cro_import_veneer .Lloc_00037c

@ Import _ZN5Sound6PlaySEEjjij (VA 0x003ae7a8 ARM)
@ File offset 0x380.
import_veneer_000380:
    cro_import_veneer .Lloc_000384

@ Import _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
@ File offset 0x388.
import_veneer_000388:
    cro_import_veneer .Lloc_00038c

@ Import _ZN3app4tool10MenuWindow8IsCreateEv (VA 0x002ea930 ARM)
@ File offset 0x390.
import_veneer_000390:
    cro_import_veneer .Lloc_000394

@ Import _ZN3app4tool10MenuWindow12SetInputModeENS0_13ButtonManager9InputModeE (VA 0x002ec000 ARM)
@ File offset 0x398.
import_veneer_000398:
    cro_import_veneer .Lloc_00039c

@ Import _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
@ File offset 0x3a0.
import_veneer_0003a0:
    cro_import_veneer .Lloc_0003a4

@ Import _ZN3app4util12FileAccessor8FileOpenEjPN4gfl24heap11CtrHeapBaseEbNS2_2fs10ToolDefine11ArcLangType3TagE (VA 0x00306d74 ARM)
@ File offset 0x3a8.
import_veneer_0003a8:
    cro_import_veneer .Lloc_0003ac

@ Import _ZN3app4util12FileAccessor10IsFileOpenEj (VA 0x00306858 ARM)
@ File offset 0x3b0.
import_veneer_0003b0:
    cro_import_veneer .Lloc_0003b4

@ Import _ZN3app4util12FileAccessor8FileLoadEjjPPvPN4gfl24heap11CtrHeapBaseEbjNS4_2fs10ToolDefine11ArcLangType3TagEPjSC_ (VA 0x00306c8c ARM)
@ File offset 0x3b8.
import_veneer_0003b8:
    cro_import_veneer .Lloc_0003bc

@ Import _ZN3app4util12FileAccessor10IsFileLoadEPPv (VA 0x00497508 ARM)
@ File offset 0x3c0.
import_veneer_0003c0:
    cro_import_veneer .Lloc_0003c4

@ Import _ZN3app4util12FileAccessor9FileCloseEjPN4gfl24heap11CtrHeapBaseE (VA 0x00306e2c ARM)
@ File offset 0x3c8.
import_veneer_0003c8:
    cro_import_veneer .Lloc_0003cc

@ Import _ZN3app4util12FileAccessor11IsFileCloseEj (VA 0x0030687c ARM)
@ File offset 0x3d0.
import_veneer_0003d0:
    cro_import_veneer .Lloc_0003d4

@ Import _ZNK8Savedata4Misc7GetGoldEv (VA 0x004a7d14 ARM)
@ File offset 0x3d8.
import_veneer_0003d8:
    cro_import_veneer .Lloc_0003dc

@ Import _ZN8Savedata9AddRecordENS_6Record9RECORD_IDEj (VA 0x00444cb4 ARM)
@ File offset 0x3e0.
import_veneer_0003e0:
    cro_import_veneer .Lloc_0003e4

@ Import _ZN8Savedata4Misc7SetGoldEj (VA 0x00441988 ARM)
@ File offset 0x3e8.
import_veneer_0003e8:
    cro_import_veneer .Lloc_0003ec

@ Import _ZNK8Savedata4Misc5GetBPEv (VA 0x004a7cd8 ARM)
@ File offset 0x3f0.
import_veneer_0003f0:
    cro_import_veneer .Lloc_0003f4

@ Import _ZN8Savedata4Misc5SetBPEj (VA 0x00441920 ARM)
@ File offset 0x3f8.
import_veneer_0003f8:
    cro_import_veneer .Lloc_0003fc

@ Import _ZNK8Savedata17JoinFestaDataSave7GetCoinEv (VA 0x004a7804 ARM)
@ File offset 0x400.
import_veneer_000400:
    cro_import_veneer .Lloc_000404

@ Import _ZN8Savedata17JoinFestaDataSave7SubCoinEj (VA 0x00444c90 ARM)
@ File offset 0x408.
import_veneer_000408:
    cro_import_veneer .Lloc_00040c

@ Import _ZNK8Savedata6MyItem5CheckEtt (VA 0x004a7f2c ARM)
@ File offset 0x410.
import_veneer_000410:
    cro_import_veneer .Lloc_000414

@ Import _ZN8Savedata17JoinFestaDataSave15IsFacilitiesBuyEj (VA 0x0043e548 ARM)
@ File offset 0x418.
import_veneer_000418:
    cro_import_veneer .Lloc_00041c

@ Import _ZNK8Savedata6MyItem8AddCheckEtt (VA 0x004a80d8 ARM)
@ File offset 0x420.
import_veneer_000420:
    cro_import_veneer .Lloc_000424

@ Import _ZNK8Savedata6MyItem10GetItemNumEt (VA 0x004a7d48 ARM)
@ File offset 0x428.
import_veneer_000428:
    cro_import_veneer .Lloc_00042c

@ Import __aeabi_uidivmod (VA 0x001176b0 ARM)
@ File offset 0x430.
import_veneer_000430:
    cro_import_veneer .Lloc_000434

@ Import _ZN4item21ITEM_GetWazaMashineNoEt (VA 0x0036d328 ARM)
@ File offset 0x438.
import_veneer_000438:
    cro_import_veneer .Lloc_00043c

@ Import _ZN4item14ITEM_GetWazaNoEt (VA 0x0036cf60 ARM)
@ File offset 0x440.
import_veneer_000440:
    cro_import_veneer .Lloc_000444

@ Import _ZN3app4util7G2DUtil19SetRegisterWazaNameEjj (VA 0x003c1530 ARM)
@ File offset 0x448.
import_veneer_000448:
    cro_import_veneer .Lloc_00044c

@ Import _ZN5print11ItemMessage14GetInfoMessageEjPN4gfl23str6StrBufE (VA 0x003be5b8 ARM)
@ File offset 0x450.
import_veneer_000450:
    cro_import_veneer .Lloc_000454

@ Import _ZN3app4util7G2DUtil15SetRegisterWordEjRKN4gfl23str6StrBufEN5print7WordSet7GrammerENS8_4FormE (VA 0x003102a4 ARM)
@ File offset 0x458.
import_veneer_000458:
    cro_import_veneer .Lloc_00045c

@ Import _ZN8Savedata6MyItem19IsRegisterFreeSpaceEj (VA 0x004421ec ARM)
@ File offset 0x460.
import_veneer_000460:
    cro_import_veneer .Lloc_000464

@ Import _ZN5print7WordSet23RegisterFieldPocketNameEjt (VA 0x003c1d9c ARM)
@ File offset 0x468.
import_veneer_000468:
    cro_import_veneer .Lloc_00046c

@ Import _ZN7itemman12ITEM_MANAGER8GetParamEiN4item9ITEM_DATA11ITEM_PRM_IDE (VA 0x0040cd0c ARM)
@ File offset 0x470.
import_veneer_000470:
    cro_import_veneer .Lloc_000474

@ Import _ZN3App4Tool10TalkWindow20SetMessageFinishModeEN4gfl23str6StrWin10FinishTypeEh (VA 0x002cb374 ARM)
@ File offset 0x478.
import_veneer_000478:
    cro_import_veneer .Lloc_00047c

@ Import _ZN3App4Tool10TalkWindow10SetMessageEPKN4gfl23str6StrBufE (VA 0x002ca644 ARM)
@ File offset 0x480.
import_veneer_000480:
    cro_import_veneer .Lloc_000484

@ Import _ZN3App4Tool10TalkWindow10SetMessageEjPN4gfl23str6StrBufE (VA 0x002ca784 ARM)
@ File offset 0x488.
import_veneer_000488:
    cro_import_veneer .Lloc_00048c

@ Import _ZN3app4util7G2DUtil26SetTextBoxPaneStringExpandEjjj (VA 0x00311380 ARM)
@ File offset 0x490.
import_veneer_000490:
    cro_import_veneer .Lloc_000494

@ Import _ZN3app4util7G2DUtil10SetPanePosEjjPKN4gfl24math22ExtendedVectorTemplateINS3_33SpecializedExtendedVectorTemplateIN2nn4math4VEC3EEEEE (VA 0x0030f5d4 ARM)
@ File offset 0x498.
import_veneer_000498:
    cro_import_veneer .Lloc_00049c

@ Import _ZN3app4tool9ScrollBar10SetVisibleEb (VA 0x00305680 ARM)
@ File offset 0x4a0.
import_veneer_0004a0:
    cro_import_veneer .Lloc_0004a4

@ Import _ZN3app4util7G2DUtil9StopAnimeEjjb (VA 0x003118e0 ARM)
@ File offset 0x4a8.
import_veneer_0004a8:
    cro_import_veneer .Lloc_0004ac

@ Import _ZN3App4Tool10TalkWindowC1EPN3app4util4HeapEPNS3_19AppRenderingManagerE (VA 0x002cb744 ARM)
@ File offset 0x4b0.
import_veneer_0004b0:
    cro_import_veneer .Lloc_0004b4

@ Import _ZN3App4Tool10TalkWindow13SetWindowTypeENS0_14TalkWindowTypeE (VA 0x002caf1c ARM)
@ File offset 0x4b8.
import_veneer_0004b8:
    cro_import_veneer .Lloc_0004bc

@ Import _ZN3App4Tool10TalkWindow5SetupEPvj (VA 0x002caf28 ARM)
@ File offset 0x4c0.
import_veneer_0004c0:
    cro_import_veneer .Lloc_0004c4

@ Import _ZN3App4Tool10TalkWindow11InitMsgDataEPN4gfl23str7MsgDataE (VA 0x002ca994 ARM)
@ File offset 0x4c8.
import_veneer_0004c8:
    cro_import_veneer .Lloc_0004cc

@ Import _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
@ File offset 0x4d0.
import_veneer_0004d0:
    cro_import_veneer .Lloc_0004d4

@ Import _ZN3App4Tool10TalkWindow10CallMsgWinEv (VA 0x002ca620 ARM)
@ File offset 0x4d8.
import_veneer_0004d8:
    cro_import_veneer .Lloc_0004dc

@ Import _ZNK3App4Tool10TalkWindow9GetStatusEv (VA 0x0048cab4 ARM)
@ File offset 0x4e0.
import_veneer_0004e0:
    cro_import_veneer .Lloc_0004e4

@ Import _ZNK3App4Tool10TalkWindow15GetStrWinResultEv (VA 0x0048caac ARM)
@ File offset 0x4e8.
import_veneer_0004e8:
    cro_import_veneer .Lloc_0004ec

@ Import _ZN3app4tool10MenuWindow16StartMenuDisplayEjNS1_7PutTypeEii (VA 0x002ea2e0 ARM)
@ File offset 0x4f0.
import_veneer_0004f0:
    cro_import_veneer .Lloc_0004f4

@ Import _ZnajPN4gfl24heap11CtrHeapBaseE (VA 0x004b4968 ARM)
@ File offset 0x4f8.
import_veneer_0004f8:
    cro_import_veneer .Lloc_0004fc

@ Import _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
@ File offset 0x500.
import_veneer_000500:
    cro_import_veneer .Lloc_000504

@ Import _ZN3app4tool10MenuWindow12IsModuleFreeEv (VA 0x002ea018 ARM)
@ File offset 0x508.
import_veneer_000508:
    cro_import_veneer .Lloc_00050c

@ Import _ZN3app2ui6UIView19RemoveFromSuperViewEv (VA 0x002e76c0 ARM)
@ File offset 0x510.
import_veneer_000510:
    cro_import_veneer .Lloc_000514

@ Import _ZN3App4Tool10TalkWindow3EndEv (VA 0x002e772c ARM)
@ File offset 0x518.
import_veneer_000518:
    cro_import_veneer .Lloc_00051c

@ Import _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
@ File offset 0x520.
import_veneer_000520:
    cro_import_veneer .Lloc_000524

@ Import _ZN3app4tool10MenuCursor12IsModuleFreeEv (VA 0x002e9730 ARM)
@ File offset 0x528.
import_veneer_000528:
    cro_import_veneer .Lloc_00052c

@ Import _ZN3app4tool10MenuCursor14DeleteResourceEv (VA 0x002e99bc ARM)
@ File offset 0x530.
import_veneer_000530:
    cro_import_veneer .Lloc_000534

@ Import _ZN3app4tool8ItemIcon12IsModuleFreeEv (VA 0x002f97ec ARM)
@ File offset 0x538.
import_veneer_000538:
    cro_import_veneer .Lloc_00053c

@ Import _ZN3app4tool8ItemIcon9FileCloseEPN4gfl24heap11CtrHeapBaseE (VA 0x002ff8b0 ARM)
@ File offset 0x540.
import_veneer_000540:
    cro_import_veneer .Lloc_000544

@ Import _ZN3app4tool8ItemIcon11IsFileCloseEv (VA 0x00306874 ARM)
@ File offset 0x548.
import_veneer_000548:
    cro_import_veneer .Lloc_00054c

@ Import _ZN7itemman12ITEM_MANAGER9FileCloseEPN4gfl24heap11CtrHeapBaseE (VA 0x0040cd6c ARM)
@ File offset 0x550.
import_veneer_000550:
    cro_import_veneer .Lloc_000554

@ Import _ZN7itemman12ITEM_MANAGER11IsFileCloseEv (VA 0x0040ca44 ARM)
@ File offset 0x558.
import_veneer_000558:
    cro_import_veneer .Lloc_00055c

@ Import _ZdaPv (VA 0x00357cd8 ARM)
@ File offset 0x560.
import_veneer_000560:
    cro_import_veneer .Lloc_000564

@ Import _ZN13WordSetLoaderD1Ev (VA 0x0015e844 ARM)
@ File offset 0x568.
import_veneer_000568:
    cro_import_veneer .Lloc_00056c

@ Import _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
@ File offset 0x570.
import_veneer_000570:
    cro_import_veneer .Lloc_000574

@ Import _ZN7itemman12ITEM_MANAGERC1EPN4gfl24heap11CtrHeapBaseEib (VA 0x0040ce0c ARM)
@ File offset 0x578.
import_veneer_000578:
    cro_import_veneer .Lloc_00057c

@ Import _ZN7itemman12ITEM_MANAGER8FileOpenEPN4gfl24heap11CtrHeapBaseE (VA 0x0040cc48 ARM)
@ File offset 0x580.
import_veneer_000580:
    cro_import_veneer .Lloc_000584

@ Import _ZN7itemman12ITEM_MANAGER10IsFileOpenEv (VA 0x0040c9f4 ARM)
@ File offset 0x588.
import_veneer_000588:
    cro_import_veneer .Lloc_00058c

@ Import _ZN13WordSetLoaderC1EPN4gfl24heap11CtrHeapBaseEj (VA 0x0015e720 ARM)
@ File offset 0x590.
import_veneer_000590:
    cro_import_veneer .Lloc_000594

@ Import _ZN13WordSetLoader9StartLoadEPN4gfl24heap11CtrHeapBaseE (VA 0x0015e5a0 ARM)
@ File offset 0x598.
import_veneer_000598:
    cro_import_veneer .Lloc_00059c

@ Import _ZN13WordSetLoader8WaitLoadEv (VA 0x0015e4d4 ARM)
@ File offset 0x5a0.
import_veneer_0005a0:
    cro_import_veneer .Lloc_0005a4

@ Import _ZN3app4tool8ItemIconC1EPN4gfl24heap11CtrHeapBaseES5_j (VA 0x002ff8f4 ARM)
@ File offset 0x5a8.
import_veneer_0005a8:
    cro_import_veneer .Lloc_0005ac

@ Import _ZN3app4tool8ItemIcon18AllocTextureBufferEj (VA 0x002ff790 ARM)
@ File offset 0x5b0.
import_veneer_0005b0:
    cro_import_veneer .Lloc_0005b4

@ Import _ZN3app4tool8ItemIcon8FileOpenEPN4gfl24heap11CtrHeapBaseE (VA 0x002ff88c ARM)
@ File offset 0x5b8.
import_veneer_0005b8:
    cro_import_veneer .Lloc_0005bc

@ Import _ZN3app4tool8ItemIcon10IsFileOpenEv (VA 0x00306850 ARM)
@ File offset 0x5c0.
import_veneer_0005c0:
    cro_import_veneer .Lloc_0005c4

@ Import _ZN3app4tool10MenuCursorC1EPNS_4util4HeapEPPv (VA 0x002e9da0 ARM)
@ File offset 0x5c8.
import_veneer_0005c8:
    cro_import_veneer .Lloc_0005cc

@ Import _ZN3app4tool10MenuCursor12LoadResourceEv (VA 0x002e9738 ARM)
@ File offset 0x5d0.
import_veneer_0005d0:
    cro_import_veneer .Lloc_0005d4

@ Import _ZN3app4tool10MenuWindowC1EPNS_4util4HeapEPNS2_19AppRenderingManagerEPvNS2_7G2DUtil18SETUP_DISPLAY_TYPEE (VA 0x002eace0 ARM)
@ File offset 0x5d8.
import_veneer_0005d8:
    cro_import_veneer .Lloc_0005dc

@ Import _ZN3app4tool10MenuWindow7AddItemERKN4gfl23str6StrBufEbbj (VA 0x002ea750 ARM)
@ File offset 0x5e0.
import_veneer_0005e0:
    cro_import_veneer .Lloc_0005e4

@ Import _ZN3app4tool10MenuWindow11SetListenerEPNS0_18MenuWindowListenerE (VA 0x002ea004 ARM)
@ File offset 0x5e8.
import_veneer_0005e8:
    cro_import_veneer .Lloc_0005ec

@ Import __cxa_guard_acquire (VA 0x00302988 Thumb)
@ File offset 0x5f0.
import_veneer_0005f0:
    cro_import_veneer .Lloc_0005f4

@ Import __cxa_guard_release (VA 0x00103e60 Thumb)
@ File offset 0x5f8.
import_veneer_0005f8:
    cro_import_veneer .Lloc_0005fc

@ Import _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
@ File offset 0x600.
import_veneer_000600:
    cro_import_veneer .Lloc_000604

@ File offset 0x608.
.type sub_000608, %function
sub_000608:
    push {r4, r5, r6, r7, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r6, r2
    mov r4, r0
    bl import_veneer_000180
    mov r7, r0
    ldr r0, [r4, #180]
    add r1, r5, r6
    cmp r1, r0
    bcc .Lloc_0006a8
    mov r3, #0
    mov r2, #16
    mov r1, r3
    mov r0, r7
    bl import_veneer_000188
    mov r3, #1
    mov r2, #18
    mov r1, #0
    mov r0, r7
    bl import_veneer_000188
    mov r1, #0
    mov r0, r4
    bl sub_00246c
    mov r0, r4
    bl import_veneer_000180
    mov r7, r0
    mov r1, #0
    bl import_veneer_000190
    mov r6, r0
    mov r1, r0
    mov r2, #13
    mov r0, r7
    bl import_veneer_000198
    mov r3, r6
    mov r2, #18
    mov r1, #0
    mov r0, r7
    bl import_veneer_0001a0
    b .Lloc_0006b0

@ File offset 0x6a8.
.Lloc_0006a8:
    mov r0, r4
    bl sub_002330

@ File offset 0x6b0.
.Lloc_0006b0:
    mov r0, r4
    bl import_veneer_000180
    mov r1, r0
    mov r3, #67
    mov r2, #0
    mov r0, sp
    bl import_veneer_0001a8
    vmov s0, r5
    vldr s1, [sp, #4]
    vldr s2, .Lliteral_000708
    mov r1, sp
    vcvt.f32.u32 s0, s0
    vmls.f32 s1, s0, s2
    vstr s1, [sp, #4]
    ldr r0, [r4, #144]
    bl import_veneer_0001b0
    ldr r0, [r4, #144]
    mov r2, #3
    mov r1, #1
    bl import_veneer_0001b8
    add sp, sp, #12
    pop {r4, r5, r6, r7, pc}

@ File offset 0x708.
.Lliteral_000708:
    .word 0x41a00000

@ File offset 0x70c.
.type sub_00070c, %function
sub_00070c:
    sub r0, r0, #128
    mov r0, r0

@ File offset 0x714.
.type sub_000714, %function
sub_000714:
    push {r4, r5, r6, lr}
    mov r5, r1
    mov r4, r0
    mov r6, r2
    mov r2, #0
    mov r1, #32
    mov r0, r5
    bl import_veneer_0001c0
    cmp r0, #0
    beq .Lloc_000758
    ldr r0, [r4, #160]
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #0
    blx r2
    mov r0, #0

@ File offset 0x754.
.Lloc_000754:
    pop {r4, r5, r6, pc}

@ File offset 0x758.
.Lloc_000758:
    mov r2, #0
    mov r1, #16
    mov r0, r5
    bl import_veneer_0001c0
    cmp r0, #0
    nop {0}
    beq .Lloc_000790
    ldr r0, [r4, #160]
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #1
    blx r2
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x790.
.Lloc_000790:
    mov r1, #4
    mov r0, r6
    bl import_veneer_0001c8
    cmp r0, #0
    nop {0}
    beq .Lloc_0007c4
    ldr r0, [r4, #160]
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #6
    blx r2
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x7c4.
.Lloc_0007c4:
    mov r1, #8
    mov r0, r6
    bl import_veneer_0001c8
    cmp r0, #0
    nop {0}
    beq .Lloc_0007f8
    ldr r0, [r4, #160]
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #7
    blx r2
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x7f8.
.Lloc_0007f8:
    mov r1, #1
    mov r0, r6
    bl import_veneer_0001c8
    cmp r0, #0
    nop {0}
    beq .Lloc_00082c
    ldr r0, [r4, #160]
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #8
    blx r2
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x82c.
.Lloc_00082c:
    mov r1, #2
    mov r0, r6
    bl import_veneer_0001c8
    cmp r0, #0
    nop {0}
    beq .Lloc_000860
    ldr r0, [r4, #160]
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #9
    blx r2
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x860.
.Lloc_000860:
    mov r1, #4
    mov r0, r6
    bl import_veneer_0001d0
    cmp r0, #0
    nop {0}
    beq .Lloc_000894
    ldr r0, [r4, #160]
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #2
    blx r2
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x894.
.Lloc_000894:
    mov r1, #8
    mov r0, r6
    bl import_veneer_0001d0
    cmp r0, #0
    nop {0}
    beq .Lloc_0008c8
    ldr r0, [r4, #160]
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #3
    blx r2
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x8c8.
.Lloc_0008c8:
    mov r1, #1
    mov r0, r6
    bl import_veneer_0001d0
    cmp r0, #0
    nop {0}
    beq .Lloc_0008fc
    ldr r0, [r4, #160]
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #4
    blx r2
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x8fc.
.Lloc_0008fc:
    mov r1, #2
    mov r0, r6
    bl import_veneer_0001d0
    cmp r0, #0
    moveq r0, #1
    beq .Lloc_000754
    ldr r0, [r4, #160]
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #5
    blx r2
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x930.
.type sub_000930, %function
sub_000930:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #20
    mov r5, r1
    mov r6, r2
    mov r4, r0
    bl import_veneer_000180
    str r0, [sp, #8]
    mov r0, r4
    bl import_veneer_000180
    mov r9, r0
    mov r1, #0
    bl import_veneer_0001d8
    mov r8, r0
    mov r1, #0
    mov r0, r9
    bl import_veneer_0001e0
    ldr r0, [r0]
    str r0, [sp, #12]
    mov r0, r4
    bl import_veneer_000180
    mov r1, #0
    bl import_veneer_0001d8
    mov r1, #66
    bl import_veneer_0001e8
    mov fp, #0
    mov sl, #1
    mov r7, r0
    mov r3, #2
    mov r2, r6
    mov r1, fp
    mov r0, r9
    str fp, [sp]
    str sl, [sp, #4]
    bl import_veneer_0001f0
    add r3, sp, #12
    mov r2, #91
    mov r1, r7
    mov r0, r8
    bl import_veneer_0001f8
    mov r1, r0
    mov r2, #17
    mov r0, r9
    bl import_veneer_000200
    str sl, [sp, #4]
    str fp, [sp]
    ldr r0, [r4, #148]
    mul r2, r5, r6
    mov r1, #0
    ldr r3, [r0, #8]
    mov r0, r9
    bl import_veneer_0001f0
    add r3, sp, #12
    mov r2, #93
    mov r1, r7
    mov r0, r8
    bl import_veneer_0001f8
    ldr r2, [r4, #148]
    mov r1, r0
    mov r0, r9
    ldr r2, [r2, #4]
    bl import_veneer_000200
    add r0, sp, #12
    bl import_veneer_000208
    ldr r0, [sp, #8]
    mov r3, #1
    mov r2, #9
    mov r1, #0
    str sl, [sp]
    bl import_veneer_000210
    ldr r0, [sp, #8]
    add sp, sp, #20
    mov r3, #1
    pop {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r2, #66
    mov r1, #0
    b import_veneer_000188

@ File offset 0xa60.
.type sub_000a60, %function
sub_000a60:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, .Lloc_000b4c
    sub sp, sp, #72
    mov r6, r2
    mov r5, r3
    ldrd r2, [r0, #140]
    add ip, sp, #56
    stm ip, {r1, r2, r3}
    vldr s3, [r0, #164]
    add r0, r0, #148
    vldmia r0, {s0-s2}
    add r0, sp, #36
    vstr s3, [sp, #52]
    vstmia r0, {s0-s2}
    str r1, [sp, #48]
    ldr r0, [r4, #136]
    ldr r1, [r0, #8]
    mov r0, #48
    bl import_veneer_000218
    cmp r0, #0
    beq .Lloc_000ac8
    ldr r1, [r4, #136]
    ldr r2, [r1, #8]
    mov r1, r6
    bl import_veneer_000220

@ File offset 0xac8.
.Lloc_000ac8:
    str r0, [r4, #164]
    ldr r0, [r4, #136]
    ldr r1, [r0, #8]
    mov r0, #40
    bl import_veneer_000218
    cmp r0, #0
    nop {0}
    beq .Lloc_000af4
    ldr r1, [r4, #136]
    ldr r1, [r1, #8]
    bl import_veneer_000228

@ File offset 0xaf4.
.Lloc_000af4:
    str r0, [r4, #168]
    mov r1, #0
    str r5, [r4, #88]
    add r3, sp, #28
    strd r0, [sp, #20]
    mov r2, #8
    stm r3, {r1, r2}
    add r3, sp, #4
    ldr r1, [r4, #164]
    mov r0, #1
    add r2, sp, #36
    stm r3, {r0, r2}
    add r2, sp, #56
    str r2, [sp]
    strd r0, [sp, #12]
    ldr r1, [r4, #136]
    mov r3, #2
    mov r2, #0
    mov r0, r4
    bl import_veneer_000230
    add sp, sp, #72
    pop {r4, r5, r6, pc}

@ File offset 0xb4c.
.Lloc_000b4c:
    .fill 0x4, 1, 0x00

@ File offset 0xb50.
.type sub_000b50, %function
sub_000b50:
#ifdef CRO_USE_CPP
    cpp_body shop_call_sequence_at_000b50_uint32, 0x34
#else
    push {r4, lr}
    bl import_veneer_000180
    mov r3, #0
    mov r4, r0
    mov r2, #68
    mov r1, r3
    bl import_veneer_000188
    mov r3, #0
    mov r0, r4
    pop {r4, lr}
    mov r2, #69
    mov r1, r3
    b import_veneer_000188
#endif

@ File offset 0xb84.
.type sub_000b84, %function
sub_000b84:
    push {r4, r5, r6, r7, lr}
    sub sp, sp, #12
    mov r4, r1
    mov r5, r2
    bl import_veneer_000180
    mov r7, r0
    mov r1, #1
    bl import_veneer_000190
    mov r6, r0
    mov r1, #1
    mov r0, #0
    strd r0, [sp]
    mov r1, r0
    mov r3, #7
    mov r2, r5
    mov r0, r7
    bl import_veneer_0001f0
    mov r2, r4
    mov r1, r6
    mov r0, r7
    bl import_veneer_000238
    add sp, sp, #12
    mov r0, r6
    pop {r4, r5, r6, r7, pc}

@ File offset 0xbe4.
.type sub_000be4, %function
sub_000be4:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r6, r2
    mov r4, r0
    bl import_veneer_000180
    mov r9, r0
    mov r1, #0
    bl import_veneer_0001d8
    mov r8, r0
    mov r1, #0
    mov r0, r9
    bl import_veneer_0001e0
    ldr r0, [r0]
    str r0, [sp, #8]
    mov r0, r4
    bl import_veneer_000180
    mov r1, #0
    bl import_veneer_0001d8
    mov r1, #66
    bl import_veneer_0001e8
    mov sl, #0
    mov fp, #1
    mov r7, r0
    mov r3, #2
    mov r2, r6
    strd sl, [sp]
    mov r1, sl
    mov r0, r9
    bl import_veneer_0001f0
    add r3, sp, #8
    mov r2, #91
    mov r1, r7
    mov r0, r8
    bl import_veneer_0001f8
    mov r1, r0
    mov r2, #17
    mov r0, r9
    bl import_veneer_000200
    strd sl, [sp]
    ldr r0, [r4, #148]
    mul r2, r5, r6
    mov r1, #0
    ldr r3, [r0, #8]
    mov r0, r9
    bl import_veneer_0001f0
    add r3, sp, #8
    mov r2, #93
    mov r1, r7
    mov r0, r8
    bl import_veneer_0001f8
    ldr r2, [r4, #148]
    mov r1, r0
    mov r0, r9
    ldr r2, [r2, #4]
    bl import_veneer_000200
    add r0, sp, #8
    bl import_veneer_000208
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0xcd4.
.type sub_000cd4, %function
sub_000cd4:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #136]
    mov r5, r1
    ldr r1, [r0, #4]
    mov r0, #8
    bl import_veneer_000218
    cmp r0, #0
    beq .Lloc_000d08
    ldr r1, [r4, #136]
    mov r2, r5
    ldr r1, [r1, #8]
    bl import_veneer_000240

@ File offset 0xd08.
.Lloc_000d08:
    str r0, [r4, #188]
    pop {r4, r5, r6, pc}

@ File offset 0xd10.
.type sub_000d10, %function
sub_000d10:
#ifdef CRO_USE_CPP
    cpp_body shop_indirect_dispatch_value_at_000d10, 0x2c
    .set .Lloc_000d38, sub_000d10 + 0x28
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #188]
    cmp r0, #0
    beq .Lloc_000d38
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, #0
    str r0, [r4, #188]

@ File offset 0xd38.
.Lloc_000d38:
    pop {r4, pc}
#endif

@ File offset 0xd3c.
.type sub_000d3c, %function
sub_000d3c:
#ifdef CRO_USE_CPP
    cpp_body shop_call_sequence_at_000d3c_uint32, 0x4c
#else
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r1
    mov r5, r2
    bl import_veneer_000180
    mov r7, r0
    mov r1, #1
    bl import_veneer_000190
    mov r6, r0
    mov r3, #1
    mov r2, r5
    mov r1, #0
    mov r0, r7
    bl import_veneer_000248
    mov r2, r4
    mov r1, r6
    mov r0, r7
    bl import_veneer_000238
    mov r0, r6
    pop {r4, r5, r6, r7, r8, pc}
#endif

@ File offset 0xd88.
.type sub_000d88, %function
sub_000d88:
    push {r4, r5, r6, lr}
    mov r5, #0
    mov r4, r0
    strb r5, [r0, #216]
    ldr r0, [r0]
    ldr r1, [r0, #68]
    mov r0, r4
    blx r1
    cmp r0, #0
    movne r0, #0
    bne .Lloc_000e28
    ldr r0, [r4, #144]
    bl import_veneer_000250
    cmp r0, #0
    beq .Lloc_000e28
    ldr r0, [r4, #172]
    cmp r0, #0
    beq .Lloc_000de0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #172]

@ File offset 0xde0.
.Lloc_000de0:
    mov r0, r4
    bl import_veneer_000258
    ldr r0, [r4, #168]
    cmp r0, #0
    beq .Lloc_000e08
    bl import_veneer_000260
    nop {0}
    nop {0}
    bl import_veneer_000268
    str r5, [r4, #168]

@ File offset 0xe08.
.Lloc_000e08:
    ldr r0, [r4, #164]
    cmp r0, #0
    beq .Lloc_000e24
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #164]

@ File offset 0xe24.
.Lloc_000e24:
    mov r0, #1

@ File offset 0xe28.
.Lloc_000e28:
    pop {r4, r5, r6, pc}

@ File offset 0xe2c.
.type sub_000e2c, %function
sub_000e2c:
    push {r4, r5, r6, r7, lr}
    mov r4, r0
    sub sp, sp, #12
    ldrb r0, [r0, #216]
    mov r5, r1
    cmp r0, #0
    beq .Lloc_000e94
    ldr r0, [r4, #172]
    vldr s0, [r4, #208]
    vldr s1, .Lliteral_000e9c
    bl import_veneer_000270
    mov r0, r4
    bl import_veneer_000180
    mov r7, #0
    mov r6, #128
    strd r6, [sp]
    ldr r1, [r4, #140]
    mov r3, r7
    mov r2, r5
    bl import_veneer_000278
    strd r6, [sp]
    ldr r1, [r4, #140]!
    mov r3, #0
    ldr r0, [r4, #4]
    mov r2, r5
    bl import_veneer_000280

@ File offset 0xe94.
.Lloc_000e94:
    add sp, sp, #12
    pop {r4, r5, r6, r7, pc}

@ File offset 0xe9c.
.Lliteral_000e9c:
    .word 0x437f0000

@ File offset 0xea0.
.type sub_000ea0, %function
sub_000ea0:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #12
    mov r4, r0
    ldr r6, [sp, #48]
    bl sub_000a60
    mov r0, r4
    bl import_veneer_000180
    mov r5, r0
    mov r3, #1
    mov r2, #70
    mov r1, #0
    bl import_veneer_000188
    mov r1, #0
    mov r0, r5
    bl import_veneer_0001d8
    mov sl, r0
    mov r1, #0
    mov r0, r5
    bl import_veneer_0001e0
    ldr r0, [r0]
    mov r1, #70
    str r0, [sp, #8]
    mov r0, sl
    bl import_veneer_0001e8
    mov fp, r0
    ldr r0, [r4, #136]
    ldr r1, [r0, #4]
    mov r0, #52
    bl import_veneer_000218
    movs r8, r0
    mov r9, #0
    beq .Lloc_000f7c
    add r3, sp, #8
    mov r2, #1
    mov r1, fp
    mov r0, sl
    bl import_veneer_000288
    mov r5, r0
    add r3, sp, #8
    mov r2, #0
    mov r1, fp
    mov r0, sl
    bl import_veneer_000288
    mov r7, r0
    add r3, sp, #8
    mov r2, #2
    mov r1, fp
    mov r0, sl
    bl import_veneer_000288
    mov r2, r0
    mov r3, r7
    mov r1, fp
    mov r0, r8
    stm sp, {r5, r9}
    bl import_veneer_000290

@ File offset 0xf7c.
.Lloc_000f7c:
    str r0, [r4, #172]
    add r0, sp, #8
    bl import_veneer_000208
    mov r0, r4
    nop {0}
    bl import_veneer_000180
    mov r7, r0
    nop {0}
    bl import_veneer_000298
    mov r5, r0
    mov r1, #0
    mov r0, r7
    bl import_veneer_0002a0
    mov r8, r0
    mov r0, r7
    bl import_veneer_0002a8
    str r9, [sp]
    str r9, [sp, #4]
    ldr ip, [r4, #144]
    mov r1, r0
    mov r3, r5
    mov r2, r8
    mov r0, ip
    bl import_veneer_0002b0
    ldr r0, [r4, #144]
    mov r2, #3
    mov r1, #0
    bl import_veneer_0001b8
    ldr r0, [r4, #144]
    nop {0}
    bl import_veneer_0002b8
    mov r0, r4
    nop {0}
    bl import_veneer_000180
    mov r9, #1
    mov r8, r0
    mov r3, r9
    mov r2, #8
    mov r1, #0
    str r9, [sp]
    bl import_veneer_000210
    mov r3, #1
    mov r2, #11
    mov r1, #0
    mov r0, r8
    str r9, [sp]
    bl import_veneer_000210
    mov r0, r4
    mov r5, #10
    bl import_veneer_000180
    mov r7, r0
    mov r3, #1
    mov r2, r5
    mov r1, #0
    bl import_veneer_0002c0
    mov r2, r5
    mov r1, #0
    mov r0, r7
    bl import_veneer_0002c8
    mov r3, #1
    mov r2, #10
    mov r1, #0
    mov r0, r8
    str r9, [sp]
    bl import_veneer_0002d0
    ldr r0, [r4, #148]
    mov r2, #25
    mov r1, #0
    ldr r3, [r0]
    mov r0, r4
    bl import_veneer_0002d8
    mov r3, #14
    mov r2, #29
    mov r1, #0
    mov r0, r4
    bl import_veneer_0002d8
    mov r0, r4
    nop {0}
    bl import_veneer_000180
    mov r7, r0
    mov r1, #0
    bl import_veneer_0001e0
    ldr r0, [r0]
    str r0, [sp]
    mov r0, r4
    bl import_veneer_000180
    mov r1, #0
    nop {0}
    bl import_veneer_0001d8
    mov r1, #66
    nop {0}
    bl import_veneer_0001e8
    mov r5, r0
    mov r1, #0
    mov r0, r7
    bl import_veneer_0001d8
    mov r3, sp
    mov r2, #89
    mov r1, r5
    bl import_veneer_0001f8
    mov r1, r0
    mov r2, #16
    mov r0, r4
    bl import_veneer_0002e0
    mov r0, sp
    nop {0}
    bl import_veneer_000208
    mov r2, r6
    mov r1, #0
    mov r0, r4
    bl sub_002044
    mov r1, #0
    mov r0, r4
    bl sub_002330
    add sp, sp, #12
    add r1, r4, #128
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    b import_veneer_0002e8

@ File offset 0x1158.
.type sub_001158, %function
sub_001158:
    push {r4, r5, r6, lr}
    sub sp, sp, #16
    mov r4, r0
    bl import_veneer_000180
    mov r5, r0
    ldr r0, [r4, #212]
    mov r6, #1
    cmp r0, #0
    beq .Lloc_001188
    cmp r0, #1
    bne .Lloc_0012e4
    b .Lloc_0011e4

@ File offset 0x1188.
.Lloc_001188:
    mov r3, #1
    mov r2, #3
    mov r1, #0
    mov r0, r5
    str r6, [sp]
    bl import_veneer_000210
    str r6, [sp]
    ldr r0, [r4, #148]
    mov r3, #1
    mov r1, #0
    ldr r2, [r0, #12]
    mov r0, r5
    bl import_veneer_000210
    str r6, [sp]
    ldr r0, [r4, #148]
    mov r3, #1
    mov r1, #0
    ldr r2, [r0, #16]
    mov r0, r5
    bl import_veneer_000210
    ldr r0, [r4, #212]
    add r0, r0, #1
    str r0, [r4, #212]

@ File offset 0x11e4.
.Lloc_0011e4:
    mov r2, #3
    mov r1, #0
    mov r0, r5
    bl import_veneer_0002f0
    cmp r0, #0
    nop {0}
    beq .Lloc_0012e4
    ldr r0, [r4, #148]
    mov r1, #0
    ldr r2, [r0, #12]
    mov r0, r5
    bl import_veneer_0002f0
    cmp r0, #0
    nop {0}
    beq .Lloc_0012e4
    ldr r0, [r4, #148]
    mov r1, #0
    ldr r2, [r0, #16]
    mov r0, r5
    bl import_veneer_0002f0
    cmp r0, #0
    movne r0, r4
    beq .Lloc_0012e4
    bl import_veneer_000180
    mov r5, r0
    mov r2, #4
    mov r1, #0
    bl import_veneer_0002f0
    cmp r0, #0
    mov r6, #0
    beq .Lloc_0012e4
    mov r2, #5
    mov r1, #0
    mov r0, r5
    bl import_veneer_0002f0
    cmp r0, #0
    nop {0}
    beq .Lloc_0012e4
    mov r0, r4
    bl import_veneer_000180
    mov r1, r0
    mov r3, #67
    mov r2, #0
    mov r0, sp
    bl import_veneer_0001a8
    vldr s0, .Lliteral_0012f0
    vldr s1, [sp, #4]
    vldr s2, .Lliteral_0012f4
    mov r1, sp
    vmls.f32 s1, s0, s2
    vstr s1, [sp, #4]
    ldr r0, [r4, #144]
    bl import_veneer_0001b0
    ldr r0, [r4, #144]
    mov r2, #3
    mov r1, #1
    bl import_veneer_0001b8
    mov r1, #1
    mov r0, r4
    bl import_veneer_0002f8
    str r6, [r4, #212]
    add sp, sp, #16
    mov r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0x12e4.
.Lloc_0012e4:
    add sp, sp, #16
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x12f0.
.Lliteral_0012f0:
    .fill 0x4, 1, 0x00

@ File offset 0x12f4.
.Lliteral_0012f4:
    .word 0x41a00000

@ File offset 0x12f8.
.type sub_0012f8, %function
sub_0012f8:
    push {r3, r4, r5, r6, r7, lr}
    mov r4, r0
    bl import_veneer_000300
    ldr r0, [r4, #192]
    cmp r0, #0
    ldrne r2, [r4, #200]
    cmpne r2, #0
    beq .Lloc_0013c4
    ldr r1, [r4, #204]
    mov r5, #1
    cmp r1, #0
    beq .Lloc_001334
    cmp r1, #1
    beq .Lloc_001348
    b .Lloc_0013c4

@ File offset 0x1334.
.Lloc_001334:
    mov r1, #0
    bl import_veneer_000308
    ldr r1, [r4, #200]
    str r1, [r4, #196]
    str r5, [r4, #204]

@ File offset 0x1348.
.Lloc_001348:
    ldr r0, [r4, #192]
    mov r1, #0
    bl import_veneer_000310
    cmp r0, #0
    nop {0}
    beq .Lloc_0013c4
    ldrd r0, [r4, #196]
    mov r6, #0
    cmp r0, r1
    bne .Lloc_0013c0
    mov r0, r4
    bl import_veneer_000180
    mov r1, #0
    nop {0}
    bl import_veneer_0001d8
    mov r1, #16
    nop {0}
    bl import_veneer_000318
    mov r5, r0
    mov r3, #0
    str r6, [sp]
    ldr r0, [r4, #192]
    mov r2, r5
    mov r1, r3
    bl import_veneer_000320
    ldrb r1, [r5, #68]
    and r1, r1, #254
    orr r1, r1, #1
    strb r1, [r5, #68]
    str r6, [r4, #200]

@ File offset 0x13c0.
.Lloc_0013c0:
    str r6, [r4, #204]

@ File offset 0x13c4.
.Lloc_0013c4:
    ldr r0, [r4, #144]
    pop {r3, r4, r5, r6, r7, lr}
    b import_veneer_000328

@ File offset 0x13d0.
.type sub_0013d0, %function
sub_0013d0:
    push {r4, r5, r6, lr}
    mov r5, #22
    bl import_veneer_000180
    mov r6, r0
    mov r1, #0
    bl import_veneer_000190
    mov r4, r0
    mov r1, r0
    mov r2, r5
    mov r0, r6
    bl import_veneer_000198
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x1404.
.type sub_001404, %function
sub_001404:
    push {r4, r5, r6, lr}
    mov r5, #21
    bl import_veneer_000180
    mov r6, r0
    mov r1, #0
    bl import_veneer_000190
    mov r4, r0
    mov r1, r0
    mov r2, r5
    mov r0, r6
    bl import_veneer_000198
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x1438.
.type sub_001438, %function
sub_001438:
    ldr ip, [sp]
    str ip, [r0, #192]
    add r0, r0, #176
    stm r0, {r1, r2, r3}
    bx lr

@ File offset 0x144c.
.type sub_00144c, %function
sub_00144c:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r2
    mov r6, r1
    mov r7, r3
    vpush {d8}
    mov r1, r5
    ldr r2, [r2, #20]
    vldr s16, [sp, #32]
    mov r3, r2
    bl import_veneer_000330
    ldr r2, .Lloc_001530
    mov r1, #0
    mov r4, r0
    add r3, r2, #96
    str r2, [r0]
    str r3, [r0, #128]
    add r2, r0, #136
    strb r6, [r0, #132]
    stm r2, {r5, r7}
    add r2, r6, r6, lsl #2
    vstr s16, [r0, #144]
    str r1, [r0, #152]
    str r1, [r0, #156]
    str r1, [r0, #160]
    str r1, [r0, #164]
    str r1, [r0, #168]
    str r1, [r0, #172]
    str r1, [r4, #176]
    str r1, [r4, #180]
    str r1, [r4, #184]
    str r1, [r4, #188]
    str r1, [r4, #192]
    str r1, [r4, #196]
    ldr r0, .Lloc_001538
    vldr s0, .Lliteral_001534
    str r1, [r4, #200]
    str r1, [r4, #204]
    vstr s0, [r4, #208]
    mov r3, #1
    add r2, r0, r2, lsl #2
    str r1, [r4, #212]
    strb r3, [r4, #216]
    mov r0, r4
    str r2, [r4, #148]
    bl import_veneer_0002f8
    bl import_veneer_000338
    ldr r1, [r0, #36]
    ldr r0, [r1, #4]
    add r2, r0, #8
    str r2, [r4, #152]
    ldr r0, [r1, #4]
    add r1, r0, #319488
    add r1, r1, #3872
    str r1, [r4, #156]
    mov r0, r4
    vpop {d8}
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x1530.
.Lloc_001530:
    .fill 0x4, 1, 0x00

@ File offset 0x1534.
.Lliteral_001534:
    .fill 0x4, 1, 0x00

@ File offset 0x1538.
.Lloc_001538:
    .fill 0x4, 1, 0x00

@ File offset 0x153c.
.type sub_00153c, %function
sub_00153c:
#ifdef CRO_USE_CPP
    cpp_body shop_release_result_at_00153c, 0x10
#else
    push {r4, lr}
    bl import_veneer_000340
    pop {r4, lr}
    b import_veneer_000268
#endif

@ File offset 0x154c.
.type sub_00154c, %function
sub_00154c:
#ifdef CRO_USE_CPP
    cpp_body shop_forward_at_00154c, 0x4
#else
    b import_veneer_000340
#endif

@ File offset 0x1550.
.type sub_001550, %function
sub_001550:
    sub r0, r0, #28
    mov r0, r0

@ File offset 0x1558.
.type sub_001558, %function
sub_001558:
    push {r4, r5, r6, lr}
    mov r4, r0
    mov r5, r1
    ldr r0, [r0, #96]
    mov r1, #0
    bl import_veneer_000348
    cmp r5, #0
    mov r6, #0
    beq .Lloc_0015dc
    cmp r5, #1
    bne .Lloc_0015d8
    ldr r0, [r4, #100]
    ldr r1, [r0]
    ldr r1, [r1, #84]
    blx r1
    ldr r0, [r4, #84]
    mov r2, #3
    mov r1, #1
    bl import_veneer_0001b8
    mov r2, #0
    ldr r0, [r4, #92]
    mov r1, r2
    bl sub_001fb0
    ldr r0, [r4, #92]
    mov r1, #1
    bl sub_001f90
    ldr r0, [r4, #92]
    mov r1, #1
    bl import_veneer_0002f8
    mov r0, #1
    str r0, [r4, #4]
    strh r6, [r4, #140]

@ File offset 0x15d8.
.Lloc_0015d8:
    pop {r4, r5, r6, pc}

@ File offset 0x15dc.
.Lloc_0015dc:
    ldr r0, [r4, #32]
    ldrb r0, [r0]
    cmp r0, #3
    beq .Lloc_0016cc
    cmp r0, #2
    beq .Lloc_0016dc
    cmp r0, #0
    beq .Lloc_001740
    ldrsh r1, [r4, #130]
    ldr r0, [r4, #108]
    ldrh r2, [r4, #132]
    mov r3, #0
    add r1, r1, r1, lsl #1
    ldr r0, [r0, r1, lsl #2]
    uxth r1, r0
    mov r0, #524

@ File offset 0x161c.
.Lloc_00161c:
    bl import_veneer_000350
    ldrsh r1, [r4, #130]
    ldr r0, [r4, #108]
    ldrh r2, [r4, #132]
    mov r3, #1
    add r1, r1, r1, lsl #1
    ldr r1, [r0, r1, lsl #2]
    ldr r0, [r4, #48]
    uxth r1, r1
    bl import_veneer_000358
    ldrsh r0, [r4, #130]
    ldr r1, [r4, #108]
    add r2, r0, r0, lsl #1
    ldr r0, [r4, #92]
    ldr r1, [r1, r2, lsl #2]
    bl sub_00246c
    ldrsh r0, [r4, #130]
    ldr r1, [r4, #108]
    add r0, r0, r0, lsl #1
    ldr r0, [r1, r0, lsl #2]
    uxth r0, r0
    bl import_veneer_000360
    cmp r0, #0
    beq .Lloc_00168c

@ File offset 0x167c.
.Lloc_00167c:
    ldrsh r2, [r4, #128]
    ldrsh r1, [r4, #126]
    ldr r0, [r4, #92]
    bl sub_002044

@ File offset 0x168c.
.Lloc_00168c:
    ldrsh r1, [r4, #130]
    ldr r0, [r4, #108]
    mov r3, #4
    ldrsh ip, [r4, #132]
    add r1, r1, r1, lsl #1
    ldr r2, [r4, #116]
    add r1, r3, r1, lsl #2
    ldr r0, [r0, r1]
    mul r5, r0, ip
    sub r0, r2, r5
    str r0, [r4, #116]
    ldr r0, [r4, #32]
    ldrb r0, [r0]
    cmp r0, #0
    bne .Lloc_001788
    b .Lloc_00176c

@ File offset 0x16cc.
.Lloc_0016cc:
    mov r0, #4
    str r0, [r4, #4]
    strh r6, [r4, #140]
    pop {r4, r5, r6, pc}

@ File offset 0x16dc.
.Lloc_0016dc:
    ldrsh r0, [r4, #130]
    ldr r1, [r4, #108]
    mov r2, #10
    mov r5, #8
    add r0, r0, r0, lsl #1
    add r2, r2, r0, lsl #2
    add r3, r5, r0, lsl #2
    ldrh r2, [r1, r2]
    ldrh r1, [r1, r3]
    ldr r0, [r4, #48]
    mov r3, #1
    bl import_veneer_000358
    ldrsh r0, [r4, #130]
    ldr r1, [r4, #108]
    add r0, r0, r0, lsl #1
    add r2, r5, r0, lsl #2
    ldr r0, [r4, #92]
    ldrh r1, [r1, r2]
    bl sub_00246c
    ldrsh r1, [r4, #130]
    ldr r0, [r4, #52]
    bl import_veneer_000368
    nop {0}
    nop {0}
    b .Lloc_00167c

@ File offset 0x1740.
.Lloc_001740:
    mov r0, #18
    bl import_veneer_000370
    ldrsh r1, [r4, #130]
    ldr r0, [r4, #108]
    ldrh r2, [r4, #132]
    mov r3, #0
    add r1, r1, r1, lsl #1
    ldr r0, [r0, r1, lsl #2]
    uxth r1, r0
    ldr r0, .Lliteral_0017c8
    b .Lloc_00161c

@ File offset 0x176c.
.Lloc_00176c:
    ldr r0, [r4, #56]
    ldr r1, .Lliteral_0017cc
    bl import_veneer_000378
    cmp r0, #0
    lsrne r0, r5, #1
    strne r0, [r4, #120]
    bne .Lloc_00178c

@ File offset 0x1788.
.Lloc_001788:
    str r6, [r4, #120]

@ File offset 0x178c.
.Lloc_00178c:
    ldr r0, [r4, #92]
    ldr r1, [r4, #116]
    bl sub_001f34
    ldr r0, [r4, #32]
    mov r3, #1
    mov r2, #0
    ldr r1, [r0, #20]
    mov r0, r4
    bl sub_001ec4
    pop {r4, r5, r6, lr}
    mov r3, #0
    ldr r0, .Lliteral_0017d0
    mvn r2, #0
    mov r1, r3
    b import_veneer_000380

@ File offset 0x17c8.
.Lliteral_0017c8:
    .word 0x00000201

@ File offset 0x17cc.
.Lliteral_0017cc:
    .word 0x00000c6b

@ File offset 0x17d0.
.Lliteral_0017d0:
    .word 0x00050022

@ File offset 0x17d4.
.type sub_0017d4, %function
sub_0017d4:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #92]
    bl import_veneer_000388
    ldr r0, [r4, #4]
    cmp r0, #5
    ldrcc pc, [pc, r0, lsl #2]
    b sub_00186c

@ File offset 0x17f4.
.Lloc_0017f4:
    .fill 0x4, 1, 0x00

@ File offset 0x17f8.
.Lloc_0017f8:
    .fill 0x4, 1, 0x00

@ File offset 0x17fc.
.Lloc_0017fc:
    .fill 0x4, 1, 0x00

@ File offset 0x1800.
.Lloc_001800:
    .fill 0x4, 1, 0x00

@ File offset 0x1804.
.Lloc_001804:
    .fill 0x4, 1, 0x00

@ File offset 0x1808.
.type sub_001808, %function
sub_001808:
    ldr r0, [r4, #96]
    bl import_veneer_000390
    cmp r0, #0
    nop {0}
    beq sub_00186c
    ldr r0, [r4, #92]
    bl sub_001158
    cmp r0, #0
    nop {0}
    beq sub_00186c
    ldr r0, [r4, #96]
    mov r1, #1
    bl import_veneer_000398
    mov r0, #1
    mov r1, #0
    str r0, [r4, #4]
    strh r1, [r4, #140]
    b sub_00186c

@ File offset 0x1850.
.type sub_001850, %function
sub_001850:
    mov r0, r4
    bl sub_002f50
    nop {0}
    nop {0}
    b sub_00186c

@ File offset 0x1864.
.type sub_001864, %function
sub_001864:
    mov r0, r4
    bl sub_0029c8

@ File offset 0x186c.
.type sub_00186c, %function
sub_00186c:
    mov r0, #0
    pop {r4, pc}

@ File offset 0x1874.
.type sub_001874, %function
sub_001874:
    mov r0, #2
    pop {r4, pc}

@ File offset 0x187c.
.type sub_00187c, %function
sub_00187c:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    sub sp, sp, #24
    mov r0, #10
    bl import_veneer_0003a0
    mov r5, r0
    ldrh r0, [r4, #142]
    mov r7, #4
    mov r8, #255
    cmp r0, #5
    mov r6, #0
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_0019cc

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
.Lloc_0018c0:
    .fill 0x4, 1, 0x00

@ File offset 0x18c4.
.type sub_0018c4, %function
sub_0018c4:
    ldr r0, [r4, #36]
    mov r3, #255
    mov r2, #0
    ldr r1, [r0, #4]
    mov r0, r5
    bl import_veneer_0003a8
    ldrh r0, [r4, #142]
    add r0, r0, #1
    strh r0, [r4, #142]

@ File offset 0x18e8.
.type sub_0018e8, %function
sub_0018e8:
    mov r0, r5
    bl import_veneer_0003b0
    cmp r0, #0
    nop {0}
    beq .Lloc_0019cc
    ldr r0, [r4, #36]
    str r6, [sp, #12]
    str r6, [sp, #16]
    stm sp, {r6, r7, r8}
    add r2, r4, #64
    ldr r3, [r0, #8]
    mov r1, #90
    mov r0, r5
    bl import_veneer_0003b8
    ldrh r0, [r4, #142]
    add r0, r0, #1
    strh r0, [r4, #142]

@ File offset 0x192c.
.type sub_00192c, %function
sub_00192c:
    add r0, r4, #64
    bl import_veneer_0003c0
    cmp r0, #0
    nop {0}
    beq .Lloc_0019cc
    ldr r0, [r4, #32]
    add r2, r4, #76
    ldrb r0, [r0]
    cmp r0, #2
    cmpne r0, #3
    ldr r0, [r4, #36]
    str r6, [sp, #12]
    str r6, [sp, #16]
    stm sp, {r6, r7, r8}
    ldr r3, [r0, #8]
    beq .Lloc_0019d8
    mov r1, #35
    mov r0, r5
    bl import_veneer_0003b8

@ File offset 0x1978.
.Lloc_001978:
    ldrh r0, [r4, #142]
    add r0, r0, #1
    strh r0, [r4, #142]

@ File offset 0x1984.
.type sub_001984, %function
sub_001984:
    add r0, r4, #76
    bl import_veneer_0003c0
    cmp r0, #0
    nop {0}
    beq .Lloc_0019cc
    ldr r0, [r4, #36]
    ldr r1, [r0, #4]
    mov r0, r5
    bl import_veneer_0003c8
    ldrh r0, [r4, #142]
    add r0, r0, #1
    strh r0, [r4, #142]

@ File offset 0x19b4.
.type sub_0019b4, %function
sub_0019b4:
    mov r0, r5
    bl import_veneer_0003d0
    cmp r0, #0
    movne r0, #1
    strhne r6, [r4, #142]
    bne .Lloc_0019d0

@ File offset 0x19cc.
.Lloc_0019cc:
    mov r0, #0

@ File offset 0x19d0.
.Lloc_0019d0:
    add sp, sp, #24
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x19d8.
.Lloc_0019d8:
    mov r1, #45
    mov r0, r5
    bl import_veneer_0003b8
    nop {0}
    nop {0}
    b .Lloc_001978

@ File offset 0x19f0.
.Lloc_0019f0:
    push {r4, lr}
    ldrsh r3, [r0, #132]
    mov r4, #1
    add r1, r1, r3
    sxth r1, r1
    cmp r1, #1
    strh r1, [r0, #132]
    bge .Lloc_001a2c
    cmp r2, #0
    beq .Lloc_001a48
    cmp r3, #1
    ldrheq r1, [r0, #134]
    strheq r1, [r0, #132]
    beq .Lloc_001a54
    b .Lloc_001a48

@ File offset 0x1a2c.
.Lloc_001a2c:
    ldrsh ip, [r0, #134]
    cmp ip, r1
    bge .Lloc_001a54
    cmp r2, #0
    beq .Lloc_001a50
    cmp ip, r3
    bne .Lloc_001a50

@ File offset 0x1a48.
.Lloc_001a48:
    strh r4, [r0, #132]
    b .Lloc_001a54

@ File offset 0x1a50.
.Lloc_001a50:
    strh ip, [r0, #132]

@ File offset 0x1a54.
.Lloc_001a54:
    ldrsh r2, [r0, #132]
    cmp r2, r3
    beq .Lloc_001a98
    ldrsh ip, [r0, #130]
    ldr r1, [r0, #108]
    mov r3, #4
    ldr r0, [r0, #92]
    add ip, ip, ip, lsl #1
    add r3, r3, ip, lsl #2
    ldr r1, [r1, r3]
    bl sub_000be4
    mov r3, #0
    ldr r0, .Lliteral_001a9c
    pop {r4, lr}
    mvn r2, #0
    mov r1, r3
    b import_veneer_000380

@ File offset 0x1a98.
.Lloc_001a98:
    pop {r4, pc}

@ File offset 0x1a9c.
.Lliteral_001a9c:
    .word 0x00050002

@ File offset 0x1aa0.
.type sub_001aa0, %function
sub_001aa0:
#ifdef CRO_USE_CPP
    cpp_body shop_call_sequence_value_at_001aa0, 0x24
#else
    push {r3, lr}
    bl import_veneer_000180
    mov r1, #1
    mov r3, r1
    str r1, [sp]
    mov r2, #10
    mov r1, #0
    bl import_veneer_000210
    pop {r3, pc}
#endif

@ File offset 0x1ac4.
.Lloc_001ac4:
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r0
    ldr r7, [r0, #112]
    ldrsh r4, [r0, #124]
    ldrsh r3, [r0, #126]
    cmp r7, #6
    mov r0, #6
    sxthcc r0, r7
    cmp r1, #7
    mov ip, r4
    mov r5, r3
    beq .Lloc_001b30
    cmn r1, #7
    beq .Lloc_001b24
    cmp r1, #0
    ble .Lloc_001bb4
    cmp r4, #3
    bge .Lloc_001b8c
    cmp r4, r0
    bne .Lloc_001c28
    cmp r2, #0
    beq .Lloc_001bcc

@ File offset 0x1b1c.
.Lloc_001b1c:
    mov r4, #0
    b .Lloc_001bcc

@ File offset 0x1b24.
.Lloc_001b24:
    cmp r5, #0
    beq .Lloc_001b54
    b .Lloc_001b68

@ File offset 0x1b30.
.Lloc_001b30:
    ldrsh r7, [r6, #128]
    cmp r7, r5
    bne .Lloc_001b68
    cmp ip, r0
    bne .Lloc_001b4c
    cmp r2, #0
    bne .Lloc_001ba8

@ File offset 0x1b4c.
.Lloc_001b4c:
    mov r4, r0
    b .Lloc_001bcc

@ File offset 0x1b54.
.Lloc_001b54:
    cmp ip, #0
    bne .Lloc_001b1c
    cmp r2, #0
    bne .Lloc_001c3c
    b .Lloc_001b1c

@ File offset 0x1b68.
.Lloc_001b68:
    add r0, r3, r1
    sxth r5, r0
    cmp r5, #0
    movlt r5, #0
    blt .Lloc_001bcc
    ldrsh r0, [r6, #128]
    cmp r0, r5
    movlt r5, r0
    b .Lloc_001bcc

@ File offset 0x1b8c.
.Lloc_001b8c:
    ldrsh r7, [r6, #128]
    cmp r7, r5
    bne .Lloc_001bc4
    cmp r4, r0
    bne .Lloc_001c28
    cmp r2, #0
    beq .Lloc_001bcc

@ File offset 0x1ba8.
.Lloc_001ba8:
    mov r4, #0
    mov r5, r4
    b .Lloc_001bcc

@ File offset 0x1bb4.
.Lloc_001bb4:
    cmp r4, #3
    bgt .Lloc_001c28
    cmp r5, #0
    beq .Lloc_001c20

@ File offset 0x1bc4.
.Lloc_001bc4:
    add r0, r3, r1
    sxth r5, r0

@ File offset 0x1bcc.
.Lloc_001bcc:
    cmp ip, r4
    cmpeq r3, r5
    beq .Lloc_001c48
    cmp r3, r5
    beq .Lloc_001bf0
    ldrsh r2, [r6, #128]
    ldr r0, [r6, #92]
    mov r1, r5
    bl sub_002044

@ File offset 0x1bf0.
.Lloc_001bf0:
    ldr r0, [r6, #92]
    mov r2, r5
    mov r1, r4
    bl sub_000608
    strh r4, [r6, #124]
    strh r5, [r6, #126]
    pop {r4, r5, r6, r7, r8, lr}
    mov r3, #0
    mvn r2, #0
    ldr r0, .Lliteral_001c4c
    mov r1, r3
    b import_veneer_000380

@ File offset 0x1c20.
.Lloc_001c20:
    cmp r4, #0
    beq .Lloc_001c34

@ File offset 0x1c28.
.Lloc_001c28:
    add r0, ip, r1
    sxth r4, r0
    b .Lloc_001bcc

@ File offset 0x1c34.
.Lloc_001c34:
    cmp r2, #0
    beq .Lloc_001c48

@ File offset 0x1c3c.
.Lloc_001c3c:
    ldrsh r5, [r6, #128]
    mov r4, r0
    b .Lloc_001bcc

@ File offset 0x1c48.
.Lloc_001c48:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x1c4c.
.Lliteral_001c4c:
    .word 0x00050002

@ File offset 0x1c50.
.type sub_001c50, %function
sub_001c50:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #12
    mov r4, r0
    mov r7, r1
    mov r5, r2
    ldr r6, [sp, #48]
    mov r8, r3
    bl import_veneer_000180
    mov r1, #1
    str r0, [sp, #8]
    bl import_veneer_000190
    mov r9, r0
    ldrb r0, [r4, #132]
    mov sl, #0
    mov fp, #1
    cmp r0, #2
    cmpne r0, #3
    beq .Lloc_001d1c
    uxth r0, r5
    bl import_veneer_000360
    cmp r0, #0
    beq .Lloc_001d6c
    uxth r0, r5
    bl import_veneer_000438
    mov r1, #2
    stm sp, {r1, fp}
    add r2, r0, #1
    ldr r0, [sp, #8]
    mov r3, #3
    mov r1, #0
    bl import_veneer_0001f0
    uxth r0, r5
    bl import_veneer_000440
    mov r2, r0
    ldr r0, [sp, #8]
    mov r1, #1
    bl import_veneer_000448

@ File offset 0x1ce4.
.Lloc_001ce4:
    strd sl, [sp]
    ldr r0, [r4, #148]
    mov r2, r6
    mov r1, #2
    ldr r3, [r0, #8]
    ldr r0, [sp, #8]
    bl import_veneer_0001f0

@ File offset 0x1d00.
.Lloc_001d00:
    ldr r0, [sp, #8]
    mov r2, r7
    mov r1, r9
    bl import_veneer_000238
    add sp, sp, #12
    mov r0, r9
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x1d1c.
.Lloc_001d1c:
    ldr r0, [r4, #188]
    mov r2, r9
    mov r1, r5
    bl import_veneer_000450
    mov r3, #0
    ldr r0, [sp, #8]
    mov r2, r9
    mov r1, r3
    str sl, [sp]
    bl import_veneer_000458
    strd sl, [sp]
    ldr r0, [r4, #148]
    mov r2, r6
    mov r1, #1
    ldr r3, [r0, #8]
    ldr r0, [sp, #8]
    bl import_veneer_0001f0
    nop {0}
    nop {0}
    b .Lloc_001d00

@ File offset 0x1d6c.
.Lloc_001d6c:
    ldr r0, [sp, #8]
    mov r3, r8
    mov r2, r5
    mov r1, #0
    bl import_veneer_000248
    ldr r0, [sp, #8]
    mov r3, #2
    mov r2, r8
    mov r1, #1
    strd sl, [sp]
    bl import_veneer_0001f0
    nop {0}
    nop {0}
    b .Lloc_001ce4

@ File offset 0x1da4.
.type sub_001da4, %function
sub_001da4:
    push {r4, lr}
    bl import_veneer_000180
    mov r4, r0
    mov r2, #9
    mov r1, #0
    bl import_veneer_0002f0
    cmp r0, #0
    beq .Lloc_001de0
    mov r2, #10
    mov r1, #0
    mov r0, r4
    bl import_veneer_0002f0
    cmp r0, #0
    movne r0, #1
    bne .Lloc_001de4

@ File offset 0x1de0.
.Lloc_001de0:
    mov r0, #0

@ File offset 0x1de4.
.Lloc_001de4:
    pop {r4, pc}

@ File offset 0x1de8.
.type sub_001de8, %function
sub_001de8:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r1
    mov r4, r0
    bl import_veneer_000180
    mov r8, r0
    mov r1, #1
    bl import_veneer_000190
    mov r7, r0
    uxth r0, r5
    bl import_veneer_000360
    cmp r0, #0
    beq .Lloc_001e74
    uxth r0, r5
    mov r6, #39
    bl import_veneer_000440
    mov r2, r0
    mov r1, #0
    mov r0, r8
    bl import_veneer_000448

@ File offset 0x1e34.
.Lloc_001e34:
    ldr r0, [r4, #152]
    mov r1, r5
    bl import_veneer_000460
    cmp r0, #0
    nop {0}
    beq .Lloc_001e98
    ldr r0, [r4, #168]
    mov r2, #7
    mov r1, #1
    bl import_veneer_000468

@ File offset 0x1e5c.
.Lloc_001e5c:
    mov r2, r6
    mov r1, r7
    mov r0, r8
    bl import_veneer_000238
    mov r0, r7
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x1e74.
.Lloc_001e74:
    mov r6, #32
    mov r3, #1
    mov r2, r5
    mov r1, #0
    mov r0, r8
    bl import_veneer_000248
    nop {0}
    nop {0}
    b .Lloc_001e34

@ File offset 0x1e98.
.Lloc_001e98:
    ldr r0, [r4, #184]
    mov r2, #11
    mov r1, r5
    bl import_veneer_000470
    uxth r2, r0
    ldr r0, [r4, #168]
    mov r1, #1
    bl import_veneer_000468
    nop {0}
    nop {0}
    b .Lloc_001e5c

@ File offset 0x1ec4.
.type sub_001ec4, %function
sub_001ec4:
    push {r4, r5, r6, lr}
    cmp r3, #0
    str r1, [r0, #136]
    mov r4, r0
    mov r5, r2
    ldr r0, [r0, #100]
    mov r2, #0
    movne r1, #1
    moveq r1, #0
    bl import_veneer_000478
    cmp r5, #0
    beq .Lloc_001f04
    ldr r0, [r4, #100]
    mov r1, r5
    bl import_veneer_000480
    b .Lloc_001f14

@ File offset 0x1f04.
.Lloc_001f04:
    ldr r0, [r4, #100]
    ldr r1, [r4, #136]
    mov r2, #0
    bl import_veneer_000488

@ File offset 0x1f14.
.Lloc_001f14:
    ldr r0, [r4, #92]
    mov r1, #0
    bl import_veneer_0002f8
    mov r0, #3
    mov r1, #0
    str r0, [r4, #4]
    strh r1, [r4, #140]
    pop {r4, r5, r6, pc}

@ File offset 0x1f34.
.type sub_001f34, %function
sub_001f34:
    push {r4, r5, r6, lr}
    sub sp, sp, #8
    mov r5, r1
    mov r4, r0
    bl import_veneer_000180
    mov r6, r0
    mov r1, #1
    mov r0, #0
    strd r0, [sp]
    ldr r0, [r4, #148]
    mov r2, r5
    mov r1, #0
    ldr r3, [r0, #8]
    mov r0, r6
    bl import_veneer_0001f0
    ldr r0, [r4, #148]
    mov r2, #27
    mov r1, #0
    ldr r3, [r0, #4]
    add sp, sp, #8
    mov r0, r6
    pop {r4, r5, r6, lr}
    b import_veneer_000490

@ File offset 0x1f90.
.type sub_001f90, %function
sub_001f90:
#ifdef CRO_USE_CPP
    cpp_body shop_call_and_return_at_001f90_uint32, 0x20
#else
    push {r4, lr}
    mov r4, r1
    bl import_veneer_000180
    mov r3, r4
    pop {r4, lr}
    mov r2, #11
    mov r1, #0
    b import_veneer_000188
#endif

@ File offset 0x1fb0.
.type sub_001fb0, %function
sub_001fb0:
    push {r4, r5, r6, lr}
    sub sp, sp, #24
    mov r4, r1
    mov r5, r2
    bl import_veneer_000180
    cmp r4, #0
    mov r6, r0
    beq .Lloc_002024
    mov r1, r0
    mov r3, #67
    mov r2, #0
    add r0, sp, #12
    bl import_veneer_0001a8
    mov r3, #75
    mov r2, #0
    mov r1, r6
    mov r0, sp
    bl import_veneer_0001a8
    vmov s0, r5
    vldr s1, [sp, #16]
    vldr s2, .Lliteral_002040
    mov r3, sp
    mov r2, #75
    mov r1, #0
    vcvt.f32.u32 s0, s0
    mov r0, r6
    vmls.f32 s1, s0, s2
    vstr s1, [sp, #4]
    bl import_veneer_000498

@ File offset 0x2024.
.Lloc_002024:
    add sp, sp, #24
    mov r3, r4
    mov r0, r6
    pop {r4, r5, r6, lr}
    mov r2, #75
    mov r1, #0
    b import_veneer_000188

@ File offset 0x2040.
.Lliteral_002040:
    .word 0x41a00000

@ File offset 0x2044.
.type sub_002044, %function
sub_002044:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #12
    mov r5, r0
    mov r9, r1
    mov fp, r2
    bl import_veneer_000180
    ldr sl, .Lloc_00232c
    mov r4, #0
    str r0, [sp, #8]

@ File offset 0x2068.
.Lloc_002068:
    ldr r0, [r5, #180]
    add r6, r9, r4
    cmp r0, r6
    addls r6, sl, r4, lsl #3
    ldrls r2, [r6]
    bls .Lloc_002274
    ldr r0, [sp, #8]
    mov r1, #1
    bl import_veneer_000190
    str r0, [sp]
    ldrb r0, [r5, #132]
    mov r8, #1
    cmp r0, #2
    beq .Lloc_002198
    cmp r0, #3
    ldr r0, [r5, #176]
    beq .Lloc_0021cc
    add r7, r6, r6, lsl #1
    ldr r0, [r0, r7, lsl #2]
    uxth r0, r0
    bl import_veneer_000360
    cmp r0, #0
    ldr r0, [r5, #176]
    beq .Lloc_0021fc
    ldr r0, [r0, r7, lsl #2]
    uxth r0, r0
    bl import_veneer_000440
    mov r2, r0
    ldr r0, [sp, #8]
    mov r1, #0
    bl import_veneer_000448
    ldr r0, [sp, #8]
    ldr r1, [sp]
    mov r2, #12
    bl import_veneer_000238
    ldr r0, [r5, #176]
    mov r2, #1
    ldr r1, [r0, r7, lsl #2]
    ldr r0, [r5, #152]
    uxth r1, r1
    bl import_veneer_000410
    cmp r0, #0
    nop {0}
    beq .Lloc_00211c

@ File offset 0x2118.
.Lloc_002118:
    mov r8, #0

@ File offset 0x211c.
.Lloc_00211c:
    add r7, sl, r4, lsl #3
    ldr r0, [sp, #8]
    ldr r2, [r7]
    ldr r3, [sp]
    mov r1, #0
    bl import_veneer_0001a0
    cmp r8, #0
    nop {0}
    beq .Lloc_00222c
    add r1, r6, r6, lsl #1
    ldr r2, [r5, #176]
    mov r0, #4
    add r3, r0, r1, lsl #2
    mov r1, #1
    ldr r2, [r2, r3]
    mov r0, #0
    strd r0, [sp]
    ldr r0, [r5, #148]
    mov r1, #0
    ldr r3, [r0, #8]
    ldr r0, [sp, #8]
    bl import_veneer_0001f0
    ldr r0, [r5, #148]
    ldr r2, [r7, #4]
    mov r1, #0
    ldr r3, [r0, #4]
    ldr r0, [sp, #8]
    bl import_veneer_000490
    nop {0}
    nop {0}
    b .Lloc_002240

@ File offset 0x2198.
.Lloc_002198:
    ldr r0, [r5, #176]
    add r1, r6, r6, lsl #1
    ldr r2, [sp]
    ldr r1, [r0, r1, lsl #2]
    ldr r0, [r5, #188]
    bl import_veneer_000450
    ldr r0, [r5, #156]
    mov r1, r6
    bl import_veneer_000418
    cmp r0, #0
    nop {0}
    beq .Lloc_00211c
    b .Lloc_002118

@ File offset 0x21cc.
.Lloc_0021cc:
    add r1, r6, r6, lsl #1
    ldr r2, [sp]
    ldr r1, [r0, r1, lsl #2]
    ldr r0, [r5, #188]
    bl import_veneer_000450
    ldr r0, [r5, #156]
    mov r1, r6
    bl import_veneer_000418
    cmp r0, #0
    nop {0}
    beq .Lloc_00211c
    b .Lloc_002118

@ File offset 0x21fc.
.Lloc_0021fc:
    ldr r2, [r0, r7, lsl #2]
    ldr r0, [sp, #8]
    mov r3, #1
    mov r1, #0
    bl import_veneer_000248
    ldr r0, [sp, #8]
    ldr r1, [sp]
    mov r2, #11
    bl import_veneer_000238
    nop {0}
    nop {0}
    b .Lloc_00211c

@ File offset 0x222c.
.Lloc_00222c:
    ldr r2, [r7, #4]
    mov r3, #6
    mov r1, #0
    mov r0, r5
    bl import_veneer_0002d8

@ File offset 0x2240.
.Lloc_002240:
    ldr r2, [r7]
    ldr r0, [sp, #8]
    mov r3, #1
    mov r1, #0
    bl import_veneer_000188
    ldr r2, [r7, #4]
    ldr r0, [sp, #8]
    mov r3, #1
    mov r1, #0
    bl import_veneer_000188
    nop {0}
    nop {0}
    b .Lloc_0022e4

@ File offset 0x2274.
.Lloc_002274:
    nop {0}
    bne .Lloc_0022c0
    mov r3, #10
    mov r1, #0
    mov r0, r5
    bl import_veneer_0002d8
    ldr r2, [r6]
    ldr r0, [sp, #8]
    mov r3, #1
    mov r1, #0
    bl import_veneer_000188
    mov r3, #0
    ldr r2, [r6, #4]
    ldr r0, [sp, #8]
    mov r1, r3
    bl import_veneer_000188
    nop {0}
    nop {0}
    b .Lloc_0022e4

@ File offset 0x22c0.
.Lloc_0022c0:
    mov r3, #0
    ldr r0, [sp, #8]
    mov r1, r3
    bl import_veneer_000188
    mov r3, #0
    ldr r2, [r6, #4]
    ldr r0, [sp, #8]
    mov r1, r3
    bl import_veneer_000188

@ File offset 0x22e4.
.Lloc_0022e4:
    add r4, r4, #1
    cmp r4, #7
    bcc .Lloc_002068
    cmp fp, #0
    beq .Lloc_002318
    vmov s0, r9
    vmov s1, fp
    vcvt.f32.u32 s0, s0
    vcvt.f32.u32 s1, s1
    vdiv.f32 s2, s0, s1
    vstr s2, [r5, #208]
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x2318.
.Lloc_002318:
    ldr r0, [r5, #172]
    add sp, sp, #12
    mov r1, #0
    pop {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    b import_veneer_0004a0

@ File offset 0x232c.
.Lloc_00232c:
    .fill 0x4, 1, 0x00

@ File offset 0x2330.
.type sub_002330, %function
sub_002330:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r4, r1
    mov r5, r0
    bl import_veneer_000180
    mov r9, r0
    ldr r0, [r5, #176]
    add r1, r4, r4, lsl #1
    add r4, r0, r1, lsl #2
    mov r0, r5
    ldr r6, [r4]
    bl import_veneer_000180
    mov r8, r0
    mov r1, #0
    bl import_veneer_000190
    cmn r6, #1
    mov r7, r0
    beq .Lloc_002398
    ldrb r0, [r5, #132]
    mov r1, r6
    mov r2, r7
    cmp r0, #2
    cmpne r0, #3
    ldr r0, [r5, #188]
    addeq r1, r1, #200
    bl import_veneer_000450
    b .Lloc_0023a8

@ File offset 0x2398.
.Lloc_002398:
    mov r1, r0
    mov r2, #13
    mov r0, r8
    bl import_veneer_000198

@ File offset 0x23a8.
.Lloc_0023a8:
    mov r3, r7
    mov r2, #18
    mov r1, #0
    mov r0, r8
    bl import_veneer_0001a0
    ldrb r0, [r5, #132]
    cmp r0, #2
    beq .Lloc_0023f0
    cmp r0, #3
    beq .Lloc_002454
    ldr r1, [r4]
    mov r0, r5
    bl sub_00246c
    ldr r0, [r5, #196]
    ldr r4, [r4]
    cmp r0, r4
    beq .Lloc_002428
    b .Lloc_00240c

@ File offset 0x23f0.
.Lloc_0023f0:
    ldrh r1, [r4, #8]
    mov r0, r5
    bl sub_00246c
    ldr r0, [r5, #196]
    ldrh r4, [r4, #8]
    cmp r0, r4
    beq .Lloc_002428

@ File offset 0x240c.
.Lloc_00240c:
    mov r0, r5
    bl import_veneer_000180
    mov r3, #0
    mov r2, #16
    mov r1, r3
    bl import_veneer_000188
    str r4, [r5, #200]

@ File offset 0x2428.
.Lloc_002428:
    mov r3, #1
    mov r2, #16
    mov r1, #0
    mov r0, r9
    bl import_veneer_000188

@ File offset 0x243c.
.Lloc_00243c:
    mov r0, r9
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r3, #1
    mov r2, #18
    mov r1, #0
    b import_veneer_000188

@ File offset 0x2454.
.Lloc_002454:
    mov r1, #0
    mov r0, r5
    bl sub_00246c
    nop {0}
    nop {0}
    b .Lloc_00243c

@ File offset 0x246c.
.type sub_00246c, %function
sub_00246c:
    push {r4, r5, r6, r7, lr}
    mov r5, r0
    sub sp, sp, #12
    ldrb r0, [r0, #132]
    mov r4, r1
    cmp r0, #3
    beq .Lloc_0024dc
    mov r0, r5
    bl import_veneer_000180
    cmp r4, #0
    mov r6, r0
    mov r7, #1
    beq .Lloc_0024b0
    uxth r0, r4
    bl import_veneer_000360
    cmp r0, #0
    beq .Lloc_0024e4

@ File offset 0x24b0.
.Lloc_0024b0:
    mov r3, #0
    mov r2, #4
    mov r1, r3
    mov r0, r6
    bl import_veneer_0004a8
    mov r3, #1
    mov r2, #5
    mov r1, #0
    mov r0, r6
    str r7, [sp]
    bl import_veneer_000210

@ File offset 0x24dc.
.Lloc_0024dc:
    add sp, sp, #12
    pop {r4, r5, r6, r7, pc}

@ File offset 0x24e4.
.Lloc_0024e4:
    uxth r1, r4
    ldr r0, [r5, #152]
    bl import_veneer_000428
    mov r1, #0
    mov r2, r0
    mov r3, #3
    mov r0, r6
    stm sp, {r1, r7}
    bl import_veneer_0001f0
    mov r3, #15
    mov r2, #31
    mov r1, #0
    mov r0, r6
    bl import_veneer_000490
    mov r3, #0
    mov r2, #5
    mov r1, r3
    mov r0, r6
    bl import_veneer_0004a8
    mov r3, #1
    mov r2, #4
    mov r1, #0
    mov r0, r6
    str r7, [sp]
    bl import_veneer_000210
    add sp, sp, #12
    pop {r4, r5, r6, r7, pc}

@ File offset 0x2550.
.type sub_002550, %function
sub_002550:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #32]
    ldrb r1, [r0]
    cmp r1, #0
    beq .Lloc_0025a8
    cmp r1, #1
    beq .Lloc_0025d0
    cmp r1, #2
    beq .Lloc_0025f8
    cmp r1, #3
    bne .Lloc_0025a4
    ldrsh r1, [r4, #130]
    ldr r2, [r4, #112]
    cmp r1, r2
    bne .Lloc_002614
    mvn r1, #0
    strh r1, [r0, #40]
    ldr r0, [r4, #32]
    mov r2, #0
    strh r2, [r0, #42]

@ File offset 0x25a4.
.Lloc_0025a4:
    pop {r4, pc}

@ File offset 0x25a8.
.Lloc_0025a8:
    ldr r0, [r4, #44]
    bl import_veneer_0003d8
    ldr r1, [r4, #116]
    sub r1, r0, r1
    mov r0, #19
    bl import_veneer_0003e0
    ldr r0, [r4, #44]!
    ldr r1, [r4, #72]
    pop {r4, lr}
    b import_veneer_0003e8

@ File offset 0x25d0.
.Lloc_0025d0:
    ldr r0, [r4, #44]
    bl import_veneer_0003f0
    ldr r1, [r4, #116]
    sub r1, r0, r1
    mov r0, #28
    bl import_veneer_0003e0
    ldr r0, [r4, #44]!
    ldr r1, [r4, #72]
    pop {r4, lr}
    b import_veneer_0003f8

@ File offset 0x25f8.
.Lloc_0025f8:
    ldr r0, [r4, #52]
    bl import_veneer_000400
    ldr r1, [r4, #116]
    sub r1, r0, r1
    ldr r0, [r4, #52]
    pop {r4, lr}
    b import_veneer_000408

@ File offset 0x2614.
.Lloc_002614:
    ldr r2, [r4, #108]
    add r1, r1, r1, lsl #1
    mov ip, #8
    add r1, ip, r1, lsl #2
    mov r3, #4
    ldrh r1, [r2, r1]
    strh r1, [r0, #40]
    ldrsh r2, [r4, #130]
    ldr r0, [r4, #108]
    ldr r1, [r4, #32]
    add r2, r2, r2, lsl #1
    add r2, r3, r2, lsl #2
    ldr r0, [r0, r2]
    strh r0, [r1, #42]
    ldr r1, [r4, #32]
    ldrsh r0, [r4, #130]
    str r0, [r1, #44]
    pop {r4, pc}

@ File offset 0x265c.
.type sub_00265c, %function
sub_00265c:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r6, #1
    ldr r2, [r0, #108]
    ldrsh r1, [r4, #130]
    ldr r0, [r0, #32]
    mov r7, #4
    add r3, r1, r1, lsl #1
    ldrb r0, [r0]
    ldr r2, [r2, r3, lsl #2]
    cmp r0, #3
    uxth r5, r2
    beq .Lloc_0026c4
    cmp r0, #2
    beq .Lloc_002704
    mov r0, r5
    bl import_veneer_000360
    cmp r0, #0
    ldr r0, [r4, #48]
    beq .Lloc_0027b8
    mov r2, #1
    mov r1, r5
    bl import_veneer_000410
    cmp r0, #0
    beq .Lloc_002788
    b .Lloc_0027cc

@ File offset 0x26c4.
.Lloc_0026c4:
    ldr r0, [r4, #52]
    bl import_veneer_000418
    cmp r0, #0
    nop {0}
    bne .Lloc_002718
    ldrsh r2, [r4, #130]
    ldr r0, [r4, #108]
    ldrsh r3, [r4, #132]
    ldr r1, [r4, #116]
    add r2, r2, r2, lsl #1
    add r2, r7, r2, lsl #2
    ldr r0, [r0, r2]
    mul r0, r0, r3
    cmp r1, r0
    bcc .Lloc_0027fc
    b .Lloc_002780

@ File offset 0x2704.
.Lloc_002704:
    ldr r0, [r4, #52]
    bl import_veneer_000418
    cmp r0, #0
    nop {0}
    beq .Lloc_002720

@ File offset 0x2718.
.Lloc_002718:
    mov r0, #3
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x2720.
.Lloc_002720:
    ldrsh r0, [r4, #130]
    ldr r2, [r4, #108]
    mov r1, #8
    mov r3, #10
    add r0, r0, r0, lsl #1
    add r1, r1, r0, lsl #2
    add r0, r3, r0, lsl #2
    ldrh r1, [r2, r1]
    ldrh r2, [r2, r0]
    ldr r0, [r4, #48]
    bl import_veneer_000420
    cmp r0, #0
    nop {0}
    beq .Lloc_0027cc
    ldrsh r1, [r4, #130]
    ldr r0, [r4, #108]
    ldrsh r3, [r4, #132]
    ldr r2, [r4, #116]
    add r1, r1, r1, lsl #1
    add r1, r7, r1, lsl #2
    ldr r0, [r0, r1]
    mul r0, r0, r3
    cmp r2, r0
    bcc .Lloc_0027fc

@ File offset 0x2780.
.Lloc_002780:
    strh r6, [r4, #134]
    b .Lloc_002834

@ File offset 0x2788.
.Lloc_002788:
    strh r6, [r4, #134]
    ldrsh r1, [r4, #130]
    ldr r0, [r4, #108]
    add r1, r1, r1, lsl #1
    add r2, r7, r1, lsl #2
    ldrsh r1, [r4, #132]
    ldr r0, [r0, r2]
    ldr r2, [r4, #116]
    mul r0, r0, r1
    cmp r2, r0
    bcc .Lloc_0027fc
    b .Lloc_002834

@ File offset 0x27b8.
.Lloc_0027b8:
    mov r1, r5
    bl import_veneer_000428
    ldr r1, .Lliteral_00283c
    cmp r0, r1
    bne .Lloc_0027d4

@ File offset 0x27cc.
.Lloc_0027cc:
    mov r0, #1
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x27d4.
.Lloc_0027d4:
    ldrsh r2, [r4, #130]
    ldr r3, [r4, #108]
    ldrsh r5, [r4, #132]
    add ip, r2, r2, lsl #1
    ldr r2, [r4, #116]
    add ip, r7, ip, lsl #2
    ldr r6, [r3, ip]
    mul r5, r6, r5
    cmp r5, r2
    bls .Lloc_002804

@ File offset 0x27fc.
.Lloc_0027fc:
    mov r0, #2
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x2804.
.Lloc_002804:
    sub r0, r1, r0
    sxth r0, r0
    cmp r0, #99
    strh r0, [r4, #134]
    movhi r0, #99
    strhhi r0, [r4, #134]
    ldr r1, [r3, ip]
    mov r0, r2
    bl import_veneer_000430
    ldrsh r1, [r4, #134]
    cmp r1, r0
    strhhi r0, [r4, #134]

@ File offset 0x2834.
.Lloc_002834:
    mov r0, #0
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x283c.
.Lliteral_00283c:
    .word 0x000003e7

@ File offset 0x2840.
.type sub_002840, %function
sub_002840:
    push {r4, r5, lr}
    mov r4, r0
    ldrh r0, [r0, #142]
    sub sp, sp, #20
    mov r5, #0
    cmp r0, #0
    beq .Lloc_002878
    cmp r0, #1
    beq .Lloc_00289c
    cmp r0, #2
    beq .Lloc_0028f4
    cmp r0, #3
    bne .Lloc_0029bc
    b .Lloc_002924

@ File offset 0x2878.
.Lloc_002878:
    ldr r0, [r4, #36]
    mov r3, #255
    mov r2, #0
    ldr r1, [r0, #4]
    mov r0, #74
    bl import_veneer_0003a8
    ldrh r0, [r4, #142]
    add r0, r0, #1
    strh r0, [r4, #142]

@ File offset 0x289c.
.Lloc_00289c:
    mov r0, #74
    bl import_veneer_0003b0
    cmp r0, #0
    nop {0}
    beq .Lloc_0029bc
    add r3, sp, #4
    ldr r0, [r4, #36]
    mov r2, #255
    mov r1, #128
    stm r3, {r1, r2}
    mov r1, #1
    str r1, [sp]
    str r5, [sp, #12]
    str r5, [sp, #16]
    ldr r3, [r0, #8]
    add r2, r4, #104
    mov r1, #0
    mov r0, #74
    bl import_veneer_0003b8
    ldrh r0, [r4, #142]
    add r0, r0, #1
    strh r0, [r4, #142]

@ File offset 0x28f4.
.Lloc_0028f4:
    add r0, r4, #104
    bl import_veneer_0003c0
    cmp r0, #0
    nop {0}
    beq .Lloc_0029bc
    ldr r0, [r4, #36]
    ldr r1, [r0, #4]
    mov r0, #74
    bl import_veneer_0003c8
    ldrh r0, [r4, #142]
    add r0, r0, #1
    strh r0, [r4, #142]

@ File offset 0x2924.
.Lloc_002924:
    mov r0, #74
    bl import_veneer_0003d0
    cmp r0, #0
    nop {0}
    beq .Lloc_0029bc
    ldr r0, [r4, #36]
    ldr r1, [r0, #4]
    mov r0, #196
    bl import_veneer_000218
    cmp r0, #0
    nop {0}
    beq .Lloc_002960
    add r1, r4, #36
    ldm r1, {r1, r2}
    bl import_veneer_0004b0

@ File offset 0x2960.
.Lloc_002960:
    mov r1, #0
    str r0, [r4, #100]
    bl import_veneer_0002f8
    ldr r0, [r4, #100]
    mov r1, #4
    bl import_veneer_0004b8
    mov r2, #200
    ldrd r0, [r4, #100]
    bl import_veneer_0004c0
    ldr r0, [r4, #92]
    nop {0}
    ldr r0, [r0, #164]
    ldr r2, [r4, #100]
    mov r1, r0
    mov r0, r2
    bl import_veneer_0004c8
    ldr r0, [r4, #92]
    ldr r1, [r4, #100]
    bl import_veneer_0004d0
    strh r5, [r4, #142]
    add sp, sp, #20
    mov r0, #1
    pop {r4, r5, pc}

@ File offset 0x29bc.
.Lloc_0029bc:
    add sp, sp, #20
    mov r0, #0
    pop {r4, r5, pc}

@ File offset 0x29c8.
.type sub_0029c8, %function
sub_0029c8:
    push {r3, r4, r5, lr}
    mov r4, r0
    ldrh r0, [r0, #140]
    cmp r0, #0
    beq .Lloc_002a44
    cmp r0, #1
    mov r5, #0
    beq .Lloc_002a88
    cmp r0, #2
    bne .Lloc_002a40
    ldr r0, [r4, #100]
    mov r1, #0
    bl import_veneer_0002f8
    ldr r0, [r4, #84]
    mov r2, #3
    mov r1, #1
    bl import_veneer_0001b8
    mov r2, #0
    ldr r0, [r4, #92]
    mov r1, r2
    bl sub_001fb0
    ldr r0, [r4, #92]
    mov r1, #1
    bl sub_001f90
    ldr r0, [r4, #92]
    mov r1, #1
    bl import_veneer_0002f8
    mov r0, #1
    str r0, [r4, #4]
    strh r5, [r4, #140]

@ File offset 0x2a40.
.Lloc_002a40:
    pop {r3, r4, r5, pc}

@ File offset 0x2a44.
.Lloc_002a44:
    ldr r0, [r4, #84]
    mov r2, #3
    mov r1, #0
    bl import_veneer_0001b8
    ldr r0, [r4, #92]
    mov r1, #0
    bl sub_001f90
    ldr r0, [r4, #100]
    nop {0}
    bl import_veneer_0004d8
    ldr r0, [r4, #100]
    mov r1, #1
    bl import_veneer_0002f8
    ldrh r0, [r4, #140]
    add r0, r0, #1
    strh r0, [r4, #140]
    pop {r3, r4, r5, pc}

@ File offset 0x2a88.
.Lloc_002a88:
    ldr r0, [r4, #100]
    bl import_veneer_0004e0
    cmp r0, #6
    nop {0}
    bne .Lloc_002a40
    ldr r0, [r4, #100]
    bl import_veneer_0004e8
    cmp r0, #4
    nop {0}
    bne .Lloc_002ac4
    mov r3, #0
    ldr r0, .Lliteral_002d84
    mvn r2, #0
    mov r1, r3
    bl import_veneer_000380

@ File offset 0x2ac4.
.Lloc_002ac4:
    ldr r1, [r4, #32]
    ldr r0, [r4, #136]
    ldr r2, [r1, #8]
    cmp r0, r2
    bne .Lloc_002af4
    ldr r0, [r4, #100]
    mov r1, #0
    bl import_veneer_0002f8
    mov r0, #2
    str r0, [r4, #4]
    strh r5, [r4, #140]
    pop {r3, r4, r5, pc}

@ File offset 0x2af4.
.Lloc_002af4:
    ldr r2, [r1, #12]
    cmp r0, r2
    ldrne r2, [r1, #16]
    cmpne r0, r2
    bne .Lloc_002b48
    ldr r0, [r4, #100]
    mov r1, #0
    bl import_veneer_0002f8
    ldr r0, .Lloc_002d88
    ldr r1, .Lloc_002d8c
    mov r2, #3
    ldr r0, [r0]
    str r0, [sp]
    ldr r3, [r1]
    ldr r0, [r4, #96]
    mov r1, #0
    bl import_veneer_0004f0
    mov r0, #1
    str r0, [r4, #4]
    strh r5, [r4, #140]
    pop {r3, r4, r5, pc}

@ File offset 0x2b48.
.Lloc_002b48:
    ldr r2, [r1, #20]
    cmp r0, r2
    bne .Lloc_002be4
    mov r0, #32
    str r0, [r4, #136]
    ldr r0, [r4, #100]
    mov r2, #0
    mov r1, #1
    bl import_veneer_000478
    ldr r0, [r4, #32]
    ldr r1, [r4, #108]
    ldrb r0, [r0]
    cmp r0, #2
    ldrsh r0, [r4, #130]
    beq .Lloc_002bb0
    add r2, r0, r0, lsl #1
    ldr r0, [r4, #92]
    ldr r1, [r1, r2, lsl #2]
    bl sub_001de8
    ldr r2, [r4, #100]
    mov r1, r0
    mov r0, r2
    bl import_veneer_000480

@ File offset 0x2ba4.
.Lloc_002ba4:
    ldr r0, [r4, #100]
    pop {r3, r4, r5, lr}
    b import_veneer_0004d8

@ File offset 0x2bb0.
.Lloc_002bb0:
    add r3, r0, r0, lsl #1
    mov r2, #8
    add r2, r2, r3, lsl #2
    ldr r0, [r4, #92]
    ldrh r1, [r1, r2]
    bl sub_001de8
    ldr r2, [r4, #100]
    mov r1, r0
    mov r0, r2
    bl import_veneer_000480
    nop {0}
    nop {0}
    b .Lloc_002ba4

@ File offset 0x2be4.
.Lloc_002be4:
    cmp r0, #32
    mov r5, #34
    beq .Lloc_002c80
    ldr r2, [r1, #24]
    cmp r0, r2
    ldrne r2, [r1, #28]
    cmpne r0, r2
    beq .Lloc_002d18
    ldr r1, [r1, #32]
    cmp r0, r1
    cmpne r0, #35
    beq .Lloc_002d18
    cmp r0, #33
    beq .Lloc_002d38
    cmp r0, #34
    bne .Lloc_002a40
    ldrd r0, [r4, #116]
    add r1, r1, r0
    str r1, [r4, #116]
    ldr r0, [r4, #92]
    bl sub_001f34
    mov r3, #0
    ldr r0, .Lliteral_002d90
    mvn r2, #0
    mov r1, r3
    bl import_veneer_000380
    mov r0, #35
    str r0, [r4, #136]
    ldr r0, [r4, #100]
    mov r2, #0
    mov r1, #1
    bl import_veneer_000478
    ldr r0, [r4, #100]
    ldr r1, [r4, #136]
    mov r2, #0
    bl import_veneer_000488
    ldr r0, [r4, #100]
    pop {r3, r4, r5, lr}
    b import_veneer_0004d8

@ File offset 0x2c80.
.Lloc_002c80:
    ldrb r0, [r1]
    cmp r0, #0
    bne .Lloc_002d0c
    ldrsh r0, [r4, #130]
    ldr r1, [r4, #108]
    add r0, r0, r0, lsl #1
    ldr r0, [r1, r0, lsl #2]
    cmp r0, #4
    bne .Lloc_002d0c
    ldrsh r0, [r4, #132]
    cmp r0, #10
    blt .Lloc_002d0c
    mov r3, #1
    ldr r0, [r4, #48]
    mov r2, r3
    mov r1, #12
    bl import_veneer_000358
    cmp r0, #0
    nop {0}
    beq .Lloc_002d0c
    mov r0, #26
    bl import_veneer_000370
    mov r0, #33
    str r0, [r4, #136]
    ldr r0, [r4, #100]
    mov r2, #0
    mov r1, #1
    bl import_veneer_000478
    ldr r0, [r4, #100]
    ldr r1, [r4, #136]
    mov r2, #0
    bl import_veneer_000488
    ldr r0, [r4, #100]
    pop {r3, r4, r5, lr}
    b import_veneer_0004d8

@ File offset 0x2d0c.
.Lloc_002d0c:
    ldr r0, [r4, #120]
    cmp r0, #0
    bne .Lloc_002d44

@ File offset 0x2d18.
.Lloc_002d18:
    ldr r0, [r4, #100]
    ldr r1, [r0]
    ldr r1, [r1, #84]
    blx r1
    ldrh r0, [r4, #140]
    add r0, r0, #1
    strh r0, [r4, #140]
    pop {r3, r4, r5, pc}

@ File offset 0x2d38.
.Lloc_002d38:
    ldr r0, [r4, #120]
    cmp r0, #0
    beq .Lloc_002d18

@ File offset 0x2d44.
.Lloc_002d44:
    str r5, [r4, #136]
    ldr r0, [r4, #100]
    mov r2, #0
    mov r1, #1
    bl import_veneer_000478
    ldr r0, [r4, #92]
    ldr r1, [r4, #136]
    ldr r2, [r4, #120]
    bl sub_000b84
    ldr r2, [r4, #100]
    mov r1, r0
    mov r0, r2
    bl import_veneer_000480
    ldr r0, [r4, #100]
    pop {r3, r4, r5, lr}
    b import_veneer_0004d8

@ File offset 0x2d84.
.Lliteral_002d84:
    .word 0x0005000e

@ Import _ZN3app4tool10MenuWindow19DEFAULT_PUT_Y_UPPERE (VA 0x00598344)
@ File offset 0x2d88.
.Lloc_002d88:
    .fill 0x4, 1, 0x00

@ Import _ZN3app4tool10MenuWindow19DEFAULT_PUT_X_UPPERE (VA 0x00598340)
@ File offset 0x2d8c.
.Lloc_002d8c:
    .fill 0x4, 1, 0x00

@ File offset 0x2d90.
.Lliteral_002d90:
    .word 0x00050022

@ File offset 0x2d94.
.type sub_002d94, %function
sub_002d94:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    mov r8, #4
    ldr r0, [r0, #32]
    ldrb r1, [r0]
    cmp r1, #0
    beq .Lloc_002dd4
    cmp r1, #1
    beq .Lloc_002e6c
    cmp r1, #2
    cmpne r1, #3
    bne .Lloc_002ef0
    ldr r0, [r0, #36]
    cmp r0, #0
    bne .Lloc_002f08
    b .Lloc_002ef4

@ File offset 0x2dd4.
.Lloc_002dd4:
    ldr r0, [r0, #4]
    ldr r1, .Lloc_002f40
    ldrb r0, [r1, r0]
    str r0, [r4, #112]
    ldr r1, [r4, #36]
    add r0, r0, r0, lsl #1
    lsl r0, r0, #2
    ldr r1, [r1, #4]
    bl import_veneer_0004f8
    str r0, [r4, #108]
    ldr r0, [r4, #32]
    ldr r1, .Lloc_002f44
    mov r5, #0
    ldr r0, [r0, #4]
    ldr r7, [r1, r0, lsl #2]
    ldr r0, [r4, #112]
    cmp r0, #0
    bls .Lloc_002e58

@ File offset 0x2e1c.
.Lloc_002e1c:
    add r1, r7, r5, lsl #1
    ldr r0, [r4, #108]
    ldrh r1, [r1]
    add r6, r5, r5, lsl #1
    mov r2, #1
    str r1, [r0, r6, lsl #2]
    ldr r0, [r4, #72]
    bl import_veneer_000470
    ldr r1, [r4, #108]
    add r2, r8, r6, lsl #2
    add r5, r5, #1
    str r0, [r1, r2]
    ldr r0, [r4, #112]
    cmp r0, r5
    bhi .Lloc_002e1c

@ File offset 0x2e58.
.Lloc_002e58:
    ldr r0, [r4, #44]
    bl import_veneer_0003d8
    nop {0}
    nop {0}
    b .Lloc_002eec

@ File offset 0x2e6c.
.Lloc_002e6c:
    ldr r0, [r0, #4]
    ldr r1, .Lloc_002f48
    ldrb r0, [r1, r0]
    str r0, [r4, #112]
    ldr r1, [r4, #36]
    add r0, r0, r0, lsl #1
    lsl r0, r0, #2
    ldr r1, [r1, #4]
    bl import_veneer_0004f8
    str r0, [r4, #108]
    ldr r0, [r4, #32]
    ldr r1, .Lloc_002f4c
    ldr r0, [r0, #4]
    ldr r0, [r1, r0, lsl #2]
    ldr r1, [r4, #112]
    cmp r1, #0
    movne r3, #0
    addne r2, r0, #2
    beq .Lloc_002ee4

@ File offset 0x2eb8.
.Lloc_002eb8:
    ldr r6, [r4, #108]
    ldrh r5, [r0], #4
    add ip, r3, r3, lsl #1
    subs r1, r1, #1
    add r7, r8, ip, lsl #2
    str r5, [r6, ip, lsl #2]
    ldr ip, [r4, #108]
    ldrh r5, [r2], #4
    add r3, r3, #1
    str r5, [ip, r7]
    bne .Lloc_002eb8

@ File offset 0x2ee4.
.Lloc_002ee4:
    ldr r0, [r4, #44]
    bl import_veneer_0003f0

@ File offset 0x2eec.
.Lloc_002eec:
    str r0, [r4, #116]

@ File offset 0x2ef0.
.Lloc_002ef0:
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x2ef4.
.Lloc_002ef4:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000500

@ File offset 0x2f08.
.Lloc_002f08:
    ldrd r0, [r4, #32]
    ldr r2, [r0, #4]
    ldr r0, [r0, #36]
    str r2, [sp]
    ldr r3, [r1, #4]
    ldr r2, [r0]
    add r1, r4, #108
    ldr ip, [r2]
    add r2, r4, #112
    blx ip
    ldr r0, [r4, #52]
    bl import_veneer_000400
    str r0, [r4, #116]
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x2f40.
.Lloc_002f40:
    .fill 0x4, 1, 0x00

@ File offset 0x2f44.
.Lloc_002f44:
    .fill 0x4, 1, 0x00

@ File offset 0x2f48.
.Lloc_002f48:
    .fill 0x4, 1, 0x00

@ File offset 0x2f4c.
.Lloc_002f4c:
    .fill 0x4, 1, 0x00

@ File offset 0x2f50.
.type sub_002f50, %function
sub_002f50:
    push {r3, r4, r5, lr}
    mov r4, r0
    ldrh r0, [r0, #140]
    mov r5, #4
    cmp r0, #5
    ldrcc pc, [pc, r0, lsl #2]
    b sub_002fd4

@ File offset 0x2f6c.
.Lloc_002f6c:
    .fill 0x4, 1, 0x00

@ File offset 0x2f70.
.Lloc_002f70:
    .fill 0x4, 1, 0x00

@ File offset 0x2f74.
.Lloc_002f74:
    .fill 0x4, 1, 0x00

@ File offset 0x2f78.
.Lloc_002f78:
    .fill 0x4, 1, 0x00

@ File offset 0x2f7c.
.Lloc_002f7c:
    .fill 0x4, 1, 0x00

@ File offset 0x2f80.
.type sub_002f80, %function
sub_002f80:
    ldrsh r0, [r4, #130]
    ldr r1, [r4, #108]
    ldrsh r2, [r4, #132]
    add r3, r0, r0, lsl #1
    ldr r0, [r4, #92]
    add r3, r5, r3, lsl #2
    ldr r1, [r1, r3]
    bl sub_000930
    mov r0, #1
    nop {0}
    b .Lloc_002fd0

@ File offset 0x2fac.
.type sub_002fac, %function
sub_002fac:
    ldr r0, [r4, #92]
    bl sub_001da4
    cmp r0, #0
    nop {0}
    beq sub_002fd4
    ldr r0, [r4, #92]
    mov r1, #1
    bl import_veneer_0002f8
    mov r0, #2

@ File offset 0x2fd0.
.Lloc_002fd0:
    strh r0, [r4, #140]

@ File offset 0x2fd4.
.type sub_002fd4, %function
sub_002fd4:
    pop {r3, r4, r5, pc}

@ File offset 0x2fd8.
.type sub_002fd8, %function
sub_002fd8:
    ldr r0, [r4, #92]
    bl sub_001da4
    cmp r0, #0
    nop {0}
    beq sub_002fd4
    ldrsh r1, [r4, #130]
    ldr r0, [r4, #108]
    ldrsh r3, [r4, #132]
    add r1, r1, r1, lsl #1
    cmp r3, #1
    add r2, r5, r1, lsl #2
    ldr r2, [r0, r2]
    mul r2, r2, r3
    str r2, [sp]
    ldr r2, [r0, r1, lsl #2]
    ldr ip, [r4, #32]
    ldr r0, [r4, #92]
    beq .Lloc_003048
    ldr r1, [ip, #16]
    bl sub_001c50
    mov r2, r0
    ldr r0, [r4, #32]
    mov r3, #0
    ldr r1, [r0, #16]
    add sp, sp, #4
    mov r0, r4
    pop {r4, r5, lr}
    b sub_001ec4

@ File offset 0x3048.
.Lloc_003048:
    ldr r1, [ip, #12]
    bl sub_001c50
    mov r2, r0
    ldr r0, [r4, #32]
    mov r3, #0
    ldr r1, [r0, #12]
    add sp, sp, #4
    mov r0, r4
    pop {r4, r5, lr}
    b sub_001ec4

@ File offset 0x3070.
.type sub_003070, %function
sub_003070:
    ldr r0, [r4, #92]
    bl sub_001da4
    cmp r0, #0
    nop {0}
    beq sub_002fd4
    ldr r0, [r4, #100]
    ldr r1, [r0]
    ldr r1, [r1, #84]
    blx r1
    ldr r0, [r4, #84]
    mov r2, #3
    mov r1, #1
    bl import_veneer_0001b8
    mov r2, #0
    ldr r0, [r4, #92]
    mov r1, r2
    bl sub_001fb0
    ldr r0, [r4, #92]
    mov r1, #1
    bl sub_001f90
    ldr r0, [r4, #92]
    mov r1, #1
    bl import_veneer_0002f8
    mov r0, #1
    mov r1, #0
    str r0, [r4, #4]
    strh r1, [r4, #140]
    pop {r3, r4, r5, pc}

@ File offset 0x30e0.
.type sub_0030e0, %function
sub_0030e0:
    add r0, r0, #32
    stm r0, {r1, r2, r3}
    bx lr

@ File offset 0x30ec.
.type sub_0030ec, %function
sub_0030ec:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #96]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_003134
    bl import_veneer_000508
    cmp r0, #0
    beq .Lloc_003348
    ldr r0, [r4, #96]
    bl import_veneer_000510
    ldr r0, [r4, #96]
    cmp r0, #0
    beq .Lloc_003134
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #96]

@ File offset 0x3134.
.Lloc_003134:
    ldr r0, [r4, #100]
    cmp r0, #0
    beq .Lloc_003174
    bl import_veneer_000518
    ldr r0, [r4, #100]
    nop {0}
    bl import_veneer_000510
    ldr r0, [r4, #100]
    cmp r0, #0
    beq .Lloc_00316c
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #100]

@ File offset 0x316c.
.Lloc_00316c:
    ldr r0, [r4, #104]
    bl import_veneer_000520

@ File offset 0x3174.
.Lloc_003174:
    ldr r0, [r4, #92]
    cmp r0, #0
    beq .Lloc_0031b4
    bl sub_000d88
    cmp r0, #0
    nop {0}
    beq .Lloc_003348
    ldr r0, [r4, #92]
    bl sub_000d10
    ldr r0, [r4, #92]
    cmp r0, #0
    beq .Lloc_0031b4
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #92]

@ File offset 0x31b4.
.Lloc_0031b4:
    ldr r0, [r4, #84]
    cmp r0, #0
    beq .Lloc_0031f4
    bl import_veneer_000528
    cmp r0, #0
    nop {0}
    beq .Lloc_003348
    ldr r0, [r4, #84]
    bl import_veneer_000530
    ldr r0, [r4, #84]
    cmp r0, #0
    beq .Lloc_0031f4
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #84]

@ File offset 0x31f4.
.Lloc_0031f4:
    ldr r0, [r4, #80]
    cmp r0, #0
    beq .Lloc_003278
    bl import_veneer_000538
    cmp r0, #0
    nop {0}
    beq .Lloc_00334c
    ldrh r0, [r4, #142]
    cmp r0, #0
    beq .Lloc_003228
    cmp r0, #1
    beq .Lloc_003244
    b .Lloc_00334c

@ File offset 0x3228.
.Lloc_003228:
    ldr r0, [r4, #36]
    ldr r1, [r0, #4]
    ldr r0, [r4, #80]
    bl import_veneer_000540
    ldrh r0, [r4, #142]
    add r0, r0, #1
    strh r0, [r4, #142]

@ File offset 0x3244.
.Lloc_003244:
    ldr r0, [r4, #80]
    bl import_veneer_000548
    cmp r0, #0
    nop {0}
    beq .Lloc_00334c
    ldr r0, [r4, #80]
    cmp r0, #0
    beq .Lloc_003274
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #80]

@ File offset 0x3274.
.Lloc_003274:
    strh r5, [r4, #142]

@ File offset 0x3278.
.Lloc_003278:
    ldr r0, [r4, #72]
    cmp r0, #0
    beq .Lloc_0032e8
    ldrh r1, [r4, #142]
    cmp r1, #0
    beq .Lloc_00329c
    cmp r1, #1
    beq .Lloc_0032b4
    b .Lloc_00334c

@ File offset 0x329c.
.Lloc_00329c:
    ldr r1, [r4, #36]
    ldr r1, [r1, #4]
    bl import_veneer_000550
    ldrh r0, [r4, #142]
    add r0, r0, #1
    strh r0, [r4, #142]

@ File offset 0x32b4.
.Lloc_0032b4:
    ldr r0, [r4, #72]
    bl import_veneer_000558
    cmp r0, #0
    nop {0}
    beq .Lloc_00334c
    ldr r0, [r4, #72]
    cmp r0, #0
    beq .Lloc_0032e4
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #72]

@ File offset 0x32e4.
.Lloc_0032e4:
    strh r5, [r4, #142]

@ File offset 0x32e8.
.Lloc_0032e8:
    mov r0, r4
    bl sub_002550
    ldr r0, [r4, #108]
    cmp r0, #0
    beq .Lloc_003304
    bl import_veneer_000560
    str r5, [r4, #108]

@ File offset 0x3304.
.Lloc_003304:
    ldr r0, [r4, #68]
    cmp r0, #0
    beq .Lloc_003324
    bl import_veneer_000568
    nop {0}
    nop {0}
    bl import_veneer_000268
    str r5, [r4, #68]

@ File offset 0x3324.
.Lloc_003324:
    ldr r0, [r4, #76]
    bl import_veneer_000520
    ldr r0, [r4, #64]
    nop {0}
    bl import_veneer_000520
    ldr r0, [r4, #60]
    nop {0}
    bl import_veneer_000520
    mov r0, #2

@ File offset 0x3348.
.Lloc_003348:
    pop {r4, r5, r6, pc}

@ File offset 0x334c.
.Lloc_00334c:
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x3354.
.type sub_003354, %function
sub_003354:
#ifdef CRO_USE_CPP
    cpp_body shop_forward_present_member_at_003354, 0x14
    .set .Lloc_003364, sub_003354 + 0x10
#else
    ldr r0, [r0, #92]
    cmp r0, #0
    beq .Lloc_003364
    b import_veneer_000570

@ File offset 0x3364.
.Lloc_003364:
    bx lr
#endif

@ File offset 0x3368.
.type sub_003368, %function
sub_003368:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    sub sp, sp, #24
    mov r6, #1
    cmp r0, #9
    mov r5, #0
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_003944

@ File offset 0x338c.
.Lloc_00338c:
    .fill 0x4, 1, 0x00

@ File offset 0x3390.
.Lloc_003390:
    .fill 0x4, 1, 0x00

@ File offset 0x3394.
.Lloc_003394:
    .fill 0x4, 1, 0x00

@ File offset 0x3398.
.Lloc_003398:
    .fill 0x4, 1, 0x00

@ File offset 0x339c.
.Lloc_00339c:
    .fill 0x4, 1, 0x00

@ File offset 0x33a0.
.Lloc_0033a0:
    .fill 0x4, 1, 0x00

@ File offset 0x33a4.
.Lloc_0033a4:
    .fill 0x4, 1, 0x00

@ File offset 0x33a8.
.Lloc_0033a8:
    .fill 0x4, 1, 0x00

@ File offset 0x33ac.
.Lloc_0033ac:
    .fill 0x4, 1, 0x00

@ File offset 0x33b0.
.type sub_0033b0, %function
sub_0033b0:
    nop {0}
    bl import_veneer_000338
    ldr r0, [r0, #36]
    ldr r1, [r0, #264]
    cmp r1, #0
    ldreq r1, [r0, #4]
    addeq r1, r1, #12288
    addeq r1, r1, #1680
    addne r1, r0, #4096
    addne r1, r1, #404
    str r1, [r4, #44]
    ldr r1, [r0, #4]
    add r1, r1, #8
    str r1, [r4, #48]
    ldr r1, [r0, #4]
    add r1, r1, #319488
    add r1, r1, #3872
    str r1, [r4, #52]
    ldr r0, [r0, #4]
    add r0, r0, #4096
    add r0, r0, #1424
    str r0, [r4, #56]
    ldr r0, [r4, #4]
    add r0, r0, #1
    str r0, [r4, #4]

@ File offset 0x3414.
.type sub_003414, %function
sub_003414:
    ldrh r0, [r4, #142]
    cmp r0, #0
    beq .Lloc_00342c
    cmp r0, #1
    bne .Lloc_003944
    b .Lloc_00348c

@ File offset 0x342c.
.Lloc_00342c:
    ldr r0, [r4, #32]
    ldrb r0, [r0]
    cmp r0, #3
    streq r5, [r4, #72]
    beq .Lloc_0034a0
    ldr r0, [r4, #36]
    ldr r1, [r0, #8]
    mov r0, #16
    bl import_veneer_000218
    cmp r0, #0
    nop {0}
    beq .Lloc_003470
    ldr r1, [r4, #36]
    mov r3, #0
    mov r2, #32
    ldr r1, [r1, #4]
    bl import_veneer_000578

@ File offset 0x3470.
.Lloc_003470:
    str r0, [r4, #72]
    ldr r1, [r4, #36]
    ldr r1, [r1, #4]
    bl import_veneer_000580
    ldrh r0, [r4, #142]
    add r0, r0, #1
    strh r0, [r4, #142]

@ File offset 0x348c.
.Lloc_00348c:
    ldr r0, [r4, #72]
    bl import_veneer_000588
    cmp r0, #0
    strhne r5, [r4, #142]
    beq .Lloc_003944

@ File offset 0x34a0.
.Lloc_0034a0:
    ldr r0, [r4, #4]
    add r0, r0, #1
    str r0, [r4, #4]

@ File offset 0x34ac.
.type sub_0034ac, %function
sub_0034ac:
    ldrh r0, [r4, #142]
    cmp r0, #0
    beq .Lloc_0034f0
    cmp r0, #1
    beq .Lloc_003514
    cmp r0, #2
    beq .Lloc_003568
    cmp r0, #3
    beq .Lloc_003598
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000500
    nop {0}
    nop {0}
    b .Lloc_003944

@ File offset 0x34f0.
.Lloc_0034f0:
    ldr r0, [r4, #36]
    mov r3, #255
    mov r2, #0
    ldr r1, [r0, #4]
    mov r0, #222
    bl import_veneer_0003a8
    ldrh r0, [r4, #142]
    add r0, r0, #1
    strh r0, [r4, #142]

@ File offset 0x3514.
.Lloc_003514:
    mov r0, #222
    bl import_veneer_0003b0
    cmp r0, #0
    nop {0}
    beq .Lloc_003944
    ldr r0, [r4, #36]
    mov r2, #128
    add r3, sp, #8
    str r2, [sp, #4]
    mov r1, #255
    stm r3, {r1, r5}
    add r2, r4, #60
    str r5, [sp, #16]
    str r6, [sp]
    ldr r3, [r0, #8]
    mov r1, #0
    mov r0, #222
    bl import_veneer_0003b8
    ldrh r0, [r4, #142]
    add r0, r0, #1
    strh r0, [r4, #142]

@ File offset 0x3568.
.Lloc_003568:
    add r0, r4, #60
    bl import_veneer_0003c0
    cmp r0, #0
    nop {0}
    beq .Lloc_003944
    ldr r0, [r4, #36]
    ldr r1, [r0, #4]
    mov r0, #222
    bl import_veneer_0003c8
    ldrh r0, [r4, #142]
    add r0, r0, #1
    strh r0, [r4, #142]

@ File offset 0x3598.
.Lloc_003598:
    mov r0, #222
    bl import_veneer_0003d0
    cmp r0, #0
    nop {0}
    beq .Lloc_003944
    strh r5, [r4, #142]
    ldr r0, [r4, #4]
    add r0, r0, #1
    str r0, [r4, #4]

@ File offset 0x35bc.
.type sub_0035bc, %function
sub_0035bc:
    mov r0, r4
    bl sub_00187c
    cmp r0, #0
    nop {0}
    beq .Lloc_003944
    ldr r0, [r4, #4]
    add r0, r0, #1
    str r0, [r4, #4]

@ File offset 0x35dc.
.type sub_0035dc, %function
sub_0035dc:
    ldrh r0, [r4, #142]
    cmp r0, #0
    beq .Lloc_0035f4
    cmp r0, #1
    bne .Lloc_003944
    b .Lloc_00365c

@ File offset 0x35f4.
.Lloc_0035f4:
    ldr r0, [r4, #32]
    ldrb r0, [r0]
    cmp r0, #3
    streq r5, [r4, #68]
    beq .Lloc_003670
    cmp r0, #2
    ldr r0, [r4, #36]
    ldr r1, [r0, #4]
    mov r0, #28
    beq .Lloc_003694
    bl import_veneer_000218
    cmp r0, #0
    nop {0}
    beq .Lloc_00363c
    ldr r1, [r4, #36]
    mov r2, #3
    ldr r1, [r1, #8]

@ File offset 0x3638.
.Lloc_003638:
    bl import_veneer_000590

@ File offset 0x363c.
.Lloc_00363c:
    str r0, [r4, #68]
    ldr r0, [r4, #36]
    ldr r1, [r0, #8]
    ldr r0, [r4, #68]
    bl import_veneer_000598
    ldrh r0, [r4, #142]
    add r0, r0, #1
    strh r0, [r4, #142]

@ File offset 0x365c.
.Lloc_00365c:
    ldr r0, [r4, #68]
    bl import_veneer_0005a0
    cmp r0, #0
    strhne r5, [r4, #142]
    beq .Lloc_003944

@ File offset 0x3670.
.Lloc_003670:
    ldr r0, [r4, #4]
    add r0, r0, #1
    str r0, [r4, #4]

@ File offset 0x367c.
.type sub_00367c, %function
sub_00367c:
    ldrh r0, [r4, #142]
    cmp r0, #0
    beq .Lloc_0036b8
    cmp r0, #1
    bne .Lloc_003944
    b .Lloc_003728

@ File offset 0x3694.
.Lloc_003694:
    nop {0}
    bl import_veneer_000218
    cmp r0, #0
    nop {0}
    beq .Lloc_00363c
    ldr r1, [r4, #36]
    mov r2, #1
    ldr r1, [r1, #8]
    b .Lloc_003638

@ File offset 0x36b8.
.Lloc_0036b8:
    ldr r0, [r4, #32]
    ldrb r0, [r0]
    cmp r0, #3
    streq r5, [r4, #80]
    beq .Lloc_00373c
    ldr r0, [r4, #36]
    ldr r1, [r0, #8]
    mov r0, #20
    bl import_veneer_000218
    movs ip, r0
    nop {0}
    beq .Lloc_003700
    ldr r0, [r4, #36]
    mov r3, #1
    add r0, r0, #4
    ldm r0, {r1, r2}
    mov r0, ip
    bl import_veneer_0005a8

@ File offset 0x3700.
.Lloc_003700:
    mov r1, #0
    str r0, [r4, #80]
    bl import_veneer_0005b0
    ldr r0, [r4, #36]
    ldr r1, [r0, #4]
    ldr r0, [r4, #80]
    bl import_veneer_0005b8
    ldrh r0, [r4, #142]
    add r0, r0, #1
    strh r0, [r4, #142]

@ File offset 0x3728.
.Lloc_003728:
    ldr r0, [r4, #80]
    bl import_veneer_0005c0
    cmp r0, #0
    strhne r5, [r4, #142]
    beq .Lloc_003944

@ File offset 0x373c.
.Lloc_00373c:
    ldr r0, [r4, #4]
    add r0, r0, #1
    str r0, [r4, #4]

@ File offset 0x3748.
.type sub_003748, %function
sub_003748:
    ldrh r0, [r4, #142]
    cmp r0, #0
    beq .Lloc_003760
    cmp r0, #1
    bne .Lloc_003944
    b .Lloc_003798

@ File offset 0x3760.
.Lloc_003760:
    ldr r0, [r4, #36]
    ldr r1, [r0, #8]
    mov r0, #36
    bl import_veneer_000218
    cmp r0, #0
    nop {0}
    beq .Lloc_003788
    ldr r1, [r4, #36]
    add r2, r4, #88
    bl import_veneer_0005c8

@ File offset 0x3788.
.Lloc_003788:
    ldrh r2, [r4, #142]
    str r0, [r4, #84]
    add r0, r2, #1
    strh r0, [r4, #142]

@ File offset 0x3798.
.Lloc_003798:
    ldr r0, [r4, #84]
    bl import_veneer_0005d0
    cmp r0, #0
    nop {0}
    beq .Lloc_003944
    strh r5, [r4, #142]
    ldr r0, [r4, #4]
    add r0, r0, #1
    str r0, [r4, #4]

@ File offset 0x37bc.
.type sub_0037bc, %function
sub_0037bc:
    mov r0, r4
    bl sub_002d94
    ldr r0, [r4, #112]
    strh r5, [r4, #124]
    strh r5, [r4, #126]
    cmp r0, #7
    subcs r0, r0, #6
    strhcc r5, [r4, #128]
    strhcs r0, [r4, #128]
    ldr r0, [r4, #36]
    ldr r1, [r0, #8]
    mov r0, #220
    bl import_veneer_000218
    cmp r0, #0
    nop {0}
    beq .Lloc_003814
    ldr r1, [r4, #84]
    str r1, [sp]
    ldr r1, [r4, #32]
    ldrb r1, [r1]
    ldrd r2, [r4, #36]
    bl sub_00144c

@ File offset 0x3814.
.Lloc_003814:
    str r0, [r4, #92]
    ldr r1, [r4, #80]
    str r1, [sp]
    add r1, r4, #108
    ldr r3, [r4, #72]
    ldm r1, {r1, r2}
    bl sub_001438
    ldr r0, [r4, #92]
    ldr r1, [r4, #76]
    bl sub_000cd4
    ldrsh r0, [r4, #128]
    add r1, r4, #60
    str r0, [sp]
    ldm r1, {r1, r2, r3}
    ldr r0, [r4, #92]
    bl sub_000ea0
    ldr r0, [r4, #92]
    ldr r1, [r4, #116]
    bl sub_001f34
    ldr r0, [r4, #32]
    ldrb r0, [r0]
    cmp r0, #3
    ldreq r0, [r4, #92]
    bleq sub_000b50
    ldr r0, [r4, #92]
    add r1, r4, #24
    str r1, [r0, #160]
    ldr r0, [r4, #4]
    add r0, r0, #1
    str r0, [r4, #4]

@ File offset 0x388c.
.type sub_00388c, %function
sub_00388c:
    mov r0, r4
    bl sub_002840
    cmp r0, #0
    nop {0}
    beq .Lloc_003944
    ldr r0, [r4, #36]
    ldr r1, [r0, #8]
    mov r0, #348
    bl import_veneer_000218
    cmp r0, #0
    nop {0}
    beq .Lloc_0038d0
    add r1, r4, #36
    str r5, [sp]
    ldm r1, {r1, r2}
    ldr r3, [r4, #88]
    bl import_veneer_0005d8

@ File offset 0x38d0.
.Lloc_0038d0:
    str r0, [r4, #96]
    ldr r0, [r4, #92]
    bl sub_001404
    str r5, [sp]
    ldr ip, [r4, #96]
    mov r3, #0
    mov r1, r0
    mov r2, r3
    mov r0, ip
    bl import_veneer_0005e0
    ldr r0, [r4, #92]
    nop {0}
    bl sub_0013d0
    str r5, [sp]
    ldr ip, [r4, #96]
    mov r1, r0
    mov r3, #0
    mov r2, #1
    mov r0, ip
    bl import_veneer_0005e0
    ldr r0, [r4, #96]
    add r1, r4, #28
    bl import_veneer_0005e8
    ldrd r0, [r4, #92]
    nop {0}
    bl import_veneer_0004d0
    add sp, sp, #24
    mov r0, #2
    pop {r4, r5, r6, pc}

@ File offset 0x3944.
.Lloc_003944:
    add sp, sp, #24
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x3950.
.type sub_003950, %function
sub_003950:
    sub r0, r0, #24
    mov r0, r0

@ File offset 0x3958.
.type sub_003958, %function
sub_003958:
    push {r3, r4, r5, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    cmp r0, #1
    beq .Lloc_0039a8
    cmp r0, #2
    bne .Lloc_003a04
    cmp r1, #10
    ldrcc pc, [pc, r1, lsl #2]
    b .Lloc_003a04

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
.Lloc_003998:
    .fill 0x4, 1, 0x00

@ File offset 0x399c.
.Lloc_00399c:
    .fill 0x4, 1, 0x00

@ File offset 0x39a0.
.Lloc_0039a0:
    .fill 0x4, 1, 0x00

@ File offset 0x39a4.
.Lloc_0039a4:
    .fill 0x4, 1, 0x00

@ File offset 0x39a8.
.Lloc_0039a8:
    cmp r1, #10
    ldrcc pc, [pc, r1, lsl #2]
    b .Lloc_003a04

@ File offset 0x39b4.
.Lloc_0039b4:
    .fill 0x4, 1, 0x00

@ File offset 0x39b8.
.Lloc_0039b8:
    .fill 0x4, 1, 0x00

@ File offset 0x39bc.
.Lloc_0039bc:
    .fill 0x4, 1, 0x00

@ File offset 0x39c0.
.Lloc_0039c0:
    .fill 0x4, 1, 0x00

@ File offset 0x39c4.
.Lloc_0039c4:
    .fill 0x4, 1, 0x00

@ File offset 0x39c8.
.Lloc_0039c8:
    .fill 0x4, 1, 0x00

@ File offset 0x39cc.
.Lloc_0039cc:
    .fill 0x4, 1, 0x00

@ File offset 0x39d0.
.Lloc_0039d0:
    .fill 0x4, 1, 0x00

@ File offset 0x39d4.
.Lloc_0039d4:
    .fill 0x4, 1, 0x00

@ File offset 0x39d8.
.Lloc_0039d8:
    .fill 0x4, 1, 0x00

@ File offset 0x39dc.
.type sub_0039dc, %function
sub_0039dc:
    mov r0, #4
    mov r1, #0
    str r0, [r4, #4]
    mov r3, r1
    mvn r2, #0
    add r0, r0, #327680
    strh r1, [r4, #140]
    bl import_veneer_000380
    ldr r0, [r4, #112]
    strh r0, [r4, #130]

@ File offset 0x3a04.
.Lloc_003a04:
    pop {r3, r4, r5, pc}

@ File offset 0x3a08.
.type sub_003a08, %function
sub_003a08:
    ldrh r0, [r4, #124]
    ldrh r3, [r4, #126]
    ldr r1, [r4, #112]
    mov r2, #1
    add r0, r0, r3
    strh r2, [r4, #132]
    sxth r0, r0
    cmp r0, r1
    strh r0, [r4, #130]
    bne .Lloc_003a44
    mov r0, #4
    mov r1, #0
    str r0, [r4, #4]
    strh r1, [r4, #140]
    b .Lloc_003abc

@ File offset 0x3a44.
.Lloc_003a44:
    mov r0, r4
    bl sub_00265c
    cmp r0, #1
    nop {0}
    beq .Lloc_003ad8
    cmp r0, #2
    beq .Lloc_003afc
    cmp r0, #3
    beq .Lloc_003b20
    ldrh r0, [r4, #134]
    cmp r0, #1
    ldrsh r0, [r4, #130]
    beq .Lloc_003b44
    ldr r1, [r4, #32]
    ldr r2, [r4, #108]
    add r3, r0, r0, lsl #1
    ldr r0, [r4, #92]
    ldr r1, [r1, #8]
    ldr r2, [r2, r3, lsl #2]
    bl sub_000d3c
    ldr r1, [r4, #32]
    mov r2, r0
    mov r3, #0
    mov r0, r4
    ldr r1, [r1, #8]
    bl sub_001ec4

@ File offset 0x3aac.
.Lloc_003aac:
    ldrsh r2, [r4, #124]
    ldr r0, [r4, #92]
    mov r1, #1
    bl sub_001fb0

@ File offset 0x3abc.
.Lloc_003abc:
    add sp, sp, #4
    mov r3, #0
    pop {r4, r5, lr}
    mvn r2, #0
    ldr r0, .Lliteral_003d3c
    mov r1, r3
    b import_veneer_000380

@ File offset 0x3ad8.
.Lloc_003ad8:
    ldr r0, [r4, #32]
    mov r3, #1
    mov r2, #0
    ldr r1, [r0, #24]
    mov r0, r4
    bl sub_001ec4
    nop {0}
    nop {0}
    b .Lloc_003aac

@ File offset 0x3afc.
.Lloc_003afc:
    ldr r0, [r4, #32]
    mov r3, #1
    mov r2, #0
    ldr r1, [r0, #28]
    mov r0, r4
    bl sub_001ec4
    nop {0}
    nop {0}
    b .Lloc_003aac

@ File offset 0x3b20.
.Lloc_003b20:
    ldr r0, [r4, #32]
    mov r3, #1
    mov r2, #0
    ldr r1, [r0, #32]
    mov r0, r4
    bl sub_001ec4
    nop {0}
    nop {0}
    b .Lloc_003aac

@ File offset 0x3b44.
.Lloc_003b44:
    ldr r1, [r4, #108]
    add r0, r0, r0, lsl #1
    mov r2, #4
    add r2, r2, r0, lsl #2
    ldrsh r3, [r4, #132]
    ldr r2, [r1, r2]
    mul r2, r2, r3
    str r2, [sp]
    ldr ip, [r4, #32]
    ldr r2, [r1, r0, lsl #2]
    ldr r0, [r4, #92]
    ldr r1, [ip, #12]
    bl sub_001c50
    mov r2, r0
    ldr r0, [r4, #32]
    mov r3, #0
    ldr r1, [r0, #12]
    mov r0, r4
    bl sub_001ec4
    nop {0}
    nop {0}
    b .Lloc_003aac

@ File offset 0x3b9c.
.type sub_003b9c, %function
sub_003b9c:
    mov r0, r4
    pop {r3, r4, r5, lr}
    mov r2, #0
    mvn r1, #0
    b .Lloc_001ac4

@ File offset 0x3bb0.
.type sub_003bb0, %function
sub_003bb0:
    mov r0, r4
    pop {r3, r4, r5, lr}
    mov r2, #0
    mov r1, #1
    b .Lloc_001ac4

@ File offset 0x3bc4.
.type sub_003bc4, %function
sub_003bc4:
    mov r0, r4
    pop {r3, r4, r5, lr}
    mov r2, #0
    mvn r1, #6
    b .Lloc_001ac4

@ File offset 0x3bd8.
.type sub_003bd8, %function
sub_003bd8:
    mov r0, r4
    pop {r3, r4, r5, lr}
    mov r2, #0
    mov r1, #7
    b .Lloc_001ac4

@ File offset 0x3bec.
.type sub_003bec, %function
sub_003bec:
    mov r0, r4
    pop {r3, r4, r5, lr}
    mov r2, #1
    mvn r1, #0
    b .Lloc_001ac4

@ File offset 0x3c00.
.type sub_003c00, %function
sub_003c00:
    mov r0, r4
    pop {r3, r4, r5, lr}
    mov r2, #1
    mov r1, r2
    b .Lloc_001ac4

@ File offset 0x3c14.
.type sub_003c14, %function
sub_003c14:
    mov r0, r4
    pop {r3, r4, r5, lr}
    mov r2, #1
    mvn r1, #6
    b .Lloc_001ac4

@ File offset 0x3c28.
.type sub_003c28, %function
sub_003c28:
    mov r0, r4
    pop {r3, r4, r5, lr}
    mov r2, #1
    mov r1, #7
    b .Lloc_001ac4

@ File offset 0x3c3c.
.type sub_003c3c, %function
sub_003c3c:
    ldr r0, [r4, #92]
    mov r1, #0
    bl import_veneer_0002f8
    ldr r0, [r4, #92]
    nop {0}
    bl sub_001aa0
    mov r0, #4
    strh r0, [r4, #140]
    add sp, sp, #4
    mov r3, #0
    pop {r4, r5, lr}
    mvn r2, #0
    mov r1, r3
    add r0, r0, #327680
    b import_veneer_000380

@ File offset 0x3c78.
.type sub_003c78, %function
sub_003c78:
    ldr r0, [r4, #92]
    mov r1, #0
    bl import_veneer_0002f8
    ldr r0, [r4, #92]
    nop {0}
    bl sub_001aa0
    mov r0, #3
    strh r0, [r4, #140]
    b .Lloc_003abc

@ File offset 0x3c9c.
.type sub_003c9c, %function
sub_003c9c:
    mov r0, r4
    pop {r3, r4, r5, lr}
    mov r2, #0
    mov r1, #1
    b .Lloc_0019f0

@ File offset 0x3cb0.
.type sub_003cb0, %function
sub_003cb0:
    mov r0, r4
    pop {r3, r4, r5, lr}
    mov r2, #0
    mvn r1, #0
    b .Lloc_0019f0

@ File offset 0x3cc4.
.type sub_003cc4, %function
sub_003cc4:
    mov r0, r4
    pop {r3, r4, r5, lr}
    mov r2, #0
    mvn r1, #9
    b .Lloc_0019f0

@ File offset 0x3cd8.
.type sub_003cd8, %function
sub_003cd8:
    mov r0, r4
    pop {r3, r4, r5, lr}
    mov r2, #0
    mov r1, #10
    b .Lloc_0019f0

@ File offset 0x3cec.
.type sub_003cec, %function
sub_003cec:
    mov r0, r4
    pop {r3, r4, r5, lr}
    mov r2, #1
    mov r1, r2
    b .Lloc_0019f0

@ File offset 0x3d00.
.type sub_003d00, %function
sub_003d00:
    mov r0, r4
    pop {r3, r4, r5, lr}
    mov r2, #1
    mvn r1, #0
    b .Lloc_0019f0

@ File offset 0x3d14.
.type sub_003d14, %function
sub_003d14:
    mov r0, r4
    pop {r3, r4, r5, lr}
    mov r2, #1
    mvn r1, #9
    b .Lloc_0019f0

@ File offset 0x3d28.
.type sub_003d28, %function
sub_003d28:
    mov r0, r4
    pop {r3, r4, r5, lr}
    mov r2, #1
    mov r1, #10
    b .Lloc_0019f0

@ File offset 0x3d3c.
.Lliteral_003d3c:
    .word 0x00050003

@ File offset 0x3d40.
.type sub_003d40, %function
sub_003d40:
    ldr ip, .Lloc_003de8
    mov r1, #0
    str r1, [r0, #4]
    strb r1, [r0, #8]
    add r2, ip, #56
    str r1, [r0, #32]
    add r3, ip, #44
    str r2, [r0, #28]
    str r3, [r0, #24]
    str ip, [r0]
    str r1, [r0, #36]
    str r1, [r0, #40]
    str r1, [r0, #44]
    str r1, [r0, #48]
    str r1, [r0, #52]
    str r1, [r0, #56]
    str r1, [r0, #60]
    str r1, [r0, #64]
    str r1, [r0, #68]
    str r1, [r0, #72]
    str r1, [r0, #76]
    str r1, [r0, #80]
    str r1, [r0, #84]
    str r1, [r0, #88]
    str r1, [r0, #92]
    str r1, [r0, #96]
    str r1, [r0, #100]
    str r1, [r0, #104]
    str r1, [r0, #108]
    str r1, [r0, #112]
    str r1, [r0, #116]
    str r1, [r0, #120]
    strh r1, [r0, #124]
    strh r1, [r0, #126]
    strh r1, [r0, #128]
    strh r1, [r0, #130]
    strh r1, [r0, #132]
    strh r1, [r0, #134]
    str r1, [r0, #136]
    strh r1, [r0, #140]
    strh r1, [r0, #142]
    bx lr

@ File offset 0x3de8.
.Lloc_003de8:
    .fill 0x4, 1, 0x00

@ File offset 0x3dec.
.type sub_003dec, %function
sub_003dec:
#ifdef CRO_USE_CPP
    cpp_body shop_forward_at_003dec, 0x4
#else
    b import_veneer_000268
#endif

@ File offset 0x3df0.
.type sub_003df0, %function
sub_003df0:
#ifdef CRO_USE_CPP
    cpp_body shop_empty_callback_at_003df0, 4
#else
    bx lr
#endif

@ File offset 0x3df4.
.type sub_003df4, %function
sub_003df4:
#ifdef CRO_USE_CPP
    cpp_body shop_return_constant, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x3dfc.
.type sub_003dfc, %function
sub_003dfc:
#ifdef CRO_USE_CPP
    cpp_body shop_return_1_at_003dfc, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x3e04.
.type sub_003e04, %function
sub_003e04:
#ifdef CRO_USE_CPP
    cpp_body shop_return_1_at_003dfc, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x3e0c.
.type sub_003e0c, %function
sub_003e0c:
#ifdef CRO_USE_CPP
    cpp_body shop_return_1_at_003dfc, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x3e14.
.type sub_003e14, %function
sub_003e14:
#ifdef CRO_USE_CPP
    cpp_body shop_empty_callback_at_003df0, 4
#else
    bx lr
#endif

@ File offset 0x3e18.
.type sub_003e18, %function
sub_003e18:
#ifdef CRO_USE_CPP
    cpp_body shop_empty_callback_at_003df0, 4
#else
    bx lr
#endif

@ File offset 0x3e1c.
.type sub_003e1c, %function
sub_003e1c:
#ifdef CRO_USE_CPP
    cpp_body shop_empty_callback_at_003df0, 4
#else
    bx lr
#endif

@ File offset 0x3e20.
.type sub_003e20, %function
sub_003e20:
#ifdef CRO_USE_CPP
    cpp_body shop_empty_callback_at_003df0, 4
#else
    bx lr
#endif

@ File offset 0x3e24.
.type sub_003e24, %function
sub_003e24:
#ifdef CRO_USE_CPP
    cpp_body shop_empty_callback_at_003df0, 4
#else
    bx lr
#endif

@ File offset 0x3e28.
.type sub_003e28, %function
sub_003e28:
#ifdef CRO_USE_CPP
    cpp_body shop_empty_callback_at_003df0, 4
#else
    bx lr
#endif

@ File offset 0x3e2c.
.type sub_003e2c, %function
sub_003e2c:
#ifdef CRO_USE_CPP
    cpp_body shop_empty_callback_at_003df0, 4
#else
    bx lr
#endif

@ File offset 0x3e30.
.type sub_003e30, %function
sub_003e30:
#ifdef CRO_USE_CPP
    cpp_body shop_empty_callback_at_003df0, 4
#else
    bx lr
#endif

@ File offset 0x3e34.
.type sub_003e34, %function
sub_003e34:
#ifdef CRO_USE_CPP
    cpp_body shop_return_0_at_003e34, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x3e3c.
.type sub_003e3c, %function
sub_003e3c:
#ifdef CRO_USE_CPP
    cpp_body shop_initialize_scenegraph_at_003e3c, 0x2c0
    .set .Lloc_003ea0, sub_003e3c + 0x64
    .set .Lloc_003ed0, sub_003e3c + 0x94
    .set .Lloc_003ef8, sub_003e3c + 0xbc
    .set .Lloc_003f4c, sub_003e3c + 0x110
    .set .Lloc_003f7c, sub_003e3c + 0x140
    .set .Lloc_003fa4, sub_003e3c + 0x168
    .set .Lloc_003ff8, sub_003e3c + 0x1bc
    .set .Lloc_004028, sub_003e3c + 0x1ec
    .set .Lloc_004058, sub_003e3c + 0x21c
    .set .Lliteral_004060, sub_003e3c + 0x224
    .set .Lliteral_004064, sub_003e3c + 0x228
    .set .Lloc_004068, sub_003e3c + 0x22c
    .set .Lloc_00406c, sub_003e3c + 0x230
    .set .Lloc_004070, sub_003e3c + 0x234
    .set .Lloc_004074, sub_003e3c + 0x238
    .set .Ldata_004078, sub_003e3c + 0x23c
    .set .Lloc_004088, sub_003e3c + 0x24c
    .set .Lloc_00408c, sub_003e3c + 0x250
    .set .Lloc_004090, sub_003e3c + 0x254
    .set .Lloc_004094, sub_003e3c + 0x258
    .set .Ldata_004098, sub_003e3c + 0x25c
    .set .Lloc_0040b4, sub_003e3c + 0x278
    .set .Lloc_0040b8, sub_003e3c + 0x27c
    .set .Lloc_0040bc, sub_003e3c + 0x280
    .set .Lloc_0040c0, sub_003e3c + 0x284
    .set .Ldata_0040c4, sub_003e3c + 0x288
    .set .Lloc_0040f8, sub_003e3c + 0x2bc
#else
    ldr r0, .Lloc_004068
    vldr s0, .Lliteral_004060
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00406c
    ldr r4, .Lliteral_004064
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003ef8
    ldr r0, .Lloc_00406c
    bl import_veneer_0005f0
    cmp r0, #0
    beq .Lloc_003ef8
    ldr r0, .Lloc_004070
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003ed0
    ldr r0, .Lloc_004070
    bl import_veneer_0005f0
    cmp r0, #0
    beq .Lloc_003ed0
    ldr r1, .Lloc_004074
    add r0, pc, #472  @ .Ldata_004078
    str r4, [r1]

@ File offset 0x3ea0.
.Lloc_003ea0:
    ldr r2, [r1]
    ldr r3, .Lliteral_004064
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003ea0
    ldr r0, .Lloc_004070
    bl import_veneer_0005f8

@ File offset 0x3ed0.
.Lloc_003ed0:
    ldr r0, .Lloc_004074
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000600
    ldr r0, .Lloc_004088
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00406c
    bl import_veneer_0005f8

@ File offset 0x3ef8.
.Lloc_003ef8:
    ldr r0, .Lloc_00408c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003fa4
    ldr r0, .Lloc_00408c
    bl import_veneer_0005f0
    cmp r0, #0
    nop {0}
    beq .Lloc_003fa4
    ldr r0, .Lloc_004090
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003f7c
    ldr r0, .Lloc_004090
    bl import_veneer_0005f0
    cmp r0, #0
    nop {0}
    beq .Lloc_003f7c
    ldr r1, .Lloc_004094
    add r0, pc, #332  @ .Ldata_004098
    str r4, [r1]

@ File offset 0x3f4c.
.Lloc_003f4c:
    ldr r2, [r1]
    ldr r3, .Lliteral_004064
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003f4c
    ldr r0, .Lloc_004090
    bl import_veneer_0005f8

@ File offset 0x3f7c.
.Lloc_003f7c:
    ldr r0, .Lloc_004094
    ldr r1, .Lloc_004088
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000600
    ldr r0, .Lloc_0040b4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00408c
    bl import_veneer_0005f8

@ File offset 0x3fa4.
.Lloc_003fa4:
    ldr r0, .Lloc_0040b8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004058
    ldr r0, .Lloc_0040b8
    bl import_veneer_0005f0
    cmp r0, #0
    nop {0}
    beq .Lloc_004058
    ldr r0, .Lloc_0040bc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004028
    ldr r0, .Lloc_0040bc
    bl import_veneer_0005f0
    cmp r0, #0
    nop {0}
    beq .Lloc_004028
    ldr r1, .Lloc_0040c0
    add r0, pc, #204  @ .Ldata_0040c4
    str r4, [r1]

@ File offset 0x3ff8.
.Lloc_003ff8:
    ldr r2, [r1]
    ldr r3, .Lliteral_004064
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003ff8
    ldr r0, .Lloc_0040bc
    bl import_veneer_0005f8

@ File offset 0x4028.
.Lloc_004028:
    ldr r0, .Lloc_0040c0
    ldr r1, .Lloc_0040b4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000600
    ldr r0, .Lloc_0040f8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0040b8
    pop {r4, lr}
    b import_veneer_0005f8

@ File offset 0x4058.
.Lloc_004058:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x4060.
.Lliteral_004060:
    .word 0x3f32b8c3

@ File offset 0x4064.
.Lliteral_004064:
    .word 0x01000193

@ File offset 0x4068.
.Lloc_004068:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x406c.
.Lloc_00406c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x4070.
.Lloc_004070:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x4074.
.Lloc_004074:
    .fill 0x4, 1, 0x00

@ File offset 0x4078.
.Ldata_004078:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x4088.
.Lloc_004088:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x408c.
.Lloc_00408c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x4090.
.Lloc_004090:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x4094.
.Lloc_004094:
    .fill 0x4, 1, 0x00

@ File offset 0x4098.
.Ldata_004098:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x40b4.
.Lloc_0040b4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x40b8.
.Lloc_0040b8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x40bc.
.Lloc_0040bc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x40c0.
.Lloc_0040c0:
    .fill 0x4, 1, 0x00

@ File offset 0x40c4.
.Ldata_0040c4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x40f8.
.Lloc_0040f8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x40fc.
.type sub_0040fc, %function
sub_0040fc:
#ifdef CRO_USE_CPP
    cpp_body shop_initialize_scenegraph_at_0040fc, 0x2c0
    .set .Lloc_004160, sub_0040fc + 0x64
    .set .Lloc_004190, sub_0040fc + 0x94
    .set .Lloc_0041b8, sub_0040fc + 0xbc
    .set .Lloc_00420c, sub_0040fc + 0x110
    .set .Lloc_00423c, sub_0040fc + 0x140
    .set .Lloc_004264, sub_0040fc + 0x168
    .set .Lloc_0042b8, sub_0040fc + 0x1bc
    .set .Lloc_0042e8, sub_0040fc + 0x1ec
    .set .Lloc_004318, sub_0040fc + 0x21c
    .set .Lliteral_004320, sub_0040fc + 0x224
    .set .Lliteral_004324, sub_0040fc + 0x228
    .set .Lloc_004328, sub_0040fc + 0x22c
    .set .Lloc_00432c, sub_0040fc + 0x230
    .set .Lloc_004330, sub_0040fc + 0x234
    .set .Lloc_004334, sub_0040fc + 0x238
    .set .Ldata_004338, sub_0040fc + 0x23c
    .set .Lloc_004348, sub_0040fc + 0x24c
    .set .Lloc_00434c, sub_0040fc + 0x250
    .set .Lloc_004350, sub_0040fc + 0x254
    .set .Lloc_004354, sub_0040fc + 0x258
    .set .Ldata_004358, sub_0040fc + 0x25c
    .set .Lloc_004374, sub_0040fc + 0x278
    .set .Lloc_004378, sub_0040fc + 0x27c
    .set .Lloc_00437c, sub_0040fc + 0x280
    .set .Lloc_004380, sub_0040fc + 0x284
    .set .Ldata_004384, sub_0040fc + 0x288
    .set .Lloc_0043b8, sub_0040fc + 0x2bc
#else
    ldr r0, .Lloc_004328
    vldr s0, .Lliteral_004320
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00432c
    ldr r4, .Lliteral_004324
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0041b8
    ldr r0, .Lloc_00432c
    bl import_veneer_0005f0
    cmp r0, #0
    beq .Lloc_0041b8
    ldr r0, .Lloc_004330
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004190
    ldr r0, .Lloc_004330
    bl import_veneer_0005f0
    cmp r0, #0
    beq .Lloc_004190
    ldr r1, .Lloc_004334
    add r0, pc, #472  @ .Ldata_004338
    str r4, [r1]

@ File offset 0x4160.
.Lloc_004160:
    ldr r2, [r1]
    ldr r3, .Lliteral_004324
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004160
    ldr r0, .Lloc_004330
    bl import_veneer_0005f8

@ File offset 0x4190.
.Lloc_004190:
    ldr r0, .Lloc_004334
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000600
    ldr r0, .Lloc_004348
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00432c
    bl import_veneer_0005f8

@ File offset 0x41b8.
.Lloc_0041b8:
    ldr r0, .Lloc_00434c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004264
    ldr r0, .Lloc_00434c
    bl import_veneer_0005f0
    cmp r0, #0
    nop {0}
    beq .Lloc_004264
    ldr r0, .Lloc_004350
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00423c
    ldr r0, .Lloc_004350
    bl import_veneer_0005f0
    cmp r0, #0
    nop {0}
    beq .Lloc_00423c
    ldr r1, .Lloc_004354
    add r0, pc, #332  @ .Ldata_004358
    str r4, [r1]

@ File offset 0x420c.
.Lloc_00420c:
    ldr r2, [r1]
    ldr r3, .Lliteral_004324
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00420c
    ldr r0, .Lloc_004350
    bl import_veneer_0005f8

@ File offset 0x423c.
.Lloc_00423c:
    ldr r0, .Lloc_004354
    ldr r1, .Lloc_004348
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000600
    ldr r0, .Lloc_004374
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00434c
    bl import_veneer_0005f8

@ File offset 0x4264.
.Lloc_004264:
    ldr r0, .Lloc_004378
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004318
    ldr r0, .Lloc_004378
    bl import_veneer_0005f0
    cmp r0, #0
    nop {0}
    beq .Lloc_004318
    ldr r0, .Lloc_00437c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0042e8
    ldr r0, .Lloc_00437c
    bl import_veneer_0005f0
    cmp r0, #0
    nop {0}
    beq .Lloc_0042e8
    ldr r1, .Lloc_004380
    add r0, pc, #204  @ .Ldata_004384
    str r4, [r1]

@ File offset 0x42b8.
.Lloc_0042b8:
    ldr r2, [r1]
    ldr r3, .Lliteral_004324
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0042b8
    ldr r0, .Lloc_00437c
    bl import_veneer_0005f8

@ File offset 0x42e8.
.Lloc_0042e8:
    ldr r0, .Lloc_004380
    ldr r1, .Lloc_004374
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000600
    ldr r0, .Lloc_0043b8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_004378
    pop {r4, lr}
    b import_veneer_0005f8

@ File offset 0x4318.
.Lloc_004318:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x4320.
.Lliteral_004320:
    .word 0x3f32b8c3

@ File offset 0x4324.
.Lliteral_004324:
    .word 0x01000193

@ File offset 0x4328.
.Lloc_004328:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x432c.
.Lloc_00432c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x4330.
.Lloc_004330:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x4334.
.Lloc_004334:
    .fill 0x4, 1, 0x00

@ File offset 0x4338.
.Ldata_004338:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x4348.
.Lloc_004348:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x434c.
.Lloc_00434c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x4350.
.Lloc_004350:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x4354.
.Lloc_004354:
    .fill 0x4, 1, 0x00

@ File offset 0x4358.
.Ldata_004358:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x4374.
.Lloc_004374:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x4378.
.Lloc_004378:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x437c.
.Lloc_00437c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x4380.
.Lloc_004380:
    .fill 0x4, 1, 0x00

@ File offset 0x4384.
.Ldata_004384:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x43b8.
.Lloc_0043b8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x43bc.
#include "control_object.inc"
    .fill 0x4, 1, 0x00

@ File offset 0x446c.
.Lloc_00446c:
    .fill 0x4, 1, 0x00

@ File offset 0x4470.
text_end:
    .fill 0xb90, 1, 0x00

@ File offset 0x5000.
rodata_start:
    .fill 0x4, 1, 0x00
    .word 0x00000004, 0x00000007, 0x00000000, 0x00000006
    .word 0x00000002, 0x00000008, 0x00000004, 0x00000001
    .word 0x00000006, 0x00000003, 0x00000009, 0x00000007
    .word 0x00000002, 0x00000006, 0x00000003, 0x00000009
    .word 0x00000007, 0x00000002, 0x00000007, 0x00000023
    .word 0x00000031, 0x00000025, 0x00000033, 0x00000027
    .word 0x00000035, 0x00000029, 0x00000037, 0x0000002b
    .word 0x00000039, 0x0000002d, 0x0000003b, 0x0000002f
    .word 0x0000003d, 0x00000000, 0x00000000, 0xffffffff
    .fill 0x4, 1, 0x00
    .word 0x00000010, 0x0000000e, 0x00000000, 0x00010000
    .word 0x00110004, 0x00160012, 0x00130015, 0x004e0014
    .word 0x0004004f, 0x00110003, 0x0012001a, 0x00150016
    .word 0x00140013, 0x004f004e, 0x00030004, 0x001a0011
    .word 0x0012001c, 0x00150016, 0x00140013, 0x004f004e
    .word 0x0004005e, 0x00110003, 0x001c001a, 0x00160012
    .word 0x00130015, 0x004e0014, 0x004c004f, 0x034e005e
    .word 0x00030004, 0x00110002, 0x0019001a, 0x0012001c
    .word 0x00150016, 0x00140013, 0x004f004e, 0x005e004c
    .word 0x0004034e, 0x00020003, 0x001a0011, 0x001c0019
    .word 0x00160012, 0x00130015, 0x001b0014, 0x004f004e
    .word 0x004d004c, 0x034e005e, 0x00030004, 0x00110002
    .word 0x0019001a, 0x001c0018, 0x00160012, 0x00130015
    .word 0x001b0014, 0x004f004e, 0x004d004c, 0x034e005e
    .word 0x00030004, 0x00110002, 0x0019001a, 0x00170018
    .word 0x0012001c, 0x00150016, 0x00140013, 0x004e001b
    .word 0x004c004f, 0x005e004d, 0x00fe034e, 0x013e00ff
    .word 0x013b0140, 0x013f013a, 0x013d013c, 0x00220024
    .word 0x00250023, 0x0039003b, 0x0037003a, 0x003c0038
    .word 0x003e003d, 0x000e001a, 0x000b0008, 0x0039003b
    .word 0x0037003a, 0x003c0038, 0x003e003d, 0x01580157
    .word 0x0168015b, 0x014e018d, 0x01590152, 0x000f016c
    .word 0x0007000d, 0x0039003b, 0x0037003a, 0x003c0038
    .word 0x003e003d, 0x000a0009, 0x015a0006, 0x016f015e
    .word 0x017a0171, 0x018c0189, 0x01950192, 0x002e01a0
    .word 0x0031002f, 0x00300034, 0x014b002d, 0x01560155
    .word 0x0160015d, 0x016d0169, 0x018b017b, 0x014f018e
    .word 0x01670150, 0x01880176, 0x00520199, 0x00540053
    .word 0x00040055, 0x000e0003, 0x000a0008, 0x00120011
    .word 0x00130016, 0x00150014, 0x02c0004f, 0x0c120708
    .word 0x0b091015, 0x13110f0d, 0x04091514, 0x04050c08
    .word 0x060a030b, 0x0504060a, 0x002d0107, 0x002e0002
    .word 0x002f0002, 0x00310002, 0x00340002, 0x00300002
    .word 0x00320002, 0x02850030, 0x01210064, 0x01220010
    .word 0x01230010, 0x01240010, 0x01250010, 0x01260010
    .word 0x00e50010, 0x00d50010, 0x00d90030, 0x00da0030
    .word 0x00e80030, 0x00ea0030, 0x00fd0030, 0x010a0030
    .word 0x010b0030, 0x010c0030, 0x01140030, 0x01150030
    .word 0x01180030, 0x011a0030, 0x011b0030, 0x011c0030
    .word 0x011d0030, 0x021b0030, 0x02200030, 0x00dd0030
    .word 0x00e20020, 0x00e30020, 0x00eb0020, 0x00fc0020
    .word 0x01440020, 0x01410020, 0x01420020, 0x01430020
    .word 0x01450020, 0x02860020, 0x02870020, 0x01100020
    .word 0x01110010, 0x01160010, 0x021f0010, 0x00d60010
    .word 0x00db0018, 0x010f0018, 0x01130018, 0x021d0020
    .word 0x021e0020, 0x02230020, 0x027f0020, 0x00dc0020
    .word 0x01290030, 0x011f0030, 0x010e0030, 0x021c0030
    .word 0x02800030, 0x028a0030, 0x036f0030, 0x03700030
    .word 0x02900030, 0x029e0040, 0x029f0040, 0x02a00040
    .word 0x02a10040, 0x02a30040, 0x02a40040, 0x02a50040
    .word 0x02a70040, 0x02ab0040, 0x02f20040, 0x02f60040
    .word 0x02f70040, 0x02f80040, 0x02fb0040, 0x03010040
    .word 0xffff0040

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000002

@ Import _ZTIN3app2ui6UIViewE (VA 0x005f68a8)
    .fill 0x4, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00008002

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000003, 0x00000000, 0x00000002, 0x00000000
    .word 0x00001802, 0x00000000, 0x00001c02

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00
    .word 0x7041334e, 0x68533470, 0x3631706f, 0x706f6853
    .word 0x77617244, 0x7473694c, 0x72656e65, 0x334e0045
    .word 0x34707041, 0x706f6853, 0x6f685338, 0x61724470
    .word 0x4e004577, 0x70704133, 0x6f685334, 0x68533970
    .word 0x7246706f, 0x45656d61, 0x61334e00, 0x75327070
    .word 0x55353169, 0x706e4949, 0x694c7475, 0x6e657473
    .word 0x00457265, 0x7061334e, 0x6f743470, 0x38316c6f
    .word 0x756e654d, 0x646e6957, 0x694c776f, 0x6e657473
    .word 0x00457265, 0x7061364e, 0x62696c70, 0x61726635
    .word 0x4339656d, 0x536c6c65, 0x72657075, 0xffff0045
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
    .fill 0x8, 1, 0x00
    .word 0xffffff80, 0x00000000, 0x00000000, 0x00000000
    .fill 0x40, 1, 0x00
    .word 0xffffffe8, 0x00000000, 0x00000000, 0xffffffe4
    .fill 0xa5c, 1, 0x00

@ File offset 0x6000.
code_range_end:
module_name:
    .asciz "Shop"

@ File offset 0x6005.
module_name_end:
    .byte 0x00, 0x00, 0x00

@ File offset 0x6008.
segments:
    .word 0x000180, 0x42f0, 0  @ segment 0
    .word 0x005000, 0x5ac, 1  @ segment 1
    .word 0x0098d0, 0xc0, 2  @ segment 2
    .word 0x000000, 0x0, 0  @ segment 3
    .word 0x000000, 0x0, 0  @ segment 4

@ File offset 0x6044.
segments_end:
named_exports:
    .word 0x00605c, ((nnroControlObject_ - text_start) << 4)  @ nnroControlObject_

@ File offset 0x604c.
named_exports_end:
export_tree:
    .word 0x0001ffff, 0x00000000, 0x80000000, 0x00008001

@ File offset 0x605c.
export_strings:
export_tree_end:
    .asciz "nnroControlObject_"

@ File offset 0x606f.
export_strings_end:
    .byte 0x00

@ File offset 0x6070.
import_patches:
    cro_patch ((.Lloc_000434 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000564 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00026c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00406c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00432c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00408c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00434c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0040b8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004378 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_004070 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004330 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_004090 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004350 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0040bc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00437c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00059c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000594 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00056c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00005081, 2, 1, 0, 0, 0x0
    cro_patch 0x00004ec1, 2, 1, 0, 0, 0x0
    cro_patch 0x00004f01, 2, 1, 0, 0, 0x0
    cro_patch 0x00004fc1, 2, 1, 0, 0, 0x0
    cro_patch 0x00004f81, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00005281, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00038c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00005381, 2, 1, 0, 0, 0x0
    cro_patch 0x000053c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000514 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000304 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000234 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00025c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000574 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000334 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000344 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00052c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000534 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000254 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000284 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00032c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00050c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00039c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002d8c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002d88 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00034c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000394 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00048c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000484 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00047c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00051c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00054c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00030c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00053c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000314 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000324 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000544 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000274 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000294 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00049c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000214 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000194 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00018c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00023c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00045c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00029c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00024c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00044c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000494 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000204 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00027c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00019c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000604 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_004088 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004348 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0040b4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004374 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0040f8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0043b8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00020c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000224 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00033c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000524 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000504 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000444 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000364 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00043c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000454 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000244 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00046c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00022c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000264 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000384 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00058c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00055c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000584 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000474 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000554 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00057c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00041c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00036c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00040c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000464 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00035c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000374 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000354 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x000050c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000184 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00005301, 2, 1, 0, 0, 0x0
    cro_patch 0x000052c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00031c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00028c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00037c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000404 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00042c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000414 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000424 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00021c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00003f41, 2, 1, 0, 0, 0x0
    cro_patch 0x00003dc1, 2, 0, 0, 0, 0x8
    cro_patch 0x000042c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00004341, 2, 0, 0, 0, 0x8
    cro_patch 0x000043c1, 2, 1, 0, 0, 0x8
    cro_patch 0x00003e41, 2, 0, 0, 0, 0x8
    cro_patch 0x00004041, 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_004074 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004334 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_004094 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004354 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0040c0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004380 - text_start) << 4), 2, 1, 0, 0, 0x0

@ File offset 0x694c.
import_patches_end:
named_imports:
    .word 0x006eb4, 0x006070  @ __aeabi_uidivmod (VA 0x001176b0 ARM)
    .word 0x006ec5, 0x00607c  @ __cxa_guard_acquire (VA 0x00302988 Thumb)
    .word 0x006ed9, 0x006088  @ __cxa_guard_release (VA 0x00103e60 Thumb)
    .word 0x006eed, 0x006094  @ _ZdaPv (VA 0x00357cd8 ARM)
    .word 0x006ef4, 0x0060a0  @ _ZdlPv (VA 0x0030181c ARM)
    .word 0x006efb, 0x0060ac  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
    .word 0x006f5d, 0x0060c4  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
    .word 0x006fd1, 0x0060dc  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
    .word 0x007054, 0x0060f4  @ _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
    .word 0x00709a, 0x00610c  @ _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
    .word 0x0070ef, 0x006124  @ _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
    .word 0x00714d, 0x00613c  @ _ZN13WordSetLoader8WaitLoadEv (VA 0x0015e4d4 ARM)
    .word 0x00716b, 0x006148  @ _ZN13WordSetLoader9StartLoadEPN4gfl24heap11CtrHeapBaseE (VA 0x0015e5a0 ARM)
    .word 0x0071a3, 0x006154  @ _ZN13WordSetLoaderC1EPN4gfl24heap11CtrHeapBaseEj (VA 0x0015e720 ARM)
    .word 0x0071d4, 0x006160  @ _ZN13WordSetLoaderD1Ev (VA 0x0015e844 ARM)
    .word 0x0071eb, 0x00616c  @ _ZN3app2ui11UIResponder15SetInputEnabledEb (VA 0x002e6b00 ARM)
    .word 0x007216, 0x006178  @ _ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE (VA 0x002e6b98 ARM)
    .word 0x007258, 0x006184  @ _ZN3app2ui11UIResponder17OnSetInputEnabledEb (VA 0x002e6ba0 ARM)
    .word 0x007285, 0x006190  @ _ZN3app2ui11UIResponder28CallbackFuncOnButtonSelectedEj (VA 0x002e6f24 ARM)
    .word 0x0072bd, 0x00619c  @ _ZN3app2ui11UIResponder31CallbackFuncOnButtonLongPressedEj (VA 0x002e6f5c ARM)
    .word 0x0072f8, 0x0061a8  @ _ZN3app2ui11UIResponder32CallBackFuncOnButtonTouchTriggerEj (VA 0x002e6f94 ARM)
    .word 0x007334, 0x0061b4  @ _ZN3app2ui11UIResponder39CallbackFuncOnButtonSelectedBeforeAnimeEj (VA 0x002e6fc0 ARM)
    .word 0x007377, 0x0061c0  @ _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
    .word 0x00739a, 0x0061cc  @ _ZN3app2ui6UIView10SetVisibleEb (VA 0x002e738c ARM)
    .word 0x0073ba, 0x0061d8  @ _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
    .word 0x0073da, 0x0061e4  @ _ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii (VA 0x002e73a8 ARM)
    .word 0x00744d, 0x0061f0  @ _ZN3app2ui6UIView13DoInputActionEv (VA 0x002e74cc ARM)
    .word 0x007470, 0x0061fc  @ _ZN3app2ui6UIView19RemoveFromSuperViewEv (VA 0x002e76c0 ARM)
    .word 0x007499, 0x006208  @ _ZN3app2ui6UIView21SetTextboxPaneMessageEjji (VA 0x002e7980 ARM)
    .word 0x0074c6, 0x006214  @ _ZN3app2ui6UIView21SetTextboxPaneMessageEPN2nw3lyt7TextBoxEi (VA 0x002e7918 ARM)
    .word 0x007503, 0x006220  @ _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
    .word 0x00751e, 0x00622c  @ _ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjPNS5_3str7MsgDataEPN5print7WordSetEiii (VA 0x002e7b30 ARM)
    .word 0x0075b1, 0x006238  @ _ZN3app2ui6UIView8Delete2DEv (VA 0x002e7dec ARM)
    .word 0x0075ce, 0x006244  @ _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
    .word 0x007603, 0x006250  @ _ZN3app2ui6UIViewC2EPNS_4util4HeapEPN4gfl24heap11NwAllocatorES8_ (VA 0x002e7fb8 ARM)
    .word 0x007644, 0x00625c  @ _ZN3app2ui6UIViewD2Ev (VA 0x002e806c ARM)
    .word 0x00765a, 0x006268  @ _ZN3app4tool10MenuCursor10SetVisibleEbj (VA 0x002e961c ARM)
    .word 0x007682, 0x006274  @ _ZN3app4tool10MenuCursor10StartAnimeEv (VA 0x002e96b0 ARM)
    .word 0x0076a9, 0x006280  @ _ZN3app4tool10MenuCursor12IsModuleFreeEv (VA 0x002e9730 ARM)
    .word 0x0076d2, 0x00628c  @ _ZN3app4tool10MenuCursor12LoadResourceEv (VA 0x002e9738 ARM)
    .word 0x0076fb, 0x006298  @ _ZN3app4tool10MenuCursor14DeleteResourceEv (VA 0x002e99bc ARM)
    .word 0x007726, 0x0062a4  @ _ZN3app4tool10MenuCursor16CreateLayoutWorkEPN4gfl23lyt6LytSysEPKNS3_10LytWkSetUpEPNS_4util14AppLytAccessorENS1_10CursorSizeEb (VA 0x002e99f4 ARM)
    .word 0x0077a4, 0x0062b0  @ _ZN3app4tool10MenuCursor16DeleteLayoutWorkEv (VA 0x002e9b3c ARM)
    .word 0x0077d1, 0x0062bc  @ _ZN3app4tool10MenuCursor4DrawEPNS_4util19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoENS5_3lyt11DisplayTypeEhj (VA 0x002e9c08 ARM)
    .word 0x007840, 0x0062c8  @ _ZN3app4tool10MenuCursor6SetPosEPN4gfl24math22ExtendedVectorTemplateINS3_33SpecializedExtendedVectorTemplateIN2nn4math4VEC3EEEEE (VA 0x002e9c80 ARM)
    .word 0x0078c1, 0x0062d4  @ _ZN3app4tool10MenuCursor6UpdateEv (VA 0x002e9ccc ARM)
    .word 0x0078e3, 0x0062e0  @ _ZN3app4tool10MenuCursorC1EPNS_4util4HeapEPPv (VA 0x002e9da0 ARM)
    .word 0x007911, 0x0062ec  @ _ZN3app4tool10MenuWindow11SetListenerEPNS0_18MenuWindowListenerE (VA 0x002ea004 ARM)
    .word 0x007952, 0x0062f8  @ _ZN3app4tool10MenuWindow12IsModuleFreeEv (VA 0x002ea018 ARM)
    .word 0x00797b, 0x006304  @ _ZN3app4tool10MenuWindow12SetInputModeENS0_13ButtonManager9InputModeE (VA 0x002ec000 ARM)
    .word 0x0079c1, 0x006310  @ _ZN3app4tool10MenuWindow16StartMenuDisplayEjNS1_7PutTypeEii (VA 0x002ea2e0 ARM)
    .word 0x0079fd, 0x00631c  @ _ZN3app4tool10MenuWindow19DEFAULT_PUT_X_UPPERE (VA 0x00598340)
    .word 0x007a2c, 0x006328  @ _ZN3app4tool10MenuWindow19DEFAULT_PUT_Y_UPPERE (VA 0x00598344)
    .word 0x007a5b, 0x006334  @ _ZN3app4tool10MenuWindow7AddItemERKN4gfl23str6StrBufEbbj (VA 0x002ea750 ARM)
    .word 0x007a94, 0x006340  @ _ZN3app4tool10MenuWindow7EndMenuEb (VA 0x002ea7d4 ARM)
    .word 0x007ab7, 0x00634c  @ _ZN3app4tool10MenuWindow8IsCreateEv (VA 0x002ea930 ARM)
    .word 0x007adb, 0x006358  @ _ZN3app4tool10MenuWindowC1EPNS_4util4HeapEPNS2_19AppRenderingManagerEPvNS2_7G2DUtil18SETUP_DISPLAY_TYPEE (VA 0x002eace0 ARM)
    .word 0x007b44, 0x006364  @ _ZN3App4Tool10TalkWindow10CallMsgWinEv (VA 0x002ca620 ARM)
    .word 0x007b6b, 0x006370  @ _ZN3App4Tool10TalkWindow10SetMessageEjPN4gfl23str6StrBufE (VA 0x002ca784 ARM)
    .word 0x007ba5, 0x00637c  @ _ZN3App4Tool10TalkWindow10SetMessageEPKN4gfl23str6StrBufE (VA 0x002ca644 ARM)
    .word 0x007bdf, 0x006388  @ _ZN3App4Tool10TalkWindow11InitMsgDataEPN4gfl23str7MsgDataE (VA 0x002ca994 ARM)
    .word 0x007c1a, 0x006394  @ _ZN3App4Tool10TalkWindow13SetWindowTypeENS0_14TalkWindowTypeE (VA 0x002caf1c ARM)
    .word 0x007c58, 0x0063a0  @ _ZN3App4Tool10TalkWindow20SetMessageFinishModeEN4gfl23str6StrWin10FinishTypeEh (VA 0x002cb374 ARM)
    .word 0x007ca7, 0x0063ac  @ _ZN3App4Tool10TalkWindow3EndEv (VA 0x002e772c ARM)
    .word 0x007cc6, 0x0063b8  @ _ZN3App4Tool10TalkWindow5SetupEPvj (VA 0x002caf28 ARM)
    .word 0x007ce9, 0x0063c4  @ _ZN3App4Tool10TalkWindowC1EPN3app4util4HeapEPNS3_19AppRenderingManagerE (VA 0x002cb744 ARM)
    .word 0x007d31, 0x0063d0  @ _ZN3app4tool8ItemIcon10IsFileOpenEv (VA 0x00306850 ARM)
    .word 0x007d55, 0x0063dc  @ _ZN3app4tool8ItemIcon11IsFileCloseEv (VA 0x00306874 ARM)
    .word 0x007d7a, 0x0063e8  @ _ZN3app4tool8ItemIcon11LoadRequestEjj (VA 0x002ff1f0 ARM)
    .word 0x007da0, 0x0063f4  @ _ZN3app4tool8ItemIcon12IsModuleFreeEv (VA 0x002f97ec ARM)
    .word 0x007dc6, 0x006400  @ _ZN3app4tool8ItemIcon14IsLoadFinishedEj (VA 0x002ff788 ARM)
    .word 0x007dee, 0x00640c  @ _ZN3app4tool8ItemIcon18AllocTextureBufferEj (VA 0x002ff790 ARM)
    .word 0x007e1a, 0x006418  @ _ZN3app4tool8ItemIcon18ReplaceReadTextureEjPN2nw3lyt7PictureEjj (VA 0x002ff840 ARM)
    .word 0x007e5a, 0x006424  @ _ZN3app4tool8ItemIcon8FileOpenEPN4gfl24heap11CtrHeapBaseE (VA 0x002ff88c ARM)
    .word 0x007e94, 0x006430  @ _ZN3app4tool8ItemIcon9FileCloseEPN4gfl24heap11CtrHeapBaseE (VA 0x002ff8b0 ARM)
    .word 0x007ecf, 0x00643c  @ _ZN3app4tool8ItemIconC1EPN4gfl24heap11CtrHeapBaseES5_j (VA 0x002ff8f4 ARM)
    .word 0x007f06, 0x006448  @ _ZN3app4tool9ScrollBar10SetVisibleEb (VA 0x00305680 ARM)
    .word 0x007f2b, 0x006454  @ _ZN3app4tool9ScrollBar4DrawEff (VA 0x003056e0 ARM)
    .word 0x007f4a, 0x006460  @ _ZN3app4tool9ScrollBarC1EPN2nw3lyt4PaneES5_S5_S5_NS1_15ScrollDirectionE (VA 0x00305774 ARM)
    .word 0x007f92, 0x00646c  @ _ZN3app4util12FileAccessor10IsFileLoadEPPv (VA 0x00497508 ARM)
    .word 0x007fbd, 0x006478  @ _ZN3app4util12FileAccessor10IsFileOpenEj (VA 0x00306858 ARM)
    .word 0x007fe6, 0x006484  @ _ZN3app4util12FileAccessor11IsFileCloseEj (VA 0x0030687c ARM)
    .word 0x008010, 0x006490  @ _ZN3app4util12FileAccessor8FileLoadEjjPPvPN4gfl24heap11CtrHeapBaseEbjNS4_2fs10ToolDefine11ArcLangType3TagEPjSC_ (VA 0x00306c8c ARM)
    .word 0x008080, 0x00649c  @ _ZN3app4util12FileAccessor8FileOpenEjPN4gfl24heap11CtrHeapBaseEbNS2_2fs10ToolDefine11ArcLangType3TagE (VA 0x00306d74 ARM)
    .word 0x0080e6, 0x0064a8  @ _ZN3app4util12FileAccessor9FileCloseEjPN4gfl24heap11CtrHeapBaseE (VA 0x00306e2c ARM)
    .word 0x008127, 0x0064b4  @ _ZN3app4util7G2DUtil10IsAnimeEndEjj (VA 0x0030f4fc ARM)
    .word 0x00814b, 0x0064c0  @ _ZN3app4util7G2DUtil10SetPanePosEjjPKN4gfl24math22ExtendedVectorTemplateINS3_33SpecializedExtendedVectorTemplateIN2nn4math4VEC3EEEEE (VA 0x0030f5d4 ARM)
    .word 0x0081d0, 0x0064cc  @ _ZN3app4util7G2DUtil10StartAnimeEjjbb (VA 0x0030f62c ARM)
    .word 0x0081f6, 0x0064d8  @ _ZN3app4util7G2DUtil13GetTempStrBufEj (VA 0x0030f8fc ARM)
    .word 0x00821c, 0x0064e4  @ _ZN3app4util7G2DUtil14SetPaneVisibleEjjb (VA 0x0030fd78 ARM)
    .word 0x008245, 0x0064f0  @ _ZN3app4util7G2DUtil15GetLayoutSystemEv (VA 0x003100f0 ARM)
    .word 0x00826d, 0x0064fc  @ _ZN3app4util7G2DUtil15GetStringExpandEPN4gfl23str6StrBufEj (VA 0x003c231c ARM)
    .word 0x0082a8, 0x006508  @ _ZN3app4util7G2DUtil15SetRegisterWordEjRKN4gfl23str6StrBufEN5print7WordSet7GrammerENS8_4FormE (VA 0x003102a4 ARM)
    .word 0x008306, 0x006514  @ _ZN3app4util7G2DUtil15StartAnimeFrameEjjfbb (VA 0x00350c08 ARM)
    .word 0x008332, 0x006520  @ _ZN3app4util7G2DUtil16GetAnimeMaxFrameEjj (VA 0x0031071c ARM)
    .word 0x00835c, 0x00652c  @ _ZN3app4util7G2DUtil17GetAppLytAccessorEv (VA 0x00310980 ARM)
    .word 0x008386, 0x006538  @ _ZN3app4util7G2DUtil17SetRegisterNumberEjjjN5print14NumberDispTypeENS2_14NumberCodeTypeE (VA 0x00310988 ARM)
    .word 0x0083df, 0x006544  @ _ZN3app4util7G2DUtil18GetLayoutWorkSetupEN4gfl23lyt11DisplayTypeE (VA 0x00310a44 ARM)
    .word 0x008421, 0x006550  @ _ZN3app4util7G2DUtil19GetLayoutResourceIDEj (VA 0x00310cec ARM)
    .word 0x00844d, 0x00655c  @ _ZN3app4util7G2DUtil19SetRegisterItemNameEjjj (VA 0x003c1464 ARM)
    .word 0x00847b, 0x006568  @ _ZN3app4util7G2DUtil19SetRegisterWazaNameEjj (VA 0x003c1530 ARM)
    .word 0x0084a8, 0x006574  @ _ZN3app4util7G2DUtil20SetTextBoxPaneStringEjjPN4gfl23str6StrBufE (VA 0x00311100 ARM)
    .word 0x0084e9, 0x006580  @ _ZN3app4util7G2DUtil26SetTextBoxPaneStringExpandEjjj (VA 0x00311380 ARM)
    .word 0x00851e, 0x00658c  @ _ZN3app4util7G2DUtil26SetTextBoxPaneStringExpandEPN2nw3lyt7TextBoxEj (VA 0x00311340 ARM)
    .word 0x008563, 0x006598  @ _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
    .word 0x0085cd, 0x0065a4  @ _ZN3app4util7G2DUtil9BindAnimeEjjb (VA 0x003117d8 ARM)
    .word 0x0085f0, 0x0065b0  @ _ZN3app4util7G2DUtil9GetStringEPN4gfl23str6StrBufEj (VA 0x00311828 ARM)
    .word 0x008624, 0x0065bc  @ _ZN3app4util7G2DUtil9StopAnimeEjjb (VA 0x003118e0 ARM)
    .word 0x008647, 0x0065c8  @ _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
    .word 0x00869a, 0x0065d4  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
    .word 0x0086fa, 0x0065ec  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
    .word 0x00876c, 0x006604  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
    .word 0x0087ed, 0x00661c  @ _ZN4gfl23lyt13LytMultiResIDD1Ev (VA 0x0034fed4 ARM)
    .word 0x00880d, 0x006628  @ _ZN4gfl23str7MsgDataC1EPKvPNS_4heap11CtrHeapBaseE (VA 0x00356298 ARM)
    .word 0x00883f, 0x006634  @ _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
    .word 0x008888, 0x006640  @ _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
    .word 0x0088b1, 0x00664c  @ _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
    .word 0x0088d3, 0x006658  @ _ZN4item14ITEM_GetWazaNoEt (VA 0x0036cf60 ARM)
    .word 0x0088ee, 0x006664  @ _ZN4item21ITEM_CheckWazaMachineEt (VA 0x0036d274 ARM)
    .word 0x008910, 0x006670  @ _ZN4item21ITEM_GetWazaMashineNoEt (VA 0x0036d328 ARM)
    .word 0x008932, 0x00667c  @ _ZN5print11ItemMessage14GetInfoMessageEjPN4gfl23str6StrBufE (VA 0x003be5b8 ARM)
    .word 0x00896e, 0x006688  @ _ZN5print11ItemMessageC1EPN4gfl24heap11CtrHeapBaseEPv (VA 0x003be618 ARM)
    .word 0x0089a4, 0x006694  @ _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
    .word 0x0089d3, 0x0066a0  @ _ZN5print7WordSet23RegisterFieldPocketNameEjt (VA 0x003c1d9c ARM)
    .word 0x008a01, 0x0066ac  @ _ZN5print7WordSetC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003c2390 ARM)
    .word 0x008a30, 0x0066b8  @ _ZN5print7WordSetD1Ev (VA 0x003c23f4 ARM)
    .word 0x008a46, 0x0066c4  @ _ZN5Sound6PlaySEEjjij (VA 0x003ae7a8 ARM)
    .word 0x008a5c, 0x0066d0  @ _ZN7itemman12ITEM_MANAGER10IsFileOpenEv (VA 0x0040c9f4 ARM)
    .word 0x008a84, 0x0066dc  @ _ZN7itemman12ITEM_MANAGER11IsFileCloseEv (VA 0x0040ca44 ARM)
    .word 0x008aad, 0x0066e8  @ _ZN7itemman12ITEM_MANAGER8FileOpenEPN4gfl24heap11CtrHeapBaseE (VA 0x0040cc48 ARM)
    .word 0x008aeb, 0x0066f4  @ _ZN7itemman12ITEM_MANAGER8GetParamEiN4item9ITEM_DATA11ITEM_PRM_IDE (VA 0x0040cd0c ARM)
    .word 0x008b2e, 0x006700  @ _ZN7itemman12ITEM_MANAGER9FileCloseEPN4gfl24heap11CtrHeapBaseE (VA 0x0040cd6c ARM)
    .word 0x008b6d, 0x00670c  @ _ZN7itemman12ITEM_MANAGERC1EPN4gfl24heap11CtrHeapBaseEib (VA 0x0040ce0c ARM)
    .word 0x008ba6, 0x006718  @ _ZN8Savedata17JoinFestaDataSave15IsFacilitiesBuyEj (VA 0x0043e548 ARM)
    .word 0x008bd9, 0x006724  @ _ZN8Savedata17JoinFestaDataSave16SetFacilitiesBuyEj (VA 0x0043e6bc ARM)
    .word 0x008c0d, 0x006730  @ _ZN8Savedata17JoinFestaDataSave7SubCoinEj (VA 0x00444c90 ARM)
    .word 0x008c37, 0x00673c  @ _ZN8Savedata4Misc5SetBPEj (VA 0x00441920 ARM)
    .word 0x008c51, 0x006748  @ _ZN8Savedata4Misc7SetGoldEj (VA 0x00441988 ARM)
    .word 0x008c6d, 0x006754  @ _ZN8Savedata6MyItem19IsRegisterFreeSpaceEj (VA 0x004421ec ARM)
    .word 0x008c98, 0x006760  @ _ZN8Savedata6MyItem3AddEttb (VA 0x0044240c ARM)
    .word 0x008cb4, 0x00676c  @ _ZN8Savedata9AddRecordENS_6Record9RECORD_IDEj (VA 0x00444cb4 ARM)
    .word 0x008ce2, 0x006778  @ _ZN8Savedata9IncRecordENS_6Record9RECORD_IDE (VA 0x00445928 ARM)
    .word 0x008d0f, 0x006784  @ _ZN9PokeDiary3SetE4PDIDttt (VA 0x0047431c ARM)
    .word 0x008d2a, 0x006790  @ _ZnajPN4gfl24heap11CtrHeapBaseE (VA 0x004b4968 ARM)
    .word 0x008d4a, 0x00679c  @ _ZNK3app2ui11UIResponder17IsButtonAnimationEv (VA 0x0048d354 ARM)
    .word 0x008d78, 0x0067a8  @ _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
    .word 0x008d99, 0x0067b4  @ _ZNK3app2ui6UIView9IsDrawingEv (VA 0x0048d444 ARM)
    .word 0x008db8, 0x0067c0  @ _ZNK3app2ui6UIView9IsVisibleEv (VA 0x0048d460 ARM)
    .word 0x008dd7, 0x0067cc  @ _ZNK3App4Tool10TalkWindow15GetStrWinResultEv (VA 0x0048caac ARM)
    .word 0x008e04, 0x0067d8  @ _ZNK3App4Tool10TalkWindow9GetStatusEv (VA 0x0048cab4 ARM)
    .word 0x008e2a, 0x0067e4  @ _ZNK3app4util7G2DUtil10GetPanePosEjj (VA 0x0048ed20 ARM)
    .word 0x008e4f, 0x0067f0  @ _ZNK3app4util7G2DUtil13GetLayoutWorkEj (VA 0x0048ee3c ARM)
    .word 0x008e76, 0x0067fc  @ _ZNK4gfl22ui12VectorDevice8IsRepeatEj (VA 0x00498730 ARM)
    .word 0x008e9c, 0x006808  @ _ZNK4gfl22ui12VectorDevice9IsTriggerEj (VA 0x00498754 ARM)
    .word 0x008ec3, 0x006814  @ _ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE (VA 0x00498fd8 ARM)
    .word 0x008ef6, 0x006820  @ _ZNK4gfl23lyt5LytWk12GetPartsPaneEj (VA 0x004995f4 ARM)
    .word 0x008f1a, 0x00682c  @ _ZNK4gfl23lyt5LytWk14GetPicturePaneEj (VA 0x00499634 ARM)
    .word 0x008f40, 0x006838  @ _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499e3c ARM)
    .word 0x008f8c, 0x006844  @ _ZNK4gfl23lyt5LytWk7GetPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x0049a14c ARM)
    .word 0x008fd0, 0x006850  @ _ZNK5Field9EventWork14CheckEventFlagEt (VA 0x0049f05c ARM)
    .word 0x008ff7, 0x00685c  @ _ZNK8Savedata17JoinFestaDataSave7GetCoinEv (VA 0x004a7804 ARM)
    .word 0x009022, 0x006868  @ _ZNK8Savedata4Misc5GetBPEv (VA 0x004a7cd8 ARM)
    .word 0x00903d, 0x006874  @ _ZNK8Savedata4Misc7GetGoldEv (VA 0x004a7d14 ARM)
    .word 0x00905a, 0x006880  @ _ZNK8Savedata6MyItem10GetItemNumEt (VA 0x004a7d48 ARM)
    .word 0x00907d, 0x00688c  @ _ZNK8Savedata6MyItem5CheckEtt (VA 0x004a7f2c ARM)
    .word 0x00909b, 0x006898  @ _ZNK8Savedata6MyItem8AddCheckEtt (VA 0x004a80d8 ARM)
    .word 0x0090bc, 0x0068a4  @ _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
    .word 0x0090dc, 0x0068b0  @ _ZTIN3app2ui6UIViewE (VA 0x005f68a8)
    .word 0x0090f1, 0x0068bc  @ _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .word 0x009117, 0x0068ec  @ _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .word 0x009141, 0x006904  @ _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
    .word 0x009185, 0x00691c  @ _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
    .word 0x0091d8, 0x006934  @ _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)

@ File offset 0x6eb4.
named_imports_end:
import_strings:
    .asciz "__aeabi_uidivmod"
    .asciz "__cxa_guard_acquire"
    .asciz "__cxa_guard_release"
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
    .asciz "_ZN3app2ui6UIView21SetTextboxPaneMessageEjji"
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
    .asciz "_ZN3app4tool10MenuCursor14DeleteResourceEv"
    .asciz "_ZN3app4tool10MenuCursor16CreateLayoutWorkEPN4gfl23lyt6LytSysEPKNS3_10LytWkSetUpEPNS_4util14AppLytAccessorENS1_10CursorSizeEb"
    .asciz "_ZN3app4tool10MenuCursor16DeleteLayoutWorkEv"
    .asciz "_ZN3app4tool10MenuCursor4DrawEPNS_4util19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoENS5_3lyt11DisplayTypeEhj"
    .asciz "_ZN3app4tool10MenuCursor6SetPosEPN4gfl24math22ExtendedVectorTemplateINS3_33SpecializedExtendedVectorTemplateIN2nn4math4VEC3EEEEE"
    .asciz "_ZN3app4tool10MenuCursor6UpdateEv"
    .asciz "_ZN3app4tool10MenuCursorC1EPNS_4util4HeapEPPv"
    .asciz "_ZN3app4tool10MenuWindow11SetListenerEPNS0_18MenuWindowListenerE"
    .asciz "_ZN3app4tool10MenuWindow12IsModuleFreeEv"
    .asciz "_ZN3app4tool10MenuWindow12SetInputModeENS0_13ButtonManager9InputModeE"
    .asciz "_ZN3app4tool10MenuWindow16StartMenuDisplayEjNS1_7PutTypeEii"
    .asciz "_ZN3app4tool10MenuWindow19DEFAULT_PUT_X_UPPERE"
    .asciz "_ZN3app4tool10MenuWindow19DEFAULT_PUT_Y_UPPERE"
    .asciz "_ZN3app4tool10MenuWindow7AddItemERKN4gfl23str6StrBufEbbj"
    .asciz "_ZN3app4tool10MenuWindow7EndMenuEb"
    .asciz "_ZN3app4tool10MenuWindow8IsCreateEv"
    .asciz "_ZN3app4tool10MenuWindowC1EPNS_4util4HeapEPNS2_19AppRenderingManagerEPvNS2_7G2DUtil18SETUP_DISPLAY_TYPEE"
    .asciz "_ZN3App4Tool10TalkWindow10CallMsgWinEv"
    .asciz "_ZN3App4Tool10TalkWindow10SetMessageEjPN4gfl23str6StrBufE"
    .asciz "_ZN3App4Tool10TalkWindow10SetMessageEPKN4gfl23str6StrBufE"
    .asciz "_ZN3App4Tool10TalkWindow11InitMsgDataEPN4gfl23str7MsgDataE"
    .asciz "_ZN3App4Tool10TalkWindow13SetWindowTypeENS0_14TalkWindowTypeE"
    .asciz "_ZN3App4Tool10TalkWindow20SetMessageFinishModeEN4gfl23str6StrWin10FinishTypeEh"
    .asciz "_ZN3App4Tool10TalkWindow3EndEv"
    .asciz "_ZN3App4Tool10TalkWindow5SetupEPvj"
    .asciz "_ZN3App4Tool10TalkWindowC1EPN3app4util4HeapEPNS3_19AppRenderingManagerE"
    .asciz "_ZN3app4tool8ItemIcon10IsFileOpenEv"
    .asciz "_ZN3app4tool8ItemIcon11IsFileCloseEv"
    .asciz "_ZN3app4tool8ItemIcon11LoadRequestEjj"
    .asciz "_ZN3app4tool8ItemIcon12IsModuleFreeEv"
    .asciz "_ZN3app4tool8ItemIcon14IsLoadFinishedEj"
    .asciz "_ZN3app4tool8ItemIcon18AllocTextureBufferEj"
    .asciz "_ZN3app4tool8ItemIcon18ReplaceReadTextureEjPN2nw3lyt7PictureEjj"
    .asciz "_ZN3app4tool8ItemIcon8FileOpenEPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN3app4tool8ItemIcon9FileCloseEPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN3app4tool8ItemIconC1EPN4gfl24heap11CtrHeapBaseES5_j"
    .asciz "_ZN3app4tool9ScrollBar10SetVisibleEb"
    .asciz "_ZN3app4tool9ScrollBar4DrawEff"
    .asciz "_ZN3app4tool9ScrollBarC1EPN2nw3lyt4PaneES5_S5_S5_NS1_15ScrollDirectionE"
    .asciz "_ZN3app4util12FileAccessor10IsFileLoadEPPv"
    .asciz "_ZN3app4util12FileAccessor10IsFileOpenEj"
    .asciz "_ZN3app4util12FileAccessor11IsFileCloseEj"
    .asciz "_ZN3app4util12FileAccessor8FileLoadEjjPPvPN4gfl24heap11CtrHeapBaseEbjNS4_2fs10ToolDefine11ArcLangType3TagEPjSC_"
    .asciz "_ZN3app4util12FileAccessor8FileOpenEjPN4gfl24heap11CtrHeapBaseEbNS2_2fs10ToolDefine11ArcLangType3TagE"
    .asciz "_ZN3app4util12FileAccessor9FileCloseEjPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN3app4util7G2DUtil10IsAnimeEndEjj"
    .asciz "_ZN3app4util7G2DUtil10SetPanePosEjjPKN4gfl24math22ExtendedVectorTemplateINS3_33SpecializedExtendedVectorTemplateIN2nn4math4VEC3EEEEE"
    .asciz "_ZN3app4util7G2DUtil10StartAnimeEjjbb"
    .asciz "_ZN3app4util7G2DUtil13GetTempStrBufEj"
    .asciz "_ZN3app4util7G2DUtil14SetPaneVisibleEjjb"
    .asciz "_ZN3app4util7G2DUtil15GetLayoutSystemEv"
    .asciz "_ZN3app4util7G2DUtil15GetStringExpandEPN4gfl23str6StrBufEj"
    .asciz "_ZN3app4util7G2DUtil15SetRegisterWordEjRKN4gfl23str6StrBufEN5print7WordSet7GrammerENS8_4FormE"
    .asciz "_ZN3app4util7G2DUtil15StartAnimeFrameEjjfbb"
    .asciz "_ZN3app4util7G2DUtil16GetAnimeMaxFrameEjj"
    .asciz "_ZN3app4util7G2DUtil17GetAppLytAccessorEv"
    .asciz "_ZN3app4util7G2DUtil17SetRegisterNumberEjjjN5print14NumberDispTypeENS2_14NumberCodeTypeE"
    .asciz "_ZN3app4util7G2DUtil18GetLayoutWorkSetupEN4gfl23lyt11DisplayTypeE"
    .asciz "_ZN3app4util7G2DUtil19GetLayoutResourceIDEj"
    .asciz "_ZN3app4util7G2DUtil19SetRegisterItemNameEjjj"
    .asciz "_ZN3app4util7G2DUtil19SetRegisterWazaNameEjj"
    .asciz "_ZN3app4util7G2DUtil20SetTextBoxPaneStringEjjPN4gfl23str6StrBufE"
    .asciz "_ZN3app4util7G2DUtil26SetTextBoxPaneStringExpandEjjj"
    .asciz "_ZN3app4util7G2DUtil26SetTextBoxPaneStringExpandEPN2nw3lyt7TextBoxEj"
    .asciz "_ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj"
    .asciz "_ZN3app4util7G2DUtil9BindAnimeEjjb"
    .asciz "_ZN3app4util7G2DUtil9GetStringEPN4gfl23str6StrBufEj"
    .asciz "_ZN3app4util7G2DUtil9StopAnimeEjjb"
    .asciz "_ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl23lyt13LytMultiResIDD1Ev"
    .asciz "_ZN4gfl23str7MsgDataC1EPKvPNS_4heap11CtrHeapBaseE"
    .asciz "_ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24heap22GflHeapFreeMemoryBlockEPv"
    .asciz "_ZN4gfl25debug9GFLassertEPKcjiS2_"
    .asciz "_ZN4item14ITEM_GetWazaNoEt"
    .asciz "_ZN4item21ITEM_CheckWazaMachineEt"
    .asciz "_ZN4item21ITEM_GetWazaMashineNoEt"
    .asciz "_ZN5print11ItemMessage14GetInfoMessageEjPN4gfl23str6StrBufE"
    .asciz "_ZN5print11ItemMessageC1EPN4gfl24heap11CtrHeapBaseEPv"
    .asciz "_ZN5print15GetMessageArcIdEN6System9MSGLANGIDE"
    .asciz "_ZN5print7WordSet23RegisterFieldPocketNameEjt"
    .asciz "_ZN5print7WordSetC1EPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN5print7WordSetD1Ev"
    .asciz "_ZN5Sound6PlaySEEjjij"
    .asciz "_ZN7itemman12ITEM_MANAGER10IsFileOpenEv"
    .asciz "_ZN7itemman12ITEM_MANAGER11IsFileCloseEv"
    .asciz "_ZN7itemman12ITEM_MANAGER8FileOpenEPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN7itemman12ITEM_MANAGER8GetParamEiN4item9ITEM_DATA11ITEM_PRM_IDE"
    .asciz "_ZN7itemman12ITEM_MANAGER9FileCloseEPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN7itemman12ITEM_MANAGERC1EPN4gfl24heap11CtrHeapBaseEib"
    .asciz "_ZN8Savedata17JoinFestaDataSave15IsFacilitiesBuyEj"
    .asciz "_ZN8Savedata17JoinFestaDataSave16SetFacilitiesBuyEj"
    .asciz "_ZN8Savedata17JoinFestaDataSave7SubCoinEj"
    .asciz "_ZN8Savedata4Misc5SetBPEj"
    .asciz "_ZN8Savedata4Misc7SetGoldEj"
    .asciz "_ZN8Savedata6MyItem19IsRegisterFreeSpaceEj"
    .asciz "_ZN8Savedata6MyItem3AddEttb"
    .asciz "_ZN8Savedata9AddRecordENS_6Record9RECORD_IDEj"
    .asciz "_ZN8Savedata9IncRecordENS_6Record9RECORD_IDE"
    .asciz "_ZN9PokeDiary3SetE4PDIDttt"
    .asciz "_ZnajPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZNK3app2ui11UIResponder17IsButtonAnimationEv"
    .asciz "_ZNK3app2ui6UIView10GetG2DUtilEv"
    .asciz "_ZNK3app2ui6UIView9IsDrawingEv"
    .asciz "_ZNK3app2ui6UIView9IsVisibleEv"
    .asciz "_ZNK3App4Tool10TalkWindow15GetStrWinResultEv"
    .asciz "_ZNK3App4Tool10TalkWindow9GetStatusEv"
    .asciz "_ZNK3app4util7G2DUtil10GetPanePosEjj"
    .asciz "_ZNK3app4util7G2DUtil13GetLayoutWorkEj"
    .asciz "_ZNK4gfl22ui12VectorDevice8IsRepeatEj"
    .asciz "_ZNK4gfl22ui12VectorDevice9IsTriggerEj"
    .asciz "_ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE"
    .asciz "_ZNK4gfl23lyt5LytWk12GetPartsPaneEj"
    .asciz "_ZNK4gfl23lyt5LytWk14GetPicturePaneEj"
    .asciz "_ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23lyt5LytWk7GetPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK5Field9EventWork14CheckEventFlagEt"
    .asciz "_ZNK8Savedata17JoinFestaDataSave7GetCoinEv"
    .asciz "_ZNK8Savedata4Misc5GetBPEv"
    .asciz "_ZNK8Savedata4Misc7GetGoldEv"
    .asciz "_ZNK8Savedata6MyItem10GetItemNumEt"
    .asciz "_ZNK8Savedata6MyItem5CheckEtt"
    .asciz "_ZNK8Savedata6MyItem8AddCheckEtt"
    .asciz "_ZnwjPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZTIN3app2ui6UIViewE"
    .asciz "_ZTVN10__cxxabiv117__class_type_infoE"
    .asciz "_ZTVN10__cxxabiv121__vmi_class_type_infoE"
    .asciz "_ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash"

@ File offset 0x9234.
import_strings_end:
internal_patches:
    cro_patch ((.Lloc_000b4c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001538 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00232c - text_start) << 4), 2, 1, 0, 0, 0x50
    cro_patch ((.Lloc_002f40 - text_start) << 4), 2, 1, 0, 0, 0x27a
    cro_patch ((.Lloc_002f48 - text_start) << 4), 2, 1, 0, 0, 0x274
    cro_patch ((.Lloc_002f44 - text_start) << 4), 2, 2, 0, 0, 0x8
    cro_patch ((.Lloc_002f4c - text_start) << 4), 2, 2, 0, 0, 0x68
    cro_patch ((.Lloc_004328 - text_start) << 4), 2, 2, 0, 0, 0x4
    cro_patch ((.Lloc_004068 - text_start) << 4), 2, 2, 0, 0, 0x0
    cro_patch ((control_state_ptr - text_start) << 4), 2, 2, 0, 0, 0x80
    cro_patch ((control_end - text_start) << 4), 2, 0, 0, 0, 0x3cbc
    cro_patch ((.Lloc_00446c - text_start) << 4), 2, 0, 0, 0, 0x3f7c
    cro_patch ((.Lloc_0017f4 - text_start) << 4), 2, 0, 0, 0, 0x1688
    cro_patch ((.Lloc_0017f8 - text_start) << 4), 2, 0, 0, 0, 0x16ec
    cro_patch ((.Lloc_0017fc - text_start) << 4), 2, 0, 0, 0, 0x16d0
    cro_patch ((.Lloc_001800 - text_start) << 4), 2, 0, 0, 0, 0x16e4
    cro_patch ((.Lloc_001804 - text_start) << 4), 2, 0, 0, 0, 0x16f4
    cro_patch ((.Lloc_0018b0 - text_start) << 4), 2, 0, 0, 0, 0x1744
    cro_patch ((.Lloc_0018b4 - text_start) << 4), 2, 0, 0, 0, 0x1768
    cro_patch ((.Lloc_0018b8 - text_start) << 4), 2, 0, 0, 0, 0x17ac
    cro_patch ((.Lloc_0018bc - text_start) << 4), 2, 0, 0, 0, 0x1804
    cro_patch ((.Lloc_0018c0 - text_start) << 4), 2, 0, 0, 0, 0x1834
    cro_patch ((.Lloc_002f6c - text_start) << 4), 2, 0, 0, 0, 0x2e00
    cro_patch ((.Lloc_002f70 - text_start) << 4), 2, 0, 0, 0, 0x2e2c
    cro_patch ((.Lloc_002f74 - text_start) << 4), 2, 0, 0, 0, 0x2e54
    cro_patch ((.Lloc_002f78 - text_start) << 4), 2, 0, 0, 0, 0x2e58
    cro_patch ((.Lloc_002f7c - text_start) << 4), 2, 0, 0, 0, 0x2ef0
    cro_patch ((.Lloc_00338c - text_start) << 4), 2, 0, 0, 0, 0x3230
    cro_patch ((.Lloc_003390 - text_start) << 4), 2, 0, 0, 0, 0x3294
    cro_patch ((.Lloc_003394 - text_start) << 4), 2, 0, 0, 0, 0x332c
    cro_patch ((.Lloc_003398 - text_start) << 4), 2, 0, 0, 0, 0x343c
    cro_patch ((.Lloc_00339c - text_start) << 4), 2, 0, 0, 0, 0x345c
    cro_patch ((.Lloc_0033a0 - text_start) << 4), 2, 0, 0, 0, 0x34fc
    cro_patch ((.Lloc_0033a4 - text_start) << 4), 2, 0, 0, 0, 0x35c8
    cro_patch ((.Lloc_0033a8 - text_start) << 4), 2, 0, 0, 0, 0x363c
    cro_patch ((.Lloc_0033ac - text_start) << 4), 2, 0, 0, 0, 0x370c
    cro_patch ((.Lloc_003980 - text_start) << 4), 2, 0, 0, 0, 0x3abc
    cro_patch ((.Lloc_003984 - text_start) << 4), 2, 0, 0, 0, 0x3af8
    cro_patch ((.Lloc_003988 - text_start) << 4), 2, 0, 0, 0, 0x3b1c
    cro_patch ((.Lloc_00398c - text_start) << 4), 2, 0, 0, 0, 0x3b30
    cro_patch ((.Lloc_003990 - text_start) << 4), 2, 0, 0, 0, 0x3b44
    cro_patch ((.Lloc_003994 - text_start) << 4), 2, 0, 0, 0, 0x3b58
    cro_patch ((.Lloc_003998 - text_start) << 4), 2, 0, 0, 0, 0x3b6c
    cro_patch ((.Lloc_00399c - text_start) << 4), 2, 0, 0, 0, 0x3b80
    cro_patch ((.Lloc_0039a0 - text_start) << 4), 2, 0, 0, 0, 0x3b94
    cro_patch ((.Lloc_0039a4 - text_start) << 4), 2, 0, 0, 0, 0x3ba8
    cro_patch ((.Lloc_0039b4 - text_start) << 4), 2, 0, 0, 0, 0x385c
    cro_patch ((.Lloc_0039b8 - text_start) << 4), 2, 0, 0, 0, 0x3888
    cro_patch ((.Lloc_0039bc - text_start) << 4), 2, 0, 0, 0, 0x3a1c
    cro_patch ((.Lloc_0039c0 - text_start) << 4), 2, 0, 0, 0, 0x3a30
    cro_patch ((.Lloc_0039c4 - text_start) << 4), 2, 0, 0, 0, 0x3a44
    cro_patch ((.Lloc_0039c8 - text_start) << 4), 2, 0, 0, 0, 0x3a58
    cro_patch ((.Lloc_0039cc - text_start) << 4), 2, 0, 0, 0, 0x3a6c
    cro_patch ((.Lloc_0039d0 - text_start) << 4), 2, 0, 0, 0, 0x3a80
    cro_patch ((.Lloc_0039d4 - text_start) << 4), 2, 0, 0, 0, 0x3a94
    cro_patch ((.Lloc_0039d8 - text_start) << 4), 2, 0, 0, 0, 0x3aa8
    cro_patch ((control_jump_table - text_start) << 4), 2, 0, 0, 0, 0x4264
    cro_patch 0x00042540, 2, 0, 0, 0, 0x426c
    cro_patch 0x00042580, 2, 0, 0, 0, 0x4274
    cro_patch 0x000425c0, 2, 0, 0, 0, 0x4280
    cro_patch 0x00042600, 2, 0, 0, 0, 0x4290
    cro_patch 0x000054c1, 2, 0, 0, 0, 0x3c74
    cro_patch 0x00005541, 2, 0, 0, 0, 0x3c7c
    cro_patch 0x00005501, 2, 0, 0, 0, 0x3c84
    cro_patch 0x00005581, 2, 0, 0, 0, 0x3c8c
    cro_patch 0x00005601, 2, 0, 0, 0, 0x3c94
    cro_patch 0x000055c1, 2, 0, 0, 0, 0x3c98
    cro_patch 0x00005101, 2, 0, 0, 0, 0x3c9c
    cro_patch 0x00005181, 2, 0, 0, 0, 0x3ca0
    cro_patch 0x00005141, 2, 0, 0, 0, 0x3ca4
    cro_patch 0x00005341, 2, 0, 0, 0, 0x3ca8
    cro_patch 0x000051c1, 2, 0, 0, 0, 0x3cac
    cro_patch 0x000002c2, 2, 1, 0, 0, 0x1b4
    cro_patch 0x00000582, 2, 1, 0, 0, 0x252
    cro_patch 0x000005c2, 2, 1, 0, 0, 0x25a
    cro_patch 0x00000602, 2, 1, 0, 0, 0x264
    cro_patch 0x00000642, 2, 1, 0, 0, 0x272
    cro_patch 0x00000302, 2, 1, 0, 0, 0x1bc
    cro_patch 0x00000342, 2, 1, 0, 0, 0x1cc
    cro_patch 0x00000382, 2, 1, 0, 0, 0x1e4
    cro_patch 0x000003c2, 2, 1, 0, 0, 0x1ee
    cro_patch 0x00000402, 2, 1, 0, 0, 0x1f6
    cro_patch 0x00000442, 2, 1, 0, 0, 0x20c
    cro_patch 0x00000482, 2, 1, 0, 0, 0x212
    cro_patch 0x000004c2, 2, 1, 0, 0, 0x226
    cro_patch 0x00000502, 2, 1, 0, 0, 0x232
    cro_patch 0x00000542, 2, 1, 0, 0, 0x246
    cro_patch 0x00000682, 2, 1, 0, 0, 0x292
    cro_patch 0x000006c2, 2, 1, 0, 0, 0x2b2
    cro_patch 0x00000702, 2, 1, 0, 0, 0x2ce
    cro_patch 0x00000742, 2, 1, 0, 0, 0x316
    cro_patch 0x00000782, 2, 1, 0, 0, 0x346
    cro_patch 0x000007c2, 2, 1, 0, 0, 0x39a
    cro_patch 0x00005401, 2, 0, 0, 0, 0x594
    cro_patch 0x00005241, 2, 0, 0, 0, 0xcac
    cro_patch 0x00005201, 2, 0, 0, 0, 0x1178
    cro_patch 0x00005041, 2, 0, 0, 0, 0x13bc
    cro_patch 0x00005001, 2, 0, 0, 0, 0x13cc
    cro_patch 0x00000082, 2, 1, 0, 0, 0xa8
    cro_patch 0x000000c2, 2, 1, 0, 0, 0xba
    cro_patch 0x00000102, 2, 1, 0, 0, 0xd0
    cro_patch 0x00000142, 2, 1, 0, 0, 0xea
    cro_patch 0x00000182, 2, 1, 0, 0, 0x108
    cro_patch 0x000001c2, 2, 1, 0, 0, 0x12a
    cro_patch 0x00000202, 2, 1, 0, 0, 0x150
    cro_patch 0x00000242, 2, 1, 0, 0, 0x178
    cro_patch 0x00000282, 2, 1, 0, 0, 0x1a2
    cro_patch 0x00005901, 2, 0, 0, 0, 0x13d8
    cro_patch 0x000057c1, 2, 0, 0, 0, 0x1654
    cro_patch 0x00005841, 2, 0, 0, 0, 0x2f6c
    cro_patch 0x00005801, 2, 0, 0, 0, 0x31d4
    cro_patch 0x00005781, 2, 0, 0, 0, 0x31e8
    cro_patch 0x000058c1, 2, 0, 0, 0, 0x37d8
    cro_patch 0x00005741, 2, 0, 0, 0, 0x3c6c
    cro_patch 0x00005701, 2, 0, 0, 0, 0x3c70
    cro_patch 0x00004f41, 2, 0, 0, 0, 0x3cb0
    cro_patch 0x00005881, 2, 0, 0, 0, 0x3cb4
    cro_patch 0x00005641, 2, 0, 0, 0, 0x58c
    cro_patch 0x000059c1, 2, 0, 0, 0, 0x37d0
    cro_patch 0x00005a81, 2, 0, 0, 0, 0x13d0
    cro_patch 0x00003fc1, 2, 1, 0, 0, 0x42c
    cro_patch 0x000041c1, 2, 1, 0, 0, 0x3dc
    cro_patch 0x00004e81, 2, 1, 0, 0, 0x3e4
    cro_patch 0x00005481, 2, 1, 0, 0, 0x3e4
    cro_patch 0x000056c1, 2, 1, 0, 0, 0x404
    cro_patch 0x00005981, 2, 1, 0, 0, 0x404
    cro_patch 0x00005a41, 2, 1, 0, 0, 0x404
    cro_patch 0x00004241, 2, 1, 0, 0, 0x434
    cro_patch 0x00004141, 2, 1, 0, 0, 0x43c
    cro_patch 0x00004301, 2, 1, 0, 0, 0x48d
    cro_patch 0x00003e01, 2, 1, 0, 0, 0x444
    cro_patch 0x00003e81, 2, 1, 0, 0, 0x462
    cro_patch 0x00004081, 2, 1, 0, 0, 0x477
    cro_patch 0x00004381, 2, 1, 0, 0, 0x4a8
    cro_patch 0x00004401, 2, 1, 0, 0, 0x4c8
    cro_patch ((.Lloc_001530 - text_start) << 4), 2, 1, 0, 0, 0x4ec
    cro_patch ((.Lloc_003de8 - text_start) << 4), 2, 1, 0, 0, 0x570
    cro_patch ((control_pair_a_start - text_start) << 4), 2, 0, 0, 0, 0x42e8
    cro_patch ((control_pair_a_end - text_start) << 4), 2, 0, 0, 0, 0x42f0
    cro_patch ((control_pair_b_start - text_start) << 4), 2, 1, 0, 0, 0x5ac
    cro_patch ((control_pair_b_end - text_start) << 4), 2, 1, 0, 0, 0x5ac

@ File offset 0x98d0.
data:
internal_patches_end:
data_start:
    .fill 0xc0, 1, 0x00

@ File offset 0x9990.
data_end:
    .fill 0x670, 1, 0xcc

cro_end:
