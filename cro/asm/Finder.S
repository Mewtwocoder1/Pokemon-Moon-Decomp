#include "layout.inc"
#include "record_macros.inc"
#include "cpp_body.inc"

@ CRO header digests and section descriptors. Locations are file offsets.
    .word 0x2b0fc248, 0x0f1b0bee, 0x4646ad05, 0xb40b966b
    .word 0x72fe266f, 0x5fc44e75, 0x1408c339, 0x7b487137
    .word 0xb0fe353d, 0xa2ef7551, 0x9cd47e13, 0x03e563a3
    .word 0x3b553f0e, 0x077a73d5, 0x8f123cf8, 0x87a0036b
    .word 0x5799d306, 0xda3fbc82, 0x66252d1a, 0x51dd6ad3
    .word 0x7e611dcf, 0xbc92abe7, 0x63199b5f, 0xcf914e9b
    .word 0x68a6b210, 0x548ac588, 0x2efe77b2, 0x876efb68
    .word 0xd23c0c15, 0xf6b737c5, 0x5945d8a2, 0xc7387401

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
    .word 0x00c05c, 0x0  @ indexed_exports
    file_range export_strings, export_strings_end  @ export_strings
    record_table export_tree, export_tree_end, 8  @ export_tree
    record_table import_modules, import_modules_end, 20  @ import_modules
    record_table import_patches, import_patches_end, 12  @ import_patches
    record_table named_imports, named_imports_end, 8  @ named_imports
    .word 0x00da20, 0x0  @ indexed_imports
    record_table anonymous_imports, anonymous_imports_end, 8  @ anonymous_imports
    file_range import_strings, import_strings_end  @ import_strings
    .word 0x010bdc, 0x0  @ unknown_120
    record_table internal_patches, internal_patches_end, 12  @ internal_patches
    .word 0x010bdc, 0x0  @ unknown_130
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

@ Import _ZN3app4util7G2DUtil16GetAnimeMaxFrameEjj (VA 0x0031071c ARM)
@ File offset 0x198.
import_veneer_000198:
    cro_import_veneer .Lloc_00019c

@ Import _ZN6applib5frame7Manager4MainEv (VA 0x003edd58 ARM)
@ File offset 0x1a0.
import_veneer_0001a0:
    cro_import_veneer .Lloc_0001a4

@ Import _ZN6applib5frame7Manager3EndEv (VA 0x003edca0 ARM)
@ File offset 0x1a8.
import_veneer_0001a8:
    cro_import_veneer .Lloc_0001ac

@ Import _ZNK3app4util19AppRenderingManager10CanDestroyEv (VA 0x0048e904 ARM)
@ File offset 0x1b0.
import_veneer_0001b0:
    cro_import_veneer .Lloc_0001b4

@ Import _ZN3app4util4Heap6DeleteEv (VA 0x0030f384 ARM)
@ File offset 0x1b8.
import_veneer_0001b8:
    cro_import_veneer .Lloc_0001bc

@ Import _ZN4gfl24heap7Manager10DeleteHeapEPNS0_11CtrHeapBaseE (VA 0x00358200 ARM)
@ File offset 0x1c0.
import_veneer_0001c0:
    cro_import_veneer .Lloc_0001c4

@ Import _ZN3app4util19AppRenderingManager6UpdateEv (VA 0x0030b844 ARM)
@ File offset 0x1c8.
import_veneer_0001c8:
    cro_import_veneer .Lloc_0001cc

@ Import _ZN6applib5frame7Manager4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x003edd04 ARM)
@ File offset 0x1d0.
import_veneer_0001d0:
    cro_import_veneer .Lloc_0001d4

@ Import _ZN3app4util19AppRenderingManager4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x0030ac78 ARM)
@ File offset 0x1d8.
import_veneer_0001d8:
    cro_import_veneer .Lloc_0001dc

@ Import _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
@ File offset 0x1e0.
import_veneer_0001e0:
    cro_import_veneer .Lloc_0001e4

@ Import _ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiNS0_8HeapTypeEbPKc (VA 0x00358174 ARM)
@ File offset 0x1e8.
import_veneer_0001e8:
    cro_import_veneer .Lloc_0001ec

@ Import _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
@ File offset 0x1f0.
import_veneer_0001f0:
    cro_import_veneer .Lloc_0001f4

@ Import _ZN4gfl24heap11NwAllocatorC1EPNS0_11CtrHeapBaseE (VA 0x00357f54 ARM)
@ File offset 0x1f8.
import_veneer_0001f8:
    cro_import_veneer .Lloc_0001fc

@ Import _ZN4gfl24util15GLHeapAllocatorC1EPNS_4heap11CtrHeapBaseE (VA 0x0035b2b4 ARM)
@ File offset 0x200.
import_veneer_000200:
    cro_import_veneer .Lloc_000204

@ Import _ZN3app4util4Heap6CreateEPN4gfl24heap11CtrHeapBaseES5_PNS3_11NwAllocatorES7_PNS2_4util15GLHeapAllocatorESA_ (VA 0x0030f280 ARM)
@ File offset 0x208.
import_veneer_000208:
    cro_import_veneer .Lloc_00020c

@ Import _ZN3app4util19AppRenderingManagerC1Ev (VA 0x0030bbf0 ARM)
@ File offset 0x210.
import_veneer_000210:
    cro_import_veneer .Lloc_000214

@ Import __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
@ File offset 0x218.
import_veneer_000218:
    cro_import_veneer .Lloc_00021c

@ Import __aeabi_memcpy4 (VA 0x00108b84 ARM)
@ File offset 0x220.
import_veneer_000220:
    cro_import_veneer .Lloc_000224

@ Import _ZNK7GameSys11GameManager19GetAsyncFileManagerEv (VA 0x004a3220 ARM)
@ File offset 0x228.
import_veneer_000228:
    cro_import_veneer .Lloc_00022c

@ Import _ZN3app4util19AppRenderingManager16StartAsyncCreateERKNS1_11DescriptionEPNS0_4HeapEPN6System13nijiAllocatorEPN4gfl22fs16AsyncFileManagerE (VA 0x00308570 ARM)
@ File offset 0x230.
import_veneer_000230:
    cro_import_veneer .Lloc_000234

@ Import _ZN6applib5frame7ManagerC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003ee0c4 ARM)
@ File offset 0x238.
import_veneer_000238:
    cro_import_veneer .Lloc_00023c

@ Import _ZNK3app4util19AppRenderingManager9IsCreatedEv (VA 0x0048e91c ARM)
@ File offset 0x240.
import_veneer_000240:
    cro_import_veneer .Lloc_000244

@ Import _ZN6applib5frame7Manager8CallProcEPNS0_9CellSuperE (VA 0x003ee084 ARM)
@ File offset 0x248.
import_veneer_000248:
    cro_import_veneer .Lloc_00024c

@ Import _ZN3app4util4HeapC1Ev (VA 0x0030f44c ARM)
@ File offset 0x250.
import_veneer_000250:
    cro_import_veneer .Lloc_000254

@ Import _ZN3app4util4HeapD1Ev (VA 0x0030f4a4 ARM)
@ File offset 0x258.
import_veneer_000258:
    cro_import_veneer .Lloc_00025c

@ Import _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
@ File offset 0x260.
import_veneer_000260:
    cro_import_veneer .Lloc_000264

@ Import _ZdlPv (VA 0x0030181c ARM)
@ File offset 0x268.
import_veneer_000268:
    cro_import_veneer .Lloc_00026c

@ Import _ZN3app4tool10MenuCursorC1EPNS_4util4HeapEPPv (VA 0x002e9da0 ARM)
@ File offset 0x270.
import_veneer_000270:
    cro_import_veneer .Lloc_000274

@ Import _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
@ File offset 0x278.
import_veneer_000278:
    cro_import_veneer .Lloc_00027c

@ Import _ZN3app4tool10MenuCursor6UpdateEv (VA 0x002e9ccc ARM)
@ File offset 0x280.
import_veneer_000280:
    cro_import_veneer .Lloc_000284

@ Import _ZN3app4tool10MenuCursor12LoadResourceEv (VA 0x002e9738 ARM)
@ File offset 0x288.
import_veneer_000288:
    cro_import_veneer .Lloc_00028c

@ Import _ZN3app4tool10MenuCursor14DeleteResourceEv (VA 0x002e99bc ARM)
@ File offset 0x290.
import_veneer_000290:
    cro_import_veneer .Lloc_000294

@ Import _ZN3app4tool10MenuCursor12IsModuleFreeEv (VA 0x002e9730 ARM)
@ File offset 0x298.
import_veneer_000298:
    cro_import_veneer .Lloc_00029c

@ Import _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
@ File offset 0x2a0.
import_veneer_0002a0:
    cro_import_veneer .Lloc_0002a4

@ Import _ZN3App4Tool10TalkWindow10SetMessageEjPN4gfl23str6StrBufE (VA 0x002ca784 ARM)
@ File offset 0x2a8.
import_veneer_0002a8:
    cro_import_veneer .Lloc_0002ac

@ Import _ZN3App4Tool10TalkWindow10CallMsgWinEv (VA 0x002ca620 ARM)
@ File offset 0x2b0.
import_veneer_0002b0:
    cro_import_veneer .Lloc_0002b4

@ Import _ZNK3App4Tool10TalkWindow9GetStatusEv (VA 0x0048cab4 ARM)
@ File offset 0x2b8.
import_veneer_0002b8:
    cro_import_veneer .Lloc_0002bc

@ Import _ZN8Savedata14PokeFinderSave16SetTutorialFlagsEtb (VA 0x0043b6ec ARM)
@ File offset 0x2c0.
import_veneer_0002c0:
    cro_import_veneer .Lloc_0002c4

@ Import _ZN3app2ui11UIResponder15SetInputEnabledEb (VA 0x002e6b00 ARM)
@ File offset 0x2c8.
import_veneer_0002c8:
    cro_import_veneer .Lloc_0002cc

@ Import _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
@ File offset 0x2d0.
import_veneer_0002d0:
    cro_import_veneer .Lloc_0002d4

@ Import _ZN3app4util12FileAccessor8FileOpenEjPN4gfl24heap11CtrHeapBaseEbNS2_2fs10ToolDefine11ArcLangType3TagE (VA 0x00306d74 ARM)
@ File offset 0x2d8.
import_veneer_0002d8:
    cro_import_veneer .Lloc_0002dc

@ Import _ZN3app4util12FileAccessor10IsFileOpenEj (VA 0x00306858 ARM)
@ File offset 0x2e0.
import_veneer_0002e0:
    cro_import_veneer .Lloc_0002e4

@ Import _ZN3app4util12FileAccessor8FileLoadEjjPPvPN4gfl24heap11CtrHeapBaseEbjNS4_2fs10ToolDefine11ArcLangType3TagEPjSC_ (VA 0x00306c8c ARM)
@ File offset 0x2e8.
import_veneer_0002e8:
    cro_import_veneer .Lloc_0002ec

@ Import _ZN3app4util12FileAccessor10IsFileLoadEPPv (VA 0x00497508 ARM)
@ File offset 0x2f0.
import_veneer_0002f0:
    cro_import_veneer .Lloc_0002f4

@ Import _ZN3app4util12FileAccessor9FileCloseEjPN4gfl24heap11CtrHeapBaseE (VA 0x00306e2c ARM)
@ File offset 0x2f8.
import_veneer_0002f8:
    cro_import_veneer .Lloc_0002fc

@ Import _ZN3app4util12FileAccessor11IsFileCloseEj (VA 0x0030687c ARM)
@ File offset 0x300.
import_veneer_000300:
    cro_import_veneer .Lloc_000304

@ Import _ZN4gfl23str7MsgDataC1EPKvPNS_4heap11CtrHeapBaseE (VA 0x00356298 ARM)
@ File offset 0x308.
import_veneer_000308:
    cro_import_veneer .Lloc_00030c

@ Import _ZN5print7WordSetC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003c2390 ARM)
@ File offset 0x310.
import_veneer_000310:
    cro_import_veneer .Lloc_000314

@ Import _ZN3app2ui6UIView19RemoveFromSuperViewEv (VA 0x002e76c0 ARM)
@ File offset 0x318.
import_veneer_000318:
    cro_import_veneer .Lloc_00031c

@ Import _ZN3App4Tool10TalkWindow3EndEv (VA 0x002e772c ARM)
@ File offset 0x320.
import_veneer_000320:
    cro_import_veneer .Lloc_000324

@ Import _ZN5print7WordSetD1Ev (VA 0x003c23f4 ARM)
@ File offset 0x328.
import_veneer_000328:
    cro_import_veneer .Lloc_00032c

@ Import _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
@ File offset 0x330.
import_veneer_000330:
    cro_import_veneer .Lloc_000334

@ Import _ZN3App4Tool10TalkWindowC1EPN3app4util4HeapEPNS3_19AppRenderingManagerE (VA 0x002cb744 ARM)
@ File offset 0x338.
import_veneer_000338:
    cro_import_veneer .Lloc_00033c

@ Import _ZN3App4Tool10TalkWindow13SetWindowTypeENS0_14TalkWindowTypeE (VA 0x002caf1c ARM)
@ File offset 0x340.
import_veneer_000340:
    cro_import_veneer .Lloc_000344

@ Import _ZN3App4Tool10TalkWindow5SetupEPvj (VA 0x002caf28 ARM)
@ File offset 0x348.
import_veneer_000348:
    cro_import_veneer .Lloc_00034c

@ Import _ZN3App4Tool10TalkWindow11InitMsgDataEPN4gfl23str7MsgDataE (VA 0x002ca994 ARM)
@ File offset 0x350.
import_veneer_000350:
    cro_import_veneer .Lloc_000354

@ Import _ZN3App4Tool10TalkWindow20SetMessageFinishModeEN4gfl23str6StrWin10FinishTypeEh (VA 0x002cb374 ARM)
@ File offset 0x358.
import_veneer_000358:
    cro_import_veneer .Lloc_00035c

@ Import _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
@ File offset 0x360.
import_veneer_000360:
    cro_import_veneer .Lloc_000364

@ Import _ZN5Sound6PlaySEEjjij (VA 0x003ae7a8 ARM)
@ File offset 0x368.
import_veneer_000368:
    cro_import_veneer .Lloc_00036c

@ Import _ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE (VA 0x00498fd8 ARM)
@ File offset 0x370.
import_veneer_000370:
    cro_import_veneer .Lloc_000374

@ Import _ZN3app4tool13ButtonManager16StartSelectedActEj (VA 0x002ec3ac ARM)
@ File offset 0x378.
import_veneer_000378:
    cro_import_veneer .Lloc_00037c

@ Import _ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjPNS5_3str7MsgDataEPN5print7WordSetEiii (VA 0x002e7b30 ARM)
@ File offset 0x380.
import_veneer_000380:
    cro_import_veneer .Lloc_000384

@ Import _ZN3app2ui11UIResponder21SetStickEmulationModeEb (VA 0x002e6ed0 ARM)
@ File offset 0x388.
import_veneer_000388:
    cro_import_veneer .Lloc_00038c

@ Import _ZN8Savedata14PokeFinderSave16GetCameraVersionEv (VA 0x0043b6cc ARM)
@ File offset 0x390.
import_veneer_000390:
    cro_import_veneer .Lloc_000394

@ Import _ZN3app4tool13ButtonManager20SetButtonInputEnableEjb (VA 0x002ec5a8 ARM)
@ File offset 0x398.
import_veneer_000398:
    cro_import_veneer .Lloc_00039c

@ Import _ZN3app4tool13ButtonManager17SetButtonSelectSEEjj (VA 0x002ec3c8 ARM)
@ File offset 0x3a0.
import_veneer_0003a0:
    cro_import_veneer .Lloc_0003a4

@ Import _ZN3app4tool13ButtonManager16SetButtonPassiveEjb (VA 0x002ec13c ARM)
@ File offset 0x3a8.
import_veneer_0003a8:
    cro_import_veneer .Lloc_0003ac

@ Import _ZnajPN4gfl24heap11CtrHeapBaseEi (VA 0x004b499c ARM)
@ File offset 0x3b0.
import_veneer_0003b0:
    cro_import_veneer .Lloc_0003b4

@ Import _ZN3app2ui11UIResponder19CreateButtonManagerEPNS_4util4HeapEPN4gfl23lyt5LytWkEPKNS0_12ButtonInfoExEj (VA 0x002e6c68 ARM)
@ File offset 0x3b8.
import_veneer_0003b8:
    cro_import_veneer .Lloc_0003bc

@ Import _ZN3app4tool13ButtonManager16SetButtonBindKeyEjjNS1_11BindKeyModeE (VA 0x002ec0e0 ARM)
@ File offset 0x3c0.
import_veneer_0003c0:
    cro_import_veneer .Lloc_0003c4

@ Import _ZdaPv (VA 0x00357cd8 ARM)
@ File offset 0x3c8.
import_veneer_0003c8:
    cro_import_veneer .Lloc_0003cc

@ Import _ZN3app2ui6UIView8Delete2DEv (VA 0x002e7dec ARM)
@ File offset 0x3d0.
import_veneer_0003d0:
    cro_import_veneer .Lloc_0003d4

@ Import _ZN3app2ui6UIView20DeleteGraphicsSystemEv (VA 0x002e7818 ARM)
@ File offset 0x3d8.
import_veneer_0003d8:
    cro_import_veneer .Lloc_0003dc

@ Import _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
@ File offset 0x3e0.
import_veneer_0003e0:
    cro_import_veneer .Lloc_0003e4

@ Import _ZN3app2ui6UIView21SetLayoutTransferAreaEN4gfl23lyt10MemoryAreaE (VA 0x002e78ec ARM)
@ File offset 0x3e8.
import_veneer_0003e8:
    cro_import_veneer .Lloc_0003ec

@ Import _ZN3app2ui6UIView20CreateGraphicsSystemEPNS_4util4HeapEb (VA 0x002e7720 ARM)
@ File offset 0x3f0.
import_veneer_0003f0:
    cro_import_veneer .Lloc_0003f4

@ Import _ZN3app2ui6UIView21SetTextboxPaneMessageEPN2nw3lyt7TextBoxEi (VA 0x002e7918 ARM)
@ File offset 0x3f8.
import_veneer_0003f8:
    cro_import_veneer .Lloc_0003fc

@ Import _ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE (VA 0x002e6b98 ARM)
@ File offset 0x400.
import_veneer_000400:
    cro_import_veneer .Lloc_000404

@ Import _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
@ File offset 0x408.
import_veneer_000408:
    cro_import_veneer .Lloc_00040c

@ Import _ZNK3app4tool13ButtonManager14IsButtonActiveEj (VA 0x0048d964 ARM)
@ File offset 0x410.
import_veneer_000410:
    cro_import_veneer .Lloc_000414

@ Import _ZN3app4tool13ButtonManager15SetButtonActiveEjb (VA 0x002ec084 ARM)
@ File offset 0x418.
import_veneer_000418:
    cro_import_veneer .Lloc_00041c

@ Import _ZN3app2ui6UIViewC2EPNS_4util4HeapEPN4gfl24heap11NwAllocatorES8_ (VA 0x002e7fb8 ARM)
@ File offset 0x420.
import_veneer_000420:
    cro_import_veneer .Lloc_000424

@ Import _ZN3app2ui6UIViewD2Ev (VA 0x002e806c ARM)
@ File offset 0x428.
import_veneer_000428:
    cro_import_veneer .Lloc_00042c

@ Import _ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjjiii (VA 0x002e7ba8 ARM)
@ File offset 0x430.
import_veneer_000430:
    cro_import_veneer .Lloc_000434

@ Import _ZN6System6GflUse13GetPublicRandEv (VA 0x003e9f7c ARM)
@ File offset 0x438.
import_veneer_000438:
    cro_import_veneer .Lloc_00043c

@ Import _ZN4gfl23str7MsgData9GetStringEjRNS0_6StrBufE (VA 0x00355f6c ARM)
@ File offset 0x440.
import_veneer_000440:
    cro_import_veneer .Lloc_000444

@ Import _ZN3app4tool19InfoWindowSheetType9StartOpenEPNS0_27InfoWindowSheetTypeListenerERKN4gfl24math7Vector3EPKNS4_3str6StrBufESC_ (VA 0x002f957c ARM)
@ File offset 0x448.
import_veneer_000448:
    cro_import_veneer .Lloc_00044c

@ Import _ZN4gfl23str6StrBufC1EjPNS_4heap11CtrHeapBaseE (VA 0x00354664 ARM)
@ File offset 0x450.
import_veneer_000450:
    cro_import_veneer .Lloc_000454

@ Import _ZN3app4tool19InfoWindowSheetTypeC1EPNS_4util4HeapE (VA 0x002f9650 ARM)
@ File offset 0x458.
import_veneer_000458:
    cro_import_veneer .Lloc_00045c

@ Import _ZN3app4tool19InfoWindowSheetType10SyncCreateEPNS_4util4HeapEPNS2_19AppRenderingManagerEPNS0_21InfoWindowDataManagerE (VA 0x002f9020 ARM)
@ File offset 0x460.
import_veneer_000460:
    cro_import_veneer .Lloc_000464

@ Import _ZN3app4util7G2DUtil12PrintMessageEv (VA 0x0030f7f4 ARM)
@ File offset 0x468.
import_veneer_000468:
    cro_import_veneer .Lloc_00046c

@ Import _ZN3app4tool10MenuWindow14StartYesNoMenuEj (VA 0x002ea2c8 ARM)
@ File offset 0x470.
import_veneer_000470:
    cro_import_veneer .Lloc_000474

@ Import _ZN3app4util7G2DUtil13GetTempStrBufEj (VA 0x0030f8fc ARM)
@ File offset 0x478.
import_veneer_000478:
    cro_import_veneer .Lloc_00047c

@ Import _ZN3app4util7G2DUtil9GetStringEPN4gfl23str6StrBufEj (VA 0x00311828 ARM)
@ File offset 0x480.
import_veneer_000480:
    cro_import_veneer .Lloc_000484

@ Import _ZN3app4util7G2DUtil20SetMessageFinishModeEN4gfl23str6StrWin10FinishTypeEh (VA 0x00310e58 ARM)
@ File offset 0x488.
import_veneer_000488:
    cro_import_veneer .Lloc_00048c

@ Import _ZN3app4util7G2DUtil10SetMessageEPKN4gfl23str6StrBufE (VA 0x0030f5a4 ARM)
@ File offset 0x490.
import_veneer_000490:
    cro_import_veneer .Lloc_000494

@ Import _ZN3app4tool10MenuWindow12IsModuleFreeEv (VA 0x002ea018 ARM)
@ File offset 0x498.
import_veneer_000498:
    cro_import_veneer .Lloc_00049c

@ Import _ZN3app4util7G2DUtil19DeleteMessageWindowEv (VA 0x00310cb0 ARM)
@ File offset 0x4a0.
import_veneer_0004a0:
    cro_import_veneer .Lloc_0004a4

@ Import _ZN3app4tool10MenuWindowC1EPNS_4util4HeapEPNS2_19AppRenderingManagerEPvNS2_7G2DUtil18SETUP_DISPLAY_TYPEE (VA 0x002eace0 ARM)
@ File offset 0x4a8.
import_veneer_0004a8:
    cro_import_veneer .Lloc_0004ac

@ Import _ZN3app4tool10MenuWindow11SetListenerEPNS0_18MenuWindowListenerE (VA 0x002ea004 ARM)
@ File offset 0x4b0.
import_veneer_0004b0:
    cro_import_veneer .Lloc_0004b4

@ Import _ZN3app4tool10MenuWindow7AddItemEPN4gfl23str7MsgDataEjbbj (VA 0x002ea6c0 ARM)
@ File offset 0x4b8.
import_veneer_0004b8:
    cro_import_veneer .Lloc_0004bc

@ Import _ZN3app4tool10MenuWindow8IsCreateEv (VA 0x002ea930 ARM)
@ File offset 0x4c0.
import_veneer_0004c0:
    cro_import_veneer .Lloc_0004c4

@ Import _ZN7GameSys8TimeZone14GetNowTimeZoneENS0_8TimeTypeE (VA 0x003f3bf4 ARM)
@ File offset 0x4c8.
import_veneer_0004c8:
    cro_import_veneer .Lloc_0004cc

@ Import FieldRo anonymous export (segment 0+0x26e70)
@ File offset 0x4d0.
import_veneer_0004d0:
    cro_import_veneer .Lloc_0004d4

@ Import __hardfp_atan2f (VA 0x004b58d4 ARM)
@ File offset 0x4d8.
import_veneer_0004d8:
    cro_import_veneer .Lloc_0004dc

@ Import __hardfp_cosf (VA 0x004b5d90 ARM)
@ File offset 0x4e0.
import_veneer_0004e0:
    cro_import_veneer .Lloc_0004e4

@ Import __hardfp_sinf (VA 0x004b6dfc ARM)
@ File offset 0x4e8.
import_veneer_0004e8:
    cro_import_veneer .Lloc_0004ec

@ Import _ZN2nn4math5ARMv612MTX34MultAsmEPNS0_5MTX34EPKS2_S5_ (VA 0x00108f54 ARM)
@ File offset 0x4f0.
import_veneer_0004f0:
    cro_import_veneer .Lloc_0004f4

@ Import _ZN5Sound11IsSEPlayingEji (VA 0x003a985c ARM)
@ File offset 0x4f8.
import_veneer_0004f8:
    cro_import_veneer .Lloc_0004fc

@ Import _ZN5Sound6StopSEEjji (VA 0x003ae88c ARM)
@ File offset 0x500.
import_veneer_000500:
    cro_import_veneer .Lloc_000504

@ Import _ZN6System6GflUse13GetPublicRandEj (VA 0x003e9f3c ARM)
@ File offset 0x508.
import_veneer_000508:
    cro_import_veneer .Lloc_00050c

@ Import _ZN4gfl26system4DateC1Ev (VA 0x0035eb28 ARM)
@ File offset 0x510.
import_veneer_000510:
    cro_import_veneer .Lloc_000514

@ Import _ZN4gfl26system4Date6GetNowEPS1_ (VA 0x0035e910 ARM)
@ File offset 0x518.
import_veneer_000518:
    cro_import_veneer .Lloc_00051c

@ Import _ZNK4gfl26system4Date7GetYearEv (VA 0x00478bd4 ARM)
@ File offset 0x520.
import_veneer_000520:
    cro_import_veneer .Lloc_000524

@ Import _ZNK4gfl26system4Date8GetMonthEv (VA 0x00478c30 ARM)
@ File offset 0x528.
import_veneer_000528:
    cro_import_veneer .Lloc_00052c

@ Import _ZNK4gfl26system4Date6GetDayEv (VA 0x00478a78 ARM)
@ File offset 0x530.
import_veneer_000530:
    cro_import_veneer .Lloc_000534

@ Import _ZNK4gfl26system4Date7GetHourEv (VA 0x00478ad4 ARM)
@ File offset 0x538.
import_veneer_000538:
    cro_import_veneer .Lloc_00053c

@ Import _ZNK4gfl26system4Date9GetMinuteEv (VA 0x00478c8c ARM)
@ File offset 0x540.
import_veneer_000540:
    cro_import_veneer .Lloc_000544

@ Import _ZNK4gfl26system4Date9GetSecondEv (VA 0x00478cfc ARM)
@ File offset 0x548.
import_veneer_000548:
    cro_import_veneer .Lloc_00054c

@ Import _ZN4gfl26system4DateD1Ev (VA 0x0035eb38 ARM)
@ File offset 0x550.
import_veneer_000550:
    cro_import_veneer .Lloc_000554

@ Import FieldRo anonymous export (segment 0+0x841fc)
@ File offset 0x558.
import_veneer_000558:
    cro_import_veneer .Lloc_00055c

@ Import FieldRo anonymous export (segment 0+0x6ae34)
@ File offset 0x560.
import_veneer_000560:
    cro_import_veneer .Lloc_000564

@ Import FieldRo anonymous export (segment 0+0x6ac64)
@ File offset 0x568.
import_veneer_000568:
    cro_import_veneer .Lloc_00056c

@ Import FieldRo anonymous export (segment 0+0x6aae4)
@ File offset 0x570.
import_veneer_000570:
    cro_import_veneer .Lloc_000574

@ Import FieldRo anonymous export (segment 0+0x6494)
@ File offset 0x578.
import_veneer_000578:
    cro_import_veneer .Lloc_00057c

@ Import _ZN2nn4math5ARMv612MTX44MultAsmEPNS0_5MTX44EPKS2_S5_ (VA 0x001091cc ARM)
@ File offset 0x580.
import_veneer_000580:
    cro_import_veneer .Lloc_000584

@ Import FieldRo anonymous export (segment 0+0x67dc)
@ File offset 0x588.
import_veneer_000588:
    cro_import_veneer .Lloc_00058c

@ Import FieldRo anonymous export (segment 0+0x61c4)
@ File offset 0x590.
import_veneer_000590:
    cro_import_veneer .Lloc_000594

@ Import _ZNK7poke_3d5model9BaseModel11GetRotationEv (VA 0x004a54c0 ARM)
@ File offset 0x598.
import_veneer_000598:
    cro_import_veneer .Lloc_00059c

@ Import _ZN8Savedata9ZukanData10SetPokeSeeERKN8PokeTool11SimpleParamE (VA 0x0044624c ARM)
@ File offset 0x5a0.
import_veneer_0005a0:
    cro_import_veneer .Lloc_0005a4

@ Import _ZN3app4util7G2DUtil9StopAnimeEjjb (VA 0x003118e0 ARM)
@ File offset 0x5a8.
import_veneer_0005a8:
    cro_import_veneer .Lloc_0005ac

@ Import _ZN3app4util7G2DUtil14SetPaneVisibleEPN2nw3lyt4PaneEb (VA 0x0030fd40 ARM)
@ File offset 0x5b0.
import_veneer_0005b0:
    cro_import_veneer .Lloc_0005b4

@ Import _ZN3app4util7G2DUtil10IsAnimeEndEjj (VA 0x0030f4fc ARM)
@ File offset 0x5b8.
import_veneer_0005b8:
    cro_import_veneer .Lloc_0005bc

@ Import _ZN4gfl23lyt13LytMultiResIDD1Ev (VA 0x0034fed4 ARM)
@ File offset 0x5c0.
import_veneer_0005c0:
    cro_import_veneer .Lloc_0005c4

@ Import _ZNK4gfl23lyt5LytWk7GetPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x0049a14c ARM)
@ File offset 0x5c8.
import_veneer_0005c8:
    cro_import_veneer .Lloc_0005cc

@ Import _ZNK4gfl23lyt5LytWk7GetPaneEj (VA 0x004996f0 ARM)
@ File offset 0x5d0.
import_veneer_0005d0:
    cro_import_veneer .Lloc_0005d4

@ Import _ZNK7GameSys11GameManager18GetUiDeviceManagerEv (VA 0x00104a40 ARM)
@ File offset 0x5d8.
import_veneer_0005d8:
    cro_import_veneer .Lloc_0005dc

@ Import _ZN3app4util7G2DUtil19CreateMessageWindowEPKN4gfl22ui13DeviceManagerEjPN2nw3lyt7TextBoxESA_PNS0_4HeapEb (VA 0x00310af0 ARM)
@ File offset 0x5e0.
import_veneer_0005e0:
    cro_import_veneer .Lloc_0005e4

@ Import _ZN3app4util7G2DUtil15CreateMsgCursorEPNS0_4HeapEPN2nw3lyt4PaneE (VA 0x0030ff6c ARM)
@ File offset 0x5e8.
import_veneer_0005e8:
    cro_import_veneer .Lloc_0005ec

@ Import _ZN3app4util7G2DUtil10StartAnimeEjjbb (VA 0x0030f62c ARM)
@ File offset 0x5f0.
import_veneer_0005f0:
    cro_import_veneer .Lloc_0005f4

@ Import _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499e3c ARM)
@ File offset 0x5f8.
import_veneer_0005f8:
    cro_import_veneer .Lloc_0005fc

@ Import _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEj (VA 0x00499674 ARM)
@ File offset 0x600.
import_veneer_000600:
    cro_import_veneer .Lloc_000604

@ Import _ZNK4gfl23lyt5LytWk12GetPartsPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499a98 ARM)
@ File offset 0x608.
import_veneer_000608:
    cro_import_veneer .Lloc_00060c

@ Import _ZNK4gfl23lyt5LytWk12GetPartsPaneEj (VA 0x004995f4 ARM)
@ File offset 0x610.
import_veneer_000610:
    cro_import_veneer .Lloc_000614

@ Import _ZNK3app2ui6UIView13GetLayoutWorkEj (VA 0x0048d384 ARM)
@ File offset 0x618.
import_veneer_000618:
    cro_import_veneer .Lloc_00061c

@ Import _ZN3app4util7G2DUtil19GetLayoutResourceIDEj (VA 0x00310cec ARM)
@ File offset 0x620.
import_veneer_000620:
    cro_import_veneer .Lloc_000624

@ Import _ZN3app2ui11UIResponder16GetButtonManagerEv (VA 0x002e6b20 ARM)
@ File offset 0x628.
import_veneer_000628:
    cro_import_veneer .Lloc_00062c

@ Import _ZN3app4tool10MenuWindow7EndMenuEb (VA 0x002ea7d4 ARM)
@ File offset 0x630.
import_veneer_000630:
    cro_import_veneer .Lloc_000634

@ Import FieldRo anonymous export (segment 0+0x6064)
@ File offset 0x638.
import_veneer_000638:
    cro_import_veneer .Lloc_00063c

@ Import FieldRo anonymous export (segment 0+0x64b8)
@ File offset 0x640.
import_veneer_000640:
    cro_import_veneer .Lloc_000644

@ Import FieldRo anonymous export (segment 0+0x2ecfc)
@ File offset 0x648.
import_veneer_000648:
    cro_import_veneer .Lloc_00064c

@ Import FieldRo anonymous export (segment 0+0x5b00)
@ File offset 0x650.
import_veneer_000650:
    cro_import_veneer .Lloc_000654

@ Import FieldRo anonymous export (segment 0+0x6004)
@ File offset 0x658.
import_veneer_000658:
    cro_import_veneer .Lloc_00065c

@ Import FieldRo anonymous export (segment 0+0x6b80)
@ File offset 0x660.
import_veneer_000660:
    cro_import_veneer .Lloc_000664

@ Import FieldRo anonymous export (segment 0+0x7b58)
@ File offset 0x668.
import_veneer_000668:
    cro_import_veneer .Lloc_00066c

@ Import FieldRo anonymous export (segment 0+0x6084)
@ File offset 0x670.
import_veneer_000670:
    cro_import_veneer .Lloc_000674

@ Import _ZN5Field10FieldSound15ChangeBGMVolumeEfN5Sound9FadeFrameE (VA 0x003acad0 ARM)
@ File offset 0x678.
import_veneer_000678:
    cro_import_veneer .Lloc_00067c

@ Import nngxSetDisplayMode (VA 0x005240bc ARM)
@ File offset 0x680.
import_veneer_000680:
    cro_import_veneer .Lloc_000684

@ Import nngxSetMemAccessPrioMode (VA 0x00524104 ARM)
@ File offset 0x688.
import_veneer_000688:
    cro_import_veneer .Lloc_00068c

@ Import FieldRo anonymous export (segment 0+0x6028)
@ File offset 0x690.
import_veneer_000690:
    cro_import_veneer .Lloc_000694

@ Import FieldRo anonymous export (segment 0+0x6eb0c)
@ File offset 0x698.
import_veneer_000698:
    cro_import_veneer .Lloc_00069c

@ Import FieldRo anonymous export (segment 0+0x5fec)
@ File offset 0x6a0.
import_veneer_0006a0:
    cro_import_veneer .Lloc_0006a4

@ Import FieldRo anonymous export (segment 0+0x7c98)
@ File offset 0x6a8.
import_veneer_0006a8:
    cro_import_veneer .Lloc_0006ac

@ Import FieldRo anonymous export (segment 0+0x6c28)
@ File offset 0x6b0.
import_veneer_0006b0:
    cro_import_veneer .Lloc_0006b4

@ Import FieldRo anonymous export (segment 0+0x811c)
@ File offset 0x6b8.
import_veneer_0006b8:
    cro_import_veneer .Lloc_0006bc

@ Import FieldRo anonymous export (segment 0+0x782c)
@ File offset 0x6c0.
import_veneer_0006c0:
    cro_import_veneer .Lloc_0006c4

@ Import FieldRo anonymous export (segment 0+0x83714)
@ File offset 0x6c8.
import_veneer_0006c8:
    cro_import_veneer .Lloc_0006cc

@ Import FieldRo anonymous export (segment 0+0x51728)
@ File offset 0x6d0.
import_veneer_0006d0:
    cro_import_veneer .Lloc_0006d4

@ Import FieldRo anonymous export (segment 0+0x83850)
@ File offset 0x6d8.
import_veneer_0006d8:
    cro_import_veneer .Lloc_0006dc

@ Import FieldRo anonymous export (segment 0+0x6f02c)
@ File offset 0x6e0.
import_veneer_0006e0:
    cro_import_veneer .Lloc_0006e4

@ Import FieldRo anonymous export (segment 0+0x6de1c)
@ File offset 0x6e8.
import_veneer_0006e8:
    cro_import_veneer .Lloc_0006ec

@ Import FieldRo anonymous export (segment 0+0x6dd9c)
@ File offset 0x6f0.
import_veneer_0006f0:
    cro_import_veneer .Lloc_0006f4

@ Import _ZN8Savedata14PokeFinderSave12AddSnapCountEj (VA 0x0043b63c ARM)
@ File offset 0x6f8.
import_veneer_0006f8:
    cro_import_veneer .Lloc_0006fc

@ Import _ZN8Savedata14PokeFinderSave11SetGyroFlagEb (VA 0x0043b62c ARM)
@ File offset 0x700.
import_veneer_000700:
    cro_import_veneer .Lloc_000704

@ Import _ZN8Savedata14PokeFinderSave12SetSpotFlagsEjjb (VA 0x0043b66c ARM)
@ File offset 0x708.
import_veneer_000708:
    cro_import_veneer .Lloc_00070c

@ Import _ZN8Savedata14PokeFinderSave12GetSpotFlagsEj (VA 0x0043b654 ARM)
@ File offset 0x710.
import_veneer_000710:
    cro_import_veneer .Lloc_000714

@ Import _ZNK4gfl22fs16AsyncFileManager21IsArcFileOpenFinishedEj (VA 0x0049721c ARM)
@ File offset 0x718.
import_veneer_000718:
    cro_import_veneer .Lloc_00071c

@ Import _ZNK4gfl22fs16AsyncFileManager25IsArcFileLoadDataFinishedEPPv (VA 0x00497524 ARM)
@ File offset 0x720.
import_veneer_000720:
    cro_import_veneer .Lloc_000724

@ Import _ZN4gfl22fs16AsyncFileManager18AddArcFileCloseReqERKNS1_15ArcFileCloseReqE (VA 0x0033f6e8 ARM)
@ File offset 0x728.
import_veneer_000728:
    cro_import_veneer .Lloc_00072c

@ Import _ZNK4gfl22fs16AsyncFileManager22IsArcFileCloseFinishedEj (VA 0x00497320 ARM)
@ File offset 0x730.
import_veneer_000730:
    cro_import_veneer .Lloc_000734

@ Import _ZN8PokeTool31KawaigariParamOptionCoreManagerC1EPN4gfl24heap11CtrHeapBaseES4_PNS1_2fs16AsyncFileManagerE (VA 0x00430c08 ARM)
@ File offset 0x738.
import_veneer_000738:
    cro_import_veneer .Lloc_00073c

@ Import _ZN8PokeTool31KawaigariParamOptionCoreManager8IsLoadedEv (VA 0x00430b80 ARM)
@ File offset 0x740.
import_veneer_000740:
    cro_import_veneer .Lloc_000744

@ Import _ZN8PokeTool31KawaigariParamOptionCoreManager8FinalizeEv (VA 0x00430b5c ARM)
@ File offset 0x748.
import_veneer_000748:
    cro_import_veneer .Lloc_00074c

@ Import _ZN8PokeTool31KawaigariParamOptionCoreManagerD1Ev (VA 0x00430ce4 ARM)
@ File offset 0x750.
import_veneer_000750:
    cro_import_veneer .Lloc_000754

@ Import _ZN6System13nijiAllocatorC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003e521c ARM)
@ File offset 0x758.
import_veneer_000758:
    cro_import_veneer .Lloc_00075c

@ Import _ZNK4gfl22ui13DeviceManager12GetGyroscopeEh (VA 0x00498960 ARM)
@ File offset 0x760.
import_veneer_000760:
    cro_import_veneer .Lloc_000764

@ Import _ZN4gfl22ui9Gyroscope15EnableZeroDriftEv (VA 0x0034736c ARM)
@ File offset 0x768.
import_veneer_000768:
    cro_import_veneer .Lloc_00076c

@ Import _ZN4gfl22ui9Gyroscope19EnableZeroPlayParamEv (VA 0x0034737c ARM)
@ File offset 0x770.
import_veneer_000770:
    cro_import_veneer .Lloc_000774

@ Import _ZN4gfl22ui9Gyroscope28EnableRevisionByAccelerationEv (VA 0x0034738c ARM)
@ File offset 0x778.
import_veneer_000778:
    cro_import_veneer .Lloc_00077c

@ Import FieldRo anonymous export (segment 0+0x34a4c)
@ File offset 0x780.
import_veneer_000780:
    cro_import_veneer .Lloc_000784

@ Import _ZN4gfl24heap28GflHeapAllocMemoryBlockAlignEPNS0_11CtrHeapBaseEii (VA 0x00358160 ARM)
@ File offset 0x788.
import_veneer_000788:
    cro_import_veneer .Lloc_00078c

@ Import FieldRo anonymous export (segment 0+0x7a48)
@ File offset 0x790.
import_veneer_000790:
    cro_import_veneer .Lloc_000794

@ Import FieldRo anonymous export (segment 0+0x6c8c)
@ File offset 0x798.
import_veneer_000798:
    cro_import_veneer .Lloc_00079c

@ Import FieldRo anonymous export (segment 0+0x69b0)
@ File offset 0x7a0.
import_veneer_0007a0:
    cro_import_veneer .Lloc_0007a4

@ Import FieldRo anonymous export (segment 0+0x66c0)
@ File offset 0x7a8.
import_veneer_0007a8:
    cro_import_veneer .Lloc_0007ac

@ Import FieldRo anonymous export (segment 0+0x696c)
@ File offset 0x7b0.
import_veneer_0007b0:
    cro_import_veneer .Lloc_0007b4

@ Import FieldRo anonymous export (segment 0+0x6994)
@ File offset 0x7b8.
import_veneer_0007b8:
    cro_import_veneer .Lloc_0007bc

@ Import FieldRo anonymous export (segment 0+0x62e0)
@ File offset 0x7c0.
import_veneer_0007c0:
    cro_import_veneer .Lloc_0007c4

@ Import FieldRo anonymous export (segment 0+0x6154)
@ File offset 0x7c8.
import_veneer_0007c8:
    cro_import_veneer .Lloc_0007cc

@ Import FieldRo anonymous export (segment 0+0x6100)
@ File offset 0x7d0.
import_veneer_0007d0:
    cro_import_veneer .Lloc_0007d4

@ Import FieldRo anonymous export (segment 0+0x60ac)
@ File offset 0x7d8.
import_veneer_0007d8:
    cro_import_veneer .Lloc_0007dc

@ Import _ZN8PokeTool31KawaigariParamOptionCoreManager18GetAdjustLookAngleEiii (VA 0x00430ab0 ARM)
@ File offset 0x7e0.
import_veneer_0007e0:
    cro_import_veneer .Lloc_0007e4

@ Import _ZN8Savedata14PokeFinderSave16GetTutorialFlagsEv (VA 0x0043b6d4 ARM)
@ File offset 0x7e8.
import_veneer_0007e8:
    cro_import_veneer .Lloc_0007ec

@ Import FieldRo anonymous export (segment 0+0x5fa4)
@ File offset 0x7f0.
import_veneer_0007f0:
    cro_import_veneer .Lloc_0007f4

@ Import _ZN8Savedata14PokeFinderSave11GetGyroFlagEv (VA 0x0043b61c ARM)
@ File offset 0x7f8.
import_veneer_0007f8:
    cro_import_veneer .Lloc_0007fc

@ Import FieldRo anonymous export (segment 0+0x64cc)
@ File offset 0x800.
import_veneer_000800:
    cro_import_veneer .Lloc_000804

@ Import FieldRo anonymous export (segment 0+0x6070)
@ File offset 0x808.
import_veneer_000808:
    cro_import_veneer .Lloc_00080c

@ Import FieldRo anonymous export (segment 0+0x6fd84)
@ File offset 0x810.
import_veneer_000810:
    cro_import_veneer .Lloc_000814

@ Import FieldRo anonymous export (segment 0+0x61a8)
@ File offset 0x818.
import_veneer_000818:
    cro_import_veneer .Lloc_00081c

@ Import _ZN4gfl22fs16AsyncFileManager21AddArcFileLoadDataReqERKNS1_18ArcFileLoadDataReqE (VA 0x0033fcc0 ARM)
@ File offset 0x820.
import_veneer_000820:
    cro_import_veneer .Lloc_000824

@ Import _ZN4gfl22fs16AsyncFileManager17AddArcFileOpenReqERKNS1_14ArcFileOpenReqE (VA 0x0033f38c ARM)
@ File offset 0x828.
import_veneer_000828:
    cro_import_veneer .Lloc_00082c

@ Import FieldRo anonymous export (segment 0+0x5fe4)
@ File offset 0x830.
import_veneer_000830:
    cro_import_veneer .Lloc_000834

@ Import _ZNK3app4util7G2DUtil14GetPaneVisibleEPN2nw3lyt4PaneE (VA 0x0048ee48 ARM)
@ File offset 0x838.
import_veneer_000838:
    cro_import_veneer .Lloc_00083c

@ Import _ZNK3app4tool19InfoWindowSheetType9IsCreatedEv (VA 0x0048e5d4 ARM)
@ File offset 0x840.
import_veneer_000840:
    cro_import_veneer .Lloc_000844

@ Import _ZNK4gfl26system4Date14GetMilliSecondEv (VA 0x00478974 ARM)
@ File offset 0x848.
import_veneer_000848:
    cro_import_veneer .Lloc_00084c

@ Import __cxa_guard_acquire (VA 0x00302988 Thumb)
@ File offset 0x850.
import_veneer_000850:
    cro_import_veneer .Lloc_000854

@ Import __cxa_guard_release (VA 0x00103e60 Thumb)
@ File offset 0x858.
import_veneer_000858:
    cro_import_veneer .Lloc_00085c

@ Import _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
@ File offset 0x860.
import_veneer_000860:
    cro_import_veneer .Lloc_000864

@ File offset 0x868.
.type sub_000868, %function
sub_000868:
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

@ File offset 0x89c.
.type sub_00089c, %function
sub_00089c:
#ifdef CRO_USE_CPP
    cpp_body finder_call_and_return_at_00089c_uint32, 0x24
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0]
    mov r5, r1
    bl import_veneer_000188
    ldr r1, [r4, #8]
    mov r2, r5
    pop {r4, r5, r6, lr}
    b import_veneer_000198
#endif

@ File offset 0x8c0.
.type sub_0008c0, %function
sub_0008c0:
    push {r4, lr}
    ldr r0, [r0, #76]
    bl import_veneer_0001a0
    cmp r0, #0
    moveq r0, #1
    movne r0, #0
    pop {r4, pc}

@ File offset 0x8dc.
.Lloc_0008dc:
    str r1, [r0, #84]
    bx lr

@ File offset 0x8e4.
.type sub_0008e4, %function
sub_0008e4:
#ifdef CRO_USE_CPP
    cpp_body finder_return_constant, 8
#else
    mov r0, #3
    bx lr
#endif

@ File offset 0x8ec.
.type sub_0008ec, %function
sub_0008ec:
#ifdef CRO_USE_CPP
    cpp_body finder_return_0_at_0008ec, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x8f4.
.type sub_0008f4, %function
sub_0008f4:
#ifdef CRO_USE_CPP
    cpp_body finder_empty_callback_at_0008f4, 4
#else
    bx lr
#endif

@ File offset 0x8f8.
.type sub_0008f8, %function
sub_0008f8:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #76]
    bl import_veneer_0001a8
    cmp r0, #0
    movne r0, #0
    bne .Lloc_0009d8
    ldr r0, [r4, #72]
    bl import_veneer_0001b0
    cmp r0, #0
    beq .Lloc_0009d8
    ldr r0, [r4, #76]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_000944
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #76]

@ File offset 0x944.
.Lloc_000944:
    ldr r0, [r4, #72]
    cmp r0, #0
    beq .Lloc_000960
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #72]

@ File offset 0x960.
.Lloc_000960:
    ldr r0, [r4, #52]
    cmp r0, #0
    beq .Lloc_000978
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0x978.
.Lloc_000978:
    ldr r0, [r4, #56]
    cmp r0, #0
    beq .Lloc_000990
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0x990.
.Lloc_000990:
    ldr r0, [r4, #60]
    cmp r0, #0
    beq .Lloc_0009a8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0x9a8.
.Lloc_0009a8:
    ldr r0, [r4, #64]
    cmp r0, #0
    beq .Lloc_0009c0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0x9c0.
.Lloc_0009c0:
    add r0, r4, #36
    bl import_veneer_0001b8
    ldr r0, [r4, #32]
    nop {0}
    bl import_veneer_0001c0
    mov r0, #1

@ File offset 0x9d8.
.Lloc_0009d8:
    pop {r4, r5, r6, pc}

@ File offset 0x9dc.
.type sub_0009dc, %function
sub_0009dc:
#ifdef CRO_USE_CPP
    cpp_body finder_empty_callback_at_0008f4, 4
#else
    bx lr
#endif

@ File offset 0x9e0.
.type sub_0009e0, %function
sub_0009e0:
#ifdef CRO_USE_CPP
    cpp_body finder_call_sequence_at_0009e0_uint32, 0x30
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #72]
    mov r5, r2
    bl import_veneer_0001c8
    ldr r0, [r4, #76]
    mov r1, r5
    bl import_veneer_0001d0
    ldr r0, [r4, #72]
    mov r1, r5
    pop {r4, r5, r6, lr}
    b import_veneer_0001d8
#endif

@ File offset 0xa10.
.type sub_000a10, %function
sub_000a10:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r5, r0
    sub sp, sp, #132
    mov r7, #0
    ldr r0, [r0, #72]
    cmp r0, #0
    bne .Lloc_000bd0
    bl import_veneer_0001e0
    ldr r0, [r0, #48]
    mov r3, #0
    mov r2, #4096
    mvn r1, #1
    ldr sl, [r0, #24]!
    ldr r9, [r0, #4]
    str r7, [sp]
    str r7, [sp, #4]
    mov r0, r9
    bl import_veneer_0001e8
    str r0, [r5, #32]
    mov r1, sl
    mov r0, #12
    bl import_veneer_0001f0
    cmp r0, #0
    moveq r8, #0
    beq .Lloc_000a80
    mov r1, sl
    bl import_veneer_0001f8
    mov r8, r0

@ File offset 0xa80.
.Lloc_000a80:
    mov r1, sl
    mov r0, #12
    bl import_veneer_0001f0
    cmp r0, #0
    moveq r4, #0
    beq .Lloc_000aa4
    mov r1, r9
    bl import_veneer_0001f8
    mov r4, r0

@ File offset 0xaa4.
.Lloc_000aa4:
    mov r1, sl
    mov r0, #8
    bl import_veneer_0001f0
    cmp r0, #0
    movne r1, sl
    blne import_veneer_000200
    mov r6, r0
    mov r1, sl
    mov r0, #8
    bl import_veneer_0001f0
    cmp r0, #0
    movne r1, r9
    blne import_veneer_000200
    str r0, [sp, #8]
    mov r3, r8
    mov r2, r9
    mov r1, sl
    add r0, r5, #36
    stm sp, {r4, r6}
    bl import_veneer_000208
    ldr r1, [r5, #44]
    mov r0, #312
    bl import_veneer_0001f0
    cmp r0, #0
    nop {0}
    blne import_veneer_000210
    str r0, [r5, #72]
    ldr r1, .Lloc_000c40
    add r0, sp, #32
    mov r3, #3
    mov r2, #28
    bl import_veneer_000218
    mov r8, #1
    strb r7, [r0, #84]
    mov r6, r0
    mov r4, #0
    mov sl, #32
    mov r9, #4
    mov fp, #16
    strb r8, [r0, #85]

@ File offset 0xb44.
.Lloc_000b44:
    add r0, sp, #8
    strb r7, [sp]
    str sl, [sp, #4]
    stm r0, {r9, fp}
    rsb r0, r4, r4, lsl #3
    mov r1, sp
    add r0, r6, r0, lsl #2
    mov r2, #25
    str r9, [sp, #16]
    str r9, [sp, #20]
    strb r7, [sp, #24]
    bl import_veneer_000220
    add r4, r4, #1
    cmp r4, #3
    blt .Lloc_000b44
    strb r8, [sp, #32]
    strb r8, [sp, #60]
    strb r8, [sp, #116]
    bl import_veneer_0001e0
    nop {0}
    nop {0}
    bl import_veneer_000228
    str r0, [sp]
    ldr r0, [r5, #72]
    mov r3, #0
    add r2, r5, #36
    add r1, sp, #32
    bl import_veneer_000230
    ldr r1, [r5, #32]
    mov r0, #24
    bl import_veneer_0001f0
    cmp r0, #0
    ldrne r1, [r5, #32]
    blne import_veneer_000238
    str r0, [r5, #76]

@ File offset 0xbd0.
.Lloc_000bd0:
    ldr r0, [r5, #72]
    bl import_veneer_000240
    cmp r0, #0
    nop {0}
    beq .Lloc_000c38
    ldr r6, [r5, #76]
    mov r0, #116
    ldr r1, [r6, #4]
    bl import_veneer_0001f0
    cmp r0, #0
    moveq r4, #0
    beq .Lloc_000c08
    bl sub_001b0c
    mov r4, r0

@ File offset 0xc08.
.Lloc_000c08:
    mov r1, r4
    mov r0, r6
    bl import_veneer_000248
    str r6, [r4, #20]
    str r4, [r5, #80]
    str r7, [sp]
    ldr r1, [r5, #84]
    ldr r3, [r5, #72]
    mov r0, r4
    add r2, r5, #36
    bl sub_001534
    mov r0, #1

@ File offset 0xc38.
.Lloc_000c38:
    add sp, sp, #132
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0xc40.
.Lloc_000c40:
    .fill 0x4, 1, 0x00

@ File offset 0xc44.
.type sub_000c44, %function
sub_000c44:
    push {r4, lr}
    mov r4, #0
    str r4, [r0, #4]
    strb r4, [r0, #8]
    str r4, [r0, #12]
    str r4, [r0, #16]
    ldr r1, .Lloc_000c90
    str r4, [r0, #20]
    str r4, [r0, #24]
    strb r4, [r0, #28]
    str r1, [r0], #32
    str r4, [r0], #4
    bl import_veneer_000250
    sub r0, r0, #36
    str r4, [r0, #72]
    str r4, [r0, #76]
    str r4, [r0, #80]
    str r4, [r0, #84]
    pop {r4, pc}

@ File offset 0xc90.
.Lloc_000c90:
    .fill 0x4, 1, 0x00

@ File offset 0xc94.
.type sub_000c94, %function
sub_000c94:
    ldr r1, .Lloc_000cd4
    push {r4, lr}
    str r1, [r0], #36
    bl import_veneer_000258
    sub r4, r0, #36
    ldr r0, .Lloc_000cd8
    str r0, [r4]
    ldr r0, [r4, #20]
    cmp r0, #0
    beq .Lloc_000cc8
    bl import_veneer_000260
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0xcc8.
.Lloc_000cc8:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000268

@ File offset 0xcd4.
.Lloc_000cd4:
    .fill 0x4, 1, 0x00

@ File offset 0xcd8.
.Lloc_000cd8:
    .fill 0x4, 1, 0x00

@ File offset 0xcdc.
.type sub_000cdc, %function
sub_000cdc:
    ldr r1, .Lloc_000d18
    push {r4, lr}
    str r1, [r0], #36
    bl import_veneer_000258
    sub r4, r0, #36
    ldr r0, .Lloc_000d1c
    str r0, [r4]
    ldr r0, [r4, #20]
    cmp r0, #0
    beq .Lloc_000d10
    bl import_veneer_000260
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0xd10.
.Lloc_000d10:
    mov r0, r4
    pop {r4, pc}

@ File offset 0xd18.
.Lloc_000d18:
    .fill 0x4, 1, 0x00

@ File offset 0xd1c.
.Lloc_000d1c:
    .fill 0x4, 1, 0x00

@ File offset 0xd20.
.type sub_000d20, %function
sub_000d20:
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #24]
    cmp r0, #0
    beq .Lloc_000d4c
    cmp r0, #1
    beq .Lloc_000da0
    cmp r0, #2
    moveq r0, #1
    beq .Lloc_000dd0
    b .Lloc_000dcc

@ File offset 0xd4c.
.Lloc_000d4c:
    ldr r0, [r4]
    ldr r1, [r0, #8]
    mov r0, #36
    bl import_veneer_0001f0
    cmp r0, #0
    nop {0}
    beq .Lloc_000d74
    ldr r1, [r4]
    add r2, r4, #20
    bl import_veneer_000270

@ File offset 0xd74.
.Lloc_000d74:
    cmp r0, #0
    str r0, [r4, #8]
    bne .Lloc_000dc0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000278
    nop {0}
    nop {0}
    b .Lloc_000dc0

@ File offset 0xda0.
.Lloc_000da0:
    ldr r0, [r4, #8]
    bl import_veneer_000280
    ldr r0, [r4, #8]
    nop {0}
    bl import_veneer_000288
    cmp r0, #0
    nop {0}
    beq .Lloc_000dcc

@ File offset 0xdc0.
.Lloc_000dc0:
    ldrb r0, [r4, #24]
    add r0, r0, #1
    strb r0, [r4, #24]

@ File offset 0xdcc.
.Lloc_000dcc:
    mov r0, #0

@ File offset 0xdd0.
.Lloc_000dd0:
    pop {r4, pc}

@ File offset 0xdd4.
.type sub_000dd4, %function
sub_000dd4:
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #25]
    cmp r0, #5
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_000e68

@ File offset 0xdec.
.Lloc_000dec:
    .fill 0x4, 1, 0x00

@ File offset 0xdf0.
.Lloc_000df0:
    .fill 0x4, 1, 0x00

@ File offset 0xdf4.
.Lloc_000df4:
    .fill 0x4, 1, 0x00

@ File offset 0xdf8.
.Lloc_000df8:
    .fill 0x4, 1, 0x00

@ File offset 0xdfc.
.Lloc_000dfc:
    .fill 0x4, 1, 0x00

@ File offset 0xe00.
.type sub_000e00, %function
sub_000e00:
    mov r0, #1

@ File offset 0xe04.
.Lloc_000e04:
    strb r0, [r4, #25]
    b .Lloc_000e68

@ File offset 0xe0c.
.type sub_000e0c, %function
sub_000e0c:
    ldr r0, [r4, #8]
    bl import_veneer_000290
    nop {0}
    nop {0}
    b .Lloc_000e5c

@ File offset 0xe20.
.type sub_000e20, %function
sub_000e20:
    ldr r0, [r4, #8]
    bl import_veneer_000298
    cmp r0, #0
    ldrbne r0, [r4, #25]
    addne r0, r0, #1
    beq .Lloc_000e68
    b .Lloc_000e04

@ File offset 0xe3c.
.type sub_000e3c, %function
sub_000e3c:
    ldr r0, [r4, #8]
    cmp r0, #0
    beq .Lloc_000e5c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, #0
    str r0, [r4, #8]

@ File offset 0xe5c.
.Lloc_000e5c:
    ldrb r0, [r4, #25]
    add r0, r0, #1
    strb r0, [r4, #25]

@ File offset 0xe68.
.Lloc_000e68:
    mov r0, #0
    pop {r4, pc}

@ File offset 0xe70.
.type sub_000e70, %function
sub_000e70:
    mov r0, #1
    pop {r4, pc}

@ File offset 0xe78.
.type sub_000e78, %function
sub_000e78:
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

@ File offset 0xeac.
.type sub_000eac, %function
sub_000eac:
#ifdef CRO_USE_CPP
    cpp_body finder_set_indirect_byte_19_via_54, 12
#else
    ldr r0, [r0, #84]
    strb r1, [r0, #25]
    bx lr
#endif

@ File offset 0xeb8.
.type sub_000eb8, %function
sub_000eb8:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #112]
    cmp r0, #0
    blne import_veneer_0002a0
    ldr r0, [r4, #4]
    mov r5, #4
    cmp r0, #2
    beq .Lloc_000ef0
    cmp r0, #3
    beq .Lloc_000fac
    cmp r0, #4
    bne .Lloc_000fe8
    b .Lloc_000ff0

@ File offset 0xef0.
.Lloc_000ef0:
    ldr r0, [r4, #84]
    ldrb r0, [r0, #20]
    cmp r0, #0
    bne .Lloc_000f14
    ldr r0, [r4, #96]
    bl sub_002880
    cmp r0, #0
    nop {0}
    beq .Lloc_000fe8

@ File offset 0xf14.
.Lloc_000f14:
    ldr r0, [r4, #84]
    ldrh r0, [r0, #14]
    cmp r0, #0
    streq r5, [r4, #4]
    beq .Lloc_000fe8
    ldr r0, [r4]
    mov r1, #1
    ldr r2, [r0, #32]
    mov r0, r4
    blx r2
    ldr r0, [r4, #84]
    mov r1, #0
    ldrh r0, [r0, #14]
    tst r0, #1
    movne r1, #6
    bne .Lloc_000f80
    tst r0, #8
    movne r1, #7
    bne .Lloc_000f80
    tst r0, #32
    movne r1, #8
    bne .Lloc_000f80
    tst r0, #64
    movne r1, #9
    bne .Lloc_000f80
    tst r0, #16
    movne r1, #10

@ File offset 0xf80.
.Lloc_000f80:
    ldr r0, [r4, #104]
    cmp r0, #0
    beq .Lloc_000fa0
    mov r2, #0
    bl import_veneer_0002a8
    ldr r0, [r4, #104]
    nop {0}
    bl import_veneer_0002b0

@ File offset 0xfa0.
.Lloc_000fa0:
    mov r0, #3

@ File offset 0xfa4.
.Lloc_000fa4:
    str r0, [r4, #4]
    b .Lloc_000fe8

@ File offset 0xfac.
.Lloc_000fac:
    ldr r0, [r4, #104]
    bl import_veneer_0002b8
    cmp r0, #6
    nop {0}
    bne .Lloc_000fe8
    ldr r0, [r4, #104]
    ldr r1, [r0]
    ldr r1, [r1, #84]
    blx r1
    ldr r1, [r4, #84]
    ldr r0, [r4, #44]
    mov r2, #1
    ldrh r1, [r1, #14]
    bl import_veneer_0002c0
    str r5, [r4, #4]

@ File offset 0xfe8.
.Lloc_000fe8:
    ldrb r0, [r4, #108]
    pop {r4, r5, r6, pc}

@ File offset 0xff0.
.Lloc_000ff0:
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #32]
    mov r0, r4
    blx r2
    ldr r2, [r4, #84]
    mov r1, #0
    mov r0, #5
    strb r1, [r2, #28]
    b .Lloc_000fa4

@ File offset 0x1018.
.type sub_001018, %function
sub_001018:
    ldr r0, [r0, #88]
    cmp r0, #0
    beq .Lloc_001028
    b .Lloc_00635c

@ File offset 0x1028.
.Lloc_001028:
    bx lr

@ File offset 0x102c.
.type sub_00102c, %function
sub_00102c:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #88]
    cmp r0, #0
    blne sub_006340
    ldr r0, [r4, #92]
    cmp r0, #0
    beq .Lloc_001054
    pop {r4, lr}
    b .Lloc_006324

@ File offset 0x1054.
.Lloc_001054:
    pop {r4, pc}

@ File offset 0x1058.
.type sub_001058, %function
sub_001058:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #88]
    mov r5, r1
    cmp r0, #0
    movne r1, #1
    blne import_veneer_0002c8
    ldr r0, [r4, #92]
    cmp r0, #0
    beq .Lloc_001094
    cmp r5, #0
    bne .Lloc_001094
    pop {r4, r5, r6, lr}
    mov r1, #1
    b import_veneer_0002c8

@ File offset 0x1094.
.Lloc_001094:
    pop {r4, r5, r6, pc}

@ File offset 0x1098.
.type sub_001098, %function
sub_001098:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    sub sp, sp, #24
    mov r0, #10
    bl import_veneer_0002d0
    mov r7, r0
    ldr r0, [r4, #36]
    ldrb r1, [r4, #71]
    mov r8, #4
    mov r6, #72
    ldr r5, [r0, #8]
    cmp r1, #6
    ldrcc pc, [pc, r1, lsl #2]
    b .Lloc_001238

@ File offset 0x10d0.
.Lloc_0010d0:
    .fill 0x4, 1, 0x00

@ File offset 0x10d4.
.Lloc_0010d4:
    .fill 0x4, 1, 0x00

@ File offset 0x10d8.
.Lloc_0010d8:
    .fill 0x4, 1, 0x00

@ File offset 0x10dc.
.Lloc_0010dc:
    .fill 0x4, 1, 0x00

@ File offset 0x10e0.
.Lloc_0010e0:
    .fill 0x4, 1, 0x00

@ File offset 0x10e4.
.Lloc_0010e4:
    .fill 0x4, 1, 0x00

@ File offset 0x10e8.
.type sub_0010e8, %function
sub_0010e8:
    ldr r0, [r5]
    ldr r1, [r0, #52]
    mov r0, r5
    blx r1
    mov r1, r0
    mov r3, #255
    mov r2, #0
    mov r0, r7
    bl import_veneer_0002d8
    mov r0, #1
    strb r0, [r4, #71]

@ File offset 0x1114.
.type sub_001114, %function
sub_001114:
    mov r0, r7
    bl import_veneer_0002e0
    cmp r0, #0
    nop {0}
    beq .Lloc_001238
    mov r0, #0
    mov r1, #255
    str r1, [sp, #8]
    str r0, [sp, #12]
    str r0, [sp, #16]
    stm sp, {r0, r8}
    mov r3, r5
    add r2, r4, #64
    mov r1, r6
    mov r0, r7
    bl import_veneer_0002e8
    mov r0, #2
    strb r0, [r4, #71]

@ File offset 0x115c.
.type sub_00115c, %function
sub_00115c:
    add r0, r4, #64
    bl import_veneer_0002f0
    cmp r0, #0
    nop {0}
    beq .Lloc_001238
    ldr r0, [r5]
    ldr r1, [r0, #52]
    mov r0, r5
    blx r1
    mov r1, r0
    mov r0, r7
    bl import_veneer_0002f8
    mov r0, #3
    strb r0, [r4, #71]

@ File offset 0x1194.
.type sub_001194, %function
sub_001194:
    mov r0, r7
    bl import_veneer_000300
    cmp r0, #0
    strbne r8, [r4, #71]
    beq .Lloc_001238

@ File offset 0x11a8.
.type sub_0011a8, %function
sub_0011a8:
    mov r1, r5
    mov r0, #48
    bl import_veneer_0001f0
    cmp r0, #0
    nop {0}
    beq .Lloc_0011cc
    ldr r1, [r4, #64]
    mov r2, r5
    bl import_veneer_000308

@ File offset 0x11cc.
.Lloc_0011cc:
    cmp r0, #0
    str r0, [r4, #76]
    bne .Lloc_0011ec
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000278

@ File offset 0x11ec.
.Lloc_0011ec:
    mov r1, r5
    mov r0, #40
    bl import_veneer_0001f0
    cmp r0, #0
    movne r1, r5
    blne import_veneer_000310
    cmp r0, #0
    str r0, [r4, #80]
    bne .Lloc_001224
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000278

@ File offset 0x1224.
.Lloc_001224:
    mov r0, #5
    strb r0, [r4, #71]

@ File offset 0x122c.
.type sub_00122c, %function
sub_00122c:
    add sp, sp, #24
    mov r0, #1
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x1238.
.Lloc_001238:
    add sp, sp, #24
    mov r0, #0
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x1244.
.type sub_001244, %function
sub_001244:
    ldr r2, [r0, #84]
    strb r1, [r2, #22]
    ldr r0, [r0, #88]
    cmp r0, #0
    beq .Lloc_00125c
    b .Lloc_006308

@ File offset 0x125c.
.Lloc_00125c:
    bx lr

@ File offset 0x1260.
.type sub_001260, %function
sub_001260:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #104]
    mov r5, r1
    cmp r0, #0
    beq .Lloc_001284
    bl import_veneer_0002b8
    cmp r0, #6
    bne .Lloc_0012a4

@ File offset 0x1284.
.Lloc_001284:
    ldr r0, [r4, #84]
    strb r5, [r0, #25]
    ldr r0, [r4, #92]
    cmp r0, #0
    beq .Lloc_0012a4
    pop {r4, r5, r6, lr}
    mov r1, #0
    b import_veneer_0002c8

@ File offset 0x12a4.
.Lloc_0012a4:
    pop {r4, r5, r6, pc}

@ File offset 0x12a8.
.type sub_0012a8, %function
sub_0012a8:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #92]
    cmp r0, #0
    movne r1, #1
    blne import_veneer_0002c8
    ldr r1, [r4, #84]
    mov r0, #0
    strb r0, [r1, #23]
    pop {r4, pc}

@ File offset 0x12d0.
.type sub_0012d0, %function
sub_0012d0:
    push {r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    sub sp, sp, #20
    mov r9, #1
    ldr r1, [r0, #36]
    ldrb r2, [r0, #69]
    ldrb r0, [r0, #68]
    mov r8, #0
    ldr r5, [r1, #8]
    ldr r1, .Lloc_00142c
    cmp r2, #5
    ldr r7, [r1, r0, lsl #2]
    add r1, r1, #12
    ldr r6, [r1, r0, lsl #2]
    ldrcc pc, [pc, r2, lsl #2]
    b .Lloc_001414

@ File offset 0x1310.
.Lloc_001310:
    .fill 0x4, 1, 0x00

@ File offset 0x1314.
.Lloc_001314:
    .fill 0x4, 1, 0x00

@ File offset 0x1318.
.Lloc_001318:
    .fill 0x4, 1, 0x00

@ File offset 0x131c.
.Lloc_00131c:
    .fill 0x4, 1, 0x00

@ File offset 0x1320.
.Lloc_001320:
    .fill 0x4, 1, 0x00

@ File offset 0x1324.
.type sub_001324, %function
sub_001324:
    ldr r0, [r5]
    ldr r1, [r0, #52]
    mov r0, r5
    blx r1
    mov r1, r0
    mov r3, #255
    mov r2, #0
    mov r0, r7
    bl import_veneer_0002d8
    strb r9, [r4, #69]

@ File offset 0x134c.
.type sub_00134c, %function
sub_00134c:
    mov r0, r7
    bl import_veneer_0002e0
    cmp r0, #0
    nop {0}
    beq .Lloc_001414
    mov r1, #128
    add r2, sp, #8
    mov r0, #255
    str r1, [sp, #4]
    stm r2, {r0, r8}
    mov r3, r5
    str r8, [sp, #16]
    str r9, [sp]
    ldrb r0, [r4, #68]
    mov r1, r6
    add r0, r4, r0, lsl #2
    add r2, r0, #48
    mov r0, r7
    bl import_veneer_0002e8
    mov r0, #2
    strb r0, [r4, #69]

@ File offset 0x13a0.
.type sub_0013a0, %function
sub_0013a0:
    ldrb r0, [r4, #68]
    add r0, r4, r0, lsl #2
    add r0, r0, #48
    bl import_veneer_0002f0
    cmp r0, #0
    nop {0}
    beq .Lloc_001414
    ldr r0, [r5]
    ldr r1, [r0, #52]
    mov r0, r5
    blx r1
    mov r1, r0
    mov r0, r7
    bl import_veneer_0002f8
    mov r0, #3
    strb r0, [r4, #69]

@ File offset 0x13e0.
.type sub_0013e0, %function
sub_0013e0:
    mov r0, r7
    bl import_veneer_000300
    cmp r0, #0
    nop {0}
    beq .Lloc_001414
    ldrb r0, [r4, #68]
    add r0, r0, #1
    and r0, r0, #255
    cmp r0, #3
    strb r0, [r4, #68]
    moveq r0, #4
    strbeq r0, [r4, #69]
    strbne r8, [r4, #69]

@ File offset 0x1414.
.Lloc_001414:
    add sp, sp, #20
    mov r0, #0
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x1420.
.type sub_001420, %function
sub_001420:
    add sp, sp, #20
    mov r0, #1
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x142c.
.Lloc_00142c:
    .fill 0x4, 1, 0x00

@ File offset 0x1430.
.type sub_001430, %function
sub_001430:
    ldr r1, [r0, #24]
    mov r3, #2
    mov r2, #0
    strb r3, [r0, #2085]
    cmp r1, #0
    str r2, [r0, #2088]
    bxeq lr
    mov r0, r1
    push {r4, lr}
    ldr r0, [r0, #80]
    pop {r4, lr}
    mov r0, r0
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #96]
    cmp r0, #0
    beq .Lloc_001494
    ldr r1, [r4, #84]
    ldrb r1, [r1, #20]
    cmp r1, #0
    beq .Lloc_0014a0
    ldr r1, [r0]
    ldr r2, [r1, #60]
    mov r1, #0

@ File offset 0x1490.
.Lloc_001490:
    blx r2

@ File offset 0x1494.
.Lloc_001494:
    mov r0, #2
    str r0, [r4, #4]
    pop {r4, pc}

@ File offset 0x14a0.
.Lloc_0014a0:
    nop {0}
    bl sub_0028cc
    ldr r0, [r4, #96]
    ldr r1, [r0]
    ldr r2, [r1, #60]
    mov r1, #1
    b .Lloc_001490

@ File offset 0x14bc.
.type sub_0014bc, %function
sub_0014bc:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #88]
    bl sub_006298
    ldr r1, [r4, #84]
    mov r0, #0
    strb r0, [r1, #23]
    pop {r4, pc}

@ File offset 0x14dc.
.type sub_0014dc, %function
sub_0014dc:
    ldr r0, [r0, #88]
    cmp r0, #0
    beq .Lloc_0014ec
    b .Lloc_005e90

@ File offset 0x14ec.
.Lloc_0014ec:
    bx lr

@ File offset 0x14f0.
.type sub_0014f0, %function
sub_0014f0:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #104]
    mov r5, r2
    cmp r0, #0
    beq .Lloc_001518
    mov r2, #0
    bl import_veneer_0002a8
    ldr r0, [r4, #104]
    bl import_veneer_0002b0

@ File offset 0x1518.
.Lloc_001518:
    ldr r0, [r4, #92]
    cmp r0, #0
    beq .Lloc_001530
    mov r1, r5
    pop {r4, r5, r6, lr}
    b .Lloc_006250

@ File offset 0x1530.
.Lloc_001530:
    pop {r4, r5, r6, pc}

@ File offset 0x1534.
.type sub_001534, %function
sub_001534:
    push {r4, lr}
    mov r4, r0
    str r1, [r0, #84]
    strd r2, [r4, #36]
    bl import_veneer_0001e0
    ldr r0, [r0, #36]
    ldr r0, [r0, #4]
    add r0, r0, #405504
    add r0, r0, #596
    str r0, [r4, #44]
    pop {r4, pc}

@ File offset 0x1560.
.type sub_001560, %function
sub_001560:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #104]
    mov r6, #0
    cmp r0, #0
    beq .Lloc_0015a0
    bl import_veneer_000318
    ldr r0, [r4, #104]
    bl import_veneer_000320
    ldr r0, [r4, #104]
    cmp r0, #0
    beq .Lloc_0015a0
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r6, [r4, #104]

@ File offset 0x15a0.
.Lloc_0015a0:
    ldr r0, [r4, #88]
    cmp r0, #0
    beq .Lloc_0015e0
    bl sub_002e68
    cmp r0, #0
    nop {0}
    beq .Lloc_001704
    ldr r0, [r4, #88]
    bl import_veneer_000318
    ldr r0, [r4, #88]
    cmp r0, #0
    beq .Lloc_0015e0
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r6, [r4, #88]

@ File offset 0x15e0.
.Lloc_0015e0:
    ldr r0, [r4, #92]
    cmp r0, #0
    beq .Lloc_001618
    bl sub_0023e4
    cmp r0, #0
    nop {0}
    beq .Lloc_001704
    ldr r0, [r4, #92]
    cmp r0, #0
    beq .Lloc_001618
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r6, [r4, #92]

@ File offset 0x1618.
.Lloc_001618:
    ldr r0, [r4, #96]
    cmp r0, #0
    beq .Lloc_001650
    bl sub_002948
    cmp r0, #0
    nop {0}
    beq .Lloc_001704
    ldr r0, [r4, #96]
    cmp r0, #0
    beq .Lloc_001650
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r6, [r4, #96]

@ File offset 0x1650.
.Lloc_001650:
    ldr r0, [r4, #100]
    cmp r0, #0
    beq .Lloc_001680
    bl sub_000dd4
    cmp r0, #0
    nop {0}
    beq .Lloc_001704
    ldr r0, [r4, #100]
    cmp r0, #0
    beq .Lloc_001680
    bl import_veneer_000268
    str r6, [r4, #100]

@ File offset 0x1680.
.Lloc_001680:
    ldr r0, [r4, #80]
    cmp r0, #0
    beq .Lloc_0016a0
    bl import_veneer_000328
    nop {0}
    nop {0}
    bl import_veneer_000268
    str r6, [r4, #80]

@ File offset 0x16a0.
.Lloc_0016a0:
    ldr r0, [r4, #76]
    cmp r0, #0
    beq .Lloc_0016bc
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r6, [r4, #76]

@ File offset 0x16bc.
.Lloc_0016bc:
    ldr r0, [r4, #64]
    bl import_veneer_000260
    ldr r0, [r4, #60]
    nop {0}
    bl import_veneer_000260
    mov r5, #0

@ File offset 0x16d4.
.Lloc_0016d4:
    add r0, r4, r5, lsl #2
    ldr r0, [r0, #48]
    bl import_veneer_000260
    add r5, r5, #1
    cmp r5, #3
    bcc .Lloc_0016d4
    ldr r0, [r4, #84]
    cmp r0, #0
    strbne r6, [r0, #20]
    strne r6, [r4, #84]
    mov r0, #2
    str r6, [r4, #112]

@ File offset 0x1704.
.Lloc_001704:
    pop {r4, r5, r6, pc}

@ File offset 0x1708.
.type sub_001708, %function
sub_001708:
#ifdef CRO_USE_CPP
    cpp_body finder_forward_present_member_at_001708, 0x14
    .set .Lloc_001718, sub_001708 + 0x10
#else
    ldr r0, [r0, #112]
    cmp r0, #0
    beq .Lloc_001718
    b import_veneer_000330

@ File offset 0x1718.
.Lloc_001718:
    bx lr
#endif

@ File offset 0x171c.
.type sub_00171c, %function
sub_00171c:
    push {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #24
    mov r4, r0
    bl sub_001098
    cmp r0, #0
    beq .Lloc_001984
    ldrb r0, [r4, #72]
    cmp r0, #0
    beq .Lloc_001754
    cmp r0, #1
    beq .Lloc_0017a8
    cmp r0, #2
    beq .Lloc_0017cc
    b .Lloc_001980

@ File offset 0x1754.
.Lloc_001754:
    ldr r0, [r4, #36]
    ldr r1, [r0, #8]
    mov r0, #40
    bl import_veneer_0001f0
    cmp r0, #0
    nop {0}
    beq .Lloc_00177c
    add r1, r4, #36
    ldm r1, {r1, r2}
    bl sub_000e78

@ File offset 0x177c.
.Lloc_00177c:
    cmp r0, #0
    str r0, [r4, #100]
    bne .Lloc_0017bc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000278
    nop {0}
    nop {0}
    b .Lloc_0017bc

@ File offset 0x17a8.
.Lloc_0017a8:
    ldr r0, [r4, #100]
    bl sub_000d20
    cmp r0, #0
    nop {0}
    beq .Lloc_001980

@ File offset 0x17bc.
.Lloc_0017bc:
    ldrb r0, [r4, #72]
    add r0, r0, #1
    strb r0, [r4, #72]
    b .Lloc_001980

@ File offset 0x17cc.
.Lloc_0017cc:
    ldr r0, [r4, #36]
    ldrb r1, [r4, #70]
    mov r8, #0
    mov r7, #1
    ldr r5, [r0, #8]
    cmp r1, #5
    mov r6, #308
    ldrcc pc, [pc, r1, lsl #2]
    b .Lloc_001980

@ File offset 0x17f0.
.Lloc_0017f0:
    .fill 0x4, 1, 0x00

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
.type sub_001804, %function
sub_001804:
    ldr r0, [r5]
    ldr r1, [r0, #52]
    mov r0, r5
    blx r1
    mov r1, r0
    mov r3, #255
    mov r2, #0
    mov r0, #308
    bl import_veneer_0002d8
    strb r7, [r4, #70]

@ File offset 0x182c.
.type sub_00182c, %function
sub_00182c:
    mov r0, #308
    bl import_veneer_0002e0
    cmp r0, #0
    nop {0}
    beq .Lloc_001980
    mov r1, #128
    add r2, sp, #8
    str r1, [sp, #4]
    mov r0, #255
    stm r2, {r0, r8}
    mov r3, r5
    add r2, r4, #60
    mov r1, #0
    mov r0, #308
    str r7, [sp]
    str r8, [sp, #16]
    bl import_veneer_0002e8
    mov r1, #2
    strb r1, [r4, #70]

@ File offset 0x1878.
.type sub_001878, %function
sub_001878:
    add r0, r4, #60
    bl import_veneer_0002f0
    cmp r0, #0
    nop {0}
    beq .Lloc_001980
    ldr r0, [r5]
    ldr r1, [r0, #52]
    mov r0, r5
    blx r1
    mov r1, r0
    mov r0, r6
    bl import_veneer_0002f8
    mov r1, #3
    strb r1, [r4, #70]

@ File offset 0x18b0.
.type sub_0018b0, %function
sub_0018b0:
    mov r0, r6
    bl import_veneer_000300
    cmp r0, #0
    movne r1, #4
    strbne r1, [r4, #70]
    beq .Lloc_001980

@ File offset 0x18c8.
.type sub_0018c8, %function
sub_0018c8:
    mov r0, r4
    bl sub_0012d0
    cmp r0, #0
    nop {0}
    beq .Lloc_001984
    ldrb r0, [r4, #73]
    cmp r0, #0
    beq .Lloc_0018f4
    cmp r0, #1
    beq .Lloc_00198c
    b .Lloc_001980

@ File offset 0x18f4.
.Lloc_0018f4:
    ldr r0, [r4, #36]
    ldr r1, [r0, #8]
    mov r0, #196
    bl import_veneer_0001f0
    cmp r0, #0
    nop {0}
    beq .Lloc_00191c
    add r1, r4, #36
    ldm r1, {r1, r2}
    bl import_veneer_000338

@ File offset 0x191c.
.Lloc_00191c:
    cmp r0, #0
    str r0, [r4, #104]
    bne .Lloc_00193c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000278

@ File offset 0x193c.
.Lloc_00193c:
    ldr r0, [r4, #104]
    mov r1, #3
    bl import_veneer_000340
    ldr r0, [r4, #104]
    ldr r1, [r4, #52]
    mov r2, #864
    bl import_veneer_000348
    ldr r0, [r4, #104]
    ldr r1, [r4, #76]
    bl import_veneer_000350
    ldr r0, [r4, #104]
    mov r2, #0
    mov r1, #1
    bl import_veneer_000358
    ldrb r0, [r4, #73]
    add r0, r0, #1
    strb r0, [r4, #73]

@ File offset 0x1980.
.Lloc_001980:
    mov r0, #0

@ File offset 0x1984.
.Lloc_001984:
    add sp, sp, #24
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x198c.
.Lloc_00198c:
    ldr r0, [r4, #36]
    ldr r1, [r0, #8]
    mov r0, #212
    bl import_veneer_0001f0
    cmp r0, #0
    nop {0}
    beq .Lloc_0019b4
    add r1, r4, #36
    ldm r1, {r1, r2, r3}
    bl sub_003100

@ File offset 0x19b4.
.Lloc_0019b4:
    cmp r0, #0
    str r0, [r4, #88]
    bne .Lloc_0019d4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000278

@ File offset 0x19d4.
.Lloc_0019d4:
    ldr r0, [r4, #88]
    add r1, r4, #24
    str r1, [r0, #132]
    ldr r0, [r4, #80]
    str r0, [sp]
    ldr r0, [r4, #88]
    ldr r1, [r4, #84]
    ldr r2, [r4, #48]
    ldr r3, [r4, #76]
    bl sub_002ee0
    ldr r0, [r4, #36]
    ldr r1, [r0, #8]
    mov r0, #200
    bl import_veneer_0001f0
    cmp r0, #0
    nop {0}
    beq .Lloc_001a24
    add r1, r4, #36
    ldm r1, {r1, r2, r3}
    bl sub_0026ac

@ File offset 0x1a24.
.Lloc_001a24:
    cmp r0, #0
    str r0, [r4, #92]
    bne .Lloc_001a44
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000278

@ File offset 0x1a44.
.Lloc_001a44:
    ldr r0, [r4, #92]
    add r1, r4, #24
    str r1, [r0, #144]
    ldrd r0, [r4, #76]
    strd r0, [sp]
    ldr r0, [r4, #92]
    ldr r1, [r4, #84]
    ldr r2, [r4, #48]
    ldr r3, [r4, #60]
    bl sub_0024cc
    ldr r0, [r4, #92]
    str r0, [r4, #112]
    ldr r0, [r4, #36]
    ldr r1, [r0, #8]
    mov r0, #152
    bl import_veneer_0001f0
    cmp r0, #0
    nop {0}
    beq .Lloc_001a9c
    add r1, r4, #36
    ldm r1, {r1, r2}
    bl sub_002aac

@ File offset 0x1a9c.
.Lloc_001a9c:
    cmp r0, #0
    str r0, [r4, #96]
    bne .Lloc_001abc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000278

@ File offset 0x1abc.
.Lloc_001abc:
    ldr r0, [r4, #96]
    ldr r1, [r4, #84]
    ldr r2, [r4, #56]
    bl sub_0029f8
    ldr r0, [r4, #112]
    ldr r1, [r4, #88]
    bl import_veneer_000360
    ldr r0, [r4, #112]
    ldr r1, [r4, #96]
    bl import_veneer_000360
    ldr r0, [r4, #112]
    ldr r1, [r4, #104]
    bl import_veneer_000360
    str r7, [r4, #4]
    add sp, sp, #24
    mov r0, #2
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x1b00.
.type sub_001b00, %function
sub_001b00:
#ifdef CRO_USE_CPP
    cpp_body finder_set_byte_6c, 12
#else
    mov r1, #2
    strb r1, [r0, #108]
    bx lr
#endif

@ File offset 0x1b0c.
.type sub_001b0c, %function
sub_001b0c:
    ldr r3, .Lloc_001b80
    mov r1, #0
    str r1, [r0, #4]
    strb r1, [r0, #8]
    add r2, r3, #76
    str r1, [r0, #36]
    str r2, [r0, #24]
    str r3, [r0]
    str r1, [r0, #40]
    str r1, [r0, #44]
    str r1, [r0, #60]
    str r1, [r0, #64]
    strb r1, [r0, #68]
    strb r1, [r0, #69]
    strb r1, [r0, #70]
    strb r1, [r0, #71]
    strb r1, [r0, #72]
    strb r1, [r0, #73]
    str r1, [r0, #76]
    str r1, [r0, #80]
    str r1, [r0, #84]
    str r1, [r0, #88]
    str r1, [r0, #92]
    str r1, [r0, #96]
    str r1, [r0, #100]
    str r1, [r0, #104]
    strb r1, [r0, #108]
    str r1, [r0, #112]
    bx lr

@ File offset 0x1b80.
.Lloc_001b80:
    .fill 0x4, 1, 0x00

@ File offset 0x1b84.
.type sub_001b84, %function
sub_001b84:
#ifdef CRO_USE_CPP
    cpp_body finder_forward_at_001b84, 0x4
#else
    b import_veneer_000268
#endif

@ File offset 0x1b88.
.type sub_001b88, %function
sub_001b88:
#ifdef CRO_USE_CPP
    cpp_body finder_empty_callback_at_0008f4, 4
#else
    bx lr
#endif

@ File offset 0x1b8c.
.type sub_001b8c, %function
sub_001b8c:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #144]
    cmp r0, #0
    ldrne r3, [r4, #180]
    cmpne r3, #0
    beq .Lloc_001bcc
    cmp r2, #0
    beq .Lloc_001bd0
    cmp r2, #1
    bne .Lloc_001bcc
    mov r0, r3
    bl sub_0061b8
    ldr r1, [r4, #156]
    mov r0, #0
    strb r0, [r1, #28]

@ File offset 0x1bcc.
.Lloc_001bcc:
    pop {r4, pc}

@ File offset 0x1bd0.
.Lloc_001bd0:
    cmp r1, #0
    beq .Lloc_001c18
    cmp r1, #1
    bne .Lloc_001bcc
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #1
    blx r2
    ldr r0, [r4, #144]
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1
    mov r3, #0
    ldr r0, .Lliteral_001c3c
    pop {r4, lr}
    mvn r2, #0
    mov r1, r3
    b import_veneer_000368

@ File offset 0x1c18.
.Lloc_001c18:
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #2
    blx r2
    ldr r0, [r4, #144]
    ldr r1, [r0]
    ldr r1, [r1, #8]
    pop {r4, lr}
    bx r1

@ File offset 0x1c3c.
.Lliteral_001c3c:
    .word 0x0005005f

@ File offset 0x1c40.
.type sub_001c40, %function
sub_001c40:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #144]
    mov r5, r1
    cmp r0, #0
    beq .Lloc_001c78
    ldrb r1, [r4, #187]
    cmp r1, #0
    beq .Lloc_001c7c
    ldr r1, [r0]
    ldr r2, [r1, #32]
    ldrb r1, [r4, #188]
    blx r2

@ File offset 0x1c74.
.Lloc_001c74:
    mov r0, #1

@ File offset 0x1c78.
.Lloc_001c78:
    pop {r4, r5, r6, pc}

@ File offset 0x1c7c.
.Lloc_001c7c:
    mov r2, #0
    mov r1, #16
    mov r0, r5
    bl import_veneer_000370
    cmp r0, #0
    nop {0}
    bne .Lloc_001cb4
    mov r2, #0
    mov r1, #512
    mov r0, r5
    bl import_veneer_000370
    cmp r0, #0
    nop {0}
    beq .Lloc_001cf0

@ File offset 0x1cb4.
.Lloc_001cb4:
    ldr r0, [r4, #172]
    bl sub_0061b0
    mov r1, #2
    nop {0}
    bl import_veneer_000378
    ldr r0, [r4, #144]
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    mov r1, #0
    mov r0, r4
    bl import_veneer_0002c8
    nop {0}
    nop {0}
    b .Lloc_001c74

@ File offset 0x1cf0.
.Lloc_001cf0:
    mov r2, #0
    mov r1, #256
    mov r0, r5
    bl import_veneer_000370
    cmp r0, #0
    nop {0}
    beq .Lloc_001d1c
    ldr r0, [r4, #144]
    ldr r1, [r0]
    ldr r1, [r1, #20]
    b .Lloc_001d44

@ File offset 0x1d1c.
.Lloc_001d1c:
    mov r2, #0
    mov r1, #64
    mov r0, r5
    bl import_veneer_000370
    cmp r0, #0
    nop {0}
    beq .Lloc_001d4c
    ldr r0, [r4, #144]
    ldr r1, [r0]
    ldr r1, [r1, #36]

@ File offset 0x1d44.
.Lloc_001d44:
    blx r1
    b .Lloc_001c74

@ File offset 0x1d4c.
.Lloc_001d4c:
    mov r2, #0
    mov r1, #128
    mov r0, r5
    bl import_veneer_000370
    nop {0}
    nop {0}
    b .Lloc_001c74

@ File offset 0x1d68.
.type sub_001d68, %function
sub_001d68:
    push {r4, r5, lr}
    mov r4, r0
    ldr r0, .Lloc_00201c
    mov ip, r1
    sub sp, sp, #84
    add r1, r0, #12
    add r5, sp, #4
    vldmia r1, {s0-s1}
    add r1, r0, #24
    vldmia r1, {s2-s3}
    add r1, sp, #44
    vstmia r1, {s0-s1}
    add r1, sp, #56
    vstmia r1, {s2-s3}
    mov r1, #0
    str r3, [sp, #52]
    str r2, [sp, #40]
    vldr s3, [r0, #48]
    add r0, r0, #32
    mov r3, #1
    vldmia r0, {s0-s2}
    add r0, sp, #64
    vstr s3, [sp, #80]
    vstmia r0, {s0-s2}
    str r2, [sp, #76]
    ldr r0, [r4, #164]
    mov r2, #8
    strd r0, [sp, #20]
    add r0, sp, #28
    stm r0, {r1, r2}
    add r2, sp, #64
    mov r1, #2
    ldr r0, [r4, #160]
    stm r5, {r1, r2, r3}
    add r1, sp, #40
    str r1, [sp]
    str r0, [sp, #16]
    mov r2, #0
    mov r1, ip
    mov r0, r4
    bl import_veneer_000380
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #60]
    mov r0, r4
    blx r2
    mov r1, #0
    mov r0, r4
    bl import_veneer_0002c8
    mov r1, #0
    mov r0, r4
    bl import_veneer_000388
    ldr r0, [r4, #140]
    ldr r5, [r0, #8]
    mov r0, #36
    mov r1, r5
    bl import_veneer_0001f0
    cmp r0, #0
    beq .Lloc_001e74
    add r1, r4, #160
    mov r3, #0
    ldm r1, {r1, r2}
    str r1, [sp, #4]
    str r2, [sp]
    ldr r2, [r4, #140]
    mov r1, r4
    bl sub_00614c

@ File offset 0x1e74.
.Lloc_001e74:
    cmp r0, #0
    str r0, [r4, #172]
    bne .Lloc_001e94
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000278

@ File offset 0x1e94.
.Lloc_001e94:
    mov r0, r4
    bl sub_0021b0
    mov r1, r5
    mov r0, #36
    bl import_veneer_0001f0
    cmp r0, #0
    nop {0}
    beq .Lloc_001ec4
    ldr r1, [r4, #172]
    ldr r2, [r4, #148]
    add r3, r4, #136
    bl sub_003290

@ File offset 0x1ec4.
.Lloc_001ec4:
    cmp r0, #0
    str r0, [r4, #176]
    bne .Lloc_001ee4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000278

@ File offset 0x1ee4.
.Lloc_001ee4:
    mov r1, r5
    mov r0, #40
    bl import_veneer_0001f0
    cmp r0, #0
    nop {0}
    beq .Lloc_001f14
    add r1, r4, #132
    str r1, [sp]
    ldr r1, [r4, #172]
    ldr r2, [r4, #156]
    ldr r3, [r4, #148]
    bl sub_003850

@ File offset 0x1f14.
.Lloc_001f14:
    cmp r0, #0
    str r0, [r4, #180]
    bne .Lloc_001f34
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000278

@ File offset 0x1f34.
.Lloc_001f34:
    ldr r0, [r4, #172]
    mov r2, #0
    mov r1, #135
    bl sub_006114
    mov r5, r0
    ldr r0, [r4, #172]
    mov r2, r5
    mov r1, #75
    bl sub_0060dc
    str r0, [r4, #192]
    ldr r0, [r4, #172]
    mov r2, r5
    mov r1, #80
    bl sub_0060dc
    str r0, [r4, #196]
    ldr r0, [r4, #152]
    bl import_veneer_000390
    ldr r1, .Lloc_002020
    and r0, r0, #255
    strb r0, [r4, #184]
    mov r3, #1
    ldr r1, [r1, r0, lsl #2]
    ldr r0, [r4, #172]
    mov r2, r3
    bl sub_0060a8
    ldr r0, [r4, #172]
    nop {0}
    bl sub_0061b0
    mov r5, r0
    mov r2, #1
    mov r1, #4
    bl import_veneer_000398
    ldrb r0, [r4, #184]
    mov r1, #5
    cmp r0, #4
    moveq r2, #1
    movne r2, #0
    mov r0, r5
    bl import_veneer_000398
    ldr r0, [r4, #156]
    mov r3, #1
    mov r2, r3
    ldrb r5, [r0, #24]
    ldr r0, .Lloc_00201c
    strb r5, [r4, #186]
    ldr r1, [r0, r5, lsl #2]
    ldr r0, [r4, #172]
    bl sub_0060a8
    cmp r5, #1
    ldreq r5, .Lliteral_002024
    ldrne r5, .Lliteral_002028
    ldr r0, [r4, #172]
    bl sub_0061b0
    mov r2, r5
    mov r1, #4
    bl import_veneer_0003a0
    add sp, sp, #84
    pop {r4, r5, pc}

@ File offset 0x201c.
.Lloc_00201c:
    .fill 0x4, 1, 0x00

@ File offset 0x2020.
.Lloc_002020:
    .fill 0x4, 1, 0x00

@ File offset 0x2024.
.Lliteral_002024:
    .word 0x00050068

@ File offset 0x2028.
.Lliteral_002028:
    .word 0x0005005b

@ File offset 0x202c.
.type sub_00202c, %function
sub_00202c:
    push {r4, lr}
    ldr r2, [r0, #144]
    cmp r2, #0
    moveq r0, #0
    beq .Lloc_002064
    ldrb r1, [r0, #187]
    cmp r1, #0
    beq .Lloc_002060
    ldr r1, [r2]
    ldr r3, [r1, #32]
    ldrb r1, [r0, #188]
    mov r0, r2
    blx r3

@ File offset 0x2060.
.Lloc_002060:
    mov r0, #1

@ File offset 0x2064.
.Lloc_002064:
    pop {r4, pc}

@ File offset 0x2068.
.type sub_002068, %function
sub_002068:
    sub r0, r0, #128
    mov r0, r0

@ File offset 0x2070.
.type sub_002070, %function
sub_002070:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #144]
    cmp r0, #0
    beq .Lloc_0021a0
    cmp r1, #6
    mov r0, #1
    ldrcc pc, [pc, r1, lsl #2]
    b sub_00219c

@ File offset 0x2094.
.Lloc_002094:
    .fill 0x4, 1, 0x00

@ File offset 0x2098.
.Lloc_002098:
    .fill 0x4, 1, 0x00

@ File offset 0x209c.
.Lloc_00209c:
    .fill 0x4, 1, 0x00

@ File offset 0x20a0.
.Lloc_0020a0:
    .fill 0x4, 1, 0x00

@ File offset 0x20a4.
.Lloc_0020a4:
    .fill 0x4, 1, 0x00

@ File offset 0x20a8.
.Lloc_0020a8:
    .fill 0x4, 1, 0x00

@ File offset 0x20ac.
.type sub_0020ac, %function
sub_0020ac:
    ldr r1, [r4, #180]
    cmp r1, #0
    beq sub_00219c
    ldr r1, [r4, #156]
    strb r0, [r1, #28]
    ldr r0, [r4, #180]
    mov r1, #1
    b .Lloc_0020e8

@ File offset 0x20cc.
.type sub_0020cc, %function
sub_0020cc:
    ldr r1, [r4, #180]
    cmp r1, #0
    beq sub_00219c
    ldr r1, [r4, #156]
    strb r0, [r1, #28]
    ldr r0, [r4, #180]
    mov r1, #0

@ File offset 0x20e8.
.Lloc_0020e8:
    bl sub_0034e8
    b sub_00219c

@ File offset 0x20f0.
.type sub_0020f0, %function
sub_0020f0:
    ldr r1, [r4, #156]
    strb r0, [r1, #28]
    mov r1, #0
    mov r0, r4
    bl import_veneer_0002c8
    ldr r0, [r4, #176]
    cmp r0, #0
    ldrbne r1, [r4, #184]
    blne sub_0031a4
    nop {0}
    nop {0}
    b sub_00219c

@ File offset 0x2120.
.type sub_002120, %function
sub_002120:
    ldrb r1, [r4, #186]
    mov r3, #1
    mov r2, r3
    cmp r1, #1
    moveq r0, #0
    strb r0, [r4, #186]
    ldr r1, [r4, #156]
    strb r0, [r1, #24]
    ldrb r5, [r4, #186]
    ldr r1, .Lloc_0021a4
    ldr r0, [r4, #172]
    ldr r1, [r1, r5, lsl #2]
    bl sub_0060a8
    cmp r5, #1
    ldreq r5, .Lliteral_0021a8
    ldrne r5, .Lliteral_0021ac
    ldr r0, [r4, #172]
    bl sub_0061b0
    mov r2, r5
    mov r1, #4
    bl import_veneer_0003a0
    nop {0}
    nop {0}
    b sub_00219c

@ File offset 0x2180.
.type sub_002180, %function
sub_002180:
    ldr r1, [r4, #156]
    strb r0, [r1, #27]
    ldr r0, [r4, #172]
    bl sub_0061b0
    mov r2, #1
    mov r1, #5
    bl import_veneer_0003a8

@ File offset 0x219c.
.type sub_00219c, %function
sub_00219c:
    mov r0, #1

@ File offset 0x21a0.
.Lloc_0021a0:
    pop {r4, r5, r6, pc}

@ File offset 0x21a4.
.Lloc_0021a4:
    .fill 0x4, 1, 0x00

@ File offset 0x21a8.
.Lliteral_0021a8:
    .word 0x00050068

@ File offset 0x21ac.
.Lliteral_0021ac:
    .word 0x0005005b

@ File offset 0x21b0.
.type sub_0021b0, %function
sub_0021b0:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #276
    mov r6, r0
    mov r2, #216
    add r0, sp, #8
    ldr r1, .Lloc_002390
    bl import_veneer_000220
    ldr r0, .Lloc_002394
    add r9, sp, #224
    ldr r1, [r0]
    str r1, [sp, #76]
    ldr r1, [r0]
    str r1, [sp, #164]
    ldr r1, [r0]
    str r1, [sp, #168]
    ldr r1, [r0]
    str r1, [sp, #172]
    ldr r1, [r0]
    str r1, [sp, #176]
    ldr r1, [r0]
    str r1, [sp, #180]
    ldr r0, [r0]
    str r0, [sp, #184]
    ldr r0, .Lloc_002398
    add r1, r0, #288
    ldm r1, {r1, r2, r3, r4, r5, r7, r8, ip}
    stm r9, {r1, r2, r3, r4, r5, r7, r8, ip}
    add r1, r0, #320
    ldr r0, [r0, #332]
    ldm r1, {r1, r2, r3}
    str r0, [sp, #268]
    add r0, sp, #256
    stm r0, {r1, r2, r3}
    ldr r0, [r6, #172]
    bl sub_005f6c
    mov r1, r0
    mov r2, #1
    mov r0, #216
    bl import_veneer_0003b0
    mov r7, r0
    ldr r0, [r6, #172]
    ldr r0, [r0, #12]
    mov r9, r0
    mov r4, #0
    add fp, sp, #8
    add sl, sp, #224

@ File offset 0x2268.
.Lloc_002268:
    add r0, sl, r4, lsl #3
    mov r2, #0
    ldm r0, {r1, r8}
    ldr r0, [r6, #172]
    bl sub_006114
    mov r2, r0
    add r0, r4, r4, lsl #3
    add r1, fp, r0, lsl #2
    add r5, r7, r0, lsl #2
    add r0, r1, #8
    vldr s0, [r1]
    vldmia r0, {s1-s6}
    add r0, r5, #8
    vstr s0, [r5]
    vstmia r0, {s1-s6}
    ldr r0, [r1, #32]
    mov r1, r8
    str r0, [r5, #32]
    str r2, [r5, #4]
    ldr r0, [r6, #172]
    bl sub_005f34
    add r4, r4, #1
    cmp r4, #6
    str r0, [r5, #8]
    bcc .Lloc_002268
    ldr r0, [r6, #172]
    ldr r0, [r0]
    mov r1, #6
    str r1, [sp]
    ldr r1, [r6, #140]
    mov r3, r7
    mov r2, r9
    bl import_veneer_0003b8
    ldr r0, [r6, #172]
    nop {0}
    bl sub_0061b0
    mov r3, #0
    mov r5, r0
    mov r2, #32
    mov r1, r3
    bl import_veneer_0003c0
    mov r2, #1
    mov r1, r2
    mov r0, r5
    bl import_veneer_0003a8
    ldr r2, .Lliteral_00239c
    mov r1, #1
    mov r0, r5
    bl import_veneer_0003a0
    ldr r2, .Lliteral_0023a0
    mov r1, #0
    mov r0, r5
    bl import_veneer_0003a0
    ldr r2, .Lliteral_0023a4
    mov r1, #5
    mov r0, r5
    bl import_veneer_0003a0
    mov r4, #0
    nop {0}
    b .Lloc_002364

@ File offset 0x2358.
.Lloc_002358:
    cmp r4, #3
    movhi r2, #0
    bhi .Lloc_002368

@ File offset 0x2364.
.Lloc_002364:
    mov r2, #1

@ File offset 0x2368.
.Lloc_002368:
    mov r1, r4
    mov r0, r5
    bl import_veneer_000398
    add r4, r4, #1
    cmp r4, #6
    bcc .Lloc_002358
    mov r0, r7
    bl import_veneer_0003c8
    add sp, sp, #276
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x2390.
.Lloc_002390:
    .fill 0x4, 1, 0x00

@ Import _ZN3app4tool13ButtonManager14ANIMATION_NULLE (VA 0x005982c0)
@ File offset 0x2394.
.Lloc_002394:
    .fill 0x4, 1, 0x00

@ File offset 0x2398.
.Lloc_002398:
    .fill 0x4, 1, 0x00

@ File offset 0x239c.
.Lliteral_00239c:
    .word 0x00050006

@ File offset 0x23a0.
.Lliteral_0023a0:
    .word 0x00050007

@ File offset 0x23a4.
.Lliteral_0023a4:
    .word 0x00050067

@ File offset 0x23a8.
.type sub_0023a8, %function
sub_0023a8:
#ifdef CRO_USE_CPP
    cpp_body finder_indirect_dispatch_at_0023a8_uint32, 0x3c
    .set .Lloc_0023e0, sub_0023a8 + 0x38
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #144]
    cmp r0, #0
    beq .Lloc_0023e0
    cmp r1, #2
    bne .Lloc_0023e0
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    mov r0, r4
    pop {r4, lr}
    mov r1, #0
    b import_veneer_0002c8

@ File offset 0x23e0.
.Lloc_0023e0:
    pop {r4, pc}
#endif

@ File offset 0x23e4.
.type sub_0023e4, %function
sub_0023e4:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #180]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_00241c
    bl sub_00364c
    cmp r0, #0
    beq .Lloc_002490
    ldr r0, [r4, #180]
    cmp r0, #0
    beq .Lloc_00241c
    bl import_veneer_000268
    str r5, [r4, #180]

@ File offset 0x241c.
.Lloc_00241c:
    ldr r0, [r4, #176]
    cmp r0, #0
    beq .Lloc_002458
    bl sub_003208
    cmp r0, #0
    nop {0}
    beq .Lloc_002490
    ldr r0, [r4, #176]
    cmp r0, #0
    beq .Lloc_002458
    bl sub_0033a8
    nop {0}
    nop {0}
    bl import_veneer_000268
    str r5, [r4, #176]

@ File offset 0x2458.
.Lloc_002458:
    ldr r0, [r4, #172]
    cmp r0, #0
    beq .Lloc_002478
    bl sub_005f20
    nop {0}
    nop {0}
    bl import_veneer_000268
    str r5, [r4, #172]

@ File offset 0x2478.
.Lloc_002478:
    mov r0, r4
    bl import_veneer_0003d0
    mov r0, r4
    nop {0}
    bl import_veneer_0003d8
    mov r0, #1

@ File offset 0x2490.
.Lloc_002490:
    pop {r4, r5, r6, pc}

@ File offset 0x2494.
.type sub_002494, %function
sub_002494:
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
    bl import_veneer_0003e0
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x24cc.
.type sub_0024cc, %function
sub_0024cc:
    push {r4, r5, r6, lr}
    mov r6, r3
    add r3, sp, #16
    mov r5, r2
    mov r4, r0
    ldm r3, {r0, r2}
    add r3, r4, #160
    str r1, [r4, #156]
    mov r1, #65536
    stm r3, {r0, r2}
    mov r0, r4
    bl import_veneer_0003e8
    ldr r1, [r4, #140]
    mov r2, #0
    mov r0, r4
    bl import_veneer_0003f0
    ldr r1, [r4, #140]
    mov r3, r6
    mov r2, r5
    mov r0, r4
    bl sub_001d68
    ldr r1, [r4, #192]
    mov r2, #1
    mov r0, r4
    bl import_veneer_0003f8
    ldr r1, [r4, #196]
    mov r2, #0
    mov r0, r4
    bl import_veneer_0003f8
    add r1, r4, #128
    mov r0, r4
    bl import_veneer_000400
    mov r0, #1
    strb r0, [r4, #168]
    pop {r4, r5, r6, pc}

@ File offset 0x2558.
.type sub_002558, %function
sub_002558:
    push {r4, r5, r6, lr}
    mov r4, r0
    bl import_veneer_000408
    ldrb r0, [r4, #168]
    cmp r0, #1
    beq .Lloc_002598
    cmp r0, #2
    moveq r0, #3
    beq .Lloc_002590
    cmp r0, #3
    beq .Lloc_0025f0
    cmp r0, #4
    moveq r0, #5
    bne .Lloc_002594

@ File offset 0x2590.
.Lloc_002590:
    strb r0, [r4, #168]

@ File offset 0x2594.
.Lloc_002594:
    pop {r4, r5, r6, pc}

@ File offset 0x2598.
.Lloc_002598:
    ldr r0, [r4, #176]
    cmp r0, #0
    beq .Lloc_0025b4
    bl sub_008d58
    cmp r0, #0
    nop {0}
    beq .Lloc_002594

@ File offset 0x25b4.
.Lloc_0025b4:
    ldr r0, [r4, #180]
    cmp r0, #0
    beq .Lloc_0025d0
    bl sub_0036fc
    cmp r0, #0
    nop {0}
    beq .Lloc_002594

@ File offset 0x25d0.
.Lloc_0025d0:
    ldr r0, [r4]
    mov r1, #1
    ldr r2, [r0, #60]
    mov r0, r4
    blx r2
    mov r0, #2
    strb r0, [r4, #168]
    pop {r4, r5, r6, pc}

@ File offset 0x25f0.
.Lloc_0025f0:
    ldr r0, [r4, #180]
    cmp r0, #0
    blne sub_003434
    ldrb r0, [r4, #184]
    cmp r0, #4
    bcc .Lloc_002648
    ldr r0, [r4, #172]
    bl sub_0061b0
    mov r5, r0
    mov r1, #5
    bl import_veneer_000410
    cmp r0, #0
    nop {0}
    bne .Lloc_002648
    ldr r0, [r4, #156]
    ldrb r0, [r0, #27]
    cmp r0, #0
    bne .Lloc_002648
    mov r2, #1
    mov r1, #5
    mov r0, r5
    bl import_veneer_000418

@ File offset 0x2648.
.Lloc_002648:
    ldr r0, [r4, #172]
    bl sub_0061b0
    mov r5, r0
    mov r1, #1
    bl import_veneer_000410
    cmp r0, #0
    nop {0}
    bne .Lloc_002594
    ldr r0, [r4, #156]
    ldrb r1, [r0, #12]
    cmp r1, #6
    bcs .Lloc_002594
    ldrb r0, [r0, #21]
    cmp r0, #0
    bne .Lloc_002594
    mov r0, r5
    pop {r4, r5, r6, lr}
    mov r2, #1
    mov r1, r2
    b import_veneer_000418

@ File offset 0x2698.
.type sub_002698, %function
sub_002698:
    ldr r2, [r0, #156]
    mov r1, #0
    strb r1, [r2, #28]
    mov r1, #1
    b import_veneer_0002c8

@ File offset 0x26ac.
.type sub_0026ac, %function
sub_0026ac:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r2
    mov r6, r3
    ldr r2, [r1, #20]
    mov r4, r1
    mov r3, r2
    bl import_veneer_000420
    ldr r3, .Lloc_002734
    add r8, r0, #144
    mov r1, #0
    add ip, r3, #152
    str r3, [r0]
    add r7, ip, #12
    str r4, [r0, #140]
    str r7, [r0, #136]
    stm r8, {r1, r5, r6}
    add r8, r0, #128
    str r1, [r0, #156]
    str r1, [r0, #160]
    add r2, r3, #116
    str r1, [r0, #164]
    stm r8, {r2, ip}
    strb r1, [r0, #168]
    str r1, [r0, #172]
    str r1, [r0, #176]
    str r1, [r0, #180]
    strb r1, [r0, #184]
    strb r1, [r0, #185]
    strb r1, [r0, #186]
    strb r1, [r0, #187]
    strb r1, [r0, #188]
    str r1, [r0, #192]
    str r1, [r0, #196]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x2734.
.Lloc_002734:
    .fill 0x4, 1, 0x00

@ File offset 0x2738.
.type sub_002738, %function
sub_002738:
#ifdef CRO_USE_CPP
    cpp_body finder_release_result_at_002738, 0x10
#else
    push {r4, lr}
    bl import_veneer_000428
    pop {r4, lr}
    b import_veneer_000268
#endif

@ File offset 0x2748.
.type sub_002748, %function
sub_002748:
#ifdef CRO_USE_CPP
    cpp_body finder_forward_at_002748, 0x4
#else
    b import_veneer_000428
#endif

@ File offset 0x274c.
.type sub_00274c, %function
sub_00274c:
    push {r4, r5, r6, r7, lr}
    mov r5, r0
    sub sp, sp, #84
    ldr r0, .Lloc_00287c
    add r6, sp, #72
    mov r7, #0
    add r4, r0, #4
    mvn r3, #0
    ldm r4, {r4, ip}
    mov r2, #8
    stm r6, {r1, r4, ip}
    add r4, r0, #12
    add r6, sp, #16
    vldmia r4, {s0-s2}
    add r4, r0, #28
    mov ip, #1
    vldmia r4, {s3-s6}
    add r4, sp, #32
    vstmia r4, {s0-s2}
    add r4, sp, #48
    vstmia r4, {s3-s6}
    add r4, sp, #72
    ldr r0, [r0, #48]
    str r1, [sp, #44]
    str r1, [sp, #64]
    str r0, [sp, #68]
    stm r6, {r3, r7}
    mov r0, #2
    add r1, sp, #32
    str r1, [sp, #8]
    str r0, [sp, #12]
    str r2, [sp, #28]
    str r7, [sp, #24]
    mov r3, r0
    stm sp, {r4, ip}
    ldr r1, [r5, #128]
    mov r2, #0
    mov r0, r5
    bl import_veneer_000430
    ldr r0, [r5]
    mov r1, #0
    ldr r2, [r0, #60]
    mov r0, r5
    blx r2
    mov r1, #0
    mov r0, r5
    bl import_veneer_0002c8
    ldr r0, [r5, #128]
    mov r4, #0
    ldr r6, [r0, #8]

@ File offset 0x2814.
.Lloc_002814:
    mov r0, #36
    mov r1, r6
    bl import_veneer_0001f0
    cmp r0, #0
    nop {0}
    beq .Lloc_002844
    str r7, [sp]
    str r7, [sp, #4]
    ldr r2, [r5, #128]
    mov r3, r4
    mov r1, r5
    bl sub_00614c

@ File offset 0x2844.
.Lloc_002844:
    add r1, r5, r4, lsl #2
    cmp r0, #0
    str r0, [r1, #144]
    bne .Lloc_002868
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000278

@ File offset 0x2868.
.Lloc_002868:
    add r4, r4, #1
    cmp r4, #2
    bcc .Lloc_002814
    add sp, sp, #84
    pop {r4, r5, r6, r7, pc}

@ File offset 0x287c.
.Lloc_00287c:
    .fill 0x4, 1, 0x00

@ File offset 0x2880.
.type sub_002880, %function
sub_002880:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #144]
    cmp r0, #0
    beq .Lloc_0028a4
    mov r1, #0
    bl sub_005efc
    cmp r0, #0
    beq .Lloc_0028c8

@ File offset 0x28a4.
.Lloc_0028a4:
    ldr r0, [r4, #148]
    cmp r0, #0
    beq .Lloc_0028c4
    mov r1, #0
    bl sub_005efc
    cmp r0, #0
    nop {0}
    beq .Lloc_0028c8

@ File offset 0x28c4.
.Lloc_0028c4:
    mov r0, #1

@ File offset 0x28c8.
.Lloc_0028c8:
    pop {r4, pc}

@ File offset 0x28cc.
.type sub_0028cc, %function
sub_0028cc:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #144]
    cmp r0, #0
    beq .Lloc_0028f0
    mov r3, #1
    mov r2, r3
    mov r1, #0
    bl sub_0060a8

@ File offset 0x28f0.
.Lloc_0028f0:
    ldr r0, [r4, #148]
    cmp r0, #0
    beq .Lloc_00290c
    mov r3, #1
    mov r2, r3
    mov r1, #0
    bl sub_0060a8

@ File offset 0x290c.
.Lloc_00290c:
    mov r3, #0
    ldr r0, .Lliteral_002940
    mvn r2, #0
    mov r1, r3
    bl import_veneer_000368
    mov r3, #0
    ldr r0, .Lliteral_002944
    mvn r2, #0
    mov r1, r3
    bl import_veneer_000368
    mov r0, #2
    strb r0, [r4, #140]
    pop {r4, pc}

@ File offset 0x2940.
.Lliteral_002940:
    .word 0x0005006f

@ File offset 0x2944.
.Lliteral_002944:
    .word 0x00050070

@ File offset 0x2948.
.type sub_002948, %function
sub_002948:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, #0
    mov r6, r0
    mov r7, r4

@ File offset 0x2958.
.Lloc_002958:
    add r5, r6, r4, lsl #2
    ldr r0, [r5, #144]
    cmp r0, #0
    beq .Lloc_00297c
    bl sub_005f20
    nop {0}
    nop {0}
    bl import_veneer_000268
    str r7, [r5, #144]

@ File offset 0x297c.
.Lloc_00297c:
    add r4, r4, #1
    cmp r4, #2
    bcc .Lloc_002958
    mov r0, r6
    bl import_veneer_0003d0
    mov r0, r6
    nop {0}
    bl import_veneer_0003d8
    mov r0, #1
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x29a4.
.type sub_0029a4, %function
sub_0029a4:
    push {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #8
    mov r5, r1
    mov r4, r0
    bl import_veneer_000188
    mov r8, #0
    mov r7, #130
    stm sp, {r7, r8}
    ldr r1, [r4, #132]
    mov r6, r0
    mov r3, r8
    mov r2, r5
    bl import_veneer_0003e0
    stm sp, {r7, r8}
    ldr r1, [r4, #132]
    mov r3, #1
    mov r2, r5
    mov r0, r6
    bl import_veneer_0003e0
    add sp, sp, #8
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x29f8.
.type sub_0029f8, %function
sub_0029f8:
#ifdef CRO_USE_CPP
    cpp_body finder_call_sequence_value_at_0029f8, 0x40
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    str r1, [r0, #136]
    mov r5, r2
    mov r1, #65536
    bl import_veneer_0003e8
    ldr r1, [r4, #128]
    mov r2, #0
    mov r0, r4
    bl import_veneer_0003f0
    mov r1, r5
    mov r0, r4
    bl sub_00274c
    mov r0, #1
    strb r0, [r4, #140]
    pop {r4, r5, r6, pc}
#endif

@ File offset 0x2a38.
.type sub_002a38, %function
sub_002a38:
    push {r4, lr}
    mov r4, r0
    bl import_veneer_000408
    ldrb r0, [r4, #140]
    cmp r0, #2
    bne .Lloc_002aa8
    ldr r0, [r4, #144]
    cmp r0, #0
    beq .Lloc_002a6c
    mov r1, #0
    bl sub_005efc
    cmp r0, #0
    beq .Lloc_002aa8

@ File offset 0x2a6c.
.Lloc_002a6c:
    ldr r0, [r4, #148]
    cmp r0, #0
    beq .Lloc_002a8c
    mov r1, #0
    bl sub_005efc
    cmp r0, #0
    nop {0}
    beq .Lloc_002aa8

@ File offset 0x2a8c.
.Lloc_002a8c:
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #60]
    mov r0, r4
    blx r2
    mov r0, #3
    strb r0, [r4, #140]

@ File offset 0x2aa8.
.Lloc_002aa8:
    pop {r4, pc}

@ File offset 0x2aac.
.type sub_002aac, %function
sub_002aac:
#ifdef CRO_USE_CPP
    cpp_body finder_call_and_return_at_002aac_uint32, 0x38
    .set .Lloc_002ae0, sub_002aac + 0x34
#else
    push {r4, r5, r6, lr}
    mov r5, r2
    ldr r2, [r1, #20]
    mov r4, r1
    mov r3, r2
    bl import_veneer_000420
    ldr r2, .Lloc_002ae0
    mov r1, #0
    str r1, [r0, #136]
    str r2, [r0]
    strd r4, [r0, #128]
    strb r1, [r0, #140]
    pop {r4, r5, r6, pc}

@ File offset 0x2ae0.
.Lloc_002ae0:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x2ae4.
.type sub_002ae4, %function
sub_002ae4:
#ifdef CRO_USE_CPP
    cpp_body finder_release_result_at_002ae4, 0x10
#else
    push {r4, lr}
    bl import_veneer_000428
    pop {r4, lr}
    b import_veneer_000268
#endif

@ File offset 0x2af4.
.type sub_002af4, %function
sub_002af4:
#ifdef CRO_USE_CPP
    cpp_body finder_forward_at_002af4, 0x4
#else
    b import_veneer_000428
#endif

@ File offset 0x2af8.
.type sub_002af8, %function
sub_002af8:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r5, #0
    ldrb r0, [r0, #167]
    cmp r0, #1
    beq .Lloc_002b78
    cmp r0, #2
    bne .Lloc_002c50
    ldr r0, [r4, #160]
    mov r1, #4
    bl sub_005efc
    cmp r0, #0
    beq .Lloc_002c50
    ldr r0, [r4, #132]
    ldr r1, [r0]
    ldr r1, [r1, #16]
    blx r1
    strb r5, [r4, #167]
    ldr r0, [r4, #144]
    ldrb r1, [r0, #12]
    cmp r1, #0
    bne .Lloc_002c50
    ldrb r0, [r0, #21]
    mov r2, #2
    cmp r0, #0
    ldr r0, [r4, #132]
    ldr r1, [r0]
    ldr r3, [r1, #28]
    beq .Lloc_002c94
    pop {r4, r5, r6, r7, r8, lr}
    mov r1, #29
    bx r3

@ File offset 0x2b78.
.Lloc_002b78:
    ldr r0, [r4, #144]
    mov r7, #1
    ldrb r1, [r0, #26]
    cmp r1, #0
    beq .Lloc_002c54
    ldrb r0, [r0, #23]
    cmp r0, #0
    beq .Lloc_002c50
    mov r3, #1
    ldr r0, [r4, #160]
    mov r2, r3
    mov r1, #4
    bl sub_0060a8
    ldr r0, [r4, #144]
    strb r5, [r0, #26]
    ldr r0, [r4, #144]
    ldr r6, [r0, #16]
    bl import_veneer_000438
    and r1, r0, #3
    ldr r0, .Lliteral_002ca0
    cmp r6, #500
    add r5, r1, #21
    subcc r0, r0, #2
    addcc r5, r1, #13
    bcc .Lloc_002bec
    ldr r2, .Lliteral_002ca4
    cmp r6, r2
    ldrcc r0, .Lliteral_002ca8
    addcc r5, r1, #17

@ File offset 0x2bec.
.Lloc_002bec:
    mov r3, #0
    mvn r2, #0
    mov r1, r3
    bl import_veneer_000368
    ldr r0, [r4, #208]
    cmp r0, #0
    beq .Lloc_002c1c
    ldr r0, [r4, #160]
    ldr r0, [r0]
    ldr r1, [r4, #208]
    mov r2, r5
    bl import_veneer_0003f8

@ File offset 0x2c1c.
.Lloc_002c1c:
    ldr r0, [r4, #172]
    cmp r0, #23
    beq .Lloc_002c70
    mov r1, #7
    mov r3, #1
    str r1, [r4, #172]
    ldr r0, [r4, #160]
    mov r2, r3
    bl sub_0060a8
    mov r0, #4
    strb r0, [r4, #168]

@ File offset 0x2c48.
.Lloc_002c48:
    mov r0, #2
    strb r0, [r4, #167]

@ File offset 0x2c50.
.Lloc_002c50:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x2c54.
.Lloc_002c54:
    ldr r0, [r4, #160]
    mov r1, #0
    bl sub_005efc
    cmp r0, #0
    ldrne r0, [r4, #144]
    strbne r7, [r0, #26]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x2c70.
.Lloc_002c70:
    mov r1, #5
    mov r3, #1
    str r1, [r4, #172]
    ldr r0, [r4, #160]
    mov r2, r3
    bl sub_0060a8
    strb r7, [r4, #168]
    nop {0}
    b .Lloc_002c48

@ File offset 0x2c94.
.Lloc_002c94:
    pop {r4, r5, r6, r7, r8, lr}
    mov r1, #2
    bx r3

@ File offset 0x2ca0.
.Lliteral_002ca0:
    .word 0x00050062

@ File offset 0x2ca4.
.Lliteral_002ca4:
    .word 0x00000bb8

@ File offset 0x2ca8.
.Lliteral_002ca8:
    .word 0x00050061

@ File offset 0x2cac.
.type sub_002cac, %function
sub_002cac:
    mov ip, r1
    ldr r1, .Lloc_002e60
    push {r4, r5, r6, lr}
    sub sp, sp, #72
    add r4, r1, #48
    add lr, sp, #56
    ldm r4, {r4, r6}
    mov r5, r0
    mov r0, #0
    mov r3, #8
    stm lr, {r2, r4, r6}
    add r6, sp, #28
    vldr s3, [r1, #72]
    add r1, r1, #56
    add r4, sp, #36
    vldmia r1, {s0-s2}
    add r1, sp, #36
    vstr s3, [sp, #52]
    vstmia r1, {s0-s2}
    mov r1, #1
    str r2, [sp, #48]
    ldr r2, [r5, #152]
    str r0, [sp, #24]
    str r2, [sp, #20]
    stm r6, {r0, r3}
    add r3, sp, #4
    ldr r0, [r5, #148]
    stm r3, {r1, r4}
    add r2, sp, #56
    mov r3, r1
    str r1, [sp, #12]
    str r2, [sp]
    str r0, [sp, #16]
    mov r2, #0
    mov r1, ip
    mov r0, r5
    bl import_veneer_000380
    ldr r0, [r5]
    mov r1, #0
    ldr r2, [r0, #60]
    mov r0, r5
    blx r2
    mov r1, #0
    mov r0, r5
    bl import_veneer_0002c8
    ldr r0, [r5, #128]
    ldr r1, [r0, #8]
    mov r0, #36
    bl import_veneer_0001f0
    cmp r0, #0
    beq .Lloc_002d98
    add r1, r5, #148
    mov r3, #0
    ldm r1, {r1, r2}
    str r1, [sp, #4]
    str r2, [sp]
    ldr r2, [r5, #128]
    mov r1, r5
    bl sub_00614c

@ File offset 0x2d98.
.Lloc_002d98:
    cmp r0, #0
    str r0, [r5, #160]
    bne .Lloc_002db8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000278

@ File offset 0x2db8.
.Lloc_002db8:
    ldr r6, .Lloc_002e64
    mov r4, #0

@ File offset 0x2dc0.
.Lloc_002dc0:
    ldr r0, [r5, #160]
    mov r2, #0
    ldr r1, [r6, r4, lsl #2]
    bl sub_005f34
    add r1, r5, r4, lsl #2
    add r4, r4, #1
    cmp r4, #6
    str r0, [r1, #184]
    bcc .Lloc_002dc0
    ldr r0, [r5, #160]
    mov r2, #0
    mov r1, #165
    bl sub_005f34
    str r0, [r5, #180]
    ldr r0, [r5, #160]
    mov r2, #0
    mov r1, #161
    bl sub_005f34
    ldrb r1, [r5, #164]
    ldr r3, [r5, #160]
    cmp r1, #0
    mov r1, r0
    movne r2, #1
    moveq r2, #0
    mov r0, r3
    bl sub_005ebc
    ldrb r0, [r5, #164]
    ldr r1, .Lloc_002e60
    mov r3, #1
    mov r2, #0
    ldr r1, [r1, r0, lsl #2]
    ldr r0, [r5, #160]
    bl sub_0060a8
    ldr r0, [r5, #160]
    mov r2, #0
    mov r1, #170
    bl sub_0060dc
    str r0, [r5, #208]
    add sp, sp, #72
    pop {r4, r5, r6, pc}

@ File offset 0x2e60.
.Lloc_002e60:
    .fill 0x4, 1, 0x00

@ File offset 0x2e64.
.Lloc_002e64:
    .fill 0x4, 1, 0x00

@ File offset 0x2e68.
.type sub_002e68, %function
sub_002e68:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #160]
    cmp r0, #0
    beq .Lloc_002e8c
    bl sub_005f20
    bl import_veneer_000268
    mov r0, #0
    str r0, [r4, #160]

@ File offset 0x2e8c.
.Lloc_002e8c:
    mov r0, r4
    bl import_veneer_0003d0
    mov r0, r4
    nop {0}
    bl import_veneer_0003d8
    mov r0, #1
    pop {r4, pc}

@ File offset 0x2ea8.
.type sub_002ea8, %function
sub_002ea8:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    bl import_veneer_000188
    mov r2, #0
    mov r1, #128
    stm sp, {r1, r2}
    mov r3, r2
    ldr r1, [r4, #136]
    mov r2, r5
    bl import_veneer_0003e0
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x2ee0.
.type sub_002ee0, %function
sub_002ee0:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [sp, #16]
    mov r5, r2
    add r2, r4, #144
    str r0, [r4, #152]
    stm r2, {r1, r3}
    ldr r0, [r4, #140]
    bl import_veneer_000390
    strb r0, [r4, #164]
    mov r1, #65536
    mov r0, r4
    bl import_veneer_0003e8
    ldr r1, [r4, #128]
    mov r2, #0
    mov r0, r4
    bl import_veneer_0003f0
    ldr r1, [r4, #128]
    mov r2, r5
    mov r0, r4
    bl sub_002cac
    mov r0, #1
    strb r0, [r4, #156]
    pop {r4, r5, r6, pc}

@ File offset 0x2f40.
.type sub_002f40, %function
sub_002f40:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    vpush {d8}
    bl import_veneer_000408
    ldrb r0, [r4, #156]
    mov r6, #2
    cmp r0, #1
    beq .Lloc_002f8c
    cmp r0, #2
    mov r7, #3
    strbeq r7, [r4, #156]
    beq .Lloc_002f84
    cmp r0, #3
    beq .Lloc_002fac
    cmp r0, #4
    moveq r0, #5
    strbeq r0, [r4, #156]

@ File offset 0x2f84.
.Lloc_002f84:
    vpop {d8}
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x2f8c.
.Lloc_002f8c:
    ldr r0, [r4]
    mov r1, #1
    ldr r2, [r0, #60]
    mov r0, r4
    blx r2
    strb r6, [r4, #156]
    vpop {d8}
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x2fac.
.Lloc_002fac:
    ldrb r1, [r4, #164]
    cmp r1, #0
    beq .Lloc_003008
    ldr r0, [r4, #144]
    ldr r2, .Lloc_0030fc
    vldr s0, [r0, #4]
    vldr s3, [r0, #8]
    vldr s2, [r0]
    vmov.f32 s1, s0
    vcmpe.f32 s3, s0
    ldr r5, [r2, r1, lsl #2]
    ldr r0, [r4, #160]
    mov r1, r5
    vmrs APSR_nzcv, fpscr
    vsub.f32 s17, s1, s2
    vmovle.f32 s0, s3
    vsub.f32 s16, s0, s2
    bl sub_00089c
    vmul.f32 s1, s0, s16
    ldr r0, [r4, #160]
    mov r1, r5
    vdiv.f32 s0, s1, s17
    bl sub_000868

@ File offset 0x3008.
.Lloc_003008:
    mov r0, r4
    bl sub_002af8
    ldrb r0, [r4, #168]
    mov r5, #0
    cmp r0, #1
    beq .Lloc_003038
    cmp r0, #2
    beq .Lloc_003088
    cmp r0, #3
    beq .Lloc_0030d0
    cmp r0, #4
    bne .Lloc_002f84

@ File offset 0x3038.
.Lloc_003038:
    ldr r0, [r4, #160]
    ldr r1, [r4, #172]
    bl sub_005efc
    cmp r0, #0
    nop {0}
    beq .Lloc_002f84
    ldr r0, [r4, #160]
    ldr r1, [r4, #172]
    mov r2, #0
    bl sub_005e64
    mov r1, #6
    mov r3, #1
    str r1, [r4, #172]
    ldr r0, [r4, #160]
    mov r2, r3
    bl sub_0060a8
    str r5, [r4, #176]
    strb r6, [r4, #168]
    vpop {d8}
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x3088.
.Lloc_003088:
    ldr r0, [r4, #176]
    add r0, r0, #1
    cmp r0, #60
    str r0, [r4, #176]
    bcc .Lloc_002f84
    ldr r0, [r4, #160]
    ldr r1, [r4, #172]
    mov r2, #0
    bl sub_005e64
    mov r1, #8
    mov r3, #1
    str r1, [r4, #172]
    ldr r0, [r4, #160]
    mov r2, r3
    bl sub_0060a8
    strb r7, [r4, #168]
    vpop {d8}
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x30d0.
.Lloc_0030d0:
    ldr r0, [r4, #160]
    ldr r1, [r4, #172]
    bl sub_005efc
    cmp r0, #0
    nop {0}
    beq .Lloc_002f84
    mov r0, #23
    str r0, [r4, #172]
    strb r5, [r4, #168]
    vpop {d8}
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x30fc.
.Lloc_0030fc:
    .fill 0x4, 1, 0x00

@ File offset 0x3100.
.type sub_003100, %function
sub_003100:
    push {r4, r5, r6, lr}
    mov r5, r2
    ldr r2, [r1, #20]
    mov r6, r3
    mov r4, r1
    mov r3, r2
    bl import_veneer_000420
    ldr r3, .Lloc_00318c
    add ip, r0, #132
    mov r1, #0
    str r3, [r0]
    str r4, [r0, #128]
    stm ip, {r1, r5, r6}
    mov r2, #23
    str r1, [r0, #144]
    str r1, [r0, #148]
    str r1, [r0, #152]
    strb r1, [r0, #156]
    str r1, [r0, #160]
    strb r1, [r0, #164]
    strb r1, [r0, #165]
    strb r1, [r0, #166]
    strb r1, [r0, #167]
    strb r1, [r0, #168]
    str r1, [r0, #176]
    str r2, [r0, #172]
    str r1, [r0, #180]
    str r1, [r0, #208]
    str r1, [r0, #184]
    str r1, [r0, #188]
    str r1, [r0, #192]
    str r1, [r0, #196]
    str r1, [r0, #200]
    str r1, [r0, #204]
    pop {r4, r5, r6, pc}

@ File offset 0x318c.
.Lloc_00318c:
    .fill 0x4, 1, 0x00

@ File offset 0x3190.
.type sub_003190, %function
sub_003190:
#ifdef CRO_USE_CPP
    cpp_body finder_release_result_at_003190, 0x10
#else
    push {r4, lr}
    bl import_veneer_000428
    pop {r4, lr}
    b import_veneer_000268
#endif

@ File offset 0x31a0.
.type sub_0031a0, %function
sub_0031a0:
#ifdef CRO_USE_CPP
    cpp_body finder_forward_at_0031a0, 0x4
#else
    b import_veneer_000428
#endif

@ File offset 0x31a4.
.type sub_0031a4, %function
sub_0031a4:
    push {r3, r4, r5, r6, r7, lr}
    mov r4, r0
    mov r5, r1
    ldr r0, [r0, #4]
    cmp r0, #0
    beq .Lloc_003200
    ldr r0, [r4]
    ldr r0, [r0, #24]
    ldr r2, [r4, #12]
    mov r6, r0
    mov r1, #25
    bl import_veneer_000440
    ldr r0, .Lloc_003204
    ldr r2, [r4, #16]
    ldr r1, [r0, r5, lsl #2]
    mov r0, r6
    bl import_veneer_000440
    ldr r0, [r4, #16]
    add r2, r4, #24
    str r0, [sp]
    add r0, r4, #4
    ldm r0, {r0, r1, r3}
    bl import_veneer_000448

@ File offset 0x3200.
.Lloc_003200:
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x3204.
.Lloc_003204:
    .fill 0x4, 1, 0x00

@ File offset 0x3208.
.type sub_003208, %function
sub_003208:
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #20]
    cmp r0, #0
    beq .Lloc_003234
    cmp r0, #1
    beq .Lloc_003248
    cmp r0, #2
    moveq r0, #1
    beq .Lloc_00328c
    b .Lloc_003288

@ File offset 0x3234.
.Lloc_003234:
    ldr r0, [r4, #4]
    bl import_veneer_000318
    mov r0, #1
    nop {0}
    b .Lloc_003284

@ File offset 0x3248.
.Lloc_003248:
    ldr r0, [r4, #4]
    ldr r1, [r0]
    ldr r1, [r1, #84]
    blx r1
    cmp r0, #0
    beq .Lloc_003288
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_003280
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    mov r0, #0
    str r0, [r4, #4]

@ File offset 0x3280.
.Lloc_003280:
    mov r0, #2

@ File offset 0x3284.
.Lloc_003284:
    strb r0, [r4, #20]

@ File offset 0x3288.
.Lloc_003288:
    mov r0, #0

@ File offset 0x328c.
.Lloc_00328c:
    pop {r4, pc}

@ File offset 0x3290.
.type sub_003290, %function
sub_003290:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r5, r0
    mov r6, r2
    sub sp, sp, #8
    add r2, r5, #4
    mov r0, #0
    str r1, [r5]
    stm r2, {r0, r3}
    vldr s0, .Lliteral_0033a0
    strb r0, [r5, #20]
    vstr s0, [r5, #24]
    vstr s0, [r5, #28]
    vstr s0, [r5, #32]
    ldr r0, [r5]
    ldr r0, [r0]
    mov r9, r0
    ldr r0, [r5]
    ldr r0, [r0, #4]
    mov r8, r0
    ldr r0, [r5]
    bl sub_005f6c
    ldr r1, .Lloc_0033a4
    mov r7, r0
    mov r4, #0
    mov sl, sp
    ldrd r0, [r1]
    strd r0, [sp]

@ File offset 0x32fc.
.Lloc_0032fc:
    mov r1, r7
    mov r0, #16
    bl import_veneer_0001f0
    cmp r0, #0
    nop {0}
    beq .Lloc_003320
    ldr r1, [sl, r4, lsl #2]
    mov r2, r7
    bl import_veneer_000450

@ File offset 0x3320.
.Lloc_003320:
    add r1, r5, r4, lsl #2
    add r4, r4, #1
    cmp r4, #2
    str r0, [r1, #12]
    bcc .Lloc_0032fc
    mov r1, r7
    mov r0, #212
    bl import_veneer_0001f0
    cmp r0, #0
    movne r1, r8
    blne import_veneer_000458
    mov r3, #0
    mov r2, r6
    mov r1, r8
    str r0, [r5, #4]
    bl import_veneer_000460
    ldr r1, [r5, #4]
    mov r0, r9
    bl import_veneer_000360
    ldr r0, [r5]
    mov r2, #0
    mov r1, #134
    bl sub_005f34
    mov r1, r0
    add r0, r5, #24
    ldrd r2, [r1, #28]
    ldr r1, [r1, #36]
    str r1, [r5, #32]
    strd r2, [r0]
    add sp, sp, #8
    mov r0, r5
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x33a0.
.Lliteral_0033a0:
    .fill 0x4, 1, 0x00

@ File offset 0x33a4.
.Lloc_0033a4:
    .fill 0x4, 1, 0x00

@ File offset 0x33a8.
.type sub_0033a8, %function
sub_0033a8:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, #0
    mov r6, r0
    mov r7, r4

@ File offset 0x33b8.
.Lloc_0033b8:
    add r5, r6, r4, lsl #2
    ldr r0, [r5, #12]
    cmp r0, #0
    beq .Lloc_0033d8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r5, #12]

@ File offset 0x33d8.
.Lloc_0033d8:
    add r4, r4, #1
    cmp r4, #2
    bcc .Lloc_0033b8
    mov r0, r6
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x33ec.
.type sub_0033ec, %function
sub_0033ec:
#ifdef CRO_USE_CPP
    cpp_body finder_empty_callback_at_0008f4, 4
#else
    bx lr
#endif

@ File offset 0x33f0.
.type sub_0033f0, %function
sub_0033f0:
#ifdef CRO_USE_CPP
    cpp_body finder_indirect_dispatch_at_0033f0_uint32, 0x44
    .set .Lloc_003430, sub_0033f0 + 0x40
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #16]
    mov r5, r1
    cmp r0, #0
    beq .Lloc_003430
    ldr r0, [r4, #12]
    mov r1, #0
    bl import_veneer_0002c8
    ldr r0, [r4, #16]
    ldrb r1, [r4, #27]
    ldr r2, [r0]
    ldr r3, [r2]
    mov r2, r5
    pop {r4, r5, r6, lr}
    bx r3

@ File offset 0x3430.
.Lloc_003430:
    pop {r4, r5, r6, pc}
#endif

@ File offset 0x3434.
.type sub_003434, %function
sub_003434:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    bl text_start
    bl import_veneer_000468
    ldrb r1, [r4, #26]
    cmp r1, #1
    beq .Lloc_003480
    cmp r1, #2
    beq .Lloc_00349c
    cmp r1, #4
    bne .Lloc_00347c
    ldr r0, [r4, #4]
    mov r1, #38
    bl sub_005efc
    cmp r0, #0
    movne r0, #0
    strbne r0, [r4, #26]

@ File offset 0x347c.
.Lloc_00347c:
    pop {r4, pc}

@ File offset 0x3480.
.Lloc_003480:
    ldr r0, [r4, #4]
    mov r1, #37
    bl sub_005efc
    cmp r0, #0
    movne r0, #2
    bne .Lloc_0034e0
    pop {r4, pc}

@ File offset 0x349c.
.Lloc_00349c:
    cmp r0, #0
    bne .Lloc_00347c
    ldr r0, [r4, #12]
    cmp r0, #0
    bne .Lloc_0034c4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000278

@ File offset 0x34c4.
.Lloc_0034c4:
    ldr r0, [r4, #12]
    mov r1, #1
    bl import_veneer_000470
    ldr r0, [r4, #12]
    mov r1, #1
    bl import_veneer_0002c8
    mov r0, #3

@ File offset 0x34e0.
.Lloc_0034e0:
    strb r0, [r4, #26]
    pop {r4, pc}

@ File offset 0x34e8.
.type sub_0034e8, %function
sub_0034e8:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    ldrb r0, [r0, #26]
    cmp r0, #0
    bne .Lloc_0035f4
    cmp r1, #0
    strb r1, [r4, #27]
    beq .Lloc_003514
    cmp r1, #1
    bne .Lloc_0035c0
    b .Lloc_003568

@ File offset 0x3514.
.Lloc_003514:
    ldr r0, [r4, #4]
    mov r5, #3
    bl text_start
    mov r7, r0
    mov r1, #1
    bl import_veneer_000478
    mov r6, r0
    mov r1, r0
    mov r2, r5
    mov r0, r7
    bl import_veneer_000480
    mov r2, #0
    mov r1, r2
    mov r0, r7
    bl import_veneer_000488
    mov r1, r6
    mov r0, r7
    bl import_veneer_000490
    nop {0}
    nop {0}
    b .Lloc_0035c0

@ File offset 0x3568.
.Lloc_003568:
    ldr r0, [r4, #20]
    ldrb r0, [r0, #12]
    cmp r0, #6
    beq .Lloc_0035f8
    ldr r0, [r4, #4]
    mov r5, #5
    bl text_start
    mov r7, r0
    mov r1, #1
    bl import_veneer_000478
    mov r6, r0
    mov r1, r0
    mov r2, r5
    mov r0, r7
    bl import_veneer_000480
    mov r2, #0
    mov r1, r2
    mov r0, r7
    bl import_veneer_000488
    mov r1, r6
    mov r0, r7
    bl import_veneer_000490

@ File offset 0x35c0.
.Lloc_0035c0:
    ldr r0, [r4, #4]
    mov r5, #0
    ldr r0, [r0]
    mov r1, r5
    nop {0}
    bl import_veneer_0002c8
    mov r3, #1
    ldr r0, [r4, #4]
    mov r2, r3
    mov r1, #37
    bl sub_0060a8
    mov r0, #1
    strb r0, [r4, #26]

@ File offset 0x35f4.
.Lloc_0035f4:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x35f8.
.Lloc_0035f8:
    ldr r0, [r4, #4]
    mov r5, #4
    bl text_start
    mov r7, r0
    mov r1, #1
    bl import_veneer_000478
    mov r6, r0
    mov r1, r0
    mov r2, r5
    mov r0, r7
    bl import_veneer_000480
    mov r2, #0
    mov r1, r2
    mov r0, r7
    bl import_veneer_000488
    mov r1, r6
    mov r0, r7
    bl import_veneer_000490
    nop {0}
    nop {0}
    b .Lloc_0035c0

@ File offset 0x364c.
.type sub_00364c, %function
sub_00364c:
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #25]
    cmp r0, #0
    beq .Lloc_003674
    cmp r0, #1
    beq .Lloc_00369c
    cmp r0, #2
    bne .Lloc_0036f4
    b .Lloc_0036ec

@ File offset 0x3674.
.Lloc_003674:
    ldr r0, [r4, #12]
    cmp r0, #0
    beq .Lloc_003690
    bl import_veneer_000498
    cmp r0, #0
    nop {0}
    beq .Lloc_0036f4

@ File offset 0x3690.
.Lloc_003690:
    ldrb r0, [r4, #25]
    add r0, r0, #1
    strb r0, [r4, #25]

@ File offset 0x369c.
.Lloc_00369c:
    ldr r0, [r4, #12]
    cmp r0, #0
    beq .Lloc_0036cc
    bl import_veneer_000318
    ldr r0, [r4, #12]
    cmp r0, #0
    beq .Lloc_0036cc
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    mov r0, #0
    str r0, [r4, #12]

@ File offset 0x36cc.
.Lloc_0036cc:
    ldr r0, [r4, #4]
    bl text_start
    nop {0}
    nop {0}
    bl import_veneer_0004a0
    ldrb r0, [r4, #25]
    add r0, r0, #1
    strb r0, [r4, #25]

@ File offset 0x36ec.
.Lloc_0036ec:
    mov r0, #1
    pop {r4, pc}

@ File offset 0x36f4.
.Lloc_0036f4:
    mov r0, #0
    pop {r4, pc}

@ File offset 0x36fc.
.type sub_0036fc, %function
sub_0036fc:
    push {r4, r5, r6, r7, lr}
    mov r4, r0
    sub sp, sp, #12
    ldrb r0, [r0, #24]
    mov r7, #1
    cmp r0, #0
    strbeq r7, [r4, #24]
    cmpne r0, #1
    beq .Lloc_00373c
    cmp r0, #2
    beq .Lloc_003824
    cmp r0, #3
    movne r0, #0
    beq .Lloc_003844
    add sp, sp, #12
    pop {r4, r5, r6, r7, pc}

@ File offset 0x373c.
.Lloc_00373c:
    mov r0, r4
    bl sub_005f78
    ldr r0, [r4, #4]
    nop {0}
    bl sub_005f6c
    mov r5, r0
    ldr r0, [r4, #4]
    ldr r0, [r0, #24]
    mov r6, r0
    mov r1, r5
    mov r0, #348
    bl import_veneer_0001f0
    movs r5, r0
    nop {0}
    beq .Lloc_003798
    ldr r0, [r4, #4]
    ldr r0, [r0, #4]
    mov r1, r0
    str r7, [sp]
    ldr r2, [r4, #8]
    mov r3, #0
    mov r0, r5
    bl import_veneer_0004a8

@ File offset 0x3798.
.Lloc_003798:
    cmp r0, #0
    str r0, [r4, #12]
    bne .Lloc_0037b8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000278

@ File offset 0x37b8.
.Lloc_0037b8:
    ldr r0, [r4, #12]
    mov r1, r4
    bl import_veneer_0004b0
    mov r5, #0
    str r5, [sp]
    str r5, [sp, #4]
    ldr r0, [r4, #12]
    mov r3, r5
    mov r2, #11
    mov r1, r6
    bl import_veneer_0004b8
    str r5, [sp]
    str r5, [sp, #4]
    ldr r0, [r4, #12]
    mov r3, #1
    mov r2, #12
    mov r1, r6
    bl import_veneer_0004b8
    ldr r0, [r4, #4]
    nop {0}
    ldr r0, [r0]
    ldr r1, [r4, #12]
    nop {0}
    bl import_veneer_000360
    ldrb r0, [r4, #24]
    add r0, r0, #1
    strb r0, [r4, #24]

@ File offset 0x3824.
.Lloc_003824:
    ldr r0, [r4, #12]
    bl import_veneer_0004c0
    cmp r0, #0
    nop {0}
    beq .Lloc_003844
    ldrb r0, [r4, #24]
    add r0, r0, #1
    strb r0, [r4, #24]

@ File offset 0x3844.
.Lloc_003844:
    add sp, sp, #12
    mov r0, #1
    pop {r4, r5, r6, r7, pc}

@ File offset 0x3850.
.type sub_003850, %function
sub_003850:
    push {r4, r5}
    mov ip, #0
    vldr s0, [sp, #8]
    str ip, [r0, #12]
    ldr r5, .Lloc_0038a0
    strb ip, [r0, #24]
    strb ip, [r0, #25]
    strb ip, [r0, #26]
    mov r4, #2
    str r5, [r0]
    strb r4, [r0, #27]
    str ip, [r0, #28]
    add r4, r0, #4
    str ip, [r0, #32]
    str ip, [r0, #36]
    stm r4, {r1, r3}
    vstr s0, [r0, #16]
    str r2, [r0, #20]
    pop {r4, r5}
    bx lr

@ File offset 0x38a0.
.Lloc_0038a0:
    .fill 0x4, 1, 0x00

@ File offset 0x38a4.
.type sub_0038a4, %function
sub_0038a4:
#ifdef CRO_USE_CPP
    cpp_body finder_return_1_at_0038a4, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x38ac.
.type sub_0038ac, %function
sub_0038ac:
#ifdef CRO_USE_CPP
    cpp_body finder_return_1_at_0038a4, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x38b4.
.type sub_0038b4, %function
sub_0038b4:
#ifdef CRO_USE_CPP
    cpp_body finder_empty_callback_at_0008f4, 4
#else
    bx lr
#endif

@ File offset 0x38b8.
.type sub_0038b8, %function
sub_0038b8:
#ifdef CRO_USE_CPP
    cpp_body finder_empty_callback_at_0008f4, 4
#else
    bx lr
#endif

@ File offset 0x38bc.
.type sub_0038bc, %function
sub_0038bc:
#ifdef CRO_USE_CPP
    cpp_body finder_empty_callback_at_0008f4, 4
#else
    bx lr
#endif

@ File offset 0x38c0.
.type sub_0038c0, %function
sub_0038c0:
#ifdef CRO_USE_CPP
    cpp_body finder_empty_callback_at_0008f4, 4
#else
    bx lr
#endif

@ File offset 0x38c4.
.type sub_0038c4, %function
sub_0038c4:
#ifdef CRO_USE_CPP
    cpp_body finder_empty_callback_at_0008f4, 4
#else
    bx lr
#endif

@ File offset 0x38c8.
.type sub_0038c8, %function
sub_0038c8:
#ifdef CRO_USE_CPP
    cpp_body finder_empty_callback_at_0008f4, 4
#else
    bx lr
#endif

@ File offset 0x38cc.
.type sub_0038cc, %function
sub_0038cc:
#ifdef CRO_USE_CPP
    cpp_body finder_empty_callback_at_0008f4, 4
#else
    bx lr
#endif

@ File offset 0x38d0.
.type sub_0038d0, %function
sub_0038d0:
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

@ File offset 0x3900.
.type sub_003900, %function
sub_003900:
    vldr s0, [r1]
    vldr s1, [r1, #16]
    vldr s2, [r1, #20]
    sub sp, sp, #24
    vadd.f32 s1, s0, s1
    vldr s0, .Lliteral_003b68
    add r2, sp, #12
    vmul.f32 s3, s1, s0
    vldr s1, [r1, #4]
    vadd.f32 s1, s1, s2
    vldr s2, [r1, #24]
    vmul.f32 s4, s1, s0
    vldr s1, [r1, #8]
    add r1, r1, #16
    vadd.f32 s1, s1, s2
    vmul.f32 s5, s1, s0
    vstmia sp, {s3-s5}
    vldmia r1, {s0-s2}
    add r1, r0, #64
    add r1, r1, #32
    vsub.f32 s0, s0, s3
    vsub.f32 s2, s2, s5
    vsub.f32 s1, s1, s4
    vstmia r2, {s0-s2}
    vldr s6, [r0, #12]
    vldr s7, [r0]
    vldr s8, [r0, #8]
    vldr s9, [r0, #24]
    vmla.f32 s6, s7, s3
    vldr s7, [r0, #4]
    vldr s10, [r0, #40]
    vldr s11, [r0, #72]
    vmul.f32 s7, s7, s4
    vldr s12, [r0, #88]
    vmla.f32 s7, s8, s5
    vldr s8, [r0, #16]
    vadd.f32 s7, s6, s7
    vldr s6, [r0, #28]
    vmla.f32 s6, s8, s3
    vldr s8, [r0, #20]
    vmul.f32 s8, s8, s4
    vmla.f32 s8, s9, s5
    vldr s9, [r0, #32]
    vadd.f32 s8, s6, s8
    vldr s6, [r0, #44]
    vmla.f32 s6, s9, s3
    vldr s9, [r0, #36]
    vmul.f32 s9, s9, s4
    vmla.f32 s9, s10, s5
    vldr s10, [r0, #64]
    vadd.f32 s9, s6, s9
    vldr s6, [r0, #76]
    vmla.f32 s6, s10, s3
    vldr s10, [r0, #68]
    vmul.f32 s10, s10, s4
    vmla.f32 s10, s11, s5
    vldr s11, [r0, #80]
    vadd.f32 s10, s6, s10
    vldr s6, [r0, #92]
    vmla.f32 s6, s11, s3
    vldr s11, [r0, #84]
    vmul.f32 s11, s11, s4
    vmla.f32 s11, s12, s5
    vldr s12, [r1]
    vadd.f32 s11, s6, s11
    vldr s6, [r1, #12]
    vmla.f32 s6, s12, s3
    vldr s3, [r1, #4]
    vmul.f32 s3, s3, s4
    vldr s4, [r1, #8]
    add r1, r0, #128
    vmla.f32 s3, s4, s5
    vadd.f32 s12, s6, s3
    vldr s3, [r0, #128]
    vmul.f32 s4, s3, s0
    vldr s3, [r0, #132]
    vmla.f32 s4, s3, s1
    vldr s3, [r0, #136]
    vmla.f32 s4, s3, s2
    vldr s3, [r0, #144]
    vmul.f32 s5, s3, s0
    vldr s3, [r0, #148]
    vmla.f32 s5, s3, s1
    vldr s3, [r0, #152]
    vmla.f32 s5, s3, s2
    vldr s3, [r0, #160]
    vmul.f32 s6, s3, s0
    vldr s3, [r0, #164]
    add r0, r0, #192
    vldr s13, [r0, #4]
    vldr s14, [r0, #20]
    vmla.f32 s6, s3, s1
    vldr s3, [r1, #40]
    add r1, sp, #12
    add r3, r1, #4
    vmla.f32 s6, s3, s2
    vldr s3, [r0]
    vmul.f32 s3, s3, s0
    vmla.f32 s3, s13, s1
    vldr s13, [r0, #8]
    vmla.f32 s3, s13, s2
    vldr s13, [r0, #16]
    vmul.f32 s13, s13, s0
    vadd.f32 s3, s10, s3
    vmla.f32 s13, s14, s1
    vldr s14, [r0, #24]
    vmla.f32 s13, s14, s2
    vldr s14, [r0, #32]
    vmul.f32 s0, s14, s0
    vldr s14, [r0, #36]
    vmla.f32 s0, s14, s1
    vldr s1, [r0, #40]
    mov r0, sp
    vmla.f32 s0, s1, s2
    vadd.f32 s1, s7, s4
    vadd.f32 s4, s9, s6
    vadd.f32 s2, s8, s5
    vadd.f32 s5, s11, s13
    vadd.f32 s0, s12, s0
    vcmpe.f32 s1, s3
    vstr s4, [sp, #8]
    vstr s3, [sp, #12]
    vstr s5, [sp, #16]
    vmrs APSR_nzcv, fpscr
    vstr s0, [sp, #20]
    vcmpe.f32 s2, s5
    movcc r2, r0
    movcs r2, r1
    vstmia sp, {s1-s2}
    add r1, r1, #8
    vldr s1, [r2]
    add r2, r0, #4
    vmrs APSR_nzcv, fpscr
    vcmpe.f32 s4, s0
    add r0, r0, #8
    movcs r2, r3
    vldr s2, [r2]
    vmrs APSR_nzcv, fpscr
    vldr s3, .Lliteral_003b6c
    movcs r0, r1
    vcmpe.f32 s1, s3
    vldr s0, [r0]
    vmrs APSR_nzcv, fpscr
    vcmpecs.f32 s2, s3
    vmrscs APSR_nzcv, fpscr
    bcc .Lloc_003b58
    vcmpe.f32 s3, s0
    vmrs APSR_nzcv, fpscr
    movle r0, #0
    ble .Lloc_003b5c

@ File offset 0x3b58.
.Lloc_003b58:
    mov r0, #1

@ File offset 0x3b5c.
.Lloc_003b5c:
    eor r0, r0, #1
    add sp, sp, #24
    bx lr

@ File offset 0x3b68.
.Lliteral_003b68:
    .word 0x3f000000

@ File offset 0x3b6c.
.Lliteral_003b6c:
    .fill 0x4, 1, 0x00

@ File offset 0x3b70.
.type sub_003b70, %function
sub_003b70:
#ifdef CRO_USE_CPP
    cpp_body finder_float_fields_at_003b70_uint32, 0x14
    .set .Lliteral_003b80, sub_003b70 + 0x10
#else
    vldr s0, .Lliteral_003b80
    vstr s0, [r0]
    vstr s0, [r0, #4]
    bx lr

@ File offset 0x3b80.
.Lliteral_003b80:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x3b84.
.type sub_003b84, %function
sub_003b84:
#ifdef CRO_USE_CPP
    cpp_body finder_float_fields_at_003b84_uint32, 0x18
    .set .Lliteral_003b98, sub_003b84 + 0x14
#else
    vldr s0, .Lliteral_003b98
    vstr s0, [r0]
    vstr s0, [r0, #4]
    vstr s0, [r0, #8]
    bx lr

@ File offset 0x3b98.
.Lliteral_003b98:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x3b9c.
.type sub_003b9c, %function
sub_003b9c:
    vldr s0, .Lliteral_003bb8
    vldr s1, .Lliteral_003bbc
    vstr s0, [r0]
    vstr s0, [r0, #4]
    add r1, r0, #8
    vstmia r1, {s0-s1}
    bx lr

@ File offset 0x3bb8.
.Lliteral_003bb8:
    .fill 0x4, 1, 0x00

@ File offset 0x3bbc.
.Lliteral_003bbc:
    .word 0x3f800000

@ File offset 0x3bc0.
.type sub_003bc0, %function
sub_003bc0:
#ifdef CRO_USE_CPP
    cpp_body finder_empty_callback_at_0008f4, 4
#else
    bx lr
#endif

@ File offset 0x3bc4.
.type sub_003bc4, %function
sub_003bc4:
#ifdef CRO_USE_CPP
    cpp_body finder_empty_callback_at_0008f4, 4
#else
    bx lr
#endif

@ File offset 0x3bc8.
.type sub_003bc8, %function
sub_003bc8:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_003bfc
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_003bf0
    bl import_veneer_000260
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x3bf0.
.Lloc_003bf0:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000268

@ File offset 0x3bfc.
.Lloc_003bfc:
    .fill 0x4, 1, 0x00

@ File offset 0x3c00.
.type sub_003c00, %function
sub_003c00:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #20]
    ldr r1, .Lloc_003c30
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_003c28
    bl import_veneer_000260
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x3c28.
.Lloc_003c28:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x3c30.
.Lloc_003c30:
    .fill 0x4, 1, 0x00

@ File offset 0x3c34.
.type sub_003c34, %function
sub_003c34:
#ifdef CRO_USE_CPP
    cpp_body finder_call_sequence_at_003c34_uint32, 0x40
    .set .Lloc_003c6c, sub_003c34 + 0x38
    .set .Lloc_003c70, sub_003c34 + 0x3c
#else
    mov r1, #0
    push {r4, lr}
    str r1, [r0], #4
    ldr r1, .Lloc_003c6c
    mov r3, #6
    mov r2, #32
    bl import_veneer_000218
    ldr r1, .Lloc_003c70
    mov r3, #30
    mov r2, #16
    add r0, r0, #192
    bl import_veneer_000218
    sub r0, r0, #196
    pop {r4, pc}

@ File offset 0x3c6c.
.Lloc_003c6c:
    .fill 0x4, 1, 0x00

@ File offset 0x3c70.
.Lloc_003c70:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x3c74.
.type sub_003c74, %function
sub_003c74:
    mov r1, #0
    strh r1, [r0]
    strb r1, [r0, #2]
    strb r1, [r0, #3]
    str r1, [r0, #4]
    str r1, [r0, #8]
    vldr s0, .Lliteral_003ccc
    strb r1, [r0, #12]
    ldr r2, .Lliteral_003cd0
    strb r1, [r0, #13]
    vstr s0, [r0, #80]
    str r1, [r0, #40]
    str r2, [r0, #20]
    str r1, [r0, #44]
    str r2, [r0, #24]
    str r1, [r0, #48]
    str r2, [r0, #28]
    str r1, [r0, #52]
    str r2, [r0, #32]
    str r1, [r0, #56]
    str r2, [r0, #36]
    bx lr

@ File offset 0x3ccc.
.Lliteral_003ccc:
    .fill 0x4, 1, 0x00

@ File offset 0x3cd0.
.Lliteral_003cd0:
    .word 0x0000ffff

@ File offset 0x3cd4.
.type sub_003cd4, %function
sub_003cd4:
#ifdef CRO_USE_CPP
    cpp_body finder_float_fields_at_003cd4_uint32, 0x30
    .set .Lliteral_003d00, sub_003cd4 + 0x2c
#else
    vldr s0, .Lliteral_003d00
    mvn r1, #0
    vstr s0, [r0]
    vstr s0, [r0, #4]
    vstr s0, [r0, #8]
    str r1, [r0, #12]
    str r1, [r0, #16]
    str r1, [r0, #20]
    str r1, [r0, #24]
    str r1, [r0, #28]
    bx lr

@ File offset 0x3d00.
.Lliteral_003d00:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x3d04.
.type sub_003d04, %function
sub_003d04:
#ifdef CRO_USE_CPP
    cpp_body finder_float_fields_at_003d04_uint32, 0x20
    .set .Lliteral_003d20, sub_003d04 + 0x1c
#else
    mov r1, #0
    vldr s0, .Lliteral_003d20
    str r1, [r0]
    str r1, [r0, #4]
    vstr s0, [r0, #8]
    str r1, [r0, #12]
    bx lr

@ File offset 0x3d20.
.Lliteral_003d20:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x3d24.
.type sub_003d24, %function
sub_003d24:
#ifdef CRO_USE_CPP
    cpp_body finder_float_fields_at_003d24_uint32, 0x18
    .set .Lliteral_003d38, sub_003d24 + 0x14
#else
    vldr s0, .Lliteral_003d38
    vstr s0, [r0]
    vstr s0, [r0, #4]
    vstr s0, [r0, #8]
    bx lr

@ File offset 0x3d38.
.Lliteral_003d38:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x3d3c.
.type sub_003d3c, %function
sub_003d3c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r1]
    mov r5, #1
    mov r6, #0
    str r0, [r4]
    ldr r0, [r1, #4]
    str r0, [r4, #4]
    ldr r0, [r1, #8]
    str r0, [r4, #16]
    ldr r0, [r1, #12]
    str r0, [r4, #56]
    strb r5, [r4, #2085]
    str r6, [r4, #2088]
    ldr r0, [r1, #16]
    str r0, [r4, #2092]
    ldr r0, [r1, #20]
    str r0, [r4, #2096]
    ldr r0, [r1, #24]
    str r0, [r4, #2112]
    mov r0, #1
    strb r6, [r4, #2120]
    bl import_veneer_0004c8
    cmp r0, #5
    ldrcc pc, [pc, r0, lsl #2]
    pop {r4, r5, r6, pc}

@ File offset 0x3da4.
.Lloc_003da4:
    .fill 0x4, 1, 0x00

@ File offset 0x3da8.
.Lloc_003da8:
    .fill 0x4, 1, 0x00

@ File offset 0x3dac.
.Lloc_003dac:
    .fill 0x4, 1, 0x00

@ File offset 0x3db0.
.Lloc_003db0:
    .fill 0x4, 1, 0x00

@ File offset 0x3db4.
.Lloc_003db4:
    .fill 0x4, 1, 0x00

@ File offset 0x3db8.
.type sub_003db8, %function
sub_003db8:
    strb r5, [r4, #2126]
    pop {r4, r5, r6, pc}

@ File offset 0x3dc0.
.type sub_003dc0, %function
sub_003dc0:
    strb r6, [r4, #2126]
    pop {r4, r5, r6, pc}

@ File offset 0x3dc8.
.type sub_003dc8, %function
sub_003dc8:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r4, r0
    mov r7, r1
    vpush {d8-d10}
    sub sp, sp, #248
    ldr r0, [r1, #44]
    ldr r1, [r0, #292]
    str r1, [r4, #36]
    ldr r0, [r0, #368]
    str r0, [r4, #48]
    ldr r0, [r7, #48]
    ldr r1, [r4, #2092]
    ldr r0, [r0, #124]
    bl import_veneer_0004d0
    movs r6, r0
    beq .Lloc_004414
    ldr r5, [r6, #44]
    vldr s21, .Lliteral_0041b0
    cmp r5, #0
    beq .Lloc_004100
    ldr r0, [r5, #56]
    vldr s16, .Lliteral_0041b4
    vldr s18, .Lliteral_0041b8
    str r0, [r4, #120]
    ldr r0, [r5, #60]
    str r0, [r4, #124]
    ldr r0, [r5, #64]
    str r0, [r4, #128]
    vstr s16, [sp, #68]
    vstr s16, [sp, #72]
    vstr s18, [sp, #76]
    mov r0, sp
    bl sub_005e10
    vldr s2, [r5, #68]
    add r1, r5, #72
    vldr s3, [r5, #80]
    vmul.f32 s1, s2, s2
    vldmia r1, {s4-s5}
    add r2, sp, #68
    vldr s6, .Lliteral_0041bc
    vstr s16, [sp, #12]
    vstr s16, [sp, #28]
    vstr s16, [sp, #44]
    mov r1, sp
    add r0, sp, #224
    vmla.f32 s1, s4, s4
    vmla.f32 s1, s5, s5
    vmla.f32 s1, s3, s3
    vdiv.f32 s0, s6, s1
    vmul.f32 s1, s4, s0
    vmul.f32 s8, s2, s0
    vmul.f32 s0, s5, s0
    vmul.f32 s7, s4, s1
    vmul.f32 s6, s2, s8
    vmul.f32 s5, s5, s0
    vmul.f32 s9, s3, s1
    vmul.f32 s8, s3, s8
    vmul.f32 s3, s3, s0
    vmul.f32 s1, s2, s1
    vmul.f32 s4, s4, s0
    vmul.f32 s0, s2, s0
    vadd.f32 s11, s6, s7
    vadd.f32 s10, s7, s5
    vadd.f32 s5, s6, s5
    vsub.f32 s2, s1, s3
    vadd.f32 s3, s1, s3
    vadd.f32 s1, s0, s9
    vsub.f32 s6, s0, s9
    vsub.f32 s0, s4, s8
    vadd.f32 s4, s4, s8
    vsub.f32 s7, s18, s10
    vsub.f32 s5, s18, s5
    vsub.f32 s8, s18, s11
    vstr s7, [sp]
    vstr s2, [sp, #4]
    vstr s1, [sp, #8]
    vstr s3, [sp, #16]
    vstr s5, [sp, #20]
    vstr s0, [sp, #24]
    vstr s6, [sp, #32]
    vstr s4, [sp, #36]
    vstr s8, [sp, #40]
    bl sub_005d98
    vldr s0, [sp, #224]
    vstr s0, [sp, #68]
    vmul.f32 s2, s0, s0
    ldr r0, [sp, #228]
    str r0, [sp, #72]
    vldr s1, [sp, #232]
    vstr s1, [sp, #76]
    vmla.f32 s2, s16, s16
    vmla.f32 s2, s1, s1
    vsqrt.f32 s3, s2
    vdiv.f32 s2, s18, s3
    vmul.f32 s0, s0, s2
    vmul.f32 s3, s16, s2
    vmul.f32 s1, s1, s2
    vstr s0, [sp, #224]
    vstr s3, [sp, #228]
    vstr s1, [sp, #232]
    bl import_veneer_0004d8
    vneg.f32 s19, s0
    vstr s0, [r4, #136]
    add sl, sp, #160
    add r8, sp, #80
    vmov.f32 s0, s19
    bl import_veneer_0004e0
    vmov.f32 s17, s0
    vmov.f32 s0, s19
    bl import_veneer_0004e8
    vmov.f32 s19, s0
    vneg.f32 s20, s0
    ldr r1, .Lloc_0041c0
    mov r0, r8
    mov r3, #3
    mov r2, #16
    bl import_veneer_000218
    vmov.f32 s0, s19
    vstr s17, [r0]
    vstr s16, [r0, #4]
    add r9, sp, #80
    mov r8, sp
    vstr s0, [r0, #8]
    vstr s16, [r0, #12]
    vstr s16, [r0, #16]
    vstr s18, [r0, #20]
    vstr s16, [r0, #24]
    vstr s16, [r0, #28]
    add r0, r0, #32
    add r1, r0, #4
    vstr s20, [r0]
    vstmia r1, {s16-s17}
    vstr s16, [r0, #12]
    mov r0, sl
    bl sub_005e10
    mov r2, r8
    mov r1, r9
    bl import_veneer_0004f0
    ldr r0, [sp, #160]
    add r2, sp, #128
    mov r1, sp
    str r0, [sp]
    ldr r0, [sp, #164]
    str r0, [sp, #4]
    ldr r0, [sp, #168]
    str r0, [sp, #8]
    ldr r0, [sp, #172]
    str r0, [sp, #12]
    ldr r0, [sp, #176]
    str r0, [sp, #16]
    ldr r0, [sp, #180]
    str r0, [sp, #20]
    ldr r0, [sp, #184]
    str r0, [sp, #24]
    ldr r0, [sp, #188]
    str r0, [sp, #28]
    ldr r0, [sp, #192]
    str r0, [sp, #32]
    ldr r0, [sp, #196]
    str r0, [sp, #36]
    ldr r0, [sp, #200]
    str r0, [sp, #40]
    ldr r0, [sp, #204]
    str r0, [sp, #44]
    vstr s16, [sp, #128]
    vstr s16, [sp, #132]
    vstr s18, [sp, #136]
    add r0, sp, #224
    bl sub_005d98
    ldr r0, [sp, #224]
    vmov.f32 s2, s16
    str r0, [sp, #68]
    vldr s0, [sp, #228]
    add r0, sp, #132
    vstr s0, [sp, #72]
    vmla.f32 s2, s0, s0
    vldr s1, [sp, #232]
    vstr s1, [sp, #76]
    vmla.f32 s2, s1, s1
    vsqrt.f32 s3, s2
    vdiv.f32 s2, s18, s3
    vmul.f32 s3, s16, s2
    vmul.f32 s0, s0, s2
    vmul.f32 s1, s1, s2
    vstr s3, [sp, #128]
    vstmia r0, {s0-s1}
    vneg.f32 s0, s0
    bl import_veneer_0004d8
    vstr s0, [r4, #132]
    vstr s16, [r4, #140]
    vldr s0, [r5, #84]
    vmul.f32 s0, s0, s21
    vstr s0, [r4, #144]
    vldr s0, [r5, #88]
    vmul.f32 s0, s0, s21
    vstr s0, [r4, #148]
    vldr s0, [r5, #92]
    vmul.f32 s0, s0, s21
    vstr s0, [r4, #152]
    vldr s0, [r5, #96]
    vmul.f32 s0, s0, s21
    vstr s0, [r4, #156]
    ldr r0, [r5, #48]
    str r0, [r4, #160]
    ldrh r0, [r5, #52]
    str r0, [r4, #164]

@ File offset 0x4100.
.Lloc_004100:
    ldr r5, [r6, #48]
    mov r3, #1
    cmp r5, #0
    beq .Lloc_004204
    strb r3, [r4, #2122]
    ldrh r1, [r5]
    add ip, r5, #2
    add r0, r5, #4
    str r1, [r4, #172]
    ldrh r1, [r5]
    mov r8, #0
    cmp r1, #0
    bls .Lloc_004194

@ File offset 0x4134.
.Lloc_004134:
    ldr r1, [r0], #4
    add r9, r4, r8, lsl #5
    add r2, r0, #4
    str r1, [r9, #176]
    ldr r1, [r0], #12
    str r1, [r9, #180]
    ldr r1, [r2]
    str r1, [r9, #184]
    mov r1, #0

@ File offset 0x4158.
.Lloc_004158:
    mov r2, r0
    cmp r1, #5
    add r0, r0, #1
    bcs .Lloc_004178
    ldrsb r2, [r2]
    cmp r2, #255
    addne sl, r9, r1, lsl #2
    strne r2, [sl, #188]

@ File offset 0x4178.
.Lloc_004178:
    add r1, r1, #1
    cmp r1, #8
    bcc .Lloc_004158
    ldrh r1, [r5]
    add r8, r8, #1
    cmp r8, r1
    bcc .Lloc_004134

@ File offset 0x4194.
.Lloc_004194:
    ldrh r1, [ip]
    mov r5, #0
    cmp r1, #0
    bls .Lloc_004204

@ File offset 0x41a4.
.Lloc_0041a4:
    ldrb r1, [r0], #1
    add r8, r4, r5, lsl #4
    b .Lloc_0041c4

@ File offset 0x41b0.
.Lliteral_0041b0:
    .word 0x3c8efa36

@ File offset 0x41b4.
.Lliteral_0041b4:
    .fill 0x4, 1, 0x00

@ File offset 0x41b8.
.Lliteral_0041b8:
    .word 0x3f800000

@ File offset 0x41bc.
.Lliteral_0041bc:
    .word 0x40000000

@ File offset 0x41c0.
.Lloc_0041c0:
    .fill 0x4, 1, 0x00

@ File offset 0x41c4.
.Lloc_0041c4:
    str r1, [r8, #368]
    mov r1, r0
    add r0, r0, #1
    ldrb r9, [r1]
    mov r1, r0
    add r2, r0, #2
    str r9, [r8, #372]
    ldrh r1, [r1]
    add r5, r5, #1
    add r0, r0, #6
    str r1, [r8, #380]
    ldr r1, [r2]
    str r1, [r8, #376]
    ldrh r1, [ip]
    cmp r1, r5
    bhi .Lloc_0041a4

@ File offset 0x4204.
.Lloc_004204:
    ldr ip, [r6, #52]
    cmp ip, #0
    beq .Lloc_0042e0
    strb r3, [r4, #2123]
    ldrh r1, [ip]
    add r2, ip, #2
    add r0, ip, #4
    str r1, [r4, #848]
    ldrh r1, [ip]
    mov r5, #0
    cmp r1, #0
    bls .Lloc_004294

@ File offset 0x4234.
.Lloc_004234:
    ldr r1, [r0], #4
    add r8, r4, r5, lsl #5
    add r9, r0, #4
    str r1, [r8, #852]
    ldr r1, [r0], #12
    str r1, [r8, #856]
    ldr r1, [r9]
    str r1, [r8, #860]
    mov r1, #0

@ File offset 0x4258.
.Lloc_004258:
    mov r9, r0
    cmp r1, #5
    add r0, r0, #1
    bcs .Lloc_004278
    ldrsb r9, [r9]
    cmp r9, #255
    addne sl, r8, r1, lsl #2
    strne r9, [sl, #864]

@ File offset 0x4278.
.Lloc_004278:
    add r1, r1, #1
    cmp r1, #8
    bcc .Lloc_004258
    ldrh r1, [ip]
    add r5, r5, #1
    cmp r5, r1
    bcc .Lloc_004234

@ File offset 0x4294.
.Lloc_004294:
    ldrh r1, [r2]
    mov r5, #0
    cmp r1, #0
    bls .Lloc_0042e0

@ File offset 0x42a4.
.Lloc_0042a4:
    ldrb r1, [r0], #1
    add r9, r4, r5, lsl #4
    add ip, r0, #1
    str r1, [r9, #1044]
    ldrb r0, [r0]
    add r5, r5, #1
    str r0, [r9, #1048]
    ldrh r1, [ip]
    add r0, ip, #6
    str r1, [r9, #1056]
    ldr r1, [ip, #2]
    str r1, [r9, #1052]
    ldrh r1, [r2]
    cmp r1, r5
    bhi .Lloc_0042a4

@ File offset 0x42e0.
.Lloc_0042e0:
    ldr r0, [r6, #56]
    cmp r0, #0
    beq .Lloc_004370
    strb r3, [r4, #2124]
    ldr r1, [r0], #4
    mov r8, #0
    cmp r1, #0
    str r1, [r4, #1524]
    bls .Lloc_004370

@ File offset 0x4304.
.Lloc_004304:
    add r1, r8, r8, lsl #2
    ldr ip, [r0], #4
    add r1, r4, r1, lsl #2
    mov r2, r0
    add r0, r0, #4
    str ip, [r1, #1528]
    add r9, r1, #1024
    add sl, r1, #1536
    mov ip, r0
    add r1, r0, #4
    ldr r0, [r2]
    add r5, r1, #6
    add r8, r8, #1
    str r0, [r9, #508]
    ldr ip, [ip]
    add r0, r1, #8
    str ip, [r9, #512]
    vldr s0, [r1]
    vmul.f32 s0, s0, s21
    vstr s0, [r9, #516]
    ldrh r1, [r1, #4]
    strh r1, [sl, #8]
    ldrh r1, [r5]
    strh r1, [sl, #10]
    ldr r1, [r4, #1524]
    cmp r1, r8
    bhi .Lloc_004304

@ File offset 0x4370.
.Lloc_004370:
    ldr r2, [r6, #60]
    cmp r2, #0
    beq .Lloc_0043c8
    strb r3, [r4, #2125]
    ldrh r0, [r2]
    cmp r0, #0
    str r0, [r4, #1588]
    mov r0, #0
    bls .Lloc_0043c8

@ File offset 0x4394.
.Lloc_004394:
    add r1, r0, r0, lsl #1
    add r0, r0, #1
    add r3, r2, r1, lsl #2
    add r1, r4, r1, lsl #2
    ldr ip, [r3, #8]
    str ip, [r1, #1592]
    ldr ip, [r3, #12]
    str ip, [r1, #1596]
    ldr r3, [r3, #16]
    str r3, [r1, #1600]
    ldr r1, [r4, #1588]
    cmp r1, r0
    bhi .Lloc_004394

@ File offset 0x43c8.
.Lloc_0043c8:
    ldr r0, [r4, #2096]
    cmp r0, #0
    blt .Lloc_004460
    ldr r0, [r4, #2092]
    ldr r1, [r7, #36]
    cmp r0, #60
    movcs r6, #0
    bcs .Lloc_0043f8
    add r0, r1, r0, lsl #2
    add r0, r0, #4096
    add r0, r0, #1184
    ldr r6, [r0]

@ File offset 0x43f8.
.Lloc_0043f8:
    mov r1, r7
    mov r0, r4
    bl sub_006e10
    cmp r0, #0
    nop {0}
    bne .Lloc_004440
    b .Lloc_004434

@ File offset 0x4414.
.Lloc_004414:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000278
    nop {0}
    nop {0}
    b .Lloc_0043c8

@ File offset 0x4434.
.Lloc_004434:
    mov r1, r7
    mov r0, r4
    bl sub_0046c4

@ File offset 0x4440.
.Lloc_004440:
    mov r5, #0

@ File offset 0x4444.
.Lloc_004444:
    mov r1, r5
    ldr r2, [r6, r5, lsl #2]
    mov r0, r4
    bl sub_0076e0
    add r5, r5, #1
    cmp r5, #2
    bcc .Lloc_004444

@ File offset 0x4460.
.Lloc_004460:
    ldr r0, [r4, #2112]
    cmp r0, #0
    movne r0, #1
    strb r0, [r4, #109]
    add sp, sp, #248
    vpop {d8-d10}
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x447c.
.type sub_00447c, %function
sub_00447c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #32]
    cmp r0, #0
    beq .Lloc_0045cc
    vldr s0, [r4, #96]
    vldr s1, [r0, #112]
    ldr r5, .Lliteral_004618
    mvn r1, #0
    vcmpe.f32 s0, s1
    mov r0, r5
    vmrs APSR_nzcv, fpscr
    ble .Lloc_0044d4
    bl import_veneer_0004f8
    cmp r0, #0
    bne .Lloc_0044f8
    mov r3, #0
    mvn r2, #0
    mov r1, r3
    mov r0, r5
    bl import_veneer_000368
    b .Lloc_0044f8

@ File offset 0x44d4.
.Lloc_0044d4:
    nop {0}
    bl import_veneer_0004f8
    cmp r0, #0
    nop {0}
    beq .Lloc_0044f8
    mvn r2, #0
    mov r1, #0
    mov r0, r5
    bl import_veneer_000500

@ File offset 0x44f8.
.Lloc_0044f8:
    ldr r0, [r4, #32]
    vldr s0, [r4, #96]
    ldr r5, .Lliteral_00461c
    mvn r1, #0
    vldr s1, [r0, #112]
    mov r0, r5
    vcmpe.f32 s1, s0
    vmrs APSR_nzcv, fpscr
    ble .Lloc_00454c
    bl import_veneer_0004f8
    cmp r0, #0
    nop {0}
    bne .Lloc_004570
    mov r3, #0
    mvn r2, #0
    mov r1, r3
    mov r0, r5
    bl import_veneer_000368
    nop {0}
    nop {0}
    b .Lloc_004570

@ File offset 0x454c.
.Lloc_00454c:
    nop {0}
    bl import_veneer_0004f8
    cmp r0, #0
    nop {0}
    beq .Lloc_004570
    mvn r2, #0
    mov r1, #0
    mov r0, r5
    bl import_veneer_000500

@ File offset 0x4570.
.Lloc_004570:
    ldr r0, [r4, #32]
    cmp r0, #0
    ldr r1, [r0, #116]
    str r1, [r4, #88]
    ldr r1, [r0, #120]
    str r1, [r4, #92]
    ldr r1, [r0, #112]
    str r1, [r4, #96]
    beq .Lloc_0045cc
    ldrb r1, [r4, #112]
    strb r1, [r0, #145]
    ldr r1, [r4, #32]
    cmp r1, #0
    beq .Lloc_0045cc
    ldrb r0, [r4, #116]
    cmp r0, #0
    bne .Lloc_0045c4
    ldrb r0, [r4, #2127]
    cmp r0, #0
    moveq r0, #1
    beq .Lloc_0045c8

@ File offset 0x45c4.
.Lloc_0045c4:
    mov r0, #0

@ File offset 0x45c8.
.Lloc_0045c8:
    strb r0, [r1, #144]

@ File offset 0x45cc.
.Lloc_0045cc:
    ldr r0, [r4, #2100]
    ldrb r1, [r4, #115]
    rsb r0, r0, #6
    cmp r1, #0
    strb r0, [r4, #100]
    beq .Lloc_004608
    ldr r0, [r4, #2104]
    add r1, r4, #2048
    add r1, r1, #56
    cmp r0, #0
    beq .Lloc_00460c
    subs r0, r0, #1
    str r0, [r1]
    moveq r0, #0
    strbeq r0, [r4, #115]

@ File offset 0x4608.
.Lloc_004608:
    pop {r4, r5, r6, pc}

@ File offset 0x460c.
.Lloc_00460c:
    mov r0, r4
    pop {r4, r5, r6, lr}
    b .Lloc_00686c

@ File offset 0x4618.
.Lliteral_004618:
    .word 0x00050031

@ File offset 0x461c.
.Lliteral_00461c:
    .word 0x00050030

@ File offset 0x4620.
.type sub_004620, %function
sub_004620:
#ifdef CRO_USE_CPP
    cpp_body finder_get_signed_byte_849, 12
#else
    add r0, r0, #2048
    ldrsb r0, [r0, #73]
    bx lr
#endif

@ File offset 0x462c.
.type sub_00462c, %function
sub_00462c:
    add r0, r0, r1, lsl #3
    add r0, r0, #1024
    add r2, r0, #848
    add r0, r0, #864
    vldmia r2, {s0-s1}
    ldr r1, .Lliteral_0046a4
    vldmia r0, {s2-s3}
    vmov r0, s0
    cmp r0, r1
    ldr r1, .Lliteral_0046ac
    vmov r0, s1
    vsub.f32 s4, s2, s0
    vldrhi s0, .Lliteral_0046a8
    cmp r0, r1
    ldr r1, .Lliteral_0046b4
    vmov r0, s2
    vsub.f32 s5, s3, s1
    vldrhi s1, .Lliteral_0046b0
    cmp r0, r1
    ldr r1, .Lliteral_0046bc
    vmov r0, s3
    vldrgt s2, .Lliteral_0046b8
    cmp r0, r1
    vldrgt s3, .Lliteral_0046c0
    vsub.f32 s0, s2, s0
    vmul.f32 s4, s4, s5
    vsub.f32 s1, s3, s1
    vmul.f32 s1, s0, s1
    vdiv.f32 s0, s1, s4
    bx lr

@ File offset 0x46a4.
.Lliteral_0046a4:
    .word 0xc3480000

@ File offset 0x46a8.
.Lliteral_0046a8:
    .word 0xc3480000

@ File offset 0x46ac.
.Lliteral_0046ac:
    .word 0xc2f00000

@ File offset 0x46b0.
.Lliteral_0046b0:
    .word 0xc2f00000

@ File offset 0x46b4.
.Lliteral_0046b4:
    .word 0x43480000

@ File offset 0x46b8.
.Lliteral_0046b8:
    .word 0x43480000

@ File offset 0x46bc.
.Lliteral_0046bc:
    .word 0x42f00000

@ File offset 0x46c0.
.Lliteral_0046c0:
    .word 0x42f00000

@ File offset 0x46c4.
.type sub_0046c4, %function
sub_0046c4:
    push {r0, r1, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #36
    mov r5, #0
    ldr r1, .Lloc_004c38
    ldrd r0, [r1, #4]
    strd r0, [sp]
    ldr r0, [sp, #36]
    ldr r4, [r0, #64]
    cmp r4, #0
    bne .Lloc_004700
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000278

@ File offset 0x4700.
.Lloc_004700:
    ldrb r0, [r4]
    ldrb r1, [r4, #1]
    ldrb r2, [r4, #2]
    add r0, r0, r1
    add r6, r0, r2
    cmp r6, #100
    beq .Lloc_004730
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000278

@ File offset 0x4730.
.Lloc_004730:
    mov r0, r6
    bl import_veneer_000508
    ldrb r1, [r4]
    cmp r0, r1
    bcc .Lloc_004b6c
    ldrb r2, [r4, #1]
    add r1, r1, r2
    cmp r0, r1
    movcc r9, #1
    bcc .Lloc_00476c
    ldrb r2, [r4, #2]
    add r1, r1, r2
    cmp r0, r1
    movcc r9, #2
    bcs .Lloc_004b6c

@ File offset 0x476c.
.Lloc_00476c:
    ldrb r0, [r4, #3]
    mvn r7, #0
    mov sl, #17
    cmp r0, #0
    beq .Lloc_00482c
    mov r0, #100
    bl import_veneer_000508
    mov r1, r0
    ldrb r0, [r4, #3]
    cmp r0, r1
    bls .Lloc_00482c
    ldrb r0, [r4, #7]
    cmp r0, #0
    bne .Lloc_0047c4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000278
    ldrb r0, [r4, #7]
    cmp r0, #0
    beq .Lloc_00482c

@ File offset 0x47c4.
.Lloc_0047c4:
    ldrb r1, [r4, #4]
    ldrb r2, [r4, #5]
    ldrb r0, [r4, #6]
    ldrb r8, [r4, #7]
    add r1, r1, r2
    add r6, r1, r0
    mov r0, #100
    bl import_veneer_000508
    cmp r8, #0
    mov r3, #0
    mov r2, r3
    movgt fp, r4
    ble .Lloc_004820

@ File offset 0x47f8.
.Lloc_0047f8:
    add ip, r6, r2
    add lr, ip, ip, lsl #1
    add lr, sl, lr, lsl #2
    ldrb lr, [fp, lr]
    add r3, r3, lr
    cmp r0, r3
    blt .Lloc_004824
    add r2, r2, #1
    cmp r2, r8
    blt .Lloc_0047f8

@ File offset 0x4820.
.Lloc_004820:
    mvn ip, #0

@ File offset 0x4824.
.Lloc_004824:
    add r5, r5, #1
    str ip, [sp]

@ File offset 0x482c.
.Lloc_00482c:
    cmp r9, r5
    ble .Lloc_0049d4
    ldr r1, .Lloc_004c3c
    mov r2, r4
    mov r0, #0
    ldm r1, {r3, ip}
    ldr r1, [r1, #8]
    str r1, [sp, #32]
    add r1, sp, #24
    stm r1, {r3, ip}
    ldrb r1, [r4, #4]
    cmp r1, #0
    beq .Lloc_00486c
    mov r1, #1
    mov r0, r1
    str r1, [sp, #24]

@ File offset 0x486c.
.Lloc_00486c:
    ldrb r1, [r2, #5]
    add r6, sp, #24
    cmp r1, #0
    cmpne r7, #2
    beq .Lloc_00488c
    mov r1, #2
    str r1, [r6, r0, lsl #2]
    add r0, r0, #1

@ File offset 0x488c.
.Lloc_00488c:
    ldrb r1, [r4, #6]
    cmp r1, #0
    cmpne r7, #3
    beq .Lloc_0048a8
    mov r1, #3
    str r1, [r6, r0, lsl #2]
    add r0, r0, #1

@ File offset 0x48a8.
.Lloc_0048a8:
    cmp r0, #0
    moveq r7, #0
    beq .Lloc_0049c8
    bl import_veneer_000508
    ldr r7, [r6, r0, lsl #2]
    cmp r7, #1
    beq .Lloc_0048d8
    cmp r7, #2
    beq .Lloc_004924
    cmp r7, #3
    bne .Lloc_0049c8
    b .Lloc_004974

@ File offset 0x48d8.
.Lloc_0048d8:
    ldrb r6, [r4, #4]
    mov r0, #100
    bl import_veneer_000508
    mov ip, r0
    cmp r6, #0
    mov r0, #0
    mov r2, r0
    movgt r3, r4
    ble .Lloc_0049c8

@ File offset 0x48fc.
.Lloc_0048fc:
    add r8, r2, r2, lsl #1
    add r8, sl, r8, lsl #2
    ldrb r8, [r3, r8]
    add r0, r0, r8
    cmp ip, r0
    blt .Lloc_0049cc
    add r2, r2, #1
    cmp r2, r6
    blt .Lloc_0048fc
    b .Lloc_0049c8

@ File offset 0x4924.
.Lloc_004924:
    ldrb r6, [r4, #4]
    ldrb r8, [r4, #5]
    mov r0, #100
    bl import_veneer_000508
    cmp r8, #0
    mov ip, #0
    mov r3, ip
    movgt fp, r4
    ble .Lloc_0049c8

@ File offset 0x4948.
.Lloc_004948:
    add r2, r6, r3
    add lr, r2, r2, lsl #1
    add lr, sl, lr, lsl #2
    ldrb lr, [fp, lr]
    add ip, ip, lr
    cmp r0, ip
    blt .Lloc_0049cc
    add r3, r3, #1
    cmp r3, r8
    blt .Lloc_004948
    b .Lloc_0049c8

@ File offset 0x4974.
.Lloc_004974:
    ldrb r0, [r4, #4]
    ldrb r1, [r4, #5]
    ldrb r8, [r4, #6]
    add r6, r0, r1
    mov r0, #100
    bl import_veneer_000508
    cmp r8, #0
    mov ip, #0
    mov r3, ip
    movgt fp, r4
    ble .Lloc_0049c8

@ File offset 0x49a0.
.Lloc_0049a0:
    add r2, r6, r3
    add lr, r2, r2, lsl #1
    add lr, sl, lr, lsl #2
    ldrb lr, [fp, lr]
    add ip, ip, lr
    cmp r0, ip
    blt .Lloc_0049cc
    add r3, r3, #1
    cmp r3, r8
    blt .Lloc_0049a0

@ File offset 0x49c8.
.Lloc_0049c8:
    mvn r2, #0

@ File offset 0x49cc.
.Lloc_0049cc:
    str r2, [sp, r5, lsl #2]
    add r5, r5, #1

@ File offset 0x49d4.
.Lloc_0049d4:
    cmp r9, r5
    ble .Lloc_004b6c
    ldr r1, .Lloc_004c3c
    mov r0, #0
    ldrd r2, [r1]
    ldr r1, [r1, #8]
    strd r2, [sp, #24]
    str r1, [sp, #32]
    ldrb r1, [r4, #4]
    cmp r1, #0
    cmpne r7, #1
    beq .Lloc_004a10
    mov r1, #1
    mov r0, r1
    str r1, [sp, #24]

@ File offset 0x4a10.
.Lloc_004a10:
    ldrb r1, [r4, #5]
    add r6, sp, #24
    cmp r1, #0
    cmpne r7, #2
    beq .Lloc_004a30
    mov r1, #2
    str r1, [r6, r0, lsl #2]
    add r0, r0, #1

@ File offset 0x4a30.
.Lloc_004a30:
    ldrb r1, [r4, #6]
    cmp r1, #0
    cmpne r7, #3
    beq .Lloc_004a4c
    mov r1, #3
    str r1, [r6, r0, lsl #2]
    add r0, r0, #1

@ File offset 0x4a4c.
.Lloc_004a4c:
    cmp r0, #0
    beq .Lloc_004b64
    bl import_veneer_000508
    ldr r0, [r6, r0, lsl #2]
    cmp r0, #1
    beq .Lloc_004a78
    cmp r0, #2
    beq .Lloc_004ac0
    cmp r0, #3
    bne .Lloc_004b64
    b .Lloc_004b10

@ File offset 0x4a78.
.Lloc_004a78:
    ldrb r6, [r4, #4]
    mov r0, #100
    bl import_veneer_000508
    mov r2, r0
    mov r1, #0
    cmp r6, #0
    mov r0, r1
    ble .Lloc_004b64

@ File offset 0x4a98.
.Lloc_004a98:
    add r3, r0, r0, lsl #1
    add r3, sl, r3, lsl #2
    ldrb r3, [r4, r3]
    add r1, r1, r3
    cmp r2, r1
    blt .Lloc_004b68
    add r0, r0, #1
    cmp r0, r6
    blt .Lloc_004a98
    b .Lloc_004b64

@ File offset 0x4ac0.
.Lloc_004ac0:
    ldrb r6, [r4, #4]
    ldrb r7, [r4, #5]
    mov r0, #100
    bl import_veneer_000508
    mov r2, #0
    cmp r7, #0
    mov r3, r0
    mov r1, r2
    ble .Lloc_004b64

@ File offset 0x4ae4.
.Lloc_004ae4:
    add r0, r6, r1
    add ip, r0, r0, lsl #1
    add ip, sl, ip, lsl #2
    ldrb ip, [r4, ip]
    add r2, r2, ip
    cmp r3, r2
    blt .Lloc_004b68
    add r1, r1, #1
    cmp r1, r7
    blt .Lloc_004ae4
    b .Lloc_004b64

@ File offset 0x4b10.
.Lloc_004b10:
    ldrb r0, [r4, #4]
    ldrb r1, [r4, #5]
    ldrb r7, [r4, #6]
    add r6, r0, r1
    mov r0, #100
    bl import_veneer_000508
    mov r2, #0
    cmp r7, #0
    mov r3, r0
    mov r1, r2
    ble .Lloc_004b64

@ File offset 0x4b3c.
.Lloc_004b3c:
    add r0, r6, r1
    add ip, r0, r0, lsl #1
    add ip, sl, ip, lsl #2
    ldrb ip, [r4, ip]
    add r2, r2, ip
    cmp r3, r2
    blt .Lloc_004b68
    add r1, r1, #1
    cmp r1, r7
    blt .Lloc_004b3c

@ File offset 0x4b64.
.Lloc_004b64:
    mvn r0, #0

@ File offset 0x4b68.
.Lloc_004b68:
    str r0, [sp, r5, lsl #2]

@ File offset 0x4b6c.
.Lloc_004b6c:
    ldr r0, [sp, #36]
    ldr r1, [sp, #40]
    ldr r0, [r0, #2092]
    ldr r1, [r1, #36]
    cmp r0, #60
    movcs r4, #0
    bcs .Lloc_004b98
    add r0, r1, r0, lsl #2
    add r0, r0, #4096
    add r0, r0, #1184
    ldr r4, [r0]

@ File offset 0x4b98.
.Lloc_004b98:
    ldr r5, .Lloc_004c40
    add r0, sp, #16
    str r5, [sp, #8]
    bl import_veneer_000510
    nop {0}
    nop {0}
    bl import_veneer_000518
    add r6, sp, #8
    add r0, sp, #16
    bl import_veneer_000520
    str r0, [r4, #8]
    add r0, r6, #8
    bl import_veneer_000528
    str r0, [r4, #12]
    add r0, r6, #8
    bl import_veneer_000530
    str r0, [r4, #16]
    add r0, r6, #8
    bl import_veneer_000538
    str r0, [r4, #20]
    add r0, r6, #8
    bl import_veneer_000540
    str r0, [r4, #24]
    add r0, r6, #8
    bl import_veneer_000548
    str r0, [r4, #28]
    mov r0, #1
    bl import_veneer_0004c8
    strb r0, [r4, #33]
    ldr r1, [sp]
    mov r0, #1
    str r1, [r4]
    ldr r1, [sp, #4]
    strb r0, [r4, #32]
    add r0, r6, #8
    str r1, [r4, #4]
    str r5, [sp, #8]
    bl import_veneer_000550
    add sp, sp, #44
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x4c38.
.Lloc_004c38:
    .fill 0x4, 1, 0x00

@ File offset 0x4c3c.
.Lloc_004c3c:
    .fill 0x4, 1, 0x00

@ File offset 0x4c40.
.Lloc_004c40:
    .fill 0x4, 1, 0x00

@ File offset 0x4c44.
.type sub_004c44, %function
sub_004c44:
#ifdef CRO_USE_CPP
    cpp_body finder_get_signed_byte_848, 12
#else
    add r0, r0, #2048
    ldrsb r0, [r0, #72]
    bx lr
#endif

@ File offset 0x4c50.
.type sub_004c50, %function
sub_004c50:
    push {r0, r1, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r8, r0
    vpush {d8-d15}
    sub sp, sp, #1020
    ldr r0, [sp, #1088]
    cmp r0, #2
    bcs .Lloc_00591c
    add fp, r8, r0, lsl #2
    ldr r0, [fp, #40]
    cmp r0, #0
    beq .Lloc_005920
    ldr r0, [sp, #1088]
    mov r1, #0
    add r0, r0, r8
    str r0, [sp, #1016]
    strb r1, [r0, #1836]
    ldr r0, [fp, #40]
    bl import_veneer_000558
    cmp r0, #0
    beq .Lloc_005920
    ldr r0, [fp, #40]
    add r1, sp, #112
    str r0, [sp, #1008]
    ldr r0, [r0, #32]
    str r0, [sp, #1012]
    mov r0, r1
    bl sub_005d34
    add r0, sp, #240
    bl sub_005e10
    ldr r0, [r8, #28]
    bl import_veneer_000560
    add r1, sp, #112
    bl import_veneer_000568
    ldr r0, [r8, #28]
    bl import_veneer_000560
    add r1, sp, #240
    bl import_veneer_000570
    vldr s29, .Lliteral_0050c0
    vldr s30, .Lliteral_0050c4
    vstr s29, [sp, #312]
    vstr s29, [sp, #316]
    add r1, sp, #320
    add r2, sp, #336
    vstmia r1, {s29-s30}
    add r1, sp, #312
    vstr s29, [sp, #328]
    vstr s29, [sp, #332]
    vstmia r2, {s29-s30}
    ldr r0, [sp, #1008]
    bl import_veneer_000578
    ldr r1, .Lloc_0050c8
    vldr s21, [sp, #312]
    vldr s18, [sp, #316]
    vldr s16, [sp, #320]
    vldr s20, [sp, #328]
    vldr s19, [sp, #332]
    vldr s17, [sp, #336]
    mov r3, #8
    mov r2, #12
    add r0, sp, #344
    bl import_veneer_000218
    vstr s21, [sp, #88]
    vstr s18, [sp, #92]
    vstr s16, [sp, #96]
    vstr s21, [sp, #344]
    vstr s18, [sp, #348]
    vstr s16, [sp, #352]
    vstr s17, [sp, #96]
    ldr r0, [sp, #88]
    ldr r1, .Lloc_0050cc
    add r4, sp, #872
    str r0, [sp, #356]
    ldr r0, [sp, #92]
    mov r3, #4
    mov r2, #16
    str r0, [sp, #360]
    vstr s17, [sp, #364]
    vstr s19, [sp, #92]
    vstr s16, [sp, #96]
    ldr r0, [sp, #88]
    str r0, [sp, #368]
    vstr s19, [sp, #372]
    vstr s16, [sp, #376]
    vstr s17, [sp, #96]
    str r0, [sp, #380]
    ldr r0, [sp, #92]
    str r0, [sp, #384]
    vstr s17, [sp, #388]
    vstr s20, [sp, #88]
    vstr s18, [sp, #92]
    vstr s16, [sp, #96]
    vstr s20, [sp, #392]
    vstr s18, [sp, #396]
    vstr s16, [sp, #400]
    vstr s17, [sp, #96]
    ldr r0, [sp, #88]
    str r0, [sp, #404]
    ldr r0, [sp, #92]
    str r0, [sp, #408]
    vstr s17, [sp, #412]
    vstr s19, [sp, #92]
    vstr s16, [sp, #96]
    ldr r0, [sp, #88]
    str r0, [sp, #416]
    vstr s19, [sp, #420]
    vstr s16, [sp, #424]
    vstr s17, [sp, #96]
    str r0, [sp, #428]
    ldr r0, [sp, #92]
    str r0, [sp, #432]
    vstr s17, [sp, #436]
    add r0, sp, #936
    bl import_veneer_000218
    ldr r1, [sp, #240]
    mov r5, r0
    str r1, [r0]
    ldr r1, [sp, #244]
    str r1, [r0, #4]
    ldr r1, [sp, #248]
    str r1, [r0, #8]
    ldr r1, [sp, #252]
    str r1, [r0, #12]
    ldr r2, [sp, #256]
    add r1, r0, #56
    str r2, [r0, #16]
    ldr r2, [sp, #260]
    str r2, [r0, #20]
    ldr r2, [sp, #264]
    str r2, [r0, #24]
    ldr r2, [sp, #268]
    str r2, [r0, #28]
    ldr r2, [sp, #272]
    str r2, [r0, #32]
    ldr r2, [sp, #276]
    str r2, [r0, #36]
    ldr r2, [sp, #280]
    str r2, [r0, #40]
    ldr r2, [sp, #284]
    str r2, [r0, #44]
    vstr s29, [r0, #48]
    vstr s29, [r0, #52]
    mov r0, r4
    vstmia r1, {s29-s30}
    bl sub_005d34
    mov r2, r5
    add r1, sp, #112
    bl import_veneer_000580
    add sl, sp, #552
    ldr r1, .Lloc_0050d0
    mov r3, #4
    mov r2, #64
    mov r0, sl
    bl import_veneer_000218
    mov r1, r4
    add r4, sp, #808
    mov r6, sl
    mov r0, r4
    bl sub_005cc8
    mov r0, #0
    add r1, sp, #472

@ File offset 0x4ed0.
.Lloc_004ed0:
    asr r2, r0, #31
    add ip, r1, r0, lsl #2
    add r2, r0, r2, lsr #30
    asr r3, r2, #2
    bic r2, r2, #3
    sub r2, r0, r2
    add r3, r4, r3, lsl #4
    add r0, r0, #1
    ldr r2, [r3, r2, lsl #2]
    cmp r0, #16
    str r2, [ip]
    blt .Lloc_004ed0
    vldr s3, [sp, #484]
    vldr s7, [sp, #472]
    vldr s2, [sp, #500]
    vldr s6, [sp, #488]
    vldr s1, [sp, #516]
    vldr s5, [sp, #504]
    vldr s0, [sp, #532]
    vldr s4, [sp, #520]
    vsub.f32 s3, s3, s7
    vsub.f32 s2, s2, s6
    vsub.f32 s1, s1, s5
    vsub.f32 s0, s0, s4
    mov r7, sp
    add r5, sp, #288
    mov r1, r7
    mov r0, r5
    vstr s3, [sp]
    vstr s2, [sp, #4]
    vstr s1, [sp, #8]
    vstr s0, [sp, #12]
    bl sub_005c74
    ldr r0, [sp, #288]
    add r2, sp, #292
    add r4, r6, #16
    str r0, [sp, #552]
    ldr r0, [sp, #292]
    mov r1, r5
    str r0, [sp, #556]
    ldr r0, [sp, #296]
    str r0, [sp, #560]
    ldr r0, [sp, #300]
    str r0, [sp, #564]
    vldr s3, [sp, #484]
    vldr s7, [sp, #472]
    vldr s2, [sp, #532]
    vldr s4, [sp, #520]
    vldr s6, [sp, #500]
    vldr s0, [sp, #488]
    vadd.f32 s3, s3, s7
    vldr s1, [sp, #516]
    vldr s5, [sp, #504]
    vadd.f32 s2, s2, s4
    vadd.f32 s0, s6, s0
    vadd.f32 s1, s1, s5
    mov r0, r7
    vstr s3, [sp, #288]
    vstmia r2, {s0-s2}
    bl sub_005c74
    ldr r0, [sp]
    mov r1, r5
    str r0, [r4]
    ldr r0, [sp, #4]
    str r0, [r4, #4]
    ldr r0, [sp, #8]
    str r0, [r4, #8]
    ldr r0, [sp, #12]
    str r0, [r4, #12]
    vldr s3, [sp, #484]
    vldr s7, [sp, #476]
    vldr s2, [sp, #500]
    vldr s6, [sp, #492]
    vldr s1, [sp, #516]
    vldr s5, [sp, #508]
    vldr s0, [sp, #532]
    vldr s4, [sp, #524]
    vadd.f32 s3, s3, s7
    vadd.f32 s2, s2, s6
    vadd.f32 s1, s1, s5
    vadd.f32 s0, s0, s4
    add r4, r6, #32
    mov r0, r7
    vstr s3, [sp, #288]
    vstr s2, [sp, #292]
    vstr s1, [sp, #296]
    vstr s0, [sp, #300]
    bl sub_005c74
    ldr r0, [sp]
    str r0, [r4]
    ldr r0, [sp, #4]
    str r0, [r4, #4]
    ldr r0, [sp, #8]
    str r0, [r4, #8]
    ldr r0, [sp, #12]
    str r0, [r4, #12]
    vstr s29, [sp]
    vstr s29, [sp, #4]
    vstr s29, [sp, #8]
    vstr s29, [sp, #12]
    vstr s29, [r6, #48]
    ldr r1, [sp, #4]
    add r4, r6, #64
    str r1, [r6, #52]
    ldr r1, [sp, #8]
    str r1, [r6, #56]
    ldr r1, [sp, #12]
    str r1, [r6, #60]
    vldr s2, [sp, #484]
    vldr s7, [sp, #476]
    vldr s1, [sp, #500]
    vldr s6, [sp, #492]
    vldr s3, [sp, #516]
    vldr s5, [sp, #508]
    vsub.f32 s2, s2, s7
    vsub.f32 s1, s1, s6
    vldr s0, [sp, #532]
    vldr s4, [sp, #524]
    vsub.f32 s3, s3, s5
    vsub.f32 s0, s0, s4
    vstr s2, [sp, #288]
    vstr s1, [sp, #292]
    vstr s3, [sp, #296]
    b .Lloc_0050d4

@ File offset 0x50c0.
.Lliteral_0050c0:
    .fill 0x4, 1, 0x00

@ File offset 0x50c4.
.Lliteral_0050c4:
    .word 0x3f800000

@ File offset 0x50c8.
.Lloc_0050c8:
    .fill 0x4, 1, 0x00

@ File offset 0x50cc.
.Lloc_0050cc:
    .fill 0x4, 1, 0x00

@ File offset 0x50d0.
.Lloc_0050d0:
    .fill 0x4, 1, 0x00

@ File offset 0x50d4.
.Lloc_0050d4:
    vstr s0, [sp, #300]
    mov r1, r5
    mov r0, r7
    bl sub_005c74
    ldr r0, [sp]
    mov r1, r5
    str r0, [r4]
    ldr r0, [sp, #4]
    str r0, [r4, #4]
    ldr r0, [sp, #8]
    str r0, [r4, #8]
    ldr r0, [sp, #12]
    str r0, [r4, #12]
    vldr s0, [sp, #532]
    vldr s4, [sp, #528]
    vldr s3, [sp, #516]
    vldr s5, [sp, #512]
    vldr s1, [sp, #484]
    vldr s7, [sp, #480]
    vsub.f32 s0, s0, s4
    vldr s2, [sp, #500]
    vldr s6, [sp, #496]
    vsub.f32 s3, s3, s5
    vsub.f32 s1, s1, s7
    vsub.f32 s2, s2, s6
    add r4, r6, #80
    mov r0, r7
    vstr s0, [sp, #300]
    vstmia r5, {s1-s3}
    bl sub_005c74
    ldr r0, [sp]
    add r2, sp, #296
    mov r1, r5
    str r0, [r4]
    ldr r0, [sp, #4]
    str r0, [r4, #4]
    ldr r0, [sp, #8]
    str r0, [r4, #8]
    ldr r0, [sp, #12]
    str r0, [r4, #12]
    vldr s1, [sp, #532]
    vldr s4, [sp, #528]
    vldr s0, [sp, #516]
    vldr s5, [sp, #512]
    vldr s3, [sp, #500]
    vldr s6, [sp, #496]
    vadd.f32 s1, s1, s4
    vldr s2, [sp, #484]
    vldr s7, [sp, #480]
    vadd.f32 s0, s0, s5
    vadd.f32 s3, s3, s6
    vadd.f32 s2, s2, s7
    add r4, r6, #96
    mov r0, r7
    vstmia r2, {s0-s1}
    add r2, sp, #288
    vstmia r2, {s2-s3}
    bl sub_005c74
    ldr r0, [sp]
    add r7, sp, #16
    str r0, [r4]
    ldr r0, [sp, #4]
    str r0, [r4, #4]
    ldr r0, [sp, #8]
    str r0, [r4, #8]
    ldr r0, [sp, #12]
    str r0, [r4, #12]
    vstr s29, [sp]
    vstr s29, [sp, #4]
    vstr s29, [sp, #8]
    vstr s29, [sp, #12]
    vstr s29, [r6, #112]
    ldr r1, [sp, #4]
    mov r0, r7
    str r1, [r6, #116]
    ldr r1, [sp, #8]
    str r1, [r6, #120]
    ldr r1, [sp, #12]
    str r1, [r6, #124]
    mov r1, r6
    bl sub_005cc8
    ldr r0, [sp, #16]
    mov r4, r6
    add r5, r6, #64
    str r0, [sp, #552]
    ldr r0, [sp, #20]
    ldr r1, [sp, #32]
    str r0, [sp, #556]
    ldr r0, [sp, #24]
    str r0, [sp, #560]
    ldr r0, [sp, #28]
    str r0, [sp, #564]
    str r1, [r6, #16]
    ldr r1, [sp, #36]
    mov r0, r7
    str r1, [r6, #20]
    ldr r1, [sp, #40]
    str r1, [r6, #24]
    ldr r1, [sp, #44]
    str r1, [r6, #28]
    ldr r1, [sp, #48]
    str r1, [r6, #32]
    ldr r1, [sp, #52]
    str r1, [r6, #36]
    ldr r1, [sp, #56]
    str r1, [r6, #40]
    ldr r1, [sp, #60]
    str r1, [r6, #44]
    ldr r1, [sp, #64]
    str r1, [r6, #48]
    ldr r1, [sp, #68]
    str r1, [r6, #52]
    ldr r1, [sp, #72]
    str r1, [r6, #56]
    ldr r1, [sp, #76]
    str r1, [r6, #60]
    add r1, r6, #64
    bl sub_005cc8
    ldr r1, [sp, #16]
    str r1, [r5]
    ldr r1, [sp, #20]
    str r1, [r5, #4]
    ldr r1, [sp, #24]
    str r1, [r5, #8]
    ldr r1, [sp, #28]
    str r1, [r5, #12]
    ldr r1, [sp, #32]
    str r1, [r5, #16]
    ldr r1, [sp, #36]
    str r1, [r5, #20]
    ldr r1, [sp, #40]
    str r1, [r5, #24]
    ldr r1, [sp, #44]
    str r1, [r5, #28]
    ldr r1, [sp, #48]
    str r1, [r5, #32]
    ldr r1, [sp, #52]
    str r1, [r5, #36]
    ldr r1, [sp, #56]
    str r1, [r5, #40]
    ldr r1, [sp, #60]
    str r1, [r5, #44]
    ldr r0, [sp, #64]
    add r5, r6, #128
    str r0, [r4, #112]
    ldr r0, [sp, #68]
    str r0, [r4, #116]
    ldr r0, [sp, #72]
    str r0, [r4, #120]
    ldr r0, [sp, #76]
    str r0, [r4, #124]
    mov r4, r6
    mov r1, r4
    mov r0, r7
    bl sub_005bcc
    ldr r1, [sp, #16]
    str r1, [r5]
    ldr r1, [sp, #20]
    str r1, [r5, #4]
    ldr r1, [sp, #24]
    str r1, [r5, #8]
    ldr r1, [sp, #28]
    str r1, [r5, #12]
    ldr r1, [sp, #32]
    str r1, [r5, #16]
    ldr r1, [sp, #36]
    str r1, [r5, #20]
    ldr r1, [sp, #40]
    str r1, [r5, #24]
    ldr r1, [sp, #44]
    str r1, [r5, #28]
    ldr r1, [sp, #48]
    str r1, [r5, #32]
    ldr r1, [sp, #52]
    str r1, [r5, #36]
    ldr r1, [sp, #56]
    str r1, [r5, #40]
    ldr r1, [sp, #60]
    str r1, [r5, #44]
    ldr r0, [sp, #64]
    add r5, r6, #192
    add r1, r6, #64
    str r0, [r4, #176]
    ldr r0, [sp, #68]
    str r0, [r4, #180]
    ldr r0, [sp, #72]
    str r0, [r4, #184]
    ldr r0, [sp, #76]
    str r0, [r4, #188]
    mov r4, r6
    mov r0, r7
    bl sub_005bcc
    ldr r1, [sp, #16]
    add r7, sp, #176
    str r1, [r5]
    ldr r1, [sp, #20]
    str r1, [r5, #4]
    ldr r1, [sp, #24]
    str r1, [r5, #8]
    ldr r1, [sp, #28]
    str r1, [r5, #12]
    ldr r1, [sp, #32]
    str r1, [r5, #16]
    ldr r1, [sp, #36]
    str r1, [r5, #20]
    ldr r1, [sp, #40]
    str r1, [r5, #24]
    ldr r1, [sp, #44]
    str r1, [r5, #28]
    ldr r1, [sp, #48]
    str r1, [r5, #32]
    ldr r1, [sp, #52]
    str r1, [r5, #36]
    ldr r1, [sp, #56]
    str r1, [r5, #40]
    ldr r1, [sp, #60]
    str r1, [r5, #44]
    ldr r0, [sp, #64]
    mov r5, #0
    str r0, [r4, #240]
    ldr r0, [sp, #68]
    str r0, [r4, #244]
    ldr r0, [sp, #72]
    str r0, [r4, #248]
    ldr r0, [sp, #76]
    str r0, [r4, #252]

@ File offset 0x545c.
.Lloc_00545c:
    add r4, r6, r5, lsl #6
    mov r1, r4
    mov r0, r7
    bl sub_005cc8
    ldr r0, [sp, #176]
    add r2, r4, #16
    add r1, r4, #32
    str r0, [r4]
    ldr r3, [sp, #180]
    add r0, r4, #48
    add r5, r5, #1
    str r3, [r4, #4]
    ldr r3, [sp, #184]
    cmp r5, #4
    str r3, [r4, #8]
    ldr r3, [sp, #188]
    str r3, [r4, #12]
    ldr r3, [sp, #192]
    str r3, [r4, #16]
    ldr r3, [sp, #196]
    str r3, [r4, #20]
    ldr r3, [sp, #200]
    str r3, [r4, #24]
    ldr r3, [sp, #204]
    str r3, [r2, #12]
    ldr r2, [sp, #208]
    str r2, [r1]
    ldr r2, [sp, #212]
    str r2, [r1, #4]
    ldr r2, [sp, #216]
    str r2, [r1, #8]
    ldr r2, [sp, #220]
    str r2, [r1, #12]
    ldr r1, [sp, #224]
    str r1, [r0]
    ldr r1, [sp, #228]
    str r1, [r0, #4]
    ldr r1, [sp, #232]
    str r1, [r0, #8]
    ldr r1, [sp, #236]
    str r1, [r0, #12]
    blt .Lloc_00545c
    ldr r1, [sp, #1008]
    add r0, sp, #536
    bl import_veneer_000588
    add r0, sp, #536
    vldr s7, [sp, #340]
    vldr s8, [sp, #336]
    vldr s10, [sp, #328]
    vadd.f32 s7, s7, s30
    vldmia r0, {s0-s2}
    add r0, sp, #312
    vldr s9, [sp, #332]
    add r2, sp, #456
    vldmia r0, {s3-s6}
    add r1, sp, #440
    mov r0, sl
    vadd.f32 s3, s3, s0
    vadd.f32 s5, s5, s2
    vadd.f32 s2, s8, s2
    vadd.f32 s4, s4, s1
    vadd.f32 s0, s10, s0
    vadd.f32 s1, s9, s1
    vadd.f32 s6, s6, s30
    vstr s7, [sp, #468]
    vstmia r2, {s0-s2}
    add r2, sp, #440
    vstmia r2, {s3-s6}
    bl sub_003900
    cmp r0, #0
    nop {0}
    beq .Lloc_005920
    ldr r0, [sp, #1088]
    vldr s31, .Lliteral_005930
    mov r7, #1
    mov r5, #0
    add r6, r8, r0, lsl #3
    mov sl, sp
    add r4, r6, #1024

@ File offset 0x5598.
.Lloc_005598:
    ldr r1, [sp, #1008]
    mov r0, sl
    bl import_veneer_000590
    ldr r1, [sp, #1012]
    add r0, sp, #288
    bl import_veneer_000598
    vldr s16, [sp, #288]
    add r9, sp, #24
    vldr s21, [sp, #296]
    vmov.f32 s0, s16
    vldr s18, [sp, #292]
    bl import_veneer_0004e8
    vmov.f32 s17, s0
    vmov.f32 s0, s18
    bl import_veneer_0004e8
    vmov.f32 s20, s0
    vmov.f32 s0, s21
    bl import_veneer_0004e8
    vmov.f32 s19, s0
    vmov.f32 s0, s16
    bl import_veneer_0004e0
    vmov.f32 s16, s0
    vmov.f32 s0, s18
    bl import_veneer_0004e0
    vmov.f32 s18, s0
    vmov.f32 s0, s21
    bl import_veneer_0004e0
    vmul.f32 s2, s20, s0
    vmul.f32 s1, s20, s19
    vneg.f32 s28, s20
    vmul.f32 s24, s18, s0
    vmul.f32 s27, s18, s19
    vmul.f32 s26, s17, s18
    vmul.f32 s25, s16, s18
    vmov.f32 s18, s29
    ldr r1, .Lloc_0050cc
    mov r3, #3
    vmul.f32 s23, s17, s2
    vmul.f32 s21, s16, s2
    vmul.f32 s22, s17, s1
    vmul.f32 s20, s16, s1
    mov r2, #16
    mov r0, r9
    vmls.f32 s23, s16, s19
    vmla.f32 s21, s17, s19
    vmla.f32 s22, s16, s0
    vmls.f32 s20, s17, s0
    bl import_veneer_000218
    mov r3, r0
    add r1, r0, #16
    vstr s24, [r3]
    vstr s23, [r3, #4]
    vstr s21, [r3, #8]
    vstr s18, [r3, #12]
    vstr s27, [r1]
    vstr s22, [r1, #4]
    vstr s20, [r1, #8]
    add r0, r0, #32
    vstr s18, [r1, #12]
    vstr s28, [r0]
    vstr s26, [r0, #4]
    vstr s25, [r0, #8]
    vstr s18, [r0, #12]
    add r1, r5, r5, lsl #1
    add r0, sp, #344
    add r2, r0, r1, lsl #2
    mov r1, r9
    add r9, sp, #12
    mov r0, r9
    bl sub_005d98
    vldr s0, [sp]
    vldr s1, [sp, #12]
    mov r2, sl
    add r1, sp, #240
    vadd.f32 s0, s0, s1
    mov r0, r9
    vstr s0, [sp]
    vldr s0, [sp, #4]
    vldr s1, [sp, #16]
    vadd.f32 s0, s0, s1
    vstr s0, [sp, #4]
    vldr s0, [sp, #8]
    vldr s1, [sp, #20]
    vadd.f32 s0, s0, s1
    vstr s0, [sp, #8]
    bl sub_005d98
    add r0, sp, #12
    vldr s0, [sp, #160]
    vldr s1, [sp, #112]
    vldr s14, [sp, #164]
    vldr s16, [sp, #128]
    vldr s11, [sp, #168]
    vldr s15, [sp, #116]
    vldr s13, [sp, #132]
    vldr s8, [sp, #172]
    vldr s12, [sp, #120]
    vldr s10, [sp, #136]
    vldr s9, [sp, #124]
    vldr s7, [sp, #140]
    vmov.f32 s6, s31
    vldmia r0, {s2-s4}
    cmp r7, #0
    vldr s5, .Lliteral_005934
    vmul.f32 s0, s0, s2
    vmul.f32 s1, s1, s2
    vmul.f32 s2, s16, s2
    vmla.f32 s0, s14, s3
    vmla.f32 s1, s15, s3
    vmla.f32 s2, s13, s3
    vmla.f32 s0, s11, s4
    vmla.f32 s1, s12, s4
    vmla.f32 s2, s10, s4
    vmla.f32 s0, s8, s30
    vmla.f32 s1, s9, s30
    vmla.f32 s2, s7, s30
    vdiv.f32 s3, s1, s0
    vmul.f32 s1, s3, s6
    vdiv.f32 s4, s2, s0
    vmul.f32 s0, s4, s5
    beq .Lloc_00579c
    vmov.f32 s2, s1
    add r1, r6, #1872
    add r0, r6, #1888
    mov r7, #0
    vstr s2, [r1]
    vstr s0, [r1, #4]
    vstr s1, [r0]
    vstr s0, [r0, #4]
    b .Lloc_0057f0

@ File offset 0x579c.
.Lloc_00579c:
    vmov.f32 s3, s1
    vldr s2, [r4, #848]
    vcmpe.f32 s2, s3
    vmrs APSR_nzcv, fpscr
    vldr s3, [r4, #852]
    vmovgt.f32 s2, s1
    vcmpe.f32 s3, s0
    vstr s2, [r4, #848]
    vmrs APSR_nzcv, fpscr
    vldr s2, [r4, #864]
    vmovgt.f32 s3, s0
    vcmpe.f32 s2, s1
    vstr s3, [r4, #852]
    vmrs APSR_nzcv, fpscr
    vldr s3, [r4, #868]
    vmovgt.f32 s1, s2
    vcmpe.f32 s3, s0
    vstr s1, [r4, #864]
    vmrs APSR_nzcv, fpscr
    vmovgt.f32 s0, s3
    vstr s0, [r4, #868]

@ File offset 0x57f0.
.Lloc_0057f0:
    add r5, r5, #1
    cmp r5, #8
    bcc .Lloc_005598
    add r1, r6, #1872
    vldr s2, .Lliteral_00593c
    vldr s1, .Lliteral_005938
    vstr s2, [sp, #24]
    vldr s0, [r1]
    add r0, sp, #24
    vcmpe.f32 s2, s0
    vmrs APSR_nzcv, fpscr
    movgt r1, r0
    vldr s3, [r1]
    add r1, r6, #1024
    add r1, r1, #852
    vldr s4, [r1]
    vcmpe.f32 s2, s4
    vmrs APSR_nzcv, fpscr
    movgt r1, r0
    ldr r0, .Lloc_005940
    vldr s4, [r1]
    add r1, r6, #1888
    add r6, r6, #1024
    vldr s5, [r0]
    vldr s2, [r1]
    add r6, r6, #868
    vcmpe.f32 s5, s2
    vmrs APSR_nzcv, fpscr
    vldr s7, [r6]
    movcs r0, r1
    vldr s5, [r0]
    ldr r0, .Lloc_005940
    vldr s6, [r0]
    vcmpe.f32 s6, s7
    vmrs APSR_nzcv, fpscr
    vsub.f32 s7, s5, s3
    vldr s5, .Lliteral_005944
    movcc r6, r0
    vldr s6, .Lliteral_005948
    vldr s3, [r6]
    vsub.f32 s3, s3, s4
    vmul.f32 s3, s7, s3
    vmul.f32 s3, s3, s5
    vmul.f32 s3, s3, s6
    vcmpe.f32 s3, s1
    vmrs APSR_nzcv, fpscr
    bcc .Lloc_00591c
    ldr r1, .Lliteral_00594c
    vmov r0, s0
    cmp r0, r1
    bgt .Lloc_00591c
    vldr s1, [r4, #852]
    sub r1, r1, #5767168
    vmov r0, s1
    cmp r0, r1
    bgt .Lloc_00591c
    ldr r1, .Lliteral_005950
    vmov r0, s2
    cmp r0, r1
    bhi .Lloc_00591c
    vldr s3, [r4, #868]
    sub r1, r1, #5767168
    vmov r0, s3
    cmp r0, r1
    bhi .Lloc_00591c
    vcmpe.f32 s0, s29
    vmrs APSR_nzcv, fpscr
    vcmpele.f32 s1, s29
    vmrsle APSR_nzcv, fpscr
    bgt .Lloc_00591c
    vcmpe.f32 s2, s29
    vmrs APSR_nzcv, fpscr
    vcmpecs.f32 s3, s29
    vmrscs APSR_nzcv, fpscr
    bcs .Lloc_005954

@ File offset 0x591c.
.Lloc_00591c:
    mov r0, #0

@ File offset 0x5920.
.Lloc_005920:
    add sp, sp, #1020
    vpop {d8-d15}
    add sp, sp, #8
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x5930.
.Lliteral_005930:
    .word 0x43480000

@ File offset 0x5934.
.Lliteral_005934:
    .word 0x42f00000

@ File offset 0x5938.
.Lliteral_005938:
    .word 0x3e4ccccd

@ File offset 0x593c.
.Lliteral_00593c:
    .word 0xc3480000

@ File offset 0x5940.
.Lloc_005940:
    .fill 0x4, 1, 0x00

@ File offset 0x5944.
.Lliteral_005944:
    .word 0x42c80000

@ File offset 0x5948.
.Lliteral_005948:
    .word 0x372ec33e

@ File offset 0x594c.
.Lliteral_00594c:
    .word 0x43480000

@ File offset 0x5950.
.Lliteral_005950:
    .word 0xc3480000

@ File offset 0x5954.
.Lloc_005954:
    ldr r0, [sp, #1016]
    mov r4, #1
    strb r4, [r0, #1836]
    ldr r1, [sp, #1012]
    add r0, sp, #88
    bl import_veneer_000598
    ldr r1, [sp, #1008]
    vldr s16, [sp, #92]
    add r0, sp, #100
    bl import_veneer_000588
    ldr r0, [r8, #32]
    vldr s3, [sp, #100]
    vldr s2, [sp, #108]
    vldr s0, [r0, #4]
    vldr s1, [r0, #12]
    vsub.f32 s0, s0, s3
    vsub.f32 s1, s1, s2
    bl import_veneer_0004d8
    vsub.f32 s0, s0, s16
    vldr s2, .Lliteral_005a94
    vldr s1, .Lliteral_005a98
    add r0, fp, #1024
    vcmpe.f32 s0, s29
    vmrs APSR_nzcv, fpscr
    vldr s3, .Lliteral_005a9c
    vaddge.f32 s2, s0, s2
    vsublt.f32 s2, s0, s2
    vmul.f32 s2, s2, s3
    vcvt.s32.f32 s2, s2
    vcvt.f32.s32 s2, s2
    vmls.f32 s0, s2, s1
    vcmpe.f32 s0, s29
    vmrs APSR_nzcv, fpscr
    vldr s1, .Lliteral_005aa0
    vldr s2, .Lliteral_005aa4
    vneglt.f32 s0, s0
    vstr s0, [r0, #832]
    vcmpe.f32 s0, s1
    vmrs APSR_nzcv, fpscr
    movcc r0, #0
    bcc .Lloc_005a0c
    vcmpe.f32 s2, s0
    vmrs APSR_nzcv, fpscr
    movle r0, #2
    strgt r4, [fp, #1864]
    bgt .Lloc_005a10

@ File offset 0x5a0c.
.Lloc_005a0c:
    str r0, [fp, #1864]

@ File offset 0x5a10.
.Lloc_005a10:
    ldr r0, [r8, #2112]
    cmp r0, #0
    bne .Lloc_005a8c
    bl import_veneer_0001e0
    ldr r1, [sp, #1088]
    ldr r0, [r0, #36]
    rsb r1, r1, r1, lsl #3
    ldr r0, [r0, #4]
    add r1, r1, r1, lsl #1
    add ip, r8, r1, lsl #2
    add r3, ip, #1536
    add r0, r0, #8192
    ldrh r1, [r3, #128]
    add r0, r0, #916
    cmp r1, #0
    beq .Lloc_005a8c
    mov r2, #0
    strh r2, [sp]
    strb r2, [sp, #2]
    strb r2, [sp, #4]
    strb r2, [sp, #3]
    strb r2, [sp, #5]
    str r2, [sp, #8]
    ldrh r2, [r3, #128]
    mov r1, sp
    strh r2, [sp]
    ldrb r2, [ip, #1666]
    strb r2, [sp, #2]
    ldrb r2, [ip, #1667]
    strb r2, [sp, #3]
    bl import_veneer_0005a0

@ File offset 0x5a8c.
.Lloc_005a8c:
    mov r0, #1
    b .Lloc_005920

@ File offset 0x5a94.
.Lliteral_005a94:
    .word 0x40490fdb

@ File offset 0x5a98.
.Lliteral_005a98:
    .word 0x40c90fdb

@ File offset 0x5a9c.
.Lliteral_005a9c:
    .word 0x3e22f983

@ File offset 0x5aa0.
.Lliteral_005aa0:
    .word 0x3f490fdb

@ File offset 0x5aa4.
.Lliteral_005aa4:
    .word 0x4016cbe5

@ File offset 0x5aa8.
.type sub_005aa8, %function
sub_005aa8:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    cmp r1, #0
    ldreq r0, [r4, #68]
    mov r6, r2
    mov r8, r3
    mov r5, #0
    beq .Lloc_005ae0
    cmp r1, #1
    ldreq r0, [r4, #72]
    beq .Lloc_005ae0
    cmp r1, #2
    ldreq r0, [r4, #76]
    bne .Lloc_005ae8

@ File offset 0x5ae0.
.Lloc_005ae0:
    cmp r0, #0
    bne .Lloc_005b00

@ File offset 0x5ae8.
.Lloc_005ae8:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000278
    mov r0, #0

@ File offset 0x5b00.
.Lloc_005b00:
    cmp r0, #0
    ldrne r1, [r0]
    cmpne r1, r6
    bls .Lloc_005bc4
    add r1, r6, r6, lsl #1
    mov r2, #4
    mov r3, #12
    add r2, r2, r1, lsl #2
    mov ip, #8
    add r3, r3, r1, lsl #2
    add r1, ip, r1, lsl #2
    ldrh r6, [r0, r3]
    ldr r5, [r0, r2]
    ldr r7, [r0, r1]
    cmp r6, #0
    ble .Lloc_005bc4
    cmp r8, #0
    mov r0, #10
    movne r0, #3
    bl import_veneer_000508
    mov r8, r0
    mov r0, #6
    bl import_veneer_000508
    sub r1, r0, #3
    add r8, r8, r6
    add r6, r7, r1
    ldr r0, [r4, #1912]
    cmp r6, #1
    mov r7, #0
    add r1, r4, #1024
    movle r6, #1
    mov r2, r7
    mov ip, #14
    add r1, r1, #900

@ File offset 0x5b88.
.Lloc_005b88:
    ldr r3, [r1]
    add r1, r1, #12
    cmp r3, r0
    addlt r7, r2, #1
    movlt r0, r3
    subs ip, ip, #1
    add r2, r2, #1
    bne .Lloc_005b88
    cmp r6, r0
    ble .Lloc_005bc4
    add r0, r7, r7, lsl #1
    add r1, r4, r0, lsl #2
    str r6, [r1, #1912]
    add r1, r1, #1904
    stm r1, {r5, r8}

@ File offset 0x5bc4.
.Lloc_005bc4:
    mov r0, r5
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x5bcc.
.type sub_005bcc, %function
sub_005bcc:
    push {r4, lr}
    add r2, r1, #16
    vpush {d8-d15}
    mov r3, #4
    vldmia r1, {s0-s3}
    vabs.f32 s24, s0
    vabs.f32 s25, s1
    vabs.f32 s30, s2
    vabs.f32 s31, s3
    vldmia r2, {s0-s3}
    add r2, r1, #32
    add r1, r1, #48
    vabs.f32 s26, s0
    vabs.f32 s27, s1
    vabs.f32 s28, s2
    vabs.f32 s29, s3
    vldmia r2, {s0-s3}
    mov r2, #16
    vabs.f32 s20, s0
    vabs.f32 s21, s1
    vabs.f32 s22, s2
    vabs.f32 s23, s3
    vldmia r1, {s0-s3}
    ldr r1, .Lloc_005c70
    vabs.f32 s16, s0
    vabs.f32 s17, s1
    vabs.f32 s18, s2
    vabs.f32 s19, s3
    bl import_veneer_000218
    vstmia r0, {s24-s25}
    add r2, r0, #16
    add r1, r0, #32
    vstmia r2, {s26-s28}
    add r2, r0, #8
    vstmia r2, {s30-s31}
    vstr s29, [r0, #28]
    add r0, r0, #48
    vstmia r1, {s20-s23}
    vstmia r0, {s16-s19}
    vpop {d8-d15}
    pop {r4, pc}

@ File offset 0x5c70.
.Lloc_005c70:
    .fill 0x4, 1, 0x00

@ File offset 0x5c74.
.type sub_005c74, %function
sub_005c74:
    vldr s4, [r1]
    vldr s3, [r1, #4]
    vldr s2, [r1, #8]
    vmul.f32 s0, s4, s4
    vldr s1, [r1, #12]
    vldr s5, .Lliteral_005cc4
    vmla.f32 s0, s3, s3
    vmla.f32 s0, s2, s2
    vmla.f32 s0, s1, s1
    vsqrt.f32 s6, s0
    vdiv.f32 s0, s5, s6
    vmul.f32 s4, s4, s0
    vmul.f32 s3, s3, s0
    vmul.f32 s2, s2, s0
    vmul.f32 s0, s1, s0
    vstr s4, [r0]
    vstr s3, [r0, #4]
    vstr s2, [r0, #8]
    vstr s0, [r0, #12]
    bx lr

@ File offset 0x5cc4.
.Lliteral_005cc4:
    .word 0x3f800000

@ File offset 0x5cc8.
.type sub_005cc8, %function
sub_005cc8:
    push {r4, lr}
    mov r3, #4
    vpush {d8-d15}
    mov r2, #16
    vldmia r1, {s16-s31}
    ldr r1, .Lloc_005d30
    bl import_veneer_000218
    vstr s16, [r0]
    vstr s20, [r0, #4]
    vstr s24, [r0, #8]
    vstr s28, [r0, #12]
    vstr s17, [r0, #16]
    vstr s21, [r0, #20]
    vstr s25, [r0, #24]
    vstr s29, [r0, #28]
    vstr s18, [r0, #32]
    vstr s22, [r0, #36]
    vstr s26, [r0, #40]
    vstr s30, [r0, #44]
    add r0, r0, #48
    vstr s19, [r0]
    vstr s23, [r0, #4]
    vstr s27, [r0, #8]
    vstr s31, [r0, #12]
    vpop {d8-d15}
    pop {r4, pc}

@ File offset 0x5d30.
.Lloc_005d30:
    .fill 0x4, 1, 0x00

@ File offset 0x5d34.
.type sub_005d34, %function
sub_005d34:
#ifdef CRO_USE_CPP
    cpp_body finder_call_and_return_at_005d34_uint32, 0x64
    .set .Lloc_005d90, sub_005d34 + 0x5c
    .set .Lliteral_005d94, sub_005d34 + 0x60
#else
    ldr r1, .Lloc_005d90
    mov r3, #4
    mov r2, #16
    push {r4, lr}
    bl import_veneer_000218
    vldr s0, .Lliteral_005d94
    vstr s0, [r0]
    vstr s0, [r0, #4]
    vstr s0, [r0, #8]
    vstr s0, [r0, #12]
    vstr s0, [r0, #16]
    vstr s0, [r0, #20]
    vstr s0, [r0, #24]
    vstr s0, [r0, #28]
    vstr s0, [r0, #32]
    vstr s0, [r0, #36]
    vstr s0, [r0, #40]
    vstr s0, [r0, #44]
    vstr s0, [r0, #48]
    vstr s0, [r0, #52]
    vstr s0, [r0, #56]
    vstr s0, [r0, #60]
    pop {r4, pc}

@ File offset 0x5d90.
.Lloc_005d90:
    .fill 0x4, 1, 0x00

@ File offset 0x5d94.
.Lliteral_005d94:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x5d98.
.type sub_005d98, %function
sub_005d98:
    vldr s3, [r1, #12]
    vldr s1, [r1]
    vldr s0, [r2]
    vldr s2, [r1, #4]
    vldr s5, [r1, #8]
    vmla.f32 s3, s1, s0
    vldr s1, [r2, #4]
    vldr s6, [r1, #24]
    vmul.f32 s4, s2, s1
    vldr s2, [r2, #8]
    vmla.f32 s4, s5, s2
    vldr s5, [r1, #16]
    vadd.f32 s3, s3, s4
    vldr s4, [r1, #28]
    vmla.f32 s4, s5, s0
    vldr s5, [r1, #20]
    vmul.f32 s5, s5, s1
    vmla.f32 s5, s6, s2
    vldr s6, [r1, #32]
    vadd.f32 s4, s4, s5
    vldr s5, [r1, #44]
    vmla.f32 s5, s6, s0
    vldr s0, [r1, #36]
    vmul.f32 s0, s0, s1
    vldr s1, [r1, #40]
    vmla.f32 s0, s1, s2
    vadd.f32 s0, s5, s0
    vstr s0, [r0, #8]
    vstmia r0, {s3-s4}
    bx lr

@ File offset 0x5e10.
.type sub_005e10, %function
sub_005e10:
#ifdef CRO_USE_CPP
    cpp_body finder_call_and_return_at_005e10_uint32, 0x54
    .set .Lloc_005e5c, sub_005e10 + 0x4c
    .set .Lliteral_005e60, sub_005e10 + 0x50
#else
    ldr r1, .Lloc_005e5c
    mov r3, #3
    mov r2, #16
    push {r4, lr}
    bl import_veneer_000218
    vldr s0, .Lliteral_005e60
    vstr s0, [r0]
    vstr s0, [r0, #4]
    vstr s0, [r0, #8]
    vstr s0, [r0, #12]
    vstr s0, [r0, #16]
    vstr s0, [r0, #20]
    vstr s0, [r0, #24]
    vstr s0, [r0, #28]
    vstr s0, [r0, #32]
    vstr s0, [r0, #36]
    vstr s0, [r0, #40]
    vstr s0, [r0, #44]
    pop {r4, pc}

@ File offset 0x5e5c.
.Lloc_005e5c:
    .fill 0x4, 1, 0x00

@ File offset 0x5e60.
.Lliteral_005e60:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x5e64.
.type sub_005e64, %function
sub_005e64:
#ifdef CRO_USE_CPP
    cpp_body finder_call_and_return_at_005e64_uint32, 0x2c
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
    b import_veneer_0005a8
#endif

@ File offset 0x5e90.
.Lloc_005e90:
    push {r4, lr}
    ldr r1, [r0, #180]
    mov r4, r0
    ldr r0, [r0, #160]
    bl sub_008cbc
    ldr r3, [r4, #160]!
    eor r2, r0, #1
    ldr r1, [r4, #20]
    pop {r4, lr}
    mov r0, r3
    mov r0, r0

@ File offset 0x5ebc.
.type sub_005ebc, %function
sub_005ebc:
#ifdef CRO_USE_CPP
    cpp_body finder_call_and_return_at_005ebc_uint32, 0x40
    .set .Lloc_005ee4, sub_005ebc + 0x28
#else
    push {r4, r5, r6, lr}
    movs r4, r1
    mov r5, r2
    beq .Lloc_005ee4
    ldr r0, [r0]
    bl import_veneer_000188
    mov r2, r5
    mov r1, r4
    pop {r4, r5, r6, lr}
    b import_veneer_0005b0

@ File offset 0x5ee4.
.Lloc_005ee4:
    mov r3, #0
    pop {r4, r5, r6, lr}
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_000278
#endif

@ File offset 0x5efc.
.type sub_005efc, %function
sub_005efc:
#ifdef CRO_USE_CPP
    cpp_body finder_call_and_return_at_005efc_uint32, 0x24
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0]
    mov r5, r1
    bl import_veneer_000188
    ldr r1, [r4, #8]
    mov r2, r5
    pop {r4, r5, r6, lr}
    b import_veneer_0005b8
#endif

@ File offset 0x5f20.
.type sub_005f20, %function
sub_005f20:
#ifdef CRO_USE_CPP
    cpp_body finder_call_and_return_value_at_005f20, 0x14
#else
    add r0, r0, #16
    push {r4, lr}
    bl import_veneer_0005c0
    sub r0, r0, #16
    pop {r4, pc}
#endif

@ File offset 0x5f34.
.type sub_005f34, %function
sub_005f34:
    push {r4, r5}
    ldr ip, [r0, #12]
    mov r4, r1
    movs r1, r2
    beq .Lloc_005f5c
    add r3, r0, #16
    mov r2, r4
    pop {r4, r5}
    mov r0, ip
    b import_veneer_0005c8

@ File offset 0x5f5c.
.Lloc_005f5c:
    mov r1, r4
    pop {r4, r5}
    mov r0, ip
    b import_veneer_0005d0

@ File offset 0x5f6c.
.type sub_005f6c, %function
sub_005f6c:
#ifdef CRO_USE_CPP
    cpp_body finder_get_indirect_word_8_via_4, 12
#else
    ldr r0, [r0, #4]
    ldr r0, [r0, #8]
    bx lr
#endif

@ File offset 0x5f78.
.type sub_005f78, %function
sub_005f78:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    sub sp, sp, #16
    mov r2, #0
    mov r1, #141
    bl sub_006114
    ldr r3, [r4, #4]
    mov r2, r0
    mov r1, #61
    mov r0, r3
    bl sub_006114
    mov r5, r0
    ldr r0, [r4, #4]
    mov r2, r5
    mov r1, #46
    bl sub_0060dc
    str r0, [r4, #28]
    ldr r0, [r4, #4]
    mov r2, r5
    mov r1, #48
    bl sub_0060dc
    str r0, [r4, #32]
    ldr r0, [r4, #4]
    mov r2, r5
    mov r1, #50
    bl sub_005f34
    ldr r3, [r4, #4]
    mov r1, r0
    mov r2, #1
    mov r0, r3
    bl sub_005ebc
    ldr r0, [r4, #4]
    mov r2, r5
    mov r1, #43
    bl sub_0060dc
    ldr r3, [r4, #4]
    mov r1, r0
    mov r2, #0
    mov r0, r3
    bl sub_005ebc
    ldr r0, [r4, #4]
    mov r2, r5
    mov r1, #55
    bl sub_005f34
    str r0, [r4, #36]
    ldr r0, [r4, #4]
    bl text_start
    mov r6, r0
    ldr r0, [r4, #4]
    ldr r0, [r0, #4]
    mov r5, r0
    bl import_veneer_0001e0
    bl import_veneer_0005d8
    ldr r2, [r4, #32]
    mov r3, #0
    str r3, [sp, #8]
    stm sp, {r2, r5}
    mov r1, r0
    ldr r3, [r4, #28]
    mov r2, #0
    mov r0, r6
    bl import_veneer_0005e0
    ldr r0, [r4, #4]
    ldr r0, [r0, #4]
    mov r1, r0
    ldr r2, [r4, #36]
    mov r0, r6
    bl import_veneer_0005e8
    ldr r0, [r4, #4]
    add sp, sp, #16
    mov r3, #1
    pop {r4, r5, r6, lr}
    mov r2, r3
    mov r1, #43
    mov r0, r0

@ File offset 0x60a8.
.type sub_0060a8, %function
sub_0060a8:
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
    bl import_veneer_0005f0
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x60dc.
.type sub_0060dc, %function
sub_0060dc:
    push {r4, r5}
    ldr ip, [r0, #12]
    mov r4, r1
    movs r1, r2
    beq .Lloc_006104
    add r3, r0, #16
    mov r2, r4
    pop {r4, r5}
    mov r0, ip
    b import_veneer_0005f8

@ File offset 0x6104.
.Lloc_006104:
    mov r1, r4
    pop {r4, r5}
    mov r0, ip
    b import_veneer_000600

@ File offset 0x6114.
.type sub_006114, %function
sub_006114:
    push {r4, r5}
    ldr ip, [r0, #12]
    mov r4, r1
    movs r1, r2
    beq .Lloc_00613c
    add r3, r0, #16
    mov r2, r4
    pop {r4, r5}
    mov r0, ip
    b import_veneer_000608

@ File offset 0x613c.
.Lloc_00613c:
    mov r1, r4
    pop {r4, r5}
    mov r0, ip
    b import_veneer_000610

@ File offset 0x614c.
.type sub_00614c, %function
sub_00614c:
    push {r4, lr}
    mov r4, r0
    vpush {d8}
    add r0, sp, #16
    vldmia r0, {s16-s17}
    mov r0, r1
    mov r1, r3
    stm r4, {r0, r2, r3}
    bl import_veneer_000618
    str r0, [r4, #12]
    ldr r0, [r4]
    bl import_veneer_000188
    mov r1, #0
    bl import_veneer_000620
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

@ File offset 0x61b0.
.type sub_0061b0, %function
sub_0061b0:
#ifdef CRO_USE_CPP
    cpp_body finder_forward_loaded_at_0061b0, 0x8
#else
    ldr r0, [r0]
    b import_veneer_000628
#endif

@ File offset 0x61b8.
.type sub_0061b8, %function
sub_0061b8:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldrb r0, [r0, #26]
    cmp r0, #3
    bne .Lloc_00624c
    ldr r0, [r4, #12]
    cmp r0, #0
    bne .Lloc_0061ec
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000278

@ File offset 0x61ec.
.Lloc_0061ec:
    mov r3, #1
    ldr r0, [r4, #4]
    mov r2, r3
    mov r1, #38
    bl sub_0060a8
    ldr r0, [r4, #12]
    cmp r0, #0
    bne .Lloc_006220
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000278

@ File offset 0x6220.
.Lloc_006220:
    ldr r0, [r4, #12]
    mov r1, #0
    bl import_veneer_000630
    ldr r0, [r4, #4]
    mov r5, #1
    ldr r0, [r0]
    mov r1, r5
    nop {0}
    bl import_veneer_0002c8
    mov r0, #4
    strb r0, [r4, #26]

@ File offset 0x624c.
.Lloc_00624c:
    pop {r4, r5, r6, pc}

@ File offset 0x6250.
.Lloc_006250:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    mov r6, r1
    ldr r0, [r0, #172]
    bl sub_0061b0
    mov r7, r0
    mov r4, #0

@ File offset 0x626c.
.Lloc_00626c:
    mov r2, #0
    mov r1, r4
    mov r0, r7
    bl import_veneer_000398
    add r4, r4, #1
    cmp r4, #6
    bcc .Lloc_00626c
    mov r0, #1
    strb r6, [r5, #188]
    strb r0, [r5, #187]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x6298.
.type sub_006298, %function
sub_006298:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #144]
    ldrb r5, [r0, #12]
    cmp r5, #0
    beq .Lloc_006300
    mov r3, #1
    ldr r0, [r4, #160]
    mov r2, r3
    mov r1, #0
    bl sub_0060a8
    ldr r1, [r4, #144]
    mov r0, #0
    mov r3, r0
    mvn r2, #0
    strb r0, [r1, #26]
    mov r1, r0
    ldr r0, .Lliteral_006304
    bl import_veneer_000368
    add r1, r4, r5, lsl #2
    ldr r0, [r4, #160]
    ldr r1, [r1, #180]
    mov r2, #0
    bl sub_005ebc
    mov r0, #1
    strb r0, [r4, #167]

@ File offset 0x6300.
.Lloc_006300:
    pop {r4, r5, r6, pc}

@ File offset 0x6304.
.Lliteral_006304:
    .word 0x0005002d

@ File offset 0x6308.
.Lloc_006308:
    ldr r2, .Lloc_006320
    mov r3, #1
    ldr r0, [r0, #160]
    ldr r1, [r2, r1, lsl #2]
    mov r2, r3
    b sub_0060a8

@ File offset 0x6320.
.Lloc_006320:
    .fill 0x4, 1, 0x00

@ File offset 0x6324.
.Lloc_006324:
    push {r4, lr}
    mov r4, r0
    mov r1, #0
    bl import_veneer_0002c8
    mov r0, #4
    strb r0, [r4, #168]
    pop {r4, pc}

@ File offset 0x6340.
.type sub_006340, %function
sub_006340:
#ifdef CRO_USE_CPP
    cpp_body finder_call_and_return_value_at_006340, 0x1c
#else
    push {r4, lr}
    mov r4, r0
    mov r1, #0
    bl import_veneer_0002c8
    mov r0, #4
    strb r0, [r4, #156]
    pop {r4, pc}
#endif

@ File offset 0x635c.
.Lloc_00635c:
    ldrb r1, [r0, #165]
    ldr r2, .Lliteral_006398
    add r1, r1, #1
    umull r3, r2, r2, r1
    mov r3, #1
    lsr r2, r2, #1
    sub r2, r2, r2, lsl #2
    add r1, r1, r2
    ldr r2, .Lloc_00639c
    and r1, r1, #255
    strb r1, [r0, #165]
    ldr r0, [r0, #160]
    ldr r1, [r2, r1, lsl #2]
    mov r2, r3
    b sub_0060a8

@ File offset 0x6398.
.Lliteral_006398:
    .word 0xaaaaaaab

@ File offset 0x639c.
.Lloc_00639c:
    .fill 0x4, 1, 0x00

@ File offset 0x63a0.
.type sub_0063a0, %function
sub_0063a0:
    vldr s0, .Lliteral_006440
    cmp r1, #2
    bcs .Lloc_00643c
    add r2, r0, r1, lsl #2
    ldr r2, [r2, #40]
    cmp r2, #0
    beq .Lloc_00643c
    add r0, r0, r1, lsl #3
    add r0, r0, #1024
    add r2, r0, #864
    add r0, r0, #848
    vldmia r2, {s1-s2}
    vldmia r0, {s3-s4}
    vsub.f32 s1, s1, s3
    vldr s3, .Lliteral_006444
    vsub.f32 s2, s2, s4
    vsub.f32 s1, s3, s1
    vcmpe.f32 s0, s1
    vmrs APSR_nzcv, fpscr
    vldr s3, .Lliteral_006448
    vneghi.f32 s1, s1
    vsub.f32 s3, s3, s2
    vcmpe.f32 s3, s0
    vmrs APSR_nzcv, fpscr
    vldr s2, .Lliteral_00644c
    vneglt.f32 s3, s3
    vcmpe.f32 s1, s3
    vmrs APSR_nzcv, fpscr
    vldrcc s3, .Lliteral_006450
    vmlscc.f32 s2, s1, s3
    vldrcs s1, .Lliteral_006454
    vmlscs.f32 s2, s3, s1
    vcmpe.f32 s0, s2
    vmrs APSR_nzcv, fpscr
    vldr s1, .Lliteral_00645c
    vmovlt.f32 s0, s2
    vldr s2, .Lliteral_006458
    vmul.f32 s0, s0, s2
    vadd.f32 s0, s0, s1

@ File offset 0x643c.
.Lloc_00643c:
    bx lr

@ File offset 0x6440.
.Lliteral_006440:
    .fill 0x4, 1, 0x00

@ File offset 0x6444.
.Lliteral_006444:
    .word 0x43c80000

@ File offset 0x6448.
.Lliteral_006448:
    .word 0x43700000

@ File offset 0x644c.
.Lliteral_00644c:
    .word 0x3f800000

@ File offset 0x6450.
.Lliteral_006450:
    .word 0x3b23d70a

@ File offset 0x6454.
.Lliteral_006454:
    .word 0x3b888889

@ File offset 0x6458.
.Lliteral_006458:
    .word 0x3fe00000

@ File offset 0x645c.
.Lliteral_00645c:
    .word 0x3e800000

@ File offset 0x6460.
.type sub_006460, %function
sub_006460:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r5, r0
    add r6, r0, #2048
    mov r8, r1
    ldr r2, [r0, #2088]!
    add r6, r6, #40
    mov r3, #4
    cmp r2, #7
    mov r1, #3
    mov r9, #1
    mov r7, #0
    add r0, r0, #20
    ldrcc pc, [pc, r2, lsl #2]

@ File offset 0x6494.
.Lloc_006494:
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x6498.
.Lloc_006498:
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
.type sub_0064b4, %function
sub_0064b4:
    ldrb r0, [r5, #114]
    cmp r0, #0
    movne r4, #0
    beq .Lloc_0064ec

@ File offset 0x64c4.
.Lloc_0064c4:
    add r0, r5, r4, lsl #2
    ldr r0, [r0, #40]
    cmp r0, #0
    blne import_veneer_000638
    add r4, r4, #1
    cmp r4, #2
    bcc .Lloc_0064c4
    strb r9, [r5, #2127]
    str r9, [r5, #2088]
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x64ec.
.Lloc_0064ec:
    ldrb r0, [r5, #113]
    cmp r0, #1
    strbeq r9, [r5, #2086]
    beq .Lloc_006494
    cmp r0, #2
    moveq r0, #2
    strbeq r0, [r5, #2086]
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x650c.
.type sub_00650c, %function
sub_00650c:
    mov r4, #0

@ File offset 0x6510.
.Lloc_006510:
    add r0, r5, r4, lsl #2
    ldr r0, [r0, #40]
    cmp r0, #0
    beq .Lloc_006530
    bl import_veneer_000640
    cmp r0, #0
    nop {0}
    beq .Lloc_006494

@ File offset 0x6530.
.Lloc_006530:
    add r4, r4, #1
    cmp r4, #2
    bcc .Lloc_006510
    ldr r0, [r8, #44]
    ldr r1, [r5, #84]
    ldr r0, [r0, #140]
    bl import_veneer_000648
    mov r1, r8
    mov r0, r5
    str r7, [r5, #2108]
    bl sub_00881c
    ldr r0, [r5, #2088]
    add r0, r0, #1
    str r0, [r6]
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x656c.
.type sub_00656c, %function
sub_00656c:
    ldr r2, [r5, #2108]
    cmp r2, #4
    addcc r1, r2, #1
    strcc r1, [r0]
    strcs r1, [r6]
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x6584.
.type sub_006584, %function
sub_006584:
    str r3, [r6]
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x658c.
.type sub_00658c, %function
sub_00658c:
    mov r0, #5
    b .Lloc_0065c8

@ File offset 0x6594.
.type sub_006594, %function
sub_006594:
    ldr r1, [r5, #2100]
    ldr r0, [r5, #56]
    add r1, r3, r1, lsl #2
    ldr r0, [r0, r1]
    cmp r0, #0
    beq .Lloc_0065c0
    ldr r3, [r5, #4]
    add r2, r0, #36
    ldr r1, [r5, #84]
    mov r0, r3
    bl import_veneer_000650

@ File offset 0x65c0.
.Lloc_0065c0:
    ldr r0, [r5, #2088]
    add r0, r0, #1

@ File offset 0x65c8.
.Lloc_0065c8:
    str r0, [r6]
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x65d0.
.type sub_0065d0, %function
sub_0065d0:
    ldr r0, [r5, #2100]
    add r0, r0, #1
    rsb r2, r0, #6
    str r0, [r5, #2100]
    strb r2, [r5, #100]
    ldr r2, [r5, #56]
    strb r0, [r2]
    ldr r3, [r5, #2112]
    cmp r3, #0
    beq .Lloc_006644
    add r0, r5, #1536
    add r2, r5, #1792
    ldrh ip, [r0, #128]
    cmp ip, r3
    bne .Lloc_006620
    ldrb ip, [r2, #44]
    cmp ip, #0
    beq .Lloc_006620

@ File offset 0x6618.
.Lloc_006618:
    strb r1, [r5, #2086]
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x6620.
.Lloc_006620:
    ldrh r0, [r0, #212]
    cmp r0, r3
    bne .Lloc_006638
    ldrb r0, [r2, #45]
    cmp r0, #0
    bne .Lloc_006618

@ File offset 0x6638.
.Lloc_006638:
    ldrb r0, [r5, #2086]
    cmp r0, #3
    beq .Lloc_006494

@ File offset 0x6644.
.Lloc_006644:
    ldr r0, [r5, #2100]
    strb r9, [r5, #111]
    mov r4, #0
    cmp r0, #6
    strbcc r7, [r5, #2127]

@ File offset 0x6658.
.Lloc_006658:
    add r0, r5, r4, lsl #2
    ldr r0, [r0, #40]
    cmp r0, #0
    blne import_veneer_000658
    add r4, r4, #1
    cmp r4, #2
    bcc .Lloc_006658
    str r7, [r5, #2088]
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x667c.
.type sub_00667c, %function
sub_00667c:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r5, r0
    mov r9, #0
    mov r3, r9
    vpush {d8}
    sub sp, sp, #132
    str r9, [sp]
    ldr r1, [r0]
    ldr r2, [r0, #20]
    ldr r0, [r0, #36]
    bl import_veneer_000660
    ldr r0, [r5, #36]
    mov r6, #1
    strb r6, [r0, #85]
    ldr r8, [r5, #60]
    cmp r8, #0
    bne .Lloc_0066d4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000278

@ File offset 0x66d4.
.Lloc_0066d4:
    vldr s16, .Lliteral_006868
    mov r4, #0
    add sl, sp, #12
    add fp, sp, #24

@ File offset 0x66e4.
.Lloc_0066e4:
    rsb r0, r4, r4, lsl #3
    add r0, r0, r0, lsl #1
    add r0, r5, r0, lsl #2
    add r6, r0, #1536
    ldrh r1, [r6, #128]
    cmp r1, #0
    beq .Lloc_006850
    add r7, r5, r4, lsl #2
    ldr r1, [r7, #8]
    cmp r1, #0
    beq .Lloc_006850
    strh r9, [sp, #12]
    strb r9, [sp, #14]
    strb r9, [sp, #16]
    strb r9, [sp, #15]
    strb r9, [sp, #17]
    str r9, [sp, #20]
    ldrh r1, [r6, #128]
    strh r1, [sp, #12]
    ldrb r1, [r0, #1666]
    strb r1, [sp, #14]
    ldrb r1, [r0, #1667]
    strb r9, [sp, #36]
    strb r9, [sp, #37]
    strb r1, [sp, #15]
    str r9, [sp, #24]
    str r9, [sp, #28]
    str r9, [sp, #32]
    strb r9, [sp, #38]
    ldr r1, [r7, #8]
    add r0, r0, #1664
    str r1, [sp, #24]
    ldr r2, [r5, #4]
    mov r1, #3
    strb r1, [sp, #36]
    str r2, [sp, #28]
    ldr r1, [r5]
    add r2, sp, #112
    str r0, [sp, #124]
    stm r2, {r1, sl, fp}
    add r1, sp, #112
    ldr r0, [r5, #36]
    bl import_veneer_000668
    str r0, [r7, #40]
    ldr r2, [r8]
    ldrh r3, [r6, #128]
    mov r1, #0
    cmp r2, #0
    movhi ip, #4
    bls .Lloc_006850

@ File offset 0x67ac.
.Lloc_0067ac:
    add r0, r1, r1, lsl #1
    add r0, r0, r1, lsl #3
    add r0, ip, r0, lsl #4
    add r0, r0, r8
    ldr r6, [r0]
    cmp r6, r3
    bne .Lloc_006844
    cmp r0, #0
    beq .Lloc_006850
    ldr r1, [r0, #4]
    ldr r2, [r7, #40]
    vldr s6, [r0, #8]
    cmp r1, #0
    add r1, r0, #36
    movne ip, #1
    vldmia r1, {s0-s1}
    add r1, r0, #44
    moveq ip, #0
    vldmia r1, {s3-s5}
    add r1, r2, #160
    vldr s7, [r0, #12]
    vldr s8, [r0, #16]
    vldr s9, [r0, #20]
    vldr s10, [r0, #28]
    vldr s2, [r0, #32]
    strb ip, [r2, #156]
    add r3, r2, #196
    vstmia r1, {s6-s10}
    add r1, r2, #184
    mov r6, #1
    vstr s2, [r2, #180]
    vstmia r1, {s0-s1}
    vmov.f32 s0, s16
    vstr s0, [r2, #192]
    vstr s0, [r2, #208]
    vstmia r3, {s3-s5}
    strb r6, [r2, #285]
    b .Lloc_006850

@ File offset 0x6844.
.Lloc_006844:
    add r1, r1, #1
    cmp r2, r1
    bhi .Lloc_0067ac

@ File offset 0x6850.
.Lloc_006850:
    add r4, r4, #1
    cmp r4, #2
    bcc .Lloc_0066e4
    add sp, sp, #132
    vpop {d8}
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x6868.
.Lliteral_006868:
    .fill 0x4, 1, 0x00

@ File offset 0x686c.
.Lloc_00686c:
    push {r4, r5, r6, r7, lr}
    mov r6, r0
    vpush {d8-d9}
    sub sp, sp, #180
    ldr r0, [r0, #32]
    cmp r0, #0
    beq .Lloc_006a28
    add r0, sp, #56
    bl sub_005d34
    add r0, sp, #120
    bl sub_005e10
    ldr r0, [r6, #28]
    bl import_veneer_000560
    add r1, sp, #56
    bl import_veneer_000568
    ldr r0, [r6, #28]
    bl import_veneer_000560
    add r1, sp, #120
    bl import_veneer_000570
    ldr r1, .Lloc_006a34
    mov r3, #2
    mov r2, #12
    add r0, sp, #8
    bl import_veneer_000218
    vldr s16, .Lliteral_006a38
    vldr s17, .Lliteral_006a3c
    vldr s18, .Lliteral_006a40
    vldr s19, .Lliteral_006a44
    mov r4, #0
    add r7, sp, #8

@ File offset 0x68e4.
.Lloc_0068e4:
    add r1, r4, r4, lsl #1
    vstr s16, [sp, #44]
    vstr s16, [sp, #48]
    add r5, r7, r1, lsl #2
    vstr s16, [sp, #52]
    vstr s16, [r5]
    add r0, r6, r4, lsl #2
    vstr s16, [r5, #4]
    vstr s16, [r5, #8]
    ldr r1, [r0, #40]
    cmp r1, #0
    beq .Lloc_0069ac
    add r0, sp, #168
    bl import_veneer_000588
    add r2, sp, #168
    add r1, sp, #120
    add r0, sp, #44
    bl sub_005d98
    vldr s0, [sp, #44]
    vldr s1, [sp, #56]
    vldr s2, [sp, #72]
    vldr s14, [sp, #104]
    vmul.f32 s1, s1, s0
    vmul.f32 s2, s2, s0
    vmul.f32 s0, s14, s0
    add r0, sp, #48
    vldr s13, [sp, #60]
    vldr s11, [sp, #108]
    vldr s10, [sp, #64]
    vldr s8, [sp, #112]
    vldr s12, [sp, #76]
    vldr s7, [sp, #68]
    vldr s5, [sp, #116]
    vldr s9, [sp, #80]
    vldr s6, [sp, #84]
    vldmia r0, {s3-s4}
    vmla.f32 s1, s13, s3
    vmla.f32 s0, s11, s3
    vmla.f32 s2, s12, s3
    vmla.f32 s1, s10, s4
    vmla.f32 s0, s8, s4
    vmla.f32 s2, s9, s4
    vmla.f32 s1, s7, s17
    vmla.f32 s0, s5, s17
    vmla.f32 s2, s6, s17
    vdiv.f32 s3, s1, s0
    vdiv.f32 s1, s2, s0
    vmul.f32 s0, s3, s18
    vmul.f32 s1, s1, s19
    vstmia r5, {s0-s1}

@ File offset 0x69ac.
.Lloc_0069ac:
    add r4, r4, #1
    cmp r4, #2
    bcc .Lloc_0068e4
    ldr r0, [r6, #40]
    cmp r0, #0
    mov r0, #1
    beq .Lloc_006a10
    ldr r0, [r6, #44]
    cmp r0, #0
    beq .Lloc_006a0c
    vldr s1, [sp, #8]
    vldr s6, [sp, #20]
    vldr s5, [sp, #12]
    vmul.f32 s4, s1, s1
    vmul.f32 s1, s6, s6
    vldr s3, [sp, #24]
    vldr s2, [sp, #16]
    vldr s0, [sp, #28]
    vmla.f32 s4, s5, s5
    vmla.f32 s1, s3, s3
    vmla.f32 s4, s2, s2
    vmla.f32 s1, s0, s0
    vsqrt.f32 s0, s4
    vsqrt.f32 s2, s1

@ File offset 0x6a0c.
.Lloc_006a0c:
    mov r0, #0

@ File offset 0x6a10.
.Lloc_006a10:
    add r0, r6, r0, lsl #2
    ldr r0, [r0, #40]
    cmp r0, #0
    blne import_veneer_000670
    mov r0, #150
    str r0, [r6, #2104]

@ File offset 0x6a28.
.Lloc_006a28:
    add sp, sp, #180
    vpop {d8-d9}
    pop {r4, r5, r6, r7, pc}

@ File offset 0x6a34.
.Lloc_006a34:
    .fill 0x4, 1, 0x00

@ File offset 0x6a38.
.Lliteral_006a38:
    .fill 0x4, 1, 0x00

@ File offset 0x6a3c.
.Lliteral_006a3c:
    .word 0x3f800000

@ File offset 0x6a40.
.Lliteral_006a40:
    .word 0x43480000

@ File offset 0x6a44.
.Lliteral_006a44:
    .word 0x42f00000

@ File offset 0x6a48.
.type sub_006a48, %function
sub_006a48:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    add r6, r0, #2048
    ldr r0, [r0, #2088]
    mov r5, r1
    add r6, r6, #40
    cmp r0, #13
    ldrcc pc, [pc, r0, lsl #2]

@ File offset 0x6a68.
.Lloc_006a68:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x6a6c.
.Lloc_006a6c:
    .fill 0x4, 1, 0x00

@ File offset 0x6a70.
.Lloc_006a70:
    .fill 0x4, 1, 0x00

@ File offset 0x6a74.
.Lloc_006a74:
    .fill 0x4, 1, 0x00

@ File offset 0x6a78.
.Lloc_006a78:
    .fill 0x4, 1, 0x00

@ File offset 0x6a7c.
.Lloc_006a7c:
    .fill 0x4, 1, 0x00

@ File offset 0x6a80.
.Lloc_006a80:
    .fill 0x4, 1, 0x00

@ File offset 0x6a84.
.Lloc_006a84:
    .fill 0x4, 1, 0x00

@ File offset 0x6a88.
.Lloc_006a88:
    .fill 0x4, 1, 0x00

@ File offset 0x6a8c.
.Lloc_006a8c:
    .fill 0x4, 1, 0x00

@ File offset 0x6a90.
.Lloc_006a90:
    .fill 0x4, 1, 0x00

@ File offset 0x6a94.
.Lloc_006a94:
    .fill 0x4, 1, 0x00

@ File offset 0x6a98.
.Lloc_006a98:
    .fill 0x4, 1, 0x00

@ File offset 0x6a9c.
.Lloc_006a9c:
    .fill 0x4, 1, 0x00

@ File offset 0x6aa0.
.type sub_006aa0, %function
sub_006aa0:
    ldr r0, [r5, #36]
    mov r1, #30
    vldr s0, .Lliteral_006df8
    ldr r0, [r0, #88]
    bl import_veneer_000678
    ldr r1, .Lloc_006dfc
    mov r0, #0
    ldr r1, [r1]
    str r0, [r1, #808]
    mov r0, #1792
    bl import_veneer_000680
    ldr r1, [r5, #76]
    ldrb r0, [r4, #2084]
    cmp r1, #0
    cmpne r0, #0
    strbeq r0, [r5, #68]
    beq .Lloc_006af8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000278

@ File offset 0x6af8.
.Lloc_006af8:
    ldr r0, .Lliteral_006e00
    bl import_veneer_000688
    nop {0}
    nop {0}
    b .Lloc_006ba8

@ File offset 0x6b0c.
.type sub_006b0c, %function
sub_006b0c:
    mov r0, #2
    b .Lloc_006df0

@ File offset 0x6b14.
.type sub_006b14, %function
sub_006b14:
    mov r5, #0

@ File offset 0x6b18.
.Lloc_006b18:
    add r7, r4, r5, lsl #2
    ldr r0, [r7, #40]
    cmp r0, #0
    beq .Lloc_006b38
    bl import_veneer_000690
    ldr r0, [r7, #40]
    mov r1, #0
    bl import_veneer_000698

@ File offset 0x6b38.
.Lloc_006b38:
    add r5, r5, #1
    cmp r5, #2
    bcc .Lloc_006b18
    b .Lloc_006de8

@ File offset 0x6b48.
.type sub_006b48, %function
sub_006b48:
    mov r5, #0

@ File offset 0x6b4c.
.Lloc_006b4c:
    add r0, r4, r5, lsl #2
    ldr r0, [r0, #40]
    cmp r0, #0
    beq .Lloc_006b6c
    bl import_veneer_0006a0
    cmp r0, #0
    nop {0}
    beq .Lloc_006a68

@ File offset 0x6b6c.
.Lloc_006b6c:
    add r5, r5, #1
    cmp r5, #2
    bcc .Lloc_006b4c
    mov r5, #0
    mov r8, r5

@ File offset 0x6b80.
.Lloc_006b80:
    add r7, r4, r5, lsl #2
    ldr r1, [r7, #40]
    cmp r1, #0
    beq .Lloc_006b9c
    ldr r0, [r4, #36]
    bl import_veneer_0006a8
    str r8, [r7, #40]

@ File offset 0x6b9c.
.Lloc_006b9c:
    add r5, r5, #1
    cmp r5, #2
    bcc .Lloc_006b80

@ File offset 0x6ba8.
.Lloc_006ba8:
    ldr r0, [r4, #2088]
    add r0, r0, #1
    str r0, [r6]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x6bb8.
.type sub_006bb8, %function
sub_006bb8:
    ldr r0, [r4, #36]
    mov r5, #0
    strb r5, [r0, #85]
    ldr r0, [r4, #36]
    bl import_veneer_0006b0
    ldr r0, [r4, #8]
    cmp r0, #0
    beq .Lloc_006be0
    bl import_veneer_0001c0
    str r5, [r4, #8]

@ File offset 0x6be0.
.Lloc_006be0:
    ldr r0, [r4, #12]
    cmp r0, #0
    strne r5, [r4, #12]
    b .Lloc_006de8

@ File offset 0x6bf0.
.type sub_006bf0, %function
sub_006bf0:
    ldr r0, [r4, #36]
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_006a68
    ldr r0, [r4, #36]
    bl import_veneer_0006c0
    nop {0}
    nop {0}
    b .Lloc_006ba8

@ File offset 0x6c18.
.type sub_006c18, %function
sub_006c18:
    ldr r0, [r4, #24]
    cmp r0, #0
    beq .Lloc_006c4c
    ldr r7, [r5, #44]
    ldr r0, [r0, #80]
    nop {0}
    nop {0}
    bl sub_001b00
    ldr r0, [r7, #180]
    mov r1, #1
    bl import_veneer_0006c8
    mov r0, #0
    str r0, [r4, #24]

@ File offset 0x6c4c.
.Lloc_006c4c:
    ldr r0, [r4, #2088]
    add r0, r0, #1
    str r0, [r6]

@ File offset 0x6c58.
.type sub_006c58, %function
sub_006c58:
    ldr r5, [r5, #44]
    ldr r0, [r5, #180]
    bl import_veneer_0006d0
    cmp r0, #0
    nop {0}
    beq .Lloc_006a68
    ldr r0, [r5, #180]
    bl import_veneer_0006d8
    cmp r0, #0
    nop {0}
    beq .Lloc_006a68
    ldr r0, [r4, #84]
    cmp r0, #0
    beq .Lloc_006ba8
    bl import_veneer_000260
    mov r0, #0
    str r0, [r4, #84]
    b .Lloc_006ba8

@ File offset 0x6ca0.
.type sub_006ca0, %function
sub_006ca0:
    ldr r0, [r4, #28]
    bl import_veneer_0006e0
    mov r1, #0
    nop {0}
    bl import_veneer_0006e8
    ldr r0, [r4, #28]
    mov r2, #1
    mov r1, #0
    bl import_veneer_0006f0
    mov r0, #0
    str r0, [r4, #32]
    b .Lloc_006de8

@ File offset 0x6cd0.
.type sub_006cd0, %function
sub_006cd0:
    mov r0, r1
    bl import_veneer_0005d8
    mov r5, r0
    ldr r0, [r0]
    mov r1, #0
    ldr r2, [r0, #16]
    mov r0, r5
    blx r2
    ldr r0, [r5]
    mov r1, #0
    ldr r2, [r0, #24]
    mov r0, r5
    blx r2
    ldr r0, [r4, #20]
    cmp r0, #0
    beq .Lloc_006de8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, #0
    str r0, [r4, #20]
    b .Lloc_006de8

@ File offset 0x6d28.
.type sub_006d28, %function
sub_006d28:
    ldr r0, [r1, #36]
    ldr r1, [r4, #2100]
    ldr r0, [r0, #4]
    add r5, r0, #405504
    add r5, r5, #596
    mov r0, r5
    bl import_veneer_0006f8
    ldrsb r1, [r4, #112]
    mov r0, r5
    bl import_veneer_000700
    mov r3, #1
    ldr r1, [r4, #2092]
    mov r2, r3
    mov r0, r5
    bl import_veneer_000708
    nop {0}
    nop {0}
    b .Lloc_006de8

@ File offset 0x6d70.
.type sub_006d70, %function
sub_006d70:
    ldr r0, [r4, #60]
    cmp r0, #0
    beq .Lloc_006d88
    bl import_veneer_000260
    mov r0, #0
    str r0, [r4, #60]

@ File offset 0x6d88.
.Lloc_006d88:
    ldr r0, [r4, #64]
    cmp r0, #0
    beq .Lloc_006da0
    bl import_veneer_000260
    mov r0, #0
    str r0, [r4, #64]

@ File offset 0x6da0.
.Lloc_006da0:
    ldr r0, [r4, #68]
    cmp r0, #0
    beq .Lloc_006db8
    bl import_veneer_000260
    mov r0, #0
    str r0, [r4, #68]

@ File offset 0x6db8.
.Lloc_006db8:
    ldr r0, [r4, #72]
    cmp r0, #0
    beq .Lloc_006dd0
    bl import_veneer_000260
    mov r0, #0
    str r0, [r4, #72]

@ File offset 0x6dd0.
.Lloc_006dd0:
    ldr r0, [r4, #76]
    cmp r0, #0
    beq .Lloc_006de8
    bl import_veneer_000260
    mov r0, #0
    str r0, [r4, #76]

@ File offset 0x6de8.
.Lloc_006de8:
    ldr r0, [r4, #2088]
    add r0, r0, #1

@ File offset 0x6df0.
.Lloc_006df0:
    str r0, [r6]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x6df8.
.Lliteral_006df8:
    .word 0x3f800000

@ Import _ZN4gfl23gfx3ctr5CTRGL4s_GpE (VA 0x0063dd30)
@ File offset 0x6dfc.
.Lloc_006dfc:
    .fill 0x4, 1, 0x00

@ File offset 0x6e00.
.Lliteral_006e00:
    .word 0x00000205

@ File offset 0x6e04.
.type sub_006e04, %function
sub_006e04:
    mov r0, #1
    strb r0, [r4, #2121]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x6e10.
.type sub_006e10, %function
sub_006e10:
    push {r4, r5, r6, r7, r8, r9, lr}
    mov r6, r0
    sub sp, sp, #20
    ldr r0, [r1, #36]
    ldr r1, [r0, #4]
    add r2, r1, #405504
    ldr r1, [r6, #2092]
    add r2, r2, #596
    cmp r1, #60
    movcs r5, #0
    bcs .Lloc_006e4c
    add r0, r0, r1, lsl #2
    add r0, r0, #4096
    add r0, r0, #1184
    ldr r5, [r0]

@ File offset 0x6e4c.
.Lloc_006e4c:
    mov r0, r2
    bl import_veneer_000710
    ands r0, r0, #1
    ldrbne r0, [r5, #32]
    cmpne r0, #0
    beq .Lloc_006f8c
    ldr r8, .Lloc_006f94
    add r0, sp, #8
    str r8, [sp]
    bl import_veneer_000510
    nop {0}
    nop {0}
    bl import_veneer_000518
    mov r9, sp
    mov r4, #1
    add r0, sp, #8
    bl import_veneer_000520
    ldr r1, [r5, #8]
    cmp r0, r1
    bgt .Lloc_006f24
    add r0, r9, #8
    bl import_veneer_000528
    ldr r1, [r5, #12]
    cmp r0, r1
    bgt .Lloc_006f24
    add r0, r9, #8
    bl import_veneer_000530
    ldr r1, [r5, #16]
    cmp r0, r1
    bgt .Lloc_006f24
    add r0, r9, #8
    bl import_veneer_000548
    mov r7, r0
    add r0, r9, #8
    bl import_veneer_000540
    rsb r0, r0, r0, lsl #4
    add r7, r7, r0, lsl #2
    add r0, r9, #8
    bl import_veneer_000538
    ldr r1, [r5, #28]
    ldrd r2, [r5, #20]
    rsb ip, r0, r0, lsl #5
    rsb r0, ip, r0, lsl #8
    rsb r3, r3, r3, lsl #4
    rsb ip, r2, r2, lsl #5
    rsb r2, ip, r2, lsl #8
    add r1, r1, r3, lsl #2
    add r0, r7, r0, lsl #4
    add r1, r1, r2, lsl #4
    sub r0, r0, r1
    cmp r0, #60
    bge .Lloc_006f24
    cmp r0, #0
    bge .Lloc_006f28

@ File offset 0x6f24.
.Lloc_006f24:
    mov r4, #0

@ File offset 0x6f28.
.Lloc_006f28:
    ldrb r2, [r5, #33]
    mov r0, #1
    add r1, r6, #2048
    cmp r2, #5
    ldrcc pc, [pc, r2, lsl #2]
    b .Lloc_006f54

@ File offset 0x6f40.
.Lloc_006f40:
    .fill 0x4, 1, 0x00

@ File offset 0x6f44.
.Lloc_006f44:
    .fill 0x4, 1, 0x00

@ File offset 0x6f48.
.Lloc_006f48:
    .fill 0x4, 1, 0x00

@ File offset 0x6f4c.
.Lloc_006f4c:
    .fill 0x4, 1, 0x00

@ File offset 0x6f50.
.Lloc_006f50:
    .fill 0x4, 1, 0x00

@ File offset 0x6f54.
.Lloc_006f54:
    cmp r0, #0
    beq sub_006f70

@ File offset 0x6f5c.
.type sub_006f5c, %function
sub_006f5c:
    ldrb r2, [r1, #78]
    cmp r2, #0
    moveq r4, #0
    cmp r0, #0
    bne .Lloc_006f7c

@ File offset 0x6f70.
.type sub_006f70, %function
sub_006f70:
    ldrb r0, [r1, #78]
    cmp r0, #0
    movne r4, #0

@ File offset 0x6f7c.
.Lloc_006f7c:
    add r0, r9, #8
    str r8, [sp]
    bl import_veneer_000550
    mov r0, r4

@ File offset 0x6f8c.
.Lloc_006f8c:
    add sp, sp, #20
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x6f94.
.Lloc_006f94:
    .fill 0x4, 1, 0x00

@ File offset 0x6f98.
.type sub_006f98, %function
sub_006f98:
    push {r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    add r7, r0, #2048
    sub sp, sp, #52
    ldr r0, [r0, #2088]
    mov r5, r1
    add r7, r7, #40
    cmp r0, #16
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_007648

@ File offset 0x6fc0.
.Lloc_006fc0:
    .fill 0x4, 1, 0x00

@ File offset 0x6fc4.
.Lloc_006fc4:
    .fill 0x4, 1, 0x00

@ File offset 0x6fc8.
.Lloc_006fc8:
    .fill 0x4, 1, 0x00

@ File offset 0x6fcc.
.Lloc_006fcc:
    .fill 0x4, 1, 0x00

@ File offset 0x6fd0.
.Lloc_006fd0:
    .fill 0x4, 1, 0x00

@ File offset 0x6fd4.
.Lloc_006fd4:
    .fill 0x4, 1, 0x00

@ File offset 0x6fd8.
.Lloc_006fd8:
    .fill 0x4, 1, 0x00

@ File offset 0x6fdc.
.Lloc_006fdc:
    .fill 0x4, 1, 0x00

@ File offset 0x6fe0.
.Lloc_006fe0:
    .fill 0x4, 1, 0x00

@ File offset 0x6fe4.
.Lloc_006fe4:
    .fill 0x4, 1, 0x00

@ File offset 0x6fe8.
.Lloc_006fe8:
    .fill 0x4, 1, 0x00

@ File offset 0x6fec.
.Lloc_006fec:
    .fill 0x4, 1, 0x00

@ File offset 0x6ff0.
.Lloc_006ff0:
    .fill 0x4, 1, 0x00

@ File offset 0x6ff4.
.Lloc_006ff4:
    .fill 0x4, 1, 0x00

@ File offset 0x6ff8.
.Lloc_006ff8:
    .fill 0x4, 1, 0x00

@ File offset 0x6ffc.
.Lloc_006ffc:
    .fill 0x4, 1, 0x00

@ File offset 0x7000.
.type sub_007000, %function
sub_007000:
    mov r0, r4
    bl sub_008714
    nop {0}
    nop {0}
    b .Lloc_00763c

@ File offset 0x7014.
.type sub_007014, %function
sub_007014:
    mov r0, r1
    bl import_veneer_000228
    ldr r1, .Lliteral_007614
    mov r6, r0
    bl import_veneer_000718
    cmp r0, #0
    nop {0}
    beq .Lloc_007648
    ldr r1, .Lliteral_007618
    mov r0, r6
    bl import_veneer_000718
    cmp r0, #0
    nop {0}
    beq .Lloc_007648
    mov r1, r5
    mov r0, r4
    bl sub_00846c
    nop {0}
    nop {0}
    b .Lloc_00763c

@ File offset 0x7064.
.type sub_007064, %function
sub_007064:
    mov r0, r1
    bl import_veneer_000228
    mov r6, r0
    add r1, r4, #60
    bl import_veneer_000720
    cmp r0, #0
    nop {0}
    beq .Lloc_007648
    add r1, r4, #64
    mov r0, r6
    bl import_veneer_000720
    cmp r0, #0
    nop {0}
    beq .Lloc_007648
    add r1, r4, #68
    mov r0, r6
    bl import_veneer_000720
    cmp r0, #0
    nop {0}
    beq .Lloc_007648
    add r1, r4, #72
    mov r0, r6
    bl import_veneer_000720
    cmp r0, #0
    nop {0}
    beq .Lloc_007648
    add r1, r4, #76
    mov r0, r6
    bl import_veneer_000720
    cmp r0, #0
    movne r9, #1
    beq .Lloc_007648
    mov r0, r5
    bl import_veneer_000228
    mov r6, #0
    mov r8, #16
    mov r5, r0
    add r0, r8, #242
    str r6, [sp]
    str r0, [sp, #4]
    strb r8, [sp, #8]
    str r6, [sp, #12]
    strb r9, [sp, #16]
    str r6, [sp, #20]
    str r6, [sp, #24]
    ldr r0, [r4]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    str r0, [sp, #12]
    mov r1, sp
    mov r0, r5
    bl import_veneer_000728
    add r0, r8, #255
    str r6, [sp]
    str r0, [sp, #4]
    strb r8, [sp, #8]
    str r6, [sp, #12]
    strb r9, [sp, #16]
    str r6, [sp, #20]
    str r6, [sp, #24]
    ldr r0, [r4]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    str r0, [sp, #12]
    mov r1, sp
    mov r0, r5
    bl import_veneer_000728
    nop {0}
    nop {0}
    b .Lloc_00763c

@ File offset 0x7184.
.type sub_007184, %function
sub_007184:
    mov r0, r1
    bl import_veneer_000228
    ldr r1, .Lliteral_007614
    mov r6, r0
    bl import_veneer_000730
    cmp r0, #0
    nop {0}
    beq .Lloc_007648
    ldr r1, .Lliteral_007618
    mov r0, r6
    bl import_veneer_000730
    cmp r0, #0
    nop {0}
    beq .Lloc_007648
    ldr r1, [r4, #52]
    mov r0, r5
    cmp r1, #0
    bne .Lloc_00763c
    bl import_veneer_000228
    mov r5, r0
    ldr r1, [r4]
    mov r0, #16
    bl import_veneer_0001f0
    movs r6, r0
    nop {0}
    beq .Lloc_007210
    ldr r0, [r4]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    mov r2, r0
    ldr r1, [r4]
    mov r3, r5
    mov r0, r6
    bl import_veneer_000738

@ File offset 0x7210.
.Lloc_007210:
    str r0, [r4, #52]
    b .Lloc_00763c

@ File offset 0x7218.
.type sub_007218, %function
sub_007218:
    ldr r0, [r4, #52]
    cmp r0, #0
    beq .Lloc_00763c
    bl import_veneer_000740
    cmp r0, #0
    nop {0}
    beq .Lloc_007648
    b .Lloc_00763c

@ File offset 0x7238.
.type sub_007238, %function
sub_007238:
    mov r0, r4
    bl sub_003dc8
    ldr r0, [r4, #52]
    cmp r0, #0
    beq .Lloc_00763c
    bl import_veneer_000748
    ldr r0, [r4, #52]
    cmp r0, #0
    beq .Lloc_00763c
    bl import_veneer_000750
    nop {0}
    nop {0}
    bl import_veneer_000268
    mov r0, #0
    str r0, [r4, #52]
    b .Lloc_00763c

@ File offset 0x7278.
.type sub_007278, %function
sub_007278:
    mov r0, r4
    bl sub_007918
    ldr r0, [r4, #2088]
    add r0, r0, #1
    str r0, [r7]

@ File offset 0x728c.
.type sub_00728c, %function
sub_00728c:
    ldr r1, [r4]
    mov r0, #44
    bl import_veneer_0001f0
    cmp r0, #0
    ldrne r1, [r4]
    blne import_veneer_000758
    str r0, [r4, #20]
    mov r0, r5
    bl import_veneer_0005d8
    mov r5, r0
    ldr r0, [r0]
    ldr r1, [r4]
    mov r2, #0
    ldr r3, [r0, #12]
    mov r0, r5
    blx r3
    ldr r0, [r5]
    ldr r1, [r4]
    mov r2, #0
    ldr r3, [r0, #20]
    mov r0, r5
    blx r3
    mov r1, #0
    mov r0, r5
    bl import_veneer_000760
    mov r5, r0
    nop {0}
    bl import_veneer_000768
    mov r0, r5
    nop {0}
    bl import_veneer_000770
    mov r0, r5
    nop {0}
    bl import_veneer_000778
    nop {0}
    nop {0}
    b .Lloc_00763c

@ File offset 0x7320.
.type sub_007320, %function
sub_007320:
    ldr r0, [r5, #44]
    mov r2, #1
    mov r1, r2
    ldr r0, [r0, #192]
    str r0, [r4, #28]
    bl import_veneer_0006f0
    vldr s0, .Lliteral_00761c
    add r0, r4, #120
    vstr s0, [sp]
    vstr s0, [sp, #4]
    vstr s0, [sp, #8]
    vstr s0, [sp, #12]
    vstr s0, [sp, #16]
    vstr s0, [sp, #20]
    vstr s0, [sp, #24]
    vstr s0, [sp, #28]
    vstr s0, [sp, #32]
    vstr s0, [sp, #36]
    vstr s0, [sp, #40]
    vstr s0, [sp, #44]
    ldm r0, {r0, r1, r2}
    add r3, sp, #12
    stm sp, {r0, r1, r2}
    add r0, r4, #132
    ldm r0, {r0, r1, r2}
    stm r3, {r0, r1, r2}
    ldr r0, [r4, #144]
    ldr r1, [r4, #152]
    strd r0, [sp, #24]
    ldr r0, [r4, #148]
    ldr r1, [r4, #156]
    strd r0, [sp, #36]
    ldr r0, [r4, #92]
    str r0, [sp, #48]
    ldr r1, [r4]
    mov r0, #148
    bl import_veneer_0001f0
    cmp r0, #0
    movne r1, sp
    blne import_veneer_000780
    str r0, [r4, #32]
    ldr r0, [r4, #28]
    bl import_veneer_0006e0
    ldr r1, [r4, #32]
    nop {0}
    bl import_veneer_0006e8
    ldr r0, [r4, #2088]
    add r0, r0, #1
    str r0, [r7]

@ File offset 0x73e4.
.type sub_0073e4, %function
sub_0073e4:
    ldr r0, [r4]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    mov r2, #16
    mov r1, #524288
    bl import_veneer_000788
    str r0, [r4, #84]
    ldr r0, [r5, #44]
    mov r1, #3
    ldr r0, [r0, #180]
    bl import_veneer_0006c8
    ldr r0, [r4, #2088]
    add r0, r0, #1
    str r0, [r7]

@ File offset 0x7420.
.type sub_007420, %function
sub_007420:
    ldr r0, [r5, #44]
    ldr r1, [r4, #24]
    ldr r0, [r0, #180]
    cmp r1, #0
    beq .Lloc_00747c
    bl import_veneer_0006d0
    cmp r0, #0
    nop {0}
    beq .Lloc_007648
    ldr r0, [r4, #24]
    ldr r0, [r0, #80]
    cmp r0, #0
    nop {0}
    beq .Lloc_007648
    ldr r0, [r4, #24]
    ldr r0, [r0, #80]
    nop {0}
    nop {0}
    bl sub_008cf8
    cmp r0, #0
    nop {0}
    beq .Lloc_007648
    b .Lloc_00763c

@ File offset 0x747c.
.Lloc_00747c:
    ldr r0, [r0, #4]
    cmp r0, #0
    str r0, [r4, #24]
    beq .Lloc_007648
    add sp, sp, #52
    add r1, r4, #88
    pop {r4, r5, r6, r7, r8, r9, lr}
    b .Lloc_0008dc

@ File offset 0x749c.
.type sub_00749c, %function
sub_00749c:
    ldr r5, [r1, #44]
    mov r0, #0
    str r0, [sp]
    str r0, [sp, #4]
    ldr r0, [r4]
    mov r3, #0
    mov r2, #3407872
    mvn r1, #1
    bl import_veneer_0001e8
    str r0, [r4, #8]
    ldr r0, [r5, #104]
    mov r1, #1
    mov r3, #2
    str r0, [r4, #12]
    str r1, [sp]
    ldm r4, {r1, r2}
    ldr r0, [r4, #36]
    bl import_veneer_000790
    nop {0}
    nop {0}
    b .Lloc_00763c

@ File offset 0x74f0.
.type sub_0074f0, %function
sub_0074f0:
    ldr r0, [r4, #36]
    bl import_veneer_000798
    cmp r0, #0
    nop {0}
    beq .Lloc_007648
    mov r1, r5
    mov r0, r4
    bl sub_00667c
    nop {0}
    nop {0}
    b .Lloc_00763c

@ File offset 0x751c.
.type sub_00751c, %function
sub_00751c:
    mov r6, #1
    mov r5, #0

@ File offset 0x7524.
.Lloc_007524:
    add r0, r4, r5, lsl #2
    ldr r0, [r0, #40]
    cmp r0, #0
    beq .Lloc_007540
    bl import_veneer_0007a0
    cmp r0, #0
    moveq r6, #0

@ File offset 0x7540.
.Lloc_007540:
    add r5, r5, #1
    cmp r5, #2
    bcc .Lloc_007524
    cmp r6, #0
    beq .Lloc_007648
    add r9, r4, #1024
    add r8, r4, #1024
    mov r5, #0
    add r9, r9, #500
    add r8, r8, #564

@ File offset 0x7568.
.Lloc_007568:
    add r6, r4, r5, lsl #2
    ldr r0, [r6, #40]
    cmp r0, #0
    beq .Lloc_007630
    bl import_veneer_0007a8
    ldr r0, [r6, #40]
    nop {0}
    bl import_veneer_0007b0
    ldr r0, [r6, #40]
    mov r1, #1
    bl import_veneer_0007b8
    ldr r0, [r6, #40]
    nop {0}
    bl import_veneer_0007c0
    rsb r0, r5, r5, lsl #3
    add r1, r0, r0, lsl #1
    add r0, r4, r1, lsl #2
    ldr r0, [r0, #1668]
    cmp r0, #1
    beq .Lloc_0075d4
    cmp r0, #2
    beq .Lloc_0075e4
    cmp r0, #3
    beq .Lloc_0075f8
    cmp r0, #4
    beq .Lloc_007620
    b .Lloc_007630

@ File offset 0x75d4.
.Lloc_0075d4:
    ldr r1, [r4]
    ldr r0, [r6, #40]
    add r2, r4, #172
    b .Lloc_0075f0

@ File offset 0x75e4.
.Lloc_0075e4:
    ldr r1, [r4]
    ldr r0, [r6, #40]
    add r2, r4, #848

@ File offset 0x75f0.
.Lloc_0075f0:
    bl import_veneer_0007c8
    b .Lloc_007630

@ File offset 0x75f8.
.Lloc_0075f8:
    ldr r1, [r4]
    ldr r0, [r6, #40]
    mov r2, r9
    bl import_veneer_0007d0
    nop {0}
    nop {0}
    b .Lloc_007630

@ File offset 0x7614.
.Lliteral_007614:
    .word 0x00000102

@ File offset 0x7618.
.Lliteral_007618:
    .word 0x0000010f

@ File offset 0x761c.
.Lliteral_00761c:
    .fill 0x4, 1, 0x00

@ File offset 0x7620.
.Lloc_007620:
    ldr r1, [r4]
    ldr r0, [r6, #40]
    mov r2, r8
    bl import_veneer_0007d8

@ File offset 0x7630.
.Lloc_007630:
    add r5, r5, #1
    cmp r5, #2
    bcc .Lloc_007568

@ File offset 0x763c.
.Lloc_00763c:
    ldr r0, [r4, #2088]
    add r0, r0, #1
    str r0, [r7]

@ File offset 0x7648.
.Lloc_007648:
    add sp, sp, #52
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x7650.
.type sub_007650, %function
sub_007650:
    ldr r1, .Lloc_0076d0
    mov r0, #1
    ldr r1, [r1]
    str r0, [r1, #808]
    ldr r0, .Lliteral_0076d4
    bl import_veneer_000680
    ldrb r1, [r5, #68]
    strb r1, [r4, #2084]
    ldr r2, [r5, #76]
    mov r1, #2
    cmp r2, #0
    strbeq r1, [r5, #68]
    beq .Lloc_007698
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000278

@ File offset 0x7698.
.Lloc_007698:
    ldr r0, .Lliteral_0076d8
    bl import_veneer_000688
    ldr r0, [r5, #36]
    mov r1, #30
    vldr s0, .Lliteral_0076dc
    ldr r0, [r0, #88]
    bl import_veneer_000678
    nop {0}
    nop {0}
    b .Lloc_00763c

@ File offset 0x76c0.
.type sub_0076c0, %function
sub_0076c0:
    mov r0, #1
    strb r0, [r4, #2120]
    add sp, sp, #52
    pop {r4, r5, r6, r7, r8, r9, pc}

@ Import _ZN4gfl23gfx3ctr5CTRGL4s_GpE (VA 0x0063dd30)
@ File offset 0x76d0.
.Lloc_0076d0:
    .fill 0x4, 1, 0x00

@ File offset 0x76d4.
.Lliteral_0076d4:
    .word 0x00000702

@ File offset 0x76d8.
.Lliteral_0076d8:
    .word 0x00000105

@ File offset 0x76dc.
.Lliteral_0076dc:
    .word 0x3e99999a

@ File offset 0x76e0.
.type sub_0076e0, %function
sub_0076e0:
    push {r4, r5, r6, r7, r8, r9, sl, fp, ip, lr}
    mov r6, r0
    mov r4, r1
    mov r8, r2
    mov fp, #0
    ldr r7, [r0, #64]
    cmp r7, #0
    bne .Lloc_007714
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000278

@ File offset 0x7714.
.Lloc_007714:
    ldrb r0, [r7, #4]
    ldrb r1, [r7, #5]
    ldrb r2, [r7, #6]
    ldrb r3, [r7, #7]
    add r0, r0, r1
    cmp r8, #0
    add r1, r2, r3
    add r0, r0, r1
    cmpge r0, r8
    mov sl, #0
    ble .Lloc_007910
    add r0, r8, r8, lsl #1
    mov r1, #8
    add r1, r1, r0, lsl #2
    adds r5, r7, r1
    beq .Lloc_007910
    ldrb r1, [r5, #8]
    mov r0, #0
    cmp r1, #0
    beq .Lloc_007790
    cmp r1, #1
    moveq r0, #1
    beq .Lloc_007790
    cmp r1, #2
    beq .Lloc_007784
    cmp r1, #3
    moveq r0, #2
    b .Lloc_007790

@ File offset 0x7784.
.Lloc_007784:
    mov r0, #2
    bl import_veneer_000508
    and r0, r0, #255

@ File offset 0x7790.
.Lloc_007790:
    rsb r2, r4, r4, lsl #3
    ldrh r1, [r5]
    add r2, r2, r2, lsl #1
    add r4, r6, r2, lsl #2
    add r9, r4, #1536
    strh r1, [r9, #128]
    ldrh r1, [r5, #2]
    strb r1, [r4, #1666]
    strb r0, [r4, #1667]
    ldr r0, [r5, #4]
    str r0, [r4, #1672]
    ldrb r0, [r5, #10]
    strb r0, [r4, #1676]
    ldrb r0, [r5, #11]
    strb r0, [r4, #1677]
    ldrb r1, [r7, #4]
    mov r0, r8
    mov r8, #4
    cmp r0, r1
    movlt sl, #1
    blt .Lloc_00781c
    ldrb r2, [r7, #5]
    add r1, r1, r2
    cmp r0, r1
    movlt sl, #2
    blt .Lloc_00781c
    ldrb r2, [r7, #6]
    add r1, r1, r2
    cmp r0, r1
    movlt sl, #3
    blt .Lloc_00781c
    ldrb r2, [r7, #7]
    add r1, r1, r2
    cmp r0, r1
    movlt sl, r8

@ File offset 0x781c.
.Lloc_00781c:
    str sl, [r4, #1668]
    ldr r7, [r6, #60]
    cmp r7, #0
    bne .Lloc_007840
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000278

@ File offset 0x7840.
.Lloc_007840:
    ldr r2, [r7]
    ldrh r3, [r5]
    mov r0, #0
    cmp r2, #0
    bls .Lloc_0078e4

@ File offset 0x7854.
.Lloc_007854:
    add r1, r0, r0, lsl #1
    add r1, r1, r0, lsl #3
    add r1, r8, r1, lsl #4
    add r1, r1, r7
    ldr ip, [r1]
    cmp ip, r3
    bne .Lloc_007898
    cmp r1, #0
    beq .Lloc_0078e4
    ldr r0, [r1, #24]
    str r0, [r4, #1680]
    ldrb r0, [r6, #2126]
    cmp r0, #0
    movne ip, #0
    moveq ip, #5
    mov r0, #0
    b .Lloc_0078a8

@ File offset 0x7898.
.Lloc_007898:
    add r0, r0, #1
    cmp r2, r0
    bhi .Lloc_007854
    b .Lloc_0078e4

@ File offset 0x78a8.
.Lloc_0078a8:
    add r2, r0, ip
    add r2, r2, r2, lsl #1
    add r2, r1, r2, lsl #2
    ldr r5, [r2, #56]
    cmp r5, #0
    beq .Lloc_0078d8
    add r3, r4, r0, lsl #2
    str r5, [r3, #1684]
    ldr r5, [r2, #60]
    str r5, [r3, #1704]
    ldr r2, [r2, #64]
    str r2, [r3, #1724]

@ File offset 0x78d8.
.Lloc_0078d8:
    add r0, r0, #1
    cmp r0, #5
    bcc .Lloc_0078a8

@ File offset 0x78e4.
.Lloc_0078e4:
    ldrh r1, [r9, #128]
    cmp r1, #0
    beq .Lloc_007910
    ldr r0, [r6, #52]
    ldrb r3, [r4, #1667]
    ldrb r2, [r4, #1666]
    bl import_veneer_0007e0
    vmov s0, r0
    add r0, r4, #1024
    vcvt.f32.s32 s0, s0
    vstr s0, [r0, #720]

@ File offset 0x7910.
.Lloc_007910:
    mov r0, fp
    pop {r4, r5, r6, r7, r8, r9, sl, fp, ip, pc}

@ File offset 0x7918.
.type sub_007918, %function
sub_007918:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r5, r1
    ldr r0, [r1, #36]
    ldr r0, [r0, #4]
    add r6, r0, #405504
    add r6, r6, #596
    mov r0, r6
    bl import_veneer_000390
    cmp r0, #5
    mov r7, #1
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_007a68

@ File offset 0x794c.
.Lloc_00794c:
    .fill 0x4, 1, 0x00

@ File offset 0x7950.
.Lloc_007950:
    .fill 0x4, 1, 0x00

@ File offset 0x7954.
.Lloc_007954:
    .fill 0x4, 1, 0x00

@ File offset 0x7958.
.Lloc_007958:
    .fill 0x4, 1, 0x00

@ File offset 0x795c.
.Lloc_00795c:
    .fill 0x4, 1, 0x00

@ File offset 0x7960.
.type sub_007960, %function
sub_007960:
    mov r0, r6
    bl import_veneer_0007e8
    tst r0, #1
    nop {0}
    bne .Lloc_007a68
    mov r2, #1
    mov r1, r2
    mov r0, r6
    strh r7, [r4, #102]
    bl import_veneer_0002c0
    nop {0}
    nop {0}
    b .Lloc_007a68

@ File offset 0x7994.
.type sub_007994, %function
sub_007994:
    mov r0, r6
    bl import_veneer_0007e8
    tst r0, #8
    nop {0}
    bne .Lloc_007a68
    mov r0, #8
    mov r1, r0
    strh r0, [r4, #102]
    mov r2, #1
    mov r0, r6
    bl import_veneer_0002c0
    nop {0}
    nop {0}
    b .Lloc_007a68

@ File offset 0x79cc.
.type sub_0079cc, %function
sub_0079cc:
    mov r0, r6
    bl import_veneer_0007e8
    tst r0, #32
    nop {0}
    bne .Lloc_007a68
    mov r0, #32
    mov r1, r0
    strh r0, [r4, #102]
    mov r2, #1
    mov r0, r6
    bl import_veneer_0002c0
    nop {0}
    nop {0}
    b .Lloc_007a68

@ File offset 0x7a04.
.type sub_007a04, %function
sub_007a04:
    mov r0, r6
    bl import_veneer_0007e8
    tst r0, #64
    nop {0}
    bne .Lloc_007a68
    mov r0, #64
    mov r1, r0
    strh r0, [r4, #102]
    mov r2, #1
    mov r0, r6
    bl import_veneer_0002c0
    nop {0}
    nop {0}
    b .Lloc_007a68

@ File offset 0x7a3c.
.type sub_007a3c, %function
sub_007a3c:
    mov r0, r6
    bl import_veneer_0007e8
    tst r0, #16
    nop {0}
    bne .Lloc_007a68
    mov r0, #16
    mov r1, r0
    strh r0, [r4, #102]
    mov r2, #1
    mov r0, r6
    bl import_veneer_0002c0

@ File offset 0x7a68.
.Lloc_007a68:
    add r1, r4, #92
    mov r0, r5
    bl import_veneer_0007f0
    mov r0, r6
    nop {0}
    bl import_veneer_0007f8
    strb r0, [r4, #112]
    mov r0, r6
    bl import_veneer_000390
    cmp r0, #2
    strbcc r7, [r4, #2128]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x7a98.
.type sub_007a98, %function
sub_007a98:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    mov r4, #0
    mov r0, #1
    bl import_veneer_0004c8
    mov r7, r0
    ldr r0, [r5, #48]
    ldr r1, [r5, #164]
    ldrsb r6, [r0, #47]
    cmp r1, #0
    bne .Lloc_007adc
    mov r3, #0
    mov r2, r3
    mov r1, #2
    mov r0, r5
    bl sub_005aa8
    mov r4, r0

@ File offset 0x7adc.
.Lloc_007adc:
    ldr r0, [r5, #164]
    cmp r0, #1
    bne .Lloc_007b00
    mov r3, #0
    mov r2, #1
    mov r1, #2
    mov r0, r5
    bl sub_005aa8
    add r4, r4, r0

@ File offset 0x7b00.
.Lloc_007b00:
    ldr r0, [r5, #164]
    cmp r0, #2
    bne .Lloc_007b24
    mov r2, #2
    mov r3, #0
    mov r1, r2
    mov r0, r5
    bl sub_005aa8
    add r4, r4, r0

@ File offset 0x7b24.
.Lloc_007b24:
    ldr r0, [r5, #164]
    cmp r0, #3
    bne .Lloc_007b48
    mov r3, #0
    mov r2, #3
    mov r1, #2
    mov r0, r5
    bl sub_005aa8
    add r4, r4, r0

@ File offset 0x7b48.
.Lloc_007b48:
    ldr r0, [r5, #164]
    cmp r0, #4
    bne .Lloc_007b6c
    mov r3, #0
    mov r2, #4
    mov r1, #2
    mov r0, r5
    bl sub_005aa8
    add r4, r4, r0

@ File offset 0x7b6c.
.Lloc_007b6c:
    ldr r0, [r5, #164]
    cmp r0, #5
    bne .Lloc_007b90
    mov r3, #0
    mov r2, #5
    mov r1, #2
    mov r0, r5
    bl sub_005aa8
    add r4, r4, r0

@ File offset 0x7b90.
.Lloc_007b90:
    ldr r0, [r5, #164]
    cmp r0, #6
    bne .Lloc_007bb4
    mov r3, #0
    mov r2, #6
    mov r1, #2
    mov r0, r5
    bl sub_005aa8
    add r4, r4, r0

@ File offset 0x7bb4.
.Lloc_007bb4:
    ldr r0, [r5, #164]
    cmp r0, #7
    bne .Lloc_007bd8
    mov r3, #0
    mov r2, #7
    mov r1, #2
    mov r0, r5
    bl sub_005aa8
    add r4, r4, r0

@ File offset 0x7bd8.
.Lloc_007bd8:
    ldr r0, [r5, #164]
    cmp r0, #8
    bne .Lloc_007bfc
    mov r3, #0
    mov r2, #8
    mov r1, #2
    mov r0, r5
    bl sub_005aa8
    add r4, r4, r0

@ File offset 0x7bfc.
.Lloc_007bfc:
    ldr r0, [r5, #164]
    cmp r0, #9
    bne .Lloc_007c20
    mov r3, #0
    mov r2, #9
    mov r1, #2
    mov r0, r5
    bl sub_005aa8
    add r4, r4, r0

@ File offset 0x7c20.
.Lloc_007c20:
    cmp r7, #0
    beq .Lloc_007c4c
    cmp r7, #1
    beq .Lloc_007c6c
    cmp r7, #2
    beq .Lloc_007c8c
    cmp r7, #3
    beq .Lloc_007cac
    cmp r7, #4
    beq .Lloc_007ccc
    b .Lloc_007ce4

@ File offset 0x7c4c.
.Lloc_007c4c:
    mov r3, #0
    mov r2, #10
    mov r1, #2
    mov r0, r5
    bl sub_005aa8
    add r4, r4, r0
    nop {0}
    b .Lloc_007ce4

@ File offset 0x7c6c.
.Lloc_007c6c:
    mov r3, #0
    mov r2, #11
    mov r1, #2
    mov r0, r5
    bl sub_005aa8
    add r4, r4, r0
    nop {0}
    b .Lloc_007ce4

@ File offset 0x7c8c.
.Lloc_007c8c:
    mov r3, #0
    mov r2, #12
    mov r1, #2
    mov r0, r5
    bl sub_005aa8
    add r4, r4, r0
    nop {0}
    b .Lloc_007ce4

@ File offset 0x7cac.
.Lloc_007cac:
    mov r3, #0
    mov r2, #13
    mov r1, #2
    mov r0, r5
    bl sub_005aa8
    add r4, r4, r0
    nop {0}
    b .Lloc_007ce4

@ File offset 0x7ccc.
.Lloc_007ccc:
    mov r3, #0
    mov r2, #14
    mov r1, #2
    mov r0, r5
    bl sub_005aa8
    add r4, r4, r0

@ File offset 0x7ce4.
.Lloc_007ce4:
    cmp r6, #0
    beq .Lloc_007d40
    cmp r6, #1
    beq .Lloc_007d60
    cmp r6, #2
    beq .Lloc_007d80
    cmp r6, #3
    beq .Lloc_007da0
    cmp r6, #4
    beq .Lloc_007dc0
    cmp r6, #5
    beq .Lloc_007de0
    cmp r6, #6
    beq .Lloc_007e00
    cmp r6, #7
    beq .Lloc_007e20
    cmp r6, #8
    beq .Lloc_007e40
    cmp r6, #9
    beq .Lloc_007e60
    cmp r6, #10
    beq .Lloc_007e80
    b .Lloc_007e98

@ File offset 0x7d40.
.Lloc_007d40:
    mov r3, #0
    mov r2, #15
    mov r1, #2
    mov r0, r5
    bl sub_005aa8
    add r4, r4, r0
    nop {0}
    b .Lloc_007e98

@ File offset 0x7d60.
.Lloc_007d60:
    mov r3, #0
    mov r2, #16
    mov r1, #2
    mov r0, r5
    bl sub_005aa8
    add r4, r4, r0
    nop {0}
    b .Lloc_007e98

@ File offset 0x7d80.
.Lloc_007d80:
    mov r3, #0
    mov r2, #17
    mov r1, #2
    mov r0, r5
    bl sub_005aa8
    add r4, r4, r0
    nop {0}
    b .Lloc_007e98

@ File offset 0x7da0.
.Lloc_007da0:
    mov r3, #0
    mov r2, #18
    mov r1, #2
    mov r0, r5
    bl sub_005aa8
    add r4, r4, r0
    nop {0}
    b .Lloc_007e98

@ File offset 0x7dc0.
.Lloc_007dc0:
    mov r3, #0
    mov r2, #19
    mov r1, #2
    mov r0, r5
    bl sub_005aa8
    add r4, r4, r0
    nop {0}
    b .Lloc_007e98

@ File offset 0x7de0.
.Lloc_007de0:
    mov r3, #0
    mov r2, #20
    mov r1, #2
    mov r0, r5
    bl sub_005aa8
    add r4, r4, r0
    nop {0}
    b .Lloc_007e98

@ File offset 0x7e00.
.Lloc_007e00:
    mov r3, #0
    mov r2, #21
    mov r1, #2
    mov r0, r5
    bl sub_005aa8
    add r4, r4, r0
    nop {0}
    b .Lloc_007e98

@ File offset 0x7e20.
.Lloc_007e20:
    mov r3, #0
    mov r2, #22
    mov r1, #2
    mov r0, r5
    bl sub_005aa8
    add r4, r4, r0
    nop {0}
    b .Lloc_007e98

@ File offset 0x7e40.
.Lloc_007e40:
    mov r3, #0
    mov r2, #23
    mov r1, #2
    mov r0, r5
    bl sub_005aa8
    add r4, r4, r0
    nop {0}
    b .Lloc_007e98

@ File offset 0x7e60.
.Lloc_007e60:
    mov r3, #0
    mov r2, #24
    mov r1, #2
    mov r0, r5
    bl sub_005aa8
    add r4, r4, r0
    nop {0}
    b .Lloc_007e98

@ File offset 0x7e80.
.Lloc_007e80:
    mov r3, #0
    mov r2, #25
    mov r1, #2
    mov r0, r5
    bl sub_005aa8
    add r4, r4, r0

@ File offset 0x7e98.
.Lloc_007e98:
    ldr r0, [r5, #1832]
    sub r1, r4, #1000
    add r0, r0, r1
    cmp r0, #4000
    bcs .Lloc_007ec4
    mov r3, #0
    mov r2, #26
    mov r1, #2
    mov r0, r5
    bl sub_005aa8
    add r4, r4, r0

@ File offset 0x7ec4.
.Lloc_007ec4:
    ldr r0, [r5, #1832]
    ldr r1, .Lliteral_007f40
    sub r2, r4, #4096
    sub r2, r2, #904
    add r0, r0, r2
    cmp r0, r1
    bhi .Lloc_007ef8
    mov r3, #0
    mov r2, #27
    mov r1, #2
    mov r0, r5
    bl sub_005aa8
    add r4, r4, r0

@ File offset 0x7ef8.
.Lloc_007ef8:
    ldr r1, [r5, #1832]
    ldr r0, .Lliteral_007f44
    add r1, r1, r4
    cmp r1, r0
    bcc .Lloc_007f24
    mov r3, #0
    mov r2, #28
    mov r1, #2
    mov r0, r5
    bl sub_005aa8
    add r4, r4, r0

@ File offset 0x7f24.
.Lloc_007f24:
    mov r3, #0
    mov r2, #29
    mov r1, #2
    mov r0, r5
    bl sub_005aa8
    add r0, r0, r4
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x7f40.
.Lliteral_007f40:
    .word 0x00001387

@ File offset 0x7f44.
.Lliteral_007f44:
    .word 0x00002710

@ File offset 0x7f48.
.type sub_007f48, %function
sub_007f48:
    cmp r1, #2
    movcs r0, #0
    bxcs lr
    push {r4, r5, r6, r7, r8, lr}
    add r5, r0, r1, lsl #2
    mov r8, r0
    ldr r0, [r5, #40]
    cmp r0, #0
    beq .Lloc_0082e8
    add r0, r8, r1
    ldrb r0, [r0, #1836]
    cmp r0, #0
    beq .Lloc_0082e8
    ldr r0, [r5, #1864]
    mov r4, #0
    add r6, r8, #2048
    cmp r0, #0
    bne .Lloc_007fa8
    mov r2, #0
    ldrsb r3, [r6, #80]
    mov r1, r2
    mov r0, r8
    bl sub_005aa8
    mov r4, r0

@ File offset 0x7fa8.
.Lloc_007fa8:
    ldr r0, [r5, #1864]
    cmp r0, #1
    bne .Lloc_007fcc
    ldrsb r3, [r6, #80]
    mov r2, #1
    mov r1, #0
    mov r0, r8
    bl sub_005aa8
    add r4, r4, r0

@ File offset 0x7fcc.
.Lloc_007fcc:
    ldr r0, [r5, #1864]
    cmp r0, #2
    bne .Lloc_007ff0
    ldrsb r3, [r6, #80]
    mov r2, #2
    mov r1, #0
    mov r0, r8
    bl sub_005aa8
    add r4, r4, r0

@ File offset 0x7ff0.
.Lloc_007ff0:
    ldr r0, [r5, #1840]
    add r7, r5, #1024
    cmp r0, #1056964608
    bgt .Lloc_008018
    ldrsb r3, [r6, #80]
    mov r2, #3
    mov r1, #0
    mov r0, r8
    bl sub_005aa8
    add r4, r4, r0

@ File offset 0x8018.
.Lloc_008018:
    ldr r0, [r7, #816]
    sub r0, r0, #1
    sub r0, r0, #1056964608
    cmp r0, #8388608
    bcs .Lloc_008044
    ldrsb r3, [r6, #80]
    mov r2, #4
    mov r1, #0
    mov r0, r8
    bl sub_005aa8
    add r4, r4, r0

@ File offset 0x8044.
.Lloc_008044:
    ldr r0, [r7, #816]
    sub r0, r0, #1
    sub r0, r0, #1065353216
    cmp r0, #4194304
    bcs .Lloc_008070
    ldrsb r3, [r6, #80]
    mov r2, #5
    mov r1, #0
    mov r0, r8
    bl sub_005aa8
    add r4, r4, r0

@ File offset 0x8070.
.Lloc_008070:
    ldr r0, [r7, #816]
    sub r0, r0, #1
    sub r0, r0, #1069547520
    cmp r0, #4194304
    bcs .Lloc_00809c
    ldrsb r3, [r6, #80]
    mov r2, #6
    mov r1, #0
    mov r0, r8
    bl sub_005aa8
    add r4, r4, r0

@ File offset 0x809c.
.Lloc_00809c:
    ldr r0, [r5, #40]
    bl import_veneer_000800
    cmp r0, #1
    nop {0}
    bne .Lloc_0080c8
    mov r3, #0
    mov r2, #8
    mov r1, r3
    mov r0, r8
    bl sub_005aa8
    add r4, r4, r0

@ File offset 0x80c8.
.Lloc_0080c8:
    ldr r0, [r5, #40]
    bl import_veneer_000800
    cmp r0, #2
    nop {0}
    bne .Lloc_0080f4
    mov r3, #0
    mov r2, #9
    mov r1, r3
    mov r0, r8
    bl sub_005aa8
    add r4, r4, r0

@ File offset 0x80f4.
.Lloc_0080f4:
    ldr r0, [r5, #40]
    bl import_veneer_000800
    cmp r0, #3
    nop {0}
    bne .Lloc_008120
    mov r3, #0
    mov r2, #10
    mov r1, r3
    mov r0, r8
    bl sub_005aa8
    add r4, r4, r0

@ File offset 0x8120.
.Lloc_008120:
    ldr r0, [r5, #40]
    bl import_veneer_000800
    cmp r0, #4
    nop {0}
    bne .Lloc_00814c
    mov r3, #0
    mov r2, #11
    mov r1, r3
    mov r0, r8
    bl sub_005aa8
    add r4, r4, r0

@ File offset 0x814c.
.Lloc_00814c:
    ldr r0, [r5, #40]
    bl import_veneer_000800
    cmp r0, #5
    nop {0}
    bne .Lloc_008178
    mov r3, #0
    mov r2, #12
    mov r1, r3
    mov r0, r8
    bl sub_005aa8
    add r4, r4, r0

@ File offset 0x8178.
.Lloc_008178:
    ldr r0, [r5, #40]
    bl import_veneer_000808
    cmp r0, #1
    nop {0}
    bne .Lloc_0081a4
    mov r3, #0
    mov r2, #13
    mov r1, r3
    mov r0, r8
    bl sub_005aa8
    add r4, r4, r0

@ File offset 0x81a4.
.Lloc_0081a4:
    ldr r0, [r5, #40]
    bl import_veneer_000808
    cmp r0, #2
    nop {0}
    bne .Lloc_0081d0
    mov r3, #0
    mov r2, #14
    mov r1, r3
    mov r0, r8
    bl sub_005aa8
    add r4, r4, r0

@ File offset 0x81d0.
.Lloc_0081d0:
    ldr r0, [r5, #40]
    bl import_veneer_000808
    cmp r0, #3
    nop {0}
    bne .Lloc_0081fc
    mov r3, #0
    mov r2, #15
    mov r1, r3
    mov r0, r8
    bl sub_005aa8
    add r4, r4, r0

@ File offset 0x81fc.
.Lloc_0081fc:
    ldr r0, [r5, #40]
    bl import_veneer_000808
    cmp r0, #4
    nop {0}
    bne .Lloc_008228
    mov r3, #0
    mov r2, #16
    mov r1, r3
    mov r0, r8
    bl sub_005aa8
    add r4, r4, r0

@ File offset 0x8228.
.Lloc_008228:
    ldr r0, [r5, #40]
    bl import_veneer_000808
    cmp r0, #5
    nop {0}
    bne .Lloc_008254
    mov r3, #0
    mov r2, #17
    mov r1, r3
    mov r0, r8
    bl sub_005aa8
    add r4, r4, r0

@ File offset 0x8254.
.Lloc_008254:
    ldr r0, [r7, #824]
    sub r0, r0, #1
    sub r0, r0, #1052770304
    cmp r0, #4194304
    bcs .Lloc_008280
    ldrsb r3, [r6, #80]
    mov r2, #18
    mov r1, #0
    mov r0, r8
    bl sub_005aa8
    add r4, r4, r0

@ File offset 0x8280.
.Lloc_008280:
    ldr r0, [r7, #824]
    sub r0, r0, #1
    sub r0, r0, #1048576000
    cmp r0, #4194304
    bcs .Lloc_0082ac
    ldrsb r3, [r6, #80]
    mov r2, #19
    mov r1, #0
    mov r0, r8
    bl sub_005aa8
    add r4, r4, r0

@ File offset 0x82ac.
.Lloc_0082ac:
    vldr s0, [r7, #824]
    vldr s1, .Lliteral_0082ec
    vcmpe.f32 s0, s1
    vmrs APSR_nzcv, fpscr
    ble .Lloc_0082e4
    vmov r0, s0
    cmp r0, #1048576000
    bgt .Lloc_0082e4
    ldrsb r3, [r6, #80]
    mov r2, #20
    mov r1, #0
    mov r0, r8
    bl sub_005aa8
    add r4, r4, r0

@ File offset 0x82e4.
.Lloc_0082e4:
    mov r0, r4

@ File offset 0x82e8.
.Lloc_0082e8:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x82ec.
.Lliteral_0082ec:
    .fill 0x4, 1, 0x00

@ File offset 0x82f0.
.type sub_0082f0, %function
sub_0082f0:
    push {r4, r5, r6, r7, lr}
    mov r5, r0
    mov r7, r1
    vpush {d8}
    sub sp, sp, #12
    vldr s16, .Lliteral_008448
    vstr s16, [sp]
    vstr s16, [sp, #4]
    vstr s16, [sp, #8]
    ldr r0, [r0, #32]
    cmp r0, #0
    beq .Lloc_008334
    add r1, r0, #4
    ldr r0, [r0, #12]
    ldm r1, {r1, r2}
    str r0, [sp, #8]
    stm sp, {r1, r2}

@ File offset 0x8334.
.Lloc_008334:
    mov r4, #0

@ File offset 0x8338.
.Lloc_008338:
    add r6, r5, r4, lsl #2
    ldr r0, [r6, #40]
    cmp r0, #0
    beq .Lloc_008364
    bl import_veneer_000810
    cmp r0, #0
    nop {0}
    beq .Lloc_008364
    ldr r0, [r6, #40]
    mov r1, sp
    bl import_veneer_000818

@ File offset 0x8364.
.Lloc_008364:
    add r4, r4, #1
    cmp r4, #2
    bcc .Lloc_008338
    mov r0, r5
    bl sub_00447c
    ldr r0, [r5, #32]
    cmp r0, #0
    ldrbne r1, [r0, #146]
    cmpne r1, #0
    beq .Lloc_0083d0
    vldr s1, [r0, #120]
    vldr s2, [r0, #116]
    vldr s0, .Lliteral_00844c
    vsub.f32 s1, s1, s2
    vcmpe.f32 s1, s16
    vmrs APSR_nzcv, fpscr
    ble .Lloc_0083c0
    vldr s3, [r0, #112]
    vsub.f32 s3, s3, s2
    vldr s2, .Lliteral_008450
    vdiv.f32 s4, s3, s1
    vmul.f32 s1, s4, s2
    vsub.f32 s0, s0, s1

@ File offset 0x83c0.
.Lloc_0083c0:
    ldr r0, [r7, #36]
    mov r1, #30
    ldr r0, [r0, #88]
    bl import_veneer_000678

@ File offset 0x83d0.
.Lloc_0083d0:
    ldrb r0, [r5, #2085]
    cmp r0, #0
    beq .Lloc_00843c
    cmp r0, #1
    beq .Lloc_00840c
    cmp r0, #2
    beq .Lloc_008424
    cmp r0, #3
    bne .Lloc_00843c
    add sp, sp, #12
    mov r1, r7
    vpop {d8}
    mov r0, r5
    pop {r4, r5, r6, r7, lr}
    b sub_006a48

@ File offset 0x840c.
.Lloc_00840c:
    add sp, sp, #12
    mov r1, r7
    vpop {d8}
    mov r0, r5
    pop {r4, r5, r6, r7, lr}
    b sub_006f98

@ File offset 0x8424.
.Lloc_008424:
    add sp, sp, #12
    mov r1, r7
    vpop {d8}
    mov r0, r5
    pop {r4, r5, r6, r7, lr}
    b sub_006460

@ File offset 0x843c.
.Lloc_00843c:
    add sp, sp, #12
    vpop {d8}
    pop {r4, r5, r6, r7, pc}

@ File offset 0x8448.
.Lliteral_008448:
    .fill 0x4, 1, 0x00

@ File offset 0x844c.
.Lliteral_00844c:
    .word 0x3e99999a

@ File offset 0x8450.
.Lliteral_008450:
    .word 0x3e4cccce

@ File offset 0x8454.
.type sub_008454, %function
sub_008454:
#ifdef CRO_USE_CPP
    cpp_body finder_initialize_fields_at_008454, 24
#else
    mov r2, #3
    mov r1, #0
    strb r2, [r0, #2085]
    str r1, [r0, #2088]
    strb r1, [r0, #2121]
    bx lr
#endif

@ File offset 0x846c.
.type sub_00846c, %function
sub_00846c:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r4, r0
    sub sp, sp, #60
    mov r0, r1
    bl import_veneer_000228
    mov r6, #0
    mov r7, #255
    mov r8, #16
    add r1, sp, #28
    str r6, [sp]
    strb r7, [sp, #12]
    mov r9, #4
    strb r8, [sp, #13]
    str r6, [sp, #20]
    str r6, [sp, #24]
    stm r1, {r6, r9}
    mov r5, r0
    str r6, [sp, #36]
    add sl, r7, #3
    add r0, r4, #60
    strb r6, [sp, #44]
    str r6, [sp, #48]
    str r6, [sp, #56]
    str r6, [sp, #40]
    str r6, [sp, #52]
    str sl, [sp, #4]
    str r0, [sp, #16]
    str r6, [sp, #8]
    ldr r0, [r4]
    mvn fp, #0
    str r0, [sp, #28]
    ldr r0, [r4]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    add r2, sp, #36
    mov r1, sp
    stm r2, {r0, r6}
    mov r0, r5
    bl import_veneer_000820
    ldr r0, [r4, #2096]
    cmp r0, #0
    blt .Lloc_0085ac
    ldrb r0, [r4, #2126]
    add r1, sp, #28
    str r6, [sp]
    strb r7, [sp, #12]
    str fp, [sp, #8]
    strb r8, [sp, #13]
    str r6, [sp, #16]
    str r6, [sp, #20]
    str r6, [sp, #24]
    stm r1, {r6, r9}
    cmp r0, #0
    ldr r2, .Lliteral_008710
    str r6, [sp, #36]
    strb r6, [sp, #44]
    str r6, [sp, #40]
    str r6, [sp, #48]
    str r6, [sp, #52]
    str r6, [sp, #56]
    str r2, [sp, #4]
    ldr r2, [r4, #2096]
    moveq r0, #1
    movne r0, #0
    add r1, r4, #64
    add r0, r0, r2, lsl #1
    str r0, [sp, #8]
    str r1, [sp, #16]
    ldr r0, [r4]
    str r0, [sp, #28]
    ldr r0, [r4]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    add r2, sp, #36
    mov r1, sp
    stm r2, {r0, r6}
    mov r0, r5
    bl import_veneer_000820

@ File offset 0x85ac.
.Lloc_0085ac:
    add r0, sp, #28
    str r6, [sp]
    strb r7, [sp, #12]
    strb r8, [sp, #13]
    str r6, [sp, #20]
    str r6, [sp, #24]
    stm r0, {r6, r9}
    add r1, r4, #68
    str r6, [sp, #36]
    mov r0, #1
    strb r6, [sp, #44]
    str r6, [sp, #48]
    str r1, [sp, #16]
    str r6, [sp, #40]
    str r6, [sp, #52]
    str r0, [sp, #8]
    str r6, [sp, #56]
    str sl, [sp, #4]
    ldr r0, [r4]
    str r0, [sp, #28]
    ldr r0, [r4]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    add r2, sp, #36
    mov r1, sp
    stm r2, {r0, r6}
    mov r0, r5
    bl import_veneer_000820
    add r0, sp, #28
    str r6, [sp]
    strb r7, [sp, #12]
    strb r8, [sp, #13]
    str r6, [sp, #20]
    str r6, [sp, #24]
    stm r0, {r6, r9}
    add r1, r4, #72
    str r6, [sp, #36]
    mov r0, #2
    strb r6, [sp, #44]
    str r6, [sp, #48]
    str r1, [sp, #16]
    str r6, [sp, #40]
    str r6, [sp, #52]
    str r0, [sp, #8]
    str r6, [sp, #56]
    str sl, [sp, #4]
    ldr r0, [r4]
    str r0, [sp, #28]
    ldr r0, [r4]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    add r2, sp, #36
    mov r1, sp
    stm r2, {r0, r6}
    mov r0, r5
    bl import_veneer_000820
    add r0, sp, #28
    str r6, [sp]
    strb r7, [sp, #12]
    strb r8, [sp, #13]
    str r6, [sp, #20]
    str r6, [sp, #24]
    stm r0, {r6, r9}
    add r1, r4, #76
    str r6, [sp, #36]
    mov r0, #3
    strb r6, [sp, #44]
    str r6, [sp, #48]
    str r1, [sp, #16]
    str r6, [sp, #40]
    str r6, [sp, #52]
    str r0, [sp, #8]
    str r6, [sp, #56]
    str sl, [sp, #4]
    ldr r0, [r4]
    str r0, [sp, #28]
    ldr r0, [r4]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    add r2, sp, #36
    mov r1, sp
    stm r2, {r0, r6}
    mov r0, r5
    bl import_veneer_000820
    add sp, sp, #60
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x8710.
.Lliteral_008710:
    .word 0x0000010f

@ File offset 0x8714.
.type sub_008714, %function
sub_008714:
    push {r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    sub sp, sp, #44
    mov r0, r1
    bl import_veneer_000228
    mov r6, #0
    mov r7, #16
    strb r6, [sp, #24]
    mov r5, r0
    mov r8, #255
    mov r9, #1
    str r6, [sp]
    strb r6, [sp, #25]
    add r0, r7, #242
    strb r7, [sp, #8]
    str r6, [sp, #12]
    strb r8, [sp, #16]
    str r6, [sp, #20]
    strb r9, [sp, #26]
    str r6, [sp, #28]
    str r6, [sp, #32]
    str r6, [sp, #36]
    str r0, [sp, #4]
    str r6, [sp, #40]
    ldr r0, [r4]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    str r0, [sp, #12]
    ldr r0, [r4]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    str r0, [sp, #20]
    mov r1, sp
    mov r0, r5
    bl import_veneer_000828
    strb r6, [sp, #24]
    str r6, [sp]
    strb r6, [sp, #25]
    add r0, r7, #255
    strb r7, [sp, #8]
    str r6, [sp, #12]
    strb r8, [sp, #16]
    str r6, [sp, #20]
    strb r9, [sp, #26]
    str r6, [sp, #28]
    str r6, [sp, #32]
    str r6, [sp, #36]
    str r0, [sp, #4]
    str r6, [sp, #40]
    ldr r0, [r4]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    str r0, [sp, #12]
    ldr r0, [r4]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    str r0, [sp, #20]
    mov r1, sp
    mov r0, r5
    bl import_veneer_000828
    add sp, sp, #44
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x881c.
.type sub_00881c, %function
sub_00881c:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r4, r0
    mov r2, #4
    vpush {d8-d10}
    ldr r0, [r0, #2100]
    ldr r1, [r4, #56]
    add r0, r2, r0, lsl #2
    ldr r8, [r1, r0]
    cmp r8, #0
    beq .Lloc_008a34
    mov r0, #0
    mov r1, #15
    mov r9, r0

@ File offset 0x8850.
.Lloc_008850:
    add r2, r0, r0, lsl #1
    subs r1, r1, #1
    add r2, r4, r2, lsl #2
    add r0, r0, #1
    str r9, [r2, #1908]
    str r9, [r2, #1912]
    bne .Lloc_008850
    add r6, r4, #1024
    vldr s16, .Lliteral_008a3c
    vldr s19, .Lliteral_008a40
    vldr s18, .Lliteral_008a44
    vldr s17, .Lliteral_008a48
    vldr s20, .Lliteral_008a4c
    add r6, r6, #808
    mov r5, #0
    str r9, [r4, #1832]

@ File offset 0x8890.
.Lloc_008890:
    mov r1, r5
    mov r0, r4
    bl sub_004c50
    cmp r0, #0
    moveq r0, r9
    beq .Lloc_00893c
    add r7, r4, r5, lsl #2
    ldr r0, [r7, #40]
    bl import_veneer_000830
    vmov s0, r0
    ldr r0, [r7, #40]
    vmov.f32 s6, s17
    ldrb r0, [r0, #284]
    vcvt.f32.u32 s7, s0
    cmp r0, #0
    ldr r0, [r7, #1864]
    vmovne.f32 s8, s19
    vmoveq.f32 s8, s17
    cmp r0, #0
    vmoveq.f32 s6, s18
    cmpne r0, #1
    beq .Lloc_0088f0
    cmp r0, #2
    vmoveq.f32 s6, s20

@ File offset 0x88f0.
.Lloc_0088f0:
    mov r1, r5
    mov r0, r4
    bl sub_0063a0
    vmov.f32 s9, s0
    add r3, r7, #1024
    mov r1, r5
    mov r0, r4
    vstr s9, [r3, #816]
    bl sub_00462c
    vmul.f32 s2, s7, s8
    vmov.f32 s1, s0
    vstr s0, [r3, #824]
    vmul.f32 s0, s2, s6
    vmov.f32 s2, s16
    vmul.f32 s3, s0, s9
    vmov.f32 s0, s1
    vmla.f32 s2, s3, s0
    vcvt.u32.f32 s0, s2
    vmov r0, s0

@ File offset 0x893c.
.Lloc_00893c:
    ldr r1, [r4, #1832]
    mov r2, r8
    add r0, r0, r1
    str r0, [r6]
    mov r1, r5
    mov r0, r4
    bl sub_007f48
    ldr r1, [r6]
    add r5, r5, #1
    cmp r5, #2
    add r0, r0, r1
    str r0, [r6]
    bcc .Lloc_008890
    ldr r1, [r4, #40]
    mov r0, r4
    cmp r1, #0
    ldrne r1, [r0, #44]
    cmpne r1, #0
    moveq r2, r9
    beq .Lloc_0089bc
    ldrb r3, [r0, #1836]
    add r1, r0, #1792
    mov r2, #0
    cmp r3, #0
    ldrbne r1, [r1, #45]
    cmpne r1, #0
    beq .Lloc_0089bc
    mov r3, #0
    mov r2, r3
    mov r1, #1
    bl sub_005aa8
    mov r2, r0

@ File offset 0x89bc.
.Lloc_0089bc:
    ldr r0, [r4, #1832]
    mov r1, r8
    add r0, r0, r2
    str r0, [r6]
    mov r0, r4
    bl sub_007a98
    ldr r2, [r6]
    ldr r1, [r4, #160]
    add r0, r0, r2
    add r0, r0, r1
    str r0, [r6]
    mov r0, #100
    bl import_veneer_000508
    ldr r1, [r6]
    mov r2, #15
    add r0, r0, r1
    str r0, [r6]
    str r0, [r8, #32]
    ldr r0, [r6]
    mov r1, #0
    str r0, [r4, #104]
    add r0, r4, #1024
    add r0, r0, #884

@ File offset 0x8a18.
.Lloc_008a18:
    add ip, r8, r1, lsl #1
    ldr r3, [r0], #12
    subs r2, r2, #1
    add r1, r1, #1
    strh r3, [ip]
    bne .Lloc_008a18
    str r9, [r4, #2108]

@ File offset 0x8a34.
.Lloc_008a34:
    vpop {d8-d10}
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x8a3c.
.Lliteral_008a3c:
    .fill 0x4, 1, 0x00

@ File offset 0x8a40.
.Lliteral_008a40:
    .word 0x3fc00000

@ File offset 0x8a44.
.Lliteral_008a44:
    .word 0x40000000

@ File offset 0x8a48.
.Lliteral_008a48:
    .word 0x3f800000

@ File offset 0x8a4c.
.Lliteral_008a4c:
    .word 0x3f000000

@ File offset 0x8a50.
.type sub_008a50, %function
sub_008a50:
    push {r4, lr}
    mov r4, #0
    vpush {d8}
    mov r3, #6
    str r4, [r0]
    str r4, [r0, #4]
    str r4, [r0, #16]
    str r4, [r0, #20]
    str r4, [r0, #24]
    str r4, [r0, #28]
    str r4, [r0, #32]
    str r4, [r0, #36]
    str r4, [r0, #48]
    str r4, [r0, #52]
    str r4, [r0, #56]
    str r4, [r0, #60]
    str r4, [r0, #64]
    str r4, [r0, #68]
    str r4, [r0, #72]
    str r4, [r0, #76]
    vldr s16, .Lliteral_008c54
    str r4, [r0, #80]
    vldr s0, .Lliteral_008c58
    str r4, [r0, #84]
    vstr s16, [r0, #88]
    vstr s0, [r0, #92]
    vstr s16, [r0, #96]
    strb r3, [r0, #100]
    strh r4, [r0, #102]
    str r4, [r0, #104]
    strb r4, [r0, #108]
    strb r4, [r0, #109]
    strb r4, [r0, #110]
    mov r2, #1
    strb r4, [r0, #111]
    strb r2, [r0, #112]
    strb r4, [r0, #113]
    strb r4, [r0, #114]
    strb r4, [r0, #115]
    strb r2, [r0, #116]
    ldr r1, .Lloc_008c5c
    mov r3, #2
    mov r2, #676
    add r0, r0, #172
    bl import_veneer_000218
    add r0, r0, #1024
    ldr r1, .Lloc_008c60
    mov r3, #3
    mov r2, #20
    add r0, r0, #332
    bl import_veneer_000218
    ldr r1, .Lloc_008c64
    mov r3, #6
    mov r2, #12
    add r0, r0, #64
    bl import_veneer_000218
    ldr r1, .Lloc_008c68
    mov r3, #2
    mov r2, #84
    add r0, r0, #72
    bl import_veneer_000218
    ldr r1, .Lloc_008c6c
    mov r3, #2
    mov r2, #8
    add r0, r0, #208
    bl import_veneer_000218
    ldr r1, .Lloc_008c6c
    mov r3, #2
    mov r2, #8
    add r0, r0, #16
    bl import_veneer_000218
    sub r0, r0, #1888
    add r2, r0, #2096
    strb r4, [r0, #2084]
    strb r4, [r0, #2085]
    strb r4, [r0, #2086]
    str r4, [r0, #2088]
    mvn r1, #0
    str r4, [r0, #2092]
    stm r2, {r1, r4}
    mov r3, #0
    str r4, [r0, #2104]
    str r4, [r0, #2108]
    str r4, [r0, #2112]
    str r4, [r0, #2116]
    strb r4, [r0, #2120]
    strb r4, [r0, #2121]
    strb r4, [r0, #2122]
    strb r4, [r0, #2123]
    strb r4, [r0, #2124]
    strb r4, [r0, #2125]
    strb r4, [r0, #2126]
    strb r4, [r0, #2127]
    strb r4, [r0, #2128]
    str r4, [r0, #40]
    str r4, [r0, #8]
    str r4, [r0, #44]
    str r4, [r0, #12]
    str r4, [r0, #1832]

@ File offset 0x8bdc.
.Lloc_008bdc:
    add ip, r0, r3
    add r2, r0, r3, lsl #2
    add r1, r2, #1024
    strb r4, [ip, #1836]
    vstr s16, [r1, #816]
    vstr s16, [r1, #824]
    vstr s16, [r1, #832]
    add r1, r0, r3, lsl #3
    str r4, [r2, #1864]
    add r2, r1, #1872
    add r1, r1, #1888
    vstr s16, [r2]
    vstr s16, [r2, #4]
    vstr s16, [r1]
    add r3, r3, #1
    cmp r3, #2
    vstr s16, [r1, #4]
    bcc .Lloc_008bdc
    mov r1, #0
    mov r2, #15

@ File offset 0x8c2c.
.Lloc_008c2c:
    add r3, r1, r1, lsl #1
    subs r2, r2, #1
    add r3, r0, r3, lsl #2
    add r1, r1, #1
    str r4, [r3, #1904]
    str r4, [r3, #1908]
    str r4, [r3, #1912]
    bne .Lloc_008c2c
    vpop {d8}
    pop {r4, pc}

@ File offset 0x8c54.
.Lliteral_008c54:
    .fill 0x4, 1, 0x00

@ File offset 0x8c58.
.Lliteral_008c58:
    .word 0x3f800000

@ File offset 0x8c5c.
.Lloc_008c5c:
    .fill 0x4, 1, 0x00

@ File offset 0x8c60.
.Lloc_008c60:
    .fill 0x4, 1, 0x00

@ File offset 0x8c64.
.Lloc_008c64:
    .fill 0x4, 1, 0x00

@ File offset 0x8c68.
.Lloc_008c68:
    .fill 0x4, 1, 0x00

@ File offset 0x8c6c.
.Lloc_008c6c:
    .fill 0x4, 1, 0x00

@ File offset 0x8c70.
.type sub_008c70, %function
sub_008c70:
#ifdef CRO_USE_CPP
    cpp_body finder_return_0_at_0008ec, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x8c78.
.type sub_008c78, %function
sub_008c78:
#ifdef CRO_USE_CPP
    cpp_body finder_forward_adjusted_at_008c78, 0x8
#else
    add r0, r0, #8
    b import_veneer_000518
#endif

@ File offset 0x8c80.
.type sub_008c80, %function
sub_008c80:
#ifdef CRO_USE_CPP
    cpp_body finder_initialize_and_forward_write_at_008c80, 0x20
    .set .Lloc_008c9c, sub_008c80 + 0x1c
#else
    ldr r1, .Lloc_008c9c
    push {r4, lr}
    str r1, [r0], #8
    bl import_veneer_000550
    pop {r4, lr}
    sub r0, r0, #8
    b import_veneer_000268

@ File offset 0x8c9c.
.Lloc_008c9c:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x8ca0.
.type sub_008ca0, %function
sub_008ca0:
#ifdef CRO_USE_CPP
    cpp_body finder_write_fields_return_at_008ca0, 0x1c
    .set .Lloc_008cb8, sub_008ca0 + 0x18
#else
    ldr r1, .Lloc_008cb8
    push {r4, lr}
    str r1, [r0], #8
    bl import_veneer_000550
    sub r0, r0, #8
    pop {r4, pc}

@ File offset 0x8cb8.
.Lloc_008cb8:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x8cbc.
.type sub_008cbc, %function
sub_008cbc:
#ifdef CRO_USE_CPP
    cpp_body finder_call_sequence_at_008cbc_uint32, 0x3c
    .set .Lloc_008cdc, sub_008cbc + 0x20
#else
    push {r4, lr}
    movs r4, r1
    beq .Lloc_008cdc
    ldr r0, [r0]
    bl import_veneer_000188
    mov r1, r4
    pop {r4, lr}
    b import_veneer_000838

@ File offset 0x8cdc.
.Lloc_008cdc:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000278
    mov r0, #0
    pop {r4, pc}
#endif

@ File offset 0x8cf8.
.type sub_008cf8, %function
sub_008cf8:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #88]
    cmp r0, #0
    beq .Lloc_008d2c
    bl sub_008d44
    cmp r0, #0
    ldrne r0, [r4, #92]
    cmpne r0, #0
    beq .Lloc_008d2c
    bl sub_008d30
    cmp r0, #0
    movne r0, #1

@ File offset 0x8d2c.
.Lloc_008d2c:
    pop {r4, pc}

@ File offset 0x8d30.
.type sub_008d30, %function
sub_008d30:
#ifdef CRO_USE_CPP
    cpp_body finder_test_byte_a8, 20
#else
    ldrb r0, [r0, #168]
    cmp r0, #3
    moveq r0, #1
    movne r0, #0
    bx lr
#endif

@ File offset 0x8d44.
.type sub_008d44, %function
sub_008d44:
#ifdef CRO_USE_CPP
    cpp_body finder_test_byte_9c, 20
#else
    ldrb r0, [r0, #156]
    cmp r0, #3
    moveq r0, #1
    movne r0, #0
    bx lr
#endif

@ File offset 0x8d58.
.type sub_008d58, %function
sub_008d58:
#ifdef CRO_USE_CPP
    cpp_body finder_call_and_return_at_008d58_uint32, 0x24
    .set .Lloc_008d74, sub_008d58 + 0x1c
    .set .Lloc_008d78, sub_008d58 + 0x20
#else
    push {r4, lr}
    ldr r0, [r0, #4]
    cmp r0, #0
    beq .Lloc_008d74
    bl import_veneer_000840
    cmp r0, #0
    beq .Lloc_008d78

@ File offset 0x8d74.
.Lloc_008d74:
    mov r0, #1

@ File offset 0x8d78.
.Lloc_008d78:
    pop {r4, pc}
#endif

@ File offset 0x8d7c.
.type sub_008d7c, %function
sub_008d7c:
#ifdef CRO_USE_CPP
    cpp_body finder_add_constant, 8
#else
    add r0, r0, #8
    bx lr
#endif

@ File offset 0x8d84.
.type sub_008d84, %function
sub_008d84:
#ifdef CRO_USE_CPP
    cpp_body finder_forward_adjusted_at_008d84, 0x8
#else
    add r0, r0, #8
    b import_veneer_000848
#endif

@ File offset 0x8d8c.
.type sub_008d8c, %function
sub_008d8c:
#ifdef CRO_USE_CPP
    cpp_body finder_forward_adjusted_at_008d8c, 0x8
#else
    add r0, r0, #8
    b import_veneer_000538
#endif

@ File offset 0x8d94.
.type sub_008d94, %function
sub_008d94:
#ifdef CRO_USE_CPP
    cpp_body finder_forward_adjusted_at_008d94, 0x8
#else
    add r0, r0, #8
    b import_veneer_000540
#endif

@ File offset 0x8d9c.
.type sub_008d9c, %function
sub_008d9c:
#ifdef CRO_USE_CPP
    cpp_body finder_forward_adjusted_at_008d9c, 0x8
#else
    add r0, r0, #8
    b import_veneer_000548
#endif

@ File offset 0x8da4.
.type sub_008da4, %function
sub_008da4:
    push {r4, r5, r6, lr}
    sub r4, r0, #128
    ldr r0, [r0, #16]
    mov r5, r1
    cmp r0, #0
    beq .Lloc_008ddc
    ldrb r1, [r4, #187]
    cmp r1, #0
    beq .Lloc_008de0
    ldr r1, [r0]
    ldr r2, [r1, #32]
    ldrb r1, [r4, #188]
    blx r2

@ File offset 0x8dd8.
.Lloc_008dd8:
    mov r0, #1

@ File offset 0x8ddc.
.Lloc_008ddc:
    pop {r4, r5, r6, pc}

@ File offset 0x8de0.
.Lloc_008de0:
    mov r2, #0
    mov r1, #16
    mov r0, r5
    bl import_veneer_000370
    cmp r0, #0
    nop {0}
    bne .Lloc_008e18
    mov r2, #0
    mov r1, #512
    mov r0, r5
    bl import_veneer_000370
    cmp r0, #0
    nop {0}
    beq .Lloc_008e54

@ File offset 0x8e18.
.Lloc_008e18:
    ldr r0, [r4, #172]
    bl sub_0061b0
    mov r1, #2
    nop {0}
    bl import_veneer_000378
    ldr r0, [r4, #144]
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    mov r1, #0
    mov r0, r4
    bl import_veneer_0002c8
    nop {0}
    nop {0}
    b .Lloc_008dd8

@ File offset 0x8e54.
.Lloc_008e54:
    mov r2, #0
    mov r1, #256
    mov r0, r5
    bl import_veneer_000370
    cmp r0, #0
    nop {0}
    beq .Lloc_008e80
    ldr r0, [r4, #144]
    ldr r1, [r0]
    ldr r1, [r1, #20]
    b .Lloc_008ea8

@ File offset 0x8e80.
.Lloc_008e80:
    mov r2, #0
    mov r1, #64
    mov r0, r5
    bl import_veneer_000370
    cmp r0, #0
    nop {0}
    beq .Lloc_008eb0
    ldr r0, [r4, #144]
    ldr r1, [r0]
    ldr r1, [r1, #36]

@ File offset 0x8ea8.
.Lloc_008ea8:
    blx r1
    b .Lloc_008dd8

@ File offset 0x8eb0.
.Lloc_008eb0:
    mov r2, #0
    mov r1, #128
    mov r0, r5
    bl import_veneer_000370
    nop {0}
    nop {0}
    b .Lloc_008dd8

@ File offset 0x8ecc.
.type sub_008ecc, %function
sub_008ecc:
    sub r1, r0, #128
    push {r4, lr}
    ldr r0, [r0, #16]
    cmp r0, #0
    beq .Lloc_008f00
    ldrb r2, [r1, #187]
    cmp r2, #0
    beq .Lloc_008efc
    ldr r2, [r0]
    ldrb r1, [r1, #188]
    ldr r2, [r2, #32]
    blx r2

@ File offset 0x8efc.
.Lloc_008efc:
    mov r0, #1

@ File offset 0x8f00.
.Lloc_008f00:
    pop {r4, pc}

@ File offset 0x8f04.
.type sub_008f04, %function
sub_008f04:
    push {r4, lr}
    sub r4, r0, #128
    ldr r0, [r0, #16]
    cmp r0, #0
    beq .Lloc_008f3c
    cmp r1, #2
    bne .Lloc_008f3c
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    mov r0, r4
    pop {r4, lr}
    mov r1, #0
    b import_veneer_0002c8

@ File offset 0x8f3c.
.Lloc_008f3c:
    pop {r4, pc}

@ File offset 0x8f40.
.type sub_008f40, %function
sub_008f40:
    push {r4, lr}
    sub r4, r0, #132
    ldr r0, [r0, #12]
    cmp r0, #0
    ldrne r3, [r4, #180]
    cmpne r3, #0
    beq .Lloc_008f80
    cmp r2, #0
    beq .Lloc_008f84
    cmp r2, #1
    bne .Lloc_008f80
    mov r0, r3
    bl sub_0061b8
    ldr r1, [r4, #156]
    mov r0, #0
    strb r0, [r1, #28]

@ File offset 0x8f80.
.Lloc_008f80:
    pop {r4, pc}

@ File offset 0x8f84.
.Lloc_008f84:
    cmp r1, #0
    beq .Lloc_008fcc
    cmp r1, #1
    bne .Lloc_008f80
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #1
    blx r2
    ldr r0, [r4, #144]
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1
    mov r3, #0
    ldr r0, .Lliteral_008ff0
    pop {r4, lr}
    mvn r2, #0
    mov r1, r3
    b import_veneer_000368

@ File offset 0x8fcc.
.Lloc_008fcc:
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #2
    blx r2
    ldr r0, [r4, #144]
    ldr r1, [r0]
    ldr r1, [r1, #8]
    pop {r4, lr}
    bx r1

@ File offset 0x8ff0.
.Lliteral_008ff0:
    .word 0x0005005f

@ File offset 0x8ff4.
.type sub_008ff4, %function
sub_008ff4:
    sub r0, r0, #136
    mov r1, #0
    ldr r2, [r0, #156]
    strb r1, [r2, #28]
    mov r1, #1
    b import_veneer_0002c8

@ File offset 0x900c.
.type sub_00900c, %function
sub_00900c:
#ifdef CRO_USE_CPP
    cpp_body finder_call_and_return_at_00900c_uint32, 0x14
#else
    sub r0, r0, #136
    push {r4, lr}
    bl import_veneer_000428
    pop {r4, lr}
    b import_veneer_000268
#endif

@ File offset 0x9020.
.type sub_009020, %function
sub_009020:
#ifdef CRO_USE_CPP
    cpp_body finder_forward_adjusted_at_009020, 0x8
#else
    sub r0, r0, #136
    b import_veneer_000428
#endif

@ File offset 0x9028.
.type sub_009028, %function
sub_009028:
#ifdef CRO_USE_CPP
    cpp_body finder_set_indirect_byte_19_via_3c, 12
#else
    ldr r0, [r0, #60]
    strb r1, [r0, #25]
    bx lr
#endif

@ File offset 0x9034.
.type sub_009034, %function
sub_009034:
    ldr r0, [r0, #64]
    cmp r0, #0
    beq .Lloc_009044
    b .Lloc_00635c

@ File offset 0x9044.
.Lloc_009044:
    bx lr

@ File offset 0x9048.
.type sub_009048, %function
sub_009048:
    push {r4, lr}
    sub r4, r0, #24
    ldr r0, [r0, #64]
    cmp r0, #0
    blne sub_006340
    ldr r0, [r4, #92]
    cmp r0, #0
    beq .Lloc_009070
    pop {r4, lr}
    b .Lloc_006324

@ File offset 0x9070.
.Lloc_009070:
    pop {r4, pc}

@ File offset 0x9074.
.type sub_009074, %function
sub_009074:
    ldr r2, [r0, #60]
    strb r1, [r2, #22]
    ldr r0, [r0, #64]
    cmp r0, #0
    beq .Lloc_00908c
    b .Lloc_006308

@ File offset 0x908c.
.Lloc_00908c:
    bx lr

@ File offset 0x9090.
.type sub_009090, %function
sub_009090:
    push {r4, r5, r6, lr}
    sub r4, r0, #24
    ldr r0, [r0, #80]
    mov r5, r1
    cmp r0, #0
    beq .Lloc_0090b4
    bl import_veneer_0002b8
    cmp r0, #6
    bne .Lloc_0090d4

@ File offset 0x90b4.
.Lloc_0090b4:
    ldr r0, [r4, #84]
    strb r5, [r0, #25]
    ldr r0, [r4, #92]
    cmp r0, #0
    beq .Lloc_0090d4
    pop {r4, r5, r6, lr}
    mov r1, #0
    b import_veneer_0002c8

@ File offset 0x90d4.
.Lloc_0090d4:
    pop {r4, r5, r6, pc}

@ File offset 0x90d8.
.type sub_0090d8, %function
sub_0090d8:
    push {r4, lr}
    sub r4, r0, #24
    ldr r0, [r0, #68]
    cmp r0, #0
    movne r1, #1
    blne import_veneer_0002c8
    ldr r1, [r4, #84]
    mov r0, #0
    strb r0, [r1, #23]
    pop {r4, pc}

@ File offset 0x9100.
.type sub_009100, %function
sub_009100:
    push {r4, lr}
    sub r4, r0, #24
    ldr r0, [r0, #64]
    bl sub_006298
    ldr r1, [r4, #84]
    mov r0, #0
    strb r0, [r1, #23]
    pop {r4, pc}

@ File offset 0x9120.
.type sub_009120, %function
sub_009120:
    ldr r0, [r0, #64]
    cmp r0, #0
    beq .Lloc_009130
    b .Lloc_005e90

@ File offset 0x9130.
.Lloc_009130:
    bx lr

@ File offset 0x9134.
.type sub_009134, %function
sub_009134:
    push {r4, r5, r6, lr}
    sub r4, r0, #24
    ldr r0, [r0, #80]
    mov r5, r2
    cmp r0, #0
    beq .Lloc_00915c
    mov r2, #0
    bl import_veneer_0002a8
    ldr r0, [r4, #104]
    bl import_veneer_0002b0

@ File offset 0x915c.
.Lloc_00915c:
    ldr r0, [r4, #92]
    cmp r0, #0
    beq .Lloc_009174
    mov r1, r5
    pop {r4, r5, r6, lr}
    b .Lloc_006250

@ File offset 0x9174.
.Lloc_009174:
    pop {r4, r5, r6, pc}

@ File offset 0x9178.
.type sub_009178, %function
sub_009178:
#ifdef CRO_USE_CPP
    cpp_body finder_initialize_scenegraph_at_009178, 0x2c0
    .set .Lloc_0091dc, sub_009178 + 0x64
    .set .Lloc_00920c, sub_009178 + 0x94
    .set .Lloc_009234, sub_009178 + 0xbc
    .set .Lloc_009288, sub_009178 + 0x110
    .set .Lloc_0092b8, sub_009178 + 0x140
    .set .Lloc_0092e0, sub_009178 + 0x168
    .set .Lloc_009334, sub_009178 + 0x1bc
    .set .Lloc_009364, sub_009178 + 0x1ec
    .set .Lloc_009394, sub_009178 + 0x21c
    .set .Lliteral_00939c, sub_009178 + 0x224
    .set .Lliteral_0093a0, sub_009178 + 0x228
    .set .Lloc_0093a4, sub_009178 + 0x22c
    .set .Lloc_0093a8, sub_009178 + 0x230
    .set .Lloc_0093ac, sub_009178 + 0x234
    .set .Lloc_0093b0, sub_009178 + 0x238
    .set .Ldata_0093b4, sub_009178 + 0x23c
    .set .Lloc_0093c4, sub_009178 + 0x24c
    .set .Lloc_0093c8, sub_009178 + 0x250
    .set .Lloc_0093cc, sub_009178 + 0x254
    .set .Lloc_0093d0, sub_009178 + 0x258
    .set .Ldata_0093d4, sub_009178 + 0x25c
    .set .Lloc_0093f0, sub_009178 + 0x278
    .set .Lloc_0093f4, sub_009178 + 0x27c
    .set .Lloc_0093f8, sub_009178 + 0x280
    .set .Lloc_0093fc, sub_009178 + 0x284
    .set .Ldata_009400, sub_009178 + 0x288
    .set .Lloc_009434, sub_009178 + 0x2bc
#else
    ldr r0, .Lloc_0093a4
    vldr s0, .Lliteral_00939c
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0093a8
    ldr r4, .Lliteral_0093a0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009234
    ldr r0, .Lloc_0093a8
    bl import_veneer_000850
    cmp r0, #0
    beq .Lloc_009234
    ldr r0, .Lloc_0093ac
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00920c
    ldr r0, .Lloc_0093ac
    bl import_veneer_000850
    cmp r0, #0
    beq .Lloc_00920c
    ldr r1, .Lloc_0093b0
    add r0, pc, #472  @ .Ldata_0093b4
    str r4, [r1]

@ File offset 0x91dc.
.Lloc_0091dc:
    ldr r2, [r1]
    ldr r3, .Lliteral_0093a0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0091dc
    ldr r0, .Lloc_0093ac
    bl import_veneer_000858

@ File offset 0x920c.
.Lloc_00920c:
    ldr r0, .Lloc_0093b0
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000860
    ldr r0, .Lloc_0093c4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0093a8
    bl import_veneer_000858

@ File offset 0x9234.
.Lloc_009234:
    ldr r0, .Lloc_0093c8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0092e0
    ldr r0, .Lloc_0093c8
    bl import_veneer_000850
    cmp r0, #0
    nop {0}
    beq .Lloc_0092e0
    ldr r0, .Lloc_0093cc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0092b8
    ldr r0, .Lloc_0093cc
    bl import_veneer_000850
    cmp r0, #0
    nop {0}
    beq .Lloc_0092b8
    ldr r1, .Lloc_0093d0
    add r0, pc, #332  @ .Ldata_0093d4
    str r4, [r1]

@ File offset 0x9288.
.Lloc_009288:
    ldr r2, [r1]
    ldr r3, .Lliteral_0093a0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_009288
    ldr r0, .Lloc_0093cc
    bl import_veneer_000858

@ File offset 0x92b8.
.Lloc_0092b8:
    ldr r0, .Lloc_0093d0
    ldr r1, .Lloc_0093c4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000860
    ldr r0, .Lloc_0093f0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0093c8
    bl import_veneer_000858

@ File offset 0x92e0.
.Lloc_0092e0:
    ldr r0, .Lloc_0093f4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009394
    ldr r0, .Lloc_0093f4
    bl import_veneer_000850
    cmp r0, #0
    nop {0}
    beq .Lloc_009394
    ldr r0, .Lloc_0093f8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009364
    ldr r0, .Lloc_0093f8
    bl import_veneer_000850
    cmp r0, #0
    nop {0}
    beq .Lloc_009364
    ldr r1, .Lloc_0093fc
    add r0, pc, #204  @ .Ldata_009400
    str r4, [r1]

@ File offset 0x9334.
.Lloc_009334:
    ldr r2, [r1]
    ldr r3, .Lliteral_0093a0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_009334
    ldr r0, .Lloc_0093f8
    bl import_veneer_000858

@ File offset 0x9364.
.Lloc_009364:
    ldr r0, .Lloc_0093fc
    ldr r1, .Lloc_0093f0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000860
    ldr r0, .Lloc_009434
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0093f4
    pop {r4, lr}
    b import_veneer_000858

@ File offset 0x9394.
.Lloc_009394:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x939c.
.Lliteral_00939c:
    .word 0x3f32b8c3

@ File offset 0x93a0.
.Lliteral_0093a0:
    .word 0x01000193

@ File offset 0x93a4.
.Lloc_0093a4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x93a8.
.Lloc_0093a8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x93ac.
.Lloc_0093ac:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x93b0.
.Lloc_0093b0:
    .fill 0x4, 1, 0x00

@ File offset 0x93b4.
.Ldata_0093b4:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x93c4.
.Lloc_0093c4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x93c8.
.Lloc_0093c8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x93cc.
.Lloc_0093cc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x93d0.
.Lloc_0093d0:
    .fill 0x4, 1, 0x00

@ File offset 0x93d4.
.Ldata_0093d4:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x93f0.
.Lloc_0093f0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x93f4.
.Lloc_0093f4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x93f8.
.Lloc_0093f8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x93fc.
.Lloc_0093fc:
    .fill 0x4, 1, 0x00

@ File offset 0x9400.
.Ldata_009400:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x9434.
.Lloc_009434:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x9438.
.type sub_009438, %function
sub_009438:
#ifdef CRO_USE_CPP
    cpp_body finder_initialize_scenegraph_at_009438, 0x2c0
    .set .Lloc_00949c, sub_009438 + 0x64
    .set .Lloc_0094cc, sub_009438 + 0x94
    .set .Lloc_0094f4, sub_009438 + 0xbc
    .set .Lloc_009548, sub_009438 + 0x110
    .set .Lloc_009578, sub_009438 + 0x140
    .set .Lloc_0095a0, sub_009438 + 0x168
    .set .Lloc_0095f4, sub_009438 + 0x1bc
    .set .Lloc_009624, sub_009438 + 0x1ec
    .set .Lloc_009654, sub_009438 + 0x21c
    .set .Lliteral_00965c, sub_009438 + 0x224
    .set .Lliteral_009660, sub_009438 + 0x228
    .set .Lloc_009664, sub_009438 + 0x22c
    .set .Lloc_009668, sub_009438 + 0x230
    .set .Lloc_00966c, sub_009438 + 0x234
    .set .Lloc_009670, sub_009438 + 0x238
    .set .Ldata_009674, sub_009438 + 0x23c
    .set .Lloc_009684, sub_009438 + 0x24c
    .set .Lloc_009688, sub_009438 + 0x250
    .set .Lloc_00968c, sub_009438 + 0x254
    .set .Lloc_009690, sub_009438 + 0x258
    .set .Ldata_009694, sub_009438 + 0x25c
    .set .Lloc_0096b0, sub_009438 + 0x278
    .set .Lloc_0096b4, sub_009438 + 0x27c
    .set .Lloc_0096b8, sub_009438 + 0x280
    .set .Lloc_0096bc, sub_009438 + 0x284
    .set .Ldata_0096c0, sub_009438 + 0x288
    .set .Lloc_0096f4, sub_009438 + 0x2bc
#else
    ldr r0, .Lloc_009664
    vldr s0, .Lliteral_00965c
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_009668
    ldr r4, .Lliteral_009660
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0094f4
    ldr r0, .Lloc_009668
    bl import_veneer_000850
    cmp r0, #0
    beq .Lloc_0094f4
    ldr r0, .Lloc_00966c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0094cc
    ldr r0, .Lloc_00966c
    bl import_veneer_000850
    cmp r0, #0
    beq .Lloc_0094cc
    ldr r1, .Lloc_009670
    add r0, pc, #472  @ .Ldata_009674
    str r4, [r1]

@ File offset 0x949c.
.Lloc_00949c:
    ldr r2, [r1]
    ldr r3, .Lliteral_009660
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00949c
    ldr r0, .Lloc_00966c
    bl import_veneer_000858

@ File offset 0x94cc.
.Lloc_0094cc:
    ldr r0, .Lloc_009670
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000860
    ldr r0, .Lloc_009684
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_009668
    bl import_veneer_000858

@ File offset 0x94f4.
.Lloc_0094f4:
    ldr r0, .Lloc_009688
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0095a0
    ldr r0, .Lloc_009688
    bl import_veneer_000850
    cmp r0, #0
    nop {0}
    beq .Lloc_0095a0
    ldr r0, .Lloc_00968c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009578
    ldr r0, .Lloc_00968c
    bl import_veneer_000850
    cmp r0, #0
    nop {0}
    beq .Lloc_009578
    ldr r1, .Lloc_009690
    add r0, pc, #332  @ .Ldata_009694
    str r4, [r1]

@ File offset 0x9548.
.Lloc_009548:
    ldr r2, [r1]
    ldr r3, .Lliteral_009660
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_009548
    ldr r0, .Lloc_00968c
    bl import_veneer_000858

@ File offset 0x9578.
.Lloc_009578:
    ldr r0, .Lloc_009690
    ldr r1, .Lloc_009684
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000860
    ldr r0, .Lloc_0096b0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_009688
    bl import_veneer_000858

@ File offset 0x95a0.
.Lloc_0095a0:
    ldr r0, .Lloc_0096b4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009654
    ldr r0, .Lloc_0096b4
    bl import_veneer_000850
    cmp r0, #0
    nop {0}
    beq .Lloc_009654
    ldr r0, .Lloc_0096b8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009624
    ldr r0, .Lloc_0096b8
    bl import_veneer_000850
    cmp r0, #0
    nop {0}
    beq .Lloc_009624
    ldr r1, .Lloc_0096bc
    add r0, pc, #204  @ .Ldata_0096c0
    str r4, [r1]

@ File offset 0x95f4.
.Lloc_0095f4:
    ldr r2, [r1]
    ldr r3, .Lliteral_009660
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0095f4
    ldr r0, .Lloc_0096b8
    bl import_veneer_000858

@ File offset 0x9624.
.Lloc_009624:
    ldr r0, .Lloc_0096bc
    ldr r1, .Lloc_0096b0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000860
    ldr r0, .Lloc_0096f4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0096b4
    pop {r4, lr}
    b import_veneer_000858

@ File offset 0x9654.
.Lloc_009654:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x965c.
.Lliteral_00965c:
    .word 0x3f32b8c3

@ File offset 0x9660.
.Lliteral_009660:
    .word 0x01000193

@ File offset 0x9664.
.Lloc_009664:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x9668.
.Lloc_009668:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x966c.
.Lloc_00966c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x9670.
.Lloc_009670:
    .fill 0x4, 1, 0x00

@ File offset 0x9674.
.Ldata_009674:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x9684.
.Lloc_009684:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x9688.
.Lloc_009688:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x968c.
.Lloc_00968c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x9690.
.Lloc_009690:
    .fill 0x4, 1, 0x00

@ File offset 0x9694.
.Ldata_009694:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x96b0.
.Lloc_0096b0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x96b4.
.Lloc_0096b4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x96b8.
.Lloc_0096b8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x96bc.
.Lloc_0096bc:
    .fill 0x4, 1, 0x00

@ File offset 0x96c0.
.Ldata_0096c0:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x96f4.
.Lloc_0096f4:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x96f8.
.type sub_0096f8, %function
sub_0096f8:
#ifdef CRO_USE_CPP
    cpp_body finder_initialize_scenegraph_at_0096f8, 0x2c0
    .set .Lloc_00975c, sub_0096f8 + 0x64
    .set .Lloc_00978c, sub_0096f8 + 0x94
    .set .Lloc_0097b4, sub_0096f8 + 0xbc
    .set .Lloc_009808, sub_0096f8 + 0x110
    .set .Lloc_009838, sub_0096f8 + 0x140
    .set .Lloc_009860, sub_0096f8 + 0x168
    .set .Lloc_0098b4, sub_0096f8 + 0x1bc
    .set .Lloc_0098e4, sub_0096f8 + 0x1ec
    .set .Lloc_009914, sub_0096f8 + 0x21c
    .set .Lliteral_00991c, sub_0096f8 + 0x224
    .set .Lliteral_009920, sub_0096f8 + 0x228
    .set .Lloc_009924, sub_0096f8 + 0x22c
    .set .Lloc_009928, sub_0096f8 + 0x230
    .set .Lloc_00992c, sub_0096f8 + 0x234
    .set .Lloc_009930, sub_0096f8 + 0x238
    .set .Ldata_009934, sub_0096f8 + 0x23c
    .set .Lloc_009944, sub_0096f8 + 0x24c
    .set .Lloc_009948, sub_0096f8 + 0x250
    .set .Lloc_00994c, sub_0096f8 + 0x254
    .set .Lloc_009950, sub_0096f8 + 0x258
    .set .Ldata_009954, sub_0096f8 + 0x25c
    .set .Lloc_009970, sub_0096f8 + 0x278
    .set .Lloc_009974, sub_0096f8 + 0x27c
    .set .Lloc_009978, sub_0096f8 + 0x280
    .set .Lloc_00997c, sub_0096f8 + 0x284
    .set .Ldata_009980, sub_0096f8 + 0x288
    .set .Lloc_0099b4, sub_0096f8 + 0x2bc
#else
    ldr r0, .Lloc_009924
    vldr s0, .Lliteral_00991c
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_009928
    ldr r4, .Lliteral_009920
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0097b4
    ldr r0, .Lloc_009928
    bl import_veneer_000850
    cmp r0, #0
    beq .Lloc_0097b4
    ldr r0, .Lloc_00992c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00978c
    ldr r0, .Lloc_00992c
    bl import_veneer_000850
    cmp r0, #0
    beq .Lloc_00978c
    ldr r1, .Lloc_009930
    add r0, pc, #472  @ .Ldata_009934
    str r4, [r1]

@ File offset 0x975c.
.Lloc_00975c:
    ldr r2, [r1]
    ldr r3, .Lliteral_009920
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00975c
    ldr r0, .Lloc_00992c
    bl import_veneer_000858

@ File offset 0x978c.
.Lloc_00978c:
    ldr r0, .Lloc_009930
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000860
    ldr r0, .Lloc_009944
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_009928
    bl import_veneer_000858

@ File offset 0x97b4.
.Lloc_0097b4:
    ldr r0, .Lloc_009948
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009860
    ldr r0, .Lloc_009948
    bl import_veneer_000850
    cmp r0, #0
    nop {0}
    beq .Lloc_009860
    ldr r0, .Lloc_00994c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009838
    ldr r0, .Lloc_00994c
    bl import_veneer_000850
    cmp r0, #0
    nop {0}
    beq .Lloc_009838
    ldr r1, .Lloc_009950
    add r0, pc, #332  @ .Ldata_009954
    str r4, [r1]

@ File offset 0x9808.
.Lloc_009808:
    ldr r2, [r1]
    ldr r3, .Lliteral_009920
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_009808
    ldr r0, .Lloc_00994c
    bl import_veneer_000858

@ File offset 0x9838.
.Lloc_009838:
    ldr r0, .Lloc_009950
    ldr r1, .Lloc_009944
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000860
    ldr r0, .Lloc_009970
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_009948
    bl import_veneer_000858

@ File offset 0x9860.
.Lloc_009860:
    ldr r0, .Lloc_009974
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009914
    ldr r0, .Lloc_009974
    bl import_veneer_000850
    cmp r0, #0
    nop {0}
    beq .Lloc_009914
    ldr r0, .Lloc_009978
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0098e4
    ldr r0, .Lloc_009978
    bl import_veneer_000850
    cmp r0, #0
    nop {0}
    beq .Lloc_0098e4
    ldr r1, .Lloc_00997c
    add r0, pc, #204  @ .Ldata_009980
    str r4, [r1]

@ File offset 0x98b4.
.Lloc_0098b4:
    ldr r2, [r1]
    ldr r3, .Lliteral_009920
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0098b4
    ldr r0, .Lloc_009978
    bl import_veneer_000858

@ File offset 0x98e4.
.Lloc_0098e4:
    ldr r0, .Lloc_00997c
    ldr r1, .Lloc_009970
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000860
    ldr r0, .Lloc_0099b4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_009974
    pop {r4, lr}
    b import_veneer_000858

@ File offset 0x9914.
.Lloc_009914:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x991c.
.Lliteral_00991c:
    .word 0x3f32b8c3

@ File offset 0x9920.
.Lliteral_009920:
    .word 0x01000193

@ File offset 0x9924.
.Lloc_009924:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x9928.
.Lloc_009928:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x992c.
.Lloc_00992c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x9930.
.Lloc_009930:
    .fill 0x4, 1, 0x00

@ File offset 0x9934.
.Ldata_009934:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x9944.
.Lloc_009944:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x9948.
.Lloc_009948:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x994c.
.Lloc_00994c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x9950.
.Lloc_009950:
    .fill 0x4, 1, 0x00

@ File offset 0x9954.
.Ldata_009954:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x9970.
.Lloc_009970:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x9974.
.Lloc_009974:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x9978.
.Lloc_009978:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x997c.
.Lloc_00997c:
    .fill 0x4, 1, 0x00

@ File offset 0x9980.
.Ldata_009980:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x99b4.
.Lloc_0099b4:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x99b8.
.type sub_0099b8, %function
sub_0099b8:
    ldr r0, .Lloc_009da4
    vldr s0, .Lliteral_009d9c
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_009da8
    ldr r4, .Lliteral_009da0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009a74
    ldr r0, .Lloc_009da8
    bl import_veneer_000850
    cmp r0, #0
    beq .Lloc_009a74
    ldr r0, .Lloc_009dac
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009a4c
    ldr r0, .Lloc_009dac
    bl import_veneer_000850
    cmp r0, #0
    beq .Lloc_009a4c
    ldr r1, .Lloc_009db0
    add r0, pc, #920  @ .Ldata_009db4
    str r4, [r1]

@ File offset 0x9a1c.
.Lloc_009a1c:
    ldr r2, [r1]
    ldr r3, .Lliteral_009da0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_009a1c
    ldr r0, .Lloc_009dac
    bl import_veneer_000858

@ File offset 0x9a4c.
.Lloc_009a4c:
    ldr r0, .Lloc_009db0
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000860
    ldr r0, .Lloc_009dc4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_009da8
    bl import_veneer_000858

@ File offset 0x9a74.
.Lloc_009a74:
    ldr r0, .Lloc_009dc8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009ad8
    ldr r0, .Lloc_009dc8
    bl import_veneer_000850
    cmp r0, #0
    addne r0, pc, #820  @ .Ldata_009dcc
    movne r2, r4
    beq .Lloc_009ad8

@ File offset 0x9a9c.
.Lloc_009a9c:
    ldr r1, .Lliteral_009da0
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_009a9c
    ldr r1, .Lloc_009dc4
    mov r0, sp
    bl import_veneer_000860
    ldr r0, .Lloc_009de8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_009dc8
    bl import_veneer_000858

@ File offset 0x9ad8.
.Lloc_009ad8:
    ldr r0, .Lloc_009dec
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009b84
    ldr r0, .Lloc_009dec
    bl import_veneer_000850
    cmp r0, #0
    nop {0}
    beq .Lloc_009b84
    ldr r0, .Lloc_009df0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009b5c
    ldr r0, .Lloc_009df0
    bl import_veneer_000850
    cmp r0, #0
    nop {0}
    beq .Lloc_009b5c
    ldr r1, .Lloc_009df4
    add r0, pc, #716  @ .Ldata_009df8
    str r4, [r1]

@ File offset 0x9b2c.
.Lloc_009b2c:
    ldr r2, [r1]
    ldr r3, .Lliteral_009da0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_009b2c
    ldr r0, .Lloc_009df0
    bl import_veneer_000858

@ File offset 0x9b5c.
.Lloc_009b5c:
    ldr r0, .Lloc_009df4
    ldr r1, .Lloc_009de8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000860
    ldr r0, .Lloc_009e24
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_009dec
    bl import_veneer_000858

@ File offset 0x9b84.
.Lloc_009b84:
    ldr r0, .Lloc_009e28
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009c30
    ldr r0, .Lloc_009e28
    bl import_veneer_000850
    cmp r0, #0
    nop {0}
    beq .Lloc_009c30
    ldr r0, .Lloc_009e2c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009c08
    ldr r0, .Lloc_009e2c
    bl import_veneer_000850
    cmp r0, #0
    nop {0}
    beq .Lloc_009c08
    ldr r1, .Lloc_009e30
    add r0, pc, #604  @ .Ldata_009e34
    str r4, [r1]

@ File offset 0x9bd8.
.Lloc_009bd8:
    ldr r2, [r1]
    ldr r3, .Lliteral_009da0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_009bd8
    ldr r0, .Lloc_009e2c
    bl import_veneer_000858

@ File offset 0x9c08.
.Lloc_009c08:
    ldr r0, .Lloc_009e30
    ldr r1, .Lloc_009dc4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000860
    ldr r0, .Lloc_009e50
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_009e28
    bl import_veneer_000858

@ File offset 0x9c30.
.Lloc_009c30:
    ldr r0, .Lloc_009e54
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009cdc
    ldr r0, .Lloc_009e54
    bl import_veneer_000850
    cmp r0, #0
    nop {0}
    beq .Lloc_009cdc
    ldr r0, .Lloc_009e58
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009cb4
    ldr r0, .Lloc_009e58
    bl import_veneer_000850
    cmp r0, #0
    nop {0}
    beq .Lloc_009cb4
    ldr r1, .Lloc_009e5c
    add r0, pc, #476  @ .Ldata_009e60
    str r4, [r1]

@ File offset 0x9c84.
.Lloc_009c84:
    ldr r2, [r1]
    ldr r3, .Lliteral_009da0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_009c84
    ldr r0, .Lloc_009e58
    bl import_veneer_000858

@ File offset 0x9cb4.
.Lloc_009cb4:
    ldr r0, .Lloc_009e5c
    ldr r1, .Lloc_009e50
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000860
    ldr r0, .Lloc_009e94
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_009e54
    bl import_veneer_000858

@ File offset 0x9cdc.
.Lloc_009cdc:
    ldr r0, .Lloc_009e98
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009d40
    ldr r0, .Lloc_009e98
    bl import_veneer_000850
    cmp r0, #0
    addne r0, pc, #412  @ .Ldata_009e9c
    movne r2, r4
    beq .Lloc_009d40

@ File offset 0x9d04.
.Lloc_009d04:
    ldr r1, .Lliteral_009da0
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_009d04
    ldr r1, .Lloc_009de8
    mov r0, sp
    bl import_veneer_000860
    ldr r0, .Lloc_009ec4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_009e98
    bl import_veneer_000858

@ File offset 0x9d40.
.Lloc_009d40:
    ldr r0, .Lloc_009ec8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009f18
    ldr r0, .Lloc_009ec8
    bl import_veneer_000850
    cmp r0, #0
    addne r0, pc, #360  @ .Ldata_009ecc
    movne r2, r4
    beq .Lloc_009f18

@ File offset 0x9d68.
.Lloc_009d68:
    ldr r1, .Lliteral_009da0
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_009d68
    ldr r1, .Lloc_009ec4
    mov r0, sp
    bl import_veneer_000860
    ldr r0, .Lloc_009f08
    ldm sp, {r1, r2}
    b .Lloc_009f0c

@ File offset 0x9d9c.
.Lliteral_009d9c:
    .word 0x3f32b8c3

@ File offset 0x9da0.
.Lliteral_009da0:
    .word 0x01000193

@ File offset 0x9da4.
.Lloc_009da4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x9da8.
.Lloc_009da8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x9dac.
.Lloc_009dac:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x9db0.
.Lloc_009db0:
    .fill 0x4, 1, 0x00

@ File offset 0x9db4.
.Ldata_009db4:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x9dc4.
.Lloc_009dc4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance12InstanceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671efc)
@ File offset 0x9dc8.
.Lloc_009dc8:
    .fill 0x4, 1, 0x00

@ File offset 0x9dcc.
.Ldata_009dcc:
    .asciz "Node::DagNode::InstanceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance12InstanceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f00)
@ File offset 0x9de8.
.Lloc_009de8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance13TransformNodeENS3_12InstanceNodeEE13s_InheritanceE (VA 0x00671f14)
@ File offset 0x9dec.
.Lloc_009dec:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8instance13TransformNode11GetTypeHashEvE4hash (VA 0x00672130)
@ File offset 0x9df0.
.Lloc_009df0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8instance13TransformNode11GetTypeHashEvE4hash (VA 0x00672134)
@ File offset 0x9df4.
.Lloc_009df4:
    .fill 0x4, 1, 0x00

@ File offset 0x9df8.
.Ldata_009df8:
    .asciz "Node::DagNode::InstanceNode::TransformNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance13TransformNodeENS3_12InstanceNodeEE13s_InheritanceE (VA 0x00671f18)
@ File offset 0x9e24.
.Lloc_009e24:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x9e28.
.Lloc_009e28:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x9e2c.
.Lloc_009e2c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x9e30.
.Lloc_009e30:
    .fill 0x4, 1, 0x00

@ File offset 0x9e34.
.Ldata_009e34:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x9e50.
.Lloc_009e50:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x9e54.
.Lloc_009e54:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x9e58.
.Lloc_009e58:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x9e5c.
.Lloc_009e5c:
    .fill 0x4, 1, 0x00

@ File offset 0x9e60.
.Ldata_009e60:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x9e94.
.Lloc_009e94:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field9FieldNodeENS1_8instance12InstanceNodeEE13s_InheritanceE (VA 0x00671ea8)
@ File offset 0x9e98.
.Lloc_009e98:
    .fill 0x4, 1, 0x00

@ File offset 0x9e9c.
.Ldata_009e9c:
    .asciz "Node::DagNode::InstanceNode::FieldNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field9FieldNodeENS1_8instance12InstanceNodeEE13s_InheritanceE (VA 0x00671eac)
@ File offset 0x9ec4.
.Lloc_009ec4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18IField3DObjectNodeENS3_9FieldNodeEE13s_InheritanceE (VA 0x00671e9c)
@ File offset 0x9ec8.
.Lloc_009ec8:
    .fill 0x4, 1, 0x00

@ File offset 0x9ecc.
.Ldata_009ecc:
    .asciz "Node::DagNode::InstanceNode::FieldNode::Field3DObjectNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18IField3DObjectNodeENS3_9FieldNodeEE13s_InheritanceE (VA 0x00671ea0)
@ File offset 0x9f08.
.Lloc_009f08:
    .fill 0x4, 1, 0x00

@ File offset 0x9f0c.
.Lloc_009f0c:
    stm r0, {r1, r2}
    ldr r0, .Lloc_009ec8
    bl import_veneer_000858

@ File offset 0x9f18.
.Lloc_009f18:
    ldr r0, .Lloc_009ff0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009f7c
    ldr r0, .Lloc_009ff0
    bl import_veneer_000850
    cmp r0, #0
    addne r0, pc, #184  @ .Ldata_009ff4
    movne r2, r4
    beq .Lloc_009f7c

@ File offset 0x9f40.
.Lloc_009f40:
    ldr r1, .Lliteral_009da0
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_009f40
    ldr r1, .Lloc_009e24
    mov r0, sp
    bl import_veneer_000860
    ldr r0, .Lloc_00a034
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_009ff0
    bl import_veneer_000858

@ File offset 0x9f7c.
.Lloc_009f7c:
    ldr r0, .Lloc_00a038
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009fe8
    ldr r0, .Lloc_00a038
    bl import_veneer_000850
    cmp r0, #0
    ldrne r0, .Lloc_00a03c
    movne r2, r4
    beq .Lloc_009fe8

@ File offset 0x9fa4.
.Lloc_009fa4:
    ldr r1, .Lliteral_009da0
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_009fa4
    ldr r1, .Lloc_009f08
    mov r0, sp
    bl import_veneer_000860
    ldr r0, .Lloc_00a040
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00a038
    pop {r4, lr}
    b import_veneer_000858

@ File offset 0x9fe8.
.Lloc_009fe8:
    add sp, sp, #8
    pop {r4, pc}

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18FieldTransformNodeENS1_8instance13TransformNodeEE13s_InheritanceE (VA 0x00671e90)
@ File offset 0x9ff0.
.Lloc_009ff0:
    .fill 0x4, 1, 0x00

@ File offset 0x9ff4.
.Ldata_009ff4:
    .asciz "Node::DagNode::InstanceNode::TransformNode::FieldTransformNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18FieldTransformNodeENS1_8instance13TransformNodeEE13s_InheritanceE (VA 0x00671e94)
@ File offset 0xa034.
.Lloc_00a034:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field10TrialModel15FieldTrialModelENS3_18IField3DObjectNodeEE13s_InheritanceE (VA 0x00671e84)
@ File offset 0xa038.
.Lloc_00a038:
    .fill 0x4, 1, 0x00

@ File offset 0xa03c.
.Lloc_00a03c:
    .fill 0x4, 1, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field10TrialModel15FieldTrialModelENS3_18IField3DObjectNodeEE13s_InheritanceE (VA 0x00671e88)
@ File offset 0xa040.
.Lloc_00a040:
    .fill 0x4, 1, 0x00

@ File offset 0xa044.
.type sub_00a044, %function
sub_00a044:
#ifdef CRO_USE_CPP
    cpp_body finder_initialize_scenegraph_at_00a044, 0x2c0
    .set .Lloc_00a0a8, sub_00a044 + 0x64
    .set .Lloc_00a0d8, sub_00a044 + 0x94
    .set .Lloc_00a100, sub_00a044 + 0xbc
    .set .Lloc_00a154, sub_00a044 + 0x110
    .set .Lloc_00a184, sub_00a044 + 0x140
    .set .Lloc_00a1ac, sub_00a044 + 0x168
    .set .Lloc_00a200, sub_00a044 + 0x1bc
    .set .Lloc_00a230, sub_00a044 + 0x1ec
    .set .Lloc_00a260, sub_00a044 + 0x21c
    .set .Lliteral_00a268, sub_00a044 + 0x224
    .set .Lliteral_00a26c, sub_00a044 + 0x228
    .set .Lloc_00a270, sub_00a044 + 0x22c
    .set .Lloc_00a274, sub_00a044 + 0x230
    .set .Lloc_00a278, sub_00a044 + 0x234
    .set .Lloc_00a27c, sub_00a044 + 0x238
    .set .Ldata_00a280, sub_00a044 + 0x23c
    .set .Lloc_00a290, sub_00a044 + 0x24c
    .set .Lloc_00a294, sub_00a044 + 0x250
    .set .Lloc_00a298, sub_00a044 + 0x254
    .set .Lloc_00a29c, sub_00a044 + 0x258
    .set .Ldata_00a2a0, sub_00a044 + 0x25c
    .set .Lloc_00a2bc, sub_00a044 + 0x278
    .set .Lloc_00a2c0, sub_00a044 + 0x27c
    .set .Lloc_00a2c4, sub_00a044 + 0x280
    .set .Lloc_00a2c8, sub_00a044 + 0x284
    .set .Ldata_00a2cc, sub_00a044 + 0x288
    .set .Lloc_00a300, sub_00a044 + 0x2bc
#else
    ldr r0, .Lloc_00a270
    vldr s0, .Lliteral_00a268
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00a274
    ldr r4, .Lliteral_00a26c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a100
    ldr r0, .Lloc_00a274
    bl import_veneer_000850
    cmp r0, #0
    beq .Lloc_00a100
    ldr r0, .Lloc_00a278
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a0d8
    ldr r0, .Lloc_00a278
    bl import_veneer_000850
    cmp r0, #0
    beq .Lloc_00a0d8
    ldr r1, .Lloc_00a27c
    add r0, pc, #472  @ .Ldata_00a280
    str r4, [r1]

@ File offset 0xa0a8.
.Lloc_00a0a8:
    ldr r2, [r1]
    ldr r3, .Lliteral_00a26c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00a0a8
    ldr r0, .Lloc_00a278
    bl import_veneer_000858

@ File offset 0xa0d8.
.Lloc_00a0d8:
    ldr r0, .Lloc_00a27c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000860
    ldr r0, .Lloc_00a290
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00a274
    bl import_veneer_000858

@ File offset 0xa100.
.Lloc_00a100:
    ldr r0, .Lloc_00a294
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a1ac
    ldr r0, .Lloc_00a294
    bl import_veneer_000850
    cmp r0, #0
    nop {0}
    beq .Lloc_00a1ac
    ldr r0, .Lloc_00a298
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a184
    ldr r0, .Lloc_00a298
    bl import_veneer_000850
    cmp r0, #0
    nop {0}
    beq .Lloc_00a184
    ldr r1, .Lloc_00a29c
    add r0, pc, #332  @ .Ldata_00a2a0
    str r4, [r1]

@ File offset 0xa154.
.Lloc_00a154:
    ldr r2, [r1]
    ldr r3, .Lliteral_00a26c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00a154
    ldr r0, .Lloc_00a298
    bl import_veneer_000858

@ File offset 0xa184.
.Lloc_00a184:
    ldr r0, .Lloc_00a29c
    ldr r1, .Lloc_00a290
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000860
    ldr r0, .Lloc_00a2bc
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00a294
    bl import_veneer_000858

@ File offset 0xa1ac.
.Lloc_00a1ac:
    ldr r0, .Lloc_00a2c0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a260
    ldr r0, .Lloc_00a2c0
    bl import_veneer_000850
    cmp r0, #0
    nop {0}
    beq .Lloc_00a260
    ldr r0, .Lloc_00a2c4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a230
    ldr r0, .Lloc_00a2c4
    bl import_veneer_000850
    cmp r0, #0
    nop {0}
    beq .Lloc_00a230
    ldr r1, .Lloc_00a2c8
    add r0, pc, #204  @ .Ldata_00a2cc
    str r4, [r1]

@ File offset 0xa200.
.Lloc_00a200:
    ldr r2, [r1]
    ldr r3, .Lliteral_00a26c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00a200
    ldr r0, .Lloc_00a2c4
    bl import_veneer_000858

@ File offset 0xa230.
.Lloc_00a230:
    ldr r0, .Lloc_00a2c8
    ldr r1, .Lloc_00a2bc
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000860
    ldr r0, .Lloc_00a300
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00a2c0
    pop {r4, lr}
    b import_veneer_000858

@ File offset 0xa260.
.Lloc_00a260:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xa268.
.Lliteral_00a268:
    .word 0x3f32b8c3

@ File offset 0xa26c.
.Lliteral_00a26c:
    .word 0x01000193

@ File offset 0xa270.
.Lloc_00a270:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xa274.
.Lloc_00a274:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xa278.
.Lloc_00a278:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xa27c.
.Lloc_00a27c:
    .fill 0x4, 1, 0x00

@ File offset 0xa280.
.Ldata_00a280:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xa290.
.Lloc_00a290:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xa294.
.Lloc_00a294:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xa298.
.Lloc_00a298:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xa29c.
.Lloc_00a29c:
    .fill 0x4, 1, 0x00

@ File offset 0xa2a0.
.Ldata_00a2a0:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xa2bc.
.Lloc_00a2bc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xa2c0.
.Lloc_00a2c0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xa2c4.
.Lloc_00a2c4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xa2c8.
.Lloc_00a2c8:
    .fill 0x4, 1, 0x00

@ File offset 0xa2cc.
.Ldata_00a2cc:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xa300.
.Lloc_00a300:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xa304.
.type sub_00a304, %function
sub_00a304:
#ifdef CRO_USE_CPP
    cpp_body finder_initialize_scenegraph_at_00a304, 0x2c0
    .set .Lloc_00a368, sub_00a304 + 0x64
    .set .Lloc_00a398, sub_00a304 + 0x94
    .set .Lloc_00a3c0, sub_00a304 + 0xbc
    .set .Lloc_00a414, sub_00a304 + 0x110
    .set .Lloc_00a444, sub_00a304 + 0x140
    .set .Lloc_00a46c, sub_00a304 + 0x168
    .set .Lloc_00a4c0, sub_00a304 + 0x1bc
    .set .Lloc_00a4f0, sub_00a304 + 0x1ec
    .set .Lloc_00a520, sub_00a304 + 0x21c
    .set .Lliteral_00a528, sub_00a304 + 0x224
    .set .Lliteral_00a52c, sub_00a304 + 0x228
    .set .Lloc_00a530, sub_00a304 + 0x22c
    .set .Lloc_00a534, sub_00a304 + 0x230
    .set .Lloc_00a538, sub_00a304 + 0x234
    .set .Lloc_00a53c, sub_00a304 + 0x238
    .set .Ldata_00a540, sub_00a304 + 0x23c
    .set .Lloc_00a550, sub_00a304 + 0x24c
    .set .Lloc_00a554, sub_00a304 + 0x250
    .set .Lloc_00a558, sub_00a304 + 0x254
    .set .Lloc_00a55c, sub_00a304 + 0x258
    .set .Ldata_00a560, sub_00a304 + 0x25c
    .set .Lloc_00a57c, sub_00a304 + 0x278
    .set .Lloc_00a580, sub_00a304 + 0x27c
    .set .Lloc_00a584, sub_00a304 + 0x280
    .set .Lloc_00a588, sub_00a304 + 0x284
    .set .Ldata_00a58c, sub_00a304 + 0x288
    .set .Lloc_00a5c0, sub_00a304 + 0x2bc
#else
    ldr r0, .Lloc_00a530
    vldr s0, .Lliteral_00a528
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00a534
    ldr r4, .Lliteral_00a52c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a3c0
    ldr r0, .Lloc_00a534
    bl import_veneer_000850
    cmp r0, #0
    beq .Lloc_00a3c0
    ldr r0, .Lloc_00a538
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a398
    ldr r0, .Lloc_00a538
    bl import_veneer_000850
    cmp r0, #0
    beq .Lloc_00a398
    ldr r1, .Lloc_00a53c
    add r0, pc, #472  @ .Ldata_00a540
    str r4, [r1]

@ File offset 0xa368.
.Lloc_00a368:
    ldr r2, [r1]
    ldr r3, .Lliteral_00a52c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00a368
    ldr r0, .Lloc_00a538
    bl import_veneer_000858

@ File offset 0xa398.
.Lloc_00a398:
    ldr r0, .Lloc_00a53c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000860
    ldr r0, .Lloc_00a550
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00a534
    bl import_veneer_000858

@ File offset 0xa3c0.
.Lloc_00a3c0:
    ldr r0, .Lloc_00a554
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a46c
    ldr r0, .Lloc_00a554
    bl import_veneer_000850
    cmp r0, #0
    nop {0}
    beq .Lloc_00a46c
    ldr r0, .Lloc_00a558
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a444
    ldr r0, .Lloc_00a558
    bl import_veneer_000850
    cmp r0, #0
    nop {0}
    beq .Lloc_00a444
    ldr r1, .Lloc_00a55c
    add r0, pc, #332  @ .Ldata_00a560
    str r4, [r1]

@ File offset 0xa414.
.Lloc_00a414:
    ldr r2, [r1]
    ldr r3, .Lliteral_00a52c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00a414
    ldr r0, .Lloc_00a558
    bl import_veneer_000858

@ File offset 0xa444.
.Lloc_00a444:
    ldr r0, .Lloc_00a55c
    ldr r1, .Lloc_00a550
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000860
    ldr r0, .Lloc_00a57c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00a554
    bl import_veneer_000858

@ File offset 0xa46c.
.Lloc_00a46c:
    ldr r0, .Lloc_00a580
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a520
    ldr r0, .Lloc_00a580
    bl import_veneer_000850
    cmp r0, #0
    nop {0}
    beq .Lloc_00a520
    ldr r0, .Lloc_00a584
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a4f0
    ldr r0, .Lloc_00a584
    bl import_veneer_000850
    cmp r0, #0
    nop {0}
    beq .Lloc_00a4f0
    ldr r1, .Lloc_00a588
    add r0, pc, #204  @ .Ldata_00a58c
    str r4, [r1]

@ File offset 0xa4c0.
.Lloc_00a4c0:
    ldr r2, [r1]
    ldr r3, .Lliteral_00a52c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00a4c0
    ldr r0, .Lloc_00a584
    bl import_veneer_000858

@ File offset 0xa4f0.
.Lloc_00a4f0:
    ldr r0, .Lloc_00a588
    ldr r1, .Lloc_00a57c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000860
    ldr r0, .Lloc_00a5c0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00a580
    pop {r4, lr}
    b import_veneer_000858

@ File offset 0xa520.
.Lloc_00a520:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xa528.
.Lliteral_00a528:
    .word 0x3f32b8c3

@ File offset 0xa52c.
.Lliteral_00a52c:
    .word 0x01000193

@ File offset 0xa530.
.Lloc_00a530:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xa534.
.Lloc_00a534:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xa538.
.Lloc_00a538:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xa53c.
.Lloc_00a53c:
    .fill 0x4, 1, 0x00

@ File offset 0xa540.
.Ldata_00a540:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xa550.
.Lloc_00a550:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xa554.
.Lloc_00a554:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xa558.
.Lloc_00a558:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xa55c.
.Lloc_00a55c:
    .fill 0x4, 1, 0x00

@ File offset 0xa560.
.Ldata_00a560:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xa57c.
.Lloc_00a57c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xa580.
.Lloc_00a580:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xa584.
.Lloc_00a584:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xa588.
.Lloc_00a588:
    .fill 0x4, 1, 0x00

@ File offset 0xa58c.
.Ldata_00a58c:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xa5c0.
.Lloc_00a5c0:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xa5c4.
.type sub_00a5c4, %function
sub_00a5c4:
#ifdef CRO_USE_CPP
    cpp_body finder_initialize_scenegraph_at_00a5c4, 0x2c0
    .set .Lloc_00a628, sub_00a5c4 + 0x64
    .set .Lloc_00a658, sub_00a5c4 + 0x94
    .set .Lloc_00a680, sub_00a5c4 + 0xbc
    .set .Lloc_00a6d4, sub_00a5c4 + 0x110
    .set .Lloc_00a704, sub_00a5c4 + 0x140
    .set .Lloc_00a72c, sub_00a5c4 + 0x168
    .set .Lloc_00a780, sub_00a5c4 + 0x1bc
    .set .Lloc_00a7b0, sub_00a5c4 + 0x1ec
    .set .Lloc_00a7e0, sub_00a5c4 + 0x21c
    .set .Lliteral_00a7e8, sub_00a5c4 + 0x224
    .set .Lliteral_00a7ec, sub_00a5c4 + 0x228
    .set .Lloc_00a7f0, sub_00a5c4 + 0x22c
    .set .Lloc_00a7f4, sub_00a5c4 + 0x230
    .set .Lloc_00a7f8, sub_00a5c4 + 0x234
    .set .Lloc_00a7fc, sub_00a5c4 + 0x238
    .set .Ldata_00a800, sub_00a5c4 + 0x23c
    .set .Lloc_00a810, sub_00a5c4 + 0x24c
    .set .Lloc_00a814, sub_00a5c4 + 0x250
    .set .Lloc_00a818, sub_00a5c4 + 0x254
    .set .Lloc_00a81c, sub_00a5c4 + 0x258
    .set .Ldata_00a820, sub_00a5c4 + 0x25c
    .set .Lloc_00a83c, sub_00a5c4 + 0x278
    .set .Lloc_00a840, sub_00a5c4 + 0x27c
    .set .Lloc_00a844, sub_00a5c4 + 0x280
    .set .Lloc_00a848, sub_00a5c4 + 0x284
    .set .Ldata_00a84c, sub_00a5c4 + 0x288
    .set .Lloc_00a880, sub_00a5c4 + 0x2bc
#else
    ldr r0, .Lloc_00a7f0
    vldr s0, .Lliteral_00a7e8
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00a7f4
    ldr r4, .Lliteral_00a7ec
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a680
    ldr r0, .Lloc_00a7f4
    bl import_veneer_000850
    cmp r0, #0
    beq .Lloc_00a680
    ldr r0, .Lloc_00a7f8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a658
    ldr r0, .Lloc_00a7f8
    bl import_veneer_000850
    cmp r0, #0
    beq .Lloc_00a658
    ldr r1, .Lloc_00a7fc
    add r0, pc, #472  @ .Ldata_00a800
    str r4, [r1]

@ File offset 0xa628.
.Lloc_00a628:
    ldr r2, [r1]
    ldr r3, .Lliteral_00a7ec
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00a628
    ldr r0, .Lloc_00a7f8
    bl import_veneer_000858

@ File offset 0xa658.
.Lloc_00a658:
    ldr r0, .Lloc_00a7fc
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000860
    ldr r0, .Lloc_00a810
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00a7f4
    bl import_veneer_000858

@ File offset 0xa680.
.Lloc_00a680:
    ldr r0, .Lloc_00a814
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a72c
    ldr r0, .Lloc_00a814
    bl import_veneer_000850
    cmp r0, #0
    nop {0}
    beq .Lloc_00a72c
    ldr r0, .Lloc_00a818
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a704
    ldr r0, .Lloc_00a818
    bl import_veneer_000850
    cmp r0, #0
    nop {0}
    beq .Lloc_00a704
    ldr r1, .Lloc_00a81c
    add r0, pc, #332  @ .Ldata_00a820
    str r4, [r1]

@ File offset 0xa6d4.
.Lloc_00a6d4:
    ldr r2, [r1]
    ldr r3, .Lliteral_00a7ec
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00a6d4
    ldr r0, .Lloc_00a818
    bl import_veneer_000858

@ File offset 0xa704.
.Lloc_00a704:
    ldr r0, .Lloc_00a81c
    ldr r1, .Lloc_00a810
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000860
    ldr r0, .Lloc_00a83c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00a814
    bl import_veneer_000858

@ File offset 0xa72c.
.Lloc_00a72c:
    ldr r0, .Lloc_00a840
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a7e0
    ldr r0, .Lloc_00a840
    bl import_veneer_000850
    cmp r0, #0
    nop {0}
    beq .Lloc_00a7e0
    ldr r0, .Lloc_00a844
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a7b0
    ldr r0, .Lloc_00a844
    bl import_veneer_000850
    cmp r0, #0
    nop {0}
    beq .Lloc_00a7b0
    ldr r1, .Lloc_00a848
    add r0, pc, #204  @ .Ldata_00a84c
    str r4, [r1]

@ File offset 0xa780.
.Lloc_00a780:
    ldr r2, [r1]
    ldr r3, .Lliteral_00a7ec
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00a780
    ldr r0, .Lloc_00a844
    bl import_veneer_000858

@ File offset 0xa7b0.
.Lloc_00a7b0:
    ldr r0, .Lloc_00a848
    ldr r1, .Lloc_00a83c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000860
    ldr r0, .Lloc_00a880
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00a840
    pop {r4, lr}
    b import_veneer_000858

@ File offset 0xa7e0.
.Lloc_00a7e0:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xa7e8.
.Lliteral_00a7e8:
    .word 0x3f32b8c3

@ File offset 0xa7ec.
.Lliteral_00a7ec:
    .word 0x01000193

@ File offset 0xa7f0.
.Lloc_00a7f0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xa7f4.
.Lloc_00a7f4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xa7f8.
.Lloc_00a7f8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xa7fc.
.Lloc_00a7fc:
    .fill 0x4, 1, 0x00

@ File offset 0xa800.
.Ldata_00a800:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xa810.
.Lloc_00a810:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xa814.
.Lloc_00a814:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xa818.
.Lloc_00a818:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xa81c.
.Lloc_00a81c:
    .fill 0x4, 1, 0x00

@ File offset 0xa820.
.Ldata_00a820:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xa83c.
.Lloc_00a83c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xa840.
.Lloc_00a840:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xa844.
.Lloc_00a844:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xa848.
.Lloc_00a848:
    .fill 0x4, 1, 0x00

@ File offset 0xa84c.
.Ldata_00a84c:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xa880.
.Lloc_00a880:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xa884.
.type sub_00a884, %function
sub_00a884:
#ifdef CRO_USE_CPP
    cpp_body finder_initialize_scenegraph_at_00a884, 0x2c0
    .set .Lloc_00a8e8, sub_00a884 + 0x64
    .set .Lloc_00a918, sub_00a884 + 0x94
    .set .Lloc_00a940, sub_00a884 + 0xbc
    .set .Lloc_00a994, sub_00a884 + 0x110
    .set .Lloc_00a9c4, sub_00a884 + 0x140
    .set .Lloc_00a9ec, sub_00a884 + 0x168
    .set .Lloc_00aa40, sub_00a884 + 0x1bc
    .set .Lloc_00aa70, sub_00a884 + 0x1ec
    .set .Lloc_00aaa0, sub_00a884 + 0x21c
    .set .Lliteral_00aaa8, sub_00a884 + 0x224
    .set .Lliteral_00aaac, sub_00a884 + 0x228
    .set .Lloc_00aab0, sub_00a884 + 0x22c
    .set .Lloc_00aab4, sub_00a884 + 0x230
    .set .Lloc_00aab8, sub_00a884 + 0x234
    .set .Lloc_00aabc, sub_00a884 + 0x238
    .set .Ldata_00aac0, sub_00a884 + 0x23c
    .set .Lloc_00aad0, sub_00a884 + 0x24c
    .set .Lloc_00aad4, sub_00a884 + 0x250
    .set .Lloc_00aad8, sub_00a884 + 0x254
    .set .Lloc_00aadc, sub_00a884 + 0x258
    .set .Ldata_00aae0, sub_00a884 + 0x25c
    .set .Lloc_00aafc, sub_00a884 + 0x278
    .set .Lloc_00ab00, sub_00a884 + 0x27c
    .set .Lloc_00ab04, sub_00a884 + 0x280
    .set .Lloc_00ab08, sub_00a884 + 0x284
    .set .Ldata_00ab0c, sub_00a884 + 0x288
    .set .Lloc_00ab40, sub_00a884 + 0x2bc
#else
    ldr r0, .Lloc_00aab0
    vldr s0, .Lliteral_00aaa8
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00aab4
    ldr r4, .Lliteral_00aaac
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a940
    ldr r0, .Lloc_00aab4
    bl import_veneer_000850
    cmp r0, #0
    beq .Lloc_00a940
    ldr r0, .Lloc_00aab8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a918
    ldr r0, .Lloc_00aab8
    bl import_veneer_000850
    cmp r0, #0
    beq .Lloc_00a918
    ldr r1, .Lloc_00aabc
    add r0, pc, #472  @ .Ldata_00aac0
    str r4, [r1]

@ File offset 0xa8e8.
.Lloc_00a8e8:
    ldr r2, [r1]
    ldr r3, .Lliteral_00aaac
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00a8e8
    ldr r0, .Lloc_00aab8
    bl import_veneer_000858

@ File offset 0xa918.
.Lloc_00a918:
    ldr r0, .Lloc_00aabc
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000860
    ldr r0, .Lloc_00aad0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00aab4
    bl import_veneer_000858

@ File offset 0xa940.
.Lloc_00a940:
    ldr r0, .Lloc_00aad4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a9ec
    ldr r0, .Lloc_00aad4
    bl import_veneer_000850
    cmp r0, #0
    nop {0}
    beq .Lloc_00a9ec
    ldr r0, .Lloc_00aad8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a9c4
    ldr r0, .Lloc_00aad8
    bl import_veneer_000850
    cmp r0, #0
    nop {0}
    beq .Lloc_00a9c4
    ldr r1, .Lloc_00aadc
    add r0, pc, #332  @ .Ldata_00aae0
    str r4, [r1]

@ File offset 0xa994.
.Lloc_00a994:
    ldr r2, [r1]
    ldr r3, .Lliteral_00aaac
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00a994
    ldr r0, .Lloc_00aad8
    bl import_veneer_000858

@ File offset 0xa9c4.
.Lloc_00a9c4:
    ldr r0, .Lloc_00aadc
    ldr r1, .Lloc_00aad0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000860
    ldr r0, .Lloc_00aafc
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00aad4
    bl import_veneer_000858

@ File offset 0xa9ec.
.Lloc_00a9ec:
    ldr r0, .Lloc_00ab00
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00aaa0
    ldr r0, .Lloc_00ab00
    bl import_veneer_000850
    cmp r0, #0
    nop {0}
    beq .Lloc_00aaa0
    ldr r0, .Lloc_00ab04
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00aa70
    ldr r0, .Lloc_00ab04
    bl import_veneer_000850
    cmp r0, #0
    nop {0}
    beq .Lloc_00aa70
    ldr r1, .Lloc_00ab08
    add r0, pc, #204  @ .Ldata_00ab0c
    str r4, [r1]

@ File offset 0xaa40.
.Lloc_00aa40:
    ldr r2, [r1]
    ldr r3, .Lliteral_00aaac
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00aa40
    ldr r0, .Lloc_00ab04
    bl import_veneer_000858

@ File offset 0xaa70.
.Lloc_00aa70:
    ldr r0, .Lloc_00ab08
    ldr r1, .Lloc_00aafc
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000860
    ldr r0, .Lloc_00ab40
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00ab00
    pop {r4, lr}
    b import_veneer_000858

@ File offset 0xaaa0.
.Lloc_00aaa0:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xaaa8.
.Lliteral_00aaa8:
    .word 0x3f32b8c3

@ File offset 0xaaac.
.Lliteral_00aaac:
    .word 0x01000193

@ File offset 0xaab0.
.Lloc_00aab0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xaab4.
.Lloc_00aab4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xaab8.
.Lloc_00aab8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xaabc.
.Lloc_00aabc:
    .fill 0x4, 1, 0x00

@ File offset 0xaac0.
.Ldata_00aac0:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xaad0.
.Lloc_00aad0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xaad4.
.Lloc_00aad4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xaad8.
.Lloc_00aad8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xaadc.
.Lloc_00aadc:
    .fill 0x4, 1, 0x00

@ File offset 0xaae0.
.Ldata_00aae0:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xaafc.
.Lloc_00aafc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xab00.
.Lloc_00ab00:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xab04.
.Lloc_00ab04:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xab08.
.Lloc_00ab08:
    .fill 0x4, 1, 0x00

@ File offset 0xab0c.
.Ldata_00ab0c:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xab40.
.Lloc_00ab40:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xab44.
.type sub_00ab44, %function
sub_00ab44:
#ifdef CRO_USE_CPP
    cpp_body finder_initialize_scenegraph_at_00ab44, 0x2c0
    .set .Lloc_00aba8, sub_00ab44 + 0x64
    .set .Lloc_00abd8, sub_00ab44 + 0x94
    .set .Lloc_00ac00, sub_00ab44 + 0xbc
    .set .Lloc_00ac54, sub_00ab44 + 0x110
    .set .Lloc_00ac84, sub_00ab44 + 0x140
    .set .Lloc_00acac, sub_00ab44 + 0x168
    .set .Lloc_00ad00, sub_00ab44 + 0x1bc
    .set .Lloc_00ad30, sub_00ab44 + 0x1ec
    .set .Lloc_00ad60, sub_00ab44 + 0x21c
    .set .Lliteral_00ad68, sub_00ab44 + 0x224
    .set .Lliteral_00ad6c, sub_00ab44 + 0x228
    .set .Lloc_00ad70, sub_00ab44 + 0x22c
    .set .Lloc_00ad74, sub_00ab44 + 0x230
    .set .Lloc_00ad78, sub_00ab44 + 0x234
    .set .Lloc_00ad7c, sub_00ab44 + 0x238
    .set .Ldata_00ad80, sub_00ab44 + 0x23c
    .set .Lloc_00ad90, sub_00ab44 + 0x24c
    .set .Lloc_00ad94, sub_00ab44 + 0x250
    .set .Lloc_00ad98, sub_00ab44 + 0x254
    .set .Lloc_00ad9c, sub_00ab44 + 0x258
    .set .Ldata_00ada0, sub_00ab44 + 0x25c
    .set .Lloc_00adbc, sub_00ab44 + 0x278
    .set .Lloc_00adc0, sub_00ab44 + 0x27c
    .set .Lloc_00adc4, sub_00ab44 + 0x280
    .set .Lloc_00adc8, sub_00ab44 + 0x284
    .set .Ldata_00adcc, sub_00ab44 + 0x288
    .set .Lloc_00ae00, sub_00ab44 + 0x2bc
#else
    ldr r0, .Lloc_00ad70
    vldr s0, .Lliteral_00ad68
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00ad74
    ldr r4, .Lliteral_00ad6c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00ac00
    ldr r0, .Lloc_00ad74
    bl import_veneer_000850
    cmp r0, #0
    beq .Lloc_00ac00
    ldr r0, .Lloc_00ad78
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00abd8
    ldr r0, .Lloc_00ad78
    bl import_veneer_000850
    cmp r0, #0
    beq .Lloc_00abd8
    ldr r1, .Lloc_00ad7c
    add r0, pc, #472  @ .Ldata_00ad80
    str r4, [r1]

@ File offset 0xaba8.
.Lloc_00aba8:
    ldr r2, [r1]
    ldr r3, .Lliteral_00ad6c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00aba8
    ldr r0, .Lloc_00ad78
    bl import_veneer_000858

@ File offset 0xabd8.
.Lloc_00abd8:
    ldr r0, .Lloc_00ad7c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000860
    ldr r0, .Lloc_00ad90
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00ad74
    bl import_veneer_000858

@ File offset 0xac00.
.Lloc_00ac00:
    ldr r0, .Lloc_00ad94
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00acac
    ldr r0, .Lloc_00ad94
    bl import_veneer_000850
    cmp r0, #0
    nop {0}
    beq .Lloc_00acac
    ldr r0, .Lloc_00ad98
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00ac84
    ldr r0, .Lloc_00ad98
    bl import_veneer_000850
    cmp r0, #0
    nop {0}
    beq .Lloc_00ac84
    ldr r1, .Lloc_00ad9c
    add r0, pc, #332  @ .Ldata_00ada0
    str r4, [r1]

@ File offset 0xac54.
.Lloc_00ac54:
    ldr r2, [r1]
    ldr r3, .Lliteral_00ad6c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00ac54
    ldr r0, .Lloc_00ad98
    bl import_veneer_000858

@ File offset 0xac84.
.Lloc_00ac84:
    ldr r0, .Lloc_00ad9c
    ldr r1, .Lloc_00ad90
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000860
    ldr r0, .Lloc_00adbc
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00ad94
    bl import_veneer_000858

@ File offset 0xacac.
.Lloc_00acac:
    ldr r0, .Lloc_00adc0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00ad60
    ldr r0, .Lloc_00adc0
    bl import_veneer_000850
    cmp r0, #0
    nop {0}
    beq .Lloc_00ad60
    ldr r0, .Lloc_00adc4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00ad30
    ldr r0, .Lloc_00adc4
    bl import_veneer_000850
    cmp r0, #0
    nop {0}
    beq .Lloc_00ad30
    ldr r1, .Lloc_00adc8
    add r0, pc, #204  @ .Ldata_00adcc
    str r4, [r1]

@ File offset 0xad00.
.Lloc_00ad00:
    ldr r2, [r1]
    ldr r3, .Lliteral_00ad6c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00ad00
    ldr r0, .Lloc_00adc4
    bl import_veneer_000858

@ File offset 0xad30.
.Lloc_00ad30:
    ldr r0, .Lloc_00adc8
    ldr r1, .Lloc_00adbc
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000860
    ldr r0, .Lloc_00ae00
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00adc0
    pop {r4, lr}
    b import_veneer_000858

@ File offset 0xad60.
.Lloc_00ad60:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xad68.
.Lliteral_00ad68:
    .word 0x3f32b8c3

@ File offset 0xad6c.
.Lliteral_00ad6c:
    .word 0x01000193

@ File offset 0xad70.
.Lloc_00ad70:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xad74.
.Lloc_00ad74:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xad78.
.Lloc_00ad78:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xad7c.
.Lloc_00ad7c:
    .fill 0x4, 1, 0x00

@ File offset 0xad80.
.Ldata_00ad80:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xad90.
.Lloc_00ad90:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xad94.
.Lloc_00ad94:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xad98.
.Lloc_00ad98:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xad9c.
.Lloc_00ad9c:
    .fill 0x4, 1, 0x00

@ File offset 0xada0.
.Ldata_00ada0:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xadbc.
.Lloc_00adbc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xadc0.
.Lloc_00adc0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xadc4.
.Lloc_00adc4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xadc8.
.Lloc_00adc8:
    .fill 0x4, 1, 0x00

@ File offset 0xadcc.
.Ldata_00adcc:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xae00.
.Lloc_00ae00:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xae04.
#include "control_object.inc"
    .fill 0x4, 1, 0x00

@ File offset 0xaeb4.
.Lloc_00aeb4:
    .fill 0x4, 1, 0x00

@ File offset 0xaeb8.
.Lloc_00aeb8:
    .fill 0x4, 1, 0x00

@ File offset 0xaebc.
.Lloc_00aebc:
    .fill 0x4, 1, 0x00

@ File offset 0xaec0.
.Lloc_00aec0:
    .fill 0x4, 1, 0x00

@ File offset 0xaec4.
.Lloc_00aec4:
    .fill 0x4, 1, 0x00

@ File offset 0xaec8.
.Lloc_00aec8:
    .fill 0x4, 1, 0x00

@ File offset 0xaecc.
.Lloc_00aecc:
    .fill 0x4, 1, 0x00

@ File offset 0xaed0.
.Lloc_00aed0:
    .fill 0x4, 1, 0x00

@ File offset 0xaed4.
text_end:
    .fill 0x12c, 1, 0x00

@ File offset 0xb000.
rodata_start:
    .word 0x43480000, 0xffffffff, 0xffffffff, 0x65646f4e
    .word 0x61443a3a, 0x646f4e67, 0x493a3a65, 0x6174736e
    .word 0x4e65636e, 0x3a65646f, 0x6569463a, 0x6f4e646c
    .word 0x3a3a6564, 0x6c656946, 0x4f443364, 0x63656a62
    .word 0x646f4e74, 0x463a3a65, 0x646c6569, 0x61697254
    .word 0x646f4d6c, 0xff006c65, 0x00000073, 0x0000004a
    .word 0x0000011b, 0x00000000, 0x00000000, 0x00000000
    .word 0x00000040, 0x00000200, 0x0000001a, 0x0000001b
    .word 0x0000001b, 0x0000001b, 0x0000001c, 0x00000012
    .word 0x00000011, 0x00000000, 0x00000006, 0xffffffff
    .fill 0x8, 1, 0x00
    .word 0x00000001, 0x00000000, 0x0000005b, 0x00000032
    .fill 0x4, 1, 0x00
    .word 0x00010101, 0x00000000, 0x00000001, 0x00000002
    .word 0x00000003, 0x00000004, 0x00000000, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x00000005, 0x00000006, 0x00000007, 0x0000000a
    .word 0x00000009, 0x00000008, 0x00000001, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x0000001f, 0x00000020, 0x00000021, 0x00000024
    .word 0x00000022, 0x00000000, 0x00000002, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x00000013, 0x00000014, 0x00000015, 0x00000018
    .word 0x00000017, 0x00000016, 0x00000003, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x0000000b, 0x0000000c, 0x0000000d, 0x00000010
    .word 0x0000000f, 0x0000000e, 0x00000004, 0x00000000
    .fill 0x1c, 1, 0x00
    .word 0x00000005, 0x00000000, 0x00000000, 0x00000019
    .word 0x0000001a, 0x0000001b, 0x0000001e, 0x0000001d
    .word 0x0000001c, 0x00000083, 0x00000001, 0x0000008c
    .word 0x00000069, 0x00000088, 0x00000055, 0x00000086
    .word 0x0000000d, 0x00000087, 0x0000004f, 0x00000089
    .word 0x00000060, 0x00000000, 0x00000001, 0xffffffff
    .fill 0x4, 1, 0x00
    .word 0x00000005, 0x00000001, 0x00000000, 0x00010001
    .fill 0x4, 1, 0x00
    .word 0x00000003, 0x00000001, 0x00000000, 0x00010101
    .word 0x0000000d, 0x0000000d, 0x0000000b, 0x00000009
    .word 0x00000009, 0x0000009f, 0x0000009b, 0x00000099
    .word 0x00000097, 0x00000095, 0x0000009d, 0x00000000
    .word 0x00000001, 0xffffffff, 0x00000000, 0x00000061
    .word 0x00000017, 0x00000000, 0x00010001, 0x00000001
    .word 0x00000002, 0x00000003, 0x0000000f, 0x00000010
    .word 0x00000011, 0x00000012, 0x00000013, 0x00000014
    .word 0x00000015, 0x00000016

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00000002, 0x00000000
    .word 0x00001802

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000004

@ Import _ZTIN3app2ui6UIViewE (VA 0x005f68a8)
    .fill 0x4, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00008002, 0x00000000
    .word 0x00008402, 0x00000000, 0x00008802

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN3app2ui6UIViewE (VA 0x005f68a8)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN3app2ui6UIViewE (VA 0x005f68a8)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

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

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00
    .word 0x7041334e, 0x69463670, 0x7265646e, 0x69463031
    .word 0x7265646e, 0x636f7250, 0x334e0045, 0x36707041
    .word 0x646e6946, 0x31317265, 0x646e6946, 0x72467265
    .word 0x45656d61, 0x41334e00, 0x46367070, 0x65646e69
    .word 0x46353172, 0x65646e69, 0x776f4c72, 0x72447265
    .word 0x00457761, 0x7041334e, 0x69463670, 0x7265646e
    .word 0x69463531, 0x7265646e, 0x6f746f52, 0x6461466d
    .word 0x4e004565, 0x70704133, 0x6e694636, 0x31726564
    .word 0x6e694635, 0x55726564, 0x72657070, 0x77617244
    .word 0x334e0045, 0x36707041, 0x646e6946, 0x38317265
    .word 0x646e6946, 0x72447265, 0x694c7761, 0x6e657473
    .word 0x00457265, 0x7041334e, 0x69463670, 0x7265646e
    .word 0x69463931, 0x7265646e, 0x666e6f43, 0x576d7269
    .word 0x6f646e69, 0x4e004577, 0x70704133, 0x6e694636
    .word 0x32726564, 0x6e694635, 0x6f437265, 0x7269666e
    .word 0x6e69576d, 0x4c776f64, 0x65747369, 0x0045726e
    .word 0x7061334e, 0x69753270, 0x49553531, 0x75706e49
    .word 0x73694c74, 0x656e6574, 0x4e004572, 0x70706133
    .word 0x6f6f7434, 0x4d38316c, 0x57756e65, 0x6f646e69
    .word 0x73694c77, 0x656e6574, 0x4e004572, 0x70706133
    .word 0x6f6f7434, 0x4932326c, 0x576f666e, 0x6f646e69
    .word 0x73614277, 0x73694c65, 0x656e6574, 0x4e004572
    .word 0x70706133, 0x6f6f7434, 0x4937326c, 0x576f666e
    .word 0x6f646e69, 0x65685377, 0x79547465, 0x694c6570
    .word 0x6e657473, 0x00457265, 0x6667344e, 0x7034326c
    .word 0x31636f72, 0x73614231, 0x6f725065, 0x73736563
    .word 0x354e0045, 0x6c656946, 0x75533964, 0x72635362
    .word 0x316e6565, 0x65694638, 0x7553646c, 0x72635362
    .word 0x506e6565, 0x45636f72, 0x61364e00, 0x696c7070
    .word 0x72663562, 0x39656d61, 0x6c6c6543, 0x65707553
    .word 0x4e004572, 0x6d614737, 0x73795365, 0x65443031
    .word 0x65636976, 0x65746144, 0x374e0045, 0x656d6147
    .word 0x39737953, 0x6a694e49, 0x74614469, 0xff004565
    .fill 0x80, 1, 0x00
    .word 0xffffffe8, 0x00000000, 0x00000000, 0x00000000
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
    .fill 0x18, 1, 0x00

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
    .fill 0x20, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0x4, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0xc, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0x2c, 1, 0x00
    .word 0xffffffff, 0xffffffff, 0xffffffff, 0x00000000
    .fill 0x7fc, 1, 0x00

@ File offset 0xc000.
code_range_end:
module_name:
    .asciz "Finder"

@ File offset 0xc007.
module_name_end:
    .byte 0x00

@ File offset 0xc008.
segments:
    .word 0x000180, 0xad54, 0  @ segment 0
    .word 0x00b000, 0x800, 1  @ segment 1
    .word 0x0119a4, 0xb4, 2  @ segment 2
    .word 0x000000, 0x0, 0  @ segment 3
    .word 0x000000, 0x0, 0  @ segment 4

@ File offset 0xc044.
segments_end:
named_exports:
    .word 0x00c05c, ((nnroControlObject_ - text_start) << 4)  @ nnroControlObject_

@ File offset 0xc04c.
named_exports_end:
export_tree:
    .word 0x0001ffff, 0x00000000, 0x80000000, 0x00008001

@ File offset 0xc05c.
export_strings:
export_tree_end:
    .asciz "nnroControlObject_"

@ File offset 0xc06f.
export_strings_end:
    .byte 0x00

@ File offset 0xc070.
import_modules:
    .word 0x00db90, 0x00da20, 0, 0x00da20, 46  @ FieldRo

@ File offset 0xc084.
import_modules_end:
import_patches:
    cro_patch ((.Lloc_000224 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00021c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000854 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00085c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00007b81, 2, 0, 0, 0, 0x0
    cro_patch 0x00007bc1, 2, 0, 0, 0, 0x0
    cro_patch 0x00007c81, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00026c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00a038 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_009ff0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_009ec8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_009e98 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0093a8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009668 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009928 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009da8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a274 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a534 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a7f4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00aab4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ad74 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_009dc8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_009dec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0093c8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009688 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009948 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009e28 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a294 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a554 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a814 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00aad4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ad94 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0093f4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0096b4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009974 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009e54 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a2c0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a580 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a840 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ab00 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00adc0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0093ac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00966c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00992c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009dac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a278 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a538 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a7f8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00aab8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ad78 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_009df0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0093cc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00968c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00994c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009e2c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a298 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a558 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a818 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00aad8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ad98 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0093f8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0096b8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009978 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009e58 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a2c4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a584 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a844 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ab04 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00adc4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000584 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00062c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000404 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00006501, 2, 0, 0, 0, 0x0
    cro_patch 0x00007081, 2, 0, 0, 0, 0x0
    cro_patch 0x00007641, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00038c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00006341, 2, 0, 0, 0, 0x0
    cro_patch 0x00006ec1, 2, 0, 0, 0, 0x0
    cro_patch 0x00007481, 2, 1, 0, 0, 0x0
    cro_patch 0x00006381, 2, 0, 0, 0, 0x0
    cro_patch 0x00006f01, 2, 0, 0, 0, 0x0
    cro_patch 0x000074c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00006441, 2, 0, 0, 0, 0x0
    cro_patch 0x00006fc1, 2, 0, 0, 0, 0x0
    cro_patch 0x00007581, 2, 1, 0, 0, 0x0
    cro_patch 0x00006401, 2, 0, 0, 0, 0x0
    cro_patch 0x00006f81, 2, 0, 0, 0, 0x0
    cro_patch 0x00007541, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000364 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00006701, 2, 0, 0, 0, 0x0
    cro_patch 0x00007281, 2, 0, 0, 0, 0x0
    cro_patch 0x00007841, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00006801, 2, 0, 0, 0, 0x0
    cro_patch 0x00007381, 2, 0, 0, 0, 0x0
    cro_patch 0x00007941, 2, 1, 0, 0, 0x0
    cro_patch 0x00006841, 2, 0, 0, 0, 0x0
    cro_patch 0x000073c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00007981, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00031c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00040c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000434 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000384 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000334 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000424 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00042c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00029c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00028c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000294 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000284 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000274 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00049c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000474 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000634 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000354 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000344 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00035c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000324 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00034c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00033c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002394 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00041c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00037c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00039c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000464 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00044c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00045c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000304 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000234 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000214 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00020c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000254 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00025c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000494 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00046c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00047c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000194 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00019c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000624 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00048c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000484 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000864 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00a040 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00a034 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_009f08 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_009ec4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0093c4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009684 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009944 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009dc4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a290 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a550 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a810 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00aad0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ad90 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_009de8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_009e24 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0093f0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0096b0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009970 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009e50 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a2bc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a57c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a83c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00aafc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00adbc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_009434 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0096f4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0099b4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009e94 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a300 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a5c0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a880 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ab40 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ae00 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00082c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00072c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000824 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00076c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000774 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00077c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_006dfc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0076d0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000454 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000444 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00030c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000264 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00078c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000204 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00027c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00051c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000514 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000554 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00067c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000654 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000834 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00065c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000694 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00063c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00080c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000674 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00081c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000594 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00057c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000644 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000804 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00058c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00069c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000814 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000664 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00079c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000794 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00066c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00064c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000784 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000564 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000314 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00032c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00036c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000504 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00024c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00023c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00075c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00050c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00043c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00074c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000744 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00073c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000754 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000704 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000714 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00070c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000394 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00006541, 2, 0, 0, 0, 0x0
    cro_patch 0x000070c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00007681, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00018c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00061c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00006781, 2, 0, 0, 0, 0x0
    cro_patch 0x00007301, 2, 0, 0, 0, 0x0
    cro_patch 0x000078c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00006741, 2, 0, 0, 0, 0x0
    cro_patch 0x000072c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00007881, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000414 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000844 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000244 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00083c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00071c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000734 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000724 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000764 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000374 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000614 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00060c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000604 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00084c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000534 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00053c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000524 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00052c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000544 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00054c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00055c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000574 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00056c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00022c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00059c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00002c41, 2, 0, 0, 0, 0x0
    cro_patch 0x00002ec1, 2, 0, 0, 0, 0x0
    cro_patch 0x00002f81, 2, 1, 0, 0, 0x0
    cro_patch 0x00002fc1, 2, 0, 0, 0, 0x8
    cro_patch 0x00003101, 2, 0, 0, 0, 0x8
    cro_patch 0x00003181, 2, 0, 0, 0, 0x8
    cro_patch 0x00003201, 2, 0, 0, 0, 0x8
    cro_patch 0x00003281, 2, 0, 0, 0, 0x8
    cro_patch 0x000033c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00003501, 2, 0, 0, 0, 0x8
    cro_patch 0x00003641, 2, 1, 0, 0, 0x8
    cro_patch 0x00002881, 2, 0, 0, 0, 0x8
    cro_patch 0x00002e41, 2, 0, 0, 0, 0x8
    cro_patch 0x00002f01, 2, 0, 0, 0, 0x8
    cro_patch 0x00003041, 2, 0, 0, 0, 0x8
    cro_patch 0x00003301, 2, 0, 0, 0, 0x8
    cro_patch 0x00003441, 2, 0, 0, 0, 0x8
    cro_patch 0x00003581, 2, 1, 0, 0, 0x8
    cro_patch 0x00002941, 2, 0, 0, 0, 0x8
    cro_patch 0x00002b41, 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_0093b0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009670 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009930 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009db0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a27c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a53c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a7fc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00aabc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ad7c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_009df4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0093d0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009690 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009950 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009e30 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a29c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a55c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a81c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00aadc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ad9c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0093fc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0096bc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00997c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009e5c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a2c8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a588 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a848 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ab08 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00adc8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000684 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00068c - text_start) << 4), 2, 1, 0, 0, 0x0

@ File offset 0xd350.
import_patches_end:
named_imports:
    .word 0x00db98, 0x00c084  @ __aeabi_memcpy4 (VA 0x00108b84 ARM)
    .word 0x00dba8, 0x00c090  @ __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
    .word 0x00dbc9, 0x00c09c  @ __cxa_guard_acquire (VA 0x00302988 Thumb)
    .word 0x00dbdd, 0x00c0a8  @ __cxa_guard_release (VA 0x00103e60 Thumb)
    .word 0x00dbf1, 0x00c0b4  @ __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .word 0x00dc04, 0x00c0d8  @ __hardfp_atan2f (VA 0x004b58d4 ARM)
    .word 0x00dc14, 0x00c0e4  @ __hardfp_cosf (VA 0x004b5d90 ARM)
    .word 0x00dc22, 0x00c0f0  @ __hardfp_sinf (VA 0x004b6dfc ARM)
    .word 0x00dc30, 0x00c0fc  @ _ZdaPv (VA 0x00357cd8 ARM)
    .word 0x00dc37, 0x00c108  @ _ZdlPv (VA 0x0030181c ARM)
    .word 0x00dc3e, 0x00c114  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field10TrialModel15FieldTrialModelENS3_18IField3DObjectNodeEE13s_InheritanceE (VA 0x00671e84)
    .word 0x00dcc7, 0x00c120  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18FieldTransformNodeENS1_8instance13TransformNodeEE13s_InheritanceE (VA 0x00671e90)
    .word 0x00dd4b, 0x00c12c  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18IField3DObjectNodeENS3_9FieldNodeEE13s_InheritanceE (VA 0x00671e9c)
    .word 0x00ddc1, 0x00c138  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field9FieldNodeENS1_8instance12InstanceNodeEE13s_InheritanceE (VA 0x00671ea8)
    .word 0x00de3a, 0x00c144  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
    .word 0x00de9c, 0x00c1b0  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance12InstanceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671efc)
    .word 0x00df10, 0x00c1bc  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance13TransformNodeENS3_12InstanceNodeEE13s_InheritanceE (VA 0x00671f14)
    .word 0x00df8b, 0x00c1c8  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
    .word 0x00dfff, 0x00c234  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
    .word 0x00e082, 0x00c2a0  @ _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
    .word 0x00e0c8, 0x00c30c  @ _ZGVZN4gfl215renderingengine10scenegraph8instance13TransformNode11GetTypeHashEvE4hash (VA 0x00672130)
    .word 0x00e11e, 0x00c318  @ _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
    .word 0x00e173, 0x00c384  @ _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
    .word 0x00e1d1, 0x00c3f0  @ _ZN2nn4math5ARMv612MTX34MultAsmEPNS0_5MTX34EPKS2_S5_ (VA 0x00108f54 ARM)
    .word 0x00e206, 0x00c3fc  @ _ZN2nn4math5ARMv612MTX44MultAsmEPNS0_5MTX44EPKS2_S5_ (VA 0x001091cc ARM)
    .word 0x00e23b, 0x00c408  @ _ZN3app2ui11UIResponder15SetInputEnabledEb (VA 0x002e6b00 ARM)
    .word 0x00e266, 0x00c414  @ _ZN3app2ui11UIResponder16GetButtonManagerEv (VA 0x002e6b20 ARM)
    .word 0x00e292, 0x00c420  @ _ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE (VA 0x002e6b98 ARM)
    .word 0x00e2d4, 0x00c42c  @ _ZN3app2ui11UIResponder17OnSetInputEnabledEb (VA 0x002e6ba0 ARM)
    .word 0x00e301, 0x00c450  @ _ZN3app2ui11UIResponder19CreateButtonManagerEPNS_4util4HeapEPN4gfl23lyt5LytWkEPKNS0_12ButtonInfoExEj (VA 0x002e6c68 ARM)
    .word 0x00e366, 0x00c45c  @ _ZN3app2ui11UIResponder21SetStickEmulationModeEb (VA 0x002e6ed0 ARM)
    .word 0x00e397, 0x00c468  @ _ZN3app2ui11UIResponder28CallbackFuncOnButtonSelectedEj (VA 0x002e6f24 ARM)
    .word 0x00e3cf, 0x00c48c  @ _ZN3app2ui11UIResponder31CallbackFuncOnButtonLongPressedEj (VA 0x002e6f5c ARM)
    .word 0x00e40a, 0x00c4b0  @ _ZN3app2ui11UIResponder32CallBackFuncOnButtonTouchTriggerEj (VA 0x002e6f94 ARM)
    .word 0x00e446, 0x00c4d4  @ _ZN3app2ui11UIResponder39CallbackFuncOnButtonSelectedBeforeAnimeEj (VA 0x002e6fc0 ARM)
    .word 0x00e489, 0x00c4f8  @ _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
    .word 0x00e4ac, 0x00c504  @ _ZN3app2ui6UIView10SetVisibleEb (VA 0x002e738c ARM)
    .word 0x00e4cc, 0x00c528  @ _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
    .word 0x00e4ec, 0x00c534  @ _ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii (VA 0x002e73a8 ARM)
    .word 0x00e55f, 0x00c558  @ _ZN3app2ui6UIView13DoInputActionEv (VA 0x002e74cc ARM)
    .word 0x00e582, 0x00c57c  @ _ZN3app2ui6UIView19RemoveFromSuperViewEv (VA 0x002e76c0 ARM)
    .word 0x00e5ab, 0x00c588  @ _ZN3app2ui6UIView20CreateGraphicsSystemEPNS_4util4HeapEb (VA 0x002e7720 ARM)
    .word 0x00e5e4, 0x00c594  @ _ZN3app2ui6UIView20DeleteGraphicsSystemEv (VA 0x002e7818 ARM)
    .word 0x00e60e, 0x00c5a0  @ _ZN3app2ui6UIView21SetLayoutTransferAreaEN4gfl23lyt10MemoryAreaE (VA 0x002e78ec ARM)
    .word 0x00e64f, 0x00c5ac  @ _ZN3app2ui6UIView21SetTextboxPaneMessageEPN2nw3lyt7TextBoxEi (VA 0x002e7918 ARM)
    .word 0x00e68c, 0x00c5b8  @ _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
    .word 0x00e6a7, 0x00c5c4  @ _ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjjiii (VA 0x002e7ba8 ARM)
    .word 0x00e718, 0x00c5d0  @ _ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjPNS5_3str7MsgDataEPN5print7WordSetEiii (VA 0x002e7b30 ARM)
    .word 0x00e7ab, 0x00c5dc  @ _ZN3app2ui6UIView8Delete2DEv (VA 0x002e7dec ARM)
    .word 0x00e7c8, 0x00c5e8  @ _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
    .word 0x00e7fd, 0x00c5f4  @ _ZN3app2ui6UIViewC2EPNS_4util4HeapEPN4gfl24heap11NwAllocatorES8_ (VA 0x002e7fb8 ARM)
    .word 0x00e83e, 0x00c600  @ _ZN3app2ui6UIViewD2Ev (VA 0x002e806c ARM)
    .word 0x00e854, 0x00c60c  @ _ZN3app4tool10MenuCursor12IsModuleFreeEv (VA 0x002e9730 ARM)
    .word 0x00e87d, 0x00c618  @ _ZN3app4tool10MenuCursor12LoadResourceEv (VA 0x002e9738 ARM)
    .word 0x00e8a6, 0x00c624  @ _ZN3app4tool10MenuCursor14DeleteResourceEv (VA 0x002e99bc ARM)
    .word 0x00e8d1, 0x00c630  @ _ZN3app4tool10MenuCursor6UpdateEv (VA 0x002e9ccc ARM)
    .word 0x00e8f3, 0x00c63c  @ _ZN3app4tool10MenuCursorC1EPNS_4util4HeapEPPv (VA 0x002e9da0 ARM)
    .word 0x00e921, 0x00c648  @ _ZN3app4tool10MenuWindow11SetListenerEPNS0_18MenuWindowListenerE (VA 0x002ea004 ARM)
    .word 0x00e962, 0x00c654  @ _ZN3app4tool10MenuWindow12IsModuleFreeEv (VA 0x002ea018 ARM)
    .word 0x00e98b, 0x00c660  @ _ZN3app4tool10MenuWindow14StartYesNoMenuEj (VA 0x002ea2c8 ARM)
    .word 0x00e9b6, 0x00c66c  @ _ZN3app4tool10MenuWindow7AddItemEPN4gfl23str7MsgDataEjbbj (VA 0x002ea6c0 ARM)
    .word 0x00e9f0, 0x00c678  @ _ZN3app4tool10MenuWindow7EndMenuEb (VA 0x002ea7d4 ARM)
    .word 0x00ea13, 0x00c684  @ _ZN3app4tool10MenuWindow8IsCreateEv (VA 0x002ea930 ARM)
    .word 0x00ea37, 0x00c690  @ _ZN3app4tool10MenuWindowC1EPNS_4util4HeapEPNS2_19AppRenderingManagerEPvNS2_7G2DUtil18SETUP_DISPLAY_TYPEE (VA 0x002eace0 ARM)
    .word 0x00eaa0, 0x00c69c  @ _ZN3App4Tool10TalkWindow10CallMsgWinEv (VA 0x002ca620 ARM)
    .word 0x00eac7, 0x00c6a8  @ _ZN3App4Tool10TalkWindow10SetMessageEjPN4gfl23str6StrBufE (VA 0x002ca784 ARM)
    .word 0x00eb01, 0x00c6b4  @ _ZN3App4Tool10TalkWindow11InitMsgDataEPN4gfl23str7MsgDataE (VA 0x002ca994 ARM)
    .word 0x00eb3c, 0x00c6c0  @ _ZN3App4Tool10TalkWindow13SetWindowTypeENS0_14TalkWindowTypeE (VA 0x002caf1c ARM)
    .word 0x00eb7a, 0x00c6cc  @ _ZN3App4Tool10TalkWindow20SetMessageFinishModeEN4gfl23str6StrWin10FinishTypeEh (VA 0x002cb374 ARM)
    .word 0x00ebc9, 0x00c6d8  @ _ZN3App4Tool10TalkWindow3EndEv (VA 0x002e772c ARM)
    .word 0x00ebe8, 0x00c6e4  @ _ZN3App4Tool10TalkWindow5SetupEPvj (VA 0x002caf28 ARM)
    .word 0x00ec0b, 0x00c6f0  @ _ZN3App4Tool10TalkWindowC1EPN3app4util4HeapEPNS3_19AppRenderingManagerE (VA 0x002cb744 ARM)
    .word 0x00ec53, 0x00c6fc  @ _ZN3app4tool13ButtonManager14ANIMATION_NULLE (VA 0x005982c0)
    .word 0x00ec80, 0x00c708  @ _ZN3app4tool13ButtonManager15SetButtonActiveEjb (VA 0x002ec084 ARM)
    .word 0x00ecb0, 0x00c714  @ _ZN3app4tool13ButtonManager16SetButtonBindKeyEjjNS1_11BindKeyModeE (VA 0x002ec0e0 ARM)
    .word 0x00ecf3, 0x00c720  @ _ZN3app4tool13ButtonManager16SetButtonPassiveEjb (VA 0x002ec13c ARM)
    .word 0x00ed24, 0x00c72c  @ _ZN3app4tool13ButtonManager16StartSelectedActEj (VA 0x002ec3ac ARM)
    .word 0x00ed54, 0x00c738  @ _ZN3app4tool13ButtonManager17SetButtonSelectSEEjj (VA 0x002ec3c8 ARM)
    .word 0x00ed86, 0x00c744  @ _ZN3app4tool13ButtonManager20SetButtonInputEnableEjb (VA 0x002ec5a8 ARM)
    .word 0x00edbb, 0x00c750  @ _ZN3app4tool19InfoWindowSheetType10SyncCreateEPNS_4util4HeapEPNS2_19AppRenderingManagerEPNS0_21InfoWindowDataManagerE (VA 0x002f9020 ARM)
    .word 0x00ee31, 0x00c75c  @ _ZN3app4tool19InfoWindowSheetType9StartOpenEPNS0_27InfoWindowSheetTypeListenerERKN4gfl24math7Vector3EPKNS4_3str6StrBufESC_ (VA 0x002f957c ARM)
    .word 0x00eeac, 0x00c768  @ _ZN3app4tool19InfoWindowSheetTypeC1EPNS_4util4HeapE (VA 0x002f9650 ARM)
    .word 0x00eee0, 0x00c774  @ _ZN3app4util12FileAccessor10IsFileLoadEPPv (VA 0x00497508 ARM)
    .word 0x00ef0b, 0x00c780  @ _ZN3app4util12FileAccessor10IsFileOpenEj (VA 0x00306858 ARM)
    .word 0x00ef34, 0x00c78c  @ _ZN3app4util12FileAccessor11IsFileCloseEj (VA 0x0030687c ARM)
    .word 0x00ef5e, 0x00c798  @ _ZN3app4util12FileAccessor8FileLoadEjjPPvPN4gfl24heap11CtrHeapBaseEbjNS4_2fs10ToolDefine11ArcLangType3TagEPjSC_ (VA 0x00306c8c ARM)
    .word 0x00efce, 0x00c7a4  @ _ZN3app4util12FileAccessor8FileOpenEjPN4gfl24heap11CtrHeapBaseEbNS2_2fs10ToolDefine11ArcLangType3TagE (VA 0x00306d74 ARM)
    .word 0x00f034, 0x00c7b0  @ _ZN3app4util12FileAccessor9FileCloseEjPN4gfl24heap11CtrHeapBaseE (VA 0x00306e2c ARM)
    .word 0x00f075, 0x00c7bc  @ _ZN3app4util19AppRenderingManager16StartAsyncCreateERKNS1_11DescriptionEPNS0_4HeapEPN6System13nijiAllocatorEPN4gfl22fs16AsyncFileManagerE (VA 0x00308570 ARM)
    .word 0x00f0ff, 0x00c7c8  @ _ZN3app4util19AppRenderingManager4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x0030ac78 ARM)
    .word 0x00f140, 0x00c7d4  @ _ZN3app4util19AppRenderingManager6UpdateEv (VA 0x0030b844 ARM)
    .word 0x00f16b, 0x00c7e0  @ _ZN3app4util19AppRenderingManagerC1Ev (VA 0x0030bbf0 ARM)
    .word 0x00f191, 0x00c7ec  @ _ZN3app4util4Heap6CreateEPN4gfl24heap11CtrHeapBaseES5_PNS3_11NwAllocatorES7_PNS2_4util15GLHeapAllocatorESA_ (VA 0x0030f280 ARM)
    .word 0x00f1fd, 0x00c7f8  @ _ZN3app4util4Heap6DeleteEv (VA 0x0030f384 ARM)
    .word 0x00f218, 0x00c804  @ _ZN3app4util4HeapC1Ev (VA 0x0030f44c ARM)
    .word 0x00f22e, 0x00c810  @ _ZN3app4util4HeapD1Ev (VA 0x0030f4a4 ARM)
    .word 0x00f244, 0x00c81c  @ _ZN3app4util7G2DUtil10IsAnimeEndEjj (VA 0x0030f4fc ARM)
    .word 0x00f268, 0x00c828  @ _ZN3app4util7G2DUtil10SetMessageEPKN4gfl23str6StrBufE (VA 0x0030f5a4 ARM)
    .word 0x00f29e, 0x00c834  @ _ZN3app4util7G2DUtil10StartAnimeEjjbb (VA 0x0030f62c ARM)
    .word 0x00f2c4, 0x00c840  @ _ZN3app4util7G2DUtil12PrintMessageEv (VA 0x0030f7f4 ARM)
    .word 0x00f2e9, 0x00c84c  @ _ZN3app4util7G2DUtil13GetTempStrBufEj (VA 0x0030f8fc ARM)
    .word 0x00f30f, 0x00c858  @ _ZN3app4util7G2DUtil13SetAnimeFrameEjjf (VA 0x0030f9a4 ARM)
    .word 0x00f337, 0x00c864  @ _ZN3app4util7G2DUtil14SetPaneVisibleEPN2nw3lyt4PaneEb (VA 0x0030fd40 ARM)
    .word 0x00f36d, 0x00c870  @ _ZN3app4util7G2DUtil15CreateMsgCursorEPNS0_4HeapEPN2nw3lyt4PaneE (VA 0x0030ff6c ARM)
    .word 0x00f3ae, 0x00c87c  @ _ZN3app4util7G2DUtil16GetAnimeMaxFrameEjj (VA 0x0031071c ARM)
    .word 0x00f3d8, 0x00c888  @ _ZN3app4util7G2DUtil19CreateMessageWindowEPKN4gfl22ui13DeviceManagerEjPN2nw3lyt7TextBoxESA_PNS0_4HeapEb (VA 0x00310af0 ARM)
    .word 0x00f440, 0x00c894  @ _ZN3app4util7G2DUtil19DeleteMessageWindowEv (VA 0x00310cb0 ARM)
    .word 0x00f46c, 0x00c8a0  @ _ZN3app4util7G2DUtil19GetLayoutResourceIDEj (VA 0x00310cec ARM)
    .word 0x00f498, 0x00c8ac  @ _ZN3app4util7G2DUtil20SetMessageFinishModeEN4gfl23str6StrWin10FinishTypeEh (VA 0x00310e58 ARM)
    .word 0x00f4e3, 0x00c8b8  @ _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
    .word 0x00f54d, 0x00c8c4  @ _ZN3app4util7G2DUtil9GetStringEPN4gfl23str6StrBufEj (VA 0x00311828 ARM)
    .word 0x00f581, 0x00c8d0  @ _ZN3app4util7G2DUtil9StopAnimeEjjb (VA 0x003118e0 ARM)
    .word 0x00f5a4, 0x00c8dc  @ _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
    .word 0x00f5f7, 0x00c8e8  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field10TrialModel15FieldTrialModelENS3_18IField3DObjectNodeEE13s_InheritanceE (VA 0x00671e88)
    .word 0x00f67e, 0x00c8f4  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18FieldTransformNodeENS1_8instance13TransformNodeEE13s_InheritanceE (VA 0x00671e94)
    .word 0x00f700, 0x00c900  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18IField3DObjectNodeENS3_9FieldNodeEE13s_InheritanceE (VA 0x00671ea0)
    .word 0x00f774, 0x00c90c  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field9FieldNodeENS1_8instance12InstanceNodeEE13s_InheritanceE (VA 0x00671eac)
    .word 0x00f7eb, 0x00c918  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
    .word 0x00f84b, 0x00c984  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance12InstanceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f00)
    .word 0x00f8bd, 0x00c990  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance13TransformNodeENS3_12InstanceNodeEE13s_InheritanceE (VA 0x00671f18)
    .word 0x00f936, 0x00c99c  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
    .word 0x00f9a8, 0x00ca08  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
    .word 0x00fa29, 0x00ca74  @ _ZN4gfl22fs16AsyncFileManager17AddArcFileOpenReqERKNS1_14ArcFileOpenReqE (VA 0x0033f38c ARM)
    .word 0x00fa72, 0x00ca80  @ _ZN4gfl22fs16AsyncFileManager18AddArcFileCloseReqERKNS1_15ArcFileCloseReqE (VA 0x0033f6e8 ARM)
    .word 0x00fabd, 0x00ca8c  @ _ZN4gfl22fs16AsyncFileManager21AddArcFileLoadDataReqERKNS1_18ArcFileLoadDataReqE (VA 0x0033fcc0 ARM)
    .word 0x00fb0e, 0x00ca98  @ _ZN4gfl22ui9Gyroscope15EnableZeroDriftEv (VA 0x0034736c ARM)
    .word 0x00fb37, 0x00caa4  @ _ZN4gfl22ui9Gyroscope19EnableZeroPlayParamEv (VA 0x0034737c ARM)
    .word 0x00fb64, 0x00cab0  @ _ZN4gfl22ui9Gyroscope28EnableRevisionByAccelerationEv (VA 0x0034738c ARM)
    .word 0x00fb9a, 0x00cabc  @ _ZN4gfl23gfx3ctr5CTRGL4s_GpE (VA 0x0063dd30)
    .word 0x00fbb7, 0x00cad4  @ _ZN4gfl23lyt13LytMultiResIDD1Ev (VA 0x0034fed4 ARM)
    .word 0x00fbd7, 0x00cae0  @ _ZN4gfl23str6StrBufC1EjPNS_4heap11CtrHeapBaseE (VA 0x00354664 ARM)
    .word 0x00fc06, 0x00caec  @ _ZN4gfl23str7MsgData9GetStringEjRNS0_6StrBufE (VA 0x00355f6c ARM)
    .word 0x00fc34, 0x00caf8  @ _ZN4gfl23str7MsgDataC1EPKvPNS_4heap11CtrHeapBaseE (VA 0x00356298 ARM)
    .word 0x00fc66, 0x00cb04  @ _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
    .word 0x00fcaf, 0x00cb10  @ _ZN4gfl24heap11NwAllocatorC1EPNS0_11CtrHeapBaseE (VA 0x00357f54 ARM)
    .word 0x00fce0, 0x00cb1c  @ _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
    .word 0x00fd09, 0x00cb28  @ _ZN4gfl24heap28GflHeapAllocMemoryBlockAlignEPNS0_11CtrHeapBaseEii (VA 0x00358160 ARM)
    .word 0x00fd4b, 0x00cb34  @ _ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiNS0_8HeapTypeEbPKc (VA 0x00358174 ARM)
    .word 0x00fd95, 0x00cb40  @ _ZN4gfl24heap7Manager10DeleteHeapEPNS0_11CtrHeapBaseE (VA 0x00358200 ARM)
    .word 0x00fdcb, 0x00cb4c  @ _ZN4gfl24util15GLHeapAllocatorC1EPNS_4heap11CtrHeapBaseE (VA 0x0035b2b4 ARM)
    .word 0x00fe04, 0x00cb58  @ _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
    .word 0x00fe26, 0x00cb64  @ _ZN4gfl26system4Date6GetNowEPS1_ (VA 0x0035e910 ARM)
    .word 0x00fe47, 0x00cb70  @ _ZN4gfl26system4DateC1Ev (VA 0x0035eb28 ARM)
    .word 0x00fe60, 0x00cb7c  @ _ZN4gfl26system4DateD1Ev (VA 0x0035eb38 ARM)
    .word 0x00fe79, 0x00cb88  @ _ZN5Field10FieldSound15ChangeBGMVolumeEfN5Sound9FadeFrameE (VA 0x003acad0 ARM)
    .word 0x00feb4, 0x00cd8c  @ _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
    .word 0x00fee3, 0x00cd98  @ _ZN5print7WordSetC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003c2390 ARM)
    .word 0x00ff12, 0x00cda4  @ _ZN5print7WordSetD1Ev (VA 0x003c23f4 ARM)
    .word 0x00ff28, 0x00cdb0  @ _ZN5Sound11IsSEPlayingEji (VA 0x003a985c ARM)
    .word 0x00ff42, 0x00cdbc  @ _ZN5Sound6PlaySEEjjij (VA 0x003ae7a8 ARM)
    .word 0x00ff58, 0x00cdc8  @ _ZN5Sound6StopSEEjji (VA 0x003ae88c ARM)
    .word 0x00ff6d, 0x00cdd4  @ _ZN6applib5frame7Manager3EndEv (VA 0x003edca0 ARM)
    .word 0x00ff8c, 0x00cde0  @ _ZN6applib5frame7Manager4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x003edd04 ARM)
    .word 0x00ffc4, 0x00cdec  @ _ZN6applib5frame7Manager4MainEv (VA 0x003edd58 ARM)
    .word 0x00ffe4, 0x00cdf8  @ _ZN6applib5frame7Manager8CallProcEPNS0_9CellSuperE (VA 0x003ee084 ARM)
    .word 0x010017, 0x00ce04  @ _ZN6applib5frame7ManagerC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003ee0c4 ARM)
    .word 0x01004d, 0x00ce10  @ _ZN6System13nijiAllocatorC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003e521c ARM)
    .word 0x010084, 0x00ce1c  @ _ZN6System6GflUse13GetPublicRandEj (VA 0x003e9f3c ARM)
    .word 0x0100a7, 0x00ce28  @ _ZN6System6GflUse13GetPublicRandEv (VA 0x003e9f7c ARM)
    .word 0x0100ca, 0x00ce34  @ _ZN7GameSys8TimeZone14GetNowTimeZoneENS0_8TimeTypeE (VA 0x003f3bf4 ARM)
    .word 0x0100fe, 0x00ce40  @ _ZN8PokeTool31KawaigariParamOptionCoreManager18GetAdjustLookAngleEiii (VA 0x00430ab0 ARM)
    .word 0x010144, 0x00ce4c  @ _ZN8PokeTool31KawaigariParamOptionCoreManager8FinalizeEv (VA 0x00430b5c ARM)
    .word 0x01017d, 0x00ce58  @ _ZN8PokeTool31KawaigariParamOptionCoreManager8IsLoadedEv (VA 0x00430b80 ARM)
    .word 0x0101b6, 0x00ce64  @ _ZN8PokeTool31KawaigariParamOptionCoreManagerC1EPN4gfl24heap11CtrHeapBaseES4_PNS1_2fs16AsyncFileManagerE (VA 0x00430c08 ARM)
    .word 0x01021f, 0x00ce70  @ _ZN8PokeTool31KawaigariParamOptionCoreManagerD1Ev (VA 0x00430ce4 ARM)
    .word 0x010251, 0x00ce7c  @ _ZN8Savedata14PokeFinderSave11GetGyroFlagEv (VA 0x0043b61c ARM)
    .word 0x01027d, 0x00ce88  @ _ZN8Savedata14PokeFinderSave11SetGyroFlagEb (VA 0x0043b62c ARM)
    .word 0x0102a9, 0x00ce94  @ _ZN8Savedata14PokeFinderSave12AddSnapCountEj (VA 0x0043b63c ARM)
    .word 0x0102d6, 0x00cea0  @ _ZN8Savedata14PokeFinderSave12GetSpotFlagsEj (VA 0x0043b654 ARM)
    .word 0x010303, 0x00ceac  @ _ZN8Savedata14PokeFinderSave12SetSpotFlagsEjjb (VA 0x0043b66c ARM)
    .word 0x010332, 0x00ceb8  @ _ZN8Savedata14PokeFinderSave16GetCameraVersionEv (VA 0x0043b6cc ARM)
    .word 0x010363, 0x00cec4  @ _ZN8Savedata14PokeFinderSave16GetTutorialFlagsEv (VA 0x0043b6d4 ARM)
    .word 0x010394, 0x00ced0  @ _ZN8Savedata14PokeFinderSave16SetTutorialFlagsEtb (VA 0x0043b6ec ARM)
    .word 0x0103c6, 0x00cedc  @ _ZN8Savedata9ZukanData10SetPokeSeeERKN8PokeTool11SimpleParamE (VA 0x0044624c ARM)
    .word 0x010404, 0x00cee8  @ _ZnajPN4gfl24heap11CtrHeapBaseEi (VA 0x004b499c ARM)
    .word 0x010425, 0x00cef4  @ _ZNK3app2ui11UIResponder17IsButtonAnimationEv (VA 0x0048d354 ARM)
    .word 0x010453, 0x00cf18  @ _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
    .word 0x010474, 0x00cf24  @ _ZNK3app2ui6UIView13GetLayoutWorkEj (VA 0x0048d384 ARM)
    .word 0x010498, 0x00cf30  @ _ZNK3app2ui6UIView9IsDrawingEv (VA 0x0048d444 ARM)
    .word 0x0104b7, 0x00cf54  @ _ZNK3app2ui6UIView9IsVisibleEv (VA 0x0048d460 ARM)
    .word 0x0104d6, 0x00cf78  @ _ZNK3App4Tool10TalkWindow9GetStatusEv (VA 0x0048cab4 ARM)
    .word 0x0104fc, 0x00cf84  @ _ZNK3app4tool13ButtonManager14IsButtonActiveEj (VA 0x0048d964 ARM)
    .word 0x01052b, 0x00cf90  @ _ZNK3app4tool19InfoWindowSheetType9IsCreatedEv (VA 0x0048e5d4 ARM)
    .word 0x01055a, 0x00cf9c  @ _ZNK3app4util19AppRenderingManager10CanDestroyEv (VA 0x0048e904 ARM)
    .word 0x01058b, 0x00cfa8  @ _ZNK3app4util19AppRenderingManager9IsCreatedEv (VA 0x0048e91c ARM)
    .word 0x0105ba, 0x00cfb4  @ _ZNK3app4util7G2DUtil14GetPaneVisibleEPN2nw3lyt4PaneE (VA 0x0048ee48 ARM)
    .word 0x0105f0, 0x00cfc0  @ _ZNK4gfl22fs16AsyncFileManager21IsArcFileOpenFinishedEj (VA 0x0049721c ARM)
    .word 0x010628, 0x00cfcc  @ _ZNK4gfl22fs16AsyncFileManager22IsArcFileCloseFinishedEj (VA 0x00497320 ARM)
    .word 0x010661, 0x00cfd8  @ _ZNK4gfl22fs16AsyncFileManager25IsArcFileLoadDataFinishedEPPv (VA 0x00497524 ARM)
    .word 0x01069f, 0x00cfe4  @ _ZNK4gfl22ui13DeviceManager12GetGyroscopeEh (VA 0x00498960 ARM)
    .word 0x0106cb, 0x00cff0  @ _ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE (VA 0x00498fd8 ARM)
    .word 0x0106fe, 0x00cffc  @ _ZNK4gfl23lyt5LytWk12GetPartsPaneEj (VA 0x004995f4 ARM)
    .word 0x010722, 0x00d008  @ _ZNK4gfl23lyt5LytWk12GetPartsPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499a98 ARM)
    .word 0x01076c, 0x00d014  @ _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEj (VA 0x00499674 ARM)
    .word 0x010792, 0x00d020  @ _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499e3c ARM)
    .word 0x0107de, 0x00d02c  @ _ZNK4gfl23lyt5LytWk7GetPaneEj (VA 0x004996f0 ARM)
    .word 0x0107fc, 0x00d038  @ _ZNK4gfl23lyt5LytWk7GetPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x0049a14c ARM)
    .word 0x010840, 0x00d044  @ _ZNK4gfl26system4Date14GetMilliSecondEv (VA 0x00478974 ARM)
    .word 0x010868, 0x00d050  @ _ZNK4gfl26system4Date6GetDayEv (VA 0x00478a78 ARM)
    .word 0x010887, 0x00d05c  @ _ZNK4gfl26system4Date7GetHourEv (VA 0x00478ad4 ARM)
    .word 0x0108a7, 0x00d068  @ _ZNK4gfl26system4Date7GetYearEv (VA 0x00478bd4 ARM)
    .word 0x0108c7, 0x00d074  @ _ZNK4gfl26system4Date8GetMonthEv (VA 0x00478c30 ARM)
    .word 0x0108e8, 0x00d080  @ _ZNK4gfl26system4Date9GetMinuteEv (VA 0x00478c8c ARM)
    .word 0x01090a, 0x00d08c  @ _ZNK4gfl26system4Date9GetSecondEv (VA 0x00478cfc ARM)
    .word 0x01092c, 0x00d0c8  @ _ZNK7GameSys11GameManager18GetUiDeviceManagerEv (VA 0x00104a40 ARM)
    .word 0x01095c, 0x00d0d4  @ _ZNK7GameSys11GameManager19GetAsyncFileManagerEv (VA 0x004a3220 ARM)
    .word 0x01098d, 0x00d0e0  @ _ZNK7poke_3d5model9BaseModel11GetRotationEv (VA 0x004a54c0 ARM)
    .word 0x0109b9, 0x00d0ec  @ _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
    .word 0x0109d9, 0x00d0f8  @ _ZTIN3app2ui6UIViewE (VA 0x005f68a8)
    .word 0x0109ee, 0x00d11c  @ _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .word 0x010a14, 0x00d17c  @ _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .word 0x010a3d, 0x00d1d0  @ _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .word 0x010a67, 0x00d1e8  @ _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
    .word 0x010aab, 0x00d254  @ _ZZN4gfl215renderingengine10scenegraph8instance13TransformNode11GetTypeHashEvE4hash (VA 0x00672134)
    .word 0x010aff, 0x00d260  @ _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
    .word 0x010b52, 0x00d2cc  @ _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
    .word 0x010bae, 0x00d338  @ nngxSetDisplayMode (VA 0x005240bc ARM)
    .word 0x010bc1, 0x00d344  @ nngxSetMemAccessPrioMode (VA 0x00524104 ARM)

@ File offset 0xda20.
named_imports_end:
anonymous_imports:
    .word 0x05b000, 0x00cb94  @ FieldRo anonymous export (segment 0+0x5b00)
    .word 0x05fa40, 0x00cba0  @ FieldRo anonymous export (segment 0+0x5fa4)
    .word 0x05fe40, 0x00cbac  @ FieldRo anonymous export (segment 0+0x5fe4)
    .word 0x05fec0, 0x00cbb8  @ FieldRo anonymous export (segment 0+0x5fec)
    .word 0x060040, 0x00cbc4  @ FieldRo anonymous export (segment 0+0x6004)
    .word 0x060280, 0x00cbd0  @ FieldRo anonymous export (segment 0+0x6028)
    .word 0x060640, 0x00cbdc  @ FieldRo anonymous export (segment 0+0x6064)
    .word 0x060700, 0x00cbe8  @ FieldRo anonymous export (segment 0+0x6070)
    .word 0x060840, 0x00cbf4  @ FieldRo anonymous export (segment 0+0x6084)
    .word 0x060ac0, 0x00cc00  @ FieldRo anonymous export (segment 0+0x60ac)
    .word 0x061000, 0x00cc0c  @ FieldRo anonymous export (segment 0+0x6100)
    .word 0x061540, 0x00cc18  @ FieldRo anonymous export (segment 0+0x6154)
    .word 0x061a80, 0x00cc24  @ FieldRo anonymous export (segment 0+0x61a8)
    .word 0x061c40, 0x00cc30  @ FieldRo anonymous export (segment 0+0x61c4)
    .word 0x062e00, 0x00cc3c  @ FieldRo anonymous export (segment 0+0x62e0)
    .word 0x064940, 0x00cc48  @ FieldRo anonymous export (segment 0+0x6494)
    .word 0x064b80, 0x00cc54  @ FieldRo anonymous export (segment 0+0x64b8)
    .word 0x064cc0, 0x00cc60  @ FieldRo anonymous export (segment 0+0x64cc)
    .word 0x066c00, 0x00cc6c  @ FieldRo anonymous export (segment 0+0x66c0)
    .word 0x067dc0, 0x00cc78  @ FieldRo anonymous export (segment 0+0x67dc)
    .word 0x0696c0, 0x00cc84  @ FieldRo anonymous export (segment 0+0x696c)
    .word 0x069940, 0x00cc90  @ FieldRo anonymous export (segment 0+0x6994)
    .word 0x069b00, 0x00cc9c  @ FieldRo anonymous export (segment 0+0x69b0)
    .word 0x6eb0c0, 0x00cca8  @ FieldRo anonymous export (segment 0+0x6eb0c)
    .word 0x6fd840, 0x00ccb4  @ FieldRo anonymous export (segment 0+0x6fd84)
    .word 0x06b800, 0x00ccc0  @ FieldRo anonymous export (segment 0+0x6b80)
    .word 0x06c280, 0x00cccc  @ FieldRo anonymous export (segment 0+0x6c28)
    .word 0x06c8c0, 0x00ccd8  @ FieldRo anonymous export (segment 0+0x6c8c)
    .word 0x0782c0, 0x00cce4  @ FieldRo anonymous export (segment 0+0x782c)
    .word 0x07a480, 0x00ccf0  @ FieldRo anonymous export (segment 0+0x7a48)
    .word 0x07b580, 0x00ccfc  @ FieldRo anonymous export (segment 0+0x7b58)
    .word 0x07c980, 0x00cd08  @ FieldRo anonymous export (segment 0+0x7c98)
    .word 0x0811c0, 0x00cd14  @ FieldRo anonymous export (segment 0+0x811c)
    .word 0x26e700, 0x00cd20  @ FieldRo anonymous export (segment 0+0x26e70)
    .word 0x2ecfc0, 0x00cd2c  @ FieldRo anonymous export (segment 0+0x2ecfc)
    .word 0x6de1c0, 0x00cd38  @ FieldRo anonymous export (segment 0+0x6de1c)
    .word 0x34a4c0, 0x00cd44  @ FieldRo anonymous export (segment 0+0x34a4c)
    .word 0x6ae340, 0x00cd50  @ FieldRo anonymous export (segment 0+0x6ae34)
    .word 0x6f02c0, 0x00cd5c  @ FieldRo anonymous export (segment 0+0x6f02c)
    .word 0x6dd9c0, 0x00cd68  @ FieldRo anonymous export (segment 0+0x6dd9c)
    .word 0x837140, 0x00cd74  @ FieldRo anonymous export (segment 0+0x83714)
    .word 0x838500, 0x00cd80  @ FieldRo anonymous export (segment 0+0x83850)
    .word 0x841fc0, 0x00d098  @ FieldRo anonymous export (segment 0+0x841fc)
    .word 0x6aae40, 0x00d0a4  @ FieldRo anonymous export (segment 0+0x6aae4)
    .word 0x6ac640, 0x00d0b0  @ FieldRo anonymous export (segment 0+0x6ac64)
    .word 0x517280, 0x00d0bc  @ FieldRo anonymous export (segment 0+0x51728)

@ File offset 0xdb90.
anonymous_imports_end:
import_strings:
    .asciz "FieldRo"
    .asciz "__aeabi_memcpy4"
    .asciz "__aeabi_vec_ctor_nocookie_nodtor"
    .asciz "__cxa_guard_acquire"
    .asciz "__cxa_guard_release"
    .asciz "__cxa_pure_virtual"
    .asciz "__hardfp_atan2f"
    .asciz "__hardfp_cosf"
    .asciz "__hardfp_sinf"
    .asciz "_ZdaPv"
    .asciz "_ZdlPv"
    .asciz "_ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field10TrialModel15FieldTrialModelENS3_18IField3DObjectNodeEE13s_InheritanceE"
    .asciz "_ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18FieldTransformNodeENS1_8instance13TransformNodeEE13s_InheritanceE"
    .asciz "_ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18IField3DObjectNodeENS3_9FieldNodeEE13s_InheritanceE"
    .asciz "_ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field9FieldNodeENS1_8instance12InstanceNodeEE13s_InheritanceE"
    .asciz "_ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE"
    .asciz "_ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance12InstanceNodeENS1_7DagNodeEE13s_InheritanceE"
    .asciz "_ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance13TransformNodeENS3_12InstanceNodeEE13s_InheritanceE"
    .asciz "_ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE"
    .asciz "_ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE"
    .asciz "_ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash"
    .asciz "_ZGVZN4gfl215renderingengine10scenegraph8instance13TransformNode11GetTypeHashEvE4hash"
    .asciz "_ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash"
    .asciz "_ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash"
    .asciz "_ZN2nn4math5ARMv612MTX34MultAsmEPNS0_5MTX34EPKS2_S5_"
    .asciz "_ZN2nn4math5ARMv612MTX44MultAsmEPNS0_5MTX44EPKS2_S5_"
    .asciz "_ZN3app2ui11UIResponder15SetInputEnabledEb"
    .asciz "_ZN3app2ui11UIResponder16GetButtonManagerEv"
    .asciz "_ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE"
    .asciz "_ZN3app2ui11UIResponder17OnSetInputEnabledEb"
    .asciz "_ZN3app2ui11UIResponder19CreateButtonManagerEPNS_4util4HeapEPN4gfl23lyt5LytWkEPKNS0_12ButtonInfoExEj"
    .asciz "_ZN3app2ui11UIResponder21SetStickEmulationModeEb"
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
    .asciz "_ZN3app2ui6UIView21SetTextboxPaneMessageEPN2nw3lyt7TextBoxEi"
    .asciz "_ZN3app2ui6UIView6UpdateEv"
    .asciz "_ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjjiii"
    .asciz "_ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjPNS5_3str7MsgDataEPN5print7WordSetEiii"
    .asciz "_ZN3app2ui6UIView8Delete2DEv"
    .asciz "_ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN3app2ui6UIViewC2EPNS_4util4HeapEPN4gfl24heap11NwAllocatorES8_"
    .asciz "_ZN3app2ui6UIViewD2Ev"
    .asciz "_ZN3app4tool10MenuCursor12IsModuleFreeEv"
    .asciz "_ZN3app4tool10MenuCursor12LoadResourceEv"
    .asciz "_ZN3app4tool10MenuCursor14DeleteResourceEv"
    .asciz "_ZN3app4tool10MenuCursor6UpdateEv"
    .asciz "_ZN3app4tool10MenuCursorC1EPNS_4util4HeapEPPv"
    .asciz "_ZN3app4tool10MenuWindow11SetListenerEPNS0_18MenuWindowListenerE"
    .asciz "_ZN3app4tool10MenuWindow12IsModuleFreeEv"
    .asciz "_ZN3app4tool10MenuWindow14StartYesNoMenuEj"
    .asciz "_ZN3app4tool10MenuWindow7AddItemEPN4gfl23str7MsgDataEjbbj"
    .asciz "_ZN3app4tool10MenuWindow7EndMenuEb"
    .asciz "_ZN3app4tool10MenuWindow8IsCreateEv"
    .asciz "_ZN3app4tool10MenuWindowC1EPNS_4util4HeapEPNS2_19AppRenderingManagerEPvNS2_7G2DUtil18SETUP_DISPLAY_TYPEE"
    .asciz "_ZN3App4Tool10TalkWindow10CallMsgWinEv"
    .asciz "_ZN3App4Tool10TalkWindow10SetMessageEjPN4gfl23str6StrBufE"
    .asciz "_ZN3App4Tool10TalkWindow11InitMsgDataEPN4gfl23str7MsgDataE"
    .asciz "_ZN3App4Tool10TalkWindow13SetWindowTypeENS0_14TalkWindowTypeE"
    .asciz "_ZN3App4Tool10TalkWindow20SetMessageFinishModeEN4gfl23str6StrWin10FinishTypeEh"
    .asciz "_ZN3App4Tool10TalkWindow3EndEv"
    .asciz "_ZN3App4Tool10TalkWindow5SetupEPvj"
    .asciz "_ZN3App4Tool10TalkWindowC1EPN3app4util4HeapEPNS3_19AppRenderingManagerE"
    .asciz "_ZN3app4tool13ButtonManager14ANIMATION_NULLE"
    .asciz "_ZN3app4tool13ButtonManager15SetButtonActiveEjb"
    .asciz "_ZN3app4tool13ButtonManager16SetButtonBindKeyEjjNS1_11BindKeyModeE"
    .asciz "_ZN3app4tool13ButtonManager16SetButtonPassiveEjb"
    .asciz "_ZN3app4tool13ButtonManager16StartSelectedActEj"
    .asciz "_ZN3app4tool13ButtonManager17SetButtonSelectSEEjj"
    .asciz "_ZN3app4tool13ButtonManager20SetButtonInputEnableEjb"
    .asciz "_ZN3app4tool19InfoWindowSheetType10SyncCreateEPNS_4util4HeapEPNS2_19AppRenderingManagerEPNS0_21InfoWindowDataManagerE"
    .asciz "_ZN3app4tool19InfoWindowSheetType9StartOpenEPNS0_27InfoWindowSheetTypeListenerERKN4gfl24math7Vector3EPKNS4_3str6StrBufESC_"
    .asciz "_ZN3app4tool19InfoWindowSheetTypeC1EPNS_4util4HeapE"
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
    .asciz "_ZN3app4util4Heap6CreateEPN4gfl24heap11CtrHeapBaseES5_PNS3_11NwAllocatorES7_PNS2_4util15GLHeapAllocatorESA_"
    .asciz "_ZN3app4util4Heap6DeleteEv"
    .asciz "_ZN3app4util4HeapC1Ev"
    .asciz "_ZN3app4util4HeapD1Ev"
    .asciz "_ZN3app4util7G2DUtil10IsAnimeEndEjj"
    .asciz "_ZN3app4util7G2DUtil10SetMessageEPKN4gfl23str6StrBufE"
    .asciz "_ZN3app4util7G2DUtil10StartAnimeEjjbb"
    .asciz "_ZN3app4util7G2DUtil12PrintMessageEv"
    .asciz "_ZN3app4util7G2DUtil13GetTempStrBufEj"
    .asciz "_ZN3app4util7G2DUtil13SetAnimeFrameEjjf"
    .asciz "_ZN3app4util7G2DUtil14SetPaneVisibleEPN2nw3lyt4PaneEb"
    .asciz "_ZN3app4util7G2DUtil15CreateMsgCursorEPNS0_4HeapEPN2nw3lyt4PaneE"
    .asciz "_ZN3app4util7G2DUtil16GetAnimeMaxFrameEjj"
    .asciz "_ZN3app4util7G2DUtil19CreateMessageWindowEPKN4gfl22ui13DeviceManagerEjPN2nw3lyt7TextBoxESA_PNS0_4HeapEb"
    .asciz "_ZN3app4util7G2DUtil19DeleteMessageWindowEv"
    .asciz "_ZN3app4util7G2DUtil19GetLayoutResourceIDEj"
    .asciz "_ZN3app4util7G2DUtil20SetMessageFinishModeEN4gfl23str6StrWin10FinishTypeEh"
    .asciz "_ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj"
    .asciz "_ZN3app4util7G2DUtil9GetStringEPN4gfl23str6StrBufEj"
    .asciz "_ZN3app4util7G2DUtil9StopAnimeEjjb"
    .asciz "_ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field10TrialModel15FieldTrialModelENS3_18IField3DObjectNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18FieldTransformNodeENS1_8instance13TransformNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18IField3DObjectNodeENS3_9FieldNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field9FieldNodeENS1_8instance12InstanceNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance12InstanceNodeENS1_7DagNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance13TransformNodeENS3_12InstanceNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl22fs16AsyncFileManager17AddArcFileOpenReqERKNS1_14ArcFileOpenReqE"
    .asciz "_ZN4gfl22fs16AsyncFileManager18AddArcFileCloseReqERKNS1_15ArcFileCloseReqE"
    .asciz "_ZN4gfl22fs16AsyncFileManager21AddArcFileLoadDataReqERKNS1_18ArcFileLoadDataReqE"
    .asciz "_ZN4gfl22ui9Gyroscope15EnableZeroDriftEv"
    .asciz "_ZN4gfl22ui9Gyroscope19EnableZeroPlayParamEv"
    .asciz "_ZN4gfl22ui9Gyroscope28EnableRevisionByAccelerationEv"
    .asciz "_ZN4gfl23gfx3ctr5CTRGL4s_GpE"
    .asciz "_ZN4gfl23lyt13LytMultiResIDD1Ev"
    .asciz "_ZN4gfl23str6StrBufC1EjPNS_4heap11CtrHeapBaseE"
    .asciz "_ZN4gfl23str7MsgData9GetStringEjRNS0_6StrBufE"
    .asciz "_ZN4gfl23str7MsgDataC1EPKvPNS_4heap11CtrHeapBaseE"
    .asciz "_ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24heap11NwAllocatorC1EPNS0_11CtrHeapBaseE"
    .asciz "_ZN4gfl24heap22GflHeapFreeMemoryBlockEPv"
    .asciz "_ZN4gfl24heap28GflHeapAllocMemoryBlockAlignEPNS0_11CtrHeapBaseEii"
    .asciz "_ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiNS0_8HeapTypeEbPKc"
    .asciz "_ZN4gfl24heap7Manager10DeleteHeapEPNS0_11CtrHeapBaseE"
    .asciz "_ZN4gfl24util15GLHeapAllocatorC1EPNS_4heap11CtrHeapBaseE"
    .asciz "_ZN4gfl25debug9GFLassertEPKcjiS2_"
    .asciz "_ZN4gfl26system4Date6GetNowEPS1_"
    .asciz "_ZN4gfl26system4DateC1Ev"
    .asciz "_ZN4gfl26system4DateD1Ev"
    .asciz "_ZN5Field10FieldSound15ChangeBGMVolumeEfN5Sound9FadeFrameE"
    .asciz "_ZN5print15GetMessageArcIdEN6System9MSGLANGIDE"
    .asciz "_ZN5print7WordSetC1EPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN5print7WordSetD1Ev"
    .asciz "_ZN5Sound11IsSEPlayingEji"
    .asciz "_ZN5Sound6PlaySEEjjij"
    .asciz "_ZN5Sound6StopSEEjji"
    .asciz "_ZN6applib5frame7Manager3EndEv"
    .asciz "_ZN6applib5frame7Manager4DrawEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN6applib5frame7Manager4MainEv"
    .asciz "_ZN6applib5frame7Manager8CallProcEPNS0_9CellSuperE"
    .asciz "_ZN6applib5frame7ManagerC1EPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN6System13nijiAllocatorC1EPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN6System6GflUse13GetPublicRandEj"
    .asciz "_ZN6System6GflUse13GetPublicRandEv"
    .asciz "_ZN7GameSys8TimeZone14GetNowTimeZoneENS0_8TimeTypeE"
    .asciz "_ZN8PokeTool31KawaigariParamOptionCoreManager18GetAdjustLookAngleEiii"
    .asciz "_ZN8PokeTool31KawaigariParamOptionCoreManager8FinalizeEv"
    .asciz "_ZN8PokeTool31KawaigariParamOptionCoreManager8IsLoadedEv"
    .asciz "_ZN8PokeTool31KawaigariParamOptionCoreManagerC1EPN4gfl24heap11CtrHeapBaseES4_PNS1_2fs16AsyncFileManagerE"
    .asciz "_ZN8PokeTool31KawaigariParamOptionCoreManagerD1Ev"
    .asciz "_ZN8Savedata14PokeFinderSave11GetGyroFlagEv"
    .asciz "_ZN8Savedata14PokeFinderSave11SetGyroFlagEb"
    .asciz "_ZN8Savedata14PokeFinderSave12AddSnapCountEj"
    .asciz "_ZN8Savedata14PokeFinderSave12GetSpotFlagsEj"
    .asciz "_ZN8Savedata14PokeFinderSave12SetSpotFlagsEjjb"
    .asciz "_ZN8Savedata14PokeFinderSave16GetCameraVersionEv"
    .asciz "_ZN8Savedata14PokeFinderSave16GetTutorialFlagsEv"
    .asciz "_ZN8Savedata14PokeFinderSave16SetTutorialFlagsEtb"
    .asciz "_ZN8Savedata9ZukanData10SetPokeSeeERKN8PokeTool11SimpleParamE"
    .asciz "_ZnajPN4gfl24heap11CtrHeapBaseEi"
    .asciz "_ZNK3app2ui11UIResponder17IsButtonAnimationEv"
    .asciz "_ZNK3app2ui6UIView10GetG2DUtilEv"
    .asciz "_ZNK3app2ui6UIView13GetLayoutWorkEj"
    .asciz "_ZNK3app2ui6UIView9IsDrawingEv"
    .asciz "_ZNK3app2ui6UIView9IsVisibleEv"
    .asciz "_ZNK3App4Tool10TalkWindow9GetStatusEv"
    .asciz "_ZNK3app4tool13ButtonManager14IsButtonActiveEj"
    .asciz "_ZNK3app4tool19InfoWindowSheetType9IsCreatedEv"
    .asciz "_ZNK3app4util19AppRenderingManager10CanDestroyEv"
    .asciz "_ZNK3app4util19AppRenderingManager9IsCreatedEv"
    .asciz "_ZNK3app4util7G2DUtil14GetPaneVisibleEPN2nw3lyt4PaneE"
    .asciz "_ZNK4gfl22fs16AsyncFileManager21IsArcFileOpenFinishedEj"
    .asciz "_ZNK4gfl22fs16AsyncFileManager22IsArcFileCloseFinishedEj"
    .asciz "_ZNK4gfl22fs16AsyncFileManager25IsArcFileLoadDataFinishedEPPv"
    .asciz "_ZNK4gfl22ui13DeviceManager12GetGyroscopeEh"
    .asciz "_ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE"
    .asciz "_ZNK4gfl23lyt5LytWk12GetPartsPaneEj"
    .asciz "_ZNK4gfl23lyt5LytWk12GetPartsPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23lyt5LytWk14GetTextBoxPaneEj"
    .asciz "_ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23lyt5LytWk7GetPaneEj"
    .asciz "_ZNK4gfl23lyt5LytWk7GetPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl26system4Date14GetMilliSecondEv"
    .asciz "_ZNK4gfl26system4Date6GetDayEv"
    .asciz "_ZNK4gfl26system4Date7GetHourEv"
    .asciz "_ZNK4gfl26system4Date7GetYearEv"
    .asciz "_ZNK4gfl26system4Date8GetMonthEv"
    .asciz "_ZNK4gfl26system4Date9GetMinuteEv"
    .asciz "_ZNK4gfl26system4Date9GetSecondEv"
    .asciz "_ZNK7GameSys11GameManager18GetUiDeviceManagerEv"
    .asciz "_ZNK7GameSys11GameManager19GetAsyncFileManagerEv"
    .asciz "_ZNK7poke_3d5model9BaseModel11GetRotationEv"
    .asciz "_ZnwjPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZTIN3app2ui6UIViewE"
    .asciz "_ZTVN10__cxxabiv117__class_type_infoE"
    .asciz "_ZTVN10__cxxabiv120__si_class_type_infoE"
    .asciz "_ZTVN10__cxxabiv121__vmi_class_type_infoE"
    .asciz "_ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8instance13TransformNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash"
    .asciz "nngxSetDisplayMode"
    .asciz "nngxSetMemAccessPrioMode"

@ File offset 0x10bda.
import_strings_end:
    .byte 0x00, 0x00

@ File offset 0x10bdc.
internal_patches:
    cro_patch ((.Lloc_00142c - text_start) << 4), 2, 1, 0, 0, 0x58
    cro_patch ((.Lloc_00201c - text_start) << 4), 2, 1, 0, 0, 0x8c
    cro_patch ((.Lloc_002020 - text_start) << 4), 2, 1, 0, 0, 0xc0
    cro_patch ((.Lloc_0021a4 - text_start) << 4), 2, 1, 0, 0, 0x8c
    cro_patch ((.Lloc_002390 - text_start) << 4), 2, 1, 0, 0, 0xd4
    cro_patch ((.Lloc_002398 - text_start) << 4), 2, 1, 0, 0, 0x8c
    cro_patch ((.Lloc_00287c - text_start) << 4), 2, 1, 0, 0, 0x1dc
    cro_patch ((.Lloc_002e60 - text_start) << 4), 2, 1, 0, 0, 0x210
    cro_patch ((.Lloc_002e64 - text_start) << 4), 2, 1, 0, 0, 0x224
    cro_patch ((.Lloc_0030fc - text_start) << 4), 2, 1, 0, 0, 0x210
    cro_patch ((.Lloc_006320 - text_start) << 4), 2, 1, 0, 0, 0x268
    cro_patch ((.Lloc_00639c - text_start) << 4), 2, 1, 0, 0, 0x25c
    cro_patch ((.Lloc_003204 - text_start) << 4), 2, 1, 0, 0, 0x78
    cro_patch ((.Lloc_0033a4 - text_start) << 4), 2, 1, 0, 0, 0x70
    cro_patch ((.Lloc_004c38 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_005940 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00a03c - text_start) << 4), 2, 1, 0, 0, 0xc
    cro_patch ((.Lloc_0093a4 - text_start) << 4), 2, 2, 0, 0, 0x14
    cro_patch ((.Lloc_009664 - text_start) << 4), 2, 2, 0, 0, 0x8
    cro_patch ((.Lloc_009924 - text_start) << 4), 2, 2, 0, 0, 0x20
    cro_patch ((.Lloc_009da4 - text_start) << 4), 2, 2, 0, 0, 0x0
    cro_patch ((.Lloc_00a270 - text_start) << 4), 2, 2, 0, 0, 0x10
    cro_patch ((.Lloc_00a530 - text_start) << 4), 2, 2, 0, 0, 0x1c
    cro_patch ((.Lloc_00a7f0 - text_start) << 4), 2, 2, 0, 0, 0x4
    cro_patch ((.Lloc_00aab0 - text_start) << 4), 2, 2, 0, 0, 0xc
    cro_patch ((.Lloc_00ad70 - text_start) << 4), 2, 2, 0, 0, 0x18
    cro_patch ((control_state_ptr - text_start) << 4), 2, 2, 0, 0, 0x24
    cro_patch ((.Lloc_004c3c - text_start) << 4), 2, 1, 0, 0, 0x7f4
    cro_patch ((.Lloc_00aec4 - text_start) << 4), 2, 0, 0, 0, 0x8ff8
    cro_patch ((.Lloc_00aeb8 - text_start) << 4), 2, 0, 0, 0, 0x92b8
    cro_patch ((.Lloc_00aed0 - text_start) << 4), 2, 0, 0, 0, 0x9578
    cro_patch ((control_end - text_start) << 4), 2, 0, 0, 0, 0x9838
    cro_patch ((.Lloc_00aec0 - text_start) << 4), 2, 0, 0, 0, 0x9ec4
    cro_patch ((.Lloc_00aecc - text_start) << 4), 2, 0, 0, 0, 0xa184
    cro_patch ((.Lloc_00aeb4 - text_start) << 4), 2, 0, 0, 0, 0xa444
    cro_patch ((.Lloc_00aebc - text_start) << 4), 2, 0, 0, 0, 0xa704
    cro_patch ((.Lloc_00aec8 - text_start) << 4), 2, 0, 0, 0, 0xa9c4
    cro_patch ((.Lloc_000dec - text_start) << 4), 2, 0, 0, 0, 0xc80
    cro_patch ((.Lloc_000df0 - text_start) << 4), 2, 0, 0, 0, 0xc8c
    cro_patch ((.Lloc_000df4 - text_start) << 4), 2, 0, 0, 0, 0xca0
    cro_patch ((.Lloc_000df8 - text_start) << 4), 2, 0, 0, 0, 0xcbc
    cro_patch ((.Lloc_000dfc - text_start) << 4), 2, 0, 0, 0, 0xcf0
    cro_patch ((.Lloc_0010d0 - text_start) << 4), 2, 0, 0, 0, 0xf68
    cro_patch ((.Lloc_0010d4 - text_start) << 4), 2, 0, 0, 0, 0xf94
    cro_patch ((.Lloc_0010d8 - text_start) << 4), 2, 0, 0, 0, 0xfdc
    cro_patch ((.Lloc_0010dc - text_start) << 4), 2, 0, 0, 0, 0x1014
    cro_patch ((.Lloc_0010e0 - text_start) << 4), 2, 0, 0, 0, 0x1028
    cro_patch ((.Lloc_0010e4 - text_start) << 4), 2, 0, 0, 0, 0x10ac
    cro_patch ((.Lloc_001310 - text_start) << 4), 2, 0, 0, 0, 0x11a4
    cro_patch ((.Lloc_001314 - text_start) << 4), 2, 0, 0, 0, 0x11cc
    cro_patch ((.Lloc_001318 - text_start) << 4), 2, 0, 0, 0, 0x1220
    cro_patch ((.Lloc_00131c - text_start) << 4), 2, 0, 0, 0, 0x1260
    cro_patch ((.Lloc_001320 - text_start) << 4), 2, 0, 0, 0, 0x12a0
    cro_patch ((.Lloc_0017f0 - text_start) << 4), 2, 0, 0, 0, 0x1684
    cro_patch ((.Lloc_0017f4 - text_start) << 4), 2, 0, 0, 0, 0x16ac
    cro_patch ((.Lloc_0017f8 - text_start) << 4), 2, 0, 0, 0, 0x16f8
    cro_patch ((.Lloc_0017fc - text_start) << 4), 2, 0, 0, 0, 0x1730
    cro_patch ((.Lloc_001800 - text_start) << 4), 2, 0, 0, 0, 0x1748
    cro_patch ((.Lloc_002094 - text_start) << 4), 2, 0, 0, 0, 0x1f2c
    cro_patch ((.Lloc_002098 - text_start) << 4), 2, 0, 0, 0, 0x1f4c
    cro_patch ((.Lloc_00209c - text_start) << 4), 2, 0, 0, 0, 0x201c
    cro_patch ((.Lloc_0020a0 - text_start) << 4), 2, 0, 0, 0, 0x1f70
    cro_patch ((.Lloc_0020a4 - text_start) << 4), 2, 0, 0, 0, 0x1fa0
    cro_patch ((.Lloc_0020a8 - text_start) << 4), 2, 0, 0, 0, 0x2000
    cro_patch ((.Lloc_003da4 - text_start) << 4), 2, 0, 0, 0, 0x3c38
    cro_patch ((.Lloc_003da8 - text_start) << 4), 2, 0, 0, 0, 0x3c38
    cro_patch ((.Lloc_003dac - text_start) << 4), 2, 0, 0, 0, 0x3c38
    cro_patch ((.Lloc_003db0 - text_start) << 4), 2, 0, 0, 0, 0x3c40
    cro_patch ((.Lloc_003db4 - text_start) << 4), 2, 0, 0, 0, 0x3c40
    cro_patch ((.Lloc_006498 - text_start) << 4), 2, 0, 0, 0, 0x6334
    cro_patch ((.Lloc_00649c - text_start) << 4), 2, 0, 0, 0, 0x638c
    cro_patch ((.Lloc_0064a0 - text_start) << 4), 2, 0, 0, 0, 0x63ec
    cro_patch ((.Lloc_0064a4 - text_start) << 4), 2, 0, 0, 0, 0x6404
    cro_patch ((.Lloc_0064a8 - text_start) << 4), 2, 0, 0, 0, 0x640c
    cro_patch ((.Lloc_0064ac - text_start) << 4), 2, 0, 0, 0, 0x6414
    cro_patch ((.Lloc_0064b0 - text_start) << 4), 2, 0, 0, 0, 0x6450
    cro_patch ((.Lloc_006a6c - text_start) << 4), 2, 0, 0, 0, 0x6920
    cro_patch ((.Lloc_006a70 - text_start) << 4), 2, 0, 0, 0, 0x698c
    cro_patch ((.Lloc_006a74 - text_start) << 4), 2, 0, 0, 0, 0x6994
    cro_patch ((.Lloc_006a78 - text_start) << 4), 2, 0, 0, 0, 0x69c8
    cro_patch ((.Lloc_006a7c - text_start) << 4), 2, 0, 0, 0, 0x6a38
    cro_patch ((.Lloc_006a80 - text_start) << 4), 2, 0, 0, 0, 0x6a70
    cro_patch ((.Lloc_006a84 - text_start) << 4), 2, 0, 0, 0, 0x6a98
    cro_patch ((.Lloc_006a88 - text_start) << 4), 2, 0, 0, 0, 0x6ad8
    cro_patch ((.Lloc_006a8c - text_start) << 4), 2, 0, 0, 0, 0x6b20
    cro_patch ((.Lloc_006a90 - text_start) << 4), 2, 0, 0, 0, 0x6b50
    cro_patch ((.Lloc_006a94 - text_start) << 4), 2, 0, 0, 0, 0x6ba8
    cro_patch ((.Lloc_006a98 - text_start) << 4), 2, 0, 0, 0, 0x6bf0
    cro_patch ((.Lloc_006a9c - text_start) << 4), 2, 0, 0, 0, 0x6c84
    cro_patch ((.Lloc_006f40 - text_start) << 4), 2, 0, 0, 0, 0x6ddc
    cro_patch ((.Lloc_006f44 - text_start) << 4), 2, 0, 0, 0, 0x6ddc
    cro_patch ((.Lloc_006f48 - text_start) << 4), 2, 0, 0, 0, 0x6ddc
    cro_patch ((.Lloc_006f4c - text_start) << 4), 2, 0, 0, 0, 0x6df0
    cro_patch ((.Lloc_006f50 - text_start) << 4), 2, 0, 0, 0, 0x6df0
    cro_patch ((.Lloc_006fc0 - text_start) << 4), 2, 0, 0, 0, 0x6e80
    cro_patch ((.Lloc_006fc4 - text_start) << 4), 2, 0, 0, 0, 0x6e94
    cro_patch ((.Lloc_006fc8 - text_start) << 4), 2, 0, 0, 0, 0x6ee4
    cro_patch ((.Lloc_006fcc - text_start) << 4), 2, 0, 0, 0, 0x7004
    cro_patch ((.Lloc_006fd0 - text_start) << 4), 2, 0, 0, 0, 0x7098
    cro_patch ((.Lloc_006fd4 - text_start) << 4), 2, 0, 0, 0, 0x70b8
    cro_patch ((.Lloc_006fd8 - text_start) << 4), 2, 0, 0, 0, 0x70f8
    cro_patch ((.Lloc_006fdc - text_start) << 4), 2, 0, 0, 0, 0x710c
    cro_patch ((.Lloc_006fe0 - text_start) << 4), 2, 0, 0, 0, 0x71a0
    cro_patch ((.Lloc_006fe4 - text_start) << 4), 2, 0, 0, 0, 0x7264
    cro_patch ((.Lloc_006fe8 - text_start) << 4), 2, 0, 0, 0, 0x72a0
    cro_patch ((.Lloc_006fec - text_start) << 4), 2, 0, 0, 0, 0x731c
    cro_patch ((.Lloc_006ff0 - text_start) << 4), 2, 0, 0, 0, 0x7370
    cro_patch ((.Lloc_006ff4 - text_start) << 4), 2, 0, 0, 0, 0x739c
    cro_patch ((.Lloc_006ff8 - text_start) << 4), 2, 0, 0, 0, 0x74d0
    cro_patch ((.Lloc_006ffc - text_start) << 4), 2, 0, 0, 0, 0x7540
    cro_patch ((.Lloc_00794c - text_start) << 4), 2, 0, 0, 0, 0x77e0
    cro_patch ((.Lloc_007950 - text_start) << 4), 2, 0, 0, 0, 0x7814
    cro_patch ((.Lloc_007954 - text_start) << 4), 2, 0, 0, 0, 0x784c
    cro_patch ((.Lloc_007958 - text_start) << 4), 2, 0, 0, 0, 0x7884
    cro_patch ((.Lloc_00795c - text_start) << 4), 2, 0, 0, 0, 0x78bc
    cro_patch ((control_jump_table - text_start) << 4), 2, 0, 0, 0, 0xacac
    cro_patch 0x000ac9c0, 2, 0, 0, 0, 0xacb4
    cro_patch 0x000aca00, 2, 0, 0, 0, 0xacbc
    cro_patch 0x000aca40, 2, 0, 0, 0, 0xacc8
    cro_patch 0x000aca80, 2, 0, 0, 0, 0xacd8
    cro_patch 0x00006ac1, 2, 0, 0, 0, 0x3724
    cro_patch 0x00006b41, 2, 0, 0, 0, 0x372c
    cro_patch 0x00006b81, 2, 0, 0, 0, 0x3734
    cro_patch 0x00006581, 2, 0, 0, 0, 0x3738
    cro_patch 0x00007101, 2, 0, 0, 0, 0x3738
    cro_patch 0x000076c1, 2, 0, 0, 0, 0x3738
    cro_patch 0x00006601, 2, 0, 0, 0, 0x373c
    cro_patch 0x00007181, 2, 0, 0, 0, 0x373c
    cro_patch 0x00007741, 2, 0, 0, 0, 0x373c
    cro_patch 0x000065c1, 2, 0, 0, 0, 0x3740
    cro_patch 0x00007141, 2, 0, 0, 0, 0x3740
    cro_patch 0x00007701, 2, 0, 0, 0, 0x3740
    cro_patch 0x000067c1, 2, 0, 0, 0, 0x3744
    cro_patch 0x00007341, 2, 0, 0, 0, 0x3744
    cro_patch 0x00007901, 2, 0, 0, 0, 0x3744
    cro_patch 0x00006641, 2, 0, 0, 0, 0x3748
    cro_patch 0x000071c1, 2, 0, 0, 0, 0x3748
    cro_patch 0x00007781, 2, 0, 0, 0, 0x3748
    cro_patch 0x000063c1, 2, 0, 0, 0, 0x374c
    cro_patch 0x00006f41, 2, 0, 0, 0, 0x374c
    cro_patch 0x00007501, 2, 0, 0, 0, 0x374c
    cro_patch ((.Lloc_000c40 - text_start) << 4), 2, 0, 0, 0, 0x3750
    cro_patch 0x00005901, 2, 0, 0, 0, 0x740
    cro_patch 0x00005a81, 2, 0, 0, 0, 0x764
    cro_patch 0x00005ac1, 2, 0, 0, 0, 0x76c
    cro_patch 0x00005a01, 2, 0, 0, 0, 0x774
    cro_patch 0x000059c1, 2, 0, 0, 0, 0x778
    cro_patch 0x00005a41, 2, 0, 0, 0, 0x85c
    cro_patch 0x00005981, 2, 0, 0, 0, 0x860
    cro_patch 0x000058c1, 2, 0, 0, 0, 0x890
    cro_patch 0x00005881, 2, 0, 0, 0, 0xb14
    cro_patch 0x00005841, 2, 0, 0, 0, 0xb5c
    cro_patch 0x00005d41, 2, 0, 0, 0, 0xd2c
    cro_patch 0x00005c41, 2, 0, 0, 0, 0xd38
    cro_patch 0x00005e81, 2, 0, 0, 0, 0xe98
    cro_patch 0x00005dc1, 2, 0, 0, 0, 0xeac
    cro_patch 0x00005d81, 2, 0, 0, 0, 0xed8
    cro_patch 0x00005ec1, 2, 0, 0, 0, 0x10c4
    cro_patch 0x00005f41, 2, 0, 0, 0, 0x10e0
    cro_patch 0x00005e41, 2, 0, 0, 0, 0x1128
    cro_patch 0x00005e01, 2, 0, 0, 0, 0x133c
    cro_patch 0x00005f81, 2, 0, 0, 0, 0x135c
    cro_patch 0x00005f01, 2, 0, 0, 0, 0x1370
    cro_patch 0x00005cc1, 2, 0, 0, 0, 0x13e0
    cro_patch 0x00005c81, 2, 0, 0, 0, 0x1588
    cro_patch 0x00005c01, 2, 0, 0, 0, 0x159c
    cro_patch 0x00005bc1, 2, 0, 0, 0, 0x1a04
    cro_patch 0x00005b81, 2, 0, 0, 0, 0x1a08
    cro_patch 0x00006981, 2, 0, 0, 0, 0x1a0c
    cro_patch 0x00006941, 2, 0, 0, 0, 0x1ac0
    cro_patch 0x00006901, 2, 0, 0, 0, 0x1eac
    cro_patch 0x000068c1, 2, 0, 0, 0, 0x1ef0
    cro_patch 0x00006881, 2, 0, 0, 0, 0x2228
    cro_patch 0x000066c1, 2, 0, 0, 0, 0x2314
    cro_patch 0x00006681, 2, 0, 0, 0, 0x23d8
    cro_patch 0x000069c1, 2, 0, 0, 0, 0x2518
    cro_patch 0x000064c1, 2, 0, 0, 0, 0x25b8
    cro_patch 0x00006481, 2, 0, 0, 0, 0x25c8
    cro_patch 0x00007241, 2, 0, 0, 0, 0x2824
    cro_patch 0x00007201, 2, 0, 0, 0, 0x28b8
    cro_patch 0x00007041, 2, 0, 0, 0, 0x2964
    cro_patch 0x00007001, 2, 0, 0, 0, 0x2974
    cro_patch 0x00007801, 2, 0, 0, 0, 0x2d28
    cro_patch 0x000077c1, 2, 0, 0, 0, 0x2dc0
    cro_patch 0x00007601, 2, 0, 0, 0, 0x3010
    cro_patch 0x000075c1, 2, 0, 0, 0, 0x3020
    cro_patch 0x00006081, 2, 0, 0, 0, 0x326c
    cro_patch 0x00007a41, 2, 0, 0, 0, 0x3270
    cro_patch ((.Lloc_008c6c - text_start) << 4), 2, 0, 0, 0, 0x39f0
    cro_patch ((.Lloc_0050c8 - text_start) << 4), 2, 0, 0, 0, 0x3a04
    cro_patch ((.Lloc_006a34 - text_start) << 4), 2, 0, 0, 0, 0x3a04
    cro_patch ((.Lloc_008c64 - text_start) << 4), 2, 0, 0, 0, 0x3a04
    cro_patch ((.Lloc_0041c0 - text_start) << 4), 2, 0, 0, 0, 0x3a1c
    cro_patch ((.Lloc_0050cc - text_start) << 4), 2, 0, 0, 0, 0x3a1c
    cro_patch ((.Lloc_005c70 - text_start) << 4), 2, 0, 0, 0, 0x3a1c
    cro_patch ((.Lloc_005d30 - text_start) << 4), 2, 0, 0, 0, 0x3a1c
    cro_patch ((.Lloc_005d90 - text_start) << 4), 2, 0, 0, 0, 0x3a1c
    cro_patch ((.Lloc_005e5c - text_start) << 4), 2, 0, 0, 0, 0x3a1c
    cro_patch ((.Lloc_0050d0 - text_start) << 4), 2, 0, 0, 0, 0x5bb4
    cro_patch 0x00005941, 2, 0, 0, 0, 0x3a40
    cro_patch 0x00007c01, 2, 0, 0, 0, 0x3a40
    cro_patch 0x00007c41, 2, 0, 0, 0, 0x3a44
    cro_patch 0x00007b41, 2, 0, 0, 0, 0x3a48
    cro_patch 0x00007b01, 2, 0, 0, 0, 0x3a80
    cro_patch ((.Lloc_008c5c - text_start) << 4), 2, 0, 0, 0, 0x3ab4
    cro_patch ((.Lloc_008c68 - text_start) << 4), 2, 0, 0, 0, 0x3af4
    cro_patch ((.Lloc_003c6c - text_start) << 4), 2, 0, 0, 0, 0x3b54
    cro_patch ((.Lloc_003c70 - text_start) << 4), 2, 0, 0, 0, 0x3b84
    cro_patch ((.Lloc_008c60 - text_start) << 4), 2, 0, 0, 0, 0x3ba4
    cro_patch 0x00005d01, 2, 0, 0, 0, 0x8af0
    cro_patch 0x00007ec1, 2, 0, 0, 0, 0x8af8
    cro_patch 0x00007d81, 2, 0, 0, 0, 0x8b00
    cro_patch 0x00007d41, 2, 0, 0, 0, 0x8b20
    cro_patch 0x00007f01, 2, 0, 0, 0, 0x8bfc
    cro_patch 0x00007e81, 2, 0, 0, 0, 0x8c04
    cro_patch 0x00007dc1, 2, 0, 0, 0, 0x8c0c
    cro_patch 0x00007e01, 2, 0, 0, 0, 0x8c14
    cro_patch 0x00007e41, 2, 0, 0, 0, 0x8c1c
    cro_patch 0x00006c01, 2, 0, 0, 0, 0x8c24
    cro_patch 0x00006a81, 2, 0, 0, 0, 0x8d4c
    cro_patch 0x00006b01, 2, 0, 0, 0, 0x1ee8
    cro_patch 0x00006bc1, 2, 0, 0, 0, 0x8d84
    cro_patch 0x00006cc1, 2, 0, 0, 0, 0x8dc0
    cro_patch 0x00006e01, 2, 0, 0, 0, 0x8e74
    cro_patch 0x00006dc1, 2, 0, 0, 0, 0x8e8c
    cro_patch 0x00006d81, 2, 0, 0, 0, 0x8ea0
    cro_patch 0x00006041, 2, 0, 0, 0, 0x8ea8
    cro_patch 0x00006181, 2, 0, 0, 0, 0x8eb4
    cro_patch 0x000060c1, 2, 0, 0, 0, 0x8ec8
    cro_patch 0x000061c1, 2, 0, 0, 0, 0x8ef4
    cro_patch 0x00006241, 2, 0, 0, 0, 0x8f10
    cro_patch 0x00006141, 2, 0, 0, 0, 0x8f58
    cro_patch 0x00006101, 2, 0, 0, 0, 0x8f80
    cro_patch 0x00006281, 2, 0, 0, 0, 0x8fa0
    cro_patch 0x00006201, 2, 0, 0, 0, 0x8fb4
    cro_patch 0x00002cc1, 2, 1, 0, 0, 0x318
    cro_patch 0x000030c1, 2, 1, 0, 0, 0x320
    cro_patch 0x00003381, 2, 1, 0, 0, 0x328
    cro_patch 0x00002dc1, 2, 1, 0, 0, 0x330
    cro_patch 0x00005801, 2, 1, 0, 0, 0x288
    cro_patch 0x00005b41, 2, 1, 0, 0, 0x294
    cro_patch 0x00006001, 2, 1, 0, 0, 0x294
    cro_patch 0x00006301, 2, 1, 0, 0, 0x2b4
    cro_patch 0x00006a41, 2, 1, 0, 0, 0x2b4
    cro_patch 0x00006c81, 2, 1, 0, 0, 0x2b4
    cro_patch 0x00006d41, 2, 1, 0, 0, 0x2b4
    cro_patch 0x00006e81, 2, 1, 0, 0, 0x2e4
    cro_patch 0x00007441, 2, 1, 0, 0, 0x2f0
    cro_patch 0x00002ac1, 2, 1, 0, 0, 0x2fc
    cro_patch 0x00007a01, 2, 1, 0, 0, 0x304
    cro_patch 0x00002d41, 2, 1, 0, 0, 0x310
    cro_patch 0x000034c1, 2, 1, 0, 0, 0x33c
    cro_patch 0x00007ac1, 2, 1, 0, 0, 0x33c
    cro_patch 0x00002901, 2, 1, 0, 0, 0x344
    cro_patch 0x00002a41, 2, 1, 0, 0, 0x350
    cro_patch 0x00007d01, 2, 1, 0, 0, 0x358
    cro_patch 0x00003601, 2, 1, 0, 0, 0x364
    cro_patch 0x000031c1, 2, 1, 0, 0, 0x46c
    cro_patch 0x00003241, 2, 1, 0, 0, 0x487
    cro_patch 0x000032c1, 2, 1, 0, 0, 0x4a7
    cro_patch 0x00003341, 2, 1, 0, 0, 0x4cb
    cro_patch 0x000028c1, 2, 1, 0, 0, 0x36c
    cro_patch 0x00002981, 2, 1, 0, 0, 0x386
    cro_patch 0x00002b81, 2, 1, 0, 0, 0x3a1
    cro_patch 0x00002e81, 2, 1, 0, 0, 0x3c0
    cro_patch 0x00002f41, 2, 1, 0, 0, 0x3df
    cro_patch 0x00003001, 2, 1, 0, 0, 0x3fe
    cro_patch 0x00003081, 2, 1, 0, 0, 0x420
    cro_patch 0x00003141, 2, 1, 0, 0, 0x443
    cro_patch 0x00003401, 2, 1, 0, 0, 0x4f4
    cro_patch 0x00003481, 2, 1, 0, 0, 0x50e
    cro_patch 0x00003541, 2, 1, 0, 0, 0x535
    cro_patch 0x000035c1, 2, 1, 0, 0, 0x54f
    cro_patch 0x00003681, 2, 1, 0, 0, 0x566
    cro_patch ((.Lloc_000c90 - text_start) << 4), 2, 1, 0, 0, 0x584
    cro_patch ((.Lloc_000cd4 - text_start) << 4), 2, 1, 0, 0, 0x584
    cro_patch ((.Lloc_000d18 - text_start) << 4), 2, 1, 0, 0, 0x584
    cro_patch ((.Lloc_001b80 - text_start) << 4), 2, 1, 0, 0, 0x5b8
    cro_patch ((.Lloc_002734 - text_start) << 4), 2, 1, 0, 0, 0x634
    cro_patch ((.Lloc_002ae0 - text_start) << 4), 2, 1, 0, 0, 0x6ec
    cro_patch ((.Lloc_00318c - text_start) << 4), 2, 1, 0, 0, 0x748
    cro_patch ((.Lloc_0038a0 - text_start) << 4), 2, 1, 0, 0, 0x7a4
    cro_patch ((.Lloc_000cd8 - text_start) << 4), 2, 1, 0, 0, 0x7b0
    cro_patch ((.Lloc_000d1c - text_start) << 4), 2, 1, 0, 0, 0x7b0
    cro_patch ((.Lloc_003bfc - text_start) << 4), 2, 1, 0, 0, 0x7b0
    cro_patch ((.Lloc_003c30 - text_start) << 4), 2, 1, 0, 0, 0x7b0
    cro_patch ((.Lloc_004c40 - text_start) << 4), 2, 1, 0, 0, 0x7d4
    cro_patch ((.Lloc_006f94 - text_start) << 4), 2, 1, 0, 0, 0x7d4
    cro_patch ((.Lloc_008c9c - text_start) << 4), 2, 1, 0, 0, 0x7d4
    cro_patch ((.Lloc_008cb8 - text_start) << 4), 2, 1, 0, 0, 0x7d4
    cro_patch ((control_pair_a_start - text_start) << 4), 2, 0, 0, 0, 0xad30
    cro_patch ((control_pair_a_end - text_start) << 4), 2, 0, 0, 0, 0xad54
    cro_patch ((control_pair_b_start - text_start) << 4), 2, 1, 0, 0, 0x800
    cro_patch ((control_pair_b_end - text_start) << 4), 2, 1, 0, 0, 0x800

@ File offset 0x119a4.
data:
internal_patches_end:
data_start:
    .fill 0xb4, 1, 0x00

@ File offset 0x11a58.
data_end:
    .fill 0x5a8, 1, 0xcc

cro_end:
