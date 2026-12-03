#include "layout.inc"
#include "record_macros.inc"
#include "cpp_body.inc"

@ CRO header digests and section descriptors. Locations are file offsets.
    .word 0x69210a63, 0xfdfb16bf, 0xdc6b5d31, 0x1762fd52
    .word 0x58b0e4dd, 0xbdc0dc7d, 0x0e6454c9, 0x21d8f3e6
    .word 0x06edc01c, 0x0217694b, 0xde13bdfc, 0xa322bcf3
    .word 0x217b09c8, 0xca9b7328, 0x717992cb, 0x1a58bc32
    .word 0x92f3868e, 0x195d0c96, 0xa47b8041, 0x43c0e8b5
    .word 0xc6b4ee61, 0x7f7b67f2, 0x2fc8a5d9, 0xd34ce38c
    .word 0x6a5eea4f, 0x47f5c53e, 0x58d8264a, 0xd7b677bc
    .word 0x64b83abd, 0x88d902ea, 0x64dc3f68, 0x48b20286

@ File offset 0x80.
cro_header:
    .ascii "CRO0"
    .word module_name - cro_start, 0, 0
    .word cro_end - cro_start, 0x40, 0x0, 0x0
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
    .word 0x005074, 0x0  @ import_modules
    record_table import_patches, import_patches_end, 12  @ import_patches
    record_table named_imports, named_imports_end, 8  @ named_imports
    .word 0x005d58, 0x0  @ indexed_imports
    .word 0x005d58, 0x0  @ anonymous_imports
    file_range import_strings, import_strings_end  @ import_strings
    .word 0x007c1c, 0x0  @ unknown_120
    record_table internal_patches, internal_patches_end, 12  @ internal_patches
    .word 0x007c1c, 0x0  @ unknown_130
    .fill 0x48, 1, 0x00

@ Import _ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE (VA 0x00498fd8 ARM)
@ File offset 0x180.
import_veneer_000180:
text_start:
    cro_import_veneer .Lloc_000184

@ Import _ZN5Sound6PlaySEEjjij (VA 0x003ae7a8 ARM)
@ File offset 0x188.
import_veneer_000188:
    cro_import_veneer .Lloc_00018c

@ Import _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
@ File offset 0x190.
import_veneer_000190:
    cro_import_veneer .Lloc_000194

@ Import _ZNK3app4util7G2DUtil13GetLayoutWorkEj (VA 0x0048ee3c ARM)
@ File offset 0x198.
import_veneer_000198:
    cro_import_veneer .Lloc_00019c

@ Import _ZN3app4util7G2DUtil19GetLayoutResourceIDEj (VA 0x00310cec ARM)
@ File offset 0x1a0.
import_veneer_0001a0:
    cro_import_veneer .Lloc_0001a4

@ Import _ZnajPN4gfl24heap11CtrHeapBaseEi (VA 0x004b499c ARM)
@ File offset 0x1a8.
import_veneer_0001a8:
    cro_import_veneer .Lloc_0001ac

@ Import _ZNK4gfl23lyt5LytWk12GetPartsPaneEj (VA 0x004995f4 ARM)
@ File offset 0x1b0.
import_veneer_0001b0:
    cro_import_veneer .Lloc_0001b4

@ Import _ZNK4gfl23lyt5LytWk7GetPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x0049a14c ARM)
@ File offset 0x1b8.
import_veneer_0001b8:
    cro_import_veneer .Lloc_0001bc

@ Import _ZN3app2ui11UIResponder19CreateButtonManagerEPNS_4util4HeapEPN4gfl23lyt5LytWkEPKNS0_12ButtonInfoExEj (VA 0x002e6c68 ARM)
@ File offset 0x1c0.
import_veneer_0001c0:
    cro_import_veneer .Lloc_0001c4

@ Import _ZdaPv (VA 0x00357cd8 ARM)
@ File offset 0x1c8.
import_veneer_0001c8:
    cro_import_veneer .Lloc_0001cc

@ Import _ZN3app2ui11UIResponder16GetButtonManagerEv (VA 0x002e6b20 ARM)
@ File offset 0x1d0.
import_veneer_0001d0:
    cro_import_veneer .Lloc_0001d4

@ Import _ZN3app4tool13ButtonManager17SetButtonSelectSEEjj (VA 0x002ec3c8 ARM)
@ File offset 0x1d8.
import_veneer_0001d8:
    cro_import_veneer .Lloc_0001dc

@ Import _ZN3app4tool13ButtonManager16SetButtonBindKeyEjjNS1_11BindKeyModeE (VA 0x002ec0e0 ARM)
@ File offset 0x1e0.
import_veneer_0001e0:
    cro_import_veneer .Lloc_0001e4

@ Import _ZN3app4tool13ButtonManager18SetButtonInvisibleEj (VA 0x002ec4f4 ARM)
@ File offset 0x1e8.
import_veneer_0001e8:
    cro_import_veneer .Lloc_0001ec

@ Import _ZN4gfl23lyt13LytMultiResIDD1Ev (VA 0x0034fed4 ARM)
@ File offset 0x1f0.
import_veneer_0001f0:
    cro_import_veneer .Lloc_0001f4

@ Import _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
@ File offset 0x1f8.
import_veneer_0001f8:
    cro_import_veneer .Lloc_0001fc

@ Import _ZN4gfl23str7MsgDataC1EPKvPNS_4heap11CtrHeapBaseE (VA 0x00356298 ARM)
@ File offset 0x200.
import_veneer_000200:
    cro_import_veneer .Lloc_000204

@ Import _ZN5print7WordSetC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003c2390 ARM)
@ File offset 0x208.
import_veneer_000208:
    cro_import_veneer .Lloc_00020c

@ Import _ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjPNS5_3str7MsgDataEPN5print7WordSetEiii (VA 0x002e7b30 ARM)
@ File offset 0x210.
import_veneer_000210:
    cro_import_veneer .Lloc_000214

@ Import _ZNK8Savedata8PlayTime11GetPlayHourEv (VA 0x004a8748 ARM)
@ File offset 0x218.
import_veneer_000218:
    cro_import_veneer .Lloc_00021c

@ Import _ZN3app4util7G2DUtil17SetRegisterNumberEjjjN5print14NumberDispTypeENS2_14NumberCodeTypeE (VA 0x00310988 ARM)
@ File offset 0x220.
import_veneer_000220:
    cro_import_veneer .Lloc_000224

@ Import _ZNK8Savedata8PlayTime13GetPlayMinuteEv (VA 0x004a8750 ARM)
@ File offset 0x228.
import_veneer_000228:
    cro_import_veneer .Lloc_00022c

@ Import _ZN3app4util7G2DUtil26SetTextBoxPaneStringExpandEjjj (VA 0x00311380 ARM)
@ File offset 0x230.
import_veneer_000230:
    cro_import_veneer .Lloc_000234

@ Import _ZN3app4util7G2DUtil13GetAnimeFrameEjj (VA 0x0030f8b4 ARM)
@ File offset 0x238.
import_veneer_000238:
    cro_import_veneer .Lloc_00023c

@ Import _ZN7poke_3d5model17CharaModelFactoryC1Ev (VA 0x004120e4 ARM)
@ File offset 0x240.
import_veneer_000240:
    cro_import_veneer .Lloc_000244

@ Import _ZN7poke_3d5model27DressUpModelResourceManagerC1Ev (VA 0x00414b54 ARM)
@ File offset 0x248.
import_veneer_000248:
    cro_import_veneer .Lloc_00024c

@ Import _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
@ File offset 0x250.
import_veneer_000250:
    cro_import_veneer .Lloc_000254

@ Import _ZNK7GameSys11GameManager19GetAsyncFileManagerEv (VA 0x004a3220 ARM)
@ File offset 0x258.
import_veneer_000258:
    cro_import_veneer .Lloc_00025c

@ Import _ZN3app4tool27AppToolTrainerIconRendering10InitializeEPNS_4util19AppRenderingManagerEPNS2_4HeapEPN4gfl22fs16AsyncFileManagerEjNS2_7G2DUtil18SETUP_DISPLAY_TYPEE (VA 0x002fca98 ARM)
@ File offset 0x260.
import_veneer_000260:
    cro_import_veneer .Lloc_000264

@ Import _ZN3app4tool27AppToolTrainerIconRendering7IsReadyEv (VA 0x002fe024 ARM)
@ File offset 0x268.
import_veneer_000268:
    cro_import_veneer .Lloc_00026c

@ Import _ZNK4gfl23lyt5LytWk14GetPicturePaneEj (VA 0x00499634 ARM)
@ File offset 0x270.
import_veneer_000270:
    cro_import_veneer .Lloc_000274

@ Import _ZNK4gfl23lyt5LytWk7GetPaneEj (VA 0x004996f0 ARM)
@ File offset 0x278.
import_veneer_000278:
    cro_import_veneer .Lloc_00027c

@ Import _ZN3app4tool27AppToolTrainerIconRendering16ICON_OBJECT_DATA16ConvFromMyStatusERKN8Savedata8MyStatusE (VA 0x002fce64 ARM)
@ File offset 0x280.
import_veneer_000280:
    cro_import_veneer .Lloc_000284

@ Import _ZN3app4tool27AppToolTrainerIconRendering17SetIconObjectDataEjRKNS1_16ICON_OBJECT_DATAERKN4gfl24math7Vector3Eb (VA 0x002fcf88 ARM)
@ File offset 0x288.
import_veneer_000288:
    cro_import_veneer .Lloc_00028c

@ Import _ZN3app4util7G2DUtil20SetTextBoxPaneStringEjjj (VA 0x00311148 ARM)
@ File offset 0x290.
import_veneer_000290:
    cro_import_veneer .Lloc_000294

@ Import _ZN3app4util7G2DUtil21SetRegisterPlayerNameEjPKN8Savedata8MyStatusE (VA 0x003c165c ARM)
@ File offset 0x298.
import_veneer_000298:
    cro_import_veneer .Lloc_00029c

@ Import _ZNK8Savedata8MyStatus9GetDrawIDEv (VA 0x004a8700 ARM)
@ File offset 0x2a0.
import_veneer_0002a0:
    cro_import_veneer .Lloc_0002a4

@ Import _ZNK8Savedata4Misc7GetGoldEv (VA 0x004a7d14 ARM)
@ File offset 0x2a8.
import_veneer_0002a8:
    cro_import_veneer .Lloc_0002ac

@ Import _ZNK8Savedata4Misc5GetBPEv (VA 0x004a7cd8 ARM)
@ File offset 0x2b0.
import_veneer_0002b0:
    cro_import_veneer .Lloc_0002b4

@ Import _ZnwjPN4gfl24heap11CtrHeapBaseEi (VA 0x004b4a00 ARM)
@ File offset 0x2b8.
import_veneer_0002b8:
    cro_import_veneer .Lloc_0002bc

@ Import _ZN4gfl26system4DateC1Ev (VA 0x0035eb28 ARM)
@ File offset 0x2c0.
import_veneer_0002c0:
    cro_import_veneer .Lloc_0002c4

@ Import _ZNK8Savedata8GameTime11GetStartSecEv (VA 0x004a81a0 ARM)
@ File offset 0x2c8.
import_veneer_0002c8:
    cro_import_veneer .Lloc_0002cc

@ Import _ZN4gfl26system4Date19SetDateTimeToSecondEx (VA 0x0035e890 ARM)
@ File offset 0x2d0.
import_veneer_0002d0:
    cro_import_veneer .Lloc_0002d4

@ Import _ZNK4gfl26system4Date7GetYearEv (VA 0x00478bd4 ARM)
@ File offset 0x2d8.
import_veneer_0002d8:
    cro_import_veneer .Lloc_0002dc

@ Import _ZNK4gfl26system4Date8GetMonthEv (VA 0x00478c30 ARM)
@ File offset 0x2e0.
import_veneer_0002e0:
    cro_import_veneer .Lloc_0002e4

@ Import _ZNK4gfl26system4Date6GetDayEv (VA 0x00478a78 ARM)
@ File offset 0x2e8.
import_veneer_0002e8:
    cro_import_veneer .Lloc_0002ec

@ Import _ZN4gfl26system4DateD1Ev (VA 0x0035eb38 ARM)
@ File offset 0x2f0.
import_veneer_0002f0:
    cro_import_veneer .Lloc_0002f4

@ Import _ZdlPv (VA 0x0030181c ARM)
@ File offset 0x2f8.
import_veneer_0002f8:
    cro_import_veneer .Lloc_0002fc

@ Import _ZN3app4util7G2DUtil14SetPaneVisibleEjjb (VA 0x0030fd78 ARM)
@ File offset 0x300.
import_veneer_000300:
    cro_import_veneer .Lloc_000304

@ Import _ZNK5Field9EventWork14CheckEventFlagEt (VA 0x0049f05c ARM)
@ File offset 0x308.
import_veneer_000308:
    cro_import_veneer .Lloc_00030c

@ Import _ZNK8Savedata9ZukanData26GetLocalPokeGetCountStaticEN8PokeTool10ExtendData9LocalAreaE (VA 0x004aa2d0 ARM)
@ File offset 0x310.
import_veneer_000310:
    cro_import_veneer .Lloc_000314

@ Import _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499e3c ARM)
@ File offset 0x318.
import_veneer_000318:
    cro_import_veneer .Lloc_00031c

@ Import _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEj (VA 0x00311080 ARM)
@ File offset 0x320.
import_veneer_000320:
    cro_import_veneer .Lloc_000324

@ Import _ZN3app4tool27AppToolTrainerIconRendering9TerminateEv (VA 0x002fe700 ARM)
@ File offset 0x328.
import_veneer_000328:
    cro_import_veneer .Lloc_00032c

@ Import _ZN3app4tool27AppToolTrainerIconRendering8IsDeleteEv (VA 0x002fe580 ARM)
@ File offset 0x330.
import_veneer_000330:
    cro_import_veneer .Lloc_000334

@ Import _ZN3app4tool27AppToolTrainerIconRenderingD1Ev (VA 0x002fe824 ARM)
@ File offset 0x338.
import_veneer_000338:
    cro_import_veneer .Lloc_00033c

@ Import _ZN3app2ui6UIView8Delete2DEv (VA 0x002e7dec ARM)
@ File offset 0x340.
import_veneer_000340:
    cro_import_veneer .Lloc_000344

@ Import _ZN5print7WordSetD1Ev (VA 0x003c23f4 ARM)
@ File offset 0x348.
import_veneer_000348:
    cro_import_veneer .Lloc_00034c

@ Import _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
@ File offset 0x350.
import_veneer_000350:
    cro_import_veneer .Lloc_000354

@ Import _ZN3app4tool27AppToolTrainerIconRendering4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x002fd984 ARM)
@ File offset 0x358.
import_veneer_000358:
    cro_import_veneer .Lloc_00035c

@ Import _ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE (VA 0x002e6b98 ARM)
@ File offset 0x360.
import_veneer_000360:
    cro_import_veneer .Lloc_000364

@ Import _ZNK8Savedata4Misc18IsTrainerPassStampENS_18TrainerPassStampIDE (VA 0x004a7c54 ARM)
@ File offset 0x368.
import_veneer_000368:
    cro_import_veneer .Lloc_00036c

@ Import _ZN3app4util7G2DUtil15StartAnimeFrameEjjfbb (VA 0x00350c08 ARM)
@ File offset 0x370.
import_veneer_000370:
    cro_import_veneer .Lloc_000374

@ Import _ZN3app4tool13ButtonManager16SetButtonVisibleEjb (VA 0x002ec198 ARM)
@ File offset 0x378.
import_veneer_000378:
    cro_import_veneer .Lloc_00037c

@ Import _ZN3app4util7G2DUtil9BindAnimeEjjb (VA 0x003117d8 ARM)
@ File offset 0x380.
import_veneer_000380:
    cro_import_veneer .Lloc_000384

@ Import _ZN3app4util7G2DUtil16GetAnimeMaxFrameEjj (VA 0x0031071c ARM)
@ File offset 0x388.
import_veneer_000388:
    cro_import_veneer .Lloc_00038c

@ Import _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
@ File offset 0x390.
import_veneer_000390:
    cro_import_veneer .Lloc_000394

@ Import _ZN3app4tool27AppToolTrainerIconRendering6UpdateEv (VA 0x002fd9e0 ARM)
@ File offset 0x398.
import_veneer_000398:
    cro_import_veneer .Lloc_00039c

@ Import _ZN3app2ui6UIViewD2Ev (VA 0x002e806c ARM)
@ File offset 0x3a0.
import_veneer_0003a0:
    cro_import_veneer .Lloc_0003a4

@ Import _ZN6applib5frame7Manager4MainEv (VA 0x003edd58 ARM)
@ File offset 0x3a8.
import_veneer_0003a8:
    cro_import_veneer .Lloc_0003ac

@ Import _ZN3app4util19AppRenderingManager6UpdateEv (VA 0x0030b844 ARM)
@ File offset 0x3b0.
import_veneer_0003b0:
    cro_import_veneer .Lloc_0003b4

@ Import _ZN3app4util19AppRenderingManager7PreDrawEv (VA 0x0030ba38 ARM)
@ File offset 0x3b8.
import_veneer_0003b8:
    cro_import_veneer .Lloc_0003bc

@ Import _ZN6System13nijiAllocatorC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003e521c ARM)
@ File offset 0x3c0.
import_veneer_0003c0:
    cro_import_veneer .Lloc_0003c4

@ Import _ZN3app4util19AppRenderingManagerC1Ev (VA 0x0030bbf0 ARM)
@ File offset 0x3c8.
import_veneer_0003c8:
    cro_import_veneer .Lloc_0003cc

@ Import __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
@ File offset 0x3d0.
import_veneer_0003d0:
    cro_import_veneer .Lloc_0003d4

@ Import __aeabi_memcpy4 (VA 0x00108b84 ARM)
@ File offset 0x3d8.
import_veneer_0003d8:
    cro_import_veneer .Lloc_0003dc

@ Import _ZN3app4util19AppRenderingManager16StartAsyncCreateERKNS1_11DescriptionEPNS0_4HeapEPN6System13nijiAllocatorEPN4gfl22fs16AsyncFileManagerE (VA 0x00308570 ARM)
@ File offset 0x3e0.
import_veneer_0003e0:
    cro_import_veneer .Lloc_0003e4

@ Import _ZN6applib5frame7Manager3EndEv (VA 0x003edca0 ARM)
@ File offset 0x3e8.
import_veneer_0003e8:
    cro_import_veneer .Lloc_0003ec

@ Import _ZNK3app4util19AppRenderingManager10CanDestroyEv (VA 0x0048e904 ARM)
@ File offset 0x3f0.
import_veneer_0003f0:
    cro_import_veneer .Lloc_0003f4

@ Import _ZN3app4util4Heap6DeleteEv (VA 0x0030f384 ARM)
@ File offset 0x3f8.
import_veneer_0003f8:
    cro_import_veneer .Lloc_0003fc

@ Import _ZN4gfl24heap7Manager10DeleteHeapEPNS0_11CtrHeapBaseE (VA 0x00358200 ARM)
@ File offset 0x400.
import_veneer_000400:
    cro_import_veneer .Lloc_000404

@ Import _ZN6applib5frame7Manager4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x003edd04 ARM)
@ File offset 0x408.
import_veneer_000408:
    cro_import_veneer .Lloc_00040c

@ Import _ZN3app4util19AppRenderingManager4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x0030ac78 ARM)
@ File offset 0x410.
import_veneer_000410:
    cro_import_veneer .Lloc_000414

@ Import _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
@ File offset 0x418.
import_veneer_000418:
    cro_import_veneer .Lloc_00041c

@ Import _ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiNS0_8HeapTypeEbPKc (VA 0x00358174 ARM)
@ File offset 0x420.
import_veneer_000420:
    cro_import_veneer .Lloc_000424

@ Import _ZN3app4util4Heap15LocalHeapCreateEPN4gfl24heap11CtrHeapBaseES5_jj (VA 0x0030f19c ARM)
@ File offset 0x428.
import_veneer_000428:
    cro_import_veneer .Lloc_00042c

@ Import _ZNK3app4util19AppRenderingManager9IsCreatedEv (VA 0x0048e91c ARM)
@ File offset 0x430.
import_veneer_000430:
    cro_import_veneer .Lloc_000434

@ Import _ZN6applib5frame7ManagerC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003ee0c4 ARM)
@ File offset 0x438.
import_veneer_000438:
    cro_import_veneer .Lloc_00043c

@ Import _ZN6applib5frame7Manager8CallProcEPNS0_9CellSuperE (VA 0x003ee084 ARM)
@ File offset 0x440.
import_veneer_000440:
    cro_import_veneer .Lloc_000444

@ Import _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
@ File offset 0x448.
import_veneer_000448:
    cro_import_veneer .Lloc_00044c

@ Import _ZN3app4util4HeapC1Ev (VA 0x0030f44c ARM)
@ File offset 0x450.
import_veneer_000450:
    cro_import_veneer .Lloc_000454

@ Import _ZN3app4util4HeapD1Ev (VA 0x0030f4a4 ARM)
@ File offset 0x458.
import_veneer_000458:
    cro_import_veneer .Lloc_00045c

@ Import _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
@ File offset 0x460.
import_veneer_000460:
    cro_import_veneer .Lloc_000464

@ Import _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
@ File offset 0x468.
import_veneer_000468:
    cro_import_veneer .Lloc_00046c

@ Import _ZN4gfl24base17SingletonAccessorINS_4Fade11FadeManagerEE11GetInstanceEv (VA 0x003577c8 ARM)
@ File offset 0x470.
import_veneer_000470:
    cro_import_veneer .Lloc_000474

@ Import _ZN4gfl24Fade11FadeManager9RequestInENS0_4DISPENS0_9FADE_TYPEEj (VA 0x003573e4 ARM)
@ File offset 0x478.
import_veneer_000478:
    cro_import_veneer .Lloc_00047c

@ Import _ZN4gfl24Fade11FadeManager5IsEndENS0_4DISPE (VA 0x00357174 ARM)
@ File offset 0x480.
import_veneer_000480:
    cro_import_veneer .Lloc_000484

@ Import _ZN3app2ui11UIResponder15SetInputEnabledEb (VA 0x002e6b00 ARM)
@ File offset 0x488.
import_veneer_000488:
    cro_import_veneer .Lloc_00048c

@ Import __cxa_guard_acquire (VA 0x00302988 Thumb)
@ File offset 0x490.
import_veneer_000490:
    cro_import_veneer .Lloc_000494

@ Import __cxa_guard_release (VA 0x00103e60 Thumb)
@ File offset 0x498.
import_veneer_000498:
    cro_import_veneer .Lloc_00049c

@ Import _ZN4gfl24Fade11FadeManager8ForceOutENS0_4DISPEPKNS_4math7Vector4E (VA 0x00357370 ARM)
@ File offset 0x4a0.
import_veneer_0004a0:
    cro_import_veneer .Lloc_0004a4

@ Import _ZN3app2ui6UIViewC2EPNS_4util4HeapEPN4gfl24heap11NwAllocatorES8_ (VA 0x002e7fb8 ARM)
@ File offset 0x4a8.
import_veneer_0004a8:
    cro_import_veneer .Lloc_0004ac

@ Import _ZN3app4util7G2DUtil10IsAnimeEndEjj (VA 0x0030f4fc ARM)
@ File offset 0x4b0.
import_veneer_0004b0:
    cro_import_veneer .Lloc_0004b4

@ Import _ZN3app4util7G2DUtil10StartAnimeEjjbb (VA 0x0030f62c ARM)
@ File offset 0x4b8.
import_veneer_0004b8:
    cro_import_veneer .Lloc_0004bc

@ Import _ZN3App11TrainerPass8PlayData12SetStampPageEi (VA 0x002c7a7c ARM)
@ File offset 0x4c0.
import_veneer_0004c0:
    cro_import_veneer .Lloc_0004c4

@ Import _ZN3App11TrainerPass8PlayData12GetStampPageEv (VA 0x002c7a74 ARM)
@ File offset 0x4c8.
import_veneer_0004c8:
    cro_import_veneer .Lloc_0004cc

@ Import _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
@ File offset 0x4d0.
import_veneer_0004d0:
    cro_import_veneer .Lloc_0004d4

@ Import _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
@ File offset 0x4d8.
import_veneer_0004d8:
    cro_import_veneer .Lloc_0004dc

@ Import _ZN3app4util12FileAccessor8FileOpenEjPN4gfl24heap11CtrHeapBaseEbNS2_2fs10ToolDefine11ArcLangType3TagE (VA 0x00306d74 ARM)
@ File offset 0x4e0.
import_veneer_0004e0:
    cro_import_veneer .Lloc_0004e4

@ Import _ZN3app4util12FileAccessor10IsFileOpenEj (VA 0x00306858 ARM)
@ File offset 0x4e8.
import_veneer_0004e8:
    cro_import_veneer .Lloc_0004ec

@ Import _ZN3app4util12FileAccessor8FileLoadEjjPPvPN4gfl24heap11CtrHeapBaseEbjNS4_2fs10ToolDefine11ArcLangType3TagEPjSC_ (VA 0x00306c8c ARM)
@ File offset 0x4f0.
import_veneer_0004f0:
    cro_import_veneer .Lloc_0004f4

@ Import _ZN3app4util12FileAccessor10IsFileLoadEPPv (VA 0x00497508 ARM)
@ File offset 0x4f8.
import_veneer_0004f8:
    cro_import_veneer .Lloc_0004fc

@ Import _ZN3app4util12FileAccessor9FileCloseEjPN4gfl24heap11CtrHeapBaseE (VA 0x00306e2c ARM)
@ File offset 0x500.
import_veneer_000500:
    cro_import_veneer .Lloc_000504

@ Import _ZN3app4util12FileAccessor11IsFileCloseEj (VA 0x0030687c ARM)
@ File offset 0x508.
import_veneer_000508:
    cro_import_veneer .Lloc_00050c

@ Import _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
@ File offset 0x510.
import_veneer_000510:
    cro_import_veneer .Lloc_000514

@ Import _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
@ File offset 0x518.
import_veneer_000518:
    cro_import_veneer .Lloc_00051c

@ File offset 0x520.
.type sub_000520, %function
sub_000520:
#ifdef CRO_USE_CPP
    cpp_body trainer_pass_indirect_dispatch_at_000520_uint32, 0x58
    .set .Lloc_000570, sub_000520 + 0x50
    .set .Lliteral_000574, sub_000520 + 0x54
#else
    push {r4, lr}
    mov r4, r0
    mov r0, r1
    mov r2, #0
    mov r1, #16
    bl import_veneer_000180
    cmp r0, #0
    moveq r0, #1
    beq .Lloc_000570
    mov r3, #0
    ldr r0, .Lliteral_000574
    mvn r2, #0
    mov r1, r3
    bl import_veneer_000188
    ldr r0, [r4, #144]
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #0
    blx r2
    mov r0, #0

@ File offset 0x570.
.Lloc_000570:
    pop {r4, pc}

@ File offset 0x574.
.Lliteral_000574:
    .word 0x00050006
#endif

@ File offset 0x578.
.type sub_000578, %function
sub_000578:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #12
    mov r7, r0
    bl import_veneer_000190
    mov r4, r0
    mov r1, #1
    bl import_veneer_000198
    mov r8, r0
    mov r1, #0
    mov r0, r4
    bl import_veneer_0001a0
    ldr r0, [r0]
    mov r2, #1
    str r0, [sp, #4]
    ldr r0, [r7, #132]
    ldr r1, [r0, #4]
    mov r0, #108
    bl import_veneer_0001a8
    ldr r9, .Lloc_000708
    mov r6, r0
    mov r4, #0
    sub sl, r9, #108
    add fp, sl, #120

@ File offset 0x5d4.
.Lloc_0005d4:
    ldr r1, [r9, r4, lsl #2]
    mov r0, r8
    bl import_veneer_0001b0
    mov r1, r0
    add r0, r4, r4, lsl #3
    add r3, sp, #4
    add r2, sl, r0, lsl #2
    add r5, r6, r0, lsl #2
    vldmia r2, {s0-s7}
    vstmia r5, {s0-s7}
    ldr r0, [r2, #32]
    str r0, [r5, #32]
    str r1, [r5, #4]
    ldr r2, [fp, r4, lsl #2]
    mov r0, r8
    bl import_veneer_0001b8
    add r4, r4, #1
    cmp r4, #3
    str r0, [r5, #8]
    bcc .Lloc_0005d4
    mov r0, #3
    str r0, [sp]
    ldr r1, [r7, #132]
    mov r3, r6
    mov r2, r8
    mov r0, r7
    bl import_veneer_0001c0
    mov r0, r6
    nop {0}
    bl import_veneer_0001c8
    mov r0, r7
    nop {0}
    bl import_veneer_0001d0
    ldr r2, .Lliteral_00070c
    mov r4, r0
    mov r1, #0
    bl import_veneer_0001d8
    ldr r5, .Lliteral_000710
    mov r1, #1
    mov r0, r4
    mov r2, r5
    bl import_veneer_0001d8
    mov r2, r5
    mov r1, #2
    mov r0, r4
    bl import_veneer_0001d8
    mov r3, #0
    mov r2, #32
    mov r1, r3
    mov r0, r4
    bl import_veneer_0001e0
    mov r3, #2
    add r2, r3, #255
    mov r1, #1
    mov r0, r4
    bl import_veneer_0001e0
    mov r3, #2
    mov r1, r3
    orr r2, r3, r3, lsl #8
    mov r0, r4
    bl import_veneer_0001e0
    ldrb r0, [r7, #140]
    cmp r0, #0
    beq .Lloc_0006f8
    mov r1, #0
    mov r0, r4
    bl import_veneer_0001e8
    mov r1, #1
    mov r0, r4
    bl import_veneer_0001e8
    mov r1, #2
    mov r0, r4
    bl import_veneer_0001e8

@ File offset 0x6f8.
.Lloc_0006f8:
    add r0, sp, #4
    bl import_veneer_0001f0
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x708.
.Lloc_000708:
    .fill 0x4, 1, 0x00

@ File offset 0x70c.
.Lliteral_00070c:
    .word 0x00050007

@ File offset 0x710.
.Lliteral_000710:
    .word 0x00050044

@ File offset 0x714.
.type sub_000714, %function
sub_000714:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    sub sp, sp, #96
    ldr r0, .Lloc_00088c
    mov r5, r2
    add r6, sp, #80
    ldrd r2, [r0, #172]
    stm r6, {r1, r2, r3}
    add r2, r0, #180
    vldmia r2, {s0-s2}
    add r2, r0, #196
    vldmia r2, {s3-s6}
    add r2, sp, #40
    vstmia r2, {s0-s2}
    add r2, sp, #56
    vstmia r2, {s3-s6}
    ldr r0, [r0, #216]
    str r1, [sp, #52]
    str r1, [sp, #72]
    str r0, [sp, #76]
    ldr r0, [r4, #132]
    ldr r1, [r0, #8]
    mov r0, #48
    bl import_veneer_0001f8
    cmp r0, #0
    beq .Lloc_00078c
    ldr r1, [r4, #132]
    ldr r2, [r1, #8]
    mov r1, r5
    bl import_veneer_000200

@ File offset 0x78c.
.Lloc_00078c:
    str r0, [r4, #172]
    ldr r0, [r4, #132]
    ldr r1, [r0, #8]
    mov r0, #40
    bl import_veneer_0001f8
    cmp r0, #0
    nop {0}
    beq .Lloc_0007b8
    ldr r1, [r4, #132]
    ldr r1, [r1, #8]
    bl import_veneer_000208

@ File offset 0x7b8.
.Lloc_0007b8:
    add r2, sp, #20
    mov r6, #0
    str r0, [r4, #176]
    stm r2, {r0, r6}
    mov r1, #8
    str r1, [sp, #32]
    str r6, [sp, #28]
    ldr r0, [r4, #172]
    add r3, sp, #8
    mov r8, #2
    str r0, [sp, #16]
    add r1, sp, #40
    stm r3, {r1, r8}
    mov r7, #1
    add r2, sp, #80
    stm sp, {r2, r7}
    ldr r1, [r4, #132]
    mov r3, r8
    mov r2, #0
    mov r0, r4
    bl import_veneer_000210
    mov r0, r4
    nop {0}
    bl sub_000ae0
    mov r0, r4
    nop {0}
    bl import_veneer_000190
    mov r5, r0
    ldr r0, [r4, #160]
    bl import_veneer_000218
    mov r2, r0
    mov r3, #3
    mov r1, #0
    mov r0, r5
    strd r6, [sp]
    bl import_veneer_000220
    ldr r0, [r4, #160]
    nop {0}
    bl import_veneer_000228
    mov r2, r0
    mov r3, #2
    mov r1, #1
    mov r0, r5
    str r7, [sp, #4]
    str r8, [sp]
    bl import_veneer_000220
    mov r3, #14
    mov r2, #100
    mov r1, #0
    mov r0, r5
    bl import_veneer_000230
    add sp, sp, #96
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x88c.
.Lloc_00088c:
    .fill 0x4, 1, 0x00

@ File offset 0x890.
.type sub_000890, %function
sub_000890:
    push {r4, lr}
    bl import_veneer_000190
    mov r2, #2
    mov r1, #1
    bl import_veneer_000238
    vmov r0, s0
    add r1, r0, #-1073741824
    subs r1, r1, #12582912
    bne .Lloc_0008cc
    mov r3, #0
    ldr r0, .Lliteral_0008d0
    pop {r4, lr}
    mvn r2, #0
    mov r1, r3
    b import_veneer_000188

@ File offset 0x8cc.
.Lloc_0008cc:
    pop {r4, pc}

@ File offset 0x8d0.
.Lliteral_0008d0:
    .word 0x00050045

@ File offset 0x8d4.
.type sub_0008d4, %function
sub_0008d4:
    push {r4, r5, r6, r7, r8, lr}
    add r5, r0, #256
    mov r4, r0
    ldrh r0, [r5, #50]
    sub sp, sp, #16
    mov r7, #0
    cmp r0, #0
    mov r8, #1
    beq .Lloc_000904
    cmp r0, #1
    bne .Lloc_000a60
    b .Lloc_0009b8

@ File offset 0x904.
.Lloc_000904:
    ldr r0, [r4, #132]
    ldr r1, [r0, #4]
    mov r0, #228
    bl import_veneer_0001f8
    cmp r0, #0
    nop {0}
    beq .Lloc_00097c
    add r0, r0, #36
    bl import_veneer_000240
    add r0, r0, #32
    nop {0}
    bl import_veneer_000248
    sub r0, r0, #68
    strb r8, [r0, #200]
    str r7, [r0]
    str r7, [r0, #8]
    str r7, [r0, #12]
    str r7, [r0, #16]
    str r7, [r0, #20]
    str r7, [r0, #28]
    str r7, [r0, #32]
    str r7, [r0, #64]
    str r7, [r0, #204]
    str r7, [r0, #24]
    str r7, [r0, #4]
    str r7, [r0, #212]
    str r7, [r0, #220]
    strb r7, [r0, #216]
    strb r7, [r0, #208]
    strb r7, [r0, #224]

@ File offset 0x97c.
.Lloc_00097c:
    str r0, [r4, #180]
    bl import_veneer_000250
    nop {0}
    nop {0}
    bl import_veneer_000258
    str r7, [sp, #4]
    str r8, [sp]
    mov r3, r0
    ldr r0, [r4, #180]
    ldr r1, [r4, #136]
    ldr r2, [r4, #132]
    bl import_veneer_000260
    ldrh r0, [r5, #50]
    add r0, r0, #1
    strh r0, [r5, #50]

@ File offset 0x9b8.
.Lloc_0009b8:
    ldr r0, [r4, #180]
    bl import_veneer_000268
    cmp r0, #0
    nop {0}
    beq .Lloc_000a60
    mov r0, r4
    bl import_veneer_000190
    mov r1, #0
    nop {0}
    bl import_veneer_000198
    mov r6, r0
    mov r1, #116
    bl import_veneer_000270
    str r0, [r4, #184]
    mov r1, #115
    mov r0, r6
    bl import_veneer_000278
    str r0, [r4, #188]
    mov r1, #118
    mov r0, r6
    bl import_veneer_000278
    str r0, [r4, #192]
    ldr r1, [r4, #148]
    add r0, r4, #184
    bl import_veneer_000280
    ldr r0, [r4, #188]
    add r3, sp, #4
    add r1, r0, #28
    ldr r0, [r0, #36]
    ldm r1, {r1, r2}
    str r8, [sp]
    str r0, [sp, #12]
    add r0, sp, #4
    stm r0, {r1, r2}
    add r2, r4, #184
    ldr r0, [r4, #180]
    mov r1, #0
    bl import_veneer_000288
    strh r7, [r5, #50]
    add sp, sp, #16
    mov r0, #1
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xa60.
.Lloc_000a60:
    add sp, sp, #16
    mov r0, #0
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xa6c.
.type sub_000a6c, %function
sub_000a6c:
#ifdef CRO_USE_CPP
    cpp_body trainer_pass_indirect_dispatch_at_000a6c_uint32, 0x74
    .set .Lloc_000aa4, sub_000a6c + 0x38
    .set .Lloc_000aa8, sub_000a6c + 0x3c
    .set .Lloc_000ac4, sub_000a6c + 0x58
#else
    cmp r1, #0
    push {r4, lr}
    beq .Lloc_000aa8
    cmp r1, #1
    beq .Lloc_000ac4
    cmp r1, #2
    movne r0, #0
    bne .Lloc_000aa4
    ldr r0, [r0, #144]
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #3
    blx r2
    mov r0, #0

@ File offset 0xaa4.
.Lloc_000aa4:
    pop {r4, pc}

@ File offset 0xaa8.
.Lloc_000aa8:
    ldr r0, [r0, #144]
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #1
    blx r2
    mov r0, #0
    pop {r4, pc}

@ File offset 0xac4.
.Lloc_000ac4:
    ldr r0, [r0, #144]
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #2
    blx r2
    mov r0, #0
    pop {r4, pc}
#endif

@ File offset 0xae0.
.type sub_000ae0, %function
sub_000ae0:
    push {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #8
    mov r4, r0
    bl import_veneer_000190
    mov r3, #0
    mov r6, r0
    mov r2, #84
    mov r1, r3
    bl import_veneer_000290
    ldr r2, [r4, #148]
    mov r1, #0
    mov r0, r6
    bl import_veneer_000298
    mov r3, #1
    mov r2, #82
    mov r1, #0
    mov r0, r6
    bl import_veneer_000230
    mov r3, #2
    mov r2, #86
    mov r1, #0
    mov r0, r6
    bl import_veneer_000290
    ldr r0, [r4, #148]
    bl import_veneer_0002a0
    mov r7, #1
    mov r1, #2
    mov r2, r0
    stm sp, {r1, r7}
    mov r3, #6
    mov r1, #0
    mov r0, r6
    bl import_veneer_000220
    mov r3, #3
    mov r2, #88
    mov r1, #0
    mov r0, r6
    bl import_veneer_000230
    mov r3, #7
    mov r2, #94
    mov r1, #0
    mov r0, r6
    bl import_veneer_000290
    ldr r0, [r4, #164]
    bl import_veneer_0002a8
    mov r8, #0
    mov r2, r0
    mov r3, #7
    mov r1, r8
    mov r0, r6
    str r8, [sp]
    str r7, [sp, #4]
    bl import_veneer_000220
    mov r3, #8
    mov r2, #110
    mov r1, #0
    mov r0, r6
    bl import_veneer_000230
    mov r3, #11
    mov r2, #98
    mov r1, #0
    mov r0, r6
    bl import_veneer_000290
    ldr r0, [r4, #164]
    bl import_veneer_0002b0
    mov r2, r0
    mov r3, #4
    mov r1, #0
    mov r0, r6
    str r7, [sp, #4]
    str r8, [sp]
    bl import_veneer_000220
    mov r3, #12
    mov r2, #96
    mov r1, #0
    mov r0, r6
    bl import_veneer_000230
    mov r3, #17
    mov r2, #104
    mov r1, #0
    mov r0, r6
    bl import_veneer_000290
    ldr r0, [r4, #132]
    mov r2, #1
    ldr r1, [r0, #4]
    mov r0, #8
    bl import_veneer_0002b8
    cmp r0, #0
    moveq r5, #0
    beq .Lloc_000c50
    bl import_veneer_0002c0
    mov r5, r0

@ File offset 0xc50.
.Lloc_000c50:
    ldr r0, [r4, #156]
    bl import_veneer_0002c8
    mov r2, r0
    mov r3, r1
    mov r0, r5
    bl import_veneer_0002d0
    mov r0, r5
    nop {0}
    bl import_veneer_0002d8
    mov r2, r0
    mov r3, #4
    mov r1, #0
    mov r0, r6
    str r7, [sp, #4]
    str r8, [sp]
    bl import_veneer_000220
    mov r0, r5
    nop {0}
    bl import_veneer_0002e0
    mov r2, r0
    mov r3, #2
    mov r1, #1
    mov r0, r6
    str r7, [sp, #4]
    str r8, [sp]
    bl import_veneer_000220
    mov r0, r5
    nop {0}
    bl import_veneer_0002e8
    mov r3, #2
    mov r2, r0
    mov r1, r3
    mov r0, r6
    str r7, [sp, #4]
    str r8, [sp]
    bl import_veneer_000220
    cmp r5, #0
    nop {0}
    beq .Lloc_000d00
    mov r0, r5
    bl import_veneer_0002f0
    nop {0}
    nop {0}
    bl import_veneer_0002f8

@ File offset 0xd00.
.Lloc_000d00:
    mov r3, #18
    mov r2, #106
    mov r1, #0
    mov r0, r6
    bl import_veneer_000230
    mov r3, #21
    mov r2, #32
    mov r1, #1
    mov r0, r6
    bl import_veneer_000290
    mov r3, #21
    mov r2, #70
    mov r1, #1
    mov r0, r6
    bl import_veneer_000290
    mov r3, #2
    mov r2, #15
    mov r1, #0
    mov r0, r6
    str r7, [sp, #4]
    str r8, [sp]
    bl import_veneer_000220
    mov r3, #20
    mov r2, #34
    mov r1, #1
    mov r0, r6
    bl import_veneer_000230
    mov r3, #20
    mov r2, #68
    mov r1, #1
    mov r0, r6
    bl import_veneer_000230
    ldrb r0, [r4, #140]
    cmp r0, #0
    beq .Lloc_000e38
    mov r3, #0
    mov r2, #112
    mov r1, r3
    mov r0, r6
    bl import_veneer_000300

@ File offset 0xda0.
.Lloc_000da0:
    ldr r0, [r4, #168]
    ldr r1, .Lliteral_000eec
    bl import_veneer_000308
    cmp r0, #0
    nop {0}
    beq .Lloc_000ea4
    mov r3, #4
    mov r2, #92
    mov r1, #0
    mov r0, r6
    bl import_veneer_000290
    mov r3, #6
    mov r2, #108
    mov r1, #0
    mov r0, r6
    bl import_veneer_000290
    ldr r0, [r4, #152]
    mov r1, #1
    bl import_veneer_000310
    mov r2, r0
    mov r3, #3
    mov r1, #0
    mov r0, r6
    str r7, [sp, #4]
    str r8, [sp]
    bl import_veneer_000220
    mov r3, #5
    mov r2, #90
    mov r1, #0
    mov r0, r6
    bl import_veneer_000230

@ File offset 0xe1c.
.Lloc_000e1c:
    add sp, sp, #8
    mov r0, r6
    pop {r4, r5, r6, r7, r8, lr}
    mov r3, #13
    mov r2, #102
    mov r1, #0
    b import_veneer_000290

@ File offset 0xe38.
.Lloc_000e38:
    mov r1, #0
    mov r0, r6
    bl import_veneer_000198
    mov r5, r0
    mov r1, #0
    mov r0, r6
    bl import_veneer_0001a0
    ldr r0, [r0]
    mov r1, #112
    str r0, [sp]
    mov r0, r5
    bl import_veneer_0001b0
    mov r1, r0
    mov r3, sp
    mov r2, #19
    mov r0, r5
    bl import_veneer_000318
    mov r1, r0
    mov r2, #19
    mov r0, r6
    bl import_veneer_000320
    mov r0, sp
    nop {0}
    bl import_veneer_0001f0
    nop {0}
    nop {0}
    b .Lloc_000da0

@ File offset 0xea4.
.Lloc_000ea4:
    mov r3, #0
    mov r2, #92
    mov r1, r3
    mov r0, r6
    bl import_veneer_000300
    mov r3, #0
    mov r2, #90
    mov r1, r3
    mov r0, r6
    bl import_veneer_000300
    mov r3, #0
    mov r2, #108
    mov r1, r3
    mov r0, r6
    bl import_veneer_000300
    nop {0}
    nop {0}
    b .Lloc_000e1c

@ File offset 0xeec.
.Lliteral_000eec:
    .word 0x00000c1d

@ File offset 0xef0.
.type sub_000ef0, %function
sub_000ef0:
    push {r4, lr}
    bl import_veneer_000190
    mov r2, #3
    mov r1, #1
    bl import_veneer_000238
    vmov r0, s0
    add r1, r0, #-1073741824
    subs r1, r1, #27262976
    bne .Lloc_000f2c
    mov r3, #0
    ldr r0, .Lliteral_000f30
    pop {r4, lr}
    mvn r2, #0
    mov r1, r3
    b import_veneer_000188

@ File offset 0xf2c.
.Lloc_000f2c:
    pop {r4, pc}

@ File offset 0xf30.
.Lliteral_000f30:
    .word 0x00050046

@ File offset 0xf34.
.type sub_000f34, %function
sub_000f34:
    push {r4, r5, r6, lr}
    mov r6, #0
    mov r4, r0
    strb r6, [r0, #308]
    ldr r0, [r0]
    ldr r1, [r0, #68]
    mov r0, r4
    blx r1
    cmp r0, #0
    movne r0, #0
    bne .Lloc_001018
    ldr r0, [r4, #180]
    cmp r0, #0
    beq .Lloc_000fd0
    add r5, r4, #256
    ldrh r1, [r5, #50]
    cmp r1, #0
    beq .Lloc_000f88
    cmp r1, #1
    bne .Lloc_000fd0
    b .Lloc_000f9c

@ File offset 0xf88.
.Lloc_000f88:
    nop {0}
    bl import_veneer_000328
    ldrh r0, [r5, #50]
    add r0, r0, #1
    strh r0, [r5, #50]

@ File offset 0xf9c.
.Lloc_000f9c:
    ldr r0, [r4, #180]
    bl import_veneer_000330
    cmp r0, #0
    nop {0}
    beq .Lloc_001018
    ldr r0, [r4, #180]
    cmp r0, #0
    beq .Lloc_000fd0
    bl import_veneer_000338
    nop {0}
    nop {0}
    bl import_veneer_0002f8
    str r6, [r4, #180]

@ File offset 0xfd0.
.Lloc_000fd0:
    mov r0, r4
    bl import_veneer_000340
    ldr r0, [r4, #176]
    cmp r0, #0
    beq .Lloc_000ff8
    bl import_veneer_000348
    nop {0}
    nop {0}
    bl import_veneer_0002f8
    str r6, [r4, #176]

@ File offset 0xff8.
.Lloc_000ff8:
    ldr r0, [r4, #172]
    cmp r0, #0
    beq .Lloc_001014
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r6, [r4, #172]

@ File offset 0x1014.
.Lloc_001014:
    mov r0, #1

@ File offset 0x1018.
.Lloc_001018:
    pop {r4, r5, r6, pc}

@ File offset 0x101c.
.type sub_00101c, %function
sub_00101c:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    sub sp, sp, #8
    ldrb r0, [r0, #308]
    mov r5, r1
    cmp r0, #0
    beq .Lloc_00108c
    mov r0, r4
    bl import_veneer_000190
    mov r8, #0
    mov r7, #128
    stm sp, {r7, r8}
    ldr r1, [r4, #136]
    mov r6, r0
    mov r3, r8
    mov r2, r5
    bl import_veneer_000350
    stm sp, {r7, r8}
    ldr r1, [r4, #136]
    mov r3, #1
    mov r2, r5
    mov r0, r6
    bl import_veneer_000350
    ldr r0, [r4, #180]
    add sp, sp, #8
    mov r1, r5
    pop {r4, r5, r6, r7, r8, lr}
    b import_veneer_000358

@ File offset 0x108c.
.Lloc_00108c:
    add sp, sp, #8
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x1094.
.type sub_001094, %function
sub_001094:
    push {r4, r5, r6, lr}
    add r4, r0, #256
    mov r5, r0
    ldrh r0, [r4, #48]
    cmp r0, #0
    beq .Lloc_0010b8
    cmp r0, #1
    bne .Lloc_001108
    b .Lloc_0010d8

@ File offset 0x10b8.
.Lloc_0010b8:
    mov r0, r5
    bl sub_000714
    mov r0, r5
    nop {0}
    bl sub_000578
    ldrh r0, [r4, #48]
    add r0, r0, #1
    strh r0, [r4, #48]

@ File offset 0x10d8.
.Lloc_0010d8:
    mov r0, r5
    bl sub_0008d4
    cmp r0, #0
    nop {0}
    beq .Lloc_001108
    add r1, r5, #128
    mov r0, r5
    bl import_veneer_000360
    mov r0, #0
    strh r0, [r4, #48]
    mov r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0x1108.
.Lloc_001108:
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x1110.
.type sub_001110, %function
sub_001110:
    push {r3, r4, r5, r6, r7, lr}
    mov r4, r1
    mov r2, r1
    mov r5, r0
    mvn r3, #0
    mov r1, #1
    bl sub_001a94
    ldr r0, [r5, #164]
    and r1, r4, #255
    bl import_veneer_000368
    ldr r7, .Lloc_00126c
    cmp r0, #0
    cmnne r4, #1
    mov r6, #1
    mov r0, r5
    beq .Lloc_001194
    bl import_veneer_000190
    ldr r2, .Lloc_001270
    str r6, [sp]
    mov r3, #0
    ldrb r1, [r2, r4]
    ldr r2, [r7, #4]
    vmov s0, r1
    mov r1, #1
    vcvt.f32.u32 s0, s0
    bl import_veneer_000370

@ File offset 0x1178.
.Lloc_001178:
    mov r0, r5
    bl import_veneer_0001d0
    mov r7, r0
    ldrb r0, [r5, #140]
    cmp r0, #0
    beq .Lloc_0011c0
    b .Lloc_0011f0

@ File offset 0x1194.
.Lloc_001194:
    nop {0}
    bl import_veneer_000190
    str r6, [sp]
    ldr r2, [r7, #4]
    mov r3, #0
    vldr s0, .Lliteral_001274
    mov r1, #1
    bl import_veneer_000370
    nop {0}
    nop {0}
    b .Lloc_001178

@ File offset 0x11c0.
.Lloc_0011c0:
    cmp r4, #0
    beq .Lloc_00123c
    cmp r4, #14
    beq .Lloc_001254
    mov r2, #0
    mov r1, #1
    mov r0, r7
    bl import_veneer_000378
    mov r2, #0
    mov r1, #2
    mov r0, r7
    bl import_veneer_000378

@ File offset 0x11f0.
.Lloc_0011f0:
    mov r0, r5
    bl import_veneer_000190
    mov r3, #1
    mov r4, r0
    mov r2, r3
    mov r1, r3
    bl import_veneer_000380
    mov r2, #1
    mov r1, r2
    mov r0, r4
    bl import_veneer_000388
    mov r3, #1
    mov r2, r3
    mov r1, r3
    mov r0, r4
    str r6, [sp]
    bl import_veneer_000370
    mov r0, #1
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x123c.
.Lloc_00123c:
    mov r1, #1
    mov r0, r7
    bl import_veneer_0001e8
    nop {0}
    nop {0}
    b .Lloc_0011f0

@ File offset 0x1254.
.Lloc_001254:
    mov r1, #2
    mov r0, r7
    bl import_veneer_0001e8
    nop {0}
    nop {0}
    b .Lloc_0011f0

@ File offset 0x126c.
.Lloc_00126c:
    .fill 0x4, 1, 0x00

@ File offset 0x1270.
.Lloc_001270:
    .fill 0x4, 1, 0x00

@ File offset 0x1274.
.Lliteral_001274:
    .fill 0x4, 1, 0x00

@ File offset 0x1278.
.type sub_001278, %function
sub_001278:
    push {r4, r5, r6, lr}
    sub sp, sp, #8
    mov r4, r0
    bl import_veneer_000390
    mov r0, r4
    bl import_veneer_000190
    mov r5, r0
    ldr r0, [r4, #160]
    bl import_veneer_000218
    mov r6, #1
    mov r1, #0
    mov r2, r0
    mov r3, #3
    mov r0, r5
    stm sp, {r1, r6}
    bl import_veneer_000220
    ldr r0, [r4, #160]
    bl import_veneer_000228
    mov r1, #2
    mov r3, r1
    mov r2, r0
    stm sp, {r1, r6}
    mov r1, #1
    mov r0, r5
    bl import_veneer_000220
    mov r3, #14
    mov r2, #100
    mov r1, #0
    mov r0, r5
    bl import_veneer_000230
    ldr r0, [r4, #180]
    add sp, sp, #8
    pop {r4, r5, r6, lr}
    b import_veneer_000398

@ File offset 0x1300.
.type sub_001300, %function
sub_001300:
#ifdef CRO_USE_CPP
    cpp_body trainer_pass_release_result_at_001300, 0x10
#else
    push {r4, lr}
    bl import_veneer_0003a0
    pop {r4, lr}
    b import_veneer_0002f8
#endif

@ File offset 0x1310.
.type sub_001310, %function
sub_001310:
#ifdef CRO_USE_CPP
    cpp_body trainer_pass_forward_at_001310, 0x4
#else
    b import_veneer_0003a0
#endif

@ File offset 0x1314.
.type sub_001314, %function
sub_001314:
#ifdef CRO_USE_CPP
    cpp_body trainer_pass_call_sequence_value_at_001314, 0x2c
    .set .Lloc_00133c, sub_001314 + 0x28
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #84]
    bl import_veneer_0003a8
    cmp r0, #0
    moveq r0, #1
    beq .Lloc_00133c
    ldr r0, [r4, #80]
    bl import_veneer_0003b0
    mov r0, #0

@ File offset 0x133c.
.Lloc_00133c:
    pop {r4, pc}
#endif

@ File offset 0x1340.
.type sub_001340, %function
sub_001340:
#ifdef CRO_USE_CPP
    cpp_body trainer_pass_forward_loaded_at_001340, 0x8
#else
    ldr r0, [r0, #80]
    b import_veneer_0003b8
#endif

@ File offset 0x1348.
.type sub_001348, %function
sub_001348:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r6, r0
    sub sp, sp, #132
    ldr r1, [r0, #36]
    mov r0, #44
    bl import_veneer_0001f8
    cmp r0, #0
    ldrne r1, [r6, #48]
    blne import_veneer_0003c0
    str r0, [r6, #76]
    ldr r1, [r6, #36]
    mov r0, #312
    bl import_veneer_0001f8
    cmp r0, #0
    blne import_veneer_0003c8
    str r0, [r6, #80]
    ldr r1, .Lloc_00144c
    add r0, sp, #32
    mov r3, #3
    mov r2, #28
    bl import_veneer_0003d0
    mov r7, #0
    mov r9, #1
    strb r7, [r0, #84]
    mov r5, r0
    mov r4, r7
    mov sl, #32
    mov r8, #4
    mov fp, #16
    strb r9, [r0, #85]

@ File offset 0x13c0.
.Lloc_0013c0:
    add r0, sp, #8
    strb r7, [sp]
    str sl, [sp, #4]
    stm r0, {r8, fp}
    rsb r0, r4, r4, lsl #3
    mov r1, sp
    add r0, r5, r0, lsl #2
    mov r2, #25
    str r8, [sp, #16]
    str r8, [sp, #20]
    strb r7, [sp, #24]
    bl import_veneer_0003d8
    add r4, r4, #1
    cmp r4, #3
    blt .Lloc_0013c0
    mov r0, #2
    strb r9, [sp, #32]
    str r7, [sp, #40]
    str r7, [sp, #68]
    str r7, [sp, #44]
    strb r9, [sp, #60]
    str r7, [sp, #72]
    strb r0, [sp, #88]
    bl import_veneer_000250
    nop {0}
    nop {0}
    bl import_veneer_000258
    str r0, [sp]
    ldr r0, [r6, #80]
    ldr r3, [r6, #76]
    add r2, r6, #40
    add r1, sp, #32
    bl import_veneer_0003e0
    add sp, sp, #132
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x144c.
.Lloc_00144c:
    .fill 0x4, 1, 0x00

@ File offset 0x1450.
.type sub_001450, %function
sub_001450:
#ifdef CRO_USE_CPP
    cpp_body trainer_pass_set_word_20, 8
#else
    str r1, [r0, #32]
    bx lr
#endif

@ File offset 0x1458.
.type sub_001458, %function
sub_001458:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    cmp r0, #0
    beq .Lloc_001478
    cmp r0, #1
    bne .Lloc_001520
    b .Lloc_0014c0

@ File offset 0x1478.
.Lloc_001478:
    ldr r0, [r4, #84]
    cmp r0, #0
    beq .Lloc_0014b4
    bl import_veneer_0003e8
    cmp r0, #0
    nop {0}
    bne .Lloc_001520
    ldr r0, [r4, #84]
    cmp r0, #0
    beq .Lloc_0014b4
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, #0
    str r0, [r4, #84]

@ File offset 0x14b4.
.Lloc_0014b4:
    ldr r0, [r4, #4]
    add r0, r0, #1
    str r0, [r4, #4]

@ File offset 0x14c0.
.Lloc_0014c0:
    ldr r0, [r4, #80]
    bl import_veneer_0003f0
    cmp r0, #0
    nop {0}
    beq .Lloc_001520
    ldr r0, [r4, #80]
    cmp r0, #0
    beq .Lloc_0014ec
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0x14ec.
.Lloc_0014ec:
    ldr r0, [r4, #76]
    cmp r0, #0
    beq .Lloc_001504
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0x1504.
.Lloc_001504:
    add r0, r4, #40
    bl import_veneer_0003f8
    ldr r0, [r4, #36]
    nop {0}
    bl import_veneer_000400
    mov r0, #1
    pop {r4, pc}

@ File offset 0x1520.
.Lloc_001520:
    mov r0, #0
    pop {r4, pc}

@ File offset 0x1528.
.type sub_001528, %function
sub_001528:
#ifdef CRO_USE_CPP
    cpp_body trainer_pass_call_and_return_at_001528_uint32, 0x28
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #84]
    mov r5, r2
    mov r1, r2
    bl import_veneer_000408
    ldr r0, [r4, #80]
    mov r1, r5
    pop {r4, r5, r6, lr}
    b import_veneer_000410
#endif

@ File offset 0x1550.
.type sub_001550, %function
sub_001550:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    sub sp, sp, #8
    cmp r0, #0
    beq .Lloc_001574
    cmp r0, #1
    bne .Lloc_00166c
    b .Lloc_0015d8

@ File offset 0x1574.
.Lloc_001574:
    mov r0, #5
    bl import_veneer_000418
    mov r5, r0
    mov r0, #0
    mov r3, r0
    str r0, [sp]
    str r0, [sp, #4]
    mov r2, #4096
    mvn r1, #1
    mov r0, r5
    bl import_veneer_000420
    str r0, [r4, #36]
    mov r1, #15728640
    mov r2, r5
    str r1, [sp]
    mov r3, #524288
    mov r1, r2
    add r0, r4, #40
    bl import_veneer_000428
    mov r0, r4
    nop {0}
    bl sub_001348
    ldr r0, [r4, #4]
    add r0, r0, #1
    str r0, [r4, #4]

@ File offset 0x15d8.
.Lloc_0015d8:
    ldr r0, [r4, #80]
    bl import_veneer_0003b0
    ldr r0, [r4, #80]
    nop {0}
    bl import_veneer_000430
    cmp r0, #0
    nop {0}
    beq .Lloc_00166c
    ldr r1, [r4, #36]
    mov r0, #24
    bl import_veneer_0001f8
    cmp r0, #0
    ldrne r1, [r4, #36]
    blne import_veneer_000438
    str r0, [r4, #84]
    ldr r1, [r0, #4]
    mov r6, r0
    mov r0, #64
    bl import_veneer_0001f8
    cmp r0, #0
    moveq r5, #0
    beq .Lloc_001638
    bl sub_0028e0
    mov r5, r0

@ File offset 0x1638.
.Lloc_001638:
    mov r1, r5
    mov r0, r6
    bl import_veneer_000440
    str r6, [r5, #20]
    str r5, [r4, #88]
    ldr r1, [r4, #32]
    ldr r3, [r4, #80]
    mov r0, r5
    add r2, r4, #40
    bl sub_002404
    add sp, sp, #8
    mov r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0x166c.
.Lloc_00166c:
    add sp, sp, #8
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x1678.
.type sub_001678, %function
sub_001678:
    push {r4, r5, r6, lr}
    mov r5, r2
    ldr r2, [r1, #20]
    mov r6, r3
    mov r4, r1
    mov r3, r2
    bl import_veneer_0004a8
    ldr r1, .Lloc_001818
    add ip, r0, #128
    mov r2, #0
    add r3, r1, #100
    str r1, [r0]
    stm ip, {r3, r4, r5}
    mvn r1, #0
    strb r6, [r0, #140]
    str r2, [r0, #144]
    str r2, [r0, #148]
    str r2, [r0, #152]
    str r2, [r0, #156]
    str r2, [r0, #160]
    str r2, [r0, #164]
    str r2, [r0, #168]
    str r2, [r0, #172]
    str r2, [r0, #176]
    str r2, [r0, #180]
    strh r1, [r0, #204]!
    mov ip, #0
    strh r1, [r0, #2]
    strh r1, [r0, #4]
    strh r1, [r0, #6]
    mov r3, ip
    strh r1, [r0, #8]

@ File offset 0x16f8.
.Lloc_0016f8:
    add r4, r0, ip, lsl #1
    add ip, ip, #1
    add r3, r3, #2
    add r5, r0, ip, lsl #1
    strh r1, [r4, #10]
    cmp r3, #14
    add ip, ip, #1
    strh r1, [r5, #10]
    bcc .Lloc_0016f8
    strb r2, [r0, #38]
    vldr s0, .Lliteral_00181c
    strb r2, [r0, #39]
    vstr s0, [r0, #56]
    vstr s0, [r0, #60]
    vstr s0, [r0, #64]
    vstr s0, [r0, #72]
    vstr s0, [r0, #76]
    vstr s0, [r0, #80]
    vstr s0, [r0, #84]
    vstr s0, [r0, #88]
    vstr s0, [r0, #92]
    str r2, [r0, #44]
    str r2, [r0, #48]
    vstr s0, [r0, #68]
    strb r2, [r0, #52]
    strb r2, [r0, #40]
    sub r0, r0, #20
    sub r4, r0, #184
    str r2, [r0, #16]
    str r2, [r0]
    str r2, [r0, #4]
    str r2, [r0, #8]
    str r2, [r0, #12]
    add r0, r0, #72
    str r2, [r4, #300]
    strh r2, [r0, #48]
    strh r2, [r0, #50]
    mov r1, #1
    strb r1, [r4, #308]
    mov r1, #0
    mov r0, r4
    bl import_veneer_000488
    nop {0}
    nop {0}
    bl import_veneer_000250
    ldr r0, [r0, #36]
    ldr r1, [r0, #4]
    add r1, r1, #3744
    str r1, [r4, #148]
    ldr r1, [r0, #4]
    add r1, r1, #8192
    add r1, r1, #916
    str r1, [r4, #152]
    ldr r1, [r0, #4]
    add r1, r1, #14528
    str r1, [r4, #156]
    ldr r1, [r0, #48]
    str r1, [r4, #160]
    ldr r1, [r0, #264]
    cmp r1, #0
    ldreq r1, [r0, #4]
    addeq r1, r1, #12288
    addeq r1, r1, #1680
    addne r1, r0, #4096
    addne r1, r1, #404
    str r1, [r4, #164]
    ldr r0, [r0, #4]
    add r0, r0, #4096
    add r0, r0, #1424
    str r0, [r4, #168]
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x1818.
.Lloc_001818:
    .fill 0x4, 1, 0x00

@ File offset 0x181c.
.Lliteral_00181c:
    .fill 0x4, 1, 0x00

@ File offset 0x1820.
.type sub_001820, %function
sub_001820:
    push {r4, lr}
    bl import_veneer_000190
    mov r4, r0
    mov r2, #2
    mov r1, #1
    bl import_veneer_0004b0
    cmp r0, #0
    beq .Lloc_00185c
    mov r2, #3
    mov r1, #1
    mov r0, r4
    bl import_veneer_0004b0
    cmp r0, #0
    movne r0, #1
    bne .Lloc_001860

@ File offset 0x185c.
.Lloc_00185c:
    mov r0, #0

@ File offset 0x1860.
.Lloc_001860:
    pop {r4, pc}

@ File offset 0x1864.
.type sub_001864, %function
sub_001864:
#ifdef CRO_USE_CPP
    cpp_body trainer_pass_call_sequence_at_001864_uint32, 0x3c
    .set .Lloc_001890, sub_001864 + 0x2c
#else
    push {r3, r4, r5, lr}
    mov r4, r1
    bl import_veneer_000190
    mov r1, #1
    cmp r4, #0
    mov r3, r1
    str r1, [sp]
    beq .Lloc_001890
    mov r2, #2
    bl import_veneer_0004b8
    pop {r3, r4, r5, pc}

@ File offset 0x1890.
.Lloc_001890:
    mov r2, #3
    mov r1, #1
    bl import_veneer_0004b8
    pop {r3, r4, r5, pc}
#endif

@ File offset 0x18a0.
.type sub_0018a0, %function
sub_0018a0:
    push {r3, r4, r5, r6, r7, lr}
    mov r4, r1
    mov r5, r0
    bl import_veneer_0001d0
    mov r6, r0
    ldrb r0, [r5, #140]
    cmp r0, #0
    bne .Lloc_0018f0
    cmp r4, #0
    beq .Lloc_00193c
    cmp r4, #14
    beq .Lloc_001954
    mov r2, #0
    mov r1, #1
    mov r0, r6
    bl import_veneer_000378
    mov r2, #0
    mov r1, #2
    mov r0, r6
    bl import_veneer_000378

@ File offset 0x18f0.
.Lloc_0018f0:
    mov r0, r5
    bl import_veneer_000190
    mov r3, #1
    mov r4, r0
    mov r2, r3
    mov r1, r3
    bl import_veneer_000380
    mov r2, #1
    mov r1, r2
    mov r0, r4
    bl import_veneer_000388
    mov r0, #1
    mov r3, r0
    mov r2, r0
    mov r1, r0
    str r0, [sp]
    mov r0, r4
    bl import_veneer_000370
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x193c.
.Lloc_00193c:
    mov r1, #1
    mov r0, r6
    bl import_veneer_0001e8
    nop {0}
    nop {0}
    b .Lloc_0018f0

@ File offset 0x1954.
.Lloc_001954:
    mov r1, #2
    mov r0, r6
    bl import_veneer_0001e8
    nop {0}
    nop {0}
    b .Lloc_0018f0

@ File offset 0x196c.
.type sub_00196c, %function
sub_00196c:
    push {r4, lr}
    bl import_veneer_000190
    mov r4, r0
    mov r2, #0
    mov r1, #1
    bl import_veneer_0004b0
    cmp r0, #0
    beq .Lloc_0019a8
    mov r2, #1
    mov r1, r2
    mov r0, r4
    bl import_veneer_0004b0
    cmp r0, #0
    movne r0, #1
    bne .Lloc_0019ac

@ File offset 0x19a8.
.Lloc_0019a8:
    mov r0, #0

@ File offset 0x19ac.
.Lloc_0019ac:
    pop {r4, pc}

@ File offset 0x19b0.
.type sub_0019b0, %function
sub_0019b0:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r5, r1
    mov r6, r0
    mov r4, r2
    ldr r0, [r0, #164]
    mov r7, r3
    and r1, r2, #255
    bl import_veneer_000368
    ldr r9, .Lloc_001a38
    cmp r0, #0
    cmpne r4, r7
    mov r8, #1
    mov r0, r6
    bne .Lloc_001a08
    bl import_veneer_000190
    str r8, [sp]
    ldr r2, [r9, r5, lsl #2]
    mov r3, #0
    vldr s0, .Lliteral_001a3c
    mov r1, #1
    bl import_veneer_000370
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x1a08.
.Lloc_001a08:
    nop {0}
    bl import_veneer_000190
    ldr r1, .Lloc_001a40
    str r8, [sp]
    ldr r2, [r9, r5, lsl #2]
    mov r3, #0
    ldrb r1, [r1, r4]
    vmov s0, r1
    mov r1, #1
    vcvt.f32.u32 s0, s0
    bl import_veneer_000370
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x1a38.
.Lloc_001a38:
    .fill 0x4, 1, 0x00

@ File offset 0x1a3c.
.Lliteral_001a3c:
    .fill 0x4, 1, 0x00

@ File offset 0x1a40.
.Lloc_001a40:
    .fill 0x4, 1, 0x00

@ File offset 0x1a44.
.type sub_001a44, %function
sub_001a44:
    push {r3, r4, r5, lr}
    mov r4, r1
    bl import_veneer_000190
    cmp r4, #0
    mov r1, #1
    ble .Lloc_001a74
    mov r3, #1
    str r1, [sp]
    mov r2, #0
    mov r1, r3
    bl import_veneer_0004b8

@ File offset 0x1a70.
.Lloc_001a70:
    pop {r3, r4, r5, pc}

@ File offset 0x1a74.
.Lloc_001a74:
    nop {0}
    bge .Lloc_001a70
    mov r3, #1
    str r1, [sp]
    mov r2, r3
    mov r1, r3
    bl import_veneer_0004b8
    pop {r3, r4, r5, pc}

@ File offset 0x1a94.
.type sub_001a94, %function
sub_001a94:
    push {r4, r5, r6, r7, r8, r9, lr}
    sub sp, sp, #12
    mov r6, r1
    mov r5, r2
    mov r7, r3
    mov r4, r0
    bl import_veneer_000190
    mov r8, r0
    ldr r0, [r4, #164]
    and r1, r5, #255
    bl import_veneer_000368
    ldr r9, .Lloc_001b98
    add r6, r6, r6, lsl #1
    cmp r0, #0
    cmpne r5, r7
    add r4, r9, r6, lsl #2
    bne .Lloc_001b04
    ldr r2, [r9, r6, lsl #2]
    mov r3, #0
    mov r1, #1
    mov r0, r8
    bl import_veneer_000300
    ldr r2, [r4, #4]
    mov r3, #0
    mov r1, #1
    mov r0, r8
    bl import_veneer_000300
    b .Lloc_001b5c

@ File offset 0x1b04.
.Lloc_001b04:
    ldr r0, .Lloc_001b9c
    ldr r2, [r9, r6, lsl #2]
    mov r1, #1
    add r7, r0, r5, lsl #3
    mov r0, r8
    ldr r3, [r7]
    bl import_veneer_000230
    ldr r3, [r7, #4]
    ldr r2, [r4, #4]
    mov r1, #1
    mov r0, r8
    bl import_veneer_000230
    mov r3, #1
    ldr r2, [r9, r6, lsl #2]
    mov r1, r3
    mov r0, r8
    bl import_veneer_000300
    mov r3, #1
    ldr r2, [r4, #4]
    mov r1, r3
    mov r0, r8
    bl import_veneer_000300

@ File offset 0x1b5c.
.Lloc_001b5c:
    mov r0, #0
    mov r1, #1
    strd r0, [sp]
    mov r1, r0
    mov r3, #2
    add r2, r5, #1
    mov r0, r8
    bl import_veneer_000220
    ldr r2, [r4, #8]
    add sp, sp, #12
    mov r0, r8
    pop {r4, r5, r6, r7, r8, r9, lr}
    mov r3, #20
    mov r1, #1
    b import_veneer_000230

@ File offset 0x1b98.
.Lloc_001b98:
    .fill 0x4, 1, 0x00

@ File offset 0x1b9c.
.Lloc_001b9c:
    .fill 0x4, 1, 0x00

@ File offset 0x1ba0.
.type sub_001ba0, %function
sub_001ba0:
    push {r4, lr}
    bl import_veneer_000448
    ldr r1, .Lloc_001bdc
    mov r4, #0
    str r1, [r0]
    str r4, [r0, #32]
    str r4, [r0, #36]!
    add r0, r0, #4
    bl import_veneer_000450
    sub r0, r0, #40
    str r4, [r0, #76]
    str r4, [r0, #80]
    str r4, [r0, #84]
    str r4, [r0, #88]
    pop {r4, pc}

@ File offset 0x1bdc.
.Lloc_001bdc:
    .fill 0x4, 1, 0x00

@ File offset 0x1be0.
.type sub_001be0, %function
sub_001be0:
    ldr r1, .Lloc_001c20
    push {r4, lr}
    str r1, [r0], #40
    bl import_veneer_000458
    sub r4, r0, #40
    ldr r0, .Lloc_001c24
    str r0, [r4]
    ldr r0, [r4, #20]
    cmp r0, #0
    beq .Lloc_001c14
    bl import_veneer_000460
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x1c14.
.Lloc_001c14:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_0002f8

@ File offset 0x1c20.
.Lloc_001c20:
    .fill 0x4, 1, 0x00

@ File offset 0x1c24.
.Lloc_001c24:
    .fill 0x4, 1, 0x00

@ File offset 0x1c28.
.type sub_001c28, %function
sub_001c28:
    ldr r1, .Lloc_001c64
    push {r4, lr}
    str r1, [r0], #40
    bl import_veneer_000458
    sub r4, r0, #40
    ldr r0, .Lloc_001c68
    str r0, [r4]
    ldr r0, [r4, #20]
    cmp r0, #0
    beq .Lloc_001c5c
    bl import_veneer_000460
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x1c5c.
.Lloc_001c5c:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x1c64.
.Lloc_001c64:
    .fill 0x4, 1, 0x00

@ File offset 0x1c68.
.Lloc_001c68:
    .fill 0x4, 1, 0x00

@ File offset 0x1c6c.
.type sub_001c6c, %function
sub_001c6c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #52]
    bl import_veneer_000468
    ldr r0, [r4, #4]
    mov r6, #0
    cmp r0, #9
    ldrcc pc, [pc, r0, lsl #2]
    b sub_002090

@ File offset 0x1c90.
.Lloc_001c90:
    .fill 0x4, 1, 0x00

@ File offset 0x1c94.
.Lloc_001c94:
    .fill 0x4, 1, 0x00

@ File offset 0x1c98.
.Lloc_001c98:
    .fill 0x4, 1, 0x00

@ File offset 0x1c9c.
.Lloc_001c9c:
    .fill 0x4, 1, 0x00

@ File offset 0x1ca0.
.Lloc_001ca0:
    .fill 0x4, 1, 0x00

@ File offset 0x1ca4.
.Lloc_001ca4:
    .fill 0x4, 1, 0x00

@ File offset 0x1ca8.
.Lloc_001ca8:
    .fill 0x4, 1, 0x00

@ File offset 0x1cac.
.Lloc_001cac:
    .fill 0x4, 1, 0x00

@ File offset 0x1cb0.
.Lloc_001cb0:
    .fill 0x4, 1, 0x00

@ File offset 0x1cb4.
.type sub_001cb4, %function
sub_001cb4:
    ldrh r0, [r4, #60]
    cmp r0, #0
    beq .Lloc_001cd4
    cmp r0, #1
    beq .Lloc_001cec
    cmp r0, #2
    bne sub_002090
    b .Lloc_001d20

@ File offset 0x1cd4.
.Lloc_001cd4:
    ldrsh r1, [r4, #56]
    ldr r0, [r4, #52]
    bl sub_001110
    ldrh r0, [r4, #60]
    add r0, r0, #1
    strh r0, [r4, #60]

@ File offset 0x1cec.
.Lloc_001cec:
    ldr r0, [r4, #52]
    mov r0, #1
    cmp r0, #0
    nop {0}
    beq sub_002090
    bl import_veneer_000470
    mov r3, #2
    mov r2, #1
    mov r1, #4
    bl import_veneer_000478
    ldrh r0, [r4, #60]
    add r0, r0, #1
    strh r0, [r4, #60]

@ File offset 0x1d20.
.Lloc_001d20:
    nop {0}
    bl import_veneer_000470
    mov r5, r0
    mov r1, #0
    bl import_veneer_000480
    cmp r0, #0
    nop {0}
    beq sub_002090
    mov r1, #1
    mov r0, r5
    bl import_veneer_000480
    cmp r0, #0
    nop {0}
    beq sub_002090
    ldr r0, [r4, #28]
    ldrb r0, [r0]
    cmp r0, #0
    beq .Lloc_001d78
    mov r0, #4
    str r0, [r4, #4]
    strh r6, [r4, #60]
    b sub_002090

@ File offset 0x1d78.
.Lloc_001d78:
    ldr r0, [r4, #52]
    mov r1, #1
    bl import_veneer_000488
    mov r0, #1
    str r0, [r4, #4]
    strh r6, [r4, #60]
    b sub_002090

@ File offset 0x1d94.
.type sub_001d94, %function
sub_001d94:
    ldrh r0, [r4, #60]
    cmp r0, #0
    beq .Lloc_001db4
    cmp r0, #1
    beq .Lloc_001df8
    cmp r0, #2
    bne sub_002090
    b .Lloc_001e34

@ File offset 0x1db4.
.Lloc_001db4:
    ldr r0, [r4, #52]
    mvn r1, #0
    bl sub_001a44
    ldrsh r2, [r4, #56]
    ldr r0, [r4, #52]
    mvn r3, #0
    mov r1, #0
    bl sub_001a94
    ldrsh r2, [r4, #56]
    ldr r0, [r4, #52]
    mvn r3, #0
    mov r1, #0
    bl sub_0019b0
    ldrh r0, [r4, #60]
    add r0, r0, #1
    strh r0, [r4, #60]
    b sub_002090

@ File offset 0x1df8.
.Lloc_001df8:
    ldrsh r1, [r4, #56]
    ldr r0, [r4, #52]
    mvn r3, #0
    sub r2, r1, #1
    mov r1, #1
    bl sub_0019b0
    ldrsh r1, [r4, #56]
    ldr r0, [r4, #52]
    mvn r3, #0
    sub r2, r1, #1
    mov r1, #1
    bl sub_001a94
    ldrh r0, [r4, #60]
    add r0, r0, #1
    strh r0, [r4, #60]

@ File offset 0x1e34.
.Lloc_001e34:
    ldr r0, [r4, #52]
    bl sub_00196c
    cmp r0, #0
    nop {0}
    beq sub_002090
    ldrh r0, [r4, #56]
    sub r0, r0, #1
    sxth r1, r0
    strh r1, [r4, #56]
    ldr r0, [r4, #52]
    bl sub_0018a0
    ldr r0, [r4, #52]
    mov r1, #1
    bl import_veneer_000488
    mov r0, #1
    strh r6, [r4, #60]
    str r0, [r4, #4]
    b sub_002090

@ File offset 0x1e7c.
.type sub_001e7c, %function
sub_001e7c:
    ldrh r0, [r4, #60]
    cmp r0, #0
    beq .Lloc_001e94
    cmp r0, #1
    bne sub_002090
    b .Lloc_001ee0

@ File offset 0x1e94.
.Lloc_001e94:
    ldr r0, [r4, #52]
    mov r1, #1
    bl sub_001a44
    ldrsh r1, [r4, #56]
    ldr r0, [r4, #52]
    mvn r3, #0
    add r2, r1, #1
    mov r1, #0
    bl sub_001a94
    ldrsh r1, [r4, #56]
    ldr r0, [r4, #52]
    mvn r3, #0
    add r2, r1, #1
    mov r1, #0
    bl sub_0019b0
    ldrh r0, [r4, #60]
    add r0, r0, #1
    strh r0, [r4, #60]
    b sub_002090

@ File offset 0x1ee0.
.Lloc_001ee0:
    ldr r0, [r4, #52]
    bl sub_00196c
    cmp r0, #0
    nop {0}
    beq sub_002090
    ldrh r0, [r4, #56]
    mvn r3, #0
    mov r1, #1
    add r0, r0, #1
    sxth r2, r0
    strh r2, [r4, #56]
    ldr r0, [r4, #52]
    bl sub_001a94
    ldrsh r2, [r4, #56]
    ldr r0, [r4, #52]
    mvn r3, #0
    mov r1, #1
    bl sub_0019b0
    ldrsh r1, [r4, #56]
    ldr r0, [r4, #52]
    bl sub_0018a0
    ldr r0, [r4, #52]
    mov r1, #1
    bl import_veneer_000488
    mov r0, #1
    strh r6, [r4, #60]
    str r0, [r4, #4]
    b sub_002090

@ File offset 0x1f50.
.type sub_001f50, %function
sub_001f50:
    ldrsh r0, [r4, #58]
    cmp r0, #30
    addlt r0, r0, #1
    strhlt r0, [r4, #58]
    blt sub_002090
    ldr r0, [r4, #28]
    ldrsh r1, [r4, #56]
    ldr r0, [r0, #4]
    cmp r0, r1
    moveq r0, #7
    streq r0, [r4, #4]
    strheq r6, [r4, #60]
    beq .Lloc_001f94
    movcc r0, #5
    movcs r0, #6
    str r0, [r4, #4]
    strh r6, [r4, #60]

@ File offset 0x1f94.
.Lloc_001f94:
    strh r6, [r4, #58]
    b sub_002090

@ File offset 0x1f9c.
.type sub_001f9c, %function
sub_001f9c:
    mov r0, r4
    bl sub_0021e0
    nop {0}
    nop {0}
    b sub_002090

@ File offset 0x1fb0.
.type sub_001fb0, %function
sub_001fb0:
    mov r0, r4
    bl sub_002300
    nop {0}
    nop {0}
    b sub_002090

@ File offset 0x1fc4.
.type sub_001fc4, %function
sub_001fc4:
    mov r0, r4
    bl sub_0020ac
    nop {0}
    nop {0}
    b sub_002090

@ File offset 0x1fd8.
.type sub_001fd8, %function
sub_001fd8:
    ldrh r0, [r4, #60]
    cmp r0, #0
    beq .Lloc_001ff0
    cmp r0, #1
    bne sub_002090
    b .Lloc_002058

@ File offset 0x1ff0.
.Lloc_001ff0:
    ldr r0, .Lloc_002098
    ldr r0, [r0, #4]
    tst r0, #1
    bne .Lloc_002038
    ldr r0, .Lloc_00209c
    bl import_veneer_000490
    cmp r0, #0
    nop {0}
    beq .Lloc_002038
    ldr r0, .Lloc_0020a4
    vldr s0, .Lliteral_0020a0
    vldr s1, .Lliteral_0020a8
    vstr s0, [r0]
    vstr s0, [r0, #4]
    add r0, r0, #8
    vstmia r0, {s0-s1}
    ldr r0, .Lloc_00209c
    bl import_veneer_000498

@ File offset 0x2038.
.Lloc_002038:
    nop {0}
    bl import_veneer_000470
    ldr r2, .Lloc_0020a4
    mov r1, #4
    bl import_veneer_0004a0
    ldrh r0, [r4, #60]
    add r0, r0, #1
    strh r0, [r4, #60]

@ File offset 0x2058.
.Lloc_002058:
    nop {0}
    bl import_veneer_000470
    mov r4, r0
    mov r1, #0
    bl import_veneer_000480
    cmp r0, #0
    nop {0}
    beq sub_002090
    mov r1, #1
    mov r0, r4
    bl import_veneer_000480
    cmp r0, #0
    movne r0, #2
    bne .Lloc_002094

@ File offset 0x2090.
.type sub_002090, %function
sub_002090:
    mov r0, #0

@ File offset 0x2094.
.Lloc_002094:
    pop {r4, r5, r6, pc}

@ File offset 0x2098.
.Lloc_002098:
    .fill 0x4, 1, 0x00

@ File offset 0x209c.
.Lloc_00209c:
    .fill 0x4, 1, 0x00

@ File offset 0x20a0.
.Lliteral_0020a0:
    .fill 0x4, 1, 0x00

@ File offset 0x20a4.
.Lloc_0020a4:
    .fill 0x4, 1, 0x00

@ File offset 0x20a8.
.Lliteral_0020a8:
    .word 0x437f0000

@ File offset 0x20ac.
.type sub_0020ac, %function
sub_0020ac:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldrh r0, [r0, #60]
    mov r5, #0
    cmp r0, #5
    ldrcc pc, [pc, r0, lsl #2]

@ File offset 0x20c4.
.Lloc_0020c4:
    pop {r4, r5, r6, pc}

@ File offset 0x20c8.
.Lloc_0020c8:
    .fill 0x4, 1, 0x00

@ File offset 0x20cc.
.Lloc_0020cc:
    .fill 0x4, 1, 0x00

@ File offset 0x20d0.
.Lloc_0020d0:
    .fill 0x4, 1, 0x00

@ File offset 0x20d4.
.Lloc_0020d4:
    .fill 0x4, 1, 0x00

@ File offset 0x20d8.
.Lloc_0020d8:
    .fill 0x4, 1, 0x00

@ File offset 0x20dc.
.type sub_0020dc, %function
sub_0020dc:
    ldr r0, [r4, #52]
    mov r1, #1
    bl sub_001864
    ldrh r0, [r4, #60]
    add r0, r0, #1
    strh r0, [r4, #60]

@ File offset 0x20f4.
.type sub_0020f4, %function
sub_0020f4:
    ldr r0, [r4, #52]
    bl sub_000890
    ldr r0, [r4, #52]
    nop {0}
    bl sub_001820
    cmp r0, #0
    nop {0}
    beq .Lloc_0020c4
    ldrsh r2, [r4, #56]
    ldr r0, [r4, #52]
    mvn r3, #0
    mov r1, #1
    bl sub_001a94
    ldrsh r2, [r4, #56]
    ldr r0, [r4, #52]
    mvn r3, #0
    mov r1, #1
    bl sub_0019b0
    nop {0}
    nop {0}
    b .Lloc_002198

@ File offset 0x2148.
.type sub_002148, %function
sub_002148:
    ldrsh r0, [r4, #58]
    cmp r0, #0
    beq .Lloc_002160

@ File offset 0x2154.
.Lloc_002154:
    add r0, r0, #1
    strh r0, [r4, #58]
    pop {r4, r5, r6, pc}

@ File offset 0x2160.
.Lloc_002160:
    ldr r0, [r4, #52]
    mov r1, #0
    bl sub_001864
    ldrh r0, [r4, #60]
    add r0, r0, #1
    strh r0, [r4, #60]

@ File offset 0x2178.
.type sub_002178, %function
sub_002178:
    ldr r0, [r4, #52]
    bl sub_000ef0
    ldr r0, [r4, #52]
    nop {0}
    bl sub_001820
    cmp r0, #0
    nop {0}
    beq .Lloc_0020c4

@ File offset 0x2198.
.Lloc_002198:
    ldrh r0, [r4, #60]
    strh r5, [r4, #58]
    add r0, r0, #1
    strh r0, [r4, #60]
    pop {r4, r5, r6, pc}

@ File offset 0x21ac.
.type sub_0021ac, %function
sub_0021ac:
    ldrsh r0, [r4, #58]
    cmp r0, #60
    bne .Lloc_002154
    ldr r1, [r4, #28]
    mov r0, #0
    strb r0, [r1, #8]
    ldrsh r1, [r4, #56]
    ldr r0, [r4, #40]
    bl import_veneer_0004c0
    mov r0, #8
    str r0, [r4, #4]
    strh r5, [r4, #60]
    pop {r4, r5, r6, pc}

@ File offset 0x21e0.
.type sub_0021e0, %function
sub_0021e0:
    push {r4, lr}
    mov r4, r0
    ldrh r0, [r0, #60]
    cmp r0, #0
    beq .Lloc_002208
    cmp r0, #1
    beq .Lloc_002268
    cmp r0, #2
    bne .Lloc_002264
    b .Lloc_0022ac

@ File offset 0x2208.
.Lloc_002208:
    ldr r0, [r4, #52]
    mvn r1, #0
    bl sub_001a44
    ldr r1, [r4, #28]
    ldrsh r2, [r4, #56]
    ldr r0, [r4, #52]
    ldr r3, [r1, #4]
    mov r1, #0
    bl sub_001a94
    ldr r1, [r4, #28]
    ldrsh r2, [r4, #56]
    ldr r0, [r4, #52]
    ldr r3, [r1, #4]
    mov r1, #0
    bl sub_0019b0
    mov r3, #0
    ldr r0, .Lliteral_0022fc
    mvn r2, #0
    mov r1, r3
    bl import_veneer_000188
    ldrh r0, [r4, #60]
    add r0, r0, #1
    strh r0, [r4, #60]

@ File offset 0x2264.
.Lloc_002264:
    pop {r4, pc}

@ File offset 0x2268.
.Lloc_002268:
    ldr r0, [r4, #28]
    ldrsh r1, [r4, #56]
    ldr r3, [r0, #4]
    sub r2, r1, #1
    ldr r0, [r4, #52]
    mov r1, #1
    bl sub_0019b0
    ldr r0, [r4, #28]
    ldrsh r1, [r4, #56]
    ldr r3, [r0, #4]
    sub r2, r1, #1
    ldr r0, [r4, #52]
    mov r1, #1
    bl sub_001a94
    ldrh r0, [r4, #60]
    add r0, r0, #1
    strh r0, [r4, #60]

@ File offset 0x22ac.
.Lloc_0022ac:
    ldr r0, [r4, #52]
    bl sub_00196c
    cmp r0, #0
    nop {0}
    beq .Lloc_002264
    ldrh r0, [r4, #56]
    sub r0, r0, #1
    sxth r1, r0
    strh r1, [r4, #56]
    ldr r0, [r4, #52]
    bl sub_0018a0
    ldr r1, [r4, #28]
    ldrsh r0, [r4, #56]
    ldr r2, [r1, #4]
    mov r1, #0
    cmp r0, r2
    moveq r0, #7
    streq r0, [r4, #4]
    strh r1, [r4, #60]
    pop {r4, pc}

@ File offset 0x22fc.
.Lliteral_0022fc:
    .word 0x00050044

@ File offset 0x2300.
.type sub_002300, %function
sub_002300:
    push {r4, lr}
    mov r4, r0
    ldrh r0, [r0, #60]
    cmp r0, #0
    beq .Lloc_002398
    cmp r0, #1
    bne .Lloc_002394
    ldr r0, [r4, #52]
    bl sub_00196c
    cmp r0, #0
    beq .Lloc_002394
    ldrh r0, [r4, #56]
    mov r1, #1
    add r0, r0, #1
    sxth r2, r0
    strh r2, [r4, #56]
    ldr r0, [r4, #28]
    ldr r3, [r0, #4]
    ldr r0, [r4, #52]
    bl sub_001a94
    ldr r0, [r4, #28]
    ldrsh r2, [r4, #56]
    mov r1, #1
    ldr r3, [r0, #4]
    ldr r0, [r4, #52]
    bl sub_0019b0
    ldrsh r1, [r4, #56]
    ldr r0, [r4, #52]
    bl sub_0018a0
    ldr r2, [r4, #28]
    ldrsh r0, [r4, #56]
    mov r1, #0
    ldr r2, [r2, #4]
    cmp r0, r2
    moveq r0, #7
    streq r0, [r4, #4]
    strh r1, [r4, #60]

@ File offset 0x2394.
.Lloc_002394:
    pop {r4, pc}

@ File offset 0x2398.
.Lloc_002398:
    ldr r0, [r4, #52]
    mov r1, #1
    bl sub_001a44
    ldr r0, [r4, #28]
    ldrsh r1, [r4, #56]
    ldr r3, [r0, #4]
    add r2, r1, #1
    ldr r0, [r4, #52]
    mov r1, #0
    bl sub_001a94
    ldr r0, [r4, #28]
    ldrsh r1, [r4, #56]
    ldr r3, [r0, #4]
    add r2, r1, #1
    ldr r0, [r4, #52]
    mov r1, #0
    bl sub_0019b0
    mov r3, #0
    ldr r0, .Lliteral_002400
    mvn r2, #0
    mov r1, r3
    bl import_veneer_000188
    ldrh r0, [r4, #60]
    add r0, r0, #1
    strh r0, [r4, #60]
    pop {r4, pc}

@ File offset 0x2400.
.Lliteral_002400:
    .word 0x00050044

@ File offset 0x2404.
.type sub_002404, %function
sub_002404:
    push {r4, lr}
    mov r4, r0
    add r0, r0, #28
    stm r0, {r1, r2, r3}
    ldrb r0, [r1]
    cmp r0, #0
    bne .Lloc_00242c
    ldr r0, [r4, #40]
    bl import_veneer_0004c8
    strh r0, [r4, #56]

@ File offset 0x242c.
.Lloc_00242c:
    pop {r4, pc}

@ File offset 0x2430.
.type sub_002430, %function
sub_002430:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #52]
    cmp r0, #0
    beq .Lloc_002470
    bl sub_000f34
    cmp r0, #0
    beq .Lloc_002488
    ldr r0, [r4, #52]
    cmp r0, #0
    beq .Lloc_002470
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    mov r0, #0
    str r0, [r4, #52]

@ File offset 0x2470.
.Lloc_002470:
    ldr r0, [r4, #48]
    bl import_veneer_000460
    ldr r0, [r4, #44]
    nop {0}
    bl import_veneer_000460
    mov r0, #2

@ File offset 0x2488.
.Lloc_002488:
    pop {r4, pc}

@ File offset 0x248c.
.type sub_00248c, %function
sub_00248c:
#ifdef CRO_USE_CPP
    cpp_body trainer_pass_forward_loaded_at_00248c, 0x8
#else
    ldr r0, [r0, #52]
    b import_veneer_0004d0
#endif

@ File offset 0x2494.
.type sub_002494, %function
sub_002494:
    push {r4, r5, r6, r7, lr}
    mov r4, r0
    sub sp, sp, #20
    ldr r0, [r0, #4]
    mov r5, #1
    mov r7, #255
    cmp r0, #0
    mov r6, #0
    beq .Lloc_0024d4
    cmp r0, #1
    beq .Lloc_00253c
    cmp r0, #2
    beq .Lloc_002648
    cmp r0, #3
    bne .Lloc_002820
    b .Lloc_002744

@ File offset 0x24d4.
.Lloc_0024d4:
    ldr r0, .Lloc_0027e0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00251c
    ldr r0, .Lloc_0027e0
    bl import_veneer_000490
    cmp r0, #0
    nop {0}
    beq .Lloc_00251c
    ldr r0, .Lloc_0027e8
    vldr s0, .Lliteral_0027e4
    vldr s1, .Lliteral_0027ec
    vstr s0, [r0]
    vstr s0, [r0, #4]
    add r0, r0, #8
    vstmia r0, {s0-s1}
    ldr r0, .Lloc_0027e0
    bl import_veneer_000498

@ File offset 0x251c.
.Lloc_00251c:
    nop {0}
    bl import_veneer_000470
    ldr r2, .Lloc_0027e8
    mov r1, #4
    bl import_veneer_0004a0
    ldr r0, [r4, #4]
    add r0, r0, #1
    str r0, [r4, #4]

@ File offset 0x253c.
.Lloc_00253c:
    ldrh r0, [r4, #62]
    cmp r0, #0
    beq .Lloc_002580
    cmp r0, #1
    beq .Lloc_0025a4
    cmp r0, #2
    beq .Lloc_0025f4
    cmp r0, #3
    beq .Lloc_002624
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0004d8
    nop {0}
    nop {0}
    b .Lloc_002820

@ File offset 0x2580.
.Lloc_002580:
    ldr r0, [r4, #32]
    mov r3, #255
    mov r2, #0
    ldr r1, [r0, #4]
    mov r0, #247
    bl import_veneer_0004e0
    ldrh r0, [r4, #62]
    add r0, r0, #1
    strh r0, [r4, #62]

@ File offset 0x25a4.
.Lloc_0025a4:
    mov r0, #247
    bl import_veneer_0004e8
    cmp r0, #0
    nop {0}
    beq .Lloc_002820
    ldr r0, [r4, #32]
    add r2, sp, #4
    mov r1, #128
    str r6, [sp, #12]
    str r5, [sp]
    str r6, [sp, #16]
    stm r2, {r1, r7}
    add r2, r4, #44
    ldr r3, [r0, #8]
    mov r1, #0
    mov r0, #247
    bl import_veneer_0004f0
    ldrh r0, [r4, #62]
    add r0, r0, #1
    strh r0, [r4, #62]

@ File offset 0x25f4.
.Lloc_0025f4:
    add r0, r4, #44
    bl import_veneer_0004f8
    cmp r0, #0
    nop {0}
    beq .Lloc_002820
    ldr r0, [r4, #32]
    ldr r1, [r0, #4]
    mov r0, #247
    bl import_veneer_000500
    ldrh r0, [r4, #62]
    add r0, r0, #1
    strh r0, [r4, #62]

@ File offset 0x2624.
.Lloc_002624:
    mov r0, #247
    bl import_veneer_000508
    cmp r0, #0
    nop {0}
    beq .Lloc_002820
    strh r6, [r4, #62]
    ldr r0, [r4, #4]
    add r0, r0, #1
    str r0, [r4, #4]

@ File offset 0x2648.
.Lloc_002648:
    mov r0, #10
    bl import_veneer_000510
    mov r5, r0
    ldrh r0, [r4, #62]
    cmp r0, #0
    beq .Lloc_00267c
    cmp r0, #1
    beq .Lloc_0026a0
    cmp r0, #2
    beq .Lloc_0026f0
    cmp r0, #3
    bne .Lloc_002820
    b .Lloc_002720

@ File offset 0x267c.
.Lloc_00267c:
    ldr r0, [r4, #32]
    mov r3, #255
    mov r2, #0
    ldr r1, [r0, #4]
    mov r0, r5
    bl import_veneer_0004e0
    ldrh r0, [r4, #62]
    add r0, r0, #1
    strh r0, [r4, #62]

@ File offset 0x26a0.
.Lloc_0026a0:
    mov r0, r5
    bl import_veneer_0004e8
    cmp r0, #0
    nop {0}
    beq .Lloc_002820
    ldr r0, [r4, #32]
    add r2, sp, #4
    mov r1, #4
    str r6, [sp, #12]
    str r6, [sp, #16]
    str r6, [sp]
    stm r2, {r1, r7}
    add r2, r4, #48
    ldr r3, [r0, #8]
    mov r1, #102
    mov r0, r5
    bl import_veneer_0004f0
    ldrh r0, [r4, #62]
    add r0, r0, #1
    strh r0, [r4, #62]

@ File offset 0x26f0.
.Lloc_0026f0:
    add r0, r4, #48
    bl import_veneer_0004f8
    cmp r0, #0
    nop {0}
    beq .Lloc_002820
    ldr r0, [r4, #32]
    ldr r1, [r0, #4]
    mov r0, r5
    bl import_veneer_000500
    ldrh r0, [r4, #62]
    add r0, r0, #1
    strh r0, [r4, #62]

@ File offset 0x2720.
.Lloc_002720:
    mov r0, r5
    bl import_veneer_000508
    cmp r0, #0
    nop {0}
    beq .Lloc_002820
    strh r6, [r4, #62]
    ldr r0, [r4, #4]
    add r0, r0, #1
    str r0, [r4, #4]

@ File offset 0x2744.
.Lloc_002744:
    ldrh r0, [r4, #62]
    cmp r0, #0
    beq .Lloc_00275c
    cmp r0, #1
    bne .Lloc_002820
    b .Lloc_0027a8

@ File offset 0x275c.
.Lloc_00275c:
    ldr r0, [r4, #28]
    ldrb r0, [r0]
    cmp r0, #0
    ldr r0, [r4, #32]
    ldr r1, [r0, #4]
    mov r0, #312
    beq .Lloc_0027f0
    bl import_veneer_0001f8
    cmp r0, #0
    nop {0}
    beq .Lloc_002798
    add r1, r4, #32
    mov r3, #1
    ldm r1, {r1, r2}
    bl sub_001678

@ File offset 0x2798.
.Lloc_002798:
    str r0, [r4, #52]
    ldrh r0, [r4, #62]
    add r0, r0, #1
    strh r0, [r4, #62]

@ File offset 0x27a8.
.Lloc_0027a8:
    add r1, r4, #44
    ldr r0, [r4, #52]
    ldm r1, {r1, r2}
    bl sub_001094
    cmp r0, #0
    nop {0}
    beq .Lloc_002820
    ldr r0, [r4, #52]
    add r1, r4, #24
    str r1, [r0, #144]
    strh r6, [r4, #62]
    add sp, sp, #20
    mov r0, #2
    pop {r4, r5, r6, r7, pc}

@ File offset 0x27e0.
.Lloc_0027e0:
    .fill 0x4, 1, 0x00

@ File offset 0x27e4.
.Lliteral_0027e4:
    .fill 0x4, 1, 0x00

@ File offset 0x27e8.
.Lloc_0027e8:
    .fill 0x4, 1, 0x00

@ File offset 0x27ec.
.Lliteral_0027ec:
    .word 0x437f0000

@ File offset 0x27f0.
.Lloc_0027f0:
    nop {0}
    bl import_veneer_0001f8
    cmp r0, #0
    nop {0}
    beq .Lloc_002798
    add r1, r4, #32
    mov r3, #0
    ldm r1, {r1, r2}
    bl sub_001678
    nop {0}
    nop {0}
    b .Lloc_002798

@ File offset 0x2820.
.Lloc_002820:
    add sp, sp, #20
    mov r0, #0
    pop {r4, r5, r6, r7, pc}

@ File offset 0x282c.
.type sub_00282c, %function
sub_00282c:
    push {r4, r5, r6, lr}
    cmp r1, #0
    mov r4, r0
    mov r5, #0
    beq .Lloc_00289c
    cmp r1, #1
    beq .Lloc_002874
    cmp r1, #2
    beq .Lloc_0028c4
    cmp r1, #3
    bne .Lloc_002870
    ldr r0, [r4, #52]
    mov r1, #0
    bl import_veneer_000488
    mov r0, #3
    str r0, [r4, #4]
    strh r5, [r4, #60]

@ File offset 0x2870.
.Lloc_002870:
    pop {r4, r5, r6, pc}

@ File offset 0x2874.
.Lloc_002874:
    ldr r1, [r4, #28]
    mov r0, #0
    strb r0, [r1, #8]
    ldrsh r1, [r4, #56]
    ldr r0, [r4, #40]
    bl import_veneer_0004c0
    mov r0, #8
    str r0, [r4, #4]
    strh r5, [r4, #60]
    pop {r4, r5, r6, pc}

@ File offset 0x289c.
.Lloc_00289c:
    ldr r1, [r4, #28]
    mov r0, #1
    strb r0, [r1, #8]
    ldrsh r1, [r4, #56]
    ldr r0, [r4, #40]
    bl import_veneer_0004c0
    mov r0, #8
    str r0, [r4, #4]
    strh r5, [r4, #60]
    pop {r4, r5, r6, pc}

@ File offset 0x28c4.
.Lloc_0028c4:
    ldr r0, [r4, #52]
    mov r1, #0
    bl import_veneer_000488
    mov r0, #2
    str r0, [r4, #4]
    strh r5, [r4, #60]
    pop {r4, r5, r6, pc}

@ File offset 0x28e0.
.type sub_0028e0, %function
sub_0028e0:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_002948
    mov r0, #0
    str r0, [r4, #4]
    strb r0, [r4, #8]
    str r1, [r4]
    add r1, r1, #40
    str r0, [r4, #28]
    str r1, [r4, #24]
    str r0, [r4, #32]
    str r0, [r4, #36]
    str r0, [r4, #40]
    str r0, [r4, #44]
    str r0, [r4, #48]
    str r0, [r4, #52]
    strh r0, [r4, #56]
    strh r0, [r4, #58]
    strh r0, [r4, #60]
    strh r0, [r4, #62]
    bl import_veneer_000250
    ldr r0, [r0, #36]
    ldr r0, [r0, #60]
    str r0, [r4, #40]
    mov r0, r4
    pop {r4, pc}

@ File offset 0x2948.
.Lloc_002948:
    .fill 0x4, 1, 0x00

@ File offset 0x294c.
.type sub_00294c, %function
sub_00294c:
#ifdef CRO_USE_CPP
    cpp_body trainer_pass_forward_at_00294c, 0x4
#else
    b import_veneer_0002f8
#endif

@ File offset 0x2950.
.type sub_002950, %function
sub_002950:
#ifdef CRO_USE_CPP
    cpp_body trainer_pass_empty_callback_at_002950, 4
#else
    bx lr
#endif

@ File offset 0x2954.
.type sub_002954, %function
sub_002954:
#ifdef CRO_USE_CPP
    cpp_body trainer_pass_return_1_at_002954, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x295c.
.type sub_00295c, %function
sub_00295c:
#ifdef CRO_USE_CPP
    cpp_body trainer_pass_return_1_at_002954, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x2964.
.type sub_002964, %function
sub_002964:
#ifdef CRO_USE_CPP
    cpp_body trainer_pass_return_1_at_002954, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x296c.
.type sub_00296c, %function
sub_00296c:
#ifdef CRO_USE_CPP
    cpp_body trainer_pass_empty_callback_at_002950, 4
#else
    bx lr
#endif

@ File offset 0x2970.
.type sub_002970, %function
sub_002970:
#ifdef CRO_USE_CPP
    cpp_body trainer_pass_empty_callback_at_002950, 4
#else
    bx lr
#endif

@ File offset 0x2974.
.type sub_002974, %function
sub_002974:
#ifdef CRO_USE_CPP
    cpp_body trainer_pass_empty_callback_at_002950, 4
#else
    bx lr
#endif

@ File offset 0x2978.
.type sub_002978, %function
sub_002978:
#ifdef CRO_USE_CPP
    cpp_body trainer_pass_empty_callback_at_002950, 4
#else
    bx lr
#endif

@ File offset 0x297c.
.type sub_00297c, %function
sub_00297c:
#ifdef CRO_USE_CPP
    cpp_body trainer_pass_empty_callback_at_002950, 4
#else
    bx lr
#endif

@ File offset 0x2980.
.type sub_002980, %function
sub_002980:
#ifdef CRO_USE_CPP
    cpp_body trainer_pass_empty_callback_at_002950, 4
#else
    bx lr
#endif

@ File offset 0x2984.
.type sub_002984, %function
sub_002984:
#ifdef CRO_USE_CPP
    cpp_body trainer_pass_empty_callback_at_002950, 4
#else
    bx lr
#endif

@ File offset 0x2988.
.type sub_002988, %function
sub_002988:
#ifdef CRO_USE_CPP
    cpp_body trainer_pass_empty_callback_at_002950, 4
#else
    bx lr
#endif

@ File offset 0x298c.
.type sub_00298c, %function
sub_00298c:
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

@ File offset 0x29bc.
.type sub_0029bc, %function
sub_0029bc:
#ifdef CRO_USE_CPP
    cpp_body trainer_pass_empty_callback_at_002950, 4
#else
    bx lr
#endif

@ File offset 0x29c0.
.type sub_0029c0, %function
sub_0029c0:
#ifdef CRO_USE_CPP
    cpp_body trainer_pass_empty_callback_at_002950, 4
#else
    bx lr
#endif

@ File offset 0x29c4.
.type sub_0029c4, %function
sub_0029c4:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_0029f8
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_0029ec
    bl import_veneer_000460
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x29ec.
.Lloc_0029ec:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_0002f8

@ File offset 0x29f8.
.Lloc_0029f8:
    .fill 0x4, 1, 0x00

@ File offset 0x29fc.
.type sub_0029fc, %function
sub_0029fc:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #20]
    ldr r1, .Lloc_002a2c
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_002a24
    bl import_veneer_000460
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x2a24.
.Lloc_002a24:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x2a2c.
.Lloc_002a2c:
    .fill 0x4, 1, 0x00

@ File offset 0x2a30.
.type sub_002a30, %function
sub_002a30:
#ifdef CRO_USE_CPP
    cpp_body trainer_pass_return_0_at_002a30, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x2a38.
.type sub_002a38, %function
sub_002a38:
#ifdef CRO_USE_CPP
    cpp_body trainer_pass_return_one, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x2a40.
.type sub_002a40, %function
sub_002a40:
    push {r4, lr}
    sub r4, r0, #128
    mov r0, r1
    mov r2, #0
    mov r1, #16
    bl import_veneer_000180
    cmp r0, #0
    moveq r0, #1
    beq .Lloc_002a90
    mov r3, #0
    ldr r0, .Lliteral_002a94
    mvn r2, #0
    mov r1, r3
    bl import_veneer_000188
    ldr r0, [r4, #144]
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #0
    blx r2
    mov r0, #0

@ File offset 0x2a90.
.Lloc_002a90:
    pop {r4, pc}

@ File offset 0x2a94.
.Lliteral_002a94:
    .word 0x00050006

@ File offset 0x2a98.
.type sub_002a98, %function
sub_002a98:
    cmp r1, #0
    sub r0, r0, #128
    push {r4, lr}
    beq .Lloc_002ad8
    cmp r1, #1
    beq .Lloc_002af4
    cmp r1, #2
    movne r0, #0
    bne .Lloc_002ad4
    ldr r0, [r0, #144]
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #3
    blx r2
    mov r0, #0

@ File offset 0x2ad4.
.Lloc_002ad4:
    pop {r4, pc}

@ File offset 0x2ad8.
.Lloc_002ad8:
    ldr r0, [r0, #144]
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #1
    blx r2
    mov r0, #0
    pop {r4, pc}

@ File offset 0x2af4.
.Lloc_002af4:
    ldr r0, [r0, #144]
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #2
    blx r2
    mov r0, #0
    pop {r4, pc}

@ File offset 0x2b10.
.type sub_002b10, %function
sub_002b10:
    push {r4, r5, r6, lr}
    cmp r1, #0
    sub r4, r0, #24
    mov r5, #0
    beq .Lloc_002b80
    cmp r1, #1
    beq .Lloc_002b58
    cmp r1, #2
    beq .Lloc_002ba8
    cmp r1, #3
    bne .Lloc_002b54
    ldr r0, [r4, #52]
    mov r1, #0
    bl import_veneer_000488
    mov r0, #3
    str r0, [r4, #4]
    strh r5, [r4, #60]

@ File offset 0x2b54.
.Lloc_002b54:
    pop {r4, r5, r6, pc}

@ File offset 0x2b58.
.Lloc_002b58:
    ldr r1, [r4, #28]
    mov r0, #0
    strb r0, [r1, #8]
    ldrsh r1, [r4, #56]
    ldr r0, [r4, #40]
    bl import_veneer_0004c0
    mov r0, #8
    str r0, [r4, #4]
    strh r5, [r4, #60]
    pop {r4, r5, r6, pc}

@ File offset 0x2b80.
.Lloc_002b80:
    ldr r1, [r4, #28]
    mov r0, #1
    strb r0, [r1, #8]
    ldrsh r1, [r4, #56]
    ldr r0, [r4, #40]
    bl import_veneer_0004c0
    mov r0, #8
    str r0, [r4, #4]
    strh r5, [r4, #60]
    pop {r4, r5, r6, pc}

@ File offset 0x2ba8.
.Lloc_002ba8:
    ldr r0, [r4, #52]
    mov r1, #0
    bl import_veneer_000488
    mov r0, #2
    str r0, [r4, #4]
    strh r5, [r4, #60]
    pop {r4, r5, r6, pc}

@ File offset 0x2bc4.
.type sub_002bc4, %function
sub_002bc4:
#ifdef CRO_USE_CPP
    cpp_body trainer_pass_initialize_scenegraph_at_002bc4, 0x2c0
    .set .Lloc_002c28, sub_002bc4 + 0x64
    .set .Lloc_002c58, sub_002bc4 + 0x94
    .set .Lloc_002c80, sub_002bc4 + 0xbc
    .set .Lloc_002cd4, sub_002bc4 + 0x110
    .set .Lloc_002d04, sub_002bc4 + 0x140
    .set .Lloc_002d2c, sub_002bc4 + 0x168
    .set .Lloc_002d80, sub_002bc4 + 0x1bc
    .set .Lloc_002db0, sub_002bc4 + 0x1ec
    .set .Lloc_002de0, sub_002bc4 + 0x21c
    .set .Lliteral_002de8, sub_002bc4 + 0x224
    .set .Lliteral_002dec, sub_002bc4 + 0x228
    .set .Lloc_002df0, sub_002bc4 + 0x22c
    .set .Lloc_002df4, sub_002bc4 + 0x230
    .set .Lloc_002df8, sub_002bc4 + 0x234
    .set .Lloc_002dfc, sub_002bc4 + 0x238
    .set .Ldata_002e00, sub_002bc4 + 0x23c
    .set .Lloc_002e10, sub_002bc4 + 0x24c
    .set .Lloc_002e14, sub_002bc4 + 0x250
    .set .Lloc_002e18, sub_002bc4 + 0x254
    .set .Lloc_002e1c, sub_002bc4 + 0x258
    .set .Ldata_002e20, sub_002bc4 + 0x25c
    .set .Lloc_002e3c, sub_002bc4 + 0x278
    .set .Lloc_002e40, sub_002bc4 + 0x27c
    .set .Lloc_002e44, sub_002bc4 + 0x280
    .set .Lloc_002e48, sub_002bc4 + 0x284
    .set .Ldata_002e4c, sub_002bc4 + 0x288
    .set .Lloc_002e80, sub_002bc4 + 0x2bc
#else
    ldr r0, .Lloc_002df0
    vldr s0, .Lliteral_002de8
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_002df4
    ldr r4, .Lliteral_002dec
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002c80
    ldr r0, .Lloc_002df4
    bl import_veneer_000490
    cmp r0, #0
    beq .Lloc_002c80
    ldr r0, .Lloc_002df8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002c58
    ldr r0, .Lloc_002df8
    bl import_veneer_000490
    cmp r0, #0
    beq .Lloc_002c58
    ldr r1, .Lloc_002dfc
    add r0, pc, #472  @ .Ldata_002e00
    str r4, [r1]

@ File offset 0x2c28.
.Lloc_002c28:
    ldr r2, [r1]
    ldr r3, .Lliteral_002dec
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002c28
    ldr r0, .Lloc_002df8
    bl import_veneer_000498

@ File offset 0x2c58.
.Lloc_002c58:
    ldr r0, .Lloc_002dfc
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000518
    ldr r0, .Lloc_002e10
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002df4
    bl import_veneer_000498

@ File offset 0x2c80.
.Lloc_002c80:
    ldr r0, .Lloc_002e14
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002d2c
    ldr r0, .Lloc_002e14
    bl import_veneer_000490
    cmp r0, #0
    nop {0}
    beq .Lloc_002d2c
    ldr r0, .Lloc_002e18
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002d04
    ldr r0, .Lloc_002e18
    bl import_veneer_000490
    cmp r0, #0
    nop {0}
    beq .Lloc_002d04
    ldr r1, .Lloc_002e1c
    add r0, pc, #332  @ .Ldata_002e20
    str r4, [r1]

@ File offset 0x2cd4.
.Lloc_002cd4:
    ldr r2, [r1]
    ldr r3, .Lliteral_002dec
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002cd4
    ldr r0, .Lloc_002e18
    bl import_veneer_000498

@ File offset 0x2d04.
.Lloc_002d04:
    ldr r0, .Lloc_002e1c
    ldr r1, .Lloc_002e10
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000518
    ldr r0, .Lloc_002e3c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002e14
    bl import_veneer_000498

@ File offset 0x2d2c.
.Lloc_002d2c:
    ldr r0, .Lloc_002e40
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002de0
    ldr r0, .Lloc_002e40
    bl import_veneer_000490
    cmp r0, #0
    nop {0}
    beq .Lloc_002de0
    ldr r0, .Lloc_002e44
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002db0
    ldr r0, .Lloc_002e44
    bl import_veneer_000490
    cmp r0, #0
    nop {0}
    beq .Lloc_002db0
    ldr r1, .Lloc_002e48
    add r0, pc, #204  @ .Ldata_002e4c
    str r4, [r1]

@ File offset 0x2d80.
.Lloc_002d80:
    ldr r2, [r1]
    ldr r3, .Lliteral_002dec
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002d80
    ldr r0, .Lloc_002e44
    bl import_veneer_000498

@ File offset 0x2db0.
.Lloc_002db0:
    ldr r0, .Lloc_002e48
    ldr r1, .Lloc_002e3c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000518
    ldr r0, .Lloc_002e80
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_002e40
    pop {r4, lr}
    b import_veneer_000498

@ File offset 0x2de0.
.Lloc_002de0:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x2de8.
.Lliteral_002de8:
    .word 0x3f32b8c3

@ File offset 0x2dec.
.Lliteral_002dec:
    .word 0x01000193

@ File offset 0x2df0.
.Lloc_002df0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x2df4.
.Lloc_002df4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x2df8.
.Lloc_002df8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x2dfc.
.Lloc_002dfc:
    .fill 0x4, 1, 0x00

@ File offset 0x2e00.
.Ldata_002e00:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x2e10.
.Lloc_002e10:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x2e14.
.Lloc_002e14:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x2e18.
.Lloc_002e18:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x2e1c.
.Lloc_002e1c:
    .fill 0x4, 1, 0x00

@ File offset 0x2e20.
.Ldata_002e20:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x2e3c.
.Lloc_002e3c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x2e40.
.Lloc_002e40:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x2e44.
.Lloc_002e44:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x2e48.
.Lloc_002e48:
    .fill 0x4, 1, 0x00

@ File offset 0x2e4c.
.Ldata_002e4c:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x2e80.
.Lloc_002e80:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x2e84.
.type sub_002e84, %function
sub_002e84:
#ifdef CRO_USE_CPP
    cpp_body trainer_pass_initialize_scenegraph_at_002e84, 0x2c0
    .set .Lloc_002ee8, sub_002e84 + 0x64
    .set .Lloc_002f18, sub_002e84 + 0x94
    .set .Lloc_002f40, sub_002e84 + 0xbc
    .set .Lloc_002f94, sub_002e84 + 0x110
    .set .Lloc_002fc4, sub_002e84 + 0x140
    .set .Lloc_002fec, sub_002e84 + 0x168
    .set .Lloc_003040, sub_002e84 + 0x1bc
    .set .Lloc_003070, sub_002e84 + 0x1ec
    .set .Lloc_0030a0, sub_002e84 + 0x21c
    .set .Lliteral_0030a8, sub_002e84 + 0x224
    .set .Lliteral_0030ac, sub_002e84 + 0x228
    .set .Lloc_0030b0, sub_002e84 + 0x22c
    .set .Lloc_0030b4, sub_002e84 + 0x230
    .set .Lloc_0030b8, sub_002e84 + 0x234
    .set .Lloc_0030bc, sub_002e84 + 0x238
    .set .Ldata_0030c0, sub_002e84 + 0x23c
    .set .Lloc_0030d0, sub_002e84 + 0x24c
    .set .Lloc_0030d4, sub_002e84 + 0x250
    .set .Lloc_0030d8, sub_002e84 + 0x254
    .set .Lloc_0030dc, sub_002e84 + 0x258
    .set .Ldata_0030e0, sub_002e84 + 0x25c
    .set .Lloc_0030fc, sub_002e84 + 0x278
    .set .Lloc_003100, sub_002e84 + 0x27c
    .set .Lloc_003104, sub_002e84 + 0x280
    .set .Lloc_003108, sub_002e84 + 0x284
    .set .Ldata_00310c, sub_002e84 + 0x288
    .set .Lloc_003140, sub_002e84 + 0x2bc
#else
    ldr r0, .Lloc_0030b0
    vldr s0, .Lliteral_0030a8
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0030b4
    ldr r4, .Lliteral_0030ac
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002f40
    ldr r0, .Lloc_0030b4
    bl import_veneer_000490
    cmp r0, #0
    beq .Lloc_002f40
    ldr r0, .Lloc_0030b8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002f18
    ldr r0, .Lloc_0030b8
    bl import_veneer_000490
    cmp r0, #0
    beq .Lloc_002f18
    ldr r1, .Lloc_0030bc
    add r0, pc, #472  @ .Ldata_0030c0
    str r4, [r1]

@ File offset 0x2ee8.
.Lloc_002ee8:
    ldr r2, [r1]
    ldr r3, .Lliteral_0030ac
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002ee8
    ldr r0, .Lloc_0030b8
    bl import_veneer_000498

@ File offset 0x2f18.
.Lloc_002f18:
    ldr r0, .Lloc_0030bc
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000518
    ldr r0, .Lloc_0030d0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0030b4
    bl import_veneer_000498

@ File offset 0x2f40.
.Lloc_002f40:
    ldr r0, .Lloc_0030d4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002fec
    ldr r0, .Lloc_0030d4
    bl import_veneer_000490
    cmp r0, #0
    nop {0}
    beq .Lloc_002fec
    ldr r0, .Lloc_0030d8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002fc4
    ldr r0, .Lloc_0030d8
    bl import_veneer_000490
    cmp r0, #0
    nop {0}
    beq .Lloc_002fc4
    ldr r1, .Lloc_0030dc
    add r0, pc, #332  @ .Ldata_0030e0
    str r4, [r1]

@ File offset 0x2f94.
.Lloc_002f94:
    ldr r2, [r1]
    ldr r3, .Lliteral_0030ac
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002f94
    ldr r0, .Lloc_0030d8
    bl import_veneer_000498

@ File offset 0x2fc4.
.Lloc_002fc4:
    ldr r0, .Lloc_0030dc
    ldr r1, .Lloc_0030d0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000518
    ldr r0, .Lloc_0030fc
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0030d4
    bl import_veneer_000498

@ File offset 0x2fec.
.Lloc_002fec:
    ldr r0, .Lloc_003100
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0030a0
    ldr r0, .Lloc_003100
    bl import_veneer_000490
    cmp r0, #0
    nop {0}
    beq .Lloc_0030a0
    ldr r0, .Lloc_003104
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003070
    ldr r0, .Lloc_003104
    bl import_veneer_000490
    cmp r0, #0
    nop {0}
    beq .Lloc_003070
    ldr r1, .Lloc_003108
    add r0, pc, #204  @ .Ldata_00310c
    str r4, [r1]

@ File offset 0x3040.
.Lloc_003040:
    ldr r2, [r1]
    ldr r3, .Lliteral_0030ac
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003040
    ldr r0, .Lloc_003104
    bl import_veneer_000498

@ File offset 0x3070.
.Lloc_003070:
    ldr r0, .Lloc_003108
    ldr r1, .Lloc_0030fc
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000518
    ldr r0, .Lloc_003140
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_003100
    pop {r4, lr}
    b import_veneer_000498

@ File offset 0x30a0.
.Lloc_0030a0:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x30a8.
.Lliteral_0030a8:
    .word 0x3f32b8c3

@ File offset 0x30ac.
.Lliteral_0030ac:
    .word 0x01000193

@ File offset 0x30b0.
.Lloc_0030b0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x30b4.
.Lloc_0030b4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x30b8.
.Lloc_0030b8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x30bc.
.Lloc_0030bc:
    .fill 0x4, 1, 0x00

@ File offset 0x30c0.
.Ldata_0030c0:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x30d0.
.Lloc_0030d0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x30d4.
.Lloc_0030d4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x30d8.
.Lloc_0030d8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x30dc.
.Lloc_0030dc:
    .fill 0x4, 1, 0x00

@ File offset 0x30e0.
.Ldata_0030e0:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x30fc.
.Lloc_0030fc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x3100.
.Lloc_003100:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x3104.
.Lloc_003104:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x3108.
.Lloc_003108:
    .fill 0x4, 1, 0x00

@ File offset 0x310c.
.Ldata_00310c:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x3140.
.Lloc_003140:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x3144.
.type sub_003144, %function
sub_003144:
    ldr r0, .Lloc_003370
    vldr s0, .Lliteral_003368
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0, #8]
    ldr r0, .Lloc_003374
    ldr r4, .Lliteral_00336c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003200
    ldr r0, .Lloc_003374
    bl import_veneer_000490
    cmp r0, #0
    beq .Lloc_003200
    ldr r0, .Lloc_003378
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0031d8
    ldr r0, .Lloc_003378
    bl import_veneer_000490
    cmp r0, #0
    beq .Lloc_0031d8
    ldr r1, .Lloc_00337c
    add r0, pc, #472  @ .Ldata_003380
    str r4, [r1]

@ File offset 0x31a8.
.Lloc_0031a8:
    ldr r2, [r1]
    ldr r3, .Lliteral_00336c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0031a8
    ldr r0, .Lloc_003378
    bl import_veneer_000498

@ File offset 0x31d8.
.Lloc_0031d8:
    ldr r0, .Lloc_00337c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000518
    ldr r0, .Lloc_003390
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003374
    bl import_veneer_000498

@ File offset 0x3200.
.Lloc_003200:
    ldr r0, .Lloc_003394
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0032ac
    ldr r0, .Lloc_003394
    bl import_veneer_000490
    cmp r0, #0
    nop {0}
    beq .Lloc_0032ac
    ldr r0, .Lloc_003398
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003284
    ldr r0, .Lloc_003398
    bl import_veneer_000490
    cmp r0, #0
    nop {0}
    beq .Lloc_003284
    ldr r1, .Lloc_00339c
    add r0, pc, #332  @ .Ldata_0033a0
    str r4, [r1]

@ File offset 0x3254.
.Lloc_003254:
    ldr r2, [r1]
    ldr r3, .Lliteral_00336c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003254
    ldr r0, .Lloc_003398
    bl import_veneer_000498

@ File offset 0x3284.
.Lloc_003284:
    ldr r0, .Lloc_00339c
    ldr r1, .Lloc_003390
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000518
    ldr r0, .Lloc_0033bc
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003394
    bl import_veneer_000498

@ File offset 0x32ac.
.Lloc_0032ac:
    ldr r0, .Lloc_0033c0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003360
    ldr r0, .Lloc_0033c0
    bl import_veneer_000490
    cmp r0, #0
    nop {0}
    beq .Lloc_003360
    ldr r0, .Lloc_0033c4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003330
    ldr r0, .Lloc_0033c4
    bl import_veneer_000490
    cmp r0, #0
    nop {0}
    beq .Lloc_003330
    ldr r1, .Lloc_0033c8
    add r0, pc, #204  @ .Ldata_0033cc
    str r4, [r1]

@ File offset 0x3300.
.Lloc_003300:
    ldr r2, [r1]
    ldr r3, .Lliteral_00336c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003300
    ldr r0, .Lloc_0033c4
    bl import_veneer_000498

@ File offset 0x3330.
.Lloc_003330:
    ldr r0, .Lloc_0033c8
    ldr r1, .Lloc_0033bc
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000518
    ldr r0, .Lloc_003400
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0033c0
    pop {r4, lr}
    b import_veneer_000498

@ File offset 0x3360.
.Lloc_003360:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x3368.
.Lliteral_003368:
    .word 0x3f32b8c3

@ File offset 0x336c.
.Lliteral_00336c:
    .word 0x01000193

@ File offset 0x3370.
.Lloc_003370:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x3374.
.Lloc_003374:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x3378.
.Lloc_003378:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x337c.
.Lloc_00337c:
    .fill 0x4, 1, 0x00

@ File offset 0x3380.
.Ldata_003380:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x3390.
.Lloc_003390:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x3394.
.Lloc_003394:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x3398.
.Lloc_003398:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x339c.
.Lloc_00339c:
    .fill 0x4, 1, 0x00

@ File offset 0x33a0.
.Ldata_0033a0:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x33bc.
.Lloc_0033bc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x33c0.
.Lloc_0033c0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x33c4.
.Lloc_0033c4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x33c8.
.Lloc_0033c8:
    .fill 0x4, 1, 0x00

@ File offset 0x33cc.
.Ldata_0033cc:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x3400.
.Lloc_003400:
    .fill 0x4, 1, 0x00

@ File offset 0x3404.
#include "control_object.inc"
    .fill 0x4, 1, 0x00

@ File offset 0x34b4.
.Lloc_0034b4:
    .fill 0x4, 1, 0x00

@ File offset 0x34b8.
.Lloc_0034b8:
    .fill 0x4, 1, 0x00

@ File offset 0x34bc.
text_end:
    .fill 0xb44, 1, 0x00

@ File offset 0x4000.
rodata_start:
    .word 0x0000001a, 0x0000001b, 0x00000016, 0x00000017
    .word 0x00000018, 0x00000019, 0x0000001a, 0x0000001b
    .word 0x0000001c, 0x0000001d, 0x0000001e, 0x0000001f
    .word 0x00000020, 0x00000021, 0x00000022, 0x00000023
    .word 0x00000024, 0x00000025, 0x00000026, 0x00000027
    .word 0x00000028, 0x00000029, 0x0000002a, 0x0000002b
    .word 0x0000002c, 0x0000002d, 0x0000002e, 0x0000002f
    .word 0x00000032, 0x00000033, 0x00000030, 0x00000031
    .word 0x0000001b, 0x00000019, 0x0000001e, 0x0000004a
    .word 0x00000042, 0x00000048, 0x04030201, 0x08070605
    .word 0x0d0b0a09, 0x00100f0e, 0x00000000, 0x00000000
    .word 0xffffffff, 0x00000000, 0x0000002e, 0x00000000
    .fill 0x6, 1, 0x00
    .byte 0x01, 0x00
    .fill 0x4, 1, 0x00
    .word 0x00000029, 0x0000001c, 0x00000000, 0x00010100
    .fill 0xc, 1, 0x00
    .word 0x00000004, 0x00000005, 0x00000006, 0x00000009
    .word 0x00000008, 0x00000007, 0x00000001, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x00000014, 0x00000015, 0x00000016, 0x00000019
    .word 0x00000018, 0x00000017, 0x00000002, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x0000000c, 0x0000000d, 0x0000000e, 0x00000011
    .word 0x00000010, 0x0000000f, 0x0000001d, 0x00000025
    .word 0x00000024, 0x00000001, 0x0000000e, 0x0000000e

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000002

@ Import _ZTIN3app2ui6UIViewE (VA 0x005f68a8)
    .fill 0x4, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00008002

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00000002, 0x00000000
    .word 0x00001802

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00
    .word 0x7041334e, 0x54313170, 0x6e696172, 0x61507265
    .word 0x35317373, 0x69617254, 0x5072656e, 0x44737361
    .word 0x31776172, 0x61724432, 0x73694c77, 0x656e6574
    .word 0x4e004572, 0x70704133, 0x72543131, 0x656e6961
    .word 0x73615072, 0x54353173, 0x6e696172, 0x61507265
    .word 0x72447373, 0x00457761, 0x7041334e, 0x54313170
    .word 0x6e696172, 0x61507265, 0x35317373, 0x69617254
    .word 0x5072656e, 0x50737361, 0x45636f72, 0x41334e00
    .word 0x31317070, 0x69617254, 0x5072656e, 0x31737361
    .word 0x61725436, 0x72656e69, 0x73736150, 0x6d617246
    .word 0x4e004565, 0x70706133, 0x31697532, 0x49495535
    .word 0x7475706e, 0x7473694c, 0x72656e65, 0x344e0045
    .word 0x326c6667, 0x6f727034, 0x42313163, 0x50657361
    .word 0x65636f72, 0x00457373, 0x7061364e, 0x62696c70
    .word 0x61726635, 0x4339656d, 0x536c6c65, 0x72657075
    .word 0xffff0045, 0x00000000, 0x00000000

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

@ Import _ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE (VA 0x003f3b3c ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .fill 0x2c, 1, 0x00
    .word 0xffffffe8, 0x00000000, 0x00000000, 0x00000000
    .fill 0xc, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0x4, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0xc, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0xc34, 1, 0x00

@ File offset 0x5000.
code_range_end:
module_name:
    .asciz "TrainerPass"

@ File offset 0x500c.
module_name_end:
segments:
    .word 0x000180, 0x333c, 0  @ segment 0
    .word 0x004000, 0x3d0, 1  @ segment 1
    .word 0x008138, 0x54, 2  @ segment 2
    .word 0x000000, 0x20, 3  @ segment 3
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
import_patches:
    cro_patch ((.Lloc_0003dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000494 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00049c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00003bc1, 2, 0, 0, 0, 0x0
    cro_patch 0x00003c01, 2, 0, 0, 0, 0x0
    cro_patch 0x00003cc1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002df4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0030b4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003374 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002e14 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0030d4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003394 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002e40 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003100 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0033c0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002df8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0030b8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003378 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002e18 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0030d8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003398 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002e44 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003104 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0033c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00048c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000364 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00002e41, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00002c81, 2, 1, 0, 0, 0x0
    cro_patch 0x00002cc1, 2, 1, 0, 0, 0x0
    cro_patch 0x00002d81, 2, 1, 0, 0, 0x0
    cro_patch 0x00002d41, 2, 1, 0, 0, 0x0
    cro_patch 0x00003041, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00046c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00003141, 2, 1, 0, 0, 0x0
    cro_patch 0x00003181, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000394 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000214 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000344 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00037c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000264 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000284 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00028c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00035c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00039c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00026c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000334 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00032c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00033c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00050c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000504 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000414 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00042c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000454 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00045c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00023c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000304 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000374 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00038c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000224 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000294 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000324 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00029c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000234 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000354 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000384 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00051c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002e10 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0030d0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003390 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002e3c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0030fc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0033bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002e80 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003140 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003400 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000204 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000254 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000474 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000484 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00047c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000464 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000424 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000404 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00041c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000514 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00020c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00034c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00018c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00040c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000444 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00043c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00003741, 2, 1, 0, 0, 0x0
    cro_patch 0x00003701, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00044c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000244 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00024c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00002e81, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000194 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x000030c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00003081, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000434 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00019c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000184 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000274 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00031c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00027c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00030c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00025c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00036c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00021c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00022c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000314 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00001781, 2, 1, 0, 0, 0x0
    cro_patch 0x00001901, 2, 1, 0, 0, 0x0
    cro_patch 0x00001601, 2, 0, 0, 0, 0x8
    cro_patch 0x00001b41, 2, 0, 0, 0, 0x8
    cro_patch 0x00001bc1, 2, 0, 0, 0, 0x8
    cro_patch 0x00001c41, 2, 1, 0, 0, 0x8
    cro_patch 0x00001881, 2, 1, 0, 0, 0x8
    cro_patch 0x00001681, 2, 0, 0, 0, 0x8
    cro_patch 0x00001941, 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_002dfc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0030bc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00337c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002e1c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0030dc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00339c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002e48 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003108 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0033c8 - text_start) << 4), 2, 1, 0, 0, 0x0

@ File offset 0x58c0.
import_patches_end:
named_imports:
    .word 0x005d58, 0x005074  @ __aeabi_memcpy4 (VA 0x00108b84 ARM)
    .word 0x005d68, 0x005080  @ __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
    .word 0x005d89, 0x00508c  @ __cxa_guard_acquire (VA 0x00302988 Thumb)
    .word 0x005d9d, 0x005098  @ __cxa_guard_release (VA 0x00103e60 Thumb)
    .word 0x005db1, 0x0050a4  @ __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .word 0x005dc4, 0x0050c8  @ _ZdaPv (VA 0x00357cd8 ARM)
    .word 0x005dcb, 0x0050d4  @ _ZdlPv (VA 0x0030181c ARM)
    .word 0x005dd2, 0x0050e0  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
    .word 0x005e34, 0x005104  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
    .word 0x005ea8, 0x005128  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
    .word 0x005f2b, 0x00514c  @ _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
    .word 0x005f71, 0x005170  @ _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
    .word 0x005fc6, 0x005194  @ _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
    .word 0x006024, 0x0051b8  @ _ZN3App11TrainerPass8PlayData12GetStampPageEv (VA 0x002c7a74 ARM)
    .word 0x006052, 0x0051c4  @ _ZN3App11TrainerPass8PlayData12SetStampPageEi (VA 0x002c7a7c ARM)
    .word 0x006080, 0x0051d0  @ _ZN3app2ui11UIResponder15SetInputEnabledEb (VA 0x002e6b00 ARM)
    .word 0x0060ab, 0x0051dc  @ _ZN3app2ui11UIResponder16GetButtonManagerEv (VA 0x002e6b20 ARM)
    .word 0x0060d7, 0x0051e8  @ _ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE (VA 0x002e6b98 ARM)
    .word 0x006119, 0x0051f4  @ _ZN3app2ui11UIResponder17OnSetInputEnabledEb (VA 0x002e6ba0 ARM)
    .word 0x006146, 0x005200  @ _ZN3app2ui11UIResponder19CreateButtonManagerEPNS_4util4HeapEPN4gfl23lyt5LytWkEPKNS0_12ButtonInfoExEj (VA 0x002e6c68 ARM)
    .word 0x0061ab, 0x00520c  @ _ZN3app2ui11UIResponder28CallbackFuncOnButtonSelectedEj (VA 0x002e6f24 ARM)
    .word 0x0061e3, 0x005218  @ _ZN3app2ui11UIResponder31CallbackFuncOnButtonLongPressedEj (VA 0x002e6f5c ARM)
    .word 0x00621e, 0x005224  @ _ZN3app2ui11UIResponder32CallBackFuncOnButtonTouchTriggerEj (VA 0x002e6f94 ARM)
    .word 0x00625a, 0x005230  @ _ZN3app2ui11UIResponder39CallbackFuncOnButtonSelectedBeforeAnimeEj (VA 0x002e6fc0 ARM)
    .word 0x00629d, 0x00523c  @ _ZN3app2ui6UIView10SetVisibleEb (VA 0x002e738c ARM)
    .word 0x0062bd, 0x005248  @ _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
    .word 0x0062dd, 0x005254  @ _ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii (VA 0x002e73a8 ARM)
    .word 0x006350, 0x005260  @ _ZN3app2ui6UIView13DoInputActionEv (VA 0x002e74cc ARM)
    .word 0x006373, 0x00526c  @ _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
    .word 0x00638e, 0x005278  @ _ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjPNS5_3str7MsgDataEPN5print7WordSetEiii (VA 0x002e7b30 ARM)
    .word 0x006421, 0x005284  @ _ZN3app2ui6UIView8Delete2DEv (VA 0x002e7dec ARM)
    .word 0x00643e, 0x005290  @ _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
    .word 0x006473, 0x00529c  @ _ZN3app2ui6UIViewC2EPNS_4util4HeapEPN4gfl24heap11NwAllocatorES8_ (VA 0x002e7fb8 ARM)
    .word 0x0064b4, 0x0052a8  @ _ZN3app2ui6UIViewD2Ev (VA 0x002e806c ARM)
    .word 0x0064ca, 0x0052b4  @ _ZN3app4tool13ButtonManager16SetButtonBindKeyEjjNS1_11BindKeyModeE (VA 0x002ec0e0 ARM)
    .word 0x00650d, 0x0052c0  @ _ZN3app4tool13ButtonManager16SetButtonVisibleEjb (VA 0x002ec198 ARM)
    .word 0x00653e, 0x0052cc  @ _ZN3app4tool13ButtonManager17SetButtonSelectSEEjj (VA 0x002ec3c8 ARM)
    .word 0x006570, 0x0052d8  @ _ZN3app4tool13ButtonManager18SetButtonInvisibleEj (VA 0x002ec4f4 ARM)
    .word 0x0065a2, 0x0052e4  @ _ZN3app4tool27AppToolTrainerIconRendering10InitializeEPNS_4util19AppRenderingManagerEPNS2_4HeapEPN4gfl22fs16AsyncFileManagerEjNS2_7G2DUtil18SETUP_DISPLAY_TYPEE (VA 0x002fca98 ARM)
    .word 0x006642, 0x0052f0  @ _ZN3app4tool27AppToolTrainerIconRendering16ICON_OBJECT_DATA16ConvFromMyStatusERKN8Savedata8MyStatusE (VA 0x002fce64 ARM)
    .word 0x0066a7, 0x0052fc  @ _ZN3app4tool27AppToolTrainerIconRendering17SetIconObjectDataEjRKNS1_16ICON_OBJECT_DATAERKN4gfl24math7Vector3Eb (VA 0x002fcf88 ARM)
    .word 0x006716, 0x005308  @ _ZN3app4tool27AppToolTrainerIconRendering4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x002fd984 ARM)
    .word 0x00675f, 0x005314  @ _ZN3app4tool27AppToolTrainerIconRendering6UpdateEv (VA 0x002fd9e0 ARM)
    .word 0x006792, 0x005320  @ _ZN3app4tool27AppToolTrainerIconRendering7IsReadyEv (VA 0x002fe024 ARM)
    .word 0x0067c6, 0x00532c  @ _ZN3app4tool27AppToolTrainerIconRendering8IsDeleteEv (VA 0x002fe580 ARM)
    .word 0x0067fb, 0x005338  @ _ZN3app4tool27AppToolTrainerIconRendering9TerminateEv (VA 0x002fe700 ARM)
    .word 0x006831, 0x005344  @ _ZN3app4tool27AppToolTrainerIconRenderingD1Ev (VA 0x002fe824 ARM)
    .word 0x00685f, 0x005350  @ _ZN3app4util12FileAccessor10IsFileLoadEPPv (VA 0x00497508 ARM)
    .word 0x00688a, 0x00535c  @ _ZN3app4util12FileAccessor10IsFileOpenEj (VA 0x00306858 ARM)
    .word 0x0068b3, 0x005368  @ _ZN3app4util12FileAccessor11IsFileCloseEj (VA 0x0030687c ARM)
    .word 0x0068dd, 0x005374  @ _ZN3app4util12FileAccessor8FileLoadEjjPPvPN4gfl24heap11CtrHeapBaseEbjNS4_2fs10ToolDefine11ArcLangType3TagEPjSC_ (VA 0x00306c8c ARM)
    .word 0x00694d, 0x005380  @ _ZN3app4util12FileAccessor8FileOpenEjPN4gfl24heap11CtrHeapBaseEbNS2_2fs10ToolDefine11ArcLangType3TagE (VA 0x00306d74 ARM)
    .word 0x0069b3, 0x00538c  @ _ZN3app4util12FileAccessor9FileCloseEjPN4gfl24heap11CtrHeapBaseE (VA 0x00306e2c ARM)
    .word 0x0069f4, 0x005398  @ _ZN3app4util19AppRenderingManager16StartAsyncCreateERKNS1_11DescriptionEPNS0_4HeapEPN6System13nijiAllocatorEPN4gfl22fs16AsyncFileManagerE (VA 0x00308570 ARM)
    .word 0x006a7e, 0x0053a4  @ _ZN3app4util19AppRenderingManager4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x0030ac78 ARM)
    .word 0x006abf, 0x0053b0  @ _ZN3app4util19AppRenderingManager6UpdateEv (VA 0x0030b844 ARM)
    .word 0x006aea, 0x0053bc  @ _ZN3app4util19AppRenderingManager7PreDrawEv (VA 0x0030ba38 ARM)
    .word 0x006b16, 0x0053c8  @ _ZN3app4util19AppRenderingManagerC1Ev (VA 0x0030bbf0 ARM)
    .word 0x006b3c, 0x0053d4  @ _ZN3app4util4Heap15LocalHeapCreateEPN4gfl24heap11CtrHeapBaseES5_jj (VA 0x0030f19c ARM)
    .word 0x006b7f, 0x0053e0  @ _ZN3app4util4Heap6DeleteEv (VA 0x0030f384 ARM)
    .word 0x006b9a, 0x0053ec  @ _ZN3app4util4HeapC1Ev (VA 0x0030f44c ARM)
    .word 0x006bb0, 0x0053f8  @ _ZN3app4util4HeapD1Ev (VA 0x0030f4a4 ARM)
    .word 0x006bc6, 0x005404  @ _ZN3app4util7G2DUtil10IsAnimeEndEjj (VA 0x0030f4fc ARM)
    .word 0x006bea, 0x005410  @ _ZN3app4util7G2DUtil10StartAnimeEjjbb (VA 0x0030f62c ARM)
    .word 0x006c10, 0x00541c  @ _ZN3app4util7G2DUtil13GetAnimeFrameEjj (VA 0x0030f8b4 ARM)
    .word 0x006c37, 0x005428  @ _ZN3app4util7G2DUtil14SetPaneVisibleEjjb (VA 0x0030fd78 ARM)
    .word 0x006c60, 0x005434  @ _ZN3app4util7G2DUtil15StartAnimeFrameEjjfbb (VA 0x00350c08 ARM)
    .word 0x006c8c, 0x005440  @ _ZN3app4util7G2DUtil16GetAnimeMaxFrameEjj (VA 0x0031071c ARM)
    .word 0x006cb6, 0x00544c  @ _ZN3app4util7G2DUtil17SetRegisterNumberEjjjN5print14NumberDispTypeENS2_14NumberCodeTypeE (VA 0x00310988 ARM)
    .word 0x006d0f, 0x005458  @ _ZN3app4util7G2DUtil19GetLayoutResourceIDEj (VA 0x00310cec ARM)
    .word 0x006d3b, 0x005464  @ _ZN3app4util7G2DUtil20SetTextBoxPaneStringEjjj (VA 0x00311148 ARM)
    .word 0x006d6a, 0x005470  @ _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEj (VA 0x00311080 ARM)
    .word 0x006da9, 0x00547c  @ _ZN3app4util7G2DUtil21SetRegisterPlayerNameEjPKN8Savedata8MyStatusE (VA 0x003c165c ARM)
    .word 0x006ded, 0x005488  @ _ZN3app4util7G2DUtil26SetTextBoxPaneStringExpandEjjj (VA 0x00311380 ARM)
    .word 0x006e22, 0x005494  @ _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
    .word 0x006e8c, 0x0054a0  @ _ZN3app4util7G2DUtil9BindAnimeEjjb (VA 0x003117d8 ARM)
    .word 0x006eaf, 0x0054ac  @ _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
    .word 0x006f02, 0x0054b8  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
    .word 0x006f62, 0x0054dc  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
    .word 0x006fd4, 0x005500  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
    .word 0x007055, 0x005524  @ _ZN4gfl23lyt13LytMultiResIDD1Ev (VA 0x0034fed4 ARM)
    .word 0x007075, 0x005530  @ _ZN4gfl23str7MsgDataC1EPKvPNS_4heap11CtrHeapBaseE (VA 0x00356298 ARM)
    .word 0x0070a7, 0x00553c  @ _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
    .word 0x0070f0, 0x005548  @ _ZN4gfl24base17SingletonAccessorINS_4Fade11FadeManagerEE11GetInstanceEv (VA 0x003577c8 ARM)
    .word 0x007138, 0x005554  @ _ZN4gfl24Fade11FadeManager5IsEndENS0_4DISPE (VA 0x00357174 ARM)
    .word 0x007164, 0x005560  @ _ZN4gfl24Fade11FadeManager8ForceOutENS0_4DISPEPKNS_4math7Vector4E (VA 0x00357370 ARM)
    .word 0x0071a6, 0x00556c  @ _ZN4gfl24Fade11FadeManager9RequestInENS0_4DISPENS0_9FADE_TYPEEj (VA 0x003573e4 ARM)
    .word 0x0071e6, 0x005578  @ _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
    .word 0x00720f, 0x005584  @ _ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiNS0_8HeapTypeEbPKc (VA 0x00358174 ARM)
    .word 0x007259, 0x005590  @ _ZN4gfl24heap7Manager10DeleteHeapEPNS0_11CtrHeapBaseE (VA 0x00358200 ARM)
    .word 0x00728f, 0x00559c  @ _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
    .word 0x0072b8, 0x0055a8  @ _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
    .word 0x0072da, 0x0055b4  @ _ZN4gfl26system4Date19SetDateTimeToSecondEx (VA 0x0035e890 ARM)
    .word 0x007306, 0x0055c0  @ _ZN4gfl26system4DateC1Ev (VA 0x0035eb28 ARM)
    .word 0x00731f, 0x0055cc  @ _ZN4gfl26system4DateD1Ev (VA 0x0035eb38 ARM)
    .word 0x007338, 0x0055d8  @ _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
    .word 0x007367, 0x0055e4  @ _ZN5print7WordSetC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003c2390 ARM)
    .word 0x007396, 0x0055f0  @ _ZN5print7WordSetD1Ev (VA 0x003c23f4 ARM)
    .word 0x0073ac, 0x0055fc  @ _ZN5Sound6PlaySEEjjij (VA 0x003ae7a8 ARM)
    .word 0x0073c2, 0x005608  @ _ZN6applib5frame7Manager3EndEv (VA 0x003edca0 ARM)
    .word 0x0073e1, 0x005614  @ _ZN6applib5frame7Manager4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x003edd04 ARM)
    .word 0x007419, 0x005620  @ _ZN6applib5frame7Manager4MainEv (VA 0x003edd58 ARM)
    .word 0x007439, 0x00562c  @ _ZN6applib5frame7Manager8CallProcEPNS0_9CellSuperE (VA 0x003ee084 ARM)
    .word 0x00746c, 0x005638  @ _ZN6applib5frame7ManagerC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003ee0c4 ARM)
    .word 0x0074a2, 0x005644  @ _ZN6System13nijiAllocatorC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003e521c ARM)
    .word 0x0074d9, 0x005650  @ _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .word 0x007511, 0x00565c  @ _ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE (VA 0x003f3b3c ARM)
    .word 0x00754f, 0x005668  @ _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
    .word 0x007568, 0x005674  @ _ZN7poke_3d5model17CharaModelFactoryC1Ev (VA 0x004120e4 ARM)
    .word 0x007591, 0x005680  @ _ZN7poke_3d5model27DressUpModelResourceManagerC1Ev (VA 0x00414b54 ARM)
    .word 0x0075c4, 0x00568c  @ _ZnajPN4gfl24heap11CtrHeapBaseEi (VA 0x004b499c ARM)
    .word 0x0075e5, 0x005698  @ _ZNK3app2ui11UIResponder17IsButtonAnimationEv (VA 0x0048d354 ARM)
    .word 0x007613, 0x0056a4  @ _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
    .word 0x007634, 0x0056b0  @ _ZNK3app2ui6UIView9IsDrawingEv (VA 0x0048d444 ARM)
    .word 0x007653, 0x0056bc  @ _ZNK3app2ui6UIView9IsVisibleEv (VA 0x0048d460 ARM)
    .word 0x007672, 0x0056c8  @ _ZNK3app4util19AppRenderingManager10CanDestroyEv (VA 0x0048e904 ARM)
    .word 0x0076a3, 0x0056d4  @ _ZNK3app4util19AppRenderingManager9IsCreatedEv (VA 0x0048e91c ARM)
    .word 0x0076d2, 0x0056e0  @ _ZNK3app4util7G2DUtil13GetLayoutWorkEj (VA 0x0048ee3c ARM)
    .word 0x0076f9, 0x0056ec  @ _ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE (VA 0x00498fd8 ARM)
    .word 0x00772c, 0x0056f8  @ _ZNK4gfl23lyt5LytWk12GetPartsPaneEj (VA 0x004995f4 ARM)
    .word 0x007750, 0x005704  @ _ZNK4gfl23lyt5LytWk14GetPicturePaneEj (VA 0x00499634 ARM)
    .word 0x007776, 0x005710  @ _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499e3c ARM)
    .word 0x0077c2, 0x00571c  @ _ZNK4gfl23lyt5LytWk7GetPaneEj (VA 0x004996f0 ARM)
    .word 0x0077e0, 0x005728  @ _ZNK4gfl23lyt5LytWk7GetPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x0049a14c ARM)
    .word 0x007824, 0x005734  @ _ZNK4gfl26system4Date6GetDayEv (VA 0x00478a78 ARM)
    .word 0x007843, 0x005740  @ _ZNK4gfl26system4Date7GetYearEv (VA 0x00478bd4 ARM)
    .word 0x007863, 0x00574c  @ _ZNK4gfl26system4Date8GetMonthEv (VA 0x00478c30 ARM)
    .word 0x007884, 0x005758  @ _ZNK5Field9EventWork14CheckEventFlagEt (VA 0x0049f05c ARM)
    .word 0x0078ab, 0x005764  @ _ZNK7GameSys11GameManager19GetAsyncFileManagerEv (VA 0x004a3220 ARM)
    .word 0x0078dc, 0x005770  @ _ZNK8Savedata4Misc18IsTrainerPassStampENS_18TrainerPassStampIDE (VA 0x004a7c54 ARM)
    .word 0x00791c, 0x00577c  @ _ZNK8Savedata4Misc5GetBPEv (VA 0x004a7cd8 ARM)
    .word 0x007937, 0x005788  @ _ZNK8Savedata4Misc7GetGoldEv (VA 0x004a7d14 ARM)
    .word 0x007954, 0x005794  @ _ZNK8Savedata8GameTime11GetStartSecEv (VA 0x004a81a0 ARM)
    .word 0x00797a, 0x0057a0  @ _ZNK8Savedata8MyStatus9GetDrawIDEv (VA 0x004a8700 ARM)
    .word 0x00799d, 0x0057ac  @ _ZNK8Savedata8PlayTime11GetPlayHourEv (VA 0x004a8748 ARM)
    .word 0x0079c3, 0x0057b8  @ _ZNK8Savedata8PlayTime13GetPlayMinuteEv (VA 0x004a8750 ARM)
    .word 0x0079eb, 0x0057c4  @ _ZNK8Savedata9ZukanData26GetLocalPokeGetCountStaticEN8PokeTool10ExtendData9LocalAreaE (VA 0x004aa2d0 ARM)
    .word 0x007a41, 0x0057d0  @ _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
    .word 0x007a61, 0x0057dc  @ _ZnwjPN4gfl24heap11CtrHeapBaseEi (VA 0x004b4a00 ARM)
    .word 0x007a82, 0x0057e8  @ _ZTIN3app2ui6UIViewE (VA 0x005f68a8)
    .word 0x007a97, 0x0057f4  @ _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .word 0x007aaf, 0x005800  @ _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .word 0x007ad5, 0x005830  @ _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .word 0x007afe, 0x00583c  @ _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .word 0x007b28, 0x005854  @ _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
    .word 0x007b6c, 0x005878  @ _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
    .word 0x007bbf, 0x00589c  @ _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)

@ File offset 0x5d58.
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
    .asciz "_ZN3App11TrainerPass8PlayData12GetStampPageEv"
    .asciz "_ZN3App11TrainerPass8PlayData12SetStampPageEi"
    .asciz "_ZN3app2ui11UIResponder15SetInputEnabledEb"
    .asciz "_ZN3app2ui11UIResponder16GetButtonManagerEv"
    .asciz "_ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE"
    .asciz "_ZN3app2ui11UIResponder17OnSetInputEnabledEb"
    .asciz "_ZN3app2ui11UIResponder19CreateButtonManagerEPNS_4util4HeapEPN4gfl23lyt5LytWkEPKNS0_12ButtonInfoExEj"
    .asciz "_ZN3app2ui11UIResponder28CallbackFuncOnButtonSelectedEj"
    .asciz "_ZN3app2ui11UIResponder31CallbackFuncOnButtonLongPressedEj"
    .asciz "_ZN3app2ui11UIResponder32CallBackFuncOnButtonTouchTriggerEj"
    .asciz "_ZN3app2ui11UIResponder39CallbackFuncOnButtonSelectedBeforeAnimeEj"
    .asciz "_ZN3app2ui6UIView10SetVisibleEb"
    .asciz "_ZN3app2ui6UIView10UpdateTreeEv"
    .asciz "_ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii"
    .asciz "_ZN3app2ui6UIView13DoInputActionEv"
    .asciz "_ZN3app2ui6UIView6UpdateEv"
    .asciz "_ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjPNS5_3str7MsgDataEPN5print7WordSetEiii"
    .asciz "_ZN3app2ui6UIView8Delete2DEv"
    .asciz "_ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN3app2ui6UIViewC2EPNS_4util4HeapEPN4gfl24heap11NwAllocatorES8_"
    .asciz "_ZN3app2ui6UIViewD2Ev"
    .asciz "_ZN3app4tool13ButtonManager16SetButtonBindKeyEjjNS1_11BindKeyModeE"
    .asciz "_ZN3app4tool13ButtonManager16SetButtonVisibleEjb"
    .asciz "_ZN3app4tool13ButtonManager17SetButtonSelectSEEjj"
    .asciz "_ZN3app4tool13ButtonManager18SetButtonInvisibleEj"
    .asciz "_ZN3app4tool27AppToolTrainerIconRendering10InitializeEPNS_4util19AppRenderingManagerEPNS2_4HeapEPN4gfl22fs16AsyncFileManagerEjNS2_7G2DUtil18SETUP_DISPLAY_TYPEE"
    .asciz "_ZN3app4tool27AppToolTrainerIconRendering16ICON_OBJECT_DATA16ConvFromMyStatusERKN8Savedata8MyStatusE"
    .asciz "_ZN3app4tool27AppToolTrainerIconRendering17SetIconObjectDataEjRKNS1_16ICON_OBJECT_DATAERKN4gfl24math7Vector3Eb"
    .asciz "_ZN3app4tool27AppToolTrainerIconRendering4DrawEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN3app4tool27AppToolTrainerIconRendering6UpdateEv"
    .asciz "_ZN3app4tool27AppToolTrainerIconRendering7IsReadyEv"
    .asciz "_ZN3app4tool27AppToolTrainerIconRendering8IsDeleteEv"
    .asciz "_ZN3app4tool27AppToolTrainerIconRendering9TerminateEv"
    .asciz "_ZN3app4tool27AppToolTrainerIconRenderingD1Ev"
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
    .asciz "_ZN3app4util4Heap15LocalHeapCreateEPN4gfl24heap11CtrHeapBaseES5_jj"
    .asciz "_ZN3app4util4Heap6DeleteEv"
    .asciz "_ZN3app4util4HeapC1Ev"
    .asciz "_ZN3app4util4HeapD1Ev"
    .asciz "_ZN3app4util7G2DUtil10IsAnimeEndEjj"
    .asciz "_ZN3app4util7G2DUtil10StartAnimeEjjbb"
    .asciz "_ZN3app4util7G2DUtil13GetAnimeFrameEjj"
    .asciz "_ZN3app4util7G2DUtil14SetPaneVisibleEjjb"
    .asciz "_ZN3app4util7G2DUtil15StartAnimeFrameEjjfbb"
    .asciz "_ZN3app4util7G2DUtil16GetAnimeMaxFrameEjj"
    .asciz "_ZN3app4util7G2DUtil17SetRegisterNumberEjjjN5print14NumberDispTypeENS2_14NumberCodeTypeE"
    .asciz "_ZN3app4util7G2DUtil19GetLayoutResourceIDEj"
    .asciz "_ZN3app4util7G2DUtil20SetTextBoxPaneStringEjjj"
    .asciz "_ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEj"
    .asciz "_ZN3app4util7G2DUtil21SetRegisterPlayerNameEjPKN8Savedata8MyStatusE"
    .asciz "_ZN3app4util7G2DUtil26SetTextBoxPaneStringExpandEjjj"
    .asciz "_ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj"
    .asciz "_ZN3app4util7G2DUtil9BindAnimeEjjb"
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
    .asciz "_ZN4gfl25debug9GFLassertEPKcjiS2_"
    .asciz "_ZN4gfl26system4Date19SetDateTimeToSecondEx"
    .asciz "_ZN4gfl26system4DateC1Ev"
    .asciz "_ZN4gfl26system4DateD1Ev"
    .asciz "_ZN5print15GetMessageArcIdEN6System9MSGLANGIDE"
    .asciz "_ZN5print7WordSetC1EPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN5print7WordSetD1Ev"
    .asciz "_ZN5Sound6PlaySEEjjij"
    .asciz "_ZN6applib5frame7Manager3EndEv"
    .asciz "_ZN6applib5frame7Manager4DrawEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN6applib5frame7Manager4MainEv"
    .asciz "_ZN6applib5frame7Manager8CallProcEPNS0_9CellSuperE"
    .asciz "_ZN6applib5frame7ManagerC1EPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN6System13nijiAllocatorC1EPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE"
    .asciz "_ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE"
    .asciz "_ZN7GameSys8GameProcC1Ev"
    .asciz "_ZN7poke_3d5model17CharaModelFactoryC1Ev"
    .asciz "_ZN7poke_3d5model27DressUpModelResourceManagerC1Ev"
    .asciz "_ZnajPN4gfl24heap11CtrHeapBaseEi"
    .asciz "_ZNK3app2ui11UIResponder17IsButtonAnimationEv"
    .asciz "_ZNK3app2ui6UIView10GetG2DUtilEv"
    .asciz "_ZNK3app2ui6UIView9IsDrawingEv"
    .asciz "_ZNK3app2ui6UIView9IsVisibleEv"
    .asciz "_ZNK3app4util19AppRenderingManager10CanDestroyEv"
    .asciz "_ZNK3app4util19AppRenderingManager9IsCreatedEv"
    .asciz "_ZNK3app4util7G2DUtil13GetLayoutWorkEj"
    .asciz "_ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE"
    .asciz "_ZNK4gfl23lyt5LytWk12GetPartsPaneEj"
    .asciz "_ZNK4gfl23lyt5LytWk14GetPicturePaneEj"
    .asciz "_ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23lyt5LytWk7GetPaneEj"
    .asciz "_ZNK4gfl23lyt5LytWk7GetPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl26system4Date6GetDayEv"
    .asciz "_ZNK4gfl26system4Date7GetYearEv"
    .asciz "_ZNK4gfl26system4Date8GetMonthEv"
    .asciz "_ZNK5Field9EventWork14CheckEventFlagEt"
    .asciz "_ZNK7GameSys11GameManager19GetAsyncFileManagerEv"
    .asciz "_ZNK8Savedata4Misc18IsTrainerPassStampENS_18TrainerPassStampIDE"
    .asciz "_ZNK8Savedata4Misc5GetBPEv"
    .asciz "_ZNK8Savedata4Misc7GetGoldEv"
    .asciz "_ZNK8Savedata8GameTime11GetStartSecEv"
    .asciz "_ZNK8Savedata8MyStatus9GetDrawIDEv"
    .asciz "_ZNK8Savedata8PlayTime11GetPlayHourEv"
    .asciz "_ZNK8Savedata8PlayTime13GetPlayMinuteEv"
    .asciz "_ZNK8Savedata9ZukanData26GetLocalPokeGetCountStaticEN8PokeTool10ExtendData9LocalAreaE"
    .asciz "_ZnwjPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZnwjPN4gfl24heap11CtrHeapBaseEi"
    .asciz "_ZTIN3app2ui6UIViewE"
    .asciz "_ZTIN7GameSys8GameProcE"
    .asciz "_ZTVN10__cxxabiv117__class_type_infoE"
    .asciz "_ZTVN10__cxxabiv120__si_class_type_infoE"
    .asciz "_ZTVN10__cxxabiv121__vmi_class_type_infoE"
    .asciz "_ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash"

@ File offset 0x7c1b.
import_strings_end:
    .byte 0x00

@ File offset 0x7c1c.
internal_patches:
    cro_patch ((.Lloc_0020a4 - text_start) << 4), 2, 3, 0, 0, 0x10
    cro_patch ((.Lloc_0027e8 - text_start) << 4), 2, 3, 0, 0, 0x0
    cro_patch ((.Lloc_000708 - text_start) << 4), 2, 1, 0, 0, 0x148
    cro_patch ((.Lloc_00088c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00126c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001270 - text_start) << 4), 2, 1, 0, 0, 0x98
    cro_patch ((.Lloc_001a38 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001a40 - text_start) << 4), 2, 1, 0, 0, 0x98
    cro_patch ((.Lloc_001b98 - text_start) << 4), 2, 1, 0, 0, 0x80
    cro_patch ((.Lloc_001b9c - text_start) << 4), 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_002098 - text_start) << 4), 2, 2, 0, 0, 0x4
    cro_patch ((.Lloc_00209c - text_start) << 4), 2, 2, 0, 0, 0x8
    cro_patch ((.Lloc_0027e0 - text_start) << 4), 2, 2, 0, 0, 0x4
    cro_patch ((.Lloc_003370 - text_start) << 4), 2, 2, 0, 0, 0x4
    cro_patch ((.Lloc_002df0 - text_start) << 4), 2, 2, 0, 0, 0x0
    cro_patch ((.Lloc_0030b0 - text_start) << 4), 2, 2, 0, 0, 0x10
    cro_patch ((control_state_ptr - text_start) << 4), 2, 2, 0, 0, 0x14
    cro_patch ((control_end - text_start) << 4), 2, 0, 0, 0, 0x2a44
    cro_patch ((.Lloc_0034b8 - text_start) << 4), 2, 0, 0, 0, 0x2d04
    cro_patch ((.Lloc_0034b4 - text_start) << 4), 2, 0, 0, 0, 0x2fc4
    cro_patch ((.Lloc_001c90 - text_start) << 4), 2, 0, 0, 0, 0x1b34
    cro_patch ((.Lloc_001c94 - text_start) << 4), 2, 0, 0, 0, 0x1f10
    cro_patch ((.Lloc_001c98 - text_start) << 4), 2, 0, 0, 0, 0x1c14
    cro_patch ((.Lloc_001c9c - text_start) << 4), 2, 0, 0, 0, 0x1cfc
    cro_patch ((.Lloc_001ca0 - text_start) << 4), 2, 0, 0, 0, 0x1dd0
    cro_patch ((.Lloc_001ca4 - text_start) << 4), 2, 0, 0, 0, 0x1e1c
    cro_patch ((.Lloc_001ca8 - text_start) << 4), 2, 0, 0, 0, 0x1e30
    cro_patch ((.Lloc_001cac - text_start) << 4), 2, 0, 0, 0, 0x1e44
    cro_patch ((.Lloc_001cb0 - text_start) << 4), 2, 0, 0, 0, 0x1e58
    cro_patch ((.Lloc_0020c8 - text_start) << 4), 2, 0, 0, 0, 0x1f5c
    cro_patch ((.Lloc_0020cc - text_start) << 4), 2, 0, 0, 0, 0x1f74
    cro_patch ((.Lloc_0020d0 - text_start) << 4), 2, 0, 0, 0, 0x1fc8
    cro_patch ((.Lloc_0020d4 - text_start) << 4), 2, 0, 0, 0, 0x1ff8
    cro_patch ((.Lloc_0020d8 - text_start) << 4), 2, 0, 0, 0, 0x202c
    cro_patch ((control_jump_table - text_start) << 4), 2, 0, 0, 0, 0x32ac
    cro_patch 0x000329c0, 2, 0, 0, 0, 0x32b4
    cro_patch 0x00032a00, 2, 0, 0, 0, 0x32bc
    cro_patch 0x00032a40, 2, 0, 0, 0, 0x32c8
    cro_patch 0x00032a80, 2, 0, 0, 0, 0x32d8
    cro_patch 0x00003201, 2, 0, 0, 0, 0x3a0
    cro_patch 0x000031c1, 2, 0, 0, 0, 0x8ec
    cro_patch 0x00003001, 2, 0, 0, 0, 0xe9c
    cro_patch 0x00002fc1, 2, 0, 0, 0, 0x10f8
    cro_patch 0x00002e01, 2, 0, 0, 0, 0x1180
    cro_patch 0x00002dc1, 2, 0, 0, 0, 0x1190
    cro_patch 0x000035c1, 2, 0, 0, 0, 0x1194
    cro_patch 0x00003601, 2, 0, 0, 0, 0x11c0
    cro_patch 0x00003681, 2, 0, 0, 0, 0x12d8
    cro_patch 0x00003641, 2, 0, 0, 0, 0x13a8
    cro_patch 0x00003581, 2, 0, 0, 0, 0x13d0
    cro_patch 0x00003541, 2, 0, 0, 0, 0x1a60
    cro_patch 0x00003501, 2, 0, 0, 0, 0x1aa8
    cro_patch 0x000038c1, 2, 0, 0, 0, 0x1aec
    cro_patch 0x00003941, 2, 0, 0, 0, 0x22b0
    cro_patch 0x00003901, 2, 0, 0, 0, 0x230c
    cro_patch 0x00003881, 2, 0, 0, 0, 0x2314
    cro_patch 0x000039c1, 2, 0, 0, 0, 0x26ac
    cro_patch 0x00003841, 2, 0, 0, 0, 0x27cc
    cro_patch 0x00003801, 2, 0, 0, 0, 0x27d0
    cro_patch 0x000032c1, 2, 0, 0, 0, 0x27d4
    cro_patch 0x00003301, 2, 0, 0, 0, 0x27dc
    cro_patch 0x00003381, 2, 0, 0, 0, 0x27e4
    cro_patch 0x00003401, 2, 0, 0, 0, 0x27ec
    cro_patch 0x000033c1, 2, 0, 0, 0, 0x27f0
    cro_patch 0x00002ec1, 2, 0, 0, 0, 0x27f4
    cro_patch 0x00002f41, 2, 0, 0, 0, 0x27f8
    cro_patch 0x00002f01, 2, 0, 0, 0, 0x27fc
    cro_patch 0x00003101, 2, 0, 0, 0, 0x2800
    cro_patch 0x00002f81, 2, 0, 0, 0, 0x2804
    cro_patch 0x00002d01, 2, 0, 0, 0, 0x2808
    cro_patch ((.Lloc_00144c - text_start) << 4), 2, 0, 0, 0, 0x280c
    cro_patch 0x00003c41, 2, 0, 0, 0, 0x283c
    cro_patch 0x00003c81, 2, 0, 0, 0, 0x2840
    cro_patch 0x00003b81, 2, 0, 0, 0, 0x2844
    cro_patch 0x00003b41, 2, 0, 0, 0, 0x287c
    cro_patch 0x00003981, 2, 0, 0, 0, 0x28b0
    cro_patch 0x000036c1, 2, 0, 0, 0, 0x28b8
    cro_patch 0x00003441, 2, 0, 0, 0, 0x28c0
    cro_patch 0x00003341, 2, 0, 0, 0, 0x2918
    cro_patch 0x00003a81, 2, 0, 0, 0, 0x2990
    cro_patch 0x00001ac1, 2, 1, 0, 0, 0x160
    cro_patch 0x00002c41, 2, 1, 0, 0, 0x168
    cro_patch 0x00003281, 2, 1, 0, 0, 0x168
    cro_patch 0x000034c1, 2, 1, 0, 0, 0x188
    cro_patch 0x000037c1, 2, 1, 0, 0, 0x194
    cro_patch 0x00003a41, 2, 1, 0, 0, 0x194
    cro_patch 0x00001801, 2, 1, 0, 0, 0x1b4
    cro_patch 0x00003b01, 2, 1, 0, 0, 0x1bc
    cro_patch 0x00001a41, 2, 1, 0, 0, 0x1c4
    cro_patch 0x00001641, 2, 1, 0, 0, 0x1cc
    cro_patch 0x000016c1, 2, 1, 0, 0, 0x1ff
    cro_patch 0x000018c1, 2, 1, 0, 0, 0x224
    cro_patch 0x00001981, 2, 1, 0, 0, 0x249
    cro_patch 0x00001b81, 2, 1, 0, 0, 0x26f
    cro_patch 0x00001c01, 2, 1, 0, 0, 0x28a
    cro_patch 0x00001c81, 2, 1, 0, 0, 0x2a4
    cro_patch ((.Lloc_001818 - text_start) << 4), 2, 1, 0, 0, 0x2c8
    cro_patch ((.Lloc_001bdc - text_start) << 4), 2, 1, 0, 0, 0x350
    cro_patch ((.Lloc_001c20 - text_start) << 4), 2, 1, 0, 0, 0x350
    cro_patch ((.Lloc_001c64 - text_start) << 4), 2, 1, 0, 0, 0x350
    cro_patch ((.Lloc_002948 - text_start) << 4), 2, 1, 0, 0, 0x380
    cro_patch ((.Lloc_001c24 - text_start) << 4), 2, 1, 0, 0, 0x3b4
    cro_patch ((.Lloc_001c68 - text_start) << 4), 2, 1, 0, 0, 0x3b4
    cro_patch ((.Lloc_0029f8 - text_start) << 4), 2, 1, 0, 0, 0x3b4
    cro_patch ((.Lloc_002a2c - text_start) << 4), 2, 1, 0, 0, 0x3b4
    cro_patch ((control_pair_a_start - text_start) << 4), 2, 0, 0, 0, 0x3330
    cro_patch ((control_pair_a_end - text_start) << 4), 2, 0, 0, 0, 0x333c
    cro_patch ((control_pair_b_start - text_start) << 4), 2, 1, 0, 0, 0x3d0
    cro_patch ((control_pair_b_end - text_start) << 4), 2, 1, 0, 0, 0x3d0

@ File offset 0x8138.
data:
internal_patches_end:
data_start:
    .fill 0x54, 1, 0x00

@ File offset 0x818c.
data_end:
    .fill 0xe74, 1, 0xcc

cro_end:
