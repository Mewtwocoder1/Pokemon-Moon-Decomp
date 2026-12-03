#include "layout.inc"
#include "record_macros.inc"
#include "cpp_body.inc"

@ CRO header digests and section descriptors. Locations are file offsets.
    .word 0xb4775412, 0xa0217d04, 0x274f1d8f, 0xd482165a
    .word 0x67ebe1bc, 0x7c49329d, 0xd7d95d68, 0x04d7d301
    .word 0xd3b2866b, 0x9f59fbb7, 0xaad813ba, 0x171043b5
    .word 0xbc26741b, 0xb8342402, 0xa3c142d3, 0x55d589fa
    .word 0xa86eabf8, 0x5d09a57a, 0xf77dacd7, 0x15cbc8e4
    .word 0x090587c5, 0x493b48a0, 0x9de39eee, 0x1dad0ac7
    .word 0x433f1377, 0xdd125e1d, 0xc0020085, 0xfee0d4d3
    .word 0xa6a7e3cb, 0xdc04d699, 0x99ae5e8c, 0x60d2e176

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
    .word 0x00d060, 0x0  @ indexed_exports
    file_range export_strings, export_strings_end  @ export_strings
    record_table export_tree, export_tree_end, 8  @ export_tree
    .word 0x00d074, 0x0  @ import_modules
    record_table import_patches, import_patches_end, 12  @ import_patches
    record_table named_imports, named_imports_end, 8  @ named_imports
    .word 0x00e028, 0x0  @ indexed_imports
    .word 0x00e028, 0x0  @ anonymous_imports
    file_range import_strings, import_strings_end  @ import_strings
    .word 0x010438, 0x0  @ unknown_120
    record_table internal_patches, internal_patches_end, 12  @ internal_patches
    .word 0x010438, 0x0  @ unknown_130
    .fill 0x48, 1, 0x00

@ Import _ZNK4gfl23str6StrBuf6GetPtrEv (VA 0x0049a7ac ARM)
@ File offset 0x180.
import_veneer_000180:
text_start:
    cro_import_veneer .Lloc_000184

@ Import _ZN4gfl23str7StrCompEPKwS2_ (VA 0x00356550 ARM)
@ File offset 0x188.
import_veneer_000188:
    cro_import_veneer .Lloc_00018c

@ Import _ZN4gfl23str7StrCopyEPwPKw (VA 0x003565e8 ARM)
@ File offset 0x190.
import_veneer_000190:
    cro_import_veneer .Lloc_000194

@ Import _ZN4gfl23str6StrBuf6SetStrEPKw (VA 0x00354400 ARM)
@ File offset 0x198.
import_veneer_000198:
    cro_import_veneer .Lloc_00019c

@ Import _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
@ File offset 0x1a0.
import_veneer_0001a0:
    cro_import_veneer .Lloc_0001a4

@ Import _ZN4gfl24Fade11FadeManager5IsEndENS0_4DISPE (VA 0x00357174 ARM)
@ File offset 0x1a8.
import_veneer_0001a8:
    cro_import_veneer .Lloc_0001ac

@ Import _ZNK8Savedata4Misc16GetStrInputParamEPj (VA 0x004a7b88 ARM)
@ File offset 0x1b0.
import_veneer_0001b0:
    cro_import_veneer .Lloc_0001b4

@ Import _ZN4gfl23lyt13LytMultiResIDD1Ev (VA 0x0034fed4 ARM)
@ File offset 0x1b8.
import_veneer_0001b8:
    cro_import_veneer .Lloc_0001bc

@ Import _ZN5Sound6PlaySEEjjij (VA 0x003ae7a8 ARM)
@ File offset 0x1c0.
import_veneer_0001c0:
    cro_import_veneer .Lloc_0001c4

@ Import _ZNK5print14HangulComposer18HasCompositionCharEv (VA 0x004a1b4c ARM)
@ File offset 0x1c8.
import_veneer_0001c8:
    cro_import_veneer .Lloc_0001cc

@ Import _ZN5print14HangulComposer9BackSpaceEv (VA 0x003bfa1c ARM)
@ File offset 0x1d0.
import_veneer_0001d0:
    cro_import_veneer .Lloc_0001d4

@ Import _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
@ File offset 0x1d8.
import_veneer_0001d8:
    cro_import_veneer .Lloc_0001dc

@ Import _ZN5print18SystemFont_GetFontEv (VA 0x003bfd58 ARM)
@ File offset 0x1e0.
import_veneer_0001e0:
    cro_import_veneer .Lloc_0001e4

@ Import _ZN5print14HangulComposerC1EPKN2nw4font4FontE (VA 0x003bfb94 ARM)
@ File offset 0x1e8.
import_veneer_0001e8:
    cro_import_veneer .Lloc_0001ec

@ Import __aeabi_memclr4 (VA 0x002fe954 ARM)
@ File offset 0x1f0.
import_veneer_0001f0:
    cro_import_veneer .Lloc_0001f4

@ Import _ZN4gfl24Fade11FadeManager8ForceOutENS0_4DISPEPKNS_4math7Vector4E (VA 0x00357370 ARM)
@ File offset 0x1f8.
import_veneer_0001f8:
    cro_import_veneer .Lloc_0001fc

@ Import _ZN4gfl24Fade11FadeManager9RequestInENS0_4DISPENS0_9FADE_TYPEEj (VA 0x003573e4 ARM)
@ File offset 0x200.
import_veneer_000200:
    cro_import_veneer .Lloc_000204

@ Import _ZNK7GameSys11GameManager19GetAsyncFileManagerEv (VA 0x004a3220 ARM)
@ File offset 0x208.
import_veneer_000208:
    cro_import_veneer .Lloc_00020c

@ Import _ZNK7GameSys11GameManager18GetUiDeviceManagerEv (VA 0x00104a40 ARM)
@ File offset 0x210.
import_veneer_000210:
    cro_import_veneer .Lloc_000214

@ Import _ZN4gfl24base17SingletonAccessorINS_4Fade11FadeManagerEE11GetInstanceEv (VA 0x003577c8 ARM)
@ File offset 0x218.
import_veneer_000218:
    cro_import_veneer .Lloc_00021c

@ Import _ZN4gfl24base17SingletonAccessorINS_3ngc13NGWordCheckerEE11GetInstanceEv (VA 0x003577b8 ARM)
@ File offset 0x220.
import_veneer_000220:
    cro_import_veneer .Lloc_000224

@ Import _ZN6hangul8IsKSJamoEw (VA 0x003ee4a0 ARM)
@ File offset 0x228.
import_veneer_000228:
    cro_import_veneer .Lloc_00022c

@ Import _ZN5print14HangulComposer9InputCodeEwPwb (VA 0x003bfa38 ARM)
@ File offset 0x230.
import_veneer_000230:
    cro_import_veneer .Lloc_000234

@ Import _ZN5print14HangulComposer14FixCompositionEv (VA 0x003bf9fc ARM)
@ File offset 0x238.
import_veneer_000238:
    cro_import_veneer .Lloc_00023c

@ Import _ZdlPv (VA 0x0030181c ARM)
@ File offset 0x240.
import_veneer_000240:
    cro_import_veneer .Lloc_000244

@ Import _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
@ File offset 0x248.
import_veneer_000248:
    cro_import_veneer .Lloc_00024c

@ Import _ZN3app4util4Heap6DeleteEv (VA 0x0030f384 ARM)
@ File offset 0x250.
import_veneer_000250:
    cro_import_veneer .Lloc_000254

@ Import _ZN8Savedata4Misc16SetStrInputParamEj (VA 0x004415bc ARM)
@ File offset 0x258.
import_veneer_000258:
    cro_import_veneer .Lloc_00025c

@ Import _ZN6hangul8IsHangulEw (VA 0x003ee458 ARM)
@ File offset 0x260.
import_veneer_000260:
    cro_import_veneer .Lloc_000264

@ Import _ZN3app4util12FileAccessor8FileOpenEjPN4gfl24heap11CtrHeapBaseEbNS2_2fs10ToolDefine11ArcLangType3TagE (VA 0x00306d74 ARM)
@ File offset 0x268.
import_veneer_000268:
    cro_import_veneer .Lloc_00026c

@ Import _ZN3app4util12FileAccessor10IsFileOpenEj (VA 0x00306858 ARM)
@ File offset 0x270.
import_veneer_000270:
    cro_import_veneer .Lloc_000274

@ Import _ZN3app4util12FileAccessor9FileCloseEjPN4gfl24heap11CtrHeapBaseE (VA 0x00306e2c ARM)
@ File offset 0x278.
import_veneer_000278:
    cro_import_veneer .Lloc_00027c

@ Import _ZN3app4util12FileAccessor11IsFileCloseEj (VA 0x0030687c ARM)
@ File offset 0x280.
import_veneer_000280:
    cro_import_veneer .Lloc_000284

@ Import _ZN3app4util12FileAccessor8FileLoadEjjPPvPN4gfl24heap11CtrHeapBaseEbjNS4_2fs10ToolDefine11ArcLangType3TagEPjSC_ (VA 0x00306c8c ARM)
@ File offset 0x288.
import_veneer_000288:
    cro_import_veneer .Lloc_00028c

@ Import _ZN3app4util12FileAccessor10IsFileLoadEPPv (VA 0x00497508 ARM)
@ File offset 0x290.
import_veneer_000290:
    cro_import_veneer .Lloc_000294

@ Import _ZN4gfl23ngc13NGWordChecker32CheckFreewordWithRegulationASyncEPNS_4heap11CtrHeapBaseEN2nn3ngc3CTR26ProfanityFilterPatternListEPwPNS0_19NGWordCheckListenerEh (VA 0x00353ba8 ARM)
@ File offset 0x298.
import_veneer_000298:
    cro_import_veneer .Lloc_00029c

@ Import _ZN4gfl23ngc13NGWordChecker11DeleteAsyncEv (VA 0x00353a20 ARM)
@ File offset 0x2a0.
import_veneer_0002a0:
    cro_import_veneer .Lloc_0002a4

@ Import _ZN4gfl24Fade11FadeManager10RequestOutENS0_4DISPENS0_9FADE_TYPEEPKNS_4math7Vector4ES7_jb (VA 0x003568a4 ARM)
@ File offset 0x2a8.
import_veneer_0002a8:
    cro_import_veneer .Lloc_0002ac

@ Import _ZNK5print14HangulComposer18GetCompositionCharEv (VA 0x004a1b34 ARM)
@ File offset 0x2b0.
import_veneer_0002b0:
    cro_import_veneer .Lloc_0002b4

@ Import _ZN3app4util4HeapC1Ev (VA 0x0030f44c ARM)
@ File offset 0x2b8.
import_veneer_0002b8:
    cro_import_veneer .Lloc_0002bc

@ Import _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
@ File offset 0x2c0.
import_veneer_0002c0:
    cro_import_veneer .Lloc_0002c4

@ Import _ZN3app4util4Heap6CreateEPN4gfl24heap11CtrHeapBaseES5_ijij (VA 0x0030f29c ARM)
@ File offset 0x2c8.
import_veneer_0002c8:
    cro_import_veneer .Lloc_0002cc

@ Import _ZN3app4util4HeapD1Ev (VA 0x0030f4a4 ARM)
@ File offset 0x2d0.
import_veneer_0002d0:
    cro_import_veneer .Lloc_0002d4

@ Import _ZNK3app4util7G2DUtil13GetLayoutWorkEj (VA 0x0048ee3c ARM)
@ File offset 0x2d8.
import_veneer_0002d8:
    cro_import_veneer .Lloc_0002dc

@ Import _ZN3app4util7G2DUtil19GetLayoutResourceIDEj (VA 0x00310cec ARM)
@ File offset 0x2e0.
import_veneer_0002e0:
    cro_import_veneer .Lloc_0002e4

@ Import _ZNK4gfl23lyt5LytWk12GetPartsPaneEj (VA 0x004995f4 ARM)
@ File offset 0x2e8.
import_veneer_0002e8:
    cro_import_veneer .Lloc_0002ec

@ Import _ZNK4gfl23lyt5LytWk14GetPicturePaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499d30 ARM)
@ File offset 0x2f0.
import_veneer_0002f0:
    cro_import_veneer .Lloc_0002f4

@ Import _ZN3app4util7G2DUtil14SetPaneVisibleEPN2nw3lyt4PaneEb (VA 0x0030fd40 ARM)
@ File offset 0x2f8.
import_veneer_0002f8:
    cro_import_veneer .Lloc_0002fc

@ Import _ZN3app4util7G2DUtil10StartAnimeEjjbb (VA 0x0030f62c ARM)
@ File offset 0x300.
import_veneer_000300:
    cro_import_veneer .Lloc_000304

@ Import _ZN3app4util7G2DUtil14SetPaneVisibleEjjb (VA 0x0030fd78 ARM)
@ File offset 0x308.
import_veneer_000308:
    cro_import_veneer .Lloc_00030c

@ Import _ZNK4gfl23lyt5LytWk7GetPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x0049a14c ARM)
@ File offset 0x310.
import_veneer_000310:
    cro_import_veneer .Lloc_000314

@ Import _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEj (VA 0x00311080 ARM)
@ File offset 0x318.
import_veneer_000318:
    cro_import_veneer .Lloc_00031c

@ Import __cxa_guard_acquire (VA 0x00302988 Thumb)
@ File offset 0x320.
import_veneer_000320:
    cro_import_veneer .Lloc_000324

@ Import __cxa_guard_release (VA 0x00103e60 Thumb)
@ File offset 0x328.
import_veneer_000328:
    cro_import_veneer .Lloc_00032c

@ Import _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499e3c ARM)
@ File offset 0x330.
import_veneer_000330:
    cro_import_veneer .Lloc_000334

@ Import _ZN3app4util7G2DUtil19SetTextBoxPaneColorEPN2nw3lyt7TextBoxERKNS2_2ut6Color8ES9_ (VA 0x00310dd8 ARM)
@ File offset 0x338.
import_veneer_000338:
    cro_import_veneer .Lloc_00033c

@ Import _ZNK3app4tool13CursorManager6GetPosEv (VA 0x0048dfd8 ARM)
@ File offset 0x340.
import_veneer_000340:
    cro_import_veneer .Lloc_000344

@ Import _ZNK4gfl23lyt5LytWk13GetWindowPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499c1c ARM)
@ File offset 0x348.
import_veneer_000348:
    cro_import_veneer .Lloc_00034c

@ Import _ZNK3app4tool13CursorManager5GetIDEj (VA 0x0048dfbc ARM)
@ File offset 0x350.
import_veneer_000350:
    cro_import_veneer .Lloc_000354

@ Import _ZN3app4util7G2DUtil9StopAnimeEjjb (VA 0x003118e0 ARM)
@ File offset 0x358.
import_veneer_000358:
    cro_import_veneer .Lloc_00035c

@ Import _ZN4gfl23str6StrBufC1EPKwPNS_4heap11CtrHeapBaseE (VA 0x00354578 ARM)
@ File offset 0x360.
import_veneer_000360:
    cro_import_veneer .Lloc_000364

@ Import _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEPKw (VA 0x003bff34 ARM)
@ File offset 0x368.
import_veneer_000368:
    cro_import_veneer .Lloc_00036c

@ Import _ZN4gfl23str6StrBufD1Ev (VA 0x00354704 ARM)
@ File offset 0x370.
import_veneer_000370:
    cro_import_veneer .Lloc_000374

@ Import _ZNK3app4util7G2DUtil15GetPaneLocalPosEjj (VA 0x0048eed8 ARM)
@ File offset 0x378.
import_veneer_000378:
    cro_import_veneer .Lloc_00037c

@ Import _ZN3app4util7G2DUtil10SetPanePosEjjPKN4gfl24math22ExtendedVectorTemplateINS3_33SpecializedExtendedVectorTemplateIN2nn4math4VEC3EEEEE (VA 0x0030f5d4 ARM)
@ File offset 0x380.
import_veneer_000380:
    cro_import_veneer .Lloc_000384

@ Import _ZN3app4util7G2DUtil19SetLayoutDrawEnableEjb (VA 0x00310db4 ARM)
@ File offset 0x388.
import_veneer_000388:
    cro_import_veneer .Lloc_00038c

@ Import _ZNK4gfl23lyt5LytWk12GetPartsPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499a98 ARM)
@ File offset 0x390.
import_veneer_000390:
    cro_import_veneer .Lloc_000394

@ Import _ZN3app4tool8PokeIcon18ReplacePaneTextureEjPKN3pml8pokepara9CoreParamEPN2nw3lyt7PictureEjjb (VA 0x003051e8 ARM)
@ File offset 0x398.
import_veneer_000398:
    cro_import_veneer .Lloc_00039c

@ Import _ZNK3pml8pokepara9CoreParam6GetSexEv (VA 0x00491c3c ARM)
@ File offset 0x3a0.
import_veneer_0003a0:
    cro_import_veneer .Lloc_0003a4

@ Import _ZN3app4util7G2DUtil8SetScaleEjjRN4gfl24math22ExtendedVectorTemplateINS3_33SpecializedExtendedVectorTemplateIN2nn4math4VEC2EEEEE (VA 0x003116d0 ARM)
@ File offset 0x3a8.
import_veneer_0003a8:
    cro_import_veneer .Lloc_0003ac

@ Import _ZN3app4tool8PokeIconC1EPN4gfl24heap11CtrHeapBaseES5_jb (VA 0x00305550 ARM)
@ File offset 0x3b0.
import_veneer_0003b0:
    cro_import_veneer .Lloc_0003b4

@ Import _ZN3app4tool8PokeIcon12FileOpenSyncEPN4gfl24heap11CtrHeapBaseE (VA 0x00305024 ARM)
@ File offset 0x3b8.
import_veneer_0003b8:
    cro_import_veneer .Lloc_0003bc

@ Import _ZN3app4util7G2DUtil10IsAnimeEndEjj (VA 0x0030f4fc ARM)
@ File offset 0x3c0.
import_veneer_0003c0:
    cro_import_veneer .Lloc_0003c4

@ Import _ZN3app4util7G2DUtil21SetRegisterMonsNameNoEj6MonsNo (VA 0x003c1d3c ARM)
@ File offset 0x3c8.
import_veneer_0003c8:
    cro_import_veneer .Lloc_0003cc

@ Import _ZN3app4util7G2DUtil26SetTextBoxPaneStringExpandEPN2nw3lyt7TextBoxEj (VA 0x00311340 ARM)
@ File offset 0x3d0.
import_veneer_0003d0:
    cro_import_veneer .Lloc_0003d4

@ Import _ZN3app4util7G2DUtil13GetTempStrBufEj (VA 0x0030f8fc ARM)
@ File offset 0x3d8.
import_veneer_0003d8:
    cro_import_veneer .Lloc_0003dc

@ Import _ZN3app4util7G2DUtil15GetStringExpandEPN4gfl23str6StrBufEj (VA 0x003c231c ARM)
@ File offset 0x3e0.
import_veneer_0003e0:
    cro_import_veneer .Lloc_0003e4

@ Import _ZN4gfl23str7MsgDataC1EPKvPNS_4heap11CtrHeapBaseE (VA 0x00356298 ARM)
@ File offset 0x3e8.
import_veneer_0003e8:
    cro_import_veneer .Lloc_0003ec

@ Import _ZN4gfl23str7MsgData9GetStringEjRNS0_6StrBufE (VA 0x00355f6c ARM)
@ File offset 0x3f0.
import_veneer_0003f0:
    cro_import_veneer .Lloc_0003f4

@ Import _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
@ File offset 0x3f8.
import_veneer_0003f8:
    cro_import_veneer .Lloc_0003fc

@ Import _ZNK4gfl23lyt13LytMultiResID10GetMultiIDEv (VA 0x00499384 ARM)
@ File offset 0x400.
import_veneer_000400:
    cro_import_veneer .Lloc_000404

@ Import _ZN3app4util7G2DUtil15GetLayoutSystemEv (VA 0x003100f0 ARM)
@ File offset 0x408.
import_veneer_000408:
    cro_import_veneer .Lloc_00040c

@ Import _ZNK4gfl23lyt6LytSys11GetResourceEPKNS0_13LytMultiResIDE (VA 0x004998e0 ARM)
@ File offset 0x410.
import_veneer_000410:
    cro_import_veneer .Lloc_000414

@ Import _ZNK4gfl23lyt6LytRes10GetTextureEjj (VA 0x00499710 ARM)
@ File offset 0x418.
import_veneer_000418:
    cro_import_veneer .Lloc_00041c

@ Import _ZN3app4tool19LytTexReplaceSystem20ReplaceTextureStaticEPKN2nw3lyt11TextureInfoEPNS3_7PictureEjj (VA 0x002f9adc ARM)
@ File offset 0x420.
import_veneer_000420:
    cro_import_veneer .Lloc_000424

@ Import _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
@ File offset 0x428.
import_veneer_000428:
    cro_import_veneer .Lloc_00042c

@ Import _ZN3app4util7G2DUtil8Update2DEv (VA 0x0031179c ARM)
@ File offset 0x430.
import_veneer_000430:
    cro_import_veneer .Lloc_000434

@ Import _ZN3app4util7G2DUtilC1EPNS0_4HeapE (VA 0x00311954 ARM)
@ File offset 0x438.
import_veneer_000438:
    cro_import_veneer .Lloc_00043c

@ Import __aeabi_memcpy4 (VA 0x00108b84 ARM)
@ File offset 0x440.
import_veneer_000440:
    cro_import_veneer .Lloc_000444

@ Import _ZN3app4util7G2DUtil20CreateAppLytAccessorEPNS0_4HeapE (VA 0x00310e08 ARM)
@ File offset 0x448.
import_veneer_000448:
    cro_import_veneer .Lloc_00044c

@ Import _ZN3app4util7G2DUtil18CreateLayoutSystemEPNS0_4HeapEjj (VA 0x003109ac ARM)
@ File offset 0x450.
import_veneer_000450:
    cro_import_veneer .Lloc_000454

@ Import _ZN3app4util7G2DUtil15CreateLayoutEnvEPNS0_4HeapEbPKN4gfl23lyt15ProjectionParamEPKNS5_9ViewParamE (VA 0x0030fdc4 ARM)
@ File offset 0x458.
import_veneer_000458:
    cro_import_veneer .Lloc_00045c

@ Import _ZN3app4util7G2DUtil16CreateLayoutWorkEPKNS1_10LytResDataEjjPNS0_4HeapEN4gfl23lyt10MemoryAreaE (VA 0x003102dc ARM)
@ File offset 0x460.
import_veneer_000460:
    cro_import_veneer .Lloc_000464

@ Import _ZN3app4util7G2DUtil29AttachLayoutResourceReferenceEPKNS1_10LytResDataEj (VA 0x0031148c ARM)
@ File offset 0x468.
import_veneer_000468:
    cro_import_veneer .Lloc_00046c

@ Import _ZN3app4util7G2DUtil13SetLayoutWorkEjPKNS1_9LytwkDataEjPN4gfl24heap11NwAllocatorES8_ii (VA 0x0030fa18 ARM)
@ File offset 0x470.
import_veneer_000470:
    cro_import_veneer .Lloc_000474

@ Import _ZN3app4util7G2DUtil17CreateMessageDataEjN4gfl23str7MsgData8LoadTypeEPNS0_4HeapEi (VA 0x00310864 ARM)
@ File offset 0x478.
import_veneer_000478:
    cro_import_veneer .Lloc_00047c

@ Import _ZN3App4Tool8TimeIcon10StartAnimeEPN4gfl23lyt5LytWkEjN7GameSys9FrameModeE (VA 0x002d3d44 ARM)
@ File offset 0x480.
import_veneer_000480:
    cro_import_veneer .Lloc_000484

@ Import _ZN3app4util7G2DUtil17DeleteMessageDataEv (VA 0x00310910 ARM)
@ File offset 0x488.
import_veneer_000488:
    cro_import_veneer .Lloc_00048c

@ Import _ZN3app4util7G2DUtil16DeleteLayoutWorkEv (VA 0x0031063c ARM)
@ File offset 0x490.
import_veneer_000490:
    cro_import_veneer .Lloc_000494

@ Import _ZN3app4util7G2DUtil15DeleteLayoutEnvEv (VA 0x00310078 ARM)
@ File offset 0x498.
import_veneer_000498:
    cro_import_veneer .Lloc_00049c

@ Import _ZN3app4util7G2DUtil18DeleteLayoutSystemEv (VA 0x00310a14 ARM)
@ File offset 0x4a0.
import_veneer_0004a0:
    cro_import_veneer .Lloc_0004a4

@ Import _ZN3app4util7G2DUtil20DeleteAppLytAccessorEv (VA 0x00310e2c ARM)
@ File offset 0x4a8.
import_veneer_0004a8:
    cro_import_veneer .Lloc_0004ac

@ Import _ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiNS0_8HeapTypeEbPKc (VA 0x00358174 ARM)
@ File offset 0x4b0.
import_veneer_0004b0:
    cro_import_veneer .Lloc_0004b4

@ Import _ZN4gfl23ngc13NGWordCheckerC1Ev (VA 0x00353d50 ARM)
@ File offset 0x4b8.
import_veneer_0004b8:
    cro_import_veneer .Lloc_0004bc

@ Import _ZN4gfl23ngc13NGWordChecker10InitializeEPNS_4heap11CtrHeapBaseE (VA 0x003539a4 ARM)
@ File offset 0x4c0.
import_veneer_0004c0:
    cro_import_veneer .Lloc_0004c4

@ Import _ZN4gfl23ngc13NGWordChecker8FinalizeEv (VA 0x00353c94 ARM)
@ File offset 0x4c8.
import_veneer_0004c8:
    cro_import_veneer .Lloc_0004cc

@ Import _ZN4gfl24heap7Manager10DeleteHeapEPNS0_11CtrHeapBaseE (VA 0x00358200 ARM)
@ File offset 0x4d0.
import_veneer_0004d0:
    cro_import_veneer .Lloc_0004d4

@ Import _ZNK3app4tool13ButtonManager19GetSelectedButtonIdEv (VA 0x0048d9f8 ARM)
@ File offset 0x4d8.
import_veneer_0004d8:
    cro_import_veneer .Lloc_0004dc

@ Import _ZNK3app4tool13ButtonManager18GetHoldingButtonIdEv (VA 0x0048d9e8 ARM)
@ File offset 0x4e0.
import_veneer_0004e0:
    cro_import_veneer .Lloc_0004e4

@ Import _ZNK3app4tool13CursorManager5GetIDEv (VA 0x0048dfc8 ARM)
@ File offset 0x4e8.
import_veneer_0004e8:
    cro_import_veneer .Lloc_0004ec

@ Import _ZN3app4tool13ButtonManagerC1EPN4gfl24heap11CtrHeapBaseEPKNS2_2ui13DeviceManagerEjj (VA 0x002ee220 ARM)
@ File offset 0x4f0.
import_veneer_0004f0:
    cro_import_veneer .Lloc_0004f4

@ Import _ZN3app4tool13ButtonManager23ChangeButtonProcessModeENS1_13ButtonProcessEPN4gfl24heap11CtrHeapBaseE (VA 0x002eccac ARM)
@ File offset 0x4f8.
import_veneer_0004f8:
    cro_import_veneer .Lloc_0004fc

@ Import _ZN3app4tool13ButtonManager9AddButtonEPN4gfl24heap11CtrHeapBaseEjPNS2_3lyt5LytWkEPN2nw3lyt4PaneESC_jjjjjjPNS1_15IButtonCallbackE (VA 0x002ee0d0 ARM)
@ File offset 0x500.
import_veneer_000500:
    cro_import_veneer .Lloc_000504

@ Import _ZN3app4tool13CursorManagerC1EPKNS1_9MOVE_DATAEjhb (VA 0x002ee738 ARM)
@ File offset 0x508.
import_veneer_000508:
    cro_import_veneer .Lloc_00050c

@ Import _ZN3app4tool13CursorManagerD1Ev (VA 0x002ee7b0 ARM)
@ File offset 0x510.
import_veneer_000510:
    cro_import_veneer .Lloc_000514

@ Import _ZN3app4tool13CursorManager6SetPosEh (VA 0x002ee594 ARM)
@ File offset 0x518.
import_veneer_000518:
    cro_import_veneer .Lloc_00051c

@ Import _ZN3app4tool13ButtonManager16SetNotifyTimmingENS1_13NotifyTimmingE (VA 0x002ec31c ARM)
@ File offset 0x520.
import_veneer_000520:
    cro_import_veneer .Lloc_000524

@ Import _ZN3app4tool13ButtonManager6UpdateEv (VA 0x002edfd4 ARM)
@ File offset 0x528.
import_veneer_000528:
    cro_import_veneer .Lloc_00052c

@ Import _ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE (VA 0x00498fd8 ARM)
@ File offset 0x530.
import_veneer_000530:
    cro_import_veneer .Lloc_000534

@ Import _ZN3app4tool13CursorManager10MainRepeatEv (VA 0x002ee47c ARM)
@ File offset 0x538.
import_veneer_000538:
    cro_import_veneer .Lloc_00053c

@ Import _ZNK4gfl22ui13DeviceManager9GetButtonEh (VA 0x001049c8 ARM)
@ File offset 0x540.
import_veneer_000540:
    cro_import_veneer .Lloc_000544

@ Import _ZNK4gfl22ui13DeviceManager11GetCrossKeyEh (VA 0x00498930 ARM)
@ File offset 0x548.
import_veneer_000548:
    cro_import_veneer .Lloc_00054c

@ Import _ZNK4gfl22ui13DeviceManager8GetStickEh (VA 0x004989e4 ARM)
@ File offset 0x550.
import_veneer_000550:
    cro_import_veneer .Lloc_000554

@ Import _ZNK4gfl22ui13DeviceManager13GetTouchPanelEh (VA 0x0049898c ARM)
@ File offset 0x558.
import_veneer_000558:
    cro_import_veneer .Lloc_00055c

@ Import _ZN4gfl22ui6Device14SetRepeatParamERKNS1_11RepeatParamE (VA 0x00345270 ARM)
@ File offset 0x560.
import_veneer_000560:
    cro_import_veneer .Lloc_000564

@ Import _ZN4gfl22ui6Device21SetDefaultRepeatParamEv (VA 0x00346ec8 ARM)
@ File offset 0x568.
import_veneer_000568:
    cro_import_veneer .Lloc_00056c

@ Import _ZN6applib5frame7Manager4MainEv (VA 0x003edd58 ARM)
@ File offset 0x570.
import_veneer_000570:
    cro_import_veneer .Lloc_000574

@ Import _ZN3app4util19AppRenderingManager7PreDrawEv (VA 0x0030ba38 ARM)
@ File offset 0x578.
import_veneer_000578:
    cro_import_veneer .Lloc_00057c

@ Import _ZN6applib5frame7Manager3EndEv (VA 0x003edca0 ARM)
@ File offset 0x580.
import_veneer_000580:
    cro_import_veneer .Lloc_000584

@ Import _ZNK3app4util19AppRenderingManager10CanDestroyEv (VA 0x0048e904 ARM)
@ File offset 0x588.
import_veneer_000588:
    cro_import_veneer .Lloc_00058c

@ Import _ZN3app4util19AppRenderingManager6UpdateEv (VA 0x0030b844 ARM)
@ File offset 0x590.
import_veneer_000590:
    cro_import_veneer .Lloc_000594

@ Import _ZN6applib5frame7Manager4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x003edd04 ARM)
@ File offset 0x598.
import_veneer_000598:
    cro_import_veneer .Lloc_00059c

@ Import _ZN3app4util19AppRenderingManager4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x0030ac78 ARM)
@ File offset 0x5a0.
import_veneer_0005a0:
    cro_import_veneer .Lloc_0005a4

@ Import _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
@ File offset 0x5a8.
import_veneer_0005a8:
    cro_import_veneer .Lloc_0005ac

@ Import _ZN3app4util4Heap15LocalHeapCreateEPN4gfl24heap11CtrHeapBaseES5_jj (VA 0x0030f19c ARM)
@ File offset 0x5b0.
import_veneer_0005b0:
    cro_import_veneer .Lloc_0005b4

@ Import _ZN6applib5frame7ManagerC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003ee0c4 ARM)
@ File offset 0x5b8.
import_veneer_0005b8:
    cro_import_veneer .Lloc_0005bc

@ Import _ZN3app4util19AppRenderingManagerC1Ev (VA 0x0030bbf0 ARM)
@ File offset 0x5c0.
import_veneer_0005c0:
    cro_import_veneer .Lloc_0005c4

@ Import __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
@ File offset 0x5c8.
import_veneer_0005c8:
    cro_import_veneer .Lloc_0005cc

@ Import _ZN3app4util19AppRenderingManager16StartAsyncCreateERKNS1_11DescriptionEPNS0_4HeapEPN6System13nijiAllocatorEPN4gfl22fs16AsyncFileManagerE (VA 0x00308570 ARM)
@ File offset 0x5d0.
import_veneer_0005d0:
    cro_import_veneer .Lloc_0005d4

@ Import _ZNK3app4util19AppRenderingManager9IsCreatedEv (VA 0x0048e91c ARM)
@ File offset 0x5d8.
import_veneer_0005d8:
    cro_import_veneer .Lloc_0005dc

@ Import _ZN6System7GetLangEv (VA 0x003ed8d8 ARM)
@ File offset 0x5e0.
import_veneer_0005e0:
    cro_import_veneer .Lloc_0005e4

@ Import _ZN6applib5frame7Manager8CallProcEPNS0_9CellSuperE (VA 0x003ee084 ARM)
@ File offset 0x5e8.
import_veneer_0005e8:
    cro_import_veneer .Lloc_0005ec

@ Import _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
@ File offset 0x5f0.
import_veneer_0005f0:
    cro_import_veneer .Lloc_0005f4

@ Import _ZNK4gfl22ui10TouchPanel14IsTouchTriggerEv (VA 0x00497fb0 ARM)
@ File offset 0x5f8.
import_veneer_0005f8:
    cro_import_veneer .Lloc_0005fc

@ Import _ZNK4gfl22ui10TouchPanel5GetXYEPtS2_ (VA 0x004981a8 ARM)
@ File offset 0x600.
import_veneer_000600:
    cro_import_veneer .Lloc_000604

@ Import _ZNK4gfl23lyt5LytWk10GetHitPaneEiiPN2nw3lyt4PaneE (VA 0x00499578 ARM)
@ File offset 0x608.
import_veneer_000608:
    cro_import_veneer .Lloc_00060c

@ Import _ZNK4gfl22ui10TouchPanel7IsTouchEv (VA 0x004981e0 ARM)
@ File offset 0x610.
import_veneer_000610:
    cro_import_veneer .Lloc_000614

@ Import _ZN4gfl23lyt13LytMultiResIDC1Ev (VA 0x0034fec0 ARM)
@ File offset 0x618.
import_veneer_000618:
    cro_import_veneer .Lloc_00061c

@ Import _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
@ File offset 0x620.
import_veneer_000620:
    cro_import_veneer .Lloc_000624

@ File offset 0x628.
.type sub_000628, %function
sub_000628:
    push {r4, r5, r6, lr}
    mov r1, #0
    ldr r2, [r0, #4]
    add r4, r0, #4
    mov r3, #1
    strb r1, [r2, #36]
    ldr ip, [r0, #100]
    mov r1, r4
    mov r0, #0
    cmp ip, #0
    bls .Lloc_000684

@ File offset 0x654.
.Lloc_000654:
    add r2, r1, r0, lsl #1
    ldrh r2, [r2, #44]
    cmp r2, #0
    beq .Lloc_000684
    cmp r2, #12288
    cmpne r2, #32
    beq .Lloc_000678
    mov r3, #0
    b .Lloc_000684

@ File offset 0x678.
.Lloc_000678:
    add r0, r0, #1
    cmp ip, r0
    bhi .Lloc_000654

@ File offset 0x684.
.Lloc_000684:
    ldr r0, [r4]
    cmp r3, #1
    strb r3, [r0, #37]
    ldr r0, [r4]
    beq .Lloc_000734
    mov r5, #1
    ldr r1, [r0, #28]
    cmp r1, #0
    beq .Lloc_0006e0
    ldr r0, [r0, #24]
    bl import_veneer_000180
    add r1, r4, #44
    nop {0}
    bl import_veneer_000188
    cmp r0, #0
    nop {0}
    bne .Lloc_0006e0
    ldr r0, [r4]
    add r1, r4, #44
    ldr r0, [r0, #28]
    bl import_veneer_000190
    ldr r0, [r4]
    strb r5, [r0, #36]

@ File offset 0x6e0.
.Lloc_0006e0:
    ldr r1, [r4]
    ldr r0, [r1, #24]
    cmp r0, #0
    beq .Lloc_000734
    ldr r1, [r1, #32]
    cmp r1, #0
    beq .Lloc_000738
    mov r0, r1
    bl import_veneer_000180
    add r1, r4, #44
    nop {0}
    bl import_veneer_000188
    cmp r0, #0
    nop {0}
    bne .Lloc_000734

@ File offset 0x71c.
.Lloc_00071c:
    ldr r0, [r4]
    add r1, r4, #44
    ldr r0, [r0, #24]
    bl import_veneer_000198
    ldr r0, [r4]
    strb r5, [r0, #36]

@ File offset 0x734.
.Lloc_000734:
    pop {r4, r5, r6, pc}

@ File offset 0x738.
.Lloc_000738:
    nop {0}
    bl import_veneer_000180
    add r1, r4, #44
    nop {0}
    bl import_veneer_000188
    cmp r0, #0
    nop {0}
    beq .Lloc_00071c
    pop {r4, r5, r6, pc}

@ File offset 0x75c.
.type sub_00075c, %function
sub_00075c:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r6, #0
    ldr r0, [r0, #4]
    mov r7, #1
    ldrb r0, [r0, #21]
    cmp r0, #8
    beq .Lloc_000898
    bge .Lloc_0007dc
    cmp r0, #0
    beq .Lloc_0007ec
    cmp r0, #1
    beq .Lloc_000800

@ File offset 0x790.
.Lloc_000790:
    ldr r1, [r4, #84]
    add r0, r4, #4
    cmp r1, #0
    movne r0, r6
    bne .Lloc_0007d8
    ldr r1, [r0, #84]
    add r1, r1, #1
    cmp r1, #2
    str r1, [r0, #84]
    moveq r1, #3
    streq r1, [r0, #84]
    beq .Lloc_0007c8
    cmp r1, #4
    streq r6, [r0, #84]

@ File offset 0x7c8.
.Lloc_0007c8:
    ldr r1, [r0, #80]
    mov r0, r4
    bl sub_004f6c
    mov r0, r7

@ File offset 0x7d8.
.Lloc_0007d8:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x7dc.
.Lloc_0007dc:
    cmp r0, #9
    cmpne r0, #10
    beq .Lloc_000800
    b .Lloc_000790

@ File offset 0x7ec.
.Lloc_0007ec:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a0

@ File offset 0x800.
.Lloc_000800:
    ldr r1, [r4, #88]
    ldr r2, [r4, #84]
    add r0, r4, #4
    add r1, r1, #1
    cmp r2, #0
    str r1, [r4, #88]
    beq .Lloc_000868
    cmp r1, #3
    streq r6, [r0, #84]
    ldr r3, [r4, #108]
    ldr r2, [r0, #84]
    mov r1, #1
    ldr r0, [r3]
    bl sub_004eb0
    ldr r0, [r4, #4]
    ldrb r0, [r0, #21]
    cmp r0, #1
    cmpne r0, #9
    cmpne r0, #10
    beq .Lloc_000888
    cmp r0, #8
    moveq r0, r4
    bleq sub_004d18
    nop {0}
    nop {0}
    b .Lloc_000890

@ File offset 0x868.
.Lloc_000868:
    cmp r1, #4
    streq r6, [r0, #84]
    mov r1, r2
    mov r0, r4
    bl sub_004f6c
    nop {0}
    nop {0}
    b .Lloc_000890

@ File offset 0x888.
.Lloc_000888:
    mov r0, r4
    bl sub_004b90

@ File offset 0x890.
.Lloc_000890:
    mov r0, r7
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x898.
.Lloc_000898:
    mov r5, r4
    add r4, r4, #4
    mov r1, #2
    ldr r0, [r4, #80]
    cmp r0, #0
    ldr r0, [r4, #84]
    beq .Lloc_00091c
    cmp r0, #0
    streq r1, [r4, #84]
    beq .Lloc_0008e8
    cmp r0, #2
    streq r6, [r4, #84]
    streq r7, [r4, #100]
    beq .Lloc_0008ec
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a0
    str r6, [r4, #84]

@ File offset 0x8e8.
.Lloc_0008e8:
    str r6, [r4, #100]

@ File offset 0x8ec.
.Lloc_0008ec:
    ldr r0, [r5, #4]
    ldrb r0, [r0, #21]
    cmp r0, #1
    cmpne r0, #9
    cmpne r0, #10
    beq .Lloc_00093c
    cmp r0, #8
    moveq r0, r5
    bleq sub_004d18
    nop {0}
    nop {0}
    b .Lloc_000944

@ File offset 0x91c.
.Lloc_00091c:
    add r0, r0, #1
    cmp r0, #1
    str r0, [r4, #84]
    streq r1, [r4, #84]
    beq .Lloc_0008ec
    cmp r0, #4
    streq r6, [r4, #84]
    b .Lloc_0008ec

@ File offset 0x93c.
.Lloc_00093c:
    mov r0, r5
    bl sub_004b90

@ File offset 0x944.
.Lloc_000944:
    ldr r1, [r4, #80]
    mov r0, r5
    bl sub_004f6c
    mov r0, r7
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x958.
.type sub_000958, %function
sub_000958:
#ifdef CRO_USE_CPP
    cpp_body str_input_call_sequence_at_000958_uint32, 0x40
    .set .Lloc_000990, sub_000958 + 0x38
    .set .Lloc_000994, sub_000958 + 0x3c
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r5, [r0, #20]
    mov r1, #0
    mov r0, r5
    bl import_veneer_0001a8
    cmp r0, #0
    beq .Lloc_000990
    mov r1, #1
    mov r0, r5
    bl import_veneer_0001a8
    cmp r0, #0
    ldrne r0, [r4, #44]
    bne .Lloc_000994

@ File offset 0x990.
.Lloc_000990:
    mov r0, #2

@ File offset 0x994.
.Lloc_000994:
    pop {r4, r5, r6, pc}
#endif

@ File offset 0x998.
.type sub_000998, %function
sub_000998:
    push {r4, r5, r6, r7, r8, r9, lr}
    sub sp, sp, #20
    mov r7, r0
    add r6, r0, #4
    ldr r4, [r0, #108]
    mov r2, #0
    add r0, sp, #12
    ldr r1, [r4]
    bl sub_0059bc
    ldr r0, [r6]
    add r1, r6, #80
    ldr r0, [r0, #4]
    bl import_veneer_0001b0
    mov r0, r7
    bl sub_003314
    mov r0, r7
    bl sub_0026a0
    ldr r1, [r6, #80]
    mov r0, r7
    bl sub_0039d8
    ldr r0, [r4]
    mov r1, #3
    bl sub_004b88
    ldr r1, [sp, #12]
    add r3, r6, #44
    mov r2, r0
    str r1, [sp, #8]
    ldr r1, [r6, #96]
    str r3, [sp]
    add r3, sp, #8
    str r1, [sp, #4]
    ldr ip, [r4, #4]
    add r1, r7, #112
    mov r0, ip
    bl sub_006944
    add r0, sp, #8
    bl import_veneer_0001b8
    ldr r0, [r4]
    bl sub_004aec
    ldr r1, [r6, #96]
    ldr r0, [r4]
    bl sub_00522c
    ldr r0, [r4, #4]
    add r2, sp, #4
    add r1, sp, #16
    bl sub_0077fc
    ldrh r0, [sp, #4]
    mov r1, #3
    strh r0, [r6, #92]
    ldr r0, [r4]
    ldrh r2, [sp, #16]
    bl sub_004a90
    ldrh r0, [sp, #4]
    mov r5, #0
    cmp r0, #0
    addgt r8, r7, #112
    ble .Lloc_000aa8

@ File offset 0xa7c.
.Lloc_000a7c:
    add r1, r6, r5, lsl #1
    add r2, r1, #44
    str r8, [sp]
    ldr r0, [r4]
    mov r3, r5
    mov r1, #3
    bl sub_00496c
    ldrh r0, [sp, #4]
    add r5, r5, #1
    cmp r0, r5
    bgt .Lloc_000a7c

@ File offset 0xaa8.
.Lloc_000aa8:
    ldrh r2, [r6, #94]
    ldrh r1, [r6, #92]
    ldr r0, [r4]
    bl sub_0048c0
    ldr r1, [r6]
    ldr r0, [r4]
    add r3, r7, #112
    add r1, r1, #8
    ldm r1, {r1, r2}
    bl sub_005738
    ldr r0, [r4]
    ldr r1, [r6, #80]
    bl sub_0052b8
    ldr r1, [r6, #80]
    mov r0, r7
    bl sub_004f6c
    ldr r5, [r7, #108]
    ldr r8, [r6, #80]
    mov r1, #0
    add r3, sp, #4
    ldr r0, [r5, #4]
    mov r2, sp
    bl sub_004830
    ldr r0, [r5]
    mov r1, r8
    ldrd r2, [sp]
    bl sub_00470c
    ldr r0, [r6]
    mov r9, #0
    mov r8, #3
    mov r5, r9
    ldr r0, [r0, #8]
    cmp r0, #19
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_000c08

@ File offset 0xb34.
.Lloc_000b34:
    .fill 0x4, 1, 0x00

@ File offset 0xb38.
.Lloc_000b38:
    .fill 0x4, 1, 0x00

@ File offset 0xb3c.
.Lloc_000b3c:
    .fill 0x4, 1, 0x00

@ File offset 0xb40.
.Lloc_000b40:
    .fill 0x4, 1, 0x00

@ File offset 0xb44.
.Lloc_000b44:
    .fill 0x4, 1, 0x00

@ File offset 0xb48.
.Lloc_000b48:
    .fill 0x4, 1, 0x00

@ File offset 0xb4c.
.Lloc_000b4c:
    .fill 0x4, 1, 0x00

@ File offset 0xb50.
.Lloc_000b50:
    .fill 0x4, 1, 0x00

@ File offset 0xb54.
.Lloc_000b54:
    .fill 0x4, 1, 0x00

@ File offset 0xb58.
.Lloc_000b58:
    .fill 0x4, 1, 0x00

@ File offset 0xb5c.
.Lloc_000b5c:
    .fill 0x4, 1, 0x00

@ File offset 0xb60.
.Lloc_000b60:
    .fill 0x4, 1, 0x00

@ File offset 0xb64.
.Lloc_000b64:
    .fill 0x4, 1, 0x00

@ File offset 0xb68.
.Lloc_000b68:
    .fill 0x4, 1, 0x00

@ File offset 0xb6c.
.Lloc_000b6c:
    .fill 0x4, 1, 0x00

@ File offset 0xb70.
.Lloc_000b70:
    .fill 0x4, 1, 0x00

@ File offset 0xb74.
.Lloc_000b74:
    .fill 0x4, 1, 0x00

@ File offset 0xb78.
.Lloc_000b78:
    .fill 0x4, 1, 0x00

@ File offset 0xb7c.
.Lloc_000b7c:
    .fill 0x4, 1, 0x00

@ File offset 0xb80.
.type sub_000b80, %function
sub_000b80:
    ldr r1, [r6, #8]
    ldr r0, [r4]
    add r2, r7, #112
    mov r0, r0
    ldr r1, [r6, #24]
    ldr r0, [r4]
    add r2, r7, #112
    mov r0, r0
    mov r0, #0
    mov r8, #5
    b .Lloc_000bf8

@ File offset 0xbac.
.type sub_000bac, %function
sub_000bac:
    ldr r0, [r4]
    add r1, r7, #112
    bl sub_005690
    ldr r0, [r6]
    ldr r1, [r0, #16]
    ldr r0, [r4]
    bl sub_00538c
    mov r0, #0
    mov r9, #1
    b .Lloc_000bf8

@ File offset 0xbd4.
.type sub_000bd4, %function
sub_000bd4:
    ldr r0, [r4]
    bl sub_005108
    mov r0, #0
    mov r9, #1
    b .Lloc_000bf8

@ File offset 0xbe8.
.type sub_000be8, %function
sub_000be8:
    mov r0, #0
    b .Lloc_000bf8

@ File offset 0xbf0.
.type sub_000bf0, %function
sub_000bf0:
    mov r0, #1
    mov r5, r0

@ File offset 0xbf8.
.Lloc_000bf8:
    str r0, [r4, #24]
    b .Lloc_000c08

@ File offset 0xc00.
.type sub_000c00, %function
sub_000c00:
    mov r0, #0
    str r0, [r4, #24]

@ File offset 0xc08.
.Lloc_000c08:
    ldr r0, [r4]
    ldr r1, [r4, #24]
    mov r2, r9
    bl sub_0055cc
    ldr r0, [r4]
    mov r1, r5
    bl sub_0055b8
    add r0, sp, #12
    nop {0}
    bl import_veneer_0001b8
    add sp, sp, #20
    mov r0, r8
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0xc3c.
.type sub_000c3c, %function
sub_000c3c:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    add r6, r0, #4
    ldr r4, [r0, #108]
    sub sp, sp, #16
    ldr r0, [r4, #4]
    bl sub_006d0c
    mov r7, r0
    ldrb r0, [r4, #36]
    mov r8, #0
    cmp r0, #1
    bne .Lloc_000c94
    cmp r7, #0
    beq .Lloc_000c94
    ldr r0, [r6]
    ldr ip, [r4]
    add r3, r5, #112
    add r0, r0, #8
    ldm r0, {r1, r2}
    mov r0, ip
    bl sub_005738
    strb r8, [r4, #36]

@ File offset 0xc94.
.Lloc_000c94:
    cmp r7, #24
    ldrcc pc, [pc, r7, lsl #2]
    b sub_0010c4

@ File offset 0xca0.
.Lloc_000ca0:
    .fill 0x4, 1, 0x00

@ File offset 0xca4.
.Lloc_000ca4:
    .fill 0x4, 1, 0x00

@ File offset 0xca8.
.Lloc_000ca8:
    .fill 0x4, 1, 0x00

@ File offset 0xcac.
.Lloc_000cac:
    .fill 0x4, 1, 0x00

@ File offset 0xcb0.
.Lloc_000cb0:
    .fill 0x4, 1, 0x00

@ File offset 0xcb4.
.Lloc_000cb4:
    .fill 0x4, 1, 0x00

@ File offset 0xcb8.
.Lloc_000cb8:
    .fill 0x4, 1, 0x00

@ File offset 0xcbc.
.Lloc_000cbc:
    .fill 0x4, 1, 0x00

@ File offset 0xcc0.
.Lloc_000cc0:
    .fill 0x4, 1, 0x00

@ File offset 0xcc4.
.Lloc_000cc4:
    .fill 0x4, 1, 0x00

@ File offset 0xcc8.
.Lloc_000cc8:
    .fill 0x4, 1, 0x00

@ File offset 0xccc.
.Lloc_000ccc:
    .fill 0x4, 1, 0x00

@ File offset 0xcd0.
.Lloc_000cd0:
    .fill 0x4, 1, 0x00

@ File offset 0xcd4.
.Lloc_000cd4:
    .fill 0x4, 1, 0x00

@ File offset 0xcd8.
.Lloc_000cd8:
    .fill 0x4, 1, 0x00

@ File offset 0xcdc.
.Lloc_000cdc:
    .fill 0x4, 1, 0x00

@ File offset 0xce0.
.Lloc_000ce0:
    .fill 0x4, 1, 0x00

@ File offset 0xce4.
.Lloc_000ce4:
    .fill 0x4, 1, 0x00

@ File offset 0xce8.
.Lloc_000ce8:
    .fill 0x4, 1, 0x00

@ File offset 0xcec.
.Lloc_000cec:
    .fill 0x4, 1, 0x00

@ File offset 0xcf0.
.Lloc_000cf0:
    .fill 0x4, 1, 0x00

@ File offset 0xcf4.
.Lloc_000cf4:
    .fill 0x4, 1, 0x00

@ File offset 0xcf8.
.Lloc_000cf8:
    .fill 0x4, 1, 0x00

@ File offset 0xcfc.
.Lloc_000cfc:
    .fill 0x4, 1, 0x00

@ File offset 0xd00.
.type sub_000d00, %function
sub_000d00:
    mov r3, #0
    ldr r0, .Lliteral_0010d8
    mvn r2, #0
    mov r1, r3
    bl import_veneer_0001c0
    ldr r6, [r6, #80]
    ldr r0, [r4, #4]
    bl sub_004704
    ldr r4, [r5, #108]
    mov r1, r0
    mov r3, sp
    add r2, sp, #4
    ldr ip, [r4, #4]
    mov r0, ip
    bl sub_004830
    ldr r0, [r4]
    ldr r2, [sp, #4]
    ldr r3, [sp]
    mov r1, r6
    bl sub_00470c
    nop {0}
    nop {0}
    b sub_0010b8

@ File offset 0xd5c.
.type sub_000d5c, %function
sub_000d5c:
    ldr r0, [r4, #4]
    mov r1, #0
    bl sub_006570
    ldr r2, [r4, #4]
    mov r1, r0
    mov r0, r2
    bl sub_006894
    mov r7, r0
    ldr r0, [r4, #4]
    mov r1, r7
    bl sub_006888
    cmp r0, #0
    nop {0}
    beq sub_0010b8
    ldr r4, [r5, #108]
    ldr r6, [r6, #80]
    mov r1, r7
    mov r3, sp
    ldr r0, [r4, #4]
    add r2, sp, #4
    bl sub_004830
    ldr r0, [r4]
    ldr r2, [sp, #4]
    ldr r3, [sp]
    mov r1, r6
    bl sub_00470c
    nop {0}
    nop {0}
    b sub_0010b8

@ File offset 0xdd0.
.type sub_000dd0, %function
sub_000dd0:
    mov r3, #0
    ldr r0, .Lliteral_0010d8
    mvn r2, #0
    mov r1, r3
    bl import_veneer_0001c0
    mov r0, r5
    nop {0}
    bl sub_00468c
    nop {0}
    nop {0}
    b sub_0010b8

@ File offset 0xdfc.
.type sub_000dfc, %function
sub_000dfc:
    mov r0, r5
    bl sub_00075c
    cmp r0, #0
    nop {0}
    beq sub_0010b8
    b .Lloc_000f60

@ File offset 0xe14.
.type sub_000e14, %function
sub_000e14:
    ldr r0, [r5, #108]
    ldrh r1, [r0, #18]
    cmp r1, #0
    bne sub_0010b8
    ldr r1, [r5, #4]
    ldrb r1, [r1, #21]
    cmp r1, #8
    bne .Lloc_000e48
    ldr r0, [r0, #40]
    bl import_veneer_0001c8
    cmp r0, #0
    nop {0}
    bne sub_0010b8

@ File offset 0xe48.
.Lloc_000e48:
    ldr r0, [r4, #4]
    add r2, sp, #8
    add r1, sp, #4
    bl sub_0077fc
    ldrh r0, [sp, #4]
    ldrh r1, [sp, #8]
    cmp r0, r1
    strhhi r1, [sp, #4]
    strhhi r0, [sp, #8]
    ldr r2, [r5, #100]
    mov r0, #0
    cmp r2, #0
    bls .Lloc_000e94

@ File offset 0xe7c.
.Lloc_000e7c:
    add r1, r5, r0, lsl #1
    ldrh r1, [r1, #48]
    cmp r1, #0
    addne r0, r0, #1
    cmpne r2, r0
    bhi .Lloc_000e7c

@ File offset 0xe94.
.Lloc_000e94:
    ldrh r1, [sp, #4]
    cmp r0, r1
    bcc sub_0010b8
    strh r1, [r6, #92]
    ldr r0, [r4, #4]
    bl sub_007818
    uxth r2, r0
    strh r2, [r6, #94]
    ldrh r1, [r6, #92]
    ldr r0, [r4]
    bl sub_0048c0
    ldr r0, [r4]
    ldrh r2, [sp, #4]
    mov r1, #3
    bl sub_004a90
    ldrh r0, [r6, #94]
    ldrh r3, [sp, #4]
    mov r2, #132
    str r0, [sp]
    ldr r0, [r4]
    mov r1, #3
    bl sub_0054d8
    nop {0}
    nop {0}
    b sub_0010b8

@ File offset 0xef8.
.type sub_000ef8, %function
sub_000ef8:
    ldrh r1, [r5, #96]
    ldr r4, [r5, #108]
    add r0, r5, #4
    cmp r1, #0
    beq sub_0010b8
    ldrh r2, [r0, #94]
    cmp r2, #0
    bne sub_0010b8
    sub r7, r1, #1
    add r2, r4, #12
    add r6, r0, r7, lsl #1
    ldr r0, [r4, #8]
    ldrh r1, [r6, #44]
    bl sub_0045e8
    cmp r0, #0
    nop {0}
    beq sub_0010b8
    ldrh r0, [r4, #12]
    add r1, r5, #112
    add r2, r6, #44
    strh r0, [r6, #44]
    str r1, [sp]
    ldr r0, [r4]
    mov r3, r7
    mov r1, #3
    bl sub_00496c

@ File offset 0xf60.
.Lloc_000f60:
    mov r3, #0
    ldr r0, .Lliteral_0010dc
    mvn r2, #0
    mov r1, r3
    bl import_veneer_0001c0
    nop {0}
    nop {0}
    b sub_0010b8

@ File offset 0xf80.
.type sub_000f80, %function
sub_000f80:
    ldr r0, [r6, #80]
    cmp r0, #0
    beq sub_0010b8
    ldr r0, [r4]
    mov r1, #0
    bl sub_0059dc

@ File offset 0xf98.
.type sub_000f98, %function
sub_000f98:
    mov r3, #0
    ldr r0, .Lliteral_0010e0
    mvn r2, #0
    mov r1, r3
    bl import_veneer_0001c0
    ldr r1, [r5, #4]
    mov r0, r5
    ldrb r1, [r1, #21]
    cmp r1, #1
    cmpne r1, #9
    cmpne r1, #10
    beq .Lloc_001048
    cmp r1, #8
    beq .Lloc_001034

@ File offset 0xfd0.
.Lloc_000fd0:
    mov r0, r5
    bl sub_0029b0
    nop {0}
    nop {0}
    b sub_0010b8

@ File offset 0xfe4.
.type sub_000fe4, %function
sub_000fe4:
    ldr r0, [r6, #80]
    cmp r0, #1
    beq sub_0010b8
    ldr r0, [r4]
    mov r1, #1
    bl sub_0059dc

@ File offset 0xffc.
.type sub_000ffc, %function
sub_000ffc:
    mov r3, #0
    ldr r0, .Lliteral_0010e0
    mvn r2, #0
    mov r1, r3
    bl import_veneer_0001c0
    ldr r1, [r5, #4]
    mov r0, r5
    ldrb r1, [r1, #21]
    cmp r1, #1
    cmpne r1, #9
    cmpne r1, #10
    beq .Lloc_001048
    cmp r1, #8
    bne .Lloc_000fd0

@ File offset 0x1034.
.Lloc_001034:
    nop {0}
    bl sub_004d18
    nop {0}
    nop {0}
    b .Lloc_000fd0

@ File offset 0x1048.
.Lloc_001048:
    nop {0}
    bl sub_004b90
    nop {0}
    nop {0}
    b .Lloc_000fd0

@ File offset 0x105c.
.type sub_00105c, %function
sub_00105c:
    ldr r0, [r4, #4]
    bl sub_006b6c
    ldr r3, [r4]
    mov r2, r0
    ldr r1, [r6, #80]
    mov r0, r3
    bl sub_005a24
    ldr r0, [r4, #4]
    nop {0}
    bl sub_006590
    mov r1, r0
    add sp, sp, #16
    mov r0, r5
    pop {r4, r5, r6, r7, r8, lr}
    b .Lloc_0010e4

@ File offset 0x1098.
.type sub_001098, %function
sub_001098:
    mov r3, #0
    ldr r0, .Lliteral_0010dc
    mvn r2, #0
    mov r1, r3
    bl import_veneer_0001c0
    mov r0, r5
    nop {0}
    bl sub_00255c

@ File offset 0x10b8.
.type sub_0010b8, %function
sub_0010b8:
    add sp, sp, #16
    mov r0, #4
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x10c4.
.type sub_0010c4, %function
sub_0010c4:
    add sp, sp, #16
    mov r1, r7
    mov r0, r5
    pop {r4, r5, r6, r7, r8, lr}
    b .Lloc_0010e4

@ File offset 0x10d8.
.Lliteral_0010d8:
    .word 0x00050005

@ File offset 0x10dc.
.Lliteral_0010dc:
    .word 0x00050006

@ File offset 0x10e0.
.Lliteral_0010e0:
    .word 0x00050012

@ File offset 0x10e4.
.Lloc_0010e4:
    push {r4, r5, r6, r7, r8, r9, lr}
    cmp r1, #24
    sub sp, sp, #12
    mov r5, r0
    ldr r6, [r0, #108]
    add r4, r0, #4
    ldrcc pc, [pc, r1, lsl #2]
    b .Lloc_001964

@ File offset 0x1104.
.Lloc_001104:
    .fill 0x4, 1, 0x00

@ File offset 0x1108.
.Lloc_001108:
    .fill 0x4, 1, 0x00

@ File offset 0x110c.
.Lloc_00110c:
    .fill 0x4, 1, 0x00

@ File offset 0x1110.
.Lloc_001110:
    .fill 0x4, 1, 0x00

@ File offset 0x1114.
.Lloc_001114:
    .fill 0x4, 1, 0x00

@ File offset 0x1118.
.Lloc_001118:
    .fill 0x4, 1, 0x00

@ File offset 0x111c.
.Lloc_00111c:
    .fill 0x4, 1, 0x00

@ File offset 0x1120.
.Lloc_001120:
    .fill 0x4, 1, 0x00

@ File offset 0x1124.
.Lloc_001124:
    .fill 0x4, 1, 0x00

@ File offset 0x1128.
.Lloc_001128:
    .fill 0x4, 1, 0x00

@ File offset 0x112c.
.Lloc_00112c:
    .fill 0x4, 1, 0x00

@ File offset 0x1130.
.Lloc_001130:
    .fill 0x4, 1, 0x00

@ File offset 0x1134.
.Lloc_001134:
    .fill 0x4, 1, 0x00

@ File offset 0x1138.
.Lloc_001138:
    .fill 0x4, 1, 0x00

@ File offset 0x113c.
.Lloc_00113c:
    .fill 0x4, 1, 0x00

@ File offset 0x1140.
.Lloc_001140:
    .fill 0x4, 1, 0x00

@ File offset 0x1144.
.Lloc_001144:
    .fill 0x4, 1, 0x00

@ File offset 0x1148.
.Lloc_001148:
    .fill 0x4, 1, 0x00

@ File offset 0x114c.
.Lloc_00114c:
    .fill 0x4, 1, 0x00

@ File offset 0x1150.
.Lloc_001150:
    .fill 0x4, 1, 0x00

@ File offset 0x1154.
.Lloc_001154:
    .fill 0x4, 1, 0x00

@ File offset 0x1158.
.Lloc_001158:
    .fill 0x4, 1, 0x00

@ File offset 0x115c.
.Lloc_00115c:
    .fill 0x4, 1, 0x00

@ File offset 0x1160.
.Lloc_001160:
    .fill 0x4, 1, 0x00

@ File offset 0x1164.
.type sub_001164, %function
sub_001164:
    mov r3, #0
    ldr r0, .Lliteral_001adc
    mvn r2, #0
    mov r1, r3
    bl import_veneer_0001c0
    ldr r0, [r4, #84]
    cmp r0, #0
    beq .Lloc_001ad0
    ldr r1, [r4, #80]
    mov r2, #0
    str r2, [r4, #84]
    cmp r1, #0
    beq .Lloc_0011e0
    ldr r0, [r4]
    ldrb r0, [r0, #21]
    cmp r0, #8
    beq .Lloc_0011fc
    ldr r0, [r5, #108]
    mov r1, #1
    ldr r0, [r0]
    bl sub_004eb0

@ File offset 0x11b8.
.Lloc_0011b8:
    ldr r1, [r5, #4]
    mov r0, r5
    ldrb r1, [r1, #21]
    cmp r1, #1
    cmpne r1, #9
    cmpne r1, #10
    beq .Lloc_001218
    cmp r1, #8
    beq .Lloc_00122c
    b .Lloc_0013cc

@ File offset 0x11e0.
.Lloc_0011e0:
    mov r0, r5
    bl sub_004f6c
    ldr r0, [r4]
    ldrb r0, [r0, #21]
    cmp r0, #8
    beq .Lloc_001410
    b .Lloc_0013cc

@ File offset 0x11fc.
.Lloc_0011fc:
    mov r0, #1
    str r0, [r4, #100]
    mov r0, r5
    bl sub_004f6c
    nop {0}
    nop {0}
    b .Lloc_0011b8

@ File offset 0x1218.
.Lloc_001218:
    nop {0}
    bl sub_004b90
    nop {0}
    nop {0}
    b .Lloc_0013cc

@ File offset 0x122c.
.Lloc_00122c:
    nop {0}
    bl sub_004d18
    nop {0}
    nop {0}
    b .Lloc_0013cc

@ File offset 0x1240.
.type sub_001240, %function
sub_001240:
    mov r3, #0
    ldr r0, .Lliteral_001adc
    mvn r2, #0
    mov r1, r3
    bl import_veneer_0001c0
    ldr r0, [r4, #84]
    cmp r0, #1
    beq .Lloc_001ad0
    ldr r1, [r4, #80]
    mov r2, #1
    str r2, [r4, #84]
    cmp r1, #0
    beq .Lloc_0012ac
    ldr r0, [r5, #108]
    mov r1, #1
    ldr r0, [r0]
    bl sub_004eb0
    ldr r1, [r5, #4]
    mov r0, r5
    ldrb r1, [r1, #21]
    cmp r1, #1
    cmpne r1, #9
    cmpne r1, #10
    beq .Lloc_001218
    cmp r1, #8
    beq .Lloc_00122c
    b .Lloc_0013cc

@ File offset 0x12ac.
.Lloc_0012ac:
    mov r0, r5
    bl sub_004f6c
    ldr r0, [r4]
    ldrb r0, [r0, #21]
    cmp r0, #8
    beq .Lloc_001410
    b .Lloc_0013cc

@ File offset 0x12c8.
.type sub_0012c8, %function
sub_0012c8:
    mov r3, #0
    ldr r0, .Lliteral_001adc
    mvn r2, #0
    mov r1, r3
    bl import_veneer_0001c0
    ldr r0, [r4, #84]
    cmp r0, #2
    beq .Lloc_001ad0
    ldr r1, [r4, #80]
    mov r2, #2
    str r2, [r4, #84]
    cmp r1, #0
    beq .Lloc_001344
    ldr r0, [r4]
    ldrb r0, [r0, #21]
    cmp r0, #8
    beq .Lloc_001360
    ldr r0, [r5, #108]
    mov r1, #1
    ldr r0, [r0]
    bl sub_004eb0

@ File offset 0x131c.
.Lloc_00131c:
    ldr r1, [r5, #4]
    mov r0, r5
    ldrb r1, [r1, #21]
    cmp r1, #1
    cmpne r1, #9
    cmpne r1, #10
    beq .Lloc_001218
    cmp r1, #8
    beq .Lloc_00122c
    b .Lloc_0013cc

@ File offset 0x1344.
.Lloc_001344:
    mov r0, r5
    bl sub_004f6c
    ldr r0, [r4]
    ldrb r0, [r0, #21]
    cmp r0, #8
    beq .Lloc_001410
    b .Lloc_0013cc

@ File offset 0x1360.
.Lloc_001360:
    mov r0, #0
    str r0, [r4, #100]
    mov r0, r5
    bl sub_004f6c
    nop {0}
    nop {0}
    b .Lloc_00131c

@ File offset 0x137c.
.type sub_00137c, %function
sub_00137c:
    mov r3, #0
    ldr r0, .Lliteral_001adc
    mvn r2, #0
    mov r1, r3
    bl import_veneer_0001c0
    ldr r0, [r4, #80]
    cmp r0, #0
    bne .Lloc_001ad0
    ldr r0, [r4, #84]
    cmp r0, #3
    beq .Lloc_0013cc
    mov r0, #3
    str r0, [r4, #84]
    ldr r1, [r4, #80]
    mov r0, r5
    bl sub_004f6c
    ldr r0, [r4]
    ldrb r0, [r0, #21]
    cmp r0, #8
    beq .Lloc_001410

@ File offset 0x13cc.
.Lloc_0013cc:
    ldr r7, [r4, #80]
    ldr r0, [r6, #4]
    bl sub_004704
    ldr r4, [r5, #108]
    mov r1, r0
    add r3, sp, #4
    mov r2, sp
    ldr ip, [r4, #4]
    mov r0, ip
    bl sub_004830
    ldr r0, [r4]
    mov r1, r7
    ldrd r2, [sp]
    bl sub_00470c
    nop {0}
    nop {0}
    b .Lloc_001ad0

@ File offset 0x1410.
.Lloc_001410:
    mov r0, r5
    b .Lloc_00122c

@ File offset 0x1418.
.type sub_001418, %function
sub_001418:
    ldr r0, [r6, #4]
    mov r1, #268435460
    bl sub_006c48
    ldr r3, [r6]
    mov r2, r0
    ldr r1, [r4, #80]
    mov r0, r3
    bl sub_005a24

@ File offset 0x1438.
.type sub_001438, %function
sub_001438:
    ldr r0, [r4, #80]
    cmp r0, #1
    bne .Lloc_0014b8
    mov r0, r5
    bl sub_00210c
    cmp r0, #0
    nop {0}
    beq .Lloc_0014b8
    mov r3, #0
    ldr r0, .Lliteral_001ae0
    mvn r2, #0
    mov r1, r3
    bl import_veneer_0001c0
    ldr r2, [r5, #84]
    ldr r1, [r5, #4]
    add r0, r5, #4
    cmp r2, #1
    ldreq r2, [r0, #88]
    ldrb r1, [r1, #21]
    cmpeq r2, #1
    bne .Lloc_001ad0
    cmp r1, #2
    cmpne r1, #8
    bne .Lloc_001ad0
    mov r1, #0
    str r1, [r0, #88]
    ldr r1, [r0, #80]
    mov r0, r5
    bl sub_004f6c
    nop {0}
    nop {0}
    b .Lloc_001ad0

@ File offset 0x14b8.
.Lloc_0014b8:
    ldr r0, [r4]
    ldrb r0, [r0, #21]
    cmp r0, #8
    ldreq r0, [r4, #84]
    cmpeq r0, #0
    beq .Lloc_001570
    ldrh r0, [r5, #98]
    ldr r6, [r5, #108]
    add r4, r5, #4
    cmp r0, #0
    mov r9, #0
    beq .Lloc_00164c
    mov r1, #0
    mov r0, r5
    bl sub_0044bc
    mov r0, #0
    strh r0, [r4, #94]
    ldr r0, [r6]
    mov r1, #0
    bl sub_004360

@ File offset 0x1508.
.Lloc_001508:
    ldr r0, [r6]
    ldrh r2, [r4, #94]
    ldrh r1, [r4, #92]
    mov r9, #1
    bl sub_0048c0
    ldr r1, [r5, #100]
    ldr r7, [r5, #108]
    add r6, r5, #4
    cmp r1, #0
    mov r4, #0
    addhi r8, r5, #112
    bls .Lloc_0016a8

@ File offset 0x1538.
.Lloc_001538:
    add r0, r6, r4, lsl #1
    ldrh r1, [r0, #44]
    cmp r1, #0
    beq .Lloc_001688
    str r8, [sp]
    ldr ip, [r7]
    add r2, r0, #44
    mov r3, r4
    mov r1, #3
    mov r0, ip
    bl sub_00496c
    nop {0}
    nop {0}
    b .Lloc_001698

@ File offset 0x1570.
.Lloc_001570:
    ldr r8, [r5, #108]
    mov r9, #0
    add r7, r5, #4
    ldr r0, [r8, #40]
    bl import_veneer_0001c8
    cmp r0, #0
    nop {0}
    beq .Lloc_0015c4
    ldr r0, [r8, #40]
    bl import_veneer_0001d0
    ldr r6, [r5, #108]
    mov r4, #0

@ File offset 0x15a0.
.Lloc_0015a0:
    mov r3, #0
    mov r2, r4
    ldr r0, [r6]
    mov r1, #3
    bl sub_004224
    add r4, r4, #1
    cmp r4, #17
    bcc .Lloc_0015a0
    b .Lloc_0015f0

@ File offset 0x15c4.
.Lloc_0015c4:
    ldrh r0, [r7, #94]
    cmp r0, #0
    beq .Lloc_001610
    mov r1, #0
    mov r0, r5
    bl sub_0044bc
    mov r0, #0
    strh r0, [r7, #94]
    ldr r0, [r8]
    mov r1, #0
    bl sub_004360

@ File offset 0x15f0.
.Lloc_0015f0:
    ldr r0, [r8]
    ldrh r2, [r7, #94]
    ldrh r1, [r7, #92]
    mov r9, #1
    bl sub_0048c0
    mov r0, r5
    bl sub_003518
    b .Lloc_0016a8

@ File offset 0x1610.
.Lloc_001610:
    ldrh r0, [r7, #92]
    cmp r0, #0
    beq .Lloc_0016a8
    sub r0, r0, #1
    strh r0, [r7, #92]
    mov r1, #0
    mov r0, r5
    bl sub_0044bc
    ldrh r2, [r7, #92]
    ldr r0, [r8]
    mov r1, #3
    bl sub_004a90
    nop {0}
    nop {0}
    b .Lloc_0015f0

@ File offset 0x164c.
.Lloc_00164c:
    ldrh r0, [r4, #92]
    cmp r0, #0
    beq .Lloc_0016a8
    sub r0, r0, #1
    strh r0, [r4, #92]
    mov r1, #0
    mov r0, r5
    bl sub_0044bc
    ldrh r2, [r4, #92]
    ldr r0, [r6]
    mov r1, #3
    bl sub_004a90
    nop {0}
    nop {0}
    b .Lloc_001508

@ File offset 0x1688.
.Lloc_001688:
    ldr r0, [r7]
    mov r2, r4
    mov r1, #3
    bl sub_0043a0

@ File offset 0x1698.
.Lloc_001698:
    ldr r0, [r6, #96]
    add r4, r4, #1
    cmp r0, r4
    bhi .Lloc_001538

@ File offset 0x16a8.
.Lloc_0016a8:
    cmp r9, #0
    mov r3, #0
    ldrne r0, .Lliteral_001ae0
    ldreq r0, .Lliteral_001ae4
    mvn r2, #0
    mov r1, r3
    bl import_veneer_0001c0
    ldr r2, [r5, #84]
    ldr r1, [r5, #4]
    add r0, r5, #4
    cmp r2, #1
    ldreq r2, [r0, #88]
    ldrb r1, [r1, #21]
    cmpeq r2, #1
    bne .Lloc_001ad0
    cmp r1, #2
    cmpne r1, #8
    bne .Lloc_001ad0
    mov r1, #0
    str r1, [r0, #88]
    ldr r1, [r0, #80]
    mov r0, r5
    b .Lloc_001900

@ File offset 0x1704.
.type sub_001704, %function
sub_001704:
    ldr r1, [r0, #4]
    ldrb r1, [r1, #21]
    cmp r1, #1
    cmpne r1, #9
    cmpne r1, #10
    beq .Lloc_001728
    cmp r1, #8
    beq .Lloc_00173c
    b .Lloc_00176c

@ File offset 0x1728.
.Lloc_001728:
    nop {0}
    bl sub_004b90
    nop {0}
    nop {0}
    b .Lloc_001744

@ File offset 0x173c.
.Lloc_00173c:
    nop {0}
    bl sub_004d18

@ File offset 0x1744.
.Lloc_001744:
    cmp r0, #0
    beq .Lloc_00176c
    mov r3, #0
    ldr r0, .Lliteral_001adc
    mvn r2, #0
    mov r1, r3
    bl import_veneer_0001c0
    nop {0}
    nop {0}
    b .Lloc_001ad0

@ File offset 0x176c.
.Lloc_00176c:
    mov r0, r5
    bl sub_001f18
    cmp r0, #1
    mov r7, r0
    cmpne r7, #8
    beq .Lloc_0017e8
    mov r3, #0
    cmp r7, #0
    mvn r2, #0
    mov r1, r3
    beq .Lloc_00180c
    ldr r0, .Lliteral_001ae4
    bl import_veneer_0001c0
    mov r0, #1
    cmp r7, #4
    strb r0, [r6, #36]
    beq .Lloc_001828
    cmp r7, #5
    beq .Lloc_001838
    cmp r7, #6
    beq .Lloc_001848
    cmp r7, #7
    beq .Lloc_001858

@ File offset 0x17c8.
.type sub_0017c8, %function
sub_0017c8:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a0
    nop {0}
    nop {0}
    b .Lloc_001ad0

@ File offset 0x17e8.
.Lloc_0017e8:
    mov r3, #0
    ldr r0, .Lliteral_001ae8
    mvn r2, #0
    mov r1, r3
    bl import_veneer_0001c0
    add sp, sp, #12
    mov r0, r5
    pop {r4, r5, r6, r7, r8, r9, lr}
    b .Lloc_003208

@ File offset 0x180c.
.Lloc_00180c:
    ldr r0, .Lliteral_001ae8
    bl import_veneer_0001c0
    mov r0, #0
    str r0, [r4, #36]
    add sp, sp, #12
    mov r0, #6
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x1828.
.Lloc_001828:
    ldr r0, [r6]
    add r2, r5, #112
    mov r1, #2
    b .Lloc_001864

@ File offset 0x1838.
.Lloc_001838:
    ldr r0, [r6]
    add r2, r5, #112
    mov r1, #3
    b .Lloc_001864

@ File offset 0x1848.
.Lloc_001848:
    ldr r0, [r6]
    add r2, r5, #112
    mov r1, #4
    b .Lloc_001864

@ File offset 0x1858.
.Lloc_001858:
    ldr r0, [r6]
    add r2, r5, #112
    mov r1, #5

@ File offset 0x1864.
.Lloc_001864:
    bl sub_0041a8
    b .Lloc_001ad0

@ File offset 0x186c.
.type sub_00186c, %function
sub_00186c:
    ldr r1, [r0, #4]
    ldrb r1, [r1, #21]
    cmp r1, #1
    cmpne r1, #9
    cmpne r1, #10
    beq .Lloc_001898
    cmp r1, #8
    bleq sub_004d18
    nop {0}
    nop {0}
    b .Lloc_0018a0

@ File offset 0x1898.
.Lloc_001898:
    nop {0}
    bl sub_004b90

@ File offset 0x18a0.
.Lloc_0018a0:
    mov r0, r5
    bl sub_001dfc
    cmp r0, #0
    mov r3, #0
    ldrne r0, .Lliteral_001adc
    ldreq r0, .Lliteral_001ae4
    mvn r2, #0
    mov r1, r3
    bl import_veneer_0001c0
    mov r2, r5
    ldr r0, [r5, #4]!
    ldr r1, [r5, #80]
    ldrb r0, [r0, #21]
    cmp r1, #1
    ldreq r1, [r5, #88]
    cmpeq r1, #1
    bne .Lloc_001ad0
    cmp r0, #2
    cmpne r0, #8
    bne .Lloc_001ad0
    mov r0, #0
    str r0, [r5, #88]
    ldr r1, [r5, #80]
    mov r0, r2

@ File offset 0x1900.
.Lloc_001900:
    bl sub_004f6c
    b .Lloc_001ad0

@ File offset 0x1908.
.type sub_001908, %function
sub_001908:
    mov r3, #0
    ldr r0, .Lliteral_001adc
    mvn r2, #0
    mov r1, r3
    bl import_veneer_0001c0
    ldr r0, [r4, #88]
    eor r0, r0, #1
    str r0, [r4, #88]
    ldr r0, [r4]
    ldrb r1, [r0, #21]
    cmp r1, #8
    beq .Lloc_00194c
    cmp r1, #1
    cmpne r1, #9
    cmpne r1, #10
    moveq r0, r5
    bleq sub_004b90

@ File offset 0x194c.
.Lloc_00194c:
    ldr r1, [r4, #80]
    mov r0, r5
    bl sub_004f6c
    nop {0}
    nop {0}
    b .Lloc_001ad0

@ File offset 0x1964.
.Lloc_001964:
    ldr r0, [r4]
    ldrb r0, [r0, #21]
    cmp r0, #8
    beq .Lloc_0019bc
    ldr r0, [r4, #80]
    cmp r0, #0
    beq .Lloc_0019c8
    ldr r0, [r4, #84]
    sub r1, r1, #24
    cmp r0, #2
    mov r0, r5
    beq .Lloc_001a3c
    bl sub_003614
    mov r4, r0
    mov r0, r5
    add r1, r5, #4
    ldr r2, [r5, #4]!
    ldr r3, [r5, #80]
    ldrb r2, [r2, #21]
    cmp r3, #1
    beq .Lloc_001a88
    b .Lloc_001ab4

@ File offset 0x19bc.
.Lloc_0019bc:
    ldr r0, [r4, #84]
    cmp r0, #0
    beq .Lloc_0019e0

@ File offset 0x19c8.
.Lloc_0019c8:
    sub r1, r1, #24
    mov r0, r5
    bl sub_003f48
    mov r4, r0
    nop {0}
    b .Lloc_001ab4

@ File offset 0x19e0.
.Lloc_0019e0:
    sub r1, r1, #24
    mov r0, r5
    bl sub_002280
    ldr r2, [r5, #84]
    ldr r1, [r5, #4]
    mov r4, r0
    add r0, r5, #4
    cmp r2, #1
    ldreq r2, [r0, #88]
    ldrb r1, [r1, #21]
    cmpeq r2, #1
    bne .Lloc_001ab4
    cmp r1, #2
    cmpne r1, #8
    bne .Lloc_001ab4
    mov r1, #0
    str r1, [r0, #88]
    ldr r1, [r0, #80]
    mov r0, r5
    bl sub_004f6c
    nop {0}
    nop {0}
    b .Lloc_001ab4

@ File offset 0x1a3c.
.Lloc_001a3c:
    nop {0}
    bl sub_003f48
    ldr r2, [r5, #84]
    ldr r1, [r5, #4]
    mov r4, r0
    add r0, r5, #4
    cmp r2, #1
    ldreq r2, [r0, #88]
    ldrb r1, [r1, #21]
    cmpeq r2, #1
    bne .Lloc_001ab4
    cmp r1, #2
    cmpne r1, #8
    bne .Lloc_001ab4
    mov r1, #0
    str r1, [r0, #88]
    ldr r1, [r0, #80]
    mov r0, r5
    b .Lloc_001ab0

@ File offset 0x1a88.
.Lloc_001a88:
    ldr r3, [r1, #88]
    cmp r3, #1
    bne .Lloc_001ab4
    cmp r2, #2
    beq .Lloc_001aa4
    cmp r2, #8
    bne .Lloc_001ab4

@ File offset 0x1aa4.
.Lloc_001aa4:
    mov r2, #0
    str r2, [r1, #88]
    ldr r1, [r1, #80]

@ File offset 0x1ab0.
.Lloc_001ab0:
    bl sub_004f6c

@ File offset 0x1ab4.
.Lloc_001ab4:
    cmp r4, #0
    mov r3, #0
    ldrne r0, .Lliteral_001adc
    ldreq r0, .Lliteral_001ae4
    mvn r2, #0
    mov r1, r3
    bl import_veneer_0001c0

@ File offset 0x1ad0.
.Lloc_001ad0:
    add sp, sp, #12
    mov r0, #4
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x1adc.
.Lliteral_001adc:
    .word 0x00050006

@ File offset 0x1ae0.
.Lliteral_001ae0:
    .word 0x00050007

@ File offset 0x1ae4.
.Lliteral_001ae4:
    .word 0x00050019

@ File offset 0x1ae8.
.Lliteral_001ae8:
    .word 0x0005000f

@ File offset 0x1aec.
.type sub_001aec, %function
sub_001aec:
    push {r4, r5, r6, r7, lr}
    mov r4, r0
    sub sp, sp, #20
    ldr r0, [r0, #4]
    ldr r7, [r4, #120]
    ldrb r1, [r0, #38]
    ldrsb r6, [r0, #20]
    mov r0, #44
    cmp r1, #0
    moveq r5, #1
    movne r5, #0
    cmp r6, #0
    movne r5, #0
    mov r1, r7
    bl import_veneer_0001d8
    str r0, [r4, #108]
    mov r1, r7
    mov r0, #552
    bl import_veneer_0001d8
    cmp r0, #0
    beq .Lloc_001b4c
    ldr r1, [r4, #16]
    add r2, r4, #112
    bl sub_006ee4

@ File offset 0x1b4c.
.Lloc_001b4c:
    ldr r1, [r4, #108]
    str r0, [r1, #4]
    mov r1, r7
    mov r0, #76
    bl import_veneer_0001d8
    cmp r0, #0
    nop {0}
    beq .Lloc_001b8c
    add r1, r4, #160
    ldm r1, {r1, r2}
    stm sp, {r1, r2, r5, r6}
    ldr r1, [r4, #4]
    ldr r2, [r4, #12]
    ldr r3, [r1, #44]
    add r1, r4, #112
    bl sub_00633c

@ File offset 0x1b8c.
.Lloc_001b8c:
    ldr r1, [r4, #108]
    str r0, [r1]
    ldr r1, [r4, #4]
    ldrb r1, [r1, #21]
    cmp r1, #8
    bleq sub_005d10
    mov r1, r7
    mov r0, #48
    bl import_veneer_0001d8
    cmp r0, #0
    addne r1, r4, #112
    mov r0, r0
    ldr r2, [r4, #108]
    mov r1, #0
    str r0, [r2, #8]
    ldr r0, [r4, #108]
    strb r1, [r0, #36]
    mov r1, r7
    mov r0, #32
    bl import_veneer_0001d8
    movs r5, r0
    nop {0}
    beq .Lloc_001bf8
    bl import_veneer_0001e0
    mov r1, r0
    mov r0, r5
    bl import_veneer_0001e8

@ File offset 0x1bf8.
.Lloc_001bf8:
    ldr r1, [r4, #108]
    str r0, [r1, #40]
    add sp, sp, #20
    pop {r4, r5, r6, r7, pc}

@ File offset 0x1c08.
.type sub_001c08, %function
sub_001c08:
    push {r4, r5, r6, lr}
    mov r5, r1
    add r4, r0, #4
    mov r1, #34
    add r0, r0, #48
    bl import_veneer_0001f0
    cmp r5, #0
    bne .Lloc_001c6c
    ldr r0, [r4]
    ldr r0, [r0, #8]
    cmp r0, #2
    beq .Lloc_001c6c
    cmp r0, #3
    cmpne r0, #4
    beq .Lloc_001c6c
    cmp r0, #8
    cmpne r0, #11
    beq .Lloc_001c6c
    cmp r0, #12
    cmpne r0, #13
    beq .Lloc_001c6c
    cmp r0, #14
    cmpne r0, #15
    cmpne r0, #16
    bne .Lloc_001ca8

@ File offset 0x1c6c.
.Lloc_001c6c:
    ldr r0, [r4]
    ldr r1, [r0, #28]
    cmp r1, #0
    beq .Lloc_001c88
    add r0, r4, #44
    pop {r4, r5, r6, lr}
    b import_veneer_000190

@ File offset 0x1c88.
.Lloc_001c88:
    ldr r0, [r0, #24]
    cmp r0, #0
    beq .Lloc_001ca8
    bl import_veneer_000180
    mov r1, r0
    add r0, r4, #44
    pop {r4, r5, r6, lr}
    b import_veneer_000190

@ File offset 0x1ca8.
.Lloc_001ca8:
    pop {r4, r5, r6, pc}

@ File offset 0x1cac.
.type sub_001cac, %function
sub_001cac:
    push {r4, r5, lr}
    mov r4, r0
    ldr r0, [r0, #108]
    sub sp, sp, #20
    ldr r1, [r0, #24]
    ldr r0, [r0]
    bl sub_0056f4
    cmp r0, #0
    movne r0, #3
    bne .Lloc_001d30
    ldr r0, [r4, #4]!
    mov r5, #4
    ldrb r0, [r0, #20]
    cmp r0, #0
    movne r0, r5
    bne .Lloc_001d30
    add r0, sp, #8
    vldr s0, .Lliteral_001d38
    vldr s1, .Lliteral_001d3c
    vstr s0, [sp]
    vstr s0, [sp, #4]
    mov r2, sp
    vstmia r0, {s0-s1}
    mov r1, #4
    ldr r0, [r4, #16]
    bl import_veneer_0001f8
    ldr r0, [r4, #16]
    mov r3, #2
    mov r2, #1
    mov r1, #4
    bl import_veneer_000200
    mov r0, #2
    str r5, [r4, #40]

@ File offset 0x1d30.
.Lloc_001d30:
    add sp, sp, #20
    pop {r4, r5, pc}

@ File offset 0x1d38.
.Lliteral_001d38:
    .fill 0x4, 1, 0x00

@ File offset 0x1d3c.
.Lliteral_001d3c:
    .word 0x437f0000

@ File offset 0x1d40.
.type sub_001d40, %function
sub_001d40:
    push {r0, r1, r2, r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #12
    mov r4, #0
    mov r6, r0
    subs r8, r3, #0
    mov r7, r2
    movgt fp, #60
    ldr r5, [r0, #108]
    addgt r9, r6, #112
    ble .Lloc_001df4

@ File offset 0x1d68.
.Lloc_001d68:
    ldr r0, [r5, #4]
    mov r1, r4
    bl sub_006588
    mov r1, r0
    add r0, r6, #4
    cmp r7, #0
    ldr r3, [r6, #108]
    ldreq r2, [r0, #84]
    beq .Lloc_001d9c
    ldr r2, [r0, #100]
    cmp r2, #0
    moveq r2, #4
    movne r2, #6

@ File offset 0x1d9c.
.Lloc_001d9c:
    str r1, [sp]
    ldr r1, [r0, #88]
    ldr r0, [r3, #8]
    mov r3, r1
    mov r1, r7
    bl sub_0045c8
    mov sl, r0
    ldr r0, [r5]
    mov r2, r4
    mov r1, r7
    bl sub_0059a0
    str r9, [sp, #4]
    str fp, [sp]
    ldr ip, [r5]
    mov r3, r0
    ldr r1, [sp, #16]
    mov r2, sl
    mov r0, ip
    bl sub_005174
    add r4, r4, #1
    cmp r4, r8
    blt .Lloc_001d68

@ File offset 0x1df4.
.Lloc_001df4:
    add sp, sp, #28
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x1dfc.
.type sub_001dfc, %function
sub_001dfc:
    push {r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    add r6, r0, #4
    mov sl, r0
    ldrh r0, [r0, #96]
    ldr r1, [r6, #96]
    ldr r9, [sl, #108]
    mov fp, #1
    cmp r0, r1
    movcs fp, #0
    bcs .Lloc_001edc
    ldrh r0, [r6, #94]
    ldrh r1, [r6, #78]
    cmp r0, #0
    mov r0, sl
    beq .Lloc_001e8c
    bl sub_0044bc

@ File offset 0x1e3c.
.Lloc_001e3c:
    ldr r0, [sl, #100]
    ldr r7, [sl, #108]
    add r5, sl, #4
    cmp r0, #0
    mov r4, #0
    addhi r8, sl, #112
    bls .Lloc_001ec0

@ File offset 0x1e58.
.Lloc_001e58:
    add r1, r5, r4, lsl #1
    ldrh r0, [r1, #44]
    cmp r0, #0
    beq .Lloc_001ea0
    add r2, r1, #44
    str r8, [sp]
    ldr r0, [r7]
    mov r3, r4
    mov r1, #3
    bl sub_00496c
    nop {0}
    nop {0}
    b .Lloc_001eb0

@ File offset 0x1e8c.
.Lloc_001e8c:
    nop {0}
    bl sub_004414
    nop {0}
    nop {0}
    b .Lloc_001e3c

@ File offset 0x1ea0.
.Lloc_001ea0:
    ldr r0, [r7]
    mov r2, r4
    mov r1, #3
    bl sub_0043a0

@ File offset 0x1eb0.
.Lloc_001eb0:
    ldr r0, [r5, #96]
    add r4, r4, #1
    cmp r0, r4
    bhi .Lloc_001e58

@ File offset 0x1ec0.
.Lloc_001ec0:
    ldrh r0, [r6, #92]
    mov r1, #3
    add r0, r0, #1
    uxth r2, r0
    strh r2, [r6, #92]
    ldr r0, [r9]
    bl sub_004a90

@ File offset 0x1edc.
.Lloc_001edc:
    mov r2, #0
    strh r2, [r6, #94]
    ldrh r1, [r6, #92]
    ldr r0, [r9]
    bl sub_0048c0
    ldr r0, [r9]
    mov r1, #0
    bl sub_004360
    ldrh r0, [r6, #92]
    ldr r1, [r6, #96]
    cmp r0, r1
    moveq r0, sl
    bleq sub_00468c
    mov r0, fp
    pop {r3, r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x1f18.
.type sub_001f18, %function
sub_001f18:
    push {r3, r4, r5, r6, r7, lr}
    mov r5, r0
    add r6, r0, #4
    ldr r0, [r0, #108]
    add r1, r5, #48
    ldr r0, [r0]
    bl sub_00583c
    cmp r0, #0
    movne r0, #1
    bne .Lloc_001ffc
    ldr r0, [r5, #4]
    ldr r1, [r5, #108]
    mov r2, #0
    add r4, r5, #4
    ldr r3, [r0, #8]
    cmp r3, #0
    bne .Lloc_002024
    ldrb r0, [r0, #21]
    cmp r0, #1
    cmpne r0, #8
    beq .Lloc_002000
    cmp r0, #9
    cmpne r0, #10
    beq .Lloc_002000
    str r2, [sp]
    ldr r0, [r1, #8]
    mov r3, #1
    mov r2, #4
    mov r1, r3
    bl sub_0045c8
    ldrh r1, [r0]

@ File offset 0x1f94.
.Lloc_001f94:
    ldr r3, [r4, #96]
    cmp r3, #0
    beq .Lloc_001ff8
    and r0, r3, #1
    cmp r0, #0
    mov r2, #0
    bls .Lloc_001fcc

@ File offset 0x1fb0.
.Lloc_001fb0:
    add ip, r4, r2, lsl #1
    ldrh ip, [ip, #44]
    cmp ip, r1
    bne .Lloc_002024
    add r2, r2, #1
    cmp r2, r0
    bcc .Lloc_001fb0

@ File offset 0x1fcc.
.Lloc_001fcc:
    cmp r0, r3
    bcs .Lloc_001ff8

@ File offset 0x1fd4.
.Lloc_001fd4:
    add r2, r4, r0, lsl #1
    ldrh ip, [r2, #44]
    cmp ip, r1
    ldrheq r2, [r2, #46]
    cmpeq r2, r1
    bne .Lloc_002024
    add r0, r0, #2
    cmp r3, r0
    bhi .Lloc_001fd4

@ File offset 0x1ff8.
.Lloc_001ff8:
    mov r0, #4

@ File offset 0x1ffc.
.Lloc_001ffc:
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x2000.
.Lloc_002000:
    str r2, [sp]
    mov r3, #0
    ldr r0, [r1, #8]
    mov r2, r3
    mov r1, r3
    bl sub_0045c8
    ldrh r1, [r0]
    nop {0}
    b .Lloc_001f94

@ File offset 0x2024.
.Lloc_002024:
    ldrh r1, [r5, #48]
    add r0, r5, #4
    cmp r1, #0
    beq .Lloc_00208c

@ File offset 0x2034.
.Lloc_002034:
    ldr r3, [r5, #100]
    add r1, r5, #4
    mov r0, #0
    cmp r3, #0
    bls .Lloc_0020d4

@ File offset 0x2048.
.Lloc_002048:
    add r2, r1, r0, lsl #1
    ldrh r2, [r2, #44]
    cmp r2, #0
    beq .Lloc_0020d4
    cmp r2, #12288
    cmpne r2, #32
    beq .Lloc_0020c8

@ File offset 0x2064.
.Lloc_002064:
    ldr r0, [r6]
    ldr r0, [r0, #8]
    cmp r0, #2
    cmpne r0, #7
    beq .Lloc_002084
    cmp r0, #18
    movne r0, #0
    bne .Lloc_001ffc

@ File offset 0x2084.
.Lloc_002084:
    mov r0, #8
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x208c.
.Lloc_00208c:
    ldr r0, [r0]
    ldr r0, [r0, #8]
    cmp r0, #0
    moveq r1, #5
    beq .Lloc_0020c0
    cmp r0, #5
    moveq r1, #6
    beq .Lloc_0020c0
    cmp r0, #9
    cmpne r0, #10
    cmpne r0, #11
    mov r1, #7
    bne .Lloc_002034

@ File offset 0x20c0.
.Lloc_0020c0:
    mov r0, r1
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x20c8.
.Lloc_0020c8:
    add r0, r0, #1
    cmp r3, r0
    bhi .Lloc_002048

@ File offset 0x20d4.
.Lloc_0020d4:
    ldr r0, [r6]
    ldr r0, [r0, #8]
    cmp r0, #0
    moveq r0, #5
    beq .Lloc_001ffc
    cmp r0, #5
    moveq r0, #6
    beq .Lloc_001ffc
    cmp r0, #9
    cmpne r0, #10
    cmpne r0, #11
    moveq r0, #7
    bne .Lloc_002064
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x210c.
.type sub_00210c, %function
sub_00210c:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    add r6, r0, #4
    mov r8, r0
    ldr r4, [r0, #108]
    ldrh r0, [r4, #18]
    cmp r0, #0
    beq .Lloc_00222c
    ldrh r1, [r4, #20]
    mov r0, #0
    cmp r1, #0
    strheq r0, [r4, #18]
    beq .Lloc_002148
    ldrh r1, [r4, #22]
    cmp r1, #0
    strheq r0, [r4, #20]

@ File offset 0x2148.
.Lloc_002148:
    strh r0, [r4, #22]
    ldr r0, [r4]
    bl sub_004aec
    ldrh r0, [r6, #94]
    mov r2, #132
    mov r1, #3
    str r0, [sp]
    ldrh r3, [r6, #92]
    ldr r0, [r4]
    bl sub_0054d8
    ldr r7, [r8, #108]
    mov r5, #0

@ File offset 0x2178.
.Lloc_002178:
    mov r3, #0
    mov r2, r5
    ldr r0, [r7]
    mov r1, #3
    bl sub_004224
    add r5, r5, #1
    cmp r5, #17
    bcc .Lloc_002178
    mov r5, #0
    add r7, r8, #112

@ File offset 0x21a0.
.Lloc_0021a0:
    add r1, r6, r5, lsl #1
    ldrh r0, [r1, #44]
    cmp r0, #0
    beq .Lloc_0021d4
    add r2, r1, #44
    str r7, [sp]
    ldr r0, [r4]
    mov r3, r5
    mov r1, #3
    bl sub_00496c
    add r5, r5, #1
    cmp r5, #17
    bcc .Lloc_0021a0

@ File offset 0x21d4.
.Lloc_0021d4:
    mov r5, #0

@ File offset 0x21d8.
.Lloc_0021d8:
    add r0, r4, r5, lsl #1
    ldrh r1, [r0, #18]
    cmp r1, #0
    beq .Lloc_002228
    str r7, [sp]
    ldrh r1, [r6, #92]
    add r2, r0, #18
    ldr r0, [r4]
    add r3, r1, r5
    mov r1, #3
    bl sub_00496c
    ldrh r1, [r6, #92]
    ldr r0, [r4]
    mov r3, #1
    add r2, r1, r5
    mov r1, #3
    bl sub_004224
    add r5, r5, #1
    cmp r5, #3
    bcc .Lloc_0021d8

@ File offset 0x2228.
.Lloc_002228:
    mov r0, #1

@ File offset 0x222c.
.Lloc_00222c:
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x2230.
.type sub_002230, %function
sub_002230:
    push {r4, r5, r6, lr}
    add r4, r0, #4
    ldr r5, [r1, #20]
    str r5, [r0, #8]
    mov r0, r5
    bl import_veneer_000208
    str r0, [r4, #8]
    mov r0, r5
    bl import_veneer_000210
    str r0, [r4, #12]
    bl import_veneer_000218
    str r0, [r4, #16]
    bl import_veneer_000220
    str r0, [r4, #20]
    ldr r0, [r4, #4]
    ldr r0, [r0, #36]
    ldr r0, [r0, #4]
    add r0, r0, #3744
    str r0, [r4, #24]
    pop {r4, r5, r6, pc}

@ File offset 0x2280.
.type sub_002280, %function
sub_002280:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    add r4, r0, #4
    mov r6, r0
    ldrh r0, [r0, #96]
    ldr r2, [r4, #96]
    ldr r5, [r6, #108]
    cmp r0, r2
    moveq r0, #0
    beq .Lloc_002480
    ldr ip, [r4, #80]
    mov r0, r4
    mov r7, r5
    cmp ip, #0
    ldreq r2, [r0, #84]
    beq .Lloc_0022cc
    ldr r2, [r0, #100]
    cmp r2, #0
    moveq r2, #4
    movne r2, #6

@ File offset 0x22cc.
.Lloc_0022cc:
    str r1, [sp]
    ldr r3, [r4, #88]
    ldr r0, [r7, #8]
    mov r1, ip
    bl sub_0045c8
    ldrh r7, [r0]
    mov r0, r7
    bl import_veneer_000228
    cmp r0, #0
    mov r8, #0
    beq .Lloc_002370
    ldr r1, [r4, #96]
    ldrh r0, [r4, #92]
    mov r3, #0
    sub r1, r1, #1
    cmp r0, r1
    ldr r0, [r5, #40]
    moveq r3, #1
    mov r2, sp
    mov r1, r7
    bl import_veneer_000230
    cmp r0, #0
    nop {0}
    beq .Lloc_002480
    ldrh r1, [sp]
    cmp r1, #0
    beq .Lloc_002420
    ldrh r0, [r4, #94]
    cmp r0, #0
    mov r0, r6
    beq .Lloc_00235c
    bl sub_0044bc

@ File offset 0x234c.
.Lloc_00234c:
    ldrh r0, [r4, #92]
    add r0, r0, #1
    strh r0, [r4, #92]
    b .Lloc_002410

@ File offset 0x235c.
.Lloc_00235c:
    nop {0}
    bl sub_004414
    nop {0}
    nop {0}
    b .Lloc_00234c

@ File offset 0x2370.
.Lloc_002370:
    ldr r0, [r5, #40]
    bl import_veneer_0001c8
    cmp r0, #0
    nop {0}
    beq .Lloc_0023b4
    ldr r0, [r5, #40]
    bl import_veneer_000238
    ldrh r1, [r4, #94]
    cmp r1, #0
    mov r1, r0
    mov r0, r6
    beq .Lloc_0023e8
    bl sub_0044bc

@ File offset 0x23a4.
.Lloc_0023a4:
    ldrh r0, [r4, #92]
    strh r8, [r4, #94]
    add r0, r0, #1
    strh r0, [r4, #92]

@ File offset 0x23b4.
.Lloc_0023b4:
    ldrh r0, [r4, #92]
    ldr r1, [r4, #96]
    cmp r0, r1
    bcs .Lloc_002410
    ldrh r0, [r4, #94]
    mov r1, r7
    cmp r0, #0
    mov r0, r6
    beq .Lloc_0023fc
    bl sub_0044bc
    nop {0}
    nop {0}
    b .Lloc_00234c

@ File offset 0x23e8.
.Lloc_0023e8:
    nop {0}
    bl sub_004414
    nop {0}
    nop {0}
    b .Lloc_0023a4

@ File offset 0x23fc.
.Lloc_0023fc:
    nop {0}
    bl sub_004414
    nop {0}
    nop {0}
    b .Lloc_00234c

@ File offset 0x2410.
.Lloc_002410:
    strh r8, [r4, #94]
    ldr r0, [r5]
    mov r1, #0
    bl sub_004360

@ File offset 0x2420.
.Lloc_002420:
    ldrh r2, [r4, #92]
    ldr r0, [r5]
    mov r1, #3
    bl sub_004a90
    ldrh r2, [r4, #94]
    ldrh r1, [r4, #92]
    ldr r0, [r5]
    bl sub_0048c0
    ldrh r1, [r4, #92]
    ldr r0, [r4, #96]
    cmp r1, r0
    bcc .Lloc_002474
    strh r0, [r4, #92]
    ldr r0, [r5, #40]
    bl import_veneer_0001c8
    cmp r0, #0
    ldrne r0, [r5, #40]
    blne import_veneer_000238
    mov r0, r6
    nop {0}
    bl sub_00468c

@ File offset 0x2474.
.Lloc_002474:
    mov r0, r6
    bl sub_003518
    mov r0, #1

@ File offset 0x2480.
.Lloc_002480:
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x2484.
.type sub_002484, %function
sub_002484:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r5, [r0, #108]
    add r6, r0, #4
    ldr r0, [r5]
    bl sub_0056d8
    ldr r0, [r5]
    mov r0, r0
    ldr r0, [r5, #4]
    bl sub_0069b4
    ldr r0, [r5, #4]
    bl sub_006844
    ldr r0, [r4, #108]
    ldr r0, [r0, #40]
    bl import_veneer_000240
    ldr r0, [r4, #108]
    ldr r0, [r0, #8]
    cmp r0, #0
    beq .Lloc_0024d8
    bl sub_0077ac
    bl import_veneer_000240

@ File offset 0x24d8.
.Lloc_0024d8:
    ldr r0, [r4, #108]
    ldr r0, [r0]
    cmp r0, #0
    beq .Lloc_0024f8
    bl sub_0063c0
    nop {0}
    nop {0}
    bl import_veneer_000240

@ File offset 0x24f8.
.Lloc_0024f8:
    ldr r0, [r4, #108]
    ldr r0, [r0, #4]
    cmp r0, #0
    beq .Lloc_002518
    bl sub_006f7c
    nop {0}
    nop {0}
    bl import_veneer_000240

@ File offset 0x2518.
.Lloc_002518:
    ldr r0, [r4, #108]
    bl import_veneer_000240
    ldr r0, [r4, #164]
    nop {0}
    bl import_veneer_000248
    ldr r0, [r4, #160]
    nop {0}
    bl import_veneer_000248
    add r0, r4, #112
    nop {0}
    bl import_veneer_000250
    ldr r0, [r6]
    ldr r1, [r6, #80]
    ldr r0, [r0, #4]
    bl import_veneer_000258
    ldr r0, [r6, #32]
    pop {r4, r5, r6, pc}

@ File offset 0x255c.
.type sub_00255c, %function
sub_00255c:
    push {r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    add r7, r0, #4
    mov r8, r0
    ldr sl, [r0, #108]
    ldr r0, [r0, #4]
    ldrb r1, [r0, #21]
    cmp r1, #1
    cmpne r1, #9
    cmpne r1, #10
    beq .Lloc_002594
    cmp r1, #8
    moveq r0, r8
    bleq sub_004d18
    b .Lloc_00259c

@ File offset 0x2594.
.Lloc_002594:
    mov r0, r8
    bl sub_004b90

@ File offset 0x259c.
.Lloc_00259c:
    mov r1, #1
    mov r0, r8
    bl sub_001c08
    mov r0, r8
    nop {0}
    bl sub_0026a0
    ldr r0, [r8, #100]
    ldr r6, [r8, #108]
    add r5, r8, #4
    cmp r0, #0
    mov r4, #0
    addhi r9, r8, #112
    bls .Lloc_002624

@ File offset 0x25d0.
.Lloc_0025d0:
    add r1, r5, r4, lsl #1
    ldrh r0, [r1, #44]
    cmp r0, #0
    beq .Lloc_002604
    add r2, r1, #44
    str r9, [sp]
    ldr r0, [r6]
    mov r3, r4
    mov r1, #3
    bl sub_00496c
    nop {0}
    nop {0}
    b .Lloc_002614

@ File offset 0x2604.
.Lloc_002604:
    ldr r0, [r6]
    mov r2, r4
    mov r1, #3
    bl sub_0043a0

@ File offset 0x2614.
.Lloc_002614:
    ldr r0, [r5, #96]
    add r4, r4, #1
    cmp r0, r4
    bhi .Lloc_0025d0

@ File offset 0x2624.
.Lloc_002624:
    ldr r1, [r8, #100]
    mov r0, #0
    cmp r1, #0
    bls .Lloc_00264c

@ File offset 0x2634.
.Lloc_002634:
    add r2, r8, r0, lsl #1
    ldrh r2, [r2, #48]
    cmp r2, #0
    addne r0, r0, #1
    cmpne r1, r0
    bhi .Lloc_002634

@ File offset 0x264c.
.Lloc_00264c:
    uxth r2, r0
    strh r2, [r7, #92]
    ldr r0, [sl]
    mov r1, #3
    bl sub_004a90
    mov r2, #0
    strh r2, [r7, #94]
    ldrh r1, [r7, #92]
    ldr r0, [sl]
    bl sub_0048c0
    ldr r0, [sl]
    mov r1, #0
    bl sub_004360
    ldrh r0, [r7, #92]
    ldr r1, [r7, #96]
    cmp r0, r1
    bne .Lloc_00269c
    mov r0, r8
    pop {r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    b sub_00468c

@ File offset 0x269c.
.Lloc_00269c:
    pop {r3, r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x26a0.
.type sub_0026a0, %function
sub_0026a0:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    sub sp, sp, #16
    mov r8, #0
    mov r7, r0
    str r8, [sp, #8]
    ldr r1, [r0, #100]
    add r4, r0, #4
    mov r6, r8
    cmp r1, #0
    mov r0, r8
    movhi r9, #1
    bls .Lloc_0027a4

@ File offset 0x26d0.
.Lloc_0026d0:
    add r1, r4, r0, lsl #1
    ldrh r1, [r1, #44]
    cmp r1, #0
    beq .Lloc_002704
    ldr r2, [sp, #8]
    mov r1, r0
    add r0, r0, #1
    orr r1, r2, r9, lsl r1
    str r1, [sp, #8]
    ldr r1, [r4, #96]
    add r6, r6, #1
    cmp r1, r0
    bhi .Lloc_0026d0

@ File offset 0x2704.
.Lloc_002704:
    cmp r6, #0
    beq .Lloc_0027a4
    ldr r0, [r4]
    add sl, sp, #8
    ldrb r0, [r0, #21]
    cmp r0, #8
    beq .Lloc_0027f4
    bge .Lloc_0027ac
    cmp r0, #0
    beq .Lloc_0027bc
    cmp r0, #1
    beq .Lloc_0027d0

@ File offset 0x2734.
.Lloc_002734:
    ldr r1, .Lloc_002854
    add r3, r4, #44
    mov r2, #3
    mov r0, r7
    stm sp, {r6, sl}
    bl sub_003d30

@ File offset 0x274c.
.Lloc_00274c:
    ldr r0, [sp, #8]
    cmp r0, #0
    ldrne r2, [r4, #96]
    cmpne r2, #0
    beq .Lloc_0027a4
    and r0, r2, #1
    cmp r0, #1
    mov r1, #0
    moveq r1, #1
    strheq r8, [r4, #44]
    cmp r2, r0
    bls .Lloc_0027a4

@ File offset 0x277c.
.Lloc_00277c:
    add r2, r4, r1, lsl #1
    add r1, r1, #1
    strh r8, [r2, #44]
    add r3, r4, r1, lsl #1
    add r0, r0, #2
    strh r8, [r3, #44]
    ldr r2, [r4, #96]
    add r1, r1, #1
    cmp r2, r0
    bhi .Lloc_00277c

@ File offset 0x27a4.
.Lloc_0027a4:
    add sp, sp, #16
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x27ac.
.Lloc_0027ac:
    cmp r0, #9
    cmpne r0, #10
    beq .Lloc_0027d0
    b .Lloc_002734

@ File offset 0x27bc.
.Lloc_0027bc:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a0

@ File offset 0x27d0.
.Lloc_0027d0:
    ldr r1, .Lloc_002858
    add r3, r4, #44
    mov r2, #4
    mov r0, r7
    stm sp, {r6, sl}
    bl sub_003d30
    nop {0}
    nop {0}
    b .Lloc_00274c

@ File offset 0x27f4.
.Lloc_0027f4:
    cmp r6, #0
    mov r5, #0
    bls .Lloc_002830

@ File offset 0x2800.
.Lloc_002800:
    add r0, r4, r5, lsl #1
    ldrh r0, [r0, #44]
    bl import_veneer_000260
    cmp r0, #0
    nop {0}
    beq .Lloc_002824
    ldr r1, [sp, #8]
    eor r0, r1, r9, lsl r5
    str r0, [sp, #8]

@ File offset 0x2824.
.Lloc_002824:
    add r5, r5, #1
    cmp r5, r6
    bcc .Lloc_002800

@ File offset 0x2830.
.Lloc_002830:
    ldr r1, .Lloc_00285c
    add r3, r4, #44
    mov r2, #2
    mov r0, r7
    stm sp, {r6, sl}
    bl sub_003d30
    nop {0}
    nop {0}
    b .Lloc_00274c

@ File offset 0x2854.
.Lloc_002854:
    .fill 0x4, 1, 0x00

@ File offset 0x2858.
.Lloc_002858:
    .fill 0x4, 1, 0x00

@ File offset 0x285c.
.Lloc_00285c:
    .fill 0x4, 1, 0x00

@ File offset 0x2860.
.type sub_002860, %function
sub_002860:
    push {r3, r4, r5, r6, r7, lr}
    mov r5, r0
    add r4, r0, #4
    ldr r0, [r0, #40]
    cmp r0, #6
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_0029a8

@ File offset 0x287c.
.Lloc_00287c:
    .fill 0x4, 1, 0x00

@ File offset 0x2880.
.Lloc_002880:
    .fill 0x4, 1, 0x00

@ File offset 0x2884.
.Lloc_002884:
    .fill 0x4, 1, 0x00

@ File offset 0x2888.
.Lloc_002888:
    .fill 0x4, 1, 0x00

@ File offset 0x288c.
.Lloc_00288c:
    .fill 0x4, 1, 0x00

@ File offset 0x2890.
.Lloc_002890:
    .fill 0x4, 1, 0x00

@ File offset 0x2894.
.type sub_002894, %function
sub_002894:
    ldr r0, [r5, #120]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    mov r1, r0
    mov r3, #255
    mov r2, #0
    mov r0, #119
    bl import_veneer_000268
    ldr r0, [r4, #36]
    add r0, r0, #1
    str r0, [r4, #36]

@ File offset 0x28c4.
.type sub_0028c4, %function
sub_0028c4:
    mov r0, #119
    bl import_veneer_000270
    cmp r0, #0
    nop {0}
    beq .Lloc_0029a8
    ldr r0, [r4, #36]
    add r0, r0, #1
    str r0, [r4, #36]

@ File offset 0x28e4.
.type sub_0028e4, %function
sub_0028e4:
    ldr r1, [r5, #156]
    ldr r0, [r5, #108]
    ldr r2, [r5, #120]
    str r1, [sp]
    ldr r3, [r5, #152]
    ldr r0, [r0, #8]
    mov r1, #119
    bl sub_0076b4
    ldr r0, [r4, #36]
    add r0, r0, #1
    str r0, [r4, #36]

@ File offset 0x2910.
.type sub_002910, %function
sub_002910:
    ldr r6, [r5, #108]
    add r1, r5, #152
    ldm r1, {r1, r2}
    ldr r0, [r6, #8]
    bl sub_0073f4
    cmp r0, #0
    nop {0}
    beq .Lloc_0029a8
    ldr r0, [r6, #8]
    add r2, r5, #156
    add r1, r5, #152
    bl sub_0074fc
    cmp r0, #0
    nop {0}
    beq .Lloc_00299c
    ldr r0, [r5, #120]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    mov r1, r0
    mov r0, #119
    bl import_veneer_000278
    ldr r0, [r4, #36]
    add r0, r0, #1
    str r0, [r4, #36]

@ File offset 0x2974.
.type sub_002974, %function
sub_002974:
    mov r0, #119
    bl import_veneer_000280
    cmp r0, #0
    nop {0}
    beq .Lloc_0029a8
    ldr r0, [r4, #36]
    add r0, r0, #1
    str r0, [r4, #36]

@ File offset 0x2994.
.type sub_002994, %function
sub_002994:
    mov r0, #0
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x299c.
.Lloc_00299c:
    ldr r0, [r4, #36]
    sub r0, r0, #1
    str r0, [r4, #36]

@ File offset 0x29a8.
.Lloc_0029a8:
    mov r0, #9
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x29b0.
.type sub_0029b0, %function
sub_0029b0:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r5, r0
    add r6, r0, #4
    sub sp, sp, #8
    ldr r1, [r0, #4]!
    mov sl, #2
    ldr r7, [r0, #104]
    mov r9, #1
    ldrb r1, [r1, #21]
    mov r8, #0
    cmp r1, #8
    beq .Lloc_002b00
    bge .Lloc_002a80
    cmp r1, #0
    beq .Lloc_002aa0
    cmp r1, #1
    beq .Lloc_002ab4

@ File offset 0x29f4.
.Lloc_0029f4:
    ldr r1, [r6, #80]
    mov r4, r6
    cmp r1, #0
    beq .Lloc_002b40
    ldr r0, [r4, #88]
    str r8, [r4, #80]
    cmp r0, #0
    streq r9, [r6, #84]
    strne r8, [r6, #84]

@ File offset 0x2a18.
.Lloc_002a18:
    ldr r0, [r5, #108]
    ldr r4, [r6, #80]
    ldr r0, [r0, #4]
    bl sub_006844
    mov r1, r4
    mov r0, r5
    bl sub_0039d8
    ldr r0, [r7]
    ldr r1, [r6, #80]
    bl sub_0052b8
    ldr r1, [r6, #80]
    mov r0, r5
    bl sub_004f6c
    ldr r4, [r5, #108]
    ldr r6, [r6, #80]
    mov r1, #0
    add r3, sp, #4
    ldr r0, [r4, #4]
    mov r2, sp
    bl sub_004830
    ldr r0, [r4]
    mov r1, r6
    ldrd r2, [sp]
    bl sub_00470c
    add sp, sp, #8
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x2a80.
.Lloc_002a80:
    cmp r1, #9
    cmpne r1, #10
    bne .Lloc_0029f4
    ldr r1, [r6, #80]
    mov r0, r6
    cmp r1, #0
    beq .Lloc_002aec
    b .Lloc_002b10

@ File offset 0x2aa0.
.Lloc_002aa0:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a0

@ File offset 0x2ab4.
.Lloc_002ab4:
    ldr r1, [r5, #84]
    add r0, r5, #4
    cmp r1, #0
    strne r8, [r0, #80]
    bne .Lloc_002a18
    ldr r1, [r0, #84]
    str r9, [r0, #80]
    cmp r1, #3
    streq r8, [r0, #84]

@ File offset 0x2ad8.
.Lloc_002ad8:
    ldr r0, [r5, #108]
    strh r8, [r0, #18]
    strh r8, [r0, #20]
    strh r8, [r0, #22]
    b .Lloc_002a18

@ File offset 0x2aec.
.Lloc_002aec:
    ldr r1, [r0, #84]
    str r9, [r0, #80]
    cmp r1, #3
    streq sl, [r6, #84]
    b .Lloc_002ad8

@ File offset 0x2b00.
.Lloc_002b00:
    ldr r1, [r6, #80]
    mov r0, r6
    cmp r1, #0
    beq .Lloc_002b18

@ File offset 0x2b10.
.Lloc_002b10:
    str r8, [r6, #80]
    b .Lloc_002ad8

@ File offset 0x2b18.
.Lloc_002b18:
    ldr r1, [r0, #84]
    str r9, [r0, #80]
    cmp r1, #0
    streq r9, [r6, #100]
    beq .Lloc_002ad8
    cmp r1, #3
    str r8, [r0, #100]
    streq r8, [r0, #84]
    streq r9, [r6, #100]
    b .Lloc_002ad8

@ File offset 0x2b40.
.Lloc_002b40:
    ldr r1, [r4, #84]
    str r9, [r4, #80]
    cmp r1, #1
    beq .Lloc_002b5c
    cmp r1, #0
    beq .Lloc_002b6c
    b .Lloc_002b7c

@ File offset 0x2b5c.
.Lloc_002b5c:
    str r8, [r4, #88]
    ldr r0, [r7]
    mov r1, #0
    b .Lloc_002b78

@ File offset 0x2b6c.
.Lloc_002b6c:
    str r9, [r4, #88]
    ldr r0, [r7]
    mov r1, #1

@ File offset 0x2b78.
.Lloc_002b78:
    bl sub_003cc0

@ File offset 0x2b7c.
.Lloc_002b7c:
    str sl, [r4, #84]
    b .Lloc_002a18

@ File offset 0x2b84.
.type sub_002b84, %function
sub_002b84:
    push {r4, r5, r6, lr}
    mov r5, r0
    add r4, r0, #4
    ldr r0, [r0, #40]
    sub sp, sp, #24
    mov r6, #0
    cmp r0, #5
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_002ca4

@ File offset 0x2ba8.
.Lloc_002ba8:
    .fill 0x4, 1, 0x00

@ File offset 0x2bac.
.Lloc_002bac:
    .fill 0x4, 1, 0x00

@ File offset 0x2bb0.
.Lloc_002bb0:
    .fill 0x4, 1, 0x00

@ File offset 0x2bb4.
.Lloc_002bb4:
    .fill 0x4, 1, 0x00

@ File offset 0x2bb8.
.Lloc_002bb8:
    .fill 0x4, 1, 0x00

@ File offset 0x2bbc.
.type sub_002bbc, %function
sub_002bbc:
    ldr r0, [r5, #120]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    mov r1, r0
    mov r3, #255
    mov r2, #0
    mov r0, #116
    bl import_veneer_000268
    ldr r0, [r4, #36]
    add r0, r0, #1
    str r0, [r4, #36]

@ File offset 0x2bec.
.type sub_002bec, %function
sub_002bec:
    mov r0, #116
    bl import_veneer_000270
    cmp r0, #0
    nop {0}
    beq .Lloc_002ca4
    ldr r3, [r5, #120]
    mov r1, #128
    add ip, sp, #8
    str r1, [sp, #4]
    mov r0, #255
    stm ip, {r0, r6}
    mov r2, #1
    str r2, [sp]
    add r2, r5, #160
    mov r1, #0
    mov r0, #116
    str r6, [sp, #16]
    bl import_veneer_000288
    ldr r0, [r4, #36]
    add r0, r0, #1
    str r0, [r4, #36]

@ File offset 0x2c40.
.type sub_002c40, %function
sub_002c40:
    add r0, r5, #160
    bl import_veneer_000290
    cmp r0, #0
    nop {0}
    beq .Lloc_002ca4
    ldr r0, [r5, #120]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    mov r1, r0
    mov r0, #116
    bl import_veneer_000278
    ldr r0, [r4, #36]
    add r0, r0, #1
    str r0, [r4, #36]

@ File offset 0x2c7c.
.type sub_002c7c, %function
sub_002c7c:
    mov r0, #116
    bl import_veneer_000280
    cmp r0, #0
    nop {0}
    beq .Lloc_002ca4
    mov r0, r5
    bl sub_001aec
    ldr r0, [r4, #36]
    add r0, r0, #1
    str r0, [r4, #36]

@ File offset 0x2ca4.
.Lloc_002ca4:
    add sp, sp, #24
    mov r0, #8
    pop {r4, r5, r6, pc}

@ File offset 0x2cb0.
.type sub_002cb0, %function
sub_002cb0:
    str r6, [r4, #36]
    add sp, sp, #24
    mov r0, #9
    pop {r4, r5, r6, pc}

@ File offset 0x2cc0.
.type sub_002cc0, %function
sub_002cc0:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r6, r0
    add r5, r0, #4
    sub sp, sp, #8
    ldr r0, [r0, #40]
    ldr r4, [r6, #108]
    ldr r7, [r6, #120]
    cmp r0, #8
    mov r9, #0
    mov sl, #7
    mov r8, #1
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_002e90

@ File offset 0x2cf4.
.Lloc_002cf4:
    .fill 0x4, 1, 0x00

@ File offset 0x2cf8.
.Lloc_002cf8:
    .fill 0x4, 1, 0x00

@ File offset 0x2cfc.
.Lloc_002cfc:
    .fill 0x4, 1, 0x00

@ File offset 0x2d00.
.Lloc_002d00:
    .fill 0x4, 1, 0x00

@ File offset 0x2d04.
.Lloc_002d04:
    .fill 0x4, 1, 0x00

@ File offset 0x2d08.
.Lloc_002d08:
    .fill 0x4, 1, 0x00

@ File offset 0x2d0c.
.Lloc_002d0c:
    .fill 0x4, 1, 0x00

@ File offset 0x2d10.
.Lloc_002d10:
    .fill 0x4, 1, 0x00

@ File offset 0x2d14.
.type sub_002d14, %function
sub_002d14:
    str r9, [r4, #32]
    str r8, [r5, #36]

@ File offset 0x2d1c.
.type sub_002d1c, %function
sub_002d1c:
    ldr r0, [r4, #32]
    mov r1, #5
    cmp r0, #7
    beq .Lloc_002d70
    ldr r2, .Lloc_002f64
    ldr r3, [r5]
    ldr ip, [r2, r0, lsl #2]
    ldrb r3, [r3, #21]
    cmp ip, r3
    bne .Lloc_002d54
    add r0, r0, #1
    cmp r0, #7
    str r0, [r4, #32]
    beq .Lloc_002d70

@ File offset 0x2d54.
.Lloc_002d54:
    ldr r1, [r2, r0, lsl #2]
    ldr r0, [r4]
    mov r2, r7
    bl sub_005c98
    mov r0, #2
    nop {0}
    b .Lloc_002d9c

@ File offset 0x2d70.
.Lloc_002d70:
    str r1, [r5, #36]
    b .Lloc_002e90

@ File offset 0x2d78.
.type sub_002d78, %function
sub_002d78:
    ldr r0, [r4]
    bl sub_005afc
    cmp r0, #0
    nop {0}
    beq .Lloc_002e90
    ldr r0, [r4]
    mov r1, r7
    bl sub_005c58
    mov r0, #3

@ File offset 0x2d9c.
.Lloc_002d9c:
    str r0, [r5, #36]
    b .Lloc_002e90

@ File offset 0x2da4.
.type sub_002da4, %function
sub_002da4:
    ldr r0, [r4]
    mov r1, r7
    bl sub_005ab4
    cmp r0, #0
    nop {0}
    beq .Lloc_002e90
    ldr r0, [r4]
    mov r1, r7
    bl sub_005de0
    mov r0, #4
    str r0, [r5, #36]
    b .Lloc_002e90

@ File offset 0x2dd4.
.type sub_002dd4, %function
sub_002dd4:
    ldr r0, [r4]
    bl sub_005d08
    cmp r0, #0
    nop {0}
    beq .Lloc_002e90
    ldr r0, [r4]
    add r1, r5, #44
    bl sub_005b04
    cmp r0, #0
    strne sl, [r5, #36]
    bne .Lloc_002e10
    ldr r0, [r4, #32]
    add r0, r0, #1
    str r0, [r4, #32]
    str r8, [r5, #36]

@ File offset 0x2e10.
.Lloc_002e10:
    ldr r0, [r4]
    bl sub_005a88
    nop {0}
    nop {0}
    b .Lloc_002e90

@ File offset 0x2e24.
.type sub_002e24, %function
sub_002e24:
    mov r2, #9
    str r2, [r4, #28]
    ldr r0, [r6, #24]
    mov r1, #15
    str r1, [sp, #4]
    str r6, [sp]
    ldr r1, [r6, #148]
    add r3, r6, #48
    mov r2, #255
    bl import_veneer_000298
    cmp r0, #0
    nop {0}
    beq .Lloc_002e90
    ldr r0, [r4]
    mov r1, #1
    bl sub_003c70
    mov r0, #6
    str r0, [r5, #36]

@ File offset 0x2e6c.
.type sub_002e6c, %function
sub_002e6c:
    ldr r0, [r4, #28]
    cmp r0, #0
    streq sl, [r5, #36]
    beq .Lloc_002e90
    ldr r7, .Lliteral_002f68
    cmp r0, #2
    beq .Lloc_002e9c
    cmp r0, #3
    beq .Lloc_002eec

@ File offset 0x2e90.
.Lloc_002e90:
    add sp, sp, #8
    mov r0, #6
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x2e9c.
.Lloc_002e9c:
    ldr r0, [r4]
    mov r1, #0
    bl sub_003c70
    ldr r0, [r6, #24]
    cmp r0, #0
    blne import_veneer_0002a0
    mov r3, #0
    mvn r2, #0
    mov r1, r3
    mov r0, r7
    bl import_veneer_0001c0
    strb r8, [r4, #36]
    ldr r0, [r4]
    add r2, r6, #112
    mov r1, #0
    bl sub_0041a8
    str r9, [r5, #36]
    add sp, sp, #8
    mov r0, #4
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x2eec.
.Lloc_002eec:
    ldr r0, [r4]
    mov r1, #0
    bl sub_003c70
    ldr r0, [r6, #24]
    cmp r0, #0
    blne import_veneer_0002a0
    mov r3, #0
    mvn r2, #0
    mov r1, r3
    mov r0, r7
    bl import_veneer_0001c0
    strb r8, [r4, #36]
    ldr r0, [r4]
    add r2, r6, #112
    mov r1, #1
    bl sub_0041a8
    str r9, [r5, #36]
    add sp, sp, #8
    mov r0, #4
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x2f3c.
.type sub_002f3c, %function
sub_002f3c:
    ldr r0, [r4]
    mov r1, #0
    bl sub_003c70
    ldr r0, [r6, #24]
    cmp r0, #0
    blne import_veneer_0002a0
    add sp, sp, #8
    mov r0, r6
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    b .Lloc_003208

@ File offset 0x2f64.
.Lloc_002f64:
    .fill 0x4, 1, 0x00

@ File offset 0x2f68.
.Lliteral_002f68:
    .word 0x00050019

@ File offset 0x2f6c.
.type sub_002f6c, %function
sub_002f6c:
    push {r4, r5, r6, r7, lr}
    mov r5, r0
    add r4, r0, #4
    ldr r0, [r0, #40]
    ldr r6, .Lliteral_0030c4
    sub sp, sp, #20
    cmp r0, #5
    mov r7, #0
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_0030a8

@ File offset 0x2f94.
.Lloc_002f94:
    .fill 0x4, 1, 0x00

@ File offset 0x2f98.
.Lloc_002f98:
    .fill 0x4, 1, 0x00

@ File offset 0x2f9c.
.Lloc_002f9c:
    .fill 0x4, 1, 0x00

@ File offset 0x2fa0.
.Lloc_002fa0:
    .fill 0x4, 1, 0x00

@ File offset 0x2fa4.
.Lloc_002fa4:
    .fill 0x4, 1, 0x00

@ File offset 0x2fa8.
.type sub_002fa8, %function
sub_002fa8:
    ldr r0, [r5, #120]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    mov r1, r0
    mov r3, #255
    mov r2, #0
    mov r0, r6
    bl import_veneer_000268
    ldr r0, [r4, #36]
    add r0, r0, #1
    str r0, [r4, #36]

@ File offset 0x2fd8.
.type sub_002fd8, %function
sub_002fd8:
    mov r0, r6
    bl import_veneer_000270
    cmp r0, #0
    nop {0}
    beq .Lloc_0030a8
    ldr r3, [r5, #120]
    mov r1, #128
    add ip, sp, #8
    str r1, [sp, #4]
    mov r0, #255
    stm ip, {r0, r7}
    mov r2, #1
    str r2, [sp]
    add r2, r5, #164
    mov r1, #0
    mov r0, r6
    str r7, [sp, #16]
    bl import_veneer_000288
    ldr r0, [r4, #36]
    add r0, r0, #1
    str r0, [r4, #36]

@ File offset 0x302c.
.type sub_00302c, %function
sub_00302c:
    add r0, r5, #164
    bl import_veneer_000290
    cmp r0, #0
    nop {0}
    beq .Lloc_0030a8
    ldr r0, [r5, #120]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    mov r1, r0
    mov r0, r6
    bl import_veneer_000278
    ldr r0, [r4, #36]
    add r0, r0, #1
    str r0, [r4, #36]

@ File offset 0x3068.
.type sub_003068, %function
sub_003068:
    mov r0, r6
    bl import_veneer_000280
    cmp r0, #0
    nop {0}
    beq .Lloc_0030a8
    ldr r0, [r5, #164]
    cmp r0, #0
    bne .Lloc_00309c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a0

@ File offset 0x309c.
.Lloc_00309c:
    ldr r0, [r4, #36]
    add r0, r0, #1
    str r0, [r4, #36]

@ File offset 0x30a8.
.Lloc_0030a8:
    add sp, sp, #20
    mov r0, #7
    pop {r4, r5, r6, r7, pc}

@ File offset 0x30b4.
.type sub_0030b4, %function
sub_0030b4:
    str r7, [r4, #36]
    add sp, sp, #20
    mov r0, #8
    pop {r4, r5, r6, r7, pc}

@ File offset 0x30c4.
.Lliteral_0030c4:
    .word 0x00000131

@ File offset 0x30c8.
.type sub_0030c8, %function
sub_0030c8:
    push {r4, r5, r6, lr}
    cmp r1, #0
    ldr r4, [r0, #108]
    mov r2, #0
    add r3, r0, #4
    beq .Lloc_003134
    cmp r1, #1
    beq .Lloc_00311c
    cmp r1, #2
    mov r5, #2
    beq .Lloc_003100
    cmp r1, #3
    streq r5, [r4, #28]
    beq .Lloc_003118

@ File offset 0x3100.
.Lloc_003100:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a0
    str r5, [r4, #28]

@ File offset 0x3118.
.Lloc_003118:
    pop {r4, r5, r6, pc}

@ File offset 0x311c.
.Lloc_00311c:
    ldr r0, [r3]
    ldr r0, [r0, #8]
    cmp r0, #2
    movne r0, #3
    strne r0, [r4, #28]
    bne .Lloc_003118

@ File offset 0x3134.
.Lloc_003134:
    str r2, [r4, #28]
    pop {r4, r5, r6, pc}

@ File offset 0x313c.
.type sub_00313c, %function
sub_00313c:
    push {r4, r5, lr}
    mov r4, r0
    ldr r0, [r0, #108]
    sub sp, sp, #20
    ldr r0, [r0]
    mov r0, #1
    cmp r0, #0
    moveq r0, #5
    beq .Lloc_0031bc
    ldr r0, [r4, #4]!
    mov r5, #4
    ldrb r0, [r0, #20]
    cmp r0, #0
    movne r0, r5
    bne .Lloc_0031bc
    add r0, sp, #8
    vldr s0, .Lliteral_0031c4
    vldr s1, .Lliteral_0031c8
    vstr s0, [sp]
    vstr s0, [sp, #4]
    mov r2, sp
    vstmia r0, {s0-s1}
    mov r1, #4
    ldr r0, [r4, #16]
    bl import_veneer_0001f8
    ldr r0, [r4, #16]
    mov r3, #2
    mov r2, #1
    mov r1, #4
    bl import_veneer_000200
    mov r0, #2
    str r5, [r4, #40]

@ File offset 0x31bc.
.Lloc_0031bc:
    add sp, sp, #20
    pop {r4, r5, pc}

@ File offset 0x31c4.
.Lliteral_0031c4:
    .fill 0x4, 1, 0x00

@ File offset 0x31c8.
.Lliteral_0031c8:
    .word 0x437f0000

@ File offset 0x31cc.
.type sub_0031cc, %function
sub_0031cc:
    ldr r0, [r0, #28]
    mov r0, r0
    ldr r2, [r0, #32]
    cmp r2, #10
    cmpne r2, #1
    beq .Lloc_003204
    ldr r0, [r0, #108]
    cmp r0, #0
    ldrne r0, [r0]
    cmpne r0, #0
    beq .Lloc_003204
    ldr r2, [r0]
    ldr r2, [r2, #4]
    bx r2

@ File offset 0x3204.
.Lloc_003204:
    bx lr

@ File offset 0x3208.
.Lloc_003208:
    push {r4, r5, r6, lr}
    sub sp, sp, #48
    mov r4, r0
    bl sub_000628
    mov r0, #10
    str r0, [r4, #36]
    ldr r0, [r4, #4]!
    mov r5, #1
    ldrb r0, [r0, #20]
    cmp r0, #0
    movne r0, r5
    bne .Lloc_003290
    add r0, sp, #24
    vldr s0, .Lliteral_003298
    vldr s1, .Lliteral_00329c
    vstr s0, [sp, #16]
    vstr s0, [sp, #20]
    add r2, sp, #40
    vstmia r0, {s0-s1}
    mov r0, #0
    vstr s0, [sp, #32]
    vstr s0, [sp, #36]
    mov r6, #2
    vstmia r2, {s0-s1}
    add r1, sp, #32
    str r0, [sp, #8]
    stm sp, {r1, r6}
    ldr r0, [r4, #16]
    add r3, sp, #16
    mov r2, #1
    mov r1, #4
    bl import_veneer_0002a8
    mov r0, r6
    str r5, [r4, #40]

@ File offset 0x3290.
.Lloc_003290:
    add sp, sp, #48
    pop {r4, r5, r6, pc}

@ File offset 0x3298.
.Lliteral_003298:
    .fill 0x4, 1, 0x00

@ File offset 0x329c.
.Lliteral_00329c:
    .word 0x437f0000

@ File offset 0x32a0.
.type sub_0032a0, %function
sub_0032a0:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, .Lloc_003310
    ldr r1, [r4, #32]
    add r5, r4, #4
    add r1, r0, r1, lsl #3
    ldr r0, [r1, #4]
    ldr r1, [r1]
    tst r0, #1
    add r0, r4, r0, asr #1
    beq .Lloc_0032d4
    ldr r2, [r0]
    ldr r1, [r2, r1]

@ File offset 0x32d4.
.Lloc_0032d4:
    nop {0}
    blx r1
    cmp r0, #10
    str r0, [r5, #28]
    moveq r0, #0
    beq .Lloc_00330c
    ldr r0, [r4, #108]
    cmp r0, #0
    beq .Lloc_003308
    ldr r0, [r0]
    ldr r1, [r0]
    ldr r1, [r1]
    blx r1

@ File offset 0x3308.
.Lloc_003308:
    mov r0, #1

@ File offset 0x330c.
.Lloc_00330c:
    pop {r4, r5, r6, pc}

@ File offset 0x3310.
.Lloc_003310:
    .fill 0x4, 1, 0x00

@ File offset 0x3314.
.type sub_003314, %function
sub_003314:
    push {r4, r5, r6, r7, r8, lr}
    add r4, r0, #4
    ldr r0, [r0, #4]
    ldrb r1, [r0, #21]
    cmp r1, #0
    bne .Lloc_003344
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a0
    mov r1, #1

@ File offset 0x3344.
.Lloc_003344:
    ldr r0, [r4]
    mov r2, #0
    mov ip, #1
    mov r3, #12288
    ldr r0, [r0, #8]
    mov r5, #2
    mov r7, #32
    cmp r0, #18
    mov r6, #16
    beq .Lloc_0033b0
    cmp r1, #1
    cmpne r1, #9
    cmpne r1, #10
    beq .Lloc_003424
    cmp r1, #8
    beq .Lloc_003490
    cmp r0, #2
    moveq r0, #14
    streq r0, [r4, #96]
    beq .Lloc_00339c
    cmp r0, #12
    streq r6, [r4, #96]

@ File offset 0x339c.
.Lloc_00339c:
    ldr r0, [r4, #80]
    strh r7, [r4, #78]
    cmp r0, #1
    bne .Lloc_0034f0
    b .Lloc_0034ec

@ File offset 0x33b0.
.Lloc_0033b0:
    cmp r1, #1
    mov r0, #8
    streq r0, [r4, #96]
    beq .Lloc_0033f8
    cmp r1, #8
    beq .Lloc_003400
    cmp r1, #9
    cmpne r1, #10
    beq .Lloc_0033e8
    ldr r0, [r4, #80]
    strh r7, [r4, #78]
    cmp r0, #1
    beq .Lloc_0034ec
    b .Lloc_0034f0

@ File offset 0x33e8.
.Lloc_0033e8:
    str r0, [r4, #96]
    ldr r0, [r4, #80]
    cmp r0, #1
    streq r5, [r4, #84]

@ File offset 0x33f8.
.Lloc_0033f8:
    strh r3, [r4, #78]

@ File offset 0x33fc.
.Lloc_0033fc:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x3400.
.Lloc_003400:
    str r0, [r4, #96]
    ldr r0, [r4, #80]
    cmp r0, #1
    streq ip, [r4, #100]
    ldr r0, [r4, #84]
    strh r3, [r4, #78]
    cmp r0, #1
    streq r2, [r4, #84]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x3424.
.Lloc_003424:
    cmp r0, #3
    cmpne r0, #4
    beq .Lloc_003460
    cmp r0, #8
    cmpne r0, #2
    beq .Lloc_003460
    cmp r0, #9
    cmpne r0, #12
    beq .Lloc_003460
    cmp r0, #15
    cmpne r0, #16
    beq .Lloc_003460
    ldr r0, [r4, #96]
    lsr r0, r0, #1
    str r0, [r4, #96]

@ File offset 0x3460.
.Lloc_003460:
    cmp r1, #9
    cmpne r1, #10
    strh r3, [r4, #78]
    bne .Lloc_0034f0
    ldr r0, [r4]
    ldr r0, [r0, #8]
    cmp r0, #7
    bne .Lloc_0034f0
    add r0, r4, #80
    stm r0, {r2, ip}
    str r2, [r4, #100]
    b .Lloc_0034f0

@ File offset 0x3490.
.Lloc_003490:
    cmp r0, #3
    cmpne r0, #4
    beq .Lloc_0034cc
    cmp r0, #8
    cmpne r0, #2
    beq .Lloc_0034cc
    cmp r0, #9
    cmpne r0, #12
    beq .Lloc_0034cc
    cmp r0, #15
    cmpne r0, #16
    beq .Lloc_0034cc
    ldr r0, [r4, #96]
    lsr r0, r0, #1
    str r0, [r4, #96]

@ File offset 0x34cc.
.Lloc_0034cc:
    ldr r0, [r4, #80]
    cmp r0, #1
    streq ip, [r4, #100]
    ldr r0, [r4, #84]
    strh r7, [r4, #78]
    cmp r0, #1
    streq r2, [r4, #84]
    b .Lloc_0034f0

@ File offset 0x34ec.
.Lloc_0034ec:
    str r5, [r4, #84]

@ File offset 0x34f0.
.Lloc_0034f0:
    ldr r0, [r4, #96]
    cmp r0, #17
    bcc .Lloc_0033fc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a0
    str r6, [r4, #96]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x3518.
.type sub_003518, %function
sub_003518:
    push {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #8
    add r5, r0, #4
    ldr r1, [r0, #100]
    ldr r6, [r0, #108]
    mov r4, #0
    cmp r1, #0
    add r8, r0, #112
    bls .Lloc_003588

@ File offset 0x353c.
.Lloc_00353c:
    add r7, r5, r4, lsl #1
    ldrh r0, [r7, #44]
    cmp r0, #0
    beq .Lloc_003588
    ldr r0, [r6]
    mov r3, #0
    mov r2, r4
    mov r1, #3
    bl sub_004224
    str r8, [sp]
    ldr r0, [r6]
    add r2, r7, #44
    mov r3, r4
    mov r1, #3
    bl sub_00496c
    ldr r0, [r5, #96]
    add r4, r4, #1
    cmp r0, r4
    bhi .Lloc_00353c

@ File offset 0x3588.
.Lloc_003588:
    ldr r0, [r6, #40]
    bl import_veneer_0001c8
    cmp r0, #0
    nop {0}
    beq .Lloc_0035e0
    ldr r0, [r6, #40]
    bl import_veneer_0002b0
    strh r0, [sp, #4]
    ldrh r7, [r5, #92]
    ldr r0, [r6]
    mov r3, #1
    cmp r7, r4
    addeq r4, r4, #1
    mov r2, r7
    mov r1, #3
    bl sub_004224
    str r8, [sp]
    ldr r0, [r6]
    mov r3, r7
    add r2, sp, #4
    mov r1, #3
    bl sub_00496c

@ File offset 0x35e0.
.Lloc_0035e0:
    ldr r0, [r5, #96]
    cmp r0, r4
    bls .Lloc_00360c

@ File offset 0x35ec.
.Lloc_0035ec:
    ldr r0, [r6]
    mov r2, r4
    mov r1, #3
    bl sub_0043a0
    ldr r0, [r5, #96]
    add r4, r4, #1
    cmp r0, r4
    bhi .Lloc_0035ec

@ File offset 0x360c.
.Lloc_00360c:
    add sp, sp, #8
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x3614.
.type sub_003614, %function
sub_003614:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r3, r1
    mov r6, r0
    add r5, r0, #4
    sub sp, sp, #12
    ldrh r1, [r0, #96]
    ldr r2, [r0, #100]
    ldr r0, [r0, #108]
    cmp r1, r2
    mov r4, r0
    bcc .Lloc_003654
    mov r0, r6
    bl sub_00468c
    add sp, sp, #12
    mov r0, #0
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x3654.
.Lloc_003654:
    mov r7, #0
    mov r8, r4
    mov r1, r5
    mov r9, r7

@ File offset 0x3664.
.Lloc_003664:
    add r2, r8, r7, lsl #1
    ldrh r2, [r2, #18]
    cmp r2, #0
    beq .Lloc_00368c
    add r7, r7, #1
    cmp r7, #3
    bcc .Lloc_003664
    add sp, sp, #12
    mov r0, #0
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x368c.
.Lloc_00368c:
    ldr r1, [r5, #80]
    add r0, r6, #4
    cmp r1, #0
    ldreq r2, [r0, #84]
    beq .Lloc_0036b0
    ldr r2, [r0, #100]
    cmp r2, #0
    moveq r2, #4
    movne r2, #6

@ File offset 0x36b0.
.Lloc_0036b0:
    str r3, [sp]
    ldr r3, [r0, #88]
    ldr r0, [r8, #8]
    bl sub_0045c8
    ldrh r0, [r0]
    add r1, r8, r7, lsl #1
    mov r7, #0
    strh r0, [r1, #18]
    ldr r8, [r6, #108]

@ File offset 0x36d4.
.Lloc_0036d4:
    mov r3, #0
    mov r2, r7
    mov r1, #3
    ldr r0, [r8]
    bl sub_004224
    add r7, r7, #1
    cmp r7, #17
    bcc .Lloc_0036d4
    mov r7, #0
    add sl, sp, #4
    add r8, r6, #112

@ File offset 0x3700.
.Lloc_003700:
    ldr r0, [r6, #108]
    cmp r7, #3
    strh r9, [r0, #12]
    ldr r0, [r6, #108]
    strh r9, [r0, #14]
    ldr r0, [r6, #108]
    strh r9, [r0, #16]
    bcs .Lloc_003750
    add r0, r4, r7, lsl #1
    add r2, r7, #1
    ldrh r1, [r0, #18]
    cmp r2, #3
    strh r1, [r4, #12]
    bcs .Lloc_003750
    ldrh r1, [r0, #20]
    add r2, r7, #2
    cmp r2, #3
    strh r1, [r4, #14]
    ldrhcc r0, [r0, #22]
    strhcc r0, [r4, #16]

@ File offset 0x3750.
.Lloc_003750:
    ldrh r0, [r4, #12]
    cmp r0, #0
    beq .Lloc_003978
    ldr r0, [r4, #8]
    add r1, r4, #12
    bl sub_004374
    strh r9, [sp, #4]
    str sl, [sp]
    add r3, r4, #12
    ldr r1, [r5, #84]
    ldr r0, [r4, #8]
    mov r2, r3
    bl sub_007594
    cmp r0, #0
    nop {0}
    beq .Lloc_00396c
    cmp r7, #3
    bcs .Lloc_0037c8
    ldrh r1, [r4, #12]
    add r0, r4, r7, lsl #1
    add r2, r7, #1
    cmp r2, #3
    strh r1, [r0, #18]
    bcs .Lloc_0037c8
    ldrh r1, [r4, #14]
    add r2, r7, #2
    cmp r2, #3
    strh r1, [r0, #20]
    ldrhcc r1, [r4, #16]
    strhcc r1, [r0, #22]

@ File offset 0x37c8.
.Lloc_0037c8:
    ldrh r0, [r5, #94]
    cmp r0, #0
    beq .Lloc_0038f4
    ldrh r2, [r6, #96]
    mov r0, r6
    mov lr, #3
    rsb ip, r2, #16
    cmp ip, #0
    add r1, r4, #18
    add r3, r6, #4
    movgt ip, #0
    rsbgt r7, r2, #16
    ble .Lloc_003834

@ File offset 0x37fc.
.Lloc_0037fc:
    ldrh fp, [r3, #94]
    add sl, r2, ip
    add fp, fp, sl
    cmp fp, #17
    addcs sl, r3, sl, lsl #1
    strhcs r9, [sl, #44]
    bcs .Lloc_003828
    add fp, r3, fp, lsl #1
    add sl, r3, sl, lsl #1
    ldrh fp, [fp, #44]
    strh fp, [sl, #44]

@ File offset 0x3828.
.Lloc_003828:
    subs r7, r7, #1
    add ip, ip, #1
    bne .Lloc_0037fc

@ File offset 0x3834.
.Lloc_003834:
    mov r2, lr
    strh r9, [r3, #76]
    bl sub_003e30
    ldrh r1, [r5, #92]
    add r0, r0, r1
    strh r0, [r5, #92]

@ File offset 0x384c.
.Lloc_00384c:
    ldr r0, [r5, #96]
    ldrh r1, [r5, #92]
    cmp r1, r0
    strhhi r0, [r5, #92]
    ldr r0, [r4]
    bl sub_004aec
    mov r7, #0

@ File offset 0x3868.
.Lloc_003868:
    add r0, r5, r7, lsl #1
    ldrh r1, [r0, #44]
    cmp r1, #0
    beq .Lloc_0038a0
    str r8, [sp]
    ldr ip, [r4]
    add r2, r0, #44
    mov r3, r7
    mov r1, #3
    mov r0, ip
    bl sub_00496c
    add r7, r7, #1
    cmp r7, #17
    bcc .Lloc_003868

@ File offset 0x38a0.
.Lloc_0038a0:
    ldrh r2, [r5, #92]
    ldr r0, [r4]
    mov r1, #3
    bl sub_004a90
    strh r9, [r5, #94]
    ldrh r1, [r5, #92]
    ldr r0, [r4]
    mov r2, r9
    bl sub_0048c0
    ldr r0, [r4]
    mov r1, #0
    bl sub_004360
    ldrh r0, [r5, #92]
    ldr r1, [r5, #96]
    cmp r0, r1
    bne .Lloc_003914
    mov r0, r6
    bl sub_00468c
    nop {0}
    nop {0}
    b .Lloc_003950

@ File offset 0x38f4.
.Lloc_0038f4:
    mov r2, #3
    add r1, r4, #18
    mov r0, r6
    bl sub_003e30
    ldrh r1, [r5, #92]
    add r0, r0, r1
    strh r0, [r5, #92]
    b .Lloc_00384c

@ File offset 0x3914.
.Lloc_003914:
    ldrh r1, [sp, #4]
    cmp r1, #0
    beq .Lloc_003950
    ldr r0, [r6, #108]
    strh r9, [r0, #18]
    strh r9, [r0, #20]
    strh r9, [r0, #22]
    strh r1, [r4, #18]
    ldrh r0, [sp, #6]
    strh r0, [r4, #20]
    ldrh r0, [sp, #6]
    cmp r0, #0
    ldrhne r0, [sp, #8]
    strhne r0, [r4, #22]
    b .Lloc_003978

@ File offset 0x3950.
.Lloc_003950:
    ldr r0, [r6, #108]
    strh r9, [r0, #18]
    strh r9, [r0, #20]
    strh r9, [r0, #22]
    add sp, sp, #12
    mov r0, #1
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x396c.
.Lloc_00396c:
    add r7, r7, #1
    cmp r7, #3
    bcc .Lloc_003700

@ File offset 0x3978.
.Lloc_003978:
    mov r6, #0

@ File offset 0x397c.
.Lloc_00397c:
    add r0, r4, r6, lsl #1
    ldrh r1, [r0, #18]
    cmp r1, #0
    beq .Lloc_0039cc
    str r8, [sp]
    ldrh r1, [r5, #92]
    add r2, r0, #18
    ldr r0, [r4]
    add r3, r1, r6
    mov r1, #3
    bl sub_00496c
    ldrh r1, [r5, #92]
    ldr r0, [r4]
    mov r3, #1
    add r2, r1, r6
    mov r1, #3
    bl sub_004224
    add r6, r6, #1
    cmp r6, #3
    bcc .Lloc_00397c

@ File offset 0x39cc.
.Lloc_0039cc:
    add sp, sp, #12
    mov r0, #1
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x39d8.
.type sub_0039d8, %function
sub_0039d8:
    push {r4, r5, r6, lr}
    sub sp, sp, #16
    ldr r4, [r0, #108]
    mov r6, r1
    add r5, r0, #4
    mov r2, #0
    ldr r1, [r4]
    add r0, sp, #4
    bl sub_0059bc
    ldr r0, [r5]
    cmp r6, #0
    ldrb r6, [r0, #21]
    ldr r0, [r4]
    beq .Lloc_003a8c
    mov r1, #2
    bl sub_004b88
    ldr r2, [sp, #4]
    str r6, [sp]
    mov r1, r0
    str r2, [sp, #12]
    ldr ip, [r4, #4]
    mov r3, #1
    add r2, sp, #12
    mov r0, ip
    bl sub_006624
    add r0, sp, #12
    bl import_veneer_0001b8

@ File offset 0x3a44.
.Lloc_003a44:
    ldr r0, [r4]
    mov r1, #4
    bl sub_004b88
    ldr r2, [sp, #4]
    mov r1, r0
    str r2, [sp, #8]
    ldr r3, [r4, #4]
    add r2, sp, #8
    mov r0, r3
    bl sub_006a64
    add r0, sp, #8
    nop {0}
    bl import_veneer_0001b8
    ldr r0, [r5]
    ldr r0, [r0, #8]
    cmp r0, #1
    bne .Lloc_003b04
    b .Lloc_003ad0

@ File offset 0x3a8c.
.Lloc_003a8c:
    mov r1, #1
    bl sub_004b88
    ldr r2, [sp, #4]
    str r6, [sp]
    mov r1, r0
    str r2, [sp, #12]
    ldr ip, [r4, #4]
    mov r3, #0
    add r2, sp, #12
    mov r0, ip
    bl sub_006624
    add r0, sp, #12
    nop {0}
    bl import_veneer_0001b8
    nop {0}
    nop {0}
    b .Lloc_003a44

@ File offset 0x3ad0.
.Lloc_003ad0:
    ldr r0, [r4]
    mov r1, #3
    bl sub_004b88
    ldr r2, [sp, #4]
    mov r1, r0
    str r2, [sp]
    ldr r3, [r4, #4]
    mov r2, sp
    mov r0, r3
    bl sub_0069d4
    mov r0, sp
    nop {0}
    bl import_veneer_0001b8

@ File offset 0x3b04.
.Lloc_003b04:
    ldr r0, [r4, #4]
    bl sub_006c3c
    add r0, sp, #4
    nop {0}
    bl import_veneer_0001b8
    add sp, sp, #16
    pop {r4, r5, r6, pc}

@ File offset 0x3b20.
.type sub_003b20, %function
sub_003b20:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r6, r1
    sub sp, sp, #16
    ldr r1, .Lloc_003c68
    str r1, [r0], #112
    bl import_veneer_0002b8
    sub r5, r0, #112
    mov r0, #7
    str r0, [r5, #32]
    add r4, r5, #4
    mov r1, #0
    mov r0, r5
    str r6, [r5, #4]
    bl sub_001c08
    ldr r0, [r5, #4]
    mov r8, #4194304
    mov r9, #45
    mov sl, #786432
    ldrb r0, [r0, #20]
    cmp r0, #0
    beq .Lloc_003bb8
    mov r0, #11
    bl import_veneer_0002c0
    str r0, [r5, #148]
    mov r0, #11
    bl import_veneer_0002c0
    mov r7, r0
    mov r0, #11
    bl import_veneer_0002c0
    mov r1, r0
    mov r3, #44
    mov r2, r7
    add r0, r5, #112
    str r8, [sp, #8]
    str r9, [sp, #4]
    str sl, [sp]
    bl import_veneer_0002c8
    b .Lloc_003be8

@ File offset 0x3bb8.
.Lloc_003bb8:
    mov r0, #5
    bl import_veneer_0002c0
    mov r2, r0
    mov r3, #44
    mov r1, r2
    add r0, r5, #112
    str r8, [sp, #8]
    str r9, [sp, #4]
    str sl, [sp]
    bl import_veneer_0002c8
    ldr r1, [r5, #116]
    str r1, [r5, #148]

@ File offset 0x3be8.
.Lloc_003be8:
    ldr r1, [r4]
    ldr r2, .Lloc_003c6c
    mov r0, #0
    ldrb r1, [r1, #21]
    cmp r1, #1
    cmpne r1, #8
    beq .Lloc_003c50
    cmp r1, #9
    cmpne r1, #10
    moveq r1, #2
    streq r0, [r4, #88]
    streq r1, [r4, #84]
    movne r1, #1
    strdne r0, [r4, #84]

@ File offset 0x3c20.
.Lloc_003c20:
    strh r0, [r4, #92]
    strh r0, [r4, #94]
    ldr r1, [r6, #8]
    add r1, r2, r1, lsl #2
    ldrh r1, [r1]
    str r1, [r4, #96]!
    str r0, [r4, #4]
    str r0, [r5, #152]
    str r0, [r5, #156]
    add sp, sp, #16
    mov r0, r5
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x3c50.
.Lloc_003c50:
    ldr r1, [r6, #8]
    add r1, r2, r1, lsl #2
    ldrh r1, [r1, #2]
    str r0, [r4, #88]
    str r1, [r4, #84]
    b .Lloc_003c20

@ File offset 0x3c68.
.Lloc_003c68:
    .fill 0x4, 1, 0x00

@ File offset 0x3c6c.
.Lloc_003c6c:
    .fill 0x4, 1, 0x00

@ File offset 0x3c70.
.type sub_003c70, %function
sub_003c70:
    push {r3, r4, r5, lr}
    mov r5, r0
    mov r0, #1
    mov r4, r1
    eor r2, r1, #1
    str r0, [sp]
    ldr r0, [r5, #12]
    mov r3, #1
    mov r1, #0
    bl import_veneer_000300
    cmp r4, #0
    beq .Lloc_003cbc
    ldr r0, [r5, #12]
    add sp, sp, #4
    mov r3, r4
    pop {r4, r5, lr}
    mov r2, #125
    mov r1, #0
    b import_veneer_000308

@ File offset 0x3cbc.
.Lloc_003cbc:
    pop {r3, r4, r5, pc}

@ File offset 0x3cc0.
.type sub_003cc0, %function
sub_003cc0:
    push {r3, r4, r5, r6, r7, lr}
    mov r4, r0
    mov r5, r1
    ldr r0, [r0, #12]
    mov r1, #2
    bl import_veneer_0002d8
    mov r6, r0
    ldr r0, [r4, #12]
    mov r1, #0
    bl import_veneer_0002e0
    ldr r0, [r0]
    mov r1, #296
    str r0, [sp]
    mov r0, r6
    bl import_veneer_0002e8
    mov r1, r0
    mov r3, sp
    mov r2, #93
    mov r0, r6
    bl import_veneer_000310
    ldr r3, [r4, #12]
    mov r1, r0
    mov r2, r5
    mov r0, r3
    bl import_veneer_0002f8
    mov r0, sp
    bl import_veneer_0001b8
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x3d30.
.type sub_003d30, %function
sub_003d30:
    push {r0, r1, r2, r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #12
    mov r8, r1
    mov fp, r2
    ldr r9, [sp, #68]
    ldr r4, [r0, #108]
    ldr r1, [r9]
    cmp r1, #0
    beq .Lloc_003e28
    ldr r0, [sp, #64]
    cmp r0, #0
    mov r0, #0
    str r0, [sp, #4]
    bls .Lloc_003e28

@ File offset 0x3d68.
.Lloc_003d68:
    ldr r1, [sp, #4]
    ldr r2, [r9]
    mov r0, #1
    lsl sl, r0, r1
    tst r2, sl
    beq .Lloc_003e10
    cmp fp, #0
    mov r6, #0
    bls .Lloc_003e10
    mov r0, r1
    ldr r1, [sp, #24]
    add r7, r1, r0, lsl #1

@ File offset 0x3d98.
.Lloc_003d98:
    mov r5, #0

@ File offset 0x3d9c.
.Lloc_003d9c:
    str r5, [sp]
    mov r3, #0
    ldr r0, [r4, #8]
    ldr r2, [r8, r6, lsl #2]
    mov r1, r3
    bl sub_0045c8
    ldrh r0, [r0]
    ldrh r1, [r7]
    cmp r0, r1
    beq .Lloc_003ddc
    ldr r0, [r4, #8]
    add r2, r4, #12
    bl sub_0045e8
    cmp r0, #0
    nop {0}
    beq .Lloc_003dec

@ File offset 0x3ddc.
.Lloc_003ddc:
    ldr r0, [r9]
    eor r0, r0, sl
    str r0, [r9]
    b .Lloc_003dfc

@ File offset 0x3dec.
.Lloc_003dec:
    add r5, r5, #1
    cmp r5, #65
    bcc .Lloc_003d9c
    ldr r0, [r9]

@ File offset 0x3dfc.
.Lloc_003dfc:
    and r0, r0, sl
    cmp r0, #0
    addne r6, r6, #1
    cmpne fp, r6
    bhi .Lloc_003d98

@ File offset 0x3e10.
.Lloc_003e10:
    ldr r0, [sp, #4]
    add r0, r0, #1
    str r0, [sp, #4]
    ldr r1, [sp, #64]
    cmp r0, r1
    bcc .Lloc_003d68

@ File offset 0x3e28.
.Lloc_003e28:
    add sp, sp, #28
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x3e30.
.type sub_003e30, %function
sub_003e30:
    mov r3, r0
    push {r4, r5, r6, r7, r8, r9, sl}
    subs r0, r2, #0
    add r4, r3, #4
    mov r2, #0
    bls .Lloc_003e64

@ File offset 0x3e48.
.Lloc_003e48:
    add r3, r1, r2, lsl #1
    ldrh r3, [r3]
    cmp r3, #0
    beq .Lloc_003e94
    add r2, r2, #1
    cmp r0, r2
    bhi .Lloc_003e48

@ File offset 0x3e64.
.Lloc_003e64:
    cmp r0, #0
    mov r2, #0
    movhi sl, #1
    bls .Lloc_003e8c

@ File offset 0x3e74.
.Lloc_003e74:
    ldrh ip, [r4, #92]
    ldr r3, [r4, #96]
    add ip, ip, r2
    cmp ip, r3
    bcc .Lloc_003e9c
    mov r0, r2

@ File offset 0x3e8c.
.Lloc_003e8c:
    pop {r4, r5, r6, r7, r8, r9, sl}
    bx lr

@ File offset 0x3e94.
.Lloc_003e94:
    mov r0, r2
    b .Lloc_003e64

@ File offset 0x3e9c.
.Lloc_003e9c:
    sub r3, r3, #2
    sub r7, r3, ip
    add r6, r7, #1
    cmp r6, #0
    ble .Lloc_003f1c
    add r8, r3, #1
    cmp r8, ip
    mov r5, #0
    movle ip, #0
    ble .Lloc_003ee0
    bic ip, sl, r7
    cmp ip, #1
    bne .Lloc_003ee0
    add r7, r4, r3, lsl #1
    mov r5, #1
    ldrh r8, [r7, #44]
    strh r8, [r7, #46]

@ File offset 0x3ee0.
.Lloc_003ee0:
    cmp r6, ip
    ble .Lloc_003f1c

@ File offset 0x3ee8.
.Lloc_003ee8:
    sub r7, r3, r5
    add r5, r5, #1
    add r7, r4, r7, lsl #1
    sub r8, r3, r5
    ldrh r9, [r7, #44]
    add r8, r4, r8, lsl #1
    add ip, ip, #2
    strh r9, [r7, #46]
    ldrh r7, [r8, #44]
    cmp r6, ip
    add r5, r5, #1
    strh r7, [r8, #46]
    bgt .Lloc_003ee8

@ File offset 0x3f1c.
.Lloc_003f1c:
    ldrh ip, [r4, #92]
    add r3, r1, r2, lsl #1
    add ip, ip, r2
    ldrh r3, [r3]
    add ip, r4, ip, lsl #1
    add r2, r2, #1
    cmp r2, r0
    strh r3, [ip, #44]
    bcc .Lloc_003e74
    pop {r4, r5, r6, r7, r8, r9, sl}
    bx lr

@ File offset 0x3f48.
.type sub_003f48, %function
sub_003f48:
    push {r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r5, r1
    add r6, r0, #4
    mov r8, r0
    ldr r1, [r6, #80]
    ldr r7, [r0, #108]
    mov r0, r6
    cmp r1, #0
    ldreq r2, [r0, #84]
    beq .Lloc_003f80
    ldr r2, [r0, #100]
    cmp r2, #0
    moveq r2, #4
    movne r2, #6

@ File offset 0x3f80.
.Lloc_003f80:
    str r5, [sp]
    ldr r3, [r6, #88]
    ldr r0, [r7, #8]
    bl sub_0045c8
    ldrh r0, [r0]
    mov fp, #0
    sub r1, r0, #12288
    subs r1, r1, #155
    moveq sl, fp
    beq .Lloc_003fb8
    sub r1, r0, #12288
    subs r1, r1, #156
    moveq sl, #1
    bne .Lloc_003fd8

@ File offset 0x3fb8.
.Lloc_003fb8:
    ldrh r0, [r6, #92]
    mov r4, #0
    cmp r0, #0
    beq .Lloc_00416c
    ldrh r1, [r6, #94]
    cmp r1, #0
    beq .Lloc_0040f0
    b .Lloc_00416c

@ File offset 0x3fd8.
.Lloc_003fd8:
    ldrh r0, [r6, #92]
    ldr r1, [r6, #96]
    mov r4, #0
    cmp r1, r0
    bls .Lloc_00416c
    ldr ip, [r6, #80]
    add r0, r8, #4
    ldr r1, [r8, #108]
    cmp ip, #0
    ldreq r2, [r0, #84]
    beq .Lloc_004014
    ldr r2, [r0, #100]
    cmp r2, #0
    moveq r2, #4
    movne r2, #6

@ File offset 0x4014.
.Lloc_004014:
    str r5, [sp]
    ldr r3, [r0, #88]
    ldr r0, [r1, #8]
    mov r1, ip
    bl sub_0045c8
    ldrh r1, [r6, #94]
    cmp r1, #0
    ldrh r1, [r0]
    mov r0, r8
    beq .Lloc_004094
    bl sub_0044bc

@ File offset 0x4040.
.Lloc_004040:
    ldr r0, [r8, #100]
    ldr r9, [r8, #108]
    add r5, r8, #4
    cmp r0, #0
    mov r4, #0
    addhi sl, r8, #112
    bls .Lloc_0040c8

@ File offset 0x405c.
.Lloc_00405c:
    add r0, r5, r4, lsl #1
    ldrh r1, [r0, #44]
    cmp r1, #0
    beq .Lloc_0040a8
    str sl, [sp]
    ldr ip, [r9]
    add r2, r0, #44
    mov r3, r4
    mov r1, #3
    mov r0, ip
    bl sub_00496c
    nop {0}
    nop {0}
    b .Lloc_0040b8

@ File offset 0x4094.
.Lloc_004094:
    nop {0}
    bl sub_004414
    nop {0}
    nop {0}
    b .Lloc_004040

@ File offset 0x40a8.
.Lloc_0040a8:
    ldr r0, [r9]
    mov r2, r4
    mov r1, #3
    bl sub_0043a0

@ File offset 0x40b8.
.Lloc_0040b8:
    ldr r0, [r5, #96]
    add r4, r4, #1
    cmp r0, r4
    bhi .Lloc_00405c

@ File offset 0x40c8.
.Lloc_0040c8:
    ldrh r0, [r6, #92]
    mov r1, #3
    add r0, r0, #1
    uxth r2, r0
    strh r2, [r6, #92]
    ldr r0, [r7]
    bl sub_004a90
    nop {0}
    nop {0}
    b .Lloc_004168

@ File offset 0x40f0.
.Lloc_0040f0:
    sub r9, r0, #1
    ldr r0, [r8, #108]
    add r5, r6, r9, lsl #1
    add r1, r7, #12
    strh fp, [r0, #12]
    ldr r0, [r8, #108]
    strh fp, [r0, #14]
    ldr r0, [r8, #108]
    strh fp, [r0, #16]
    ldrh r0, [r5, #44]
    strh r0, [r7, #12]
    ldr r0, [r7, #8]
    bl sub_004374
    add r3, r7, #12
    ldr r0, [r7, #8]
    mov r2, r3
    mov r1, sl
    bl sub_007448
    cmp r0, #0
    nop {0}
    beq .Lloc_00416c
    ldrh r0, [r7, #12]
    add r1, r8, #112
    add r2, r5, #44
    strh r0, [r5, #44]
    str r1, [sp]
    ldr r0, [r7]
    mov r3, r9
    mov r1, #3
    bl sub_00496c

@ File offset 0x4168.
.Lloc_004168:
    mov r4, #1

@ File offset 0x416c.
.Lloc_00416c:
    strh fp, [r6, #94]
    ldrh r1, [r6, #92]
    ldr r0, [r7]
    mov r2, fp
    bl sub_0048c0
    ldr r0, [r7]
    mov r1, #0
    bl sub_004360
    ldrh r0, [r6, #92]
    ldr r1, [r6, #96]
    cmp r0, r1
    moveq r0, r8
    bleq sub_00468c
    mov r0, r4
    pop {r3, r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x41a8.
.type sub_0041a8, %function
sub_0041a8:
    cmp r1, #6
    ldrcc pc, [pc, r1, lsl #2]
    b .Lloc_00420c

@ File offset 0x41b4.
.Lloc_0041b4:
    .fill 0x4, 1, 0x00

@ File offset 0x41b8.
.Lloc_0041b8:
    .fill 0x4, 1, 0x00

@ File offset 0x41bc.
.Lloc_0041bc:
    .fill 0x4, 1, 0x00

@ File offset 0x41c0.
.Lloc_0041c0:
    .fill 0x4, 1, 0x00

@ File offset 0x41c4.
.Lloc_0041c4:
    .fill 0x4, 1, 0x00

@ File offset 0x41c8.
.Lloc_0041c8:
    .fill 0x4, 1, 0x00

@ File offset 0x41cc.
.type sub_0041cc, %function
sub_0041cc:
#ifdef CRO_USE_CPP
    cpp_body str_input_forward_loaded_at_0041cc, 0x10
#else
    ldr r1, [r0, #44]
    ldr r0, [r0, #12]
    mov r2, #17
    b import_veneer_000318
#endif

@ File offset 0x41dc.
.type sub_0041dc, %function
sub_0041dc:
#ifdef CRO_USE_CPP
    cpp_body str_input_forward_loaded_at_0041dc, 0x10
#else
    ldr r1, [r0, #44]
    ldr r0, [r0, #12]
    mov r2, #18
    b import_veneer_000318
#endif

@ File offset 0x41ec.
.type sub_0041ec, %function
sub_0041ec:
#ifdef CRO_USE_CPP
    cpp_body str_input_forward_loaded_at_0041ec, 0x10
#else
    ldr r1, [r0, #44]
    ldr r0, [r0, #12]
    mov r2, #19
    b import_veneer_000318
#endif

@ File offset 0x41fc.
.type sub_0041fc, %function
sub_0041fc:
#ifdef CRO_USE_CPP
    cpp_body str_input_forward_loaded_at_0041fc, 0x10
#else
    ldr r1, [r0, #44]
    ldr r0, [r0, #12]
    mov r2, #21
    b import_veneer_000318
#endif

@ File offset 0x420c.
.Lloc_00420c:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_0001a0

@ File offset 0x4220.
.type sub_004220, %function
sub_004220:
#ifdef CRO_USE_CPP
    cpp_body str_input_empty_callback_at_004220, 4
#else
    bx lr
#endif

@ File offset 0x4224.
.type sub_004224, %function
sub_004224:
    push {r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r4, r0
    mov r7, r1
    mov r5, r2
    mov r6, r3
    ldr sl, .Lloc_004350
    mov r8, #0
    mov r9, #255
    ldr r0, [sl, #4]
    tst r0, #1
    bne .Lloc_00427c
    add r0, sl, #4
    bl import_veneer_000320
    cmp r0, #0
    beq .Lloc_00427c
    add r0, sl, #8
    strb r8, [r0]
    strb r8, [r0, #1]
    strb r8, [r0, #2]
    strb r9, [r0, #3]
    add r0, sl, #4
    bl import_veneer_000328

@ File offset 0x427c.
.Lloc_00427c:
    ldr r0, [sl]
    tst r0, #1
    bne .Lloc_0042bc
    ldr r0, .Lloc_004350
    bl import_veneer_000320
    cmp r0, #0
    nop {0}
    beq .Lloc_0042bc
    ldr r0, .Lloc_004354
    mov r1, #128
    strb r8, [r0]
    strb r1, [r0, #1]
    strb r9, [r0, #2]
    strb r9, [r0, #3]
    sub r0, r0, #12
    bl import_veneer_000328

@ File offset 0x42bc.
.Lloc_0042bc:
    ldr r0, [r4, #12]
    mov r1, r7
    bl import_veneer_0002d8
    mov r7, r0
    ldr r0, [r4, #12]
    mov r1, #0
    bl import_veneer_0002e0
    ldr r0, [r0]
    str r0, [sp]
    ldr r0, .Lloc_004358
    ldr r1, [r0, r5, lsl #2]
    mov r0, r7
    bl import_veneer_0002e8
    mov r1, r0
    mov r3, sp
    mov r2, #101
    mov r0, r7
    bl import_veneer_000330
    ldr ip, [r4, #12]
    cmp r6, #0
    beq .Lloc_004330
    ldr r3, .Lloc_004354
    mov r1, r0
    mov r0, ip
    add r2, r3, #0
    bl import_veneer_000338

@ File offset 0x4324.
.Lloc_004324:
    mov r0, sp
    bl import_veneer_0001b8
    pop {r3, r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x4330.
.Lloc_004330:
    ldr r3, .Lloc_00435c
    mov r1, r0
    mov r0, ip
    add r2, r3, #0
    bl import_veneer_000338
    nop {0}
    nop {0}
    b .Lloc_004324

@ File offset 0x4350.
.Lloc_004350:
    .fill 0x4, 1, 0x00

@ File offset 0x4354.
.Lloc_004354:
    .fill 0x4, 1, 0x00

@ File offset 0x4358.
.Lloc_004358:
    .fill 0x4, 1, 0x00

@ File offset 0x435c.
.Lloc_00435c:
    .fill 0x4, 1, 0x00

@ File offset 0x4360.
.type sub_004360, %function
sub_004360:
#ifdef CRO_USE_CPP
    cpp_body str_input_forward_loaded_at_004360, 0x14
#else
    mov r3, r1
    ldr r0, [r0, #12]
    mov r2, #132
    mov r1, #3
    b import_veneer_000308
#endif

@ File offset 0x4374.
.type sub_004374, %function
sub_004374:
#ifdef CRO_USE_CPP
    cpp_body str_input_field_access_at_004374_void, 0x2c
#else
    ldrh r2, [r1]
    mov r0, #12288
    cmp r2, #0
    strheq r0, [r1]
    ldrh r2, [r1, #2]
    cmp r2, #0
    strheq r0, [r1, #2]
    ldrh r2, [r1, #4]
    cmp r2, #0
    strheq r0, [r1, #4]
    bx lr
#endif

@ File offset 0x43a0.
.type sub_0043a0, %function
sub_0043a0:
    push {r3, r4, r5, r6, r7, lr}
    mov r4, r0
    mov r5, r2
    ldr r0, [r0, #12]
    bl import_veneer_0002d8
    mov r6, r0
    ldr r0, [r4, #12]
    mov r1, #0
    bl import_veneer_0002e0
    ldr r0, [r0]
    str r0, [sp]
    ldr r0, .Lloc_004410
    ldr r1, [r0, r5, lsl #2]
    mov r0, r6
    bl import_veneer_0002e8
    mov r1, r0
    mov r3, sp
    mov r2, #101
    mov r0, r6
    bl import_veneer_000310
    ldr r3, [r4, #12]
    mov r1, r0
    mov r2, #0
    mov r0, r3
    bl import_veneer_0002f8
    mov r0, sp
    bl import_veneer_0001b8
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x4410.
.Lloc_004410:
    .fill 0x4, 1, 0x00

@ File offset 0x4414.
.type sub_004414, %function
sub_004414:
    push {r4, r5, r6, r7}
    add r3, r0, #4
    ldr r0, [r0, #100]
    ldrh r2, [r3, #92]
    sub r0, r0, #2
    sub r4, r0, r2
    add r7, r4, #1
    cmp r7, #0
    ble .Lloc_0044a8
    add r5, r0, #1
    cmp r5, r2
    mov ip, #0
    movle r2, #0
    ble .Lloc_00446c
    mov r2, #1
    bic r2, r2, r4
    cmp r2, #1
    bne .Lloc_00446c
    add r4, r3, r0, lsl #1
    mov ip, #1
    ldrh r5, [r4, #44]
    strh r5, [r4, #46]

@ File offset 0x446c.
.Lloc_00446c:
    cmp r7, r2
    ble .Lloc_0044a8

@ File offset 0x4474.
.Lloc_004474:
    sub r4, r0, ip
    add ip, ip, #1
    add r4, r3, r4, lsl #1
    sub r5, r0, ip
    ldrh r6, [r4, #44]
    add r5, r3, r5, lsl #1
    add r2, r2, #2
    strh r6, [r4, #46]
    ldrh r4, [r5, #44]
    cmp r7, r2
    add ip, ip, #1
    strh r4, [r5, #46]
    bgt .Lloc_004474

@ File offset 0x44a8.
.Lloc_0044a8:
    ldrh r0, [r3, #92]
    add r0, r3, r0, lsl #1
    strh r1, [r0, #44]
    pop {r4, r5, r6, r7}
    bx lr

@ File offset 0x44bc.
.type sub_0044bc, %function
sub_0044bc:
    add r0, r0, #4
    push {r4, r5}
    ldrh r2, [r0, #92]
    add r2, r0, r2, lsl #1
    strh r1, [r2, #44]
    ldrh r2, [r0, #92]
    ldrh r3, [r0, #94]
    add r1, r2, #1
    add r2, r2, r3
    sub r4, r2, r1
    cmp r4, #0
    mov r3, #0
    ble .Lloc_00456c
    cmp r2, r1
    mov ip, #0
    movle r2, #0
    ble .Lloc_004518
    and r2, r4, #1
    cmp r2, #1
    bne .Lloc_004518
    add r4, r0, r1, lsl #1
    mov ip, #1
    strh r3, [r4, #44]

@ File offset 0x4518.
.Lloc_004518:
    ldrh r4, [r0, #92]
    ldrh r5, [r0, #94]
    add r4, r4, r5
    sub r4, r4, r1
    cmp r4, r2
    ble .Lloc_00456c

@ File offset 0x4530.
.Lloc_004530:
    add r4, r1, ip
    add ip, ip, #1
    add r5, r1, ip
    add r4, r0, r4, lsl #1
    add r5, r0, r5, lsl #1
    strh r3, [r4, #44]
    strh r3, [r5, #44]
    ldrh r4, [r0, #92]
    ldrh r5, [r0, #94]
    add r2, r2, #2
    add ip, ip, #1
    add r4, r4, r5
    sub r4, r4, r1
    cmp r4, r2
    bgt .Lloc_004530

@ File offset 0x456c.
.Lloc_00456c:
    ldrh ip, [r0, #92]
    cmp ip, #16
    bge .Lloc_0045a0

@ File offset 0x4578.
.Lloc_004578:
    add r1, ip, #1
    cmp r1, #17
    addlt r2, r0, ip, lsl #1
    bge .Lloc_004594

@ File offset 0x4588.
.Lloc_004588:
    ldrh r4, [r2, #44]
    cmp r4, #0
    beq .Lloc_0045a8

@ File offset 0x4594.
.Lloc_004594:
    add ip, ip, #1
    cmp ip, #16
    blt .Lloc_004578

@ File offset 0x45a0.
.Lloc_0045a0:
    pop {r4, r5}
    bx lr

@ File offset 0x45a8.
.Lloc_0045a8:
    add r4, r0, r1, lsl #1
    add r1, r1, #1
    ldrh r5, [r4, #44]
    cmp r1, #17
    strh r5, [r2, #44]
    strh r3, [r4, #44]
    blt .Lloc_004588
    b .Lloc_004594

@ File offset 0x45c8.
.type sub_0045c8, %function
sub_0045c8:
#ifdef CRO_USE_CPP
    cpp_body str_input_field_access_at_0045c8_uint32, 0x20
#else
    cmp r1, #0
    ldreq r0, [r0, r2, lsl #2]
    addne r1, r2, r3
    ldr ip, [sp]
    ldrne r0, [r0, r1, lsl #2]
    add r0, r0, ip, lsl #1
    add r0, r0, #4
    bx lr
#endif

@ File offset 0x45e8.
.type sub_0045e8, %function
sub_0045e8:
    push {r4, r5, r6}
    mov r4, #0
    ldr r5, [r0, #44]
    ldrh r6, [r5]
    cmp r6, #0
    ble .Lloc_004680

@ File offset 0x4600.
.Lloc_004600:
    add r0, r4, r4, lsl #1
    add r0, r5, r0, lsl #1
    add r3, r0, #2
    mov r0, #0

@ File offset 0x4610.
.Lloc_004610:
    add ip, r3, r0, lsl #1
    ldrh ip, [ip]
    cmp ip, #12288
    cmpne ip, #32
    beq .Lloc_004674
    cmp ip, r1
    bne .Lloc_004668
    cmp r0, #2
    beq .Lloc_00464c
    add r0, r0, #1
    add r1, r3, r0, lsl #1
    ldrh r1, [r1]
    cmp r1, #12288
    cmpne r1, #32
    bne .Lloc_004650

@ File offset 0x464c.
.Lloc_00464c:
    mov r0, #0

@ File offset 0x4650.
.Lloc_004650:
    add r0, r3, r0, lsl #1
    ldrh r0, [r0]
    strh r0, [r2]
    pop {r4, r5, r6}
    mov r0, #1
    bx lr

@ File offset 0x4668.
.Lloc_004668:
    add r0, r0, #1
    cmp r0, #3
    bcc .Lloc_004610

@ File offset 0x4674.
.Lloc_004674:
    add r4, r4, #1
    cmp r6, r4
    bgt .Lloc_004600

@ File offset 0x4680.
.Lloc_004680:
    pop {r4, r5, r6}
    mov r0, #0
    bx lr

@ File offset 0x468c.
.type sub_00468c, %function
sub_00468c:
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r4, [r0, #108]
    add r6, r0, #4
    sub sp, sp, #8
    mov r1, #268435461
    ldr r0, [r4, #4]
    bl sub_006894
    ldr r2, [r4, #4]
    mov r1, r0
    mov r0, r2
    bl sub_006888
    cmp r0, #0
    beq .Lloc_0046fc
    ldr r6, [r6, #80]
    ldr r0, [r4, #4]
    bl sub_004704
    ldr r4, [r5, #108]
    mov r1, r0
    add r3, sp, #4
    mov r2, sp
    ldr ip, [r4, #4]
    mov r0, ip
    bl sub_004830
    ldr r0, [r4]
    mov r1, r6
    ldrd r2, [sp]
    bl sub_00470c

@ File offset 0x46fc.
.Lloc_0046fc:
    add sp, sp, #8
    pop {r4, r5, r6, pc}

@ File offset 0x4704.
.type sub_004704, %function
sub_004704:
#ifdef CRO_USE_CPP
    cpp_body str_input_forward_loaded_at_004704, 0x8
#else
    ldr r0, [r0, #24]
    b import_veneer_000340
#endif

@ File offset 0x470c.
.type sub_00470c, %function
sub_00470c:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    mov r5, r1
    mov r6, r2
    ldr r0, [r0, #12]
    mov r8, r3
    mov r1, #0
    bl import_veneer_0002e0
    ldr r0, [r0]
    cmp r5, #0
    str r0, [sp]
    ldr r0, [r4, #12]
    beq .Lloc_004814
    mov r1, #2
    bl import_veneer_0002d8
    ldr r1, .Lliteral_004828
    mov r9, r0

@ File offset 0x4750.
.Lloc_004750:
    nop {0}
    bl import_veneer_0002e8
    mov r7, r0
    mov r1, r0
    mov r3, sp
    mov r2, #117
    mov r0, r9
    bl import_veneer_000348
    str r0, [r4, #72]
    mov r1, r6
    mov r0, r9
    bl import_veneer_0002e8
    mov r6, r0
    mov r1, r0
    mov r3, sp
    mov r2, r8
    mov r0, r9
    bl import_veneer_000310
    add r2, r6, #28
    str r0, [r4, #68]
    ldm r2, {r1, r2, r3}
    add r0, r7, #28
    stm r0, {r1, r2, r3}
    ldrb r1, [r7, #68]
    and r1, r1, #239
    orr r1, r1, #16
    strb r1, [r7, #68]
    ldr r0, [r4, #68]
    cmp r0, #0
    ldrne r1, [r4, #72]
    cmpne r1, #0
    beq .Lloc_004800
    vldr s0, [r0, #60]
    vldr s1, .Lliteral_00482c
    vldr s2, [r0, #64]
    add r2, r1, #60
    vadd.f32 s0, s0, s1
    vadd.f32 s1, s2, s1
    mov r0, r1
    vstmia r2, {s0-s1}
    ldrb r1, [r1, #68]
    and r1, r1, #239
    orr r1, r1, #16
    strb r1, [r0, #68]

@ File offset 0x4800.
.Lloc_004800:
    str r5, [r4, #40]!
    mov r0, sp
    str r6, [r4, #24]
    bl import_veneer_0001b8
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x4814.
.Lloc_004814:
    mov r1, #1
    bl import_veneer_0002d8
    mov r9, r0
    mov r1, #226
    b .Lloc_004750

@ File offset 0x4828.
.Lliteral_004828:
    .word 0x0000011e

@ File offset 0x482c.
.Lliteral_00482c:
    .word 0x41a00000

@ File offset 0x4830.
.type sub_004830, %function
sub_004830:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r5, r2
    ldr r0, [r0, #24]
    mov r6, r3
    bl import_veneer_000350
    ldr r2, [r4, #544]
    mov r1, r0
    mov r0, #0
    ldr r3, [r2, #4]
    cmp r3, #0
    ldrhi r2, [r2]
    movhi ip, #8
    bls .Lloc_0048a8

@ File offset 0x4868.
.Lloc_004868:
    add r7, ip, r0, lsl #4
    ldr r7, [r2, r7]
    cmp r7, r1
    bne .Lloc_00489c
    mov r1, #4
    add r1, r1, r0, lsl #4
    ldr r1, [r2, r1]
    str r1, [r5]
    ldr r1, [r4, #544]
    ldr r1, [r1]
    ldr r0, [r1, r0, lsl #4]
    str r0, [r6]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x489c.
.Lloc_00489c:
    add r0, r0, #1
    cmp r3, r0
    bhi .Lloc_004868

@ File offset 0x48a8.
.Lloc_0048a8:
    mov r3, #0
    pop {r4, r5, r6, r7, r8, lr}
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_0001a0

@ File offset 0x48c0.
.type sub_0048c0, %function
sub_0048c0:
    push {r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    cmp r2, #0
    mov r7, r1
    subne r2, r2, #1
    mov r6, r0
    ldr sl, .Lloc_004968
    mov r4, #0
    mov r9, #1
    add r8, r7, r2

@ File offset 0x48e4.
.Lloc_0048e4:
    cmp r4, r7
    cmpcs r8, r4
    add r5, sl, r4, lsl #3
    bcc .Lloc_00492c
    ldr r2, [r5]
    ldr r0, [r6, #12]
    mov r3, #0
    mov r1, #3
    bl import_veneer_000358
    str r9, [sp]
    ldr r2, [r5, #4]
    ldr r0, [r6, #12]
    mov r3, #1
    mov r1, #3
    bl import_veneer_000300
    nop {0}
    nop {0}
    b .Lloc_004958

@ File offset 0x492c.
.Lloc_00492c:
    ldr r2, [r5, #4]
    ldr r0, [r6, #12]
    mov r3, #0
    mov r1, #3
    bl import_veneer_000358
    str r9, [sp]
    ldr r2, [r5]
    ldr r0, [r6, #12]
    mov r3, #1
    mov r1, #3
    bl import_veneer_000300

@ File offset 0x4958.
.Lloc_004958:
    add r4, r4, #1
    cmp r4, #16
    bcc .Lloc_0048e4
    pop {r3, r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x4968.
.Lloc_004968:
    .fill 0x4, 1, 0x00

@ File offset 0x496c.
.type sub_00496c, %function
sub_00496c:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r6, r1
    sub sp, sp, #40
    mov r5, r3
    ldr r9, .Lloc_004a8c
    ldrh r1, [r2]
    mov r4, r0
    ldr r0, [sp, #72]
    ldr r7, [r9, r5, lsl #2]
    strh r1, [sp, #32]
    mov r2, #0
    strh r2, [sp, #34]
    ldr r2, [r0, #8]
    mov r8, #101
    add r1, sp, #32
    add r0, sp, #16
    bl import_veneer_000360
    ldr r0, [r4, #12]
    mov r1, r6
    bl import_veneer_0002d8
    mov sl, r0
    ldr r0, [r4, #12]
    mov r1, #0
    bl import_veneer_0002e0
    ldr r0, [r0]
    mov r1, r7
    str r0, [sp, #36]
    mov r0, sl
    bl import_veneer_0002e8
    mov r1, r0
    add r3, sp, #36
    mov r2, r8
    mov r0, sl
    bl import_veneer_000330
    mov r7, r0
    add r0, sp, #16
    bl import_veneer_000180
    ldr r3, [r4, #12]
    mov r2, r0
    mov r1, r7
    mov r0, r3
    bl import_veneer_000368
    add r0, sp, #36
    bl import_veneer_0001b8
    add r0, sp, #16
    bl import_veneer_000370
    ldr r0, [r4, #12]
    mov r1, r6
    bl import_veneer_0002d8
    mov r6, r0
    ldr r0, [r4, #12]
    mov r1, #0
    bl import_veneer_0002e0
    ldr r0, [r0]
    str r0, [sp, #12]
    ldr r1, [r9, r5, lsl #2]
    mov r0, r6
    bl import_veneer_0002e8
    mov r1, r0
    add r3, sp, #12
    mov r2, #101
    mov r0, r6
    bl import_veneer_000310
    ldr r3, [r4, #12]
    mov r1, r0
    mov r2, #1
    mov r0, r3
    bl import_veneer_0002f8
    add r0, sp, #12
    bl import_veneer_0001b8
    add sp, sp, #40
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x4a8c.
.Lloc_004a8c:
    .fill 0x4, 1, 0x00

@ File offset 0x4a90.
.type sub_004a90, %function
sub_004a90:
    push {r4, r5, lr}
    mov r5, r1
    ldr r1, [r0, #12]
    mov r4, r0
    ldr r0, .Lloc_004ae4
    sub sp, sp, #12
    ldr r3, [r0, r2, lsl #2]
    mov r2, r5
    mov r0, sp
    bl import_veneer_000378
    vldr s0, [sp]
    vldr s1, .Lliteral_004ae8
    mov r3, sp
    mov r2, #134
    vadd.f32 s0, s0, s1
    mov r1, r5
    vstr s0, [sp]
    ldr r0, [r4, #12]
    bl import_veneer_000380
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x4ae4.
.Lloc_004ae4:
    .fill 0x4, 1, 0x00

@ File offset 0x4ae8.
.Lliteral_004ae8:
    .word 0xc1100000

@ File offset 0x4aec.
.type sub_004aec, %function
sub_004aec:
    push {r3, r4, r5, r6, r7, lr}
    mov r5, r0
    mov r1, #3
    ldr r0, [r0, #12]
    bl import_veneer_0002d8
    mov r6, r0
    ldr r0, [r5, #12]
    mov r1, #0
    bl import_veneer_0002e0
    ldr r0, [r0]
    ldr r7, .Lloc_004b84
    mov r4, #0
    str r0, [sp]

@ File offset 0x4b20.
.Lloc_004b20:
    mov r0, r6
    ldr r1, [r7, r4, lsl #2]
    bl import_veneer_0002e8
    mov r1, r0
    mov r3, sp
    mov r2, #101
    mov r0, r6
    bl import_veneer_000310
    ldr r3, [r5, #12]
    mov r1, r0
    mov r2, #0
    mov r0, r3
    bl import_veneer_0002f8
    add r4, r4, #1
    cmp r4, #18
    bcc .Lloc_004b20
    ldr r0, [r5, #12]
    mov r3, #0
    mov r2, #132
    mov r1, #3
    bl import_veneer_000308
    mov r0, sp
    nop {0}
    bl import_veneer_0001b8
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x4b84.
.Lloc_004b84:
    .fill 0x4, 1, 0x00

@ File offset 0x4b88.
.type sub_004b88, %function
sub_004b88:
#ifdef CRO_USE_CPP
    cpp_body str_input_forward_loaded_at_004b88, 0x8
#else
    ldr r0, [r0, #12]
    b import_veneer_0002d8
#endif

@ File offset 0x4b90.
.type sub_004b90, %function
sub_004b90:
    push {r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    add r5, r0, #4
    mov r8, r0
    mov r9, #0
    ldr r6, [r0, #108]
    ldrh r0, [r6, #18]
    cmp r0, #0
    beq .Lloc_004cf4
    ldrh r0, [r5, #94]
    cmp r0, #0
    beq .Lloc_004cf8
    ldrh ip, [r8, #96]
    mov r0, r8
    mov r2, #3
    rsb r4, ip, #16
    cmp r4, #0
    add r1, r6, #18
    add r3, r8, #4
    movgt r4, #0
    rsbgt r7, ip, #16
    ble .Lloc_004c1c

@ File offset 0x4be4.
.Lloc_004be4:
    ldrh fp, [r3, #94]
    add sl, ip, r4
    add fp, fp, sl
    cmp fp, #17
    addcs sl, r3, sl, lsl #1
    strhcs r9, [sl, #44]
    bcs .Lloc_004c10
    add fp, r3, fp, lsl #1
    add sl, r3, sl, lsl #1
    ldrh fp, [fp, #44]
    strh fp, [sl, #44]

@ File offset 0x4c10.
.Lloc_004c10:
    subs r7, r7, #1
    add r4, r4, #1
    bne .Lloc_004be4

@ File offset 0x4c1c.
.Lloc_004c1c:
    strh r9, [r3, #76]
    bl sub_003e30
    ldrh r1, [r5, #92]
    add r0, r0, r1
    strh r0, [r5, #92]

@ File offset 0x4c30.
.Lloc_004c30:
    ldr r0, [r8, #108]
    strh r9, [r0, #18]
    strh r9, [r0, #20]
    strh r9, [r0, #22]
    ldr r0, [r6]
    bl sub_004aec
    mov r4, #0
    add r7, r8, #112

@ File offset 0x4c50.
.Lloc_004c50:
    add r1, r5, r4, lsl #1
    ldrh r0, [r1, #44]
    cmp r0, #0
    beq .Lloc_004c84
    add r2, r1, #44
    str r7, [sp]
    ldr r0, [r6]
    mov r3, r4
    mov r1, #3
    bl sub_00496c
    add r4, r4, #1
    cmp r4, #17
    bcc .Lloc_004c50

@ File offset 0x4c84.
.Lloc_004c84:
    ldr r7, [r8, #108]
    mov r4, #0

@ File offset 0x4c8c.
.Lloc_004c8c:
    mov r3, #0
    mov r2, r4
    ldr r0, [r7]
    mov r1, #3
    bl sub_004224
    add r4, r4, #1
    cmp r4, #17
    bcc .Lloc_004c8c
    ldrh r2, [r5, #92]
    ldr r0, [r6]
    mov r1, #3
    bl sub_004a90
    strh r9, [r5, #94]
    ldrh r1, [r5, #92]
    ldr r0, [r6]
    mov r2, r9
    bl sub_0048c0
    ldr r0, [r6]
    mov r1, #0
    bl sub_004360
    ldrh r0, [r5, #92]
    ldr r1, [r5, #96]
    cmp r0, r1
    moveq r0, r8
    bleq sub_00468c
    mov r0, #1

@ File offset 0x4cf4.
.Lloc_004cf4:
    pop {r3, r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x4cf8.
.Lloc_004cf8:
    mov r2, #3
    add r1, r6, #18
    mov r0, r8
    bl sub_003e30
    ldrh r1, [r5, #92]
    add r0, r0, r1
    strh r0, [r5, #92]
    b .Lloc_004c30

@ File offset 0x4d18.
.type sub_004d18, %function
sub_004d18:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    add r5, r0, #4
    mov r8, r0
    sub sp, sp, #12
    ldr r6, [r0, #108]
    ldr r0, [r6, #40]
    bl import_veneer_0001c8
    cmp r0, #0
    beq .Lloc_004e88
    ldr r0, [r6, #40]
    bl import_veneer_000238
    strh r0, [sp, #4]
    ldrh r0, [r5, #94]
    mov r9, #0
    cmp r0, #0
    beq .Lloc_004e90
    ldrh r3, [r8, #96]
    add r1, sp, #4
    mov r0, r8
    rsb ip, r3, #16
    cmp ip, #0
    mov fp, #1
    add r2, r8, #4
    movgt ip, #0
    rsbgt r4, r3, #16
    ble .Lloc_004db8

@ File offset 0x4d80.
.Lloc_004d80:
    ldrh sl, [r2, #94]
    add r7, r3, ip
    add sl, sl, r7
    cmp sl, #17
    addcs r7, r2, r7, lsl #1
    strhcs r9, [r7, #44]
    bcs .Lloc_004dac
    add sl, r2, sl, lsl #1
    add r7, r2, r7, lsl #1
    ldrh sl, [sl, #44]
    strh sl, [r7, #44]

@ File offset 0x4dac.
.Lloc_004dac:
    subs r4, r4, #1
    add ip, ip, #1
    bne .Lloc_004d80

@ File offset 0x4db8.
.Lloc_004db8:
    strh r9, [r2, #76]
    mov r2, fp
    bl sub_003e30
    ldrh r1, [r5, #92]
    add r0, r0, r1
    strh r0, [r5, #92]

@ File offset 0x4dd0.
.Lloc_004dd0:
    ldr r0, [r6]
    bl sub_004aec
    mov r4, #0
    add r7, r8, #112

@ File offset 0x4de0.
.Lloc_004de0:
    add r0, r5, r4, lsl #1
    ldrh r1, [r0, #44]
    cmp r1, #0
    beq .Lloc_004e18
    str r7, [sp]
    ldr ip, [r6]
    add r2, r0, #44
    mov r3, r4
    mov r1, #3
    mov r0, ip
    bl sub_00496c
    add r4, r4, #1
    cmp r4, #17
    bcc .Lloc_004de0

@ File offset 0x4e18.
.Lloc_004e18:
    ldr r7, [r8, #108]
    mov r4, #0

@ File offset 0x4e20.
.Lloc_004e20:
    mov r3, #0
    mov r2, r4
    ldr r0, [r7]
    mov r1, #3
    bl sub_004224
    add r4, r4, #1
    cmp r4, #17
    bcc .Lloc_004e20
    ldrh r2, [r5, #92]
    ldr r0, [r6]
    mov r1, #3
    bl sub_004a90
    strh r9, [r5, #94]
    ldrh r1, [r5, #92]
    ldr r0, [r6]
    mov r2, r9
    bl sub_0048c0
    ldr r0, [r6]
    mov r1, #0
    bl sub_004360
    ldrh r0, [r5, #92]
    ldr r1, [r5, #96]
    cmp r0, r1
    moveq r0, r8
    bleq sub_00468c
    mov r0, #1

@ File offset 0x4e88.
.Lloc_004e88:
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x4e90.
.Lloc_004e90:
    mov r2, #1
    add r1, sp, #4
    mov r0, r8
    bl sub_003e30
    ldrh r1, [r5, #92]
    add r0, r0, r1
    strh r0, [r5, #92]
    b .Lloc_004dd0

@ File offset 0x4eb0.
.type sub_004eb0, %function
sub_004eb0:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r5, r0
    mov r4, r1
    mov r8, r2
    ldr r0, [r0, #12]
    mov r1, #0
    bl import_veneer_0002e0
    ldr r0, [r0]
    cmp r4, #0
    str r0, [sp]
    ldr r0, [r5, #12]
    beq .Lloc_004f4c
    mov r1, #2
    bl import_veneer_0002d8
    ldr r6, .Lloc_004f64
    mov r9, r0
    mov r7, #3

@ File offset 0x4ef4.
.Lloc_004ef4:
    mov r4, #0

@ File offset 0x4ef8.
.Lloc_004ef8:
    mov r0, r9
    ldr r1, [r6, r4, lsl #2]
    bl import_veneer_0002e8
    mov r1, r0
    mov r3, sp
    mov r2, #76
    mov r0, r9
    bl import_veneer_000310
    ldr r3, [r5, #12]
    cmp r8, r4
    mov r1, r0
    moveq r2, #1
    movne r2, #0
    mov r0, r3
    bl import_veneer_0002f8
    add r4, r4, #1
    cmp r4, r7
    bcc .Lloc_004ef8
    mov r0, sp
    bl import_veneer_0001b8
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x4f4c.
.Lloc_004f4c:
    mov r1, #1
    bl import_veneer_0002d8
    ldr r6, .Lloc_004f68
    mov r9, r0
    mov r7, #4
    b .Lloc_004ef4

@ File offset 0x4f64.
.Lloc_004f64:
    .fill 0x4, 1, 0x00

@ File offset 0x4f68.
.Lloc_004f68:
    .fill 0x4, 1, 0x00

@ File offset 0x4f6c.
.type sub_004f6c, %function
sub_004f6c:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r5, r1
    ldr r0, [r0, #4]
    ldrb r0, [r0, #21]
    cmp r0, #8
    beq .Lloc_005080
    bge .Lloc_004fe4
    cmp r0, #0
    beq .Lloc_004ff4
    cmp r0, #1
    beq .Lloc_005008

@ File offset 0x4f9c.
.Lloc_004f9c:
    ldr r0, [r4, #108]
    cmp r5, #0
    add r1, r4, #4
    beq .Lloc_0050a8
    ldr r1, [r1, #88]
    ldr r0, [r0]
    mov r6, #45
    cmp r1, #0
    mov r7, #2
    moveq r1, #0
    movne r1, #1
    bl sub_003cc0

@ File offset 0x4fcc.
.Lloc_004fcc:
    mov r3, r6
    mov r2, r5
    mov r1, r7
    mov r0, r4
    pop {r4, r5, r6, r7, r8, lr}
    b sub_001d40

@ File offset 0x4fe4.
.Lloc_004fe4:
    cmp r0, #9
    cmpne r0, #10
    beq .Lloc_005008
    b .Lloc_004f9c

@ File offset 0x4ff4.
.Lloc_004ff4:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a0

@ File offset 0x5008.
.Lloc_005008:
    ldr r0, [r4, #108]
    cmp r5, #0
    add r1, r4, #4
    beq .Lloc_005030
    ldr r1, [r1, #88]
    mov r6, #45
    mov r7, #2
    cmp r1, #0
    beq .Lloc_00503c
    b .Lloc_005048

@ File offset 0x5030.
.Lloc_005030:
    mov r6, #65
    mov r7, #1
    b .Lloc_005054

@ File offset 0x503c.
.Lloc_00503c:
    ldr r0, [r0]
    mov r1, #0
    b .Lloc_005050

@ File offset 0x5048.
.Lloc_005048:
    ldr r0, [r0]
    mov r1, #1

@ File offset 0x5050.
.Lloc_005050:
    bl sub_003cc0

@ File offset 0x5054.
.Lloc_005054:
    mov r3, r6
    mov r2, r5
    mov r1, r7
    mov r0, r4
    bl sub_001d40
    ldr r2, [r4, #88]!
    mov r1, r5
    ldr r3, [r4, #20]
    ldr r0, [r3]
    pop {r4, r5, r6, r7, r8, lr}
    b sub_004eb0

@ File offset 0x5080.
.Lloc_005080:
    ldr r0, [r4, #108]
    cmp r5, #0
    add r1, r4, #4
    beq .Lloc_005030
    ldr r1, [r1, #88]
    mov r6, #45
    mov r7, #2
    cmp r1, #0
    bne .Lloc_005048
    b .Lloc_00503c

@ File offset 0x50a8.
.Lloc_0050a8:
    ldr r2, [r4, #88]
    ldr r0, [r0]
    mov r6, #65
    mov r7, #1
    mov r1, r5
    bl sub_004eb0
    nop {0}
    nop {0}
    b .Lloc_004fcc

@ File offset 0x50cc.
.type sub_0050cc, %function
sub_0050cc:
#ifdef CRO_USE_CPP
    cpp_body str_input_initialize_and_forward_write_at_0050cc, 0x20
    .set .Lloc_0050e8, sub_0050cc + 0x1c
#else
    ldr r1, .Lloc_0050e8
    push {r4, lr}
    str r1, [r0], #112
    bl import_veneer_0002d0
    pop {r4, lr}
    sub r0, r0, #112
    b import_veneer_000240

@ File offset 0x50e8.
.Lloc_0050e8:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x50ec.
.type sub_0050ec, %function
sub_0050ec:
#ifdef CRO_USE_CPP
    cpp_body str_input_write_fields_return_at_0050ec, 0x1c
    .set .Lloc_005104, sub_0050ec + 0x18
#else
    ldr r1, .Lloc_005104
    push {r4, lr}
    str r1, [r0], #112
    bl import_veneer_0002d0
    sub r0, r0, #112
    pop {r4, pc}

@ File offset 0x5104.
.Lloc_005104:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x5108.
.type sub_005108, %function
sub_005108:
    push {r3, r4, r5, lr}
    mov r4, r0
    ldr r0, [r0, #12]
    mov r1, #3
    bl import_veneer_0002d8
    mov r5, r0
    ldr r0, [r4, #12]
    mov r1, #0
    bl import_veneer_0002e0
    ldr r0, [r0]
    mov r1, #154
    str r0, [sp]
    mov r0, r5
    bl import_veneer_0002e8
    mov r1, r0
    mov r3, sp
    mov r2, #109
    mov r0, r5
    bl import_veneer_0002f0
    ldr r3, [r4, #12]
    mov r1, r0
    mov r2, #1
    mov r0, r3
    bl import_veneer_0002f8
    mov r0, sp
    bl import_veneer_0001b8
    pop {r3, r4, r5, pc}

@ File offset 0x5174.
.type sub_005174, %function
sub_005174:
    push {r4, r5, r6, r7, lr}
    sub sp, sp, #28
    mov r7, r1
    ldrh r1, [r2]
    mov r4, r0
    ldr r0, [sp, #52]
    strh r1, [sp, #4]
    mov r2, #0
    strh r2, [sp, #6]
    ldr r2, [r0, #8]
    ldr r5, [sp, #48]
    mov r6, r3
    add r1, sp, #4
    add r0, sp, #8
    bl import_veneer_000360
    ldr r0, [r4, #12]
    mov r1, r7
    bl import_veneer_0002d8
    mov r7, r0
    ldr r0, [r4, #12]
    mov r1, #0
    bl import_veneer_0002e0
    ldr r0, [r0]
    mov r1, r6
    str r0, [sp, #24]
    mov r0, r7
    bl import_veneer_0002e8
    mov r1, r0
    add r3, sp, #24
    mov r2, r5
    mov r0, r7
    bl import_veneer_000330
    mov r5, r0
    add r0, sp, #8
    bl import_veneer_000180
    ldr r3, [r4, #12]
    mov r2, r0
    mov r1, r5
    mov r0, r3
    bl import_veneer_000368
    add r0, sp, #24
    bl import_veneer_0001b8
    add r0, sp, #8
    bl import_veneer_000370
    add sp, sp, #28
    pop {r4, r5, r6, r7, pc}

@ File offset 0x522c.
.type sub_00522c, %function
sub_00522c:
    push {r3, r4, r5, r6, r7, lr}
    mov r5, r0
    mov r4, r1
    ldr r0, [r0, #12]
    mov r1, #3
    bl import_veneer_0002d8
    mov r6, r0
    ldr r0, [r5, #12]
    mov r1, #0
    bl import_veneer_0002e0
    ldr r0, [r0]
    cmp r4, #16
    ldrcc r7, .Lloc_0052b4
    str r0, [sp]
    bcs .Lloc_0052a8

@ File offset 0x5268.
.Lloc_005268:
    ldr r1, [r7, r4, lsl #2]
    mov r0, r6
    bl import_veneer_0002e8
    mov r1, r0
    mov r3, sp
    mov r2, #104
    mov r0, r6
    bl import_veneer_000310
    ldr r3, [r5, #12]
    mov r1, r0
    mov r2, #0
    mov r0, r3
    bl import_veneer_0002f8
    add r4, r4, #1
    cmp r4, #16
    bcc .Lloc_005268

@ File offset 0x52a8.
.Lloc_0052a8:
    mov r0, sp
    bl import_veneer_0001b8
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x52b4.
.Lloc_0052b4:
    .fill 0x4, 1, 0x00

@ File offset 0x52b8.
.type sub_0052b8, %function
sub_0052b8:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #12]
    cmp r1, #0
    beq .Lloc_00532c
    mov r2, #0
    mov r1, #1
    bl import_veneer_000388
    ldr r0, [r4, #12]
    mov r2, #1
    mov r1, #2
    bl import_veneer_000388
    ldr r0, [r4, #12]
    ldr r1, [r4, #52]
    mov r2, #1
    bl import_veneer_0002f8
    ldr r0, [r4, #12]
    ldr r1, [r4, #48]
    mov r2, #1
    bl import_veneer_0002f8
    ldr r0, [r4, #12]
    ldr r1, [r4, #60]
    mov r2, #0
    bl import_veneer_0002f8
    ldr r0, [r4, #12]!
    mov r2, #0
    ldr r1, [r4, #44]
    pop {r4, lr}
    b import_veneer_0002f8

@ File offset 0x532c.
.Lloc_00532c:
    mov r2, #1
    mov r1, r2
    bl import_veneer_000388
    ldr r0, [r4, #12]
    mov r2, #0
    mov r1, #2
    bl import_veneer_000388
    ldr r0, [r4, #12]
    ldr r1, [r4, #52]
    mov r2, #0
    bl import_veneer_0002f8
    ldr r0, [r4, #12]
    ldr r1, [r4, #48]
    mov r2, #0
    bl import_veneer_0002f8
    ldr r0, [r4, #12]
    ldr r1, [r4, #60]
    mov r2, #1
    bl import_veneer_0002f8
    ldr r0, [r4, #12]!
    mov r2, #1
    ldr r1, [r4, #44]
    pop {r4, lr}
    b import_veneer_0002f8

@ File offset 0x538c.
.type sub_00538c, %function
sub_00538c:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r5, r1
    ldr r0, [r0, #12]
    sub sp, sp, #16
    mov r1, #3
    bl import_veneer_0002d8
    mov r8, r0
    ldr r0, [r4, #12]
    mov r1, #0
    bl import_veneer_0002e0
    ldr r0, [r0]
    mov r1, #154
    str r0, [sp, #12]
    mov r0, r8
    bl import_veneer_0002e8
    mov r7, r0
    mov r1, r0
    add r3, sp, #12
    mov r2, #111
    mov r0, r8
    bl import_veneer_0002f0
    mov r6, r0
    add r3, sp, #12
    mov r2, #113
    mov r1, r7
    mov r0, r8
    bl import_veneer_000390
    mov r7, r0
    mov r0, #0
    str r0, [sp]
    str r0, [sp, #4]
    str r0, [sp, #8]
    ldr r0, [r4, #20]
    mov r3, r6
    mov r2, r5
    mov r1, #0
    bl import_veneer_000398
    ldr r0, [r4, #12]
    mov r2, #1
    mov r1, r6
    bl import_veneer_0002f8
    mov r0, r5
    bl import_veneer_0003a0
    cmp r0, #0
    mov r1, #1
    beq .Lloc_005470
    cmp r0, #1
    beq .Lloc_0054a4
    ldr r0, [r4, #12]
    mov r2, #0
    mov r1, r7
    bl import_veneer_0002f8

@ File offset 0x5460.
.Lloc_005460:
    add r0, sp, #12
    bl import_veneer_0001b8
    add sp, sp, #16
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x5470.
.Lloc_005470:
    str r1, [sp]
    ldr r0, [r4, #12]
    mov r3, #1
    mov r2, #44
    mov r1, #3
    bl import_veneer_000300
    ldr r0, [r4, #12]
    mov r2, #1
    mov r1, r7
    bl import_veneer_0002f8
    nop {0}
    nop {0}
    b .Lloc_005460

@ File offset 0x54a4.
.Lloc_0054a4:
    str r1, [sp]
    ldr r0, [r4, #12]
    mov r3, #1
    mov r2, #45
    mov r1, #3
    bl import_veneer_000300
    ldr r0, [r4, #12]
    mov r2, #1
    mov r1, r7
    bl import_veneer_0002f8
    nop {0}
    nop {0}
    b .Lloc_005460

@ File offset 0x54d8.
.type sub_0054d8, %function
sub_0054d8:
    push {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #24
    mov r4, r0
    ldr r5, [sp, #48]
    mov r7, r1
    mov r8, r2
    cmp r5, #0
    mov r6, r3
    beq .Lloc_005594
    vmov s1, r5
    vldr s0, .Lliteral_0055a8
    add r3, sp, #16
    vcvt.f32.u32 s1, s1
    vmul.f32 s1, s0, s1
    vstr s1, [sp, #16]
    vstr s0, [sp, #20]
    ldr r0, [r4, #12]
    bl import_veneer_0003a8
    ldr r1, [r4, #12]
    mov r3, r8
    mov r2, r7
    mov r0, sp
    bl import_veneer_000378
    sub r0, r5, #1
    vmov s2, r6
    vmov s3, r0
    vldr s0, .Lliteral_0055ac
    vldr s1, .Lliteral_0055b0
    vldr s4, .Lliteral_0055b4
    mov r3, sp
    vcvt.f32.u32 s2, s2
    vcvt.f32.u32 s3, s3
    mov r2, r8
    mov r1, r7
    vmla.f32 s1, s2, s0
    vmul.f32 s0, s3, s0
    vmla.f32 s1, s0, s4
    vstr s1, [sp]
    ldr r0, [r4, #12]
    bl import_veneer_000380
    ldr r0, [r4, #12]
    mov r3, #1
    mov r2, r8
    mov r1, r7
    bl import_veneer_000308
    add sp, sp, #24
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x5594.
.Lloc_005594:
    ldr r0, [r0, #12]
    add sp, sp, #24
    mov r3, #0
    pop {r4, r5, r6, r7, r8, lr}
    b import_veneer_000308

@ File offset 0x55a8.
.Lliteral_0055a8:
    .word 0x3f800000

@ File offset 0x55ac.
.Lliteral_0055ac:
    .word 0x41900000

@ File offset 0x55b0.
.Lliteral_0055b0:
    .word 0xc2b40000

@ File offset 0x55b4.
.Lliteral_0055b4:
    .word 0x3f000000

@ File offset 0x55b8.
.type sub_0055b8, %function
sub_0055b8:
#ifdef CRO_USE_CPP
    cpp_body str_input_forward_loaded_at_0055b8, 0x14
#else
    mov r3, r1
    ldr r0, [r0, #12]
    mov r2, #124
    mov r1, #0
    b import_veneer_000308
#endif

@ File offset 0x55cc.
.type sub_0055cc, %function
sub_0055cc:
    push {r3, r4, r5, r6, r7, lr}
    mov r4, r0
    mov r7, #1
    mov r6, r1
    mov r5, r2
    str r7, [sp]
    ldr r0, [r0, #12]
    mov r3, r7
    mov r2, #8
    mov r1, #0
    bl import_veneer_000300
    str r7, [sp]
    ldr r0, [r4, #12]
    mov r3, #1
    mov r2, r6
    mov r1, #3
    bl import_veneer_000300
    ldr r0, [r4, #12]
    mov r3, r5
    mov r2, #155
    mov r1, #3
    bl import_veneer_000308
    cmp r5, #0
    bne .Lloc_00568c
    ldr r0, [r4, #12]
    mov r1, #3
    bl import_veneer_0002d8
    mov r5, r0
    ldr r0, [r4, #12]
    mov r1, #0
    bl import_veneer_0002e0
    ldr r0, [r0]
    mov r1, #154
    str r0, [sp]
    mov r0, r5
    bl import_veneer_0002e8
    mov r1, r0
    mov r3, sp
    mov r2, #108
    mov r0, r5
    bl import_veneer_000310
    ldr r3, [r4, #12]
    mov r1, r0
    mov r2, #0
    mov r0, r3
    bl import_veneer_0002f8
    mov r0, sp
    bl import_veneer_0001b8

@ File offset 0x568c.
.Lloc_00568c:
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x5690.
.type sub_005690, %function
sub_005690:
    push {r3, r4, r5, lr}
    mov r4, r0
    ldr r5, [r1, #8]
    mov r0, #24
    mov r1, r5
    bl import_veneer_0001d8
    cmp r0, #0
    beq .Lloc_0056c8
    mov r1, #0
    mov r2, r5
    str r1, [sp]
    mov r3, #1
    mov r1, r2
    bl import_veneer_0003b0

@ File offset 0x56c8.
.Lloc_0056c8:
    mov r1, r5
    str r0, [r4, #20]
    pop {r3, r4, r5, lr}
    b import_veneer_0003b8

@ File offset 0x56d8.
.type sub_0056d8, %function
sub_0056d8:
#ifdef CRO_USE_CPP
    cpp_body str_input_indirect_dispatch_value_at_0056d8, 0x1c
    .set .Lloc_0056f0, sub_0056d8 + 0x18
#else
    ldr r0, [r0, #20]
    cmp r0, #0
    beq .Lloc_0056f0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    bx r1

@ File offset 0x56f0.
.Lloc_0056f0:
    bx lr
#endif

@ File offset 0x56f4.
.type sub_0056f4, %function
sub_0056f4:
#ifdef CRO_USE_CPP
    cpp_body str_input_call_sequence_value_at_0056f4, 0x44
    .set .Lloc_005734, sub_0056f4 + 0x40
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    mov r5, r1
    mov r2, r1
    ldr r0, [r0, #12]
    mov r1, #3
    bl import_veneer_0003c0
    cmp r0, #0
    movne r0, #0
    bne .Lloc_005734
    ldr r0, [r4, #12]
    mov r3, #0
    mov r2, r5
    mov r1, #3
    bl import_veneer_000358
    mov r0, #1

@ File offset 0x5734.
.Lloc_005734:
    pop {r4, r5, r6, pc}
#endif

@ File offset 0x5738.
.type sub_005738, %function
sub_005738:
    push {r4, lr}
    cmp r1, #19
    mov r4, r0
    ldrcc pc, [pc, r1, lsl #2]
    b .Lloc_005820

@ File offset 0x574c.
.Lloc_00574c:
    .fill 0x4, 1, 0x00

@ File offset 0x5750.
.Lloc_005750:
    .fill 0x4, 1, 0x00

@ File offset 0x5754.
.Lloc_005754:
    .fill 0x4, 1, 0x00

@ File offset 0x5758.
.Lloc_005758:
    .fill 0x4, 1, 0x00

@ File offset 0x575c.
.Lloc_00575c:
    .fill 0x4, 1, 0x00

@ File offset 0x5760.
.Lloc_005760:
    .fill 0x4, 1, 0x00

@ File offset 0x5764.
.Lloc_005764:
    .fill 0x4, 1, 0x00

@ File offset 0x5768.
.Lloc_005768:
    .fill 0x4, 1, 0x00

@ File offset 0x576c.
.Lloc_00576c:
    .fill 0x4, 1, 0x00

@ File offset 0x5770.
.Lloc_005770:
    .fill 0x4, 1, 0x00

@ File offset 0x5774.
.Lloc_005774:
    .fill 0x4, 1, 0x00

@ File offset 0x5778.
.Lloc_005778:
    .fill 0x4, 1, 0x00

@ File offset 0x577c.
.Lloc_00577c:
    .fill 0x4, 1, 0x00

@ File offset 0x5780.
.Lloc_005780:
    .fill 0x4, 1, 0x00

@ File offset 0x5784.
.Lloc_005784:
    .fill 0x4, 1, 0x00

@ File offset 0x5788.
.Lloc_005788:
    .fill 0x4, 1, 0x00

@ File offset 0x578c.
.Lloc_00578c:
    .fill 0x4, 1, 0x00

@ File offset 0x5790.
.Lloc_005790:
    .fill 0x4, 1, 0x00

@ File offset 0x5794.
.Lloc_005794:
    .fill 0x4, 1, 0x00

@ File offset 0x5798.
.type sub_005798, %function
sub_005798:
    ldr r1, [r4, #44]
    ldr r0, [r0, #12]
    pop {r4, lr}
    mov r2, #0
    b import_veneer_000318

@ File offset 0x57ac.
.type sub_0057ac, %function
sub_0057ac:
    uxth r2, r2
    ldr r0, [r4, #12]
    mov r1, #0
    bl import_veneer_0003c8
    ldr r0, [r4, #12]!
    mov r2, #1
    ldr r1, [r4, #32]
    pop {r4, lr}
    b import_veneer_0003d0

@ File offset 0x57d0.
.type sub_0057d0, %function
sub_0057d0:
    ldr r1, [r4, #44]
    ldr r0, [r0, #12]
    pop {r4, lr}
    mov r2, #2
    b import_veneer_000318

@ File offset 0x57e4.
.type sub_0057e4, %function
sub_0057e4:
    ldr r1, [r4, #44]
    ldr r0, [r0, #12]
    pop {r4, lr}
    mov r2, #8
    b import_veneer_000318

@ File offset 0x57f8.
.type sub_0057f8, %function
sub_0057f8:
    ldr r1, [r4, #44]
    ldr r0, [r0, #12]
    pop {r4, lr}
    mov r2, #15
    b import_veneer_000318

@ File offset 0x580c.
.type sub_00580c, %function
sub_00580c:
    ldr r1, [r4, #44]
    ldr r0, [r0, #12]
    pop {r4, lr}
    mov r2, #16
    b import_veneer_000318

@ File offset 0x5820.
.Lloc_005820:
    mov r3, #0
    pop {r4, lr}
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_0001a0

@ File offset 0x5838.
.type sub_005838, %function
sub_005838:
    pop {r4, pc}

@ File offset 0x583c.
.type sub_00583c, %function
sub_00583c:
    push {r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r5, r0
    mov r6, r1
    mov r1, #1
    ldr r0, [r0, #12]
    bl import_veneer_0003d8
    ldr r7, .Lloc_005998
    ldr r8, .Lliteral_00599c
    mov r4, #1
    str r0, [sp]

@ File offset 0x5864.
.Lloc_005864:
    uxth r2, r4
    ldr r0, [r5, #12]
    mov r1, #0
    bl import_veneer_0003c8
    ldr r0, [r5, #12]
    ldr r1, [sp]
    mov r2, #29
    bl import_veneer_0003e0
    ldr r0, [sp]
    nop {0}
    bl import_veneer_000180
    mov fp, r0
    mov sl, #0

@ File offset 0x5898.
.Lloc_005898:
    add r0, fp, sl, lsl #1
    ldrh r9, [r0]
    cmp r9, #0
    beq .Lloc_0058c4
    ldrh r0, [r7]
    mov ip, r7
    cmp r0, r9
    ldrheq r9, [ip, #2]
    movne r0, #1
    beq .Lloc_00591c
    b .Lloc_0058dc

@ File offset 0x58c4.
.Lloc_0058c4:
    add r0, r6, sl, lsl #1
    ldrh r0, [r0]
    cmp r0, #0
    bne .Lloc_005984
    mov r0, #1
    pop {r3, r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x58dc.
.Lloc_0058dc:
    add r1, ip, r0, lsl #2
    ldrh r2, [r1]
    cmp r2, r9
    bne .Lloc_0058f8
    add r0, ip, r0, lsl #2
    ldrh r9, [r0, #2]
    b .Lloc_00591c

@ File offset 0x58f8.
.Lloc_0058f8:
    ldrh r1, [r1, #4]
    cmp r1, r9
    bne .Lloc_005910
    add r0, ip, r0, lsl #2
    ldrh r9, [r0, #6]
    b .Lloc_00591c

@ File offset 0x5910.
.Lloc_005910:
    add r0, r0, #2
    cmp r0, #35
    blt .Lloc_0058dc

@ File offset 0x591c.
.Lloc_00591c:
    add r0, r6, sl, lsl #1
    ldrh r1, [ip]
    ldrh r0, [r0]
    cmp r1, r0
    ldrheq r0, [r7, #2]
    movne r1, #1
    beq .Lloc_005978

@ File offset 0x5938.
.Lloc_005938:
    add r2, ip, r1, lsl #2
    ldrh r3, [r2]
    cmp r3, r0
    bne .Lloc_005954
    add r0, r7, r1, lsl #2
    ldrh r0, [r0, #2]
    b .Lloc_005978

@ File offset 0x5954.
.Lloc_005954:
    ldrh r2, [r2, #4]
    cmp r2, r0
    bne .Lloc_00596c
    add r0, r7, r1, lsl #2
    ldrh r0, [r0, #6]
    b .Lloc_005978

@ File offset 0x596c.
.Lloc_00596c:
    add r1, r1, #2
    cmp r1, #35
    blt .Lloc_005938

@ File offset 0x5978.
.Lloc_005978:
    cmp r9, r0
    addeq sl, sl, #1
    beq .Lloc_005898

@ File offset 0x5984.
.Lloc_005984:
    add r4, r4, #1
    cmp r4, r8
    ble .Lloc_005864
    mov r0, #0
    pop {r3, r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x5998.
.Lloc_005998:
    .fill 0x4, 1, 0x00

@ File offset 0x599c.
.Lliteral_00599c:
    .word 0x00000322

@ File offset 0x59a0.
.type sub_0059a0, %function
sub_0059a0:
    cmp r1, #0
    ldreq r0, .Lloc_0059b4
    ldrne r0, .Lloc_0059b8
    ldr r0, [r0, r2, lsl #2]
    bx lr

@ File offset 0x59b4.
.Lloc_0059b4:
    .fill 0x4, 1, 0x00

@ File offset 0x59b8.
.Lloc_0059b8:
    .fill 0x4, 1, 0x00

@ File offset 0x59bc.
.type sub_0059bc, %function
sub_0059bc:
#ifdef CRO_USE_CPP
    cpp_body str_input_call_and_return_value_at_0059bc, 0x20
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r1, #12]
    mov r1, r2
    bl import_veneer_0002e0
    ldr r0, [r0]
    str r0, [r4]
    pop {r4, pc}
#endif

@ File offset 0x59dc.
.type sub_0059dc, %function
sub_0059dc:
    push {r3, r4, r5, lr}
    cmp r1, #0
    mov r4, r0
    moveq r5, #8
    movne r5, #17
    ldr r0, [r4, #12]
    mov r3, #0
    mov r2, r5
    mov r1, #4
    bl import_veneer_000358
    mov r0, #1
    str r0, [sp]
    ldr r0, [r4, #12]
    mov r3, #1
    mov r2, r5
    mov r1, #4
    bl import_veneer_000300
    pop {r3, r4, r5, pc}

@ File offset 0x5a24.
.type sub_005a24, %function
sub_005a24:
    push {r3, r4, r5, r6, r7, lr}
    cmp r1, #0
    mov r4, r0
    ldreq r0, .Lloc_005a80
    ldrne r0, .Lloc_005a84
    moveq r6, #1
    movne r6, #2
    mov r3, #0
    ldr r0, [r0, r2, lsl #2]
    mov r1, r6
    add r5, r0, #5
    ldr r0, [r4, #12]
    mov r2, r5
    bl import_veneer_000358
    mov r0, #1
    str r0, [sp]
    ldr r0, [r4, #12]
    mov r3, #1
    mov r2, r5
    mov r1, r6
    bl import_veneer_000300
    mov r0, r5
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x5a80.
.Lloc_005a80:
    .fill 0x4, 1, 0x00

@ File offset 0x5a84.
.Lloc_005a84:
    .fill 0x4, 1, 0x00

@ File offset 0x5a88.
.type sub_005a88, %function
sub_005a88:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #24]
    cmp r0, #0
    beq .Lloc_005aa8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0x5aa8.
.Lloc_005aa8:
    ldr r0, [r4, #28]
    pop {r4, lr}
    b import_veneer_000248

@ File offset 0x5ab4.
.type sub_005ab4, %function
sub_005ab4:
    push {r4, r5, r6, lr}
    mov r4, r0
    mov r6, r1
    add r0, r0, #28
    bl import_veneer_000290
    movs r5, r0
    beq .Lloc_005af4
    mov r1, r6
    mov r0, #48
    bl import_veneer_0001d8
    cmp r0, #0
    beq .Lloc_005af0
    ldr r1, [r4, #28]
    mov r2, r6
    bl import_veneer_0003e8

@ File offset 0x5af0.
.Lloc_005af0:
    str r0, [r4, #24]

@ File offset 0x5af4.
.Lloc_005af4:
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0x5afc.
.type sub_005afc, %function
sub_005afc:
#ifdef CRO_USE_CPP
    cpp_body str_input_forward_loaded_at_005afc, 0x8
#else
    ldr r0, [r0, #36]
    b import_veneer_000270
#endif

@ File offset 0x5b04.
.type sub_005b04, %function
sub_005b04:
    push {r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r5, r0
    mov r6, r1
    mov r1, #1
    ldr r0, [r0, #12]
    bl import_veneer_0003d8
    ldr r7, .Lloc_005c50
    ldr r8, .Lliteral_005c54
    mov r4, #1
    str r0, [sp]

@ File offset 0x5b2c.
.Lloc_005b2c:
    ldr r0, [r5, #24]
    ldr r2, [sp]
    mov r1, r4
    bl import_veneer_0003f0
    ldr r0, [sp]
    nop {0}
    bl import_veneer_000180
    mov lr, r0
    mov fp, #0

@ File offset 0x5b50.
.Lloc_005b50:
    add r0, lr, fp, lsl #1
    ldrh sl, [r0]
    cmp sl, #0
    beq .Lloc_005b7c
    ldrh r0, [r7]
    mov r9, r7
    cmp r0, sl
    ldrheq sl, [r9, #2]
    movne r0, #1
    beq .Lloc_005bd4
    b .Lloc_005b94

@ File offset 0x5b7c.
.Lloc_005b7c:
    add r0, r6, fp, lsl #1
    ldrh r0, [r0]
    cmp r0, #0
    bne .Lloc_005c3c
    mov r0, #1
    pop {r3, r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x5b94.
.Lloc_005b94:
    add r1, r9, r0, lsl #2
    ldrh r3, [r1]
    cmp r3, sl
    bne .Lloc_005bb0
    add r0, r9, r0, lsl #2
    ldrh sl, [r0, #2]
    b .Lloc_005bd4

@ File offset 0x5bb0.
.Lloc_005bb0:
    ldrh r1, [r1, #4]
    cmp r1, sl
    bne .Lloc_005bc8
    add r0, r9, r0, lsl #2
    ldrh sl, [r0, #6]
    b .Lloc_005bd4

@ File offset 0x5bc8.
.Lloc_005bc8:
    add r0, r0, #2
    cmp r0, #35
    blt .Lloc_005b94

@ File offset 0x5bd4.
.Lloc_005bd4:
    add r0, r6, fp, lsl #1
    ldrh r1, [r9]
    ldrh r0, [r0]
    cmp r1, r0
    ldrheq r0, [r7, #2]
    movne r1, #1
    beq .Lloc_005c30

@ File offset 0x5bf0.
.Lloc_005bf0:
    add r3, r9, r1, lsl #2
    ldrh ip, [r3]
    cmp ip, r0
    bne .Lloc_005c0c
    add r0, r7, r1, lsl #2
    ldrh r0, [r0, #2]
    b .Lloc_005c30

@ File offset 0x5c0c.
.Lloc_005c0c:
    ldrh r3, [r3, #4]
    cmp r3, r0
    bne .Lloc_005c24
    add r0, r7, r1, lsl #2
    ldrh r0, [r0, #6]
    b .Lloc_005c30

@ File offset 0x5c24.
.Lloc_005c24:
    add r1, r1, #2
    cmp r1, #35
    blt .Lloc_005bf0

@ File offset 0x5c30.
.Lloc_005c30:
    cmp sl, r0
    addeq fp, fp, #1
    beq .Lloc_005b50

@ File offset 0x5c3c.
.Lloc_005c3c:
    add r4, r4, #1
    cmp r4, r8
    ble .Lloc_005b2c
    mov r0, #0
    pop {r3, r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x5c50.
.Lloc_005c50:
    .fill 0x4, 1, 0x00

@ File offset 0x5c54.
.Lliteral_005c54:
    .word 0x00000322

@ File offset 0x5c58.
.type sub_005c58, %function
sub_005c58:
    push {r4, lr}
    sub sp, sp, #24
    mov r2, #0
    mov ip, #255
    mov r4, #4
    str r2, [sp, #12]
    str r2, [sp, #16]
    stm sp, {r2, r4, ip}
    mov r3, r1
    ldr ip, [r0, #36]
    add r2, r0, #28
    mov r1, #55
    mov r0, ip
    bl import_veneer_000288
    add sp, sp, #24
    pop {r4, pc}

@ File offset 0x5c98.
.type sub_005c98, %function
sub_005c98:
    push {r4, r5, r6, lr}
    mov r5, r2
    ldr r2, .Lloc_005d04
    mov r4, r0
    mov r0, #0

@ File offset 0x5cac.
.Lloc_005cac:
    ldr r3, [r2, r0, lsl #3]
    cmp r3, r1
    bne .Lloc_005cf4
    add r0, r2, r0, lsl #3
    ldrb r0, [r0, #4]
    bl import_veneer_0003f8
    str r0, [r4, #36]
    ldr r0, [r5]
    ldr r1, [r0, #52]
    mov r0, r5
    blx r1
    ldr ip, [r4, #36]
    pop {r4, r5, r6, lr}
    mov r1, r0
    mov r3, #255
    mov r2, #0
    mov r0, ip
    b import_veneer_000268

@ File offset 0x5cf4.
.Lloc_005cf4:
    add r0, r0, #1
    cmp r0, #7
    bcc .Lloc_005cac
    pop {r4, r5, r6, pc}

@ File offset 0x5d04.
.Lloc_005d04:
    .fill 0x4, 1, 0x00

@ File offset 0x5d08.
.type sub_005d08, %function
sub_005d08:
#ifdef CRO_USE_CPP
    cpp_body str_input_forward_loaded_at_005d08, 0x8
#else
    ldr r0, [r0, #36]
    b import_veneer_000280
#endif

@ File offset 0x5d10.
.type sub_005d10, %function
sub_005d10:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #12
    mov r5, r0
    mov r4, #0
    ldr r9, .Lloc_005ddc
    add sl, r9, #8
    add fp, sl, #8

@ File offset 0x5d2c.
.Lloc_005d2c:
    ldr r7, [r9, r4, lsl #2]
    ldr r8, [sl, r4, lsl #2]
    ldr r6, [fp, r4, lsl #2]
    ldr r0, [r5, #12]
    mov r1, #1
    bl import_veneer_0002e0
    ldr r0, [r0]
    str r0, [sp]
    mov r0, sp
    bl import_veneer_000400
    str r0, [sp, #4]
    ldr r0, [r5, #12]
    bl import_veneer_000408
    mov r1, sp
    nop {0}
    bl import_veneer_000410
    ldr r2, [sp, #4]
    mov r1, r6
    bl import_veneer_000418
    mov r6, r0
    ldr r0, [r5, #12]
    mov r1, r7
    bl import_veneer_0002d8
    mov r7, r0
    mov r1, r8
    bl import_veneer_0002e8
    mov r1, r0
    mov r3, sp
    mov r2, #71
    mov r0, r7
    bl import_veneer_0002f0
    mov r3, #0
    mov r1, r0
    mov r2, r3
    mov r0, r6
    bl import_veneer_000420
    mov r0, sp
    nop {0}
    bl import_veneer_0001b8
    add r4, r4, #1
    cmp r4, #2
    bcc .Lloc_005d2c
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x5ddc.
.Lloc_005ddc:
    .fill 0x4, 1, 0x00

@ File offset 0x5de0.
.type sub_005de0, %function
sub_005de0:
#ifdef CRO_USE_CPP
    cpp_body str_input_indirect_dispatch_value_at_005de0, 0x2c
#else
    push {r4, lr}
    mov r4, r0
    mov r0, r1
    ldr r1, [r1]
    ldr r1, [r1, #52]
    blx r1
    ldr r2, [r4, #36]
    mov r1, r0
    pop {r4, lr}
    mov r0, r2
    b import_veneer_000278
#endif

@ File offset 0x5e0c.
.type sub_005e0c, %function
sub_005e0c:
    push {r4, r5, r6, r7, lr}
    sub sp, sp, #12
    mov r7, #0
    mov r5, r1
    mov r6, #128
    strd r6, [sp]
    ldr r1, [r0, #8]
    mov r4, r0
    ldr r0, [r0, #12]
    mov r3, r7
    mov r2, r5
    bl import_veneer_000428
    strd r6, [sp]
    ldr r0, [r4, #12]
    ldr r1, [r4, #8]
    mov r3, #4
    mov r2, r5
    bl import_veneer_000428
    strd r6, [sp]
    ldr r0, [r4, #12]
    ldr r1, [r4, #8]
    mov r3, #1
    mov r2, r5
    bl import_veneer_000428
    strd r6, [sp]
    ldr r0, [r4, #12]
    ldr r1, [r4, #8]
    mov r3, #2
    mov r2, r5
    bl import_veneer_000428
    strd r6, [sp]
    ldr r1, [r4, #8]!
    mov r3, #3
    ldr r0, [r4, #4]
    mov r2, r5
    bl import_veneer_000428
    add sp, sp, #12
    pop {r4, r5, r6, r7, pc}

@ File offset 0x5ea4.
.type sub_005ea4, %function
sub_005ea4:
#ifdef CRO_USE_CPP
    cpp_body str_input_forward_loaded_at_005ea4, 0x8
#else
    ldr r0, [r0, #12]
    b import_veneer_000430
#endif

@ File offset 0x5eac.
.type sub_005eac, %function
sub_005eac:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r4, r0
    mov r6, r1
    sub sp, sp, #164
    mov r5, r2
    ldr r1, [r1, #8]
    mov r7, r3
    mov r0, #68
    bl import_veneer_0001d8
    cmp r0, #0
    movne r1, r6
    blne import_veneer_000438
    ldr r3, .Lloc_006324
    str r0, [r4, #12]
    add r1, r3, #368
    add r3, r3, #380
    ldm r1, {r0, r1}
    ldm r3, {r2, r3}
    str r5, [sp, #120]
    strd r2, [sp, #136]
    add r3, sp, #124
    mov r2, #100
    stm r3, {r0, r1, r7}
    add r0, sp, #16
    ldr r1, .Lloc_006328
    bl import_veneer_000440
    str r5, [sp, #28]
    str r5, [sp, #48]
    str r5, [sp, #68]
    str r5, [sp, #88]
    str r5, [sp, #108]
    ldr r0, [r4, #12]
    mov r1, r6
    bl import_veneer_000448
    ldr r0, [r4, #12]
    mov r3, #10
    mov r2, #128
    mov r1, r6
    bl import_veneer_000450
    mov r5, #0
    str r5, [sp]
    ldr r0, [r4, #12]
    mov r3, r5
    mov r2, r5
    mov r1, r6
    bl import_veneer_000458
    mov r0, #65536
    str r0, [sp, #4]
    str r6, [sp]
    ldr r0, [r4, #12]
    mov r3, #5
    mov r2, #2
    add r1, sp, #120
    bl import_veneer_000460
    ldr r0, [r4, #12]
    mov r2, #2
    add r1, sp, #120
    bl import_veneer_000468
    ldrb r0, [r4, #16]
    cmp r0, #0
    beq .Lloc_005fc8
    str r5, [sp]
    str r5, [sp, #4]
    str r5, [sp, #8]
    str r5, [sp, #12]
    ldr r0, [r4, #12]
    mov r3, #5
    add r2, sp, #16
    mov r1, #0
    bl import_veneer_000470
    b .Lloc_005ff0

@ File offset 0x5fc8.
.Lloc_005fc8:
    ldr r0, [r6, #20]
    add r1, sp, #4
    mov r3, #5
    str r0, [sp]
    stm r1, {r0, r5}
    add r2, sp, #16
    str r5, [sp, #12]
    ldr r0, [r4, #12]
    mov r1, #0
    bl import_veneer_000470

@ File offset 0x5ff0.
.Lloc_005ff0:
    mov r0, #8
    str r0, [sp]
    ldr r0, [r4, #12]
    mov r3, r6
    mov r2, #1
    mov r1, #92
    bl import_veneer_000478
    ldr r0, [r4, #12]
    mov r1, #0
    bl import_veneer_0002e0
    ldr r0, [r0]
    mov r5, #0
    add r6, sp, #144
    str r0, [sp]

@ File offset 0x6028.
.Lloc_006028:
    ldr r0, [r4, #12]
    mov r1, r5
    bl import_veneer_0002d8
    str r0, [r6, r5, lsl #2]
    add r5, r5, #1
    cmp r5, #5
    bcc .Lloc_006028
    ldr r5, [sp, #144]
    mov r1, #126
    mov r0, r5
    bl import_veneer_0002e8
    mov r1, r0
    mov r3, sp
    mov r2, #37
    mov r0, r5
    bl import_veneer_000330
    str r0, [r4, #44]
    ldr r3, [r4, #12]
    mov r1, r0
    mov r2, #1
    mov r0, r3
    bl import_veneer_0002f8
    ldr r5, [sp, #160]
    mov r1, #53
    mov r0, r5
    bl import_veneer_0002e8
    str r0, [r4, #48]
    mov r1, #54
    mov r0, r5
    bl import_veneer_0002e8
    str r0, [r4, #56]
    ldr r1, [r4, #48]
    mov r3, sp
    mov r2, #17
    mov r0, r5
    bl import_veneer_000310
    str r0, [r4, #52]
    ldr r1, [r4, #56]
    mov r3, sp
    mov r2, #17
    mov r0, r5
    bl import_veneer_000310
    str r0, [r4, #60]
    mov r0, sp
    bl import_veneer_0001b8
    ldr r9, .Lloc_00632c
    mov r5, #0
    add sl, r9, #20
    add fp, sl, #20

@ File offset 0x60ec.
.Lloc_0060ec:
    ldr r7, [r9, r5, lsl #2]
    ldr r8, [sl, r5, lsl #2]
    ldr r6, [fp, r5, lsl #2]
    ldr r0, [r4, #12]
    mov r1, #1
    bl import_veneer_0002e0
    ldr r0, [r0]
    str r0, [sp]
    mov r0, sp
    bl import_veneer_000400
    str r0, [sp, #4]
    ldr r0, [r4, #12]
    bl import_veneer_000408
    mov r1, sp
    nop {0}
    bl import_veneer_000410
    ldr r2, [sp, #4]
    mov r1, r6
    bl import_veneer_000418
    mov r6, r0
    ldr r0, [r4, #12]
    mov r1, r7
    bl import_veneer_0002d8
    mov r7, r0
    mov r1, r8
    bl import_veneer_0002e8
    mov r1, r0
    mov r3, sp
    mov r2, #71
    mov r0, r7
    bl import_veneer_0002f0
    mov r3, #0
    mov r1, r0
    mov r2, r3
    mov r0, r6
    bl import_veneer_000420
    mov r0, sp
    nop {0}
    bl import_veneer_0001b8
    add r5, r5, #1
    cmp r5, #5
    bcc .Lloc_0060ec
    ldr r0, [r4, #12]
    mov r1, #1
    bl import_veneer_0002d8
    mov r5, r0
    ldr r0, [r4, #12]
    mov r1, #0
    bl import_veneer_0002e0
    ldr r0, [r0]
    mov r1, #235
    str r0, [sp]
    mov r0, r5
    bl import_veneer_0002e8
    mov r1, r0
    mov r3, sp
    mov r2, #89
    mov r0, r5
    bl import_veneer_000330
    ldr r3, [r4, #12]
    mov r1, r0
    mov r2, #23
    mov r0, r3
    bl import_veneer_000318
    mov r1, #234
    mov r0, r5
    bl import_veneer_0002e8
    mov r1, r0
    mov r3, sp
    mov r2, #89
    mov r0, r5
    bl import_veneer_000330
    ldr r3, [r4, #12]
    mov r1, r0
    mov r2, #24
    mov r0, r3
    bl import_veneer_000318
    ldr r0, [r4, #12]
    mov r1, #2
    bl import_veneer_0002d8
    mov r5, r0
    mov r1, #292
    bl import_veneer_0002e8
    mov r1, r0
    mov r3, sp
    mov r2, #89
    mov r0, r5
    bl import_veneer_000330
    ldr r3, [r4, #12]
    mov r1, r0
    mov r2, #25
    mov r0, r3
    bl import_veneer_000318
    ldr r1, .Lliteral_006330
    mov r0, r5
    bl import_veneer_0002e8
    mov r1, r0
    mov r3, sp
    mov r2, #89
    mov r0, r5
    bl import_veneer_000330
    ldr r3, [r4, #12]
    mov r1, r0
    mov r2, #26
    mov r0, r3
    bl import_veneer_000318
    mov r0, sp
    nop {0}
    bl import_veneer_0001b8
    mov r5, #1
    str r5, [sp]
    ldr r0, [r4, #12]
    mov r3, r5
    mov r2, #7
    mov r1, #4
    bl import_veneer_000300
    str r5, [sp]
    ldr r0, [r4, #12]
    mov r3, #1
    mov r2, #16
    mov r1, #4
    bl import_veneer_000300
    mov r3, #1
    str r5, [sp]
    ldr r0, [r4, #12]
    ldr r2, .Lliteral_006334
    mov r1, r3
    bl import_veneer_000300
    str r5, [sp]
    ldr r0, [r4, #12]
    ldr r2, .Lliteral_006338
    mov r3, #1
    mov r1, #2
    bl import_veneer_000300
    ldr r0, [r4, #12]
    mov r1, #0
    bl import_veneer_0002d8
    mov r2, r5
    mov r1, #2
    bl import_veneer_000480
    add sp, sp, #164
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x6324.
.Lloc_006324:
    .fill 0x4, 1, 0x00

@ File offset 0x6328.
.Lloc_006328:
    .fill 0x4, 1, 0x00

@ File offset 0x632c.
.Lloc_00632c:
    .fill 0x4, 1, 0x00

@ File offset 0x6330.
.Lliteral_006330:
    .word 0x00000127

@ File offset 0x6334.
.Lliteral_006334:
    .word 0x00000186

@ File offset 0x6338.
.Lliteral_006338:
    .word 0x0000010e

@ File offset 0x633c.
.type sub_00633c, %function
sub_00633c:
    push {r3, r4, r5, lr}
    mov r4, r0
    add lr, sp, #16
    mov r0, r2
    mov ip, r3
    ldm lr, {r2, r3, r5}
    add lr, r4, #4
    vldr s0, [sp, #28]
    stm lr, {r0, ip}
    mov r0, #0
    ldr ip, .Lloc_0063bc
    strb r5, [r4, #16]
    str r0, [r4, #12]
    str ip, [r4]
    str r0, [r4, #20]
    str r0, [r4, #24]
    str r0, [r4, #28]
    str r0, [r4, #32]
    str r0, [r4, #36]
    str r0, [r4, #40]
    str r0, [r4, #44]
    str r0, [r4, #48]
    str r0, [r4, #52]
    str r0, [r4, #56]
    str r0, [r4, #60]
    str r0, [r4, #64]
    str r0, [r4, #68]
    vstr s0, [sp]
    mov r0, r4
    bl sub_005eac
    mov r0, r4
    pop {r3, r4, r5, pc}

@ File offset 0x63bc.
.Lloc_0063bc:
    .fill 0x4, 1, 0x00

@ File offset 0x63c0.
.type sub_0063c0, %function
sub_0063c0:
    push {r4, lr}
    mov r4, r0
    ldr r0, .Lloc_006418
    str r0, [r4]
    ldr r0, [r4, #12]
    bl import_veneer_000488
    ldr r0, [r4, #12]
    bl import_veneer_000490
    ldr r0, [r4, #12]
    bl import_veneer_000498
    ldr r0, [r4, #12]
    bl import_veneer_0004a0
    ldr r0, [r4, #12]
    bl import_veneer_0004a8
    ldr r0, [r4, #12]
    cmp r0, #0
    beq .Lloc_006410
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0x6410.
.Lloc_006410:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x6418.
.Lloc_006418:
    .fill 0x4, 1, 0x00

@ File offset 0x641c.
.type sub_00641c, %function
sub_00641c:
    push {r4, lr}
    ldr r0, [r0, #28]
    bl sub_0032a0
    cmp r0, #0
    movne r0, #0
    moveq r0, #2
    pop {r4, pc}

@ File offset 0x6438.
.type sub_006438, %function
sub_006438:
    push {r4, r5, lr}
    mov r4, r0
    ldrb r0, [r1, #20]
    sub sp, sp, #12
    mov r5, r1
    cmp r0, #0
    movne r0, #11
    moveq r0, #5
    bl import_veneer_0002c0
    mov ip, r0
    mov r0, #0
    mov r3, r0
    str r0, [sp]
    str r0, [sp, #4]
    ldr r2, .Lliteral_0064cc
    mov r1, #43
    mov r0, ip
    bl import_veneer_0004b0
    mov r1, r0
    str r0, [r4, #24]
    mov r0, #136
    bl import_veneer_0001d8
    cmp r0, #0
    blne import_veneer_0004b8
    str r0, [r4, #48]
    ldr r1, [r4, #24]
    bl import_veneer_0004c0
    ldr r1, [r4, #24]
    mov r0, #168
    bl import_veneer_0001d8
    cmp r0, #0
    movne r1, r5
    blne sub_003b20
    add r4, r4, #28
    stm r4, {r0, r5}
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x64cc.
.Lliteral_0064cc:
    .word 0x00010300

@ File offset 0x64d0.
.type sub_0064d0, %function
sub_0064d0:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #28]
    cmp r0, #0
    beq .Lloc_0064f0
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1

@ File offset 0x64f0.
.Lloc_0064f0:
    ldr r0, [r4, #48]
    bl import_veneer_0004c8
    ldr r0, [r4, #48]
    cmp r0, #0
    beq .Lloc_006510
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0x6510.
.Lloc_006510:
    ldr r0, [r4, #24]
    bl import_veneer_0004d0
    mov r0, #2
    pop {r4, pc}

@ File offset 0x6520.
.type sub_006520, %function
sub_006520:
    push {r4, lr}
    ldr r1, [r0, #32]
    ldr r0, [r0, #28]
    ldr r1, [r1]
    bl sub_002230
    mov r0, #2
    pop {r4, pc}

@ File offset 0x653c.
.type sub_00653c, %function
sub_00653c:
    mov r1, #0
    str r1, [r0, #4]
    strb r1, [r0, #8]
    ldr r1, .Lloc_006564
    add r3, r0, #40
    str r1, [r0]
    mov r1, #0
    mov r2, r1
    stm r3, {r1, r2}
    bx lr

@ File offset 0x6564.
.Lloc_006564:
    .fill 0x4, 1, 0x00

@ File offset 0x6568.
.type sub_006568, %function
sub_006568:
#ifdef CRO_USE_CPP
    cpp_body str_input_forward_at_006568, 0x4
#else
    b import_veneer_000240
#endif

@ File offset 0x656c.
.type sub_00656c, %function
sub_00656c:
#ifdef CRO_USE_CPP
    cpp_body str_input_empty_callback_at_004220, 4
#else
    bx lr
#endif

@ File offset 0x6570.
.type sub_006570, %function
sub_006570:
    ldr r0, [r0, #540]
    cmp r1, #0
    beq .Lloc_006580
    b import_veneer_0004d8

@ File offset 0x6580.
.Lloc_006580:
    nop {0}
    b import_veneer_0004e0

@ File offset 0x6588.
.type sub_006588, %function
sub_006588:
#ifdef CRO_USE_CPP
    cpp_body str_input_forward_loaded_at_006588, 0x8
#else
    ldr r0, [r0, #24]
    b import_veneer_000350
#endif

@ File offset 0x6590.
.type sub_006590, %function
sub_006590:
    push {r4, lr}
    ldr r0, [r0, #24]
    bl import_veneer_0004e8
    cmp r0, #268435456
    moveq r0, #9
    beq .Lloc_006620
    cmp r0, #268435457
    moveq r0, #10
    beq .Lloc_006620
    cmp r0, #268435458
    moveq r0, #11
    beq .Lloc_006620
    cmp r0, #268435459
    moveq r0, #12
    beq .Lloc_006620
    cmp r0, #268435460
    moveq r0, #15
    beq .Lloc_006620
    cmp r0, #268435461
    moveq r0, #16
    beq .Lloc_006620
    cmp r0, #268435462
    moveq r0, #19
    beq .Lloc_006620
    cmp r0, #268435463
    moveq r0, #20
    beq .Lloc_006620
    cmp r0, #268435464
    moveq r0, #5
    beq .Lloc_006620
    cmp r0, #268435465
    moveq r0, #7
    beq .Lloc_006620
    cmp r0, #268435466
    moveq r0, #23
    addne r0, r0, #24

@ File offset 0x6620.
.Lloc_006620:
    pop {r4, pc}

@ File offset 0x6624.
.type sub_006624, %function
sub_006624:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r6, r0
    mov r5, r1
    sub sp, sp, #76
    mov r7, r2
    ldr r1, [r6, #24]
    ldr r0, [sp, #112]
    cmp r1, #0
    ldreq r1, [r6, #540]
    cmpeq r1, #0
    beq .Lloc_00666c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a0
    add sp, sp, #76
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x666c.
.Lloc_00666c:
    cmp r3, #0
    ldreq r8, .Lloc_00682c
    ldrne r8, .Lloc_006830
    cmp r0, #8
    add r4, r3, r3, lsl #2
    beq .Lloc_00681c
    bgt .Lloc_0067e8
    cmp r0, #0
    beq .Lloc_0067f8
    cmp r0, #1
    beq .Lloc_00680c

@ File offset 0x6698.
.Lloc_006698:
    ldr r0, .Lloc_006834
    add r0, r0, r4, lsl #2
    str r0, [r6, #544]

@ File offset 0x66a4.
.Lloc_0066a4:
    ldr r1, [r7]
    add r0, sp, #52
    str r5, [sp, #36]
    strd r0, [sp, #48]
    ldr r0, [r6, #544]
    ldr r1, [r6, #20]
    ldr r7, [r0, #4]
    ldr r9, [r0]
    mov r0, #48
    bl import_veneer_0001d8
    cmp r0, #0
    nop {0}
    beq .Lloc_0066f4
    ldr r1, .Lloc_006838
    add r3, r7, #3
    ldr r1, [r1]
    str r1, [sp]
    ldr r1, [r6, #20]
    ldr r2, [r6]
    bl import_veneer_0004f0

@ File offset 0x66f4.
.Lloc_0066f4:
    str r0, [r6, #540]
    ldr r2, [r6, #20]
    mov r1, #1
    bl import_veneer_0004f8
    mov fp, #0
    cmp r7, #0
    mov r4, fp
    ble .Lloc_00679c

@ File offset 0x6714.
.Lloc_006714:
    add r5, r9, r4, lsl #4
    ldr r0, [sp, #36]
    ldr r1, [r5, #4]
    bl import_veneer_0002e8
    mov sl, r0
    mov r1, r0
    ldr r2, [r5]
    ldr r0, [sp, #36]
    ldr r3, [sp, #48]
    bl import_veneer_000310
    mov r1, r0
    ldr r0, [r5, #12]
    add r3, sp, #8
    ldr r0, [r8, r0, lsl #2]
    add ip, r0, #4
    add lr, r0, #5
    str lr, [sp, #20]
    str ip, [sp, #24]
    add lr, r0, #2
    add ip, r0, #1
    str r1, [sp, #4]
    str sl, [sp]
    add r2, r0, #3
    stm r3, {r0, ip, lr}
    add r0, sp, #28
    stm r0, {r2, fp}
    ldr r2, [r5, #8]
    ldr r0, [r6, #540]
    ldr r1, [r6, #20]
    ldr r3, [sp, #36]
    bl import_veneer_000500
    add r4, r4, #1
    cmp r7, r4
    bgt .Lloc_006714

@ File offset 0x679c.
.Lloc_00679c:
    add r0, sp, #52
    bl import_veneer_0001b8
    ldr r0, [r6, #544]
    ldrd r4, [r0, #8]
    ldr r1, [r6, #20]
    mov r0, #56
    bl import_veneer_0001d8
    cmp r0, #0
    nop {0}
    beq .Lloc_0067dc
    mov r1, #1
    str r1, [sp]
    mov r3, #0
    mov r2, r5
    mov r1, r4
    bl import_veneer_000508

@ File offset 0x67dc.
.Lloc_0067dc:
    str r0, [r6, #24]
    add sp, sp, #76
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x67e8.
.Lloc_0067e8:
    cmp r0, #9
    cmpne r0, #10
    beq .Lloc_00680c
    b .Lloc_006698

@ File offset 0x67f8.
.Lloc_0067f8:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a0

@ File offset 0x680c.
.Lloc_00680c:
    ldr r0, .Lloc_00683c
    add r0, r0, r4, lsl #2
    str r0, [r6, #544]
    b .Lloc_0066a4

@ File offset 0x681c.
.Lloc_00681c:
    ldr r0, .Lloc_006840
    add r0, r0, r4, lsl #2
    str r0, [r6, #544]
    b .Lloc_0066a4

@ File offset 0x682c.
.Lloc_00682c:
    .fill 0x4, 1, 0x00

@ File offset 0x6830.
.Lloc_006830:
    .fill 0x4, 1, 0x00

@ File offset 0x6834.
.Lloc_006834:
    .fill 0x4, 1, 0x00

@ Import _ZN3app4tool13ButtonManager14ANIMATION_NULLE (VA 0x005982c0)
@ File offset 0x6838.
.Lloc_006838:
    .fill 0x4, 1, 0x00

@ File offset 0x683c.
.Lloc_00683c:
    .fill 0x4, 1, 0x00

@ File offset 0x6840.
.Lloc_006840:
    .fill 0x4, 1, 0x00

@ File offset 0x6844.
.type sub_006844, %function
sub_006844:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #24]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_006868
    bl import_veneer_000510
    bl import_veneer_000240
    str r5, [r4, #24]

@ File offset 0x6868.
.Lloc_006868:
    ldr r0, [r4, #540]
    cmp r0, #0
    beq .Lloc_006884
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #540]

@ File offset 0x6884.
.Lloc_006884:
    pop {r4, r5, r6, pc}

@ File offset 0x6888.
.type sub_006888, %function
sub_006888:
#ifdef CRO_USE_CPP
    cpp_body str_input_bound_reference_at_006888_uint32, 0xc
#else
    ldr r0, [r0, #24]
    and r1, r1, #255
    b import_veneer_000518
#endif

@ File offset 0x6894.
.type sub_006894, %function
sub_006894:
    push {r4, r5, r6, lr}
    ldr r5, [r0, #544]
    ldr r3, [r5, #4]
    cmp r3, #0
    beq .Lloc_006928
    and r0, r3, #1
    cmp r0, #0
    ldrhi ip, [r5]
    mov r4, #8
    mov r2, #0
    bls .Lloc_0068e4

@ File offset 0x68c0.
.Lloc_0068c0:
    add r6, r4, r2, lsl #4
    ldr r6, [ip, r6]
    cmp r6, r1
    bne .Lloc_0068d8
    mov r0, r2

@ File offset 0x68d4.
.Lloc_0068d4:
    pop {r4, r5, r6, pc}

@ File offset 0x68d8.
.Lloc_0068d8:
    add r2, r2, #1
    cmp r0, r2
    bhi .Lloc_0068c0

@ File offset 0x68e4.
.Lloc_0068e4:
    cmp r3, r0
    ldrhi r2, [r5]
    movhi r6, #24
    bls .Lloc_006928

@ File offset 0x68f4.
.Lloc_0068f4:
    add ip, r4, r0, lsl #4
    ldr ip, [r2, ip]
    cmp ip, r1
    beq .Lloc_0068d4
    add ip, r6, r0, lsl #4
    ldr ip, [r2, ip]
    cmp ip, r1
    bne .Lloc_00691c
    add r0, r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0x691c.
.Lloc_00691c:
    add r0, r0, #2
    cmp r3, r0
    bhi .Lloc_0068f4

@ File offset 0x6928.
.Lloc_006928:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a0
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x6944.
.type sub_006944, %function
sub_006944:
    push {r4, r5, r6, lr}
    mov r4, r0
    mov r6, r2
    vpush {d8}
    sub sp, sp, #16
    add r0, sp, #40
    ldr r1, [r1, #8]
    mov r5, r3
    vldmia r0, {s16-s17}
    mov r0, #36
    bl import_veneer_0001d8
    cmp r0, #0
    streq r0, [r4, #548]
    beq .Lloc_0069a4
    ldr r1, [r5]
    ldr r3, .Lloc_0069b0
    add r2, sp, #8
    str r1, [sp, #8]
    mov r1, r6
    vstmia sp, {s16-s17}
    bl sub_007a40
    str r0, [r4, #548]
    add r0, sp, #8
    bl import_veneer_0001b8

@ File offset 0x69a4.
.Lloc_0069a4:
    add sp, sp, #16
    vpop {d8}
    pop {r4, r5, r6, pc}

@ File offset 0x69b0.
.Lloc_0069b0:
    .fill 0x4, 1, 0x00

@ File offset 0x69b4.
.type sub_0069b4, %function
sub_0069b4:
#ifdef CRO_USE_CPP
    cpp_body str_input_call_and_return_at_0069b4_uint32, 0x20
    .set .Lloc_0069d0, sub_0069b4 + 0x1c
#else
    push {r4, lr}
    ldr r0, [r0, #548]
    cmp r0, #0
    beq .Lloc_0069d0
    bl sub_007ad0
    pop {r4, lr}
    b import_veneer_000240

@ File offset 0x69d0.
.Lloc_0069d0:
    pop {r4, pc}
#endif

@ File offset 0x69d4.
.type sub_0069d4, %function
sub_0069d4:
    push {r4, r5, r6, r7, r8, r9, lr}
    mov r6, r1
    mov r4, r0
    sub sp, sp, #36
    mov r7, r2
    mov r1, #154
    mov r0, r6
    bl import_veneer_0002e8
    mov r5, r0
    mov r1, r0
    mov r3, r7
    mov r2, #108
    mov r0, r6
    bl import_veneer_000310
    mov r8, #42
    add lr, sp, #4
    mov r1, #38
    mov r3, #39
    str r5, [sp]
    str r8, [sp, #24]
    stm lr, {r0, r1, r3}
    add r0, sp, #16
    mov r9, #43
    mov r2, #40
    stm r0, {r2, r9}
    add r0, sp, #28
    mov ip, #0
    mov r7, #41
    stm r0, {r7, ip}
    mov r3, r6
    ldr r1, [r4, #20]!
    mov r2, #268435466
    ldr r0, [r4, #520]
    bl import_veneer_000500
    add sp, sp, #36
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x6a64.
.type sub_006a64, %function
sub_006a64:
    push {r4, r5, r6, r7, r8, r9, lr}
    mov r6, r1
    mov r4, r0
    sub sp, sp, #36
    mov r7, r2
    mov r1, #53
    mov r0, r6
    bl import_veneer_0002e8
    mov r5, r0
    mov r1, r0
    mov r3, r7
    mov r2, #17
    mov r0, r6
    bl import_veneer_000310
    mov r9, #8
    str r9, [sp, #20]
    mov ip, #7
    mov r1, #5
    mov r2, #4
    add lr, sp, #4
    mov r9, #3
    str r1, [sp, #16]
    str r2, [sp, #12]
    str r5, [sp]
    str ip, [sp, #24]
    stm lr, {r0, r9}
    add r0, sp, #28
    mov r8, #0
    mov r3, #6
    stm r0, {r3, r8}
    mov r3, r6
    ldr r0, [r4, #540]
    ldr r1, [r4, #20]
    mov r2, #268435464
    bl import_veneer_000500
    mov r1, #54
    mov r0, r6
    bl import_veneer_0002e8
    mov r5, r0
    mov r1, r0
    mov r3, r7
    mov r2, #17
    mov r0, r6
    bl import_veneer_000310
    mov r2, #13
    str r2, [sp, #12]
    add lr, sp, #4
    mov r3, #12
    str r5, [sp]
    str r8, [sp, #32]
    stm lr, {r0, r3}
    add r0, sp, #16
    mov r9, #17
    mov r1, #14
    stm r0, {r1, r9}
    add r0, sp, #24
    mov ip, #15
    mov r7, #16
    stm r0, {r7, ip}
    mov r3, r6
    ldr r1, [r4, #20]!
    mov r2, #268435465
    ldr r0, [r4, #520]
    bl import_veneer_000500
    add sp, sp, #36
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x6b6c.
.type sub_006b6c, %function
sub_006b6c:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    ldr r0, [r0, #24]
    bl import_veneer_0004e8
    ldr r6, [r4, #544]
    mov r1, r0
    ldr r3, [r6, #4]
    cmp r3, #0
    beq .Lloc_006c0c
    and r2, r3, #1
    cmp r2, #0
    ldrhi r5, [r6]
    mov ip, #8
    mov r0, #0
    bls .Lloc_006bc4

@ File offset 0x6ba8.
.Lloc_006ba8:
    add r7, ip, r0, lsl #4
    ldr r7, [r5, r7]
    cmp r7, r1
    beq .Lloc_006c24
    add r0, r0, #1
    cmp r2, r0
    bhi .Lloc_006ba8

@ File offset 0x6bc4.
.Lloc_006bc4:
    mov r0, r2
    cmp r3, r0
    ldrhi r2, [r6]
    movhi r5, #24
    bls .Lloc_006c0c

@ File offset 0x6bd8.
.Lloc_006bd8:
    add r6, ip, r0, lsl #4
    ldr r6, [r2, r6]
    cmp r6, r1
    beq .Lloc_006c24
    add r6, r5, r0, lsl #4
    ldr r6, [r2, r6]
    cmp r6, r1
    bne .Lloc_006c00
    add r0, r0, #1
    b .Lloc_006c24

@ File offset 0x6c00.
.Lloc_006c00:
    add r0, r0, #2
    cmp r3, r0
    bhi .Lloc_006bd8

@ File offset 0x6c0c.
.Lloc_006c0c:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a0
    mov r0, #0

@ File offset 0x6c24.
.Lloc_006c24:
    ldr r2, [r4, #544]
    mov r1, #12
    add r0, r1, r0, lsl #4
    ldr r2, [r2]
    ldr r0, [r2, r0]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x6c3c.
.type sub_006c3c, %function
sub_006c3c:
#ifdef CRO_USE_CPP
    cpp_body str_input_forward_loaded_at_006c3c, 0xc
#else
    ldr r0, [r0, #540]
    mov r1, #0
    b import_veneer_000520
#endif

@ File offset 0x6c48.
.type sub_006c48, %function
sub_006c48:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    ldr r6, [r0, #544]
    ldr r3, [r6, #4]
    cmp r3, #0
    beq .Lloc_006cdc
    and r2, r3, #1
    cmp r2, #0
    ldrhi r5, [r6]
    mov ip, #8
    mov r0, #0
    bls .Lloc_006c94

@ File offset 0x6c78.
.Lloc_006c78:
    add r7, ip, r0, lsl #4
    ldr r7, [r5, r7]
    cmp r7, r1
    beq .Lloc_006cf4
    add r0, r0, #1
    cmp r2, r0
    bhi .Lloc_006c78

@ File offset 0x6c94.
.Lloc_006c94:
    mov r0, r2
    cmp r3, r0
    ldrhi r2, [r6]
    movhi r5, #24
    bls .Lloc_006cdc

@ File offset 0x6ca8.
.Lloc_006ca8:
    add r6, ip, r0, lsl #4
    ldr r6, [r2, r6]
    cmp r6, r1
    beq .Lloc_006cf4
    add r6, r5, r0, lsl #4
    ldr r6, [r2, r6]
    cmp r6, r1
    bne .Lloc_006cd0
    add r0, r0, #1
    b .Lloc_006cf4

@ File offset 0x6cd0.
.Lloc_006cd0:
    add r0, r0, #2
    cmp r3, r0
    bhi .Lloc_006ca8

@ File offset 0x6cdc.
.Lloc_006cdc:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a0
    mov r0, #0

@ File offset 0x6cf4.
.Lloc_006cf4:
    ldr r2, [r4, #544]
    mov r1, #12
    add r0, r1, r0, lsl #4
    ldr r2, [r2]
    ldr r0, [r2, r0]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x6d0c.
.type sub_006d0c, %function
sub_006d0c:
    push {r4, lr}
    ldr r1, [r0, #16]
    mov r4, r0
    ldr r0, [r0, #548]
    bl sub_007874
    cmp r0, #0
    movne r0, #17
    bne .Lloc_006e28
    ldr r0, [r4, #540]
    bl import_veneer_000528
    cmp r0, #0
    beq .Lloc_006d4c
    cmp r0, #1
    beq .Lloc_006e2c
    cmp r0, #3
    beq .Lloc_006e54

@ File offset 0x6d4c.
.Lloc_006d4c:
    ldr r0, [r4, #12]
    mov r2, #0
    mov r1, #16
    bl import_veneer_000530
    cmp r0, #0
    movne r0, #22
    bne .Lloc_006e28
    ldr r0, [r4, #12]
    mov r2, #0
    mov r1, #32
    bl import_veneer_000530
    cmp r0, #0
    movne r0, #14
    bne .Lloc_006e28
    ldr r0, [r4, #12]
    mov r2, #0
    mov r1, #64
    bl import_veneer_000530
    cmp r0, #0
    movne r0, #21
    bne .Lloc_006e28
    ldr r0, [r4, #12]
    mov r2, #0
    mov r1, #128
    bl import_veneer_000530
    cmp r0, #0
    movne r0, #13
    bne .Lloc_006e28
    ldr r0, [r4, #12]
    mov r2, #0
    mov r1, #256
    bl import_veneer_000530
    cmp r0, #0
    movne r0, #4
    bne .Lloc_006e28
    ldr r0, [r4, #12]
    mov r2, #0
    mov r1, #512
    bl import_veneer_000530
    cmp r0, #0
    movne r0, #6
    bne .Lloc_006e28
    ldr r0, [r4, #12]
    mov r2, #0
    mov r1, #4096
    bl import_veneer_000530
    cmp r0, #0
    movne r0, #8
    bne .Lloc_006e28
    ldr r0, [r4, #24]
    bl import_veneer_000538
    cmn r0, #3
    moveq r0, #1
    beq .Lloc_006e28

@ File offset 0x6e24.
.Lloc_006e24:
    mov r0, #0

@ File offset 0x6e28.
.Lloc_006e28:
    pop {r4, pc}

@ File offset 0x6e2c.
.Lloc_006e2c:
    ldr r0, [r4, #540]
    bl import_veneer_0004e0
    cmp r0, #268435464
    cmpne r0, #268435465
    moveq r0, #3
    beq .Lloc_006e28
    cmp r0, #268435466
    movne r0, #2
    beq .Lloc_006e24
    pop {r4, pc}

@ File offset 0x6e54.
.Lloc_006e54:
    ldr r0, [r4, #540]
    bl import_veneer_0004d8
    cmp r0, #268435456
    moveq r0, #9
    beq .Lloc_006e28
    cmp r0, #268435457
    moveq r0, #10
    beq .Lloc_006e28
    cmp r0, #268435458
    moveq r0, #11
    beq .Lloc_006e28
    cmp r0, #268435459
    moveq r0, #12
    beq .Lloc_006e28
    cmp r0, #268435460
    moveq r0, #15
    beq .Lloc_006e28
    cmp r0, #268435461
    moveq r0, #16
    beq .Lloc_006e28
    cmp r0, #268435462
    moveq r0, #19
    beq .Lloc_006e28
    cmp r0, #268435463
    moveq r0, #20
    beq .Lloc_006e28
    cmp r0, #268435464
    moveq r0, #5
    beq .Lloc_006e28
    cmp r0, #268435465
    moveq r0, #7
    beq .Lloc_006e28
    cmp r0, #268435466
    moveq r0, #23
    addne r0, r0, #24
    pop {r4, pc}

@ File offset 0x6ee4.
.type sub_006ee4, %function
sub_006ee4:
    push {r4, r5, lr}
    mov r4, r0
    sub sp, sp, #12
    mov r5, r1
    mov r0, #44
    bl import_veneer_0002c0
    mov r1, #0
    mov r3, r1
    str r1, [sp]
    str r1, [sp, #4]
    mov r2, #20480
    mov r1, #46
    bl import_veneer_0004b0
    str r0, [r4, #20]
    mov r0, r5
    mov r1, #0
    str r5, [r4]
    bl import_veneer_000540
    str r0, [r4, #12]
    ldr r0, [r4]
    mov r1, #1
    bl import_veneer_000548
    str r0, [r4, #4]
    ldr r0, [r4]
    mov r1, #0
    bl import_veneer_000550
    str r0, [r4, #8]
    ldr r0, [r4]
    mov r1, #0
    bl import_veneer_000558
    str r0, [r4, #16]
    ldr r1, .Lloc_006f78
    ldr r0, [r4, #4]
    bl import_veneer_000560
    add sp, sp, #12
    mov r0, r4
    pop {r4, r5, pc}

@ File offset 0x6f78.
.Lloc_006f78:
    .fill 0x4, 1, 0x00

@ File offset 0x6f7c.
.type sub_006f7c, %function
sub_006f7c:
#ifdef CRO_USE_CPP
    cpp_body str_input_call_sequence_value_at_006f7c, 0x20
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    bl import_veneer_000568
    ldr r0, [r4, #20]
    bl import_veneer_0004d0
    mov r0, r4
    pop {r4, pc}
#endif

@ File offset 0x6f9c.
.type sub_006f9c, %function
sub_006f9c:
    push {r4, lr}
    ldr r0, [r0, #44]
    bl import_veneer_000570
    cmp r0, #0
    moveq r0, #1
    movne r0, #0
    pop {r4, pc}

@ File offset 0x6fb8.
.type sub_006fb8, %function
sub_006fb8:
#ifdef CRO_USE_CPP
    cpp_body str_input_forward_loaded_at_006fb8, 0x8
#else
    ldr r0, [r0, #40]
    b import_veneer_000578
#endif

@ File offset 0x6fc0.
.type sub_006fc0, %function
sub_006fc0:
    push {r4, r5, r6, lr}
    movs r4, r1
    mov r5, r0
    bne .Lloc_006fe4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a0

@ File offset 0x6fe4.
.Lloc_006fe4:
    str r4, [r5, #64]
    pop {r4, r5, r6, pc}

@ File offset 0x6fec.
.type sub_006fec, %function
sub_006fec:
#ifdef CRO_USE_CPP
    cpp_body str_input_conditionally_set_word_3c, 20
#else
    ldr r2, [r0, #60]
    cmp r2, r1
    moveq r1, #0
    streq r1, [r0, #60]
    bx lr
#endif

@ File offset 0x7000.
.type sub_007000, %function
sub_007000:
#ifdef CRO_USE_CPP
    cpp_body str_input_return_constant, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x7008.
.type sub_007008, %function
sub_007008:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #44]
    bl import_veneer_000580
    cmp r0, #0
    movne r0, #0
    bne .Lloc_0070a4
    ldr r0, [r4, #40]
    bl import_veneer_000588
    cmp r0, #0
    beq .Lloc_0070a4
    ldr r0, [r4, #56]
    cmp r0, #0
    beq .Lloc_0070a8
    ldr r0, [r4, #40]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_007060
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #40]

@ File offset 0x7060.
.Lloc_007060:
    ldr r0, [r4, #44]
    cmp r0, #0
    beq .Lloc_00707c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #44]

@ File offset 0x707c.
.Lloc_00707c:
    ldr r0, [r4, #36]
    cmp r0, #0
    beq .Lloc_007098
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #36]

@ File offset 0x7098.
.Lloc_007098:
    ldr r0, [r4, #48]
    bl import_veneer_0004d0
    mov r0, #1

@ File offset 0x70a4.
.Lloc_0070a4:
    pop {r4, r5, r6, pc}

@ File offset 0x70a8.
.Lloc_0070a8:
    mov r0, #1
    str r0, [r4, #56]
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x70b8.
.type sub_0070b8, %function
sub_0070b8:
#ifdef CRO_USE_CPP
    cpp_body str_input_call_sequence_at_0070b8_uint32, 0x30
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #40]
    mov r5, r2
    bl import_veneer_000590
    ldr r0, [r4, #44]
    mov r1, r5
    bl import_veneer_000598
    ldr r0, [r4, #40]
    mov r1, r5
    pop {r4, r5, r6, lr}
    b import_veneer_0005a0
#endif

@ File offset 0x70e8.
.type sub_0070e8, %function
sub_0070e8:
    sub r0, r0, #4
    mov r0, r0

@ File offset 0x70f0.
.type sub_0070f0, %function
sub_0070f0:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r5, r0
    sub sp, sp, #132
    ldr r0, [r0, #40]
    cmp r0, #0
    bne .Lloc_00724c
    bl import_veneer_0005a8
    str r0, [r5, #52]
    mov r0, #5
    bl import_veneer_0002c0
    mov r6, r0
    mov r0, #5
    bl import_veneer_0002c0
    mov r7, #0
    mov r4, r0
    mov r3, r7
    mov r2, #4096
    mvn r1, #1
    str r7, [sp]
    str r7, [sp, #4]
    bl import_veneer_0004b0
    mov r1, r0
    str r0, [r5, #48]
    mov r0, #36
    bl import_veneer_0001d8
    cmp r0, #0
    blne import_veneer_0002b8
    mov r1, #1048576
    str r0, [r5, #36]
    str r1, [sp]
    mov r3, #1024
    mov r2, r4
    mov r1, r6
    bl import_veneer_0005b0
    ldr r1, [r5, #48]
    mov r0, #24
    bl import_veneer_0001d8
    cmp r0, #0
    ldrne r1, [r5, #48]
    blne import_veneer_0005b8
    str r0, [r5, #44]
    str r5, [r0, #20]
    ldr r0, [r5, #36]
    ldr r1, [r0, #8]
    mov r0, #312
    bl import_veneer_0001d8
    cmp r0, #0
    blne import_veneer_0005c0
    str r0, [r5, #40]
    ldr r1, .Lloc_00733c
    add r0, sp, #32
    mov r3, #3
    mov r2, #28
    bl import_veneer_0005c8
    mov r9, #1
    strb r7, [r0, #84]
    mov r6, r0
    mov r4, #0
    mov sl, #32
    mov r8, #4
    mov fp, #16
    strb r9, [r0, #85]

@ File offset 0x71e8.
.Lloc_0071e8:
    add r0, sp, #8
    strb r7, [sp]
    str sl, [sp, #4]
    stm r0, {r8, fp}
    rsb r0, r4, r4, lsl #3
    mov r1, sp
    add r0, r6, r0, lsl #2
    mov r2, #25
    str r8, [sp, #16]
    str r8, [sp, #20]
    strb r7, [sp, #24]
    bl import_veneer_000440
    add r4, r4, #1
    cmp r4, #3
    blt .Lloc_0071e8
    strb r9, [sp, #32]
    strb r9, [sp, #60]
    ldr r0, [r5, #52]
    bl import_veneer_000208
    str r0, [sp]
    ldr r0, [r5, #40]
    ldr r2, [r5, #36]
    mov r3, #0
    add r1, sp, #32
    bl import_veneer_0005d0

@ File offset 0x724c.
.Lloc_00724c:
    ldr r0, [r5, #40]
    bl import_veneer_0005d8
    cmp r0, #0
    nop {0}
    beq .Lloc_007334
    ldr r0, [r5, #64]
    cmp r0, #0
    bne .Lloc_007280
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a0

@ File offset 0x7280.
.Lloc_007280:
    nop {0}
    bl import_veneer_0005a8
    ldr r2, [r5, #64]
    ldr r1, [r0, #20]
    ldr r0, [r0, #36]
    str r1, [r2]
    ldr r2, [r5, #64]
    ldr r1, [r5, #40]
    str r1, [r2, #44]
    ldr r1, [r0, #264]
    cmp r1, #0
    ldreq r0, [r0, #4]
    ldr r1, [r5, #64]
    addeq r0, r0, #12288
    addeq r0, r0, #1680
    addne r0, r0, #4096
    addne r0, r0, #404
    str r0, [r1, #4]
    bl import_veneer_0005e0
    ldr r1, [r5, #64]
    strb r0, [r1, #21]
    ldr r6, [r5, #44]
    mov r0, #56
    ldr r1, [r6, #4]
    bl import_veneer_0001d8
    cmp r0, #0
    moveq r4, #0
    beq .Lloc_0072f8
    bl sub_00653c
    mov r4, r0

@ File offset 0x72f8.
.Lloc_0072f8:
    mov r1, r4
    mov r0, r6
    bl import_veneer_0005e8
    str r6, [r4, #20]
    cmp r4, #0
    str r4, [r5, #60]
    bne .Lloc_007328
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a0

@ File offset 0x7328.
.Lloc_007328:
    ldrd r0, [r5, #60]
    bl sub_006438
    mov r0, #1

@ File offset 0x7334.
.Lloc_007334:
    add sp, sp, #132
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x733c.
.Lloc_00733c:
    .fill 0x4, 1, 0x00

@ File offset 0x7340.
.type sub_007340, %function
sub_007340:
    add r0, r0, #4
    push {r4, lr}
    bl import_veneer_0005f0
    sub r0, r0, #4
    mov r1, #0
    str r1, [r0, #36]
    str r1, [r0, #40]
    str r1, [r0, #44]
    ldr r2, .Lloc_007380
    str r1, [r0, #48]
    str r1, [r0, #56]
    str r1, [r0, #60]
    add r3, r2, #44
    str r1, [r0, #64]
    strd r2, [r0]
    pop {r4, pc}

@ File offset 0x7380.
.Lloc_007380:
    .fill 0x4, 1, 0x00

@ File offset 0x7384.
.type sub_007384, %function
sub_007384:
    push {r4, r5, r6, lr}
    mov r5, r0
    add r4, r0, #4
    ldr r1, .Lloc_0073bc
    ldr r0, [r0, #24]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_0073b0
    bl import_veneer_000248
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x73b0.
.Lloc_0073b0:
    mov r0, r5
    pop {r4, r5, r6, lr}
    b import_veneer_000240

@ File offset 0x73bc.
.Lloc_0073bc:
    .fill 0x4, 1, 0x00

@ File offset 0x73c0.
.type sub_0073c0, %function
sub_0073c0:
    push {r4, lr}
    add r4, r0, #4
    ldr r1, .Lloc_0073f0
    ldr r0, [r0, #24]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_0073e8
    bl import_veneer_000248
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x73e8.
.Lloc_0073e8:
    sub r0, r4, #4
    pop {r4, pc}

@ File offset 0x73f0.
.Lloc_0073f0:
    .fill 0x4, 1, 0x00

@ File offset 0x73f4.
.type sub_0073f4, %function
sub_0073f4:
    mov r3, r0
    push {r4, lr}
    cmp r1, #0
    mov r4, #0
    add r0, r0, r2, lsl #2
    moveq r4, r0
    beq .Lloc_00743c
    cmp r1, #1
    addeq r4, r0, #32
    beq .Lloc_00743c
    cmp r1, #2
    addeq r4, r3, #44
    beq .Lloc_00743c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a0

@ File offset 0x743c.
.Lloc_00743c:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000290

@ File offset 0x7448.
.type sub_007448, %function
sub_007448:
    push {r4, r5, r6, r7, r8}
    add r0, r0, r1, lsl #2
    ldr r1, [r0, #32]
    mov r0, #0
    ldrh r4, [r1]
    cmp r4, #0
    ldrhgt r5, [r2]
    movgt r6, #0
    ble .Lloc_0074f0

@ File offset 0x746c.
.Lloc_00746c:
    add ip, r0, r0, lsl #1
    add ip, r1, ip, lsl #3
    ldrh r7, [ip, #2]!
    cmp r7, r5
    bne .Lloc_0074e4
    ldrh r8, [ip, #2]
    ldrh r7, [r2, #2]
    cmp r8, r7
    bne .Lloc_0074e4
    ldrh ip, [ip, #4]
    ldrh r7, [r2, #4]
    cmp ip, r7
    bne .Lloc_0074e4
    add r0, r0, r0, lsl #1
    add r0, r1, r0, lsl #3
    ldrh r1, [r0, #8]
    cmp r1, #12288
    strh r1, [r3]
    strheq r6, [r3]
    ldrh r1, [r0, #10]
    cmp r1, #12288
    strh r1, [r3, #2]
    strheq r6, [r3, #2]
    ldrh r0, [r0, #12]
    cmp r0, #12288
    strh r0, [r3, #4]
    strheq r6, [r3, #4]
    pop {r4, r5, r6, r7, r8}
    mov r0, #1
    bx lr

@ File offset 0x74e4.
.Lloc_0074e4:
    add r0, r0, #1
    cmp r4, r0
    bgt .Lloc_00746c

@ File offset 0x74f0.
.Lloc_0074f0:
    pop {r4, r5, r6, r7, r8}
    mov r0, #0
    bx lr

@ File offset 0x74fc.
.type sub_0074fc, %function
sub_0074fc:
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r1
    mov r5, r2
    ldr r0, [r1]
    ldr r7, [r2]
    cmp r0, #2
    beq .Lloc_007580
    cmp r0, #0
    mov r4, #0
    moveq r4, #8
    beq .Lloc_007550
    cmp r0, #1
    moveq r4, #3
    beq .Lloc_007550
    cmp r0, #2
    beq .Lloc_00758c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a0

@ File offset 0x7550.
.Lloc_007550:
    sub r0, r4, #1
    cmp r7, r0
    ldrne r0, [r5]
    addne r0, r0, #1
    bne .Lloc_007574
    ldr r1, [r6]
    mov r0, #0
    add r1, r1, #1
    str r1, [r6]

@ File offset 0x7574.
.Lloc_007574:
    str r0, [r5]
    mov r0, #0

@ File offset 0x757c.
.Lloc_00757c:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x7580.
.Lloc_007580:
    cmp r7, #0
    moveq r0, #1
    beq .Lloc_00757c

@ File offset 0x758c.
.Lloc_00758c:
    mov r4, #1
    b .Lloc_007550

@ File offset 0x7594.
.type sub_007594, %function
sub_007594:
    push {r4, r5, r6, r7, r8, r9, sl}
    ldr ip, [r0, #40]
    ldr r4, [sp, #28]
    mov r0, #0
    ldrh r8, [ip]
    cmp r8, #0
    ldrhgt r7, [r2]
    movgt r6, #0
    ble .Lloc_0076a8

@ File offset 0x75b8.
.Lloc_0075b8:
    add r5, r0, r0, lsl #1
    add r5, ip, r5, lsl #3
    ldrh r9, [r5, #2]!
    cmp r9, r7
    bne .Lloc_00769c
    ldrh r9, [r5, #2]
    ldrh sl, [r2, #2]
    cmp r9, sl
    bne .Lloc_00769c
    ldrh r5, [r5, #4]
    ldrh r9, [r2, #4]
    cmp r5, r9
    bne .Lloc_00769c
    cmp r1, #0
    add r1, r0, r0, lsl #1
    add r1, ip, r1, lsl #3
    addne r1, r1, #14
    addeq r1, r1, #8
    ldrh r2, [r1]
    cmp r2, #12288
    strh r2, [r3]
    beq .Lloc_007634
    ldrh r2, [r1, #2]
    cmp r2, #12288
    strh r2, [r3, #2]
    beq .Lloc_007654
    ldrh r1, [r1, #4]
    cmp r1, #12288
    strh r1, [r3, #4]
    beq .Lloc_007674
    b .Lloc_007690

@ File offset 0x7634.
.Lloc_007634:
    add r0, r0, r0, lsl #1
    add r0, ip, r0, lsl #3
    ldrh r0, [r0, #20]
    cmp r0, #12288
    strhne r0, [r4]
    strhne r6, [r4, #2]
    strh r6, [r3]
    b .Lloc_007690

@ File offset 0x7654.
.Lloc_007654:
    add r0, r0, r0, lsl #1
    add r0, ip, r0, lsl #3
    ldrh r0, [r0, #20]
    cmp r0, #12288
    strhne r0, [r4]
    strhne r6, [r4, #2]
    strh r6, [r3, #2]
    b .Lloc_007690

@ File offset 0x7674.
.Lloc_007674:
    add r0, r0, r0, lsl #1
    add r0, ip, r0, lsl #3
    ldrh r0, [r0, #20]
    cmp r0, #12288
    strhne r0, [r4]
    strhne r6, [r4, #2]
    strh r6, [r3, #4]

@ File offset 0x7690.
.Lloc_007690:
    pop {r4, r5, r6, r7, r8, r9, sl}
    mov r0, #1
    bx lr

@ File offset 0x769c.
.Lloc_00769c:
    add r0, r0, #1
    cmp r8, r0
    bgt .Lloc_0075b8

@ File offset 0x76a8.
.Lloc_0076a8:
    pop {r4, r5, r6, r7, r8, r9, sl}
    mov r0, #0
    bx lr

@ File offset 0x76b4.
.type sub_0076b4, %function
sub_0076b4:
    push {r4, r5, r6, r7, lr}
    sub sp, sp, #20
    mov r7, r1
    mov r1, r2
    ldr r2, [sp, #40]
    mov r6, r0
    cmp r3, #0
    mov r0, #0
    mov ip, #255
    mov r4, #128
    add r5, r6, r2, lsl #2
    beq .Lloc_007710
    cmp r3, #1
    beq .Lloc_007740
    cmp r3, #2
    beq .Lloc_007770
    add sp, sp, #20
    mov r3, #0
    pop {r4, r5, r6, r7, lr}
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_0001a0

@ File offset 0x7710.
.Lloc_007710:
    str r0, [sp, #12]
    str r0, [sp, #16]
    stm sp, {r0, r4, ip}
    mov r3, r1
    ldr r0, .Lloc_0077a0
    ldr r0, [r0, r2, lsl #2]
    mov r2, r5
    mov r1, r0
    mov r0, r7
    bl import_veneer_000288
    add sp, sp, #20
    pop {r4, r5, r6, r7, pc}

@ File offset 0x7740.
.Lloc_007740:
    str r0, [sp, #12]
    str r0, [sp, #16]
    stm sp, {r0, r4, ip}
    mov r3, r1
    ldr r0, .Lloc_0077a4
    ldr r0, [r0, r2, lsl #2]
    add r2, r5, #32
    mov r1, r0
    mov r0, r7
    bl import_veneer_000288
    add sp, sp, #20
    pop {r4, r5, r6, r7, pc}

@ File offset 0x7770.
.Lloc_007770:
    str r0, [sp, #12]
    str r0, [sp, #16]
    stm sp, {r0, r4, ip}
    mov r3, r1
    ldr r0, .Lloc_0077a8
    ldr r0, [r0, r2, lsl #2]
    add r2, r6, #44
    mov r1, r0
    mov r0, r7
    bl import_veneer_000288
    add sp, sp, #20
    pop {r4, r5, r6, r7, pc}

@ File offset 0x77a0.
.Lloc_0077a0:
    .fill 0x4, 1, 0x00

@ File offset 0x77a4.
.Lloc_0077a4:
    .fill 0x4, 1, 0x00

@ File offset 0x77a8.
.Lloc_0077a8:
    .fill 0x4, 1, 0x00

@ File offset 0x77ac.
.type sub_0077ac, %function
sub_0077ac:
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [r0, #44]
    bl import_veneer_000248
    mov r4, #0

@ File offset 0x77c0.
.Lloc_0077c0:
    add r0, r5, r4, lsl #2
    ldr r0, [r0, #32]
    bl import_veneer_000248
    add r4, r4, #1
    cmp r4, #3
    blt .Lloc_0077c0
    mov r6, r5
    mov r4, #0

@ File offset 0x77e0.
.Lloc_0077e0:
    ldr r0, [r6, r4, lsl #2]
    bl import_veneer_000248
    add r4, r4, #1
    cmp r4, #8
    blt .Lloc_0077e0
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0x77fc.
.type sub_0077fc, %function
sub_0077fc:
    ldr r0, [r0, #548]
    mov r0, r0
    ldrh r3, [r0, #22]
    strh r3, [r1]
    ldrh r0, [r0, #24]
    strh r0, [r2]
    bx lr

@ File offset 0x7818.
.type sub_007818, %function
sub_007818:
    ldr r0, [r0, #548]
    mov r0, r0
    ldrh r1, [r0, #22]
    ldrh r2, [r0, #24]
    ldrh r3, [r0, #26]
    ldrh r0, [r0, #30]
    cmp r1, r2
    bne .Lloc_00784c
    sub ip, r3, r0
    add ip, ip, #3
    cmp ip, #6
    movls r0, #0
    bls .Lloc_007860

@ File offset 0x784c.
.Lloc_00784c:
    cmp r3, r0
    sub r0, r1, r2
    bls .Lloc_007864
    cmp r0, #0
    sublt r0, r2, r1

@ File offset 0x7860.
.Lloc_007860:
    bx lr

@ File offset 0x7864.
.Lloc_007864:
    cmp r0, #0
    sublt r0, r2, r1
    add r0, r0, #1
    bx lr

@ File offset 0x7874.
.type sub_007874, %function
sub_007874:
    push {r4, r5, r6, lr}
    mov r4, r0
    sub sp, sp, #8
    mov r6, r1
    mov r0, r1
    bl import_veneer_0005f8
    cmp r0, #0
    beq .Lloc_007968
    mov r0, r6
    add r2, sp, #4
    mov r1, sp
    bl import_veneer_000600
    mov r5, #0

@ File offset 0x78a8.
.Lloc_0078a8:
    ldr r0, [r4]
    ldr r1, [r0, r5, lsl #2]
    ldr r0, [r4, #12]
    bl import_veneer_0002e8
    ldr ip, [r4, #12]
    mov r1, r0
    add r3, r4, #16
    mov r2, #103
    mov r0, ip
    bl import_veneer_000310
    ldr ip, [r4, #12]
    mov r3, r0
    ldrh r2, [sp, #4]
    ldrh r1, [sp]
    mov r0, ip
    bl import_veneer_000608
    cmp r0, #0
    nop {0}
    bne .Lloc_007900
    add r5, r5, #1
    cmp r5, #17
    bcc .Lloc_0078a8

@ File offset 0x7900.
.Lloc_007900:
    ldr r0, [r4, #8]
    cmp r0, r5
    bcc .Lloc_007974
    cmp r5, #0
    beq .Lloc_00792c
    ldr r0, [r4, #4]
    mvn r1, #1
    add r1, r1, r5, lsl #1
    ldrh r0, [r0, r1]
    cmp r0, #0
    beq .Lloc_007974

@ File offset 0x792c.
.Lloc_00792c:
    add r2, r4, #28
    add r1, r4, #26
    mov r0, r6
    bl import_veneer_000600
    ldrh r1, [r4, #26]
    ldrh r0, [r4, #28]
    mov r2, #1
    strb r2, [r4, #20]
    strh r1, [r4, #30]
    strh r5, [r4, #22]
    strh r5, [r4, #24]
    strh r0, [r4, #32]
    add sp, sp, #8
    mov r0, r2
    pop {r4, r5, r6, pc}

@ File offset 0x7968.
.Lloc_007968:
    ldrb r0, [r4, #20]
    cmp r0, #1
    beq .Lloc_007980

@ File offset 0x7974.
.Lloc_007974:
    add sp, sp, #8
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x7980.
.Lloc_007980:
    mov r0, r6
    bl import_veneer_000610
    cmp r0, #0
    strbeq r0, [r4, #20]
    beq .Lloc_007a34
    add r2, sp, #4
    mov r1, sp
    mov r0, r6
    bl import_veneer_000600
    mov r5, #0

@ File offset 0x79a8.
.Lloc_0079a8:
    ldr r0, [r4]
    ldr r1, [r0, r5, lsl #2]
    ldr r0, [r4, #12]
    bl import_veneer_0002e8
    ldr ip, [r4, #12]
    mov r1, r0
    add r3, r4, #16
    mov r2, #103
    mov r0, ip
    bl import_veneer_000310
    ldr ip, [r4, #12]
    mov r3, r0
    ldrh r2, [sp, #4]
    ldrh r1, [sp]
    mov r0, ip
    bl import_veneer_000608
    cmp r0, #0
    nop {0}
    bne .Lloc_007a00
    add r5, r5, #1
    cmp r5, #17
    bcc .Lloc_0079a8

@ File offset 0x7a00.
.Lloc_007a00:
    ldr r0, [r4, #8]
    cmp r0, r5
    bls .Lloc_007a34
    ldr r0, [r4, #4]
    add r0, r0, r5, lsl #1
    ldrh r0, [r0]
    cmp r0, #0
    beq .Lloc_007a34
    add r2, r4, #32
    add r1, r4, #30
    mov r0, r6
    bl import_veneer_000600
    strh r5, [r4, #24]

@ File offset 0x7a34.
.Lloc_007a34:
    add sp, sp, #8
    mov r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0x7a40.
.type sub_007a40, %function
sub_007a40:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r1
    mov r6, r2
    mov r7, r3
    vpush {d8}
    add r0, r0, #16
    ldr r4, [sp, #36]
    vldr s16, [sp, #32]
    bl import_veneer_000618
    sub r0, r0, #16
    mov r1, #0
    strb r1, [r0, #20]
    str r5, [r0, #12]
    ldr r1, [r6]
    cmp r4, #0
    vmovhi r2, s16
    str r1, [r0, #16]
    strh r4, [r0, #22]
    str r7, [r0]
    vstr s16, [r0, #4]
    mov r1, #0
    str r4, [r0, #8]
    bls .Lloc_007ab8

@ File offset 0x7a9c.
.Lloc_007a9c:
    add r3, r2, r1, lsl #1
    ldrh r3, [r3]
    cmp r3, #0
    beq .Lloc_007ac8
    add r1, r1, #1
    cmp r4, r1
    bhi .Lloc_007a9c

@ File offset 0x7ab8.
.Lloc_007ab8:
    ldrh r1, [r0, #22]
    strh r1, [r0, #24]
    vpop {d8}
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x7ac8.
.Lloc_007ac8:
    strh r1, [r0, #22]
    b .Lloc_007ab8

@ File offset 0x7ad0.
.type sub_007ad0, %function
sub_007ad0:
#ifdef CRO_USE_CPP
    cpp_body str_input_call_and_return_value_at_007ad0, 0x14
#else
    add r0, r0, #16
    push {r4, lr}
    bl import_veneer_0001b8
    sub r0, r0, #16
    pop {r4, pc}
#endif

@ File offset 0x7ae4.
.type sub_007ae4, %function
sub_007ae4:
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

@ File offset 0x7b14.
.type sub_007b14, %function
sub_007b14:
#ifdef CRO_USE_CPP
    cpp_body str_input_empty_callback_at_004220, 4
#else
    bx lr
#endif

@ File offset 0x7b18.
.type sub_007b18, %function
sub_007b18:
#ifdef CRO_USE_CPP
    cpp_body str_input_empty_callback_at_004220, 4
#else
    bx lr
#endif

@ File offset 0x7b1c.
.type sub_007b1c, %function
sub_007b1c:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_007b50
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_007b44
    bl import_veneer_000248
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x7b44.
.Lloc_007b44:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000240

@ File offset 0x7b50.
.Lloc_007b50:
    .fill 0x4, 1, 0x00

@ File offset 0x7b54.
.type sub_007b54, %function
sub_007b54:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #20]
    ldr r1, .Lloc_007b84
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_007b7c
    bl import_veneer_000248
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x7b7c.
.Lloc_007b7c:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x7b84.
.Lloc_007b84:
    .fill 0x4, 1, 0x00

@ File offset 0x7b88.
.type sub_007b88, %function
sub_007b88:
#ifdef CRO_USE_CPP
    cpp_body str_input_return_0_at_007b88, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x7b90.
.type sub_007b90, %function
sub_007b90:
#ifdef CRO_USE_CPP
    cpp_body str_input_return_1_at_007b90, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x7b98.
.type sub_007b98, %function
sub_007b98:
    push {r4, lr}
    ldr r0, [r0, #40]
    bl import_veneer_000570
    cmp r0, #0
    moveq r0, #1
    movne r0, #0
    pop {r4, pc}

@ File offset 0x7bb4.
.type sub_007bb4, %function
sub_007bb4:
#ifdef CRO_USE_CPP
    cpp_body str_input_forward_loaded_at_007bb4, 0x8
#else
    ldr r0, [r0, #36]
    b import_veneer_000578
#endif

@ File offset 0x7bbc.
.type sub_007bbc, %function
sub_007bbc:
#ifdef CRO_USE_CPP
    cpp_body str_input_return_0_at_007b88, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x7bc4.
.type sub_007bc4, %function
sub_007bc4:
    push {r4, r5, r6, lr}
    sub r4, r0, #4
    ldr r0, [r0, #40]
    bl import_veneer_000580
    cmp r0, #0
    movne r0, #0
    bne .Lloc_007c60
    ldr r0, [r4, #40]
    bl import_veneer_000588
    cmp r0, #0
    beq .Lloc_007c60
    ldr r0, [r4, #56]
    cmp r0, #0
    beq .Lloc_007c64
    ldr r0, [r4, #40]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_007c1c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #40]

@ File offset 0x7c1c.
.Lloc_007c1c:
    ldr r0, [r4, #44]
    cmp r0, #0
    beq .Lloc_007c38
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #44]

@ File offset 0x7c38.
.Lloc_007c38:
    ldr r0, [r4, #36]
    cmp r0, #0
    beq .Lloc_007c54
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #36]

@ File offset 0x7c54.
.Lloc_007c54:
    ldr r0, [r4, #48]
    bl import_veneer_0004d0
    mov r0, #1

@ File offset 0x7c60.
.Lloc_007c60:
    pop {r4, r5, r6, pc}

@ File offset 0x7c64.
.Lloc_007c64:
    mov r1, #1
    mov r0, #0
    str r1, [r4, #56]
    pop {r4, r5, r6, pc}

@ File offset 0x7c74.
.type sub_007c74, %function
sub_007c74:
    push {r4, r5, r6, lr}
    sub r4, r0, #4
    ldr r0, [r0, #36]
    mov r5, r2
    bl import_veneer_000590
    ldr r0, [r4, #44]
    mov r1, r5
    bl import_veneer_000598
    ldr r0, [r4, #40]
    mov r1, r5
    pop {r4, r5, r6, lr}
    b import_veneer_0005a0

@ File offset 0x7ca4.
.type sub_007ca4, %function
sub_007ca4:
    push {r4, r5, r6, lr}
    sub r5, r0, #4
    mov r4, r0
    ldr r1, .Lloc_007cdc
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_007cd0
    bl import_veneer_000248
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x7cd0.
.Lloc_007cd0:
    mov r0, r5
    pop {r4, r5, r6, lr}
    b import_veneer_000240

@ File offset 0x7cdc.
.Lloc_007cdc:
    .fill 0x4, 1, 0x00

@ File offset 0x7ce0.
.type sub_007ce0, %function
sub_007ce0:
    push {r4, r5, r6, lr}
    sub r5, r0, #4
    mov r4, r0
    ldr r1, .Lloc_007d14
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_007d0c
    bl import_veneer_000248
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x7d0c.
.Lloc_007d0c:
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0x7d14.
.Lloc_007d14:
    .fill 0x4, 1, 0x00

@ File offset 0x7d18.
.type sub_007d18, %function
sub_007d18:
#ifdef CRO_USE_CPP
    cpp_body str_input_initialize_scenegraph_at_007d18, 0x2c0
    .set .Lloc_007d7c, sub_007d18 + 0x64
    .set .Lloc_007dac, sub_007d18 + 0x94
    .set .Lloc_007dd4, sub_007d18 + 0xbc
    .set .Lloc_007e28, sub_007d18 + 0x110
    .set .Lloc_007e58, sub_007d18 + 0x140
    .set .Lloc_007e80, sub_007d18 + 0x168
    .set .Lloc_007ed4, sub_007d18 + 0x1bc
    .set .Lloc_007f04, sub_007d18 + 0x1ec
    .set .Lloc_007f34, sub_007d18 + 0x21c
    .set .Lliteral_007f3c, sub_007d18 + 0x224
    .set .Lliteral_007f40, sub_007d18 + 0x228
    .set .Lloc_007f44, sub_007d18 + 0x22c
    .set .Lloc_007f48, sub_007d18 + 0x230
    .set .Lloc_007f4c, sub_007d18 + 0x234
    .set .Lloc_007f50, sub_007d18 + 0x238
    .set .Ldata_007f54, sub_007d18 + 0x23c
    .set .Lloc_007f64, sub_007d18 + 0x24c
    .set .Lloc_007f68, sub_007d18 + 0x250
    .set .Lloc_007f6c, sub_007d18 + 0x254
    .set .Lloc_007f70, sub_007d18 + 0x258
    .set .Ldata_007f74, sub_007d18 + 0x25c
    .set .Lloc_007f90, sub_007d18 + 0x278
    .set .Lloc_007f94, sub_007d18 + 0x27c
    .set .Lloc_007f98, sub_007d18 + 0x280
    .set .Lloc_007f9c, sub_007d18 + 0x284
    .set .Ldata_007fa0, sub_007d18 + 0x288
    .set .Lloc_007fd4, sub_007d18 + 0x2bc
#else
    ldr r0, .Lloc_007f44
    vldr s0, .Lliteral_007f3c
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_007f48
    ldr r4, .Lliteral_007f40
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007dd4
    ldr r0, .Lloc_007f48
    bl import_veneer_000320
    cmp r0, #0
    beq .Lloc_007dd4
    ldr r0, .Lloc_007f4c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007dac
    ldr r0, .Lloc_007f4c
    bl import_veneer_000320
    cmp r0, #0
    beq .Lloc_007dac
    ldr r1, .Lloc_007f50
    add r0, pc, #472  @ .Ldata_007f54
    str r4, [r1]

@ File offset 0x7d7c.
.Lloc_007d7c:
    ldr r2, [r1]
    ldr r3, .Lliteral_007f40
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_007d7c
    ldr r0, .Lloc_007f4c
    bl import_veneer_000328

@ File offset 0x7dac.
.Lloc_007dac:
    ldr r0, .Lloc_007f50
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000620
    ldr r0, .Lloc_007f64
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_007f48
    bl import_veneer_000328

@ File offset 0x7dd4.
.Lloc_007dd4:
    ldr r0, .Lloc_007f68
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007e80
    ldr r0, .Lloc_007f68
    bl import_veneer_000320
    cmp r0, #0
    nop {0}
    beq .Lloc_007e80
    ldr r0, .Lloc_007f6c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007e58
    ldr r0, .Lloc_007f6c
    bl import_veneer_000320
    cmp r0, #0
    nop {0}
    beq .Lloc_007e58
    ldr r1, .Lloc_007f70
    add r0, pc, #332  @ .Ldata_007f74
    str r4, [r1]

@ File offset 0x7e28.
.Lloc_007e28:
    ldr r2, [r1]
    ldr r3, .Lliteral_007f40
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_007e28
    ldr r0, .Lloc_007f6c
    bl import_veneer_000328

@ File offset 0x7e58.
.Lloc_007e58:
    ldr r0, .Lloc_007f70
    ldr r1, .Lloc_007f64
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000620
    ldr r0, .Lloc_007f90
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_007f68
    bl import_veneer_000328

@ File offset 0x7e80.
.Lloc_007e80:
    ldr r0, .Lloc_007f94
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007f34
    ldr r0, .Lloc_007f94
    bl import_veneer_000320
    cmp r0, #0
    nop {0}
    beq .Lloc_007f34
    ldr r0, .Lloc_007f98
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007f04
    ldr r0, .Lloc_007f98
    bl import_veneer_000320
    cmp r0, #0
    nop {0}
    beq .Lloc_007f04
    ldr r1, .Lloc_007f9c
    add r0, pc, #204  @ .Ldata_007fa0
    str r4, [r1]

@ File offset 0x7ed4.
.Lloc_007ed4:
    ldr r2, [r1]
    ldr r3, .Lliteral_007f40
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_007ed4
    ldr r0, .Lloc_007f98
    bl import_veneer_000328

@ File offset 0x7f04.
.Lloc_007f04:
    ldr r0, .Lloc_007f9c
    ldr r1, .Lloc_007f90
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000620
    ldr r0, .Lloc_007fd4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_007f94
    pop {r4, lr}
    b import_veneer_000328

@ File offset 0x7f34.
.Lloc_007f34:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x7f3c.
.Lliteral_007f3c:
    .word 0x3f32b8c3

@ File offset 0x7f40.
.Lliteral_007f40:
    .word 0x01000193

@ File offset 0x7f44.
.Lloc_007f44:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x7f48.
.Lloc_007f48:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x7f4c.
.Lloc_007f4c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x7f50.
.Lloc_007f50:
    .fill 0x4, 1, 0x00

@ File offset 0x7f54.
.Ldata_007f54:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x7f64.
.Lloc_007f64:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x7f68.
.Lloc_007f68:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x7f6c.
.Lloc_007f6c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x7f70.
.Lloc_007f70:
    .fill 0x4, 1, 0x00

@ File offset 0x7f74.
.Ldata_007f74:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x7f90.
.Lloc_007f90:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x7f94.
.Lloc_007f94:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x7f98.
.Lloc_007f98:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x7f9c.
.Lloc_007f9c:
    .fill 0x4, 1, 0x00

@ File offset 0x7fa0.
.Ldata_007fa0:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x7fd4.
.Lloc_007fd4:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x7fd8.
.type sub_007fd8, %function
sub_007fd8:
    ldr r0, .Lloc_007fec
    vldr s0, .Lliteral_007fe8
    vstr s0, [r0]
    bx lr

@ File offset 0x7fe8.
.Lliteral_007fe8:
    .word 0x3f32b8c3

@ File offset 0x7fec.
.Lloc_007fec:
    .fill 0x4, 1, 0x00

@ File offset 0x7ff0.
.type sub_007ff0, %function
sub_007ff0:
    ldr r0, .Lloc_008004
    vldr s0, .Lliteral_008000
    vstr s0, [r0]
    bx lr

@ File offset 0x8000.
.Lliteral_008000:
    .word 0x3f32b8c3

@ File offset 0x8004.
.Lloc_008004:
    .fill 0x4, 1, 0x00

@ File offset 0x8008.
.type sub_008008, %function
sub_008008:
#ifdef CRO_USE_CPP
    cpp_body str_input_initialize_scenegraph_at_008008, 0x2c0
    .set .Lloc_00806c, sub_008008 + 0x64
    .set .Lloc_00809c, sub_008008 + 0x94
    .set .Lloc_0080c4, sub_008008 + 0xbc
    .set .Lloc_008118, sub_008008 + 0x110
    .set .Lloc_008148, sub_008008 + 0x140
    .set .Lloc_008170, sub_008008 + 0x168
    .set .Lloc_0081c4, sub_008008 + 0x1bc
    .set .Lloc_0081f4, sub_008008 + 0x1ec
    .set .Lloc_008224, sub_008008 + 0x21c
    .set .Lliteral_00822c, sub_008008 + 0x224
    .set .Lliteral_008230, sub_008008 + 0x228
    .set .Lloc_008234, sub_008008 + 0x22c
    .set .Lloc_008238, sub_008008 + 0x230
    .set .Lloc_00823c, sub_008008 + 0x234
    .set .Lloc_008240, sub_008008 + 0x238
    .set .Ldata_008244, sub_008008 + 0x23c
    .set .Lloc_008254, sub_008008 + 0x24c
    .set .Lloc_008258, sub_008008 + 0x250
    .set .Lloc_00825c, sub_008008 + 0x254
    .set .Lloc_008260, sub_008008 + 0x258
    .set .Ldata_008264, sub_008008 + 0x25c
    .set .Lloc_008280, sub_008008 + 0x278
    .set .Lloc_008284, sub_008008 + 0x27c
    .set .Lloc_008288, sub_008008 + 0x280
    .set .Lloc_00828c, sub_008008 + 0x284
    .set .Ldata_008290, sub_008008 + 0x288
    .set .Lloc_0082c4, sub_008008 + 0x2bc
#else
    ldr r0, .Lloc_008234
    vldr s0, .Lliteral_00822c
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_008238
    ldr r4, .Lliteral_008230
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0080c4
    ldr r0, .Lloc_008238
    bl import_veneer_000320
    cmp r0, #0
    beq .Lloc_0080c4
    ldr r0, .Lloc_00823c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00809c
    ldr r0, .Lloc_00823c
    bl import_veneer_000320
    cmp r0, #0
    beq .Lloc_00809c
    ldr r1, .Lloc_008240
    add r0, pc, #472  @ .Ldata_008244
    str r4, [r1]

@ File offset 0x806c.
.Lloc_00806c:
    ldr r2, [r1]
    ldr r3, .Lliteral_008230
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00806c
    ldr r0, .Lloc_00823c
    bl import_veneer_000328

@ File offset 0x809c.
.Lloc_00809c:
    ldr r0, .Lloc_008240
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000620
    ldr r0, .Lloc_008254
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_008238
    bl import_veneer_000328

@ File offset 0x80c4.
.Lloc_0080c4:
    ldr r0, .Lloc_008258
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008170
    ldr r0, .Lloc_008258
    bl import_veneer_000320
    cmp r0, #0
    nop {0}
    beq .Lloc_008170
    ldr r0, .Lloc_00825c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008148
    ldr r0, .Lloc_00825c
    bl import_veneer_000320
    cmp r0, #0
    nop {0}
    beq .Lloc_008148
    ldr r1, .Lloc_008260
    add r0, pc, #332  @ .Ldata_008264
    str r4, [r1]

@ File offset 0x8118.
.Lloc_008118:
    ldr r2, [r1]
    ldr r3, .Lliteral_008230
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_008118
    ldr r0, .Lloc_00825c
    bl import_veneer_000328

@ File offset 0x8148.
.Lloc_008148:
    ldr r0, .Lloc_008260
    ldr r1, .Lloc_008254
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000620
    ldr r0, .Lloc_008280
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_008258
    bl import_veneer_000328

@ File offset 0x8170.
.Lloc_008170:
    ldr r0, .Lloc_008284
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008224
    ldr r0, .Lloc_008284
    bl import_veneer_000320
    cmp r0, #0
    nop {0}
    beq .Lloc_008224
    ldr r0, .Lloc_008288
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0081f4
    ldr r0, .Lloc_008288
    bl import_veneer_000320
    cmp r0, #0
    nop {0}
    beq .Lloc_0081f4
    ldr r1, .Lloc_00828c
    add r0, pc, #204  @ .Ldata_008290
    str r4, [r1]

@ File offset 0x81c4.
.Lloc_0081c4:
    ldr r2, [r1]
    ldr r3, .Lliteral_008230
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0081c4
    ldr r0, .Lloc_008288
    bl import_veneer_000328

@ File offset 0x81f4.
.Lloc_0081f4:
    ldr r0, .Lloc_00828c
    ldr r1, .Lloc_008280
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000620
    ldr r0, .Lloc_0082c4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_008284
    pop {r4, lr}
    b import_veneer_000328

@ File offset 0x8224.
.Lloc_008224:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x822c.
.Lliteral_00822c:
    .word 0x3f32b8c3

@ File offset 0x8230.
.Lliteral_008230:
    .word 0x01000193

@ File offset 0x8234.
.Lloc_008234:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x8238.
.Lloc_008238:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x823c.
.Lloc_00823c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x8240.
.Lloc_008240:
    .fill 0x4, 1, 0x00

@ File offset 0x8244.
.Ldata_008244:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x8254.
.Lloc_008254:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x8258.
.Lloc_008258:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x825c.
.Lloc_00825c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x8260.
.Lloc_008260:
    .fill 0x4, 1, 0x00

@ File offset 0x8264.
.Ldata_008264:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x8280.
.Lloc_008280:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x8284.
.Lloc_008284:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x8288.
.Lloc_008288:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x828c.
.Lloc_00828c:
    .fill 0x4, 1, 0x00

@ File offset 0x8290.
.Ldata_008290:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x82c4.
.Lloc_0082c4:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x82c8.
.type sub_0082c8, %function
sub_0082c8:
#ifdef CRO_USE_CPP
    cpp_body str_input_initialize_scenegraph_at_0082c8, 0x2c0
    .set .Lloc_00832c, sub_0082c8 + 0x64
    .set .Lloc_00835c, sub_0082c8 + 0x94
    .set .Lloc_008384, sub_0082c8 + 0xbc
    .set .Lloc_0083d8, sub_0082c8 + 0x110
    .set .Lloc_008408, sub_0082c8 + 0x140
    .set .Lloc_008430, sub_0082c8 + 0x168
    .set .Lloc_008484, sub_0082c8 + 0x1bc
    .set .Lloc_0084b4, sub_0082c8 + 0x1ec
    .set .Lloc_0084e4, sub_0082c8 + 0x21c
    .set .Lliteral_0084ec, sub_0082c8 + 0x224
    .set .Lliteral_0084f0, sub_0082c8 + 0x228
    .set .Lloc_0084f4, sub_0082c8 + 0x22c
    .set .Lloc_0084f8, sub_0082c8 + 0x230
    .set .Lloc_0084fc, sub_0082c8 + 0x234
    .set .Lloc_008500, sub_0082c8 + 0x238
    .set .Ldata_008504, sub_0082c8 + 0x23c
    .set .Lloc_008514, sub_0082c8 + 0x24c
    .set .Lloc_008518, sub_0082c8 + 0x250
    .set .Lloc_00851c, sub_0082c8 + 0x254
    .set .Lloc_008520, sub_0082c8 + 0x258
    .set .Ldata_008524, sub_0082c8 + 0x25c
    .set .Lloc_008540, sub_0082c8 + 0x278
    .set .Lloc_008544, sub_0082c8 + 0x27c
    .set .Lloc_008548, sub_0082c8 + 0x280
    .set .Lloc_00854c, sub_0082c8 + 0x284
    .set .Ldata_008550, sub_0082c8 + 0x288
    .set .Lloc_008584, sub_0082c8 + 0x2bc
#else
    ldr r0, .Lloc_0084f4
    vldr s0, .Lliteral_0084ec
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0084f8
    ldr r4, .Lliteral_0084f0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008384
    ldr r0, .Lloc_0084f8
    bl import_veneer_000320
    cmp r0, #0
    beq .Lloc_008384
    ldr r0, .Lloc_0084fc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00835c
    ldr r0, .Lloc_0084fc
    bl import_veneer_000320
    cmp r0, #0
    beq .Lloc_00835c
    ldr r1, .Lloc_008500
    add r0, pc, #472  @ .Ldata_008504
    str r4, [r1]

@ File offset 0x832c.
.Lloc_00832c:
    ldr r2, [r1]
    ldr r3, .Lliteral_0084f0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00832c
    ldr r0, .Lloc_0084fc
    bl import_veneer_000328

@ File offset 0x835c.
.Lloc_00835c:
    ldr r0, .Lloc_008500
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000620
    ldr r0, .Lloc_008514
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0084f8
    bl import_veneer_000328

@ File offset 0x8384.
.Lloc_008384:
    ldr r0, .Lloc_008518
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008430
    ldr r0, .Lloc_008518
    bl import_veneer_000320
    cmp r0, #0
    nop {0}
    beq .Lloc_008430
    ldr r0, .Lloc_00851c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008408
    ldr r0, .Lloc_00851c
    bl import_veneer_000320
    cmp r0, #0
    nop {0}
    beq .Lloc_008408
    ldr r1, .Lloc_008520
    add r0, pc, #332  @ .Ldata_008524
    str r4, [r1]

@ File offset 0x83d8.
.Lloc_0083d8:
    ldr r2, [r1]
    ldr r3, .Lliteral_0084f0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0083d8
    ldr r0, .Lloc_00851c
    bl import_veneer_000328

@ File offset 0x8408.
.Lloc_008408:
    ldr r0, .Lloc_008520
    ldr r1, .Lloc_008514
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000620
    ldr r0, .Lloc_008540
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_008518
    bl import_veneer_000328

@ File offset 0x8430.
.Lloc_008430:
    ldr r0, .Lloc_008544
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0084e4
    ldr r0, .Lloc_008544
    bl import_veneer_000320
    cmp r0, #0
    nop {0}
    beq .Lloc_0084e4
    ldr r0, .Lloc_008548
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0084b4
    ldr r0, .Lloc_008548
    bl import_veneer_000320
    cmp r0, #0
    nop {0}
    beq .Lloc_0084b4
    ldr r1, .Lloc_00854c
    add r0, pc, #204  @ .Ldata_008550
    str r4, [r1]

@ File offset 0x8484.
.Lloc_008484:
    ldr r2, [r1]
    ldr r3, .Lliteral_0084f0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_008484
    ldr r0, .Lloc_008548
    bl import_veneer_000328

@ File offset 0x84b4.
.Lloc_0084b4:
    ldr r0, .Lloc_00854c
    ldr r1, .Lloc_008540
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000620
    ldr r0, .Lloc_008584
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_008544
    pop {r4, lr}
    b import_veneer_000328

@ File offset 0x84e4.
.Lloc_0084e4:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x84ec.
.Lliteral_0084ec:
    .word 0x3f32b8c3

@ File offset 0x84f0.
.Lliteral_0084f0:
    .word 0x01000193

@ File offset 0x84f4.
.Lloc_0084f4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x84f8.
.Lloc_0084f8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x84fc.
.Lloc_0084fc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x8500.
.Lloc_008500:
    .fill 0x4, 1, 0x00

@ File offset 0x8504.
.Ldata_008504:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x8514.
.Lloc_008514:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x8518.
.Lloc_008518:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x851c.
.Lloc_00851c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x8520.
.Lloc_008520:
    .fill 0x4, 1, 0x00

@ File offset 0x8524.
.Ldata_008524:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x8540.
.Lloc_008540:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x8544.
.Lloc_008544:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x8548.
.Lloc_008548:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x854c.
.Lloc_00854c:
    .fill 0x4, 1, 0x00

@ File offset 0x8550.
.Ldata_008550:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x8584.
.Lloc_008584:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x8588.
.type sub_008588, %function
sub_008588:
#ifdef CRO_USE_CPP
    cpp_body str_input_initialize_scenegraph_at_008588, 0x2c0
    .set .Lloc_0085ec, sub_008588 + 0x64
    .set .Lloc_00861c, sub_008588 + 0x94
    .set .Lloc_008644, sub_008588 + 0xbc
    .set .Lloc_008698, sub_008588 + 0x110
    .set .Lloc_0086c8, sub_008588 + 0x140
    .set .Lloc_0086f0, sub_008588 + 0x168
    .set .Lloc_008744, sub_008588 + 0x1bc
    .set .Lloc_008774, sub_008588 + 0x1ec
    .set .Lloc_0087a4, sub_008588 + 0x21c
    .set .Lliteral_0087ac, sub_008588 + 0x224
    .set .Lliteral_0087b0, sub_008588 + 0x228
    .set .Lloc_0087b4, sub_008588 + 0x22c
    .set .Lloc_0087b8, sub_008588 + 0x230
    .set .Lloc_0087bc, sub_008588 + 0x234
    .set .Lloc_0087c0, sub_008588 + 0x238
    .set .Ldata_0087c4, sub_008588 + 0x23c
    .set .Lloc_0087d4, sub_008588 + 0x24c
    .set .Lloc_0087d8, sub_008588 + 0x250
    .set .Lloc_0087dc, sub_008588 + 0x254
    .set .Lloc_0087e0, sub_008588 + 0x258
    .set .Ldata_0087e4, sub_008588 + 0x25c
    .set .Lloc_008800, sub_008588 + 0x278
    .set .Lloc_008804, sub_008588 + 0x27c
    .set .Lloc_008808, sub_008588 + 0x280
    .set .Lloc_00880c, sub_008588 + 0x284
    .set .Ldata_008810, sub_008588 + 0x288
    .set .Lloc_008844, sub_008588 + 0x2bc
#else
    ldr r0, .Lloc_0087b4
    vldr s0, .Lliteral_0087ac
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0087b8
    ldr r4, .Lliteral_0087b0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008644
    ldr r0, .Lloc_0087b8
    bl import_veneer_000320
    cmp r0, #0
    beq .Lloc_008644
    ldr r0, .Lloc_0087bc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00861c
    ldr r0, .Lloc_0087bc
    bl import_veneer_000320
    cmp r0, #0
    beq .Lloc_00861c
    ldr r1, .Lloc_0087c0
    add r0, pc, #472  @ .Ldata_0087c4
    str r4, [r1]

@ File offset 0x85ec.
.Lloc_0085ec:
    ldr r2, [r1]
    ldr r3, .Lliteral_0087b0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0085ec
    ldr r0, .Lloc_0087bc
    bl import_veneer_000328

@ File offset 0x861c.
.Lloc_00861c:
    ldr r0, .Lloc_0087c0
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000620
    ldr r0, .Lloc_0087d4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0087b8
    bl import_veneer_000328

@ File offset 0x8644.
.Lloc_008644:
    ldr r0, .Lloc_0087d8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0086f0
    ldr r0, .Lloc_0087d8
    bl import_veneer_000320
    cmp r0, #0
    nop {0}
    beq .Lloc_0086f0
    ldr r0, .Lloc_0087dc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0086c8
    ldr r0, .Lloc_0087dc
    bl import_veneer_000320
    cmp r0, #0
    nop {0}
    beq .Lloc_0086c8
    ldr r1, .Lloc_0087e0
    add r0, pc, #332  @ .Ldata_0087e4
    str r4, [r1]

@ File offset 0x8698.
.Lloc_008698:
    ldr r2, [r1]
    ldr r3, .Lliteral_0087b0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_008698
    ldr r0, .Lloc_0087dc
    bl import_veneer_000328

@ File offset 0x86c8.
.Lloc_0086c8:
    ldr r0, .Lloc_0087e0
    ldr r1, .Lloc_0087d4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000620
    ldr r0, .Lloc_008800
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0087d8
    bl import_veneer_000328

@ File offset 0x86f0.
.Lloc_0086f0:
    ldr r0, .Lloc_008804
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0087a4
    ldr r0, .Lloc_008804
    bl import_veneer_000320
    cmp r0, #0
    nop {0}
    beq .Lloc_0087a4
    ldr r0, .Lloc_008808
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008774
    ldr r0, .Lloc_008808
    bl import_veneer_000320
    cmp r0, #0
    nop {0}
    beq .Lloc_008774
    ldr r1, .Lloc_00880c
    add r0, pc, #204  @ .Ldata_008810
    str r4, [r1]

@ File offset 0x8744.
.Lloc_008744:
    ldr r2, [r1]
    ldr r3, .Lliteral_0087b0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_008744
    ldr r0, .Lloc_008808
    bl import_veneer_000328

@ File offset 0x8774.
.Lloc_008774:
    ldr r0, .Lloc_00880c
    ldr r1, .Lloc_008800
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000620
    ldr r0, .Lloc_008844
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_008804
    pop {r4, lr}
    b import_veneer_000328

@ File offset 0x87a4.
.Lloc_0087a4:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x87ac.
.Lliteral_0087ac:
    .word 0x3f32b8c3

@ File offset 0x87b0.
.Lliteral_0087b0:
    .word 0x01000193

@ File offset 0x87b4.
.Lloc_0087b4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x87b8.
.Lloc_0087b8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x87bc.
.Lloc_0087bc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x87c0.
.Lloc_0087c0:
    .fill 0x4, 1, 0x00

@ File offset 0x87c4.
.Ldata_0087c4:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x87d4.
.Lloc_0087d4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x87d8.
.Lloc_0087d8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x87dc.
.Lloc_0087dc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x87e0.
.Lloc_0087e0:
    .fill 0x4, 1, 0x00

@ File offset 0x87e4.
.Ldata_0087e4:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x8800.
.Lloc_008800:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x8804.
.Lloc_008804:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x8808.
.Lloc_008808:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x880c.
.Lloc_00880c:
    .fill 0x4, 1, 0x00

@ File offset 0x8810.
.Ldata_008810:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x8844.
.Lloc_008844:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x8848.
.type sub_008848, %function
sub_008848:
    ldr r0, .Lloc_008a74
    vldr s0, .Lliteral_008a6c
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0, #16]
    ldr r0, .Lloc_008a78
    ldr r4, .Lliteral_008a70
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008904
    ldr r0, .Lloc_008a78
    bl import_veneer_000320
    cmp r0, #0
    beq .Lloc_008904
    ldr r0, .Lloc_008a7c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0088dc
    ldr r0, .Lloc_008a7c
    bl import_veneer_000320
    cmp r0, #0
    beq .Lloc_0088dc
    ldr r1, .Lloc_008a80
    add r0, pc, #472  @ .Ldata_008a84
    str r4, [r1]

@ File offset 0x88ac.
.Lloc_0088ac:
    ldr r2, [r1]
    ldr r3, .Lliteral_008a70
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0088ac
    ldr r0, .Lloc_008a7c
    bl import_veneer_000328

@ File offset 0x88dc.
.Lloc_0088dc:
    ldr r0, .Lloc_008a80
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000620
    ldr r0, .Lloc_008a94
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_008a78
    bl import_veneer_000328

@ File offset 0x8904.
.Lloc_008904:
    ldr r0, .Lloc_008a98
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0089b0
    ldr r0, .Lloc_008a98
    bl import_veneer_000320
    cmp r0, #0
    nop {0}
    beq .Lloc_0089b0
    ldr r0, .Lloc_008a9c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008988
    ldr r0, .Lloc_008a9c
    bl import_veneer_000320
    cmp r0, #0
    nop {0}
    beq .Lloc_008988
    ldr r1, .Lloc_008aa0
    add r0, pc, #332  @ .Ldata_008aa4
    str r4, [r1]

@ File offset 0x8958.
.Lloc_008958:
    ldr r2, [r1]
    ldr r3, .Lliteral_008a70
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_008958
    ldr r0, .Lloc_008a9c
    bl import_veneer_000328

@ File offset 0x8988.
.Lloc_008988:
    ldr r0, .Lloc_008aa0
    ldr r1, .Lloc_008a94
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000620
    ldr r0, .Lloc_008ac0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_008a98
    bl import_veneer_000328

@ File offset 0x89b0.
.Lloc_0089b0:
    ldr r0, .Lloc_008ac4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008a64
    ldr r0, .Lloc_008ac4
    bl import_veneer_000320
    cmp r0, #0
    nop {0}
    beq .Lloc_008a64
    ldr r0, .Lloc_008ac8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008a34
    ldr r0, .Lloc_008ac8
    bl import_veneer_000320
    cmp r0, #0
    nop {0}
    beq .Lloc_008a34
    ldr r1, .Lloc_008acc
    add r0, pc, #204  @ .Ldata_008ad0
    str r4, [r1]

@ File offset 0x8a04.
.Lloc_008a04:
    ldr r2, [r1]
    ldr r3, .Lliteral_008a70
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_008a04
    ldr r0, .Lloc_008ac8
    bl import_veneer_000328

@ File offset 0x8a34.
.Lloc_008a34:
    ldr r0, .Lloc_008acc
    ldr r1, .Lloc_008ac0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000620
    ldr r0, .Lloc_008b04
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_008ac4
    pop {r4, lr}
    b import_veneer_000328

@ File offset 0x8a64.
.Lloc_008a64:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x8a6c.
.Lliteral_008a6c:
    .word 0x3f32b8c3

@ File offset 0x8a70.
.Lliteral_008a70:
    .word 0x01000193

@ File offset 0x8a74.
.Lloc_008a74:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x8a78.
.Lloc_008a78:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x8a7c.
.Lloc_008a7c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x8a80.
.Lloc_008a80:
    .fill 0x4, 1, 0x00

@ File offset 0x8a84.
.Ldata_008a84:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x8a94.
.Lloc_008a94:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x8a98.
.Lloc_008a98:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x8a9c.
.Lloc_008a9c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x8aa0.
.Lloc_008aa0:
    .fill 0x4, 1, 0x00

@ File offset 0x8aa4.
.Ldata_008aa4:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x8ac0.
.Lloc_008ac0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x8ac4.
.Lloc_008ac4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x8ac8.
.Lloc_008ac8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x8acc.
.Lloc_008acc:
    .fill 0x4, 1, 0x00

@ File offset 0x8ad0.
.Ldata_008ad0:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x8b04.
.Lloc_008b04:
    .fill 0x4, 1, 0x00

@ File offset 0x8b08.
#include "control_object.inc"
    .fill 0x4, 1, 0x00

@ File offset 0x8bb8.
.Lloc_008bb8:
    .fill 0x4, 1, 0x00

@ File offset 0x8bbc.
.Lloc_008bbc:
    .fill 0x4, 1, 0x00

@ File offset 0x8bc0.
.Lloc_008bc0:
    .fill 0x4, 1, 0x00

@ File offset 0x8bc4.
.Lloc_008bc4:
    .fill 0x4, 1, 0x00

@ File offset 0x8bc8.
.Lloc_008bc8:
    .fill 0x4, 1, 0x00

@ File offset 0x8bcc.
.Lloc_008bcc:
    .fill 0x4, 1, 0x00

@ File offset 0x8bd0.
text_end:
    .fill 0x430, 1, 0x00

@ File offset 0x9000.
rodata_start:
    .word 0x00000003, 0x00000005, 0x00000006, 0x00000004
    .word 0x00000007, 0x00000008, 0x00000009, 0x0000000a
    .word 0x0000000b, 0x00000000, 0x00000001, 0x00000002
    .word 0x00000002, 0x00000003, 0x00000000, 0x00000000
    .fill 0x48, 1, 0x00
    .word 0x0000000c, 0x0001000c, 0x00000008, 0x00000010
    .word 0x00000010, 0x0000000c, 0x0001000c, 0x0001000c
    .word 0x00000010, 0x00000010, 0x00000010, 0x0000000c
    .word 0x0000000a, 0x00000010, 0x00000010, 0x00000010
    .word 0x00000010, 0x0000000a, 0x0000000e, 0x00000000
    .word 0x00000001, 0x00000002, 0x00000003, 0x00000000
    .word 0x00000001, 0x00000003, 0x00000001, 0x00000002
    .word 0x00000003, 0x00000004, 0x00000005, 0x00000007
    .word 0x00000008, 0x00000001, 0x00000002, 0x000000e6
    .word 0x00000122, 0x00000001, 0x00000001, 0x00000099
    .word 0x00000098, 0x00000097, 0x00000096, 0x00000095
    .word 0x00000094, 0x00000093, 0x00000092, 0x00000091
    .word 0x00000090, 0x0000008f, 0x0000008e, 0x0000008d
    .word 0x0000008c, 0x0000008b, 0x0000008a, 0x00000089
    .word 0x00000088, 0x000000a1, 0x000000a6, 0x000000ab
    .word 0x000000b0, 0x000000b5, 0x000000ba, 0x000000bf
    .word 0x000000c4, 0x000000c9, 0x000000ce, 0x000000d3
    .word 0x000000d8, 0x000000dd, 0x000000a2, 0x000000a7
    .word 0x000000ac, 0x000000b1, 0x000000b6, 0x000000bb
    .word 0x000000c0, 0x000000c5, 0x000000ca, 0x000000cf
    .word 0x000000d4, 0x000000d9, 0x000000de, 0x000000a3
    .word 0x000000a8, 0x000000ad, 0x000000b2, 0x000000b7
    .word 0x000000bc, 0x000000c1, 0x000000c6, 0x000000cb
    .word 0x000000d0, 0x000000d5, 0x000000da, 0x000000df
    .word 0x000000a4, 0x000000a9, 0x000000ae, 0x000000b3
    .word 0x000000b8, 0x000000bd, 0x000000c2, 0x000000c7
    .word 0x000000cc, 0x000000d1, 0x000000d6, 0x000000db
    .word 0x000000e0, 0x000000a5, 0x000000aa, 0x000000af
    .word 0x000000b4, 0x000000b9, 0x000000be, 0x000000c3
    .word 0x000000c8, 0x000000cd, 0x000000d2, 0x000000d7
    .word 0x000000dc, 0x000000e1, 0x000000f1, 0x000000f2
    .word 0x000000f3, 0x000000f4, 0x000000f5, 0x000000f6
    .word 0x000000f7, 0x000000f8, 0x000000f9, 0x000000fa
    .word 0x000000fb, 0x000000fc, 0x000000fd, 0x000000fe
    .word 0x000000ff, 0x00000100, 0x00000101, 0x00000102
    .word 0x00000103, 0x00000104, 0x00000105, 0x00000106
    .word 0x00000107, 0x00000108, 0x00000109, 0x0000010a
    .word 0x0000010b, 0x0000010c, 0x0000010d, 0x0000010e
    .word 0x0000010f, 0x00000110, 0x00000111, 0x00000112
    .word 0x00000113, 0x00000114, 0x00000115, 0x00000116
    .word 0x00000117, 0x00000118, 0x00000119, 0x0000011a
    .word 0x0000011b, 0x0000011c, 0x0000011d, 0x00000024
    .word 0x00000025, 0x00000022, 0x00000023, 0x00000020
    .word 0x00000021, 0x0000001e, 0x0000001f, 0x0000001c
    .word 0x0000001d, 0x0000001a, 0x0000001b, 0x00000018
    .word 0x00000019, 0x00000016, 0x00000017, 0x00000014
    .word 0x00000015, 0x00000012, 0x00000013, 0x00000010
    .word 0x00000011, 0x0000000e, 0x0000000f, 0x0000000c
    .word 0x0000000d, 0x0000000a, 0x0000000b, 0x00000008
    .word 0x00000009, 0x00000006, 0x00000007, 0x00000004
    .word 0x00000005, 0x00000002, 0x00000003, 0x00000000
    .word 0x0000001e, 0x0000003c, 0x0000005a, 0x00000078
    .word 0x00000096, 0x000000b4, 0x000000d2, 0x000000f0
    .word 0x0000010e, 0x0000012c, 0x0000014a, 0x00000168
    .word 0x00000006, 0x00000024, 0x00000042, 0x00000060
    .word 0x0000007e, 0x0000009c, 0x000000ba, 0x000000d8
    .word 0x000000f6, 0x00000114, 0x00000132, 0x00000150
    .word 0x0000016e, 0x0000000c, 0x0000002a, 0x00000048
    .word 0x00000066, 0x00000084, 0x000000a2, 0x000000c0
    .word 0x000000de, 0x000000fc, 0x0000011a, 0x00000138
    .word 0x00000156, 0x00000174, 0x00000012, 0x00000030
    .word 0x0000004e, 0x0000006c, 0x0000008a, 0x000000a8
    .word 0x000000c6, 0x000000e4, 0x00000102, 0x00000120
    .word 0x0000013e, 0x0000015c, 0x0000017a, 0x00000018
    .word 0x00000036, 0x00000054, 0x00000072, 0x00000090
    .word 0x000000ae, 0x000000cc, 0x000000ea, 0x00000108
    .word 0x00000126, 0x00000144, 0x00000162, 0x00000180
    .word 0x00000187, 0x0000018d, 0x00000193, 0x00000199
    .word 0x000001a5, 0x0000019f, 0x00000000, 0x00000006
    .word 0x0000000c, 0x00000012, 0x00000018, 0x0000001e
    .word 0x00000024, 0x0000002a, 0x00000030, 0x00000036
    .word 0x0000003c, 0x00000042, 0x00000048, 0x0000004e
    .word 0x00000054, 0x0000005a, 0x00000060, 0x00000066
    .word 0x0000006c, 0x00000072, 0x00000078, 0x0000007e
    .word 0x00000084, 0x0000008a, 0x00000090, 0x00000096
    .word 0x0000009c, 0x000000a2, 0x000000a8, 0x000000ae
    .word 0x000000b4, 0x000000ba, 0x000000c0, 0x000000c6
    .word 0x000000cc, 0x000000d2, 0x000000d8, 0x000000de
    .word 0x000000e4, 0x000000ea, 0x000000f0, 0x000000f6
    .word 0x000000fc, 0x00000102, 0x00000108, 0x0000012d
    .word 0x00000127, 0x0000010f, 0x00000115, 0x0000011b
    .word 0x00000121, 0x00000133, 0x00000000, 0x00000000
    .fill 0x44, 1, 0x00
    .word 0x000000e3, 0x000000e4, 0x000000e6, 0x000000e8
    .word 0x0000011f, 0x00000120, 0x00000122, 0x00000001
    .fill 0x4, 1, 0x00
    .word 0x00000002, 0x00000002, 0x00000003, 0x00000003
    .word 0x00000004, 0x00000004, 0x00000005, 0x00000005
    .word 0x00000007, 0x00000006, 0x00000008, 0x00000007
    .word 0x00000001, 0x00000000, 0x00000002, 0x00000002
    .word 0x00000003, 0x00000003, 0x00000004, 0x00000004
    .word 0x00000005, 0x00000005, 0x00000007, 0x00000006
    .word 0x00000008, 0x00000007, 0x00000000, 0x00000001
    .word 0xffffffff, 0x00000000, 0x00000003, 0xffffffff
    .fill 0x4, 1, 0x00
    .word 0x00000055, 0x00000009, 0x00000000, 0x00010000
    .fill 0x4, 1, 0x00
    .word 0x00000059, 0x000001ab, 0x00000000, 0x00010100
    .fill 0x4, 1, 0x00
    .word 0x0000005a, 0x00000139, 0x00000000, 0x00000100
    .fill 0x4, 1, 0x00
    .word 0x00000056, 0x0000002e, 0x00000000, 0x00010100
    .fill 0x4, 1, 0x00
    .word 0x0000002f, 0x00000012, 0x00000000, 0x00010100
    .word 0x00000001, 0x00000001, 0x00000001, 0x00000002
    .word 0x00000002, 0x000000e3, 0x000000e4, 0x000000e8
    .word 0x0000011f, 0x00000120, 0x00000000, 0x00000001
    .word 0x00000002, 0x00000000, 0x00000001, 0x00610041
    .word 0x00620042, 0x00630043, 0x00640044, 0x00650045
    .word 0x00660046, 0x00670047, 0x00680048, 0x00690049
    .word 0x006a004a, 0x006b004b, 0x006c004c, 0x006d004d
    .word 0x006e004e, 0x006f004f, 0x00700050, 0x00710051
    .word 0x00720052, 0x00730053, 0x00740054, 0x00750055
    .word 0x00760056, 0x00770057, 0x00780058, 0x00790059
    .word 0x007a005a, 0x00e900c9, 0x00e700c7, 0x00e800c8
    .word 0x00f400d4, 0x00ef00cf, 0x00e200c2, 0x00e400c4
    .word 0x00fc00dc, 0x01530152, 0x00000000, 0x010c0d41
    .word 0x00000001, 0x02000e42, 0x00000002, 0x03010f43
    .word 0x00000003, 0x04021044, 0x00000004, 0x05031145
    .word 0x00000005, 0x06041247, 0x00000006, 0x07051348
    .word 0x00000007, 0x08061449, 0x00000008, 0x09071546
    .word 0x00000009, 0x0a08164a, 0x0000000a, 0x0b09174b
    .word 0x0000000b, 0x0c0a184c, 0x0000000c, 0x000b194d
    .word 0x0000000d, 0x0e191a00, 0x0000000e, 0x0f0d1b01
    .word 0x0000000f, 0x100e1c02, 0x00000010, 0x110f1d03
    .word 0x00000011, 0x12101e04, 0x00000012, 0x13111f05
    .word 0x00000013, 0x14122006, 0x00000014, 0x15132107
    .word 0x00000015, 0x16142208, 0x00000016, 0x17152309
    .word 0x00000017, 0x1816240a, 0x00000018, 0x1917250b
    .word 0x00000019, 0x0d18260c, 0x0000001a, 0x1b26270d
    .word 0x0000001b, 0x1c1a280e, 0x0000001c, 0x1d1b290f
    .word 0x0000001d, 0x1e1c2a10, 0x0000001e, 0x1f1d2b11
    .word 0x0000001f, 0x201e2c12, 0x00000020, 0x211f2d13
    .word 0x00000021, 0x22202e14, 0x00000022, 0x23212f15
    .word 0x00000023, 0x24223016, 0x00000024, 0x25233117
    .word 0x00000025, 0x26243218, 0x00000026, 0x1a253319
    .word 0x00000027, 0x2833341a, 0x00000028, 0x2927351b
    .word 0x00000029, 0x2a28361c, 0x0000002a, 0x2b29371d
    .word 0x0000002b, 0x2c2a381e, 0x0000002c, 0x2d2b391f
    .word 0x0000002d, 0x2e2c3a20, 0x0000002e, 0x2f2d3b21
    .word 0x0000002f, 0x302e3c22, 0x00000030, 0x312f3d23
    .word 0x00000031, 0x32303e24, 0x00000032, 0x33313f25
    .word 0x00000033, 0x27324026, 0x00000034, 0x35404127
    .word 0x00000035, 0x36344228, 0x00000036, 0x37354329
    .word 0x00000037, 0x3836442a, 0x00000038, 0x3937452b
    .word 0x00000039, 0x3a38472c, 0x0000003a, 0x3b39482d
    .word 0x0000003b, 0x3c3a492e, 0x0000003c, 0x3d3b462f
    .word 0x0000003d, 0x3e3c4a30, 0x0000003e, 0x3f3d4b31
    .word 0x0000003f, 0x403e4c32, 0x00000040, 0x343f4d33
    .word 0x10000000, 0x42460034, 0x10000001, 0x43410135
    .word 0x10000002, 0x44420236, 0x10000003, 0x45430337
    .word 0x10000004, 0x46440438, 0x10000005, 0x4145083c
    .word 0x10000004, 0x46440539, 0x10000004, 0x4644063a
    .word 0x10000004, 0x4644073b, 0x10000005, 0x4145093d
    .word 0x10000005, 0x41450a3e, 0x10000005, 0x41450b3f
    .word 0x10000005, 0x41450c40, 0x0000003b, 0x000000a1
    .fill 0x8, 1, 0x00
    .word 0x0000003b, 0x000000a6, 0x00000001, 0x00000001
    .word 0x0000003b, 0x000000ab, 0x00000002, 0x00000002
    .word 0x0000003b, 0x000000b0, 0x00000003, 0x00000003
    .word 0x0000003b, 0x000000b5, 0x00000004, 0x00000004
    .word 0x0000003b, 0x000000ba, 0x00000005, 0x00000005
    .word 0x0000003b, 0x000000bf, 0x00000006, 0x00000006
    .word 0x0000003b, 0x000000c4, 0x00000007, 0x00000007
    .word 0x0000003b, 0x000000c9, 0x00000008, 0x00000008
    .word 0x0000003b, 0x000000ce, 0x00000009, 0x00000009
    .word 0x0000003b, 0x000000d3, 0x0000000a, 0x0000000a
    .word 0x0000003b, 0x000000d8, 0x0000000b, 0x0000000b
    .word 0x0000003b, 0x000000dd, 0x0000000c, 0x0000000c
    .word 0x0000003b, 0x000000a2, 0x0000000d, 0x0000000d
    .word 0x0000003b, 0x000000a7, 0x0000000e, 0x0000000e
    .word 0x0000003b, 0x000000ac, 0x0000000f, 0x0000000f
    .word 0x0000003b, 0x000000b1, 0x00000010, 0x00000010
    .word 0x0000003b, 0x000000b6, 0x00000011, 0x00000011
    .word 0x0000003b, 0x000000bb, 0x00000012, 0x00000012
    .word 0x0000003b, 0x000000c0, 0x00000013, 0x00000013
    .word 0x0000003b, 0x000000c5, 0x00000014, 0x00000014
    .word 0x0000003b, 0x000000ca, 0x00000015, 0x00000015
    .word 0x0000003b, 0x000000cf, 0x00000016, 0x00000016
    .word 0x0000003b, 0x000000d4, 0x00000017, 0x00000017
    .word 0x0000003b, 0x000000d9, 0x00000018, 0x00000018
    .word 0x0000003b, 0x000000de, 0x00000019, 0x00000019
    .word 0x0000003b, 0x000000a3, 0x0000001a, 0x0000001a
    .word 0x0000003b, 0x000000a8, 0x0000001b, 0x0000001b
    .word 0x0000003b, 0x000000ad, 0x0000001c, 0x0000001c
    .word 0x0000003b, 0x000000b2, 0x0000001d, 0x0000001d
    .word 0x0000003b, 0x000000b7, 0x0000001e, 0x0000001e
    .word 0x0000003b, 0x000000bc, 0x0000001f, 0x0000001f
    .word 0x0000003b, 0x000000c1, 0x00000020, 0x00000020
    .word 0x0000003b, 0x000000c6, 0x00000021, 0x00000021
    .word 0x0000003b, 0x000000cb, 0x00000022, 0x00000022
    .word 0x0000003b, 0x000000d0, 0x00000023, 0x00000023
    .word 0x0000003b, 0x000000d5, 0x00000024, 0x00000024
    .word 0x0000003b, 0x000000da, 0x00000025, 0x00000025
    .word 0x0000003b, 0x000000df, 0x00000026, 0x00000026
    .word 0x0000003b, 0x000000a4, 0x00000027, 0x00000027
    .word 0x0000003b, 0x000000a9, 0x00000028, 0x00000028
    .word 0x0000003b, 0x000000ae, 0x00000029, 0x00000029
    .word 0x0000003b, 0x000000b3, 0x0000002a, 0x0000002a
    .word 0x0000003b, 0x000000b8, 0x0000002b, 0x0000002b
    .word 0x0000003b, 0x000000bd, 0x0000002c, 0x0000002c
    .word 0x0000003b, 0x000000c2, 0x0000002d, 0x0000002d
    .word 0x0000003b, 0x000000c7, 0x0000002e, 0x0000002e
    .word 0x0000003b, 0x000000cc, 0x0000002f, 0x0000002f
    .word 0x0000003b, 0x000000d1, 0x00000030, 0x00000030
    .word 0x0000003b, 0x000000d6, 0x00000031, 0x00000031
    .word 0x0000003b, 0x000000db, 0x00000032, 0x00000032
    .word 0x0000003b, 0x000000e0, 0x00000033, 0x00000033
    .word 0x0000003b, 0x000000a5, 0x00000034, 0x00000034
    .word 0x0000003b, 0x000000aa, 0x00000035, 0x00000035
    .word 0x0000003b, 0x000000af, 0x00000036, 0x00000036
    .word 0x0000003b, 0x000000b4, 0x00000037, 0x00000037
    .word 0x0000003b, 0x000000b9, 0x00000038, 0x00000038
    .word 0x0000003b, 0x000000be, 0x00000039, 0x00000039
    .word 0x0000003b, 0x000000c3, 0x0000003a, 0x0000003a
    .word 0x0000003b, 0x000000c8, 0x0000003b, 0x0000003b
    .word 0x0000003b, 0x000000cd, 0x0000003c, 0x0000003c
    .word 0x0000003b, 0x000000d2, 0x0000003d, 0x0000003d
    .word 0x0000003b, 0x000000d7, 0x0000003e, 0x0000003e
    .word 0x0000003b, 0x000000dc, 0x0000003f, 0x0000003f
    .word 0x0000003b, 0x000000e1, 0x00000040, 0x00000040
    .word 0x00000045, 0x000000e3, 0x10000000, 0x00000041
    .word 0x00000045, 0x000000e4, 0x10000001, 0x00000042
    .word 0x00000045, 0x000000e6, 0x10000002, 0x00000043
    .word 0x00000045, 0x000000e8, 0x10000003, 0x00000044
    .word 0x00000054, 0x000000eb, 0x10000004, 0x00000045
    .word 0x00000054, 0x000000ea, 0x10000005, 0x00000046
    .fill 0x4, 1, 0x00
    .word 0x012d0b2f, 0x00000001, 0x02000c36, 0x00000002
    .word 0x03010d30, 0x00000003, 0x04020e31, 0x00000004
    .word 0x05030f32, 0x00000005, 0x06041037, 0x00000006
    .word 0x07051138, 0x00000007, 0x08061239, 0x00000008
    .word 0x0907133a, 0x00000009, 0x0a08143b, 0x0000000a
    .word 0x2d092e3c, 0x0000000c, 0x0c2e1500, 0x0000000d
    .word 0x0d0b1601, 0x0000000e, 0x0e0c1702, 0x0000000f
    .word 0x0f0d1803, 0x00000010, 0x100e1904, 0x00000011
    .word 0x110f1a05, 0x00000012, 0x12101b06, 0x00000013
    .word 0x13111c07, 0x00000014, 0x14121d08, 0x00000015
    .word 0x2e131e09, 0x00000018, 0x1620210b, 0x00000019
    .word 0x1715220c, 0x0000001a, 0x1816230d, 0x0000001b
    .word 0x1917240e, 0x0000001c, 0x1a18250f, 0x0000001d
    .word 0x1b192610, 0x0000001e, 0x1c1a2711, 0x0000001f
    .word 0x1d1b2812, 0x00000020, 0x1e1c2913, 0x00000021
    .word 0x1f1d2a14, 0x00000022, 0x201e2b2e, 0x00000023
    .word 0x151f2c35, 0x00000024, 0x222c2f15, 0x00000025
    .word 0x23213116, 0x00000026, 0x24223217, 0x00000027
    .word 0x25233718, 0x00000028, 0x26243819, 0x00000029
    .word 0x2725391a, 0x0000002a, 0x28263a1b, 0x0000002b
    .word 0x29273b1c, 0x0000002c, 0x2a283c1d, 0x0000002d
    .word 0x2b29331e, 0x0000002e, 0x2c2a3d1f, 0x0000002f
    .word 0x212b3e20, 0x10000004, 0x000a3533, 0x10000005
    .word 0x0b141f0a, 0x10000000, 0x30330021, 0x10000001
    .word 0x312f0234, 0x10000002, 0x32300322, 0x10000006
    .word 0x33310423, 0x10000007, 0x2f322d2a, 0x00000024
    .word 0x222c3015, 0x10000005, 0x0b14202d, 0x10000000
    .word 0x30330121, 0x10000006, 0x33310524, 0x10000006
    .word 0x33310625, 0x10000006, 0x33310726, 0x10000006
    .word 0x33310827, 0x10000006, 0x33310928, 0x10000006
    .word 0x33310a29, 0x10000007, 0x2f322d2b, 0x10000007
    .word 0x2f322d2c, 0x0000003b, 0x000000f1, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x0000003b, 0x000000f2, 0x00000001, 0x00000001
    .word 0x0000003b, 0x000000f3, 0x00000002, 0x00000002
    .word 0x0000003b, 0x000000f4, 0x00000003, 0x00000003
    .word 0x0000003b, 0x000000f5, 0x00000004, 0x00000004
    .word 0x0000003b, 0x000000f6, 0x00000005, 0x00000005
    .word 0x0000003b, 0x000000f7, 0x00000006, 0x00000006
    .word 0x0000003b, 0x000000f8, 0x00000007, 0x00000007
    .word 0x0000003b, 0x000000f9, 0x00000008, 0x00000008
    .word 0x0000003b, 0x000000fa, 0x00000009, 0x00000009
    .word 0x0000003b, 0x000000fb, 0x0000000a, 0x0000000a
    .word 0x0000003b, 0x000000fc, 0x0000000c, 0x0000000b
    .word 0x0000003b, 0x000000fd, 0x0000000d, 0x0000000c
    .word 0x0000003b, 0x000000fe, 0x0000000e, 0x0000000d
    .word 0x0000003b, 0x000000ff, 0x0000000f, 0x0000000e
    .word 0x0000003b, 0x00000100, 0x00000010, 0x0000000f
    .word 0x0000003b, 0x00000101, 0x00000011, 0x00000010
    .word 0x0000003b, 0x00000102, 0x00000012, 0x00000011
    .word 0x0000003b, 0x00000103, 0x00000013, 0x00000012
    .word 0x0000003b, 0x00000104, 0x00000014, 0x00000013
    .word 0x0000003b, 0x00000105, 0x00000015, 0x00000014
    .word 0x0000003b, 0x00000106, 0x00000018, 0x00000015
    .word 0x0000003b, 0x00000107, 0x00000019, 0x00000016
    .word 0x0000003b, 0x00000108, 0x0000001a, 0x00000017
    .word 0x0000003b, 0x00000109, 0x0000001b, 0x00000018
    .word 0x0000003b, 0x0000010a, 0x0000001c, 0x00000019
    .word 0x0000003b, 0x0000010b, 0x0000001d, 0x0000001a
    .word 0x0000003b, 0x0000010c, 0x0000001e, 0x0000001b
    .word 0x0000003b, 0x0000010d, 0x0000001f, 0x0000001c
    .word 0x0000003b, 0x0000010e, 0x00000020, 0x0000001d
    .word 0x0000003b, 0x0000010f, 0x00000021, 0x0000001e
    .word 0x0000003b, 0x00000110, 0x00000022, 0x0000001f
    .word 0x0000003b, 0x00000111, 0x00000023, 0x00000020
    .word 0x0000003b, 0x00000112, 0x00000024, 0x00000021
    .word 0x0000003b, 0x00000113, 0x00000025, 0x00000022
    .word 0x0000003b, 0x00000114, 0x00000026, 0x00000023
    .word 0x0000003b, 0x00000115, 0x00000027, 0x00000024
    .word 0x0000003b, 0x00000116, 0x00000028, 0x00000025
    .word 0x0000003b, 0x00000117, 0x00000029, 0x00000026
    .word 0x0000003b, 0x00000118, 0x0000002a, 0x00000027
    .word 0x0000003b, 0x00000119, 0x0000002b, 0x00000028
    .word 0x0000003b, 0x0000011a, 0x0000002c, 0x00000029
    .word 0x0000003b, 0x0000011b, 0x0000002d, 0x0000002a
    .word 0x0000003b, 0x0000011c, 0x0000002e, 0x0000002b
    .word 0x0000003b, 0x0000011d, 0x0000002f, 0x0000002c
    .word 0x00000054, 0x00000127, 0x10000004, 0x0000002d
    .word 0x00000054, 0x00000126, 0x10000005, 0x0000002e
    .word 0x00000045, 0x0000011f, 0x10000000, 0x0000002f
    .word 0x00000045, 0x00000120, 0x10000001, 0x00000030
    .word 0x00000045, 0x00000122, 0x10000002, 0x00000031
    .word 0x00000054, 0x00000124, 0x10000006, 0x00000032
    .word 0x00000054, 0x00000128, 0x10000007, 0x00000033
    .fill 0x4, 1, 0x00
    .word 0x010c0d41, 0x00000001, 0x02000e46, 0x00000002
    .word 0x03010f42, 0x00000003, 0x04021047, 0x00000004
    .word 0x05031143, 0x00000005, 0x06041248, 0x00000006
    .word 0x07051344, 0x00000007, 0x08061449, 0x00000008
    .word 0x0907154a, 0x00000009, 0x0a081645, 0x0000000a
    .word 0x0b09174b, 0x0000000b, 0x0c0a184c, 0x0000000c
    .word 0x000b194d, 0x0000000d, 0x0e191a00, 0x0000000e
    .word 0x0f0d1b01, 0x0000000f, 0x100e1c02, 0x00000010
    .word 0x110f1d03, 0x00000011, 0x12101e04, 0x00000012
    .word 0x13111f05, 0x00000013, 0x14122006, 0x00000014
    .word 0x15132107, 0x00000015, 0x16142208, 0x00000016
    .word 0x17152309, 0x00000017, 0x1816240a, 0x00000018
    .word 0x1917250b, 0x00000019, 0x0d18260c, 0x0000001a
    .word 0x1b26270d, 0x0000001b, 0x1c1a280e, 0x0000001c
    .word 0x1d1b290f, 0x0000001d, 0x1e1c2a10, 0x0000001e
    .word 0x1f1d2b11, 0x0000001f, 0x201e2c12, 0x00000020
    .word 0x211f2d13, 0x00000021, 0x22202e14, 0x00000022
    .word 0x23212f15, 0x00000023, 0x24223016, 0x00000024
    .word 0x25233117, 0x00000025, 0x26243218, 0x00000026
    .word 0x1a253319, 0x00000027, 0x2833341a, 0x00000028
    .word 0x2927351b, 0x00000029, 0x2a28361c, 0x0000002a
    .word 0x2b29371d, 0x0000002b, 0x2c2a381e, 0x0000002c
    .word 0x2d2b391f, 0x0000002d, 0x2e2c3a20, 0x0000002e
    .word 0x2f2d3b21, 0x0000002f, 0x302e3c22, 0x00000030
    .word 0x312f3d23, 0x00000031, 0x32303e24, 0x00000032
    .word 0x33313f25, 0x00000033, 0x27324026, 0x00000034
    .word 0x35404127, 0x00000035, 0x36344628, 0x00000036
    .word 0x37354229, 0x00000037, 0x3836472a, 0x00000038
    .word 0x3937432b, 0x00000039, 0x3a38482c, 0x0000003a
    .word 0x3b39442d, 0x0000003b, 0x3c3a492e, 0x0000003c
    .word 0x3d3b4a2f, 0x0000003d, 0x3e3c4530, 0x0000003e
    .word 0x3f3d4b31, 0x0000003f, 0x403e4c32, 0x00000040
    .word 0x343f4d33, 0x10000000, 0x42450034, 0x10000001
    .word 0x43410236, 0x10000003, 0x44420438, 0x10000004
    .word 0x4543063a, 0x10000005, 0x4144093d, 0x10000000
    .word 0x42450135, 0x10000001, 0x43410337, 0x10000003
    .word 0x44420539, 0x10000004, 0x4543073b, 0x10000004
    .word 0x4543083c, 0x10000005, 0x41440a3e, 0x10000005
    .word 0x41440b3f, 0x10000005, 0x41440c40, 0x0000003b
    .word 0x000000a1, 0x00000000, 0x00000000, 0x0000003b
    .word 0x000000a6, 0x00000001, 0x00000001, 0x0000003b
    .word 0x000000ab, 0x00000002, 0x00000002, 0x0000003b
    .word 0x000000b0, 0x00000003, 0x00000003, 0x0000003b
    .word 0x000000b5, 0x00000004, 0x00000004, 0x0000003b
    .word 0x000000ba, 0x00000005, 0x00000005, 0x0000003b
    .word 0x000000bf, 0x00000006, 0x00000006, 0x0000003b
    .word 0x000000c4, 0x00000007, 0x00000007, 0x0000003b
    .word 0x000000c9, 0x00000008, 0x00000008, 0x0000003b
    .word 0x000000ce, 0x00000009, 0x00000009, 0x0000003b
    .word 0x000000d3, 0x0000000a, 0x0000000a, 0x0000003b
    .word 0x000000d8, 0x0000000b, 0x0000000b, 0x0000003b
    .word 0x000000dd, 0x0000000c, 0x0000000c, 0x0000003b
    .word 0x000000a2, 0x0000000d, 0x0000000d, 0x0000003b
    .word 0x000000a7, 0x0000000e, 0x0000000e, 0x0000003b
    .word 0x000000ac, 0x0000000f, 0x0000000f, 0x0000003b
    .word 0x000000b1, 0x00000010, 0x00000010, 0x0000003b
    .word 0x000000b6, 0x00000011, 0x00000011, 0x0000003b
    .word 0x000000bb, 0x00000012, 0x00000012, 0x0000003b
    .word 0x000000c0, 0x00000013, 0x00000013, 0x0000003b
    .word 0x000000c5, 0x00000014, 0x00000014, 0x0000003b
    .word 0x000000ca, 0x00000015, 0x00000015, 0x0000003b
    .word 0x000000cf, 0x00000016, 0x00000016, 0x0000003b
    .word 0x000000d4, 0x00000017, 0x00000017, 0x0000003b
    .word 0x000000d9, 0x00000018, 0x00000018, 0x0000003b
    .word 0x000000de, 0x00000019, 0x00000019, 0x0000003b
    .word 0x000000a3, 0x0000001a, 0x0000001a, 0x0000003b
    .word 0x000000a8, 0x0000001b, 0x0000001b, 0x0000003b
    .word 0x000000ad, 0x0000001c, 0x0000001c, 0x0000003b
    .word 0x000000b2, 0x0000001d, 0x0000001d, 0x0000003b
    .word 0x000000b7, 0x0000001e, 0x0000001e, 0x0000003b
    .word 0x000000bc, 0x0000001f, 0x0000001f, 0x0000003b
    .word 0x000000c1, 0x00000020, 0x00000020, 0x0000003b
    .word 0x000000c6, 0x00000021, 0x00000021, 0x0000003b
    .word 0x000000cb, 0x00000022, 0x00000022, 0x0000003b
    .word 0x000000d0, 0x00000023, 0x00000023, 0x0000003b
    .word 0x000000d5, 0x00000024, 0x00000024, 0x0000003b
    .word 0x000000da, 0x00000025, 0x00000025, 0x0000003b
    .word 0x000000df, 0x00000026, 0x00000026, 0x0000003b
    .word 0x000000a4, 0x00000027, 0x00000027, 0x0000003b
    .word 0x000000a9, 0x00000028, 0x00000028, 0x0000003b
    .word 0x000000ae, 0x00000029, 0x00000029, 0x0000003b
    .word 0x000000b3, 0x0000002a, 0x0000002a, 0x0000003b
    .word 0x000000b8, 0x0000002b, 0x0000002b, 0x0000003b
    .word 0x000000bd, 0x0000002c, 0x0000002c, 0x0000003b
    .word 0x000000c2, 0x0000002d, 0x0000002d, 0x0000003b
    .word 0x000000c7, 0x0000002e, 0x0000002e, 0x0000003b
    .word 0x000000cc, 0x0000002f, 0x0000002f, 0x0000003b
    .word 0x000000d1, 0x00000030, 0x00000030, 0x0000003b
    .word 0x000000d6, 0x00000031, 0x00000031, 0x0000003b
    .word 0x000000db, 0x00000032, 0x00000032, 0x0000003b
    .word 0x000000e0, 0x00000033, 0x00000033, 0x0000003b
    .word 0x000000a5, 0x00000034, 0x00000034, 0x0000003b
    .word 0x000000aa, 0x00000035, 0x00000035, 0x0000003b
    .word 0x000000af, 0x00000036, 0x00000036, 0x0000003b
    .word 0x000000b4, 0x00000037, 0x00000037, 0x0000003b
    .word 0x000000b9, 0x00000038, 0x00000038, 0x0000003b
    .word 0x000000be, 0x00000039, 0x00000039, 0x0000003b
    .word 0x000000c3, 0x0000003a, 0x0000003a, 0x0000003b
    .word 0x000000c8, 0x0000003b, 0x0000003b, 0x0000003b
    .word 0x000000cd, 0x0000003c, 0x0000003c, 0x0000003b
    .word 0x000000d2, 0x0000003d, 0x0000003d, 0x0000003b
    .word 0x000000d7, 0x0000003e, 0x0000003e, 0x0000003b
    .word 0x000000dc, 0x0000003f, 0x0000003f, 0x0000003b
    .word 0x000000e1, 0x00000040, 0x00000040, 0x00000045
    .word 0x000000e3, 0x10000000, 0x00000041, 0x00000045
    .word 0x000000e4, 0x10000001, 0x00000042, 0x00000045
    .word 0x000000e8, 0x10000003, 0x00000044, 0x00000054
    .word 0x000000eb, 0x10000004, 0x00000045, 0x00000054
    .word 0x000000ea, 0x10000005, 0x00000046, 0x00000000
    .word 0x012d0b2f, 0x00000001, 0x02000c32, 0x00000002
    .word 0x03010d33, 0x00000003, 0x04020e34, 0x00000004
    .word 0x05030f35, 0x00000005, 0x06041036, 0x00000006
    .word 0x07051137, 0x00000007, 0x08061238, 0x00000008
    .word 0x09071339, 0x00000009, 0x0a081430, 0x0000000a
    .word 0x2d092e3a, 0x0000000c, 0x0c2e1500, 0x0000000d
    .word 0x0d0b1601, 0x0000000e, 0x0e0c1702, 0x0000000f
    .word 0x0f0d1803, 0x00000010, 0x100e1904, 0x00000011
    .word 0x110f1a05, 0x00000012, 0x12101b06, 0x00000013
    .word 0x13111c07, 0x00000014, 0x14121d08, 0x00000015
    .word 0x2e131e09, 0x00000018, 0x1620210b, 0x00000019
    .word 0x1715220c, 0x0000001a, 0x1816230d, 0x0000001b
    .word 0x1917240e, 0x0000001c, 0x1a18250f, 0x0000001d
    .word 0x1b192610, 0x0000001e, 0x1c1a2711, 0x0000001f
    .word 0x1d1b2812, 0x00000020, 0x1e1c2913, 0x00000021
    .word 0x1f1d2a14, 0x00000022, 0x201e2b2e, 0x00000023
    .word 0x151f2c31, 0x00000024, 0x222c2f15, 0x00000025
    .word 0x23213216, 0x00000026, 0x24223317, 0x00000027
    .word 0x25233418, 0x00000028, 0x26243519, 0x00000029
    .word 0x2725361a, 0x0000002a, 0x2826371b, 0x0000002b
    .word 0x2927381c, 0x0000002c, 0x2a28391d, 0x0000002d
    .word 0x2b29301e, 0x0000002e, 0x2c2a3a1f, 0x0000002f
    .word 0x212b3b20, 0x10000004, 0x000a313b, 0x10000005
    .word 0x0b141f0a, 0x10000006, 0x30300021, 0x10000007
    .word 0x2f2f092a, 0x10000005, 0x0b14202d, 0x10000006
    .word 0x30300122, 0x10000006, 0x30300223, 0x10000006
    .word 0x30300324, 0x10000006, 0x30300425, 0x10000006
    .word 0x30300526, 0x10000006, 0x30300627, 0x10000006
    .word 0x30300728, 0x10000006, 0x30300829, 0x10000007
    .word 0x2f2f0a2b, 0x10000007, 0x2f2f2d2c, 0x0000003b
    .word 0x000000f1, 0x00000000, 0x00000000, 0x0000003b
    .word 0x000000f2, 0x00000001, 0x00000001, 0x0000003b
    .word 0x000000f3, 0x00000002, 0x00000002, 0x0000003b
    .word 0x000000f4, 0x00000003, 0x00000003, 0x0000003b
    .word 0x000000f5, 0x00000004, 0x00000004, 0x0000003b
    .word 0x000000f6, 0x00000005, 0x00000005, 0x0000003b
    .word 0x000000f7, 0x00000006, 0x00000006, 0x0000003b
    .word 0x000000f8, 0x00000007, 0x00000007, 0x0000003b
    .word 0x000000f9, 0x00000008, 0x00000008, 0x0000003b
    .word 0x000000fa, 0x00000009, 0x00000009, 0x0000003b
    .word 0x000000fb, 0x0000000a, 0x0000000a, 0x0000003b
    .word 0x000000fc, 0x0000000c, 0x0000000b, 0x0000003b
    .word 0x000000fd, 0x0000000d, 0x0000000c, 0x0000003b
    .word 0x000000fe, 0x0000000e, 0x0000000d, 0x0000003b
    .word 0x000000ff, 0x0000000f, 0x0000000e, 0x0000003b
    .word 0x00000100, 0x00000010, 0x0000000f, 0x0000003b
    .word 0x00000101, 0x00000011, 0x00000010, 0x0000003b
    .word 0x00000102, 0x00000012, 0x00000011, 0x0000003b
    .word 0x00000103, 0x00000013, 0x00000012, 0x0000003b
    .word 0x00000104, 0x00000014, 0x00000013, 0x0000003b
    .word 0x00000105, 0x00000015, 0x00000014, 0x0000003b
    .word 0x00000106, 0x00000018, 0x00000015, 0x0000003b
    .word 0x00000107, 0x00000019, 0x00000016, 0x0000003b
    .word 0x00000108, 0x0000001a, 0x00000017, 0x0000003b
    .word 0x00000109, 0x0000001b, 0x00000018, 0x0000003b
    .word 0x0000010a, 0x0000001c, 0x00000019, 0x0000003b
    .word 0x0000010b, 0x0000001d, 0x0000001a, 0x0000003b
    .word 0x0000010c, 0x0000001e, 0x0000001b, 0x0000003b
    .word 0x0000010d, 0x0000001f, 0x0000001c, 0x0000003b
    .word 0x0000010e, 0x00000020, 0x0000001d, 0x0000003b
    .word 0x0000010f, 0x00000021, 0x0000001e, 0x0000003b
    .word 0x00000110, 0x00000022, 0x0000001f, 0x0000003b
    .word 0x00000111, 0x00000023, 0x00000020, 0x0000003b
    .word 0x00000112, 0x00000024, 0x00000021, 0x0000003b
    .word 0x00000113, 0x00000025, 0x00000022, 0x0000003b
    .word 0x00000114, 0x00000026, 0x00000023, 0x0000003b
    .word 0x00000115, 0x00000027, 0x00000024, 0x0000003b
    .word 0x00000116, 0x00000028, 0x00000025, 0x0000003b
    .word 0x00000117, 0x00000029, 0x00000026, 0x0000003b
    .word 0x00000118, 0x0000002a, 0x00000027, 0x0000003b
    .word 0x00000119, 0x0000002b, 0x00000028, 0x0000003b
    .word 0x0000011a, 0x0000002c, 0x00000029, 0x0000003b
    .word 0x0000011b, 0x0000002d, 0x0000002a, 0x0000003b
    .word 0x0000011c, 0x0000002e, 0x0000002b, 0x0000003b
    .word 0x0000011d, 0x0000002f, 0x0000002c, 0x00000054
    .word 0x00000127, 0x10000004, 0x0000002d, 0x00000054
    .word 0x00000126, 0x10000005, 0x0000002e, 0x00000054
    .word 0x00000124, 0x10000006, 0x00000032, 0x00000054
    .word 0x00000128, 0x10000007, 0x00000033, 0x00000000
    .word 0x010c0d41, 0x00000001, 0x02000e46, 0x00000002
    .word 0x03010f42, 0x00000003, 0x04021047, 0x00000004
    .word 0x05031143, 0x00000005, 0x06041248, 0x00000006
    .word 0x07051344, 0x00000007, 0x08061449, 0x00000008
    .word 0x0907154a, 0x00000009, 0x0a081645, 0x0000000a
    .word 0x0b09174b, 0x0000000b, 0x0c0a184c, 0x0000000c
    .word 0x000b194d, 0x0000000d, 0x0e191a00, 0x0000000e
    .word 0x0f0d1b01, 0x0000000f, 0x100e1c02, 0x00000010
    .word 0x110f1d03, 0x00000011, 0x12101e04, 0x00000012
    .word 0x13111f05, 0x00000013, 0x14122006, 0x00000014
    .word 0x15132107, 0x00000015, 0x16142208, 0x00000016
    .word 0x17152309, 0x00000017, 0x1816240a, 0x00000018
    .word 0x1917250b, 0x00000019, 0x0d18260c, 0x0000001a
    .word 0x1b26270d, 0x0000001b, 0x1c1a280e, 0x0000001c
    .word 0x1d1b290f, 0x0000001d, 0x1e1c2a10, 0x0000001e
    .word 0x1f1d2b11, 0x0000001f, 0x201e2c12, 0x00000020
    .word 0x211f2d13, 0x00000021, 0x22202e14, 0x00000022
    .word 0x23212f15, 0x00000023, 0x24223016, 0x00000024
    .word 0x25233117, 0x00000025, 0x26243218, 0x00000026
    .word 0x1a253319, 0x00000027, 0x2833341a, 0x00000028
    .word 0x2927351b, 0x00000029, 0x2a28361c, 0x0000002a
    .word 0x2b29371d, 0x0000002b, 0x2c2a381e, 0x0000002c
    .word 0x2d2b391f, 0x0000002d, 0x2e2c3a20, 0x0000002e
    .word 0x2f2d3b21, 0x0000002f, 0x302e3c22, 0x00000030
    .word 0x312f3d23, 0x00000031, 0x32303e24, 0x00000032
    .word 0x33313f25, 0x00000033, 0x27324026, 0x00000034
    .word 0x35404127, 0x00000035, 0x36344628, 0x00000036
    .word 0x37354229, 0x00000037, 0x3836472a, 0x00000038
    .word 0x3937432b, 0x00000039, 0x3a38482c, 0x0000003a
    .word 0x3b39442d, 0x0000003b, 0x3c3a492e, 0x0000003c
    .word 0x3d3b4a2f, 0x0000003d, 0x3e3c4530, 0x0000003e
    .word 0x3f3d4b31, 0x0000003f, 0x403e4c32, 0x00000040
    .word 0x343f4d33, 0x10000000, 0x42450034, 0x10000002
    .word 0x43410236, 0x10000003, 0x44420438, 0x10000004
    .word 0x4543063a, 0x10000005, 0x4144093d, 0x10000000
    .word 0x42450135, 0x10000002, 0x43410337, 0x10000003
    .word 0x44420539, 0x10000004, 0x4543073b, 0x10000004
    .word 0x4543083c, 0x10000005, 0x41440a3e, 0x10000005
    .word 0x41440b3f, 0x10000005, 0x41440c40, 0x0000003b
    .word 0x000000a1, 0x00000000, 0x00000000, 0x0000003b
    .word 0x000000a6, 0x00000001, 0x00000001, 0x0000003b
    .word 0x000000ab, 0x00000002, 0x00000002, 0x0000003b
    .word 0x000000b0, 0x00000003, 0x00000003, 0x0000003b
    .word 0x000000b5, 0x00000004, 0x00000004, 0x0000003b
    .word 0x000000ba, 0x00000005, 0x00000005, 0x0000003b
    .word 0x000000bf, 0x00000006, 0x00000006, 0x0000003b
    .word 0x000000c4, 0x00000007, 0x00000007, 0x0000003b
    .word 0x000000c9, 0x00000008, 0x00000008, 0x0000003b
    .word 0x000000ce, 0x00000009, 0x00000009, 0x0000003b
    .word 0x000000d3, 0x0000000a, 0x0000000a, 0x0000003b
    .word 0x000000d8, 0x0000000b, 0x0000000b, 0x0000003b
    .word 0x000000dd, 0x0000000c, 0x0000000c, 0x0000003b
    .word 0x000000a2, 0x0000000d, 0x0000000d, 0x0000003b
    .word 0x000000a7, 0x0000000e, 0x0000000e, 0x0000003b
    .word 0x000000ac, 0x0000000f, 0x0000000f, 0x0000003b
    .word 0x000000b1, 0x00000010, 0x00000010, 0x0000003b
    .word 0x000000b6, 0x00000011, 0x00000011, 0x0000003b
    .word 0x000000bb, 0x00000012, 0x00000012, 0x0000003b
    .word 0x000000c0, 0x00000013, 0x00000013, 0x0000003b
    .word 0x000000c5, 0x00000014, 0x00000014, 0x0000003b
    .word 0x000000ca, 0x00000015, 0x00000015, 0x0000003b
    .word 0x000000cf, 0x00000016, 0x00000016, 0x0000003b
    .word 0x000000d4, 0x00000017, 0x00000017, 0x0000003b
    .word 0x000000d9, 0x00000018, 0x00000018, 0x0000003b
    .word 0x000000de, 0x00000019, 0x00000019, 0x0000003b
    .word 0x000000a3, 0x0000001a, 0x0000001a, 0x0000003b
    .word 0x000000a8, 0x0000001b, 0x0000001b, 0x0000003b
    .word 0x000000ad, 0x0000001c, 0x0000001c, 0x0000003b
    .word 0x000000b2, 0x0000001d, 0x0000001d, 0x0000003b
    .word 0x000000b7, 0x0000001e, 0x0000001e, 0x0000003b
    .word 0x000000bc, 0x0000001f, 0x0000001f, 0x0000003b
    .word 0x000000c1, 0x00000020, 0x00000020, 0x0000003b
    .word 0x000000c6, 0x00000021, 0x00000021, 0x0000003b
    .word 0x000000cb, 0x00000022, 0x00000022, 0x0000003b
    .word 0x000000d0, 0x00000023, 0x00000023, 0x0000003b
    .word 0x000000d5, 0x00000024, 0x00000024, 0x0000003b
    .word 0x000000da, 0x00000025, 0x00000025, 0x0000003b
    .word 0x000000df, 0x00000026, 0x00000026, 0x0000003b
    .word 0x000000a4, 0x00000027, 0x00000027, 0x0000003b
    .word 0x000000a9, 0x00000028, 0x00000028, 0x0000003b
    .word 0x000000ae, 0x00000029, 0x00000029, 0x0000003b
    .word 0x000000b3, 0x0000002a, 0x0000002a, 0x0000003b
    .word 0x000000b8, 0x0000002b, 0x0000002b, 0x0000003b
    .word 0x000000bd, 0x0000002c, 0x0000002c, 0x0000003b
    .word 0x000000c2, 0x0000002d, 0x0000002d, 0x0000003b
    .word 0x000000c7, 0x0000002e, 0x0000002e, 0x0000003b
    .word 0x000000cc, 0x0000002f, 0x0000002f, 0x0000003b
    .word 0x000000d1, 0x00000030, 0x00000030, 0x0000003b
    .word 0x000000d6, 0x00000031, 0x00000031, 0x0000003b
    .word 0x000000db, 0x00000032, 0x00000032, 0x0000003b
    .word 0x000000e0, 0x00000033, 0x00000033, 0x0000003b
    .word 0x000000a5, 0x00000034, 0x00000034, 0x0000003b
    .word 0x000000aa, 0x00000035, 0x00000035, 0x0000003b
    .word 0x000000af, 0x00000036, 0x00000036, 0x0000003b
    .word 0x000000b4, 0x00000037, 0x00000037, 0x0000003b
    .word 0x000000b9, 0x00000038, 0x00000038, 0x0000003b
    .word 0x000000be, 0x00000039, 0x00000039, 0x0000003b
    .word 0x000000c3, 0x0000003a, 0x0000003a, 0x0000003b
    .word 0x000000c8, 0x0000003b, 0x0000003b, 0x0000003b
    .word 0x000000cd, 0x0000003c, 0x0000003c, 0x0000003b
    .word 0x000000d2, 0x0000003d, 0x0000003d, 0x0000003b
    .word 0x000000d7, 0x0000003e, 0x0000003e, 0x0000003b
    .word 0x000000dc, 0x0000003f, 0x0000003f, 0x0000003b
    .word 0x000000e1, 0x00000040, 0x00000040, 0x00000045
    .word 0x000000e3, 0x10000000, 0x00000041, 0x00000045
    .word 0x000000e6, 0x10000002, 0x00000043, 0x00000045
    .word 0x000000e8, 0x10000003, 0x00000044, 0x00000054
    .word 0x000000eb, 0x10000004, 0x00000045, 0x00000054
    .word 0x000000ea, 0x10000005, 0x00000046, 0x00000000
    .word 0x012d0b2f, 0x00000001, 0x02000c30, 0x00000002
    .word 0x03010d34, 0x00000003, 0x04020e31, 0x00000004
    .word 0x05030f35, 0x00000005, 0x06041036, 0x00000006
    .word 0x07051137, 0x00000007, 0x08061238, 0x00000008
    .word 0x09071339, 0x00000009, 0x0a081432, 0x0000000a
    .word 0x2d092e3a, 0x0000000c, 0x0c2e1500, 0x0000000d
    .word 0x0d0b1601, 0x0000000e, 0x0e0c1702, 0x0000000f
    .word 0x0f0d1803, 0x00000010, 0x100e1904, 0x00000011
    .word 0x110f1a05, 0x00000012, 0x12101b06, 0x00000013
    .word 0x13111c07, 0x00000014, 0x14121d08, 0x00000015
    .word 0x2e131e09, 0x00000018, 0x1620210b, 0x00000019
    .word 0x1715220c, 0x0000001a, 0x1816230d, 0x0000001b
    .word 0x1917240e, 0x0000001c, 0x1a18250f, 0x0000001d
    .word 0x1b192610, 0x0000001e, 0x1c1a2711, 0x0000001f
    .word 0x1d1b2812, 0x00000020, 0x1e1c2913, 0x00000021
    .word 0x1f1d2a14, 0x00000022, 0x201e2b2e, 0x00000023
    .word 0x151f2c33, 0x00000024, 0x222c2f15, 0x00000025
    .word 0x23213016, 0x00000026, 0x24223417, 0x00000027
    .word 0x25233118, 0x00000028, 0x26243519, 0x00000029
    .word 0x2725361a, 0x0000002a, 0x2826371b, 0x0000002b
    .word 0x2927381c, 0x0000002c, 0x2a28391d, 0x0000002d
    .word 0x2b29321e, 0x0000002e, 0x2c2a3a1f, 0x0000002f
    .word 0x212b3b20, 0x10000004, 0x000a333b, 0x10000005
    .word 0x0b141f0a, 0x10000000, 0x30320021, 0x10000002
    .word 0x312f0122, 0x10000006, 0x32300324, 0x10000007
    .word 0x2f31092a, 0x10000005, 0x0b14202d, 0x10000002
    .word 0x312f0223, 0x10000006, 0x32300425, 0x10000006
    .word 0x32300526, 0x10000006, 0x32300627, 0x10000006
    .word 0x32300728, 0x10000006, 0x32300829, 0x10000007
    .word 0x2f310a2b, 0x10000007, 0x2f312d2c, 0x0000003b
    .word 0x000000f1, 0x00000000, 0x00000000, 0x0000003b
    .word 0x000000f2, 0x00000001, 0x00000001, 0x0000003b
    .word 0x000000f3, 0x00000002, 0x00000002, 0x0000003b
    .word 0x000000f4, 0x00000003, 0x00000003, 0x0000003b
    .word 0x000000f5, 0x00000004, 0x00000004, 0x0000003b
    .word 0x000000f6, 0x00000005, 0x00000005, 0x0000003b
    .word 0x000000f7, 0x00000006, 0x00000006, 0x0000003b
    .word 0x000000f8, 0x00000007, 0x00000007, 0x0000003b
    .word 0x000000f9, 0x00000008, 0x00000008, 0x0000003b
    .word 0x000000fa, 0x00000009, 0x00000009, 0x0000003b
    .word 0x000000fb, 0x0000000a, 0x0000000a, 0x0000003b
    .word 0x000000fc, 0x0000000c, 0x0000000b, 0x0000003b
    .word 0x000000fd, 0x0000000d, 0x0000000c, 0x0000003b
    .word 0x000000fe, 0x0000000e, 0x0000000d, 0x0000003b
    .word 0x000000ff, 0x0000000f, 0x0000000e, 0x0000003b
    .word 0x00000100, 0x00000010, 0x0000000f, 0x0000003b
    .word 0x00000101, 0x00000011, 0x00000010, 0x0000003b
    .word 0x00000102, 0x00000012, 0x00000011, 0x0000003b
    .word 0x00000103, 0x00000013, 0x00000012, 0x0000003b
    .word 0x00000104, 0x00000014, 0x00000013, 0x0000003b
    .word 0x00000105, 0x00000015, 0x00000014, 0x0000003b
    .word 0x00000106, 0x00000018, 0x00000015, 0x0000003b
    .word 0x00000107, 0x00000019, 0x00000016, 0x0000003b
    .word 0x00000108, 0x0000001a, 0x00000017, 0x0000003b
    .word 0x00000109, 0x0000001b, 0x00000018, 0x0000003b
    .word 0x0000010a, 0x0000001c, 0x00000019, 0x0000003b
    .word 0x0000010b, 0x0000001d, 0x0000001a, 0x0000003b
    .word 0x0000010c, 0x0000001e, 0x0000001b, 0x0000003b
    .word 0x0000010d, 0x0000001f, 0x0000001c, 0x0000003b
    .word 0x0000010e, 0x00000020, 0x0000001d, 0x0000003b
    .word 0x0000010f, 0x00000021, 0x0000001e, 0x0000003b
    .word 0x00000110, 0x00000022, 0x0000001f, 0x0000003b
    .word 0x00000111, 0x00000023, 0x00000020, 0x0000003b
    .word 0x00000112, 0x00000024, 0x00000021, 0x0000003b
    .word 0x00000113, 0x00000025, 0x00000022, 0x0000003b
    .word 0x00000114, 0x00000026, 0x00000023, 0x0000003b
    .word 0x00000115, 0x00000027, 0x00000024, 0x0000003b
    .word 0x00000116, 0x00000028, 0x00000025, 0x0000003b
    .word 0x00000117, 0x00000029, 0x00000026, 0x0000003b
    .word 0x00000118, 0x0000002a, 0x00000027, 0x0000003b
    .word 0x00000119, 0x0000002b, 0x00000028, 0x0000003b
    .word 0x0000011a, 0x0000002c, 0x00000029, 0x0000003b
    .word 0x0000011b, 0x0000002d, 0x0000002a, 0x0000003b
    .word 0x0000011c, 0x0000002e, 0x0000002b, 0x0000003b
    .word 0x0000011d, 0x0000002f, 0x0000002c, 0x00000054
    .word 0x00000127, 0x10000004, 0x0000002d, 0x00000054
    .word 0x00000126, 0x10000005, 0x0000002e, 0x00000045
    .word 0x0000011f, 0x10000000, 0x0000002f, 0x00000045
    .word 0x00000122, 0x10000002, 0x00000031, 0x00000054
    .word 0x00000124, 0x10000006, 0x00000032, 0x00000054
    .word 0x00000128, 0x10000007, 0x00000033, 0x00000014
    .word 0x00000003, 0x00000000, 0x0000001e, 0x0000003c
    .word 0x0000005a, 0x00000078, 0x00000096, 0x000000b4
    .word 0x000000d2, 0x000000f0, 0x0000010e, 0x0000012c
    .word 0x0000014a, 0x00000168, 0x00000006, 0x00000024
    .word 0x00000042, 0x00000060, 0x0000007e, 0x0000009c
    .word 0x000000ba, 0x000000d8, 0x000000f6, 0x00000114
    .word 0x00000132, 0x00000150, 0x0000016e, 0x0000000c
    .word 0x0000002a, 0x00000048, 0x00000066, 0x00000084
    .word 0x000000a2, 0x000000c0, 0x000000de, 0x000000fc
    .word 0x0000011a, 0x00000138, 0x00000156, 0x00000174
    .word 0x00000012, 0x00000030, 0x0000004e, 0x0000006c
    .word 0x0000008a, 0x000000a8, 0x000000c6, 0x000000e4
    .word 0x00000102, 0x00000120, 0x0000013e, 0x0000015c
    .word 0x0000017a, 0x00000018, 0x00000036, 0x00000054
    .word 0x00000072, 0x00000090, 0x000000ae, 0x000000cc
    .word 0x000000ea, 0x00000108, 0x00000126, 0x00000144
    .word 0x00000162, 0x00000180, 0x00000187, 0x0000018d
    .word 0x00000193, 0x00000199, 0x000001a5, 0x0000019f
    .fill 0x4, 1, 0x00
    .word 0x00000006, 0x0000000c, 0x00000012, 0x00000018
    .word 0x0000001e, 0x00000024, 0x0000002a, 0x00000030
    .word 0x00000036, 0x0000003c, 0x00000042, 0x00000048
    .word 0x0000004e, 0x00000054, 0x0000005a, 0x00000060
    .word 0x00000066, 0x0000006c, 0x00000072, 0x00000078
    .word 0x0000007e, 0x00000084, 0x0000008a, 0x00000090
    .word 0x00000096, 0x0000009c, 0x000000a2, 0x000000a8
    .word 0x000000ae, 0x000000b4, 0x000000ba, 0x000000c0
    .word 0x000000c6, 0x000000cc, 0x000000d2, 0x000000d8
    .word 0x000000de, 0x000000e4, 0x000000ea, 0x000000f0
    .word 0x000000f6, 0x000000fc, 0x00000102, 0x00000108
    .word 0x0000012d, 0x00000127, 0x0000010f, 0x00000115
    .word 0x0000011b, 0x00000121, 0x00000133, 0x00000000
    .fill 0x4c, 1, 0x00
    .word 0x00000047, 0x00000000, 0x0000004e, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x00000034, 0x00000000, 0x0000003f, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x00000046, 0x00000000, 0x0000004e, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x00000031, 0x00000000, 0x0000003c, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x00000046, 0x00000000, 0x0000004e, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x00000033, 0x00000000, 0x0000003c, 0x00000000
    .word 0x00000099, 0x00000098, 0x00000097, 0x00000096
    .word 0x00000095, 0x00000094, 0x00000093, 0x00000092
    .word 0x00000091, 0x00000090, 0x0000008f, 0x0000008e
    .word 0x0000008d, 0x0000008c, 0x0000008b, 0x0000008a
    .word 0x00000089, 0x00000088

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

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
    .word 0x7041334e, 0x74533870, 0x706e4972, 0x30317475
    .word 0x6e69614d, 0x74737953, 0x00456d65, 0x7041334e
    .word 0x74533870, 0x706e4972, 0x31317475, 0x70617247
    .word 0x57636968, 0x456b726f, 0x41334e00, 0x53387070
    .word 0x6e497274, 0x31747570, 0x72745333, 0x75706e49
    .word 0x61724674, 0x0045656d, 0x7041334e, 0x74533870
    .word 0x706e4972, 0x50347475, 0x45636f72, 0x67344e00
    .word 0x33326c66, 0x3163676e, 0x57474e39, 0x4364726f
    .word 0x6b636568, 0x7473694c, 0x72656e65, 0x344e0045
    .word 0x326c6667, 0x6f727034, 0x42313163, 0x50657361
    .word 0x65636f72, 0x00457373, 0x7061364e, 0x62696c70
    .word 0x61726635, 0x3631656d, 0x46707041, 0x656d6172
    .word 0x7473694c, 0x72656e65, 0x364e0045, 0x6c707061
    .word 0x66356269, 0x656d6172, 0x6c654339, 0x7075536c
    .word 0x00457265, 0x00000000, 0x00000000, 0x00000000
    .fill 0x68, 1, 0x00
    .word 0xfffffffc, 0x00000000, 0x00000000, 0x00000000
    .fill 0x1c, 1, 0x00

@ Import _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .fill 0x14, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0x4, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0xc, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0xf84, 1, 0x00

@ File offset 0xd000.
code_range_end:
module_name:
    .asciz "StrInput"

@ File offset 0xd009.
module_name_end:
    .byte 0x00, 0x00, 0x00

@ File offset 0xd00c.
segments:
    .word 0x000180, 0x8a50, 0  @ segment 0
    .word 0x009000, 0x3080, 1  @ segment 1
    .word 0x0110b0, 0x6c, 2  @ segment 2
    .word 0x000000, 0x0, 0  @ segment 3
    .word 0x000000, 0x0, 0  @ segment 4

@ File offset 0xd048.
segments_end:
named_exports:
    .word 0x00d060, ((nnroControlObject_ - text_start) << 4)  @ nnroControlObject_

@ File offset 0xd050.
named_exports_end:
export_tree:
    .word 0x0001ffff, 0x00000000, 0x80000000, 0x00008001

@ File offset 0xd060.
export_strings:
export_tree_end:
    .asciz "nnroControlObject_"

@ File offset 0xd073.
export_strings_end:
    .byte 0x00

@ File offset 0xd074.
import_patches:
    cro_patch ((.Lloc_0001f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000444 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000324 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00032c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x000306c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00030701, 2, 0, 0, 0, 0x0
    cro_patch 0x000307c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000244 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_007f48 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008238 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0084f8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0087b8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008a78 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_007f68 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008258 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008518 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0087d8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008a98 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_007f94 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008284 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008544 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008804 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008ac4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_007f4c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00823c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0084fc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0087bc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008a7c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_007f6c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00825c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00851c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0087dc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008a9c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_007f98 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008288 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008548 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008808 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008ac8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_006838 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000524 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00052c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000504 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00053c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00051c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00050c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000514 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000424 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00039c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000484 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000294 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000274 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000284 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00028c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00026c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00027c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000594 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00057c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000254 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000384 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000304 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000474 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00030c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00045c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00049c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00040c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000464 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000494 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00047c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00048c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000454 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00038c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00033c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00044c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00031c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00036c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00042c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00046c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000434 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00035c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00043c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000624 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_007f64 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008254 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008514 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0087d4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008a94 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_007f90 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008280 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008540 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008800 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008ac0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_007fd4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0082c4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008584 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008844 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008b04 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000564 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00056c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00061c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00029c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00019c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000364 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000374 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00018c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000194 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000224 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00021c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000204 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00024c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00023c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000234 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000584 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00059c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000574 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000264 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00022c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00030581, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00025c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000354 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000344 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00058c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00037c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000604 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000614 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00054c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00055c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000554 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000544 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000534 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000404 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00060c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000394 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00034c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000334 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000314 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00041c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000414 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000184 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000214 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00020c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0002eac1, 2, 1, 0, 0, 0x0
    cro_patch 0x0002e801, 2, 0, 0, 0, 0x8
    cro_patch 0x0002eb41, 2, 0, 0, 0, 0x8
    cro_patch 0x0002ebc1, 2, 0, 0, 0, 0x8
    cro_patch 0x0002ec41, 2, 0, 0, 0, 0x8
    cro_patch 0x0002ecc1, 2, 1, 0, 0, 0x8
    cro_patch 0x0002e741, 2, 0, 0, 0, 0x8
    cro_patch 0x0002e881, 2, 1, 0, 0, 0x8
    cro_patch 0x0002e941, 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_007f50 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008240 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008500 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0087c0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008a80 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_007f70 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008260 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008520 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0087e0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008aa0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_007f9c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00828c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00854c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00880c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008acc - text_start) << 4), 2, 1, 0, 0, 0x0

@ File offset 0xdae8.
import_patches_end:
named_imports:
    .word 0x00e028, 0x00d074  @ __aeabi_memclr4 (VA 0x002fe954 ARM)
    .word 0x00e038, 0x00d080  @ __aeabi_memcpy4 (VA 0x00108b84 ARM)
    .word 0x00e048, 0x00d08c  @ __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
    .word 0x00e069, 0x00d098  @ __cxa_guard_acquire (VA 0x00302988 Thumb)
    .word 0x00e07d, 0x00d0a4  @ __cxa_guard_release (VA 0x00103e60 Thumb)
    .word 0x00e091, 0x00d0b0  @ __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .word 0x00e0a4, 0x00d0d4  @ _ZdlPv (VA 0x0030181c ARM)
    .word 0x00e0ab, 0x00d0e0  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
    .word 0x00e10d, 0x00d11c  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
    .word 0x00e181, 0x00d158  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
    .word 0x00e204, 0x00d194  @ _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
    .word 0x00e24a, 0x00d1d0  @ _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
    .word 0x00e29f, 0x00d20c  @ _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
    .word 0x00e2fd, 0x00d248  @ _ZN3app4tool13ButtonManager14ANIMATION_NULLE (VA 0x005982c0)
    .word 0x00e32a, 0x00d254  @ _ZN3app4tool13ButtonManager16SetNotifyTimmingENS1_13NotifyTimmingE (VA 0x002ec31c ARM)
    .word 0x00e36d, 0x00d260  @ _ZN3app4tool13ButtonManager23ChangeButtonProcessModeENS1_13ButtonProcessEPN4gfl24heap11CtrHeapBaseE (VA 0x002eccac ARM)
    .word 0x00e3d1, 0x00d26c  @ _ZN3app4tool13ButtonManager6UpdateEv (VA 0x002edfd4 ARM)
    .word 0x00e3f6, 0x00d278  @ _ZN3app4tool13ButtonManager9AddButtonEPN4gfl24heap11CtrHeapBaseEjPNS2_3lyt5LytWkEPN2nw3lyt4PaneESC_jjjjjjPNS1_15IButtonCallbackE (VA 0x002ee0d0 ARM)
    .word 0x00e477, 0x00d284  @ _ZN3app4tool13ButtonManagerC1EPN4gfl24heap11CtrHeapBaseEPKNS2_2ui13DeviceManagerEjj (VA 0x002ee220 ARM)
    .word 0x00e4cb, 0x00d290  @ _ZN3app4tool13CursorManager10MainRepeatEv (VA 0x002ee47c ARM)
    .word 0x00e4f5, 0x00d29c  @ _ZN3app4tool13CursorManager6SetPosEh (VA 0x002ee594 ARM)
    .word 0x00e51a, 0x00d2a8  @ _ZN3app4tool13CursorManagerC1EPKNS1_9MOVE_DATAEjhb (VA 0x002ee738 ARM)
    .word 0x00e54d, 0x00d2b4  @ _ZN3app4tool13CursorManagerD1Ev (VA 0x002ee7b0 ARM)
    .word 0x00e56d, 0x00d2c0  @ _ZN3app4tool19LytTexReplaceSystem20ReplaceTextureStaticEPKN2nw3lyt11TextureInfoEPNS3_7PictureEjj (VA 0x002f9adc ARM)
    .word 0x00e5ce, 0x00d2cc  @ _ZN3app4tool8PokeIcon12FileOpenSyncEPN4gfl24heap11CtrHeapBaseE (VA 0x00305024 ARM)
    .word 0x00e60d, 0x00d2d8  @ _ZN3app4tool8PokeIcon18ReplacePaneTextureEjPKN3pml8pokepara9CoreParamEPN2nw3lyt7PictureEjjb (VA 0x003051e8 ARM)
    .word 0x00e669, 0x00d2e4  @ _ZN3app4tool8PokeIconC1EPN4gfl24heap11CtrHeapBaseES5_jb (VA 0x00305550 ARM)
    .word 0x00e6a1, 0x00d2f0  @ _ZN3App4Tool8TimeIcon10StartAnimeEPN4gfl23lyt5LytWkEjN7GameSys9FrameModeE (VA 0x002d3d44 ARM)
    .word 0x00e6eb, 0x00d2fc  @ _ZN3app4util12FileAccessor10IsFileLoadEPPv (VA 0x00497508 ARM)
    .word 0x00e716, 0x00d308  @ _ZN3app4util12FileAccessor10IsFileOpenEj (VA 0x00306858 ARM)
    .word 0x00e73f, 0x00d314  @ _ZN3app4util12FileAccessor11IsFileCloseEj (VA 0x0030687c ARM)
    .word 0x00e769, 0x00d320  @ _ZN3app4util12FileAccessor8FileLoadEjjPPvPN4gfl24heap11CtrHeapBaseEbjNS4_2fs10ToolDefine11ArcLangType3TagEPjSC_ (VA 0x00306c8c ARM)
    .word 0x00e7d9, 0x00d32c  @ _ZN3app4util12FileAccessor8FileOpenEjPN4gfl24heap11CtrHeapBaseEbNS2_2fs10ToolDefine11ArcLangType3TagE (VA 0x00306d74 ARM)
    .word 0x00e83f, 0x00d338  @ _ZN3app4util12FileAccessor9FileCloseEjPN4gfl24heap11CtrHeapBaseE (VA 0x00306e2c ARM)
    .word 0x00e880, 0x00d344  @ _ZN3app4util19AppRenderingManager16StartAsyncCreateERKNS1_11DescriptionEPNS0_4HeapEPN6System13nijiAllocatorEPN4gfl22fs16AsyncFileManagerE (VA 0x00308570 ARM)
    .word 0x00e90a, 0x00d350  @ _ZN3app4util19AppRenderingManager4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x0030ac78 ARM)
    .word 0x00e94b, 0x00d35c  @ _ZN3app4util19AppRenderingManager6UpdateEv (VA 0x0030b844 ARM)
    .word 0x00e976, 0x00d368  @ _ZN3app4util19AppRenderingManager7PreDrawEv (VA 0x0030ba38 ARM)
    .word 0x00e9a2, 0x00d374  @ _ZN3app4util19AppRenderingManagerC1Ev (VA 0x0030bbf0 ARM)
    .word 0x00e9c8, 0x00d380  @ _ZN3app4util4Heap15LocalHeapCreateEPN4gfl24heap11CtrHeapBaseES5_jj (VA 0x0030f19c ARM)
    .word 0x00ea0b, 0x00d38c  @ _ZN3app4util4Heap6CreateEPN4gfl24heap11CtrHeapBaseES5_ijij (VA 0x0030f29c ARM)
    .word 0x00ea46, 0x00d398  @ _ZN3app4util4Heap6DeleteEv (VA 0x0030f384 ARM)
    .word 0x00ea61, 0x00d3a4  @ _ZN3app4util4HeapC1Ev (VA 0x0030f44c ARM)
    .word 0x00ea77, 0x00d3b0  @ _ZN3app4util4HeapD1Ev (VA 0x0030f4a4 ARM)
    .word 0x00ea8d, 0x00d3bc  @ _ZN3app4util7G2DUtil10IsAnimeEndEjj (VA 0x0030f4fc ARM)
    .word 0x00eab1, 0x00d3c8  @ _ZN3app4util7G2DUtil10SetPanePosEjjPKN4gfl24math22ExtendedVectorTemplateINS3_33SpecializedExtendedVectorTemplateIN2nn4math4VEC3EEEEE (VA 0x0030f5d4 ARM)
    .word 0x00eb36, 0x00d3d4  @ _ZN3app4util7G2DUtil10StartAnimeEjjbb (VA 0x0030f62c ARM)
    .word 0x00eb5c, 0x00d3e0  @ _ZN3app4util7G2DUtil13GetTempStrBufEj (VA 0x0030f8fc ARM)
    .word 0x00eb82, 0x00d3ec  @ _ZN3app4util7G2DUtil13SetLayoutWorkEjPKNS1_9LytwkDataEjPN4gfl24heap11NwAllocatorES8_ii (VA 0x0030fa18 ARM)
    .word 0x00ebd9, 0x00d3f8  @ _ZN3app4util7G2DUtil14SetPaneVisibleEjjb (VA 0x0030fd78 ARM)
    .word 0x00ec02, 0x00d404  @ _ZN3app4util7G2DUtil14SetPaneVisibleEPN2nw3lyt4PaneEb (VA 0x0030fd40 ARM)
    .word 0x00ec38, 0x00d410  @ _ZN3app4util7G2DUtil15CreateLayoutEnvEPNS0_4HeapEbPKN4gfl23lyt15ProjectionParamEPKNS5_9ViewParamE (VA 0x0030fdc4 ARM)
    .word 0x00ec9a, 0x00d41c  @ _ZN3app4util7G2DUtil15DeleteLayoutEnvEv (VA 0x00310078 ARM)
    .word 0x00ecc2, 0x00d428  @ _ZN3app4util7G2DUtil15GetLayoutSystemEv (VA 0x003100f0 ARM)
    .word 0x00ecea, 0x00d434  @ _ZN3app4util7G2DUtil15GetStringExpandEPN4gfl23str6StrBufEj (VA 0x003c231c ARM)
    .word 0x00ed25, 0x00d440  @ _ZN3app4util7G2DUtil16CreateLayoutWorkEPKNS1_10LytResDataEjjPNS0_4HeapEN4gfl23lyt10MemoryAreaE (VA 0x003102dc ARM)
    .word 0x00ed84, 0x00d44c  @ _ZN3app4util7G2DUtil16DeleteLayoutWorkEv (VA 0x0031063c ARM)
    .word 0x00edad, 0x00d458  @ _ZN3app4util7G2DUtil17CreateMessageDataEjN4gfl23str7MsgData8LoadTypeEPNS0_4HeapEi (VA 0x00310864 ARM)
    .word 0x00edff, 0x00d464  @ _ZN3app4util7G2DUtil17DeleteMessageDataEv (VA 0x00310910 ARM)
    .word 0x00ee29, 0x00d470  @ _ZN3app4util7G2DUtil18CreateLayoutSystemEPNS0_4HeapEjj (VA 0x003109ac ARM)
    .word 0x00ee60, 0x00d47c  @ _ZN3app4util7G2DUtil18DeleteLayoutSystemEv (VA 0x00310a14 ARM)
    .word 0x00ee8b, 0x00d488  @ _ZN3app4util7G2DUtil19GetLayoutResourceIDEj (VA 0x00310cec ARM)
    .word 0x00eeb7, 0x00d494  @ _ZN3app4util7G2DUtil19SetLayoutDrawEnableEjb (VA 0x00310db4 ARM)
    .word 0x00eee4, 0x00d4a0  @ _ZN3app4util7G2DUtil19SetTextBoxPaneColorEPN2nw3lyt7TextBoxERKNS2_2ut6Color8ES9_ (VA 0x00310dd8 ARM)
    .word 0x00ef35, 0x00d4ac  @ _ZN3app4util7G2DUtil20CreateAppLytAccessorEPNS0_4HeapE (VA 0x00310e08 ARM)
    .word 0x00ef6c, 0x00d4b8  @ _ZN3app4util7G2DUtil20DeleteAppLytAccessorEv (VA 0x00310e2c ARM)
    .word 0x00ef99, 0x00d4c4  @ _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEj (VA 0x00311080 ARM)
    .word 0x00efd8, 0x00d4d0  @ _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEPKw (VA 0x003bff34 ARM)
    .word 0x00f019, 0x00d4dc  @ _ZN3app4util7G2DUtil21SetRegisterMonsNameNoEj6MonsNo (VA 0x003c1d3c ARM)
    .word 0x00f04e, 0x00d4e8  @ _ZN3app4util7G2DUtil26SetTextBoxPaneStringExpandEPN2nw3lyt7TextBoxEj (VA 0x00311340 ARM)
    .word 0x00f093, 0x00d4f4  @ _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
    .word 0x00f0fd, 0x00d500  @ _ZN3app4util7G2DUtil29AttachLayoutResourceReferenceEPKNS1_10LytResDataEj (VA 0x0031148c ARM)
    .word 0x00f146, 0x00d50c  @ _ZN3app4util7G2DUtil8SetScaleEjjRN4gfl24math22ExtendedVectorTemplateINS3_33SpecializedExtendedVectorTemplateIN2nn4math4VEC2EEEEE (VA 0x003116d0 ARM)
    .word 0x00f1c7, 0x00d518  @ _ZN3app4util7G2DUtil8Update2DEv (VA 0x0031179c ARM)
    .word 0x00f1e7, 0x00d524  @ _ZN3app4util7G2DUtil9StopAnimeEjjb (VA 0x003118e0 ARM)
    .word 0x00f20a, 0x00d530  @ _ZN3app4util7G2DUtilC1EPNS0_4HeapE (VA 0x00311954 ARM)
    .word 0x00f22d, 0x00d53c  @ _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
    .word 0x00f280, 0x00d548  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
    .word 0x00f2e0, 0x00d584  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
    .word 0x00f352, 0x00d5c0  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
    .word 0x00f3d3, 0x00d5fc  @ _ZN4gfl22ui6Device14SetRepeatParamERKNS1_11RepeatParamE (VA 0x00345270 ARM)
    .word 0x00f40b, 0x00d608  @ _ZN4gfl22ui6Device21SetDefaultRepeatParamEv (VA 0x00346ec8 ARM)
    .word 0x00f437, 0x00d614  @ _ZN4gfl23lyt13LytMultiResIDC1Ev (VA 0x0034fec0 ARM)
    .word 0x00f457, 0x00d620  @ _ZN4gfl23lyt13LytMultiResIDD1Ev (VA 0x0034fed4 ARM)
    .word 0x00f477, 0x00d62c  @ _ZN4gfl23ngc13NGWordChecker10InitializeEPNS_4heap11CtrHeapBaseE (VA 0x003539a4 ARM)
    .word 0x00f4b7, 0x00d638  @ _ZN4gfl23ngc13NGWordChecker11DeleteAsyncEv (VA 0x00353a20 ARM)
    .word 0x00f4e2, 0x00d644  @ _ZN4gfl23ngc13NGWordChecker32CheckFreewordWithRegulationASyncEPNS_4heap11CtrHeapBaseEN2nn3ngc3CTR26ProfanityFilterPatternListEPwPNS0_19NGWordCheckListenerEh (VA 0x00353ba8 ARM)
    .word 0x00f57f, 0x00d650  @ _ZN4gfl23ngc13NGWordChecker8FinalizeEv (VA 0x00353c94 ARM)
    .word 0x00f5a6, 0x00d65c  @ _ZN4gfl23ngc13NGWordCheckerC1Ev (VA 0x00353d50 ARM)
    .word 0x00f5c6, 0x00d668  @ _ZN4gfl23str6StrBuf6SetStrEPKw (VA 0x00354400 ARM)
    .word 0x00f5e5, 0x00d674  @ _ZN4gfl23str6StrBufC1EPKwPNS_4heap11CtrHeapBaseE (VA 0x00354578 ARM)
    .word 0x00f616, 0x00d680  @ _ZN4gfl23str6StrBufD1Ev (VA 0x00354704 ARM)
    .word 0x00f62e, 0x00d68c  @ _ZN4gfl23str7MsgData9GetStringEjRNS0_6StrBufE (VA 0x00355f6c ARM)
    .word 0x00f65c, 0x00d698  @ _ZN4gfl23str7MsgDataC1EPKvPNS_4heap11CtrHeapBaseE (VA 0x00356298 ARM)
    .word 0x00f68e, 0x00d6a4  @ _ZN4gfl23str7StrCompEPKwS2_ (VA 0x00356550 ARM)
    .word 0x00f6aa, 0x00d6b0  @ _ZN4gfl23str7StrCopyEPwPKw (VA 0x003565e8 ARM)
    .word 0x00f6c5, 0x00d6bc  @ _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
    .word 0x00f70e, 0x00d6c8  @ _ZN4gfl24base17SingletonAccessorINS_3ngc13NGWordCheckerEE11GetInstanceEv (VA 0x003577b8 ARM)
    .word 0x00f757, 0x00d6d4  @ _ZN4gfl24base17SingletonAccessorINS_4Fade11FadeManagerEE11GetInstanceEv (VA 0x003577c8 ARM)
    .word 0x00f79f, 0x00d6e0  @ _ZN4gfl24Fade11FadeManager10RequestOutENS0_4DISPENS0_9FADE_TYPEEPKNS_4math7Vector4ES7_jb (VA 0x003568a4 ARM)
    .word 0x00f7f8, 0x00d6ec  @ _ZN4gfl24Fade11FadeManager5IsEndENS0_4DISPE (VA 0x00357174 ARM)
    .word 0x00f824, 0x00d6f8  @ _ZN4gfl24Fade11FadeManager8ForceOutENS0_4DISPEPKNS_4math7Vector4E (VA 0x00357370 ARM)
    .word 0x00f866, 0x00d704  @ _ZN4gfl24Fade11FadeManager9RequestInENS0_4DISPENS0_9FADE_TYPEEj (VA 0x003573e4 ARM)
    .word 0x00f8a6, 0x00d710  @ _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
    .word 0x00f8cf, 0x00d71c  @ _ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiNS0_8HeapTypeEbPKc (VA 0x00358174 ARM)
    .word 0x00f919, 0x00d728  @ _ZN4gfl24heap7Manager10DeleteHeapEPNS0_11CtrHeapBaseE (VA 0x00358200 ARM)
    .word 0x00f94f, 0x00d734  @ _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
    .word 0x00f978, 0x00d740  @ _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
    .word 0x00f99a, 0x00d74c  @ _ZN5print14HangulComposer14FixCompositionEv (VA 0x003bf9fc ARM)
    .word 0x00f9c6, 0x00d758  @ _ZN5print14HangulComposer9BackSpaceEv (VA 0x003bfa1c ARM)
    .word 0x00f9ec, 0x00d764  @ _ZN5print14HangulComposer9InputCodeEwPwb (VA 0x003bfa38 ARM)
    .word 0x00fa15, 0x00d770  @ _ZN5print14HangulComposerC1EPKN2nw4font4FontE (VA 0x003bfb94 ARM)
    .word 0x00fa43, 0x00d77c  @ _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
    .word 0x00fa72, 0x00d788  @ _ZN5print18SystemFont_GetFontEv (VA 0x003bfd58 ARM)
    .word 0x00fa92, 0x00d794  @ _ZN5Sound6PlaySEEjjij (VA 0x003ae7a8 ARM)
    .word 0x00faa8, 0x00d7a0  @ _ZN6applib5frame7Manager3EndEv (VA 0x003edca0 ARM)
    .word 0x00fac7, 0x00d7ac  @ _ZN6applib5frame7Manager4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x003edd04 ARM)
    .word 0x00faff, 0x00d7b8  @ _ZN6applib5frame7Manager4MainEv (VA 0x003edd58 ARM)
    .word 0x00fb1f, 0x00d7c4  @ _ZN6applib5frame7Manager8CallProcEPNS0_9CellSuperE (VA 0x003ee084 ARM)
    .word 0x00fb52, 0x00d7d0  @ _ZN6applib5frame7ManagerC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003ee0c4 ARM)
    .word 0x00fb88, 0x00d7dc  @ _ZN6hangul8IsHangulEw (VA 0x003ee458 ARM)
    .word 0x00fb9e, 0x00d7e8  @ _ZN6hangul8IsKSJamoEw (VA 0x003ee4a0 ARM)
    .word 0x00fbb4, 0x00d7f4  @ _ZN6System7GetLangEv (VA 0x003ed8d8 ARM)
    .word 0x00fbc9, 0x00d800  @ _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .word 0x00fc01, 0x00d80c  @ _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
    .word 0x00fc1a, 0x00d818  @ _ZN8Savedata4Misc16SetStrInputParamEj (VA 0x004415bc ARM)
    .word 0x00fc40, 0x00d824  @ _ZNK3app4tool13ButtonManager18GetHoldingButtonIdEv (VA 0x0048d9e8 ARM)
    .word 0x00fc73, 0x00d830  @ _ZNK3app4tool13ButtonManager19GetSelectedButtonIdEv (VA 0x0048d9f8 ARM)
    .word 0x00fca7, 0x00d83c  @ _ZNK3app4tool13CursorManager5GetIDEj (VA 0x0048dfbc ARM)
    .word 0x00fccc, 0x00d848  @ _ZNK3app4tool13CursorManager5GetIDEv (VA 0x0048dfc8 ARM)
    .word 0x00fcf1, 0x00d854  @ _ZNK3app4tool13CursorManager6GetPosEv (VA 0x0048dfd8 ARM)
    .word 0x00fd17, 0x00d860  @ _ZNK3app4util19AppRenderingManager10CanDestroyEv (VA 0x0048e904 ARM)
    .word 0x00fd48, 0x00d86c  @ _ZNK3app4util19AppRenderingManager9IsCreatedEv (VA 0x0048e91c ARM)
    .word 0x00fd77, 0x00d878  @ _ZNK3app4util7G2DUtil13GetLayoutWorkEj (VA 0x0048ee3c ARM)
    .word 0x00fd9e, 0x00d884  @ _ZNK3app4util7G2DUtil15GetPaneLocalPosEjj (VA 0x0048eed8 ARM)
    .word 0x00fdc8, 0x00d890  @ _ZNK3pml8pokepara9CoreParam6GetSexEv (VA 0x00491c3c ARM)
    .word 0x00fded, 0x00d89c  @ _ZNK4gfl22ui10TouchPanel14IsTouchTriggerEv (VA 0x00497fb0 ARM)
    .word 0x00fe18, 0x00d8a8  @ _ZNK4gfl22ui10TouchPanel5GetXYEPtS2_ (VA 0x004981a8 ARM)
    .word 0x00fe3d, 0x00d8b4  @ _ZNK4gfl22ui10TouchPanel7IsTouchEv (VA 0x004981e0 ARM)
    .word 0x00fe60, 0x00d8c0  @ _ZNK4gfl22ui13DeviceManager11GetCrossKeyEh (VA 0x00498930 ARM)
    .word 0x00fe8b, 0x00d8cc  @ _ZNK4gfl22ui13DeviceManager13GetTouchPanelEh (VA 0x0049898c ARM)
    .word 0x00feb8, 0x00d8d8  @ _ZNK4gfl22ui13DeviceManager8GetStickEh (VA 0x004989e4 ARM)
    .word 0x00fedf, 0x00d8e4  @ _ZNK4gfl22ui13DeviceManager9GetButtonEh (VA 0x001049c8 ARM)
    .word 0x00ff07, 0x00d8f0  @ _ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE (VA 0x00498fd8 ARM)
    .word 0x00ff3a, 0x00d8fc  @ _ZNK4gfl23lyt13LytMultiResID10GetMultiIDEv (VA 0x00499384 ARM)
    .word 0x00ff65, 0x00d908  @ _ZNK4gfl23lyt5LytWk10GetHitPaneEiiPN2nw3lyt4PaneE (VA 0x00499578 ARM)
    .word 0x00ff97, 0x00d914  @ _ZNK4gfl23lyt5LytWk12GetPartsPaneEj (VA 0x004995f4 ARM)
    .word 0x00ffbb, 0x00d920  @ _ZNK4gfl23lyt5LytWk12GetPartsPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499a98 ARM)
    .word 0x010005, 0x00d92c  @ _ZNK4gfl23lyt5LytWk13GetWindowPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499c1c ARM)
    .word 0x010050, 0x00d938  @ _ZNK4gfl23lyt5LytWk14GetPicturePaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499d30 ARM)
    .word 0x01009c, 0x00d944  @ _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499e3c ARM)
    .word 0x0100e8, 0x00d950  @ _ZNK4gfl23lyt5LytWk7GetPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x0049a14c ARM)
    .word 0x01012c, 0x00d95c  @ _ZNK4gfl23lyt6LytRes10GetTextureEjj (VA 0x00499710 ARM)
    .word 0x010150, 0x00d968  @ _ZNK4gfl23lyt6LytSys11GetResourceEPKNS0_13LytMultiResIDE (VA 0x004998e0 ARM)
    .word 0x010189, 0x00d974  @ _ZNK4gfl23str6StrBuf6GetPtrEv (VA 0x0049a7ac ARM)
    .word 0x0101a7, 0x00d980  @ _ZNK5print14HangulComposer18GetCompositionCharEv (VA 0x004a1b34 ARM)
    .word 0x0101d8, 0x00d98c  @ _ZNK5print14HangulComposer18HasCompositionCharEv (VA 0x004a1b4c ARM)
    .word 0x010209, 0x00d998  @ _ZNK7GameSys11GameManager18GetUiDeviceManagerEv (VA 0x00104a40 ARM)
    .word 0x010239, 0x00d9a4  @ _ZNK7GameSys11GameManager19GetAsyncFileManagerEv (VA 0x004a3220 ARM)
    .word 0x01026a, 0x00d9b0  @ _ZNK8Savedata4Misc16GetStrInputParamEPj (VA 0x004a7b88 ARM)
    .word 0x010292, 0x00d9bc  @ _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
    .word 0x0102b2, 0x00d9c8  @ _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .word 0x0102ca, 0x00d9d4  @ _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .word 0x0102f0, 0x00da10  @ _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .word 0x010319, 0x00da28  @ _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .word 0x010343, 0x00da34  @ _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
    .word 0x010387, 0x00da70  @ _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
    .word 0x0103da, 0x00daac  @ _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)

@ File offset 0xe028.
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
    .asciz "_ZN3app4tool13ButtonManager14ANIMATION_NULLE"
    .asciz "_ZN3app4tool13ButtonManager16SetNotifyTimmingENS1_13NotifyTimmingE"
    .asciz "_ZN3app4tool13ButtonManager23ChangeButtonProcessModeENS1_13ButtonProcessEPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN3app4tool13ButtonManager6UpdateEv"
    .asciz "_ZN3app4tool13ButtonManager9AddButtonEPN4gfl24heap11CtrHeapBaseEjPNS2_3lyt5LytWkEPN2nw3lyt4PaneESC_jjjjjjPNS1_15IButtonCallbackE"
    .asciz "_ZN3app4tool13ButtonManagerC1EPN4gfl24heap11CtrHeapBaseEPKNS2_2ui13DeviceManagerEjj"
    .asciz "_ZN3app4tool13CursorManager10MainRepeatEv"
    .asciz "_ZN3app4tool13CursorManager6SetPosEh"
    .asciz "_ZN3app4tool13CursorManagerC1EPKNS1_9MOVE_DATAEjhb"
    .asciz "_ZN3app4tool13CursorManagerD1Ev"
    .asciz "_ZN3app4tool19LytTexReplaceSystem20ReplaceTextureStaticEPKN2nw3lyt11TextureInfoEPNS3_7PictureEjj"
    .asciz "_ZN3app4tool8PokeIcon12FileOpenSyncEPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN3app4tool8PokeIcon18ReplacePaneTextureEjPKN3pml8pokepara9CoreParamEPN2nw3lyt7PictureEjjb"
    .asciz "_ZN3app4tool8PokeIconC1EPN4gfl24heap11CtrHeapBaseES5_jb"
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
    .asciz "_ZN3app4util4Heap15LocalHeapCreateEPN4gfl24heap11CtrHeapBaseES5_jj"
    .asciz "_ZN3app4util4Heap6CreateEPN4gfl24heap11CtrHeapBaseES5_ijij"
    .asciz "_ZN3app4util4Heap6DeleteEv"
    .asciz "_ZN3app4util4HeapC1Ev"
    .asciz "_ZN3app4util4HeapD1Ev"
    .asciz "_ZN3app4util7G2DUtil10IsAnimeEndEjj"
    .asciz "_ZN3app4util7G2DUtil10SetPanePosEjjPKN4gfl24math22ExtendedVectorTemplateINS3_33SpecializedExtendedVectorTemplateIN2nn4math4VEC3EEEEE"
    .asciz "_ZN3app4util7G2DUtil10StartAnimeEjjbb"
    .asciz "_ZN3app4util7G2DUtil13GetTempStrBufEj"
    .asciz "_ZN3app4util7G2DUtil13SetLayoutWorkEjPKNS1_9LytwkDataEjPN4gfl24heap11NwAllocatorES8_ii"
    .asciz "_ZN3app4util7G2DUtil14SetPaneVisibleEjjb"
    .asciz "_ZN3app4util7G2DUtil14SetPaneVisibleEPN2nw3lyt4PaneEb"
    .asciz "_ZN3app4util7G2DUtil15CreateLayoutEnvEPNS0_4HeapEbPKN4gfl23lyt15ProjectionParamEPKNS5_9ViewParamE"
    .asciz "_ZN3app4util7G2DUtil15DeleteLayoutEnvEv"
    .asciz "_ZN3app4util7G2DUtil15GetLayoutSystemEv"
    .asciz "_ZN3app4util7G2DUtil15GetStringExpandEPN4gfl23str6StrBufEj"
    .asciz "_ZN3app4util7G2DUtil16CreateLayoutWorkEPKNS1_10LytResDataEjjPNS0_4HeapEN4gfl23lyt10MemoryAreaE"
    .asciz "_ZN3app4util7G2DUtil16DeleteLayoutWorkEv"
    .asciz "_ZN3app4util7G2DUtil17CreateMessageDataEjN4gfl23str7MsgData8LoadTypeEPNS0_4HeapEi"
    .asciz "_ZN3app4util7G2DUtil17DeleteMessageDataEv"
    .asciz "_ZN3app4util7G2DUtil18CreateLayoutSystemEPNS0_4HeapEjj"
    .asciz "_ZN3app4util7G2DUtil18DeleteLayoutSystemEv"
    .asciz "_ZN3app4util7G2DUtil19GetLayoutResourceIDEj"
    .asciz "_ZN3app4util7G2DUtil19SetLayoutDrawEnableEjb"
    .asciz "_ZN3app4util7G2DUtil19SetTextBoxPaneColorEPN2nw3lyt7TextBoxERKNS2_2ut6Color8ES9_"
    .asciz "_ZN3app4util7G2DUtil20CreateAppLytAccessorEPNS0_4HeapE"
    .asciz "_ZN3app4util7G2DUtil20DeleteAppLytAccessorEv"
    .asciz "_ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEj"
    .asciz "_ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEPKw"
    .asciz "_ZN3app4util7G2DUtil21SetRegisterMonsNameNoEj6MonsNo"
    .asciz "_ZN3app4util7G2DUtil26SetTextBoxPaneStringExpandEPN2nw3lyt7TextBoxEj"
    .asciz "_ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj"
    .asciz "_ZN3app4util7G2DUtil29AttachLayoutResourceReferenceEPKNS1_10LytResDataEj"
    .asciz "_ZN3app4util7G2DUtil8SetScaleEjjRN4gfl24math22ExtendedVectorTemplateINS3_33SpecializedExtendedVectorTemplateIN2nn4math4VEC2EEEEE"
    .asciz "_ZN3app4util7G2DUtil8Update2DEv"
    .asciz "_ZN3app4util7G2DUtil9StopAnimeEjjb"
    .asciz "_ZN3app4util7G2DUtilC1EPNS0_4HeapE"
    .asciz "_ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl22ui6Device14SetRepeatParamERKNS1_11RepeatParamE"
    .asciz "_ZN4gfl22ui6Device21SetDefaultRepeatParamEv"
    .asciz "_ZN4gfl23lyt13LytMultiResIDC1Ev"
    .asciz "_ZN4gfl23lyt13LytMultiResIDD1Ev"
    .asciz "_ZN4gfl23ngc13NGWordChecker10InitializeEPNS_4heap11CtrHeapBaseE"
    .asciz "_ZN4gfl23ngc13NGWordChecker11DeleteAsyncEv"
    .asciz "_ZN4gfl23ngc13NGWordChecker32CheckFreewordWithRegulationASyncEPNS_4heap11CtrHeapBaseEN2nn3ngc3CTR26ProfanityFilterPatternListEPwPNS0_19NGWordCheckListenerEh"
    .asciz "_ZN4gfl23ngc13NGWordChecker8FinalizeEv"
    .asciz "_ZN4gfl23ngc13NGWordCheckerC1Ev"
    .asciz "_ZN4gfl23str6StrBuf6SetStrEPKw"
    .asciz "_ZN4gfl23str6StrBufC1EPKwPNS_4heap11CtrHeapBaseE"
    .asciz "_ZN4gfl23str6StrBufD1Ev"
    .asciz "_ZN4gfl23str7MsgData9GetStringEjRNS0_6StrBufE"
    .asciz "_ZN4gfl23str7MsgDataC1EPKvPNS_4heap11CtrHeapBaseE"
    .asciz "_ZN4gfl23str7StrCompEPKwS2_"
    .asciz "_ZN4gfl23str7StrCopyEPwPKw"
    .asciz "_ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24base17SingletonAccessorINS_3ngc13NGWordCheckerEE11GetInstanceEv"
    .asciz "_ZN4gfl24base17SingletonAccessorINS_4Fade11FadeManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24Fade11FadeManager10RequestOutENS0_4DISPENS0_9FADE_TYPEEPKNS_4math7Vector4ES7_jb"
    .asciz "_ZN4gfl24Fade11FadeManager5IsEndENS0_4DISPE"
    .asciz "_ZN4gfl24Fade11FadeManager8ForceOutENS0_4DISPEPKNS_4math7Vector4E"
    .asciz "_ZN4gfl24Fade11FadeManager9RequestInENS0_4DISPENS0_9FADE_TYPEEj"
    .asciz "_ZN4gfl24heap22GflHeapFreeMemoryBlockEPv"
    .asciz "_ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiNS0_8HeapTypeEbPKc"
    .asciz "_ZN4gfl24heap7Manager10DeleteHeapEPNS0_11CtrHeapBaseE"
    .asciz "_ZN4gfl24heap7Manager15GetHeapByHeapIdEi"
    .asciz "_ZN4gfl25debug9GFLassertEPKcjiS2_"
    .asciz "_ZN5print14HangulComposer14FixCompositionEv"
    .asciz "_ZN5print14HangulComposer9BackSpaceEv"
    .asciz "_ZN5print14HangulComposer9InputCodeEwPwb"
    .asciz "_ZN5print14HangulComposerC1EPKN2nw4font4FontE"
    .asciz "_ZN5print15GetMessageArcIdEN6System9MSGLANGIDE"
    .asciz "_ZN5print18SystemFont_GetFontEv"
    .asciz "_ZN5Sound6PlaySEEjjij"
    .asciz "_ZN6applib5frame7Manager3EndEv"
    .asciz "_ZN6applib5frame7Manager4DrawEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN6applib5frame7Manager4MainEv"
    .asciz "_ZN6applib5frame7Manager8CallProcEPNS0_9CellSuperE"
    .asciz "_ZN6applib5frame7ManagerC1EPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN6hangul8IsHangulEw"
    .asciz "_ZN6hangul8IsKSJamoEw"
    .asciz "_ZN6System7GetLangEv"
    .asciz "_ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE"
    .asciz "_ZN7GameSys8GameProcC1Ev"
    .asciz "_ZN8Savedata4Misc16SetStrInputParamEj"
    .asciz "_ZNK3app4tool13ButtonManager18GetHoldingButtonIdEv"
    .asciz "_ZNK3app4tool13ButtonManager19GetSelectedButtonIdEv"
    .asciz "_ZNK3app4tool13CursorManager5GetIDEj"
    .asciz "_ZNK3app4tool13CursorManager5GetIDEv"
    .asciz "_ZNK3app4tool13CursorManager6GetPosEv"
    .asciz "_ZNK3app4util19AppRenderingManager10CanDestroyEv"
    .asciz "_ZNK3app4util19AppRenderingManager9IsCreatedEv"
    .asciz "_ZNK3app4util7G2DUtil13GetLayoutWorkEj"
    .asciz "_ZNK3app4util7G2DUtil15GetPaneLocalPosEjj"
    .asciz "_ZNK3pml8pokepara9CoreParam6GetSexEv"
    .asciz "_ZNK4gfl22ui10TouchPanel14IsTouchTriggerEv"
    .asciz "_ZNK4gfl22ui10TouchPanel5GetXYEPtS2_"
    .asciz "_ZNK4gfl22ui10TouchPanel7IsTouchEv"
    .asciz "_ZNK4gfl22ui13DeviceManager11GetCrossKeyEh"
    .asciz "_ZNK4gfl22ui13DeviceManager13GetTouchPanelEh"
    .asciz "_ZNK4gfl22ui13DeviceManager8GetStickEh"
    .asciz "_ZNK4gfl22ui13DeviceManager9GetButtonEh"
    .asciz "_ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE"
    .asciz "_ZNK4gfl23lyt13LytMultiResID10GetMultiIDEv"
    .asciz "_ZNK4gfl23lyt5LytWk10GetHitPaneEiiPN2nw3lyt4PaneE"
    .asciz "_ZNK4gfl23lyt5LytWk12GetPartsPaneEj"
    .asciz "_ZNK4gfl23lyt5LytWk12GetPartsPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23lyt5LytWk13GetWindowPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23lyt5LytWk14GetPicturePaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23lyt5LytWk7GetPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23lyt6LytRes10GetTextureEjj"
    .asciz "_ZNK4gfl23lyt6LytSys11GetResourceEPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23str6StrBuf6GetPtrEv"
    .asciz "_ZNK5print14HangulComposer18GetCompositionCharEv"
    .asciz "_ZNK5print14HangulComposer18HasCompositionCharEv"
    .asciz "_ZNK7GameSys11GameManager18GetUiDeviceManagerEv"
    .asciz "_ZNK7GameSys11GameManager19GetAsyncFileManagerEv"
    .asciz "_ZNK8Savedata4Misc16GetStrInputParamEPj"
    .asciz "_ZnwjPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZTIN7GameSys8GameProcE"
    .asciz "_ZTVN10__cxxabiv117__class_type_infoE"
    .asciz "_ZTVN10__cxxabiv120__si_class_type_infoE"
    .asciz "_ZTVN10__cxxabiv121__vmi_class_type_infoE"
    .asciz "_ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash"

@ File offset 0x10436.
import_strings_end:
    .byte 0x00, 0x00

@ File offset 0x10438.
internal_patches:
    cro_patch ((.Lloc_002854 - text_start) << 4), 2, 1, 0, 0, 0xe4
    cro_patch ((.Lloc_002858 - text_start) << 4), 2, 1, 0, 0, 0xd4
    cro_patch ((.Lloc_00285c - text_start) << 4), 2, 1, 0, 0, 0x30
    cro_patch ((.Lloc_002f64 - text_start) << 4), 2, 1, 0, 0, 0xf0
    cro_patch ((.Lloc_003310 - text_start) << 4), 2, 1, 0, 0, 0x38
    cro_patch ((.Lloc_003c6c - text_start) << 4), 2, 1, 0, 0, 0x88
    cro_patch ((.Lloc_004358 - text_start) << 4), 2, 1, 0, 0, 0x124
    cro_patch ((.Lloc_004410 - text_start) << 4), 2, 1, 0, 0, 0x124
    cro_patch ((.Lloc_004968 - text_start) << 4), 2, 1, 0, 0, 0x324
    cro_patch ((.Lloc_004a8c - text_start) << 4), 2, 1, 0, 0, 0x124
    cro_patch ((.Lloc_004ae4 - text_start) << 4), 2, 1, 0, 0, 0x124
    cro_patch ((.Lloc_004b84 - text_start) << 4), 2, 1, 0, 0, 0x124
    cro_patch ((.Lloc_004f64 - text_start) << 4), 2, 1, 0, 0, 0x5fc
    cro_patch ((.Lloc_004f68 - text_start) << 4), 2, 1, 0, 0, 0x5ec
    cro_patch ((.Lloc_0052b4 - text_start) << 4), 2, 1, 0, 0, 0x124
    cro_patch ((.Lloc_005998 - text_start) << 4), 2, 1, 0, 0, 0x730
    cro_patch ((.Lloc_0059b4 - text_start) << 4), 2, 1, 0, 0, 0x16c
    cro_patch ((.Lloc_0059b8 - text_start) << 4), 2, 1, 0, 0, 0x270
    cro_patch ((.Lloc_005a80 - text_start) << 4), 2, 1, 0, 0, 0x3b4
    cro_patch ((.Lloc_005a84 - text_start) << 4), 2, 1, 0, 0, 0x4d0
    cro_patch ((.Lloc_005c50 - text_start) << 4), 2, 1, 0, 0, 0x730
    cro_patch ((.Lloc_005d04 - text_start) << 4), 2, 1, 0, 0, 0x608
    cro_patch ((.Lloc_005ddc - text_start) << 4), 2, 1, 0, 0, 0x10c
    cro_patch ((.Lloc_006324 - text_start) << 4), 2, 1, 0, 0, 0x50c
    cro_patch ((.Lloc_006328 - text_start) << 4), 2, 1, 0, 0, 0x690
    cro_patch ((.Lloc_00632c - text_start) << 4), 2, 1, 0, 0, 0x6f4
    cro_patch ((.Lloc_00682c - text_start) << 4), 2, 1, 0, 0, 0x2b7c
    cro_patch ((.Lloc_006830 - text_start) << 4), 2, 1, 0, 0, 0x2c98
    cro_patch ((.Lloc_006834 - text_start) << 4), 2, 1, 0, 0, 0x2ddc
    cro_patch ((.Lloc_00683c - text_start) << 4), 2, 1, 0, 0, 0x2db4
    cro_patch ((.Lloc_006840 - text_start) << 4), 2, 1, 0, 0, 0x2e04
    cro_patch ((.Lloc_0069b0 - text_start) << 4), 2, 1, 0, 0, 0x2e2c
    cro_patch ((.Lloc_006f78 - text_start) << 4), 2, 1, 0, 0, 0x2b74
    cro_patch ((.Lloc_0077a0 - text_start) << 4), 2, 1, 0, 0, 0x4
    cro_patch ((.Lloc_0077a4 - text_start) << 4), 2, 1, 0, 0, 0x24
    cro_patch ((.Lloc_0077a8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_004350 - text_start) << 4), 2, 2, 0, 0, 0x10
    cro_patch ((.Lloc_004354 - text_start) << 4), 2, 2, 0, 0, 0x1c
    cro_patch ((.Lloc_00435c - text_start) << 4), 2, 2, 0, 0, 0x18
    cro_patch ((.Lloc_008a74 - text_start) << 4), 2, 2, 0, 0, 0x10
    cro_patch ((.Lloc_007f44 - text_start) << 4), 2, 2, 0, 0, 0x28
    cro_patch ((.Lloc_007fec - text_start) << 4), 2, 2, 0, 0, 0x0
    cro_patch ((.Lloc_008004 - text_start) << 4), 2, 2, 0, 0, 0x4
    cro_patch ((.Lloc_008234 - text_start) << 4), 2, 2, 0, 0, 0x8
    cro_patch ((.Lloc_0084f4 - text_start) << 4), 2, 2, 0, 0, 0x24
    cro_patch ((.Lloc_0087b4 - text_start) << 4), 2, 2, 0, 0, 0xc
    cro_patch ((control_state_ptr - text_start) << 4), 2, 2, 0, 0, 0x2c
    cro_patch ((.Lloc_008bcc - text_start) << 4), 2, 0, 0, 0, 0x7b98
    cro_patch ((control_end - text_start) << 4), 2, 0, 0, 0, 0x7e58
    cro_patch ((.Lloc_008bb8 - text_start) << 4), 2, 0, 0, 0, 0x7e70
    cro_patch ((.Lloc_008bbc - text_start) << 4), 2, 0, 0, 0, 0x7e88
    cro_patch ((.Lloc_008bc8 - text_start) << 4), 2, 0, 0, 0, 0x8148
    cro_patch ((.Lloc_008bc0 - text_start) << 4), 2, 0, 0, 0, 0x8408
    cro_patch ((.Lloc_008bc4 - text_start) << 4), 2, 0, 0, 0, 0x86c8
    cro_patch ((.Lloc_000b34 - text_start) << 4), 2, 0, 0, 0, 0xa00
    cro_patch ((.Lloc_000b38 - text_start) << 4), 2, 0, 0, 0, 0xa2c
    cro_patch ((.Lloc_000b3c - text_start) << 4), 2, 0, 0, 0, 0xa54
    cro_patch ((.Lloc_000b40 - text_start) << 4), 2, 0, 0, 0, 0xa70
    cro_patch ((.Lloc_000b44 - text_start) << 4), 2, 0, 0, 0, 0xa70
    cro_patch ((.Lloc_000b48 - text_start) << 4), 2, 0, 0, 0, 0xa00
    cro_patch ((.Lloc_000b4c - text_start) << 4), 2, 0, 0, 0, 0xa68
    cro_patch ((.Lloc_000b50 - text_start) << 4), 2, 0, 0, 0, 0xa68
    cro_patch ((.Lloc_000b54 - text_start) << 4), 2, 0, 0, 0, 0xa70
    cro_patch ((.Lloc_000b58 - text_start) << 4), 2, 0, 0, 0, 0xa70
    cro_patch ((.Lloc_000b5c - text_start) << 4), 2, 0, 0, 0, 0xa70
    cro_patch ((.Lloc_000b60 - text_start) << 4), 2, 0, 0, 0, 0xa70
    cro_patch ((.Lloc_000b64 - text_start) << 4), 2, 0, 0, 0, 0xa70
    cro_patch ((.Lloc_000b68 - text_start) << 4), 2, 0, 0, 0, 0xa70
    cro_patch ((.Lloc_000b6c - text_start) << 4), 2, 0, 0, 0, 0xa70
    cro_patch ((.Lloc_000b70 - text_start) << 4), 2, 0, 0, 0, 0xa70
    cro_patch ((.Lloc_000b74 - text_start) << 4), 2, 0, 0, 0, 0xa70
    cro_patch ((.Lloc_000b78 - text_start) << 4), 2, 0, 0, 0, 0xa68
    cro_patch ((.Lloc_000b7c - text_start) << 4), 2, 0, 0, 0, 0xa80
    cro_patch ((.Lloc_000ca0 - text_start) << 4), 2, 0, 0, 0, 0xf38
    cro_patch ((.Lloc_000ca4 - text_start) << 4), 2, 0, 0, 0, 0xb80
    cro_patch ((.Lloc_000ca8 - text_start) << 4), 2, 0, 0, 0, 0xbdc
    cro_patch ((.Lloc_000cac - text_start) << 4), 2, 0, 0, 0, 0xf38
    cro_patch ((.Lloc_000cb0 - text_start) << 4), 2, 0, 0, 0, 0xe00
    cro_patch ((.Lloc_000cb4 - text_start) << 4), 2, 0, 0, 0, 0xe18
    cro_patch ((.Lloc_000cb8 - text_start) << 4), 2, 0, 0, 0, 0xe64
    cro_patch ((.Lloc_000cbc - text_start) << 4), 2, 0, 0, 0, 0xe7c
    cro_patch ((.Lloc_000cc0 - text_start) << 4), 2, 0, 0, 0, 0xc50
    cro_patch ((.Lloc_000cc4 - text_start) << 4), 2, 0, 0, 0, 0xf44
    cro_patch ((.Lloc_000cc8 - text_start) << 4), 2, 0, 0, 0, 0xf44
    cro_patch ((.Lloc_000ccc - text_start) << 4), 2, 0, 0, 0, 0xf44
    cro_patch ((.Lloc_000cd0 - text_start) << 4), 2, 0, 0, 0, 0xf44
    cro_patch ((.Lloc_000cd4 - text_start) << 4), 2, 0, 0, 0, 0xc7c
    cro_patch ((.Lloc_000cd8 - text_start) << 4), 2, 0, 0, 0, 0xf44
    cro_patch ((.Lloc_000cdc - text_start) << 4), 2, 0, 0, 0, 0xf44
    cro_patch ((.Lloc_000ce0 - text_start) << 4), 2, 0, 0, 0, 0xf44
    cro_patch ((.Lloc_000ce4 - text_start) << 4), 2, 0, 0, 0, 0xc94
    cro_patch ((.Lloc_000ce8 - text_start) << 4), 2, 0, 0, 0, 0xf38
    cro_patch ((.Lloc_000cec - text_start) << 4), 2, 0, 0, 0, 0xf44
    cro_patch ((.Lloc_000cf0 - text_start) << 4), 2, 0, 0, 0, 0xf44
    cro_patch ((.Lloc_000cf4 - text_start) << 4), 2, 0, 0, 0, 0xd78
    cro_patch ((.Lloc_000cf8 - text_start) << 4), 2, 0, 0, 0, 0xedc
    cro_patch ((.Lloc_000cfc - text_start) << 4), 2, 0, 0, 0, 0xf18
    cro_patch ((.Lloc_001104 - text_start) << 4), 2, 0, 0, 0, 0x1648
    cro_patch ((.Lloc_001108 - text_start) << 4), 2, 0, 0, 0, 0x1648
    cro_patch ((.Lloc_00110c - text_start) << 4), 2, 0, 0, 0, 0x1648
    cro_patch ((.Lloc_001110 - text_start) << 4), 2, 0, 0, 0, 0x1648
    cro_patch ((.Lloc_001114 - text_start) << 4), 2, 0, 0, 0, 0x1648
    cro_patch ((.Lloc_001118 - text_start) << 4), 2, 0, 0, 0, 0x1648
    cro_patch ((.Lloc_00111c - text_start) << 4), 2, 0, 0, 0, 0x1648
    cro_patch ((.Lloc_001120 - text_start) << 4), 2, 0, 0, 0, 0x1648
    cro_patch ((.Lloc_001124 - text_start) << 4), 2, 0, 0, 0, 0x1648
    cro_patch ((.Lloc_001128 - text_start) << 4), 2, 0, 0, 0, 0xfe4
    cro_patch ((.Lloc_00112c - text_start) << 4), 2, 0, 0, 0, 0x10c0
    cro_patch ((.Lloc_001130 - text_start) << 4), 2, 0, 0, 0, 0x1148
    cro_patch ((.Lloc_001134 - text_start) << 4), 2, 0, 0, 0, 0x11fc
    cro_patch ((.Lloc_001138 - text_start) << 4), 2, 0, 0, 0, 0x1648
    cro_patch ((.Lloc_00113c - text_start) << 4), 2, 0, 0, 0, 0x1298
    cro_patch ((.Lloc_001140 - text_start) << 4), 2, 0, 0, 0, 0x12b8
    cro_patch ((.Lloc_001144 - text_start) << 4), 2, 0, 0, 0, 0x1584
    cro_patch ((.Lloc_001148 - text_start) << 4), 2, 0, 0, 0, 0x1648
    cro_patch ((.Lloc_00114c - text_start) << 4), 2, 0, 0, 0, 0x1648
    cro_patch ((.Lloc_001150 - text_start) << 4), 2, 0, 0, 0, 0x16ec
    cro_patch ((.Lloc_001154 - text_start) << 4), 2, 0, 0, 0, 0x1788
    cro_patch ((.Lloc_001158 - text_start) << 4), 2, 0, 0, 0, 0x1648
    cro_patch ((.Lloc_00115c - text_start) << 4), 2, 0, 0, 0, 0x1648
    cro_patch ((.Lloc_001160 - text_start) << 4), 2, 0, 0, 0, 0x1648
    cro_patch ((.Lloc_00287c - text_start) << 4), 2, 0, 0, 0, 0x2714
    cro_patch ((.Lloc_002880 - text_start) << 4), 2, 0, 0, 0, 0x2744
    cro_patch ((.Lloc_002884 - text_start) << 4), 2, 0, 0, 0, 0x2764
    cro_patch ((.Lloc_002888 - text_start) << 4), 2, 0, 0, 0, 0x2790
    cro_patch ((.Lloc_00288c - text_start) << 4), 2, 0, 0, 0, 0x27f4
    cro_patch ((.Lloc_002890 - text_start) << 4), 2, 0, 0, 0, 0x2814
    cro_patch ((.Lloc_002ba8 - text_start) << 4), 2, 0, 0, 0, 0x2a3c
    cro_patch ((.Lloc_002bac - text_start) << 4), 2, 0, 0, 0, 0x2a6c
    cro_patch ((.Lloc_002bb0 - text_start) << 4), 2, 0, 0, 0, 0x2ac0
    cro_patch ((.Lloc_002bb4 - text_start) << 4), 2, 0, 0, 0, 0x2afc
    cro_patch ((.Lloc_002bb8 - text_start) << 4), 2, 0, 0, 0, 0x2b30
    cro_patch ((.Lloc_002cf4 - text_start) << 4), 2, 0, 0, 0, 0x2b94
    cro_patch ((.Lloc_002cf8 - text_start) << 4), 2, 0, 0, 0, 0x2b9c
    cro_patch ((.Lloc_002cfc - text_start) << 4), 2, 0, 0, 0, 0x2bf8
    cro_patch ((.Lloc_002d00 - text_start) << 4), 2, 0, 0, 0, 0x2c24
    cro_patch ((.Lloc_002d04 - text_start) << 4), 2, 0, 0, 0, 0x2c54
    cro_patch ((.Lloc_002d08 - text_start) << 4), 2, 0, 0, 0, 0x2ca4
    cro_patch ((.Lloc_002d0c - text_start) << 4), 2, 0, 0, 0, 0x2cec
    cro_patch ((.Lloc_002d10 - text_start) << 4), 2, 0, 0, 0, 0x2dbc
    cro_patch ((.Lloc_002f94 - text_start) << 4), 2, 0, 0, 0, 0x2e28
    cro_patch ((.Lloc_002f98 - text_start) << 4), 2, 0, 0, 0, 0x2e58
    cro_patch ((.Lloc_002f9c - text_start) << 4), 2, 0, 0, 0, 0x2eac
    cro_patch ((.Lloc_002fa0 - text_start) << 4), 2, 0, 0, 0, 0x2ee8
    cro_patch ((.Lloc_002fa4 - text_start) << 4), 2, 0, 0, 0, 0x2f34
    cro_patch ((.Lloc_0041b4 - text_start) << 4), 2, 0, 0, 0, 0x404c
    cro_patch ((.Lloc_0041b8 - text_start) << 4), 2, 0, 0, 0, 0x405c
    cro_patch ((.Lloc_0041bc - text_start) << 4), 2, 0, 0, 0, 0x406c
    cro_patch ((.Lloc_0041c0 - text_start) << 4), 2, 0, 0, 0, 0x407c
    cro_patch ((.Lloc_0041c4 - text_start) << 4), 2, 0, 0, 0, 0x40a0
    cro_patch ((.Lloc_0041c8 - text_start) << 4), 2, 0, 0, 0, 0x40a0
    cro_patch ((.Lloc_00574c - text_start) << 4), 2, 0, 0, 0, 0x5618
    cro_patch ((.Lloc_005750 - text_start) << 4), 2, 0, 0, 0, 0x562c
    cro_patch ((.Lloc_005754 - text_start) << 4), 2, 0, 0, 0, 0x5650
    cro_patch ((.Lloc_005758 - text_start) << 4), 2, 0, 0, 0, 0x56b8
    cro_patch ((.Lloc_00575c - text_start) << 4), 2, 0, 0, 0, 0x56b8
    cro_patch ((.Lloc_005760 - text_start) << 4), 2, 0, 0, 0, 0x56b8
    cro_patch ((.Lloc_005764 - text_start) << 4), 2, 0, 0, 0, 0x56b8
    cro_patch ((.Lloc_005768 - text_start) << 4), 2, 0, 0, 0, 0x5664
    cro_patch ((.Lloc_00576c - text_start) << 4), 2, 0, 0, 0, 0x56b8
    cro_patch ((.Lloc_005770 - text_start) << 4), 2, 0, 0, 0, 0x56b8
    cro_patch ((.Lloc_005774 - text_start) << 4), 2, 0, 0, 0, 0x56b8
    cro_patch ((.Lloc_005778 - text_start) << 4), 2, 0, 0, 0, 0x56b8
    cro_patch ((.Lloc_00577c - text_start) << 4), 2, 0, 0, 0, 0x56b8
    cro_patch ((.Lloc_005780 - text_start) << 4), 2, 0, 0, 0, 0x56b8
    cro_patch ((.Lloc_005784 - text_start) << 4), 2, 0, 0, 0, 0x56b8
    cro_patch ((.Lloc_005788 - text_start) << 4), 2, 0, 0, 0, 0x56b8
    cro_patch ((.Lloc_00578c - text_start) << 4), 2, 0, 0, 0, 0x56b8
    cro_patch ((.Lloc_005790 - text_start) << 4), 2, 0, 0, 0, 0x5678
    cro_patch ((.Lloc_005794 - text_start) << 4), 2, 0, 0, 0, 0x568c
    cro_patch ((control_jump_table - text_start) << 4), 2, 0, 0, 0, 0x89b0
    cro_patch 0x00089a00, 2, 0, 0, 0, 0x89b8
    cro_patch 0x00089a40, 2, 0, 0, 0, 0x89c0
    cro_patch 0x00089a80, 2, 0, 0, 0, 0x89cc
    cro_patch 0x00089ac0, 2, 0, 0, 0, 0x89dc
    cro_patch ((.Lloc_00733c - text_start) << 4), 2, 0, 0, 0, 0x7964
    cro_patch 0x0002db41, 2, 1, 0, 0, 0xa2c
    cro_patch 0x00000481, 2, 0, 0, 0, 0x7d8
    cro_patch 0x00000381, 2, 0, 0, 0, 0x818
    cro_patch 0x00000581, 2, 0, 0, 0, 0xabc
    cro_patch 0x00000501, 2, 0, 0, 0, 0x1b2c
    cro_patch 0x00000401, 2, 0, 0, 0, 0x2304
    cro_patch 0x00000801, 2, 0, 0, 0, 0x26e0
    cro_patch 0x00000781, 2, 0, 0, 0, 0x2a04
    cro_patch 0x00000681, 2, 0, 0, 0, 0x2b40
    cro_patch 0x00000701, 2, 0, 0, 0, 0x2dec
    cro_patch 0x0002fc01, 2, 0, 0, 0, 0x2f48
    cro_patch 0x00000601, 2, 0, 0, 0, 0x2fbc
    cro_patch 0x0002fc81, 2, 0, 0, 0, 0x4f4c
    cro_patch 0x0002fc41, 2, 0, 0, 0, 0x4f6c
    cro_patch 0x0002fd81, 2, 0, 0, 0, 0x5c8c
    cro_patch 0x0002fd41, 2, 0, 0, 0, 0x5d24
    cro_patch 0x0002ff01, 2, 0, 0, 0, 0x629c
    cro_patch 0x0002ff81, 2, 0, 0, 0, 0x6350
    cro_patch 0x0002ff41, 2, 0, 0, 0, 0x304c
    cro_patch 0x0002fec1, 2, 0, 0, 0, 0x63a0
    cro_patch 0x0002fe81, 2, 0, 0, 0, 0x63e8
    cro_patch 0x0002fe41, 2, 0, 0, 0, 0x63ec
    cro_patch 0x0002e041, 2, 1, 0, 0, 0x2204
    cro_patch 0x0002ddc1, 2, 1, 0, 0, 0x1644
    cro_patch 0x0002dbc1, 2, 1, 0, 0, 0x7bc
    cro_patch 0x0002e0c1, 2, 1, 0, 0, 0x1f94
    cro_patch 0x0002de41, 2, 1, 0, 0, 0x13d4
    cro_patch 0x0002dc81, 2, 1, 0, 0, 0x1094
    cro_patch 0x0002e181, 2, 1, 0, 0, 0x2844
    cro_patch 0x0002df01, 2, 1, 0, 0, 0x1c84
    cro_patch 0x0002dd01, 2, 1, 0, 0, 0xe9c
    cro_patch 0x0002e201, 2, 1, 0, 0, 0x2664
    cro_patch 0x0002df81, 2, 1, 0, 0, 0x1aa4
    cro_patch 0x00030181, 2, 0, 0, 0, 0x6e1c
    cro_patch 0x000301c1, 2, 0, 0, 0, 0x6e38
    cro_patch 0x00030081, 2, 0, 0, 0, 0x6e6c
    cro_patch 0x00030241, 2, 0, 0, 0, 0x6e80
    cro_patch 0x00030281, 2, 0, 0, 0, 0x6e88
    cro_patch 0x00030201, 2, 0, 0, 0, 0x6f38
    cro_patch 0x00030141, 2, 0, 0, 0, 0x6f70
    cro_patch 0x00030101, 2, 0, 0, 0, 0x7204
    cro_patch 0x000300c1, 2, 0, 0, 0, 0x7240
    cro_patch 0x00030741, 2, 0, 0, 0, 0x7994
    cro_patch 0x00030781, 2, 0, 0, 0, 0x7998
    cro_patch 0x00030681, 2, 0, 0, 0, 0x799c
    cro_patch 0x00030641, 2, 0, 0, 0, 0x79d4
    cro_patch 0x0002ffc1, 2, 0, 0, 0, 0x7a08
    cro_patch 0x00030501, 2, 0, 0, 0, 0x7a10
    cro_patch 0x00030401, 2, 0, 0, 0, 0x7a18
    cro_patch 0x00030441, 2, 0, 0, 0, 0x7a34
    cro_patch 0x00030541, 2, 0, 0, 0, 0x7a3c
    cro_patch 0x000304c1, 2, 0, 0, 0, 0x7a44
    cro_patch 0x00030481, 2, 0, 0, 0, 0x7af4
    cro_patch 0x000303c1, 2, 0, 0, 0, 0x6f68
    cro_patch 0x00030381, 2, 0, 0, 0, 0x7b24
    cro_patch 0x00030341, 2, 0, 0, 0, 0x7b60
    cro_patch 0x0002fbc1, 2, 1, 0, 0, 0x2e74
    cro_patch 0x0002fd01, 2, 1, 0, 0, 0x2e80
    cro_patch 0x0002fe01, 2, 1, 0, 0, 0x2e88
    cro_patch 0x00030041, 2, 1, 0, 0, 0x2e94
    cro_patch 0x00030301, 2, 1, 0, 0, 0x2e94
    cro_patch 0x0002e7c1, 2, 1, 0, 0, 0x2eb4
    cro_patch 0x00030601, 2, 1, 0, 0, 0x2ebc
    cro_patch 0x0002ea41, 2, 1, 0, 0, 0x2ec4
    cro_patch 0x0002e901, 2, 1, 0, 0, 0x2ecc
    cro_patch 0x0002e781, 2, 1, 0, 0, 0x2ed4
    cro_patch 0x0002e841, 2, 1, 0, 0, 0x2ef0
    cro_patch 0x0002e8c1, 2, 1, 0, 0, 0x2f0d
    cro_patch 0x0002e981, 2, 1, 0, 0, 0x2f2c
    cro_patch 0x0002eb81, 2, 1, 0, 0, 0x2f41
    cro_patch 0x0002ec01, 2, 1, 0, 0, 0x2f62
    cro_patch 0x0002ec81, 2, 1, 0, 0, 0x2f7c
    cro_patch 0x0002ed01, 2, 1, 0, 0, 0x2f9e
    cro_patch ((.Lloc_003c68 - text_start) << 4), 2, 1, 0, 0, 0x2fc0
    cro_patch ((.Lloc_0050e8 - text_start) << 4), 2, 1, 0, 0, 0x2fc0
    cro_patch ((.Lloc_005104 - text_start) << 4), 2, 1, 0, 0, 0x2fc0
    cro_patch ((.Lloc_0063bc - text_start) << 4), 2, 1, 0, 0, 0x2fd4
    cro_patch ((.Lloc_006418 - text_start) << 4), 2, 1, 0, 0, 0x2fd4
    cro_patch ((.Lloc_006564 - text_start) << 4), 2, 1, 0, 0, 0x2fe4
    cro_patch ((.Lloc_007380 - text_start) << 4), 2, 1, 0, 0, 0x3008
    cro_patch ((.Lloc_0073bc - text_start) << 4), 2, 1, 0, 0, 0x3064
    cro_patch ((.Lloc_0073f0 - text_start) << 4), 2, 1, 0, 0, 0x3064
    cro_patch ((.Lloc_007b50 - text_start) << 4), 2, 1, 0, 0, 0x3064
    cro_patch ((.Lloc_007b84 - text_start) << 4), 2, 1, 0, 0, 0x3064
    cro_patch ((.Lloc_007cdc - text_start) << 4), 2, 1, 0, 0, 0x3064
    cro_patch ((.Lloc_007d14 - text_start) << 4), 2, 1, 0, 0, 0x3064
    cro_patch ((control_pair_a_start - text_start) << 4), 2, 0, 0, 0, 0x8a34
    cro_patch ((control_pair_a_end - text_start) << 4), 2, 0, 0, 0, 0x8a50
    cro_patch ((control_pair_b_start - text_start) << 4), 2, 1, 0, 0, 0x3080
    cro_patch ((control_pair_b_end - text_start) << 4), 2, 1, 0, 0, 0x3080

@ File offset 0x110b0.
data:
internal_patches_end:
data_start:
    .fill 0x6c, 1, 0x00

@ File offset 0x1111c.
data_end:
    .fill 0xee4, 1, 0xcc

cro_end:
