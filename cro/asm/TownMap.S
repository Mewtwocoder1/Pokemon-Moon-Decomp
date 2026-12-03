#include "layout.inc"
#include "record_macros.inc"
#include "cpp_body.inc"

@ CRO header digests and section descriptors. Locations are file offsets.
    .word 0x58228537, 0x9e652910, 0xfd7dfff9, 0x71c4e722
    .word 0xdc141b38, 0x68ded257, 0xe6676beb, 0x0b43e25a
    .word 0x1650cb3b, 0xc74739a7, 0x5f489a51, 0x4a5c8d3c
    .word 0x992fbad4, 0xab760b76, 0x7dbc2956, 0x945cb812
    .word 0x0575a835, 0xf94cde0e, 0x4618295c, 0x8907152b
    .word 0xf64d286f, 0x263006ce, 0x63abe6f0, 0x6cf3fc6b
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
    .word 0x00405c, 0x0  @ indexed_exports
    file_range export_strings, export_strings_end  @ export_strings
    record_table export_tree, export_tree_end, 8  @ export_tree
    record_table import_modules, import_modules_end, 20  @ import_modules
    record_table import_patches, import_patches_end, 12  @ import_patches
    record_table named_imports, named_imports_end, 8  @ named_imports
    .word 0x004c10, 0x0  @ indexed_imports
    record_table anonymous_imports, anonymous_imports_end, 8  @ anonymous_imports
    file_range import_strings, import_strings_end  @ import_strings
    .word 0x0065c0, 0x0  @ unknown_120
    record_table internal_patches, internal_patches_end, 12  @ internal_patches
    .word 0x0065c0, 0x0  @ unknown_130
    .fill 0x48, 1, 0x00

@ Import _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
@ File offset 0x180.
import_veneer_000180:
text_start:
    cro_import_veneer .Lloc_000184

@ Import _ZN3app4util7G2DUtil10StartAnimeEjjbb (VA 0x0030f62c ARM)
@ File offset 0x188.
import_veneer_000188:
    cro_import_veneer .Lloc_00018c

@ Import _ZN5Sound6PlaySEEjjij (VA 0x003ae7a8 ARM)
@ File offset 0x190.
import_veneer_000190:
    cro_import_veneer .Lloc_000194

@ Import _ZN3app4util7G2DUtil9BindAnimeEjjb (VA 0x003117d8 ARM)
@ File offset 0x198.
import_veneer_000198:
    cro_import_veneer .Lloc_00019c

@ Import _ZN3app4util7G2DUtil16GetAnimeMaxFrameEjj (VA 0x0031071c ARM)
@ File offset 0x1a0.
import_veneer_0001a0:
    cro_import_veneer .Lloc_0001a4

@ Import _ZN3app4util7G2DUtil15StartAnimeFrameEjjfbb (VA 0x00350c08 ARM)
@ File offset 0x1a8.
import_veneer_0001a8:
    cro_import_veneer .Lloc_0001ac

@ Import _ZN3app4util7G2DUtil9StopAnimeEjjb (VA 0x003118e0 ARM)
@ File offset 0x1b0.
import_veneer_0001b0:
    cro_import_veneer .Lloc_0001b4

@ Import __aeabi_memcpy4 (VA 0x00108b84 ARM)
@ File offset 0x1b8.
import_veneer_0001b8:
    cro_import_veneer .Lloc_0001bc

@ Import _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
@ File offset 0x1c0.
import_veneer_0001c0:
    cro_import_veneer .Lloc_0001c4

@ Import _ZN4gfl23str7MsgDataC1EPKvPNS_4heap11CtrHeapBaseE (VA 0x00356298 ARM)
@ File offset 0x1c8.
import_veneer_0001c8:
    cro_import_veneer .Lloc_0001cc

@ Import _ZN5print7WordSetC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003c2390 ARM)
@ File offset 0x1d0.
import_veneer_0001d0:
    cro_import_veneer .Lloc_0001d4

@ Import _ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjPNS5_3str7MsgDataEPN5print7WordSetEiii (VA 0x002e7b30 ARM)
@ File offset 0x1d8.
import_veneer_0001d8:
    cro_import_veneer .Lloc_0001dc

@ Import _ZNK3app4util7G2DUtil13GetLayoutWorkEj (VA 0x0048ee3c ARM)
@ File offset 0x1e0.
import_veneer_0001e0:
    cro_import_veneer .Lloc_0001e4

@ Import _ZN3app4util7G2DUtil19GetLayoutResourceIDEj (VA 0x00310cec ARM)
@ File offset 0x1e8.
import_veneer_0001e8:
    cro_import_veneer .Lloc_0001ec

@ Import _ZNK4gfl23lyt5LytWk12GetPartsPaneEj (VA 0x004995f4 ARM)
@ File offset 0x1f0.
import_veneer_0001f0:
    cro_import_veneer .Lloc_0001f4

@ Import _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499e3c ARM)
@ File offset 0x1f8.
import_veneer_0001f8:
    cro_import_veneer .Lloc_0001fc

@ Import _ZN3app2ui6UIView21SetTextboxPaneMessageEPN2nw3lyt7TextBoxEi (VA 0x002e7918 ARM)
@ File offset 0x200.
import_veneer_000200:
    cro_import_veneer .Lloc_000204

@ Import _ZN4gfl23lyt13LytMultiResIDD1Ev (VA 0x0034fed4 ARM)
@ File offset 0x208.
import_veneer_000208:
    cro_import_veneer .Lloc_00020c

@ Import _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
@ File offset 0x210.
import_veneer_000210:
    cro_import_veneer .Lloc_000214

@ Import _ZNK5Field14ZoneDataLoader11GetZoneDataEt (VA 0x0049d34c ARM)
@ File offset 0x218.
import_veneer_000218:
    cro_import_veneer .Lloc_00021c

@ Import _ZN5Field16ZoneDataAccessorC1EPv (VA 0x0038d544 ARM)
@ File offset 0x220.
import_veneer_000220:
    cro_import_veneer .Lloc_000224

@ Import _ZN3app4util7G2DUtil13GetTempStrBufEj (VA 0x0030f8fc ARM)
@ File offset 0x228.
import_veneer_000228:
    cro_import_veneer .Lloc_00022c

@ Import _ZNK5Field16ZoneDataAccessor15GetPlaceLabelIDEv (VA 0x0049d77c ARM)
@ File offset 0x230.
import_veneer_000230:
    cro_import_veneer .Lloc_000234

@ Import _ZN5print7WordSet17RegisterPlaceNameEjj (VA 0x003c15dc ARM)
@ File offset 0x238.
import_veneer_000238:
    cro_import_veneer .Lloc_00023c

@ Import _ZN3app4util7G2DUtil15GetStringExpandEPN4gfl23str6StrBufEj (VA 0x003c231c ARM)
@ File offset 0x240.
import_veneer_000240:
    cro_import_veneer .Lloc_000244

@ Import _ZNK4gfl23str6StrBuf9GetLengthEv (VA 0x0049a8e8 ARM)
@ File offset 0x248.
import_veneer_000248:
    cro_import_veneer .Lloc_00024c

@ Import _ZNK4gfl23lyt5LytWk7GetPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x0049a14c ARM)
@ File offset 0x250.
import_veneer_000250:
    cro_import_veneer .Lloc_000254

@ Import _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEPN4gfl23str6StrBufE (VA 0x00311070 ARM)
@ File offset 0x258.
import_veneer_000258:
    cro_import_veneer .Lloc_00025c

@ Import _ZN3app4util7G2DUtil26SetTextBoxPaneStringExpandEPN2nw3lyt7TextBoxEj (VA 0x00311340 ARM)
@ File offset 0x260.
import_veneer_000260:
    cro_import_veneer .Lloc_000264

@ Import _ZN5Field16ZoneDataAccessorD1Ev (VA 0x0038d55c ARM)
@ File offset 0x268.
import_veneer_000268:
    cro_import_veneer .Lloc_00026c

@ Import _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEj (VA 0x00311080 ARM)
@ File offset 0x270.
import_veneer_000270:
    cro_import_veneer .Lloc_000274

@ Import _ZNK5Field9EventWork14CheckEventFlagEt (VA 0x0049f05c ARM)
@ File offset 0x278.
import_veneer_000278:
    cro_import_veneer .Lloc_00027c

@ Import _ZN3app4util7G2DUtil14SetPaneVisibleEjjb (VA 0x0030fd78 ARM)
@ File offset 0x280.
import_veneer_000280:
    cro_import_veneer .Lloc_000284

@ Import _ZN3app2ui6UIView8Delete2DEv (VA 0x002e7dec ARM)
@ File offset 0x288.
import_veneer_000288:
    cro_import_veneer .Lloc_00028c

@ Import _ZN5print7WordSetD1Ev (VA 0x003c23f4 ARM)
@ File offset 0x290.
import_veneer_000290:
    cro_import_veneer .Lloc_000294

@ Import _ZdlPv (VA 0x0030181c ARM)
@ File offset 0x298.
import_veneer_000298:
    cro_import_veneer .Lloc_00029c

@ Import _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
@ File offset 0x2a0.
import_veneer_0002a0:
    cro_import_veneer .Lloc_0002a4

@ Import _ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE (VA 0x002e6b98 ARM)
@ File offset 0x2a8.
import_veneer_0002a8:
    cro_import_veneer .Lloc_0002ac

@ Import _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
@ File offset 0x2b0.
import_veneer_0002b0:
    cro_import_veneer .Lloc_0002b4

@ Import _ZN3app4util7G2DUtil10IsAnimeEndEjj (VA 0x0030f4fc ARM)
@ File offset 0x2b8.
import_veneer_0002b8:
    cro_import_veneer .Lloc_0002bc

@ Import _ZN3app2ui11UIResponder15SetInputEnabledEb (VA 0x002e6b00 ARM)
@ File offset 0x2c0.
import_veneer_0002c0:
    cro_import_veneer .Lloc_0002c4

@ Import _ZN3app2ui6UIViewC2EPNS_4util4HeapEPN4gfl24heap11NwAllocatorES8_ (VA 0x002e7fb8 ARM)
@ File offset 0x2c8.
import_veneer_0002c8:
    cro_import_veneer .Lloc_0002cc

@ Import _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
@ File offset 0x2d0.
import_veneer_0002d0:
    cro_import_veneer .Lloc_0002d4

@ Import _ZN3app2ui6UIViewD2Ev (VA 0x002e806c ARM)
@ File offset 0x2d8.
import_veneer_0002d8:
    cro_import_veneer .Lloc_0002dc

@ Import _ZN6applib5frame7Manager4MainEv (VA 0x003edd58 ARM)
@ File offset 0x2e0.
import_veneer_0002e0:
    cro_import_veneer .Lloc_0002e4

@ Import _ZN3app4util19AppRenderingManager6UpdateEv (VA 0x0030b844 ARM)
@ File offset 0x2e8.
import_veneer_0002e8:
    cro_import_veneer .Lloc_0002ec

@ Import _ZN3app4util19AppRenderingManager7PreDrawEv (VA 0x0030ba38 ARM)
@ File offset 0x2f0.
import_veneer_0002f0:
    cro_import_veneer .Lloc_0002f4

@ Import _ZN3app4util19AppRenderingManagerC1Ev (VA 0x0030bbf0 ARM)
@ File offset 0x2f8.
import_veneer_0002f8:
    cro_import_veneer .Lloc_0002fc

@ Import __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
@ File offset 0x300.
import_veneer_000300:
    cro_import_veneer .Lloc_000304

@ Import _ZNK7GameSys11GameManager19GetAsyncFileManagerEv (VA 0x004a3220 ARM)
@ File offset 0x308.
import_veneer_000308:
    cro_import_veneer .Lloc_00030c

@ Import _ZN3app4util19AppRenderingManager16StartAsyncCreateERKNS1_11DescriptionEPNS0_4HeapEPN6System13nijiAllocatorEPN4gfl22fs16AsyncFileManagerE (VA 0x00308570 ARM)
@ File offset 0x310.
import_veneer_000310:
    cro_import_veneer .Lloc_000314

@ Import _ZN6applib5frame7Manager3EndEv (VA 0x003edca0 ARM)
@ File offset 0x318.
import_veneer_000318:
    cro_import_veneer .Lloc_00031c

@ Import _ZNK3app4util19AppRenderingManager10CanDestroyEv (VA 0x0048e904 ARM)
@ File offset 0x320.
import_veneer_000320:
    cro_import_veneer .Lloc_000324

@ Import _ZN3app4util4Heap6DeleteEv (VA 0x0030f384 ARM)
@ File offset 0x328.
import_veneer_000328:
    cro_import_veneer .Lloc_00032c

@ Import _ZN4gfl24heap7Manager10DeleteHeapEPNS0_11CtrHeapBaseE (VA 0x00358200 ARM)
@ File offset 0x330.
import_veneer_000330:
    cro_import_veneer .Lloc_000334

@ Import _ZN6applib5frame7Manager4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x003edd04 ARM)
@ File offset 0x338.
import_veneer_000338:
    cro_import_veneer .Lloc_00033c

@ Import _ZN3app4util19AppRenderingManager4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x0030ac78 ARM)
@ File offset 0x340.
import_veneer_000340:
    cro_import_veneer .Lloc_000344

@ Import _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
@ File offset 0x348.
import_veneer_000348:
    cro_import_veneer .Lloc_00034c

@ Import _ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiNS0_8HeapTypeEbPKc (VA 0x00358174 ARM)
@ File offset 0x350.
import_veneer_000350:
    cro_import_veneer .Lloc_000354

@ Import _ZN3app4util4Heap15LocalHeapCreateEPN4gfl24heap11CtrHeapBaseES5_jj (VA 0x0030f19c ARM)
@ File offset 0x358.
import_veneer_000358:
    cro_import_veneer .Lloc_00035c

@ Import _ZNK3app4util19AppRenderingManager9IsCreatedEv (VA 0x0048e91c ARM)
@ File offset 0x360.
import_veneer_000360:
    cro_import_veneer .Lloc_000364

@ Import _ZN6applib5frame7ManagerC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003ee0c4 ARM)
@ File offset 0x368.
import_veneer_000368:
    cro_import_veneer .Lloc_00036c

@ Import _ZN6applib5frame7Manager8CallProcEPNS0_9CellSuperE (VA 0x003ee084 ARM)
@ File offset 0x370.
import_veneer_000370:
    cro_import_veneer .Lloc_000374

@ Import _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
@ File offset 0x378.
import_veneer_000378:
    cro_import_veneer .Lloc_00037c

@ Import _ZN3app4util4HeapC1Ev (VA 0x0030f44c ARM)
@ File offset 0x380.
import_veneer_000380:
    cro_import_veneer .Lloc_000384

@ Import _ZN3app4util4HeapD1Ev (VA 0x0030f4a4 ARM)
@ File offset 0x388.
import_veneer_000388:
    cro_import_veneer .Lloc_00038c

@ Import _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
@ File offset 0x390.
import_veneer_000390:
    cro_import_veneer .Lloc_000394

@ Import _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
@ File offset 0x398.
import_veneer_000398:
    cro_import_veneer .Lloc_00039c

@ Import TownMapParts anonymous export (segment 0+0x3824)
@ File offset 0x3a0.
import_veneer_0003a0:
    cro_import_veneer .Lloc_0003a4

@ Import TownMapParts anonymous export (segment 0+0x334c)
@ File offset 0x3a8.
import_veneer_0003a8:
    cro_import_veneer .Lloc_0003ac

@ Import TownMapParts anonymous export (segment 0+0x3190)
@ File offset 0x3b0.
import_veneer_0003b0:
    cro_import_veneer .Lloc_0003b4

@ Import __cxa_guard_acquire (VA 0x00302988 Thumb)
@ File offset 0x3b8.
import_veneer_0003b8:
    cro_import_veneer .Lloc_0003bc

@ Import __cxa_guard_release (VA 0x00103e60 Thumb)
@ File offset 0x3c0.
import_veneer_0003c0:
    cro_import_veneer .Lloc_0003c4

@ Import _ZN4gfl24base17SingletonAccessorINS_4Fade11FadeManagerEE11GetInstanceEv (VA 0x003577c8 ARM)
@ File offset 0x3c8.
import_veneer_0003c8:
    cro_import_veneer .Lloc_0003cc

@ Import _ZN4gfl24Fade11FadeManager8ForceOutENS0_4DISPEPKNS_4math7Vector4E (VA 0x00357370 ARM)
@ File offset 0x3d0.
import_veneer_0003d0:
    cro_import_veneer .Lloc_0003d4

@ Import _ZN4gfl24Fade11FadeManager5IsEndENS0_4DISPE (VA 0x00357174 ARM)
@ File offset 0x3d8.
import_veneer_0003d8:
    cro_import_veneer .Lloc_0003dc

@ Import TownMapParts anonymous export (segment 0+0x4180)
@ File offset 0x3e0.
import_veneer_0003e0:
    cro_import_veneer .Lloc_0003e4

@ Import TownMapParts anonymous export (segment 0+0x1884)
@ File offset 0x3e8.
import_veneer_0003e8:
    cro_import_veneer .Lloc_0003ec

@ Import TownMapParts anonymous export (segment 0+0x188c)
@ File offset 0x3f0.
import_veneer_0003f0:
    cro_import_veneer .Lloc_0003f4

@ Import TownMapParts anonymous export (segment 0+0x3b28)
@ File offset 0x3f8.
import_veneer_0003f8:
    cro_import_veneer .Lloc_0003fc

@ Import TownMapParts anonymous export (segment 0+0x332c)
@ File offset 0x400.
import_veneer_000400:
    cro_import_veneer .Lloc_000404

@ Import _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
@ File offset 0x408.
import_veneer_000408:
    cro_import_veneer .Lloc_00040c

@ Import _ZN3app4util12FileAccessor8FileOpenEjPN4gfl24heap11CtrHeapBaseEbNS2_2fs10ToolDefine11ArcLangType3TagE (VA 0x00306d74 ARM)
@ File offset 0x410.
import_veneer_000410:
    cro_import_veneer .Lloc_000414

@ Import _ZN3app4util12FileAccessor10IsFileOpenEj (VA 0x00306858 ARM)
@ File offset 0x418.
import_veneer_000418:
    cro_import_veneer .Lloc_00041c

@ Import _ZN3app4util12FileAccessor8FileLoadEjjPPvPN4gfl24heap11CtrHeapBaseEbjNS4_2fs10ToolDefine11ArcLangType3TagEPjSC_ (VA 0x00306c8c ARM)
@ File offset 0x420.
import_veneer_000420:
    cro_import_veneer .Lloc_000424

@ Import _ZN3app4util12FileAccessor10IsFileLoadEPPv (VA 0x00497508 ARM)
@ File offset 0x428.
import_veneer_000428:
    cro_import_veneer .Lloc_00042c

@ Import _ZN3app4util12FileAccessor9FileCloseEjPN4gfl24heap11CtrHeapBaseE (VA 0x00306e2c ARM)
@ File offset 0x430.
import_veneer_000430:
    cro_import_veneer .Lloc_000434

@ Import _ZN3app4util12FileAccessor11IsFileCloseEj (VA 0x0030687c ARM)
@ File offset 0x438.
import_veneer_000438:
    cro_import_veneer .Lloc_00043c

@ Import TownMapParts anonymous export (segment 0+0x2880)
@ File offset 0x440.
import_veneer_000440:
    cro_import_veneer .Lloc_000444

@ Import TownMapParts anonymous export (segment 0+0x4018)
@ File offset 0x448.
import_veneer_000448:
    cro_import_veneer .Lloc_00044c

@ Import _ZN3app4util7G2DUtil9GetStringEPN4gfl23str6StrBufEj (VA 0x00311828 ARM)
@ File offset 0x450.
import_veneer_000450:
    cro_import_veneer .Lloc_000454

@ Import _ZN3app4util7G2DUtil15SetRegisterWordEjjN5print7WordSet4FormE (VA 0x003102bc ARM)
@ File offset 0x458.
import_veneer_000458:
    cro_import_veneer .Lloc_00045c

@ Import TownMapParts anonymous export (segment 0+0x3e44)
@ File offset 0x460.
import_veneer_000460:
    cro_import_veneer .Lloc_000464

@ Import _ZN4gfl24Fade11FadeManager9RequestInENS0_4DISPENS0_9FADE_TYPEEj (VA 0x003573e4 ARM)
@ File offset 0x468.
import_veneer_000468:
    cro_import_veneer .Lloc_00046c

@ Import TownMapParts anonymous export (segment 0+0x4004)
@ File offset 0x470.
import_veneer_000470:
    cro_import_veneer .Lloc_000474

@ Import TownMapParts anonymous export (segment 0+0x3980)
@ File offset 0x478.
import_veneer_000478:
    cro_import_veneer .Lloc_00047c

@ Import _ZN3app2ui6UIView19RemoveFromSuperViewEv (VA 0x002e76c0 ARM)
@ File offset 0x480.
import_veneer_000480:
    cro_import_veneer .Lloc_000484

@ Import _ZN13WordSetLoaderD1Ev (VA 0x0015e844 ARM)
@ File offset 0x488.
import_veneer_000488:
    cro_import_veneer .Lloc_00048c

@ Import _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
@ File offset 0x490.
import_veneer_000490:
    cro_import_veneer .Lloc_000494

@ Import _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
@ File offset 0x498.
import_veneer_000498:
    cro_import_veneer .Lloc_00049c

@ Import _ZN13WordSetLoaderC1EPN4gfl24heap11CtrHeapBaseEj (VA 0x0015e720 ARM)
@ File offset 0x4a0.
import_veneer_0004a0:
    cro_import_veneer .Lloc_0004a4

@ Import _ZN13WordSetLoader9StartLoadEPN4gfl24heap11CtrHeapBaseE (VA 0x0015e5a0 ARM)
@ File offset 0x4a8.
import_veneer_0004a8:
    cro_import_veneer .Lloc_0004ac

@ Import _ZN13WordSetLoader8WaitLoadEv (VA 0x0015e4d4 ARM)
@ File offset 0x4b0.
import_veneer_0004b0:
    cro_import_veneer .Lloc_0004b4

@ Import _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
@ File offset 0x4b8.
import_veneer_0004b8:
    cro_import_veneer .Lloc_0004bc

@ File offset 0x4c0.
.type sub_0004c0, %function
sub_0004c0:
    push {r3, r4, r5, lr}
    bl import_veneer_000180
    mov r5, #1
    mov r4, r0
    mov r3, r5
    mov r2, #0
    mov r1, #2
    str r5, [sp]
    bl import_veneer_000188
    mov r3, #1
    mov r2, #0
    mov r1, #3
    mov r0, r4
    str r5, [sp]
    bl import_veneer_000188
    mov r3, #0
    ldr r0, .Lliteral_00052c
    mvn r2, #0
    mov r1, r3
    bl import_veneer_000190
    add sp, sp, #4
    mov r3, #0
    pop {r4, r5, lr}
    mvn r2, #0
    ldr r0, .Lliteral_000530
    mov r1, r3
    b import_veneer_000190

@ File offset 0x52c.
.Lliteral_00052c:
    .word 0x0005006f

@ File offset 0x530.
.Lliteral_000530:
    .word 0x00050072

@ File offset 0x534.
.type sub_000534, %function
sub_000534:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    mov r5, r1
    ldr r0, [r0, #176]
    cmp r0, #10
    addcc r0, r0, #1
    strcc r0, [r4, #176]
    bcc .Lloc_0005f8
    ldrh r1, [r4, #182]
    ldr r0, .Lliteral_000708
    ldr r7, .Lliteral_00070c
    mov r9, #0
    cmp r1, r0
    ldrhne r1, [r4, #184]
    mov r8, #1
    cmpne r1, r0
    beq .Lloc_0005d4
    mov r0, r4
    bl import_veneer_000180
    mov r3, #1
    mov r5, r0
    mov r2, r3
    mov r1, r3
    bl import_veneer_000198
    mov r2, #1
    mov r1, r2
    mov r0, r5
    bl import_veneer_0001a0
    mov r3, #1
    mov r2, r3
    mov r1, r3
    mov r0, r5
    str r8, [sp]
    bl import_veneer_0001a8
    mov r3, #0
    mov r2, r3
    mov r1, #1
    mov r0, r5
    bl import_veneer_0001b0
    b .Lloc_000700

@ File offset 0x5d4.
.Lloc_0005d4:
    ldrh r0, [r4, #172]
    cmp r0, r5
    bne .Lloc_0005fc
    ldrb r0, [r4, #180]
    cmp r0, #0
    beq .Lloc_0005f8
    mov r0, r4
    bl sub_0008ac

@ File offset 0x5f4.
.Lloc_0005f4:
    strb r9, [r4, #180]

@ File offset 0x5f8.
.Lloc_0005f8:
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x5fc.
.Lloc_0005fc:
    mov r0, r4
    bl import_veneer_000180
    cmp r5, r7
    mov r6, r0
    bne .Lloc_000654
    ldrh r0, [r4, #172]
    cmp r0, r7
    beq .Lloc_0005f8
    mov r3, #0
    mov r2, r3
    mov r1, #1
    mov r0, r6
    bl import_veneer_0001b0
    mov r3, #1
    mov r2, r3
    mov r1, r3
    mov r0, r6
    str r8, [sp]
    bl import_veneer_000188
    strh r5, [r4, #172]
    nop {0}
    b .Lloc_0005f4

@ File offset 0x654.
.Lloc_000654:
    ldr r2, [r4, #152]
    mov r0, #0
    cmp r2, #0
    ldrhi r1, [r4, #148]
    bls .Lloc_0006c8

@ File offset 0x668.
.Lloc_000668:
    add r3, r0, r0, lsl #1
    ldr r3, [r1, r3, lsl #2]
    cmp r3, r5
    bne .Lloc_0006bc
    add r0, r0, r0, lsl #1
    adds r0, r1, r0, lsl #2
    beq .Lloc_0006c8
    mov r2, #1
    mov r3, #0
    mov r1, r2
    mov r0, r6
    bl import_veneer_0001b0
    mov r3, #1
    mov r2, #0
    mov r1, r3
    mov r0, r6
    str r8, [sp]
    bl import_veneer_000188
    strh r5, [r4, #172]
    strb r8, [r4, #180]
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x6bc.
.Lloc_0006bc:
    add r0, r0, #1
    cmp r2, r0
    bhi .Lloc_000668

@ File offset 0x6c8.
.Lloc_0006c8:
    ldrh r0, [r4, #172]
    cmp r0, r7
    beq .Lloc_0005f8
    mov r3, #0
    mov r2, r3
    mov r1, #1
    mov r0, r6
    bl import_veneer_0001b0
    mov r3, #1
    mov r2, r3
    mov r1, r3
    mov r0, r6
    str r8, [sp]
    bl import_veneer_000188

@ File offset 0x700.
.Lloc_000700:
    strh r7, [r4, #172]
    b .Lloc_0005f4

@ File offset 0x708.
.Lliteral_000708:
    .word 0x0000ffff

@ File offset 0x70c.
.Lliteral_00070c:
    .word 0x00000127

@ File offset 0x710.
.type sub_000710, %function
sub_000710:
    push {r4, r5, r6, r7, lr}
    mov r4, r0
    mov r7, r3
    ldr r3, .Lloc_0008a4
    mov r5, r1
    vpush {d8}
    sub sp, sp, #148
    mov r6, r2
    vldr s16, [sp, #176]
    ldrd r0, [r3, #204]
    ldrd r2, [r3, #216]
    str r5, [sp, #120]
    strd r2, [sp, #136]
    add r3, sp, #124
    mov r2, #80
    stm r3, {r0, r1, r6}
    add r0, sp, #40
    ldr r1, .Lloc_0008a8
    bl import_veneer_0001b8
    str r5, [sp, #52]
    str r5, [sp, #72]
    str r6, [sp, #92]
    str r6, [sp, #112]
    ldr r0, [r4, #132]
    ldr r1, [r0, #8]
    mov r0, #48
    bl import_veneer_0001c0
    cmp r0, #0
    beq .Lloc_000794
    ldr r1, [r4, #132]
    ldr r2, [r1, #8]
    mov r1, r7
    bl import_veneer_0001c8

@ File offset 0x794.
.Lloc_000794:
    str r0, [r4, #164]
    ldr r0, [r4, #132]
    ldr r1, [r0, #8]
    mov r0, #40
    bl import_veneer_0001c0
    movs r2, r0
    nop {0}
    beq .Lloc_0007c4
    ldr r0, [r4, #132]
    ldr r1, [r0, #8]
    mov r0, r2
    bl import_veneer_0001d0

@ File offset 0x7c4.
.Lloc_0007c4:
    str r0, [r4, #168]
    mov r1, #0
    vstr s16, [r4, #88]
    strd r0, [sp, #20]
    add r3, sp, #28
    mov r2, #8
    stm r3, {r1, r2}
    mov r3, #4
    ldr ip, [r4, #164]
    add r2, sp, #40
    mov r1, #2
    add r0, sp, #120
    stm sp, {r0, r1, r2, r3, ip}
    mov r2, #0
    mov r0, r4
    ldr r1, [r4, #132]
    bl import_veneer_0001d8
    mov r0, r4
    nop {0}
    bl import_veneer_000180
    mov r1, #1
    mov r3, r1
    mov r2, #0
    str r1, [sp]
    mov r1, r2
    bl import_veneer_000188
    mov r0, r4
    nop {0}
    bl import_veneer_000180
    mov r5, r0
    mov r1, #0
    bl import_veneer_0001e0
    mov r6, r0
    mov r1, #0
    mov r0, r5
    bl import_veneer_0001e8
    ldr r0, [r0]
    mov r1, #21
    str r0, [sp]
    mov r0, r6
    bl import_veneer_0001f0
    mov r1, r0
    mov r3, sp
    mov r2, #108
    mov r0, r6
    bl import_veneer_0001f8
    mov r1, r0
    mov r2, #14
    mov r0, r4
    bl import_veneer_000200
    mov r0, sp
    nop {0}
    bl import_veneer_000208
    add sp, sp, #148
    vpop {d8}
    pop {r4, r5, r6, r7, pc}

@ File offset 0x8a4.
.Lloc_0008a4:
    .fill 0x4, 1, 0x00

@ File offset 0x8a8.
.Lloc_0008a8:
    .fill 0x4, 1, 0x00

@ File offset 0x8ac.
.type sub_0008ac, %function
sub_0008ac:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #28
    mov r4, r0
    bl import_veneer_000180
    str r0, [sp, #4]
    ldrh r0, [r4, #172]
    sub r1, r0, #256
    subs r1, r1, #39
    bne .Lloc_0008ec
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000210
    add sp, sp, #28
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x8ec.
.Lloc_0008ec:
    ldr r0, [sp, #4]
    mov r1, #1
    bl import_veneer_0001e0
    str r0, [sp, #8]
    ldr r0, [sp, #4]
    mov r1, #0
    bl import_veneer_0001e8
    ldr r0, [r0]
    str r0, [sp, #12]
    ldr r3, [r4, #152]
    mov r0, #0
    cmp r3, #0
    ldrhi r1, [r4, #148]
    ldrhhi r2, [r4, #172]
    bls .Lloc_000a7c

@ File offset 0x928.
.Lloc_000928:
    add ip, r0, r0, lsl #1
    ldr ip, [r1, ip, lsl #2]
    cmp ip, r2
    bne .Lloc_000a70
    add r0, r0, r0, lsl #1
    adds r5, r1, r0, lsl #2
    beq .Lloc_000a7c
    ldr r0, [sp, #8]
    mov r1, #86
    bl import_veneer_0001f0
    mov r8, r0
    ldrh r1, [r4, #172]
    ldr r0, [r4, #144]
    bl import_veneer_000218
    mov r1, r0
    add r0, sp, #16
    bl import_veneer_000220
    ldr r0, [sp, #4]
    mov r1, #1
    bl import_veneer_000228
    mov r7, r0
    add r0, sp, #16
    bl import_veneer_000230
    mov r6, r0
    ldr r0, [r4, #168]
    add r2, r6, #1
    mov r1, #0
    bl import_veneer_000238
    ldr r0, [sp, #4]
    mov r2, #13
    mov r1, r7
    bl import_veneer_000240
    mov r0, r7
    nop {0}
    bl import_veneer_000248
    cmp r0, #0
    ldr r0, [sp, #8]
    mov r9, #1
    add r3, sp, #12
    mov r2, #119
    mov r1, r8
    beq .Lloc_000aa4
    bl import_veneer_000250
    ldrb r1, [r0, #68]
    add r3, sp, #12
    mov r2, #120
    and r1, r1, #254
    strb r1, [r0, #68]
    ldr r0, [sp, #8]
    mov r1, r8
    bl import_veneer_000250
    add r1, r0, #68
    ldrb r0, [r0, #68]
    add r3, sp, #12
    mov r2, #117
    and r0, r0, #254
    orr r0, r0, #1
    strb r0, [r1]
    ldr r0, [sp, #8]
    mov r1, r8
    bl import_veneer_0001f8
    mov r1, r0
    ldr r0, [sp, #4]
    mov r2, r7
    bl import_veneer_000258
    ldr r0, [sp, #8]
    add r3, sp, #12
    mov r2, #113
    mov r1, r8
    bl import_veneer_0001f8
    mov r7, r0
    ldr r0, [r4, #168]
    mov r2, r6
    mov r1, #0
    bl import_veneer_000238
    ldr r0, [sp, #4]
    mov r2, #13
    mov r1, r7
    bl import_veneer_000260
    nop {0}
    nop {0}
    b .Lloc_000b14

@ File offset 0xa70.
.Lloc_000a70:
    add r0, r0, #1
    cmp r3, r0
    bhi .Lloc_000928

@ File offset 0xa7c.
.Lloc_000a7c:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000210
    add r0, sp, #12
    nop {0}
    bl import_veneer_000208
    add sp, sp, #28
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0xaa4.
.Lloc_000aa4:
    nop {0}
    bl import_veneer_000250
    ldrb r1, [r0, #68]
    add r3, sp, #12
    mov r2, #120
    and r1, r1, #254
    orr r1, r1, #1
    strb r1, [r0, #68]
    ldr r0, [sp, #8]
    mov r1, r8
    bl import_veneer_000250
    ldrb r1, [r0, #68]
    add r3, sp, #12
    mov r2, #123
    and r1, r1, #254
    strb r1, [r0, #68]
    ldr r0, [sp, #8]
    mov r1, r8
    bl import_veneer_0001f8
    mov r7, r0
    ldr r0, [r4, #168]
    mov r2, r6
    mov r1, #0
    bl import_veneer_000238
    ldr r0, [sp, #4]
    mov r2, #13
    mov r1, r7
    bl import_veneer_000260

@ File offset 0xb14.
.Lloc_000b14:
    add r0, sp, #16
    bl import_veneer_000268
    ldr r0, [sp, #8]
    mov r1, #87
    bl import_veneer_0001f0
    mov r1, r0
    ldr r0, [sp, #8]
    add r3, sp, #12
    mov r2, #151
    bl import_veneer_0001f8
    mov r1, r0
    ldrb r2, [r0, #68]!
    and r2, r2, #254
    orr r2, r2, #1
    strb r2, [r0]
    ldr r2, [r5, #8]
    cmn r2, #1
    ldrne r0, [sp, #4]
    blne import_veneer_000270
    ldr r0, [r5, #4]
    cmn r0, #1
    beq .Lloc_000b88
    ldr r2, [r4, #140]
    uxth r1, r0
    mov r0, r2
    bl import_veneer_000278
    cmp r0, #0
    nop {0}
    beq .Lloc_000bdc

@ File offset 0xb88.
.Lloc_000b88:
    ldr r5, .Lloc_000dd8
    ldrh r2, [r4, #172]
    mov ip, #0

@ File offset 0xb94.
.Lloc_000b94:
    mov r0, #0
    add r1, r5, ip, lsl #5

@ File offset 0xb9c.
.Lloc_000b9c:
    add r3, r1, r0, lsl #1
    ldrh r3, [r3]
    cmp r3, r2
    bne .Lloc_000c10
    add r0, r0, ip, lsl #4
    vmov s0, r0
    ldr r0, [sp, #4]
    mov r3, #0
    mov r2, #4
    mov r1, #1
    str r9, [sp]
    vcvt.f32.u32 s0, s0
    bl import_veneer_0001a8
    nop {0}
    nop {0}
    b .Lloc_000c28

@ File offset 0xbdc.
.Lloc_000bdc:
    ldr r0, [sp, #4]
    mov r3, #0
    mov r2, #82
    mov r1, #1
    bl import_veneer_000280
    ldr r0, [sp, #4]
    mov r3, #0
    mov r2, #88
    mov r1, #1
    bl import_veneer_000280
    nop {0}
    nop {0}
    b .Lloc_000db0

@ File offset 0xc10.
.Lloc_000c10:
    add r0, r0, #1
    cmp r0, #16
    bcc .Lloc_000b9c
    add ip, ip, #1
    cmp ip, #5
    bcc .Lloc_000b94

@ File offset 0xc28.
.Lloc_000c28:
    mov r3, #1
    ldr r0, [sp, #4]
    mov r2, #82
    mov r1, r3
    bl import_veneer_000280
    ldr r0, [sp, #8]
    mov r8, #0
    mov r1, #88
    bl import_veneer_0001f0
    mov r9, r0
    ldr r0, [r4, #160]
    mov r6, #0
    cmp r0, #0
    movls r5, r8
    bls .Lloc_000d6c
    mov fp, #4
    mov r5, #8
    mov sl, #20

@ File offset 0xc70.
.Lloc_000c70:
    add r1, r6, r6, lsl #1
    ldr r0, [r4, #156]
    add r7, r1, r6, lsl #3
    ldrh r1, [r4, #172]
    add r2, fp, r7, lsl #2
    ldr r2, [r0, r2]
    cmp r2, r1
    bne .Lloc_000d50
    add r1, r5, r7, lsl #2
    ldr r1, [r0, r1]
    cmp r1, #2
    bls .Lloc_000ca8
    cmp r1, #11
    bne .Lloc_000d50

@ File offset 0xca8.
.Lloc_000ca8:
    add r1, sl, r7, lsl #2
    ldr r0, [r0, r1]
    cmn r0, #1
    beq .Lloc_000cd4
    ldr r2, [r4, #140]
    uxth r1, r0
    mov r0, r2
    bl import_veneer_000278
    cmp r0, #0
    nop {0}
    beq .Lloc_000d50

@ File offset 0xcd4.
.Lloc_000cd4:
    ldr r0, .Lloc_000ddc
    add r3, sp, #12
    mov r1, r9
    ldr r2, [r0, r8, lsl #2]
    ldr r0, [sp, #8]
    bl import_veneer_0001f8
    str r0, [sp]
    ldr r1, [r4, #156]
    mov r0, #36
    add r0, r0, r7, lsl #2
    ldr r2, [r1, r0]
    cmn r2, #1
    beq .Lloc_000d50
    mov r0, #40
    add r0, r0, r7, lsl #2
    ldr r0, [r1, r0]
    cmp r0, #0
    beq .Lloc_000dc0
    ldr r0, [r4, #168]
    mov r1, #0
    bl import_veneer_000238
    ldr r0, [sp, #4]
    ldr r1, [sp]
    mov r2, #13
    bl import_veneer_000260

@ File offset 0xd38.
.Lloc_000d38:
    ldr r0, [sp]
    add r8, r8, #1
    ldrb r1, [r0, #68]
    and r1, r1, #254
    orr r1, r1, #1
    strb r1, [r0, #68]

@ File offset 0xd50.
.Lloc_000d50:
    ldr r0, [r4, #160]
    add r6, r6, #1
    cmp r6, r0
    bcc .Lloc_000c70
    cmp r8, #9
    mov r5, r8
    bcs .Lloc_000d9c

@ File offset 0xd6c.
.Lloc_000d6c:
    ldr r4, .Lloc_000ddc

@ File offset 0xd70.
.Lloc_000d70:
    ldr r0, [sp, #8]
    add r3, sp, #12
    mov r1, r9
    ldr r2, [r4, r5, lsl #2]
    bl import_veneer_0001f8
    ldrb r1, [r0, #68]
    add r5, r5, #1
    cmp r5, #9
    and r1, r1, #254
    strb r1, [r0, #68]
    bcc .Lloc_000d70

@ File offset 0xd9c.
.Lloc_000d9c:
    ldrb r0, [r9, #68]
    cmp r8, #0
    and r0, r0, #254
    orrne r0, r0, #1
    strb r0, [r9, #68]

@ File offset 0xdb0.
.Lloc_000db0:
    add r0, sp, #12
    bl import_veneer_000208
    add sp, sp, #28
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0xdc0.
.Lloc_000dc0:
    ldr r0, [sp, #4]
    ldr r1, [sp]
    bl import_veneer_000270
    nop {0}
    nop {0}
    b .Lloc_000d38

@ File offset 0xdd8.
.Lloc_000dd8:
    .fill 0x4, 1, 0x00

@ File offset 0xddc.
.Lloc_000ddc:
    .fill 0x4, 1, 0x00

@ File offset 0xde0.
.type sub_000de0, %function
sub_000de0:
    ldr ip, [sp]
    add r0, r0, #148
    stm r0, {r1, r2, r3, ip}
    bx lr

@ File offset 0xdf0.
.type sub_000df0, %function
sub_000df0:
    push {r4, r5, r6, lr}
    mov r5, #0
    mov r4, r0
    strb r5, [r0, #192]
    ldr r0, [r0]
    ldr r1, [r0, #68]
    mov r0, r4
    blx r1
    cmp r0, #0
    movne r0, #0
    bne .Lloc_000e5c
    mov r0, r4
    bl import_veneer_000288
    ldr r0, [r4, #168]
    cmp r0, #0
    beq .Lloc_000e3c
    bl import_veneer_000290
    bl import_veneer_000298
    str r5, [r4, #168]

@ File offset 0xe3c.
.Lloc_000e3c:
    ldr r0, [r4, #164]
    cmp r0, #0
    beq .Lloc_000e58
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #164]

@ File offset 0xe58.
.Lloc_000e58:
    mov r0, #1

@ File offset 0xe5c.
.Lloc_000e5c:
    pop {r4, r5, r6, pc}

@ File offset 0xe60.
.type sub_000e60, %function
sub_000e60:
    push {r4, r5, r6, r7, r8, r9, lr}
    mov r5, r0
    sub sp, sp, #12
    mov r6, r1
    ldrb r0, [r0, #192]
    cmp r0, #0
    beq .Lloc_000eb8
    mov r0, r5
    bl import_veneer_000180
    mov r4, #0
    mov r7, r0
    mov r9, r4
    mov r8, #129

@ File offset 0xe94.
.Lloc_000e94:
    strd r8, [sp]
    ldr r1, [r5, #136]
    mov r3, r4
    mov r2, r6
    mov r0, r7
    bl import_veneer_0002a0
    add r4, r4, #1
    cmp r4, #4
    blt .Lloc_000e94

@ File offset 0xeb8.
.Lloc_000eb8:
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0xec0.
.type sub_000ec0, %function
sub_000ec0:
#ifdef CRO_USE_CPP
    cpp_body town_map_call_and_return_at_000ec0_uint32, 0x28
#else
    push {r3, r4, r5, lr}
    mov r4, r0
    ldr r0, [sp, #16]
    str r0, [sp]
    mov r0, r4
    bl sub_000710
    add r1, r4, #128
    mov r0, r4
    pop {r3, r4, r5, lr}
    b import_veneer_0002a8
#endif

@ File offset 0xee8.
.type sub_000ee8, %function
sub_000ee8:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r5, r1
    bl import_veneer_000180
    ldr r8, .Lloc_000f88
    mov r7, r0
    mov r4, #0
    mov r9, #1

@ File offset 0xf04.
.Lloc_000f04:
    cmp r4, r5
    add r6, r8, r4, lsl #3
    bne .Lloc_000f48
    mov r3, #0
    ldr r2, [r6, #4]
    mov r1, r3
    mov r0, r7
    bl import_veneer_0001b0
    str r9, [sp]
    ldr r2, [r6]
    mov r3, #1
    mov r1, #0
    mov r0, r7
    bl import_veneer_000188
    nop {0}
    nop {0}
    b .Lloc_000f74

@ File offset 0xf48.
.Lloc_000f48:
    mov r3, #0
    ldr r2, [r6]
    mov r1, r3
    mov r0, r7
    bl import_veneer_0001b0
    str r9, [sp]
    ldr r2, [r6, #4]
    mov r3, #1
    mov r1, #0
    mov r0, r7
    bl import_veneer_000188

@ File offset 0xf74.
.Lloc_000f74:
    add r4, r4, #1
    cmp r4, #5
    bcc .Lloc_000f04
    mov r0, #1
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0xf88.
.Lloc_000f88:
    .fill 0x4, 1, 0x00

@ File offset 0xf8c.
.type sub_000f8c, %function
sub_000f8c:
#ifdef CRO_USE_CPP
    cpp_body town_map_forward_at_000f8c, 0x4
#else
    b import_veneer_0002b0
#endif

@ File offset 0xf90.
.type sub_000f90, %function
sub_000f90:
    push {r4, r5, r6, lr}
    mov r4, r0
    bl import_veneer_000180
    mov r5, r0
    mov r2, #0
    mov r1, #2
    bl import_veneer_0002b8
    cmp r0, #0
    beq .Lloc_000fe0
    mov r2, #0
    mov r1, #3
    mov r0, r5
    bl import_veneer_0002b8
    cmp r0, #0
    beq .Lloc_000fe0
    mov r1, #1
    mov r0, r4
    bl import_veneer_0002c0
    mov r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0xfe0.
.Lloc_000fe0:
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0xfe8.
.type sub_000fe8, %function
sub_000fe8:
    push {r4, r5, r6, lr}
    mov r6, r2
    ldr r2, [r1, #20]
    mov r5, r1
    mov r3, r2
    bl import_veneer_0002c8
    ldr r3, .Lloc_001098
    mov r1, #0
    str r1, [r0, #140]
    add ip, r3, #92
    str r3, [r0]
    str ip, [r0, #128]
    str r1, [r0, #144]
    str r1, [r0, #148]
    str r1, [r0, #152]
    str r1, [r0, #156]
    mov r4, r0
    str r1, [r0, #160]
    add lr, r4, #132
    str r1, [r0, #164]
    ldr ip, .Lliteral_0010a0
    str r1, [r0, #168]
    stm lr, {r5, r6}
    mov r3, #1
    ldr r2, .Lliteral_00109c
    strh ip, [r4, #172]
    str r1, [r4, #176]
    strb r1, [r4, #180]
    strh r2, [r4, #182]
    strh r2, [r4, #184]
    strb r1, [r4, #186]
    str r1, [r4, #188]
    strb r3, [r4, #192]
    bl import_veneer_0002c0
    bl import_veneer_0002d0
    ldr r1, [r0, #36]
    ldr r0, [r1, #4]
    add r2, r0, #4096
    add r2, r2, #1424
    str r2, [r4, #140]
    ldr r1, [r1, #84]
    mov r0, r4
    str r1, [r4, #144]
    pop {r4, r5, r6, pc}

@ File offset 0x1098.
.Lloc_001098:
    .fill 0x4, 1, 0x00

@ File offset 0x109c.
.Lliteral_00109c:
    .word 0x0000ffff

@ File offset 0x10a0.
.Lliteral_0010a0:
    .word 0x00000127

@ File offset 0x10a4.
.type sub_0010a4, %function
sub_0010a4:
#ifdef CRO_USE_CPP
    cpp_body town_map_release_result_at_0010a4, 0x10
#else
    push {r4, lr}
    bl import_veneer_0002d8
    pop {r4, lr}
    b import_veneer_000298
#endif

@ File offset 0x10b4.
.type sub_0010b4, %function
sub_0010b4:
#ifdef CRO_USE_CPP
    cpp_body town_map_forward_at_0010b4, 0x4
#else
    b import_veneer_0002d8
#endif

@ File offset 0x10b8.
.type sub_0010b8, %function
sub_0010b8:
#ifdef CRO_USE_CPP
    cpp_body town_map_call_sequence_value_at_0010b8, 0x2c
    .set .Lloc_0010e0, sub_0010b8 + 0x28
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #80]
    bl import_veneer_0002e0
    cmp r0, #0
    moveq r0, #1
    beq .Lloc_0010e0
    ldr r0, [r4, #76]
    bl import_veneer_0002e8
    mov r0, #0

@ File offset 0x10e0.
.Lloc_0010e0:
    pop {r4, pc}
#endif

@ File offset 0x10e4.
.type sub_0010e4, %function
sub_0010e4:
#ifdef CRO_USE_CPP
    cpp_body town_map_forward_loaded_at_0010e4, 0x8
#else
    ldr r0, [r0, #76]
    b import_veneer_0002f0
#endif

@ File offset 0x10ec.
.type sub_0010ec, %function
sub_0010ec:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r6, r0
    sub sp, sp, #132
    ldr r1, [r0, #36]
    mov r0, #312
    bl import_veneer_0001c0
    cmp r0, #0
    blne import_veneer_0002f8
    str r0, [r6, #76]
    ldr r1, .Lloc_0011d8
    add r0, sp, #32
    mov r3, #3
    mov r2, #28
    bl import_veneer_000300
    mov r7, #0
    mov r8, #1
    strb r7, [r0, #84]
    mov r5, r0
    mov r4, r7
    mov sl, #32
    mov r9, #4
    mov fp, #16
    strb r8, [r0, #85]

@ File offset 0x1148.
.Lloc_001148:
    add r0, sp, #8
    strb r7, [sp]
    str sl, [sp, #4]
    stm r0, {r9, fp}
    rsb r0, r4, r4, lsl #3
    mov r1, sp
    add r0, r5, r0, lsl #2
    mov r2, #25
    str r9, [sp, #16]
    str r9, [sp, #20]
    strb r7, [sp, #24]
    bl import_veneer_0001b8
    add r4, r4, #1
    cmp r4, #3
    blt .Lloc_001148
    str r7, [sp, #40]
    strb r8, [sp, #32]
    strb r8, [sp, #60]
    str r7, [sp, #68]
    str r7, [sp, #44]
    str r7, [sp, #72]
    strb r8, [sp, #88]
    str r7, [sp, #96]
    str r7, [sp, #100]
    bl import_veneer_0002d0
    nop {0}
    nop {0}
    bl import_veneer_000308
    str r0, [sp]
    ldr r0, [r6, #76]
    mov r3, #0
    add r2, r6, #40
    add r1, sp, #32
    bl import_veneer_000310
    add sp, sp, #132
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x11d8.
.Lloc_0011d8:
    .fill 0x4, 1, 0x00
    str r1, [r0, #32]
    bx lr

@ File offset 0x11e4.
.type sub_0011e4, %function
sub_0011e4:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    cmp r0, #0
    beq .Lloc_001204
    cmp r0, #1
    bne .Lloc_001294
    b .Lloc_00124c

@ File offset 0x1204.
.Lloc_001204:
    ldr r0, [r4, #80]
    cmp r0, #0
    beq .Lloc_001240
    bl import_veneer_000318
    cmp r0, #0
    nop {0}
    bne .Lloc_001294
    ldr r0, [r4, #80]
    cmp r0, #0
    beq .Lloc_001240
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, #0
    str r0, [r4, #80]

@ File offset 0x1240.
.Lloc_001240:
    ldr r0, [r4, #4]
    add r0, r0, #1
    str r0, [r4, #4]

@ File offset 0x124c.
.Lloc_00124c:
    ldr r0, [r4, #76]
    bl import_veneer_000320
    cmp r0, #0
    nop {0}
    beq .Lloc_001294
    ldr r0, [r4, #76]
    cmp r0, #0
    beq .Lloc_001278
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0x1278.
.Lloc_001278:
    add r0, r4, #40
    bl import_veneer_000328
    ldr r0, [r4, #36]
    nop {0}
    bl import_veneer_000330
    mov r0, #1
    pop {r4, pc}

@ File offset 0x1294.
.Lloc_001294:
    mov r0, #0
    pop {r4, pc}

@ File offset 0x129c.
.type sub_00129c, %function
sub_00129c:
#ifdef CRO_USE_CPP
    cpp_body town_map_call_and_return_at_00129c_uint32, 0x28
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #80]
    mov r5, r2
    mov r1, r2
    bl import_veneer_000338
    ldr r0, [r4, #76]
    mov r1, r5
    pop {r4, r5, r6, lr}
    b import_veneer_000340
#endif

@ File offset 0x12c4.
.type sub_0012c4, %function
sub_0012c4:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    sub sp, sp, #8
    cmp r0, #0
    beq .Lloc_0012e8
    cmp r0, #1
    bne .Lloc_0013e0
    b .Lloc_00134c

@ File offset 0x12e8.
.Lloc_0012e8:
    mov r0, #5
    bl import_veneer_000348
    mov r5, r0
    mov r0, #0
    mov r3, r0
    str r0, [sp]
    str r0, [sp, #4]
    mov r2, #4096
    mvn r1, #1
    mov r0, r5
    bl import_veneer_000350
    str r0, [r4, #36]
    mov r1, #8388608
    mov r2, r5
    str r1, [sp]
    mov r3, #524288
    mov r1, r2
    add r0, r4, #40
    bl import_veneer_000358
    mov r0, r4
    nop {0}
    bl sub_0010ec
    ldr r0, [r4, #4]
    add r0, r0, #1
    str r0, [r4, #4]

@ File offset 0x134c.
.Lloc_00134c:
    ldr r0, [r4, #76]
    bl import_veneer_0002e8
    ldr r0, [r4, #76]
    nop {0}
    bl import_veneer_000360
    cmp r0, #0
    nop {0}
    beq .Lloc_0013e0
    ldr r1, [r4, #36]
    mov r0, #24
    bl import_veneer_0001c0
    cmp r0, #0
    ldrne r1, [r4, #36]
    blne import_veneer_000368
    str r0, [r4, #80]
    ldr r1, [r0, #4]
    mov r6, r0
    mov r0, #92
    bl import_veneer_0001c0
    cmp r0, #0
    moveq r5, #0
    beq .Lloc_0013ac
    bl sub_0022fc
    mov r5, r0

@ File offset 0x13ac.
.Lloc_0013ac:
    mov r1, r5
    mov r0, r6
    bl import_veneer_000370
    str r6, [r5, #20]
    str r5, [r4, #84]
    ldr r1, [r4, #32]
    ldr r3, [r4, #76]
    mov r0, r5
    add r2, r4, #40
    bl sub_001ef0
    add sp, sp, #8
    mov r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0x13e0.
.Lloc_0013e0:
    add sp, sp, #8
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x13ec.
.type sub_0013ec, %function
sub_0013ec:
    push {r4, lr}
    bl import_veneer_000378
    ldr r1, .Lloc_001424
    mov r4, #0
    str r1, [r0]
    str r4, [r0, #32]
    str r4, [r0, #36]!
    add r0, r0, #4
    bl import_veneer_000380
    sub r0, r0, #40
    str r4, [r0, #76]
    str r4, [r0, #80]
    str r4, [r0, #84]
    pop {r4, pc}

@ File offset 0x1424.
.Lloc_001424:
    .fill 0x4, 1, 0x00

@ File offset 0x1428.
.type sub_001428, %function
sub_001428:
    ldr r1, .Lloc_001468
    push {r4, lr}
    str r1, [r0], #40
    bl import_veneer_000388
    sub r4, r0, #40
    ldr r0, .Lloc_00146c
    str r0, [r4]
    ldr r0, [r4, #20]
    cmp r0, #0
    beq .Lloc_00145c
    bl import_veneer_000390
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x145c.
.Lloc_00145c:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000298

@ File offset 0x1468.
.Lloc_001468:
    .fill 0x4, 1, 0x00

@ File offset 0x146c.
.Lloc_00146c:
    .fill 0x4, 1, 0x00

@ File offset 0x1470.
.type sub_001470, %function
sub_001470:
    ldr r1, .Lloc_0014ac
    push {r4, lr}
    str r1, [r0], #40
    bl import_veneer_000388
    sub r4, r0, #40
    ldr r0, .Lloc_0014b0
    str r0, [r4]
    ldr r0, [r4, #20]
    cmp r0, #0
    beq .Lloc_0014a4
    bl import_veneer_000390
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x14a4.
.Lloc_0014a4:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x14ac.
.Lloc_0014ac:
    .fill 0x4, 1, 0x00

@ File offset 0x14b0.
.Lloc_0014b0:
    .fill 0x4, 1, 0x00

@ File offset 0x14b4.
.type sub_0014b4, %function
sub_0014b4:
    push {r4, r5, lr}
    mov r4, r0
    ldr r0, [r0, #60]
    sub sp, sp, #12
    bl import_veneer_000398
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_0014ec
    cmp r0, #1
    mov r5, #0
    beq .Lloc_001500
    cmp r0, #2
    bne .Lloc_001668
    b .Lloc_0015b0

@ File offset 0x14ec.
.Lloc_0014ec:
    mov r0, r4
    bl sub_001b18
    nop {0}
    nop {0}
    b .Lloc_001668

@ File offset 0x1500.
.Lloc_001500:
    ldr r0, [r4, #28]
    ldrb r0, [r0]
    cmp r0, #1
    bne .Lloc_001570
    str r5, [sp]
    str r5, [sp, #4]
    ldr r0, [r4, #64]
    add r2, sp, #4
    mov r1, sp
    bl import_veneer_0003a0
    cmp r0, #0
    nop {0}
    beq .Lloc_001594
    ldm sp, {r1, r2}
    ldr r0, [r4, #84]
    add r1, r1, r2, lsl #31
    cmp r0, r1
    beq .Lloc_001570

@ File offset 0x1548.
.Lloc_001548:
    ldr r0, [r4, #60]
    ldm sp, {r1, r2}
    bl sub_0017c0
    ldr r2, [r4, #64]
    mov r1, r0
    mov r0, r2
    bl import_veneer_0003a8
    ldrd r0, [sp]
    add r0, r0, r1, lsl #31
    str r0, [r4, #84]

@ File offset 0x1570.
.Lloc_001570:
    ldr r0, [r4, #64]
    bl import_veneer_0003b0
    ldr r2, [r4, #60]
    mov r1, r0
    mov r0, r2
    bl sub_000534
    nop {0}
    nop {0}
    b .Lloc_001668

@ File offset 0x1594.
.Lloc_001594:
    mvn r0, #0
    stm sp, {r0, r5}
    ldr r0, [r4, #84]
    ldr r1, [sp]
    cmp r0, r1
    bne .Lloc_001548
    b .Lloc_001570

@ File offset 0x15b0.
.Lloc_0015b0:
    ldrh r0, [r4, #88]
    cmp r0, #0
    beq .Lloc_0015c8
    cmp r0, #1
    bne .Lloc_001668
    b .Lloc_001630

@ File offset 0x15c8.
.Lloc_0015c8:
    ldr r0, .Lloc_001674
    ldr r0, [r0, #4]
    tst r0, #1
    bne .Lloc_001610
    ldr r0, .Lloc_001678
    bl import_veneer_0003b8
    cmp r0, #0
    nop {0}
    beq .Lloc_001610
    ldr r0, .Lloc_001680
    vldr s0, .Lliteral_00167c
    vldr s1, .Lliteral_001684
    vstr s0, [r0]
    vstr s0, [r0, #4]
    add r0, r0, #8
    vstmia r0, {s0-s1}
    ldr r0, .Lloc_001678
    bl import_veneer_0003c0

@ File offset 0x1610.
.Lloc_001610:
    nop {0}
    bl import_veneer_0003c8
    ldr r2, .Lloc_001680
    mov r1, #4
    bl import_veneer_0003d0
    ldrh r0, [r4, #88]
    add r0, r0, #1
    strh r0, [r4, #88]

@ File offset 0x1630.
.Lloc_001630:
    nop {0}
    bl import_veneer_0003c8
    mov r4, r0
    mov r1, #0
    bl import_veneer_0003d8
    cmp r0, #0
    nop {0}
    beq .Lloc_001668
    mov r1, #1
    mov r0, r4
    bl import_veneer_0003d8
    cmp r0, #0
    movne r0, #2
    bne .Lloc_00166c

@ File offset 0x1668.
.Lloc_001668:
    mov r0, #0

@ File offset 0x166c.
.Lloc_00166c:
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x1674.
.Lloc_001674:
    .fill 0x4, 1, 0x00

@ File offset 0x1678.
.Lloc_001678:
    .fill 0x4, 1, 0x00

@ File offset 0x167c.
.Lliteral_00167c:
    .fill 0x4, 1, 0x00

@ File offset 0x1680.
.Lloc_001680:
    .fill 0x4, 1, 0x00

@ File offset 0x1684.
.Lliteral_001684:
    .word 0x437f0000

@ File offset 0x1688.
.type sub_001688, %function
sub_001688:
    push {r4, r5, r6, lr}
    cmp r1, #6
    mov r4, r0
    mov r5, #0
    ldrcc pc, [pc, r1, lsl #2]

@ File offset 0x169c.
.type sub_00169c, %function
sub_00169c:
    pop {r4, r5, r6, pc}

@ File offset 0x16a0.
.Lloc_0016a0:
    .fill 0x4, 1, 0x00

@ File offset 0x16a4.
.Lloc_0016a4:
    .fill 0x4, 1, 0x00

@ File offset 0x16a8.
.Lloc_0016a8:
    .fill 0x4, 1, 0x00

@ File offset 0x16ac.
.Lloc_0016ac:
    .fill 0x4, 1, 0x00

@ File offset 0x16b0.
.Lloc_0016b0:
    .fill 0x4, 1, 0x00

@ File offset 0x16b4.
.Lloc_0016b4:
    .fill 0x4, 1, 0x00

@ File offset 0x16b8.
.type sub_0016b8, %function
sub_0016b8:
    ldr r1, [r4, #28]
    mvn r0, #0
    str r0, [r1, #8]
    mov r0, #2
    str r0, [r4, #4]
    strh r5, [r4, #88]
    pop {r4, r5, r6, pc}

@ File offset 0x16d4.
.type sub_0016d4, %function
sub_0016d4:
    ldr r0, [r4, #28]
    ldrb r0, [r0]
    cmp r0, #1
    bne sub_00169c
    ldr r0, [r4, #64]
    bl import_veneer_000440
    ldr r1, [r4, #28]
    str r0, [r1, #8]
    mov r0, #2
    str r0, [r4, #4]
    strh r5, [r4, #88]
    pop {r4, r5, r6, pc}

@ File offset 0x1704.
.type sub_001704, %function
sub_001704:
    ldr r0, [r4, #64]
    bl import_veneer_000448
    ldr r2, [r4, #60]
    pop {r4, r5, r6, lr}
    mov r1, r0
    mov r0, r2
    mov r0, r0

@ File offset 0x1720.
.Lloc_001720:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r5, r1
    bl import_veneer_000180
    ldr r8, .Lloc_0017bc
    mov r7, r0
    mov r4, #0
    mov r9, #1

@ File offset 0x173c.
.Lloc_00173c:
    cmp r4, r5
    add r6, r8, r4, lsl #3
    bne .Lloc_001780
    mov r3, #0
    ldr r2, [r6, #4]
    mov r1, r3
    mov r0, r7
    bl import_veneer_0001b0
    str r9, [sp]
    ldr r2, [r6]
    mov r3, #1
    mov r1, #0
    mov r0, r7
    bl import_veneer_000188
    nop {0}
    nop {0}
    b .Lloc_0017ac

@ File offset 0x1780.
.Lloc_001780:
    mov r3, #0
    ldr r2, [r6]
    mov r1, r3
    mov r0, r7
    bl import_veneer_0001b0
    str r9, [sp]
    ldr r2, [r6, #4]
    mov r3, #1
    mov r1, #0
    mov r0, r7
    bl import_veneer_000188

@ File offset 0x17ac.
.Lloc_0017ac:
    add r4, r4, #1
    cmp r4, #5
    bcc .Lloc_00173c
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x17bc.
.Lloc_0017bc:
    .fill 0x4, 1, 0x00

@ File offset 0x17c0.
.type sub_0017c0, %function
sub_0017c0:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r1
    mov r6, r2
    mov r5, r0
    bl import_veneer_000180
    mov r8, r0
    mov r1, #1
    bl import_veneer_000228
    cmn r4, #1
    mov r7, r0
    beq .Lloc_00181c
    cmp r6, #0
    beq .Lloc_001838
    ldr r0, [r5, #168]
    mov r2, r4
    mov r1, #0
    bl import_veneer_000238
    mov r2, #3
    mov r1, r7
    mov r0, r8
    bl import_veneer_000240

@ File offset 0x1814.
.Lloc_001814:
    mov r0, r7
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x181c.
.Lloc_00181c:
    mov r1, r0
    mov r2, #2
    mov r0, r8
    bl import_veneer_000450
    nop {0}
    nop {0}
    b .Lloc_001814

@ File offset 0x1838.
.Lloc_001838:
    mov r3, #0
    mov r2, r4
    mov r1, r3
    mov r0, r8
    bl import_veneer_000458
    mov r2, #3
    mov r1, r7
    mov r0, r8
    bl import_veneer_000240
    nop {0}
    nop {0}
    b .Lloc_001814

@ File offset 0x1868.
.type sub_001868, %function
sub_001868:
    push {r3, r4, r5, lr}
    mov r4, r0
    ldrh r0, [r0, #90]
    cmp r0, #0
    beq .Lloc_001888
    cmp r0, #1
    bne .Lloc_00197c
    b .Lloc_0018f8

@ File offset 0x1888.
.Lloc_001888:
    ldr r0, [r4, #28]
    ldrb r0, [r0]
    cmp r0, #0
    ldr r0, [r4, #32]
    ldr r1, [r0, #4]
    mov r0, #988
    beq .Lloc_001944
    bl import_veneer_0001c0
    cmp r0, #0
    nop {0}
    beq .Lloc_0018cc
    ldr r1, [r4, #28]
    ldr r1, [r1, #4]
    str r1, [sp]
    mov r1, #1
    ldrd r2, [r4, #32]
    bl import_veneer_0003e0

@ File offset 0x18cc.
.Lloc_0018cc:
    add r1, r4, #24
    str r0, [r4, #64]
    bl import_veneer_0003e8
    ldr r0, [r4, #80]
    add r1, r4, #64
    str r0, [sp]
    ldm r1, {r0, r1, r2, r3}
    bl import_veneer_0003f0
    ldrh r0, [r4, #90]
    add r0, r0, #1
    strh r0, [r4, #90]

@ File offset 0x18f8.
.Lloc_0018f8:
    ldr r0, [r4, #64]
    ldr r1, [r4, #44]
    ldr r2, [r4, #52]
    bl import_veneer_0003f8
    cmp r0, #0
    nop {0}
    beq .Lloc_00197c
    ldr r0, [r4, #28]
    ldrb r0, [r0]
    cmp r0, #1
    ldreq r0, [r4, #64]
    bleq import_veneer_000400
    ldrd r0, [r4, #60]
    nop {0}
    bl import_veneer_000408
    mov r0, #0
    strh r0, [r4, #90]
    mov r0, #1
    pop {r3, r4, r5, pc}

@ File offset 0x1944.
.Lloc_001944:
    nop {0}
    bl import_veneer_0001c0
    cmp r0, #0
    nop {0}
    beq .Lloc_0018cc
    ldr r1, [r4, #28]
    ldr r1, [r1, #4]
    str r1, [sp]
    mov r1, #0
    ldrd r2, [r4, #32]
    bl import_veneer_0003e0
    nop {0}
    nop {0}
    b .Lloc_0018cc

@ File offset 0x197c.
.Lloc_00197c:
    mov r0, #0
    pop {r3, r4, r5, pc}

@ File offset 0x1984.
.type sub_001984, %function
sub_001984:
    push {r4, r5, r6, r7, lr}
    mov r4, r0
    sub sp, sp, #20
    ldrh r0, [r0, #90]
    mov r6, #4
    mov r7, #255
    cmp r0, #5
    mov r5, #0
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_001af0

@ File offset 0x19ac.
.Lloc_0019ac:
    .fill 0x4, 1, 0x00

@ File offset 0x19b0.
.Lloc_0019b0:
    .fill 0x4, 1, 0x00

@ File offset 0x19b4.
.Lloc_0019b4:
    .fill 0x4, 1, 0x00

@ File offset 0x19b8.
.Lloc_0019b8:
    .fill 0x4, 1, 0x00

@ File offset 0x19bc.
.Lloc_0019bc:
    .fill 0x4, 1, 0x00

@ File offset 0x19c0.
.type sub_0019c0, %function
sub_0019c0:
    ldr r0, [r4, #32]
    mov r3, #255
    mov r2, #0
    ldr r1, [r0, #4]
    mov r0, #241
    bl import_veneer_000410
    ldrh r0, [r4, #90]
    add r0, r0, #1
    strh r0, [r4, #90]

@ File offset 0x19e4.
.type sub_0019e4, %function
sub_0019e4:
    mov r0, #241
    bl import_veneer_000418
    cmp r0, #0
    nop {0}
    beq .Lloc_001b04
    ldr r0, [r4, #32]
    add r1, r4, #72
    str r1, [sp, #16]
    str r5, [sp, #12]
    stm sp, {r5, r6, r7}
    add r2, r4, #68
    ldr r3, [r0, #8]
    mov r1, #1
    mov r0, #241
    bl import_veneer_000420
    ldrh r0, [r4, #90]
    add r0, r0, #1
    strh r0, [r4, #90]

@ File offset 0x1a2c.
.type sub_001a2c, %function
sub_001a2c:
    add r0, r4, #68
    bl import_veneer_000428
    cmp r0, #0
    nop {0}
    beq .Lloc_001b04
    ldr r0, [r4, #32]
    add r1, r4, #80
    str r1, [sp, #16]
    str r5, [sp, #12]
    stm sp, {r5, r6, r7}
    add r2, r4, #76
    ldr r3, [r0, #8]
    mov r1, #0
    mov r0, #241
    bl import_veneer_000420
    ldrh r0, [r4, #90]
    add r0, r0, #1
    strh r0, [r4, #90]

@ File offset 0x1a74.
.type sub_001a74, %function
sub_001a74:
    add r0, r4, #76
    bl import_veneer_000428
    cmp r0, #0
    nop {0}
    beq .Lloc_001b04
    ldr r0, [r4, #32]
    ldr r1, [r0, #4]
    mov r0, #241
    bl import_veneer_000430
    ldrh r0, [r4, #90]
    add r0, r0, #1
    strh r0, [r4, #90]

@ File offset 0x1aa4.
.type sub_001aa4, %function
sub_001aa4:
    mov r0, #241
    bl import_veneer_000438
    cmp r0, #0
    nop {0}
    beq .Lloc_001b04
    ldr r0, [r4, #72]
    ldr r3, .Lliteral_001b10
    ldr r1, [r4, #80]
    ldr r2, .Lliteral_001b14
    strh r5, [r4, #90]
    umull r3, r0, r3, r0
    umull r2, r1, r2, r1
    lsr r0, r0, #3
    str r0, [r4, #72]!
    mov r0, #1
    lsr r1, r1, #5
    str r1, [r4, #8]
    add sp, sp, #20
    pop {r4, r5, r6, r7, pc}

@ File offset 0x1af0.
.Lloc_001af0:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000210

@ File offset 0x1b04.
.Lloc_001b04:
    add sp, sp, #20
    mov r0, #0
    pop {r4, r5, r6, r7, pc}

@ File offset 0x1b10.
.Lliteral_001b10:
    .word 0xaaaaaaab

@ File offset 0x1b14.
.Lliteral_001b14:
    .word 0xba2e8ba3

@ File offset 0x1b18.
.type sub_001b18, %function
sub_001b18:
    push {r4, r5, lr}
    mov r4, r0
    ldrh r0, [r0, #88]
    sub sp, sp, #12
    mov r5, #0
    cmp r0, #6
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_001c50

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
    .fill 0x4, 1, 0x00

@ File offset 0x1b50.
.type sub_001b50, %function
sub_001b50:
    ldr r0, [r4, #28]
    ldr r1, [r0, #4]
    ldr r0, [r4, #60]
    bl sub_000ee8
    ldr r0, [r4, #64]
    nop {0}
    bl import_veneer_000460
    ldrh r0, [r4, #88]
    add r0, r0, #1
    strh r0, [r4, #88]

@ File offset 0x1b78.
.type sub_001b78, %function
sub_001b78:
    ldr r0, [r4, #28]
    ldrb r0, [r0]
    cmp r0, #1
    bne .Lloc_001be8
    str r5, [sp]
    str r5, [sp, #4]
    ldr r0, [r4, #64]
    add r2, sp, #4
    mov r1, sp
    bl import_veneer_0003a0
    cmp r0, #0
    nop {0}
    beq .Lloc_001c58
    ldm sp, {r1, r2}
    ldr r0, [r4, #84]
    add r1, r1, r2, lsl #31
    cmp r0, r1
    beq .Lloc_001be8

@ File offset 0x1bc0.
.Lloc_001bc0:
    ldr r0, [r4, #60]
    ldm sp, {r1, r2}
    bl sub_0017c0
    ldr r2, [r4, #64]
    mov r1, r0
    mov r0, r2
    bl import_veneer_0003a8
    ldrd r0, [sp]
    add r0, r0, r1, lsl #31
    str r0, [r4, #84]

@ File offset 0x1be8.
.Lloc_001be8:
    nop {0}
    bl import_veneer_0003c8
    mov r3, #0
    mov r2, #1
    mov r1, #4
    bl import_veneer_000468
    ldrh r0, [r4, #88]
    add r0, r0, #1
    strh r0, [r4, #88]

@ File offset 0x1c0c.
.type sub_001c0c, %function
sub_001c0c:
    nop {0}
    bl import_veneer_0003c8
    mov r5, r0
    mov r1, #0
    bl import_veneer_0003d8
    cmp r0, #0
    nop {0}
    beq .Lloc_001c50
    mov r1, #1
    mov r0, r5
    bl import_veneer_0003d8
    cmp r0, #0
    nop {0}
    beq .Lloc_001c50
    ldrh r0, [r4, #88]
    add r0, r0, #1
    strh r0, [r4, #88]

@ File offset 0x1c50.
.Lloc_001c50:
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x1c58.
.Lloc_001c58:
    mvn r0, #0
    stm sp, {r0, r5}
    ldr r0, [r4, #84]
    ldr r1, [sp]
    cmp r0, r1
    bne .Lloc_001bc0
    b .Lloc_001be8

@ File offset 0x1c74.
.type sub_001c74, %function
sub_001c74:
    ldr r0, [r4, #60]
    bl sub_0004c0
    ldrh r0, [r4, #88]
    add r0, r0, #1
    strh r0, [r4, #88]

@ File offset 0x1c88.
.type sub_001c88, %function
sub_001c88:
    ldr r0, [r4, #60]
    bl sub_000f90
    cmp r0, #0
    nop {0}
    beq .Lloc_001c50
    ldrh r0, [r4, #88]
    add r0, r0, #1
    strh r0, [r4, #88]

@ File offset 0x1ca8.
.type sub_001ca8, %function
sub_001ca8:
    ldr r0, [r4, #64]
    bl import_veneer_000470
    cmp r0, #0
    nop {0}
    beq .Lloc_001c50
    mov r0, #1
    str r0, [r4, #4]
    strh r5, [r4, #88]
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x1cd0.
.type sub_001cd0, %function
sub_001cd0:
    push {r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    mov r7, #255
    sub sp, sp, #20
    ldrh r0, [r0, #90]
    mov r6, #1
    mov r8, #128
    cmp r0, #8
    mov r5, #0
    add r9, r7, #28
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_001ed0

@ File offset 0x1d00.
.Lloc_001d00:
    .fill 0x4, 1, 0x00

@ File offset 0x1d04.
.Lloc_001d04:
    .fill 0x4, 1, 0x00

@ File offset 0x1d08.
.Lloc_001d08:
    .fill 0x4, 1, 0x00

@ File offset 0x1d0c.
.Lloc_001d0c:
    .fill 0x4, 1, 0x00

@ File offset 0x1d10.
.Lloc_001d10:
    .fill 0x4, 1, 0x00

@ File offset 0x1d14.
.Lloc_001d14:
    .fill 0x4, 1, 0x00

@ File offset 0x1d18.
.Lloc_001d18:
    .fill 0x4, 1, 0x00

@ File offset 0x1d1c.
.Lloc_001d1c:
    .fill 0x4, 1, 0x00

@ File offset 0x1d20.
.type sub_001d20, %function
sub_001d20:
    ldr r0, [r4, #32]
    mov r3, #255
    mov r2, #0
    ldr r1, [r0, #4]
    mov r0, #234
    bl import_veneer_000410
    ldrh r0, [r4, #90]
    add r0, r0, #1
    strh r0, [r4, #90]

@ File offset 0x1d44.
.type sub_001d44, %function
sub_001d44:
    mov r0, #234
    bl import_veneer_000418
    cmp r0, #0
    nop {0}
    beq .Lloc_001ee4
    ldr r0, [r4, #32]
    str r5, [sp, #12]
    str r7, [sp, #8]
    str r5, [sp, #16]
    stm sp, {r6, r8}
    ldr r3, [r0, #8]
    add r2, r4, #40
    mov r1, #1
    mov r0, #234
    bl import_veneer_000420
    ldrh r0, [r4, #90]
    add r0, r0, #1
    strh r0, [r4, #90]

@ File offset 0x1d8c.
.type sub_001d8c, %function
sub_001d8c:
    add r0, r4, #40
    bl import_veneer_000428
    cmp r0, #0
    nop {0}
    beq .Lloc_001ee4
    ldr r0, [r4, #32]
    str r5, [sp, #12]
    str r7, [sp, #8]
    str r5, [sp, #16]
    stm sp, {r6, r8}
    ldr r3, [r0, #8]
    add r2, r4, #44
    mov r1, #0
    mov r0, #234
    bl import_veneer_000420
    ldrh r0, [r4, #90]
    add r0, r0, #1
    strh r0, [r4, #90]

@ File offset 0x1dd4.
.type sub_001dd4, %function
sub_001dd4:
    add r0, r4, #44
    bl import_veneer_000428
    cmp r0, #0
    nop {0}
    beq .Lloc_001ee4
    ldr r0, [r4, #32]
    ldr r1, [r0, #4]
    mov r0, #234
    bl import_veneer_000430
    ldrh r0, [r4, #90]
    add r0, r0, #1
    strh r0, [r4, #90]

@ File offset 0x1e04.
.type sub_001e04, %function
sub_001e04:
    mov r0, #234
    bl import_veneer_000438
    cmp r0, #0
    nop {0}
    beq .Lloc_001ee4
    ldr r0, [r4, #32]
    mov r3, #255
    mov r2, #0
    ldr r1, [r0, #4]
    mov r0, r9
    bl import_veneer_000410
    ldrh r0, [r4, #90]
    add r0, r0, #1
    strh r0, [r4, #90]

@ File offset 0x1e3c.
.type sub_001e3c, %function
sub_001e3c:
    mov r0, r9
    bl import_veneer_000418
    cmp r0, #0
    nop {0}
    beq .Lloc_001ee4
    ldr r0, [r4, #32]
    str r5, [sp, #12]
    str r7, [sp, #8]
    str r5, [sp, #16]
    stm sp, {r6, r8}
    ldr r3, [r0, #8]
    add r2, r4, #48
    mov r1, #0
    mov r0, r9
    bl import_veneer_000420
    ldrh r0, [r4, #90]
    add r0, r0, #1
    strh r0, [r4, #90]

@ File offset 0x1e84.
.type sub_001e84, %function
sub_001e84:
    add r0, r4, #48
    bl import_veneer_000428
    cmp r0, #0
    nop {0}
    beq .Lloc_001ee4
    ldr r0, [r4, #32]
    ldr r1, [r0, #4]
    mov r0, r9
    bl import_veneer_000430
    ldrh r0, [r4, #90]
    add r0, r0, #1
    strh r0, [r4, #90]

@ File offset 0x1eb4.
.type sub_001eb4, %function
sub_001eb4:
    mov r0, r9
    bl import_veneer_000438
    cmp r0, #0
    movne r0, #1
    strhne r5, [r4, #90]
    bne .Lloc_001ee8
    b .Lloc_001ee4

@ File offset 0x1ed0.
.Lloc_001ed0:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000210

@ File offset 0x1ee4.
.Lloc_001ee4:
    mov r0, #0

@ File offset 0x1ee8.
.Lloc_001ee8:
    add sp, sp, #20
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x1ef0.
.type sub_001ef0, %function
sub_001ef0:
    add r0, r0, #28
    stm r0, {r1, r2, r3}
    ldr r0, [r1, #4]
    cmp r0, #5
    movcs r0, #0
    strcs r0, [r1, #4]
    bx lr

@ File offset 0x1f0c.
.type sub_001f0c, %function
sub_001f0c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #64]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_001f54
    bl import_veneer_000478
    cmp r0, #0
    beq .Lloc_001ff4
    ldr r0, [r4, #64]
    bl import_veneer_000480
    ldr r0, [r4, #64]
    cmp r0, #0
    beq .Lloc_001f54
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #64]

@ File offset 0x1f54.
.Lloc_001f54:
    ldr r0, [r4, #60]
    cmp r0, #0
    beq .Lloc_001f8c
    bl sub_000df0
    cmp r0, #0
    nop {0}
    beq .Lloc_001ff4
    ldr r0, [r4, #60]
    cmp r0, #0
    beq .Lloc_001f8c
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #60]

@ File offset 0x1f8c.
.Lloc_001f8c:
    ldr r0, [r4, #56]
    cmp r0, #0
    beq .Lloc_001fac
    bl import_veneer_000488
    nop {0}
    nop {0}
    bl import_veneer_000298
    str r5, [r4, #56]

@ File offset 0x1fac.
.Lloc_001fac:
    ldr r0, [r4, #76]
    bl import_veneer_000390
    ldr r0, [r4, #68]
    nop {0}
    bl import_veneer_000390
    ldr r0, [r4, #52]
    nop {0}
    bl import_veneer_000390
    ldr r0, [r4, #48]
    nop {0}
    bl import_veneer_000390
    ldr r0, [r4, #44]
    nop {0}
    bl import_veneer_000390
    ldr r0, [r4, #40]
    nop {0}
    bl import_veneer_000390
    mov r0, #2

@ File offset 0x1ff4.
.Lloc_001ff4:
    pop {r4, r5, r6, pc}

@ File offset 0x1ff8.
.type sub_001ff8, %function
sub_001ff8:
#ifdef CRO_USE_CPP
    cpp_body town_map_forward_loaded_at_001ff8, 0x8
#else
    ldr r0, [r0, #60]
    b import_veneer_000490
#endif

@ File offset 0x2000.
.type sub_002000, %function
sub_002000:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    sub sp, sp, #24
    mov r6, #0
    cmp r0, #7
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_0022e0

@ File offset 0x2020.
.Lloc_002020:
    .fill 0x4, 1, 0x00

@ File offset 0x2024.
.Lloc_002024:
    .fill 0x4, 1, 0x00

@ File offset 0x2028.
.Lloc_002028:
    .fill 0x4, 1, 0x00

@ File offset 0x202c.
.Lloc_00202c:
    .fill 0x4, 1, 0x00

@ File offset 0x2030.
.Lloc_002030:
    .fill 0x4, 1, 0x00

@ File offset 0x2034.
.Lloc_002034:
    .fill 0x4, 1, 0x00

@ File offset 0x2038.
.Lloc_002038:
    .fill 0x4, 1, 0x00

@ File offset 0x203c.
.type sub_00203c, %function
sub_00203c:
    ldr r0, .Lloc_0022ec
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002084
    ldr r0, .Lloc_0022ec
    bl import_veneer_0003b8
    cmp r0, #0
    nop {0}
    beq .Lloc_002084
    ldr r0, .Lloc_0022f4
    vldr s0, .Lliteral_0022f0
    vldr s1, .Lliteral_0022f8
    vstr s0, [r0]
    vstr s0, [r0, #4]
    add r0, r0, #8
    vstmia r0, {s0-s1}
    ldr r0, .Lloc_0022ec
    bl import_veneer_0003c0

@ File offset 0x2084.
.Lloc_002084:
    nop {0}
    bl import_veneer_0003c8
    ldr r2, .Lloc_0022f4
    mov r1, #4
    bl import_veneer_0003d0
    ldr r0, [r4, #4]
    add r0, r0, #1
    str r0, [r4, #4]

@ File offset 0x20a4.
.type sub_0020a4, %function
sub_0020a4:
    mov r0, r4
    bl sub_001cd0
    cmp r0, #0
    nop {0}
    beq .Lloc_0022e0
    ldr r0, [r4, #4]
    add r0, r0, #1
    str r0, [r4, #4]

@ File offset 0x20c4.
.type sub_0020c4, %function
sub_0020c4:
    mov r0, #10
    bl import_veneer_000498
    mov r5, r0
    ldrh r0, [r4, #90]
    cmp r0, #0
    beq .Lloc_0020f8
    cmp r0, #1
    beq .Lloc_00211c
    cmp r0, #2
    beq .Lloc_002170
    cmp r0, #3
    bne .Lloc_0022e0
    b .Lloc_0021a0

@ File offset 0x20f8.
.Lloc_0020f8:
    ldr r0, [r4, #32]
    mov r3, #255
    mov r2, #0
    ldr r1, [r0, #4]
    mov r0, r5
    bl import_veneer_000410
    ldrh r0, [r4, #90]
    add r0, r0, #1
    strh r0, [r4, #90]

@ File offset 0x211c.
.Lloc_00211c:
    mov r0, r5
    bl import_veneer_000418
    cmp r0, #0
    nop {0}
    beq .Lloc_0022e0
    ldr r0, [r4, #32]
    mov r2, #4
    add r3, sp, #8
    str r2, [sp, #4]
    mov r1, #255
    stm r3, {r1, r6}
    add r2, r4, #52
    str r6, [sp, #16]
    str r6, [sp]
    ldr r3, [r0, #8]
    mov r1, #100
    mov r0, r5
    bl import_veneer_000420
    ldrh r0, [r4, #90]
    add r0, r0, #1
    strh r0, [r4, #90]

@ File offset 0x2170.
.Lloc_002170:
    add r0, r4, #52
    bl import_veneer_000428
    cmp r0, #0
    nop {0}
    beq .Lloc_0022e0
    ldr r0, [r4, #32]
    ldr r1, [r0, #4]
    mov r0, r5
    bl import_veneer_000430
    ldrh r0, [r4, #90]
    add r0, r0, #1
    strh r0, [r4, #90]

@ File offset 0x21a0.
.Lloc_0021a0:
    mov r0, r5
    bl import_veneer_000438
    cmp r0, #0
    nop {0}
    beq .Lloc_0022e0
    strh r6, [r4, #90]
    ldr r0, [r4, #4]
    add r0, r0, #1
    str r0, [r4, #4]

@ File offset 0x21c4.
.type sub_0021c4, %function
sub_0021c4:
    mov r0, r4
    bl sub_001984
    cmp r0, #0
    nop {0}
    beq .Lloc_0022e0
    ldr r0, [r4, #4]
    add r0, r0, #1
    str r0, [r4, #4]

@ File offset 0x21e4.
.type sub_0021e4, %function
sub_0021e4:
    ldrh r0, [r4, #90]
    cmp r0, #0
    beq .Lloc_0021fc
    cmp r0, #1
    bne .Lloc_0022e0
    b .Lloc_002244

@ File offset 0x21fc.
.Lloc_0021fc:
    ldr r0, [r4, #32]
    ldr r1, [r0, #4]
    mov r0, #28
    bl import_veneer_0001c0
    cmp r0, #0
    nop {0}
    beq .Lloc_002228
    ldr r1, [r4, #32]
    mov r2, #32
    ldr r1, [r1, #8]
    bl import_veneer_0004a0

@ File offset 0x2228.
.Lloc_002228:
    str r0, [r4, #56]
    ldr r1, [r4, #32]
    ldr r1, [r1, #8]
    bl import_veneer_0004a8
    ldrh r0, [r4, #90]
    add r0, r0, #1
    strh r0, [r4, #90]

@ File offset 0x2244.
.Lloc_002244:
    ldr r0, [r4, #56]
    bl import_veneer_0004b0
    cmp r0, #0
    nop {0}
    beq .Lloc_0022e0
    strh r6, [r4, #90]
    ldr r0, [r4, #4]
    add r0, r0, #1
    str r0, [r4, #4]

@ File offset 0x2268.
.type sub_002268, %function
sub_002268:
    ldr r0, [r4, #32]
    ldr r1, [r0, #4]
    mov r0, #196
    bl import_veneer_0001c0
    cmp r0, #0
    nop {0}
    beq .Lloc_002290
    add r1, r4, #32
    ldm r1, {r1, r2}
    bl sub_000fe8

@ File offset 0x2290.
.Lloc_002290:
    ldr r1, [r4, #56]
    str r0, [r4, #60]
    str r1, [sp]
    ldr r1, [r4, #40]
    ldrd r2, [r4, #48]
    bl sub_000ec0
    ldr r0, [r4, #80]
    add r1, r4, #68
    str r0, [sp]
    ldm r1, {r1, r2, r3}
    ldr r0, [r4, #60]
    bl sub_000de0
    ldr r0, [r4, #4]
    add r0, r0, #1
    str r0, [r4, #4]

@ File offset 0x22cc.
.type sub_0022cc, %function
sub_0022cc:
    mov r0, r4
    bl sub_001868
    cmp r0, #0
    movne r0, #2
    bne .Lloc_0022e4

@ File offset 0x22e0.
.Lloc_0022e0:
    mov r0, #0

@ File offset 0x22e4.
.Lloc_0022e4:
    add sp, sp, #24
    pop {r4, r5, r6, pc}

@ File offset 0x22ec.
.Lloc_0022ec:
    .fill 0x4, 1, 0x00

@ File offset 0x22f0.
.Lliteral_0022f0:
    .fill 0x4, 1, 0x00

@ File offset 0x22f4.
.Lloc_0022f4:
    .fill 0x4, 1, 0x00

@ File offset 0x22f8.
.Lliteral_0022f8:
    .word 0x437f0000

@ File offset 0x22fc.
.type sub_0022fc, %function
sub_0022fc:
    ldr r3, .Lloc_002364
    mov r1, #0
    str r1, [r0, #4]
    strb r1, [r0, #8]
    add r2, r3, #40
    str r1, [r0, #28]
    str r2, [r0, #24]
    str r3, [r0]
    str r1, [r0, #32]
    str r1, [r0, #36]
    str r1, [r0, #40]
    str r1, [r0, #44]
    str r1, [r0, #48]
    str r1, [r0, #52]
    str r1, [r0, #56]
    str r1, [r0, #60]
    str r1, [r0, #64]
    str r1, [r0, #68]
    add ip, r0, #80
    str r1, [r0, #72]
    mvn r2, #1
    str r1, [r0, #76]
    stm ip, {r1, r2}
    strh r1, [r0, #88]
    strh r1, [r0, #90]
    bx lr

@ File offset 0x2364.
.Lloc_002364:
    .fill 0x4, 1, 0x00

@ File offset 0x2368.
.type sub_002368, %function
sub_002368:
#ifdef CRO_USE_CPP
    cpp_body town_map_forward_at_002368, 0x4
#else
    b import_veneer_000298
#endif

@ File offset 0x236c.
.type sub_00236c, %function
sub_00236c:
#ifdef CRO_USE_CPP
    cpp_body town_map_empty_callback_at_00236c, 4
#else
    bx lr
#endif

@ File offset 0x2370.
.type sub_002370, %function
sub_002370:
#ifdef CRO_USE_CPP
    cpp_body town_map_return_constant, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x2378.
.type sub_002378, %function
sub_002378:
#ifdef CRO_USE_CPP
    cpp_body town_map_return_1_at_002378, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x2380.
.type sub_002380, %function
sub_002380:
#ifdef CRO_USE_CPP
    cpp_body town_map_return_1_at_002378, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x2388.
.type sub_002388, %function
sub_002388:
#ifdef CRO_USE_CPP
    cpp_body town_map_return_1_at_002378, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x2390.
.type sub_002390, %function
sub_002390:
#ifdef CRO_USE_CPP
    cpp_body town_map_return_1_at_002378, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x2398.
.type sub_002398, %function
sub_002398:
#ifdef CRO_USE_CPP
    cpp_body town_map_empty_callback_at_00236c, 4
#else
    bx lr
#endif

@ File offset 0x239c.
.type sub_00239c, %function
sub_00239c:
#ifdef CRO_USE_CPP
    cpp_body town_map_empty_callback_at_00236c, 4
#else
    bx lr
#endif

@ File offset 0x23a0.
.type sub_0023a0, %function
sub_0023a0:
#ifdef CRO_USE_CPP
    cpp_body town_map_empty_callback_at_00236c, 4
#else
    bx lr
#endif

@ File offset 0x23a4.
.type sub_0023a4, %function
sub_0023a4:
#ifdef CRO_USE_CPP
    cpp_body town_map_empty_callback_at_00236c, 4
#else
    bx lr
#endif

@ File offset 0x23a8.
.type sub_0023a8, %function
sub_0023a8:
#ifdef CRO_USE_CPP
    cpp_body town_map_empty_callback_at_00236c, 4
#else
    bx lr
#endif

@ File offset 0x23ac.
.type sub_0023ac, %function
sub_0023ac:
#ifdef CRO_USE_CPP
    cpp_body town_map_empty_callback_at_00236c, 4
#else
    bx lr
#endif

@ File offset 0x23b0.
.type sub_0023b0, %function
sub_0023b0:
#ifdef CRO_USE_CPP
    cpp_body town_map_empty_callback_at_00236c, 4
#else
    bx lr
#endif

@ File offset 0x23b4.
.type sub_0023b4, %function
sub_0023b4:
#ifdef CRO_USE_CPP
    cpp_body town_map_empty_callback_at_00236c, 4
#else
    bx lr
#endif

@ File offset 0x23b8.
.type sub_0023b8, %function
sub_0023b8:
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

@ File offset 0x23e8.
.type sub_0023e8, %function
sub_0023e8:
#ifdef CRO_USE_CPP
    cpp_body town_map_empty_callback_at_00236c, 4
#else
    bx lr
#endif

@ File offset 0x23ec.
.type sub_0023ec, %function
sub_0023ec:
#ifdef CRO_USE_CPP
    cpp_body town_map_empty_callback_at_00236c, 4
#else
    bx lr
#endif

@ File offset 0x23f0.
.type sub_0023f0, %function
sub_0023f0:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_002424
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_002418
    bl import_veneer_000390
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x2418.
.Lloc_002418:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000298

@ File offset 0x2424.
.Lloc_002424:
    .fill 0x4, 1, 0x00

@ File offset 0x2428.
.type sub_002428, %function
sub_002428:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #20]
    ldr r1, .Lloc_002458
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_002450
    bl import_veneer_000390
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x2450.
.Lloc_002450:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x2458.
.Lloc_002458:
    .fill 0x4, 1, 0x00

@ File offset 0x245c.
.type sub_00245c, %function
sub_00245c:
#ifdef CRO_USE_CPP
    cpp_body town_map_return_0_at_00245c, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x2464.
.type sub_002464, %function
sub_002464:
#ifdef CRO_USE_CPP
    cpp_body town_map_return_1_at_002378, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x246c.
.type sub_00246c, %function
sub_00246c:
    push {r4, r5, r6, lr}
    cmp r1, #6
    sub r4, r0, #24
    mov r5, #0
    ldrcc pc, [pc, r1, lsl #2]

@ File offset 0x2480.
.type sub_002480, %function
sub_002480:
    pop {r4, r5, r6, pc}

@ File offset 0x2484.
.Lloc_002484:
    .fill 0x4, 1, 0x00

@ File offset 0x2488.
.Lloc_002488:
    .fill 0x4, 1, 0x00

@ File offset 0x248c.
.Lloc_00248c:
    .fill 0x4, 1, 0x00

@ File offset 0x2490.
.Lloc_002490:
    .fill 0x4, 1, 0x00

@ File offset 0x2494.
.Lloc_002494:
    .fill 0x4, 1, 0x00

@ File offset 0x2498.
.Lloc_002498:
    .fill 0x4, 1, 0x00

@ File offset 0x249c.
.type sub_00249c, %function
sub_00249c:
    ldr r1, [r4, #28]
    mvn r0, #0
    str r0, [r1, #8]
    mov r0, #2
    str r0, [r4, #4]
    strh r5, [r4, #88]
    pop {r4, r5, r6, pc}

@ File offset 0x24b8.
.type sub_0024b8, %function
sub_0024b8:
    ldr r0, [r4, #28]
    ldrb r0, [r0]
    cmp r0, #1
    bne sub_002480
    ldr r0, [r4, #64]
    bl import_veneer_000440
    ldr r1, [r4, #28]
    str r0, [r1, #8]
    mov r0, #2
    str r0, [r4, #4]
    strh r5, [r4, #88]
    pop {r4, r5, r6, pc}

@ File offset 0x24e8.
.type sub_0024e8, %function
sub_0024e8:
    ldr r0, [r4, #64]
    bl import_veneer_000448
    ldr r2, [r4, #60]
    pop {r4, r5, r6, lr}
    mov r1, r0
    mov r0, r2
    b .Lloc_001720

@ File offset 0x2504.
.type sub_002504, %function
sub_002504:
#ifdef CRO_USE_CPP
    cpp_body town_map_initialize_scenegraph_at_002504, 0x2c0
    .set .Lloc_002568, sub_002504 + 0x64
    .set .Lloc_002598, sub_002504 + 0x94
    .set .Lloc_0025c0, sub_002504 + 0xbc
    .set .Lloc_002614, sub_002504 + 0x110
    .set .Lloc_002644, sub_002504 + 0x140
    .set .Lloc_00266c, sub_002504 + 0x168
    .set .Lloc_0026c0, sub_002504 + 0x1bc
    .set .Lloc_0026f0, sub_002504 + 0x1ec
    .set .Lloc_002720, sub_002504 + 0x21c
    .set .Lliteral_002728, sub_002504 + 0x224
    .set .Lliteral_00272c, sub_002504 + 0x228
    .set .Lloc_002730, sub_002504 + 0x22c
    .set .Lloc_002734, sub_002504 + 0x230
    .set .Lloc_002738, sub_002504 + 0x234
    .set .Lloc_00273c, sub_002504 + 0x238
    .set .Ldata_002740, sub_002504 + 0x23c
    .set .Lloc_002750, sub_002504 + 0x24c
    .set .Lloc_002754, sub_002504 + 0x250
    .set .Lloc_002758, sub_002504 + 0x254
    .set .Lloc_00275c, sub_002504 + 0x258
    .set .Ldata_002760, sub_002504 + 0x25c
    .set .Lloc_00277c, sub_002504 + 0x278
    .set .Lloc_002780, sub_002504 + 0x27c
    .set .Lloc_002784, sub_002504 + 0x280
    .set .Lloc_002788, sub_002504 + 0x284
    .set .Ldata_00278c, sub_002504 + 0x288
    .set .Lloc_0027c0, sub_002504 + 0x2bc
#else
    ldr r0, .Lloc_002730
    vldr s0, .Lliteral_002728
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_002734
    ldr r4, .Lliteral_00272c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0025c0
    ldr r0, .Lloc_002734
    bl import_veneer_0003b8
    cmp r0, #0
    beq .Lloc_0025c0
    ldr r0, .Lloc_002738
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002598
    ldr r0, .Lloc_002738
    bl import_veneer_0003b8
    cmp r0, #0
    beq .Lloc_002598
    ldr r1, .Lloc_00273c
    add r0, pc, #472  @ .Ldata_002740
    str r4, [r1]

@ File offset 0x2568.
.Lloc_002568:
    ldr r2, [r1]
    ldr r3, .Lliteral_00272c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002568
    ldr r0, .Lloc_002738
    bl import_veneer_0003c0

@ File offset 0x2598.
.Lloc_002598:
    ldr r0, .Lloc_00273c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004b8
    ldr r0, .Lloc_002750
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002734
    bl import_veneer_0003c0

@ File offset 0x25c0.
.Lloc_0025c0:
    ldr r0, .Lloc_002754
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00266c
    ldr r0, .Lloc_002754
    bl import_veneer_0003b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00266c
    ldr r0, .Lloc_002758
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002644
    ldr r0, .Lloc_002758
    bl import_veneer_0003b8
    cmp r0, #0
    nop {0}
    beq .Lloc_002644
    ldr r1, .Lloc_00275c
    add r0, pc, #332  @ .Ldata_002760
    str r4, [r1]

@ File offset 0x2614.
.Lloc_002614:
    ldr r2, [r1]
    ldr r3, .Lliteral_00272c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002614
    ldr r0, .Lloc_002758
    bl import_veneer_0003c0

@ File offset 0x2644.
.Lloc_002644:
    ldr r0, .Lloc_00275c
    ldr r1, .Lloc_002750
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004b8
    ldr r0, .Lloc_00277c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002754
    bl import_veneer_0003c0

@ File offset 0x266c.
.Lloc_00266c:
    ldr r0, .Lloc_002780
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002720
    ldr r0, .Lloc_002780
    bl import_veneer_0003b8
    cmp r0, #0
    nop {0}
    beq .Lloc_002720
    ldr r0, .Lloc_002784
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0026f0
    ldr r0, .Lloc_002784
    bl import_veneer_0003b8
    cmp r0, #0
    nop {0}
    beq .Lloc_0026f0
    ldr r1, .Lloc_002788
    add r0, pc, #204  @ .Ldata_00278c
    str r4, [r1]

@ File offset 0x26c0.
.Lloc_0026c0:
    ldr r2, [r1]
    ldr r3, .Lliteral_00272c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0026c0
    ldr r0, .Lloc_002784
    bl import_veneer_0003c0

@ File offset 0x26f0.
.Lloc_0026f0:
    ldr r0, .Lloc_002788
    ldr r1, .Lloc_00277c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004b8
    ldr r0, .Lloc_0027c0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_002780
    pop {r4, lr}
    b import_veneer_0003c0

@ File offset 0x2720.
.Lloc_002720:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x2728.
.Lliteral_002728:
    .word 0x3f32b8c3

@ File offset 0x272c.
.Lliteral_00272c:
    .word 0x01000193

@ File offset 0x2730.
.Lloc_002730:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x2734.
.Lloc_002734:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x2738.
.Lloc_002738:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x273c.
.Lloc_00273c:
    .fill 0x4, 1, 0x00

@ File offset 0x2740.
.Ldata_002740:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x2750.
.Lloc_002750:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x2754.
.Lloc_002754:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x2758.
.Lloc_002758:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x275c.
.Lloc_00275c:
    .fill 0x4, 1, 0x00

@ File offset 0x2760.
.Ldata_002760:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x277c.
.Lloc_00277c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x2780.
.Lloc_002780:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x2784.
.Lloc_002784:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x2788.
.Lloc_002788:
    .fill 0x4, 1, 0x00

@ File offset 0x278c.
.Ldata_00278c:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x27c0.
.Lloc_0027c0:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x27c4.
.type sub_0027c4, %function
sub_0027c4:
#ifdef CRO_USE_CPP
    cpp_body town_map_initialize_scenegraph_at_0027c4, 0x2c0
    .set .Lloc_002828, sub_0027c4 + 0x64
    .set .Lloc_002858, sub_0027c4 + 0x94
    .set .Lloc_002880, sub_0027c4 + 0xbc
    .set .Lloc_0028d4, sub_0027c4 + 0x110
    .set .Lloc_002904, sub_0027c4 + 0x140
    .set .Lloc_00292c, sub_0027c4 + 0x168
    .set .Lloc_002980, sub_0027c4 + 0x1bc
    .set .Lloc_0029b0, sub_0027c4 + 0x1ec
    .set .Lloc_0029e0, sub_0027c4 + 0x21c
    .set .Lliteral_0029e8, sub_0027c4 + 0x224
    .set .Lliteral_0029ec, sub_0027c4 + 0x228
    .set .Lloc_0029f0, sub_0027c4 + 0x22c
    .set .Lloc_0029f4, sub_0027c4 + 0x230
    .set .Lloc_0029f8, sub_0027c4 + 0x234
    .set .Lloc_0029fc, sub_0027c4 + 0x238
    .set .Ldata_002a00, sub_0027c4 + 0x23c
    .set .Lloc_002a10, sub_0027c4 + 0x24c
    .set .Lloc_002a14, sub_0027c4 + 0x250
    .set .Lloc_002a18, sub_0027c4 + 0x254
    .set .Lloc_002a1c, sub_0027c4 + 0x258
    .set .Ldata_002a20, sub_0027c4 + 0x25c
    .set .Lloc_002a3c, sub_0027c4 + 0x278
    .set .Lloc_002a40, sub_0027c4 + 0x27c
    .set .Lloc_002a44, sub_0027c4 + 0x280
    .set .Lloc_002a48, sub_0027c4 + 0x284
    .set .Ldata_002a4c, sub_0027c4 + 0x288
    .set .Lloc_002a80, sub_0027c4 + 0x2bc
#else
    ldr r0, .Lloc_0029f0
    vldr s0, .Lliteral_0029e8
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0029f4
    ldr r4, .Lliteral_0029ec
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002880
    ldr r0, .Lloc_0029f4
    bl import_veneer_0003b8
    cmp r0, #0
    beq .Lloc_002880
    ldr r0, .Lloc_0029f8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002858
    ldr r0, .Lloc_0029f8
    bl import_veneer_0003b8
    cmp r0, #0
    beq .Lloc_002858
    ldr r1, .Lloc_0029fc
    add r0, pc, #472  @ .Ldata_002a00
    str r4, [r1]

@ File offset 0x2828.
.Lloc_002828:
    ldr r2, [r1]
    ldr r3, .Lliteral_0029ec
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002828
    ldr r0, .Lloc_0029f8
    bl import_veneer_0003c0

@ File offset 0x2858.
.Lloc_002858:
    ldr r0, .Lloc_0029fc
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004b8
    ldr r0, .Lloc_002a10
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0029f4
    bl import_veneer_0003c0

@ File offset 0x2880.
.Lloc_002880:
    ldr r0, .Lloc_002a14
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00292c
    ldr r0, .Lloc_002a14
    bl import_veneer_0003b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00292c
    ldr r0, .Lloc_002a18
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002904
    ldr r0, .Lloc_002a18
    bl import_veneer_0003b8
    cmp r0, #0
    nop {0}
    beq .Lloc_002904
    ldr r1, .Lloc_002a1c
    add r0, pc, #332  @ .Ldata_002a20
    str r4, [r1]

@ File offset 0x28d4.
.Lloc_0028d4:
    ldr r2, [r1]
    ldr r3, .Lliteral_0029ec
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0028d4
    ldr r0, .Lloc_002a18
    bl import_veneer_0003c0

@ File offset 0x2904.
.Lloc_002904:
    ldr r0, .Lloc_002a1c
    ldr r1, .Lloc_002a10
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004b8
    ldr r0, .Lloc_002a3c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002a14
    bl import_veneer_0003c0

@ File offset 0x292c.
.Lloc_00292c:
    ldr r0, .Lloc_002a40
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0029e0
    ldr r0, .Lloc_002a40
    bl import_veneer_0003b8
    cmp r0, #0
    nop {0}
    beq .Lloc_0029e0
    ldr r0, .Lloc_002a44
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0029b0
    ldr r0, .Lloc_002a44
    bl import_veneer_0003b8
    cmp r0, #0
    nop {0}
    beq .Lloc_0029b0
    ldr r1, .Lloc_002a48
    add r0, pc, #204  @ .Ldata_002a4c
    str r4, [r1]

@ File offset 0x2980.
.Lloc_002980:
    ldr r2, [r1]
    ldr r3, .Lliteral_0029ec
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002980
    ldr r0, .Lloc_002a44
    bl import_veneer_0003c0

@ File offset 0x29b0.
.Lloc_0029b0:
    ldr r0, .Lloc_002a48
    ldr r1, .Lloc_002a3c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004b8
    ldr r0, .Lloc_002a80
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_002a40
    pop {r4, lr}
    b import_veneer_0003c0

@ File offset 0x29e0.
.Lloc_0029e0:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x29e8.
.Lliteral_0029e8:
    .word 0x3f32b8c3

@ File offset 0x29ec.
.Lliteral_0029ec:
    .word 0x01000193

@ File offset 0x29f0.
.Lloc_0029f0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x29f4.
.Lloc_0029f4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x29f8.
.Lloc_0029f8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x29fc.
.Lloc_0029fc:
    .fill 0x4, 1, 0x00

@ File offset 0x2a00.
.Ldata_002a00:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x2a10.
.Lloc_002a10:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x2a14.
.Lloc_002a14:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x2a18.
.Lloc_002a18:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x2a1c.
.Lloc_002a1c:
    .fill 0x4, 1, 0x00

@ File offset 0x2a20.
.Ldata_002a20:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x2a3c.
.Lloc_002a3c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x2a40.
.Lloc_002a40:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x2a44.
.Lloc_002a44:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x2a48.
.Lloc_002a48:
    .fill 0x4, 1, 0x00

@ File offset 0x2a4c.
.Ldata_002a4c:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x2a80.
.Lloc_002a80:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x2a84.
.type sub_002a84, %function
sub_002a84:
    ldr r0, .Lloc_002cb0
    vldr s0, .Lliteral_002ca8
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0, #8]
    ldr r0, .Lloc_002cb4
    ldr r4, .Lliteral_002cac
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002b40
    ldr r0, .Lloc_002cb4
    bl import_veneer_0003b8
    cmp r0, #0
    beq .Lloc_002b40
    ldr r0, .Lloc_002cb8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002b18
    ldr r0, .Lloc_002cb8
    bl import_veneer_0003b8
    cmp r0, #0
    beq .Lloc_002b18
    ldr r1, .Lloc_002cbc
    add r0, pc, #472  @ .Ldata_002cc0
    str r4, [r1]

@ File offset 0x2ae8.
.Lloc_002ae8:
    ldr r2, [r1]
    ldr r3, .Lliteral_002cac
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002ae8
    ldr r0, .Lloc_002cb8
    bl import_veneer_0003c0

@ File offset 0x2b18.
.Lloc_002b18:
    ldr r0, .Lloc_002cbc
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004b8
    ldr r0, .Lloc_002cd0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002cb4
    bl import_veneer_0003c0

@ File offset 0x2b40.
.Lloc_002b40:
    ldr r0, .Lloc_002cd4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002bec
    ldr r0, .Lloc_002cd4
    bl import_veneer_0003b8
    cmp r0, #0
    nop {0}
    beq .Lloc_002bec
    ldr r0, .Lloc_002cd8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002bc4
    ldr r0, .Lloc_002cd8
    bl import_veneer_0003b8
    cmp r0, #0
    nop {0}
    beq .Lloc_002bc4
    ldr r1, .Lloc_002cdc
    add r0, pc, #332  @ .Ldata_002ce0
    str r4, [r1]

@ File offset 0x2b94.
.Lloc_002b94:
    ldr r2, [r1]
    ldr r3, .Lliteral_002cac
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002b94
    ldr r0, .Lloc_002cd8
    bl import_veneer_0003c0

@ File offset 0x2bc4.
.Lloc_002bc4:
    ldr r0, .Lloc_002cdc
    ldr r1, .Lloc_002cd0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004b8
    ldr r0, .Lloc_002cfc
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002cd4
    bl import_veneer_0003c0

@ File offset 0x2bec.
.Lloc_002bec:
    ldr r0, .Lloc_002d00
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002ca0
    ldr r0, .Lloc_002d00
    bl import_veneer_0003b8
    cmp r0, #0
    nop {0}
    beq .Lloc_002ca0
    ldr r0, .Lloc_002d04
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002c70
    ldr r0, .Lloc_002d04
    bl import_veneer_0003b8
    cmp r0, #0
    nop {0}
    beq .Lloc_002c70
    ldr r1, .Lloc_002d08
    add r0, pc, #204  @ .Ldata_002d0c
    str r4, [r1]

@ File offset 0x2c40.
.Lloc_002c40:
    ldr r2, [r1]
    ldr r3, .Lliteral_002cac
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002c40
    ldr r0, .Lloc_002d04
    bl import_veneer_0003c0

@ File offset 0x2c70.
.Lloc_002c70:
    ldr r0, .Lloc_002d08
    ldr r1, .Lloc_002cfc
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004b8
    ldr r0, .Lloc_002d40
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_002d00
    pop {r4, lr}
    b import_veneer_0003c0

@ File offset 0x2ca0.
.Lloc_002ca0:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x2ca8.
.Lliteral_002ca8:
    .word 0x3f32b8c3

@ File offset 0x2cac.
.Lliteral_002cac:
    .word 0x01000193

@ File offset 0x2cb0.
.Lloc_002cb0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x2cb4.
.Lloc_002cb4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x2cb8.
.Lloc_002cb8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x2cbc.
.Lloc_002cbc:
    .fill 0x4, 1, 0x00

@ File offset 0x2cc0.
.Ldata_002cc0:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x2cd0.
.Lloc_002cd0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x2cd4.
.Lloc_002cd4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x2cd8.
.Lloc_002cd8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x2cdc.
.Lloc_002cdc:
    .fill 0x4, 1, 0x00

@ File offset 0x2ce0.
.Ldata_002ce0:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x2cfc.
.Lloc_002cfc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x2d00.
.Lloc_002d00:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x2d04.
.Lloc_002d04:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x2d08.
.Lloc_002d08:
    .fill 0x4, 1, 0x00

@ File offset 0x2d0c.
.Ldata_002d0c:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x2d40.
.Lloc_002d40:
    .fill 0x4, 1, 0x00

@ File offset 0x2d44.
#include "control_object.inc"
    .fill 0x4, 1, 0x00

@ File offset 0x2df4.
.Lloc_002df4:
    .fill 0x4, 1, 0x00

@ File offset 0x2df8.
.Lloc_002df8:
    .fill 0x4, 1, 0x00

@ File offset 0x2dfc.
text_end:
    .fill 0x204, 1, 0x00

@ File offset 0x3000.
rodata_start:
    .word 0x00010000, 0x00030002, 0x00050004, 0x000a0006
    .word 0x00080007, 0x01270009, 0x01270127, 0x01270127
    .word 0x00450044, 0x00470046, 0x00490048, 0x004b004a
    .word 0x004d004c, 0x004f004e, 0x01270127, 0x01270127
    .word 0x008d008c, 0x008f008e, 0x00910090, 0x00930092
    .word 0x00950094, 0x00970096, 0x01270127, 0x01270127
    .word 0x00e800e7, 0x00ea00e9, 0x00ec00eb, 0x00ee00ed
    .word 0x01270127, 0x01270127, 0x01270127, 0x01270127
    .word 0x0127010c, 0x01270127, 0x01270127, 0x01270127
    .word 0x01270127, 0x01270127, 0x01270127, 0x01270127
    .word 0x00000001, 0x00000002, 0x00000003, 0x00000004
    .word 0x00000005, 0x00000006, 0x00000007, 0x00000008
    .word 0x00000009, 0x0000000a, 0x00000000, 0x00000000
    .word 0xffffffff, 0x00000000, 0x00000000, 0xffffffff
    .fill 0x4, 1, 0x00
    .word 0x0000000d, 0x0000000b, 0x00000000, 0x00010000
    .fill 0x4, 1, 0x00
    .word 0x00000019, 0x00000005, 0x00000000, 0x00010000
    .word 0x00000001, 0x00000005, 0x00000001, 0x00000000
    .word 0x00010000, 0x00000001, 0x00000003, 0x00000001
    .fill 0x5, 1, 0x00
    .byte 0x01, 0x01, 0x00
    .word 0x0000007f, 0x00000081, 0x00000083, 0x00000085
    .word 0x00000087, 0x00000089, 0x0000008b, 0x0000008d
    .word 0x0000008f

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

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00
    .word 0x7041334e, 0x6f543770, 0x614d6e77, 0x54313170
    .word 0x4d6e776f, 0x72447061, 0x00457761, 0x7041334e
    .word 0x6f543770, 0x614d6e77, 0x54313170, 0x4d6e776f
    .word 0x72507061, 0x0045636f, 0x7041334e, 0x6f543770
    .word 0x614d6e77, 0x54323170, 0x4d6e776f, 0x72467061
    .word 0x45656d61, 0x41334e00, 0x54377070, 0x4d6e776f
    .word 0x36317061, 0x6e776f54, 0x5070614d, 0x73747261
    .word 0x77617244, 0x75533032, 0x72635362, 0x4d6e6565
    .word 0x694c7061, 0x6e657473, 0x00457265, 0x7061334e
    .word 0x69753270, 0x49553531, 0x75706e49, 0x73694c74
    .word 0x656e6574, 0x4e004572, 0x6c666734, 0x72703432
    .word 0x3131636f, 0x65736142, 0x636f7250, 0x45737365
    .word 0x61364e00, 0x696c7070, 0x72663562, 0x39656d61
    .word 0x6c6c6543, 0x65707553, 0xff004572, 0x00000000
    .fill 0x4, 1, 0x00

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
    .fill 0xc60, 1, 0x00

@ File offset 0x4000.
code_range_end:
module_name:
    .asciz "TownMap"

@ File offset 0x4008.
module_name_end:
segments:
    .word 0x000180, 0x2c7c, 0  @ segment 0
    .word 0x003000, 0x3a4, 1  @ segment 1
    .word 0x006bcc, 0x54, 2  @ segment 2
    .word 0x000000, 0x20, 3  @ segment 3
    .word 0x000000, 0x0, 0  @ segment 4

@ File offset 0x4044.
segments_end:
named_exports:
    .word 0x00405c, ((nnroControlObject_ - text_start) << 4)  @ nnroControlObject_

@ File offset 0x404c.
named_exports_end:
export_tree:
    .word 0x0001ffff, 0x00000000, 0x80000000, 0x00008001

@ File offset 0x405c.
export_strings:
export_tree_end:
    .asciz "nnroControlObject_"

@ File offset 0x406f.
export_strings_end:
    .byte 0x00

@ File offset 0x4070.
import_modules:
    .word 0x004c78, 0x004c10, 0, 0x004c10, 13  @ TownMapParts

@ File offset 0x4084.
import_modules_end:
import_patches:
    cro_patch ((.Lloc_0001bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000304 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00003901, 2, 0, 0, 0, 0x0
    cro_patch 0x00003941, 2, 0, 0, 0, 0x0
    cro_patch 0x00003a01, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00029c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002734 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0029f4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002cb4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002754 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002a14 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002cd4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002780 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002a40 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002d00 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002738 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0029f8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002cb8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002758 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002a18 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002cd8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002784 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002a44 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002d04 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00048c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00002c01, 2, 1, 0, 0, 0x0
    cro_patch 0x00002a41, 2, 1, 0, 0, 0x0
    cro_patch 0x00002a81, 2, 1, 0, 0, 0x0
    cro_patch 0x00002b41, 2, 1, 0, 0, 0x0
    cro_patch 0x00002b01, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00040c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00002e01, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00039c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00002f01, 2, 1, 0, 0, 0x0
    cro_patch 0x00002f41, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000484 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000204 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00028c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000494 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00042c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00041c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00043c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000424 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000414 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000434 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000314 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000344 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00035c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00032c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000384 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00038c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00018c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00022c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000284 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000244 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00045c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000274 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00025c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000264 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00019c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000454 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000444 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000404 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00047c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000464 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000474 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00044c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002750 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002a10 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002cd0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00277c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002a3c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002cfc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0027c0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002a80 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002d40 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00020c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00046c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000394 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000354 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000334 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00034c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000214 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000224 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00026c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00049c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00023c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000294 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000194 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00031c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00033c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000374 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00036c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00003481, 2, 1, 0, 0, 0x0
    cro_patch 0x00003441, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00037c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00002c41, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000184 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00002e81, 2, 1, 0, 0, 0x0
    cro_patch 0x00002e41, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000324 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000364 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000254 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00024c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00021c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000234 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00027c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00030c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00001641, 2, 1, 0, 0, 0x0
    cro_patch 0x000017c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00001a01, 2, 0, 0, 0, 0x8
    cro_patch 0x00001a81, 2, 0, 0, 0, 0x8
    cro_patch 0x00001b01, 2, 0, 0, 0, 0x8
    cro_patch 0x00001b81, 2, 1, 0, 0, 0x8
    cro_patch 0x00001741, 2, 1, 0, 0, 0x8
    cro_patch 0x00001541, 2, 0, 0, 0, 0x8
    cro_patch 0x00001801, 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_00273c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0029fc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002cbc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00275c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002a1c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002cdc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002788 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002a48 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002d08 - text_start) << 4), 2, 1, 0, 0, 0x0

@ File offset 0x4840.
import_patches_end:
named_imports:
    .word 0x004c85, 0x004084  @ __aeabi_memcpy4 (VA 0x00108b84 ARM)
    .word 0x004c95, 0x004090  @ __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
    .word 0x004cb6, 0x00409c  @ __cxa_guard_acquire (VA 0x00302988 Thumb)
    .word 0x004cca, 0x0040a8  @ __cxa_guard_release (VA 0x00103e60 Thumb)
    .word 0x004cde, 0x0040b4  @ __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .word 0x004cf1, 0x0040d8  @ _ZdlPv (VA 0x0030181c ARM)
    .word 0x004cf8, 0x0040e4  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
    .word 0x004d5a, 0x004108  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
    .word 0x004dce, 0x00412c  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
    .word 0x004e51, 0x004150  @ _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
    .word 0x004e97, 0x004174  @ _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
    .word 0x004eec, 0x004198  @ _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
    .word 0x004f4a, 0x0041bc  @ _ZN13WordSetLoader8WaitLoadEv (VA 0x0015e4d4 ARM)
    .word 0x004f68, 0x0041c8  @ _ZN13WordSetLoader9StartLoadEPN4gfl24heap11CtrHeapBaseE (VA 0x0015e5a0 ARM)
    .word 0x004fa0, 0x0041d4  @ _ZN13WordSetLoaderC1EPN4gfl24heap11CtrHeapBaseEj (VA 0x0015e720 ARM)
    .word 0x004fd1, 0x0041e0  @ _ZN13WordSetLoaderD1Ev (VA 0x0015e844 ARM)
    .word 0x004fe8, 0x0041ec  @ _ZN3app2ui11UIResponder15SetInputEnabledEb (VA 0x002e6b00 ARM)
    .word 0x005013, 0x0041f8  @ _ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE (VA 0x002e6b98 ARM)
    .word 0x005055, 0x004204  @ _ZN3app2ui11UIResponder17OnSetInputEnabledEb (VA 0x002e6ba0 ARM)
    .word 0x005082, 0x004210  @ _ZN3app2ui11UIResponder28CallbackFuncOnButtonSelectedEj (VA 0x002e6f24 ARM)
    .word 0x0050ba, 0x00421c  @ _ZN3app2ui11UIResponder31CallbackFuncOnButtonLongPressedEj (VA 0x002e6f5c ARM)
    .word 0x0050f5, 0x004228  @ _ZN3app2ui11UIResponder32CallBackFuncOnButtonTouchTriggerEj (VA 0x002e6f94 ARM)
    .word 0x005131, 0x004234  @ _ZN3app2ui11UIResponder39CallbackFuncOnButtonSelectedBeforeAnimeEj (VA 0x002e6fc0 ARM)
    .word 0x005174, 0x004240  @ _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
    .word 0x005197, 0x00424c  @ _ZN3app2ui6UIView10SetVisibleEb (VA 0x002e738c ARM)
    .word 0x0051b7, 0x004258  @ _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
    .word 0x0051d7, 0x004264  @ _ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii (VA 0x002e73a8 ARM)
    .word 0x00524a, 0x004270  @ _ZN3app2ui6UIView13DoInputActionEv (VA 0x002e74cc ARM)
    .word 0x00526d, 0x00427c  @ _ZN3app2ui6UIView19RemoveFromSuperViewEv (VA 0x002e76c0 ARM)
    .word 0x005296, 0x004288  @ _ZN3app2ui6UIView21SetTextboxPaneMessageEPN2nw3lyt7TextBoxEi (VA 0x002e7918 ARM)
    .word 0x0052d3, 0x004294  @ _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
    .word 0x0052ee, 0x0042a0  @ _ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjPNS5_3str7MsgDataEPN5print7WordSetEiii (VA 0x002e7b30 ARM)
    .word 0x005381, 0x0042ac  @ _ZN3app2ui6UIView8Delete2DEv (VA 0x002e7dec ARM)
    .word 0x00539e, 0x0042b8  @ _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
    .word 0x0053d3, 0x0042c4  @ _ZN3app2ui6UIViewC2EPNS_4util4HeapEPN4gfl24heap11NwAllocatorES8_ (VA 0x002e7fb8 ARM)
    .word 0x005414, 0x0042d0  @ _ZN3app2ui6UIViewD2Ev (VA 0x002e806c ARM)
    .word 0x00542a, 0x0042dc  @ _ZN3app4util12FileAccessor10IsFileLoadEPPv (VA 0x00497508 ARM)
    .word 0x005455, 0x0042e8  @ _ZN3app4util12FileAccessor10IsFileOpenEj (VA 0x00306858 ARM)
    .word 0x00547e, 0x0042f4  @ _ZN3app4util12FileAccessor11IsFileCloseEj (VA 0x0030687c ARM)
    .word 0x0054a8, 0x004300  @ _ZN3app4util12FileAccessor8FileLoadEjjPPvPN4gfl24heap11CtrHeapBaseEbjNS4_2fs10ToolDefine11ArcLangType3TagEPjSC_ (VA 0x00306c8c ARM)
    .word 0x005518, 0x00430c  @ _ZN3app4util12FileAccessor8FileOpenEjPN4gfl24heap11CtrHeapBaseEbNS2_2fs10ToolDefine11ArcLangType3TagE (VA 0x00306d74 ARM)
    .word 0x00557e, 0x004318  @ _ZN3app4util12FileAccessor9FileCloseEjPN4gfl24heap11CtrHeapBaseE (VA 0x00306e2c ARM)
    .word 0x0055bf, 0x004324  @ _ZN3app4util19AppRenderingManager16StartAsyncCreateERKNS1_11DescriptionEPNS0_4HeapEPN6System13nijiAllocatorEPN4gfl22fs16AsyncFileManagerE (VA 0x00308570 ARM)
    .word 0x005649, 0x004330  @ _ZN3app4util19AppRenderingManager4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x0030ac78 ARM)
    .word 0x00568a, 0x00433c  @ _ZN3app4util19AppRenderingManager6UpdateEv (VA 0x0030b844 ARM)
    .word 0x0056b5, 0x004348  @ _ZN3app4util19AppRenderingManager7PreDrawEv (VA 0x0030ba38 ARM)
    .word 0x0056e1, 0x004354  @ _ZN3app4util19AppRenderingManagerC1Ev (VA 0x0030bbf0 ARM)
    .word 0x005707, 0x004360  @ _ZN3app4util4Heap15LocalHeapCreateEPN4gfl24heap11CtrHeapBaseES5_jj (VA 0x0030f19c ARM)
    .word 0x00574a, 0x00436c  @ _ZN3app4util4Heap6DeleteEv (VA 0x0030f384 ARM)
    .word 0x005765, 0x004378  @ _ZN3app4util4HeapC1Ev (VA 0x0030f44c ARM)
    .word 0x00577b, 0x004384  @ _ZN3app4util4HeapD1Ev (VA 0x0030f4a4 ARM)
    .word 0x005791, 0x004390  @ _ZN3app4util7G2DUtil10IsAnimeEndEjj (VA 0x0030f4fc ARM)
    .word 0x0057b5, 0x00439c  @ _ZN3app4util7G2DUtil10StartAnimeEjjbb (VA 0x0030f62c ARM)
    .word 0x0057db, 0x0043a8  @ _ZN3app4util7G2DUtil13GetTempStrBufEj (VA 0x0030f8fc ARM)
    .word 0x005801, 0x0043b4  @ _ZN3app4util7G2DUtil14SetPaneVisibleEjjb (VA 0x0030fd78 ARM)
    .word 0x00582a, 0x0043c0  @ _ZN3app4util7G2DUtil15GetStringExpandEPN4gfl23str6StrBufEj (VA 0x003c231c ARM)
    .word 0x005865, 0x0043cc  @ _ZN3app4util7G2DUtil15SetRegisterWordEjjN5print7WordSet4FormE (VA 0x003102bc ARM)
    .word 0x0058a3, 0x0043d8  @ _ZN3app4util7G2DUtil15StartAnimeFrameEjjfbb (VA 0x00350c08 ARM)
    .word 0x0058cf, 0x0043e4  @ _ZN3app4util7G2DUtil16GetAnimeMaxFrameEjj (VA 0x0031071c ARM)
    .word 0x0058f9, 0x0043f0  @ _ZN3app4util7G2DUtil19GetLayoutResourceIDEj (VA 0x00310cec ARM)
    .word 0x005925, 0x0043fc  @ _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEj (VA 0x00311080 ARM)
    .word 0x005964, 0x004408  @ _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEPN4gfl23str6StrBufE (VA 0x00311070 ARM)
    .word 0x0059b5, 0x004414  @ _ZN3app4util7G2DUtil26SetTextBoxPaneStringExpandEPN2nw3lyt7TextBoxEj (VA 0x00311340 ARM)
    .word 0x0059fa, 0x004420  @ _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
    .word 0x005a64, 0x00442c  @ _ZN3app4util7G2DUtil9BindAnimeEjjb (VA 0x003117d8 ARM)
    .word 0x005a87, 0x004438  @ _ZN3app4util7G2DUtil9GetStringEPN4gfl23str6StrBufEj (VA 0x00311828 ARM)
    .word 0x005abb, 0x004444  @ _ZN3app4util7G2DUtil9StopAnimeEjjb (VA 0x003118e0 ARM)
    .word 0x005ade, 0x0044ec  @ _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
    .word 0x005b31, 0x0044f8  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
    .word 0x005b91, 0x00451c  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
    .word 0x005c03, 0x004540  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
    .word 0x005c84, 0x004564  @ _ZN4gfl23lyt13LytMultiResIDD1Ev (VA 0x0034fed4 ARM)
    .word 0x005ca4, 0x004570  @ _ZN4gfl23str7MsgDataC1EPKvPNS_4heap11CtrHeapBaseE (VA 0x00356298 ARM)
    .word 0x005cd6, 0x00457c  @ _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
    .word 0x005d1f, 0x004588  @ _ZN4gfl24base17SingletonAccessorINS_4Fade11FadeManagerEE11GetInstanceEv (VA 0x003577c8 ARM)
    .word 0x005d67, 0x004594  @ _ZN4gfl24Fade11FadeManager5IsEndENS0_4DISPE (VA 0x00357174 ARM)
    .word 0x005d93, 0x0045a0  @ _ZN4gfl24Fade11FadeManager8ForceOutENS0_4DISPEPKNS_4math7Vector4E (VA 0x00357370 ARM)
    .word 0x005dd5, 0x0045ac  @ _ZN4gfl24Fade11FadeManager9RequestInENS0_4DISPENS0_9FADE_TYPEEj (VA 0x003573e4 ARM)
    .word 0x005e15, 0x0045b8  @ _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
    .word 0x005e3e, 0x0045c4  @ _ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiNS0_8HeapTypeEbPKc (VA 0x00358174 ARM)
    .word 0x005e88, 0x0045d0  @ _ZN4gfl24heap7Manager10DeleteHeapEPNS0_11CtrHeapBaseE (VA 0x00358200 ARM)
    .word 0x005ebe, 0x0045dc  @ _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
    .word 0x005ee7, 0x0045e8  @ _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
    .word 0x005f09, 0x0045f4  @ _ZN5Field16ZoneDataAccessorC1EPv (VA 0x0038d544 ARM)
    .word 0x005f2a, 0x004600  @ _ZN5Field16ZoneDataAccessorD1Ev (VA 0x0038d55c ARM)
    .word 0x005f4a, 0x00460c  @ _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
    .word 0x005f79, 0x004618  @ _ZN5print7WordSet17RegisterPlaceNameEjj (VA 0x003c15dc ARM)
    .word 0x005fa1, 0x004624  @ _ZN5print7WordSetC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003c2390 ARM)
    .word 0x005fd0, 0x004630  @ _ZN5print7WordSetD1Ev (VA 0x003c23f4 ARM)
    .word 0x005fe6, 0x00463c  @ _ZN5Sound6PlaySEEjjij (VA 0x003ae7a8 ARM)
    .word 0x005ffc, 0x004648  @ _ZN6applib5frame7Manager3EndEv (VA 0x003edca0 ARM)
    .word 0x00601b, 0x004654  @ _ZN6applib5frame7Manager4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x003edd04 ARM)
    .word 0x006053, 0x004660  @ _ZN6applib5frame7Manager4MainEv (VA 0x003edd58 ARM)
    .word 0x006073, 0x00466c  @ _ZN6applib5frame7Manager8CallProcEPNS0_9CellSuperE (VA 0x003ee084 ARM)
    .word 0x0060a6, 0x004678  @ _ZN6applib5frame7ManagerC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003ee0c4 ARM)
    .word 0x0060dc, 0x004684  @ _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .word 0x006114, 0x004690  @ _ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE (VA 0x003f3b3c ARM)
    .word 0x006152, 0x00469c  @ _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
    .word 0x00616b, 0x0046a8  @ _ZNK3app2ui11UIResponder17IsButtonAnimationEv (VA 0x0048d354 ARM)
    .word 0x006199, 0x0046b4  @ _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
    .word 0x0061ba, 0x0046c0  @ _ZNK3app2ui6UIView9IsDrawingEv (VA 0x0048d444 ARM)
    .word 0x0061d9, 0x0046cc  @ _ZNK3app2ui6UIView9IsVisibleEv (VA 0x0048d460 ARM)
    .word 0x0061f8, 0x0046d8  @ _ZNK3app4util19AppRenderingManager10CanDestroyEv (VA 0x0048e904 ARM)
    .word 0x006229, 0x0046e4  @ _ZNK3app4util19AppRenderingManager9IsCreatedEv (VA 0x0048e91c ARM)
    .word 0x006258, 0x0046f0  @ _ZNK3app4util7G2DUtil13GetLayoutWorkEj (VA 0x0048ee3c ARM)
    .word 0x00627f, 0x0046fc  @ _ZNK4gfl23lyt5LytWk12GetPartsPaneEj (VA 0x004995f4 ARM)
    .word 0x0062a3, 0x004708  @ _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499e3c ARM)
    .word 0x0062ef, 0x004714  @ _ZNK4gfl23lyt5LytWk7GetPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x0049a14c ARM)
    .word 0x006333, 0x004720  @ _ZNK4gfl23str6StrBuf9GetLengthEv (VA 0x0049a8e8 ARM)
    .word 0x006354, 0x00472c  @ _ZNK5Field14ZoneDataLoader11GetZoneDataEt (VA 0x0049d34c ARM)
    .word 0x00637e, 0x004738  @ _ZNK5Field16ZoneDataAccessor15GetPlaceLabelIDEv (VA 0x0049d77c ARM)
    .word 0x0063ae, 0x004744  @ _ZNK5Field9EventWork14CheckEventFlagEt (VA 0x0049f05c ARM)
    .word 0x0063d5, 0x004750  @ _ZNK7GameSys11GameManager19GetAsyncFileManagerEv (VA 0x004a3220 ARM)
    .word 0x006406, 0x00475c  @ _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
    .word 0x006426, 0x004768  @ _ZTIN3app2ui6UIViewE (VA 0x005f68a8)
    .word 0x00643b, 0x004774  @ _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .word 0x006453, 0x004780  @ _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .word 0x006479, 0x0047b0  @ _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .word 0x0064a2, 0x0047bc  @ _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .word 0x0064cc, 0x0047d4  @ _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
    .word 0x006510, 0x0047f8  @ _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
    .word 0x006563, 0x00481c  @ _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)

@ File offset 0x4c10.
named_imports_end:
anonymous_imports:
    .word 0x018840, 0x004450  @ TownMapParts anonymous export (segment 0+0x1884)
    .word 0x0188c0, 0x00445c  @ TownMapParts anonymous export (segment 0+0x188c)
    .word 0x028800, 0x004468  @ TownMapParts anonymous export (segment 0+0x2880)
    .word 0x031900, 0x004474  @ TownMapParts anonymous export (segment 0+0x3190)
    .word 0x0332c0, 0x004480  @ TownMapParts anonymous export (segment 0+0x332c)
    .word 0x0334c0, 0x00448c  @ TownMapParts anonymous export (segment 0+0x334c)
    .word 0x038240, 0x004498  @ TownMapParts anonymous export (segment 0+0x3824)
    .word 0x039800, 0x0044a4  @ TownMapParts anonymous export (segment 0+0x3980)
    .word 0x03b280, 0x0044b0  @ TownMapParts anonymous export (segment 0+0x3b28)
    .word 0x03e440, 0x0044bc  @ TownMapParts anonymous export (segment 0+0x3e44)
    .word 0x040040, 0x0044c8  @ TownMapParts anonymous export (segment 0+0x4004)
    .word 0x040180, 0x0044d4  @ TownMapParts anonymous export (segment 0+0x4018)
    .word 0x041800, 0x0044e0  @ TownMapParts anonymous export (segment 0+0x4180)

@ File offset 0x4c78.
anonymous_imports_end:
import_strings:
    .asciz "TownMapParts"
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
    .asciz "_ZN3app2ui6UIView21SetTextboxPaneMessageEPN2nw3lyt7TextBoxEi"
    .asciz "_ZN3app2ui6UIView6UpdateEv"
    .asciz "_ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjPNS5_3str7MsgDataEPN5print7WordSetEiii"
    .asciz "_ZN3app2ui6UIView8Delete2DEv"
    .asciz "_ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN3app2ui6UIViewC2EPNS_4util4HeapEPN4gfl24heap11NwAllocatorES8_"
    .asciz "_ZN3app2ui6UIViewD2Ev"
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
    .asciz "_ZN3app4util7G2DUtil13GetTempStrBufEj"
    .asciz "_ZN3app4util7G2DUtil14SetPaneVisibleEjjb"
    .asciz "_ZN3app4util7G2DUtil15GetStringExpandEPN4gfl23str6StrBufEj"
    .asciz "_ZN3app4util7G2DUtil15SetRegisterWordEjjN5print7WordSet4FormE"
    .asciz "_ZN3app4util7G2DUtil15StartAnimeFrameEjjfbb"
    .asciz "_ZN3app4util7G2DUtil16GetAnimeMaxFrameEjj"
    .asciz "_ZN3app4util7G2DUtil19GetLayoutResourceIDEj"
    .asciz "_ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEj"
    .asciz "_ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEPN4gfl23str6StrBufE"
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
    .asciz "_ZN4gfl24base17SingletonAccessorINS_4Fade11FadeManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24Fade11FadeManager5IsEndENS0_4DISPE"
    .asciz "_ZN4gfl24Fade11FadeManager8ForceOutENS0_4DISPEPKNS_4math7Vector4E"
    .asciz "_ZN4gfl24Fade11FadeManager9RequestInENS0_4DISPENS0_9FADE_TYPEEj"
    .asciz "_ZN4gfl24heap22GflHeapFreeMemoryBlockEPv"
    .asciz "_ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiNS0_8HeapTypeEbPKc"
    .asciz "_ZN4gfl24heap7Manager10DeleteHeapEPNS0_11CtrHeapBaseE"
    .asciz "_ZN4gfl24heap7Manager15GetHeapByHeapIdEi"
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
    .asciz "_ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE"
    .asciz "_ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE"
    .asciz "_ZN7GameSys8GameProcC1Ev"
    .asciz "_ZNK3app2ui11UIResponder17IsButtonAnimationEv"
    .asciz "_ZNK3app2ui6UIView10GetG2DUtilEv"
    .asciz "_ZNK3app2ui6UIView9IsDrawingEv"
    .asciz "_ZNK3app2ui6UIView9IsVisibleEv"
    .asciz "_ZNK3app4util19AppRenderingManager10CanDestroyEv"
    .asciz "_ZNK3app4util19AppRenderingManager9IsCreatedEv"
    .asciz "_ZNK3app4util7G2DUtil13GetLayoutWorkEj"
    .asciz "_ZNK4gfl23lyt5LytWk12GetPartsPaneEj"
    .asciz "_ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23lyt5LytWk7GetPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23str6StrBuf9GetLengthEv"
    .asciz "_ZNK5Field14ZoneDataLoader11GetZoneDataEt"
    .asciz "_ZNK5Field16ZoneDataAccessor15GetPlaceLabelIDEv"
    .asciz "_ZNK5Field9EventWork14CheckEventFlagEt"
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

@ File offset 0x65bf.
import_strings_end:
    .byte 0x00

@ File offset 0x65c0.
internal_patches:
    cro_patch ((.Lloc_001680 - text_start) << 4), 2, 3, 0, 0, 0x10
    cro_patch ((.Lloc_0022f4 - text_start) << 4), 2, 3, 0, 0, 0x0
    cro_patch ((.Lloc_0008a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0008a8 - text_start) << 4), 2, 1, 0, 0, 0xe0
    cro_patch ((.Lloc_000dd8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000ddc - text_start) << 4), 2, 1, 0, 0, 0x130
    cro_patch ((.Lloc_000f88 - text_start) << 4), 2, 1, 0, 0, 0xa0
    cro_patch ((.Lloc_0017bc - text_start) << 4), 2, 1, 0, 0, 0xa0
    cro_patch ((.Lloc_001674 - text_start) << 4), 2, 2, 0, 0, 0x4
    cro_patch ((.Lloc_001678 - text_start) << 4), 2, 2, 0, 0, 0x8
    cro_patch ((.Lloc_0022ec - text_start) << 4), 2, 2, 0, 0, 0x4
    cro_patch ((.Lloc_002cb0 - text_start) << 4), 2, 2, 0, 0, 0x4
    cro_patch ((.Lloc_002730 - text_start) << 4), 2, 2, 0, 0, 0x0
    cro_patch ((.Lloc_0029f0 - text_start) << 4), 2, 2, 0, 0, 0x10
    cro_patch ((control_state_ptr - text_start) << 4), 2, 2, 0, 0, 0x14
    cro_patch ((control_end - text_start) << 4), 2, 0, 0, 0, 0x2384
    cro_patch ((.Lloc_002df8 - text_start) << 4), 2, 0, 0, 0, 0x2644
    cro_patch ((.Lloc_002df4 - text_start) << 4), 2, 0, 0, 0, 0x2904
    cro_patch ((.Lloc_0016a0 - text_start) << 4), 2, 0, 0, 0, 0x1538
    cro_patch ((.Lloc_0016a4 - text_start) << 4), 2, 0, 0, 0, 0x1554
    cro_patch ((.Lloc_0016a8 - text_start) << 4), 2, 0, 0, 0, 0x151c
    cro_patch ((.Lloc_0016ac - text_start) << 4), 2, 0, 0, 0, 0x151c
    cro_patch ((.Lloc_0016b0 - text_start) << 4), 2, 0, 0, 0, 0x151c
    cro_patch ((.Lloc_0016b4 - text_start) << 4), 2, 0, 0, 0, 0x1584
    cro_patch ((.Lloc_0019ac - text_start) << 4), 2, 0, 0, 0, 0x1840
    cro_patch ((.Lloc_0019b0 - text_start) << 4), 2, 0, 0, 0, 0x1864
    cro_patch ((.Lloc_0019b4 - text_start) << 4), 2, 0, 0, 0, 0x18ac
    cro_patch ((.Lloc_0019b8 - text_start) << 4), 2, 0, 0, 0, 0x18f4
    cro_patch ((.Lloc_0019bc - text_start) << 4), 2, 0, 0, 0, 0x1924
    cro_patch ((.Lloc_001b38 - text_start) << 4), 2, 0, 0, 0, 0x19d0
    cro_patch ((.Lloc_001b3c - text_start) << 4), 2, 0, 0, 0, 0x19f8
    cro_patch ((.Lloc_001b40 - text_start) << 4), 2, 0, 0, 0, 0x1a8c
    cro_patch ((.Lloc_001b44 - text_start) << 4), 2, 0, 0, 0, 0x1af4
    cro_patch ((.Lloc_001b48 - text_start) << 4), 2, 0, 0, 0, 0x1b08
    cro_patch ((.Lloc_001b4c - text_start) << 4), 2, 0, 0, 0, 0x1b28
    cro_patch ((.Lloc_001d00 - text_start) << 4), 2, 0, 0, 0, 0x1ba0
    cro_patch ((.Lloc_001d04 - text_start) << 4), 2, 0, 0, 0, 0x1bc4
    cro_patch ((.Lloc_001d08 - text_start) << 4), 2, 0, 0, 0, 0x1c0c
    cro_patch ((.Lloc_001d0c - text_start) << 4), 2, 0, 0, 0, 0x1c54
    cro_patch ((.Lloc_001d10 - text_start) << 4), 2, 0, 0, 0, 0x1c84
    cro_patch ((.Lloc_001d14 - text_start) << 4), 2, 0, 0, 0, 0x1cbc
    cro_patch ((.Lloc_001d18 - text_start) << 4), 2, 0, 0, 0, 0x1d04
    cro_patch ((.Lloc_001d1c - text_start) << 4), 2, 0, 0, 0, 0x1d34
    cro_patch ((.Lloc_002020 - text_start) << 4), 2, 0, 0, 0, 0x1ebc
    cro_patch ((.Lloc_002024 - text_start) << 4), 2, 0, 0, 0, 0x1f24
    cro_patch ((.Lloc_002028 - text_start) << 4), 2, 0, 0, 0, 0x1f44
    cro_patch ((.Lloc_00202c - text_start) << 4), 2, 0, 0, 0, 0x2044
    cro_patch ((.Lloc_002030 - text_start) << 4), 2, 0, 0, 0, 0x2064
    cro_patch ((.Lloc_002034 - text_start) << 4), 2, 0, 0, 0, 0x20e8
    cro_patch ((.Lloc_002038 - text_start) << 4), 2, 0, 0, 0, 0x214c
    cro_patch ((.Lloc_002484 - text_start) << 4), 2, 0, 0, 0, 0x231c
    cro_patch ((.Lloc_002488 - text_start) << 4), 2, 0, 0, 0, 0x2338
    cro_patch ((.Lloc_00248c - text_start) << 4), 2, 0, 0, 0, 0x2300
    cro_patch ((.Lloc_002490 - text_start) << 4), 2, 0, 0, 0, 0x2300
    cro_patch ((.Lloc_002494 - text_start) << 4), 2, 0, 0, 0, 0x2300
    cro_patch ((.Lloc_002498 - text_start) << 4), 2, 0, 0, 0, 0x2368
    cro_patch ((control_jump_table - text_start) << 4), 2, 0, 0, 0, 0x2bec
    cro_patch 0x0002bdc0, 2, 0, 0, 0, 0x2bf4
    cro_patch 0x0002be00, 2, 0, 0, 0, 0x2bfc
    cro_patch 0x0002be40, 2, 0, 0, 0, 0x2c08
    cro_patch 0x0002be80, 2, 0, 0, 0, 0x2c18
    cro_patch 0x00003181, 2, 0, 0, 0, 0x21f0
    cro_patch 0x00003001, 2, 0, 0, 0, 0x21f8
    cro_patch 0x00003081, 2, 0, 0, 0, 0x2200
    cro_patch 0x00003041, 2, 0, 0, 0, 0x2208
    cro_patch 0x000030c1, 2, 0, 0, 0, 0x2210
    cro_patch 0x00003141, 2, 0, 0, 0, 0x2218
    cro_patch 0x00003101, 2, 0, 0, 0, 0x221c
    cro_patch 0x00002c81, 2, 0, 0, 0, 0x2220
    cro_patch 0x00002d01, 2, 0, 0, 0, 0x2224
    cro_patch 0x00002cc1, 2, 0, 0, 0, 0x2228
    cro_patch 0x00002ec1, 2, 0, 0, 0, 0x222c
    cro_patch 0x00002d41, 2, 0, 0, 0, 0x2230
    cro_patch 0x00002ac1, 2, 0, 0, 0, 0x2234
    cro_patch ((.Lloc_0011d8 - text_start) << 4), 2, 0, 0, 0, 0x2238
    cro_patch 0x00002dc1, 2, 0, 0, 0, 0xce0
    cro_patch 0x00002d81, 2, 0, 0, 0, 0xe0c
    cro_patch 0x00002bc1, 2, 0, 0, 0, 0xf24
    cro_patch 0x00002b81, 2, 0, 0, 0, 0xf34
    cro_patch 0x00003301, 2, 0, 0, 0, 0xf38
    cro_patch 0x00003341, 2, 0, 0, 0, 0xf64
    cro_patch 0x000033c1, 2, 0, 0, 0, 0x1064
    cro_patch 0x00003381, 2, 0, 0, 0, 0x111c
    cro_patch 0x000032c1, 2, 0, 0, 0, 0x1144
    cro_patch 0x00003281, 2, 0, 0, 0, 0x12a8
    cro_patch 0x00003241, 2, 0, 0, 0, 0x12f0
    cro_patch 0x00003601, 2, 0, 0, 0, 0x1334
    cro_patch 0x00003681, 2, 0, 0, 0, 0x1d8c
    cro_patch 0x00003641, 2, 0, 0, 0, 0x1e78
    cro_patch 0x000035c1, 2, 0, 0, 0, 0x1e80
    cro_patch 0x00003701, 2, 0, 0, 0, 0x1508
    cro_patch 0x00003581, 2, 0, 0, 0, 0x21e8
    cro_patch 0x00003541, 2, 0, 0, 0, 0x21ec
    cro_patch 0x00003981, 2, 0, 0, 0, 0x2268
    cro_patch 0x000039c1, 2, 0, 0, 0, 0x226c
    cro_patch 0x000038c1, 2, 0, 0, 0, 0x2270
    cro_patch 0x00003881, 2, 0, 0, 0, 0x22a8
    cro_patch 0x000036c1, 2, 0, 0, 0, 0x22dc
    cro_patch 0x00003401, 2, 0, 0, 0, 0x22e4
    cro_patch 0x000037c1, 2, 0, 0, 0, 0x22ec
    cro_patch 0x000016c1, 2, 1, 0, 0, 0x1a8
    cro_patch 0x00002a01, 2, 1, 0, 0, 0x154
    cro_patch 0x00002fc1, 2, 1, 0, 0, 0x154
    cro_patch 0x00003201, 2, 1, 0, 0, 0x174
    cro_patch 0x00003501, 2, 1, 0, 0, 0x180
    cro_patch 0x00003781, 2, 1, 0, 0, 0x180
    cro_patch 0x00001981, 2, 1, 0, 0, 0x1a0
    cro_patch 0x00003841, 2, 1, 0, 0, 0x1b0
    cro_patch 0x00001901, 2, 1, 0, 0, 0x1b8
    cro_patch 0x00001ac1, 2, 1, 0, 0, 0x24c
    cro_patch 0x00001581, 2, 1, 0, 0, 0x1c0
    cro_patch 0x00001781, 2, 1, 0, 0, 0x1dc
    cro_patch 0x00001841, 2, 1, 0, 0, 0x1f8
    cro_patch 0x00001a41, 2, 1, 0, 0, 0x215
    cro_patch 0x00001b41, 2, 1, 0, 0, 0x267
    cro_patch 0x00001bc1, 2, 1, 0, 0, 0x281
    cro_patch ((.Lloc_001098 - text_start) << 4), 2, 1, 0, 0, 0x2a4
    cro_patch ((.Lloc_001424 - text_start) << 4), 2, 1, 0, 0, 0x324
    cro_patch ((.Lloc_001468 - text_start) << 4), 2, 1, 0, 0, 0x324
    cro_patch ((.Lloc_0014ac - text_start) << 4), 2, 1, 0, 0, 0x324
    cro_patch ((.Lloc_002364 - text_start) << 4), 2, 1, 0, 0, 0x354
    cro_patch ((.Lloc_00146c - text_start) << 4), 2, 1, 0, 0, 0x388
    cro_patch ((.Lloc_0014b0 - text_start) << 4), 2, 1, 0, 0, 0x388
    cro_patch ((.Lloc_002424 - text_start) << 4), 2, 1, 0, 0, 0x388
    cro_patch ((.Lloc_002458 - text_start) << 4), 2, 1, 0, 0, 0x388
    cro_patch ((control_pair_a_start - text_start) << 4), 2, 0, 0, 0, 0x2c70
    cro_patch ((control_pair_a_end - text_start) << 4), 2, 0, 0, 0, 0x2c7c
    cro_patch ((control_pair_b_start - text_start) << 4), 2, 1, 0, 0, 0x3a4
    cro_patch ((control_pair_b_end - text_start) << 4), 2, 1, 0, 0, 0x3a4

@ File offset 0x6bcc.
data:
internal_patches_end:
data_start:
    .fill 0x54, 1, 0x00

@ File offset 0x6c20.
data_end:
    .fill 0x3e0, 1, 0xcc

cro_end:
