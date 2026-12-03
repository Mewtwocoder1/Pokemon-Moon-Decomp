#include "layout.inc"
#include "record_macros.inc"
#include "cpp_body.inc"

@ CRO header digests and section descriptors. Locations are file offsets.
    .word 0x12d814d5, 0x7ef90d0f, 0x477b246f, 0xe009bc41
    .word 0xed96544c, 0x2f5bb3dd, 0xa3dce0fc, 0x4de3b219
    .word 0x0491885b, 0x3e8d8ee9, 0xfe14effc, 0xbb1e60f2
    .word 0x9cb51c4b, 0x6e672362, 0x50b611ee, 0x578ffbb1
    .word 0x3dfda579, 0xaee1317f, 0x3e536222, 0xc5769908
    .word 0x6dc0a483, 0xcd04b14c, 0xb2f88408, 0xe2c44d2a
    .word 0xee2fcae7, 0x9602cf79, 0xc0ed7e05, 0x5f4065a2
    .word 0x98409203, 0x548a520e, 0x9dc1b81e, 0xf138fa73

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
    record_table import_modules, import_modules_end, 20  @ import_modules
    record_table import_patches, import_patches_end, 12  @ import_patches
    record_table named_imports, named_imports_end, 8  @ named_imports
    .word 0x00b8b0, 0x0  @ indexed_imports
    record_table anonymous_imports, anonymous_imports_end, 8  @ anonymous_imports
    file_range import_strings, import_strings_end  @ import_strings
    .word 0x00e044, 0x0  @ unknown_120
    record_table internal_patches, internal_patches_end, 12  @ internal_patches
    .word 0x00e044, 0x0  @ unknown_130
    .fill 0x48, 1, 0x00

@ File offset 0x180.
text_start:
    ldr r0, [r0]
    mov r0, r0

@ Import _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
@ File offset 0x188.
import_veneer_000188:
    cro_import_veneer .Lloc_00018c

@ Import _ZN3app4util7G2DUtil13SetAnimeFrameEjjf (VA 0x0030f9a4 ARM)
@ File offset 0x190.
import_veneer_000190:
    cro_import_veneer .Lloc_000194

@ Import _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
@ File offset 0x198.
import_veneer_000198:
    cro_import_veneer .Lloc_00019c

@ Import _ZN3app4util7G2DUtil9StopAnimeEjjb (VA 0x003118e0 ARM)
@ File offset 0x1a0.
import_veneer_0001a0:
    cro_import_veneer .Lloc_0001a4

@ Import _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
@ File offset 0x1a8.
import_veneer_0001a8:
    cro_import_veneer .Lloc_0001ac

@ Import _ZN3app4tool10MenuCursorC1EPNS_4util4HeapEPPv (VA 0x002e9da0 ARM)
@ File offset 0x1b0.
import_veneer_0001b0:
    cro_import_veneer .Lloc_0001b4

@ Import _ZN3app4tool10MenuCursor6UpdateEv (VA 0x002e9ccc ARM)
@ File offset 0x1b8.
import_veneer_0001b8:
    cro_import_veneer .Lloc_0001bc

@ Import _ZN3app4tool10MenuCursor12LoadResourceEv (VA 0x002e9738 ARM)
@ File offset 0x1c0.
import_veneer_0001c0:
    cro_import_veneer .Lloc_0001c4

@ Import _ZN3app4tool10MenuCursor14DeleteResourceEv (VA 0x002e99bc ARM)
@ File offset 0x1c8.
import_veneer_0001c8:
    cro_import_veneer .Lloc_0001cc

@ Import _ZN3app4tool10MenuCursor12IsModuleFreeEv (VA 0x002e9730 ARM)
@ File offset 0x1d0.
import_veneer_0001d0:
    cro_import_veneer .Lloc_0001d4

@ Import _ZN3app2ui6UIView19RemoveFromSuperViewEv (VA 0x002e76c0 ARM)
@ File offset 0x1d8.
import_veneer_0001d8:
    cro_import_veneer .Lloc_0001dc

@ Import _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
@ File offset 0x1e0.
import_veneer_0001e0:
    cro_import_veneer .Lloc_0001e4

@ Import _ZN4gfl24base17SingletonAccessorINS_4Fade11FadeManagerEE11GetInstanceEv (VA 0x003577c8 ARM)
@ File offset 0x1e8.
import_veneer_0001e8:
    cro_import_veneer .Lloc_0001ec

@ Import _ZN4gfl24Fade11FadeManager5IsEndENS0_4DISPE (VA 0x00357174 ARM)
@ File offset 0x1f0.
import_veneer_0001f0:
    cro_import_veneer .Lloc_0001f4

@ Import _ZN3app4util12FileAccessor8FileOpenEjPN4gfl24heap11CtrHeapBaseEbNS2_2fs10ToolDefine11ArcLangType3TagE (VA 0x00306d74 ARM)
@ File offset 0x1f8.
import_veneer_0001f8:
    cro_import_veneer .Lloc_0001fc

@ Import _ZN3app4util12FileAccessor10IsFileOpenEj (VA 0x00306858 ARM)
@ File offset 0x200.
import_veneer_000200:
    cro_import_veneer .Lloc_000204

@ Import _ZN3app4util12FileAccessor8FileLoadEjjPPvPN4gfl24heap11CtrHeapBaseEbjNS4_2fs10ToolDefine11ArcLangType3TagEPjSC_ (VA 0x00306c8c ARM)
@ File offset 0x208.
import_veneer_000208:
    cro_import_veneer .Lloc_00020c

@ Import _ZN3app4util12FileAccessor10IsFileLoadEPPv (VA 0x00497508 ARM)
@ File offset 0x210.
import_veneer_000210:
    cro_import_veneer .Lloc_000214

@ Import _ZN3app4util12FileAccessor9FileCloseEjPN4gfl24heap11CtrHeapBaseE (VA 0x00306e2c ARM)
@ File offset 0x218.
import_veneer_000218:
    cro_import_veneer .Lloc_00021c

@ Import _ZN3app4util12FileAccessor11IsFileCloseEj (VA 0x0030687c ARM)
@ File offset 0x220.
import_veneer_000220:
    cro_import_veneer .Lloc_000224

@ Import _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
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

@ Import _ZN4gfl24Fade11FadeManager17RequestDefaultOutENS0_4DISPE (VA 0x00356dd4 ARM)
@ File offset 0x240.
import_veneer_000240:
    cro_import_veneer .Lloc_000244

@ Import _ZdlPv (VA 0x0030181c ARM)
@ File offset 0x248.
import_veneer_000248:
    cro_import_veneer .Lloc_00024c

@ Import _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
@ File offset 0x250.
import_veneer_000250:
    cro_import_veneer .Lloc_000254

@ Import _ZN5print7WordSetD1Ev (VA 0x003c23f4 ARM)
@ File offset 0x258.
import_veneer_000258:
    cro_import_veneer .Lloc_00025c

@ Import _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
@ File offset 0x260.
import_veneer_000260:
    cro_import_veneer .Lloc_000264

@ Import _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
@ File offset 0x268.
import_veneer_000268:
    cro_import_veneer .Lloc_00026c

@ Import _ZN3app2ui6UIView21SetLayoutTransferAreaEN4gfl23lyt10MemoryAreaE (VA 0x002e78ec ARM)
@ File offset 0x270.
import_veneer_000270:
    cro_import_veneer .Lloc_000274

@ Import _ZN3app2ui6UIView20CreateGraphicsSystemEPNS_4util4HeapEb (VA 0x002e7720 ARM)
@ File offset 0x278.
import_veneer_000278:
    cro_import_veneer .Lloc_00027c

@ Import _ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjjiii (VA 0x002e7ba8 ARM)
@ File offset 0x280.
import_veneer_000280:
    cro_import_veneer .Lloc_000284

@ Import _ZN3app2ui6UIView8Delete2DEv (VA 0x002e7dec ARM)
@ File offset 0x288.
import_veneer_000288:
    cro_import_veneer .Lloc_00028c

@ Import _ZN3app2ui6UIView20DeleteGraphicsSystemEv (VA 0x002e7818 ARM)
@ File offset 0x290.
import_veneer_000290:
    cro_import_veneer .Lloc_000294

@ Import _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
@ File offset 0x298.
import_veneer_000298:
    cro_import_veneer .Lloc_00029c

@ Import _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
@ File offset 0x2a0.
import_veneer_0002a0:
    cro_import_veneer .Lloc_0002a4

@ Import _ZN3app2ui6UIViewC2EPNS_4util4HeapEPN4gfl24heap11NwAllocatorES8_ (VA 0x002e7fb8 ARM)
@ File offset 0x2a8.
import_veneer_0002a8:
    cro_import_veneer .Lloc_0002ac

@ Import _ZN3app2ui6UIViewD2Ev (VA 0x002e806c ARM)
@ File offset 0x2b0.
import_veneer_0002b0:
    cro_import_veneer .Lloc_0002b4

@ Import _ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjPNS5_3str7MsgDataEPN5print7WordSetEiii (VA 0x002e7b30 ARM)
@ File offset 0x2b8.
import_veneer_0002b8:
    cro_import_veneer .Lloc_0002bc

@ Import _ZN3app2ui11UIResponder15SetInputEnabledEb (VA 0x002e6b00 ARM)
@ File offset 0x2c0.
import_veneer_0002c0:
    cro_import_veneer .Lloc_0002c4

@ Import _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
@ File offset 0x2c8.
import_veneer_0002c8:
    cro_import_veneer .Lloc_0002cc

@ Import _ZNK7GameSys11GameManager18GetUiDeviceManagerEv (VA 0x00104a40 ARM)
@ File offset 0x2d0.
import_veneer_0002d0:
    cro_import_veneer .Lloc_0002d4

@ Import _ZN3app4util7G2DUtil19CreateMessageWindowEPKN4gfl22ui13DeviceManagerEjPN2nw3lyt7TextBoxESA_PNS0_4HeapEb (VA 0x00310af0 ARM)
@ File offset 0x2d8.
import_veneer_0002d8:
    cro_import_veneer .Lloc_0002dc

@ Import _ZN3app4util7G2DUtil15CreateMsgCursorEPNS0_4HeapEPN2nw3lyt4PaneE (VA 0x0030ff6c ARM)
@ File offset 0x2e0.
import_veneer_0002e0:
    cro_import_veneer .Lloc_0002e4

@ Import _ZN3app2ui6UIView20SetTextboxPaneNumberEPN2nw3lyt7TextBoxEjjjjN5print14NumberDispTypeENS6_14NumberCodeTypeE (VA 0x002e782c ARM)
@ File offset 0x2e8.
import_veneer_0002e8:
    cro_import_veneer .Lloc_0002ec

@ Import _ZN5Sound6PlaySEEjjij (VA 0x003ae7a8 ARM)
@ File offset 0x2f0.
import_veneer_0002f0:
    cro_import_veneer .Lloc_0002f4

@ Import _ZN5Sound12IsSEFinishedEji (VA 0x003aa80c ARM)
@ File offset 0x2f8.
import_veneer_0002f8:
    cro_import_veneer .Lloc_0002fc

@ Import FieldRo anonymous export (segment 0+0x5bf4)
@ File offset 0x300.
import_veneer_000300:
    cro_import_veneer .Lloc_000304

@ Import _ZN8Savedata14PokeFinderSave16GetCameraVersionEv (VA 0x0043b6cc ARM)
@ File offset 0x308.
import_veneer_000308:
    cro_import_veneer .Lloc_00030c

@ Import _ZN5Sound7StartMEEj (VA 0x003ae990 ARM)
@ File offset 0x310.
import_veneer_000310:
    cro_import_veneer .Lloc_000314

@ Import _ZN6System6GflUse13GetPublicRandEv (VA 0x003e9f7c ARM)
@ File offset 0x318.
import_veneer_000318:
    cro_import_veneer .Lloc_00031c

@ Import _ZN5Sound12IsMEFinishedEj (VA 0x003aa7a0 ARM)
@ File offset 0x320.
import_veneer_000320:
    cro_import_veneer .Lloc_000324

@ Import _ZN5Sound18StartBaseBGMFromMEEv (VA 0x003ada60 ARM)
@ File offset 0x328.
import_veneer_000328:
    cro_import_veneer .Lloc_00032c

@ Import _ZN3app4util7G2DUtil19DeleteMessageWindowEv (VA 0x00310cb0 ARM)
@ File offset 0x330.
import_veneer_000330:
    cro_import_veneer .Lloc_000334

@ Import _ZN3app2ui6UIView21SetTextboxPaneMessageEPN2nw3lyt7TextBoxEi (VA 0x002e7918 ARM)
@ File offset 0x338.
import_veneer_000338:
    cro_import_veneer .Lloc_00033c

@ Import _ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE (VA 0x002e6b98 ARM)
@ File offset 0x340.
import_veneer_000340:
    cro_import_veneer .Lloc_000344

@ Import _ZN8Savedata14PokeFinderSave16SetTutorialFlagsEtb (VA 0x0043b6ec ARM)
@ File offset 0x348.
import_veneer_000348:
    cro_import_veneer .Lloc_00034c

@ Import _ZN8Savedata14PokeFinderSave16SetCameraVersionEt (VA 0x0043b6dc ARM)
@ File offset 0x350.
import_veneer_000350:
    cro_import_veneer .Lloc_000354

@ Import _ZN8Savedata4Misc19SetTrainerPassStampENS_18TrainerPassStampIDE (VA 0x00441740 ARM)
@ File offset 0x358.
import_veneer_000358:
    cro_import_veneer .Lloc_00035c

@ Import _ZN4gfl24heap28GflHeapAllocMemoryBlockAlignEPNS0_11CtrHeapBaseEii (VA 0x00358160 ARM)
@ File offset 0x360.
import_veneer_000360:
    cro_import_veneer .Lloc_000364

@ Import _ZN3app4util19KeyRepeatController10UpdateInfoEPN4gfl22ui12VectorDeviceEjjPNS3_6ButtonE (VA 0x0030c190 ARM)
@ File offset 0x368.
import_veneer_000368:
    cro_import_veneer .Lloc_00036c

@ Import _ZN3app4util19KeyRepeatController8IsRepeatEj (VA 0x0030c1a4 ARM)
@ File offset 0x370.
import_veneer_000370:
    cro_import_veneer .Lloc_000374

@ Import _ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE (VA 0x00498fd8 ARM)
@ File offset 0x378.
import_veneer_000378:
    cro_import_veneer .Lloc_00037c

@ Import _ZN3app4tool13ButtonManager16StartSelectedActEj (VA 0x002ec3ac ARM)
@ File offset 0x380.
import_veneer_000380:
    cro_import_veneer .Lloc_000384

@ Import _ZN3app4util19KeyRepeatControllerC1Ejj (VA 0x0030c308 ARM)
@ File offset 0x388.
import_veneer_000388:
    cro_import_veneer .Lloc_00038c

@ Import _ZN3app4tool13ButtonManager20SetButtonInputEnableEjb (VA 0x002ec5a8 ARM)
@ File offset 0x390.
import_veneer_000390:
    cro_import_veneer .Lloc_000394

@ Import __aeabi_memcpy4 (VA 0x00108b84 ARM)
@ File offset 0x398.
import_veneer_000398:
    cro_import_veneer .Lloc_00039c

@ Import _ZnajPN4gfl24heap11CtrHeapBaseEi (VA 0x004b499c ARM)
@ File offset 0x3a0.
import_veneer_0003a0:
    cro_import_veneer .Lloc_0003a4

@ Import _ZN3app2ui11UIResponder19CreateButtonManagerEPNS_4util4HeapEPN4gfl23lyt5LytWkEPKNS0_12ButtonInfoExEj (VA 0x002e6c68 ARM)
@ File offset 0x3a8.
import_veneer_0003a8:
    cro_import_veneer .Lloc_0003ac

@ Import _ZN3app4tool13ButtonManager16SetButtonBindKeyEjjNS1_11BindKeyModeE (VA 0x002ec0e0 ARM)
@ File offset 0x3b0.
import_veneer_0003b0:
    cro_import_veneer .Lloc_0003b4

@ Import _ZN3app4tool13ButtonManager17SetButtonSelectSEEjj (VA 0x002ec3c8 ARM)
@ File offset 0x3b8.
import_veneer_0003b8:
    cro_import_veneer .Lloc_0003bc

@ Import _ZdaPv (VA 0x00357cd8 ARM)
@ File offset 0x3c0.
import_veneer_0003c0:
    cro_import_veneer .Lloc_0003c4

@ Import FieldRo anonymous export (segment 0+0x624ec)
@ File offset 0x3c8.
import_veneer_0003c8:
    cro_import_veneer .Lloc_0003cc

@ Import FieldRo anonymous export (segment 0+0x5d60)
@ File offset 0x3d0.
import_veneer_0003d0:
    cro_import_veneer .Lloc_0003d4

@ Import _ZN3app4tool12PaneListViewC1EPNS_4util4HeapEb (VA 0x002ebeb4 ARM)
@ File offset 0x3d8.
import_veneer_0003d8:
    cro_import_veneer .Lloc_0003dc

@ Import _ZN3app4tool12PaneListView11SetListenerEPNS1_8ListenerE (VA 0x002ebbdc ARM)
@ File offset 0x3e0.
import_veneer_0003e0:
    cro_import_veneer .Lloc_0003e4

@ Import _ZN3app4util7G2DUtil19GetLayoutResourceIDEj (VA 0x00310cec ARM)
@ File offset 0x3e8.
import_veneer_0003e8:
    cro_import_veneer .Lloc_0003ec

@ Import _ZN3app4tool12PaneListView14CreatePaneListEPKNS0_8PaneList11SETUP_PARAME (VA 0x002e6b28 ARM)
@ File offset 0x3f0.
import_veneer_0003f0:
    cro_import_veneer .Lloc_0003f4

@ Import _ZN3app4tool12PaneListView15CreateScrollBarEPKNS_4util9ScrollBar11SETUP_PARAME (VA 0x002ebd08 ARM)
@ File offset 0x3f8.
import_veneer_0003f8:
    cro_import_veneer .Lloc_0003fc

@ Import _ZN3app4tool12PaneListView11GetPaneListEv (VA 0x002ebbb8 ARM)
@ File offset 0x400.
import_veneer_000400:
    cro_import_veneer .Lloc_000404

@ Import _ZN3app4tool8PaneList9SetConfigENS1_12PageSkipModeEaaaa (VA 0x00304c04 ARM)
@ File offset 0x408.
import_veneer_000408:
    cro_import_veneer .Lloc_00040c

@ Import _ZN3app4tool8PaneList5SetSEEjjj (VA 0x003043f0 ARM)
@ File offset 0x410.
import_veneer_000410:
    cro_import_veneer .Lloc_000414

@ Import _ZN3app4tool8PaneList17SetCrossKeyEnableEb (VA 0x00303800 ARM)
@ File offset 0x418.
import_veneer_000418:
    cro_import_veneer .Lloc_00041c

@ Import _ZN4gfl23lyt13LytMultiResIDD1Ev (VA 0x0034fed4 ARM)
@ File offset 0x420.
import_veneer_000420:
    cro_import_veneer .Lloc_000424

@ Import _ZN3app4tool12PaneListView15DeleteScrollBarEv (VA 0x002ebda0 ARM)
@ File offset 0x428.
import_veneer_000428:
    cro_import_veneer .Lloc_00042c

@ Import _ZN3app4tool12PaneListView14DeletePaneListEv (VA 0x002ebce0 ARM)
@ File offset 0x430.
import_veneer_000430:
    cro_import_veneer .Lloc_000434

@ Import _ZNK3app2ui6UIView15GetToucHoldPaneEPKN4gfl22ui10TouchPanelEjPN2nw3lyt4PaneE (VA 0x0048d3ac ARM)
@ File offset 0x438.
import_veneer_000438:
    cro_import_veneer .Lloc_00043c

@ Import _ZNK4gfl23lyt5LytWk15GetBoundingPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499f48 ARM)
@ File offset 0x440.
import_veneer_000440:
    cro_import_veneer .Lloc_000444

@ Import _ZNK4gfl23lyt5LytWk15GetBoundingPaneEj (VA 0x004996b0 ARM)
@ File offset 0x448.
import_veneer_000448:
    cro_import_veneer .Lloc_00044c

@ Import _ZN3app4util7G2DUtil12PrintMessageEv (VA 0x0030f7f4 ARM)
@ File offset 0x450.
import_veneer_000450:
    cro_import_veneer .Lloc_000454

@ Import _ZN3app4tool10MenuWindow8IsCreateEv (VA 0x002ea930 ARM)
@ File offset 0x458.
import_veneer_000458:
    cro_import_veneer .Lloc_00045c

@ Import _ZN3app4tool10MenuWindow7EndMenuEb (VA 0x002ea7d4 ARM)
@ File offset 0x460.
import_veneer_000460:
    cro_import_veneer .Lloc_000464

@ Import _ZN3app4tool10MenuWindow14StartYesNoMenuEj (VA 0x002ea2c8 ARM)
@ File offset 0x468.
import_veneer_000468:
    cro_import_veneer .Lloc_00046c

@ Import _ZN3app4tool10MenuWindowC1EPNS_4util4HeapEPNS2_19AppRenderingManagerEPvNS2_7G2DUtil18SETUP_DISPLAY_TYPEE (VA 0x002eace0 ARM)
@ File offset 0x470.
import_veneer_000470:
    cro_import_veneer .Lloc_000474

@ Import _ZN3app4tool10MenuWindow11SetListenerEPNS0_18MenuWindowListenerE (VA 0x002ea004 ARM)
@ File offset 0x478.
import_veneer_000478:
    cro_import_veneer .Lloc_00047c

@ Import _ZN3app4tool10MenuWindow7AddItemEPN4gfl23str7MsgDataEjbbj (VA 0x002ea6c0 ARM)
@ File offset 0x480.
import_veneer_000480:
    cro_import_veneer .Lloc_000484

@ Import _ZnajPN4gfl24heap11CtrHeapBaseE (VA 0x004b4968 ARM)
@ File offset 0x488.
import_veneer_000488:
    cro_import_veneer .Lloc_00048c

@ Import _ZN3app4util7G2DUtil17GetAppLytAccessorEv (VA 0x00310980 ARM)
@ File offset 0x490.
import_veneer_000490:
    cro_import_veneer .Lloc_000494

@ Import _ZN3app4util7G2DUtil18GetLayoutWorkSetupEN4gfl23lyt11DisplayTypeE (VA 0x00310a44 ARM)
@ File offset 0x498.
import_veneer_000498:
    cro_import_veneer .Lloc_00049c

@ Import _ZN3app4util7G2DUtil15GetLayoutSystemEv (VA 0x003100f0 ARM)
@ File offset 0x4a0.
import_veneer_0004a0:
    cro_import_veneer .Lloc_0004a4

@ Import _ZN3app4tool10MenuCursor16CreateLayoutWorkEPN4gfl23lyt6LytSysEPKNS3_10LytWkSetUpEPNS_4util14AppLytAccessorENS1_10CursorSizeEb (VA 0x002e99f4 ARM)
@ File offset 0x4a8.
import_veneer_0004a8:
    cro_import_veneer .Lloc_0004ac

@ Import _ZN3app4tool10MenuCursor10StartAnimeEv (VA 0x002e96b0 ARM)
@ File offset 0x4b0.
import_veneer_0004b0:
    cro_import_veneer .Lloc_0004b4

@ Import _ZN3app4tool10MenuCursor4DrawEPNS_4util19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoENS5_3lyt11DisplayTypeEhj (VA 0x002e9c08 ARM)
@ File offset 0x4b8.
import_veneer_0004b8:
    cro_import_veneer .Lloc_0004bc

@ Import _ZN3app4tool10MenuWindow12IsModuleFreeEv (VA 0x002ea018 ARM)
@ File offset 0x4c0.
import_veneer_0004c0:
    cro_import_veneer .Lloc_0004c4

@ Import _ZN3app4tool10MenuCursor16DeleteLayoutWorkEv (VA 0x002e9b3c ARM)
@ File offset 0x4c8.
import_veneer_0004c8:
    cro_import_veneer .Lloc_0004cc

@ Import _ZN3app4tool10MenuCursor10SetVisibleEbj (VA 0x002e961c ARM)
@ File offset 0x4d0.
import_veneer_0004d0:
    cro_import_veneer .Lloc_0004d4

@ Import _ZN3app2ui11UIResponder16GetButtonManagerEv (VA 0x002e6b20 ARM)
@ File offset 0x4d8.
import_veneer_0004d8:
    cro_import_veneer .Lloc_0004dc

@ Import _ZN3app4tool10MenuCursor13PutNonVisibleEPN4gfl23lyt5LytWkEPN2nw3lyt4PaneE (VA 0x002e9870 ARM)
@ File offset 0x4e0.
import_veneer_0004e0:
    cro_import_veneer .Lloc_0004e4

@ Import _ZNK4gfl23lyt5LytWk14GetPicturePaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499d30 ARM)
@ File offset 0x4e8.
import_veneer_0004e8:
    cro_import_veneer .Lloc_0004ec

@ Import _ZNK4gfl23lyt5LytWk14GetPicturePaneEj (VA 0x00499634 ARM)
@ File offset 0x4f0.
import_veneer_0004f0:
    cro_import_veneer .Lloc_0004f4

@ Import _ZN3app4util7G2DUtil23SetMsgCursorUserVisibleEbb (VA 0x003111cc ARM)
@ File offset 0x4f8.
import_veneer_0004f8:
    cro_import_veneer .Lloc_0004fc

@ Import _ZN3app4util7G2DUtil13GetTempStrBufEj (VA 0x0030f8fc ARM)
@ File offset 0x500.
import_veneer_000500:
    cro_import_veneer .Lloc_000504

@ Import _ZN3app4util7G2DUtil9GetStringEPN4gfl23str6StrBufEj (VA 0x00311828 ARM)
@ File offset 0x508.
import_veneer_000508:
    cro_import_veneer .Lloc_00050c

@ Import _ZN3app4util7G2DUtil20SetMessageFinishModeEN4gfl23str6StrWin10FinishTypeEh (VA 0x00310e58 ARM)
@ File offset 0x510.
import_veneer_000510:
    cro_import_veneer .Lloc_000514

@ Import _ZN3app4util7G2DUtil10SetMessageEPKN4gfl23str6StrBufE (VA 0x0030f5a4 ARM)
@ File offset 0x518.
import_veneer_000518:
    cro_import_veneer .Lloc_00051c

@ Import _ZNK3app2ui6UIView13GetLayoutWorkEj (VA 0x0048d384 ARM)
@ File offset 0x520.
import_veneer_000520:
    cro_import_veneer .Lloc_000524

@ Import _ZN8Savedata14PokeFinderSave13AddTotalValueEj (VA 0x0043b694 ARM)
@ File offset 0x528.
import_veneer_000528:
    cro_import_veneer .Lloc_00052c

@ Import _ZN8Savedata14PokeFinderSave13GetTotalValueEv (VA 0x0043b6c4 ARM)
@ File offset 0x530.
import_veneer_000530:
    cro_import_veneer .Lloc_000534

@ Import _ZN8Savedata14PokeFinderSave16GetTutorialFlagsEv (VA 0x0043b6d4 ARM)
@ File offset 0x538.
import_veneer_000538:
    cro_import_veneer .Lloc_00053c

@ Import FieldRo anonymous export (segment 0+0x5e6c)
@ File offset 0x540.
import_veneer_000540:
    cro_import_veneer .Lloc_000544

@ Import _ZN8Savedata14PokeFinderSave12GetHighValueEv (VA 0x0043b64c ARM)
@ File offset 0x548.
import_veneer_000548:
    cro_import_veneer .Lloc_00054c

@ Import nngxGetPhysicalAddr (VA 0x0027882c ARM)
@ File offset 0x550.
import_veneer_000550:
    cro_import_veneer .Lloc_000554

@ Import _ZNK2nw3lyt4Pane11GetMaterialEv (VA 0x00485480 ARM)
@ File offset 0x558.
import_veneer_000558:
    cro_import_veneer .Lloc_00055c

@ Import _ZN2nw3lyt6TexMap3SetEPKNS0_11TextureInfoE (VA 0x002a7120 ARM)
@ File offset 0x560.
import_veneer_000560:
    cro_import_veneer .Lloc_000564

@ Import _ZNK4gfl23lyt5LytWk7GetPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x0049a14c ARM)
@ File offset 0x568.
import_veneer_000568:
    cro_import_veneer .Lloc_00056c

@ Import _ZNK4gfl23lyt5LytWk7GetPaneEj (VA 0x004996f0 ARM)
@ File offset 0x570.
import_veneer_000570:
    cro_import_veneer .Lloc_000574

@ Import _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499e3c ARM)
@ File offset 0x578.
import_veneer_000578:
    cro_import_veneer .Lloc_00057c

@ Import _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEj (VA 0x00499674 ARM)
@ File offset 0x580.
import_veneer_000580:
    cro_import_veneer .Lloc_000584

@ Import _ZN3app4util7G2DUtil14SetPaneVisibleEPN2nw3lyt4PaneEb (VA 0x0030fd40 ARM)
@ File offset 0x588.
import_veneer_000588:
    cro_import_veneer .Lloc_00058c

@ Import _ZNK4gfl23lyt5LytWk12GetPartsPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499a98 ARM)
@ File offset 0x590.
import_veneer_000590:
    cro_import_veneer .Lloc_000594

@ Import _ZNK4gfl23lyt5LytWk12GetPartsPaneEj (VA 0x004995f4 ARM)
@ File offset 0x598.
import_veneer_000598:
    cro_import_veneer .Lloc_00059c

@ Import _ZN3app4util7G2DUtil10StartAnimeEjjbb (VA 0x0030f62c ARM)
@ File offset 0x5a0.
import_veneer_0005a0:
    cro_import_veneer .Lloc_0005a4

@ Import _ZN3app4util7G2DUtil10IsAnimeEndEjj (VA 0x0030f4fc ARM)
@ File offset 0x5a8.
import_veneer_0005a8:
    cro_import_veneer .Lloc_0005ac

@ Import FieldRo anonymous export (segment 0+0x5c5c)
@ File offset 0x5b0.
import_veneer_0005b0:
    cro_import_veneer .Lloc_0005b4

@ Import _ZN3app4tool13ButtonManager16SetButtonPassiveEjb (VA 0x002ec13c ARM)
@ File offset 0x5b8.
import_veneer_0005b8:
    cro_import_veneer .Lloc_0005bc

@ Import _ZNK4gfl22ui10TouchPanel14IsTouchTriggerEv (VA 0x00497fb0 ARM)
@ File offset 0x5c0.
import_veneer_0005c0:
    cro_import_veneer .Lloc_0005c4

@ Import _ZNK4gfl22ui10TouchPanel14IsTouchReleaseEv (VA 0x00497fa0 ARM)
@ File offset 0x5c8.
import_veneer_0005c8:
    cro_import_veneer .Lloc_0005cc

@ Import _ZN4gfl24Fade11FadeManager9RequestInENS0_4DISPENS0_9FADE_TYPEEj (VA 0x003573e4 ARM)
@ File offset 0x5d0.
import_veneer_0005d0:
    cro_import_veneer .Lloc_0005d4

@ Import _ZN6applib5frame7Manager4MainEv (VA 0x003edd58 ARM)
@ File offset 0x5d8.
import_veneer_0005d8:
    cro_import_veneer .Lloc_0005dc

@ Import _ZN3app4util19AppRenderingManager7PreDrawEv (VA 0x0030ba38 ARM)
@ File offset 0x5e0.
import_veneer_0005e0:
    cro_import_veneer .Lloc_0005e4

@ Import _ZN6applib5frame7Manager3EndEv (VA 0x003edca0 ARM)
@ File offset 0x5e8.
import_veneer_0005e8:
    cro_import_veneer .Lloc_0005ec

@ Import _ZNK3app4util19AppRenderingManager10CanDestroyEv (VA 0x0048e904 ARM)
@ File offset 0x5f0.
import_veneer_0005f0:
    cro_import_veneer .Lloc_0005f4

@ Import _ZN4gfl24heap7Manager10DeleteHeapEPNS0_11CtrHeapBaseE (VA 0x00358200 ARM)
@ File offset 0x5f8.
import_veneer_0005f8:
    cro_import_veneer .Lloc_0005fc

@ Import _ZN3app4util19AppRenderingManager6UpdateEv (VA 0x0030b844 ARM)
@ File offset 0x600.
import_veneer_000600:
    cro_import_veneer .Lloc_000604

@ Import _ZN6applib5frame7Manager4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x003edd04 ARM)
@ File offset 0x608.
import_veneer_000608:
    cro_import_veneer .Lloc_00060c

@ Import _ZN3app4util19AppRenderingManager4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x0030ac78 ARM)
@ File offset 0x610.
import_veneer_000610:
    cro_import_veneer .Lloc_000614

@ Import _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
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

@ Import _ZNK7GameSys11GameManager19GetAsyncFileManagerEv (VA 0x004a3220 ARM)
@ File offset 0x640.
import_veneer_000640:
    cro_import_veneer .Lloc_000644

@ Import _ZN3app4util19AppRenderingManagerC1Ev (VA 0x0030bbf0 ARM)
@ File offset 0x648.
import_veneer_000648:
    cro_import_veneer .Lloc_00064c

@ Import __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
@ File offset 0x650.
import_veneer_000650:
    cro_import_veneer .Lloc_000654

@ Import _ZN3app4util19AppRenderingManager16StartAsyncCreateERKNS1_11DescriptionEPNS0_4HeapEPN6System13nijiAllocatorEPN4gfl22fs16AsyncFileManagerE (VA 0x00308570 ARM)
@ File offset 0x658.
import_veneer_000658:
    cro_import_veneer .Lloc_00065c

@ Import _ZNK3app4util19AppRenderingManager9IsCreatedEv (VA 0x0048e91c ARM)
@ File offset 0x660.
import_veneer_000660:
    cro_import_veneer .Lloc_000664

@ Import _ZN6applib5frame7Manager8CallProcEPNS0_9CellSuperE (VA 0x003ee084 ARM)
@ File offset 0x668.
import_veneer_000668:
    cro_import_veneer .Lloc_00066c

@ Import _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
@ File offset 0x670.
import_veneer_000670:
    cro_import_veneer .Lloc_000674

@ Import _ZN3app4util7G2DUtil13GetAnimeFrameEjj (VA 0x0030f8b4 ARM)
@ File offset 0x678.
import_veneer_000678:
    cro_import_veneer .Lloc_00067c

@ Import __cxa_guard_acquire (VA 0x00302988 Thumb)
@ File offset 0x680.
import_veneer_000680:
    cro_import_veneer .Lloc_000684

@ Import __cxa_guard_release (VA 0x00103e60 Thumb)
@ File offset 0x688.
import_veneer_000688:
    cro_import_veneer .Lloc_00068c

@ Import _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
@ File offset 0x690.
import_veneer_000690:
    cro_import_veneer .Lloc_000694

@ File offset 0x698.
.type sub_000698, %function
sub_000698:
    push {r4, r5, r6, lr}
    mov r4, r0
    mov r5, r1
    vpush {d8}
    vmov.f32 s16, s0
    ldr r0, [r0]
    bl import_veneer_000188
    ldr r1, [r4, #8]
    vmov.f32 s0, s16
    vpop {d8}
    mov r2, r5
    pop {r4, r5, r6, lr}
    b import_veneer_000190

@ File offset 0x6cc.
.type sub_0006cc, %function
sub_0006cc:
    cmp r1, #0
    push {r4, lr}
    ldrbne r0, [r1, #69]
    bne .Lloc_0006f4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000198
    mov r0, #255

@ File offset 0x6f4.
.Lloc_0006f4:
    pop {r4, pc}

@ File offset 0x6f8.
.type sub_0006f8, %function
sub_0006f8:
#ifdef CRO_USE_CPP
    cpp_body finder_menu_call_and_return_at_0006f8_uint32, 0x2c
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0]
    mov r5, r1
    mov r6, r2
    bl import_veneer_000188
    ldr r1, [r4, #8]
    mov r3, r6
    mov r2, r5
    pop {r4, r5, r6, lr}
    b import_veneer_0001a0
#endif

@ File offset 0x724.
.type sub_000724, %function
sub_000724:
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #24]
    cmp r0, #0
    beq .Lloc_000750
    cmp r0, #1
    beq .Lloc_0007a4
    cmp r0, #2
    moveq r0, #1
    beq .Lloc_0007d4
    b .Lloc_0007d0

@ File offset 0x750.
.Lloc_000750:
    ldr r0, [r4]
    ldr r1, [r0, #8]
    mov r0, #36
    bl import_veneer_0001a8
    cmp r0, #0
    nop {0}
    beq .Lloc_000778
    ldr r1, [r4]
    add r2, r4, #20
    bl import_veneer_0001b0

@ File offset 0x778.
.Lloc_000778:
    cmp r0, #0
    str r0, [r4, #8]
    bne .Lloc_0007c4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000198
    nop {0}
    nop {0}
    b .Lloc_0007c4

@ File offset 0x7a4.
.Lloc_0007a4:
    ldr r0, [r4, #8]
    bl import_veneer_0001b8
    ldr r0, [r4, #8]
    nop {0}
    bl import_veneer_0001c0
    cmp r0, #0
    nop {0}
    beq .Lloc_0007d0

@ File offset 0x7c4.
.Lloc_0007c4:
    ldrb r0, [r4, #24]
    add r0, r0, #1
    strb r0, [r4, #24]

@ File offset 0x7d0.
.Lloc_0007d0:
    mov r0, #0

@ File offset 0x7d4.
.Lloc_0007d4:
    pop {r4, pc}

@ File offset 0x7d8.
.type sub_0007d8, %function
sub_0007d8:
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #25]
    cmp r0, #5
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_00086c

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
.Lloc_0007fc:
    .fill 0x4, 1, 0x00

@ File offset 0x800.
.Lloc_000800:
    .fill 0x4, 1, 0x00

@ File offset 0x804.
.type sub_000804, %function
sub_000804:
    mov r0, #1

@ File offset 0x808.
.Lloc_000808:
    strb r0, [r4, #25]
    b .Lloc_00086c

@ File offset 0x810.
.type sub_000810, %function
sub_000810:
    ldr r0, [r4, #8]
    bl import_veneer_0001c8
    nop {0}
    nop {0}
    b .Lloc_000860

@ File offset 0x824.
.type sub_000824, %function
sub_000824:
    ldr r0, [r4, #8]
    bl import_veneer_0001d0
    cmp r0, #0
    ldrbne r0, [r4, #25]
    addne r0, r0, #1
    beq .Lloc_00086c
    b .Lloc_000808

@ File offset 0x840.
.type sub_000840, %function
sub_000840:
    ldr r0, [r4, #8]
    cmp r0, #0
    beq .Lloc_000860
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, #0
    str r0, [r4, #8]

@ File offset 0x860.
.Lloc_000860:
    ldrb r0, [r4, #25]
    add r0, r0, #1
    strb r0, [r4, #25]

@ File offset 0x86c.
.Lloc_00086c:
    mov r0, #0
    pop {r4, pc}

@ File offset 0x874.
.type sub_000874, %function
sub_000874:
    mov r0, #1
    pop {r4, pc}

@ File offset 0x87c.
.type sub_00087c, %function
sub_00087c:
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

@ File offset 0x8b0.
.type sub_0008b0, %function
sub_0008b0:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    cmp r0, #0
    beq .Lloc_0008e8
    bl import_veneer_0001d8
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_0008e8
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    mov r0, #0
    str r0, [r4, #4]

@ File offset 0x8e8.
.Lloc_0008e8:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x8f0.
.type sub_0008f0, %function
sub_0008f0:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #64]
    cmp r0, #0
    blne import_veneer_0001e0
    ldr r0, [r4, #4]
    cmp r0, #1
    bne .Lloc_000940
    bl import_veneer_0001e8
    mov r4, r0
    mov r1, #0
    bl import_veneer_0001f0
    cmp r0, #0
    beq .Lloc_000940
    mov r1, #1
    mov r0, r4
    bl import_veneer_0001f0
    cmp r0, #0
    movne r0, #2
    bne .Lloc_000944

@ File offset 0x940.
.Lloc_000940:
    mov r0, #0

@ File offset 0x944.
.Lloc_000944:
    pop {r4, pc}

@ File offset 0x948.
.type sub_000948, %function
sub_000948:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldrb r0, [r0, #110]
    sub sp, sp, #24
    mov r6, #1
    cmp r0, #5
    mov r5, #308
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_000a5c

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
    ldr r0, [r4, #36]
    ldr r0, [r0, #8]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    mov r1, r0
    mov r3, #255
    mov r2, #0
    mov r0, #308
    bl import_veneer_0001f8
    strb r6, [r4, #110]

@ File offset 0x9ac.
.type sub_0009ac, %function
sub_0009ac:
    mov r0, #308
    bl import_veneer_000200
    cmp r0, #0
    nop {0}
    beq .Lloc_000a5c
    ldr r1, [r4, #36]
    mov r0, #0
    mov r2, #255
    mov ip, #128
    ldr r3, [r1, #8]
    str r0, [sp, #12]
    str r2, [sp, #8]
    str r0, [sp, #16]
    mov r1, r0
    add r2, r4, #100
    mov r0, r5
    stm sp, {r6, ip}
    bl import_veneer_000208
    mov r0, #2
    strb r0, [r4, #110]

@ File offset 0x9fc.
.type sub_0009fc, %function
sub_0009fc:
    add r0, r4, #100
    bl import_veneer_000210
    cmp r0, #0
    nop {0}
    beq .Lloc_000a5c
    ldr r0, [r4, #36]
    ldr r0, [r0, #8]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    mov r1, r0
    mov r0, r5
    bl import_veneer_000218
    mov r0, #3
    strb r0, [r4, #110]

@ File offset 0xa38.
.type sub_000a38, %function
sub_000a38:
    mov r0, r5
    bl import_veneer_000220
    cmp r0, #0
    movne r0, #4
    strbne r0, [r4, #110]
    beq .Lloc_000a5c

@ File offset 0xa50.
.type sub_000a50, %function
sub_000a50:
    add sp, sp, #24
    mov r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0xa5c.
.Lloc_000a5c:
    add sp, sp, #24
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0xa68.
.type sub_000a68, %function
sub_000a68:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    sub sp, sp, #24
    mov r0, #10
    bl import_veneer_000228
    mov r7, r0
    ldr r0, [r4, #36]
    ldrb r1, [r4, #111]
    mov r8, #4
    mov r6, #71
    ldr r5, [r0, #8]
    cmp r1, #6
    ldrcc pc, [pc, r1, lsl #2]
    b .Lloc_000be8

@ File offset 0xaa0.
.Lloc_000aa0:
    .fill 0x4, 1, 0x00

@ File offset 0xaa4.
.Lloc_000aa4:
    .fill 0x4, 1, 0x00

@ File offset 0xaa8.
.Lloc_000aa8:
    .fill 0x4, 1, 0x00

@ File offset 0xaac.
.Lloc_000aac:
    .fill 0x4, 1, 0x00

@ File offset 0xab0.
.Lloc_000ab0:
    .fill 0x4, 1, 0x00

@ File offset 0xab4.
.Lloc_000ab4:
    .fill 0x4, 1, 0x00

@ File offset 0xab8.
.type sub_000ab8, %function
sub_000ab8:
    mov r3, #255
    mov r2, #0
    mov r1, r5
    mov r0, r7
    bl import_veneer_0001f8
    mov r0, #1
    strb r0, [r4, #111]

@ File offset 0xad4.
.type sub_000ad4, %function
sub_000ad4:
    mov r0, r7
    bl import_veneer_000200
    cmp r0, #0
    nop {0}
    beq .Lloc_000be8
    mov r0, #0
    mov r1, #255
    str r1, [sp, #8]
    str r0, [sp, #12]
    str r0, [sp, #16]
    stm sp, {r0, r8}
    mov r3, r5
    add r2, r4, #104
    mov r1, r6
    mov r0, r7
    bl import_veneer_000208
    mov r0, #2
    strb r0, [r4, #111]

@ File offset 0xb1c.
.type sub_000b1c, %function
sub_000b1c:
    add r0, r4, #104
    bl import_veneer_000210
    cmp r0, #0
    nop {0}
    beq .Lloc_000be8
    mov r1, r5
    mov r0, r7
    bl import_veneer_000218
    mov r0, #3
    strb r0, [r4, #111]

@ File offset 0xb44.
.type sub_000b44, %function
sub_000b44:
    mov r0, r7
    bl import_veneer_000220
    cmp r0, #0
    strbne r8, [r4, #111]
    beq .Lloc_000be8

@ File offset 0xb58.
.type sub_000b58, %function
sub_000b58:
    mov r1, r5
    mov r0, #48
    bl import_veneer_0001a8
    cmp r0, #0
    nop {0}
    beq .Lloc_000b7c
    ldr r1, [r4, #104]
    mov r2, r5
    bl import_veneer_000230

@ File offset 0xb7c.
.Lloc_000b7c:
    cmp r0, #0
    str r0, [r4, #44]
    bne .Lloc_000b9c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000198

@ File offset 0xb9c.
.Lloc_000b9c:
    mov r1, r5
    mov r0, #40
    bl import_veneer_0001a8
    cmp r0, #0
    movne r1, r5
    blne import_veneer_000238
    cmp r0, #0
    str r0, [r4, #48]
    bne .Lloc_000bd4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000198

@ File offset 0xbd4.
.Lloc_000bd4:
    mov r0, #5
    strb r0, [r4, #111]

@ File offset 0xbdc.
.type sub_000bdc, %function
sub_000bdc:
    add sp, sp, #24
    mov r0, #1
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xbe8.
.Lloc_000be8:
    add sp, sp, #24
    mov r0, #0
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xbf4.
.type sub_000bf4, %function
sub_000bf4:
#ifdef CRO_USE_CPP
    cpp_body finder_menu_call_sequence_value_at_000bf4, 0x20
#else
    push {r4, lr}
    mov r4, r0
    bl import_veneer_0001e8
    mov r1, #4
    bl import_veneer_000240
    mov r0, #1
    str r0, [r4, #4]
    pop {r4, pc}
#endif

@ File offset 0xc14.
.type sub_000c14, %function
sub_000c14:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #84]
    cmp r0, #0
    blne sub_004938
    ldr r0, [r4, #80]
    cmp r0, #0
    beq .Lloc_000c3c
    pop {r4, lr}
    b .Lloc_004860

@ File offset 0xc3c.
.Lloc_000c3c:
    pop {r4, pc}

@ File offset 0xc40.
.type sub_000c40, %function
sub_000c40:
    push {r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    sub sp, sp, #20
    mov r9, #1
    ldr r1, [r0, #36]
    ldrb r2, [r0, #109]
    ldrb r0, [r0, #108]
    mov r8, #0
    ldr r5, [r1, #8]
    ldr r1, .Lloc_000d7c
    cmp r2, #5
    ldr r7, [r1, r0, lsl #2]
    add r1, r1, #8
    ldr r6, [r1, r0, lsl #2]
    ldrcc pc, [pc, r2, lsl #2]
    b .Lloc_000d64

@ File offset 0xc80.
.Lloc_000c80:
    .fill 0x4, 1, 0x00

@ File offset 0xc84.
.Lloc_000c84:
    .fill 0x4, 1, 0x00

@ File offset 0xc88.
.Lloc_000c88:
    .fill 0x4, 1, 0x00

@ File offset 0xc8c.
.Lloc_000c8c:
    .fill 0x4, 1, 0x00

@ File offset 0xc90.
.Lloc_000c90:
    .fill 0x4, 1, 0x00

@ File offset 0xc94.
.type sub_000c94, %function
sub_000c94:
    mov r3, #255
    mov r2, #0
    mov r1, r5
    mov r0, r7
    bl import_veneer_0001f8
    strb r9, [r4, #109]

@ File offset 0xcac.
.type sub_000cac, %function
sub_000cac:
    mov r0, r7
    bl import_veneer_000200
    cmp r0, #0
    nop {0}
    beq .Lloc_000d64
    mov r1, #128
    add r2, sp, #8
    mov r0, #255
    str r1, [sp, #4]
    stm r2, {r0, r8}
    mov r3, r5
    str r8, [sp, #16]
    str r9, [sp]
    ldrb r0, [r4, #108]
    mov r1, r6
    add r0, r4, r0, lsl #2
    add r2, r0, #92
    mov r0, r7
    bl import_veneer_000208
    mov r0, #2
    strb r0, [r4, #109]

@ File offset 0xd00.
.type sub_000d00, %function
sub_000d00:
    ldrb r0, [r4, #108]
    add r0, r4, r0, lsl #2
    add r0, r0, #92
    bl import_veneer_000210
    cmp r0, #0
    nop {0}
    beq .Lloc_000d64
    mov r1, r5
    mov r0, r7
    bl import_veneer_000218
    mov r0, #3
    strb r0, [r4, #109]

@ File offset 0xd30.
.type sub_000d30, %function
sub_000d30:
    mov r0, r7
    bl import_veneer_000220
    cmp r0, #0
    nop {0}
    beq .Lloc_000d64
    ldrb r0, [r4, #108]
    add r0, r0, #1
    and r0, r0, #255
    cmp r0, #2
    strb r0, [r4, #108]
    moveq r0, #4
    strbeq r0, [r4, #109]
    strbne r8, [r4, #109]

@ File offset 0xd64.
.Lloc_000d64:
    add sp, sp, #20
    mov r0, #0
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0xd70.
.type sub_000d70, %function
sub_000d70:
    add sp, sp, #20
    mov r0, #1
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0xd7c.
.Lloc_000d7c:
    .fill 0x4, 1, 0x00

@ File offset 0xd80.
.type sub_000d80, %function
sub_000d80:
#ifdef CRO_USE_CPP
    cpp_body finder_menu_forward_present_member_at_000d80, 0x14
    .set .Lloc_000d90, sub_000d80 + 0x10
#else
    ldr r0, [r0, #64]
    cmp r0, #0
    beq .Lloc_000d90
    b sub_004738

@ File offset 0xd90.
.Lloc_000d90:
    bx lr
#endif

@ File offset 0xd94.
.type sub_000d94, %function
sub_000d94:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #72]
    cmp r0, #0
    blne sub_004704
    ldr r0, [r4, #76]
    cmp r0, #0
    beq .Lloc_000dbc
    pop {r4, lr}
    b .Lloc_0046dc

@ File offset 0xdbc.
.Lloc_000dbc:
    pop {r4, pc}

@ File offset 0xdc0.
.type sub_000dc0, %function
sub_000dc0:
#ifdef CRO_USE_CPP
    cpp_body finder_menu_set_indirect_byte_1c_via_38, 12
#else
    ldr r0, [r0, #56]
    strb r1, [r0, #28]
    bx lr
#endif

@ File offset 0xdcc.
.type sub_000dcc, %function
sub_000dcc:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #68]
    mov r5, r1
    cmp r0, #0
    blne sub_00468c
    ldr r0, [r4, #72]
    cmp r0, #0
    movne r1, r5
    blne sub_0045a0
    ldr r0, [r4, #76]
    cmp r0, #0
    movne r1, r5
    blne sub_0034fc
    ldr r0, [r4, #84]
    cmp r0, #0
    movne r1, r5
    blne sub_004568
    ldr r0, [r4, #80]
    cmp r0, #0
    beq .Lloc_000e2c
    mov r1, r5
    pop {r4, r5, r6, lr}
    b .Lloc_004504

@ File offset 0xe2c.
.Lloc_000e2c:
    pop {r4, r5, r6, pc}

@ File offset 0xe30.
.type sub_000e30, %function
sub_000e30:
#ifdef CRO_USE_CPP
    cpp_body finder_menu_field_access_at_000e30_uint32, 0xc
#else
    str r1, [r0, #56]
    strd r2, [r0, #36]
    bx lr
#endif

@ File offset 0xe3c.
.type sub_000e3c, %function
sub_000e3c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #88]
    mov r6, #0
    cmp r0, #0
    beq .Lloc_000e84
    bl sub_0016d4
    cmp r0, #0
    beq .Lloc_0010a0
    ldr r0, [r4, #88]
    bl import_veneer_0001d8
    ldr r0, [r4, #88]
    cmp r0, #0
    beq .Lloc_000e84
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r6, [r4, #88]

@ File offset 0xe84.
.Lloc_000e84:
    ldr r0, [r4, #80]
    cmp r0, #0
    beq .Lloc_000ec4
    bl sub_002e9c
    cmp r0, #0
    nop {0}
    beq .Lloc_0010a0
    ldr r0, [r4, #80]
    bl import_veneer_0001d8
    ldr r0, [r4, #80]
    cmp r0, #0
    beq .Lloc_000ec4
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r6, [r4, #80]

@ File offset 0xec4.
.Lloc_000ec4:
    ldr r0, [r4, #84]
    cmp r0, #0
    beq .Lloc_000f04
    bl sub_001f44
    cmp r0, #0
    nop {0}
    beq .Lloc_0010a0
    ldr r0, [r4, #84]
    bl import_veneer_0001d8
    ldr r0, [r4, #84]
    cmp r0, #0
    beq .Lloc_000f04
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r6, [r4, #84]

@ File offset 0xf04.
.Lloc_000f04:
    ldr r0, [r4, #76]
    cmp r0, #0
    beq .Lloc_000f44
    bl sub_004d40
    cmp r0, #0
    nop {0}
    beq .Lloc_0010a0
    ldr r0, [r4, #76]
    bl import_veneer_0001d8
    ldr r0, [r4, #76]
    cmp r0, #0
    beq .Lloc_000f44
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r6, [r4, #76]

@ File offset 0xf44.
.Lloc_000f44:
    ldr r0, [r4, #72]
    cmp r0, #0
    beq .Lloc_000f84
    bl sub_005f60
    cmp r0, #0
    nop {0}
    beq .Lloc_0010a0
    ldr r0, [r4, #72]
    bl import_veneer_0001d8
    ldr r0, [r4, #72]
    cmp r0, #0
    beq .Lloc_000f84
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r6, [r4, #72]

@ File offset 0xf84.
.Lloc_000f84:
    ldr r0, [r4, #68]
    cmp r0, #0
    beq .Lloc_000fc4
    bl sub_005904
    cmp r0, #0
    nop {0}
    beq .Lloc_0010a0
    ldr r0, [r4, #68]
    bl import_veneer_0001d8
    ldr r0, [r4, #68]
    cmp r0, #0
    beq .Lloc_000fc4
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r6, [r4, #68]

@ File offset 0xfc4.
.Lloc_000fc4:
    ldr r0, [r4, #64]
    cmp r0, #0
    beq .Lloc_000ffc
    bl sub_002680
    cmp r0, #0
    nop {0}
    beq .Lloc_0010a0
    ldr r0, [r4, #64]
    cmp r0, #0
    beq .Lloc_000ffc
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r6, [r4, #64]

@ File offset 0xffc.
.Lloc_000ffc:
    ldr r0, [r4, #52]
    cmp r0, #0
    beq .Lloc_00102c
    bl sub_0007d8
    cmp r0, #0
    nop {0}
    beq .Lloc_0010a0
    ldr r0, [r4, #52]
    cmp r0, #0
    beq .Lloc_00102c
    bl import_veneer_000248
    str r6, [r4, #52]

@ File offset 0x102c.
.Lloc_00102c:
    mov r5, #0

@ File offset 0x1030.
.Lloc_001030:
    add r0, r4, r5, lsl #2
    ldr r0, [r0, #92]
    bl import_veneer_000250
    add r5, r5, #1
    cmp r5, #2
    bcc .Lloc_001030
    ldr r0, [r4, #48]
    cmp r0, #0
    beq .Lloc_001068
    bl import_veneer_000258
    nop {0}
    nop {0}
    bl import_veneer_000248
    str r6, [r4, #48]

@ File offset 0x1068.
.Lloc_001068:
    ldr r0, [r4, #44]
    cmp r0, #0
    beq .Lloc_001084
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r6, [r4, #44]

@ File offset 0x1084.
.Lloc_001084:
    ldr r0, [r4, #104]
    bl import_veneer_000250
    ldr r0, [r4, #100]
    nop {0}
    bl import_veneer_000250
    mov r0, #2
    str r6, [r4, #60]

@ File offset 0x10a0.
.Lloc_0010a0:
    pop {r4, r5, r6, pc}

@ File offset 0x10a4.
.type sub_0010a4, %function
sub_0010a4:
#ifdef CRO_USE_CPP
    cpp_body finder_menu_forward_present_member_at_0010a4, 0x14
    .set .Lloc_0010b4, sub_0010a4 + 0x10
#else
    ldr r0, [r0, #64]
    cmp r0, #0
    beq .Lloc_0010b4
    b import_veneer_000260

@ File offset 0x10b4.
.Lloc_0010b4:
    bx lr
#endif

@ File offset 0x10b8.
.type sub_0010b8, %function
sub_0010b8:
    push {r4, r5, r6, lr}
    sub sp, sp, #24
    mov r4, r0
    bl sub_000a68
    cmp r0, #0
    beq .Lloc_001168
    ldrb r0, [r4, #112]
    cmp r0, #0
    beq .Lloc_0010f0
    cmp r0, #1
    beq .Lloc_001144
    cmp r0, #2
    beq .Lloc_001170
    b .Lloc_001164

@ File offset 0x10f0.
.Lloc_0010f0:
    ldr r0, [r4, #36]
    ldr r1, [r0, #8]
    mov r0, #40
    bl import_veneer_0001a8
    cmp r0, #0
    nop {0}
    beq .Lloc_001118
    add r1, r4, #36
    ldm r1, {r1, r2}
    bl sub_00087c

@ File offset 0x1118.
.Lloc_001118:
    cmp r0, #0
    str r0, [r4, #52]
    bne .Lloc_001158
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000198
    nop {0}
    nop {0}
    b .Lloc_001158

@ File offset 0x1144.
.Lloc_001144:
    ldr r0, [r4, #52]
    bl sub_000724
    cmp r0, #0
    nop {0}
    beq .Lloc_001164

@ File offset 0x1158.
.Lloc_001158:
    ldrb r0, [r4, #112]
    add r0, r0, #1
    strb r0, [r4, #112]

@ File offset 0x1164.
.Lloc_001164:
    mov r0, #0

@ File offset 0x1168.
.Lloc_001168:
    add sp, sp, #24
    pop {r4, r5, r6, pc}

@ File offset 0x1170.
.Lloc_001170:
    mov r0, r4
    bl sub_000948
    cmp r0, #0
    nop {0}
    beq .Lloc_001168
    mov r0, r4
    bl sub_000c40
    cmp r0, #0
    nop {0}
    beq .Lloc_001168
    ldr r0, [r4, #36]
    ldr r5, [r4, #92]
    ldr r6, [r0, #8]
    mov r0, #212
    mov r1, r6
    bl import_veneer_0001a8
    cmp r0, #0
    nop {0}
    beq .Lloc_0011c8
    add r1, r4, #36
    ldm r1, {r1, r2}
    bl sub_0027bc

@ File offset 0x11c8.
.Lloc_0011c8:
    cmp r0, #0
    str r0, [r4, #64]
    bne .Lloc_0011e8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000198

@ File offset 0x11e8.
.Lloc_0011e8:
    ldr r0, [r4, #64]
    add r1, r4, #24
    str r1, [r0, #136]
    ldr r0, [r4, #48]
    mov r2, r5
    str r0, [sp]
    ldr r0, [r4, #64]
    ldr r1, [r4, #56]
    ldr r3, [r4, #44]
    bl sub_002718
    ldr r0, [r4, #64]
    mov r1, r6
    str r0, [r4, #60]
    ldr r0, [r4, #36]
    str r0, [sp, #4]
    ldr r0, [r4, #40]
    str r0, [sp, #8]
    ldr r0, [r4, #52]
    str r0, [sp, #12]
    mov r0, #268
    bl import_veneer_0001a8
    cmp r0, #0
    addne r1, sp, #4
    blne sub_005c98
    cmp r0, #0
    str r0, [r4, #68]
    bne .Lloc_001268
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000198

@ File offset 0x1268.
.Lloc_001268:
    ldr r0, [r4, #68]
    add r1, r4, #24
    str r1, [r0, #144]
    ldr r0, [r4, #48]
    mov r2, r5
    str r0, [sp]
    ldr r0, [r4, #68]
    ldr r1, [r4, #56]
    ldr r3, [r4, #44]
    bl sub_005a14
    mov r1, r6
    mov r0, #236
    bl import_veneer_0001a8
    cmp r0, #0
    nop {0}
    beq .Lloc_0012b4
    add r1, r4, #36
    ldm r1, {r1, r2}
    bl sub_0060d8

@ File offset 0x12b4.
.Lloc_0012b4:
    cmp r0, #0
    str r0, [r4, #72]
    bne .Lloc_0012d4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000198

@ File offset 0x12d4.
.Lloc_0012d4:
    ldr r0, [r4, #72]
    add r1, r4, #24
    str r1, [r0, #136]
    ldr r0, [r4, #48]
    mov r2, r5
    str r0, [sp]
    ldr r0, [r4, #72]
    ldr r1, [r4, #56]
    ldr r3, [r4, #44]
    bl sub_005fd8
    mov r1, r6
    mov r0, #440
    bl import_veneer_0001a8
    cmp r0, #0
    nop {0}
    beq .Lloc_001320
    add r1, r4, #36
    ldm r1, {r1, r2}
    bl sub_004f48

@ File offset 0x1320.
.Lloc_001320:
    cmp r0, #0
    str r0, [r4, #76]
    bne .Lloc_001340
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000198

@ File offset 0x1340.
.Lloc_001340:
    ldr r0, [r4, #76]
    add r1, r4, #24
    str r1, [r0, #144]
    ldr r0, [r4, #48]
    mov r2, r5
    str r0, [sp]
    ldr r0, [r4, #76]
    ldr r1, [r4, #56]
    ldr r3, [r4, #44]
    bl sub_004e28
    ldr r0, [r4, #36]
    mov r1, r6
    str r0, [sp, #8]
    ldr r0, [r4, #40]
    str r0, [sp, #12]
    mov r0, #224
    bl import_veneer_0001a8
    cmp r0, #0
    addne r1, sp, #8
    blne sub_002468
    cmp r0, #0
    str r0, [r4, #84]
    bne .Lloc_0013b0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000198

@ File offset 0x13b0.
.Lloc_0013b0:
    ldr r0, [r4, #84]
    add r1, r4, #24
    str r1, [r0, #140]
    ldrd r0, [r4, #44]
    mov r2, r5
    strd r0, [sp]
    ldr r0, [r4, #84]
    ldr r1, [r4, #56]
    ldr r3, [r4, #100]
    bl sub_002088
    ldr r0, [r4, #36]
    mov r1, r6
    str r0, [sp, #4]
    ldr r0, [r4, #40]
    str r0, [sp, #8]
    ldr r0, [r4, #52]
    str r0, [sp, #12]
    mov r0, #196
    bl import_veneer_0001a8
    cmp r0, #0
    addne r1, sp, #4
    blne sub_0031dc
    cmp r0, #0
    str r0, [r4, #80]
    bne .Lloc_001428
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000198

@ File offset 0x1428.
.Lloc_001428:
    ldr r0, [r4, #80]
    add r1, r4, #24
    str r1, [r0, #144]
    ldr r0, [r4, #48]
    mov r2, r5
    str r0, [sp]
    ldr r0, [r4, #80]
    ldr r1, [r4, #56]
    ldr r3, [r4, #44]
    bl sub_002f98
    ldr r0, [r4, #36]
    mov r1, r6
    str r0, [sp]
    ldr r0, [r4, #40]
    str r0, [sp, #4]
    mov r0, #140
    bl import_veneer_0001a8
    cmp r0, #0
    movne r1, sp
    blne sub_001750
    cmp r0, #0
    str r0, [r4, #88]
    bne .Lloc_001498
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000198

@ File offset 0x1498.
.Lloc_001498:
    ldr r0, [r4, #88]
    mov r1, r5
    bl sub_0015a8
    ldr r0, [r4, #60]
    ldr r1, [r4, #88]
    bl import_veneer_000268
    ldr r0, [r4, #60]
    ldr r1, [r4, #68]
    bl import_veneer_000268
    ldr r0, [r4, #60]
    ldr r1, [r4, #72]
    bl import_veneer_000268
    ldr r0, [r4, #60]
    ldr r1, [r4, #76]
    bl import_veneer_000268
    ldr r0, [r4, #60]
    ldr r1, [r4, #84]
    bl import_veneer_000268
    ldr r0, [r4, #60]!
    ldr r1, [r4, #20]
    bl import_veneer_000268
    add sp, sp, #24
    mov r0, #2
    pop {r4, r5, r6, pc}

@ File offset 0x14f8.
.type sub_0014f8, %function
sub_0014f8:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #76]
    cmp r0, #0
    blne sub_0044d0
    ldr r0, [r4, #84]
    cmp r0, #0
    beq .Lloc_001520
    pop {r4, lr}
    b .Lloc_0043e0

@ File offset 0x1520.
.Lloc_001520:
    pop {r4, pc}

@ File offset 0x1524.
.type sub_001524, %function
sub_001524:
    ldr r3, .Lloc_00159c
    mov r1, #0
    str r1, [r0, #4]
    strb r1, [r0, #8]
    add r2, r3, #64
    str r1, [r0, #36]
    str r2, [r0, #24]
    str r3, [r0]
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
    str r1, [r0, #100]
    str r1, [r0, #104]
    strb r1, [r0, #108]
    strb r1, [r0, #109]
    strb r1, [r0, #110]
    strb r1, [r0, #111]
    strb r1, [r0, #112]
    strb r1, [r0, #113]
    bx lr

@ File offset 0x159c.
.Lloc_00159c:
    .fill 0x4, 1, 0x00

@ File offset 0x15a0.
.type sub_0015a0, %function
sub_0015a0:
#ifdef CRO_USE_CPP
    cpp_body finder_menu_forward_at_0015a0, 0x4
#else
    b import_veneer_000248
#endif

@ File offset 0x15a4.
.type sub_0015a4, %function
sub_0015a4:
#ifdef CRO_USE_CPP
    cpp_body finder_menu_empty_callback_at_0015a4, 4
#else
    bx lr
#endif

@ File offset 0x15a8.
.type sub_0015a8, %function
sub_0015a8:
    push {r4, r5, r6, lr}
    mov r5, r1
    mov r4, r0
    mov r1, #65536
    bl import_veneer_000270
    ldr r1, [r4, #128]
    mov r2, #0
    mov r0, r4
    bl import_veneer_000278
    mov r1, r5
    mov r0, r4
    pop {r4, r5, r6, lr}
    mov r0, r0
    push {r4, r5, lr}
    mov r4, r0
    ldr r0, .Lloc_0016d0
    sub sp, sp, #68
    add lr, sp, #16
    add ip, r0, #4
    mov r5, #0
    vldmia ip, {s0-s1}
    add ip, sp, #56
    mvn r3, #0
    mov r2, #8
    vstmia ip, {s0-s1}
    add ip, sp, #52
    str r1, [sp, #52]
    vldr s3, [r0, #28]
    add r0, r0, #12
    vldmia r0, {s0-s2}
    add r0, sp, #32
    vstr s3, [sp, #48]
    vstmia r0, {s0-s2}
    mov r0, #1
    str r1, [sp, #44]
    stm lr, {r3, r5}
    add r1, sp, #32
    str r2, [sp, #28]
    str r5, [sp, #24]
    str ip, [sp]
    strd r0, [sp, #4]
    str r0, [sp, #12]
    mov r3, r0
    ldr r1, [r4, #128]
    mov r2, #0
    mov r0, r4
    bl import_veneer_000280
    ldr r0, [r4, #128]
    ldr r1, [r0, #8]
    mov r0, #36
    bl import_veneer_0001a8
    cmp r0, #0
    beq .Lloc_001694
    str r5, [sp]
    str r5, [sp, #4]
    ldr r2, [r4, #128]
    mov r3, #0
    mov r1, r4
    bl sub_00437c

@ File offset 0x1694.
.Lloc_001694:
    cmp r0, #0
    str r0, [r4, #136]
    bne .Lloc_0016b4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000198

@ File offset 0x16b4.
.Lloc_0016b4:
    mov r3, #1
    ldr r0, [r4, #136]
    mov r2, r3
    mov r1, #0
    bl sub_004a60
    add sp, sp, #68
    pop {r4, r5, pc}

@ File offset 0x16d0.
.Lloc_0016d0:
    .fill 0x4, 1, 0x00

@ File offset 0x16d4.
.type sub_0016d4, %function
sub_0016d4:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #136]
    cmp r0, #0
    beq .Lloc_0016f8
    bl sub_004368
    bl import_veneer_000248
    mov r0, #0
    str r0, [r4, #136]

@ File offset 0x16f8.
.Lloc_0016f8:
    mov r0, r4
    bl import_veneer_000288
    mov r0, r4
    nop {0}
    bl import_veneer_000290
    mov r0, #1
    pop {r4, pc}

@ File offset 0x1714.
.type sub_001714, %function
sub_001714:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    bl import_veneer_000188
    mov r2, #0
    mov r1, #120
    stm sp, {r1, r2}
    mov r3, r2
    ldr r1, [r4, #132]
    mov r2, r5
    bl import_veneer_000298
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x174c.
.type sub_00174c, %function
sub_00174c:
#ifdef CRO_USE_CPP
    cpp_body finder_menu_forward_at_00174c, 0x4
#else
    b import_veneer_0002a0
#endif

@ File offset 0x1750.
.type sub_001750, %function
sub_001750:
    push {r4, lr}
    mov r4, r1
    ldr r1, [r1]
    ldr r2, [r1, #20]
    mov r3, r2
    bl import_veneer_0002a8
    ldr r2, .Lloc_00178c
    mov r1, #0
    str r2, [r0]
    ldr r2, [r4]
    str r2, [r0, #128]
    ldr r2, [r4, #4]
    str r1, [r0, #136]
    str r2, [r0, #132]
    pop {r4, pc}

@ File offset 0x178c.
.Lloc_00178c:
    .fill 0x4, 1, 0x00

@ File offset 0x1790.
.type sub_001790, %function
sub_001790:
#ifdef CRO_USE_CPP
    cpp_body finder_menu_release_result_at_001790, 0x10
#else
    push {r4, lr}
    bl import_veneer_0002b0
    pop {r4, lr}
    b import_veneer_000248
#endif

@ File offset 0x17a0.
.type sub_0017a0, %function
sub_0017a0:
#ifdef CRO_USE_CPP
    cpp_body finder_menu_forward_at_0017a0, 0x4
#else
    b import_veneer_0002b0
#endif

@ File offset 0x17a4.
.type sub_0017a4, %function
sub_0017a4:
    push {r4, r5, lr}
    mov r4, r0
    ldr r0, .Lloc_0019e0
    sub sp, sp, #84
    mov ip, r1
    mov r1, #0
    vldr s2, [r0, #216]
    vldr s0, [r0, #220]
    vldr s1, [r0, #228]
    vldr s3, [r0, #232]
    vstr s2, [sp, #44]
    vstr s0, [sp, #48]
    vstr s1, [sp, #56]
    vstr s3, [sp, #60]
    str r2, [sp, #40]
    str r3, [sp, #52]
    vldr s3, [r0, #252]
    add r0, r0, #236
    mov r5, #8
    vldmia r0, {s0-s2}
    add r0, sp, #64
    vstr s3, [sp, #80]
    mov r3, #2
    vstmia r0, {s0-s2}
    add lr, sp, #8
    str r2, [sp, #76]
    ldr r0, [r4, #152]
    mov r2, #1
    strd r0, [sp, #20]
    add r0, sp, #28
    stm r0, {r1, r5}
    add r5, sp, #40
    ldr r0, [r4, #148]
    str r3, [sp, #4]
    add r1, sp, #64
    str r0, [sp, #16]
    str r5, [sp]
    stm lr, {r1, r2}
    mov r3, r2
    mov r2, #0
    mov r1, ip
    mov r0, r4
    bl import_veneer_0002b8
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #60]
    mov r0, r4
    blx r2
    mov r1, #0
    mov r0, r4
    bl import_veneer_0002c0
    ldr r0, [r4, #136]
    ldr r5, [r0, #8]
    mov r0, #36
    mov r1, r5
    bl import_veneer_0001a8
    cmp r0, #0
    beq .Lloc_0018ac
    add r1, r4, #148
    mov r3, #0
    ldm r1, {r1, r2}
    str r1, [sp, #4]
    str r2, [sp]
    ldr r2, [r4, #136]
    mov r1, r4
    bl sub_00437c

@ File offset 0x18ac.
.Lloc_0018ac:
    cmp r0, #0
    str r0, [r4, #168]
    bne .Lloc_0018cc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000198

@ File offset 0x18cc.
.Lloc_0018cc:
    ldr r0, [r4, #168]
    ldr r1, .Lliteral_0019e4
    mov r2, #0
    bl sub_0049a4
    str r0, [r4, #200]
    ldr r0, [r4, #168]
    ldr r1, .Lliteral_0019e8
    mov r2, #0
    bl sub_0049a4
    str r0, [r4, #204]
    ldr r0, [r4, #168]
    ldr r1, .Lliteral_0019ec
    mov r2, #0
    bl sub_0049a4
    str r0, [r4, #208]
    ldr r0, [r4, #168]
    ldr r1, .Lliteral_0019f0
    mov r2, #0
    bl sub_00496c
    str r0, [r4, #212]
    ldr r0, [r4, #168]
    mov r2, #0
    mov r1, #344
    bl sub_00496c
    str r0, [r4, #216]
    ldr r0, [r4, #168]
    ldr r1, .Lliteral_0019f4
    mov r2, #0
    bl sub_004a1c
    ldr r3, [r4, #168]
    mov r2, r0
    mov r1, #56
    mov r0, r3
    bl sub_00496c
    str r0, [r4, #220]
    ldr r0, [r4, #168]
    ldr r1, [r4, #212]
    mov r2, #0
    bl sub_0049dc
    mov r3, #1
    ldr r0, [r4, #168]
    mov r2, r3
    mov r1, #0
    bl sub_004a60
    ldr r0, [r4, #168]
    mov r3, #1
    mov r2, #0
    mov r1, #4
    bl sub_004a60
    mov r1, r5
    mov r0, #52
    bl import_veneer_0001a8
    cmp r0, #0
    nop {0}
    beq .Lloc_0019b8
    ldr r1, [r4, #168]
    ldr r2, [r4, #144]
    add r3, r4, #132
    bl sub_00617c

@ File offset 0x19b8.
.Lloc_0019b8:
    cmp r0, #0
    str r0, [r4, #172]
    bne .Lloc_0019d8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000198

@ File offset 0x19d8.
.Lloc_0019d8:
    add sp, sp, #84
    pop {r4, r5, pc}

@ File offset 0x19e0.
.Lloc_0019e0:
    .fill 0x4, 1, 0x00

@ File offset 0x19e4.
.Lliteral_0019e4:
    .word 0x00000135

@ File offset 0x19e8.
.Lliteral_0019e8:
    .word 0x00000145

@ File offset 0x19ec.
.Lliteral_0019ec:
    .word 0x0000014b

@ File offset 0x19f0.
.Lliteral_0019f0:
    .word 0x00000147

@ File offset 0x19f4.
.Lliteral_0019f4:
    .word 0x00000139

@ File offset 0x19f8.
.type sub_0019f8, %function
sub_0019f8:
    push {r4, r5, r6, lr}
    sub sp, sp, #16
    mov r5, r0
    bl import_veneer_0002a0
    ldrb r0, [r5, #176]
    cmp r0, #1
    beq .Lloc_001a34
    cmp r0, #3
    beq .Lloc_001aec
    cmp r0, #4
    beq .Lloc_001b04
    cmp r0, #6
    moveq r0, #7
    bne .Lloc_001a5c
    b .Lloc_001a58

@ File offset 0x1a34.
.Lloc_001a34:
    ldr r4, [r5, #172]
    cmp r4, #0
    beq .Lloc_001a54
    ldr r0, [r4, #12]
    cmp r0, #0
    beq .Lloc_001a64
    cmp r0, #2
    bne .Lloc_001a5c

@ File offset 0x1a54.
.Lloc_001a54:
    mov r0, #2

@ File offset 0x1a58.
.Lloc_001a58:
    strb r0, [r5, #176]

@ File offset 0x1a5c.
.Lloc_001a5c:
    add sp, sp, #16
    pop {r4, r5, r6, pc}

@ File offset 0x1a64.
.Lloc_001a64:
    ldr r0, [r4]
    bl text_start
    mov r6, r0
    ldr r0, [r4]
    ldr r0, [r0, #4]
    mov r5, r0
    nop {0}
    bl import_veneer_0002c8
    nop {0}
    nop {0}
    bl import_veneer_0002d0
    ldr r2, [r4, #44]
    mov r3, #0
    str r3, [sp, #8]
    stm sp, {r2, r5}
    mov r1, r0
    ldr r3, [r4, #40]
    mov r2, #0
    mov r0, r6
    bl import_veneer_0002d8
    ldr r0, [r4]
    nop {0}
    ldr r0, [r0, #4]
    mov r1, r0
    ldr r2, [r4, #48]
    mov r0, r6
    bl import_veneer_0002e0
    ldr r0, [r4, #12]
    mov r1, #1
    add r0, r0, #1
    str r0, [r4, #12]!
    str r1, [r4, #8]
    add sp, sp, #16
    pop {r4, r5, r6, pc}

@ File offset 0x1aec.
.Lloc_001aec:
    ldr r0, [r5, #172]
    cmp r0, #0
    beq .Lloc_001a5c
    add sp, sp, #16
    pop {r4, r5, r6, lr}
    b sub_0040b0

@ File offset 0x1b04.
.Lloc_001b04:
    ldr r0, [r5, #172]
    cmp r0, #0
    blne sub_0040b0
    add sp, sp, #16
    mov r0, r5
    pop {r4, r5, r6, lr}
    mov r0, r0
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r1, [r0, #220]
    ldr r0, [r0, #168]
    sub sp, sp, #16
    bl sub_0006cc
    ldr r3, [r4, #168]
    mov r2, r0
    ldr r1, [r4, #216]
    mov r0, r3
    bl sub_004344
    ldrb r0, [r4, #177]
    ldr r5, .Lliteral_001f28
    mov r6, #1
    cmp r0, #9
    ldrcc pc, [pc, r0, lsl #2]
    b sub_001b8c

@ File offset 0x1b64.
.Lloc_001b64:
    .fill 0x4, 1, 0x00

@ File offset 0x1b68.
.Lloc_001b68:
    .fill 0x4, 1, 0x00

@ File offset 0x1b6c.
.Lloc_001b6c:
    .fill 0x4, 1, 0x00

@ File offset 0x1b70.
.Lloc_001b70:
    .fill 0x4, 1, 0x00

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
.Lloc_001b80:
    .fill 0x4, 1, 0x00

@ File offset 0x1b84.
.Lloc_001b84:
    .fill 0x4, 1, 0x00

@ File offset 0x1b88.
.type sub_001b88, %function
sub_001b88:
    strb r6, [r4, #177]

@ File offset 0x1b8c.
.type sub_001b8c, %function
sub_001b8c:
    add sp, sp, #16
    pop {r4, r5, r6, pc}

@ File offset 0x1b94.
.type sub_001b94, %function
sub_001b94:
    ldr r0, [r4, #172]
    cmp r0, #0
    movne r1, #10
    blne sub_00423c
    mov r0, #2
    nop {0}
    b .Lloc_001df4

@ File offset 0x1bb0.
.type sub_001bb0, %function
sub_001bb0:
    ldr r0, [r4, #168]
    mov r1, #3
    bl sub_004bbc
    cmp r0, #0
    nop {0}
    beq sub_001b8c
    ldr r3, [r4, #180]
    mov r5, #0
    mov r0, #5
    stm sp, {r0, r5, r6}
    mov r2, #32
    str r6, [sp, #12]
    ldr r1, [r4, #204]
    mov r0, r4
    bl import_veneer_0002e8
    mov r3, #1
    ldr r0, [r4, #168]
    mov r2, r3
    mov r1, #6
    bl sub_004a60
    mov r3, #0
    ldr r0, .Lliteral_001f2c
    mvn r2, #0
    mov r1, r3
    bl import_veneer_0002f0
    mov r0, #6
    str r5, [r4, #196]
    b .Lloc_001df4

@ File offset 0x1c20.
.type sub_001c20, %function
sub_001c20:
    ldr r0, [r4, #196]
    add r0, r0, #1
    cmp r0, #45
    str r0, [r4, #196]
    bcc sub_001b8c
    ldr r0, [r4, #168]
    mov r1, #6
    bl sub_004bbc
    cmp r0, #0
    nop {0}
    beq sub_001b8c
    ldr r0, [r4, #168]
    ldr r1, [r4, #212]
    mov r2, #1
    bl sub_0049dc
    mov r3, #0
    mvn r2, #0
    mov r1, r3
    mov r0, r5
    bl import_veneer_0002f0
    mov r0, #7
    nop {0}
    b .Lloc_001df4

@ File offset 0x1c7c.
.type sub_001c7c, %function
sub_001c7c:
    mvn r1, #0
    mov r0, r5
    bl import_veneer_0002f8
    cmp r0, #0
    nop {0}
    beq sub_001b8c
    ldr r0, [r4, #164]
    mov r1, #0
    bl import_veneer_000300
    cmp r0, #0
    ldr r0, [r4, #160]
    beq .Lloc_001d54
    cmp r0, #0
    beq .Lloc_001cc4
    bl import_veneer_000308
    nop {0}
    nop {0}
    b .Lloc_001cdc

@ File offset 0x1cc4.
.Lloc_001cc4:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000198
    mov r0, #0

@ File offset 0x1cdc.
.Lloc_001cdc:
    and r5, r0, #255
    ldr r0, .Lloc_001f30
    mov r3, #1
    mov r2, r3
    ldr r1, [r0, r5, lsl #2]
    str r1, [r4, #188]
    ldr r0, [r4, #168]
    bl sub_004a60
    vmov s0, r5
    ldr r0, [r4, #168]
    mov r1, #4
    vcvt.f32.u32 s0, s0
    bl sub_000698
    ldr r0, [r4, #168]
    mov r3, #1
    cmp r5, #3
    mov r2, r3
    beq .Lloc_001d40
    mov r1, #7
    bl sub_004a60
    ldr r0, .Lliteral_001f34

@ File offset 0x1d30.
.Lloc_001d30:
    str r0, [r4, #192]
    bl import_veneer_000310
    mov r0, #8
    b .Lloc_001df4

@ File offset 0x1d40.
.Lloc_001d40:
    mov r1, #5
    bl sub_004a60
    ldr r0, .Lliteral_001f38
    nop {0}
    b .Lloc_001d30

@ File offset 0x1d54.
.Lloc_001d54:
    cmp r0, #0
    beq .Lloc_001d70
    bl import_veneer_000308
    cmp r0, #4
    nop {0}
    beq .Lloc_001e00
    b .Lloc_001d84

@ File offset 0x1d70.
.Lloc_001d70:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000198

@ File offset 0x1d84.
.Lloc_001d84:
    ldr r0, [r4, #172]
    cmp r0, #0
    beq .Lloc_001df0
    ldr r0, [r4, #160]
    cmp r0, #0
    beq .Lloc_001e4c
    bl import_veneer_000308
    cmp r0, #0
    nop {0}
    beq .Lloc_001e60
    cmp r0, #1
    moveq r1, #26
    beq .Lloc_001de8
    cmp r0, #2
    moveq r1, #27
    beq .Lloc_001de8
    cmp r0, #3
    moveq r1, #28
    beq .Lloc_001de8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000198
    mov r1, #25

@ File offset 0x1de8.
.Lloc_001de8:
    ldr r0, [r4, #172]
    bl sub_00423c

@ File offset 0x1df0.
.Lloc_001df0:
    mov r0, #13

@ File offset 0x1df4.
.Lloc_001df4:
    strb r0, [r4, #177]
    add sp, sp, #16
    pop {r4, r5, r6, pc}

@ File offset 0x1e00.
.Lloc_001e00:
    ldr r0, [r4, #172]
    cmp r0, #0
    beq .Lloc_001e3c
    ldr r0, .Lloc_001f3c
    ldr r0, [r0]
    str r0, [sp]
    bl import_veneer_000318
    ldr r1, .Lliteral_001f40
    umull r2, r1, r1, r0
    lsr r1, r1, #1
    sub r1, r1, r1, lsl #2
    add r0, r0, r1
    ldrb r1, [sp, r0]
    ldr r0, [r4, #172]
    bl sub_00423c

@ File offset 0x1e3c.
.Lloc_001e3c:
    mov r0, #12
    strb r0, [r4, #177]
    add sp, sp, #16
    pop {r4, r5, r6, pc}

@ File offset 0x1e4c.
.Lloc_001e4c:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000198

@ File offset 0x1e60.
.Lloc_001e60:
    mov r1, #25
    b .Lloc_001de8

@ File offset 0x1e68.
.type sub_001e68, %function
sub_001e68:
    ldr r0, [r4, #192]
    bl import_veneer_000320
    cmp r0, #0
    nop {0}
    beq sub_001b8c
    ldr r0, [r4, #168]
    ldr r1, [r4, #188]
    bl sub_004bbc
    cmp r0, #0
    nop {0}
    beq sub_001b8c
    bl import_veneer_000328
    ldr r0, [r4, #172]
    cmp r0, #0
    beq .Lloc_001f04
    ldr r0, [r4, #160]
    cmp r0, #0
    beq .Lloc_001f0c
    bl import_veneer_000308
    cmp r0, #0
    nop {0}
    beq .Lloc_001f20
    cmp r0, #1
    moveq r1, #17
    beq .Lloc_001efc
    cmp r0, #2
    moveq r1, #18
    beq .Lloc_001efc
    cmp r0, #3
    moveq r1, #19
    beq .Lloc_001efc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000198
    mov r1, #16

@ File offset 0x1efc.
.Lloc_001efc:
    ldr r0, [r4, #172]
    bl sub_00423c

@ File offset 0x1f04.
.Lloc_001f04:
    mov r0, #9
    b .Lloc_001df4

@ File offset 0x1f0c.
.Lloc_001f0c:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000198

@ File offset 0x1f20.
.Lloc_001f20:
    mov r1, #16
    b .Lloc_001efc

@ File offset 0x1f28.
.Lliteral_001f28:
    .word 0x00050035

@ File offset 0x1f2c.
.Lliteral_001f2c:
    .word 0x0005008e

@ File offset 0x1f30.
.Lloc_001f30:
    .fill 0x4, 1, 0x00

@ File offset 0x1f34.
.Lliteral_001f34:
    .word 0x0004001d

@ File offset 0x1f38.
.Lliteral_001f38:
    .word 0x0004001e

@ File offset 0x1f3c.
.Lloc_001f3c:
    .fill 0x4, 1, 0x00

@ File offset 0x1f40.
.Lliteral_001f40:
    .word 0xaaaaaaab

@ File offset 0x1f44.
.type sub_001f44, %function
sub_001f44:
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [r0, #172]
    mov r6, #0
    cmp r0, #0
    beq .Lloc_002014
    ldr r1, [r0, #16]
    mov r4, r0
    cmp r1, #0
    moveq r1, #6
    moveq r0, #1
    beq .Lloc_001ffc
    cmp r1, #1
    beq .Lloc_001f90
    cmp r1, #2
    beq .Lloc_001fbc
    cmp r1, #3
    bne .Lloc_002000
    b .Lloc_002008

@ File offset 0x1f90.
.Lloc_001f90:
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_001fac
    bl sub_006768
    cmp r0, #0
    nop {0}
    beq .Lloc_002000

@ File offset 0x1fac.
.Lloc_001fac:
    ldr r0, [r4, #16]
    add r0, r0, #1
    str r0, [r4, #16]
    b .Lloc_002000

@ File offset 0x1fbc.
.Lloc_001fbc:
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_001fdc
    bl sub_0008b0
    nop {0}
    nop {0}
    bl import_veneer_000248
    str r6, [r4, #4]

@ File offset 0x1fdc.
.Lloc_001fdc:
    ldr r0, [r4]
    bl text_start
    nop {0}
    nop {0}
    bl import_veneer_000330
    ldr r0, [r4, #16]
    mov r1, #7
    add r0, r0, #1

@ File offset 0x1ffc.
.Lloc_001ffc:
    strd r0, [r4, #16]

@ File offset 0x2000.
.Lloc_002000:
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x2008.
.Lloc_002008:
    nop {0}
    bl import_veneer_000248
    str r6, [r5, #172]

@ File offset 0x2014.
.Lloc_002014:
    ldr r0, [r5, #168]
    cmp r0, #0
    beq .Lloc_002034
    bl sub_004368
    nop {0}
    nop {0}
    bl import_veneer_000248
    str r6, [r5, #168]

@ File offset 0x2034.
.Lloc_002034:
    mov r0, r5
    bl import_veneer_000288
    mov r0, r5
    nop {0}
    bl import_veneer_000290
    mov r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0x2050.
.type sub_002050, %function
sub_002050:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    bl import_veneer_000188
    mov r2, #0
    mov r1, #128
    stm sp, {r1, r2}
    mov r3, r2
    ldr r1, [r4, #144]
    mov r2, r5
    bl import_veneer_000298
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x2088.
.type sub_002088, %function
sub_002088:
    push {r4, r5, r6, lr}
    mov r6, r3
    add r3, sp, #16
    mov r5, r2
    mov r4, r0
    ldm r3, {r0, r2}
    add r3, r4, #148
    str r1, [r4, #156]
    mov r1, #65536
    stm r3, {r0, r2}
    mov r0, r4
    bl import_veneer_000270
    ldr r1, [r4, #136]
    mov r2, #0
    mov r0, r4
    bl import_veneer_000278
    ldr r1, [r4, #136]
    mov r3, r6
    mov r2, r5
    mov r0, r4
    bl sub_0017a4
    ldr r0, [r4, #168]
    ldr r1, .Lliteral_002154
    mov r2, #0
    bl sub_0049a4
    mov r1, r0
    mov r2, #33
    mov r0, r4
    bl import_veneer_000338
    ldr r0, [r4, #168]
    ldr r1, .Lliteral_002158
    mov r2, #0
    bl sub_0049a4
    mov r1, r0
    mov r2, #34
    mov r0, r4
    bl import_veneer_000338
    ldr r0, [r4, #168]
    ldr r1, .Lliteral_00215c
    mov r2, #0
    bl sub_0049a4
    mov r1, r0
    mov r2, #30
    mov r0, r4
    bl import_veneer_000338
    add r1, r4, #128
    mov r0, r4
    bl import_veneer_000340
    mov r0, #1
    strb r0, [r4, #176]
    pop {r4, r5, r6, pc}

@ File offset 0x2154.
.Lliteral_002154:
    .word 0x00000133

@ File offset 0x2158.
.Lliteral_002158:
    .word 0x00000143

@ File offset 0x215c.
.Lliteral_00215c:
    .word 0x00000149

@ File offset 0x2160.
.type sub_002160, %function
sub_002160:
    sub r0, r0, #132
    mov r0, r0

@ File offset 0x2168.
.type sub_002168, %function
sub_002168:
    push {r3, r4, r5, lr}
    mov r4, r0
    ldr r2, [r0, #172]
    ldrb r0, [r2, #24]
    sub r0, r0, #9
    cmp r0, #26
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_002208

@ File offset 0x2188.
.Lloc_002188:
    .fill 0x4, 1, 0x00

@ File offset 0x218c.
.Lloc_00218c:
    .fill 0x4, 1, 0x00

@ File offset 0x2190.
.Lloc_002190:
    .fill 0x4, 1, 0x00

@ File offset 0x2194.
.Lloc_002194:
    .fill 0x4, 1, 0x00

@ File offset 0x2198.
.Lloc_002198:
    .fill 0x4, 1, 0x00

@ File offset 0x219c.
.Lloc_00219c:
    .fill 0x4, 1, 0x00

@ File offset 0x21a0.
.Lloc_0021a0:
    .fill 0x4, 1, 0x00

@ File offset 0x21a4.
.Lloc_0021a4:
    .fill 0x4, 1, 0x00

@ File offset 0x21a8.
.Lloc_0021a8:
    .fill 0x4, 1, 0x00

@ File offset 0x21ac.
.Lloc_0021ac:
    .fill 0x4, 1, 0x00

@ File offset 0x21b0.
.Lloc_0021b0:
    .fill 0x4, 1, 0x00

@ File offset 0x21b4.
.Lloc_0021b4:
    .fill 0x4, 1, 0x00

@ File offset 0x21b8.
.Lloc_0021b8:
    .fill 0x4, 1, 0x00

@ File offset 0x21bc.
.Lloc_0021bc:
    .fill 0x4, 1, 0x00

@ File offset 0x21c0.
.Lloc_0021c0:
    .fill 0x4, 1, 0x00

@ File offset 0x21c4.
.Lloc_0021c4:
    .fill 0x4, 1, 0x00

@ File offset 0x21c8.
.Lloc_0021c8:
    .fill 0x4, 1, 0x00

@ File offset 0x21cc.
.Lloc_0021cc:
    .fill 0x4, 1, 0x00

@ File offset 0x21d0.
.Lloc_0021d0:
    .fill 0x4, 1, 0x00

@ File offset 0x21d4.
.Lloc_0021d4:
    .fill 0x4, 1, 0x00

@ File offset 0x21d8.
.Lloc_0021d8:
    .fill 0x4, 1, 0x00

@ File offset 0x21dc.
.Lloc_0021dc:
    .fill 0x4, 1, 0x00

@ File offset 0x21e0.
.Lloc_0021e0:
    .fill 0x4, 1, 0x00

@ File offset 0x21e4.
.Lloc_0021e4:
    .fill 0x4, 1, 0x00

@ File offset 0x21e8.
.Lloc_0021e8:
    .fill 0x4, 1, 0x00

@ File offset 0x21ec.
.Lloc_0021ec:
    .fill 0x4, 1, 0x00

@ File offset 0x21f0.
.type sub_0021f0, %function
sub_0021f0:
    ldr r0, [r4, #160]
    mov r2, #1
    mov r1, #4
    bl import_veneer_000348
    mov r0, #4
    strb r0, [r4, #176]

@ File offset 0x2208.
.Lloc_002208:
    pop {r3, r4, r5, pc}

@ File offset 0x220c.
.type sub_00220c, %function
sub_00220c:
    ldr r0, [r4, #180]
    cmp r0, #500
    bcs .Lloc_002230
    mov r1, #11
    mov r0, r2
    bl sub_00423c
    nop {0}
    nop {0}
    b .Lloc_002284

@ File offset 0x2230.
.Lloc_002230:
    ldr r1, .Lliteral_002458
    cmp r0, r1
    bcs .Lloc_002254
    mov r1, #12
    mov r0, r2
    bl sub_00423c
    nop {0}
    nop {0}
    b .Lloc_002284

@ File offset 0x2254.
.Lloc_002254:
    ldr r1, .Lliteral_00245c
    cmp r0, r1
    bcs .Lloc_002278
    mov r1, #13
    mov r0, r2
    bl sub_00423c
    nop {0}
    nop {0}
    b .Lloc_002284

@ File offset 0x2278.
.Lloc_002278:
    mov r1, #14
    mov r0, r2
    bl sub_00423c

@ File offset 0x2284.
.Lloc_002284:
    mov r0, #3
    b .Lloc_0022d8

@ File offset 0x228c.
.type sub_00228c, %function
sub_00228c:
    ldrd r0, [r4, #180]
    cmp r0, r1
    bls .Lloc_0022b0
    mov r1, #15
    mov r0, r2
    bl sub_00423c
    mov r0, #4
    nop {0}
    b .Lloc_0022d8

@ File offset 0x22b0.
.Lloc_0022b0:
    ldr r0, [r4, #168]
    ldr r1, [r4, #212]
    mov r2, #1
    bl sub_0049dc
    mov r3, #0
    ldr r0, .Lliteral_002460
    mvn r2, #0
    mov r1, r3
    bl import_veneer_0002f0
    mov r0, #7

@ File offset 0x22d8.
.Lloc_0022d8:
    strb r0, [r4, #177]
    pop {r3, r4, r5, pc}

@ File offset 0x22e0.
.type sub_0022e0, %function
sub_0022e0:
    mov r3, #1
    ldr r0, [r4, #168]
    mov r2, r3
    mov r1, #3
    bl sub_004a60
    mov r0, #5
    nop {0}
    b .Lloc_0022d8

@ File offset 0x2300.
.type sub_002300, %function
sub_002300:
    mov r1, #20
    mov r0, r2
    bl sub_00423c
    mov r0, #10
    nop {0}
    b .Lloc_0022d8

@ File offset 0x2318.
.type sub_002318, %function
sub_002318:
    ldr r0, [r4, #160]
    cmp r0, #0
    beq .Lloc_002374
    bl import_veneer_000308
    add r0, r0, #1
    uxth r5, r0
    ldr r0, [r4, #160]
    mov r1, r5
    bl import_veneer_000350
    cmp r5, #4
    nop {0}
    bne .Lloc_002374
    bl import_veneer_0002c8
    ldr r0, [r0, #36]
    ldr r1, [r0, #264]
    cmp r1, #0
    ldreq r0, [r0, #4]
    mov r1, #14
    addeq r0, r0, #12288
    addeq r0, r0, #1680
    addne r0, r0, #4096
    addne r0, r0, #404
    bl import_veneer_000358

@ File offset 0x2374.
.Lloc_002374:
    ldr r0, [r4, #160]
    cmp r0, #0
    beq .Lloc_0023b8
    bl import_veneer_000308
    cmp r0, #1
    moveq r1, #21
    beq .Lloc_0023e4
    cmp r0, #2
    moveq r1, #22
    beq .Lloc_0023e4
    cmp r0, #3
    moveq r1, #23
    beq .Lloc_0023e4
    cmp r0, #4
    moveq r1, #24
    beq .Lloc_0023e4
    b .Lloc_0023cc

@ File offset 0x23b8.
.Lloc_0023b8:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000198

@ File offset 0x23cc.
.Lloc_0023cc:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000198
    mov r1, #21

@ File offset 0x23e4.
.Lloc_0023e4:
    ldr r0, [r4, #172]
    bl sub_00423c
    mov r0, #11
    nop {0}
    b .Lloc_0022d8

@ File offset 0x23f8.
.type sub_0023f8, %function
sub_0023f8:
    mov r0, #0
    str r0, [sp]
    ldr r0, [r4, #164]
    mov r1, sp
    bl import_veneer_000300
    ldr r0, [sp]
    cmp r0, #1000
    movls r1, #29
    bls .Lloc_00242c
    ldr r1, .Lliteral_002464
    cmp r0, r1
    movls r1, #30
    movhi r1, #31

@ File offset 0x242c.
.Lloc_00242c:
    ldr r0, [r4, #172]
    bl sub_00423c
    mov r0, #14
    nop {0}
    b .Lloc_0022d8

@ File offset 0x2440.
.type sub_002440, %function
sub_002440:
    ldr r0, [r4, #140]
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    mov r0, #15
    b .Lloc_0022d8

@ File offset 0x2458.
.Lliteral_002458:
    .word 0x00000bb8

@ File offset 0x245c.
.Lliteral_00245c:
    .word 0x00002710

@ File offset 0x2460.
.Lliteral_002460:
    .word 0x00050035

@ File offset 0x2464.
.Lliteral_002464:
    .word 0x00001388

@ File offset 0x2468.
.type sub_002468, %function
sub_002468:
    push {r4, r5, r6, lr}
    mov r5, r1
    ldr r1, [r1]
    ldr r2, [r1, #20]
    mov r3, r2
    bl import_veneer_0002a8
    ldr r1, .Lloc_002518
    mov r4, r0
    add r2, r1, #96
    add r3, r2, #36
    str r1, [r0]
    strd r2, [r4, #128]
    ldr r2, [r5]
    mov r1, #0
    str r1, [r0, #140]
    str r2, [r0, #136]
    ldr r2, [r5, #4]
    str r1, [r0, #148]
    str r2, [r0, #144]
    str r1, [r0, #152]
    str r1, [r0, #156]
    str r1, [r0, #160]
    str r1, [r0, #164]
    str r1, [r4, #168]
    str r1, [r4, #172]
    strb r1, [r4, #176]
    strb r1, [r4, #177]
    str r1, [r4, #180]
    str r1, [r4, #184]
    str r1, [r4, #188]
    str r1, [r4, #192]
    str r1, [r4, #196]
    str r1, [r4, #200]
    str r1, [r4, #204]
    str r1, [r4, #208]
    bl import_veneer_0002c8
    str r0, [r4, #164]
    ldr r0, [r0, #36]
    ldr r0, [r0, #4]
    add r1, r0, #405504
    add r1, r1, #596
    mov r0, r4
    str r1, [r4, #160]
    pop {r4, r5, r6, pc}

@ File offset 0x2518.
.Lloc_002518:
    .fill 0x4, 1, 0x00

@ File offset 0x251c.
.type sub_00251c, %function
sub_00251c:
#ifdef CRO_USE_CPP
    cpp_body finder_menu_release_result_at_00251c, 0x10
#else
    push {r4, lr}
    bl import_veneer_0002b0
    pop {r4, lr}
    b import_veneer_000248
#endif

@ File offset 0x252c.
.type sub_00252c, %function
sub_00252c:
#ifdef CRO_USE_CPP
    cpp_body finder_menu_forward_at_00252c, 0x4
#else
    b import_veneer_0002b0
#endif

@ File offset 0x2530.
.type sub_002530, %function
sub_002530:
    push {r4, r5, lr}
    mov r4, r0
    ldr r0, .Lloc_00267c
    sub sp, sp, #68
    mov ip, r1
    add r5, r0, #4
    mov r1, #0
    vldmia r5, {s0-s1}
    add r5, sp, #60
    add lr, sp, #28
    mov r3, #8
    vstmia r5, {s0-s1}
    add r5, sp, #36
    str r2, [sp, #56]
    vldr s3, [r0, #28]
    add r0, r0, #12
    vldmia r0, {s0-s2}
    add r0, sp, #36
    vstr s3, [sp, #52]
    vstmia r0, {s0-s2}
    mov r0, #1
    str r2, [sp, #48]
    ldr r2, [r4, #152]
    str r1, [sp, #24]
    str r2, [sp, #20]
    stm lr, {r1, r3}
    add r3, sp, #4
    ldr r1, [r4, #148]
    stm r3, {r0, r5}
    add r2, sp, #56
    str r2, [sp]
    strd r0, [sp, #12]
    mov r3, r0
    mov r2, #0
    mov r1, ip
    mov r0, r4
    bl import_veneer_0002b8
    mov r1, #0
    mov r0, r4
    bl import_veneer_0002c0
    ldr r0, [r4, #132]
    ldr r1, [r0, #8]
    mov r0, #36
    bl import_veneer_0001a8
    cmp r0, #0
    beq .Lloc_002608
    add r1, r4, #148
    mov r3, #0
    ldm r1, {r1, r2}
    str r1, [sp, #4]
    str r2, [sp]
    ldr r2, [r4, #132]
    mov r1, r4
    bl sub_00437c

@ File offset 0x2608.
.Lloc_002608:
    cmp r0, #0
    str r0, [r4, #164]
    bne .Lloc_002628
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000198

@ File offset 0x2628.
.Lloc_002628:
    ldr r0, [r4, #164]
    mov r2, #0
    mov r1, #304
    bl sub_004078
    str r0, [r4, #172]
    mov r0, #0
    mov r1, #4

@ File offset 0x2644.
.Lloc_002644:
    ldr r3, [r4, #156]
    add r5, r1, r0, lsl #2
    add r2, r4, r0, lsl #2
    add ip, r0, #1
    ldr r3, [r3, r5]
    and r0, ip, #255
    cmp r0, #6
    str r3, [r2, #176]
    bcc .Lloc_002644
    mov r1, #0
    mov r0, r4
    bl sub_004738
    add sp, sp, #68
    pop {r4, r5, pc}

@ File offset 0x267c.
.Lloc_00267c:
    .fill 0x4, 1, 0x00

@ File offset 0x2680.
.type sub_002680, %function
sub_002680:
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [r0, #164]
    cmp r0, #0
    beq .Lloc_0026a4
    bl sub_004368
    bl import_veneer_000248
    mov r0, #0
    str r0, [r5, #164]

@ File offset 0x26a4.
.Lloc_0026a4:
    mov r0, r5
    bl import_veneer_000288
    mov r0, r5
    nop {0}
    bl import_veneer_000290
    mov r4, #0

@ File offset 0x26bc.
.Lloc_0026bc:
    add r0, r5, r4, lsl #2
    ldr r0, [r0, #200]
    bl import_veneer_000250
    add r0, r4, #1
    and r4, r0, #255
    cmp r4, #2
    bcc .Lloc_0026bc
    mov r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0x26e0.
.type sub_0026e0, %function
sub_0026e0:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    bl import_veneer_000188
    mov r2, #0
    mov r1, #128
    stm sp, {r1, r2}
    mov r3, r2
    ldr r1, [r4, #140]
    mov r2, r5
    bl import_veneer_000298
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x2718.
.type sub_002718, %function
sub_002718:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [sp, #16]
    str r3, [r4, #148]
    mov r5, r2
    strd r0, [r4, #152]
    ldrb r0, [r1]
    mov r1, #65536
    strb r0, [r4, #208]
    mov r0, r4
    bl import_veneer_000270
    ldr r1, [r4, #132]
    mov r2, #0
    mov r0, r4
    bl import_veneer_000278
    ldr r1, [r4, #132]
    mov r2, r5
    mov r0, r4
    bl sub_002530
    add r1, r4, #128
    mov r0, r4
    bl import_veneer_000340
    mov r0, #1
    strb r0, [r4, #160]
    pop {r4, r5, r6, pc}

@ File offset 0x277c.
.type sub_00277c, %function
sub_00277c:
    push {r4, lr}
    mov r4, r0
    bl import_veneer_0002a0
    ldrb r0, [r4, #160]
    cmp r0, #1
    moveq r0, #2
    strbeq r0, [r4, #160]
    beq .Lloc_0027b8
    cmp r0, #2
    moveq r0, #3
    beq .Lloc_0027b4
    cmp r0, #4
    moveq r0, #5
    bne .Lloc_0027b8

@ File offset 0x27b4.
.Lloc_0027b4:
    strb r0, [r4, #160]

@ File offset 0x27b8.
.Lloc_0027b8:
    pop {r4, pc}

@ File offset 0x27bc.
.type sub_0027bc, %function
sub_0027bc:
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r2
    mov r4, r1
    ldr r2, [r1, #20]
    mov r3, r2
    bl import_veneer_0002a8
    mov r5, r0
    ldr r0, .Lloc_00285c
    add r2, r5, #128
    mov r7, #0
    str r0, [r5]
    add r1, r0, #92
    str r6, [r5, #140]
    stm r2, {r1, r4, r7}
    str r7, [r5, #148]
    str r7, [r5, #152]
    strb r7, [r5, #160]
    str r7, [r5, #164]
    bl import_veneer_0002c8
    ldr r1, [r0, #36]
    add r2, r5, #168
    mov r0, #6
    stm r2, {r1, r7}
    mov r4, #0
    strb r0, [r5, #208]
    strb r7, [r5, #209]
    ldr r0, [r5, #132]
    ldr r6, [r0, #8]

@ File offset 0x282c.
.Lloc_00282c:
    mov r2, #128
    mov r1, #524288
    mov r0, r6
    bl import_veneer_000360
    add r2, r5, r4, lsl #2
    add r1, r4, #1
    and r4, r1, #255
    cmp r4, #2
    str r0, [r2, #200]
    bcc .Lloc_00282c
    mov r0, r5
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x285c.
.Lloc_00285c:
    .fill 0x4, 1, 0x00

@ File offset 0x2860.
.type sub_002860, %function
sub_002860:
#ifdef CRO_USE_CPP
    cpp_body finder_menu_release_result_at_002860, 0x10
#else
    push {r4, lr}
    bl import_veneer_0002b0
    pop {r4, lr}
    b import_veneer_000248
#endif

@ File offset 0x2870.
.type sub_002870, %function
sub_002870:
#ifdef CRO_USE_CPP
    cpp_body finder_menu_forward_at_002870, 0x4
#else
    b import_veneer_0002b0
#endif

@ File offset 0x2874.
.type sub_002874, %function
sub_002874:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #180]
    mov r5, r1
    ldrb r0, [r0, #25]
    mov r6, r0
    ldr r0, [r4, #180]
    bl sub_004004
    cmp r6, #3
    cmpeq r5, #0
    bne .Lloc_0028c4
    ldr r0, [r4, #180]
    bl sub_004004
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #96]
    mov r0, r4
    blx r2
    mov r0, #5
    strb r0, [r4, #168]

@ File offset 0x28c4.
.Lloc_0028c4:
    pop {r4, r5, r6, pc}

@ File offset 0x28c8.
.type sub_0028c8, %function
sub_0028c8:
    sub r0, r0, #128
    mov r0, r0

@ File offset 0x28d0.
.type sub_0028d0, %function
sub_0028d0:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    mov r7, r1
    mov r8, r2
    ldr r0, [r0, #144]
    cmp r0, #0
    beq .Lloc_002a04
    ldr r0, [r4, #180]
    ldrsb r0, [r0, #33]
    cmp r0, #0
    bne .Lloc_002a04
    ldr r0, [r4, #184]
    cmp r0, #0
    beq .Lloc_0029c8
    ldr r0, [r4, #176]
    ldr r0, [r0, #32]
    mov r5, r0
    mov r0, #0
    mov r6, r5
    str r0, [sp]
    ldr r0, [r4, #184]
    mov r3, #0
    mov r2, r6
    mov r1, r8
    bl import_veneer_000368
    ldr r0, [r4, #184]
    mov r1, #4
    bl import_veneer_000370
    ldr r8, .Lliteral_002a0c
    cmp r0, #0
    beq .Lloc_002964
    add r0, r5, #2
    umull r2, r1, r8, r0
    lsr r1, r1, #1
    sub r1, r1, r1, lsl #2
    add r5, r1, r0
    b .Lloc_002990

@ File offset 0x2964.
.Lloc_002964:
    ldr r0, [r4, #184]
    mov r1, #8
    bl import_veneer_000370
    cmp r0, #0
    nop {0}
    beq .Lloc_002990
    add r0, r5, #1
    umull r2, r1, r8, r0
    lsr r1, r1, #1
    sub r1, r1, r1, lsl #2
    add r5, r1, r0

@ File offset 0x2990.
.Lloc_002990:
    cmp r5, r6
    beq .Lloc_0029c8
    ldr r0, [r4, #172]
    ldr r0, [r0, #12]
    ldr r3, [r4, #176]
    mov r1, r0
    mov r2, r5
    mov r0, r3
    bl sub_003fb8
    mov r3, #0
    ldr r0, .Lliteral_002a10
    mvn r2, #0
    mov r1, r3
    bl import_veneer_0002f0

@ File offset 0x29c8.
.Lloc_0029c8:
    mov r2, #0
    mov r1, #16
    mov r0, r7
    bl import_veneer_000378
    cmp r0, #0
    nop {0}
    beq .Lloc_002a04
    ldr r0, [r4, #172]
    bl sub_003fb0
    mov r5, r0
    ldr r0, [r4, #176]
    ldr r0, [r0, #32]
    mov r1, r0
    mov r0, r5
    bl import_veneer_000380

@ File offset 0x2a04.
.Lloc_002a04:
    mov r0, #1
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x2a0c.
.Lliteral_002a0c:
    .word 0xaaaaaaab

@ File offset 0x2a10.
.Lliteral_002a10:
    .word 0x00050005

@ File offset 0x2a14.
.type sub_002a14, %function
sub_002a14:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, .Lloc_002bdc
    sub sp, sp, #72
    add r5, sp, #56
    add r3, r0, #4
    mov r6, #1
    ldm r3, {r3, ip}
    stm r5, {r2, r3, ip}
    add r3, r0, #12
    ldr r5, [r0, #20]
    ldm r3, {r3, ip}
    ldr r0, [r0, #28]
    str r5, [sp, #44]
    str r2, [sp, #48]
    str r0, [sp, #52]
    add r0, sp, #36
    add r5, sp, #28
    stm r0, {r3, ip}
    mov r0, #0
    ldr r2, [r4, #156]
    mov r3, #8
    str r0, [sp, #24]
    str r2, [sp, #20]
    stm r5, {r0, r3}
    add r2, sp, #36
    ldr r0, [r4, #152]
    str r2, [sp, #8]
    add r2, sp, #56
    str r2, [sp]
    str r0, [sp, #16]
    mov r3, r6
    mov r2, #0
    mov r0, r4
    str r6, [sp, #4]
    str r6, [sp, #12]
    bl import_veneer_0002b8
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #60]
    mov r0, r4
    blx r2
    mov r1, #0
    mov r0, r4
    bl import_veneer_0002c0
    ldr r0, [r4, #140]
    ldr r5, [r0, #8]
    mov r0, #36
    mov r1, r5
    bl import_veneer_0001a8
    cmp r0, #0
    beq .Lloc_002b04
    add r1, r4, #152
    mov r3, #0
    ldm r1, {r1, r2}
    str r1, [sp, #4]
    str r2, [sp]
    ldr r2, [r4, #140]
    mov r1, r4
    bl sub_00437c

@ File offset 0x2b04.
.Lloc_002b04:
    cmp r0, #0
    str r0, [r4, #172]
    bne .Lloc_002b24
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000198

@ File offset 0x2b24.
.Lloc_002b24:
    mov r3, #1
    ldr r0, [r4, #172]
    mov r2, r3
    mov r1, #0
    bl sub_004a60
    mov r0, r4
    nop {0}
    bl sub_002d40
    mov r1, r5
    mov r0, #48
    bl import_veneer_0001a8
    cmp r0, #0
    nop {0}
    beq .Lloc_002b70
    str r6, [sp]
    ldr r1, [r4, #172]
    mov r3, #117
    add r2, r4, #136
    bl sub_003e78

@ File offset 0x2b70.
.Lloc_002b70:
    cmp r0, #0
    str r0, [r4, #180]
    bne .Lloc_002b90
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000198

@ File offset 0x2b90.
.Lloc_002b90:
    mov r1, r5
    mov r0, #28
    bl import_veneer_0001a8
    cmp r0, #0
    nop {0}
    beq .Lloc_002bb4
    mov r2, #0
    mov r1, #2
    bl import_veneer_000388

@ File offset 0x2bb4.
.Lloc_002bb4:
    cmp r0, #0
    str r0, [r4, #184]
    bne .Lloc_002bd4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000198

@ File offset 0x2bd4.
.Lloc_002bd4:
    add sp, sp, #72
    pop {r4, r5, r6, pc}

@ File offset 0x2bdc.
.Lloc_002bdc:
    .fill 0x4, 1, 0x00

@ File offset 0x2be0.
.type sub_002be0, %function
sub_002be0:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    mov r6, r1
    ldr r0, [r0, #172]
    bl sub_003fb0
    mov r7, r0
    mov r4, #0

@ File offset 0x2bfc.
.Lloc_002bfc:
    mov r2, r6
    mov r1, r4
    mov r0, r7
    bl import_veneer_000390
    add r4, r4, #1
    cmp r4, #3
    bcc .Lloc_002bfc
    ldr r0, [r5, #176]
    cmp r0, #0
    beq .Lloc_002c30
    mov r1, r6
    pop {r4, r5, r6, r7, r8, lr}
    b sub_003e50

@ File offset 0x2c30.
.Lloc_002c30:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x2c34.
.type sub_002c34, %function
sub_002c34:
    sub r0, r0, #128
    mov r0, r0

@ File offset 0x2c3c.
.type sub_002c3c, %function
sub_002c3c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #144]
    mov r5, r1
    cmp r0, #0
    beq .Lloc_002d38
    ldr r0, [r4, #176]
    cmp r0, #0
    beq .Lloc_002c7c
    ldr r0, [r4, #172]
    ldr r0, [r0, #12]
    ldr r3, [r4, #176]
    mov r1, r0
    mov r2, r5
    mov r0, r3
    bl sub_003fb8

@ File offset 0x2c7c.
.Lloc_002c7c:
    cmp r5, #0
    beq .Lloc_002d2c
    cmp r5, #1
    beq .Lloc_002ce4
    cmp r5, #2
    bne .Lloc_002d38
    ldr r0, [r4, #144]
    ldr r1, [r0]
    ldr r2, [r1, #4]
    mov r1, #0
    blx r2
    ldr r0, [r4, #144]
    ldr r1, [r0]
    ldr r1, [r1]
    blx r1
    ldr r0, [r4, #176]
    cmp r0, #0
    beq .Lloc_002d14

@ File offset 0x2cc4.
.Lloc_002cc4:
    mov r1, #0
    bl sub_003e50
    ldr r0, [r4, #176]
    nop {0}
    bl sub_003e0c
    nop {0}
    nop {0}
    b .Lloc_002d14

@ File offset 0x2ce4.
.Lloc_002ce4:
    ldr r0, [r4, #144]
    ldr r1, [r0]
    ldr r2, [r1, #4]
    mov r1, #1
    blx r2
    ldr r0, [r4, #144]
    ldr r1, [r0]
    ldr r1, [r1]
    blx r1
    ldr r0, [r4, #176]
    cmp r0, #0
    bne .Lloc_002cc4

@ File offset 0x2d14.
.Lloc_002d14:
    mov r1, #0
    mov r0, r4
    bl import_veneer_0002c0
    nop {0}
    nop {0}
    b .Lloc_002d38

@ File offset 0x2d2c.
.Lloc_002d2c:
    ldr r0, [r4, #180]
    mov r1, #3
    bl sub_004a94

@ File offset 0x2d38.
.Lloc_002d38:
    mov r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0x2d40.
.type sub_002d40, %function
sub_002d40:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #140
    mov r6, r0
    mov r2, #108
    add r0, sp, #4
    ldr r1, .Lloc_002e90
    bl import_veneer_000398
    ldr r1, .Lloc_002e94
    add r5, sp, #120
    add r0, r1, #196
    add r3, r1, #188
    ldm r0, {r0, r2, r4}
    ldr r1, [r1, #208]
    ldm r3, {r3, ip}
    str r1, [sp, #132]
    stm r5, {r0, r2, r4}
    add r0, sp, #112
    mov r2, #1
    stm r0, {r3, ip}
    ldr r0, [r6, #140]
    ldr r1, [r0, #8]
    mov r0, #108
    bl import_veneer_0003a0
    mov r7, r0
    ldr r0, [r6, #172]
    ldr r0, [r0, #12]
    mov r9, r0
    mov r4, #0
    add fp, sp, #4
    add sl, sp, #112

@ File offset 0x2db8.
.Lloc_002db8:
    add r0, sl, r4, lsl #3
    mov r2, #0
    ldm r0, {r1, r8}
    ldr r0, [r6, #172]
    bl sub_004a1c
    add r1, r4, r4, lsl #3
    mov r2, r0
    add r0, fp, r1, lsl #2
    add r5, r7, r1, lsl #2
    add r1, r0, #8
    vldr s0, [r0]
    vldmia r1, {s1-s6}
    add r1, r5, #8
    vstr s0, [r5]
    vstmia r1, {s1-s6}
    mov r1, r8
    ldr r0, [r0, #32]
    str r0, [r5, #32]
    str r2, [r5, #4]
    ldr r0, [r6, #172]
    bl sub_00496c
    add r4, r4, #1
    cmp r4, #3
    str r0, [r5, #8]
    bcc .Lloc_002db8
    ldr r0, [r6, #172]
    ldr r0, [r0]
    mov r1, #3
    str r1, [sp]
    ldr r1, [r6, #140]
    mov r3, r7
    mov r2, r9
    bl import_veneer_0003a8
    ldr r0, [r6, #172]
    nop {0}
    bl sub_003fb0
    mov r5, r0
    mov r3, #0
    mov r2, #32
    mov r1, #2
    bl import_veneer_0003b0
    ldr r6, .Lliteral_002e98
    mov r4, #0

@ File offset 0x2e64.
.Lloc_002e64:
    mov r1, r4
    mov r2, r6
    mov r0, r5
    bl import_veneer_0003b8
    add r4, r4, #1
    cmp r4, #3
    bcc .Lloc_002e64
    mov r0, r7
    bl import_veneer_0003c0
    add sp, sp, #140
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x2e90.
.Lloc_002e90:
    .fill 0x4, 1, 0x00

@ File offset 0x2e94.
.Lloc_002e94:
    .fill 0x4, 1, 0x00

@ File offset 0x2e98.
.Lliteral_002e98:
    .word 0x00050006

@ File offset 0x2e9c.
.type sub_002e9c, %function
sub_002e9c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #180]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_002ed8
    bl sub_003d00
    cmp r0, #0
    beq .Lloc_002f38
    ldr r0, [r4, #180]
    cmp r0, #0
    beq .Lloc_002ed8
    mov r0, r0
    bl import_veneer_000248
    str r5, [r4, #180]

@ File offset 0x2ed8.
.Lloc_002ed8:
    ldr r0, [r4, #184]
    cmp r0, #0
    beq .Lloc_002ef4
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #184]

@ File offset 0x2ef4.
.Lloc_002ef4:
    ldr r0, [r4, #172]
    cmp r0, #0
    beq .Lloc_002f14
    bl sub_004368
    nop {0}
    nop {0}
    bl import_veneer_000248
    str r5, [r4, #172]

@ File offset 0x2f14.
.Lloc_002f14:
    mov r0, r4
    bl import_veneer_000288
    mov r0, r4
    nop {0}
    bl import_veneer_000290
    ldr r0, [r4, #188]
    nop {0}
    bl import_veneer_000250
    mov r0, #1

@ File offset 0x2f38.
.Lloc_002f38:
    pop {r4, r5, r6, pc}

@ File offset 0x2f3c.
.type sub_002f3c, %function
sub_002f3c:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    bl import_veneer_000188
    mov r2, #0
    mov r1, #128
    stm sp, {r1, r2}
    mov r3, r2
    ldr r1, [r4, #148]
    mov r2, r5
    bl import_veneer_000298
    ldr r0, [r4, #176]
    cmp r0, #0
    beq .Lloc_002f90
    add sp, sp, #12
    mov r1, r5
    pop {r4, r5, lr}
    mov r3, #0
    mov r2, #128
    b .Lloc_003cc8

@ File offset 0x2f90.
.Lloc_002f90:
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x2f98.
.type sub_002f98, %function
sub_002f98:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    mov r4, r2
    ldr r0, [sp, #24]
    str r3, [r5, #152]
    strd r0, [r5, #156]
    mov r1, #65536
    mov r0, r5
    bl import_veneer_000270
    ldr r1, [r5, #140]
    mov r2, #0
    mov r0, r5
    bl import_veneer_000278
    ldr r1, [r5, #140]
    mov r2, r4
    mov r0, r5
    bl sub_002a14
    ldr r6, .Lloc_003040
    mov r4, #0
    add r7, r6, #12

@ File offset 0x2fe8.
.Lloc_002fe8:
    ldr r0, [r5, #172]
    ldr r1, [r6, r4, lsl #2]
    mov r2, #0
    bl sub_004a1c
    ldr r3, [r5, #172]
    mov r2, r0
    mov r1, #0
    mov r0, r3
    bl sub_0049a4
    mov r1, r0
    ldr r2, [r7, r4, lsl #2]
    mov r0, r5
    bl import_veneer_000338
    add r4, r4, #1
    cmp r4, #3
    bcc .Lloc_002fe8
    add r1, r5, #128
    mov r0, r5
    bl import_veneer_000340
    mov r0, #1
    strb r0, [r5, #168]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x3040.
.Lloc_003040:
    .fill 0x4, 1, 0x00

@ File offset 0x3044.
.type sub_003044, %function
sub_003044:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    bl import_veneer_0002a0
    ldrb r0, [r4, #168]
    mov r8, #4
    mov r7, #2
    cmp r0, #7
    ldrcc pc, [pc, r0, lsl #2]
    b sub_0030c0

@ File offset 0x3068.
.Lloc_003068:
    .fill 0x4, 1, 0x00

@ File offset 0x306c.
.Lloc_00306c:
    .fill 0x4, 1, 0x00

@ File offset 0x3070.
.Lloc_003070:
    .fill 0x4, 1, 0x00

@ File offset 0x3074.
.Lloc_003074:
    .fill 0x4, 1, 0x00

@ File offset 0x3078.
.Lloc_003078:
    .fill 0x4, 1, 0x00

@ File offset 0x307c.
.Lloc_00307c:
    .fill 0x4, 1, 0x00

@ File offset 0x3080.
.Lloc_003080:
    .fill 0x4, 1, 0x00

@ File offset 0x3084.
.type sub_003084, %function
sub_003084:
    ldr r0, [r4, #180]
    cmp r0, #0
    beq .Lloc_0030bc
    ldr r0, [r4, #176]
    ldr r0, [r0, #20]
    ldr ip, [r4, #180]
    mov r3, r0
    ldr r1, [r4, #148]
    add r2, r4, #132
    mov r0, ip
    bl sub_003934
    cmp r0, #0
    nop {0}
    beq sub_0030c0

@ File offset 0x30bc.
.Lloc_0030bc:
    strb r7, [r4, #168]

@ File offset 0x30c0.
.type sub_0030c0, %function
sub_0030c0:
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x30c4.
.type sub_0030c4, %function
sub_0030c4:
    mov r1, #1
    mov r0, r4
    bl import_veneer_0002c0
    strb r8, [r4, #168]
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x30d8.
.type sub_0030d8, %function
sub_0030d8:
    ldr r0, [r4, #176]
    cmp r0, #0
    blne sub_003920
    ldr r0, [r4, #180]
    cmp r0, #0
    beq sub_0030c0
    pop {r3, r4, r5, r6, r7, r8, r9, lr}
    b sub_003764

@ File offset 0x30f8.
.type sub_0030f8, %function
sub_0030f8:
    ldr r0, [r4, #180]
    cmp r0, #0
    blne sub_003764
    ldr r0, [r4, #172]
    nop {0}
    bl sub_004a54
    mov r9, #0
    mov r5, r0
    strb r9, [sp]
    ldr r0, [r0]
    ldr r1, [r0, #52]
    mov r0, r5
    blx r1
    mov r1, r0
    mov r0, sp
    bl import_veneer_0003c8
    mov r6, r0
    ldr r0, [r5]
    ldr r1, [r0, #52]
    mov r0, r5
    blx r1
    mov r1, r0
    ldr r2, [r4, #188]
    mov r0, sp
    bl import_veneer_0003d0
    mov r1, r0
    ldrsb r0, [sp]
    orrs r1, r1, r0
    moveq r7, r9
    beq .Lloc_003188
    cmp r0, #10
    moveq r7, #1
    beq .Lloc_003188
    cmp r6, #0
    cmpne r0, #3
    movne r7, #3

@ File offset 0x3188.
.Lloc_003188:
    ldr r0, [r4, #180]
    cmp r0, #0
    beq .Lloc_0031c8
    cmp r7, #0
    moveq r1, #4
    beq .Lloc_0031c4
    cmp r7, #1
    moveq r1, #5
    beq .Lloc_0031c4
    cmp r7, #2
    moveq r1, #6
    beq .Lloc_0031c4
    cmp r7, #3
    moveq r1, #7
    bne .Lloc_0031c8

@ File offset 0x31c4.
.Lloc_0031c4:
    bl sub_004a94

@ File offset 0x31c8.
.Lloc_0031c8:
    strb r8, [r4, #168]
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x31d0.
.type sub_0031d0, %function
sub_0031d0:
    mov r0, #7
    strb r0, [r4, #168]
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x31dc.
.type sub_0031dc, %function
sub_0031dc:
    push {r4, r5, r6, lr}
    mov r5, r1
    ldr r1, [r1]
    ldr r2, [r1, #20]
    mov r3, r2
    bl import_veneer_0002a8
    ldr ip, .Lloc_00329c
    mov r4, r0
    vldr s0, .Lliteral_0032a0
    add r1, ip, #156
    str r1, [r0, #136]
    add r2, ip, #108
    add r3, ip, #144
    str ip, [r0]
    strd r2, [r4, #128]
    ldr r2, [r5]
    mov r1, #0
    str r1, [r0, #144]
    str r2, [r0, #140]
    ldr r2, [r5, #4]
    str r1, [r0, #152]
    str r2, [r0, #148]
    str r1, [r0, #156]
    str r1, [r4, #160]
    str r1, [r4, #164]
    strb r1, [r4, #168]
    str r1, [r4, #172]
    ldr r2, [r5, #8]
    str r1, [r4, #180]
    str r2, [r4, #176]
    str r1, [r4, #184]
    str r1, [r4, #188]
    vstr s0, [r4, #192]
    bl import_veneer_0002c8
    ldr r0, [r0, #36]
    mov r2, #128
    ldr r0, [r0, #4]
    add r1, r0, #405504
    add r1, r1, #596
    str r1, [r4, #164]
    ldr r0, [r4, #140]
    mov r1, #524288
    ldr r0, [r0, #8]
    bl import_veneer_000360
    mov r1, r0
    mov r0, r4
    str r1, [r4, #188]
    pop {r4, r5, r6, pc}

@ File offset 0x329c.
.Lloc_00329c:
    .fill 0x4, 1, 0x00

@ File offset 0x32a0.
.Lliteral_0032a0:
    .fill 0x4, 1, 0x00

@ File offset 0x32a4.
.type sub_0032a4, %function
sub_0032a4:
#ifdef CRO_USE_CPP
    cpp_body finder_menu_release_result_at_0032a4, 0x10
#else
    push {r4, lr}
    bl import_veneer_0002b0
    pop {r4, lr}
    b import_veneer_000248
#endif

@ File offset 0x32b4.
.type sub_0032b4, %function
sub_0032b4:
#ifdef CRO_USE_CPP
    cpp_body finder_menu_forward_at_0032b4, 0x4
#else
    b import_veneer_0002b0
#endif

@ File offset 0x32b8.
.type sub_0032b8, %function
sub_0032b8:
#ifdef CRO_USE_CPP
    cpp_body finder_menu_empty_callback_at_0015a4, 4
#else
    bx lr
#endif

@ File offset 0x32bc.
.type sub_0032bc, %function
sub_0032bc:
#ifdef CRO_USE_CPP
    cpp_body finder_menu_empty_callback_at_0015a4, 4
#else
    bx lr
#endif

@ File offset 0x32c0.
.type sub_0032c0, %function
sub_0032c0:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r6, r0
    sub sp, sp, #68
    add r4, sp, #56
    mov r8, #0
    ldr r0, .Lloc_0034ec
    add r3, r0, #12
    ldm r3, {r3, ip}
    stm r4, {r2, r3, ip}
    add r3, r0, #20
    ldr r4, [r0, #28]
    ldr r0, [r0, #36]
    ldm r3, {r3, ip}
    str r2, [sp, #48]
    str r0, [sp, #52]
    add r0, sp, #36
    str r4, [sp, #44]
    stm r0, {r3, ip}
    add r3, sp, #20
    ldr r0, [r6, #156]
    mov r2, #8
    add r4, sp, #4
    stm r3, {r0, r8}
    mov r0, #1
    str r2, [sp, #32]
    str r8, [sp, #28]
    ldr r2, [r6, #152]
    add r3, sp, #36
    stm r4, {r0, r3}
    add r3, sp, #56
    add r4, sp, #12
    str r3, [sp]
    stm r4, {r0, r2}
    mov r3, r0
    mov r2, #0
    mov r0, r6
    bl import_veneer_0002b8
    ldr r0, [r6]
    mov r1, #0
    ldr r2, [r0, #60]
    mov r0, r6
    blx r2
    mov r1, #0
    mov r0, r6
    bl import_veneer_0002c0
    ldr r0, [r6, #140]
    ldr r1, [r0, #8]
    mov r0, #36
    bl import_veneer_0001a8
    cmp r0, #0
    beq .Lloc_0033ac
    add r1, r6, #152
    mov r3, #0
    ldm r1, {r1, r2}
    str r1, [sp, #4]
    str r2, [sp]
    ldr r2, [r6, #140]
    mov r1, r6
    bl sub_00437c

@ File offset 0x33ac.
.Lloc_0033ac:
    cmp r0, #0
    str r0, [r6, #168]
    bne .Lloc_0033cc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000198

@ File offset 0x33cc.
.Lloc_0033cc:
    mov r0, r6
    bl sub_004c34
    ldr sl, .Lloc_0034f0
    ldr fp, .Lliteral_0034f4
    ldr r9, .Lloc_0034f8
    mov r5, #0

@ File offset 0x33e4.
.Lloc_0033e4:
    ldr r0, [r6, #168]
    ldr r1, [sl, r5, lsl #2]
    add r4, r6, r5, lsl #5
    mov r2, #0
    bl sub_004a1c
    mov r7, r0
    str r0, [r4, #184]
    ldr r0, [r6, #168]
    mov r2, r7
    mov r1, fp
    bl sub_0049a4
    str r0, [r4, #188]
    ldr r0, [r6, #168]
    mov r2, r7
    mov r1, #276
    bl sub_00372c
    add r1, r4, #192
    add r5, r5, #1
    stm r1, {r0, r8}
    cmp r5, #8
    ldr r0, [r9]
    str r0, [r4, #200]
    ldr r0, [r9]
    str r0, [r4, #204]
    ldr r0, [r9]
    str r0, [r4, #208]
    ldr r0, [r9]
    str r0, [r4, #212]
    bcc .Lloc_0033e4
    ldr r0, [r6, #168]
    bl sub_004a54
    mov r1, r0
    mov r0, #152
    bl import_veneer_0001a8
    movs r4, r0
    nop {0}
    beq .Lloc_003490
    ldr r0, [r6, #168]
    ldr r0, [r0, #4]
    mov r1, r0
    mov r2, #0
    mov r0, r4
    bl import_veneer_0003d8

@ File offset 0x3490.
.Lloc_003490:
    cmp r0, #0
    str r0, [r6, #180]
    bne .Lloc_0034b0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000198

@ File offset 0x34b0.
.Lloc_0034b0:
    ldr r0, [r6, #180]
    add r1, r6, #136
    bl import_veneer_0003e0
    ldr r0, [r6, #168]
    mov r2, #0
    mov r1, #260
    bl sub_00496c
    str r0, [r6, #176]
    ldr r3, [r6, #168]
    mov r1, r0
    mov r2, #0
    mov r0, r3
    bl sub_0049dc
    add sp, sp, #68
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x34ec.
.Lloc_0034ec:
    .fill 0x4, 1, 0x00

@ File offset 0x34f0.
.Lloc_0034f0:
    .fill 0x4, 1, 0x00

@ File offset 0x34f4.
.Lliteral_0034f4:
    .word 0x00000112

@ Import _ZN3app4tool13ButtonManager14ANIMATION_NULLE (VA 0x005982c0)
@ File offset 0x34f8.
.Lloc_0034f8:
    .fill 0x4, 1, 0x00

@ File offset 0x34fc.
.type sub_0034fc, %function
sub_0034fc:
    ldr r3, [r0, #160]
    mov r2, r1
    mov ip, #4
    add r2, ip, r2, lsl #2
    mov r1, #0
    ldr r2, [r3, r2]
    mov r3, #15
    str r2, [r0, #172]

@ File offset 0x351c.
.Lloc_00351c:
    ldrh ip, [r2], #2
    cmp ip, #0
    addne r1, r1, #1
    subs r3, r3, #1
    bne .Lloc_00351c
    mov r0, r0
    push {r4, r5, r6, r7, lr}
    mov r4, r0
    sub sp, sp, #132
    ldr r0, [r0, #168]
    mov r5, r1
    bl sub_004a54
    mov r6, r0
    ldr r0, [r4, #168]
    bl sub_004a54
    str r0, [sp, #8]
    ldr r0, [r4, #168]
    ldr r0, [r0, #12]
    add r3, sp, #12
    add r2, r4, #184
    stm r3, {r0, r2}
    add r0, sp, #20
    mov r1, #8
    vldr s0, .Lliteral_0036d0
    stm r0, {r1, r5}
    cmp r5, #6
    bls .Lloc_003594
    sub r0, r5, #6
    vmov s0, r0
    vcvt.f32.u32 s0, s0

@ File offset 0x3594.
.Lloc_003594:
    mov r0, #6
    str r0, [sp, #28]
    str r0, [sp, #32]
    vldr s1, .Lliteral_0036d4
    vldr s2, .Lliteral_0036d8
    vldr s3, .Lliteral_0036dc
    add r0, sp, #36
    mov r7, #0
    vstmia r0, {s0-s3}
    add r0, sp, #52
    mvn r2, #0
    stm r0, {r2, r7}
    add r0, sp, #60
    add r1, r4, #132
    stm r0, {r1, r7}
    bl import_veneer_0002c8
    nop {0}
    nop {0}
    bl import_veneer_0002d0
    add r1, sp, #68
    mov r5, #0
    stm r1, {r0, r7}
    ldrd r0, [sp, #24]
    cmp r0, r1
    subhi r5, r0, r1
    ldr r0, .Lloc_0036e0
    add r1, r0, #84
    vldr s0, [r0, #76]
    add r0, r0, #104
    vldmia r1, {s1-s5}
    add r1, sp, #88
    vstr s0, [sp, #80]
    vstmia r1, {s1-s5}
    vldmia r0, {s0-s4}
    add r0, sp, #108
    vstmia r0, {s0-s4}
    str r5, [sp, #84]
    str r6, [sp, #76]
    ldr r0, [r4, #168]
    ldr r0, [r0, #12]
    str r0, [sp, #88]
    ldr r0, [r4, #168]
    bl text_start
    mov r1, #0
    nop {0}
    bl import_veneer_0003e8
    ldr r0, [r0]
    add r1, sp, #8
    str r0, [sp, #92]
    ldr r0, [r4, #180]
    bl import_veneer_0003f0
    ldr r0, [r4, #180]
    add r1, sp, #76
    bl import_veneer_0003f8
    ldr r0, [r4, #180]
    nop {0}
    bl import_veneer_000400
    mov r2, #0
    mov r4, r0
    mov r3, #1
    mov r1, r2
    str r7, [sp]
    str r7, [sp, #4]
    bl import_veneer_000408
    cmp r5, #0
    mvn r3, #0
    ldrne r1, .Lliteral_0036e4
    mvneq r1, #0
    mov r2, r3
    mov r0, r4
    bl import_veneer_000410
    mov r1, #0
    mov r0, r4
    bl import_veneer_000418
    add r0, sp, #92
    nop {0}
    bl import_veneer_000420
    add sp, sp, #132
    pop {r4, r5, r6, r7, pc}

@ File offset 0x36d0.
.Lliteral_0036d0:
    .fill 0x4, 1, 0x00

@ File offset 0x36d4.
.Lliteral_0036d4:
    .word 0x42c80000

@ File offset 0x36d8.
.Lliteral_0036d8:
    .word 0x43a00000

@ File offset 0x36dc.
.Lliteral_0036dc:
    .word 0x42080000

@ File offset 0x36e0.
.Lloc_0036e0:
    .fill 0x4, 1, 0x00

@ File offset 0x36e4.
.Lliteral_0036e4:
    .word 0x00050005

@ File offset 0x36e8.
.type sub_0036e8, %function
sub_0036e8:
    cmp r1, #0
    cmpne r2, #0
    push {r4, lr}
    beq .Lloc_003710
    ldr ip, [r0, #8]
    ldr r0, [r0]
    mov r3, r2
    pop {r4, lr}
    mov r2, ip
    b import_veneer_000438

@ File offset 0x3710.
.Lloc_003710:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000198
    mov r0, #0
    pop {r4, pc}

@ File offset 0x372c.
.type sub_00372c, %function
sub_00372c:
    push {r4, r5}
    ldr ip, [r0, #12]
    mov r4, r1
    movs r1, r2
    beq .Lloc_003754
    add r3, r0, #16
    mov r2, r4
    pop {r4, r5}
    mov r0, ip
    b import_veneer_000440

@ File offset 0x3754.
.Lloc_003754:
    mov r1, r4
    pop {r4, r5}
    mov r0, ip
    b import_veneer_000448

@ File offset 0x3764.
.type sub_003764, %function
sub_003764:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    ldr r0, [r0]
    bl text_start
    bl import_veneer_000450
    ldr r1, [r4, #20]
    cmp r1, #2
    beq .Lloc_0037d4
    cmp r1, #3
    mov r6, #0
    mov r7, #1
    beq .Lloc_0037f0
    cmp r1, #5
    bne .Lloc_0037d0
    ldr r0, [r4]
    ldr r1, [r4, #28]
    bl sub_004bbc
    cmp r0, #0
    beq .Lloc_0037d0
    ldrb r1, [r4, #32]
    str r7, [r4, #20]
    cmp r1, #35
    beq .Lloc_0038e4
    mov r0, r4
    bl sub_004a94
    mov r0, #35
    strb r0, [r4, #32]

@ File offset 0x37d0.
.Lloc_0037d0:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x37d4.
.Lloc_0037d4:
    ldr r0, [r4]
    ldr r1, [r4, #28]
    bl sub_004bbc
    cmp r0, #0
    movne r0, #3
    bne .Lloc_0038dc
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x37f0.
.Lloc_0037f0:
    ldrb r1, [r4, #34]
    cmp r1, r0
    bne .Lloc_0037d0
    ldrb r0, [r4, #24]
    ldr r5, [r4, #4]
    cmp r0, #0
    beq .Lloc_003834
    cmp r5, #0
    beq .Lloc_0038d8
    ldr r0, [r5, #4]
    cmp r0, #0
    beq .Lloc_003894
    bl import_veneer_000458
    cmp r0, #0
    nop {0}
    bne .Lloc_0038a8
    b .Lloc_003894

@ File offset 0x3834.
.Lloc_003834:
    cmp r5, #0
    beq .Lloc_003858
    ldrb r0, [r5, #8]
    cmp r0, #0
    beq .Lloc_003858
    ldr r0, [r5, #4]
    mov r1, #0
    bl import_veneer_000460
    strb r6, [r5, #8]

@ File offset 0x3858.
.Lloc_003858:
    ldrb r0, [r4, #25]
    ldr r1, .Lloc_003918
    mov r3, #1
    mov r2, r3
    add r0, r0, r0, lsl #1
    add r0, r1, r0, lsl #2
    ldr r1, .Lloc_00391c
    ldrb r0, [r0, #8]
    ldr r1, [r1, r0, lsl #2]
    str r1, [r4, #28]
    ldr r0, [r4]
    bl sub_004a60
    mov r0, #5
    str r0, [r4, #20]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x3894.
.Lloc_003894:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000198

@ File offset 0x38a8.
.Lloc_0038a8:
    ldrb r0, [r5, #8]
    cmp r0, #0
    beq .Lloc_0038c8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000198

@ File offset 0x38c8.
.Lloc_0038c8:
    ldr r0, [r5, #4]
    mov r1, #1
    bl import_veneer_000468
    strb r7, [r5, #8]

@ File offset 0x38d8.
.Lloc_0038d8:
    mov r0, #4

@ File offset 0x38dc.
.Lloc_0038dc:
    str r0, [r4, #20]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x38e4.
.Lloc_0038e4:
    ldr r0, [r4, #8]
    cmp r0, #0
    beq .Lloc_003910
    ldr r1, [r0]
    ldr r1, [r1]
    blx r1
    ldr r0, [r4, #8]
    ldr r1, [r0]
    ldr r2, [r1, #4]
    mov r1, #1
    blx r2

@ File offset 0x3910.
.Lloc_003910:
    strb r6, [r4, #33]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x3918.
.Lloc_003918:
    .fill 0x4, 1, 0x00

@ File offset 0x391c.
.Lloc_00391c:
    .fill 0x4, 1, 0x00

@ File offset 0x3920.
.type sub_003920, %function
sub_003920:
#ifdef CRO_USE_CPP
    cpp_body finder_menu_forward_present_member_at_003920, 0x14
    .set .Lloc_003930, sub_003920 + 0x10
#else
    ldr r0, [r0, #8]
    cmp r0, #0
    beq .Lloc_003930
    b import_veneer_0001b8

@ File offset 0x3930.
.Lloc_003930:
    bx lr
#endif

@ File offset 0x3934.
.type sub_003934, %function
sub_003934:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r4, r0
    sub sp, sp, #20
    mov r8, r1
    mov r6, r2
    ldr r0, [r0, #12]
    mov r7, r3
    mov r9, #0
    cmp r0, #0
    beq .Lloc_003980
    cmp r0, #1
    mov sl, #1
    beq .Lloc_0039f0
    cmp r0, #2
    beq .Lloc_003b34
    cmp r0, #3
    moveq r0, #1
    beq .Lloc_003b80
    b .Lloc_003b7c

@ File offset 0x3980.
.Lloc_003980:
    ldr r0, [r4]
    bl text_start
    mov r6, r0
    ldr r0, [r4]
    ldr r0, [r0, #4]
    mov r5, r0
    nop {0}
    bl import_veneer_0002c8
    nop {0}
    nop {0}
    bl import_veneer_0002d0
    ldr r1, [r4, #40]
    mov r2, #0
    stm sp, {r1, r5, r9}
    mov r1, r0
    ldr r3, [r4, #36]
    mov r0, r6
    bl import_veneer_0002d8
    ldr r0, [r4]
    nop {0}
    ldr r0, [r0, #4]
    mov r1, r0
    ldr r2, [r4, #44]
    mov r0, r6
    bl import_veneer_0002e0
    ldr r0, [r4, #12]
    add r0, r0, #1
    b .Lloc_003b78

@ File offset 0x39f0.
.Lloc_0039f0:
    ldr r0, [r4]
    bl sub_004a54
    cmp r6, #0
    nop {0}
    beq .Lloc_003b2c
    cmp r7, #0
    beq .Lloc_003b2c
    mov r1, r0
    mov r0, #12
    bl import_veneer_0001a8
    cmp r0, #0
    moveq r5, #0
    beq .Lloc_003b00
    ldr r1, [r4]
    mov r5, r0
    stm r0, {r1, r9}
    strb r9, [r0, #8]
    mov r0, r1
    bl sub_004a54
    mov fp, r0
    ldr r0, [r5]
    ldr r0, [r0, #24]
    str r0, [sp, #8]
    ldr r0, [r5]
    ldr r0, [r0]
    str r0, [sp, #12]
    mov r1, fp
    mov r0, #348
    bl import_veneer_0001a8
    movs fp, r0
    nop {0}
    beq .Lloc_003a90
    ldr r0, [r5]
    ldr r0, [r0, #4]
    mov r1, r0
    mov r3, r7
    mov r2, r8
    mov r0, fp
    str sl, [sp]
    bl import_veneer_000470

@ File offset 0x3a90.
.Lloc_003a90:
    cmp r0, #0
    str r0, [r5, #4]
    bne .Lloc_003ab0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000198

@ File offset 0x3ab0.
.Lloc_003ab0:
    ldr r0, [r5, #4]
    mov r1, r6
    bl import_veneer_000478
    str r9, [sp]
    str r9, [sp, #4]
    ldr r0, [r5, #4]
    ldr r1, [sp, #8]
    mov r3, #0
    mov r2, #35
    bl import_veneer_000480
    str r9, [sp]
    str r9, [sp, #4]
    ldr r0, [r5, #4]
    ldr r1, [sp, #8]
    mov r3, #1
    mov r2, #36
    bl import_veneer_000480
    ldr r1, [r5, #4]
    ldr r0, [sp, #12]
    bl import_veneer_000268

@ File offset 0x3b00.
.Lloc_003b00:
    cmp r5, #0
    str r5, [r4, #4]
    bne .Lloc_003b20
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000198

@ File offset 0x3b20.
.Lloc_003b20:
    ldr r0, [r4, #12]
    add r0, r0, #1
    b .Lloc_003b78

@ File offset 0x3b2c.
.Lloc_003b2c:
    mov r0, #3
    b .Lloc_003b74

@ File offset 0x3b34.
.Lloc_003b34:
    ldr r0, [r4, #4]
    ldr r0, [r0, #4]
    cmp r0, #0
    beq .Lloc_003b58
    bl import_veneer_000458
    cmp r0, #0
    nop {0}
    bne .Lloc_003b6c
    b .Lloc_003b7c

@ File offset 0x3b58.
.Lloc_003b58:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000198

@ File offset 0x3b6c.
.Lloc_003b6c:
    ldr r0, [r4, #12]
    add r0, r0, #1

@ File offset 0x3b74.
.Lloc_003b74:
    str sl, [r4, #20]

@ File offset 0x3b78.
.Lloc_003b78:
    str r0, [r4, #12]

@ File offset 0x3b7c.
.Lloc_003b7c:
    mov r0, #0

@ File offset 0x3b80.
.Lloc_003b80:
    add sp, sp, #20
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x3b88.
.type sub_003b88, %function
sub_003b88:
    push {r4, r5, r6, r7, r8, r9, lr}
    sub sp, sp, #12
    mov r4, r0
    mov r7, r1
    ldr r0, [r0, #8]
    ldr r6, [sp, #40]
    mov r5, r2
    cmp r0, #0
    beq .Lloc_003bdc
    ldr r0, [r4]
    mov r9, #0
    ldr r1, [r0, #8]
    str r3, [r4, #28]
    str r6, [r4, #16]
    lsl r0, r3, #2
    strb r9, [r4, #36]
    bl import_veneer_000488
    cmp r0, #0
    str r0, [r4, #12]
    beq .Lloc_003bf8
    b .Lloc_003c0c

@ File offset 0x3bdc.
.Lloc_003bdc:
    add sp, sp, #12
    mov r3, #0
    pop {r4, r5, r6, r7, r8, r9, lr}
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_000198

@ File offset 0x3bf8.
.Lloc_003bf8:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000198

@ File offset 0x3c0c.
.Lloc_003c0c:
    ldr r0, [r4, #28]
    cmp r0, #0
    beq .Lloc_003c74
    and r0, r0, #1
    cmp r0, #1
    mov r1, #0
    bne .Lloc_003c38
    ldr r3, [r4, #12]
    ldr r2, [r5]
    mov r1, #1
    str r2, [r3]

@ File offset 0x3c38.
.Lloc_003c38:
    ldr r2, [r4, #28]
    cmp r2, r0
    bls .Lloc_003c74

@ File offset 0x3c44.
.Lloc_003c44:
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
    bhi .Lloc_003c44

@ File offset 0x3c74.
.Lloc_003c74:
    mov r0, r7
    bl import_veneer_000490
    mov r8, r0
    mov r1, r6
    mov r0, r7
    bl import_veneer_000498
    mov r5, r0
    mov r0, r7
    bl import_veneer_0004a0
    str r9, [sp]
    str r9, [sp, #4]
    ldr ip, [r4, #8]
    mov r1, r0
    mov r3, r8
    mov r2, r5
    mov r0, ip
    bl import_veneer_0004a8
    ldr r0, [r4, #8]
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, lr}
    b import_veneer_0004b0

@ File offset 0x3cc8.
.Lloc_003cc8:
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
    bl import_veneer_0004b8
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x3d00.
.type sub_003d00, %function
sub_003d00:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #16]
    cmp r0, #0
    beq .Lloc_003d34
    cmp r0, #1
    beq .Lloc_003d44
    cmp r0, #2
    beq .Lloc_003d94
    cmp r0, #3
    moveq r0, #1
    beq .Lloc_003e08
    b .Lloc_003e04

@ File offset 0x3d34.
.Lloc_003d34:
    mov r1, #6
    mov r0, #1
    strd r0, [r4, #16]
    b .Lloc_003e04

@ File offset 0x3d44.
.Lloc_003d44:
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_003d84
    ldr r0, [r0, #4]
    cmp r0, #0
    beq .Lloc_003d70
    bl import_veneer_0004c0
    cmp r0, #0
    nop {0}
    beq .Lloc_003e04
    b .Lloc_003d84

@ File offset 0x3d70.
.Lloc_003d70:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000198

@ File offset 0x3d84.
.Lloc_003d84:
    ldr r0, [r4, #16]
    add r0, r0, #1
    str r0, [r4, #16]
    b .Lloc_003e04

@ File offset 0x3d94.
.Lloc_003d94:
    ldr r5, [r4, #4]
    cmp r5, #0
    beq .Lloc_003ddc
    ldr r0, [r5, #4]
    mov r6, #0
    cmp r0, #0
    beq .Lloc_003dd0
    bl import_veneer_0001d8
    ldr r0, [r5, #4]
    cmp r0, #0
    beq .Lloc_003dd0
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r6, [r5, #4]

@ File offset 0x3dd0.
.Lloc_003dd0:
    mov r0, r5
    bl import_veneer_000248
    str r6, [r4, #4]

@ File offset 0x3ddc.
.Lloc_003ddc:
    ldr r0, [r4]
    bl text_start
    nop {0}
    nop {0}
    bl import_veneer_000330
    ldr r1, [r4, #16]
    mov r0, #7
    add r1, r1, #1
    str r1, [r4, #16]!
    str r0, [r4, #4]

@ File offset 0x3e04.
.Lloc_003e04:
    mov r0, #0

@ File offset 0x3e08.
.Lloc_003e08:
    pop {r4, r5, r6, pc}

@ File offset 0x3e0c.
.type sub_003e0c, %function
sub_003e0c:
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #36]
    cmp r0, #0
    bne .Lloc_003e34
    ldr r0, [r4, #8]
    cmp r0, #0
    blne import_veneer_0004c8
    mov r0, #1
    strb r0, [r4, #36]

@ File offset 0x3e34.
.Lloc_003e34:
    ldr r0, [r4, #12]
    cmp r0, #0
    beq .Lloc_003e4c
    bl import_veneer_0003c0
    mov r0, #0
    str r0, [r4, #12]

@ File offset 0x3e4c.
.Lloc_003e4c:
    pop {r4, pc}

@ File offset 0x3e50.
.type sub_003e50, %function
sub_003e50:
#ifdef CRO_USE_CPP
    cpp_body finder_menu_bound_reference_at_003e50_uint32, 0x28
    .set .Lloc_003e64, sub_003e50 + 0x14
#else
    ldr r0, [r0, #8]
    cmp r0, #0
    beq .Lloc_003e64
    mov r2, #3
    b import_veneer_0004d0

@ File offset 0x3e64.
.Lloc_003e64:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_000198
#endif

@ File offset 0x3e78.
.type sub_003e78, %function
sub_003e78:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r0, #0
    ldr r5, [sp, #24]
    str r0, [r4, #4]
    str r0, [r4, #12]
    str r0, [r4, #16]
    mov r6, #2
    str r0, [r4, #20]
    mov ip, #35
    strb r6, [r4, #24]
    strb ip, [r4, #25]
    str r0, [r4, #28]
    strb ip, [r4, #32]
    strb r0, [r4, #33]
    strb r0, [r4, #34]
    str r0, [r4, #36]
    str r0, [r4, #40]
    str r1, [r4]
    mov r0, r1
    str r2, [r4, #8]
    mov r2, #0
    mov r1, r3
    bl sub_004a1c
    mov r6, r0
    ldr r0, [r4]
    mov r2, #1
    mov r1, r6
    bl sub_0049dc
    ldr r0, [r4]
    mov r2, r6
    mov r1, #83
    bl sub_004a1c
    mov r7, r0
    ldr r0, [r4]
    mov r2, r7
    mov r1, #57
    bl sub_0049a4
    str r0, [r4, #36]
    ldr r0, [r4]
    mov r2, r7
    mov r1, #59
    bl sub_0049a4
    str r0, [r4, #40]
    ldr r0, [r4]
    mov r2, r7
    mov r1, #61
    bl sub_00496c
    ldr r3, [r4]
    mov r1, r0
    mov r2, #1
    mov r0, r3
    bl sub_0049dc
    ldr r0, [r4]
    mov r2, r7
    mov r1, #54
    bl sub_0049a4
    ldr r3, [r4]
    mov r1, r0
    mov r2, #0
    mov r0, r3
    bl sub_0049dc
    ldr r0, [r4]
    mov r2, r7
    mov r1, #66
    bl sub_00496c
    str r0, [r4, #44]
    ldr r0, [r4]
    mov r2, r6
    mov r1, #81
    bl sub_00496c
    ldr r3, [r4]
    mov r1, r0
    mov r2, r5
    mov r0, r3
    bl sub_0049dc
    mov r0, r4
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x3fb0.
.type sub_003fb0, %function
sub_003fb0:
#ifdef CRO_USE_CPP
    cpp_body finder_menu_forward_loaded_at_003fb0, 0x8
#else
    ldr r0, [r0]
    b import_veneer_0004d8
#endif

@ File offset 0x3fb8.
.type sub_003fb8, %function
sub_003fb8:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #8]
    mov r5, r2
    cmp r0, #0
    ldrne r2, [r4, #28]
    cmpne r2, r5
    bhi .Lloc_003ff0
    mov r3, #0
    pop {r4, r5, r6, lr}
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_000198

@ File offset 0x3ff0.
.Lloc_003ff0:
    ldr r2, [r4, #12]
    ldr r2, [r2, r5, lsl #2]
    bl import_veneer_0004e0
    str r5, [r4, #32]
    pop {r4, r5, r6, pc}

@ File offset 0x4004.
.type sub_004004, %function
sub_004004:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r5, [r0, #4]
    cmp r5, #0
    ldrbne r0, [r5, #8]
    cmpne r0, #0
    beq .Lloc_004034
    ldr r0, [r5, #4]
    mov r1, #0
    bl import_veneer_000460
    mov r0, #0
    strb r0, [r5, #8]

@ File offset 0x4034.
.Lloc_004034:
    ldrb r0, [r4, #25]
    ldr r1, .Lloc_004070
    mov r3, #1
    mov r2, r3
    add r0, r0, r0, lsl #1
    add r0, r1, r0, lsl #2
    ldr r1, .Lloc_004074
    ldrb r0, [r0, #8]
    ldr r1, [r1, r0, lsl #2]
    str r1, [r4, #28]
    ldr r0, [r4]
    bl sub_004a60
    mov r0, #5
    str r0, [r4, #20]
    pop {r4, r5, r6, pc}

@ File offset 0x4070.
.Lloc_004070:
    .fill 0x4, 1, 0x00

@ File offset 0x4074.
.Lloc_004074:
    .fill 0x4, 1, 0x00

@ File offset 0x4078.
.type sub_004078, %function
sub_004078:
    push {r4, r5}
    ldr ip, [r0, #12]
    mov r4, r1
    movs r1, r2
    beq .Lloc_0040a0
    add r3, r0, #16
    mov r2, r4
    pop {r4, r5}
    mov r0, ip
    b import_veneer_0004e8

@ File offset 0x40a0.
.Lloc_0040a0:
    mov r1, r4
    pop {r4, r5}
    mov r0, ip
    b import_veneer_0004f0

@ File offset 0x40b0.
.type sub_0040b0, %function
sub_0040b0:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    ldr r0, [r0]
    bl text_start
    bl import_veneer_000450
    mov r5, r0
    ldr r0, [r4, #20]
    cmp r0, #2
    beq .Lloc_004124
    cmp r0, #3
    mov r6, #0
    mov r7, #1
    beq .Lloc_00415c
    cmp r0, #5
    bne .Lloc_004120
    ldr r0, [r4]
    mov r1, #10
    bl sub_004bbc
    cmp r0, #0
    beq .Lloc_004120
    ldrb r1, [r4, #32]
    str r7, [r4, #20]
    cmp r1, #35
    beq .Lloc_004204
    mov r0, r4
    bl sub_00423c
    mov r0, #35
    strb r0, [r4, #32]

@ File offset 0x4120.
.Lloc_004120:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x4124.
.Lloc_004124:
    ldr r0, [r4]
    mov r1, #9
    bl sub_004bbc
    cmp r0, #0
    nop {0}
    beq .Lloc_004120
    mov r3, #1
    ldr r0, [r4]
    mov r2, r3
    mov r1, #8
    bl sub_004a60
    mov r0, #3
    nop {0}
    b .Lloc_0041fc

@ File offset 0x415c.
.Lloc_00415c:
    cmp r5, #0
    bne .Lloc_0041b4
    ldr r0, [r4]
    mov r1, #8
    bl sub_004bbc
    cmp r0, #0
    nop {0}
    bne .Lloc_00418c
    ldr r0, [r4]
    mov r2, #1
    mov r1, #8
    bl sub_0006f8

@ File offset 0x418c.
.Lloc_00418c:
    ldrb r0, [r4, #34]
    cmp r0, #0
    beq .Lloc_0041b4
    ldr r0, [r4]
    bl text_start
    mov r2, #1
    mov r1, r2
    bl import_veneer_0004f8
    strb r6, [r4, #34]
    strb r6, [r4, #35]

@ File offset 0x41b4.
.Lloc_0041b4:
    ldrb r0, [r4, #36]
    cmp r0, r5
    bne .Lloc_004120
    ldrb r0, [r4, #35]
    cmp r0, #0
    bne .Lloc_0041e4
    mov r3, #0
    ldr r0, .Lliteral_004238
    mvn r2, #0
    mov r1, r3
    bl import_veneer_0002f0
    strb r7, [r4, #35]

@ File offset 0x41e4.
.Lloc_0041e4:
    mov r3, #1
    ldr r0, [r4]
    mov r2, r3
    mov r1, #10
    bl sub_004a60
    mov r0, #5

@ File offset 0x41fc.
.Lloc_0041fc:
    str r0, [r4, #20]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x4204.
.Lloc_004204:
    ldr r0, [r4, #8]
    cmp r0, #0
    beq .Lloc_004230
    ldr r1, [r0]
    ldr r1, [r1]
    blx r1
    ldr r0, [r4, #8]
    ldr r1, [r0]
    ldr r2, [r1, #4]
    mov r1, #1
    blx r2

@ File offset 0x4230.
.Lloc_004230:
    strb r6, [r4, #33]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x4238.
.Lliteral_004238:
    .word 0x0005000e

@ File offset 0x423c.
.type sub_00423c, %function
sub_00423c:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r5, r1
    ldr r0, [r0]
    ldr r0, [r0]
    ldr r0, [r4, #20]
    cmp r0, #1
    strbne r5, [r4, #32]
    bne .Lloc_00433c
    strb r5, [r4, #24]
    ldr r0, [r4]
    bl text_start
    mov r7, r0
    mov r1, #1
    bl import_veneer_000500
    ldr r8, .Lloc_004340
    mov r6, r0
    mov r1, r6
    add r0, r8, r5, lsl #3
    ldr r2, [r0, #-72]
    mov r0, r7
    bl import_veneer_000508
    mov r0, #4
    strb r0, [r4, #36]
    mov r2, #0
    mov r1, #1
    mov r0, r7
    bl import_veneer_000510
    mov r1, r6
    mov r0, r7
    bl import_veneer_000518
    ldr r0, [r4]
    bl text_start
    mov r2, #0
    mov r1, r2
    bl import_veneer_0004f8
    ldrb r0, [r4, #24]
    mov r5, #1
    mov r3, #1
    mov r2, r3
    add r0, r8, r0, lsl #3
    mov r1, #13
    ldrb r0, [r0, #-68]
    cmp r0, #0
    moveq r0, #0
    strbne r5, [r4, #34]
    strbeq r0, [r4, #34]
    ldr r0, [r4]
    bl sub_004a60
    mov r3, #1
    ldr r0, [r4]
    mov r2, r3
    mov r1, #9
    bl sub_004a60
    ldr r0, [r4, #8]
    cmp r0, #0
    beq .Lloc_004330
    ldr r1, [r0]
    ldr r2, [r1, #4]
    mov r1, #0
    blx r2

@ File offset 0x4330.
.Lloc_004330:
    mov r0, #2
    strb r5, [r4, #33]
    str r0, [r4, #20]

@ File offset 0x433c.
.Lloc_00433c:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x4340.
.Lloc_004340:
    .fill 0x4, 1, 0x00

@ File offset 0x4344.
.type sub_004344, %function
sub_004344:
#ifdef CRO_USE_CPP
    cpp_body finder_menu_bound_reference_at_004344_uint32, 0x24
    .set .Lloc_004364, sub_004344 + 0x20
#else
    cmp r1, #0
    strbne r2, [r1, #69]
    bne .Lloc_004364
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_000198

@ File offset 0x4364.
.Lloc_004364:
    bx lr
#endif

@ File offset 0x4368.
.type sub_004368, %function
sub_004368:
#ifdef CRO_USE_CPP
    cpp_body finder_menu_call_and_return_value_at_004368, 0x14
#else
    add r0, r0, #16
    push {r4, lr}
    bl import_veneer_000420
    sub r0, r0, #16
    pop {r4, pc}
#endif

@ File offset 0x437c.
.type sub_00437c, %function
sub_00437c:
    push {r4, lr}
    mov r4, r0
    vpush {d8}
    add r0, sp, #16
    vldmia r0, {s16-s17}
    mov r0, r1
    mov r1, r3
    stm r4, {r0, r2, r3}
    bl import_veneer_000520
    str r0, [r4, #12]
    ldr r0, [r4]
    bl import_veneer_000188
    mov r1, #0
    bl import_veneer_0003e8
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

@ File offset 0x43e0.
.Lloc_0043e0:
    push {r4, r5, r6, r7, lr}
    sub sp, sp, #20
    mov r5, #1
    mov r6, #0
    mov r7, #5
    str r5, [sp, #8]
    str r6, [sp, #4]
    str r7, [sp]
    str r5, [sp, #12]
    ldr r1, [r0, #200]
    ldr r3, [r0, #180]
    mov r4, r0
    mov r2, #32
    bl import_veneer_0002e8
    ldr r3, [r4, #184]
    str r5, [sp, #8]
    str r6, [sp, #4]
    str r7, [sp]
    str r5, [sp, #12]
    ldr r1, [r4, #204]
    mov r0, r4
    mov r2, #32
    bl import_veneer_0002e8
    ldr r0, [r4, #160]
    ldr r1, [r4, #180]
    bl import_veneer_000528
    ldr r0, [r4, #160]
    bl import_veneer_000530
    mov r1, #7
    str r5, [sp, #8]
    str r5, [sp, #12]
    mov r3, r0
    stm sp, {r1, r6}
    ldr r1, [r4, #208]
    mov r2, #31
    mov r0, r4
    bl import_veneer_0002e8
    ldr r0, [r4]
    mov r1, #1
    ldr r2, [r0, #60]
    mov r0, r4
    blx r2
    mov r1, #1
    mov r0, r4
    bl import_veneer_0002c0
    ldr r0, [r4, #160]
    bl import_veneer_000538
    tst r0, #4
    movne r0, #4
    beq .Lloc_0044b8

@ File offset 0x44a8.
.Lloc_0044a8:
    strb r0, [r4, #176]
    strb r6, [r4, #177]
    add sp, sp, #20
    pop {r4, r5, r6, r7, pc}

@ File offset 0x44b8.
.Lloc_0044b8:
    ldr r0, [r4, #172]
    mov r1, #9
    bl sub_00423c
    mov r0, #3
    nop {0}
    b .Lloc_0044a8

@ File offset 0x44d0.
.type sub_0044d0, %function
sub_0044d0:
#ifdef CRO_USE_CPP
    cpp_body finder_menu_indirect_dispatch_value_at_0044d0, 0x34
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0]
    mov r1, #0
    ldr r2, [r0, #60]
    mov r0, r4
    blx r2
    mov r1, #0
    mov r0, r4
    bl import_veneer_0002c0
    mov r0, #4
    strb r0, [r4, #164]
    pop {r4, pc}
#endif

@ File offset 0x4504.
.Lloc_004504:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #160]
    mov r5, r1
    cmp r0, #0
    bne .Lloc_004530
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000198

@ File offset 0x4530.
.Lloc_004530:
    ldr r0, [r4, #140]
    ldr r1, [r4, #160]
    mov r2, #4
    add r2, r2, r5, lsl #2
    ldr r0, [r0, #8]
    ldr r5, [r1, r2]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    ldr r2, [r4, #188]
    add r1, r5, #36
    pop {r4, r5, r6, lr}
    mov r3, #8
    b import_veneer_000540

@ File offset 0x4568.
.type sub_004568, %function
sub_004568:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #156]
    mov r2, #4
    add r1, r2, r1, lsl #2
    ldr r0, [r0, r1]
    ldr r0, [r0, #32]
    str r0, [r4, #180]
    ldr r0, [r4, #160]
    cmp r0, #0
    beq .Lloc_00459c
    bl import_veneer_000548
    str r0, [r4, #184]

@ File offset 0x459c.
.Lloc_00459c:
    pop {r4, pc}

@ File offset 0x45a0.
.type sub_0045a0, %function
sub_0045a0:
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r0
    mov r2, #4
    ldr r0, [r0, #152]
    add r1, r2, r1, lsl #2
    mov r5, #0
    mov r4, r5
    ldr r7, [r0, r1]

@ File offset 0x45c0.
.Lloc_0045c0:
    add r0, r7, r4, lsl #1
    ldrh r2, [r0]
    cmp r2, #0
    beq .Lloc_0045e4
    add r0, r6, r4, lsl #2
    ldr r1, [r0, #176]
    mov r0, r6
    bl import_veneer_000338
    add r5, r5, #1

@ File offset 0x45e4.
.Lloc_0045e4:
    add r4, r4, #1
    cmp r4, #15
    bcc .Lloc_0045c0
    cmp r5, #0
    bne .Lloc_004618
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000198
    mov r0, #56
    mov r5, #1
    strh r0, [r7]

@ File offset 0x4618.
.Lloc_004618:
    ldr r0, .Lloc_004684
    mov r3, #1
    mov r2, r3
    add r0, r0, r5, lsl #2
    ldr r1, [r0, #-4]
    str r1, [r6, #164]
    ldr r0, [r6, #160]
    bl sub_004a60
    mov r3, #0
    ldr r0, .Lliteral_004688
    mvn r2, #0
    mov r1, r3
    bl import_veneer_0002f0
    ldr r0, [r6, #168]
    add r1, r0, #1
    str r1, [r6, #168]
    mov r0, r6
    mov r1, #1
    bl import_veneer_0002c0
    ldr r0, [r6]
    mov r1, #1
    ldr r2, [r0, #60]
    mov r0, r6
    blx r2
    mov r0, #2
    strb r0, [r6, #156]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x4684.
.Lloc_004684:
    .fill 0x4, 1, 0x00

@ File offset 0x4688.
.Lliteral_004688:
    .word 0x00050034

@ File offset 0x468c.
.type sub_00468c, %function
sub_00468c:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #176]
    cmp r0, #0
    beq .Lloc_0046b0
    mov r1, #0
    bl sub_003e50
    ldr r0, [r4, #176]
    bl sub_003e0c

@ File offset 0x46b0.
.Lloc_0046b0:
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #60]
    mov r0, r4
    blx r2
    mov r1, #0
    mov r0, r4
    bl import_veneer_0002c0
    mov r0, #7
    strb r0, [r4, #168]
    pop {r4, pc}

@ File offset 0x46dc.
.Lloc_0046dc:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0]
    mov r1, #1
    ldr r2, [r0, #60]
    mov r0, r4
    blx r2
    mov r0, #2
    strb r0, [r4, #164]
    pop {r4, pc}

@ File offset 0x4704.
.type sub_004704, %function
sub_004704:
#ifdef CRO_USE_CPP
    cpp_body finder_menu_indirect_dispatch_value_at_004704, 0x34
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0]
    mov r1, #0
    ldr r2, [r0, #60]
    mov r0, r4
    blx r2
    mov r1, #0
    mov r0, r4
    bl import_veneer_0002c0
    mov r0, #3
    strb r0, [r4, #156]
    pop {r4, pc}
#endif

@ File offset 0x4738.
.type sub_004738, %function
sub_004738:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r1
    mov r4, r0
    ldr r1, [r0, #172]
    ldr r0, [r0, #164]
    sub sp, sp, #24
    mov r2, #0
    bl sub_0049dc
    ldrb r0, [r4, #208]
    cmp r0, r5
    bls .Lloc_004858
    ldrb r1, [r4, #209]
    ldr r0, [r4, #132]
    add r2, r4, r5, lsl #2
    add r3, r4, r1, lsl #2
    ldr r1, [r0, #8]
    ldr r2, [r2, #176]
    ldr r5, [r3, #200]
    ldr r0, [r1]
    add r8, r2, #36
    ldr r2, [r0, #52]
    mov r0, r1
    blx r2
    mov r3, #6
    mov r2, r5
    mov r1, r8
    bl import_veneer_000540
    mov r1, #512
    mov r2, #0
    lsl r1, r1, #16
    orr r6, r1, #256
    mov r1, #512
    mov r0, r5
    lsl r1, r1, #16
    orr r7, r1, #256
    bl import_veneer_000550
    mov r1, r0
    mov r0, #0
    mov r2, #9
    strh r0, [sp, #4]
    strh r0, [sp, #12]
    strh r0, [sp, #6]
    strh r0, [sp, #14]
    strb r2, [sp, #8]
    str r0, [sp]
    str r1, [sp, #16]
    str r6, [sp, #4]
    str r7, [sp, #12]
    strb r0, [sp, #9]
    ldr r0, [r4, #172]
    bl import_veneer_000558
    movs r5, r0
    bne .Lloc_004820
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000198

@ File offset 0x4820.
.Lloc_004820:
    ldr r0, [r5, #120]
    mov r1, sp
    bl import_veneer_000560
    ldrb r0, [r5, #124]
    mov r6, #1
    mov r2, r6
    and r0, r0, #247
    strb r0, [r5, #124]
    ldr r0, [r4, #164]
    ldr r1, [r4, #172]
    bl sub_0049dc
    ldrb r0, [r4, #209]
    bic r0, r6, r0
    strb r0, [r4, #209]

@ File offset 0x4858.
.Lloc_004858:
    add sp, sp, #24
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x4860.
.Lloc_004860:
    push {r4, r5, r6, r7, r8, r9, lr}
    sub sp, sp, #20
    mov r5, r0
    bl import_veneer_0002c8
    ldr r8, .Lloc_004934
    mov r4, #0
    add r9, sp, #4

@ File offset 0x487c.
.Lloc_00487c:
    add r0, r8, r4, lsl #3
    ldr r7, [r5, #172]
    ldr r1, [r0]
    ldr r6, [r0, #4]
    mov r2, #0
    mov r0, r7
    bl sub_004a1c
    mov r2, r0
    mov r1, r6
    mov r0, r7
    bl sub_00496c
    str r0, [r9, r4, lsl #2]
    add r0, r4, #1
    and r4, r0, #255
    cmp r4, #3
    bcc .Lloc_00487c
    ldr r0, [r5, #172]
    bl text_start
    mov r2, #1
    str r2, [sp]
    ldr ip, [r5, #176]
    mov r1, r0
    mov r3, #3
    add r2, sp, #4
    mov r0, ip
    bl sub_003b88
    ldr r0, [r5, #172]
    nop {0}
    ldr r0, [r0, #12]
    ldr r3, [r5, #176]
    mov r1, r0
    mov r2, #0
    mov r0, r3
    bl sub_003fb8
    ldr r0, [r5, #176]
    mov r1, #1
    bl sub_003e50
    ldr r0, [r5]
    mov r1, #1
    ldr r2, [r0, #60]
    mov r0, r5
    blx r2
    mov r0, #3
    strb r0, [r5, #168]
    add sp, sp, #20
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x4934.
.Lloc_004934:
    .fill 0x4, 1, 0x00

@ File offset 0x4938.
.type sub_004938, %function
sub_004938:
#ifdef CRO_USE_CPP
    cpp_body finder_menu_indirect_dispatch_value_at_004938, 0x34
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0]
    mov r1, #0
    ldr r2, [r0, #60]
    mov r0, r4
    blx r2
    mov r1, #0
    mov r0, r4
    bl import_veneer_0002c0
    mov r0, #6
    strb r0, [r4, #176]
    pop {r4, pc}
#endif

@ File offset 0x496c.
.type sub_00496c, %function
sub_00496c:
    push {r4, r5}
    ldr ip, [r0, #12]
    mov r4, r1
    movs r1, r2
    beq .Lloc_004994
    add r3, r0, #16
    mov r2, r4
    pop {r4, r5}
    mov r0, ip
    b import_veneer_000568

@ File offset 0x4994.
.Lloc_004994:
    mov r1, r4
    pop {r4, r5}
    mov r0, ip
    b import_veneer_000570

@ File offset 0x49a4.
.type sub_0049a4, %function
sub_0049a4:
    push {r4, r5}
    ldr ip, [r0, #12]
    mov r4, r1
    movs r1, r2
    beq .Lloc_0049cc
    add r3, r0, #16
    mov r2, r4
    pop {r4, r5}
    mov r0, ip
    b import_veneer_000578

@ File offset 0x49cc.
.Lloc_0049cc:
    mov r1, r4
    pop {r4, r5}
    mov r0, ip
    b import_veneer_000580

@ File offset 0x49dc.
.type sub_0049dc, %function
sub_0049dc:
#ifdef CRO_USE_CPP
    cpp_body finder_menu_call_and_return_at_0049dc_uint32, 0x40
    .set .Lloc_004a04, sub_0049dc + 0x28
#else
    push {r4, r5, r6, lr}
    movs r4, r1
    mov r5, r2
    beq .Lloc_004a04
    ldr r0, [r0]
    bl import_veneer_000188
    mov r2, r5
    mov r1, r4
    pop {r4, r5, r6, lr}
    b import_veneer_000588

@ File offset 0x4a04.
.Lloc_004a04:
    mov r3, #0
    pop {r4, r5, r6, lr}
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_000198
#endif

@ File offset 0x4a1c.
.type sub_004a1c, %function
sub_004a1c:
    push {r4, r5}
    ldr ip, [r0, #12]
    mov r4, r1
    movs r1, r2
    beq .Lloc_004a44
    add r3, r0, #16
    mov r2, r4
    pop {r4, r5}
    mov r0, ip
    b import_veneer_000590

@ File offset 0x4a44.
.Lloc_004a44:
    mov r1, r4
    pop {r4, r5}
    mov r0, ip
    b import_veneer_000598

@ File offset 0x4a54.
.type sub_004a54, %function
sub_004a54:
#ifdef CRO_USE_CPP
    cpp_body finder_menu_get_indirect_word_8_via_4, 12
#else
    ldr r0, [r0, #4]
    ldr r0, [r0, #8]
    bx lr
#endif

@ File offset 0x4a60.
.type sub_004a60, %function
sub_004a60:
    push {r3, r4, r5, r6, r7, lr}
    mov r4, r0
    mov r6, r1
    ldr r0, [r0]
    mov r7, r2
    mov r5, r3
    bl import_veneer_000188
    str r5, [sp]
    ldr r1, [r4, #8]
    mov r3, r7
    mov r2, r6
    bl import_veneer_0005a0
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x4a94.
.type sub_004a94, %function
sub_004a94:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r5, r1
    ldr r0, [r0]
    ldr r0, [r0]
    cmp r5, #9
    bcc .Lloc_004ac4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000198

@ File offset 0x4ac4.
.Lloc_004ac4:
    ldr r0, [r4, #20]
    cmp r0, #1
    strbne r5, [r4, #32]
    bne .Lloc_004bac
    ldr r0, .Lloc_004bb0
    add r1, r5, r5, lsl #1
    add r6, r0, r1, lsl #2
    ldrb r2, [r0, r1, lsl #2]
    strb r2, [r4, #24]
    strb r5, [r4, #25]
    ldrb r5, [r6, #8]
    ldr r0, [r4]
    bl text_start
    mov r8, r0
    mov r1, #1
    bl import_veneer_000500
    mov r7, r0
    mov r1, r0
    ldr r2, [r6, #4]
    mov r0, r8
    bl import_veneer_000508
    ldrb r0, [r4, #24]
    mov r2, #0
    cmp r0, #0
    movne r0, #0
    moveq r0, #4
    movne r1, r0
    strb r0, [r4, #34]
    moveq r1, #1
    mov r0, r8
    bl import_veneer_000510
    mov r1, r7
    mov r0, r8
    bl import_veneer_000518
    ldr r1, .Lloc_004bb4
    mov r3, #1
    ldr r0, [r4]
    mov r2, r3
    ldr r1, [r1, r5, lsl #2]
    bl sub_004a60
    ldr r0, .Lloc_004bb8
    mov r3, #1
    mov r2, r3
    ldr r1, [r0, r5, lsl #2]
    str r1, [r4, #28]
    ldr r0, [r4]
    bl sub_004a60
    ldr r0, [r4, #8]
    cmp r0, #0
    beq .Lloc_004b9c
    ldr r1, [r0]
    ldr r2, [r1, #4]
    mov r1, #0
    blx r2

@ File offset 0x4b9c.
.Lloc_004b9c:
    mov r1, #1
    mov r0, #2
    strb r1, [r4, #33]
    str r0, [r4, #20]

@ File offset 0x4bac.
.Lloc_004bac:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x4bb0.
.Lloc_004bb0:
    .fill 0x4, 1, 0x00

@ File offset 0x4bb4.
.Lloc_004bb4:
    .fill 0x4, 1, 0x00

@ File offset 0x4bb8.
.Lloc_004bb8:
    .fill 0x4, 1, 0x00

@ File offset 0x4bbc.
.type sub_004bbc, %function
sub_004bbc:
#ifdef CRO_USE_CPP
    cpp_body finder_menu_call_and_return_at_004bbc_uint32, 0x24
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0]
    mov r5, r1
    bl import_veneer_000188
    ldr r1, [r4, #8]
    mov r2, r5
    pop {r4, r5, r6, lr}
    b import_veneer_0005a8
#endif

@ File offset 0x4be0.
.type sub_004be0, %function
sub_004be0:
    push {r4, lr}
    ldr r0, [r0, #144]
    cmp r0, #0
    beq .Lloc_004c04
    cmp r1, #0
    bne .Lloc_004c04
    ldr r1, [r0]
    ldr r1, [r1, #20]
    blx r1

@ File offset 0x4c04.
.Lloc_004c04:
    mov r0, #1
    pop {r4, pc}

@ File offset 0x4c0c.
.type sub_004c0c, %function
sub_004c0c:
#ifdef CRO_USE_CPP
    cpp_body finder_menu_empty_callback_at_0015a4, 4
#else
    bx lr
#endif

@ File offset 0x4c10.
.type sub_004c10, %function
sub_004c10:
    ldr r1, [sp]
    ldr ip, [r0, #172]
    add r2, r2, r3, lsl #5
    add r3, ip, r1, lsl #1
    ldr r1, [r2, #4]
    ldrh r2, [r3]
    b import_veneer_000338

@ File offset 0x4c2c.
.type sub_004c2c, %function
sub_004c2c:
#ifdef CRO_USE_CPP
    cpp_body finder_menu_empty_callback_at_0015a4, 4
#else
    bx lr
#endif

@ File offset 0x4c30.
.type sub_004c30, %function
sub_004c30:
#ifdef CRO_USE_CPP
    cpp_body finder_menu_empty_callback_at_0015a4, 4
#else
    bx lr
#endif

@ File offset 0x4c34.
.type sub_004c34, %function
sub_004c34:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r2, #1
    ldr r0, .Lloc_004d34
    vpush {d8-d11}
    add r3, r0, #140
    sub sp, sp, #8
    ldr r1, [r4, #140]
    ldr r6, [r0]
    ldr r7, [r0, #4]
    vldr s21, [r0, #124]
    add r0, r0, #132
    vldmia r3, {s16-s20}
    ldr r1, [r1, #8]
    vldmia r0, {s22-s23}
    mov r0, #36
    bl import_veneer_0003a0
    mov r5, r0
    ldr r0, [r4, #168]
    ldr r0, [r0, #12]
    mov r8, r0
    ldr r0, [r4, #168]
    mov r1, r6
    mov r2, #0
    bl sub_004a1c
    mov r2, r0
    vstr s21, [r5]
    add r0, r5, #16
    mov r1, r7
    vstmia r0, {s16-s20}
    add r0, r5, #8
    vstmia r0, {s22-s23}
    str r2, [r5, #4]
    ldr r0, [r4, #168]
    bl sub_00496c
    str r0, [r5, #8]
    ldr r0, [r4, #168]
    ldr r0, [r0]
    mov r1, #1
    str r1, [sp]
    ldr r1, [r4, #140]
    mov r3, r5
    mov r2, r8
    bl import_veneer_0003a8
    ldr r0, [r4, #168]
    bl sub_003fb0
    mov r3, #0
    mov r4, r0
    mov r2, #16
    mov r1, r3
    bl import_veneer_0003b0
    mov r2, #0
    mov r1, r2
    mov r0, r4
    bl import_veneer_000390
    ldr r2, .Lliteral_004d38
    mov r1, #0
    mov r0, r4
    bl import_veneer_0003b8
    add sp, sp, #8
    mov r0, r5
    vpop {d8-d11}
    pop {r4, r5, r6, r7, r8, lr}
    b import_veneer_0003c0

@ File offset 0x4d34.
.Lloc_004d34:
    .fill 0x4, 1, 0x00

@ File offset 0x4d38.
.Lliteral_004d38:
    .word 0x00050006

@ File offset 0x4d3c.
.type sub_004d3c, %function
sub_004d3c:
#ifdef CRO_USE_CPP
    cpp_body finder_menu_empty_callback_at_0015a4, 4
#else
    bx lr
#endif

@ File offset 0x4d40.
.type sub_004d40, %function
sub_004d40:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #180]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_004d90
    bl import_veneer_000400
    cmp r0, #0
    beq .Lloc_004d74
    ldr r0, [r4, #180]
    bl import_veneer_000428
    ldr r0, [r4, #180]
    bl import_veneer_000430

@ File offset 0x4d74.
.Lloc_004d74:
    ldr r0, [r4, #180]
    cmp r0, #0
    beq .Lloc_004d90
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #180]

@ File offset 0x4d90.
.Lloc_004d90:
    ldr r0, [r4, #168]
    cmp r0, #0
    beq .Lloc_004db0
    bl sub_004368
    nop {0}
    nop {0}
    bl import_veneer_000248
    str r5, [r4, #168]

@ File offset 0x4db0.
.Lloc_004db0:
    mov r0, r4
    bl import_veneer_000288
    mov r0, r4
    nop {0}
    bl import_veneer_000290
    mov r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0x4dcc.
.type sub_004dcc, %function
sub_004dcc:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    bl import_veneer_000188
    mov r2, #0
    mov r1, #128
    stm sp, {r1, r2}
    mov r3, r2
    ldr r1, [r4, #148]
    mov r2, r5
    bl import_veneer_000298
    ldr r0, [r4, #180]
    cmp r0, #0
    beq .Lloc_004e20
    ldr r1, [r0]
    ldr r2, [r1, #56]
    add sp, sp, #12
    mov r1, r5
    pop {r4, r5, lr}
    bx r2

@ File offset 0x4e20.
.Lloc_004e20:
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x4e28.
.type sub_004e28, %function
sub_004e28:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [sp, #16]
    str r3, [r4, #152]
    mov r5, r2
    strd r0, [r4, #156]
    mov r1, #65536
    mov r0, r4
    bl import_veneer_000270
    ldr r1, [r4, #140]
    mov r2, #0
    mov r0, r4
    bl import_veneer_000278
    ldr r1, [r4, #140]
    mov r2, r5
    mov r0, r4
    bl sub_0032c0
    ldr r0, [r4, #168]
    mov r2, #0
    mov r1, #260
    bl sub_004a1c
    ldr r3, [r4, #168]
    mov r2, r0
    mov r1, #14
    mov r0, r3
    bl sub_0049a4
    mov r1, r0
    mov r2, #29
    mov r0, r4
    bl import_veneer_000338
    add r1, r4, #128
    mov r0, r4
    bl import_veneer_000340
    mov r0, #1
    strb r0, [r4, #164]
    pop {r4, r5, r6, pc}

@ File offset 0x4eb8.
.type sub_004eb8, %function
sub_004eb8:
    push {r4, lr}
    mov r4, r0
    bl import_veneer_0002a0
    ldrb r0, [r4, #164]
    cmp r0, #2
    beq .Lloc_004eec
    cmp r0, #3
    beq .Lloc_004f2c
    cmp r0, #4
    moveq r0, #5
    bne .Lloc_004ee8

@ File offset 0x4ee4.
.Lloc_004ee4:
    strb r0, [r4, #164]

@ File offset 0x4ee8.
.Lloc_004ee8:
    pop {r4, pc}

@ File offset 0x4eec.
.Lloc_004eec:
    mov r1, #1
    mov r0, r4
    bl import_veneer_0002c0
    ldr r0, [r4, #168]
    ldr r1, [r4, #176]
    mov r2, #1
    bl sub_0049dc
    ldr r0, [r4, #168]
    nop {0}
    bl sub_003fb0
    mov r2, #1
    mov r1, #0
    bl import_veneer_000390
    mov r0, #3
    nop {0}
    b .Lloc_004ee4

@ File offset 0x4f2c.
.Lloc_004f2c:
    ldr r0, [r4, #180]
    cmp r0, #0
    beq .Lloc_004ee8
    ldr r1, [r0]
    ldr r1, [r1, #52]
    pop {r4, lr}
    bx r1

@ File offset 0x4f48.
.type sub_004f48, %function
sub_004f48:
    push {r4, r5, r6, lr}
    mov r5, r2
    ldr r2, [r1, #20]
    mov r4, r1
    mov r3, r2
    bl import_veneer_0002a8
    ldr r2, .Lloc_004fb4
    add r3, r0, #144
    mov r1, #0
    str r2, [r0]
    add r2, r2, #116
    str r2, [r0, #128]
    add r2, r2, #36
    str r2, [r0, #132]
    stm r3, {r1, r5}
    add r3, r0, #136
    str r1, [r0, #152]
    str r1, [r0, #156]
    add r2, r2, #24
    str r1, [r0, #160]
    stm r3, {r2, r4}
    strb r1, [r0, #164]
    str r1, [r0, #168]
    str r1, [r0, #172]
    str r1, [r0, #176]
    str r1, [r0, #180]
    pop {r4, r5, r6, pc}

@ File offset 0x4fb4.
.Lloc_004fb4:
    .fill 0x4, 1, 0x00

@ File offset 0x4fb8.
.type sub_004fb8, %function
sub_004fb8:
#ifdef CRO_USE_CPP
    cpp_body finder_menu_release_result_at_004fb8, 0x10
#else
    push {r4, lr}
    bl import_veneer_0002b0
    pop {r4, lr}
    b import_veneer_000248
#endif

@ File offset 0x4fc8.
.type sub_004fc8, %function
sub_004fc8:
#ifdef CRO_USE_CPP
    cpp_body finder_menu_forward_at_004fc8, 0x4
#else
    b import_veneer_0002b0
#endif

@ File offset 0x4fcc.
.type sub_004fcc, %function
sub_004fcc:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #180]
    mov r5, r1
    ldrb r0, [r0, #25]
    cmp r0, #0
    beq .Lloc_00503c
    cmp r0, #1
    bne .Lloc_005060
    ldr r0, [r4, #180]
    bl sub_004004
    cmp r5, #0
    bne .Lloc_005060
    ldr r0, [r4, #144]
    ldr r1, [r0]
    ldr r1, [r1]
    blx r1
    ldr r0, [r4, #176]
    cmp r0, #0
    beq .Lloc_00502c
    mov r1, #0
    bl sub_003e50
    ldr r0, [r4, #176]
    bl sub_003e0c

@ File offset 0x502c.
.Lloc_00502c:
    mov r0, r4
    pop {r4, r5, r6, lr}
    mov r1, #0
    b import_veneer_0002c0

@ File offset 0x503c.
.Lloc_00503c:
    ldr r0, [r4, #180]
    bl sub_004004
    cmp r5, #0
    nop {0}
    bne .Lloc_005060
    ldr r0, [r4, #180]
    pop {r4, r5, r6, lr}
    mov r1, #2
    b sub_004a94

@ File offset 0x5060.
.Lloc_005060:
    pop {r4, r5, r6, pc}

@ File offset 0x5064.
.type sub_005064, %function
sub_005064:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r4, r0
    sub sp, sp, #20
    mov r5, #0
    ldrb r0, [r0, #193]
    cmp r0, #0
    movhi fp, #0
    movhi r9, #9
    bls .Lloc_005188

@ File offset 0x5088.
.Lloc_005088:
    add r7, r4, r5, lsl #2
    ldr r0, [r4, #172]
    ldr r8, [r7, #196]
    ldr r6, [r7, #220]
    mov r2, #0
    mov r1, r8
    bl sub_0049dc
    cmp r6, #0
    nop {0}
    beq .Lloc_005174
    ldr r0, [r4, #172]
    add r6, r6, #36
    bl sub_004a54
    ldr r2, [r7, #244]
    mov r1, r6
    bl import_veneer_0005b0
    mov r0, #64
    mov r2, #0
    mov r1, r0
    mov ip, #128
    orr r0, r0, r2
    ldr sl, [r7, #244]
    orr r1, r1, r2
    uxth r0, r0
    uxth r1, r1
    orr r6, r0, ip, lsl #16
    orr r7, r1, ip, lsl #16
    mov r0, sl
    bl import_veneer_000550
    strh fp, [sp, #4]
    strh fp, [sp, #12]
    strh fp, [sp, #6]
    strh fp, [sp, #14]
    str r0, [sp, #16]
    strb r9, [sp, #8]
    mov r0, r8
    str fp, [sp]
    str r6, [sp, #4]
    str r7, [sp, #12]
    strb fp, [sp, #9]
    bl import_veneer_000558
    movs r6, r0
    nop {0}
    bne .Lloc_00514c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000198

@ File offset 0x514c.
.Lloc_00514c:
    ldr r0, [r6, #120]
    mov r1, sp
    bl import_veneer_000560
    ldrb r0, [r6, #124]
    mov r2, #1
    mov r1, r8
    and r0, r0, #247
    strb r0, [r6, #124]
    ldr r0, [r4, #172]
    bl sub_0049dc

@ File offset 0x5174.
.Lloc_005174:
    ldrb r0, [r4, #193]
    add r1, r5, #1
    and r5, r1, #255
    cmp r0, r5
    bhi .Lloc_005088

@ File offset 0x5188.
.Lloc_005188:
    add sp, sp, #20
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x5190.
.type sub_005190, %function
sub_005190:
    sub r0, r0, #128
    mov r0, r0

@ File offset 0x5198.
.type sub_005198, %function
sub_005198:
    push {r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r4, r0
    mov r9, r1
    mov r8, r2
    ldr r0, [r0, #144]
    cmp r0, #0
    beq .Lloc_005330
    ldr r0, [r4, #180]
    ldrsb r0, [r0, #33]
    cmp r0, #0
    bne .Lloc_005330
    ldr r0, [r4, #184]
    cmp r0, #0
    beq .Lloc_0052f4
    ldr r0, [r4, #176]
    ldr r0, [r0, #32]
    ldr sl, .Lliteral_005338
    movs r7, r0
    umull r2, r1, sl, r0
    mov r0, #0
    str r0, [sp]
    ldr r0, [r4, #184]
    lsr r5, r1, #1
    sub r1, r5, r5, lsl #2
    add r6, r1, r7
    moveq r5, #0
    mov r3, r6
    mov r2, r5
    mov r1, r8
    bl import_veneer_000368
    ldr r0, [r4, #184]
    mov r1, #4
    bl import_veneer_000370
    cmp r0, #0
    mov r8, #1
    bne .Lloc_00523c
    ldr r0, [r4, #184]
    mov r1, #8
    bl import_veneer_000370
    cmp r0, #0
    beq .Lloc_005244

@ File offset 0x523c.
.Lloc_00523c:
    bic r5, r8, r5
    b .Lloc_0052a0

@ File offset 0x5244.
.Lloc_005244:
    ldr r0, [r4, #184]
    mov r1, #1
    bl import_veneer_000370
    cmp r0, #0
    nop {0}
    beq .Lloc_005274
    add r0, r6, #2
    umull r2, r1, sl, r0
    lsr r1, r1, #1
    sub r1, r1, r1, lsl #2
    add r6, r1, r0
    b .Lloc_0052a0

@ File offset 0x5274.
.Lloc_005274:
    ldr r0, [r4, #184]
    mov r1, #2
    bl import_veneer_000370
    cmp r0, #0
    nop {0}
    beq .Lloc_0052a0
    add r0, r6, #1
    umull r2, r1, sl, r0
    lsr r1, r1, #1
    sub r1, r1, r1, lsl #2
    add r6, r1, r0

@ File offset 0x52a0.
.Lloc_0052a0:
    add r0, r5, r5, lsl #1
    add r5, r0, r6
    cmp r5, r7
    beq .Lloc_0052f4
    ldr r0, [r4, #172]
    ldr r0, [r0, #12]
    ldr r3, [r4, #176]
    mov r1, r0
    mov r2, r5
    mov r0, r3
    bl sub_003fb8
    ldr r0, [r4, #144]
    ldr r1, [r0]
    ldr r2, [r1, #8]
    mov r1, r5
    blx r2
    mov r3, #0
    ldr r0, .Lliteral_00533c
    mvn r2, #0
    mov r1, r3
    bl import_veneer_0002f0

@ File offset 0x52f4.
.Lloc_0052f4:
    mov r2, #0
    mov r1, #16
    mov r0, r9
    bl import_veneer_000378
    cmp r0, #0
    nop {0}
    beq .Lloc_005330
    ldr r0, [r4, #172]
    bl sub_003fb0
    mov r5, r0
    ldr r0, [r4, #176]
    ldr r0, [r0, #32]
    mov r1, r0
    mov r0, r5
    bl import_veneer_000380

@ File offset 0x5330.
.Lloc_005330:
    mov r0, #1
    pop {r3, r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x5338.
.Lliteral_005338:
    .word 0xaaaaaaab

@ File offset 0x533c.
.Lliteral_00533c:
    .word 0x00050005

@ File offset 0x5340.
.type sub_005340, %function
sub_005340:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r4, r0
    sub sp, sp, #72
    add r7, sp, #56
    ldr r0, .Lloc_005630
    mov ip, r1
    mov r1, #0
    add r5, r0, #28
    mov r3, #8
    ldm r5, {r5, r6}
    mov r8, #1
    stm r7, {r2, r5, r6}
    add r5, r0, #36
    ldr r0, [r0, #52]
    ldm r5, {r5, r6, r7}
    str r0, [sp, #52]
    add r0, sp, #36
    str r2, [sp, #48]
    stm r0, {r5, r6, r7}
    add r5, sp, #8
    ldr r0, [r4, #156]
    add r2, sp, #36
    strd r0, [sp, #20]
    add r0, sp, #28
    stm r0, {r1, r3}
    add r1, sp, #56
    ldr r0, [r4, #152]
    stm sp, {r1, r8}
    mov r3, r8
    str r0, [sp, #16]
    stm r5, {r2, r8}
    mov r2, #0
    mov r1, ip
    mov r0, r4
    bl import_veneer_0002b8
    mov r1, #0
    mov r0, r4
    bl import_veneer_0002c0
    ldr r0, [r4, #140]
    ldr r5, [r0, #8]
    mov r0, #36
    mov r1, r5
    bl import_veneer_0001a8
    cmp r0, #0
    beq .Lloc_005414
    add r1, r4, #152
    mov r3, #0
    ldm r1, {r1, r2}
    str r1, [sp, #4]
    str r2, [sp]
    ldr r2, [r4, #140]
    mov r1, r4
    bl sub_00437c

@ File offset 0x5414.
.Lloc_005414:
    cmp r0, #0
    str r0, [r4, #172]
    bne .Lloc_005434
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000198

@ File offset 0x5434.
.Lloc_005434:
    ldr r0, [r4, #172]
    ldr r1, .Lliteral_005634
    mov r2, #0
    bl sub_00372c
    mov r3, #1
    str r0, [r4, #188]
    ldr r0, [r4, #172]
    mov r2, r3
    mov r1, #0
    bl sub_004a60
    mov r0, r4
    nop {0}
    bl sub_0057b4
    mov r1, r5
    mov r0, #48
    bl import_veneer_0001a8
    cmp r0, #0
    nop {0}
    beq .Lloc_005494
    str r8, [sp]
    ldr r1, [r4, #172]
    ldr r3, .Lliteral_005638
    add r2, r4, #136
    bl sub_003e78

@ File offset 0x5494.
.Lloc_005494:
    cmp r0, #0
    str r0, [r4, #180]
    bne .Lloc_0054b4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000198

@ File offset 0x54b4.
.Lloc_0054b4:
    mov r1, r5
    mov r0, #28
    bl import_veneer_0001a8
    cmp r0, #0
    nop {0}
    beq .Lloc_0054d8
    mov r2, #2
    mov r1, #1
    bl import_veneer_000388

@ File offset 0x54d8.
.Lloc_0054d8:
    cmp r0, #0
    str r0, [r4, #184]
    bne .Lloc_0054f8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000198

@ File offset 0x54f8.
.Lloc_0054f8:
    ldr r9, .Lloc_00563c
    mov r5, #0
    add sl, sp, #8

@ File offset 0x5504.
.Lloc_005504:
    add r0, r9, r5, lsl #3
    ldr r7, [r4, #172]
    ldr r1, [r0]
    ldr r6, [r0, #4]
    mov r2, #0
    mov r0, r7
    bl sub_004a1c
    mov r2, r0
    mov r1, r6
    mov r0, r7
    bl sub_00496c
    str r0, [sl, r5, lsl #2]
    add r0, r5, #1
    and r5, r0, #255
    cmp r5, #6
    bcc .Lloc_005504
    ldr r0, [r4, #172]
    bl text_start
    str r8, [sp]
    ldr ip, [r4, #176]
    mov r1, r0
    mov r3, #6
    add r2, sp, #8
    mov r0, ip
    bl sub_003b88
    ldrb r0, [r4, #193]
    cmp r0, #0
    mov r0, #0
    movhi r2, #4
    bls .Lloc_0055a4

@ File offset 0x557c.
.Lloc_00557c:
    ldr r3, [r4, #160]
    add ip, r4, r0, lsl #2
    add r5, r0, #1
    add r0, r2, r0, lsl #2
    ldr r1, [r3, r0]
    and r0, r5, #255
    str r1, [ip, #220]
    ldrb r1, [r4, #193]
    cmp r1, r0
    bhi .Lloc_00557c

@ File offset 0x55a4.
.Lloc_0055a4:
    mov r0, r4
    bl import_veneer_0004d8
    ldr r7, .Lloc_005630
    mov r6, r0
    mov r5, #0

@ File offset 0x55b8.
.Lloc_0055b8:
    ldr r0, [r4, #172]
    ldr r1, [r7, r5, lsl #2]
    mov r2, #0
    bl sub_004a1c
    ldr r3, [r4, #172]
    mov r2, r0
    mov r1, #109
    mov r0, r3
    bl sub_004078
    add r2, r4, r5, lsl #2
    mov r1, r0
    str r0, [r2, #196]
    ldr r0, [r4, #172]
    mov r2, #0
    bl sub_0049dc
    ldrb r0, [r4, #193]
    cmp r0, r5
    bhi .Lloc_005610
    mov r2, #1
    mov r1, r5
    mov r0, r6
    bl import_veneer_0005b8

@ File offset 0x5610.
.Lloc_005610:
    add r0, r5, #1
    and r5, r0, #255
    cmp r5, #6
    bcc .Lloc_0055b8
    mov r0, r4
    bl sub_005064
    add sp, sp, #72
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x5630.
.Lloc_005630:
    .fill 0x4, 1, 0x00

@ File offset 0x5634.
.Lliteral_005634:
    .word 0x0000012a

@ File offset 0x5638.
.Lliteral_005638:
    .word 0x00000129

@ File offset 0x563c.
.Lloc_00563c:
    .fill 0x4, 1, 0x00

@ File offset 0x5640.
.type sub_005640, %function
sub_005640:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #180]
    mov r5, r1
    ldrsb r0, [r0, #33]
    cmp r0, #0
    bne .Lloc_0056d4
    mov r0, r5
    bl import_veneer_0005c0
    cmp r0, #0
    beq .Lloc_0056dc
    ldrb r0, [r4, #192]
    cmp r0, #0
    bne .Lloc_0056d4
    ldr r0, [r4, #172]
    mov r1, #1
    bl sub_004bbc
    cmp r0, #0
    beq .Lloc_0056d4
    ldr r0, [r4, #172]
    ldr r2, [r4, #188]
    mov r1, r5
    bl sub_0036e8
    cmp r0, #0
    beq .Lloc_0056d4
    mov r3, #1
    ldr r0, [r4, #172]
    mov r2, r3
    mov r1, r3
    bl sub_004a60
    mov r3, #0
    ldr r0, .Lliteral_0056f4
    mvn r2, #0
    mov r1, r3
    bl import_veneer_0002f0
    mov r0, #1

@ File offset 0x56d0.
.Lloc_0056d0:
    strb r0, [r4, #192]

@ File offset 0x56d4.
.Lloc_0056d4:
    mov r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0x56dc.
.Lloc_0056dc:
    mov r0, r5
    bl import_veneer_0005c8
    cmp r0, #0
    movne r0, #0
    bne .Lloc_0056d0
    b .Lloc_0056d4

@ File offset 0x56f4.
.Lliteral_0056f4:
    .word 0x00090236

@ File offset 0x56f8.
.type sub_0056f8, %function
sub_0056f8:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    mov r6, r1
    ldr r0, [r0, #172]
    bl sub_003fb0
    mov r7, r0
    mov r4, #0

@ File offset 0x5714.
.Lloc_005714:
    mov r2, r6
    mov r1, r4
    mov r0, r7
    bl import_veneer_000390
    add r4, r4, #1
    cmp r4, #6
    bcc .Lloc_005714
    ldr r0, [r5, #176]
    cmp r0, #0
    beq .Lloc_005748
    mov r1, r6
    pop {r4, r5, r6, r7, r8, lr}
    b sub_003e50

@ File offset 0x5748.
.Lloc_005748:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x574c.
.type sub_00574c, %function
sub_00574c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #144]
    cmp r0, #0
    beq .Lloc_0057ac
    ldr r0, [r4, #176]
    mov r5, r1
    cmp r0, #0
    beq .Lloc_00578c
    ldr r0, [r4, #172]
    ldr r0, [r0, #12]
    ldr r3, [r4, #176]
    mov r1, r0
    mov r2, r5
    mov r0, r3
    bl sub_003fb8

@ File offset 0x578c.
.Lloc_00578c:
    ldr r0, [r4, #144]
    ldr r1, [r0]
    ldr r2, [r1, #8]
    mov r1, r5
    blx r2
    ldr r0, [r4, #180]
    mov r1, #0
    bl sub_004a94

@ File offset 0x57ac.
.Lloc_0057ac:
    mov r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0x57b4.
.type sub_0057b4, %function
sub_0057b4:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #276
    mov r6, r0
    mov r2, #216
    add r0, sp, #8
    ldr r1, .Lloc_0058f8
    bl import_veneer_000398
    ldr r0, .Lloc_0058fc
    add r9, sp, #224
    add r1, r0, #320
    ldm r1, {r1, r2, r3, r4, r5, r7, r8, ip}
    stm r9, {r1, r2, r3, r4, r5, r7, r8, ip}
    add r1, r0, #352
    ldr r0, [r0, #364]
    ldm r1, {r1, r2, r3}
    str r0, [sp, #268]
    add r0, sp, #256
    stm r0, {r1, r2, r3}
    mov r2, #1
    ldr r0, [r6, #140]
    ldr r1, [r0, #8]
    mov r0, #216
    bl import_veneer_0003a0
    mov r7, r0
    ldr r0, [r6, #172]
    ldr r0, [r0, #12]
    mov r9, r0
    mov r4, #0
    add fp, sp, #8
    add sl, sp, #224

@ File offset 0x582c.
.Lloc_00582c:
    add r0, sl, r4, lsl #3
    mov r2, #0
    ldm r0, {r1, r8}
    ldr r0, [r6, #172]
    bl sub_004a1c
    add r1, r4, r4, lsl #3
    add r2, fp, r1, lsl #2
    add r5, r7, r1, lsl #2
    add r1, r2, #8
    vldr s0, [r2]
    vldmia r1, {s1-s6}
    add r1, r5, #8
    vstr s0, [r5]
    vstmia r1, {s1-s6}
    ldr r1, [r2, #32]
    str r0, [r5, #4]
    mov r2, r0
    str r1, [r5, #32]
    ldr r3, [r6, #172]
    mov r1, r8
    mov r0, r3
    bl sub_00496c
    add r4, r4, #1
    cmp r4, #6
    str r0, [r5, #8]
    bcc .Lloc_00582c
    ldr r0, [r6, #172]
    ldr r0, [r0]
    mov r1, #6
    str r1, [sp]
    ldr r1, [r6, #140]
    mov r3, r7
    mov r2, r9
    bl import_veneer_0003a8
    ldr r0, [r6, #172]
    nop {0}
    bl sub_003fb0
    ldr r6, .Lliteral_005900
    mov r5, r0
    mov r4, #0

@ File offset 0x58cc.
.Lloc_0058cc:
    mov r2, r6
    mov r1, r4
    mov r0, r5
    bl import_veneer_0003b8
    add r4, r4, #1
    cmp r4, #6
    bcc .Lloc_0058cc
    mov r0, r7
    bl import_veneer_0003c0
    add sp, sp, #276
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x58f8.
.Lloc_0058f8:
    .fill 0x4, 1, 0x00

@ File offset 0x58fc.
.Lloc_0058fc:
    .fill 0x4, 1, 0x00

@ File offset 0x5900.
.Lliteral_005900:
    .word 0x00050006

@ File offset 0x5904.
.type sub_005904, %function
sub_005904:
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [r0, #180]
    mov r4, #0
    cmp r0, #0
    beq .Lloc_005940
    bl sub_003d00
    cmp r0, #0
    beq .Lloc_0059b4
    ldr r0, [r5, #180]
    cmp r0, #0
    beq .Lloc_005940
    mov r0, r0
    bl import_veneer_000248
    str r4, [r5, #180]

@ File offset 0x5940.
.Lloc_005940:
    ldr r0, [r5, #184]
    cmp r0, #0
    beq .Lloc_00595c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r4, [r5, #184]

@ File offset 0x595c.
.Lloc_00595c:
    ldr r0, [r5, #172]
    cmp r0, #0
    beq .Lloc_00597c
    bl sub_004368
    nop {0}
    nop {0}
    bl import_veneer_000248
    str r4, [r5, #172]

@ File offset 0x597c.
.Lloc_00597c:
    mov r0, r5
    bl import_veneer_000288
    mov r0, r5
    nop {0}
    bl import_veneer_000290
    mov r4, #0

@ File offset 0x5994.
.Lloc_005994:
    add r0, r5, r4, lsl #2
    ldr r0, [r0, #244]
    bl import_veneer_000250
    add r0, r4, #1
    and r4, r0, #255
    cmp r4, #6
    bcc .Lloc_005994
    mov r0, #1

@ File offset 0x59b4.
.Lloc_0059b4:
    pop {r4, r5, r6, pc}

@ File offset 0x59b8.
.type sub_0059b8, %function
sub_0059b8:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    bl import_veneer_000188
    mov r2, #0
    mov r1, #128
    stm sp, {r1, r2}
    mov r3, r2
    ldr r1, [r4, #148]
    mov r2, r5
    bl import_veneer_000298
    ldr r0, [r4, #176]
    cmp r0, #0
    beq .Lloc_005a0c
    add sp, sp, #12
    mov r1, r5
    pop {r4, r5, lr}
    mov r3, #0
    mov r2, #128
    b .Lloc_003cc8

@ File offset 0x5a0c.
.Lloc_005a0c:
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x5a14.
.type sub_005a14, %function
sub_005a14:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [sp, #16]
    str r3, [r4, #152]
    mov r5, r2
    strd r0, [r4, #156]
    ldrb r0, [r1]
    mov r1, #65536
    strb r0, [r4, #193]
    mov r0, r4
    bl import_veneer_000270
    ldr r1, [r4, #140]
    mov r2, #0
    mov r0, r4
    bl import_veneer_000278
    ldr r1, [r4, #140]
    mov r2, r5
    mov r0, r4
    bl sub_005340
    ldr r0, [r4, #172]
    ldr r1, .Lliteral_005a98
    mov r2, #0
    bl sub_0049a4
    mov r1, r0
    mov r2, #13
    mov r0, r4
    bl import_veneer_000338
    add r1, r4, #128
    mov r0, r4
    bl import_veneer_000340
    mov r0, #1
    strb r0, [r4, #168]
    pop {r4, r5, r6, pc}

@ File offset 0x5a98.
.Lliteral_005a98:
    .word 0x0000011f

@ File offset 0x5a9c.
.type sub_005a9c, %function
sub_005a9c:
    push {r4, r5, r6, lr}
    mov r4, r0
    bl import_veneer_0002a0
    ldrb r0, [r4, #168]
    cmp r0, #8
    ldrcc pc, [pc, r0, lsl #2]

@ File offset 0x5ab4.
.type sub_005ab4, %function
sub_005ab4:
    pop {r4, r5, r6, pc}

@ File offset 0x5ab8.
.Lloc_005ab8:
    .fill 0x4, 1, 0x00

@ File offset 0x5abc.
.Lloc_005abc:
    .fill 0x4, 1, 0x00

@ File offset 0x5ac0.
.Lloc_005ac0:
    .fill 0x4, 1, 0x00

@ File offset 0x5ac4.
.Lloc_005ac4:
    .fill 0x4, 1, 0x00

@ File offset 0x5ac8.
.Lloc_005ac8:
    .fill 0x4, 1, 0x00

@ File offset 0x5acc.
.Lloc_005acc:
    .fill 0x4, 1, 0x00

@ File offset 0x5ad0.
.Lloc_005ad0:
    .fill 0x4, 1, 0x00

@ File offset 0x5ad4.
.Lloc_005ad4:
    .fill 0x4, 1, 0x00

@ File offset 0x5ad8.
.type sub_005ad8, %function
sub_005ad8:
    ldr r0, [r4, #180]
    cmp r0, #0
    beq .Lloc_005b10
    ldr r0, [r4, #176]
    ldr r0, [r0, #20]
    ldr ip, [r4, #180]
    mov r3, r0
    ldr r1, [r4, #148]
    add r2, r4, #132
    mov r0, ip
    bl sub_003934
    cmp r0, #0
    nop {0}
    beq sub_005ab4

@ File offset 0x5b10.
.Lloc_005b10:
    nop {0}
    bl import_veneer_0001e8
    mov r3, #2
    mov r2, #1
    mov r1, #4
    bl import_veneer_0005d0
    mov r0, #2
    nop {0}
    b .Lloc_005bc0

@ File offset 0x5b34.
.type sub_005b34, %function
sub_005b34:
    nop {0}
    bl import_veneer_0001e8
    mov r5, r0
    mov r1, #0
    bl import_veneer_0001f0
    cmp r0, #0
    nop {0}
    beq sub_005ab4
    mov r1, #1
    mov r0, r5
    bl import_veneer_0001f0
    cmp r0, #0
    nop {0}
    beq sub_005ab4
    mov r1, #1
    mov r0, r4
    bl import_veneer_0002c0
    mov r0, #3
    nop {0}
    b .Lloc_005bc0

@ File offset 0x5b84.
.type sub_005b84, %function
sub_005b84:
    ldr r0, [r4, #176]
    cmp r0, #0
    beq .Lloc_005bac
    ldr r0, [r4, #172]
    ldr r0, [r0, #12]
    ldr r3, [r4, #176]
    mov r1, r0
    mov r2, #0
    mov r0, r3
    bl sub_003fb8

@ File offset 0x5bac.
.Lloc_005bac:
    ldr r0, [r4, #164]
    bl import_veneer_000538
    tst r0, #2
    movne r0, #5
    beq .Lloc_005bc8

@ File offset 0x5bc0.
.Lloc_005bc0:
    strb r0, [r4, #168]
    pop {r4, r5, r6, pc}

@ File offset 0x5bc8.
.Lloc_005bc8:
    ldr r0, [r4, #180]
    mov r1, #8
    bl sub_004a94
    mov r0, #4
    nop {0}
    b .Lloc_005bc0

@ File offset 0x5be0.
.type sub_005be0, %function
sub_005be0:
    ldr r0, [r4, #180]
    cmp r0, #0
    bne .Lloc_005c24
    pop {r4, r5, r6, pc}

@ File offset 0x5bf0.
.type sub_005bf0, %function
sub_005bf0:
    ldr r0, [r4, #176]
    cmp r0, #0
    movne r1, #1
    blne sub_003e50
    mov r0, #6
    nop {0}
    b .Lloc_005bc0

@ File offset 0x5c0c.
.type sub_005c0c, %function
sub_005c0c:
    ldr r0, [r4, #176]
    cmp r0, #0
    blne sub_003920
    ldr r0, [r4, #180]
    cmp r0, #0
    beq sub_005ab4

@ File offset 0x5c24.
.Lloc_005c24:
    pop {r4, r5, r6, lr}
    b sub_003764

@ File offset 0x5c2c.
.type sub_005c2c, %function
sub_005c2c:
    mov r0, #8
    b .Lloc_005bc0

@ File offset 0x5c34.
.type sub_005c34, %function
sub_005c34:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #180]
    ldrb r0, [r0, #25]
    cmp r0, #2
    beq .Lloc_005c78
    ldr r0, [r4, #180]
    ldrb r0, [r0, #25]
    cmp r0, #8
    bne .Lloc_005c74
    ldr r0, [r4, #164]
    mov r2, #1
    mov r1, #2
    bl import_veneer_000348
    mov r0, #5
    strb r0, [r4, #168]

@ File offset 0x5c74.
.Lloc_005c74:
    pop {r4, pc}

@ File offset 0x5c78.
.Lloc_005c78:
    ldr r0, [r4, #176]
    ldr r0, [r0, #32]
    mov r1, r0
    ldr r0, [r4, #144]
    ldr r2, [r0]
    ldr r2, [r2, #12]
    pop {r4, lr}
    bx r2

@ File offset 0x5c98.
.type sub_005c98, %function
sub_005c98:
    push {r4, r5, r6, lr}
    mov r4, r1
    ldr r1, [r1]
    ldr r2, [r1, #20]
    mov r3, r2
    bl import_veneer_0002a8
    ldr r2, .Lloc_005d80
    mov r5, r0
    add r6, r5, #128
    add r3, r2, #152
    add r0, r3, #12
    str r0, [r5, #136]
    add r1, r2, #116
    str r2, [r5]
    stm r6, {r1, r3}
    mov r1, #0
    ldr r0, [r4]
    strd r0, [r5, #140]
    ldr r0, [r4, #4]
    strd r0, [r5, #148]
    str r1, [r5, #156]
    str r1, [r5, #164]
    strb r1, [r5, #168]
    str r1, [r5, #172]
    ldr r0, [r4, #8]
    strd r0, [r5, #176]
    str r1, [r5, #184]
    str r1, [r5, #188]
    strb r1, [r5, #192]
    strb r1, [r5, #193]
    bl import_veneer_0002c8
    ldr r0, [r0, #36]
    mov r4, #0
    ldr r0, [r0, #4]
    add r0, r0, #405504
    add r0, r0, #596
    str r0, [r5, #164]
    ldr r0, [r5, #140]
    ldr r6, [r0, #8]

@ File offset 0x5d34.
.Lloc_005d34:
    mov r2, #128
    mov r1, #32768
    mov r0, r6
    bl import_veneer_000360
    add r1, r5, r4, lsl #2
    cmp r0, #0
    str r0, [r1, #244]
    bne .Lloc_005d68
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000198

@ File offset 0x5d68.
.Lloc_005d68:
    add r0, r4, #1
    and r4, r0, #255
    cmp r4, #6
    bcc .Lloc_005d34
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0x5d80.
.Lloc_005d80:
    .fill 0x4, 1, 0x00

@ File offset 0x5d84.
.type sub_005d84, %function
sub_005d84:
#ifdef CRO_USE_CPP
    cpp_body finder_menu_release_result_at_005d84, 0x10
#else
    push {r4, lr}
    bl import_veneer_0002b0
    pop {r4, lr}
    b import_veneer_000248
#endif

@ File offset 0x5d94.
.type sub_005d94, %function
sub_005d94:
#ifdef CRO_USE_CPP
    cpp_body finder_menu_forward_at_005d94, 0x4
#else
    b import_veneer_0002b0
#endif

@ File offset 0x5d98.
.type sub_005d98, %function
sub_005d98:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #136]
    mov r3, r1
    cmp r0, #0
    beq .Lloc_005dd8
    mov r2, #0
    mov r1, #16
    mov r0, r3
    bl import_veneer_000378
    cmp r0, #0
    beq .Lloc_005dd8
    ldr r0, [r4, #136]
    ldr r1, [r0]
    ldr r1, [r1, #16]
    blx r1

@ File offset 0x5dd8.
.Lloc_005dd8:
    mov r0, #1
    pop {r4, pc}

@ File offset 0x5de0.
.type sub_005de0, %function
sub_005de0:
    mov ip, r1
    ldr r1, .Lloc_005f20
    push {r4, r5, r6, lr}
    sub sp, sp, #72
    add r4, r1, #64
    add lr, sp, #56
    ldm r4, {r4, r6}
    mov r5, r0
    mov r0, #0
    mov r3, #8
    stm lr, {r2, r4, r6}
    add r6, sp, #28
    vldr s3, [r1, #88]
    add r1, r1, #72
    add r4, sp, #36
    vldmia r1, {s0-s2}
    add r1, sp, #36
    vstr s3, [sp, #52]
    vstmia r1, {s0-s2}
    mov r1, #1
    str r2, [sp, #48]
    ldr r2, [r5, #148]
    str r0, [sp, #24]
    str r2, [sp, #20]
    stm r6, {r0, r3}
    add r3, sp, #4
    ldr r0, [r5, #144]
    stm r3, {r1, r4}
    add r2, sp, #56
    mov r3, r1
    str r1, [sp, #12]
    str r2, [sp]
    str r0, [sp, #16]
    mov r2, #0
    mov r1, ip
    mov r0, r5
    bl import_veneer_0002b8
    ldr r0, [r5]
    mov r1, #0
    ldr r2, [r0, #60]
    mov r0, r5
    blx r2
    mov r1, #0
    mov r0, r5
    bl import_veneer_0002c0
    ldr r0, [r5, #132]
    ldr r1, [r0, #8]
    mov r0, #36
    bl import_veneer_0001a8
    cmp r0, #0
    beq .Lloc_005ecc
    add r1, r5, #144
    mov r3, #0
    ldm r1, {r1, r2}
    str r1, [sp, #4]
    str r2, [sp]
    ldr r2, [r5, #132]
    mov r1, r5
    bl sub_00437c

@ File offset 0x5ecc.
.Lloc_005ecc:
    cmp r0, #0
    str r0, [r5, #160]
    bne .Lloc_005eec
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000198

@ File offset 0x5eec.
.Lloc_005eec:
    ldr r6, .Lloc_005f20
    mov r4, #0

@ File offset 0x5ef4.
.Lloc_005ef4:
    ldr r0, [r5, #160]
    mov r2, #0
    ldr r1, [r6, r4, lsl #2]
    bl sub_0049a4
    add r1, r5, r4, lsl #2
    add r4, r4, #1
    cmp r4, #15
    str r0, [r1, #176]
    bcc .Lloc_005ef4
    add sp, sp, #72
    pop {r4, r5, r6, pc}

@ File offset 0x5f20.
.Lloc_005f20:
    .fill 0x4, 1, 0x00

@ File offset 0x5f24.
.type sub_005f24, %function
sub_005f24:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #136]
    cmp r0, #0
    beq .Lloc_005f58
    mov r0, r1
    bl import_veneer_0005c0
    cmp r0, #0
    beq .Lloc_005f58
    ldr r0, [r4, #136]
    ldr r1, [r0]
    ldr r1, [r1, #16]
    blx r1

@ File offset 0x5f58.
.Lloc_005f58:
    mov r0, #1
    pop {r4, pc}

@ File offset 0x5f60.
.type sub_005f60, %function
sub_005f60:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #160]
    cmp r0, #0
    beq .Lloc_005f84
    bl sub_004368
    bl import_veneer_000248
    mov r0, #0
    str r0, [r4, #160]

@ File offset 0x5f84.
.Lloc_005f84:
    mov r0, r4
    bl import_veneer_000288
    mov r0, r4
    nop {0}
    bl import_veneer_000290
    mov r0, #1
    pop {r4, pc}

@ File offset 0x5fa0.
.type sub_005fa0, %function
sub_005fa0:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    bl import_veneer_000188
    mov r2, #0
    mov r1, #128
    stm sp, {r1, r2}
    mov r3, r2
    ldr r1, [r4, #140]
    mov r2, r5
    bl import_veneer_000298
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x5fd8.
.type sub_005fd8, %function
sub_005fd8:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [sp, #16]
    str r3, [r4, #144]
    mov r5, r2
    strd r0, [r4, #148]
    mov r1, #65536
    mov r0, r4
    bl import_veneer_000270
    ldr r1, [r4, #132]
    mov r2, #0
    mov r0, r4
    bl import_veneer_000278
    ldr r1, [r4, #132]
    mov r2, r5
    mov r0, r4
    bl sub_005de0
    add r1, r4, #128
    mov r0, r4
    bl import_veneer_000340
    mov r0, #1
    strb r0, [r4, #156]
    pop {r4, r5, r6, pc}

@ File offset 0x6034.
.type sub_006034, %function
sub_006034:
    push {r4, lr}
    mov r4, r0
    bl import_veneer_0002a0
    ldrb r0, [r4, #156]
    cmp r0, #2
    beq .Lloc_00605c
    cmp r0, #3
    moveq r0, #4
    strbeq r0, [r4, #156]

@ File offset 0x6058.
.Lloc_006058:
    pop {r4, pc}

@ File offset 0x605c.
.Lloc_00605c:
    ldr r0, [r4, #168]
    cmp r0, #15
    bcs .Lloc_0060ac
    ldrd r0, [r4, #160]
    bl sub_006744
    ldr r0, [r4, #168]
    add r0, r0, r0, lsl #2
    vmov s1, r0
    vcvt.f32.u32 s1, s1
    vcmpe.f32 s0, s1
    vmrs APSR_nzcv, fpscr
    blt .Lloc_0060ac
    mov r3, #0
    ldr r0, .Lliteral_0060d4
    mvn r2, #0
    mov r1, r3
    bl import_veneer_0002f0
    ldr r0, [r4, #168]
    add r0, r0, #1
    str r0, [r4, #168]

@ File offset 0x60ac.
.Lloc_0060ac:
    ldrd r0, [r4, #160]
    bl sub_004bbc
    cmp r0, #0
    ldrne r0, [r4, #136]
    cmpne r0, #0
    beq .Lloc_006058
    ldr r1, [r0]
    ldr r1, [r1, #16]
    pop {r4, lr}
    bx r1

@ File offset 0x60d4.
.Lliteral_0060d4:
    .word 0x00050034

@ File offset 0x60d8.
.type sub_0060d8, %function
sub_0060d8:
    push {r4, r5, r6, lr}
    mov r5, r2
    ldr r2, [r1, #20]
    mov r4, r1
    mov r3, r2
    bl import_veneer_0002a8
    ldr r3, .Lloc_006164
    add r6, r0, #136
    mov r1, #0
    str r3, [r0]
    stm r6, {r1, r5}
    add r6, r0, #128
    str r1, [r0, #144]
    str r1, [r0, #148]
    add r2, r3, #100
    str r1, [r0, #152]
    stm r6, {r2, r4}
    mov r3, #1
    strb r1, [r0, #156]
    str r1, [r0, #160]
    str r1, [r0, #164]
    str r1, [r0, #168]
    str r1, [r0, #172]
    mov r2, r3
    str r1, [r0, #176]

@ File offset 0x613c.
.Lloc_00613c:
    add ip, r0, r3, lsl #2
    add r3, r3, #1
    add r2, r2, #2
    add r4, r0, r3, lsl #2
    str r1, [ip, #176]
    cmp r2, #15
    add r3, r3, #1
    str r1, [r4, #176]
    bcc .Lloc_00613c
    pop {r4, r5, r6, pc}

@ File offset 0x6164.
.Lloc_006164:
    .fill 0x4, 1, 0x00

@ File offset 0x6168.
.type sub_006168, %function
sub_006168:
#ifdef CRO_USE_CPP
    cpp_body finder_menu_release_result_at_006168, 0x10
#else
    push {r4, lr}
    bl import_veneer_0002b0
    pop {r4, lr}
    b import_veneer_000248
#endif

@ File offset 0x6178.
.type sub_006178, %function
sub_006178:
#ifdef CRO_USE_CPP
    cpp_body finder_menu_forward_at_006178, 0x4
#else
    b import_veneer_0002b0
#endif

@ File offset 0x617c.
.type sub_00617c, %function
sub_00617c:
    push {r4, r5, r6, lr}
    mov r4, r0
    mov r0, #0
    str r0, [r4, #4]
    str r0, [r4, #12]
    str r0, [r4, #16]
    mov r2, #35
    str r0, [r4, #20]
    strb r2, [r4, #24]
    str r0, [r4, #28]
    strb r2, [r4, #32]
    strb r0, [r4, #33]
    mov ip, #1
    strb r0, [r4, #34]
    mov r5, #4
    strb ip, [r4, #35]
    strb r5, [r4, #36]
    str r0, [r4, #40]
    str r0, [r4, #44]
    str r0, [r4, #48]
    str r1, [r4]
    mov r0, r1
    mov r2, #0
    add r1, ip, #312
    str r3, [r4, #8]
    bl sub_004a1c
    mov r5, r0
    ldr r0, [r4]
    mov r2, r5
    mov r1, #57
    bl sub_0049a4
    str r0, [r4, #40]
    ldr r0, [r4]
    mov r2, r5
    mov r1, #59
    bl sub_0049a4
    str r0, [r4, #44]
    ldr r0, [r4]
    mov r2, r5
    mov r1, #61
    bl sub_00496c
    ldr r3, [r4]
    mov r1, r0
    mov r2, #1
    mov r0, r3
    bl sub_0049dc
    ldr r0, [r4]
    mov r2, r5
    mov r1, #54
    bl sub_0049a4
    ldr r3, [r4]
    mov r1, r0
    mov r2, #0
    mov r0, r3
    bl sub_0049dc
    ldr r0, [r4]
    mov r2, r5
    mov r1, #66
    bl sub_00496c
    str r0, [r4, #48]
    ldr r0, [r4]
    mov r2, r5
    mov r1, #56
    bl sub_00496c
    ldr r3, [r4]
    mov r1, r0
    mov r2, #0
    mov r0, r3
    bl sub_004344
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x6298.
.type sub_006298, %function
sub_006298:
    push {r4, lr}
    ldr r0, [r0, #44]
    bl import_veneer_0005d8
    cmp r0, #0
    moveq r0, #1
    movne r0, #0
    pop {r4, pc}

@ File offset 0x62b4.
.type sub_0062b4, %function
sub_0062b4:
#ifdef CRO_USE_CPP
    cpp_body finder_menu_forward_loaded_at_0062b4, 0x8
#else
    ldr r0, [r0, #40]
    b import_veneer_0005e0
#endif

@ File offset 0x62bc.
.type sub_0062bc, %function
sub_0062bc:
#ifdef CRO_USE_CPP
    cpp_body finder_menu_set_word_3c, 8
#else
    str r1, [r0, #60]
    bx lr
#endif

@ File offset 0x62c4.
.type sub_0062c4, %function
sub_0062c4:
#ifdef CRO_USE_CPP
    cpp_body finder_menu_conditionally_set_word_38, 20
#else
    ldr r2, [r0, #56]
    cmp r2, r1
    moveq r1, #0
    streq r1, [r0, #56]
    bx lr
#endif

@ File offset 0x62d8.
.type sub_0062d8, %function
sub_0062d8:
#ifdef CRO_USE_CPP
    cpp_body finder_menu_return_constant, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x62e0.
.type sub_0062e0, %function
sub_0062e0:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #44]
    bl import_veneer_0005e8
    cmp r0, #0
    movne r0, #0
    bne .Lloc_00637c
    ldr r0, [r4, #40]
    bl import_veneer_0005f0
    cmp r0, #0
    beq .Lloc_00637c
    ldr r0, [r4, #52]
    cmp r0, #0
    beq .Lloc_006380
    ldr r0, [r4, #40]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_006338
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #40]

@ File offset 0x6338.
.Lloc_006338:
    ldr r0, [r4, #44]
    cmp r0, #0
    beq .Lloc_006354
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #44]

@ File offset 0x6354.
.Lloc_006354:
    ldr r0, [r4, #36]
    cmp r0, #0
    beq .Lloc_006370
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #36]

@ File offset 0x6370.
.Lloc_006370:
    ldr r0, [r4, #48]
    bl import_veneer_0005f8
    mov r0, #1

@ File offset 0x637c.
.Lloc_00637c:
    pop {r4, r5, r6, pc}

@ File offset 0x6380.
.Lloc_006380:
    mov r0, #1
    str r0, [r4, #52]
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x6390.
.type sub_006390, %function
sub_006390:
#ifdef CRO_USE_CPP
    cpp_body finder_menu_call_sequence_at_006390_uint32, 0x30
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #40]
    mov r5, r2
    bl import_veneer_000600
    ldr r0, [r4, #44]
    mov r1, r5
    bl import_veneer_000608
    ldr r0, [r4, #40]
    mov r1, r5
    pop {r4, r5, r6, lr}
    b import_veneer_000610
#endif

@ File offset 0x63c0.
.type sub_0063c0, %function
sub_0063c0:
    sub r0, r0, #4
    mov r0, r0

@ File offset 0x63c8.
.type sub_0063c8, %function
sub_0063c8:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r5, r0
    sub sp, sp, #124
    ldr r0, [r0, #40]
    cmp r0, #0
    bne .Lloc_00652c
    mov r0, #5
    bl import_veneer_000618
    mov r6, r0
    mov r0, #5
    bl import_veneer_000618
    mov r8, #0
    mov r4, r0
    mov r3, r8
    mov r2, #4096
    mvn r1, #1
    str r8, [sp]
    str r8, [sp, #4]
    bl import_veneer_000620
    mov r1, r0
    str r0, [r5, #48]
    mov r0, #36
    bl import_veneer_0001a8
    cmp r0, #0
    blne import_veneer_000628
    mov r1, #8388608
    str r0, [r5, #36]
    str r1, [sp]
    mov r3, #1048576
    mov r2, r4
    mov r1, r6
    bl import_veneer_000630
    ldr r0, [r5, #36]
    str r4, [r0, #12]
    ldr r1, [r5, #48]
    mov r0, #24
    bl import_veneer_0001a8
    cmp r0, #0
    ldrne r1, [r5, #48]
    blne import_veneer_000638
    str r0, [r5, #44]
    str r5, [r0, #20]
    bl import_veneer_0002c8
    bl import_veneer_000640
    mov r7, r0
    ldr r0, [r5, #36]
    ldr r1, [r0, #8]
    mov r0, #312
    bl import_veneer_0001a8
    cmp r0, #0
    blne import_veneer_000648
    str r0, [r5, #40]
    ldr r1, .Lloc_006594
    add r0, sp, #8
    mov r3, #3
    mov r2, #28
    bl import_veneer_000650
    mov r1, #1
    strb r8, [r0, #84]
    mov r6, r0
    mov r4, #0
    mov sl, #32
    mov r9, #4
    mov fp, #16
    strb r1, [r0, #85]

@ File offset 0x64cc.
.Lloc_0064cc:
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
    bl import_veneer_000398
    add r4, r4, #1
    cmp r4, #3
    blt .Lloc_0064cc
    mov r0, #1
    strb r0, [sp, #8]
    strb r0, [sp, #36]
    str r7, [sp]
    ldr r0, [r5, #40]
    ldr r2, [r5, #36]
    mov r3, #0
    add r1, sp, #8
    bl import_veneer_000658

@ File offset 0x652c.
.Lloc_00652c:
    ldr r0, [r5, #40]
    bl import_veneer_000660
    cmp r0, #0
    nop {0}
    beq .Lloc_00658c
    ldr r6, [r5, #44]
    mov r0, #116
    ldr r1, [r6, #4]
    bl import_veneer_0001a8
    cmp r0, #0
    moveq r4, #0
    beq .Lloc_006564
    bl sub_001524
    mov r4, r0

@ File offset 0x6564.
.Lloc_006564:
    mov r1, r4
    mov r0, r6
    bl import_veneer_000668
    str r6, [r4, #20]
    str r4, [r5, #56]
    ldr r1, [r5, #60]
    ldrd r2, [r5, #36]
    mov r0, r4
    bl sub_000e30
    mov r0, #1

@ File offset 0x658c.
.Lloc_00658c:
    add sp, sp, #124
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x6594.
.Lloc_006594:
    .fill 0x4, 1, 0x00

@ File offset 0x6598.
.type sub_006598, %function
sub_006598:
    add r0, r0, #4
    push {r4, lr}
    bl import_veneer_000670
    sub r0, r0, #4
    mov r1, #0
    str r1, [r0, #36]
    str r1, [r0, #40]
    str r1, [r0, #44]
    ldr r2, .Lloc_0065d8
    str r1, [r0, #48]
    str r1, [r0, #52]
    str r1, [r0, #56]
    add r3, r2, #44
    str r1, [r0, #60]
    strd r2, [r0]
    pop {r4, pc}

@ File offset 0x65d8.
.Lloc_0065d8:
    .fill 0x4, 1, 0x00

@ File offset 0x65dc.
.type sub_0065dc, %function
sub_0065dc:
    push {r4, r5, r6, lr}
    mov r5, r0
    add r4, r0, #4
    ldr r1, .Lloc_006614
    ldr r0, [r0, #24]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_006608
    bl import_veneer_000250
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x6608.
.Lloc_006608:
    mov r0, r5
    pop {r4, r5, r6, lr}
    b import_veneer_000248

@ File offset 0x6614.
.Lloc_006614:
    .fill 0x4, 1, 0x00

@ File offset 0x6618.
.type sub_006618, %function
sub_006618:
    push {r4, lr}
    add r4, r0, #4
    ldr r1, .Lloc_006648
    ldr r0, [r0, #24]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_006640
    bl import_veneer_000250
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x6640.
.Lloc_006640:
    sub r0, r4, #4
    pop {r4, pc}

@ File offset 0x6648.
.Lloc_006648:
    .fill 0x4, 1, 0x00

@ File offset 0x664c.
.type sub_00664c, %function
sub_00664c:
#ifdef CRO_USE_CPP
    cpp_body finder_menu_return_1_at_00664c, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x6654.
.type sub_006654, %function
sub_006654:
#ifdef CRO_USE_CPP
    cpp_body finder_menu_return_1_at_00664c, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x665c.
.type sub_00665c, %function
sub_00665c:
#ifdef CRO_USE_CPP
    cpp_body finder_menu_return_1_at_00664c, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x6664.
.type sub_006664, %function
sub_006664:
#ifdef CRO_USE_CPP
    cpp_body finder_menu_return_1_at_00664c, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x666c.
.type sub_00666c, %function
sub_00666c:
#ifdef CRO_USE_CPP
    cpp_body finder_menu_return_1_at_00664c, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x6674.
.type sub_006674, %function
sub_006674:
#ifdef CRO_USE_CPP
    cpp_body finder_menu_empty_callback_at_0015a4, 4
#else
    bx lr
#endif

@ File offset 0x6678.
.type sub_006678, %function
sub_006678:
#ifdef CRO_USE_CPP
    cpp_body finder_menu_empty_callback_at_0015a4, 4
#else
    bx lr
#endif

@ File offset 0x667c.
.type sub_00667c, %function
sub_00667c:
#ifdef CRO_USE_CPP
    cpp_body finder_menu_empty_callback_at_0015a4, 4
#else
    bx lr
#endif

@ File offset 0x6680.
.type sub_006680, %function
sub_006680:
#ifdef CRO_USE_CPP
    cpp_body finder_menu_empty_callback_at_0015a4, 4
#else
    bx lr
#endif

@ File offset 0x6684.
.type sub_006684, %function
sub_006684:
#ifdef CRO_USE_CPP
    cpp_body finder_menu_empty_callback_at_0015a4, 4
#else
    bx lr
#endif

@ File offset 0x6688.
.type sub_006688, %function
sub_006688:
#ifdef CRO_USE_CPP
    cpp_body finder_menu_empty_callback_at_0015a4, 4
#else
    bx lr
#endif

@ File offset 0x668c.
.type sub_00668c, %function
sub_00668c:
#ifdef CRO_USE_CPP
    cpp_body finder_menu_empty_callback_at_0015a4, 4
#else
    bx lr
#endif

@ File offset 0x6690.
.type sub_006690, %function
sub_006690:
#ifdef CRO_USE_CPP
    cpp_body finder_menu_empty_callback_at_0015a4, 4
#else
    bx lr
#endif

@ File offset 0x6694.
.type sub_006694, %function
sub_006694:
#ifdef CRO_USE_CPP
    cpp_body finder_menu_empty_callback_at_0015a4, 4
#else
    bx lr
#endif

@ File offset 0x6698.
.type sub_006698, %function
sub_006698:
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

@ File offset 0x66c8.
.type sub_0066c8, %function
sub_0066c8:
#ifdef CRO_USE_CPP
    cpp_body finder_menu_empty_callback_at_0015a4, 4
#else
    bx lr
#endif

@ File offset 0x66cc.
.type sub_0066cc, %function
sub_0066cc:
#ifdef CRO_USE_CPP
    cpp_body finder_menu_empty_callback_at_0015a4, 4
#else
    bx lr
#endif

@ File offset 0x66d0.
.type sub_0066d0, %function
sub_0066d0:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_006704
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_0066f8
    bl import_veneer_000250
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x66f8.
.Lloc_0066f8:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000248

@ File offset 0x6704.
.Lloc_006704:
    .fill 0x4, 1, 0x00

@ File offset 0x6708.
.type sub_006708, %function
sub_006708:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #20]
    ldr r1, .Lloc_006738
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_006730
    bl import_veneer_000250
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x6730.
.Lloc_006730:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x6738.
.Lloc_006738:
    .fill 0x4, 1, 0x00

@ File offset 0x673c.
.type sub_00673c, %function
sub_00673c:
#ifdef CRO_USE_CPP
    cpp_body finder_menu_return_0_at_00673c, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x6744.
.type sub_006744, %function
sub_006744:
#ifdef CRO_USE_CPP
    cpp_body finder_menu_call_and_return_at_006744_uint32, 0x24
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0]
    mov r5, r1
    bl import_veneer_000188
    ldr r1, [r4, #8]
    mov r2, r5
    pop {r4, r5, r6, lr}
    b import_veneer_000678
#endif

@ File offset 0x6768.
.type sub_006768, %function
sub_006768:
#ifdef CRO_USE_CPP
    cpp_body finder_menu_call_and_return_at_006768_uint32, 0x34
    .set .Lloc_006780, sub_006768 + 0x18
#else
    push {r4, lr}
    ldr r0, [r0, #4]
    cmp r0, #0
    beq .Lloc_006780
    pop {r4, lr}
    b import_veneer_0004c0

@ File offset 0x6780.
.Lloc_006780:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000198
    mov r0, #1
    pop {r4, pc}
#endif

@ File offset 0x679c.
.type sub_00679c, %function
sub_00679c:
#ifdef CRO_USE_CPP
    cpp_body finder_menu_return_1_at_00664c, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x67a4.
.type sub_0067a4, %function
sub_0067a4:
    push {r4, lr}
    ldr r0, [r0, #16]
    cmp r0, #0
    beq .Lloc_0067bc
    cmp r1, #0
    beq .Lloc_0067c4

@ File offset 0x67bc.
.Lloc_0067bc:
    mov r0, #1
    pop {r4, pc}

@ File offset 0x67c4.
.Lloc_0067c4:
    ldr r1, [r0]
    ldr r1, [r1, #20]
    blx r1
    b .Lloc_0067bc

@ File offset 0x67d4.
.type sub_0067d4, %function
sub_0067d4:
    push {r4, r5, r6, lr}
    sub r4, r0, #128
    ldr r0, [r0, #52]
    mov r5, r1
    ldrsb r0, [r0, #33]
    cmp r0, #0
    bne .Lloc_006894
    mov r0, r5
    bl import_veneer_0005c0
    cmp r0, #0
    beq .Lloc_006880
    ldrb r0, [r4, #192]
    mov r6, #1
    cmp r0, #0
    beq .Lloc_006818

@ File offset 0x6810.
.Lloc_006810:
    mov r0, r6
    pop {r4, r5, r6, pc}

@ File offset 0x6818.
.Lloc_006818:
    ldr r0, [r4, #172]
    mov r1, #1
    bl sub_004bbc
    cmp r0, #0
    nop {0}
    beq .Lloc_006810
    ldr r0, [r4, #172]
    ldr r2, [r4, #188]
    mov r1, r5
    bl sub_0036e8
    cmp r0, #0
    nop {0}
    beq .Lloc_006894
    mov r3, #1
    ldr r0, [r4, #172]
    mov r2, r3
    mov r1, r3
    bl sub_004a60
    mov r3, #0
    ldr r0, .Lliteral_00689c
    mvn r2, #0
    mov r1, r3
    bl import_veneer_0002f0
    strb r6, [r4, #192]
    nop {0}
    b .Lloc_006894

@ File offset 0x6880.
.Lloc_006880:
    mov r0, r5
    bl import_veneer_0005c8
    cmp r0, #0
    movne r0, #0
    strbne r0, [r4, #192]

@ File offset 0x6894.
.Lloc_006894:
    mov r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0x689c.
.Lliteral_00689c:
    .word 0x00090236

@ File offset 0x68a0.
.type sub_0068a0, %function
sub_0068a0:
    push {r4, r5, r6, lr}
    sub r4, r0, #128
    ldr r0, [r0, #16]
    cmp r0, #0
    beq .Lloc_006900
    ldr r0, [r4, #176]
    mov r5, r1
    cmp r0, #0
    beq .Lloc_0068e0
    ldr r0, [r4, #172]
    ldr r0, [r0, #12]
    ldr r3, [r4, #176]
    mov r1, r0
    mov r2, r5
    mov r0, r3
    bl sub_003fb8

@ File offset 0x68e0.
.Lloc_0068e0:
    ldr r0, [r4, #144]
    ldr r1, [r0]
    ldr r2, [r1, #8]
    mov r1, r5
    blx r2
    ldr r0, [r4, #180]
    mov r1, #0
    bl sub_004a94

@ File offset 0x6900.
.Lloc_006900:
    mov r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0x6908.
.type sub_006908, %function
sub_006908:
    push {r4, lr}
    sub r4, r0, #128
    mov r0, r1
    ldr r1, [r4, #136]
    cmp r1, #0
    beq .Lloc_006944
    mov r2, #0
    mov r1, #16
    bl import_veneer_000378
    cmp r0, #0
    beq .Lloc_006944
    ldr r0, [r4, #136]
    ldr r1, [r0]
    ldr r1, [r1, #16]
    blx r1

@ File offset 0x6944.
.Lloc_006944:
    mov r0, #1
    pop {r4, pc}

@ File offset 0x694c.
.type sub_00694c, %function
sub_00694c:
    push {r4, lr}
    sub r4, r0, #128
    mov r0, r1
    ldr r1, [r4, #136]
    cmp r1, #0
    beq .Lloc_006980
    bl import_veneer_0005c0
    cmp r0, #0
    beq .Lloc_006980
    ldr r0, [r4, #136]
    ldr r1, [r0]
    ldr r1, [r1, #16]
    blx r1

@ File offset 0x6980.
.Lloc_006980:
    mov r0, #1
    pop {r4, pc}

@ File offset 0x6988.
.type sub_006988, %function
sub_006988:
    push {r4, r5, r6, lr}
    sub r4, r0, #132
    ldr r0, [r0, #48]
    mov r5, r1
    ldrb r0, [r0, #25]
    mov r6, r0
    ldr r0, [r4, #180]
    bl sub_004004
    cmp r6, #3
    cmpeq r5, #0
    bne .Lloc_0069d8
    ldr r0, [r4, #180]
    bl sub_004004
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #96]
    mov r0, r4
    blx r2
    mov r0, #5
    strb r0, [r4, #168]

@ File offset 0x69d8.
.Lloc_0069d8:
    pop {r4, r5, r6, pc}

@ File offset 0x69dc.
.type sub_0069dc, %function
sub_0069dc:
#ifdef CRO_USE_CPP
    cpp_body finder_menu_empty_callback_at_0015a4, 4
#else
    bx lr
#endif

@ File offset 0x69e0.
.type sub_0069e0, %function
sub_0069e0:
    sub r0, r0, #132
    ldr r1, [sp]
    add r2, r2, r3, lsl #5
    ldr r3, [r0, #172]
    add r3, r3, r1, lsl #1
    ldr r1, [r2, #4]
    ldrh r2, [r3]
    b import_veneer_000338

@ File offset 0x6a00.
.type sub_006a00, %function
sub_006a00:
#ifdef CRO_USE_CPP
    cpp_body finder_menu_empty_callback_at_0015a4, 4
#else
    bx lr
#endif

@ File offset 0x6a04.
.type sub_006a04, %function
sub_006a04:
#ifdef CRO_USE_CPP
    cpp_body finder_menu_empty_callback_at_0015a4, 4
#else
    bx lr
#endif

@ File offset 0x6a08.
.type sub_006a08, %function
sub_006a08:
    push {r4, r5, r6, lr}
    sub r4, r0, #132
    ldr r0, [r0, #48]
    mov r5, r1
    ldrb r0, [r0, #25]
    cmp r0, #0
    beq .Lloc_006a78
    cmp r0, #1
    bne .Lloc_006a9c
    ldr r0, [r4, #180]
    bl sub_004004
    cmp r5, #0
    bne .Lloc_006a9c
    ldr r0, [r4, #144]
    ldr r1, [r0]
    ldr r1, [r1]
    blx r1
    ldr r0, [r4, #176]
    cmp r0, #0
    beq .Lloc_006a68
    mov r1, #0
    bl sub_003e50
    ldr r0, [r4, #176]
    bl sub_003e0c

@ File offset 0x6a68.
.Lloc_006a68:
    mov r0, r4
    pop {r4, r5, r6, lr}
    mov r1, #0
    b import_veneer_0002c0

@ File offset 0x6a78.
.Lloc_006a78:
    ldr r0, [r4, #180]
    bl sub_004004
    cmp r5, #0
    nop {0}
    bne .Lloc_006a9c
    ldr r0, [r4, #180]
    pop {r4, r5, r6, lr}
    mov r1, #2
    b sub_004a94

@ File offset 0x6a9c.
.Lloc_006a9c:
    pop {r4, r5, r6, pc}

@ File offset 0x6aa0.
.type sub_006aa0, %function
sub_006aa0:
    push {r4, r5, r6, r7, r8, lr}
    sub r5, r0, #136
    mov r6, r1
    ldr r0, [r0, #36]
    bl sub_003fb0
    mov r7, r0
    mov r4, #0

@ File offset 0x6abc.
.Lloc_006abc:
    mov r2, r6
    mov r1, r4
    mov r0, r7
    bl import_veneer_000390
    add r4, r4, #1
    cmp r4, #3
    bcc .Lloc_006abc
    ldr r0, [r5, #176]
    cmp r0, #0
    beq .Lloc_006af0
    mov r1, r6
    pop {r4, r5, r6, r7, r8, lr}
    b sub_003e50

@ File offset 0x6af0.
.Lloc_006af0:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x6af4.
.type sub_006af4, %function
sub_006af4:
#ifdef CRO_USE_CPP
    cpp_body finder_menu_empty_callback_at_0015a4, 4
#else
    bx lr
#endif

@ File offset 0x6af8.
.type sub_006af8, %function
sub_006af8:
    push {r4, r5, r6, r7, r8, lr}
    sub r5, r0, #136
    mov r6, r1
    ldr r0, [r0, #36]
    bl sub_003fb0
    mov r7, r0
    mov r4, #0

@ File offset 0x6b14.
.Lloc_006b14:
    mov r2, r6
    mov r1, r4
    mov r0, r7
    bl import_veneer_000390
    add r4, r4, #1
    cmp r4, #6
    bcc .Lloc_006b14
    ldr r0, [r5, #176]
    cmp r0, #0
    beq .Lloc_006b48
    mov r1, r6
    pop {r4, r5, r6, r7, r8, lr}
    b sub_003e50

@ File offset 0x6b48.
.Lloc_006b48:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x6b4c.
.type sub_006b4c, %function
sub_006b4c:
    push {r4, lr}
    sub r4, r0, #136
    ldr r0, [r0, #44]
    ldrb r0, [r0, #25]
    cmp r0, #2
    beq .Lloc_006b90
    ldr r0, [r4, #180]
    ldrb r0, [r0, #25]
    cmp r0, #8
    bne .Lloc_006b8c
    ldr r0, [r4, #164]
    mov r2, #1
    mov r1, #2
    bl import_veneer_000348
    mov r0, #5
    strb r0, [r4, #168]

@ File offset 0x6b8c.
.Lloc_006b8c:
    pop {r4, pc}

@ File offset 0x6b90.
.Lloc_006b90:
    ldr r0, [r4, #176]
    ldr r0, [r0, #32]
    mov r1, r0
    ldr r0, [r4, #144]
    ldr r2, [r0]
    ldr r2, [r2, #12]
    pop {r4, lr}
    bx r2

@ File offset 0x6bb0.
.type sub_006bb0, %function
sub_006bb0:
    push {r4, lr}
    sub r4, r0, #24
    bl import_veneer_0001e8
    mov r1, #4
    bl import_veneer_000240
    mov r0, #1
    str r0, [r4, #4]
    pop {r4, pc}

@ File offset 0x6bd0.
.type sub_006bd0, %function
sub_006bd0:
    push {r4, lr}
    sub r4, r0, #24
    ldr r0, [r0, #60]
    cmp r0, #0
    blne sub_004938
    ldr r0, [r4, #80]
    cmp r0, #0
    beq .Lloc_006bf8
    pop {r4, lr}
    b .Lloc_004860

@ File offset 0x6bf8.
.Lloc_006bf8:
    pop {r4, pc}

@ File offset 0x6bfc.
.type sub_006bfc, %function
sub_006bfc:
#ifdef CRO_USE_CPP
    cpp_body finder_menu_forward_present_member_at_006bfc, 0x14
    .set .Lloc_006c0c, sub_006bfc + 0x10
#else
    ldr r0, [r0, #40]
    cmp r0, #0
    beq .Lloc_006c0c
    b sub_004738

@ File offset 0x6c0c.
.Lloc_006c0c:
    bx lr
#endif

@ File offset 0x6c10.
.type sub_006c10, %function
sub_006c10:
    push {r4, lr}
    sub r4, r0, #24
    ldr r0, [r0, #48]
    cmp r0, #0
    blne sub_004704
    ldr r0, [r4, #76]
    cmp r0, #0
    beq .Lloc_006c38
    pop {r4, lr}
    b .Lloc_0046dc

@ File offset 0x6c38.
.Lloc_006c38:
    pop {r4, pc}

@ File offset 0x6c3c.
.type sub_006c3c, %function
sub_006c3c:
#ifdef CRO_USE_CPP
    cpp_body finder_menu_set_indirect_byte_1c_via_20, 12
#else
    ldr r0, [r0, #32]
    strb r1, [r0, #28]
    bx lr
#endif

@ File offset 0x6c48.
.type sub_006c48, %function
sub_006c48:
    push {r4, r5, r6, lr}
    sub r4, r0, #24
    ldr r0, [r0, #44]
    mov r5, r1
    cmp r0, #0
    blne sub_00468c
    ldr r0, [r4, #72]
    cmp r0, #0
    movne r1, r5
    blne sub_0045a0
    ldr r0, [r4, #76]
    cmp r0, #0
    movne r1, r5
    blne sub_0034fc
    ldr r0, [r4, #84]
    cmp r0, #0
    movne r1, r5
    blne sub_004568
    ldr r0, [r4, #80]
    cmp r0, #0
    beq .Lloc_006ca8
    mov r1, r5
    pop {r4, r5, r6, lr}
    b .Lloc_004504

@ File offset 0x6ca8.
.Lloc_006ca8:
    pop {r4, r5, r6, pc}

@ File offset 0x6cac.
.type sub_006cac, %function
sub_006cac:
    push {r4, lr}
    sub r4, r0, #24
    ldr r0, [r0, #52]
    cmp r0, #0
    blne sub_0044d0
    ldr r0, [r4, #84]
    cmp r0, #0
    beq .Lloc_006cd4
    pop {r4, lr}
    b .Lloc_0043e0

@ File offset 0x6cd4.
.Lloc_006cd4:
    pop {r4, pc}

@ File offset 0x6cd8.
.type sub_006cd8, %function
sub_006cd8:
    push {r4, lr}
    ldr r0, [r0, #40]
    bl import_veneer_0005d8
    cmp r0, #0
    moveq r0, #1
    movne r0, #0
    pop {r4, pc}

@ File offset 0x6cf4.
.type sub_006cf4, %function
sub_006cf4:
#ifdef CRO_USE_CPP
    cpp_body finder_menu_forward_loaded_at_006cf4, 0x8
#else
    ldr r0, [r0, #36]
    b import_veneer_0005e0
#endif

@ File offset 0x6cfc.
.type sub_006cfc, %function
sub_006cfc:
#ifdef CRO_USE_CPP
    cpp_body finder_menu_return_0_at_00673c, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x6d04.
.type sub_006d04, %function
sub_006d04:
    push {r4, r5, r6, lr}
    sub r4, r0, #4
    ldr r0, [r0, #40]
    bl import_veneer_0005e8
    cmp r0, #0
    movne r0, #0
    bne .Lloc_006da0
    ldr r0, [r4, #40]
    bl import_veneer_0005f0
    cmp r0, #0
    beq .Lloc_006da0
    ldr r0, [r4, #52]
    cmp r0, #0
    beq .Lloc_006da4
    ldr r0, [r4, #40]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_006d5c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #40]

@ File offset 0x6d5c.
.Lloc_006d5c:
    ldr r0, [r4, #44]
    cmp r0, #0
    beq .Lloc_006d78
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #44]

@ File offset 0x6d78.
.Lloc_006d78:
    ldr r0, [r4, #36]
    cmp r0, #0
    beq .Lloc_006d94
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #36]

@ File offset 0x6d94.
.Lloc_006d94:
    ldr r0, [r4, #48]
    bl import_veneer_0005f8
    mov r0, #1

@ File offset 0x6da0.
.Lloc_006da0:
    pop {r4, r5, r6, pc}

@ File offset 0x6da4.
.Lloc_006da4:
    mov r1, #1
    mov r0, #0
    str r1, [r4, #52]
    pop {r4, r5, r6, pc}

@ File offset 0x6db4.
.type sub_006db4, %function
sub_006db4:
    push {r4, r5, r6, lr}
    sub r4, r0, #4
    ldr r0, [r0, #36]
    mov r5, r2
    bl import_veneer_000600
    ldr r0, [r4, #44]
    mov r1, r5
    bl import_veneer_000608
    ldr r0, [r4, #40]
    mov r1, r5
    pop {r4, r5, r6, lr}
    b import_veneer_000610

@ File offset 0x6de4.
.type sub_006de4, %function
sub_006de4:
    push {r4, r5, r6, lr}
    sub r5, r0, #4
    mov r4, r0
    ldr r1, .Lloc_006e1c
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_006e10
    bl import_veneer_000250
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x6e10.
.Lloc_006e10:
    mov r0, r5
    pop {r4, r5, r6, lr}
    b import_veneer_000248

@ File offset 0x6e1c.
.Lloc_006e1c:
    .fill 0x4, 1, 0x00

@ File offset 0x6e20.
.type sub_006e20, %function
sub_006e20:
    push {r4, r5, r6, lr}
    sub r5, r0, #4
    mov r4, r0
    ldr r1, .Lloc_006e54
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_006e4c
    bl import_veneer_000250
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x6e4c.
.Lloc_006e4c:
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0x6e54.
.Lloc_006e54:
    .fill 0x4, 1, 0x00

@ File offset 0x6e58.
.type sub_006e58, %function
sub_006e58:
    ldr r0, .Lloc_006e6c
    vldr s0, .Lliteral_006e68
    vstr s0, [r0]
    bx lr

@ File offset 0x6e68.
.Lliteral_006e68:
    .word 0x3f32b8c3

@ File offset 0x6e6c.
.Lloc_006e6c:
    .fill 0x4, 1, 0x00

@ File offset 0x6e70.
.type sub_006e70, %function
sub_006e70:
#ifdef CRO_USE_CPP
    cpp_body finder_menu_initialize_scenegraph_at_006e70, 0x2c0
    .set .Lloc_006ed4, sub_006e70 + 0x64
    .set .Lloc_006f04, sub_006e70 + 0x94
    .set .Lloc_006f2c, sub_006e70 + 0xbc
    .set .Lloc_006f80, sub_006e70 + 0x110
    .set .Lloc_006fb0, sub_006e70 + 0x140
    .set .Lloc_006fd8, sub_006e70 + 0x168
    .set .Lloc_00702c, sub_006e70 + 0x1bc
    .set .Lloc_00705c, sub_006e70 + 0x1ec
    .set .Lloc_00708c, sub_006e70 + 0x21c
    .set .Lliteral_007094, sub_006e70 + 0x224
    .set .Lliteral_007098, sub_006e70 + 0x228
    .set .Lloc_00709c, sub_006e70 + 0x22c
    .set .Lloc_0070a0, sub_006e70 + 0x230
    .set .Lloc_0070a4, sub_006e70 + 0x234
    .set .Lloc_0070a8, sub_006e70 + 0x238
    .set .Ldata_0070ac, sub_006e70 + 0x23c
    .set .Lloc_0070bc, sub_006e70 + 0x24c
    .set .Lloc_0070c0, sub_006e70 + 0x250
    .set .Lloc_0070c4, sub_006e70 + 0x254
    .set .Lloc_0070c8, sub_006e70 + 0x258
    .set .Ldata_0070cc, sub_006e70 + 0x25c
    .set .Lloc_0070e8, sub_006e70 + 0x278
    .set .Lloc_0070ec, sub_006e70 + 0x27c
    .set .Lloc_0070f0, sub_006e70 + 0x280
    .set .Lloc_0070f4, sub_006e70 + 0x284
    .set .Ldata_0070f8, sub_006e70 + 0x288
    .set .Lloc_00712c, sub_006e70 + 0x2bc
#else
    ldr r0, .Lloc_00709c
    vldr s0, .Lliteral_007094
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0070a0
    ldr r4, .Lliteral_007098
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_006f2c
    ldr r0, .Lloc_0070a0
    bl import_veneer_000680
    cmp r0, #0
    beq .Lloc_006f2c
    ldr r0, .Lloc_0070a4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_006f04
    ldr r0, .Lloc_0070a4
    bl import_veneer_000680
    cmp r0, #0
    beq .Lloc_006f04
    ldr r1, .Lloc_0070a8
    add r0, pc, #472  @ .Ldata_0070ac
    str r4, [r1]

@ File offset 0x6ed4.
.Lloc_006ed4:
    ldr r2, [r1]
    ldr r3, .Lliteral_007098
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_006ed4
    ldr r0, .Lloc_0070a4
    bl import_veneer_000688

@ File offset 0x6f04.
.Lloc_006f04:
    ldr r0, .Lloc_0070a8
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000690
    ldr r0, .Lloc_0070bc
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0070a0
    bl import_veneer_000688

@ File offset 0x6f2c.
.Lloc_006f2c:
    ldr r0, .Lloc_0070c0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_006fd8
    ldr r0, .Lloc_0070c0
    bl import_veneer_000680
    cmp r0, #0
    nop {0}
    beq .Lloc_006fd8
    ldr r0, .Lloc_0070c4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_006fb0
    ldr r0, .Lloc_0070c4
    bl import_veneer_000680
    cmp r0, #0
    nop {0}
    beq .Lloc_006fb0
    ldr r1, .Lloc_0070c8
    add r0, pc, #332  @ .Ldata_0070cc
    str r4, [r1]

@ File offset 0x6f80.
.Lloc_006f80:
    ldr r2, [r1]
    ldr r3, .Lliteral_007098
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_006f80
    ldr r0, .Lloc_0070c4
    bl import_veneer_000688

@ File offset 0x6fb0.
.Lloc_006fb0:
    ldr r0, .Lloc_0070c8
    ldr r1, .Lloc_0070bc
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000690
    ldr r0, .Lloc_0070e8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0070c0
    bl import_veneer_000688

@ File offset 0x6fd8.
.Lloc_006fd8:
    ldr r0, .Lloc_0070ec
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00708c
    ldr r0, .Lloc_0070ec
    bl import_veneer_000680
    cmp r0, #0
    nop {0}
    beq .Lloc_00708c
    ldr r0, .Lloc_0070f0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00705c
    ldr r0, .Lloc_0070f0
    bl import_veneer_000680
    cmp r0, #0
    nop {0}
    beq .Lloc_00705c
    ldr r1, .Lloc_0070f4
    add r0, pc, #204  @ .Ldata_0070f8
    str r4, [r1]

@ File offset 0x702c.
.Lloc_00702c:
    ldr r2, [r1]
    ldr r3, .Lliteral_007098
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00702c
    ldr r0, .Lloc_0070f0
    bl import_veneer_000688

@ File offset 0x705c.
.Lloc_00705c:
    ldr r0, .Lloc_0070f4
    ldr r1, .Lloc_0070e8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000690
    ldr r0, .Lloc_00712c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0070ec
    pop {r4, lr}
    b import_veneer_000688

@ File offset 0x708c.
.Lloc_00708c:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x7094.
.Lliteral_007094:
    .word 0x3f32b8c3

@ File offset 0x7098.
.Lliteral_007098:
    .word 0x01000193

@ File offset 0x709c.
.Lloc_00709c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x70a0.
.Lloc_0070a0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x70a4.
.Lloc_0070a4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x70a8.
.Lloc_0070a8:
    .fill 0x4, 1, 0x00

@ File offset 0x70ac.
.Ldata_0070ac:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x70bc.
.Lloc_0070bc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x70c0.
.Lloc_0070c0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x70c4.
.Lloc_0070c4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x70c8.
.Lloc_0070c8:
    .fill 0x4, 1, 0x00

@ File offset 0x70cc.
.Ldata_0070cc:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x70e8.
.Lloc_0070e8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x70ec.
.Lloc_0070ec:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x70f0.
.Lloc_0070f0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x70f4.
.Lloc_0070f4:
    .fill 0x4, 1, 0x00

@ File offset 0x70f8.
.Ldata_0070f8:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x712c.
.Lloc_00712c:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x7130.
.type sub_007130, %function
sub_007130:
#ifdef CRO_USE_CPP
    cpp_body finder_menu_initialize_scenegraph_at_007130, 0x2c0
    .set .Lloc_007194, sub_007130 + 0x64
    .set .Lloc_0071c4, sub_007130 + 0x94
    .set .Lloc_0071ec, sub_007130 + 0xbc
    .set .Lloc_007240, sub_007130 + 0x110
    .set .Lloc_007270, sub_007130 + 0x140
    .set .Lloc_007298, sub_007130 + 0x168
    .set .Lloc_0072ec, sub_007130 + 0x1bc
    .set .Lloc_00731c, sub_007130 + 0x1ec
    .set .Lloc_00734c, sub_007130 + 0x21c
    .set .Lliteral_007354, sub_007130 + 0x224
    .set .Lliteral_007358, sub_007130 + 0x228
    .set .Lloc_00735c, sub_007130 + 0x22c
    .set .Lloc_007360, sub_007130 + 0x230
    .set .Lloc_007364, sub_007130 + 0x234
    .set .Lloc_007368, sub_007130 + 0x238
    .set .Ldata_00736c, sub_007130 + 0x23c
    .set .Lloc_00737c, sub_007130 + 0x24c
    .set .Lloc_007380, sub_007130 + 0x250
    .set .Lloc_007384, sub_007130 + 0x254
    .set .Lloc_007388, sub_007130 + 0x258
    .set .Ldata_00738c, sub_007130 + 0x25c
    .set .Lloc_0073a8, sub_007130 + 0x278
    .set .Lloc_0073ac, sub_007130 + 0x27c
    .set .Lloc_0073b0, sub_007130 + 0x280
    .set .Lloc_0073b4, sub_007130 + 0x284
    .set .Ldata_0073b8, sub_007130 + 0x288
    .set .Lloc_0073ec, sub_007130 + 0x2bc
#else
    ldr r0, .Lloc_00735c
    vldr s0, .Lliteral_007354
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_007360
    ldr r4, .Lliteral_007358
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0071ec
    ldr r0, .Lloc_007360
    bl import_veneer_000680
    cmp r0, #0
    beq .Lloc_0071ec
    ldr r0, .Lloc_007364
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0071c4
    ldr r0, .Lloc_007364
    bl import_veneer_000680
    cmp r0, #0
    beq .Lloc_0071c4
    ldr r1, .Lloc_007368
    add r0, pc, #472  @ .Ldata_00736c
    str r4, [r1]

@ File offset 0x7194.
.Lloc_007194:
    ldr r2, [r1]
    ldr r3, .Lliteral_007358
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_007194
    ldr r0, .Lloc_007364
    bl import_veneer_000688

@ File offset 0x71c4.
.Lloc_0071c4:
    ldr r0, .Lloc_007368
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000690
    ldr r0, .Lloc_00737c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_007360
    bl import_veneer_000688

@ File offset 0x71ec.
.Lloc_0071ec:
    ldr r0, .Lloc_007380
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007298
    ldr r0, .Lloc_007380
    bl import_veneer_000680
    cmp r0, #0
    nop {0}
    beq .Lloc_007298
    ldr r0, .Lloc_007384
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007270
    ldr r0, .Lloc_007384
    bl import_veneer_000680
    cmp r0, #0
    nop {0}
    beq .Lloc_007270
    ldr r1, .Lloc_007388
    add r0, pc, #332  @ .Ldata_00738c
    str r4, [r1]

@ File offset 0x7240.
.Lloc_007240:
    ldr r2, [r1]
    ldr r3, .Lliteral_007358
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_007240
    ldr r0, .Lloc_007384
    bl import_veneer_000688

@ File offset 0x7270.
.Lloc_007270:
    ldr r0, .Lloc_007388
    ldr r1, .Lloc_00737c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000690
    ldr r0, .Lloc_0073a8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_007380
    bl import_veneer_000688

@ File offset 0x7298.
.Lloc_007298:
    ldr r0, .Lloc_0073ac
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00734c
    ldr r0, .Lloc_0073ac
    bl import_veneer_000680
    cmp r0, #0
    nop {0}
    beq .Lloc_00734c
    ldr r0, .Lloc_0073b0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00731c
    ldr r0, .Lloc_0073b0
    bl import_veneer_000680
    cmp r0, #0
    nop {0}
    beq .Lloc_00731c
    ldr r1, .Lloc_0073b4
    add r0, pc, #204  @ .Ldata_0073b8
    str r4, [r1]

@ File offset 0x72ec.
.Lloc_0072ec:
    ldr r2, [r1]
    ldr r3, .Lliteral_007358
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0072ec
    ldr r0, .Lloc_0073b0
    bl import_veneer_000688

@ File offset 0x731c.
.Lloc_00731c:
    ldr r0, .Lloc_0073b4
    ldr r1, .Lloc_0073a8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000690
    ldr r0, .Lloc_0073ec
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0073ac
    pop {r4, lr}
    b import_veneer_000688

@ File offset 0x734c.
.Lloc_00734c:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x7354.
.Lliteral_007354:
    .word 0x3f32b8c3

@ File offset 0x7358.
.Lliteral_007358:
    .word 0x01000193

@ File offset 0x735c.
.Lloc_00735c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x7360.
.Lloc_007360:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x7364.
.Lloc_007364:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x7368.
.Lloc_007368:
    .fill 0x4, 1, 0x00

@ File offset 0x736c.
.Ldata_00736c:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x737c.
.Lloc_00737c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x7380.
.Lloc_007380:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x7384.
.Lloc_007384:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x7388.
.Lloc_007388:
    .fill 0x4, 1, 0x00

@ File offset 0x738c.
.Ldata_00738c:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x73a8.
.Lloc_0073a8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x73ac.
.Lloc_0073ac:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x73b0.
.Lloc_0073b0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x73b4.
.Lloc_0073b4:
    .fill 0x4, 1, 0x00

@ File offset 0x73b8.
.Ldata_0073b8:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x73ec.
.Lloc_0073ec:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x73f0.
.type sub_0073f0, %function
sub_0073f0:
#ifdef CRO_USE_CPP
    cpp_body finder_menu_initialize_scenegraph_at_0073f0, 0x2c0
    .set .Lloc_007454, sub_0073f0 + 0x64
    .set .Lloc_007484, sub_0073f0 + 0x94
    .set .Lloc_0074ac, sub_0073f0 + 0xbc
    .set .Lloc_007500, sub_0073f0 + 0x110
    .set .Lloc_007530, sub_0073f0 + 0x140
    .set .Lloc_007558, sub_0073f0 + 0x168
    .set .Lloc_0075ac, sub_0073f0 + 0x1bc
    .set .Lloc_0075dc, sub_0073f0 + 0x1ec
    .set .Lloc_00760c, sub_0073f0 + 0x21c
    .set .Lliteral_007614, sub_0073f0 + 0x224
    .set .Lliteral_007618, sub_0073f0 + 0x228
    .set .Lloc_00761c, sub_0073f0 + 0x22c
    .set .Lloc_007620, sub_0073f0 + 0x230
    .set .Lloc_007624, sub_0073f0 + 0x234
    .set .Lloc_007628, sub_0073f0 + 0x238
    .set .Ldata_00762c, sub_0073f0 + 0x23c
    .set .Lloc_00763c, sub_0073f0 + 0x24c
    .set .Lloc_007640, sub_0073f0 + 0x250
    .set .Lloc_007644, sub_0073f0 + 0x254
    .set .Lloc_007648, sub_0073f0 + 0x258
    .set .Ldata_00764c, sub_0073f0 + 0x25c
    .set .Lloc_007668, sub_0073f0 + 0x278
    .set .Lloc_00766c, sub_0073f0 + 0x27c
    .set .Lloc_007670, sub_0073f0 + 0x280
    .set .Lloc_007674, sub_0073f0 + 0x284
    .set .Ldata_007678, sub_0073f0 + 0x288
    .set .Lloc_0076ac, sub_0073f0 + 0x2bc
#else
    ldr r0, .Lloc_00761c
    vldr s0, .Lliteral_007614
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_007620
    ldr r4, .Lliteral_007618
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0074ac
    ldr r0, .Lloc_007620
    bl import_veneer_000680
    cmp r0, #0
    beq .Lloc_0074ac
    ldr r0, .Lloc_007624
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007484
    ldr r0, .Lloc_007624
    bl import_veneer_000680
    cmp r0, #0
    beq .Lloc_007484
    ldr r1, .Lloc_007628
    add r0, pc, #472  @ .Ldata_00762c
    str r4, [r1]

@ File offset 0x7454.
.Lloc_007454:
    ldr r2, [r1]
    ldr r3, .Lliteral_007618
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_007454
    ldr r0, .Lloc_007624
    bl import_veneer_000688

@ File offset 0x7484.
.Lloc_007484:
    ldr r0, .Lloc_007628
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000690
    ldr r0, .Lloc_00763c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_007620
    bl import_veneer_000688

@ File offset 0x74ac.
.Lloc_0074ac:
    ldr r0, .Lloc_007640
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007558
    ldr r0, .Lloc_007640
    bl import_veneer_000680
    cmp r0, #0
    nop {0}
    beq .Lloc_007558
    ldr r0, .Lloc_007644
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007530
    ldr r0, .Lloc_007644
    bl import_veneer_000680
    cmp r0, #0
    nop {0}
    beq .Lloc_007530
    ldr r1, .Lloc_007648
    add r0, pc, #332  @ .Ldata_00764c
    str r4, [r1]

@ File offset 0x7500.
.Lloc_007500:
    ldr r2, [r1]
    ldr r3, .Lliteral_007618
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_007500
    ldr r0, .Lloc_007644
    bl import_veneer_000688

@ File offset 0x7530.
.Lloc_007530:
    ldr r0, .Lloc_007648
    ldr r1, .Lloc_00763c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000690
    ldr r0, .Lloc_007668
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_007640
    bl import_veneer_000688

@ File offset 0x7558.
.Lloc_007558:
    ldr r0, .Lloc_00766c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00760c
    ldr r0, .Lloc_00766c
    bl import_veneer_000680
    cmp r0, #0
    nop {0}
    beq .Lloc_00760c
    ldr r0, .Lloc_007670
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0075dc
    ldr r0, .Lloc_007670
    bl import_veneer_000680
    cmp r0, #0
    nop {0}
    beq .Lloc_0075dc
    ldr r1, .Lloc_007674
    add r0, pc, #204  @ .Ldata_007678
    str r4, [r1]

@ File offset 0x75ac.
.Lloc_0075ac:
    ldr r2, [r1]
    ldr r3, .Lliteral_007618
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0075ac
    ldr r0, .Lloc_007670
    bl import_veneer_000688

@ File offset 0x75dc.
.Lloc_0075dc:
    ldr r0, .Lloc_007674
    ldr r1, .Lloc_007668
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000690
    ldr r0, .Lloc_0076ac
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00766c
    pop {r4, lr}
    b import_veneer_000688

@ File offset 0x760c.
.Lloc_00760c:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x7614.
.Lliteral_007614:
    .word 0x3f32b8c3

@ File offset 0x7618.
.Lliteral_007618:
    .word 0x01000193

@ File offset 0x761c.
.Lloc_00761c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x7620.
.Lloc_007620:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x7624.
.Lloc_007624:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x7628.
.Lloc_007628:
    .fill 0x4, 1, 0x00

@ File offset 0x762c.
.Ldata_00762c:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x763c.
.Lloc_00763c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x7640.
.Lloc_007640:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x7644.
.Lloc_007644:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x7648.
.Lloc_007648:
    .fill 0x4, 1, 0x00

@ File offset 0x764c.
.Ldata_00764c:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x7668.
.Lloc_007668:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x766c.
.Lloc_00766c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x7670.
.Lloc_007670:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x7674.
.Lloc_007674:
    .fill 0x4, 1, 0x00

@ File offset 0x7678.
.Ldata_007678:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x76ac.
.Lloc_0076ac:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x76b0.
.type sub_0076b0, %function
sub_0076b0:
#ifdef CRO_USE_CPP
    cpp_body finder_menu_initialize_scenegraph_at_0076b0, 0x2c0
    .set .Lloc_007714, sub_0076b0 + 0x64
    .set .Lloc_007744, sub_0076b0 + 0x94
    .set .Lloc_00776c, sub_0076b0 + 0xbc
    .set .Lloc_0077c0, sub_0076b0 + 0x110
    .set .Lloc_0077f0, sub_0076b0 + 0x140
    .set .Lloc_007818, sub_0076b0 + 0x168
    .set .Lloc_00786c, sub_0076b0 + 0x1bc
    .set .Lloc_00789c, sub_0076b0 + 0x1ec
    .set .Lloc_0078cc, sub_0076b0 + 0x21c
    .set .Lliteral_0078d4, sub_0076b0 + 0x224
    .set .Lliteral_0078d8, sub_0076b0 + 0x228
    .set .Lloc_0078dc, sub_0076b0 + 0x22c
    .set .Lloc_0078e0, sub_0076b0 + 0x230
    .set .Lloc_0078e4, sub_0076b0 + 0x234
    .set .Lloc_0078e8, sub_0076b0 + 0x238
    .set .Ldata_0078ec, sub_0076b0 + 0x23c
    .set .Lloc_0078fc, sub_0076b0 + 0x24c
    .set .Lloc_007900, sub_0076b0 + 0x250
    .set .Lloc_007904, sub_0076b0 + 0x254
    .set .Lloc_007908, sub_0076b0 + 0x258
    .set .Ldata_00790c, sub_0076b0 + 0x25c
    .set .Lloc_007928, sub_0076b0 + 0x278
    .set .Lloc_00792c, sub_0076b0 + 0x27c
    .set .Lloc_007930, sub_0076b0 + 0x280
    .set .Lloc_007934, sub_0076b0 + 0x284
    .set .Ldata_007938, sub_0076b0 + 0x288
    .set .Lloc_00796c, sub_0076b0 + 0x2bc
#else
    ldr r0, .Lloc_0078dc
    vldr s0, .Lliteral_0078d4
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0078e0
    ldr r4, .Lliteral_0078d8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00776c
    ldr r0, .Lloc_0078e0
    bl import_veneer_000680
    cmp r0, #0
    beq .Lloc_00776c
    ldr r0, .Lloc_0078e4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007744
    ldr r0, .Lloc_0078e4
    bl import_veneer_000680
    cmp r0, #0
    beq .Lloc_007744
    ldr r1, .Lloc_0078e8
    add r0, pc, #472  @ .Ldata_0078ec
    str r4, [r1]

@ File offset 0x7714.
.Lloc_007714:
    ldr r2, [r1]
    ldr r3, .Lliteral_0078d8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_007714
    ldr r0, .Lloc_0078e4
    bl import_veneer_000688

@ File offset 0x7744.
.Lloc_007744:
    ldr r0, .Lloc_0078e8
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000690
    ldr r0, .Lloc_0078fc
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0078e0
    bl import_veneer_000688

@ File offset 0x776c.
.Lloc_00776c:
    ldr r0, .Lloc_007900
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007818
    ldr r0, .Lloc_007900
    bl import_veneer_000680
    cmp r0, #0
    nop {0}
    beq .Lloc_007818
    ldr r0, .Lloc_007904
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0077f0
    ldr r0, .Lloc_007904
    bl import_veneer_000680
    cmp r0, #0
    nop {0}
    beq .Lloc_0077f0
    ldr r1, .Lloc_007908
    add r0, pc, #332  @ .Ldata_00790c
    str r4, [r1]

@ File offset 0x77c0.
.Lloc_0077c0:
    ldr r2, [r1]
    ldr r3, .Lliteral_0078d8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0077c0
    ldr r0, .Lloc_007904
    bl import_veneer_000688

@ File offset 0x77f0.
.Lloc_0077f0:
    ldr r0, .Lloc_007908
    ldr r1, .Lloc_0078fc
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000690
    ldr r0, .Lloc_007928
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_007900
    bl import_veneer_000688

@ File offset 0x7818.
.Lloc_007818:
    ldr r0, .Lloc_00792c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0078cc
    ldr r0, .Lloc_00792c
    bl import_veneer_000680
    cmp r0, #0
    nop {0}
    beq .Lloc_0078cc
    ldr r0, .Lloc_007930
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00789c
    ldr r0, .Lloc_007930
    bl import_veneer_000680
    cmp r0, #0
    nop {0}
    beq .Lloc_00789c
    ldr r1, .Lloc_007934
    add r0, pc, #204  @ .Ldata_007938
    str r4, [r1]

@ File offset 0x786c.
.Lloc_00786c:
    ldr r2, [r1]
    ldr r3, .Lliteral_0078d8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00786c
    ldr r0, .Lloc_007930
    bl import_veneer_000688

@ File offset 0x789c.
.Lloc_00789c:
    ldr r0, .Lloc_007934
    ldr r1, .Lloc_007928
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000690
    ldr r0, .Lloc_00796c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00792c
    pop {r4, lr}
    b import_veneer_000688

@ File offset 0x78cc.
.Lloc_0078cc:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x78d4.
.Lliteral_0078d4:
    .word 0x3f32b8c3

@ File offset 0x78d8.
.Lliteral_0078d8:
    .word 0x01000193

@ File offset 0x78dc.
.Lloc_0078dc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x78e0.
.Lloc_0078e0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x78e4.
.Lloc_0078e4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x78e8.
.Lloc_0078e8:
    .fill 0x4, 1, 0x00

@ File offset 0x78ec.
.Ldata_0078ec:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x78fc.
.Lloc_0078fc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x7900.
.Lloc_007900:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x7904.
.Lloc_007904:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x7908.
.Lloc_007908:
    .fill 0x4, 1, 0x00

@ File offset 0x790c.
.Ldata_00790c:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x7928.
.Lloc_007928:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x792c.
.Lloc_00792c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x7930.
.Lloc_007930:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x7934.
.Lloc_007934:
    .fill 0x4, 1, 0x00

@ File offset 0x7938.
.Ldata_007938:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x796c.
.Lloc_00796c:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x7970.
.type sub_007970, %function
sub_007970:
#ifdef CRO_USE_CPP
    cpp_body finder_menu_initialize_scenegraph_at_007970, 0x2c0
    .set .Lloc_0079d4, sub_007970 + 0x64
    .set .Lloc_007a04, sub_007970 + 0x94
    .set .Lloc_007a2c, sub_007970 + 0xbc
    .set .Lloc_007a80, sub_007970 + 0x110
    .set .Lloc_007ab0, sub_007970 + 0x140
    .set .Lloc_007ad8, sub_007970 + 0x168
    .set .Lloc_007b2c, sub_007970 + 0x1bc
    .set .Lloc_007b5c, sub_007970 + 0x1ec
    .set .Lloc_007b8c, sub_007970 + 0x21c
    .set .Lliteral_007b94, sub_007970 + 0x224
    .set .Lliteral_007b98, sub_007970 + 0x228
    .set .Lloc_007b9c, sub_007970 + 0x22c
    .set .Lloc_007ba0, sub_007970 + 0x230
    .set .Lloc_007ba4, sub_007970 + 0x234
    .set .Lloc_007ba8, sub_007970 + 0x238
    .set .Ldata_007bac, sub_007970 + 0x23c
    .set .Lloc_007bbc, sub_007970 + 0x24c
    .set .Lloc_007bc0, sub_007970 + 0x250
    .set .Lloc_007bc4, sub_007970 + 0x254
    .set .Lloc_007bc8, sub_007970 + 0x258
    .set .Ldata_007bcc, sub_007970 + 0x25c
    .set .Lloc_007be8, sub_007970 + 0x278
    .set .Lloc_007bec, sub_007970 + 0x27c
    .set .Lloc_007bf0, sub_007970 + 0x280
    .set .Lloc_007bf4, sub_007970 + 0x284
    .set .Ldata_007bf8, sub_007970 + 0x288
    .set .Lloc_007c2c, sub_007970 + 0x2bc
#else
    ldr r0, .Lloc_007b9c
    vldr s0, .Lliteral_007b94
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_007ba0
    ldr r4, .Lliteral_007b98
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007a2c
    ldr r0, .Lloc_007ba0
    bl import_veneer_000680
    cmp r0, #0
    beq .Lloc_007a2c
    ldr r0, .Lloc_007ba4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007a04
    ldr r0, .Lloc_007ba4
    bl import_veneer_000680
    cmp r0, #0
    beq .Lloc_007a04
    ldr r1, .Lloc_007ba8
    add r0, pc, #472  @ .Ldata_007bac
    str r4, [r1]

@ File offset 0x79d4.
.Lloc_0079d4:
    ldr r2, [r1]
    ldr r3, .Lliteral_007b98
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0079d4
    ldr r0, .Lloc_007ba4
    bl import_veneer_000688

@ File offset 0x7a04.
.Lloc_007a04:
    ldr r0, .Lloc_007ba8
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000690
    ldr r0, .Lloc_007bbc
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_007ba0
    bl import_veneer_000688

@ File offset 0x7a2c.
.Lloc_007a2c:
    ldr r0, .Lloc_007bc0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007ad8
    ldr r0, .Lloc_007bc0
    bl import_veneer_000680
    cmp r0, #0
    nop {0}
    beq .Lloc_007ad8
    ldr r0, .Lloc_007bc4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007ab0
    ldr r0, .Lloc_007bc4
    bl import_veneer_000680
    cmp r0, #0
    nop {0}
    beq .Lloc_007ab0
    ldr r1, .Lloc_007bc8
    add r0, pc, #332  @ .Ldata_007bcc
    str r4, [r1]

@ File offset 0x7a80.
.Lloc_007a80:
    ldr r2, [r1]
    ldr r3, .Lliteral_007b98
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_007a80
    ldr r0, .Lloc_007bc4
    bl import_veneer_000688

@ File offset 0x7ab0.
.Lloc_007ab0:
    ldr r0, .Lloc_007bc8
    ldr r1, .Lloc_007bbc
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000690
    ldr r0, .Lloc_007be8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_007bc0
    bl import_veneer_000688

@ File offset 0x7ad8.
.Lloc_007ad8:
    ldr r0, .Lloc_007bec
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007b8c
    ldr r0, .Lloc_007bec
    bl import_veneer_000680
    cmp r0, #0
    nop {0}
    beq .Lloc_007b8c
    ldr r0, .Lloc_007bf0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007b5c
    ldr r0, .Lloc_007bf0
    bl import_veneer_000680
    cmp r0, #0
    nop {0}
    beq .Lloc_007b5c
    ldr r1, .Lloc_007bf4
    add r0, pc, #204  @ .Ldata_007bf8
    str r4, [r1]

@ File offset 0x7b2c.
.Lloc_007b2c:
    ldr r2, [r1]
    ldr r3, .Lliteral_007b98
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_007b2c
    ldr r0, .Lloc_007bf0
    bl import_veneer_000688

@ File offset 0x7b5c.
.Lloc_007b5c:
    ldr r0, .Lloc_007bf4
    ldr r1, .Lloc_007be8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000690
    ldr r0, .Lloc_007c2c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_007bec
    pop {r4, lr}
    b import_veneer_000688

@ File offset 0x7b8c.
.Lloc_007b8c:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x7b94.
.Lliteral_007b94:
    .word 0x3f32b8c3

@ File offset 0x7b98.
.Lliteral_007b98:
    .word 0x01000193

@ File offset 0x7b9c.
.Lloc_007b9c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x7ba0.
.Lloc_007ba0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x7ba4.
.Lloc_007ba4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x7ba8.
.Lloc_007ba8:
    .fill 0x4, 1, 0x00

@ File offset 0x7bac.
.Ldata_007bac:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x7bbc.
.Lloc_007bbc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x7bc0.
.Lloc_007bc0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x7bc4.
.Lloc_007bc4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x7bc8.
.Lloc_007bc8:
    .fill 0x4, 1, 0x00

@ File offset 0x7bcc.
.Ldata_007bcc:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x7be8.
.Lloc_007be8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x7bec.
.Lloc_007bec:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x7bf0.
.Lloc_007bf0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x7bf4.
.Lloc_007bf4:
    .fill 0x4, 1, 0x00

@ File offset 0x7bf8.
.Ldata_007bf8:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x7c2c.
.Lloc_007c2c:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x7c30.
.type sub_007c30, %function
sub_007c30:
#ifdef CRO_USE_CPP
    cpp_body finder_menu_initialize_scenegraph_at_007c30, 0x2c0
    .set .Lloc_007c94, sub_007c30 + 0x64
    .set .Lloc_007cc4, sub_007c30 + 0x94
    .set .Lloc_007cec, sub_007c30 + 0xbc
    .set .Lloc_007d40, sub_007c30 + 0x110
    .set .Lloc_007d70, sub_007c30 + 0x140
    .set .Lloc_007d98, sub_007c30 + 0x168
    .set .Lloc_007dec, sub_007c30 + 0x1bc
    .set .Lloc_007e1c, sub_007c30 + 0x1ec
    .set .Lloc_007e4c, sub_007c30 + 0x21c
    .set .Lliteral_007e54, sub_007c30 + 0x224
    .set .Lliteral_007e58, sub_007c30 + 0x228
    .set .Lloc_007e5c, sub_007c30 + 0x22c
    .set .Lloc_007e60, sub_007c30 + 0x230
    .set .Lloc_007e64, sub_007c30 + 0x234
    .set .Lloc_007e68, sub_007c30 + 0x238
    .set .Ldata_007e6c, sub_007c30 + 0x23c
    .set .Lloc_007e7c, sub_007c30 + 0x24c
    .set .Lloc_007e80, sub_007c30 + 0x250
    .set .Lloc_007e84, sub_007c30 + 0x254
    .set .Lloc_007e88, sub_007c30 + 0x258
    .set .Ldata_007e8c, sub_007c30 + 0x25c
    .set .Lloc_007ea8, sub_007c30 + 0x278
    .set .Lloc_007eac, sub_007c30 + 0x27c
    .set .Lloc_007eb0, sub_007c30 + 0x280
    .set .Lloc_007eb4, sub_007c30 + 0x284
    .set .Ldata_007eb8, sub_007c30 + 0x288
    .set .Lloc_007eec, sub_007c30 + 0x2bc
#else
    ldr r0, .Lloc_007e5c
    vldr s0, .Lliteral_007e54
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_007e60
    ldr r4, .Lliteral_007e58
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007cec
    ldr r0, .Lloc_007e60
    bl import_veneer_000680
    cmp r0, #0
    beq .Lloc_007cec
    ldr r0, .Lloc_007e64
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007cc4
    ldr r0, .Lloc_007e64
    bl import_veneer_000680
    cmp r0, #0
    beq .Lloc_007cc4
    ldr r1, .Lloc_007e68
    add r0, pc, #472  @ .Ldata_007e6c
    str r4, [r1]

@ File offset 0x7c94.
.Lloc_007c94:
    ldr r2, [r1]
    ldr r3, .Lliteral_007e58
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_007c94
    ldr r0, .Lloc_007e64
    bl import_veneer_000688

@ File offset 0x7cc4.
.Lloc_007cc4:
    ldr r0, .Lloc_007e68
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000690
    ldr r0, .Lloc_007e7c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_007e60
    bl import_veneer_000688

@ File offset 0x7cec.
.Lloc_007cec:
    ldr r0, .Lloc_007e80
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007d98
    ldr r0, .Lloc_007e80
    bl import_veneer_000680
    cmp r0, #0
    nop {0}
    beq .Lloc_007d98
    ldr r0, .Lloc_007e84
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007d70
    ldr r0, .Lloc_007e84
    bl import_veneer_000680
    cmp r0, #0
    nop {0}
    beq .Lloc_007d70
    ldr r1, .Lloc_007e88
    add r0, pc, #332  @ .Ldata_007e8c
    str r4, [r1]

@ File offset 0x7d40.
.Lloc_007d40:
    ldr r2, [r1]
    ldr r3, .Lliteral_007e58
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_007d40
    ldr r0, .Lloc_007e84
    bl import_veneer_000688

@ File offset 0x7d70.
.Lloc_007d70:
    ldr r0, .Lloc_007e88
    ldr r1, .Lloc_007e7c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000690
    ldr r0, .Lloc_007ea8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_007e80
    bl import_veneer_000688

@ File offset 0x7d98.
.Lloc_007d98:
    ldr r0, .Lloc_007eac
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007e4c
    ldr r0, .Lloc_007eac
    bl import_veneer_000680
    cmp r0, #0
    nop {0}
    beq .Lloc_007e4c
    ldr r0, .Lloc_007eb0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007e1c
    ldr r0, .Lloc_007eb0
    bl import_veneer_000680
    cmp r0, #0
    nop {0}
    beq .Lloc_007e1c
    ldr r1, .Lloc_007eb4
    add r0, pc, #204  @ .Ldata_007eb8
    str r4, [r1]

@ File offset 0x7dec.
.Lloc_007dec:
    ldr r2, [r1]
    ldr r3, .Lliteral_007e58
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_007dec
    ldr r0, .Lloc_007eb0
    bl import_veneer_000688

@ File offset 0x7e1c.
.Lloc_007e1c:
    ldr r0, .Lloc_007eb4
    ldr r1, .Lloc_007ea8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000690
    ldr r0, .Lloc_007eec
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_007eac
    pop {r4, lr}
    b import_veneer_000688

@ File offset 0x7e4c.
.Lloc_007e4c:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x7e54.
.Lliteral_007e54:
    .word 0x3f32b8c3

@ File offset 0x7e58.
.Lliteral_007e58:
    .word 0x01000193

@ File offset 0x7e5c.
.Lloc_007e5c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x7e60.
.Lloc_007e60:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x7e64.
.Lloc_007e64:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x7e68.
.Lloc_007e68:
    .fill 0x4, 1, 0x00

@ File offset 0x7e6c.
.Ldata_007e6c:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x7e7c.
.Lloc_007e7c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x7e80.
.Lloc_007e80:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x7e84.
.Lloc_007e84:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x7e88.
.Lloc_007e88:
    .fill 0x4, 1, 0x00

@ File offset 0x7e8c.
.Ldata_007e8c:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x7ea8.
.Lloc_007ea8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x7eac.
.Lloc_007eac:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x7eb0.
.Lloc_007eb0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x7eb4.
.Lloc_007eb4:
    .fill 0x4, 1, 0x00

@ File offset 0x7eb8.
.Ldata_007eb8:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x7eec.
.Lloc_007eec:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x7ef0.
.type sub_007ef0, %function
sub_007ef0:
#ifdef CRO_USE_CPP
    cpp_body finder_menu_initialize_scenegraph_at_007ef0, 0x2c0
    .set .Lloc_007f54, sub_007ef0 + 0x64
    .set .Lloc_007f84, sub_007ef0 + 0x94
    .set .Lloc_007fac, sub_007ef0 + 0xbc
    .set .Lloc_008000, sub_007ef0 + 0x110
    .set .Lloc_008030, sub_007ef0 + 0x140
    .set .Lloc_008058, sub_007ef0 + 0x168
    .set .Lloc_0080ac, sub_007ef0 + 0x1bc
    .set .Lloc_0080dc, sub_007ef0 + 0x1ec
    .set .Lloc_00810c, sub_007ef0 + 0x21c
    .set .Lliteral_008114, sub_007ef0 + 0x224
    .set .Lliteral_008118, sub_007ef0 + 0x228
    .set .Lloc_00811c, sub_007ef0 + 0x22c
    .set .Lloc_008120, sub_007ef0 + 0x230
    .set .Lloc_008124, sub_007ef0 + 0x234
    .set .Lloc_008128, sub_007ef0 + 0x238
    .set .Ldata_00812c, sub_007ef0 + 0x23c
    .set .Lloc_00813c, sub_007ef0 + 0x24c
    .set .Lloc_008140, sub_007ef0 + 0x250
    .set .Lloc_008144, sub_007ef0 + 0x254
    .set .Lloc_008148, sub_007ef0 + 0x258
    .set .Ldata_00814c, sub_007ef0 + 0x25c
    .set .Lloc_008168, sub_007ef0 + 0x278
    .set .Lloc_00816c, sub_007ef0 + 0x27c
    .set .Lloc_008170, sub_007ef0 + 0x280
    .set .Lloc_008174, sub_007ef0 + 0x284
    .set .Ldata_008178, sub_007ef0 + 0x288
    .set .Lloc_0081ac, sub_007ef0 + 0x2bc
#else
    ldr r0, .Lloc_00811c
    vldr s0, .Lliteral_008114
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_008120
    ldr r4, .Lliteral_008118
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007fac
    ldr r0, .Lloc_008120
    bl import_veneer_000680
    cmp r0, #0
    beq .Lloc_007fac
    ldr r0, .Lloc_008124
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007f84
    ldr r0, .Lloc_008124
    bl import_veneer_000680
    cmp r0, #0
    beq .Lloc_007f84
    ldr r1, .Lloc_008128
    add r0, pc, #472  @ .Ldata_00812c
    str r4, [r1]

@ File offset 0x7f54.
.Lloc_007f54:
    ldr r2, [r1]
    ldr r3, .Lliteral_008118
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_007f54
    ldr r0, .Lloc_008124
    bl import_veneer_000688

@ File offset 0x7f84.
.Lloc_007f84:
    ldr r0, .Lloc_008128
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000690
    ldr r0, .Lloc_00813c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_008120
    bl import_veneer_000688

@ File offset 0x7fac.
.Lloc_007fac:
    ldr r0, .Lloc_008140
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008058
    ldr r0, .Lloc_008140
    bl import_veneer_000680
    cmp r0, #0
    nop {0}
    beq .Lloc_008058
    ldr r0, .Lloc_008144
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008030
    ldr r0, .Lloc_008144
    bl import_veneer_000680
    cmp r0, #0
    nop {0}
    beq .Lloc_008030
    ldr r1, .Lloc_008148
    add r0, pc, #332  @ .Ldata_00814c
    str r4, [r1]

@ File offset 0x8000.
.Lloc_008000:
    ldr r2, [r1]
    ldr r3, .Lliteral_008118
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_008000
    ldr r0, .Lloc_008144
    bl import_veneer_000688

@ File offset 0x8030.
.Lloc_008030:
    ldr r0, .Lloc_008148
    ldr r1, .Lloc_00813c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000690
    ldr r0, .Lloc_008168
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_008140
    bl import_veneer_000688

@ File offset 0x8058.
.Lloc_008058:
    ldr r0, .Lloc_00816c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00810c
    ldr r0, .Lloc_00816c
    bl import_veneer_000680
    cmp r0, #0
    nop {0}
    beq .Lloc_00810c
    ldr r0, .Lloc_008170
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0080dc
    ldr r0, .Lloc_008170
    bl import_veneer_000680
    cmp r0, #0
    nop {0}
    beq .Lloc_0080dc
    ldr r1, .Lloc_008174
    add r0, pc, #204  @ .Ldata_008178
    str r4, [r1]

@ File offset 0x80ac.
.Lloc_0080ac:
    ldr r2, [r1]
    ldr r3, .Lliteral_008118
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0080ac
    ldr r0, .Lloc_008170
    bl import_veneer_000688

@ File offset 0x80dc.
.Lloc_0080dc:
    ldr r0, .Lloc_008174
    ldr r1, .Lloc_008168
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000690
    ldr r0, .Lloc_0081ac
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00816c
    pop {r4, lr}
    b import_veneer_000688

@ File offset 0x810c.
.Lloc_00810c:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x8114.
.Lliteral_008114:
    .word 0x3f32b8c3

@ File offset 0x8118.
.Lliteral_008118:
    .word 0x01000193

@ File offset 0x811c.
.Lloc_00811c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x8120.
.Lloc_008120:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x8124.
.Lloc_008124:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x8128.
.Lloc_008128:
    .fill 0x4, 1, 0x00

@ File offset 0x812c.
.Ldata_00812c:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x813c.
.Lloc_00813c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x8140.
.Lloc_008140:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x8144.
.Lloc_008144:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x8148.
.Lloc_008148:
    .fill 0x4, 1, 0x00

@ File offset 0x814c.
.Ldata_00814c:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x8168.
.Lloc_008168:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x816c.
.Lloc_00816c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x8170.
.Lloc_008170:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x8174.
.Lloc_008174:
    .fill 0x4, 1, 0x00

@ File offset 0x8178.
.Ldata_008178:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x81ac.
.Lloc_0081ac:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x81b0.
.type sub_0081b0, %function
sub_0081b0:
#ifdef CRO_USE_CPP
    cpp_body finder_menu_initialize_scenegraph_at_0081b0, 0x2c0
    .set .Lloc_008214, sub_0081b0 + 0x64
    .set .Lloc_008244, sub_0081b0 + 0x94
    .set .Lloc_00826c, sub_0081b0 + 0xbc
    .set .Lloc_0082c0, sub_0081b0 + 0x110
    .set .Lloc_0082f0, sub_0081b0 + 0x140
    .set .Lloc_008318, sub_0081b0 + 0x168
    .set .Lloc_00836c, sub_0081b0 + 0x1bc
    .set .Lloc_00839c, sub_0081b0 + 0x1ec
    .set .Lloc_0083cc, sub_0081b0 + 0x21c
    .set .Lliteral_0083d4, sub_0081b0 + 0x224
    .set .Lliteral_0083d8, sub_0081b0 + 0x228
    .set .Lloc_0083dc, sub_0081b0 + 0x22c
    .set .Lloc_0083e0, sub_0081b0 + 0x230
    .set .Lloc_0083e4, sub_0081b0 + 0x234
    .set .Lloc_0083e8, sub_0081b0 + 0x238
    .set .Ldata_0083ec, sub_0081b0 + 0x23c
    .set .Lloc_0083fc, sub_0081b0 + 0x24c
    .set .Lloc_008400, sub_0081b0 + 0x250
    .set .Lloc_008404, sub_0081b0 + 0x254
    .set .Lloc_008408, sub_0081b0 + 0x258
    .set .Ldata_00840c, sub_0081b0 + 0x25c
    .set .Lloc_008428, sub_0081b0 + 0x278
    .set .Lloc_00842c, sub_0081b0 + 0x27c
    .set .Lloc_008430, sub_0081b0 + 0x280
    .set .Lloc_008434, sub_0081b0 + 0x284
    .set .Ldata_008438, sub_0081b0 + 0x288
    .set .Lloc_00846c, sub_0081b0 + 0x2bc
#else
    ldr r0, .Lloc_0083dc
    vldr s0, .Lliteral_0083d4
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0083e0
    ldr r4, .Lliteral_0083d8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00826c
    ldr r0, .Lloc_0083e0
    bl import_veneer_000680
    cmp r0, #0
    beq .Lloc_00826c
    ldr r0, .Lloc_0083e4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008244
    ldr r0, .Lloc_0083e4
    bl import_veneer_000680
    cmp r0, #0
    beq .Lloc_008244
    ldr r1, .Lloc_0083e8
    add r0, pc, #472  @ .Ldata_0083ec
    str r4, [r1]

@ File offset 0x8214.
.Lloc_008214:
    ldr r2, [r1]
    ldr r3, .Lliteral_0083d8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_008214
    ldr r0, .Lloc_0083e4
    bl import_veneer_000688

@ File offset 0x8244.
.Lloc_008244:
    ldr r0, .Lloc_0083e8
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000690
    ldr r0, .Lloc_0083fc
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0083e0
    bl import_veneer_000688

@ File offset 0x826c.
.Lloc_00826c:
    ldr r0, .Lloc_008400
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008318
    ldr r0, .Lloc_008400
    bl import_veneer_000680
    cmp r0, #0
    nop {0}
    beq .Lloc_008318
    ldr r0, .Lloc_008404
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0082f0
    ldr r0, .Lloc_008404
    bl import_veneer_000680
    cmp r0, #0
    nop {0}
    beq .Lloc_0082f0
    ldr r1, .Lloc_008408
    add r0, pc, #332  @ .Ldata_00840c
    str r4, [r1]

@ File offset 0x82c0.
.Lloc_0082c0:
    ldr r2, [r1]
    ldr r3, .Lliteral_0083d8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0082c0
    ldr r0, .Lloc_008404
    bl import_veneer_000688

@ File offset 0x82f0.
.Lloc_0082f0:
    ldr r0, .Lloc_008408
    ldr r1, .Lloc_0083fc
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000690
    ldr r0, .Lloc_008428
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_008400
    bl import_veneer_000688

@ File offset 0x8318.
.Lloc_008318:
    ldr r0, .Lloc_00842c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0083cc
    ldr r0, .Lloc_00842c
    bl import_veneer_000680
    cmp r0, #0
    nop {0}
    beq .Lloc_0083cc
    ldr r0, .Lloc_008430
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00839c
    ldr r0, .Lloc_008430
    bl import_veneer_000680
    cmp r0, #0
    nop {0}
    beq .Lloc_00839c
    ldr r1, .Lloc_008434
    add r0, pc, #204  @ .Ldata_008438
    str r4, [r1]

@ File offset 0x836c.
.Lloc_00836c:
    ldr r2, [r1]
    ldr r3, .Lliteral_0083d8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00836c
    ldr r0, .Lloc_008430
    bl import_veneer_000688

@ File offset 0x839c.
.Lloc_00839c:
    ldr r0, .Lloc_008434
    ldr r1, .Lloc_008428
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000690
    ldr r0, .Lloc_00846c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00842c
    pop {r4, lr}
    b import_veneer_000688

@ File offset 0x83cc.
.Lloc_0083cc:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x83d4.
.Lliteral_0083d4:
    .word 0x3f32b8c3

@ File offset 0x83d8.
.Lliteral_0083d8:
    .word 0x01000193

@ File offset 0x83dc.
.Lloc_0083dc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x83e0.
.Lloc_0083e0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x83e4.
.Lloc_0083e4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x83e8.
.Lloc_0083e8:
    .fill 0x4, 1, 0x00

@ File offset 0x83ec.
.Ldata_0083ec:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x83fc.
.Lloc_0083fc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x8400.
.Lloc_008400:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x8404.
.Lloc_008404:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x8408.
.Lloc_008408:
    .fill 0x4, 1, 0x00

@ File offset 0x840c.
.Ldata_00840c:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x8428.
.Lloc_008428:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x842c.
.Lloc_00842c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x8430.
.Lloc_008430:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x8434.
.Lloc_008434:
    .fill 0x4, 1, 0x00

@ File offset 0x8438.
.Ldata_008438:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x846c.
.Lloc_00846c:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x8470.
.type sub_008470, %function
sub_008470:
#ifdef CRO_USE_CPP
    cpp_body finder_menu_initialize_scenegraph_at_008470, 0x2c0
    .set .Lloc_0084d4, sub_008470 + 0x64
    .set .Lloc_008504, sub_008470 + 0x94
    .set .Lloc_00852c, sub_008470 + 0xbc
    .set .Lloc_008580, sub_008470 + 0x110
    .set .Lloc_0085b0, sub_008470 + 0x140
    .set .Lloc_0085d8, sub_008470 + 0x168
    .set .Lloc_00862c, sub_008470 + 0x1bc
    .set .Lloc_00865c, sub_008470 + 0x1ec
    .set .Lloc_00868c, sub_008470 + 0x21c
    .set .Lliteral_008694, sub_008470 + 0x224
    .set .Lliteral_008698, sub_008470 + 0x228
    .set .Lloc_00869c, sub_008470 + 0x22c
    .set .Lloc_0086a0, sub_008470 + 0x230
    .set .Lloc_0086a4, sub_008470 + 0x234
    .set .Lloc_0086a8, sub_008470 + 0x238
    .set .Ldata_0086ac, sub_008470 + 0x23c
    .set .Lloc_0086bc, sub_008470 + 0x24c
    .set .Lloc_0086c0, sub_008470 + 0x250
    .set .Lloc_0086c4, sub_008470 + 0x254
    .set .Lloc_0086c8, sub_008470 + 0x258
    .set .Ldata_0086cc, sub_008470 + 0x25c
    .set .Lloc_0086e8, sub_008470 + 0x278
    .set .Lloc_0086ec, sub_008470 + 0x27c
    .set .Lloc_0086f0, sub_008470 + 0x280
    .set .Lloc_0086f4, sub_008470 + 0x284
    .set .Ldata_0086f8, sub_008470 + 0x288
    .set .Lloc_00872c, sub_008470 + 0x2bc
#else
    ldr r0, .Lloc_00869c
    vldr s0, .Lliteral_008694
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0086a0
    ldr r4, .Lliteral_008698
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00852c
    ldr r0, .Lloc_0086a0
    bl import_veneer_000680
    cmp r0, #0
    beq .Lloc_00852c
    ldr r0, .Lloc_0086a4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008504
    ldr r0, .Lloc_0086a4
    bl import_veneer_000680
    cmp r0, #0
    beq .Lloc_008504
    ldr r1, .Lloc_0086a8
    add r0, pc, #472  @ .Ldata_0086ac
    str r4, [r1]

@ File offset 0x84d4.
.Lloc_0084d4:
    ldr r2, [r1]
    ldr r3, .Lliteral_008698
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0084d4
    ldr r0, .Lloc_0086a4
    bl import_veneer_000688

@ File offset 0x8504.
.Lloc_008504:
    ldr r0, .Lloc_0086a8
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000690
    ldr r0, .Lloc_0086bc
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0086a0
    bl import_veneer_000688

@ File offset 0x852c.
.Lloc_00852c:
    ldr r0, .Lloc_0086c0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0085d8
    ldr r0, .Lloc_0086c0
    bl import_veneer_000680
    cmp r0, #0
    nop {0}
    beq .Lloc_0085d8
    ldr r0, .Lloc_0086c4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0085b0
    ldr r0, .Lloc_0086c4
    bl import_veneer_000680
    cmp r0, #0
    nop {0}
    beq .Lloc_0085b0
    ldr r1, .Lloc_0086c8
    add r0, pc, #332  @ .Ldata_0086cc
    str r4, [r1]

@ File offset 0x8580.
.Lloc_008580:
    ldr r2, [r1]
    ldr r3, .Lliteral_008698
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_008580
    ldr r0, .Lloc_0086c4
    bl import_veneer_000688

@ File offset 0x85b0.
.Lloc_0085b0:
    ldr r0, .Lloc_0086c8
    ldr r1, .Lloc_0086bc
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000690
    ldr r0, .Lloc_0086e8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0086c0
    bl import_veneer_000688

@ File offset 0x85d8.
.Lloc_0085d8:
    ldr r0, .Lloc_0086ec
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00868c
    ldr r0, .Lloc_0086ec
    bl import_veneer_000680
    cmp r0, #0
    nop {0}
    beq .Lloc_00868c
    ldr r0, .Lloc_0086f0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00865c
    ldr r0, .Lloc_0086f0
    bl import_veneer_000680
    cmp r0, #0
    nop {0}
    beq .Lloc_00865c
    ldr r1, .Lloc_0086f4
    add r0, pc, #204  @ .Ldata_0086f8
    str r4, [r1]

@ File offset 0x862c.
.Lloc_00862c:
    ldr r2, [r1]
    ldr r3, .Lliteral_008698
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00862c
    ldr r0, .Lloc_0086f0
    bl import_veneer_000688

@ File offset 0x865c.
.Lloc_00865c:
    ldr r0, .Lloc_0086f4
    ldr r1, .Lloc_0086e8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000690
    ldr r0, .Lloc_00872c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0086ec
    pop {r4, lr}
    b import_veneer_000688

@ File offset 0x868c.
.Lloc_00868c:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x8694.
.Lliteral_008694:
    .word 0x3f32b8c3

@ File offset 0x8698.
.Lliteral_008698:
    .word 0x01000193

@ File offset 0x869c.
.Lloc_00869c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x86a0.
.Lloc_0086a0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x86a4.
.Lloc_0086a4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x86a8.
.Lloc_0086a8:
    .fill 0x4, 1, 0x00

@ File offset 0x86ac.
.Ldata_0086ac:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x86bc.
.Lloc_0086bc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x86c0.
.Lloc_0086c0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x86c4.
.Lloc_0086c4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x86c8.
.Lloc_0086c8:
    .fill 0x4, 1, 0x00

@ File offset 0x86cc.
.Ldata_0086cc:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x86e8.
.Lloc_0086e8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x86ec.
.Lloc_0086ec:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x86f0.
.Lloc_0086f0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x86f4.
.Lloc_0086f4:
    .fill 0x4, 1, 0x00

@ File offset 0x86f8.
.Ldata_0086f8:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x872c.
.Lloc_00872c:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x8730.
.type sub_008730, %function
sub_008730:
#ifdef CRO_USE_CPP
    cpp_body finder_menu_initialize_scenegraph_at_008730, 0x2c0
    .set .Lloc_008794, sub_008730 + 0x64
    .set .Lloc_0087c4, sub_008730 + 0x94
    .set .Lloc_0087ec, sub_008730 + 0xbc
    .set .Lloc_008840, sub_008730 + 0x110
    .set .Lloc_008870, sub_008730 + 0x140
    .set .Lloc_008898, sub_008730 + 0x168
    .set .Lloc_0088ec, sub_008730 + 0x1bc
    .set .Lloc_00891c, sub_008730 + 0x1ec
    .set .Lloc_00894c, sub_008730 + 0x21c
    .set .Lliteral_008954, sub_008730 + 0x224
    .set .Lliteral_008958, sub_008730 + 0x228
    .set .Lloc_00895c, sub_008730 + 0x22c
    .set .Lloc_008960, sub_008730 + 0x230
    .set .Lloc_008964, sub_008730 + 0x234
    .set .Lloc_008968, sub_008730 + 0x238
    .set .Ldata_00896c, sub_008730 + 0x23c
    .set .Lloc_00897c, sub_008730 + 0x24c
    .set .Lloc_008980, sub_008730 + 0x250
    .set .Lloc_008984, sub_008730 + 0x254
    .set .Lloc_008988, sub_008730 + 0x258
    .set .Ldata_00898c, sub_008730 + 0x25c
    .set .Lloc_0089a8, sub_008730 + 0x278
    .set .Lloc_0089ac, sub_008730 + 0x27c
    .set .Lloc_0089b0, sub_008730 + 0x280
    .set .Lloc_0089b4, sub_008730 + 0x284
    .set .Ldata_0089b8, sub_008730 + 0x288
    .set .Lloc_0089ec, sub_008730 + 0x2bc
#else
    ldr r0, .Lloc_00895c
    vldr s0, .Lliteral_008954
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_008960
    ldr r4, .Lliteral_008958
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0087ec
    ldr r0, .Lloc_008960
    bl import_veneer_000680
    cmp r0, #0
    beq .Lloc_0087ec
    ldr r0, .Lloc_008964
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0087c4
    ldr r0, .Lloc_008964
    bl import_veneer_000680
    cmp r0, #0
    beq .Lloc_0087c4
    ldr r1, .Lloc_008968
    add r0, pc, #472  @ .Ldata_00896c
    str r4, [r1]

@ File offset 0x8794.
.Lloc_008794:
    ldr r2, [r1]
    ldr r3, .Lliteral_008958
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_008794
    ldr r0, .Lloc_008964
    bl import_veneer_000688

@ File offset 0x87c4.
.Lloc_0087c4:
    ldr r0, .Lloc_008968
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000690
    ldr r0, .Lloc_00897c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_008960
    bl import_veneer_000688

@ File offset 0x87ec.
.Lloc_0087ec:
    ldr r0, .Lloc_008980
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008898
    ldr r0, .Lloc_008980
    bl import_veneer_000680
    cmp r0, #0
    nop {0}
    beq .Lloc_008898
    ldr r0, .Lloc_008984
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008870
    ldr r0, .Lloc_008984
    bl import_veneer_000680
    cmp r0, #0
    nop {0}
    beq .Lloc_008870
    ldr r1, .Lloc_008988
    add r0, pc, #332  @ .Ldata_00898c
    str r4, [r1]

@ File offset 0x8840.
.Lloc_008840:
    ldr r2, [r1]
    ldr r3, .Lliteral_008958
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_008840
    ldr r0, .Lloc_008984
    bl import_veneer_000688

@ File offset 0x8870.
.Lloc_008870:
    ldr r0, .Lloc_008988
    ldr r1, .Lloc_00897c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000690
    ldr r0, .Lloc_0089a8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_008980
    bl import_veneer_000688

@ File offset 0x8898.
.Lloc_008898:
    ldr r0, .Lloc_0089ac
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00894c
    ldr r0, .Lloc_0089ac
    bl import_veneer_000680
    cmp r0, #0
    nop {0}
    beq .Lloc_00894c
    ldr r0, .Lloc_0089b0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00891c
    ldr r0, .Lloc_0089b0
    bl import_veneer_000680
    cmp r0, #0
    nop {0}
    beq .Lloc_00891c
    ldr r1, .Lloc_0089b4
    add r0, pc, #204  @ .Ldata_0089b8
    str r4, [r1]

@ File offset 0x88ec.
.Lloc_0088ec:
    ldr r2, [r1]
    ldr r3, .Lliteral_008958
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0088ec
    ldr r0, .Lloc_0089b0
    bl import_veneer_000688

@ File offset 0x891c.
.Lloc_00891c:
    ldr r0, .Lloc_0089b4
    ldr r1, .Lloc_0089a8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000690
    ldr r0, .Lloc_0089ec
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0089ac
    pop {r4, lr}
    b import_veneer_000688

@ File offset 0x894c.
.Lloc_00894c:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x8954.
.Lliteral_008954:
    .word 0x3f32b8c3

@ File offset 0x8958.
.Lliteral_008958:
    .word 0x01000193

@ File offset 0x895c.
.Lloc_00895c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x8960.
.Lloc_008960:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x8964.
.Lloc_008964:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x8968.
.Lloc_008968:
    .fill 0x4, 1, 0x00

@ File offset 0x896c.
.Ldata_00896c:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x897c.
.Lloc_00897c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x8980.
.Lloc_008980:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x8984.
.Lloc_008984:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x8988.
.Lloc_008988:
    .fill 0x4, 1, 0x00

@ File offset 0x898c.
.Ldata_00898c:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x89a8.
.Lloc_0089a8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x89ac.
.Lloc_0089ac:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x89b0.
.Lloc_0089b0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x89b4.
.Lloc_0089b4:
    .fill 0x4, 1, 0x00

@ File offset 0x89b8.
.Ldata_0089b8:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x89ec.
.Lloc_0089ec:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x89f0.
#include "control_object.inc"
    .fill 0x4, 1, 0x00

@ File offset 0x8aa0.
.Lloc_008aa0:
    .fill 0x4, 1, 0x00

@ File offset 0x8aa4.
.Lloc_008aa4:
    .fill 0x4, 1, 0x00

@ File offset 0x8aa8.
.Lloc_008aa8:
    .fill 0x4, 1, 0x00

@ File offset 0x8aac.
.Lloc_008aac:
    .fill 0x4, 1, 0x00

@ File offset 0x8ab0.
.Lloc_008ab0:
    .fill 0x4, 1, 0x00

@ File offset 0x8ab4.
.Lloc_008ab4:
    .fill 0x4, 1, 0x00

@ File offset 0x8ab8.
.Lloc_008ab8:
    .fill 0x4, 1, 0x00

@ File offset 0x8abc.
.Lloc_008abc:
    .fill 0x4, 1, 0x00

@ File offset 0x8ac0.
.Lloc_008ac0:
    .fill 0x4, 1, 0x00

@ File offset 0x8ac4.
.Lloc_008ac4:
    .fill 0x4, 1, 0x00

@ File offset 0x8ac8.
text_end:
    .fill 0x538, 1, 0x00

@ File offset 0x9000.
rodata_start:
    .fill 0x4, 1, 0x00
    .word 0x00000001, 0xffffffff, 0x00000000, 0x00000032
    .word 0x00000001, 0x00000000, 0x00010101, 0x00000104
    .word 0x00000010, 0x00000000, 0x00000001, 0xffffffff
    .fill 0x4, 1, 0x00
    .word 0x00000052, 0x00000008, 0x00000000, 0x00010101
    .word 0x000000fa, 0x000000fb, 0x000000fc, 0x000000fd
    .word 0x000000fe, 0x000000ff, 0x00000100, 0x00000103
    .fill 0x14, 1, 0x00
    .word 0x0000010c, 0x00000048, 0x00000046, 0x00000047
    .fill 0x20, 1, 0x00
    .word 0x00000001, 0x00000002, 0x00000005, 0x00000004
    .word 0x00000003, 0x00000083, 0x0000008b, 0x00000092
    .word 0x00000099, 0x000000a0, 0x000000a7, 0x000000ae
    .word 0x000000b5, 0x000000c2, 0x000000c8, 0x000000ce
    .word 0x000000d4, 0x000000da, 0x000000e0, 0x000000e6
    .fill 0x4, 1, 0x00
    .word 0x00000001, 0xffffffff, 0x00000000, 0x00000040
    .word 0x00000011, 0x00000000, 0x00010101, 0x00000001
    .word 0x00000002, 0x00000003, 0x00000004, 0x00000005
    .word 0x00000006, 0x00000007, 0x00000008, 0x00000009
    .word 0x0000000a, 0x0000000b, 0x0000000c, 0x0000000d
    .word 0x0000000e, 0x0000000f, 0x000000f2, 0x00000045
    .fill 0x8, 1, 0x00
    .word 0x00000123, 0x00000124, 0x00000125, 0x00000126
    .word 0x00000127, 0x00000128, 0x00000000, 0x00000001
    .word 0xffffffff, 0x00000000, 0x00000067, 0x00000033
    .fill 0x4, 1, 0x00
    .word 0x00010101, 0x00000123, 0x0000006c, 0x00000124
    .word 0x0000006c, 0x00000125, 0x0000006c, 0x00000126
    .word 0x0000006c, 0x00000127, 0x0000006c, 0x00000128
    .word 0x0000006c, 0x00000000, 0x00000000, 0x00000000
    .word 0x00000002, 0x00000003, 0x00000004, 0x00000007
    .word 0x00000006, 0x00000005, 0x00000001, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x00000008, 0x00000009, 0x0000000a, 0x0000000d
    .word 0x0000000c, 0x0000000b, 0x00000002, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x0000000e, 0x0000000f, 0x00000010, 0x00000013
    .word 0x00000012, 0x00000011, 0x00000003, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x00000014, 0x00000015, 0x00000016, 0x00000019
    .word 0x00000018, 0x00000017, 0x00000004, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x0000001a, 0x0000001b, 0x0000001c, 0x0000001f
    .word 0x0000001e, 0x0000001d, 0x00000005, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x00000020, 0x00000021, 0x00000022, 0x00000025
    .word 0x00000024, 0x00000023, 0x00000123, 0x00000066
    .word 0x00000124, 0x00000066, 0x00000125, 0x00000066
    .word 0x00000126, 0x00000066, 0x00000127, 0x00000066
    .word 0x00000128, 0x00000066, 0x00222120, 0x00000143
    .word 0x00000001, 0x00000128, 0x00000001, 0x0000013a
    .fill 0x4, 1, 0x00
    .word 0x0000013b, 0x00000000, 0x0000013c, 0x00000000
    .word 0x0000013d, 0x00000000, 0x00000129, 0x00000000
    .word 0x00000130, 0x00000001, 0x00000131, 0x00000001
    .word 0x00000132, 0x00000001, 0x0000013e, 0x00000001
    .word 0x00000136, 0x00000000, 0x00000137, 0x00000000
    .word 0x00000138, 0x00000000, 0x00000139, 0x00000000
    .word 0x0000013f, 0x00000000, 0x0000012a, 0x00000001
    .word 0x0000012b, 0x00000001, 0x0000012c, 0x00000001
    .word 0x00000140, 0x00000001, 0x00000133, 0x00000000
    .word 0x00000134, 0x00000000, 0x00000135, 0x00000000
    .word 0x0000012d, 0x00000000, 0x0000012e, 0x00000000
    .word 0x0000012f, 0x00000000, 0x00000000, 0x00000006
    .word 0xffffffff, 0x00000000, 0x00000000, 0x00000001
    .fill 0x4, 1, 0x00
    .word 0x0000006b, 0x00000011, 0x00000000, 0x00010101
    .word 0x00000001, 0x00000001, 0x00000001, 0x00000002
    .fill 0x4, 1, 0x00
    .word 0x00000001, 0xffffffff, 0x00000000, 0x0000003e
    .word 0x00000020, 0x00000000, 0x00010101, 0x00000073
    .word 0x00000074, 0x00000078, 0x00000019, 0x0000001a
    .word 0x0000001b, 0x00000073, 0x00000008, 0x00000074
    .word 0x00000008, 0x00000078, 0x00000008, 0x00000000
    .fill 0x8, 1, 0x00
    .word 0x00000001, 0x00000002, 0x00000003, 0x00000006
    .word 0x00000005, 0x00000004, 0x00000001, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x00000007, 0x00000008, 0x00000009, 0x0000000c
    .word 0x0000000b, 0x0000000a, 0x00000002, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x0000001a, 0x0000001b, 0x0000001c, 0x0000001f
    .word 0x0000001e, 0x0000001d, 0x00000073, 0x00000002
    .word 0x00000074, 0x00000002, 0x00000078, 0x00000002
    .fill 0x4, 1, 0x00
    .word 0x00000001, 0xffffffff, 0x00000000, 0x0000006a
    .fill 0x8, 1, 0x00
    .word 0x00010001, 0x0000002c, 0x00000013, 0x00000026
    .word 0x0000000d, 0x00000027, 0x0000000e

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

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000002

@ Import _ZTIN3app2ui6UIViewE (VA 0x005f68a8)
    .fill 0x4, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00008002

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000004

@ Import _ZTIN3app2ui6UIViewE (VA 0x005f68a8)
    .fill 0x4, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00008002, 0x00000000
    .word 0x00008402, 0x00000000, 0x00008802

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000004

@ Import _ZTIN3app2ui6UIViewE (VA 0x005f68a8)
    .fill 0x4, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00008002, 0x00000000
    .word 0x00008402, 0x00000000, 0x00008802

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000004

@ Import _ZTIN3app2ui6UIViewE (VA 0x005f68a8)
    .fill 0x4, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00008002, 0x00000000
    .word 0x00008402, 0x00000000, 0x00008802

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000002

@ Import _ZTIN3app2ui6UIViewE (VA 0x005f68a8)
    .fill 0x4, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00008002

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

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00
    .word 0x7041334e, 0x46303170, 0x65646e69, 0x6e654d72
    .word 0x46353175, 0x65646e69, 0x6e654d72, 0x61724675
    .word 0x0045656d, 0x7041334e, 0x46303170, 0x65646e69
    .word 0x6e654d72, 0x46363175, 0x65646e69, 0x6e654d72
    .word 0x44474275, 0x45776172, 0x41334e00, 0x30317070
    .word 0x646e6946, 0x654d7265, 0x3931756e, 0x646e6946
    .word 0x654d7265, 0x6353756e, 0x4465726f, 0x45776172
    .word 0x41334e00, 0x30317070, 0x646e6946, 0x654d7265
    .word 0x3931756e, 0x646e6946, 0x654d7265, 0x7055756e
    .word 0x44726570, 0x45776172, 0x41334e00, 0x30317070
    .word 0x646e6946, 0x654d7265, 0x3032756e, 0x646e6946
    .word 0x654d7265, 0x6553756e, 0x7463656c, 0x77617244
    .word 0x334e0045, 0x31707041, 0x6e694630, 0x4d726564
    .word 0x32756e65, 0x73654d31, 0x65676173, 0x646e6957
    .word 0x694c776f, 0x6e657473, 0x00457265, 0x7041334e
    .word 0x46303170, 0x65646e69, 0x6e654d72, 0x46323275
    .word 0x65646e69, 0x6e654d72, 0x61724475, 0x73694c77
    .word 0x656e6574, 0x4e004572, 0x70704133, 0x69463031
    .word 0x7265646e, 0x756e654d, 0x69463532, 0x7265646e
    .word 0x756e654d, 0x6d6d6f43, 0x4c746e65, 0x44747369
    .word 0x45776172, 0x41334e00, 0x30317070, 0x646e6946
    .word 0x654d7265, 0x3532756e, 0x646e6946, 0x654d7265
    .word 0x6850756e, 0x536f746f, 0x63656c65, 0x61724474
    .word 0x4e004577, 0x70704133, 0x69463031, 0x7265646e
    .word 0x756e654d, 0x69463832, 0x7265646e, 0x756e654d
    .word 0x6d6d6f43, 0x50746e65, 0x75646f72, 0x72447463
    .word 0x00457761, 0x7041334e, 0x46303170, 0x65646e69
    .word 0x6e654d72, 0x72503475, 0x0045636f, 0x7061334e
    .word 0x69753270, 0x49553531, 0x75706e49, 0x73694c74
    .word 0x656e6574, 0x4e004572, 0x70706133, 0x6f6f7434
    .word 0x5032316c, 0x4c656e61, 0x56747369, 0x38776569
    .word 0x7473694c, 0x72656e65, 0x334e0045, 0x34707061
    .word 0x6c6f6f74, 0x654d3831, 0x6957756e, 0x776f646e
    .word 0x7473694c, 0x72656e65, 0x334e0045, 0x34707061
    .word 0x6c6f6f74, 0x6e615038, 0x73694c65, 0x61433874
    .word 0x61426c6c, 0x00456b63, 0x6667344e, 0x7034326c
    .word 0x31636f72, 0x73614231, 0x6f725065, 0x73736563
    .word 0x364e0045, 0x6c707061, 0x66356269, 0x656d6172
    .word 0x70413631, 0x61724670, 0x694c656d, 0x6e657473
    .word 0x00457265, 0x7061364e, 0x62696c70, 0x61726635
    .word 0x4339656d, 0x536c6c65, 0x72657075, 0xffff0045
    .fill 0x40, 1, 0x00
    .word 0xffffffe8, 0x00000000, 0x00000000, 0x00000000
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
    .fill 0x8, 1, 0x00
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
    .fill 0x4, 1, 0x00
    .word 0xffffff80, 0x00000000, 0x00000000, 0x00000000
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
    .word 0xffffff7c, 0x00000000, 0x00000000, 0xffffff78
    .fill 0x14, 1, 0x00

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
    .fill 0x1c, 1, 0x00
    .word 0xffffff80, 0x00000000, 0x00000000, 0x00000000
    .fill 0x14, 1, 0x00
    .word 0xffffff7c, 0x00000000, 0x00000000, 0x00000000
    .fill 0x8, 1, 0x00
    .word 0xffffff78, 0x00000000, 0x00000000, 0x00000000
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
    .fill 0x1c, 1, 0x00
    .word 0xffffff80, 0x00000000, 0x00000000, 0x00000000
    .fill 0x14, 1, 0x00
    .word 0xffffff7c, 0x00000000, 0x00000000, 0xffffff78
    .fill 0x14, 1, 0x00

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
    .fill 0x40, 1, 0x00
    .word 0xfffffffc, 0x00000000, 0x00000000, 0x00000000
    .fill 0x1c, 1, 0x00

@ Import _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .fill 0x14, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0x4, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0xc, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0x1f8, 1, 0x00

@ File offset 0xa000.
code_range_end:
module_name:
    .asciz "FinderMenu"

@ File offset 0xa00b.
module_name_end:
    .byte 0x00

@ File offset 0xa00c.
segments:
    .word 0x000180, 0x8948, 0  @ segment 0
    .word 0x009000, 0xe0c, 1  @ segment 1
    .word 0x00f2c8, 0xd8, 2  @ segment 2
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
import_modules:
    .word 0x00b8d8, 0x00b8b0, 0, 0x00b8b0, 5  @ FieldRo

@ File offset 0xa088.
import_modules_end:
import_patches:
    cro_patch ((.Lloc_00039c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000654 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000684 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00068c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000df81, 2, 0, 0, 0, 0x0
    cro_patch 0x0000dfc1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000e081, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00024c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0070a0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007360 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007620 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0078e0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007ba0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007e60 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008120 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0083e0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0086a0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008960 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0070c0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007380 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007640 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007900 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007bc0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007e80 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008140 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008400 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0086c0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008980 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0070ec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0073ac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00766c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00792c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007bec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007eac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00816c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00842c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0086ec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0089ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0070a4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007364 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007624 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0078e4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007ba4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007e64 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008124 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0083e4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0086a4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008964 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0070c4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007384 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007644 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007904 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007bc4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007e84 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008144 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008404 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0086c4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008984 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0070f0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0073b0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007670 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007930 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007bf0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007eb0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008170 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008430 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0086f0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0089b0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000564 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000344 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00009981, 2, 0, 0, 0, 0x0
    cro_patch 0x00009f41, 2, 0, 0, 0, 0x0
    cro_patch 0x0000a881, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b081, 2, 0, 0, 0, 0x0
    cro_patch 0x0000bb41, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c741, 2, 0, 0, 0, 0x0
    cro_patch 0x0000d281, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x000097c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00009d81, 2, 0, 0, 0, 0x0
    cro_patch 0x0000a6c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000aec1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b981, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c581, 2, 0, 0, 0, 0x0
    cro_patch 0x0000d0c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00009801, 2, 0, 0, 0, 0x0
    cro_patch 0x00009dc1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000a701, 2, 0, 0, 0, 0x0
    cro_patch 0x0000af01, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b9c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c5c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000d101, 2, 1, 0, 0, 0x0
    cro_patch 0x000098c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00009e81, 2, 0, 0, 0, 0x0
    cro_patch 0x0000a7c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000afc1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000ba81, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c681, 2, 0, 0, 0, 0x0
    cro_patch 0x0000d1c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00009881, 2, 0, 0, 0, 0x0
    cro_patch 0x00009e41, 2, 0, 0, 0, 0x0
    cro_patch 0x0000a781, 2, 0, 0, 0, 0x0
    cro_patch 0x0000af81, 2, 0, 0, 0, 0x0
    cro_patch 0x0000ba41, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c641, 2, 0, 0, 0, 0x0
    cro_patch 0x0000d181, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00026c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00009b81, 2, 0, 0, 0, 0x0
    cro_patch 0x0000a141, 2, 0, 0, 0, 0x0
    cro_patch 0x0000aa81, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b281, 2, 0, 0, 0, 0x0
    cro_patch 0x0000bd41, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c941, 2, 0, 0, 0, 0x0
    cro_patch 0x0000d481, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00009c81, 2, 0, 0, 0, 0x0
    cro_patch 0x0000a241, 2, 0, 0, 0, 0x0
    cro_patch 0x0000ab81, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b381, 2, 0, 0, 0, 0x0
    cro_patch 0x0000be41, 2, 0, 0, 0, 0x0
    cro_patch 0x0000ca41, 2, 0, 0, 0, 0x0
    cro_patch 0x0000d581, 2, 1, 0, 0, 0x0
    cro_patch 0x00009cc1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000a281, 2, 0, 0, 0, 0x0
    cro_patch 0x0000abc1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b3c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000be81, 2, 0, 0, 0, 0x0
    cro_patch 0x0000ca81, 2, 0, 0, 0, 0x0
    cro_patch 0x0000d5c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00027c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000294 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000274 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00033c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000284 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00028c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000264 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00047c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00046c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000484 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000464 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00045c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000474 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000404 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000434 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00042c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0034f8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000384 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000394 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00041c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000414 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00040c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000214 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000204 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000224 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00020c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00021c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00065c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000614 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000604 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00064c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00036c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000374 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00038c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000634 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00062c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00051c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000454 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00067c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000504 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000194 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00058c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000494 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00049c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000334 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000514 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00029c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00050c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000694 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0070bc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00737c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00763c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0078fc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007bbc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007e7c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00813c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0083fc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0086bc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00897c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0070e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0073a8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007668 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007928 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007be8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007ea8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008168 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008428 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0086e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0089a8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00712c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0073ec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0076ac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00796c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007c2c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007eec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0081ac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00846c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00872c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0089ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000424 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000234 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000244 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000254 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000364 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000624 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00061c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00019c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000304 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000544 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00022c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00023c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00025c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000324 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00032c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000314 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00060c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00066c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00063c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00031c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000de41, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000674 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00054c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00052c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000534 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00030c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00053c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000354 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00034c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00035c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00048c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00055c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x000099c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00009f81, 2, 0, 0, 0, 0x0
    cro_patch 0x0000a8c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b0c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000bb81, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c781, 2, 0, 0, 0, 0x0
    cro_patch 0x0000d2c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00018c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000524 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00043c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00009c01, 2, 0, 0, 0, 0x0
    cro_patch 0x0000a1c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000ab01, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b301, 2, 0, 0, 0, 0x0
    cro_patch 0x0000bdc1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c9c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000d501, 2, 1, 0, 0, 0x0
    cro_patch 0x00009bc1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000a181, 2, 0, 0, 0, 0x0
    cro_patch 0x0000aac1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b2c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000bd81, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c981, 2, 0, 0, 0, 0x0
    cro_patch 0x0000d4c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000664 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00037c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00059c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000594 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000584 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00057c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00044c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000444 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000574 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00056c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000644 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x000051c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00005301, 2, 0, 0, 0, 0x0
    cro_patch 0x00005581, 2, 0, 0, 0, 0x0
    cro_patch 0x00005781, 2, 0, 0, 0, 0x0
    cro_patch 0x00005b81, 2, 0, 0, 0, 0x0
    cro_patch 0x00005e81, 2, 0, 0, 0, 0x0
    cro_patch 0x00006181, 2, 1, 0, 0, 0x0
    cro_patch 0x00006401, 2, 1, 0, 0, 0x0
    cro_patch 0x00005981, 2, 0, 0, 0, 0x8
    cro_patch 0x00005a01, 2, 0, 0, 0, 0x8
    cro_patch 0x00006481, 2, 0, 0, 0, 0x8
    cro_patch 0x00006501, 2, 0, 0, 0, 0x8
    cro_patch 0x00006581, 2, 0, 0, 0, 0x8
    cro_patch 0x00006601, 2, 0, 0, 0, 0x8
    cro_patch 0x00006681, 2, 0, 0, 0, 0x8
    cro_patch 0x00006701, 2, 0, 0, 0, 0x8
    cro_patch 0x00006781, 2, 1, 0, 0, 0x8
    cro_patch 0x00005141, 2, 1, 0, 0, 0x8
    cro_patch 0x00004f41, 2, 0, 0, 0, 0x8
    cro_patch 0x00005201, 2, 0, 0, 0, 0x8
    cro_patch 0x00005481, 2, 0, 0, 0, 0x8
    cro_patch 0x00005681, 2, 0, 0, 0, 0x8
    cro_patch 0x00005a81, 2, 0, 0, 0, 0x8
    cro_patch 0x00005d81, 2, 0, 0, 0, 0x8
    cro_patch 0x00006081, 2, 0, 0, 0, 0x8
    cro_patch 0x00006281, 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_0070a8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007368 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007628 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0078e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007ba8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007e68 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008128 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0083e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0086a8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008968 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0070c8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007388 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007648 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007908 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007bc8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007e88 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008148 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008408 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0086c8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008988 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0070f4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0073b4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007674 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007934 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007bf4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007eb4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008174 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008434 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0086f4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0089b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000554 - text_start) << 4), 2, 1, 0, 0, 0x0

@ File offset 0xb2d0.
import_patches_end:
named_imports:
    .word 0x00b8e0, 0x00a088  @ __aeabi_memcpy4 (VA 0x00108b84 ARM)
    .word 0x00b8f0, 0x00a094  @ __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
    .word 0x00b911, 0x00a0a0  @ __cxa_guard_acquire (VA 0x00302988 Thumb)
    .word 0x00b925, 0x00a0ac  @ __cxa_guard_release (VA 0x00103e60 Thumb)
    .word 0x00b939, 0x00a0b8  @ __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .word 0x00b94c, 0x00a0dc  @ _ZdaPv (VA 0x00357cd8 ARM)
    .word 0x00b953, 0x00a0e8  @ _ZdlPv (VA 0x0030181c ARM)
    .word 0x00b95a, 0x00a0f4  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
    .word 0x00b9bc, 0x00a16c  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
    .word 0x00ba30, 0x00a1e4  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
    .word 0x00bab3, 0x00a25c  @ _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
    .word 0x00baf9, 0x00a2d4  @ _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
    .word 0x00bb4e, 0x00a34c  @ _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
    .word 0x00bbac, 0x00a3c4  @ _ZN2nw3lyt6TexMap3SetEPKNS0_11TextureInfoE (VA 0x002a7120 ARM)
    .word 0x00bbd7, 0x00a3d0  @ _ZN3app2ui11UIResponder15SetInputEnabledEb (VA 0x002e6b00 ARM)
    .word 0x00bc02, 0x00a3dc  @ _ZN3app2ui11UIResponder16GetButtonManagerEv (VA 0x002e6b20 ARM)
    .word 0x00bc2e, 0x00a3e8  @ _ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE (VA 0x002e6b98 ARM)
    .word 0x00bc70, 0x00a3f4  @ _ZN3app2ui11UIResponder17OnSetInputEnabledEb (VA 0x002e6ba0 ARM)
    .word 0x00bc9d, 0x00a448  @ _ZN3app2ui11UIResponder19CreateButtonManagerEPNS_4util4HeapEPN4gfl23lyt5LytWkEPKNS0_12ButtonInfoExEj (VA 0x002e6c68 ARM)
    .word 0x00bd02, 0x00a454  @ _ZN3app2ui11UIResponder28CallbackFuncOnButtonSelectedEj (VA 0x002e6f24 ARM)
    .word 0x00bd3a, 0x00a4a8  @ _ZN3app2ui11UIResponder31CallbackFuncOnButtonLongPressedEj (VA 0x002e6f5c ARM)
    .word 0x00bd75, 0x00a4fc  @ _ZN3app2ui11UIResponder32CallBackFuncOnButtonTouchTriggerEj (VA 0x002e6f94 ARM)
    .word 0x00bdb1, 0x00a550  @ _ZN3app2ui11UIResponder39CallbackFuncOnButtonSelectedBeforeAnimeEj (VA 0x002e6fc0 ARM)
    .word 0x00bdf4, 0x00a5a4  @ _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
    .word 0x00be17, 0x00a5b0  @ _ZN3app2ui6UIView10SetVisibleEb (VA 0x002e738c ARM)
    .word 0x00be37, 0x00a604  @ _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
    .word 0x00be57, 0x00a610  @ _ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii (VA 0x002e73a8 ARM)
    .word 0x00beca, 0x00a664  @ _ZN3app2ui6UIView13DoInputActionEv (VA 0x002e74cc ARM)
    .word 0x00beed, 0x00a6b8  @ _ZN3app2ui6UIView19RemoveFromSuperViewEv (VA 0x002e76c0 ARM)
    .word 0x00bf16, 0x00a6c4  @ _ZN3app2ui6UIView20CreateGraphicsSystemEPNS_4util4HeapEb (VA 0x002e7720 ARM)
    .word 0x00bf4f, 0x00a6d0  @ _ZN3app2ui6UIView20DeleteGraphicsSystemEv (VA 0x002e7818 ARM)
    .word 0x00bf79, 0x00a6dc  @ _ZN3app2ui6UIView20SetTextboxPaneNumberEPN2nw3lyt7TextBoxEjjjjN5print14NumberDispTypeENS6_14NumberCodeTypeE (VA 0x002e782c ARM)
    .word 0x00bfe5, 0x00a6e8  @ _ZN3app2ui6UIView21SetLayoutTransferAreaEN4gfl23lyt10MemoryAreaE (VA 0x002e78ec ARM)
    .word 0x00c026, 0x00a6f4  @ _ZN3app2ui6UIView21SetTextboxPaneMessageEPN2nw3lyt7TextBoxEi (VA 0x002e7918 ARM)
    .word 0x00c063, 0x00a700  @ _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
    .word 0x00c07e, 0x00a70c  @ _ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjjiii (VA 0x002e7ba8 ARM)
    .word 0x00c0ef, 0x00a718  @ _ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjPNS5_3str7MsgDataEPN5print7WordSetEiii (VA 0x002e7b30 ARM)
    .word 0x00c182, 0x00a724  @ _ZN3app2ui6UIView8Delete2DEv (VA 0x002e7dec ARM)
    .word 0x00c19f, 0x00a730  @ _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
    .word 0x00c1d4, 0x00a73c  @ _ZN3app2ui6UIViewC2EPNS_4util4HeapEPN4gfl24heap11NwAllocatorES8_ (VA 0x002e7fb8 ARM)
    .word 0x00c215, 0x00a748  @ _ZN3app2ui6UIViewD2Ev (VA 0x002e806c ARM)
    .word 0x00c22b, 0x00a754  @ _ZN3app4tool10MenuCursor10SetVisibleEbj (VA 0x002e961c ARM)
    .word 0x00c253, 0x00a760  @ _ZN3app4tool10MenuCursor10StartAnimeEv (VA 0x002e96b0 ARM)
    .word 0x00c27a, 0x00a76c  @ _ZN3app4tool10MenuCursor12IsModuleFreeEv (VA 0x002e9730 ARM)
    .word 0x00c2a3, 0x00a778  @ _ZN3app4tool10MenuCursor12LoadResourceEv (VA 0x002e9738 ARM)
    .word 0x00c2cc, 0x00a784  @ _ZN3app4tool10MenuCursor13PutNonVisibleEPN4gfl23lyt5LytWkEPN2nw3lyt4PaneE (VA 0x002e9870 ARM)
    .word 0x00c316, 0x00a790  @ _ZN3app4tool10MenuCursor14DeleteResourceEv (VA 0x002e99bc ARM)
    .word 0x00c341, 0x00a79c  @ _ZN3app4tool10MenuCursor16CreateLayoutWorkEPN4gfl23lyt6LytSysEPKNS3_10LytWkSetUpEPNS_4util14AppLytAccessorENS1_10CursorSizeEb (VA 0x002e99f4 ARM)
    .word 0x00c3bf, 0x00a7a8  @ _ZN3app4tool10MenuCursor16DeleteLayoutWorkEv (VA 0x002e9b3c ARM)
    .word 0x00c3ec, 0x00a7b4  @ _ZN3app4tool10MenuCursor4DrawEPNS_4util19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoENS5_3lyt11DisplayTypeEhj (VA 0x002e9c08 ARM)
    .word 0x00c45b, 0x00a7c0  @ _ZN3app4tool10MenuCursor6UpdateEv (VA 0x002e9ccc ARM)
    .word 0x00c47d, 0x00a7cc  @ _ZN3app4tool10MenuCursorC1EPNS_4util4HeapEPPv (VA 0x002e9da0 ARM)
    .word 0x00c4ab, 0x00a7d8  @ _ZN3app4tool10MenuWindow11SetListenerEPNS0_18MenuWindowListenerE (VA 0x002ea004 ARM)
    .word 0x00c4ec, 0x00a7e4  @ _ZN3app4tool10MenuWindow12IsModuleFreeEv (VA 0x002ea018 ARM)
    .word 0x00c515, 0x00a7f0  @ _ZN3app4tool10MenuWindow14StartYesNoMenuEj (VA 0x002ea2c8 ARM)
    .word 0x00c540, 0x00a7fc  @ _ZN3app4tool10MenuWindow7AddItemEPN4gfl23str7MsgDataEjbbj (VA 0x002ea6c0 ARM)
    .word 0x00c57a, 0x00a808  @ _ZN3app4tool10MenuWindow7EndMenuEb (VA 0x002ea7d4 ARM)
    .word 0x00c59d, 0x00a814  @ _ZN3app4tool10MenuWindow8IsCreateEv (VA 0x002ea930 ARM)
    .word 0x00c5c1, 0x00a820  @ _ZN3app4tool10MenuWindowC1EPNS_4util4HeapEPNS2_19AppRenderingManagerEPvNS2_7G2DUtil18SETUP_DISPLAY_TYPEE (VA 0x002eace0 ARM)
    .word 0x00c62a, 0x00a82c  @ _ZN3app4tool12PaneListView11GetPaneListEv (VA 0x002ebbb8 ARM)
    .word 0x00c654, 0x00a838  @ _ZN3app4tool12PaneListView11SetListenerEPNS1_8ListenerE (VA 0x002ebbdc ARM)
    .word 0x00c68c, 0x00a844  @ _ZN3app4tool12PaneListView14CreatePaneListEPKNS0_8PaneList11SETUP_PARAME (VA 0x002e6b28 ARM)
    .word 0x00c6d5, 0x00a850  @ _ZN3app4tool12PaneListView14DeletePaneListEv (VA 0x002ebce0 ARM)
    .word 0x00c702, 0x00a85c  @ _ZN3app4tool12PaneListView15CreateScrollBarEPKNS_4util9ScrollBar11SETUP_PARAME (VA 0x002ebd08 ARM)
    .word 0x00c751, 0x00a868  @ _ZN3app4tool12PaneListView15DeleteScrollBarEv (VA 0x002ebda0 ARM)
    .word 0x00c77f, 0x00a874  @ _ZN3app4tool12PaneListViewC1EPNS_4util4HeapEb (VA 0x002ebeb4 ARM)
    .word 0x00c7ad, 0x00a880  @ _ZN3app4tool13ButtonManager14ANIMATION_NULLE (VA 0x005982c0)
    .word 0x00c7da, 0x00a88c  @ _ZN3app4tool13ButtonManager16SetButtonBindKeyEjjNS1_11BindKeyModeE (VA 0x002ec0e0 ARM)
    .word 0x00c81d, 0x00a898  @ _ZN3app4tool13ButtonManager16SetButtonPassiveEjb (VA 0x002ec13c ARM)
    .word 0x00c84e, 0x00a8a4  @ _ZN3app4tool13ButtonManager16StartSelectedActEj (VA 0x002ec3ac ARM)
    .word 0x00c87e, 0x00a8b0  @ _ZN3app4tool13ButtonManager17SetButtonSelectSEEjj (VA 0x002ec3c8 ARM)
    .word 0x00c8b0, 0x00a8bc  @ _ZN3app4tool13ButtonManager20SetButtonInputEnableEjb (VA 0x002ec5a8 ARM)
    .word 0x00c8e5, 0x00a8c8  @ _ZN3app4tool8PaneList17SetCrossKeyEnableEb (VA 0x00303800 ARM)
    .word 0x00c910, 0x00a8d4  @ _ZN3app4tool8PaneList5SetSEEjjj (VA 0x003043f0 ARM)
    .word 0x00c930, 0x00a8e0  @ _ZN3app4tool8PaneList9SetConfigENS1_12PageSkipModeEaaaa (VA 0x00304c04 ARM)
    .word 0x00c968, 0x00a8ec  @ _ZN3app4util12FileAccessor10IsFileLoadEPPv (VA 0x00497508 ARM)
    .word 0x00c993, 0x00a8f8  @ _ZN3app4util12FileAccessor10IsFileOpenEj (VA 0x00306858 ARM)
    .word 0x00c9bc, 0x00a904  @ _ZN3app4util12FileAccessor11IsFileCloseEj (VA 0x0030687c ARM)
    .word 0x00c9e6, 0x00a910  @ _ZN3app4util12FileAccessor8FileLoadEjjPPvPN4gfl24heap11CtrHeapBaseEbjNS4_2fs10ToolDefine11ArcLangType3TagEPjSC_ (VA 0x00306c8c ARM)
    .word 0x00ca56, 0x00a91c  @ _ZN3app4util12FileAccessor8FileOpenEjPN4gfl24heap11CtrHeapBaseEbNS2_2fs10ToolDefine11ArcLangType3TagE (VA 0x00306d74 ARM)
    .word 0x00cabc, 0x00a928  @ _ZN3app4util12FileAccessor9FileCloseEjPN4gfl24heap11CtrHeapBaseE (VA 0x00306e2c ARM)
    .word 0x00cafd, 0x00a934  @ _ZN3app4util19AppRenderingManager16StartAsyncCreateERKNS1_11DescriptionEPNS0_4HeapEPN6System13nijiAllocatorEPN4gfl22fs16AsyncFileManagerE (VA 0x00308570 ARM)
    .word 0x00cb87, 0x00a940  @ _ZN3app4util19AppRenderingManager4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x0030ac78 ARM)
    .word 0x00cbc8, 0x00a94c  @ _ZN3app4util19AppRenderingManager6UpdateEv (VA 0x0030b844 ARM)
    .word 0x00cbf3, 0x00a958  @ _ZN3app4util19AppRenderingManager7PreDrawEv (VA 0x0030ba38 ARM)
    .word 0x00cc1f, 0x00a964  @ _ZN3app4util19AppRenderingManagerC1Ev (VA 0x0030bbf0 ARM)
    .word 0x00cc45, 0x00a970  @ _ZN3app4util19KeyRepeatController10UpdateInfoEPN4gfl22ui12VectorDeviceEjjPNS3_6ButtonE (VA 0x0030c190 ARM)
    .word 0x00cc9c, 0x00a97c  @ _ZN3app4util19KeyRepeatController8IsRepeatEj (VA 0x0030c1a4 ARM)
    .word 0x00ccc9, 0x00a988  @ _ZN3app4util19KeyRepeatControllerC1Ejj (VA 0x0030c308 ARM)
    .word 0x00ccf0, 0x00a994  @ _ZN3app4util4Heap15LocalHeapCreateEPN4gfl24heap11CtrHeapBaseES5_jj (VA 0x0030f19c ARM)
    .word 0x00cd33, 0x00a9a0  @ _ZN3app4util4HeapC1Ev (VA 0x0030f44c ARM)
    .word 0x00cd49, 0x00a9ac  @ _ZN3app4util7G2DUtil10IsAnimeEndEjj (VA 0x0030f4fc ARM)
    .word 0x00cd6d, 0x00a9b8  @ _ZN3app4util7G2DUtil10SetMessageEPKN4gfl23str6StrBufE (VA 0x0030f5a4 ARM)
    .word 0x00cda3, 0x00a9c4  @ _ZN3app4util7G2DUtil10StartAnimeEjjbb (VA 0x0030f62c ARM)
    .word 0x00cdc9, 0x00a9d0  @ _ZN3app4util7G2DUtil12PrintMessageEv (VA 0x0030f7f4 ARM)
    .word 0x00cdee, 0x00a9dc  @ _ZN3app4util7G2DUtil13GetAnimeFrameEjj (VA 0x0030f8b4 ARM)
    .word 0x00ce15, 0x00a9e8  @ _ZN3app4util7G2DUtil13GetTempStrBufEj (VA 0x0030f8fc ARM)
    .word 0x00ce3b, 0x00a9f4  @ _ZN3app4util7G2DUtil13SetAnimeFrameEjjf (VA 0x0030f9a4 ARM)
    .word 0x00ce63, 0x00aa00  @ _ZN3app4util7G2DUtil14SetPaneVisibleEPN2nw3lyt4PaneEb (VA 0x0030fd40 ARM)
    .word 0x00ce99, 0x00aa0c  @ _ZN3app4util7G2DUtil15CreateMsgCursorEPNS0_4HeapEPN2nw3lyt4PaneE (VA 0x0030ff6c ARM)
    .word 0x00ceda, 0x00aa18  @ _ZN3app4util7G2DUtil15GetLayoutSystemEv (VA 0x003100f0 ARM)
    .word 0x00cf02, 0x00aa24  @ _ZN3app4util7G2DUtil17GetAppLytAccessorEv (VA 0x00310980 ARM)
    .word 0x00cf2c, 0x00aa30  @ _ZN3app4util7G2DUtil18GetLayoutWorkSetupEN4gfl23lyt11DisplayTypeE (VA 0x00310a44 ARM)
    .word 0x00cf6e, 0x00aa3c  @ _ZN3app4util7G2DUtil19CreateMessageWindowEPKN4gfl22ui13DeviceManagerEjPN2nw3lyt7TextBoxESA_PNS0_4HeapEb (VA 0x00310af0 ARM)
    .word 0x00cfd6, 0x00aa48  @ _ZN3app4util7G2DUtil19DeleteMessageWindowEv (VA 0x00310cb0 ARM)
    .word 0x00d002, 0x00aa54  @ _ZN3app4util7G2DUtil19GetLayoutResourceIDEj (VA 0x00310cec ARM)
    .word 0x00d02e, 0x00aa60  @ _ZN3app4util7G2DUtil20SetMessageFinishModeEN4gfl23str6StrWin10FinishTypeEh (VA 0x00310e58 ARM)
    .word 0x00d079, 0x00aa6c  @ _ZN3app4util7G2DUtil23SetMsgCursorUserVisibleEbb (VA 0x003111cc ARM)
    .word 0x00d0aa, 0x00aa78  @ _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
    .word 0x00d114, 0x00aa84  @ _ZN3app4util7G2DUtil9GetStringEPN4gfl23str6StrBufEj (VA 0x00311828 ARM)
    .word 0x00d148, 0x00aa90  @ _ZN3app4util7G2DUtil9StopAnimeEjjb (VA 0x003118e0 ARM)
    .word 0x00d16b, 0x00aa9c  @ _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
    .word 0x00d1be, 0x00aaa8  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
    .word 0x00d21e, 0x00ab20  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
    .word 0x00d290, 0x00ab98  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
    .word 0x00d311, 0x00ac10  @ _ZN4gfl23lyt13LytMultiResIDD1Ev (VA 0x0034fed4 ARM)
    .word 0x00d331, 0x00ac1c  @ _ZN4gfl23str7MsgDataC1EPKvPNS_4heap11CtrHeapBaseE (VA 0x00356298 ARM)
    .word 0x00d363, 0x00ac28  @ _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
    .word 0x00d3ac, 0x00ac34  @ _ZN4gfl24base17SingletonAccessorINS_4Fade11FadeManagerEE11GetInstanceEv (VA 0x003577c8 ARM)
    .word 0x00d3f4, 0x00ac40  @ _ZN4gfl24Fade11FadeManager17RequestDefaultOutENS0_4DISPE (VA 0x00356dd4 ARM)
    .word 0x00d42d, 0x00ac4c  @ _ZN4gfl24Fade11FadeManager5IsEndENS0_4DISPE (VA 0x00357174 ARM)
    .word 0x00d459, 0x00ac58  @ _ZN4gfl24Fade11FadeManager9RequestInENS0_4DISPENS0_9FADE_TYPEEj (VA 0x003573e4 ARM)
    .word 0x00d499, 0x00ac64  @ _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
    .word 0x00d4c2, 0x00ac70  @ _ZN4gfl24heap28GflHeapAllocMemoryBlockAlignEPNS0_11CtrHeapBaseEii (VA 0x00358160 ARM)
    .word 0x00d504, 0x00ac7c  @ _ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiNS0_8HeapTypeEbPKc (VA 0x00358174 ARM)
    .word 0x00d54e, 0x00ac88  @ _ZN4gfl24heap7Manager10DeleteHeapEPNS0_11CtrHeapBaseE (VA 0x00358200 ARM)
    .word 0x00d584, 0x00ac94  @ _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
    .word 0x00d5ad, 0x00aca0  @ _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
    .word 0x00d5cf, 0x00ace8  @ _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
    .word 0x00d5fe, 0x00acf4  @ _ZN5print7WordSetC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003c2390 ARM)
    .word 0x00d62d, 0x00ad00  @ _ZN5print7WordSetD1Ev (VA 0x003c23f4 ARM)
    .word 0x00d643, 0x00ad0c  @ _ZN5Sound12IsMEFinishedEj (VA 0x003aa7a0 ARM)
    .word 0x00d65d, 0x00ad18  @ _ZN5Sound12IsSEFinishedEji (VA 0x003aa80c ARM)
    .word 0x00d678, 0x00ad24  @ _ZN5Sound18StartBaseBGMFromMEEv (VA 0x003ada60 ARM)
    .word 0x00d698, 0x00ad30  @ _ZN5Sound6PlaySEEjjij (VA 0x003ae7a8 ARM)
    .word 0x00d6ae, 0x00ad3c  @ _ZN5Sound7StartMEEj (VA 0x003ae990 ARM)
    .word 0x00d6c2, 0x00ad48  @ _ZN6applib5frame7Manager3EndEv (VA 0x003edca0 ARM)
    .word 0x00d6e1, 0x00ad54  @ _ZN6applib5frame7Manager4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x003edd04 ARM)
    .word 0x00d719, 0x00ad60  @ _ZN6applib5frame7Manager4MainEv (VA 0x003edd58 ARM)
    .word 0x00d739, 0x00ad6c  @ _ZN6applib5frame7Manager8CallProcEPNS0_9CellSuperE (VA 0x003ee084 ARM)
    .word 0x00d76c, 0x00ad78  @ _ZN6applib5frame7ManagerC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003ee0c4 ARM)
    .word 0x00d7a2, 0x00ad84  @ _ZN6System6GflUse13GetPublicRandEv (VA 0x003e9f7c ARM)
    .word 0x00d7c5, 0x00ad90  @ _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .word 0x00d7fd, 0x00ad9c  @ _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
    .word 0x00d816, 0x00ada8  @ _ZN8Savedata14PokeFinderSave12GetHighValueEv (VA 0x0043b64c ARM)
    .word 0x00d843, 0x00adb4  @ _ZN8Savedata14PokeFinderSave13AddTotalValueEj (VA 0x0043b694 ARM)
    .word 0x00d871, 0x00adc0  @ _ZN8Savedata14PokeFinderSave13GetTotalValueEv (VA 0x0043b6c4 ARM)
    .word 0x00d89f, 0x00adcc  @ _ZN8Savedata14PokeFinderSave16GetCameraVersionEv (VA 0x0043b6cc ARM)
    .word 0x00d8d0, 0x00add8  @ _ZN8Savedata14PokeFinderSave16GetTutorialFlagsEv (VA 0x0043b6d4 ARM)
    .word 0x00d901, 0x00ade4  @ _ZN8Savedata14PokeFinderSave16SetCameraVersionEt (VA 0x0043b6dc ARM)
    .word 0x00d932, 0x00adf0  @ _ZN8Savedata14PokeFinderSave16SetTutorialFlagsEtb (VA 0x0043b6ec ARM)
    .word 0x00d964, 0x00adfc  @ _ZN8Savedata4Misc19SetTrainerPassStampENS_18TrainerPassStampIDE (VA 0x00441740 ARM)
    .word 0x00d9a4, 0x00ae08  @ _ZnajPN4gfl24heap11CtrHeapBaseE (VA 0x004b4968 ARM)
    .word 0x00d9c4, 0x00ae14  @ _ZnajPN4gfl24heap11CtrHeapBaseEi (VA 0x004b499c ARM)
    .word 0x00d9e5, 0x00ae20  @ _ZNK2nw3lyt4Pane11GetMaterialEv (VA 0x00485480 ARM)
    .word 0x00da05, 0x00ae2c  @ _ZNK3app2ui11UIResponder17IsButtonAnimationEv (VA 0x0048d354 ARM)
    .word 0x00da33, 0x00ae80  @ _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
    .word 0x00da54, 0x00ae8c  @ _ZNK3app2ui6UIView13GetLayoutWorkEj (VA 0x0048d384 ARM)
    .word 0x00da78, 0x00ae98  @ _ZNK3app2ui6UIView15GetToucHoldPaneEPKN4gfl22ui10TouchPanelEjPN2nw3lyt4PaneE (VA 0x0048d3ac ARM)
    .word 0x00dac5, 0x00aea4  @ _ZNK3app2ui6UIView9IsDrawingEv (VA 0x0048d444 ARM)
    .word 0x00dae4, 0x00aef8  @ _ZNK3app2ui6UIView9IsVisibleEv (VA 0x0048d460 ARM)
    .word 0x00db03, 0x00af4c  @ _ZNK3app4util19AppRenderingManager10CanDestroyEv (VA 0x0048e904 ARM)
    .word 0x00db34, 0x00af58  @ _ZNK3app4util19AppRenderingManager9IsCreatedEv (VA 0x0048e91c ARM)
    .word 0x00db63, 0x00af64  @ _ZNK4gfl22ui10TouchPanel14IsTouchReleaseEv (VA 0x00497fa0 ARM)
    .word 0x00db8e, 0x00af70  @ _ZNK4gfl22ui10TouchPanel14IsTouchTriggerEv (VA 0x00497fb0 ARM)
    .word 0x00dbb9, 0x00af7c  @ _ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE (VA 0x00498fd8 ARM)
    .word 0x00dbec, 0x00af88  @ _ZNK4gfl23lyt5LytWk12GetPartsPaneEj (VA 0x004995f4 ARM)
    .word 0x00dc10, 0x00af94  @ _ZNK4gfl23lyt5LytWk12GetPartsPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499a98 ARM)
    .word 0x00dc5a, 0x00afa0  @ _ZNK4gfl23lyt5LytWk14GetPicturePaneEj (VA 0x00499634 ARM)
    .word 0x00dc80, 0x00afac  @ _ZNK4gfl23lyt5LytWk14GetPicturePaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499d30 ARM)
    .word 0x00dccc, 0x00afb8  @ _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEj (VA 0x00499674 ARM)
    .word 0x00dcf2, 0x00afc4  @ _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499e3c ARM)
    .word 0x00dd3e, 0x00afd0  @ _ZNK4gfl23lyt5LytWk15GetBoundingPaneEj (VA 0x004996b0 ARM)
    .word 0x00dd65, 0x00afdc  @ _ZNK4gfl23lyt5LytWk15GetBoundingPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499f48 ARM)
    .word 0x00ddb2, 0x00afe8  @ _ZNK4gfl23lyt5LytWk7GetPaneEj (VA 0x004996f0 ARM)
    .word 0x00ddd0, 0x00aff4  @ _ZNK4gfl23lyt5LytWk7GetPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x0049a14c ARM)
    .word 0x00de14, 0x00b000  @ _ZNK7GameSys11GameManager18GetUiDeviceManagerEv (VA 0x00104a40 ARM)
    .word 0x00de44, 0x00b00c  @ _ZNK7GameSys11GameManager19GetAsyncFileManagerEv (VA 0x004a3220 ARM)
    .word 0x00de75, 0x00b018  @ _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
    .word 0x00de95, 0x00b024  @ _ZTIN3app2ui6UIViewE (VA 0x005f68a8)
    .word 0x00deaa, 0x00b078  @ _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .word 0x00dec2, 0x00b084  @ _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .word 0x00dee8, 0x00b0f0  @ _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .word 0x00df11, 0x00b0fc  @ _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .word 0x00df3b, 0x00b15c  @ _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
    .word 0x00df7f, 0x00b1d4  @ _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
    .word 0x00dfd2, 0x00b24c  @ _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
    .word 0x00e02e, 0x00b2c4  @ nngxGetPhysicalAddr (VA 0x0027882c ARM)

@ File offset 0xb8b0.
named_imports_end:
anonymous_imports:
    .word 0x624ec0, 0x00acac  @ FieldRo anonymous export (segment 0+0x624ec)
    .word 0x05bf40, 0x00acb8  @ FieldRo anonymous export (segment 0+0x5bf4)
    .word 0x05c5c0, 0x00acc4  @ FieldRo anonymous export (segment 0+0x5c5c)
    .word 0x05d600, 0x00acd0  @ FieldRo anonymous export (segment 0+0x5d60)
    .word 0x05e6c0, 0x00acdc  @ FieldRo anonymous export (segment 0+0x5e6c)

@ File offset 0xb8d8.
anonymous_imports_end:
import_strings:
    .asciz "FieldRo"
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
    .asciz "_ZN2nw3lyt6TexMap3SetEPKNS0_11TextureInfoE"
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
    .asciz "_ZN3app2ui6UIView13DoInputActionEv"
    .asciz "_ZN3app2ui6UIView19RemoveFromSuperViewEv"
    .asciz "_ZN3app2ui6UIView20CreateGraphicsSystemEPNS_4util4HeapEb"
    .asciz "_ZN3app2ui6UIView20DeleteGraphicsSystemEv"
    .asciz "_ZN3app2ui6UIView20SetTextboxPaneNumberEPN2nw3lyt7TextBoxEjjjjN5print14NumberDispTypeENS6_14NumberCodeTypeE"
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
    .asciz "_ZN3app4tool10MenuWindow11SetListenerEPNS0_18MenuWindowListenerE"
    .asciz "_ZN3app4tool10MenuWindow12IsModuleFreeEv"
    .asciz "_ZN3app4tool10MenuWindow14StartYesNoMenuEj"
    .asciz "_ZN3app4tool10MenuWindow7AddItemEPN4gfl23str7MsgDataEjbbj"
    .asciz "_ZN3app4tool10MenuWindow7EndMenuEb"
    .asciz "_ZN3app4tool10MenuWindow8IsCreateEv"
    .asciz "_ZN3app4tool10MenuWindowC1EPNS_4util4HeapEPNS2_19AppRenderingManagerEPvNS2_7G2DUtil18SETUP_DISPLAY_TYPEE"
    .asciz "_ZN3app4tool12PaneListView11GetPaneListEv"
    .asciz "_ZN3app4tool12PaneListView11SetListenerEPNS1_8ListenerE"
    .asciz "_ZN3app4tool12PaneListView14CreatePaneListEPKNS0_8PaneList11SETUP_PARAME"
    .asciz "_ZN3app4tool12PaneListView14DeletePaneListEv"
    .asciz "_ZN3app4tool12PaneListView15CreateScrollBarEPKNS_4util9ScrollBar11SETUP_PARAME"
    .asciz "_ZN3app4tool12PaneListView15DeleteScrollBarEv"
    .asciz "_ZN3app4tool12PaneListViewC1EPNS_4util4HeapEb"
    .asciz "_ZN3app4tool13ButtonManager14ANIMATION_NULLE"
    .asciz "_ZN3app4tool13ButtonManager16SetButtonBindKeyEjjNS1_11BindKeyModeE"
    .asciz "_ZN3app4tool13ButtonManager16SetButtonPassiveEjb"
    .asciz "_ZN3app4tool13ButtonManager16StartSelectedActEj"
    .asciz "_ZN3app4tool13ButtonManager17SetButtonSelectSEEjj"
    .asciz "_ZN3app4tool13ButtonManager20SetButtonInputEnableEjb"
    .asciz "_ZN3app4tool8PaneList17SetCrossKeyEnableEb"
    .asciz "_ZN3app4tool8PaneList5SetSEEjjj"
    .asciz "_ZN3app4tool8PaneList9SetConfigENS1_12PageSkipModeEaaaa"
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
    .asciz "_ZN3app4util7G2DUtil10IsAnimeEndEjj"
    .asciz "_ZN3app4util7G2DUtil10SetMessageEPKN4gfl23str6StrBufE"
    .asciz "_ZN3app4util7G2DUtil10StartAnimeEjjbb"
    .asciz "_ZN3app4util7G2DUtil12PrintMessageEv"
    .asciz "_ZN3app4util7G2DUtil13GetAnimeFrameEjj"
    .asciz "_ZN3app4util7G2DUtil13GetTempStrBufEj"
    .asciz "_ZN3app4util7G2DUtil13SetAnimeFrameEjjf"
    .asciz "_ZN3app4util7G2DUtil14SetPaneVisibleEPN2nw3lyt4PaneEb"
    .asciz "_ZN3app4util7G2DUtil15CreateMsgCursorEPNS0_4HeapEPN2nw3lyt4PaneE"
    .asciz "_ZN3app4util7G2DUtil15GetLayoutSystemEv"
    .asciz "_ZN3app4util7G2DUtil17GetAppLytAccessorEv"
    .asciz "_ZN3app4util7G2DUtil18GetLayoutWorkSetupEN4gfl23lyt11DisplayTypeE"
    .asciz "_ZN3app4util7G2DUtil19CreateMessageWindowEPKN4gfl22ui13DeviceManagerEjPN2nw3lyt7TextBoxESA_PNS0_4HeapEb"
    .asciz "_ZN3app4util7G2DUtil19DeleteMessageWindowEv"
    .asciz "_ZN3app4util7G2DUtil19GetLayoutResourceIDEj"
    .asciz "_ZN3app4util7G2DUtil20SetMessageFinishModeEN4gfl23str6StrWin10FinishTypeEh"
    .asciz "_ZN3app4util7G2DUtil23SetMsgCursorUserVisibleEbb"
    .asciz "_ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj"
    .asciz "_ZN3app4util7G2DUtil9GetStringEPN4gfl23str6StrBufEj"
    .asciz "_ZN3app4util7G2DUtil9StopAnimeEjjb"
    .asciz "_ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl23lyt13LytMultiResIDD1Ev"
    .asciz "_ZN4gfl23str7MsgDataC1EPKvPNS_4heap11CtrHeapBaseE"
    .asciz "_ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24base17SingletonAccessorINS_4Fade11FadeManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24Fade11FadeManager17RequestDefaultOutENS0_4DISPE"
    .asciz "_ZN4gfl24Fade11FadeManager5IsEndENS0_4DISPE"
    .asciz "_ZN4gfl24Fade11FadeManager9RequestInENS0_4DISPENS0_9FADE_TYPEEj"
    .asciz "_ZN4gfl24heap22GflHeapFreeMemoryBlockEPv"
    .asciz "_ZN4gfl24heap28GflHeapAllocMemoryBlockAlignEPNS0_11CtrHeapBaseEii"
    .asciz "_ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiNS0_8HeapTypeEbPKc"
    .asciz "_ZN4gfl24heap7Manager10DeleteHeapEPNS0_11CtrHeapBaseE"
    .asciz "_ZN4gfl24heap7Manager15GetHeapByHeapIdEi"
    .asciz "_ZN4gfl25debug9GFLassertEPKcjiS2_"
    .asciz "_ZN5print15GetMessageArcIdEN6System9MSGLANGIDE"
    .asciz "_ZN5print7WordSetC1EPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN5print7WordSetD1Ev"
    .asciz "_ZN5Sound12IsMEFinishedEj"
    .asciz "_ZN5Sound12IsSEFinishedEji"
    .asciz "_ZN5Sound18StartBaseBGMFromMEEv"
    .asciz "_ZN5Sound6PlaySEEjjij"
    .asciz "_ZN5Sound7StartMEEj"
    .asciz "_ZN6applib5frame7Manager3EndEv"
    .asciz "_ZN6applib5frame7Manager4DrawEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN6applib5frame7Manager4MainEv"
    .asciz "_ZN6applib5frame7Manager8CallProcEPNS0_9CellSuperE"
    .asciz "_ZN6applib5frame7ManagerC1EPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN6System6GflUse13GetPublicRandEv"
    .asciz "_ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE"
    .asciz "_ZN7GameSys8GameProcC1Ev"
    .asciz "_ZN8Savedata14PokeFinderSave12GetHighValueEv"
    .asciz "_ZN8Savedata14PokeFinderSave13AddTotalValueEj"
    .asciz "_ZN8Savedata14PokeFinderSave13GetTotalValueEv"
    .asciz "_ZN8Savedata14PokeFinderSave16GetCameraVersionEv"
    .asciz "_ZN8Savedata14PokeFinderSave16GetTutorialFlagsEv"
    .asciz "_ZN8Savedata14PokeFinderSave16SetCameraVersionEt"
    .asciz "_ZN8Savedata14PokeFinderSave16SetTutorialFlagsEtb"
    .asciz "_ZN8Savedata4Misc19SetTrainerPassStampENS_18TrainerPassStampIDE"
    .asciz "_ZnajPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZnajPN4gfl24heap11CtrHeapBaseEi"
    .asciz "_ZNK2nw3lyt4Pane11GetMaterialEv"
    .asciz "_ZNK3app2ui11UIResponder17IsButtonAnimationEv"
    .asciz "_ZNK3app2ui6UIView10GetG2DUtilEv"
    .asciz "_ZNK3app2ui6UIView13GetLayoutWorkEj"
    .asciz "_ZNK3app2ui6UIView15GetToucHoldPaneEPKN4gfl22ui10TouchPanelEjPN2nw3lyt4PaneE"
    .asciz "_ZNK3app2ui6UIView9IsDrawingEv"
    .asciz "_ZNK3app2ui6UIView9IsVisibleEv"
    .asciz "_ZNK3app4util19AppRenderingManager10CanDestroyEv"
    .asciz "_ZNK3app4util19AppRenderingManager9IsCreatedEv"
    .asciz "_ZNK4gfl22ui10TouchPanel14IsTouchReleaseEv"
    .asciz "_ZNK4gfl22ui10TouchPanel14IsTouchTriggerEv"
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
    .asciz "_ZnwjPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZTIN3app2ui6UIViewE"
    .asciz "_ZTIN7GameSys8GameProcE"
    .asciz "_ZTVN10__cxxabiv117__class_type_infoE"
    .asciz "_ZTVN10__cxxabiv120__si_class_type_infoE"
    .asciz "_ZTVN10__cxxabiv121__vmi_class_type_infoE"
    .asciz "_ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash"
    .asciz "nngxGetPhysicalAddr"

@ File offset 0xe042.
import_strings_end:
    .byte 0x00, 0x00

@ File offset 0xe044.
internal_patches:
    cro_patch ((.Lloc_000d7c - text_start) << 4), 2, 1, 0, 0, 0x158
    cro_patch ((.Lloc_0016d0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0019e0 - text_start) << 4), 2, 1, 0, 0, 0x2d8
    cro_patch ((.Lloc_001f30 - text_start) << 4), 2, 1, 0, 0, 0x3d8
    cro_patch ((.Lloc_001f3c - text_start) << 4), 2, 1, 0, 0, 0x2d8
    cro_patch ((.Lloc_004340 - text_start) << 4), 2, 1, 0, 0, 0x2dc
    cro_patch ((.Lloc_00267c - text_start) << 4), 2, 1, 0, 0, 0x4bc
    cro_patch ((.Lloc_002bdc - text_start) << 4), 2, 1, 0, 0, 0x3e8
    cro_patch ((.Lloc_002e90 - text_start) << 4), 2, 1, 0, 0, 0x438
    cro_patch ((.Lloc_002e94 - text_start) << 4), 2, 1, 0, 0, 0x3e8
    cro_patch ((.Lloc_003040 - text_start) << 4), 2, 1, 0, 0, 0x408
    cro_patch ((.Lloc_004934 - text_start) << 4), 2, 1, 0, 0, 0x420
    cro_patch ((.Lloc_0034ec - text_start) << 4), 2, 1, 0, 0, 0x20
    cro_patch ((.Lloc_0034f0 - text_start) << 4), 2, 1, 0, 0, 0x48
    cro_patch ((.Lloc_0036e0 - text_start) << 4), 2, 1, 0, 0, 0x20
    cro_patch ((.Lloc_004d34 - text_start) << 4), 2, 1, 0, 0, 0x20
    cro_patch ((.Lloc_00391c - text_start) << 4), 2, 1, 0, 0, 0x4ec
    cro_patch ((.Lloc_004074 - text_start) << 4), 2, 1, 0, 0, 0x4ec
    cro_patch ((.Lloc_004bb4 - text_start) << 4), 2, 1, 0, 0, 0x4dc
    cro_patch ((.Lloc_004bb8 - text_start) << 4), 2, 1, 0, 0, 0x4e4
    cro_patch ((.Lloc_004684 - text_start) << 4), 2, 1, 0, 0, 0x11c
    cro_patch ((.Lloc_005f20 - text_start) << 4), 2, 1, 0, 0, 0xc0
    cro_patch ((.Lloc_005630 - text_start) << 4), 2, 1, 0, 0, 0x168
    cro_patch ((.Lloc_00563c - text_start) << 4), 2, 1, 0, 0, 0x1a0
    cro_patch ((.Lloc_0058f8 - text_start) << 4), 2, 1, 0, 0, 0x1d0
    cro_patch ((.Lloc_0058fc - text_start) << 4), 2, 1, 0, 0, 0x168
    cro_patch ((.Lloc_003918 - text_start) << 4), 2, 2, 0, 0, 0x2c
    cro_patch ((.Lloc_004070 - text_start) << 4), 2, 2, 0, 0, 0x2c
    cro_patch ((.Lloc_004bb0 - text_start) << 4), 2, 2, 0, 0, 0x2c
    cro_patch ((.Lloc_00761c - text_start) << 4), 2, 2, 0, 0, 0x28
    cro_patch ((.Lloc_006e6c - text_start) << 4), 2, 2, 0, 0, 0x18
    cro_patch ((.Lloc_00709c - text_start) << 4), 2, 2, 0, 0, 0x10
    cro_patch ((.Lloc_00735c - text_start) << 4), 2, 2, 0, 0, 0x0
    cro_patch ((.Lloc_0078dc - text_start) << 4), 2, 2, 0, 0, 0x1c
    cro_patch ((.Lloc_007b9c - text_start) << 4), 2, 2, 0, 0, 0x24
    cro_patch ((.Lloc_007e5c - text_start) << 4), 2, 2, 0, 0, 0xc
    cro_patch ((.Lloc_00811c - text_start) << 4), 2, 2, 0, 0, 0x20
    cro_patch ((.Lloc_0083dc - text_start) << 4), 2, 2, 0, 0, 0x4
    cro_patch ((.Lloc_00869c - text_start) << 4), 2, 2, 0, 0, 0x14
    cro_patch ((.Lloc_00895c - text_start) << 4), 2, 2, 0, 0, 0x8
    cro_patch ((control_state_ptr - text_start) << 4), 2, 2, 0, 0, 0x98
    cro_patch ((.Lloc_008ab4 - text_start) << 4), 2, 0, 0, 0, 0x6cd8
    cro_patch ((.Lloc_008aac - text_start) << 4), 2, 0, 0, 0, 0x6cf0
    cro_patch ((control_end - text_start) << 4), 2, 0, 0, 0, 0x6fb0
    cro_patch ((.Lloc_008ac4 - text_start) << 4), 2, 0, 0, 0, 0x7270
    cro_patch ((.Lloc_008ab8 - text_start) << 4), 2, 0, 0, 0, 0x7530
    cro_patch ((.Lloc_008ac0 - text_start) << 4), 2, 0, 0, 0, 0x77f0
    cro_patch ((.Lloc_008aa8 - text_start) << 4), 2, 0, 0, 0, 0x7ab0
    cro_patch ((.Lloc_008abc - text_start) << 4), 2, 0, 0, 0, 0x7d70
    cro_patch ((.Lloc_008aa0 - text_start) << 4), 2, 0, 0, 0, 0x8030
    cro_patch ((.Lloc_008ab0 - text_start) << 4), 2, 0, 0, 0, 0x82f0
    cro_patch ((.Lloc_008aa4 - text_start) << 4), 2, 0, 0, 0, 0x85b0
    cro_patch ((.Lloc_0007f0 - text_start) << 4), 2, 0, 0, 0, 0x684
    cro_patch ((.Lloc_0007f4 - text_start) << 4), 2, 0, 0, 0, 0x690
    cro_patch ((.Lloc_0007f8 - text_start) << 4), 2, 0, 0, 0, 0x6a4
    cro_patch ((.Lloc_0007fc - text_start) << 4), 2, 0, 0, 0, 0x6c0
    cro_patch ((.Lloc_000800 - text_start) << 4), 2, 0, 0, 0, 0x6f4
    cro_patch ((.Lloc_00096c - text_start) << 4), 2, 0, 0, 0, 0x800
    cro_patch ((.Lloc_000970 - text_start) << 4), 2, 0, 0, 0, 0x82c
    cro_patch ((.Lloc_000974 - text_start) << 4), 2, 0, 0, 0, 0x87c
    cro_patch ((.Lloc_000978 - text_start) << 4), 2, 0, 0, 0, 0x8b8
    cro_patch ((.Lloc_00097c - text_start) << 4), 2, 0, 0, 0, 0x8d0
    cro_patch ((.Lloc_000aa0 - text_start) << 4), 2, 0, 0, 0, 0x938
    cro_patch ((.Lloc_000aa4 - text_start) << 4), 2, 0, 0, 0, 0x954
    cro_patch ((.Lloc_000aa8 - text_start) << 4), 2, 0, 0, 0, 0x99c
    cro_patch ((.Lloc_000aac - text_start) << 4), 2, 0, 0, 0, 0x9c4
    cro_patch ((.Lloc_000ab0 - text_start) << 4), 2, 0, 0, 0, 0x9d8
    cro_patch ((.Lloc_000ab4 - text_start) << 4), 2, 0, 0, 0, 0xa5c
    cro_patch ((.Lloc_000c80 - text_start) << 4), 2, 0, 0, 0, 0xb14
    cro_patch ((.Lloc_000c84 - text_start) << 4), 2, 0, 0, 0, 0xb2c
    cro_patch ((.Lloc_000c88 - text_start) << 4), 2, 0, 0, 0, 0xb80
    cro_patch ((.Lloc_000c8c - text_start) << 4), 2, 0, 0, 0, 0xbb0
    cro_patch ((.Lloc_000c90 - text_start) << 4), 2, 0, 0, 0, 0xbf0
    cro_patch ((.Lloc_001b64 - text_start) << 4), 2, 0, 0, 0, 0x1a08
    cro_patch ((.Lloc_001b68 - text_start) << 4), 2, 0, 0, 0, 0x1a14
    cro_patch ((.Lloc_001b6c - text_start) << 4), 2, 0, 0, 0, 0x1a0c
    cro_patch ((.Lloc_001b70 - text_start) << 4), 2, 0, 0, 0, 0x1a0c
    cro_patch ((.Lloc_001b74 - text_start) << 4), 2, 0, 0, 0, 0x1a0c
    cro_patch ((.Lloc_001b78 - text_start) << 4), 2, 0, 0, 0, 0x1a30
    cro_patch ((.Lloc_001b7c - text_start) << 4), 2, 0, 0, 0, 0x1aa0
    cro_patch ((.Lloc_001b80 - text_start) << 4), 2, 0, 0, 0, 0x1afc
    cro_patch ((.Lloc_001b84 - text_start) << 4), 2, 0, 0, 0, 0x1ce8
    cro_patch ((.Lloc_002188 - text_start) << 4), 2, 0, 0, 0, 0x2070
    cro_patch ((.Lloc_00218c - text_start) << 4), 2, 0, 0, 0, 0x208c
    cro_patch ((.Lloc_002190 - text_start) << 4), 2, 0, 0, 0, 0x210c
    cro_patch ((.Lloc_002194 - text_start) << 4), 2, 0, 0, 0, 0x210c
    cro_patch ((.Lloc_002198 - text_start) << 4), 2, 0, 0, 0, 0x210c
    cro_patch ((.Lloc_00219c - text_start) << 4), 2, 0, 0, 0, 0x210c
    cro_patch ((.Lloc_0021a0 - text_start) << 4), 2, 0, 0, 0, 0x2160
    cro_patch ((.Lloc_0021a4 - text_start) << 4), 2, 0, 0, 0, 0x2180
    cro_patch ((.Lloc_0021a8 - text_start) << 4), 2, 0, 0, 0, 0x2180
    cro_patch ((.Lloc_0021ac - text_start) << 4), 2, 0, 0, 0, 0x2180
    cro_patch ((.Lloc_0021b0 - text_start) << 4), 2, 0, 0, 0, 0x2180
    cro_patch ((.Lloc_0021b4 - text_start) << 4), 2, 0, 0, 0, 0x2198
    cro_patch ((.Lloc_0021b8 - text_start) << 4), 2, 0, 0, 0, 0x22c0
    cro_patch ((.Lloc_0021bc - text_start) << 4), 2, 0, 0, 0, 0x22c0
    cro_patch ((.Lloc_0021c0 - text_start) << 4), 2, 0, 0, 0, 0x22c0
    cro_patch ((.Lloc_0021c4 - text_start) << 4), 2, 0, 0, 0, 0x22c0
    cro_patch ((.Lloc_0021c8 - text_start) << 4), 2, 0, 0, 0, 0x2278
    cro_patch ((.Lloc_0021cc - text_start) << 4), 2, 0, 0, 0, 0x2278
    cro_patch ((.Lloc_0021d0 - text_start) << 4), 2, 0, 0, 0, 0x2278
    cro_patch ((.Lloc_0021d4 - text_start) << 4), 2, 0, 0, 0, 0x2278
    cro_patch ((.Lloc_0021d8 - text_start) << 4), 2, 0, 0, 0, 0x22c0
    cro_patch ((.Lloc_0021dc - text_start) << 4), 2, 0, 0, 0, 0x22c0
    cro_patch ((.Lloc_0021e0 - text_start) << 4), 2, 0, 0, 0, 0x22c0
    cro_patch ((.Lloc_0021e4 - text_start) << 4), 2, 0, 0, 0, 0x22c0
    cro_patch ((.Lloc_0021e8 - text_start) << 4), 2, 0, 0, 0, 0x22c0
    cro_patch ((.Lloc_0021ec - text_start) << 4), 2, 0, 0, 0, 0x22c0
    cro_patch ((.Lloc_003068 - text_start) << 4), 2, 0, 0, 0, 0x2f40
    cro_patch ((.Lloc_00306c - text_start) << 4), 2, 0, 0, 0, 0x2f04
    cro_patch ((.Lloc_003070 - text_start) << 4), 2, 0, 0, 0, 0x2f40
    cro_patch ((.Lloc_003074 - text_start) << 4), 2, 0, 0, 0, 0x2f44
    cro_patch ((.Lloc_003078 - text_start) << 4), 2, 0, 0, 0, 0x2f58
    cro_patch ((.Lloc_00307c - text_start) << 4), 2, 0, 0, 0, 0x2f78
    cro_patch ((.Lloc_003080 - text_start) << 4), 2, 0, 0, 0, 0x3050
    cro_patch ((.Lloc_005ab8 - text_start) << 4), 2, 0, 0, 0, 0x5934
    cro_patch ((.Lloc_005abc - text_start) << 4), 2, 0, 0, 0, 0x5958
    cro_patch ((.Lloc_005ac0 - text_start) << 4), 2, 0, 0, 0, 0x59b4
    cro_patch ((.Lloc_005ac4 - text_start) << 4), 2, 0, 0, 0, 0x5a04
    cro_patch ((.Lloc_005ac8 - text_start) << 4), 2, 0, 0, 0, 0x5a60
    cro_patch ((.Lloc_005acc - text_start) << 4), 2, 0, 0, 0, 0x5a70
    cro_patch ((.Lloc_005ad0 - text_start) << 4), 2, 0, 0, 0, 0x5a8c
    cro_patch ((.Lloc_005ad4 - text_start) << 4), 2, 0, 0, 0, 0x5aac
    cro_patch ((control_jump_table - text_start) << 4), 2, 0, 0, 0, 0x8898
    cro_patch 0x00088880, 2, 0, 0, 0, 0x88a0
    cro_patch 0x000888c0, 2, 0, 0, 0, 0x88a8
    cro_patch 0x00088900, 2, 0, 0, 0, 0x88b4
    cro_patch 0x00088940, 2, 0, 0, 0, 0x88c4
    cro_patch 0x00009241, 2, 0, 0, 0, 0x770
    cro_patch 0x00009341, 2, 0, 0, 0, 0xa74
    cro_patch 0x000094c1, 2, 0, 0, 0, 0xa94
    cro_patch 0x000093c1, 2, 0, 0, 0, 0xc00
    cro_patch 0x00009441, 2, 0, 0, 0, 0xc14
    cro_patch 0x00009381, 2, 0, 0, 0, 0xc40
    cro_patch 0x00009401, 2, 0, 0, 0, 0xc4c
    cro_patch 0x000092c1, 2, 0, 0, 0, 0xcbc
    cro_patch 0x00009281, 2, 0, 0, 0, 0xf24
    cro_patch 0x00009201, 2, 0, 0, 0, 0xf38
    cro_patch 0x00009481, 2, 0, 0, 0, 0x1378
    cro_patch 0x000091c1, 2, 0, 0, 0, 0x1420
    cro_patch 0x00009181, 2, 0, 0, 0, 0x1424
    cro_patch 0x00009b41, 2, 0, 0, 0, 0x1594
    cro_patch 0x00009b01, 2, 0, 0, 0, 0x15cc
    cro_patch 0x00009941, 2, 0, 0, 0, 0x1610
    cro_patch 0x00009901, 2, 0, 0, 0, 0x1620
    cro_patch 0x0000a101, 2, 0, 0, 0, 0x1ed0
    cro_patch 0x0000a0c1, 2, 0, 0, 0, 0x1878
    cro_patch 0x0000a2c1, 2, 0, 0, 0, 0x1fe8
    cro_patch 0x00009f01, 2, 0, 0, 0, 0x239c
    cro_patch 0x00009ec1, 2, 0, 0, 0, 0x23ac
    cro_patch 0x0000aa41, 2, 0, 0, 0, 0x2560
    cro_patch 0x0000aa01, 2, 0, 0, 0, 0x25fc
    cro_patch 0x0000a841, 2, 0, 0, 0, 0x26e0
    cro_patch 0x0000a801, 2, 0, 0, 0, 0x26f0
    cro_patch 0x0000b481, 2, 0, 0, 0, 0x26f4
    cro_patch 0x0000b441, 2, 0, 0, 0, 0x2750
    cro_patch 0x0000b4c1, 2, 0, 0, 0, 0x2a60
    cro_patch 0x0000b401, 2, 0, 0, 0, 0x2abc
    cro_patch 0x0000b241, 2, 0, 0, 0, 0x2dbc
    cro_patch 0x0000b201, 2, 0, 0, 0, 0x2ec4
    cro_patch 0x0000b041, 2, 0, 0, 0, 0x3124
    cro_patch 0x0000b001, 2, 0, 0, 0, 0x3134
    cro_patch 0x0000a601, 2, 0, 0, 0, 0x3138
    cro_patch 0x0000b881, 2, 0, 0, 0, 0x313c
    cro_patch 0x0000bec1, 2, 0, 0, 0, 0x4a60
    cro_patch 0x0000bf41, 2, 0, 0, 0, 0x4a8c
    cro_patch 0x0000bf81, 2, 0, 0, 0, 0x4a90
    cro_patch 0x0000bf01, 2, 0, 0, 0, 0x4aac
    cro_patch 0x0000bfc1, 2, 0, 0, 0, 0x4ab0
    cro_patch 0x0000c001, 2, 0, 0, 0, 0x4bbc
    cro_patch 0x0000bd01, 2, 0, 0, 0, 0x4c4c
    cro_patch 0x0000bcc1, 2, 0, 0, 0, 0x4d38
    cro_patch 0x0000bb01, 2, 0, 0, 0, 0x4e38
    cro_patch 0x0000bac1, 2, 0, 0, 0, 0x4e48
    cro_patch 0x0000cb81, 2, 0, 0, 0, 0x4e4c
    cro_patch 0x0000cb01, 2, 0, 0, 0, 0x5018
    cro_patch 0x0000cb41, 2, 0, 0, 0, 0x54c0
    cro_patch 0x0000cc01, 2, 0, 0, 0, 0x5578
    cro_patch 0x0000cac1, 2, 0, 0, 0, 0x55cc
    cro_patch 0x0000c901, 2, 0, 0, 0, 0x5838
    cro_patch 0x0000c8c1, 2, 0, 0, 0, 0x591c
    cro_patch 0x0000cbc1, 2, 0, 0, 0, 0x5ab4
    cro_patch 0x0000c701, 2, 0, 0, 0, 0x5c04
    cro_patch 0x0000c6c1, 2, 0, 0, 0, 0x5c14
    cro_patch 0x0000d601, 2, 0, 0, 0, 0x5c18
    cro_patch 0x0000d641, 2, 0, 0, 0, 0x5da4
    cro_patch 0x0000d441, 2, 0, 0, 0, 0x5e20
    cro_patch 0x0000d401, 2, 0, 0, 0, 0x5eb4
    cro_patch 0x0000d241, 2, 0, 0, 0, 0x5fe8
    cro_patch 0x0000d201, 2, 0, 0, 0, 0x5ff8
    cro_patch 0x0000da41, 2, 0, 0, 0, 0x6118
    cro_patch 0x0000da81, 2, 0, 0, 0, 0x6134
    cro_patch 0x0000d941, 2, 0, 0, 0, 0x6144
    cro_patch 0x0000db01, 2, 0, 0, 0, 0x6158
    cro_patch 0x0000db41, 2, 0, 0, 0, 0x6160
    cro_patch 0x0000dac1, 2, 0, 0, 0, 0x6210
    cro_patch 0x0000da01, 2, 0, 0, 0, 0x6248
    cro_patch 0x0000d9c1, 2, 0, 0, 0, 0x645c
    cro_patch 0x0000d981, 2, 0, 0, 0, 0x6498
    cro_patch 0x0000a501, 2, 0, 0, 0, 0x64cc
    cro_patch 0x0000ae01, 2, 0, 0, 0, 0x64cc
    cro_patch 0x0000c241, 2, 0, 0, 0, 0x64cc
    cro_patch 0x0000a381, 2, 0, 0, 0, 0x64d4
    cro_patch 0x0000ac81, 2, 0, 0, 0, 0x64d4
    cro_patch 0x0000b581, 2, 0, 0, 0, 0x64d4
    cro_patch 0x0000c0c1, 2, 0, 0, 0, 0x64d4
    cro_patch 0x0000a401, 2, 0, 0, 0, 0x64dc
    cro_patch 0x0000ad01, 2, 0, 0, 0, 0x64dc
    cro_patch 0x0000d781, 2, 0, 0, 0, 0x64dc
    cro_patch 0x0000a3c1, 2, 0, 0, 0, 0x64e4
    cro_patch 0x0000acc1, 2, 0, 0, 0, 0x64e4
    cro_patch 0x0000b5c1, 2, 0, 0, 0, 0x64e4
    cro_patch 0x0000c101, 2, 0, 0, 0, 0x64e4
    cro_patch 0x0000cd01, 2, 0, 0, 0, 0x64e4
    cro_patch 0x0000d741, 2, 0, 0, 0, 0x64e4
    cro_patch 0x0000a441, 2, 0, 0, 0, 0x64ec
    cro_patch 0x0000ad41, 2, 0, 0, 0, 0x64ec
    cro_patch 0x0000b641, 2, 0, 0, 0, 0x64ec
    cro_patch 0x0000c181, 2, 0, 0, 0, 0x64ec
    cro_patch 0x0000cd81, 2, 0, 0, 0, 0x64ec
    cro_patch 0x0000d7c1, 2, 0, 0, 0, 0x64ec
    cro_patch 0x0000a4c1, 2, 0, 0, 0, 0x64f4
    cro_patch 0x0000adc1, 2, 0, 0, 0, 0x64f4
    cro_patch 0x0000b6c1, 2, 0, 0, 0, 0x64f4
    cro_patch 0x0000c201, 2, 0, 0, 0, 0x64f4
    cro_patch 0x0000ce01, 2, 0, 0, 0, 0x64f4
    cro_patch 0x0000d841, 2, 0, 0, 0, 0x64f4
    cro_patch 0x0000a481, 2, 0, 0, 0, 0x64f8
    cro_patch 0x0000ad81, 2, 0, 0, 0, 0x64f8
    cro_patch 0x0000b681, 2, 0, 0, 0, 0x64f8
    cro_patch 0x0000c1c1, 2, 0, 0, 0, 0x64f8
    cro_patch 0x0000cdc1, 2, 0, 0, 0, 0x64f8
    cro_patch 0x0000d801, 2, 0, 0, 0, 0x64f8
    cro_patch 0x00009a01, 2, 0, 0, 0, 0x64fc
    cro_patch 0x00009fc1, 2, 0, 0, 0, 0x64fc
    cro_patch 0x0000a901, 2, 0, 0, 0, 0x64fc
    cro_patch 0x0000b101, 2, 0, 0, 0, 0x64fc
    cro_patch 0x0000bbc1, 2, 0, 0, 0, 0x64fc
    cro_patch 0x0000c7c1, 2, 0, 0, 0, 0x64fc
    cro_patch 0x0000d301, 2, 0, 0, 0, 0x64fc
    cro_patch 0x00009a81, 2, 0, 0, 0, 0x6500
    cro_patch 0x0000a041, 2, 0, 0, 0, 0x6500
    cro_patch 0x0000a981, 2, 0, 0, 0, 0x6500
    cro_patch 0x0000b181, 2, 0, 0, 0, 0x6500
    cro_patch 0x0000bc41, 2, 0, 0, 0, 0x6500
    cro_patch 0x0000c841, 2, 0, 0, 0, 0x6500
    cro_patch 0x0000d381, 2, 0, 0, 0, 0x6500
    cro_patch 0x00009a41, 2, 0, 0, 0, 0x6504
    cro_patch 0x0000a001, 2, 0, 0, 0, 0x6504
    cro_patch 0x0000a941, 2, 0, 0, 0, 0x6504
    cro_patch 0x0000b141, 2, 0, 0, 0, 0x6504
    cro_patch 0x0000bc01, 2, 0, 0, 0, 0x6504
    cro_patch 0x0000c801, 2, 0, 0, 0, 0x6504
    cro_patch 0x0000d341, 2, 0, 0, 0, 0x6504
    cro_patch 0x00009c41, 2, 0, 0, 0, 0x6508
    cro_patch 0x0000a201, 2, 0, 0, 0, 0x6508
    cro_patch 0x0000ab41, 2, 0, 0, 0, 0x6508
    cro_patch 0x0000b341, 2, 0, 0, 0, 0x6508
    cro_patch 0x0000be01, 2, 0, 0, 0, 0x6508
    cro_patch 0x0000ca01, 2, 0, 0, 0, 0x6508
    cro_patch 0x0000d541, 2, 0, 0, 0, 0x6508
    cro_patch 0x00009ac1, 2, 0, 0, 0, 0x650c
    cro_patch 0x0000a081, 2, 0, 0, 0, 0x650c
    cro_patch 0x0000a9c1, 2, 0, 0, 0, 0x650c
    cro_patch 0x0000b1c1, 2, 0, 0, 0, 0x650c
    cro_patch 0x0000bc81, 2, 0, 0, 0, 0x650c
    cro_patch 0x0000c881, 2, 0, 0, 0, 0x650c
    cro_patch 0x0000d3c1, 2, 0, 0, 0, 0x650c
    cro_patch 0x0000c4c1, 2, 0, 0, 0, 0x6510
    cro_patch 0x00009841, 2, 0, 0, 0, 0x6514
    cro_patch 0x00009e01, 2, 0, 0, 0, 0x6514
    cro_patch 0x0000a741, 2, 0, 0, 0, 0x6514
    cro_patch 0x0000af41, 2, 0, 0, 0, 0x6514
    cro_patch 0x0000ba01, 2, 0, 0, 0, 0x6514
    cro_patch 0x0000c601, 2, 0, 0, 0, 0x6514
    cro_patch 0x0000d141, 2, 0, 0, 0, 0x6514
    cro_patch ((.Lloc_006594 - text_start) << 4), 2, 0, 0, 0, 0x6518
    cro_patch 0x0000e001, 2, 0, 0, 0, 0x6548
    cro_patch 0x0000e041, 2, 0, 0, 0, 0x654c
    cro_patch 0x0000df41, 2, 0, 0, 0, 0x6550
    cro_patch 0x0000df01, 2, 0, 0, 0, 0x6588
    cro_patch 0x00009301, 2, 0, 0, 0, 0x65bc
    cro_patch 0x0000ddc1, 2, 0, 0, 0, 0x661c
    cro_patch 0x0000b701, 2, 0, 0, 0, 0x2748
    cro_patch 0x0000b601, 2, 0, 0, 0, 0x2ab4
    cro_patch 0x0000c141, 2, 0, 0, 0, 0x6624
    cro_patch 0x0000ce41, 2, 0, 0, 0, 0x5010
    cro_patch 0x0000ccc1, 2, 0, 0, 0, 0x6654
    cro_patch 0x0000cd41, 2, 0, 0, 0, 0x6720
    cro_patch 0x0000d881, 2, 0, 0, 0, 0x6788
    cro_patch 0x0000d701, 2, 0, 0, 0, 0x67cc
    cro_patch 0x0000a5c1, 2, 0, 0, 0, 0x1fe0
    cro_patch 0x0000b7c1, 2, 0, 0, 0, 0x6808
    cro_patch 0x0000c341, 2, 0, 0, 0, 0x685c
    cro_patch 0x0000c381, 2, 0, 0, 0, 0x6860
    cro_patch 0x0000c301, 2, 0, 0, 0, 0x6880
    cro_patch 0x0000c3c1, 2, 0, 0, 0, 0x6884
    cro_patch 0x0000cf01, 2, 0, 0, 0, 0x6888
    cro_patch 0x0000b8c1, 2, 0, 0, 0, 0x6920
    cro_patch 0x0000c481, 2, 0, 0, 0, 0x6974
    cro_patch 0x0000d001, 2, 0, 0, 0, 0x6978
    cro_patch 0x0000cfc1, 2, 0, 0, 0, 0x69cc
    cro_patch 0x00009581, 2, 0, 0, 0, 0x6a30
    cro_patch 0x00009701, 2, 0, 0, 0, 0x6a50
    cro_patch 0x00009601, 2, 0, 0, 0, 0x6a7c
    cro_patch 0x00009681, 2, 0, 0, 0, 0x6a90
    cro_patch 0x000095c1, 2, 0, 0, 0, 0x6abc
    cro_patch 0x00009641, 2, 0, 0, 0, 0x6ac8
    cro_patch 0x000096c1, 2, 0, 0, 0, 0x6b2c
    cro_patch 0x0000dcc1, 2, 0, 0, 0, 0x6b58
    cro_patch 0x0000dd01, 2, 0, 0, 0, 0x6b74
    cro_patch 0x0000de01, 2, 0, 0, 0, 0x6b7c
    cro_patch 0x0000dd81, 2, 0, 0, 0, 0x6b84
    cro_patch 0x0000dd41, 2, 0, 0, 0, 0x6c34
    cro_patch 0x0000dc81, 2, 0, 0, 0, 0x6240
    cro_patch 0x0000dc41, 2, 0, 0, 0, 0x6c64
    cro_patch 0x0000dc01, 2, 0, 0, 0, 0x6ca0
    cro_patch 0x00009141, 2, 1, 0, 0, 0x4f4
    cro_patch 0x00009541, 2, 1, 0, 0, 0x4f4
    cro_patch 0x00009781, 2, 1, 0, 0, 0x514
    cro_patch 0x00009d41, 2, 1, 0, 0, 0x520
    cro_patch 0x0000a341, 2, 1, 0, 0, 0x520
    cro_patch 0x0000a581, 2, 1, 0, 0, 0x520
    cro_patch 0x0000a681, 2, 1, 0, 0, 0x548
    cro_patch 0x0000ac41, 2, 1, 0, 0, 0x548
    cro_patch 0x0000ae81, 2, 1, 0, 0, 0x568
    cro_patch 0x0000b541, 2, 1, 0, 0, 0x568
    cro_patch 0x0000b781, 2, 1, 0, 0, 0x568
    cro_patch 0x0000b841, 2, 1, 0, 0, 0x568
    cro_patch 0x00005401, 2, 1, 0, 0, 0x598
    cro_patch 0x00005901, 2, 1, 0, 0, 0x598
    cro_patch 0x00006001, 2, 1, 0, 0, 0x598
    cro_patch 0x000050c1, 2, 1, 0, 0, 0x5a0
    cro_patch 0x0000b941, 2, 1, 0, 0, 0x5a8
    cro_patch 0x0000c081, 2, 1, 0, 0, 0x5a8
    cro_patch 0x0000c2c1, 2, 1, 0, 0, 0x5a8
    cro_patch 0x0000c441, 2, 1, 0, 0, 0x5a8
    cro_patch 0x0000c541, 2, 1, 0, 0, 0x5d8
    cro_patch 0x0000cc81, 2, 1, 0, 0, 0x5d8
    cro_patch 0x0000cec1, 2, 1, 0, 0, 0x5d8
    cro_patch 0x0000cf81, 2, 1, 0, 0, 0x5d8
    cro_patch 0x0000d081, 2, 1, 0, 0, 0x608
    cro_patch 0x0000d6c1, 2, 1, 0, 0, 0x608
    cro_patch 0x0000d901, 2, 1, 0, 0, 0x628
    cro_patch 0x0000dbc1, 2, 1, 0, 0, 0x628
    cro_patch 0x00005381, 2, 1, 0, 0, 0x648
    cro_patch 0x00005601, 2, 1, 0, 0, 0x648
    cro_patch 0x00005801, 2, 1, 0, 0, 0x648
    cro_patch 0x00005c01, 2, 1, 0, 0, 0x648
    cro_patch 0x00005f01, 2, 1, 0, 0, 0x648
    cro_patch 0x00006201, 2, 1, 0, 0, 0x648
    cro_patch 0x00005d01, 2, 1, 0, 0, 0x650
    cro_patch 0x00005881, 2, 1, 0, 0, 0x658
    cro_patch 0x00005f81, 2, 1, 0, 0, 0x658
    cro_patch 0x00005c81, 2, 1, 0, 0, 0x660
    cro_patch 0x0000dec1, 2, 1, 0, 0, 0x668
    cro_patch 0x00006381, 2, 1, 0, 0, 0x670
    cro_patch 0x00005041, 2, 1, 0, 0, 0x678
    cro_patch 0x00004f81, 2, 1, 0, 0, 0x680
    cro_patch 0x00005181, 2, 1, 0, 0, 0x6a4
    cro_patch 0x00005241, 2, 1, 0, 0, 0x6c9
    cro_patch 0x000054c1, 2, 1, 0, 0, 0x6f1
    cro_patch 0x000056c1, 2, 1, 0, 0, 0x719
    cro_patch 0x000059c1, 2, 1, 0, 0, 0x742
    cro_patch 0x00005a41, 2, 1, 0, 0, 0x76c
    cro_patch 0x00005ac1, 2, 1, 0, 0, 0x797
    cro_patch 0x00005dc1, 2, 1, 0, 0, 0x7c5
    cro_patch 0x000060c1, 2, 1, 0, 0, 0x7f3
    cro_patch 0x000062c1, 2, 1, 0, 0, 0x824
    cro_patch 0x000064c1, 2, 1, 0, 0, 0x83c
    cro_patch 0x00006541, 2, 1, 0, 0, 0x857
    cro_patch 0x000065c1, 2, 1, 0, 0, 0x87a
    cro_patch 0x00006641, 2, 1, 0, 0, 0x89a
    cro_patch 0x000066c1, 2, 1, 0, 0, 0x8b8
    cro_patch 0x00006741, 2, 1, 0, 0, 0x8d2
    cro_patch 0x000067c1, 2, 1, 0, 0, 0x8f4
    cro_patch ((.Lloc_00159c - text_start) << 4), 2, 1, 0, 0, 0x918
    cro_patch ((.Lloc_00178c - text_start) << 4), 2, 1, 0, 0, 0x97c
    cro_patch ((.Lloc_002518 - text_start) << 4), 2, 1, 0, 0, 0x9d8
    cro_patch ((.Lloc_00285c - text_start) << 4), 2, 1, 0, 0, 0xa6c
    cro_patch ((.Lloc_00329c - text_start) << 4), 2, 1, 0, 0, 0xaec
    cro_patch ((.Lloc_004fb4 - text_start) << 4), 2, 1, 0, 0, 0xb98
    cro_patch ((.Lloc_005d80 - text_start) << 4), 2, 1, 0, 0, 0xc58
    cro_patch ((.Lloc_006164 - text_start) << 4), 2, 1, 0, 0, 0xd0c
    cro_patch ((.Lloc_0065d8 - text_start) << 4), 2, 1, 0, 0, 0xd94
    cro_patch ((.Lloc_006614 - text_start) << 4), 2, 1, 0, 0, 0xdf0
    cro_patch ((.Lloc_006648 - text_start) << 4), 2, 1, 0, 0, 0xdf0
    cro_patch ((.Lloc_006704 - text_start) << 4), 2, 1, 0, 0, 0xdf0
    cro_patch ((.Lloc_006738 - text_start) << 4), 2, 1, 0, 0, 0xdf0
    cro_patch ((.Lloc_006e1c - text_start) << 4), 2, 1, 0, 0, 0xdf0
    cro_patch ((.Lloc_006e54 - text_start) << 4), 2, 1, 0, 0, 0xdf0
    cro_patch ((control_pair_a_start - text_start) << 4), 2, 0, 0, 0, 0x891c
    cro_patch ((control_pair_a_end - text_start) << 4), 2, 0, 0, 0, 0x8948
    cro_patch ((control_pair_b_start - text_start) << 4), 2, 1, 0, 0, 0xe0c
    cro_patch ((control_pair_b_end - text_start) << 4), 2, 1, 0, 0, 0xe0c

@ File offset 0xf2c8.
data:
internal_patches_end:
data_start:
    .fill 0x2c, 1, 0x00
    .word 0x00000001, 0x0000000e, 0x00000000, 0x00000001
    .word 0x00000010, 0x00000000, 0x00000000, 0x0000000f
    .fill 0x4, 1, 0x00
    .word 0x00000001, 0x00000011, 0x00000001, 0x00000000
    .word 0x00000012, 0x00000001, 0x00000000, 0x00000016
    .word 0x00000001, 0x00000000, 0x00000017, 0x00000001
    .fill 0x4, 1, 0x00
    .word 0x00000018, 0x00000001, 0x00000000, 0x00000142
    .fill 0x44, 1, 0x00

@ File offset 0xf3a0.
data_end:
    .fill 0xc60, 1, 0xcc

cro_end:
