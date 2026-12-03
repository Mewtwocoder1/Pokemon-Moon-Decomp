#include "layout.inc"
#include "record_macros.inc"
#include "cpp_body.inc"

@ CRO header digests and section descriptors. Locations are file offsets.
    .word 0x84681083, 0x58e78c56, 0x9691cadc, 0xca5961da
    .word 0xb9370d37, 0x6d4c9d66, 0x7078bb2e, 0x9cc350d3
    .word 0xc124ef27, 0xe6e722f5, 0x182e2fbb, 0xac0523c4
    .word 0x597f0e78, 0x371eb842, 0x81c99721, 0x0300d03c
    .word 0x0060d24b, 0xee5dad01, 0xcb4953a0, 0xdcb569a1
    .word 0x85b02e2f, 0xb4ff26b7, 0xa9c233fd, 0xed721823
    .word 0x5279515b, 0xc1c4e9cb, 0x343fbc47, 0x24d8f934
    .word 0x096de709, 0x5a9058ea, 0x54fbe7ef, 0x9a2d9115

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
    .word 0x007060, 0x0  @ indexed_exports
    file_range export_strings, export_strings_end  @ export_strings
    record_table export_tree, export_tree_end, 8  @ export_tree
    .word 0x007074, 0x0  @ import_modules
    record_table import_patches, import_patches_end, 12  @ import_patches
    record_table named_imports, named_imports_end, 8  @ named_imports
    .word 0x008254, 0x0  @ indexed_imports
    .word 0x008254, 0x0  @ anonymous_imports
    file_range import_strings, import_strings_end  @ import_strings
    .word 0x009dfc, 0x0  @ unknown_120
    record_table internal_patches, internal_patches_end, 12  @ internal_patches
    .word 0x009dfc, 0x0  @ unknown_130
    .fill 0x48, 1, 0x00

@ Import _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
@ File offset 0x180.
import_veneer_000180:
text_start:
    cro_import_veneer .Lloc_000184

@ Import _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
@ File offset 0x188.
import_veneer_000188:
    cro_import_veneer .Lloc_00018c

@ Import _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
@ File offset 0x190.
import_veneer_000190:
    cro_import_veneer .Lloc_000194

@ Import _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
@ File offset 0x198.
import_veneer_000198:
    cro_import_veneer .Lloc_00019c

@ Import _ZdlPv (VA 0x0030181c ARM)
@ File offset 0x1a0.
import_veneer_0001a0:
    cro_import_veneer .Lloc_0001a4

@ Import _ZN5print22SetStringForLytTextBoxEPN2nw3lyt7TextBoxEPKN4gfl23str6StrBufEN6System9MSGLANGIDE (VA 0x003bff08 ARM)
@ File offset 0x1a8.
import_veneer_0001a8:
    cro_import_veneer .Lloc_0001ac

@ Import _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
@ File offset 0x1b0.
import_veneer_0001b0:
    cro_import_veneer .Lloc_0001b4

@ Import _ZNK2nw3lyt4Pane11GetMaterialEv (VA 0x00485480 ARM)
@ File offset 0x1b8.
import_veneer_0001b8:
    cro_import_veneer .Lloc_0001bc

@ Import _ZN5print18SystemFont_GetFontEv (VA 0x003bfd58 ARM)
@ File offset 0x1c0.
import_veneer_0001c0:
    cro_import_veneer .Lloc_0001c4

@ Import _ZN5print24SystemFont_GetBattleFontEv (VA 0x003c02f4 ARM)
@ File offset 0x1c8.
import_veneer_0001c8:
    cro_import_veneer .Lloc_0001cc

@ Import _ZN2nw3lyt7TextBox7SetFontEPKNS_4font4FontE (VA 0x002a88dc ARM)
@ File offset 0x1d0.
import_veneer_0001d0:
    cro_import_veneer .Lloc_0001d4

@ Import _ZN4gfl25debug13GFLassertStopEPKcjS2_ (VA 0x001074bc ARM)
@ File offset 0x1d8.
import_veneer_0001d8:
    cro_import_veneer .Lloc_0001dc

@ Import _ZN5print14GetStringWidthEPKN4gfl23str6StrBufEPKN2nw4font4FontEfPi (VA 0x003bf5a8 ARM)
@ File offset 0x1e0.
import_veneer_0001e0:
    cro_import_veneer .Lloc_0001e4

@ Import __aeabi_memcpy4 (VA 0x00108b84 ARM)
@ File offset 0x1e8.
import_veneer_0001e8:
    cro_import_veneer .Lloc_0001ec

@ Import _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
@ File offset 0x1f0.
import_veneer_0001f0:
    cro_import_veneer .Lloc_0001f4

@ Import _ZN3app4util7G2DUtil10IsAnimeEndEjj (VA 0x0030f4fc ARM)
@ File offset 0x1f8.
import_veneer_0001f8:
    cro_import_veneer .Lloc_0001fc

@ Import _ZN3app4tool10IconObject12IsReplaceTexEv (VA 0x002e89e4 ARM)
@ File offset 0x200.
import_veneer_000200:
    cro_import_veneer .Lloc_000204

@ Import _ZN3app4util7G2DUtil10StartAnimeEjjbb (VA 0x0030f62c ARM)
@ File offset 0x208.
import_veneer_000208:
    cro_import_veneer .Lloc_00020c

@ Import _ZN3app4tool10IconObject14GetTexDataCtrlEv (VA 0x002e89fc ARM)
@ File offset 0x210.
import_veneer_000210:
    cro_import_veneer .Lloc_000214

@ Import _ZNK3app4tool10LytTexData10GetTexSizeEv (VA 0x0048d60c ARM)
@ File offset 0x218.
import_veneer_000218:
    cro_import_veneer .Lloc_00021c

@ Import _ZNK3app4tool10LytTexData10GetTexInfoEv (VA 0x0048d604 ARM)
@ File offset 0x220.
import_veneer_000220:
    cro_import_veneer .Lloc_000224

@ Import _ZN3app4tool19LytTexReplaceSystem20ReplaceTextureStaticEPKN2nw3lyt11TextureInfoEPNS3_7PictureEjj (VA 0x002f9adc ARM)
@ File offset 0x228.
import_veneer_000228:
    cro_import_veneer .Lloc_00022c

@ Import _ZN3app4tool10LytTexData17CopyTextureBufferEPS1_ (VA 0x002e90d0 ARM)
@ File offset 0x230.
import_veneer_000230:
    cro_import_veneer .Lloc_000234

@ Import _ZN3app4tool10LytTexData11LoadTextureEv (VA 0x002e8efc ARM)
@ File offset 0x238.
import_veneer_000238:
    cro_import_veneer .Lloc_00023c

@ Import _ZN3app4tool10IconObject10ReplaceTexEPN2nw3lyt7PictureEj (VA 0x002e8840 ARM)
@ File offset 0x240.
import_veneer_000240:
    cro_import_veneer .Lloc_000244

@ Import _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
@ File offset 0x248.
import_veneer_000248:
    cro_import_veneer .Lloc_00024c

@ Import _ZN3app4tool10IconObject10UpdateFuncEv (VA 0x002e88f0 ARM)
@ File offset 0x250.
import_veneer_000250:
    cro_import_veneer .Lloc_000254

@ Import _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
@ File offset 0x258.
import_veneer_000258:
    cro_import_veneer .Lloc_00025c

@ Import _ZN3app4tool10IconObject7EndFuncEv (VA 0x002e8a64 ARM)
@ File offset 0x260.
import_veneer_000260:
    cro_import_veneer .Lloc_000264

@ Import _ZN3app4tool10IconObject8InitFuncEv (VA 0x002e8aa0 ARM)
@ File offset 0x268.
import_veneer_000268:
    cro_import_veneer .Lloc_00026c

@ Import _ZN9NetAppLib6System22NetApplicationViewBaseC2EPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj (VA 0x00461074 ARM)
@ File offset 0x270.
import_veneer_000270:
    cro_import_veneer .Lloc_000274

@ Import _ZNK3app4util7G2DUtil13GetLayoutWorkEj (VA 0x0048ee3c ARM)
@ File offset 0x278.
import_veneer_000278:
    cro_import_veneer .Lloc_00027c

@ Import _ZNK4gfl23lyt5LytWk14GetPicturePaneEj (VA 0x00499634 ARM)
@ File offset 0x280.
import_veneer_000280:
    cro_import_veneer .Lloc_000284

@ Import _ZN3app4tool10IconObjectC1ERKNS1_10INIT_PARAMEPN4gfl24heap11CtrHeapBaseE (VA 0x002e8aa8 ARM)
@ File offset 0x288.
import_veneer_000288:
    cro_import_veneer .Lloc_00028c

@ Import _ZN3app4tool10LytTexData18AllocTextureBufferEv (VA 0x002e9130 ARM)
@ File offset 0x290.
import_veneer_000290:
    cro_import_veneer .Lloc_000294

@ Import _ZN9NetAppLib6System22NetApplicationViewBaseD2Ev (VA 0x004611d8 ARM)
@ File offset 0x298.
import_veneer_000298:
    cro_import_veneer .Lloc_00029c

@ Import _ZN9NetAppLib7Message14MessageUtility7GetDataEj (VA 0x00461300 ARM)
@ File offset 0x2a0.
import_veneer_0002a0:
    cro_import_veneer .Lloc_0002a4

@ Import _ZN3app4util7G2DUtil13GetTempStrBufEj (VA 0x0030f8fc ARM)
@ File offset 0x2a8.
import_veneer_0002a8:
    cro_import_veneer .Lloc_0002ac

@ Import _ZN4gfl23str7MsgData9GetStringEjRNS0_6StrBufE (VA 0x00355f6c ARM)
@ File offset 0x2b0.
import_veneer_0002b0:
    cro_import_veneer .Lloc_0002b4

@ Import _ZnajPN4gfl24heap11CtrHeapBaseE (VA 0x004b4968 ARM)
@ File offset 0x2b8.
import_veneer_0002b8:
    cro_import_veneer .Lloc_0002bc

@ Import _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEj (VA 0x00499674 ARM)
@ File offset 0x2c0.
import_veneer_0002c0:
    cro_import_veneer .Lloc_0002c4

@ Import _ZNK4gfl23lyt5LytWk7GetPaneEj (VA 0x004996f0 ARM)
@ File offset 0x2c8.
import_veneer_0002c8:
    cro_import_veneer .Lloc_0002cc

@ Import _ZdaPv (VA 0x00357cd8 ARM)
@ File offset 0x2d0.
import_veneer_0002d0:
    cro_import_veneer .Lloc_0002d4

@ Import _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
@ File offset 0x2d8.
import_veneer_0002d8:
    cro_import_veneer .Lloc_0002dc

@ Import _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
@ File offset 0x2e0.
import_veneer_0002e0:
    cro_import_veneer .Lloc_0002e4

@ Import _ZN4gfl24base17SingletonAccessorINS_4Fade11FadeManagerEE11GetInstanceEv (VA 0x003577c8 ARM)
@ File offset 0x2e8.
import_veneer_0002e8:
    cro_import_veneer .Lloc_0002ec

@ Import _ZN4gfl24Fade11FadeManager9RequestInENS0_4DISPENS0_9FADE_TYPEEj (VA 0x003573e4 ARM)
@ File offset 0x2f0.
import_veneer_0002f0:
    cro_import_veneer .Lloc_0002f4

@ Import _ZN4gfl24Fade11FadeManager5IsEndENS0_4DISPE (VA 0x00357174 ARM)
@ File offset 0x2f8.
import_veneer_0002f8:
    cro_import_veneer .Lloc_0002fc

@ Import _ZN5Sound11StartBGMReqEjNS_9FadeFrameE (VA 0x003a9924 ARM)
@ File offset 0x300.
import_veneer_000300:
    cro_import_veneer .Lloc_000304

@ Import __cxa_guard_acquire (VA 0x00302988 Thumb)
@ File offset 0x308.
import_veneer_000308:
    cro_import_veneer .Lloc_00030c

@ Import __cxa_guard_release (VA 0x00103e60 Thumb)
@ File offset 0x310.
import_veneer_000310:
    cro_import_veneer .Lloc_000314

@ Import _ZN4gfl24Fade11FadeManager10RequestOutENS0_4DISPENS0_9FADE_TYPEEPKNS_4math7Vector4ES7_jb (VA 0x003568a4 ARM)
@ File offset 0x318.
import_veneer_000318:
    cro_import_veneer .Lloc_00031c

@ Import _ZN5Sound9EndBGMReqENS_9FadeFrameE (VA 0x003aea9c ARM)
@ File offset 0x320.
import_veneer_000320:
    cro_import_veneer .Lloc_000324

@ Import _ZN4gfl24Fade11FadeManager15ForceDefaultOutENS0_4DISPE (VA 0x00356b04 ARM)
@ File offset 0x328.
import_veneer_000328:
    cro_import_veneer .Lloc_00032c

@ Import _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
@ File offset 0x330.
import_veneer_000330:
    cro_import_veneer .Lloc_000334

@ Import _ZN9NetAppLib6System15ResourceManager15GetResourceSizeEi (VA 0x0045ef20 ARM)
@ File offset 0x338.
import_veneer_000338:
    cro_import_veneer .Lloc_00033c

@ Import _ZN9NetAppLib6System15ResourceManager17GetResourceBufferEi (VA 0x0045ef60 ARM)
@ File offset 0x340.
import_veneer_000340:
    cro_import_veneer .Lloc_000344

@ Import _ZNK8Savedata8MyStatus6GetSexEv (VA 0x004a86d4 ARM)
@ File offset 0x348.
import_veneer_000348:
    cro_import_veneer .Lloc_00034c

@ Import _ZN9NetAppLib6System15NetAppFrameBaseC1EPNS0_19ApplicationWorkBaseE (VA 0x0045ece0 ARM)
@ File offset 0x350.
import_veneer_000350:
    cro_import_veneer .Lloc_000354

@ Import _ZN9NetAppLib6System15NetAppFrameBaseD1Ev (VA 0x0045ed4c ARM)
@ File offset 0x358.
import_veneer_000358:
    cro_import_veneer .Lloc_00035c

@ Import _ZN9NetAppLib6System19ApplicationWorkBaseC1Ejj (VA 0x0045f5c4 ARM)
@ File offset 0x360.
import_veneer_000360:
    cro_import_veneer .Lloc_000364

@ Import __aeabi_memclr4 (VA 0x002fe954 ARM)
@ File offset 0x368.
import_veneer_000368:
    cro_import_veneer .Lloc_00036c

@ Import _ZN9NetAppLib6System19ApplicationWorkBaseD1Ev (VA 0x0045f6d4 ARM)
@ File offset 0x370.
import_veneer_000370:
    cro_import_veneer .Lloc_000374

@ Import __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
@ File offset 0x378.
import_veneer_000378:
    cro_import_veneer .Lloc_00037c

@ Import _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
@ File offset 0x380.
import_veneer_000380:
    cro_import_veneer .Lloc_000384

@ Import _ZN3app2ui6UIView16RemoveAllSubViewEv (VA 0x002e7614 ARM)
@ File offset 0x388.
import_veneer_000388:
    cro_import_veneer .Lloc_00038c

@ Import _ZN9NetAppLib6System22NetApplicationViewBaseC2EPN3app4util4HeapE (VA 0x00461030 ARM)
@ File offset 0x390.
import_veneer_000390:
    cro_import_veneer .Lloc_000394

@ Import _ZN9NetAppLib7Message14MessageUtility14LoadFromMemoryEjPKv (VA 0x00461208 ARM)
@ File offset 0x398.
import_veneer_000398:
    cro_import_veneer .Lloc_00039c

@ Import _ZN9NetAppLib6System15ResourceManager14AddLoadRequestEijjbbN4gfl22fs10ToolDefine11ArcLangType3TagE (VA 0x0045ed6c ARM)
@ File offset 0x3a0.
import_veneer_0003a0:
    cro_import_veneer .Lloc_0003a4

@ Import _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
@ File offset 0x3a8.
import_veneer_0003a8:
    cro_import_veneer .Lloc_0003ac

@ Import _ZN3app4util23AppUtilFileControlState6UpdateEv (VA 0x0030cd2c ARM)
@ File offset 0x3b0.
import_veneer_0003b0:
    cro_import_veneer .Lloc_0003b4

@ Import _ZN9NetAppLib6System21ApplicationSystemBase3EndEv (VA 0x0045fff4 ARM)
@ File offset 0x3b8.
import_veneer_0003b8:
    cro_import_veneer .Lloc_0003bc

@ Import _ZN3app4util23AppUtilFileControlState5IsEndEv (VA 0x0030ccb0 ARM)
@ File offset 0x3c0.
import_veneer_0003c0:
    cro_import_veneer .Lloc_0003c4

@ Import _ZN7GameSys11GameManager21SetBufferClearSettingEN4gfl23gfx12CtrDisplayNoERKNS0_20BUFFER_CLEAR_SETTINGE (VA 0x003ef0c8 ARM)
@ File offset 0x3c8.
import_veneer_0003c8:
    cro_import_veneer .Lloc_0003cc

@ Import _ZN5print31SystemFont_ResetDefaultFontInfoEv (VA 0x003c08e8 ARM)
@ File offset 0x3d0.
import_veneer_0003d0:
    cro_import_veneer .Lloc_0003d4

@ Import _ZN9NetAppLib6System21ApplicationSystemBase17NonUseFadeRequestEv (VA 0x0045ffd4 ARM)
@ File offset 0x3d8.
import_veneer_0003d8:
    cro_import_veneer .Lloc_0003dc

@ Import _ZNK7GameSys11GameManager21GetBufferClearSettingEN4gfl23gfx12CtrDisplayNoEPNS0_20BUFFER_CLEAR_SETTINGE (VA 0x004a3240 ARM)
@ File offset 0x3e0.
import_veneer_0003e0:
    cro_import_veneer .Lloc_0003e4

@ Import _ZN3app4util23AppUtilFileControlStateC1EjPN4gfl24heap11CtrHeapBaseEbjNS2_2fs10ToolDefine11ArcLangType3TagE (VA 0x0030cf48 ARM)
@ File offset 0x3e8.
import_veneer_0003e8:
    cro_import_veneer .Lloc_0003ec

@ Import _ZN5print33SystemFont_SetLytSystemBattleFontEv (VA 0x003c0908 ARM)
@ File offset 0x3f0.
import_veneer_0003f0:
    cro_import_veneer .Lloc_0003f4

@ Import _ZN9NetAppLib6System21ApplicationSystemBase5BuildEPNS0_25IApplicationSystemBuilderE (VA 0x00460278 ARM)
@ File offset 0x3f8.
import_veneer_0003f8:
    cro_import_veneer .Lloc_0003fc

@ Import _ZN9NetAppLib6System21ApplicationSystemBaseC1Ev (VA 0x00460e08 ARM)
@ File offset 0x400.
import_veneer_000400:
    cro_import_veneer .Lloc_000404

@ Import _ZN9NetAppLib6System21ApplicationSystemBaseD1Ev (VA 0x00460eb8 ARM)
@ File offset 0x408.
import_veneer_000408:
    cro_import_veneer .Lloc_00040c

@ Import _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
@ File offset 0x410.
import_veneer_000410:
    cro_import_veneer .Lloc_000414

@ File offset 0x418.
.type sub_000418, %function
sub_000418:
#ifdef CRO_USE_CPP
    cpp_body staffroll_set_bytes_29_28, 12
#else
    strb r1, [r0, #41]
    strb r2, [r0, #40]
    bx lr
#endif

@ File offset 0x424.
.type sub_000424, %function
sub_000424:
#ifdef CRO_USE_CPP
    cpp_body staffroll_indirect_dispatch_value_at_000424, 0x20
#else
    push {r4, lr}
    ldr r0, [r0, #36]
    ldr r1, [r0]
    ldr r1, [r1, #16]
    blx r1
    cmp r0, #0
    movne r0, #1
    pop {r4, pc}
#endif

@ File offset 0x444.
.type sub_000444, %function
sub_000444:
#ifdef CRO_USE_CPP
    cpp_body staffroll_indirect_dispatch_value_at_000444, 0x10
#else
    ldr r0, [r0, #36]
    ldr r1, [r0]
    ldr r1, [r1, #20]
    bx r1
#endif

@ File offset 0x454.
.type sub_000454, %function
sub_000454:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #36]
    mov r5, #0
    ldr r1, [r0]
    ldr r1, [r1, #28]
    blx r1
    cmp r0, #0
    bne .Lloc_0004b4
    ldr r0, [r4, #36]
    cmp r0, #0
    beq .Lloc_000494
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #36]

@ File offset 0x494.
.Lloc_000494:
    ldr r0, [r4, #32]
    cmp r0, #0
    beq .Lloc_0004b0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #32]

@ File offset 0x4b0.
.Lloc_0004b0:
    mov r5, #1

@ File offset 0x4b4.
.Lloc_0004b4:
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0x4bc.
.type sub_0004bc, %function
sub_0004bc:
#ifdef CRO_USE_CPP
    cpp_body staffroll_indirect_dispatch_value_at_0004bc, 0x14
#else
    ldr r0, [r0, #36]
    mov r1, r2
    ldr r3, [r0]
    ldr r3, [r3, #24]
    bx r3
#endif

@ File offset 0x4d0.
.type sub_0004d0, %function
sub_0004d0:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    sub sp, sp, #8
    mov r5, #0
    cmp r0, #0
    beq .Lloc_0004f8
    cmp r0, #1
    bne .Lloc_000594
    b .Lloc_00057c

@ File offset 0x4f8.
.Lloc_0004f8:
    mov r0, #5
    bl import_veneer_000180
    mov r1, r0
    mov r0, #328
    bl import_veneer_000188
    cmp r0, #0
    nop {0}
    beq .Lloc_000524
    ldrsb r2, [r4, #40]
    ldrb r1, [r4, #41]
    bl sub_002dac

@ File offset 0x524.
.Lloc_000524:
    str r0, [r4, #32]
    ldr r6, [r0, #8]
    mov r1, r0
    mov r0, sp
    bl sub_003054
    ldr r1, [r6, #8]
    mov r0, #180
    bl import_veneer_000188
    cmp r0, #0
    nop {0}
    blne sub_003978
    str r0, [r4, #36]
    ldr r1, [r4, #32]
    mov r2, sp
    bl sub_003780
    mov r0, #1
    str r0, [r4, #4]
    mov r0, sp
    mov r0, r0
    nop {0}
    nop {0}
    b .Lloc_000594

@ File offset 0x57c.
.Lloc_00057c:
    ldr r0, [r4, #36]
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    cmp r0, #0
    moveq r5, #1

@ File offset 0x594.
.Lloc_000594:
    add sp, sp, #8
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0x5a0.
.type sub_0005a0, %function
sub_0005a0:
#ifdef CRO_USE_CPP
    cpp_body staffroll_write_fields_return_at_0005a0, 0x30
    .set .Lloc_0005cc, sub_0005a0 + 0x2c
#else
    push {r4, lr}
    bl import_veneer_000190
    ldr r1, .Lloc_0005cc
    mov r2, #1
    str r1, [r0]
    mov r1, #0
    strb r2, [r0, #40]
    strb r1, [r0, #41]
    str r1, [r0, #32]
    str r1, [r0, #36]
    pop {r4, pc}

@ File offset 0x5cc.
.Lloc_0005cc:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x5d0.
.type sub_0005d0, %function
sub_0005d0:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_000604
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_0005f8
    bl import_veneer_000198
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x5f8.
.Lloc_0005f8:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_0001a0

@ File offset 0x604.
.Lloc_000604:
    .fill 0x4, 1, 0x00

@ File offset 0x608.
.type sub_000608, %function
sub_000608:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_000638
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_000630
    bl import_veneer_000198
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x630.
.Lloc_000630:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x638.
.Lloc_000638:
    .fill 0x4, 1, 0x00

@ File offset 0x63c.
.type sub_00063c, %function
sub_00063c:
    push {r0, r1, r2, r3, r4, r5, r6, r7, r8, r9, sl, fp, ip, lr}
    mov r4, r0
    movs r8, r1
    mov sl, r3
    vpush {d8}
    ldr r5, [sp, #76]
    ldr r6, [sp, #72]
    ldr fp, [sp, #68]
    vldr s16, [sp, #64]
    beq .Lloc_00081c
    mov r0, #1
    strb r0, [r4, #272]
    ldr r0, [r4, #4]
    mov r2, #10
    ldrb r1, [r0, #68]
    and r1, r1, #254
    orr r1, r1, #1
    strb r1, [r0, #68]
    ldr r0, [r4, #4]
    mov r1, r8
    bl import_veneer_0001a8
    cmp r5, #4
    bcc .Lloc_0006ac
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x6ac.
.Lloc_0006ac:
    add r0, r5, r5, lsl #1
    bic lr, r7, #255
    add r0, r4, r0, lsl #4
    add ip, r0, #80
    ldr r5, [r0, #88]
    ldm ip, {r7, ip}
    mov r1, #255
    bic r9, r9, #255
    and r7, r7, #255
    orr r7, r7, lr
    lsl ip, ip, #8
    bic r7, r7, #65280
    and ip, ip, #65280
    orr r3, r7, ip
    lsl r5, r5, #16
    ldr r7, [r0, #92]
    and ip, r5, #16711680
    ldr r5, [r0, #96]
    bic r3, r3, #16711680
    bic lr, r8, #255
    and r7, r7, #255
    orr r3, r3, ip
    orr lr, lr, r7
    ldr r7, [r0, #100]
    bic r3, r3, #-16777216
    lsl r5, r5, #8
    orr ip, r3, r1, lsl #24
    bic lr, lr, #65280
    and r5, r5, #65280
    orr r3, lr, r5
    lsl r5, r7, #16
    bic r3, r3, #16711680
    and r5, r5, #16711680
    ldr r7, [r0, #104]
    orr r3, r3, r5
    ldr r5, [r0, #108]
    and r7, r7, #255
    orr r9, r9, r7
    bic r3, r3, #-16777216
    lsl r5, r5, #8
    ldr r7, [r0, #112]
    orr lr, r3, r1, lsl #24
    bic r9, r9, #65280
    and r5, r5, #65280
    orr r3, r9, r5
    lsl r5, r7, #16
    bic r3, r3, #16711680
    and r5, r5, #16711680
    orr r3, r3, r5
    mov r2, #0
    bic r3, r3, #-16777216
    orr r7, r3, r2, lsl #24
    ldr r3, [r0, #120]
    ldr r5, [r0, #116]
    ldr r0, [r0, #124]
    bic r9, sl, #255
    and r5, r5, #255
    lsl r3, r3, #8
    orr r2, r9, r5
    and r3, r3, #65280
    bic r2, r2, #65280
    lsl r0, r0, #16
    orr r2, r2, r3
    and r0, r0, #16711680
    bic r2, r2, #16711680
    orr r0, r0, r2
    bic r0, r0, #-16777216
    orr r5, r0, r1, lsl #24
    ldr r0, [r4, #4]
    str ip, [r0, #172]
    str lr, [r0, #176]
    ldr r0, [r4, #4]
    bl import_veneer_0001b8
    str r7, [r0, #108]
    str r5, [r0, #112]
    add r0, r6, r6, lsl #1
    add r5, r4, r0, lsl #2
    ldr r0, [r5, #32]
    cmp r0, #0
    beq .Lloc_000808
    cmp r0, #1
    beq .Lloc_00083c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x808.
.Lloc_000808:
    nop {0}
    bl import_veneer_0001c0
    nop {0}
    nop {0}
    b .Lloc_000844

@ File offset 0x81c.
.Lloc_00081c:
    vpop {d8}
    add sp, sp, #16
    mov r3, #0
    pop {r4, r5, r6, r7, r8, r9, sl, fp, ip, lr}
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_0001b0

@ File offset 0x83c.
.Lloc_00083c:
    nop {0}
    bl import_veneer_0001c8

@ File offset 0x844.
.Lloc_000844:
    mov r7, r0
    ldr r0, [r4, #4]
    mov r1, r7
    bl import_veneer_0001d0
    vldr s17, .Lliteral_0009fc
    cmp r6, #4
    bcc .Lloc_000870
    mov r2, #0
    mov r1, r2
    mov r0, r2
    bl import_veneer_0001d8

@ File offset 0x870.
.Lloc_000870:
    add r0, r5, #36
    vldmia r0, {s0-s1}
    ldr r0, [r4, #4]
    vcvt.f32.u32 s0, s0
    vcvt.f32.u32 s1, s1
    vldr s2, [r0, #184]
    vcmp.f32 s2, s0
    vmrs APSR_nzcv, fpscr
    bne .Lloc_0008ac
    vmov.f32 s2, s1
    vldr s3, [r0, #188]
    vcmp.f32 s3, s2
    vmrs APSR_nzcv, fpscr
    moveq r1, #1
    beq .Lloc_0008b0

@ File offset 0x8ac.
.Lloc_0008ac:
    mov r1, #0

@ File offset 0x8b0.
.Lloc_0008b0:
    ldrb r2, [r0, #208]
    eors r1, r1, #1
    orr r2, r2, r1, lsl #2
    strb r2, [r0, #208]
    addne r0, r0, #184
    vstmiane r0, {s0-s1}
    ldr r0, [r5, #32]
    cmp r0, #1
    bne .Lloc_000904
    ldr r0, [r4, #4]
    vldr s1, .Lliteral_000a00
    vldr s2, [r0, #196]
    ldrb r2, [r0, #208]
    vcmp.f32 s2, s1
    vmrs APSR_nzcv, fpscr
    movne r1, #1
    moveq r1, #0
    cmp r1, #0
    orr r3, r2, r1, lsl #2
    strb r3, [r0, #208]
    vstrne s1, [r0, #196]

@ File offset 0x904.
.Lloc_000904:
    ldr r0, [r4, #4]
    mov r1, #0
    ldrb r2, [r0, #209]
    lsl r2, r2, #28
    cmp r1, r2, lsr #30
    ldrb r2, [r0, #208]
    movne r1, #1
    moveq r1, #0
    cmp r1, #0
    orr r3, r2, r1, lsl #2
    strb r3, [r0, #208]
    beq .Lloc_000940
    ldrb r1, [r0, #209]
    bic r1, r1, #12
    strb r1, [r0, #209]

@ File offset 0x940.
.Lloc_000940:
    ldr r0, [r4, #4]
    ldrb r1, [r0, #209]
    ldrb r2, [r0, #208]
    ands r1, r1, #3
    movne r1, #1
    cmp r1, #0
    orr r3, r2, r1, lsl #2
    strb r3, [r0, #208]
    beq .Lloc_000970
    ldrb r1, [r0, #209]
    bic r1, r1, #3
    strb r1, [r0, #209]

@ File offset 0x970.
.Lloc_000970:
    mov r2, #0
    mov r1, r7
    mov r0, r8
    bl import_veneer_0001e0
    ldr r1, [sp, #16]
    cmp fp, #0
    add r5, r1, sl
    beq .Lloc_0009c4
    cmp fp, #1
    addeq r0, r0, r0, lsr #31
    addeq r5, r5, r0, asr #1
    beq .Lloc_0009c4
    cmp fp, #2
    addeq r0, r0, r0, lsr #31
    subeq r5, r5, r0, asr #1
    beq .Lloc_0009c4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x9c4.
.Lloc_0009c4:
    vmov s0, r5
    vcvt.f32.s32 s1, s16
    ldr r0, [r4, #4]
    add r1, r0, #28
    vcvt.f32.s32 s0, s0
    vstr s17, [r0, #36]
    vstmia r1, {s0-s1}
    ldrb r1, [r0, #68]
    and r1, r1, #239
    orr r1, r1, #16
    strb r1, [r0, #68]
    vpop {d8}
    add sp, sp, #16
    pop {r4, r5, r6, r7, r8, r9, sl, fp, ip, pc}

@ File offset 0x9fc.
.Lliteral_0009fc:
    .fill 0x4, 1, 0x00

@ File offset 0xa00.
.Lliteral_000a00:
    .word 0x3f800000

@ File offset 0xa04.
.type sub_000a04, %function
sub_000a04:
    push {r4, r5, r6, lr}
    mov r4, r0
    mov r0, r2
    ldr r2, .Lloc_000a58
    mov r5, #0
    add r3, r4, #8
    str r2, [r4]
    strb r5, [r4, #272]
    str r1, [r4, #4]
    mov r1, r0
    mov r2, #256
    add r0, r4, #16
    vstmia r3, {s0-s1}
    bl import_veneer_0001e8
    ldr r0, [r4, #4]
    ldrb r1, [r0, #68]
    and r1, r1, #254
    strb r1, [r0, #68]
    mov r0, r4
    strb r5, [r4, #272]
    pop {r4, r5, r6, pc}

@ File offset 0xa58.
.Lloc_000a58:
    .fill 0x4, 1, 0x00

@ File offset 0xa5c.
.type sub_000a5c, %function
sub_000a5c:
#ifdef CRO_USE_CPP
    cpp_body staffroll_forward_at_000a5c, 0x4
#else
    b import_veneer_0001a0
#endif

@ File offset 0xa60.
.type sub_000a60, %function
sub_000a60:
#ifdef CRO_USE_CPP
    cpp_body staffroll_empty_callback_at_000a60, 4
#else
    bx lr
#endif

@ File offset 0xa64.
.type sub_000a64, %function
sub_000a64:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #176]
    cmp r0, #17
    bcc .Lloc_000a94
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0
    mov r0, #1
    pop {r4, pc}

@ File offset 0xa94.
.Lloc_000a94:
    mov r0, r4
    bl import_veneer_0001f0
    ldr r2, .Lloc_000ab4
    ldr r1, [r4, #176]
    ldr r2, [r2, r1, lsl #2]
    pop {r4, lr}
    mov r1, #0
    b import_veneer_0001f8

@ File offset 0xab4.
.Lloc_000ab4:
    .fill 0x4, 1, 0x00

@ File offset 0xab8.
.type sub_000ab8, %function
sub_000ab8:
#ifdef CRO_USE_CPP
    cpp_body staffroll_forward_loaded_at_000ab8, 0x8
#else
    ldr r0, [r0, #160]
    b import_veneer_000200
#endif

@ File offset 0xac0.
.type sub_000ac0, %function
sub_000ac0:
    ldr r1, [r0, #176]
    cmp r1, #17
    addcc r1, r1, #1
    strcc r1, [r0, #176]
    bcc .Lloc_000ae8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_0001b0

@ File offset 0xae8.
.Lloc_000ae8:
    bx lr

@ File offset 0xaec.
.type sub_000aec, %function
sub_000aec:
    ldr r0, [r0, #176]
    cmp r0, #17
    movcc r0, #0
    movcs r0, #1
    bx lr

@ File offset 0xb00.
.type sub_000b00, %function
sub_000b00:
    push {r3, r4, r5, lr}
    mov r4, r0
    bl import_veneer_0001f0
    mov r1, #1
    str r1, [sp]
    ldr r2, .Lloc_000b58
    ldr r1, [r4, #176]
    mov r3, #1
    ldr r2, [r2, r1, lsl #2]
    mov r1, #0
    bl import_veneer_000208
    ldr r0, [r4, #164]
    ldrb r1, [r0, #68]
    and r1, r1, #254
    orr r1, r1, #1
    strb r1, [r0, #68]
    ldr r0, [r4, #168]
    ldrb r1, [r0, #68]
    and r1, r1, #254
    orr r1, r1, #1
    strb r1, [r0, #68]
    pop {r3, r4, r5, pc}

@ File offset 0xb58.
.Lloc_000b58:
    .fill 0x4, 1, 0x00

@ File offset 0xb5c.
.type sub_000b5c, %function
sub_000b5c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #160]
    bl import_veneer_000200
    cmp r0, #0
    beq .Lloc_000c30
    ldrb r0, [r4, #192]
    cmp r0, #0
    beq .Lloc_000c2c
    ldr r0, [r4, #172]
    add r0, r4, r0, lsl #2
    ldr r0, [r0, #180]
    bl import_veneer_000210
    mov r5, r0
    bl import_veneer_000218
    cmp r0, #0
    beq .Lloc_000bb8
    mov r0, r5
    bl import_veneer_000220
    mov r3, #0
    ldr r1, [r4, #168]
    mov r2, r3
    bl import_veneer_000228

@ File offset 0xbb8.
.Lloc_000bb8:
    ldr r0, [r4, #172]
    mov r1, #1
    bic r0, r1, r0
    str r0, [r4, #172]
    add r0, r4, r0, lsl #2
    ldr r0, [r0, #180]
    bl import_veneer_000210
    mov r5, r0
    ldr r0, [r4, #160]
    bl import_veneer_000210
    mov r1, r0
    mov r0, r5
    bl import_veneer_000230
    mov r0, r5
    nop {0}
    bl import_veneer_000238
    ldr r0, [r4, #172]
    add r0, r4, r0, lsl #2
    ldr r0, [r0, #180]
    bl import_veneer_000210
    nop {0}
    nop {0}
    bl import_veneer_000220
    mov r3, #0
    ldr r1, [r4, #164]
    mov r2, r3
    bl import_veneer_000228
    mov r0, #0
    strb r0, [r4, #192]

@ File offset 0xc2c.
.Lloc_000c2c:
    pop {r4, r5, r6, pc}

@ File offset 0xc30.
.Lloc_000c30:
    mov r3, #0
    pop {r4, r5, r6, lr}
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_0001b0

@ File offset 0xc48.
.type sub_000c48, %function
sub_000c48:
    mov r2, r1
    push {r4, lr}
    ldr r1, [r0, #164]
    mov r4, r0
    cmp r1, #0
    beq .Lloc_000c84
    ldr r0, [r4, #160]
    bl import_veneer_000240
    ldr r0, [r4, #164]
    ldrb r1, [r0, #68]
    and r1, r1, #254
    orr r2, r1, #1
    mov r1, #1
    strb r2, [r0, #68]
    strb r1, [r4, #192]

@ File offset 0xc84.
.Lloc_000c84:
    pop {r4, pc}

@ File offset 0xc88.
.type sub_000c88, %function
sub_000c88:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    bl import_veneer_0001f0
    ldr r1, [r4, #188]
    mov r3, #0
    mov r2, #128
    ldr r1, [r1, #44]
    strd r2, [sp]
    mov r2, r5
    bl import_veneer_000248
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0xcc0.
.type sub_000cc0, %function
sub_000cc0:
#ifdef CRO_USE_CPP
    cpp_body staffroll_call_and_return_at_000cc0_uint32, 0x1c
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #160]
    bl import_veneer_000250
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000258
#endif

@ File offset 0xcdc.
.type sub_000cdc, %function
sub_000cdc:
#ifdef CRO_USE_CPP
    cpp_body staffroll_forward_loaded_at_000cdc, 0x8
#else
    ldr r0, [r0, #160]
    b import_veneer_000260
#endif

@ File offset 0xce4.
.type sub_000ce4, %function
sub_000ce4:
#ifdef CRO_USE_CPP
    cpp_body staffroll_forward_loaded_at_000ce4, 0x8
#else
    ldr r0, [r0, #160]
    b import_veneer_000268
#endif

@ File offset 0xcec.
.type sub_000cec, %function
sub_000cec:
    push {r4, r5, r6, r7, r8, lr}
    mov ip, r0
    sub sp, sp, #16
    ldr r0, [r1, #48]
    mov r7, #0
    mov r3, #17
    mov r4, r1
    stm sp, {r3, r7}
    mov r1, #91
    strd r0, [sp, #8]
    mov r3, #4
    mov r1, r4
    mov r0, ip
    bl import_veneer_000270
    ldr r1, .Lloc_000f00
    mvn r8, #0
    cmp r4, #0
    str r1, [r0]
    str r7, [r0, #188]
    str r7, [r0, #160]
    add r1, r0, #172
    str r7, [r0, #164]
    str r7, [r0, #168]
    stm r1, {r7, r8}
    mov r5, r0
    strb r7, [r0, #192]
    str r7, [r0, #180]
    str r7, [r0, #184]
    bne .Lloc_000d74
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0xd74.
.Lloc_000d74:
    mov r0, r5
    str r4, [r5, #188]
    bl import_veneer_0001f0
    mov r1, #0
    nop {0}
    bl import_veneer_000278
    movs r6, r0
    nop {0}
    bne .Lloc_000dac
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0xdac.
.Lloc_000dac:
    mov r1, #2
    mov r0, r6
    bl import_veneer_000280
    cmp r0, #0
    str r0, [r5, #164]
    bne .Lloc_000dd8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0xdd8.
.Lloc_000dd8:
    mov r1, #0
    mov r0, r6
    bl import_veneer_000280
    cmp r0, #0
    str r0, [r5, #168]
    bne .Lloc_000e04
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0xe04.
.Lloc_000e04:
    mov r0, #4
    strb r0, [sp, #13]
    mov r0, r4
    str r7, [sp, #8]
    str r8, [sp]
    str r7, [sp, #4]
    strb r7, [sp, #12]
    bl sub_002ff4
    mov r1, #1
    str r0, [sp]
    strb r1, [sp, #12]
    ldr r0, [r5, #164]
    vldr s0, [r0, #64]
    vcvt.u32.f32 s0, s0
    vstr s0, [sp, #8]
    ldr r0, [r5, #164]
    vldr s0, [r0, #60]
    vcvt.u32.f32 s0, s0
    vstr s0, [sp, #4]
    ldr r0, [r5, #188]
    ldr r0, [r0, #8]
    ldr r1, [r0, #8]
    mov r0, #60
    bl import_veneer_000188
    cmp r0, #0
    nop {0}
    beq .Lloc_000e84
    ldr r1, [r5, #188]
    ldr r1, [r1, #8]
    ldr r2, [r1, #8]
    mov r1, sp
    bl import_veneer_000288

@ File offset 0xe84.
.Lloc_000e84:
    str r0, [r5, #160]
    mov r6, #2
    mov r4, #0
    strb r7, [r0, #56]

@ File offset 0xe94.
.Lloc_000e94:
    ldr r0, [r5, #188]
    ldr r0, [r0, #8]
    ldr r1, [r0, #8]
    mov r0, #60
    bl import_veneer_000188
    cmp r0, #0
    nop {0}
    beq .Lloc_000ec8
    ldr r1, [r5, #188]
    ldr r1, [r1, #8]
    ldr r2, [r1, #8]
    mov r1, sp
    bl import_veneer_000288

@ File offset 0xec8.
.Lloc_000ec8:
    add r1, r5, r4, lsl #2
    str r0, [r1, #180]
    strb r7, [r0, #56]
    ldr r0, [r1, #180]
    bl import_veneer_000210
    nop {0}
    nop {0}
    bl import_veneer_000290
    add r4, r4, #1
    cmp r4, r6
    bcc .Lloc_000e94
    add sp, sp, #16
    mov r0, r5
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xf00.
.Lloc_000f00:
    .fill 0x4, 1, 0x00

@ File offset 0xf04.
.type sub_000f04, %function
sub_000f04:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    mov r8, #0
    ldr r2, .Lloc_000f80
    ldr r1, [r0, #160]
    str r2, [r0]
    cmp r1, #0
    beq .Lloc_000f38
    ldr r0, [r1]
    ldr r2, [r0, #4]
    mov r0, r1
    blx r2
    str r8, [r5, #160]

@ File offset 0xf38.
.Lloc_000f38:
    mov r7, #2
    mov r4, #0

@ File offset 0xf40.
.Lloc_000f40:
    add r6, r5, r4, lsl #2
    ldr r0, [r6, #180]
    cmp r0, #0
    beq .Lloc_000f60
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r8, [r6, #180]

@ File offset 0xf60.
.Lloc_000f60:
    add r4, r4, #1
    cmp r4, r7
    bcc .Lloc_000f40
    mov r0, r5
    bl import_veneer_000298
    pop {r4, r5, r6, r7, r8, lr}
    nop {0}
    b import_veneer_0001a0

@ File offset 0xf80.
.Lloc_000f80:
    .fill 0x4, 1, 0x00

@ File offset 0xf84.
.type sub_000f84, %function
sub_000f84:
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r0
    mov r8, #0
    ldr r0, [r0, #160]
    ldr r1, .Lloc_000ff4
    cmp r0, #0
    str r1, [r6]
    beq .Lloc_000fb4
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r8, [r6, #160]

@ File offset 0xfb4.
.Lloc_000fb4:
    mov r7, #2
    mov r4, #0

@ File offset 0xfbc.
.Lloc_000fbc:
    add r5, r6, r4, lsl #2
    ldr r0, [r5, #180]
    cmp r0, #0
    beq .Lloc_000fdc
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r8, [r5, #180]

@ File offset 0xfdc.
.Lloc_000fdc:
    add r4, r4, #1
    cmp r4, r7
    bcc .Lloc_000fbc
    mov r0, r6
    pop {r4, r5, r6, r7, r8, lr}
    b import_veneer_000298

@ File offset 0xff4.
.Lloc_000ff4:
    .fill 0x4, 1, 0x00

@ File offset 0xff8.
.type sub_000ff8, %function
sub_000ff8:
#ifdef CRO_USE_CPP
    cpp_body staffroll_float_fields_at_000ff8_uint32, 0x10
#else
    vldr s1, [r0, #172]
    vadd.f32 s0, s1, s0
    vstr s0, [r0, #172]
    bx lr
#endif

@ File offset 0x1008.
.type sub_001008, %function
sub_001008:
    mov r3, r0
    mov r0, #1
    ldr r2, [r3, #168]
    mov r1, #0
    cmp r2, #0
    ldrhi r3, [r3, #180]
    bls .Lloc_001040

@ File offset 0x1024.
.Lloc_001024:
    ldr ip, [r3, r1, lsl #2]
    add r1, r1, #1
    ldrb ip, [ip, #272]
    cmp ip, #1
    moveq r0, #0
    cmp r2, r1
    bhi .Lloc_001024

@ File offset 0x1040.
.Lloc_001040:
    bx lr

@ File offset 0x1044.
.type sub_001044, %function
sub_001044:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r6, r2
    mov r4, r0
    mov r8, r1
    mov r7, r3
    vpush {d8-d9}
    vmov.f64 d8, d0
    sub sp, sp, #16
    ldr r2, [r0, #168]
    vldr s18, [sp, #64]
    mov r0, #0
    cmp r2, #0
    ldrhi r1, [r4, #180]
    bls .Lloc_001098

@ File offset 0x107c.
.Lloc_00107c:
    ldr r3, [r1, r0, lsl #2]
    ldrb r3, [r3, #272]
    cmp r3, #0
    beq .Lloc_0010a8
    add r0, r0, #1
    cmp r2, r0
    bhi .Lloc_00107c

@ File offset 0x1098.
.Lloc_001098:
    add sp, sp, #16
    mov r0, #0
    vpop {d8-d9}
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x10a8.
.Lloc_0010a8:
    ldr r5, [r1, r0, lsl #2]
    cmp r5, #0
    beq .Lloc_001098
    vldr s0, [r4, #172]
    mov r1, #91
    vadd.f32 s0, s0, s2
    vstr s0, [r4, #172]
    ldr r0, [r4, #160]
    ldr r0, [r0, #48]
    bl import_veneer_0002a0
    mov sl, r0
    mov r0, r4
    bl import_veneer_0001f0
    mov r1, #0
    nop {0}
    bl import_veneer_0002a8
    mov r9, r0
    mov r2, r0
    mov r1, r8
    mov r0, sl
    bl import_veneer_0002b0
    vldr s0, [r4, #172]
    vcvt.s32.f32 s1, s17
    mov r1, r9
    vcvt.s32.f32 s0, s0
    mov r0, r5
    vmov r3, s1
    vstr s0, [sp]
    vcvt.s32.f32 s0, s16
    strd r6, [sp, #4]
    vstr s18, [sp, #12]
    vmov r2, s0
    bl sub_00063c
    add sp, sp, #16
    mov r0, #1
    vpop {d8-d9}
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x113c.
.type sub_00113c, %function
sub_00113c:
    push {r4, r5, r6, lr}
    mov r5, r0
    mov r6, #0
    vpush {d8}
    mov r4, r6
    ldr r0, [r0, #168]
    cmp r0, #0
    bls .Lloc_0011ac

@ File offset 0x115c.
.Lloc_00115c:
    ldr r0, [r5, #180]
    ldr r0, [r0, r4, lsl #2]
    ldrb r1, [r0, #272]
    cmp r1, #1
    bne .Lloc_00119c
    cmp r6, #0
    moveq r6, r0
    beq .Lloc_00119c
    bl sub_002fcc
    vmov.f32 s16, s0
    mov r0, r6
    bl sub_002fcc
    vcmpe.f32 s16, s0
    vmrs APSR_nzcv, fpscr
    ldrls r0, [r5, #180]
    ldrls r6, [r0, r4, lsl #2]

@ File offset 0x119c.
.Lloc_00119c:
    ldr r0, [r5, #168]
    add r4, r4, #1
    cmp r0, r4
    bhi .Lloc_00115c

@ File offset 0x11ac.
.Lloc_0011ac:
    vpop {d8}
    mov r0, r6
    pop {r4, r5, r6, pc}

@ File offset 0x11b8.
.type sub_0011b8, %function
sub_0011b8:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    bl import_veneer_0001f0
    ldr r1, [r4, #160]
    mov r3, #0
    mov r2, #152
    ldr r1, [r1, #44]
    strd r2, [sp]
    mov r2, r5
    bl import_veneer_000248
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x11f0.
.type sub_0011f0, %function
sub_0011f0:
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [r0, #168]
    mov r4, #0
    cmp r0, #0
    bls .Lloc_001248

@ File offset 0x1208.
.Lloc_001208:
    ldr r0, [r5, #180]
    ldr r0, [r0, r4, lsl #2]
    ldrb r1, [r0, #272]
    cmp r1, #0
    beq .Lloc_001238
    bl sub_003d9c
    cmp r0, #0
    nop {0}
    beq .Lloc_001238
    ldr r0, [r5, #180]
    ldr r0, [r0, r4, lsl #2]
    bl sub_002fd8

@ File offset 0x1238.
.Lloc_001238:
    ldr r0, [r5, #168]
    add r4, r4, #1
    cmp r0, r4
    bhi .Lloc_001208

@ File offset 0x1248.
.Lloc_001248:
    mov r0, r5
    pop {r4, r5, r6, lr}
    b import_veneer_000258

@ File offset 0x1254.
.type sub_001254, %function
sub_001254:
    ldr r1, [r0, #164]
    add r2, r1, #28
    mov r0, r1
    vldmia r2, {s1-s3}
    vstr s1, [r1, #28]
    vadd.f32 s0, s2, s0
    vstr s0, [r1, #32]
    vstr s3, [r1, #36]
    ldrb r1, [r1, #68]
    and r1, r1, #239
    orr r1, r1, #16
    strb r1, [r0, #68]
    bx lr

@ File offset 0x1288.
.type sub_001288, %function
sub_001288:
#ifdef CRO_USE_CPP
    cpp_body staffroll_float_fields_at_001288_uint32, 0x2c
    .set .Lliteral_0012b0, sub_001288 + 0x28
#else
    ldr r0, [r0, #164]
    vldr s0, .Lliteral_0012b0
    vstr s0, [r0, #28]
    vstr s0, [r0, #32]
    vstr s0, [r0, #36]
    ldrb r1, [r0, #68]
    and r1, r1, #239
    orr r1, r1, #16
    strb r1, [r0, #68]
    bx lr

@ File offset 0x12b0.
.Lliteral_0012b0:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x12b4.
.type sub_0012b4, %function
sub_0012b4:
    push {r4, r5, r6, r7, r8, r9, lr}
    mov r4, r1
    mov r6, #0
    mov ip, #91
    vpush {d8-d9}
    sub sp, sp, #20
    add r5, sp, #8
    ldr r1, [r1, #48]
    str r3, [sp, #4]
    vmov.f32 s17, s0
    vmov.f32 s16, s1
    str r6, [sp]
    stm r5, {r1, ip}
    mov r3, #22
    mov r1, r4
    bl import_veneer_000270
    ldr r1, .Lloc_001470
    vldr s18, .Lliteral_001474
    cmp r4, #0
    str r1, [r0]
    str r6, [r0, #160]
    str r6, [r0, #180]
    str r6, [r0, #164]
    str r6, [r0, #168]
    vstr s18, [r0, #172]
    mov r5, r0
    vstr s18, [r0, #176]
    bne .Lloc_001338
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x1338.
.Lloc_001338:
    str r4, [r5, #160]
    vstr s16, [r5, #176]
    mov r0, r5
    bl import_veneer_0001f0
    mov r1, #0
    nop {0}
    bl import_veneer_000278
    movs r8, r0
    nop {0}
    bne .Lloc_001374
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x1374.
.Lloc_001374:
    ldr r0, [r5, #160]
    mov r6, #40
    ldr r0, [r0, #8]
    ldr r1, [r0, #8]
    mov r0, #160
    bl import_veneer_0002b8
    ldr r9, .Lloc_001478
    mov r4, #0
    str r0, [r5, #180]

@ File offset 0x1398.
.Lloc_001398:
    mov r0, r8
    ldr r1, [r9, r4, lsl #2]
    bl import_veneer_0002c0
    movs r7, r0
    nop {0}
    bne .Lloc_0013c4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x13c4.
.Lloc_0013c4:
    ldr r0, [r5, #160]
    ldr r0, [r0, #8]
    ldr r1, [r0, #8]
    mov r0, #276
    bl import_veneer_000188
    cmp r0, #0
    nop {0}
    beq .Lloc_0013fc
    ldr r1, [r5, #160]
    vmov.f32 s1, s16
    vmov.f32 s0, s17
    add r2, r1, #72
    mov r1, r7
    bl sub_000a04

@ File offset 0x13fc.
.Lloc_0013fc:
    ldr r1, [r5, #180]
    str r0, [r1, r4, lsl #2]
    add r4, r4, #1
    cmp r6, r4
    bhi .Lloc_001398
    mov r1, #14
    mov r0, r8
    str r6, [r5, #168]
    bl import_veneer_0002c8
    cmp r0, #0
    str r0, [r5, #164]
    bne .Lloc_001440
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x1440.
.Lloc_001440:
    ldr r0, [r5, #164]
    vstr s18, [r0, #28]
    vstr s18, [r0, #32]
    vstr s18, [r0, #36]
    ldrb r1, [r0, #68]
    and r1, r1, #239
    orr r1, r1, #16
    strb r1, [r0, #68]
    add sp, sp, #20
    mov r0, r5
    vpop {d8-d9}
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x1470.
.Lloc_001470:
    .fill 0x4, 1, 0x00

@ File offset 0x1474.
.Lliteral_001474:
    .fill 0x4, 1, 0x00

@ File offset 0x1478.
.Lloc_001478:
    .fill 0x4, 1, 0x00

@ File offset 0x147c.
.type sub_00147c, %function
sub_00147c:
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, .Lloc_0014fc
    mov r6, #0
    mov r4, r6
    str r0, [r5]
    ldr r0, [r5, #168]
    cmp r0, #0
    bls .Lloc_0014d4

@ File offset 0x14a0.
.Lloc_0014a0:
    ldr r0, [r5, #180]
    ldr r0, [r0, r4, lsl #2]
    cmp r0, #0
    beq .Lloc_0014c4
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    ldr r0, [r5, #180]
    str r6, [r0, r4, lsl #2]

@ File offset 0x14c4.
.Lloc_0014c4:
    ldr r0, [r5, #168]
    add r4, r4, #1
    cmp r0, r4
    bhi .Lloc_0014a0

@ File offset 0x14d4.
.Lloc_0014d4:
    ldr r0, [r5, #180]
    cmp r0, #0
    beq .Lloc_0014e8
    bl import_veneer_0002d0
    str r6, [r5, #180]

@ File offset 0x14e8.
.Lloc_0014e8:
    mov r0, r5
    bl import_veneer_000298
    pop {r4, r5, r6, lr}
    nop {0}
    b import_veneer_0001a0

@ File offset 0x14fc.
.Lloc_0014fc:
    .fill 0x4, 1, 0x00

@ File offset 0x1500.
.type sub_001500, %function
sub_001500:
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, .Lloc_001578
    mov r6, #0
    mov r4, r6
    str r0, [r5]
    ldr r0, [r5, #168]
    cmp r0, #0
    bls .Lloc_001558

@ File offset 0x1524.
.Lloc_001524:
    ldr r0, [r5, #180]
    ldr r0, [r0, r4, lsl #2]
    cmp r0, #0
    beq .Lloc_001548
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    ldr r0, [r5, #180]
    str r6, [r0, r4, lsl #2]

@ File offset 0x1548.
.Lloc_001548:
    ldr r0, [r5, #168]
    add r4, r4, #1
    cmp r0, r4
    bhi .Lloc_001524

@ File offset 0x1558.
.Lloc_001558:
    ldr r0, [r5, #180]
    cmp r0, #0
    beq .Lloc_00156c
    bl import_veneer_0002d0
    str r6, [r5, #180]

@ File offset 0x156c.
.Lloc_00156c:
    mov r0, r5
    pop {r4, r5, r6, lr}
    b import_veneer_000298

@ File offset 0x1578.
.Lloc_001578:
    .fill 0x4, 1, 0x00

@ File offset 0x157c.
.type sub_00157c, %function
sub_00157c:
    push {r4, lr}
    ldr r0, [r0, #44]
    ldr r4, [r0, #60]
    cmp r4, #0
    bne .Lloc_0015a4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x15a4.
.Lloc_0015a4:
    ldr r0, [r4, #8]
    cmp r0, #0
    bne .Lloc_0015c8
    mov r3, #0
    pop {r4, lr}
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_0001b0

@ File offset 0x15c8.
.Lloc_0015c8:
    pop {r4, pc}

@ File offset 0x15cc.
.type sub_0015cc, %function
sub_0015cc:
#ifdef CRO_USE_CPP
    cpp_body staffroll_empty_callback_at_000a60, 4
#else
    bx lr
#endif

@ File offset 0x15d0.
.type sub_0015d0, %function
sub_0015d0:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r7, r0
    vpush {d8}
    sub sp, sp, #20
    ldr r0, [r0, #64]
    add r1, r0, #1
    ldr r0, [r7, #4]
    str r0, [sp, #12]
    str r1, [r7, #64]
    ldr r0, [r7, #44]
    ldr r4, [r0, #60]
    cmp r4, #0
    bne .Lloc_001618
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x1618.
.Lloc_001618:
    ldr r1, [r7, #44]
    ldr r0, [r4, #8]
    mov r4, #0
    ldr r5, [r1, #68]
    ldr r6, [r0, #4]
    cmp r5, #0
    ble .Lloc_001648

@ File offset 0x1634.
.Lloc_001634:
    mov r0, r6
    bl import_veneer_0002d8
    add r4, r4, #1
    cmp r5, r4
    bgt .Lloc_001634

@ File offset 0x1648.
.Lloc_001648:
    ldr r0, [sp, #12]
    mov sl, #0
    cmp r0, #0
    beq .Lloc_00166c
    cmp r0, #1
    beq .Lloc_001698
    cmp r0, #2
    beq .Lloc_0016cc
    b .Lloc_0018c4

@ File offset 0x166c.
.Lloc_00166c:
    nop {0}
    bl import_veneer_0002e0
    nop {0}
    nop {0}
    bl import_veneer_0002e8
    mov r3, #100
    mov r2, #1
    mov r1, #4
    bl import_veneer_0002f0
    mov r0, #1
    str r0, [sp, #12]

@ File offset 0x1698.
.Lloc_001698:
    nop {0}
    bl import_veneer_0002e8
    mov r1, #4
    nop {0}
    bl import_veneer_0002f8
    cmp r0, #0
    nop {0}
    beq .Lloc_0018c4
    mov r1, #10
    add r0, r1, #65536
    bl import_veneer_000300
    mov r0, #2
    str r0, [sp, #12]

@ File offset 0x16cc.
.Lloc_0016cc:
    ldr r0, [r7, #44]
    mov r8, #0
    ldr r9, [r0, #68]
    cmp r9, #0
    ldrgt fp, .Lloc_001ac0
    ble .Lloc_00187c

@ File offset 0x16e4.
.Lloc_0016e4:
    ldrb r0, [r7, #40]
    cmp r0, #1
    bne .Lloc_001870
    ldr r4, [r7, #68]
    ldr r1, [r4, #16]
    cmp r1, #0
    bne .Lloc_001714
    ldr r0, [r4, #20]
    tst r0, #1
    beq .Lloc_001748
    cmp r0, #0
    beq .Lloc_001748

@ File offset 0x1714.
.Lloc_001714:
    ldr r0, [r4, #20]
    tst r0, #1
    add r0, r4, r0, asr #1
    beq .Lloc_00172c
    ldr r2, [r0]
    ldr r1, [r2, r1]

@ File offset 0x172c.
.Lloc_00172c:
    nop {0}
    blx r1
    cmp r0, #0
    beq .Lloc_001748
    ldr r1, .Lloc_001ac4
    ldrd r0, [r1]
    strd r0, [r4, #16]

@ File offset 0x1748.
.Lloc_001748:
    ldr r4, [r7, #72]
    cmp r4, #0
    beq .Lloc_0017a8
    ldr r1, [r4, #16]
    cmp r1, #0
    bne .Lloc_001774
    ldr r0, [r4, #20]
    tst r0, #1
    beq .Lloc_0017a8
    cmp r0, #0
    beq .Lloc_0017a8

@ File offset 0x1774.
.Lloc_001774:
    ldr r0, [r4, #20]
    tst r0, #1
    add r0, r4, r0, asr #1
    beq .Lloc_00178c
    ldr r2, [r0]
    ldr r1, [r2, r1]

@ File offset 0x178c.
.Lloc_00178c:
    nop {0}
    blx r1
    cmp r0, #0
    beq .Lloc_0017a8
    ldr r1, .Lloc_001ac4
    ldrd r0, [r1, #8]
    strd r0, [r4, #16]

@ File offset 0x17a8.
.Lloc_0017a8:
    ldr r0, [r7, #68]
    bl sub_002314
    ldr r4, [r7, #72]
    cmp r4, #0
    beq .Lloc_001870

@ File offset 0x17bc.
.Lloc_0017bc:
    ldr r0, [r4, #12]
    ldr r1, [r4, #8]
    strb sl, [r4, #36]
    cmp r0, r1
    bcc .Lloc_0017dc
    mov r0, #1
    strb r0, [r4, #36]
    b .Lloc_001870

@ File offset 0x17dc.
.Lloc_0017dc:
    ldr r1, [r4, #4]
    add r0, r0, r0, lsl #2
    add r6, r1, r0, lsl #2
    ldr r5, [r6]
    cmp r5, #4
    bcc .Lloc_001808
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x1808.
.Lloc_001808:
    add r0, fp, r5, lsl #3
    ldr r3, [r0]
    ldr r0, [r0, #4]
    tst r0, #1
    add r0, r4, r0, asr #1
    beq .Lloc_001828
    ldr r1, [r0]
    ldr r3, [r1, r3]

@ File offset 0x1828.
.Lloc_001828:
    ldrb r2, [r4, #24]
    mov r1, r6
    blx r3
    cmp r0, #0
    beq .Lloc_001870
    cmp r0, #1
    beq .Lloc_001860
    cmp r0, #2
    beq .Lloc_0018d4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x1860.
.Lloc_001860:
    ldr r0, [r4, #12]
    add r0, r0, #1
    str r0, [r4, #12]!
    str sl, [r4, #16]

@ File offset 0x1870.
.Lloc_001870:
    add r8, r8, #1
    cmp r8, r9
    blt .Lloc_0016e4

@ File offset 0x187c.
.Lloc_00187c:
    ldr r1, [r7, #68]
    mov r0, #1
    ldrb r1, [r1, #41]
    cmp r1, #0
    ldr r1, [r7, #72]
    moveq r0, #0
    cmp r1, #0
    beq .Lloc_0018a8
    ldrb r1, [r1, #36]
    cmp r1, #0
    beq .Lloc_0018c4

@ File offset 0x18a8.
.Lloc_0018a8:
    cmp r0, #0
    beq .Lloc_0018c4
    mov r1, #1
    str sl, [r7, #56]
    mov r0, #3
    strb r1, [r7, #41]
    str r0, [sp, #12]

@ File offset 0x18c4.
.Lloc_0018c4:
    ldrb r0, [r7, #41]
    cmp r0, #1
    beq .Lloc_0018e8
    b .Lloc_001a40

@ File offset 0x18d4.
.Lloc_0018d4:
    ldr r0, [r4, #12]
    add r0, r0, #1
    str r0, [r4, #12]
    str sl, [r4, #28]
    b .Lloc_0017bc

@ File offset 0x18e8.
.Lloc_0018e8:
    ldr r0, [r7, #60]
    cmp r0, #0
    bne .Lloc_0019d8
    bl import_veneer_0002e8
    ldr r5, .Lloc_001ac8
    mov r4, r0
    vldr s16, .Lliteral_001acc
    ldr r0, [r5, #4]
    tst r0, #1
    bne .Lloc_001940
    add r0, r5, #4
    bl import_veneer_000308
    cmp r0, #0
    nop {0}
    beq .Lloc_001940
    ldr r0, .Lloc_001ad0
    vstr s16, [r0]
    vstr s16, [r0, #4]
    vstr s16, [r0, #8]
    vstr s16, [r0, #12]
    add r0, r5, #4
    bl import_veneer_000310

@ File offset 0x1940.
.Lloc_001940:
    ldr r0, [r5]
    tst r0, #1
    bne .Lloc_001980
    ldr r0, .Lloc_001ac8
    bl import_veneer_000308
    cmp r0, #0
    nop {0}
    beq .Lloc_001980
    ldr r0, .Lloc_001ad4
    vldr s0, .Lliteral_001ad8
    vstr s16, [r0]
    vstr s16, [r0, #4]
    vstr s16, [r0, #8]
    vstr s0, [r0, #12]
    ldr r0, .Lloc_001ac8
    bl import_veneer_000310

@ File offset 0x1980.
.Lloc_001980:
    nop {0}
    bl import_veneer_0002e0
    ldr r1, .Lloc_001ad4
    add r5, sp, #4
    mov r0, #100
    str r1, [sp]
    sub r3, r1, #16
    stm r5, {r0, sl}
    mov r2, #1
    mov r1, #4
    mov r0, r4
    bl import_veneer_000318
    ldrb r0, [r7, #42]
    cmp r0, #1
    beq .Lloc_0019cc
    mov r0, #100
    bl import_veneer_000320
    mov r0, #1
    strb r0, [r7, #42]

@ File offset 0x19cc.
.Lloc_0019cc:
    ldr r0, [r7, #60]
    add r0, r0, #1
    str r0, [r7, #60]

@ File offset 0x19d8.
.Lloc_0019d8:
    cmp r0, #1
    bne .Lloc_001a40
    bl import_veneer_0002e8
    mov r1, #4
    nop {0}
    bl import_veneer_0002f8
    cmp r0, #0
    nop {0}
    beq .Lloc_001a40
    str sl, [r7, #56]
    ldrb r0, [r7, #42]
    mov r4, #4
    cmp r0, #1
    beq .Lloc_001a20
    mov r0, #0
    bl import_veneer_000320
    mov r0, #1
    strb r0, [r7, #42]

@ File offset 0x1a20.
.Lloc_001a20:
    ldr r0, [r7]
    mov r1, #0
    ldr r2, [r0, #36]
    mov r0, r7
    blx r2
    str sl, [r7, #36]
    str r4, [sp, #12]
    strb sl, [r7, #41]

@ File offset 0x1a40.
.Lloc_001a40:
    ldr r0, [sp, #12]
    str r0, [r7, #4]
    ldr r0, [r7, #44]
    ldr r4, [r0, #60]
    cmp r4, #0
    bne .Lloc_001a6c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x1a6c.
.Lloc_001a6c:
    ldr r6, [r4, #4]
    cmp r6, #0
    bne .Lloc_001a8c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x1a8c.
.Lloc_001a8c:
    ldr r0, [r7, #44]
    mov r4, #0
    ldr r5, [r0, #68]
    cmp r5, #0
    ble .Lloc_001ab4

@ File offset 0x1aa0.
.Lloc_001aa0:
    mov r0, r6
    bl sub_0030c8
    add r4, r4, #1
    cmp r5, r4
    bgt .Lloc_001aa0

@ File offset 0x1ab4.
.Lloc_001ab4:
    add sp, sp, #20
    vpop {d8}
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x1ac0.
.Lloc_001ac0:
    .fill 0x4, 1, 0x00

@ File offset 0x1ac4.
.Lloc_001ac4:
    .fill 0x4, 1, 0x00

@ File offset 0x1ac8.
.Lloc_001ac8:
    .fill 0x4, 1, 0x00

@ File offset 0x1acc.
.Lliteral_001acc:
    .fill 0x4, 1, 0x00

@ File offset 0x1ad0.
.Lloc_001ad0:
    .fill 0x4, 1, 0x00

@ File offset 0x1ad4.
.Lloc_001ad4:
    .fill 0x4, 1, 0x00

@ File offset 0x1ad8.
.Lliteral_001ad8:
    .word 0x437f0000

@ File offset 0x1adc.
.type sub_001adc, %function
sub_001adc:
#ifdef CRO_USE_CPP
    cpp_body staffroll_call_sequence_value_at_001adc, 0x18
#else
    push {r4, lr}
    bl import_veneer_0002e8
    mov r1, #4
    bl import_veneer_000328
    mov r0, #1
    pop {r4, pc}
#endif

@ File offset 0x1af4.
.type sub_001af4, %function
sub_001af4:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    ldr r0, [r0, #44]
    ldr r6, [r0, #60]
    cmp r6, #0
    bne .Lloc_001b20
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x1b20.
.Lloc_001b20:
    ldr r5, [r6, #8]
    cmp r5, #0
    bne .Lloc_001b40
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x1b40.
.Lloc_001b40:
    ldr r0, [r4, #48]
    cmp r0, #0
    movne r0, #1
    bne .Lloc_001c70
    ldr r0, [r4, #44]
    ldr r0, [r0, #8]
    ldr r1, [r0, #8]
    mov r0, #48
    bl import_veneer_000188
    cmp r0, #0
    ldrne r1, [r4, #44]
    blne sub_002ad0
    str r0, [r4, #68]
    ldr r0, [r4, #44]
    ldrb r1, [r0, #64]
    cmp r1, #1
    bne .Lloc_001ba4
    ldr r0, [r0, #8]
    ldr r1, [r0, #8]
    mov r0, #44
    bl import_veneer_000188
    cmp r0, #0
    ldrne r1, [r4, #44]
    blne sub_002024
    str r0, [r4, #72]

@ File offset 0x1ba4.
.Lloc_001ba4:
    ldr r7, [r6, #4]
    cmp r7, #0
    bne .Lloc_001bc4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x1bc4.
.Lloc_001bc4:
    mov r0, r7
    bl sub_003078
    mov r0, r5
    nop {0}
    mov r0, r0
    ldr r6, [r5, #8]
    cmp r6, #0
    bne .Lloc_001bf8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x1bf8.
.Lloc_001bf8:
    ldr r0, [r6]
    mov r1, #1
    ldr r2, [r0, #60]
    mov r0, r6
    blx r2
    mov r1, #0
    mov r0, r6
    str r1, [r0, #176]
    mov r1, r6
    mov r0, r7
    bl sub_003070
    ldr r5, [r5, #4]
    cmp r5, #0
    bne .Lloc_001c44
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x1c44.
.Lloc_001c44:
    ldr r0, [r5]
    mov r1, #1
    ldr r2, [r0, #60]
    mov r0, r5
    blx r2
    mov r0, #1
    strb r0, [r4, #40]
    ldr r0, [r4, #48]
    add r0, r0, #1
    str r0, [r4, #48]
    mov r0, #0

@ File offset 0x1c70.
.Lloc_001c70:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x1c74.
.type sub_001c74, %function
sub_001c74:
    push {r4, r5, r6, lr}
    mov r5, r1
    ldr r0, [r0, #44]
    ldr r4, [r0, #60]
    cmp r4, #0
    bne .Lloc_001ca0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x1ca0.
.Lloc_001ca0:
    ldr r0, [r4, #8]
    mov r1, r5
    ldr r0, [r0, #4]
    pop {r4, r5, r6, lr}
    b import_veneer_000330

@ File offset 0x1cb4.
.type sub_001cb4, %function
sub_001cb4:
    ldr r2, [r0, #32]
    add r2, r2, #1
    str r2, [r0, #32]
    ldr r1, [r1, #4]
    cmp r2, r1
    movcs r1, #0
    strcs r1, [r0, #32]
    movcc r0, #0
    movcs r0, #1
    bx lr

@ File offset 0x1cdc.
.type sub_001cdc, %function
sub_001cdc:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #40]
    ldr r5, [r0, #60]
    cmp r5, #0
    bne .Lloc_001d08
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x1d08.
.Lloc_001d08:
    ldr r5, [r5, #8]
    cmp r5, #0
    bne .Lloc_001d28
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x1d28.
.Lloc_001d28:
    ldr r5, [r5, #8]
    cmp r5, #0
    bne .Lloc_001d48
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x1d48.
.Lloc_001d48:
    ldr r0, [r4, #28]
    cmp r0, #0
    bne .Lloc_001d94
    mov r0, r5
    bl sub_000aec
    cmp r0, #0
    nop {0}
    beq .Lloc_001d74
    mov r1, #1
    mov r0, r5
    str r1, [r0, #176]

@ File offset 0x1d74.
.Lloc_001d74:
    mov r0, r5
    bl sub_000b5c
    mov r0, r5
    nop {0}
    bl sub_000b00
    ldr r0, [r4, #28]
    add r0, r0, #1
    str r0, [r4, #28]

@ File offset 0x1d94.
.Lloc_001d94:
    cmp r0, #1
    bne .Lloc_001dc4
    mov r0, r5
    bl sub_000a64
    cmp r0, #0
    nop {0}
    beq .Lloc_001dc4
    mov r0, r5
    bl sub_000ac0
    ldr r0, [r4, #28]
    add r0, r0, #1
    str r0, [r4, #28]

@ File offset 0x1dc4.
.Lloc_001dc4:
    ldr r0, [r4, #28]
    cmp r0, #2
    moveq r0, #1
    movne r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x1dd8.
.type sub_001dd8, %function
sub_001dd8:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #40]
    mov r5, r1
    ldr r6, [r0, #60]
    cmp r6, #0
    bne .Lloc_001e08
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x1e08.
.Lloc_001e08:
    ldr r6, [r6, #8]
    cmp r6, #0
    bne .Lloc_001e28
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x1e28.
.Lloc_001e28:
    ldr r6, [r6, #8]
    cmp r6, #0
    bne .Lloc_001e48
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x1e48.
.Lloc_001e48:
    ldr r0, [r4, #28]
    cmp r0, #0
    bne .Lloc_001ecc
    ldr r0, [r5, #12]
    cmp r0, #2
    beq .Lloc_001e84
    cmp r0, #0
    beq .Lloc_001ed8
    cmp r0, #1
    beq .Lloc_001eec
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x1e84.
.Lloc_001e84:
    ldr r0, [r5, #16]
    cmp r0, #2
    beq .Lloc_001eb4
    cmp r0, #0
    beq .Lloc_001f00
    cmp r0, #1
    beq .Lloc_001f10
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x1eb4.
.Lloc_001eb4:
    ldr r1, [r5, #8]
    mov r0, r6
    bl sub_000c48
    ldr r0, [r4, #28]
    add r0, r0, #1
    str r0, [r4, #28]

@ File offset 0x1ecc.
.Lloc_001ecc:
    cmp r0, #1
    bne .Lloc_001f40
    b .Lloc_001f20

@ File offset 0x1ed8.
.Lloc_001ed8:
    ldr r0, [r4, #40]
    ldrb r0, [r0, #65]
    cmp r0, #30
    bne .Lloc_001f50
    b .Lloc_001e84

@ File offset 0x1eec.
.Lloc_001eec:
    ldr r0, [r4, #40]
    ldrb r0, [r0, #65]
    cmp r0, #31
    bne .Lloc_001f50
    b .Lloc_001e84

@ File offset 0x1f00.
.Lloc_001f00:
    ldrb r0, [r4, #37]
    cmp r0, #0
    bne .Lloc_001f50
    b .Lloc_001eb4

@ File offset 0x1f10.
.Lloc_001f10:
    ldrb r0, [r4, #37]
    cmp r0, #1
    bne .Lloc_001f50
    b .Lloc_001eb4

@ File offset 0x1f20.
.Lloc_001f20:
    mov r0, r6
    bl sub_000ab8
    cmp r0, #0
    nop {0}
    beq .Lloc_001f40
    ldr r0, [r4, #28]
    add r0, r0, #1
    str r0, [r4, #28]

@ File offset 0x1f40.
.Lloc_001f40:
    ldr r0, [r4, #28]
    cmp r0, #2
    movne r0, #0
    bne .Lloc_001f54

@ File offset 0x1f50.
.Lloc_001f50:
    mov r0, #1

@ File offset 0x1f54.
.Lloc_001f54:
    pop {r4, r5, r6, pc}

@ File offset 0x1f58.
.type sub_001f58, %function
sub_001f58:
    mov r2, #0
    push {r4, r5, r6, lr}
    mov r4, r0
    mov r1, r2
    mov r0, r2
    bl import_veneer_0001d8
    ldr r0, [r4, #40]
    ldr r5, [r0, #60]
    cmp r5, #0
    bne .Lloc_001f94
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x1f94.
.Lloc_001f94:
    ldr r5, [r5, #8]
    cmp r5, #0
    bne .Lloc_001fb4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x1fb4.
.Lloc_001fb4:
    ldr r5, [r5, #8]
    cmp r5, #0
    bne .Lloc_001fd4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x1fd4.
.Lloc_001fd4:
    ldr r0, [r4, #28]
    cmp r0, #0
    bne .Lloc_002000
    ldr r0, [r5]
    mov r1, #1
    ldr r2, [r0, #60]
    mov r0, r5
    blx r2
    ldr r0, [r4, #28]
    add r0, r0, #1
    str r0, [r4, #28]

@ File offset 0x2000.
.Lloc_002000:
    cmp r0, #1
    moveq r0, #2
    streq r0, [r4, #28]
    beq .Lloc_00201c
    cmp r0, #2
    movne r0, #0
    bne .Lloc_002020

@ File offset 0x201c.
.Lloc_00201c:
    mov r0, #1

@ File offset 0x2020.
.Lloc_002020:
    pop {r4, r5, r6, pc}

@ File offset 0x2024.
.type sub_002024, %function
sub_002024:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, .Lloc_002144
    ldr r2, .Lloc_002148
    mov r5, r1
    str r0, [r4]
    mov r0, #0
    str r0, [r4, #8]
    str r0, [r4, #12]
    str r0, [r4, #32]
    str r0, [r4, #28]
    str r0, [r4, #4]
    ldm r2, {r1, r2}
    add r3, r4, #16
    str r0, [r4, #40]
    cmp r5, #0
    stm r3, {r1, r2}
    strb r0, [r4, #36]
    strb r0, [r4, #37]
    strb r0, [r4, #24]
    bne .Lloc_00208c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x208c.
.Lloc_00208c:
    str r5, [r4, #40]
    ldr r0, [r5, #40]
    mov r1, #5
    bl import_veneer_000338
    movs r5, r0
    nop {0}
    bne .Lloc_0020bc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x20bc.
.Lloc_0020bc:
    ldr r0, .Lliteral_00214c
    umull r1, r0, r0, r5
    lsr r0, r0, #4
    str r0, [r4, #8]
    rsb r0, r0, #0
    add r0, r0, r0, lsl #2
    adds r0, r5, r0, lsl #2
    beq .Lloc_0020f0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x20f0.
.Lloc_0020f0:
    ldr r0, [r4, #40]
    mov r1, #5
    ldr r0, [r0, #40]
    bl import_veneer_000340
    cmp r0, #0
    str r0, [r4, #4]
    bne .Lloc_002120
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x2120.
.Lloc_002120:
    nop {0}
    bl import_veneer_0002e0
    ldr r0, [r0, #36]
    ldr r0, [r0, #4]
    add r0, r0, #3744
    bl import_veneer_000348
    strb r0, [r4, #37]
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x2144.
.Lloc_002144:
    .fill 0x4, 1, 0x00

@ File offset 0x2148.
.Lloc_002148:
    .fill 0x4, 1, 0x00

@ File offset 0x214c.
.Lliteral_00214c:
    .word 0xcccccccd

@ File offset 0x2150.
.type sub_002150, %function
sub_002150:
#ifdef CRO_USE_CPP
    cpp_body staffroll_forward_at_002150, 0x4
#else
    b import_veneer_0001a0
#endif

@ File offset 0x2154.
.type sub_002154, %function
sub_002154:
#ifdef CRO_USE_CPP
    cpp_body staffroll_empty_callback_at_000a60, 4
#else
    bx lr
#endif

@ File offset 0x2158.
.type sub_002158, %function
sub_002158:
#ifdef CRO_USE_CPP
    cpp_body staffroll_field_access_at_002158_uint32, 0x10
#else
    ldr r1, [r0, #8]
    str r1, [r0, #12]
    mov r0, #1
    bx lr
#endif

@ File offset 0x2168.
.type sub_002168, %function
sub_002168:
    ldr r2, [r0, #36]
    add r2, r2, #1
    str r2, [r0, #36]
    ldr r1, [r1, #8]
    cmp r2, r1
    movcs r1, #0
    strcs r1, [r0, #36]
    movcc r0, #0
    movcs r0, #1
    bx lr

@ File offset 0x2190.
.type sub_002190, %function
sub_002190:
    push {r4, lr}
    ldr r0, [r0, #44]
    ldr r4, [r0, #60]
    cmp r4, #0
    bne .Lloc_0021b8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x21b8.
.Lloc_0021b8:
    ldr r4, [r4, #8]
    cmp r4, #0
    bne .Lloc_0021d8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x21d8.
.Lloc_0021d8:
    ldr r4, [r4, #4]
    cmp r4, #0
    bne .Lloc_0021f8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x21f8.
.Lloc_0021f8:
    mov r0, r4
    bl sub_001288
    mov r0, #0
    pop {r4, pc}

@ File offset 0x2208.
.type sub_002208, %function
sub_002208:
    push {r4, lr}
    ldr r0, [r0, #44]
    ldr r4, [r0, #60]
    cmp r4, #0
    bne .Lloc_002230
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x2230.
.Lloc_002230:
    ldr r4, [r4, #8]
    cmp r4, #0
    bne .Lloc_002250
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x2250.
.Lloc_002250:
    ldr r4, [r4, #4]
    cmp r4, #0
    bne .Lloc_002270
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x2270.
.Lloc_002270:
    mov r0, r4
    bl sub_002f8c
    mov r0, #1
    pop {r4, pc}

@ File offset 0x2280.
.type sub_002280, %function
sub_002280:
    push {r4, r5, r6, lr}
    mov r5, r1
    ldr r0, [r0, #44]
    mov r6, r2
    ldr r4, [r0, #60]
    cmp r4, #0
    bne .Lloc_0022b0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x22b0.
.Lloc_0022b0:
    ldr r4, [r4, #8]
    cmp r4, #0
    bne .Lloc_0022d0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x22d0.
.Lloc_0022d0:
    ldr r4, [r4, #4]
    cmp r4, #0
    bne .Lloc_0022f0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x22f0.
.Lloc_0022f0:
    vldr s0, [r5, #12]
    mov r0, r4
    vcvt.f32.s32 s0, s0
    vneg.f32 s0, s0
    bl sub_000ff8
    cmp r6, #0
    moveq r0, #1
    movne r0, #2
    pop {r4, r5, r6, pc}

@ File offset 0x2314.
.type sub_002314, %function
sub_002314:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r4, r0
    mov r7, #1
    mov r8, #0
    ldr r9, .Lloc_00249c

@ File offset 0x2328.
.Lloc_002328:
    ldr r0, [r4, #12]
    ldr r1, [r4, #8]
    strb r8, [r4, #41]
    cmp r0, r1
    bcc .Lloc_002344
    strb r7, [r4, #41]

@ File offset 0x2340.
.Lloc_002340:
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x2344.
.Lloc_002344:
    ldr r1, [r4, #4]
    add r0, r0, r0, lsl #2
    add r6, r1, r0, lsl #3
    ldr r5, [r6, #4]
    cmp r5, #14
    bcc .Lloc_002370
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x2370.
.Lloc_002370:
    add r0, r9, r5, lsl #3
    ldr r3, [r0]
    ldr r0, [r0, #4]
    tst r0, #1
    add r0, r4, r0, asr #1
    beq .Lloc_002390
    ldr r1, [r0]
    ldr r3, [r1, r3]

@ File offset 0x2390.
.Lloc_002390:
    ldrb r2, [r4, #24]
    mov r1, r6
    blx r3
    cmp r0, #0
    beq .Lloc_0023d4
    cmp r0, #1
    beq .Lloc_0023c8
    cmp r0, #2
    beq .Lloc_002400
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x23c8.
.Lloc_0023c8:
    ldr r0, [r4, #12]
    add r0, r0, #1
    str r0, [r4, #12]

@ File offset 0x23d4.
.Lloc_0023d4:
    ldrb r0, [r4, #40]
    cmp r0, #0
    bne .Lloc_002340
    ldr r0, [r4, #12]
    ldr r1, .Lliteral_0024a0
    cmp r0, r1
    ldr r0, [r4, #28]
    bcc .Lloc_002480
    cmp r0, #0
    beq .Lloc_002410
    b .Lloc_002488

@ File offset 0x2400.
.Lloc_002400:
    ldr r0, [r4, #12]
    add r0, r0, #1
    str r0, [r4, #12]
    b .Lloc_002328

@ File offset 0x2410.
.Lloc_002410:
    ldr r0, [r4, #44]
    ldr r5, [r0, #60]
    cmp r5, #0
    bne .Lloc_002434
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x2434.
.Lloc_002434:
    ldr r5, [r5, #8]
    cmp r5, #0
    bne .Lloc_002454
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x2454.
.Lloc_002454:
    ldr r5, [r5, #4]
    cmp r5, #0
    bne .Lloc_002474
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x2474.
.Lloc_002474:
    mov r0, r5
    bl sub_00113c
    str r0, [r4, #28]

@ File offset 0x2480.
.Lloc_002480:
    cmp r0, #0
    beq .Lloc_002340

@ File offset 0x2488.
.Lloc_002488:
    nop {0}
    bl sub_003dd0
    cmp r0, #0
    strbne r7, [r4, #40]
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x249c.
.Lloc_00249c:
    .fill 0x4, 1, 0x00

@ File offset 0x24a0.
.Lliteral_0024a0:
    .word 0x000003a2

@ File offset 0x24a4.
.type sub_0024a4, %function
sub_0024a4:
    push {r4, lr}
    cmp r2, #1
    mov r4, r0
    beq .Lloc_0024c8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x24c8.
.Lloc_0024c8:
    mov r0, #0
    strb r0, [r4, #24]
    mov r0, #1
    pop {r4, pc}

@ File offset 0x24d8.
.type sub_0024d8, %function
sub_0024d8:
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [r0, #44]
    ldr r4, [r0, #60]
    cmp r4, #0
    bne .Lloc_002504
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x2504.
.Lloc_002504:
    ldr r4, [r4, #8]
    cmp r4, #0
    bne .Lloc_002524
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x2524.
.Lloc_002524:
    ldr r4, [r4, #4]
    cmp r4, #0
    bne .Lloc_002544
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x2544.
.Lloc_002544:
    ldr r0, [r5, #44]
    vldr s0, [r0, #72]
    mov r0, r4
    vcvt.f32.u32 s0, s0
    bl sub_001254
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x2560.
.type sub_002560, %function
sub_002560:
    ldr r3, [r0, #44]
    ldrb r3, [r3, #65]
    cmp r3, #31
    beq .Lloc_002580
    cmp r2, #0
    moveq r0, #1
    movne r0, #2
    bx lr

@ File offset 0x2580.
.Lloc_002580:
    nop {0}
    b .Lloc_002eb0

@ File offset 0x2588.
.type sub_002588, %function
sub_002588:
    ldr r3, [r0, #44]
    ldrb r3, [r3, #65]
    cmp r3, #30
    beq .Lloc_0025a8
    cmp r2, #0
    moveq r0, #1
    movne r0, #2
    bx lr

@ File offset 0x25a8.
.Lloc_0025a8:
    nop {0}
    b .Lloc_002eb0

@ File offset 0x25b0.
.type sub_0025b0, %function
sub_0025b0:
    push {r4, r5, r6, lr}
    cmp r2, #2
    mov r4, r0
    beq .Lloc_0025d4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x25d4.
.Lloc_0025d4:
    ldr r0, [r4, #44]
    ldr r5, [r0, #60]
    cmp r5, #0
    bne .Lloc_0025f8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x25f8.
.Lloc_0025f8:
    ldr r5, [r5, #8]
    cmp r5, #0
    bne .Lloc_002618
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x2618.
.Lloc_002618:
    ldr r6, [r5, #4]
    cmp r6, #0
    bne .Lloc_002638
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x2638.
.Lloc_002638:
    ldr r0, [r4, #44]
    ldr r1, [r4, #36]
    vldr s1, .Lliteral_0026d4
    add r5, r0, #72
    ldr r0, [r0, #76]
    add r0, r0, r1
    vmov s0, r0
    str r0, [r4, #36]
    vcvt.f32.u32 s0, s0
    vmul.f32 s2, s0, s1
    vldr s0, [r5, #8]
    vcvt.f32.u32 s3, s0
    vdiv.f32 s0, s2, s3
    vldr s2, .Lliteral_0026d8
    vcmpe.f32 s0, s1
    vmrs APSR_nzcv, fpscr
    vmovge.f32 s0, s1
    bge .Lloc_00268c
    vcmpe.f32 s0, s2
    vmrs APSR_nzcv, fpscr
    vmovls.f32 s0, s2

@ File offset 0x268c.
.Lloc_00268c:
    vcvt.u32.f32 s0, s0
    vmov r0, s0
    and r1, r0, #255
    mov r0, r6
    bl sub_002ea0
    ldr r0, [r4, #36]
    ldr r1, [r5, #8]
    cmp r0, r1
    movcc r0, #0
    bcc .Lloc_0026d0
    mov r5, #0
    mov r1, #255
    mov r0, r6
    str r5, [r4, #36]
    bl sub_002ea0
    mov r0, #1
    strb r5, [r4, #24]

@ File offset 0x26d0.
.Lloc_0026d0:
    pop {r4, r5, r6, pc}

@ File offset 0x26d4.
.Lliteral_0026d4:
    .word 0x437f0000

@ File offset 0x26d8.
.Lliteral_0026d8:
    .fill 0x4, 1, 0x00

@ File offset 0x26dc.
.type sub_0026dc, %function
sub_0026dc:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #44]
    mov r6, r2
    ldr r5, [r0, #60]
    cmp r5, #0
    bne .Lloc_00270c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x270c.
.Lloc_00270c:
    ldr r5, [r5, #8]
    cmp r5, #0
    bne .Lloc_00272c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x272c.
.Lloc_00272c:
    ldr r5, [r5, #4]
    cmp r5, #0
    bne .Lloc_00274c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x274c.
.Lloc_00274c:
    vldr s0, .Lliteral_002794
    mov r0, r5
    vstr s0, [r0, #172]
    cmp r6, #0
    nop {0}
    beq .Lloc_002778
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x2778.
.Lloc_002778:
    ldr r1, .Lloc_002798
    mov r0, #1
    strb r0, [r4, #24]
    ldrd r0, [r1, #16]
    strd r0, [r4, #16]
    mov r0, #2
    pop {r4, r5, r6, pc}

@ File offset 0x2794.
.Lliteral_002794:
    .word 0x42f00000

@ File offset 0x2798.
.Lloc_002798:
    .fill 0x4, 1, 0x00

@ File offset 0x279c.
.type sub_00279c, %function
sub_00279c:
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [r0, #44]
    ldr r4, [r0, #60]
    cmp r4, #0
    bne .Lloc_0027c8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x27c8.
.Lloc_0027c8:
    ldr r4, [r4, #8]
    cmp r4, #0
    bne .Lloc_0027e8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x27e8.
.Lloc_0027e8:
    ldr r4, [r4, #4]
    cmp r4, #0
    bne .Lloc_002808
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x2808.
.Lloc_002808:
    mov r0, r4
    bl sub_001008
    cmp r0, #0
    nop {0}
    beq .Lloc_00282c
    ldr r1, .Lloc_002830
    ldrd r0, [r1, #16]
    strd r0, [r5, #16]
    mov r0, #1

@ File offset 0x282c.
.Lloc_00282c:
    pop {r4, r5, r6, pc}

@ File offset 0x2830.
.Lloc_002830:
    .fill 0x4, 1, 0x00

@ File offset 0x2834.
.type sub_002834, %function
sub_002834:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #44]
    ldr r5, [r0, #60]
    cmp r5, #0
    bne .Lloc_002860
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x2860.
.Lloc_002860:
    ldr r5, [r5, #8]
    cmp r5, #0
    bne .Lloc_002880
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x2880.
.Lloc_002880:
    ldr r6, [r5, #4]
    cmp r6, #0
    bne .Lloc_0028a0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x28a0.
.Lloc_0028a0:
    ldr r0, [r4, #44]
    ldr r1, [r4, #36]
    vldr s1, .Lliteral_002944
    add r5, r0, #72
    ldr r0, [r0, #76]
    add r1, r1, r0
    str r1, [r4, #36]
    ldr r0, [r5, #12]
    sub r1, r0, r1
    vmov s0, r0
    vmov s2, r1
    vcvt.f32.u32 s3, s0
    vcvt.f32.u32 s0, s2
    vmul.f32 s2, s0, s1
    vdiv.f32 s0, s2, s3
    vldr s2, .Lliteral_002948
    vcmpe.f32 s0, s1
    vmrs APSR_nzcv, fpscr
    vmovge.f32 s0, s1
    bge .Lloc_0028fc
    vcmpe.f32 s0, s2
    vmrs APSR_nzcv, fpscr
    vmovls.f32 s0, s2

@ File offset 0x28fc.
.Lloc_0028fc:
    vcvt.u32.f32 s0, s0
    vmov r0, s0
    and r1, r0, #255
    mov r0, r6
    bl sub_002ea0
    ldr r0, [r4, #36]
    ldr r1, [r5, #12]
    cmp r0, r1
    mov r0, #0
    bcc .Lloc_002940
    str r0, [r4, #36]
    mov r0, r6
    bl sub_002f8c
    mov r1, #255
    mov r0, r6
    bl sub_002ea0
    mov r0, #1

@ File offset 0x2940.
.Lloc_002940:
    pop {r4, r5, r6, pc}

@ File offset 0x2944.
.Lliteral_002944:
    .word 0x437f0000

@ File offset 0x2948.
.Lliteral_002948:
    .fill 0x4, 1, 0x00

@ File offset 0x294c.
.type sub_00294c, %function
sub_00294c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #44]
    mov r6, r2
    ldr r5, [r0, #60]
    cmp r5, #0
    bne .Lloc_00297c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x297c.
.Lloc_00297c:
    ldr r5, [r5, #8]
    cmp r5, #0
    bne .Lloc_00299c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x299c.
.Lloc_00299c:
    ldr r5, [r5, #4]
    cmp r5, #0
    bne .Lloc_0029bc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x29bc.
.Lloc_0029bc:
    vldr s0, .Lliteral_002a10
    mov r0, r5
    vstr s0, [r0, #172]
    mov r1, #0
    mov r0, r5
    bl sub_002ea0
    cmp r6, #0
    nop {0}
    beq .Lloc_0029f4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x29f4.
.Lloc_0029f4:
    ldr r1, .Lloc_002a14
    mov r0, #2
    strb r0, [r4, #24]
    ldrd r0, [r1, #16]
    strd r0, [r4, #16]
    mov r0, #2
    pop {r4, r5, r6, pc}

@ File offset 0x2a10.
.Lliteral_002a10:
    .word 0x42f00000

@ File offset 0x2a14.
.Lloc_002a14:
    .fill 0x4, 1, 0x00

@ File offset 0x2a18.
.type sub_002a18, %function
sub_002a18:
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [r0, #44]
    ldr r4, [r0, #60]
    cmp r4, #0
    bne .Lloc_002a44
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x2a44.
.Lloc_002a44:
    ldr r4, [r4, #8]
    cmp r4, #0
    bne .Lloc_002a64
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x2a64.
.Lloc_002a64:
    ldr r4, [r4, #4]
    cmp r4, #0
    bne .Lloc_002a84
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x2a84.
.Lloc_002a84:
    vldr s0, [r4, #176]
    vldr s1, .Lliteral_002ac8
    mov r0, r4
    vsub.f32 s0, s0, s1
    vstr s0, [r0, #172]
    ldr r0, [r4]
    mov r1, #1
    ldr r2, [r0, #60]
    mov r0, r4
    blx r2
    mov r0, r4
    bl sub_002f8c
    ldr r1, .Lloc_002acc
    ldrd r0, [r1, #24]
    strd r0, [r5, #16]
    mov r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0x2ac8.
.Lliteral_002ac8:
    .word 0x41200000

@ File offset 0x2acc.
.Lloc_002acc:
    .fill 0x4, 1, 0x00

@ File offset 0x2ad0.
.type sub_002ad0, %function
sub_002ad0:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, .Lloc_002bd8
    ldr r2, .Lloc_002bdc
    mov r5, r1
    str r0, [r4]
    mov r0, #0
    str r0, [r4, #8]
    str r0, [r4, #12]
    str r0, [r4, #36]
    strb r0, [r4, #24]
    str r0, [r4, #4]
    str r0, [r4, #28]
    ldm r2, {r1, r2}
    add r3, r4, #16
    str r0, [r4, #44]
    str r0, [r4, #32]
    stm r3, {r1, r2}
    cmp r5, #0
    strb r0, [r4, #40]
    strb r0, [r4, #41]
    bne .Lloc_002b3c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x2b3c.
.Lloc_002b3c:
    str r5, [r4, #44]
    ldr r0, [r5, #40]
    mov r1, #3
    bl import_veneer_000338
    movs r5, r0
    nop {0}
    bne .Lloc_002b6c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x2b6c.
.Lloc_002b6c:
    ldr r0, .Lliteral_002be0
    umull r1, r0, r0, r5
    lsr r0, r0, #5
    str r0, [r4, #8]
    rsb r0, r0, #0
    add r0, r0, r0, lsl #2
    adds r0, r5, r0, lsl #3
    beq .Lloc_002ba0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x2ba0.
.Lloc_002ba0:
    ldr r0, [r4, #44]
    mov r1, #3
    ldr r0, [r0, #40]
    bl import_veneer_000340
    cmp r0, #0
    str r0, [r4, #4]
    bne .Lloc_002bd0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x2bd0.
.Lloc_002bd0:
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x2bd8.
.Lloc_002bd8:
    .fill 0x4, 1, 0x00

@ File offset 0x2bdc.
.Lloc_002bdc:
    .fill 0x4, 1, 0x00

@ File offset 0x2be0.
.Lliteral_002be0:
    .word 0xcccccccd

@ File offset 0x2be4.
.type sub_002be4, %function
sub_002be4:
#ifdef CRO_USE_CPP
    cpp_body staffroll_forward_at_002be4, 0x4
#else
    b import_veneer_0001a0
#endif

@ File offset 0x2be8.
.type sub_002be8, %function
sub_002be8:
#ifdef CRO_USE_CPP
    cpp_body staffroll_empty_callback_at_000a60, 4
#else
    bx lr
#endif

@ File offset 0x2bec.
.Lloc_002bec:
    push {r4, lr}
    mov r4, r1
    bl import_veneer_000350
    ldr r1, .Lloc_002c38
    str r1, [r0]
    mov r1, #0
    str r1, [r0, #52]
    str r1, [r0, #48]
    strb r1, [r0, #40]
    strb r1, [r0, #41]
    strb r1, [r0, #42]
    str r1, [r0, #36]
    str r1, [r0, #64]
    str r1, [r0, #56]
    str r1, [r0, #60]
    str r1, [r0, #68]
    str r1, [r0, #72]
    str r4, [r0, #44]
    pop {r4, pc}

@ File offset 0x2c38.
.Lloc_002c38:
    .fill 0x4, 1, 0x00

@ File offset 0x2c3c.
.type sub_002c3c, %function
sub_002c3c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r2, .Lloc_002ca0
    ldr r1, [r0, #72]
    mov r5, #0
    str r2, [r0]
    cmp r1, #0
    beq .Lloc_002c70
    ldr r0, [r1]
    ldr r2, [r0, #4]
    mov r0, r1
    blx r2
    str r5, [r4, #72]

@ File offset 0x2c70.
.Lloc_002c70:
    ldr r0, [r4, #68]
    cmp r0, #0
    beq .Lloc_002c8c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #68]

@ File offset 0x2c8c.
.Lloc_002c8c:
    mov r0, r4
    bl import_veneer_000358
    pop {r4, r5, r6, lr}
    nop {0}
    b import_veneer_0001a0

@ File offset 0x2ca0.
.Lloc_002ca0:
    .fill 0x4, 1, 0x00

@ File offset 0x2ca4.
.type sub_002ca4, %function
sub_002ca4:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #72]
    ldr r1, .Lloc_002cfc
    mov r5, #0
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_002cd4
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #72]

@ File offset 0x2cd4.
.Lloc_002cd4:
    ldr r0, [r4, #68]
    cmp r0, #0
    beq .Lloc_002cf0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #68]

@ File offset 0x2cf0.
.Lloc_002cf0:
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_000358

@ File offset 0x2cfc.
.Lloc_002cfc:
    .fill 0x4, 1, 0x00

@ File offset 0x2d00.
.type sub_002d00, %function
sub_002d00:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #80]
    mov r1, #4
    ldr r0, [r0, #40]
    bl import_veneer_000338
    cmp r0, #0
    beq .Lloc_002d5c
    cmp r0, #256
    beq .Lloc_002d3c

@ File offset 0x2d28.
.Lloc_002d28:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x2d3c.
.Lloc_002d3c:
    ldr r0, [r4, #80]
    mov r1, #4
    ldr r0, [r0, #40]
    bl import_veneer_000340
    movs r5, r0
    nop {0}
    bne .Lloc_002d90
    b .Lloc_002d7c

@ File offset 0x2d5c.
.Lloc_002d5c:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0
    nop {0}
    nop {0}
    b .Lloc_002d28

@ File offset 0x2d7c.
.Lloc_002d7c:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x2d90.
.Lloc_002d90:
    ldr r0, [r4, #80]
    mov r1, r5
    pop {r4, r5, r6, lr}
    mov r0, r0
    mov r2, #256
    add r0, r0, #72
    b import_veneer_0001e8

@ File offset 0x2dac.
.type sub_002dac, %function
sub_002dac:
    push {r4, r5, r6, lr}
    mov r5, r1
    mov r6, r2
    mov r2, #16777216
    mov r1, #4194304
    bl import_veneer_000360
    ldr r1, .Lloc_002e04
    mov r2, #1
    mov r4, r0
    str r1, [r0]
    mov r1, #0
    str r1, [r0, #60]
    strb r2, [r0, #64]
    strb r1, [r0, #65]
    str r2, [r0, #68]!
    mov r1, #256
    add r0, r0, #4
    bl import_veneer_000368
    strb r5, [r4, #65]
    mov r0, r4
    strb r6, [r4, #64]
    pop {r4, r5, r6, pc}

@ File offset 0x2e04.
.Lloc_002e04:
    .fill 0x4, 1, 0x00

@ File offset 0x2e08.
.type sub_002e08, %function
sub_002e08:
#ifdef CRO_USE_CPP
    cpp_body staffroll_release_result_at_002e08, 0x10
#else
    push {r4, lr}
    bl import_veneer_000370
    pop {r4, lr}
    b import_veneer_0001a0
#endif

@ File offset 0x2e18.
.type sub_002e18, %function
sub_002e18:
#ifdef CRO_USE_CPP
    cpp_body staffroll_forward_at_002e18, 0x4
#else
    b import_veneer_000370
#endif

@ File offset 0x2e1c.
.type sub_002e1c, %function
sub_002e1c:
#ifdef CRO_USE_CPP
    cpp_body staffroll_get_word_4_at_002e1c, 8
#else
    ldr r0, [r0, #4]
    bx lr
#endif

@ File offset 0x2e24.
.type sub_002e24, %function
sub_002e24:
#ifdef CRO_USE_CPP
    cpp_body staffroll_return_1_at_002e24, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x2e2c.
.type sub_002e2c, %function
sub_002e2c:
#ifdef CRO_USE_CPP
    cpp_body staffroll_return_0_at_002e2c, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x2e34.
.type sub_002e34, %function
sub_002e34:
#ifdef CRO_USE_CPP
    cpp_body staffroll_return_6_at_002e34, 8
#else
    mov r0, #6
    bx lr
#endif

@ File offset 0x2e3c.
.type sub_002e3c, %function
sub_002e3c:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    ldr r0, [r0, #8]
    ldr r1, [r0, #8]
    mov r0, #8
    bl import_veneer_000188
    cmp r0, #0
    beq .Lloc_002e6c
    ldr r1, [r4, #4]
    pop {r4, lr}
    b .Lloc_0034e4

@ File offset 0x2e6c.
.Lloc_002e6c:
    pop {r4, pc}

@ File offset 0x2e70.
.type sub_002e70, %function
sub_002e70:
    push {r4, lr}
    ldr r0, [r0, #4]
    ldr r0, [r0, #8]
    ldr r1, [r0, #8]
    mov r0, #4
    bl import_veneer_000188
    cmp r0, #0
    beq .Lloc_002e98
    ldr r1, .Lloc_002e9c
    str r1, [r0]

@ File offset 0x2e98.
.Lloc_002e98:
    pop {r4, pc}

@ File offset 0x2e9c.
.Lloc_002e9c:
    .fill 0x4, 1, 0x00

@ File offset 0x2ea0.
.type sub_002ea0, %function
sub_002ea0:
#ifdef CRO_USE_CPP
    cpp_body staffroll_set_indirect_byte_45_via_a4_at_002ea0, 12
#else
    ldr r0, [r0, #164]
    strb r1, [r0, #69]
    bx lr
#endif

@ File offset 0x2eac.
.type sub_002eac, %function
sub_002eac:
    mov r0, r0

@ File offset 0x2eb0.
.Lloc_002eb0:
    push {r3, r4, r5, r6, r7, lr}
    mov r4, r1
    mov r6, r0
    ldr r0, [r0, #44]
    mov r7, r2
    ldr r5, [r0, #60]
    cmp r5, #0
    bne .Lloc_002ee4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x2ee4.
.Lloc_002ee4:
    ldr r5, [r5, #8]
    cmp r5, #0
    bne .Lloc_002f04
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x2f04.
.Lloc_002f04:
    ldr r5, [r5, #4]
    cmp r5, #0
    bne .Lloc_002f24
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x2f24.
.Lloc_002f24:
    ldr r0, [r6, #44]
    ldrb r0, [r0, #65]
    cmp r0, #31
    ldreq r0, [r4, #32]
    ldrne r0, [r4, #36]
    str r0, [sp]
    ldr r0, [r4, #12]
    vldr s0, [r4, #24]
    vldr s3, [r4, #20]
    rsb r0, r0, #0
    vmov s1, r0
    ldr r1, [r4], #16
    mov r0, r5
    ldr r2, [r4], #12
    ldr r3, [r4]
    vcvt.f32.s32 s2, s1
    vcvt.f32.s32 s1, s0
    vcvt.f32.s32 s0, s3
    bl sub_001044
    cmp r0, #0
    nop {0}
    beq .Lloc_002f88
    cmp r7, #0
    moveq r0, #1
    movne r0, #2

@ File offset 0x2f88.
.Lloc_002f88:
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x2f8c.
.type sub_002f8c, %function
sub_002f8c:
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [r0, #168]
    mov r4, #0
    cmp r0, #0
    bls .Lloc_002fc8

@ File offset 0x2fa4.
.Lloc_002fa4:
    ldr r0, [r5, #180]
    ldr r0, [r0, r4, lsl #2]
    ldrb r1, [r0, #272]
    cmp r1, #1
    bleq sub_002fd8
    ldr r0, [r5, #168]
    add r4, r4, #1
    cmp r0, r4
    bhi .Lloc_002fa4

@ File offset 0x2fc8.
.Lloc_002fc8:
    pop {r4, r5, r6, pc}

@ File offset 0x2fcc.
.type sub_002fcc, %function
sub_002fcc:
#ifdef CRO_USE_CPP
    cpp_body staffroll_float_fields_at_002fcc_float, 0xc
#else
    ldr r0, [r0, #4]
    vldr s0, [r0, #100]
    bx lr
#endif

@ File offset 0x2fd8.
.type sub_002fd8, %function
sub_002fd8:
    ldr r1, [r0, #4]
    mov r3, #0
    ldrb r2, [r1, #68]
    and r2, r2, #254
    strb r2, [r1, #68]
    strb r3, [r0, #272]
    bx lr

@ File offset 0x2ff4.
.type sub_002ff4, %function
sub_002ff4:
#ifdef CRO_USE_CPP
    cpp_body staffroll_field_access_at_002ff4_uint32, 0xc
    .set .Lliteral_002ffc, sub_002ff4 + 0x8
#else
    ldr r0, .Lliteral_002ffc
    bx lr

@ File offset 0x2ffc.
.Lliteral_002ffc:
    .word 0x00000119
#endif

@ File offset 0x3000.
.type sub_003000, %function
sub_003000:
    push {r4, lr}
    ldr r0, [r0, #4]
    ldr r0, [r0, #8]
    ldr r0, [r0, #8]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    mov r1, r0
    mov r0, #88
    bl import_veneer_0002b8
    cmp r0, #0
    beq .Lloc_003040
    ldr r1, .Lloc_003050
    mov r3, #1
    mov r2, #88
    bl import_veneer_000378

@ File offset 0x3040.
.Lloc_003040:
    mov r1, #1
    strb r1, [r0]
    strb r1, [r0, #28]
    pop {r4, pc}

@ File offset 0x3050.
.Lloc_003050:
    .fill 0x4, 1, 0x00

@ File offset 0x3054.
.type sub_003054, %function
sub_003054:
#ifdef CRO_USE_CPP
    cpp_body staffroll_write_fields_return_at_003054, 0x14
    .set .Lloc_003064, sub_003054 + 0x10
#else
    ldr r2, .Lloc_003064
    str r1, [r0, #4]
    str r2, [r0]
    bx lr

@ File offset 0x3064.
.Lloc_003064:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x3068.
.type sub_003068, %function
sub_003068:
#ifdef CRO_USE_CPP
    cpp_body staffroll_forward_at_003068, 0x4
#else
    b import_veneer_0001a0
#endif

@ File offset 0x306c.
.type sub_00306c, %function
sub_00306c:
#ifdef CRO_USE_CPP
    cpp_body staffroll_empty_callback_at_000a60, 4
#else
    bx lr
#endif

@ File offset 0x3070.
.type sub_003070, %function
sub_003070:
#ifdef CRO_USE_CPP
    cpp_body staffroll_forward_loaded_at_003070, 0x8
#else
    ldr r0, [r0, #12]
    b import_veneer_000380
#endif

@ File offset 0x3078.
.type sub_003078, %function
sub_003078:
#ifdef CRO_USE_CPP
    cpp_body staffroll_call_sequence_value_at_003078, 0x24
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    bl import_veneer_000388
    ldr r0, [r4, #8]
    bl import_veneer_000388
    ldrd r0, [r4, #4]
    strd r0, [r4, #12]
    pop {r4, pc}
#endif

@ File offset 0x309c.
.type sub_00309c, %function
sub_00309c:
    ldr r0, [r0, #84]
    mov r0, r0
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    mov r5, r1
    bl import_veneer_000330
    ldr r0, [r4, #8]
    mov r1, r5
    pop {r4, r5, r6, lr}
    b import_veneer_000330

@ File offset 0x30c8.
.type sub_0030c8, %function
sub_0030c8:
#ifdef CRO_USE_CPP
    cpp_body staffroll_call_and_return_at_0030c8_uint32, 0x1c
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    bl import_veneer_0002d8
    ldr r0, [r4, #8]
    pop {r4, lr}
    b import_veneer_0002d8
#endif

@ File offset 0x30e4.
.type sub_0030e4, %function
sub_0030e4:
    push {r4, r5, r6, lr}
    mov r5, r1
    ldr r1, .Lloc_003170
    mov r4, r0
    mov r0, #0
    str r0, [r4, #4]
    str r1, [r4]
    str r0, [r4, #8]
    str r0, [r4, #12]
    str r0, [r4, #16]
    ldr r1, [r5, #8]
    mov r0, #160
    bl import_veneer_000188
    ldr r6, .Lloc_003174
    cmp r0, #0
    beq .Lloc_003130
    mov r1, r5
    bl import_veneer_000390
    str r6, [r0]

@ File offset 0x3130.
.Lloc_003130:
    str r0, [r4, #4]
    ldr r1, [r5, #8]
    mov r0, #160
    bl import_veneer_000188
    cmp r0, #0
    nop {0}
    beq .Lloc_003158
    mov r1, r5
    bl import_veneer_000390
    str r6, [r0]

@ File offset 0x3158.
.Lloc_003158:
    ldr r1, [r4, #4]
    str r0, [r4, #8]
    str r0, [r4, #16]
    mov r0, r4
    str r1, [r4, #12]
    pop {r4, r5, r6, pc}

@ File offset 0x3170.
.Lloc_003170:
    .fill 0x4, 1, 0x00

@ File offset 0x3174.
.Lloc_003174:
    .fill 0x4, 1, 0x00

@ File offset 0x3178.
.type sub_003178, %function
sub_003178:
    ldr r1, .Lloc_0031f0
    push {r4, r5, r6, lr}
    mov r4, r0
    str r1, [r0]
    ldr r0, [r0, #4]
    bl import_veneer_000388
    ldr r0, [r4, #8]
    bl import_veneer_000388
    add r1, r4, #4
    add r3, r4, #12
    ldm r1, {r1, r2}
    mov r5, #0
    stm r3, {r1, r2}
    ldr r0, [r4, #8]
    cmp r0, #0
    beq .Lloc_0031c8
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #8]

@ File offset 0x31c8.
.Lloc_0031c8:
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_0031e4
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #4]

@ File offset 0x31e4.
.Lloc_0031e4:
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_0001a0

@ File offset 0x31f0.
.Lloc_0031f0:
    .fill 0x4, 1, 0x00

@ File offset 0x31f4.
.type sub_0031f4, %function
sub_0031f4:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, .Lloc_003264
    str r0, [r4]
    ldr r0, [r4, #4]
    bl import_veneer_000388
    ldr r0, [r4, #8]
    bl import_veneer_000388
    ldr r0, [r4, #8]
    ldr r1, [r4, #4]
    mov r5, #0
    str r0, [r4, #16]
    cmp r0, #0
    str r1, [r4, #12]
    beq .Lloc_003240
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #8]

@ File offset 0x3240.
.Lloc_003240:
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_00325c
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #4]

@ File offset 0x325c.
.Lloc_00325c:
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x3264.
.Lloc_003264:
    .fill 0x4, 1, 0x00

@ File offset 0x3268.
.type sub_003268, %function
sub_003268:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #16]
    cmp r0, #0
    movne r0, #1
    bne .Lloc_0032a0
    ldr r0, [r4, #8]
    bl sub_000cdc
    cmp r0, #0
    beq .Lloc_00329c
    ldr r0, [r4, #16]
    add r0, r0, #1
    str r0, [r4, #16]

@ File offset 0x329c.
.Lloc_00329c:
    mov r0, #0

@ File offset 0x32a0.
.Lloc_0032a0:
    pop {r4, pc}

@ File offset 0x32a4.
.type sub_0032a4, %function
sub_0032a4:
    push {r4, r5, r6, lr}
    movs r6, r1
    mov r4, r0
    bne .Lloc_0032c8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x32c8.
.Lloc_0032c8:
    ldr r0, [r4, #12]
    ldr r5, [r6, #8]
    cmp r0, #0
    beq .Lloc_00330c
    cmp r0, #1
    movne r0, #1
    bne .Lloc_003308
    ldr r0, [r4, #8]
    bl sub_000ce4
    cmp r0, #0
    nop {0}
    beq .Lloc_003304

@ File offset 0x32f8.
.Lloc_0032f8:
    ldr r0, [r4, #12]
    add r0, r0, #1
    str r0, [r4, #12]

@ File offset 0x3304.
.Lloc_003304:
    mov r0, #0

@ File offset 0x3308.
.Lloc_003308:
    pop {r4, r5, r6, pc}

@ File offset 0x330c.
.Lloc_00330c:
    ldr r1, [r5, #8]
    mov r0, #184
    bl import_veneer_000188
    cmp r0, #0
    nop {0}
    beq .Lloc_00333c
    mov r3, #0
    vldr s1, .Lliteral_00337c
    vldr s0, .Lliteral_003380
    mov r2, r3
    mov r1, r6
    bl sub_0012b4

@ File offset 0x333c.
.Lloc_00333c:
    str r0, [r4, #4]
    ldr r1, [r5, #8]
    mov r0, #196
    bl import_veneer_000188
    cmp r0, #0
    nop {0}
    beq .Lloc_003364
    mov r2, #0
    mov r1, r6
    bl sub_000cec

@ File offset 0x3364.
.Lloc_003364:
    str r0, [r4, #8]
    ldr r1, [r0]
    ldr r2, [r1, #60]
    mov r1, #0
    blx r2
    b .Lloc_0032f8

@ File offset 0x337c.
.Lliteral_00337c:
    .word 0xc2f00000

@ File offset 0x3380.
.Lliteral_003380:
    .word 0x42f00000

@ File offset 0x3384.
.type sub_003384, %function
sub_003384:
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [r0, #4]
    mov r4, #0
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    ldr r0, [r5, #8]
    movne r4, #1
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    movne r4, #1
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x33c8.
.type sub_0033c8, %function
sub_0033c8:
#ifdef CRO_USE_CPP
    cpp_body staffroll_write_fields_return_at_0033c8, 0x24
    .set .Lloc_0033e8, sub_0033c8 + 0x20
#else
    ldr r1, .Lloc_0033e8
    str r1, [r0]
    mov r1, #0
    str r1, [r0, #12]
    str r1, [r0, #16]
    str r1, [r0, #4]
    str r1, [r0, #8]
    bx lr

@ File offset 0x33e8.
.Lloc_0033e8:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x33ec.
.type sub_0033ec, %function
sub_0033ec:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r2, .Lloc_003448
    ldr r1, [r0, #4]
    mov r5, #0
    str r2, [r0]
    cmp r1, #0
    beq .Lloc_003420
    ldr r0, [r1]
    ldr r2, [r0, #24]
    mov r0, r1
    blx r2
    str r5, [r4, #4]

@ File offset 0x3420.
.Lloc_003420:
    ldr r0, [r4, #8]
    cmp r0, #0
    beq .Lloc_00343c
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #8]

@ File offset 0x343c.
.Lloc_00343c:
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_0001a0

@ File offset 0x3448.
.Lloc_003448:
    .fill 0x4, 1, 0x00

@ File offset 0x344c.
.type sub_00344c, %function
sub_00344c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    ldr r1, .Lloc_0034a0
    mov r5, #0
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_00347c
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #4]

@ File offset 0x347c.
.Lloc_00347c:
    ldr r0, [r4, #8]
    cmp r0, #0
    beq .Lloc_003498
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #8]

@ File offset 0x3498.
.Lloc_003498:
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x34a0.
.Lloc_0034a0:
    .fill 0x4, 1, 0x00

@ File offset 0x34a4.
.type sub_0034a4, %function
sub_0034a4:
    cmp r1, #0
    push {r4, lr}
    ldr r1, [r0, #4]
    mov r4, r0
    mov r0, #0
    ldr r1, [r1, #8]
    bne .Lloc_0034e0
    mov r0, #76
    ldr r1, [r1, #8]
    bl import_veneer_000188
    cmp r0, #0
    beq .Lloc_0034e0
    ldr r1, [r4, #4]
    pop {r4, lr}
    b .Lloc_002bec

@ File offset 0x34e0.
.Lloc_0034e0:
    pop {r4, pc}

@ File offset 0x34e4.
.Lloc_0034e4:
    ldr r2, .Lloc_0034f4
    str r1, [r0, #4]
    str r2, [r0]
    bx lr

@ File offset 0x34f4.
.Lloc_0034f4:
    .fill 0x4, 1, 0x00

@ File offset 0x34f8.
.type sub_0034f8, %function
sub_0034f8:
#ifdef CRO_USE_CPP
    cpp_body staffroll_return_minus_1_at_0034f8, 8
#else
    mvn r0, #0
    bx lr
#endif

@ File offset 0x3500.
.type sub_003500, %function
sub_003500:
    push {r4, lr}
    ldr r0, [r0, #88]
    mov r4, #1
    cmp r0, #0
    beq .Lloc_003520
    bl sub_003384
    cmp r0, #0
    movne r4, #0

@ File offset 0x3520.
.Lloc_003520:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x3528.
.type sub_003528, %function
sub_003528:
#ifdef CRO_USE_CPP
    cpp_body staffroll_empty_callback_at_000a60, 4
#else
    bx lr
#endif

@ File offset 0x352c.
.type sub_00352c, %function
sub_00352c:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #12]
    mov r1, #2
    bl import_veneer_000340
    ldr r3, [r4, #32]
    mov r2, r0
    mov r1, #91
    mov r0, r3
    bl import_veneer_000398
    ldr r1, [r4, #32]!
    ldr r0, [r4, #48]
    str r1, [r0, #48]
    pop {r4, pc}

@ File offset 0x3564.
.type sub_003564, %function
sub_003564:
    push {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #16
    mov r4, r0
    mov r5, #1
    add r0, sp, #4
    mov r6, #255
    str r5, [sp]
    stm r0, {r5, r6}
    mov r3, #0
    ldr r0, [r4, #12]
    mov r2, #276
    mov r1, r3
    bl import_veneer_0003a0
    add r0, sp, #4
    str r5, [sp]
    stm r0, {r5, r6}
    mov r3, #0
    ldr r0, [r4, #12]
    add r2, r5, #284
    mov r1, #1
    bl import_veneer_0003a0
    mov r7, #0
    add r0, sp, #4
    str r7, [sp]
    stm r0, {r5, r6}
    add r8, r6, #20
    ldr r0, [r4, #12]
    mov r3, r7
    mov r2, r8
    mov r1, #3
    bl import_veneer_0003a0
    add r0, sp, #4
    str r7, [sp]
    stm r0, {r5, r6}
    mov r3, #1
    ldr r0, [r4, #12]
    mov r2, r8
    mov r1, #4
    bl import_veneer_0003a0
    add r0, sp, #4
    str r7, [sp]
    stm r0, {r5, r6}
    mov r3, #2
    ldr r0, [r4, #12]
    mov r2, r8
    mov r1, #5
    bl import_veneer_0003a0
    mov r0, #10
    bl import_veneer_0003a8
    add r1, sp, #4
    str r7, [sp]
    stm r1, {r5, r6}
    mov r2, r0
    ldr ip, [r4, #12]
    mov r3, #91
    mov r1, #2
    mov r0, ip
    bl import_veneer_0003a0
    ldr r0, [r4, #176]
    ldr r1, [r0]
    ldr r1, [r1, #8]
    add sp, sp, #16
    pop {r4, r5, r6, r7, r8, lr}
    bx r1

@ File offset 0x3664.
.type sub_003664, %function
sub_003664:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r1, [r0, #80]
    ldr r0, [r0, #88]
    mov r5, #1
    bl sub_0032a4
    cmp r0, #0
    ldr r0, [r4, #176]
    moveq r5, #0
    bl import_veneer_0003b0
    ldr r0, [r4, #176]
    ldrb r0, [r0, #31]
    cmp r0, #2
    movne r5, #0
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0x36a4.
.type sub_0036a4, %function
sub_0036a4:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    ldr r0, [r0, #172]
    cmp r0, #0
    beq .Lloc_0036dc
    cmp r0, #1
    beq .Lloc_0036f4
    cmp r0, #2
    beq .Lloc_003708
    mov r0, r5
    bl import_veneer_0003b8
    cmp r0, #0
    beq .Lloc_00373c
    b .Lloc_003734

@ File offset 0x36dc.
.Lloc_0036dc:
    ldr r0, [r5, #88]
    bl sub_003268
    cmp r0, #0
    nop {0}
    beq .Lloc_003734
    b .Lloc_003728

@ File offset 0x36f4.
.Lloc_0036f4:
    ldr r0, [r5, #176]
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    b .Lloc_003728

@ File offset 0x3708.
.Lloc_003708:
    ldr r0, [r5, #176]
    bl import_veneer_0003b0
    ldr r0, [r5, #176]
    nop {0}
    bl import_veneer_0003c0
    cmp r0, #0
    nop {0}
    beq .Lloc_003734

@ File offset 0x3728.
.Lloc_003728:
    ldr r0, [r5, #172]
    add r0, r0, #1
    str r0, [r5, #172]

@ File offset 0x3734.
.Lloc_003734:
    mov r0, #1
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x373c.
.Lloc_00373c:
    nop {0}
    bl import_veneer_0002e0
    mov r7, r0
    mov r6, #3
    mov r4, #0

@ File offset 0x3750.
.Lloc_003750:
    and r1, r4, #255
    add r0, r4, r4, lsl #1
    add r0, r5, r0, lsl #3
    add r2, r0, #96
    mov r0, r7
    bl import_veneer_0003c8
    add r4, r4, #1
    cmp r4, r6
    bcc .Lloc_003750
    bl import_veneer_0003d0
    mov r0, #0
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x3780.
.type sub_003780, %function
sub_003780:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    movs r4, r1
    mov r6, r0
    mov r9, r2
    vpush {d8}
    sub sp, sp, #24
    bne .Lloc_0037b0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x37b0.
.Lloc_0037b0:
    mov r0, r6
    str r4, [r6, #80]
    bl import_veneer_0003d8
    nop {0}
    nop {0}
    bl import_veneer_0002e0
    vldr s16, .Lliteral_003970
    vldr s0, .Lliteral_003974
    vstr s16, [sp]
    vstr s16, [sp, #4]
    vstr s16, [sp, #8]
    mov sl, r0
    mov r8, #3
    vstr s0, [sp, #12]
    mov r4, #0

@ File offset 0x37ec.
.Lloc_0037ec:
    and r5, r4, #255
    add r0, r4, r4, lsl #1
    mov r1, r5
    add r7, r6, r0, lsl #3
    add r2, r7, #96
    mov r0, sl
    bl import_veneer_0003e0
    ldr r0, [r7, #96]
    mov r1, r5
    mov r2, sp
    str r0, [sp]
    ldr r0, [r7, #100]
    str r0, [sp, #4]
    ldr r0, [r7, #104]
    str r0, [sp, #8]
    ldr r0, [r7, #108]
    str r0, [sp, #12]
    ldr r0, [r7, #112]
    str r0, [sp, #16]
    ldrb r0, [r7, #116]
    strb r0, [sp, #20]
    ldrb r0, [r7, #117]
    strb r0, [sp, #21]
    vstr s16, [sp]
    vstr s16, [sp, #4]
    vstr s16, [sp, #8]
    mov r0, sl
    bl import_veneer_0003c8
    add r4, r4, #1
    cmp r4, r8
    bcc .Lloc_0037ec
    ldr r0, [r6, #80]
    ldr r4, [r0, #8]
    cmp r4, #0
    bne .Lloc_00388c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x388c.
.Lloc_00388c:
    ldr r1, [r4, #8]
    mov r0, #20
    bl import_veneer_000188
    cmp r0, #0
    movne r1, r4
    blne sub_0030e4
    str r0, [r6, #84]
    ldr r1, [r4, #8]
    mov r0, #20
    bl import_veneer_000188
    cmp r0, #0
    nop {0}
    blne sub_0033c8
    str r0, [r6, #88]
    ldr r1, [r4, #8]
    mov r0, #12
    bl import_veneer_000188
    cmp r0, #0
    nop {0}
    beq .Lloc_0038e8
    add r1, r6, #84
    ldm r1, {r1, r2}
    bl sub_003b04

@ File offset 0x38e8.
.Lloc_0038e8:
    str r0, [r6, #92]
    ldr r7, [r6, #80]
    movs r5, r0
    bne .Lloc_00390c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x390c.
.Lloc_00390c:
    str r5, [r7, #60]
    ldr r1, [r4, #8]
    mov r0, #32
    bl import_veneer_000188
    movs r5, r0
    nop {0}
    beq .Lloc_003950
    ldr r0, [r6, #80]
    bl sub_002ff4
    mov r2, #255
    mov r1, #128
    stm sp, {r1, r2}
    mov r1, r0
    ldr r2, [r4, #8]
    mov r3, #1
    mov r0, r5
    bl import_veneer_0003e8

@ File offset 0x3950.
.Lloc_003950:
    str r0, [r6, #176]
    bl import_veneer_0003f0
    add sp, sp, #24
    mov r1, r9
    vpop {d8}
    mov r0, r6
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    b import_veneer_0003f8

@ File offset 0x3970.
.Lliteral_003970:
    .fill 0x4, 1, 0x00

@ File offset 0x3974.
.Lliteral_003974:
    .word 0x3f800000

@ File offset 0x3978.
.type sub_003978, %function
sub_003978:
    push {r4, lr}
    bl import_veneer_000400
    ldr r1, .Lloc_0039c8
    mov r4, #0
    mov r3, #3
    str r1, [r0]
    str r4, [r0, #80]!
    ldr r1, .Lloc_0039cc
    mov r2, #24
    add r0, r0, #16
    bl import_veneer_000378
    sub r0, r0, #96
    str r4, [r0, #80]
    str r4, [r0, #84]
    str r4, [r0, #88]
    str r4, [r0, #92]
    str r4, [r0, #176]
    str r4, [r0, #172]
    str r4, [r0, #168]
    pop {r4, pc}

@ File offset 0x39c8.
.Lloc_0039c8:
    .fill 0x4, 1, 0x00

@ File offset 0x39cc.
.Lloc_0039cc:
    .fill 0x4, 1, 0x00

@ File offset 0x39d0.
.type sub_0039d0, %function
sub_0039d0:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r2, .Lloc_003a6c
    ldr r1, [r0, #176]
    mov r5, #0
    str r2, [r0]
    cmp r1, #0
    beq .Lloc_003a04
    ldr r0, [r1]
    ldr r2, [r0, #4]
    mov r0, r1
    blx r2
    str r5, [r4, #176]

@ File offset 0x3a04.
.Lloc_003a04:
    ldr r0, [r4, #92]
    cmp r0, #0
    beq .Lloc_003a20
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #92]

@ File offset 0x3a20.
.Lloc_003a20:
    ldr r0, [r4, #84]
    cmp r0, #0
    beq .Lloc_003a3c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #84]

@ File offset 0x3a3c.
.Lloc_003a3c:
    ldr r0, [r4, #88]
    cmp r0, #0
    beq .Lloc_003a58
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #88]

@ File offset 0x3a58.
.Lloc_003a58:
    mov r0, r4
    bl import_veneer_000408
    pop {r4, r5, r6, lr}
    nop {0}
    b import_veneer_0001a0

@ File offset 0x3a6c.
.Lloc_003a6c:
    .fill 0x4, 1, 0x00

@ File offset 0x3a70.
.type sub_003a70, %function
sub_003a70:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #176]
    ldr r1, .Lloc_003b00
    mov r5, #0
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_003aa0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #176]

@ File offset 0x3aa0.
.Lloc_003aa0:
    ldr r0, [r4, #92]
    cmp r0, #0
    beq .Lloc_003abc
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #92]

@ File offset 0x3abc.
.Lloc_003abc:
    ldr r0, [r4, #84]
    cmp r0, #0
    beq .Lloc_003ad8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #84]

@ File offset 0x3ad8.
.Lloc_003ad8:
    ldr r0, [r4, #88]
    cmp r0, #0
    beq .Lloc_003af4
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #88]

@ File offset 0x3af4.
.Lloc_003af4:
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_000408

@ File offset 0x3b00.
.Lloc_003b00:
    .fill 0x4, 1, 0x00

@ File offset 0x3b04.
.type sub_003b04, %function
sub_003b04:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, .Lloc_003b6c
    movs r5, r1
    mov r6, r2
    str r0, [r4]
    mov r0, #0
    str r0, [r4, #4]
    str r0, [r4, #8]
    bne .Lloc_003b40
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x3b40.
.Lloc_003b40:
    cmp r6, #0
    bne .Lloc_003b5c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x3b5c.
.Lloc_003b5c:
    add r0, r4, #4
    stm r0, {r5, r6}
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x3b6c.
.Lloc_003b6c:
    .fill 0x4, 1, 0x00

@ File offset 0x3b70.
.type sub_003b70, %function
sub_003b70:
#ifdef CRO_USE_CPP
    cpp_body staffroll_forward_at_003b70, 0x4
#else
    b import_veneer_0001a0
#endif

@ File offset 0x3b74.
.type sub_003b74, %function
sub_003b74:
#ifdef CRO_USE_CPP
    cpp_body staffroll_empty_callback_at_000a60, 4
#else
    bx lr
#endif

@ File offset 0x3b78.
.type sub_003b78, %function
sub_003b78:
#ifdef CRO_USE_CPP
    cpp_body staffroll_empty_callback_at_000a60, 4
#else
    bx lr
#endif

@ File offset 0x3b7c.
.type sub_003b7c, %function
sub_003b7c:
#ifdef CRO_USE_CPP
    cpp_body staffroll_empty_callback_at_000a60, 4
#else
    bx lr
#endif

@ File offset 0x3b80.
.type sub_003b80, %function
sub_003b80:
#ifdef CRO_USE_CPP
    cpp_body staffroll_empty_callback_at_000a60, 4
#else
    bx lr
#endif

@ File offset 0x3b84.
.type sub_003b84, %function
sub_003b84:
#ifdef CRO_USE_CPP
    cpp_body staffroll_empty_callback_at_000a60, 4
#else
    bx lr
#endif

@ File offset 0x3b88.
.type sub_003b88, %function
sub_003b88:
#ifdef CRO_USE_CPP
    cpp_body staffroll_empty_callback_at_000a60, 4
#else
    bx lr
#endif

@ File offset 0x3b8c.
.type sub_003b8c, %function
sub_003b8c:
#ifdef CRO_USE_CPP
    cpp_body staffroll_empty_callback_at_000a60, 4
#else
    bx lr
#endif

@ File offset 0x3b90.
.type sub_003b90, %function
sub_003b90:
    push {r4, r5, r6, r7, r8, r9, lr}
    sub sp, sp, #28
    mov r3, #3
    mov r2, #28
    ldr r1, .Lloc_003c14
    bl import_veneer_000378
    mov r7, #0
    mov r1, #1
    strb r1, [r0, #85]
    mov r5, r0
    mov r4, r7
    mov r8, #32
    mov r6, #4
    mov r9, #16
    strb r7, [r0, #84]

@ File offset 0x3bcc.
.Lloc_003bcc:
    add r0, sp, #8
    strb r7, [sp]
    str r8, [sp, #4]
    stm r0, {r6, r9}
    rsb r0, r4, r4, lsl #3
    mov r1, sp
    add r0, r5, r0, lsl #2
    mov r2, #25
    str r6, [sp, #16]
    str r6, [sp, #20]
    strb r7, [sp, #24]
    bl import_veneer_0001e8
    add r4, r4, #1
    cmp r4, #3
    blt .Lloc_003bcc
    add sp, sp, #28
    mov r0, r5
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x3c14.
.Lloc_003c14:
    .fill 0x4, 1, 0x00

@ File offset 0x3c18.
.type sub_003c18, %function
sub_003c18:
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

@ File offset 0x3c48.
.type sub_003c48, %function
sub_003c48:
#ifdef CRO_USE_CPP
    cpp_body staffroll_empty_callback_at_000a60, 4
#else
    bx lr
#endif

@ File offset 0x3c4c.
.type sub_003c4c, %function
sub_003c4c:
#ifdef CRO_USE_CPP
    cpp_body staffroll_empty_callback_at_000a60, 4
#else
    bx lr
#endif

@ File offset 0x3c50.
.type sub_003c50, %function
sub_003c50:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_003c84
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_003c78
    bl import_veneer_000198
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x3c78.
.Lloc_003c78:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_0001a0

@ File offset 0x3c84.
.Lloc_003c84:
    .fill 0x4, 1, 0x00

@ File offset 0x3c88.
.type sub_003c88, %function
sub_003c88:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #20]
    ldr r1, .Lloc_003cb8
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_003cb0
    bl import_veneer_000198
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x3cb0.
.Lloc_003cb0:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x3cb8.
.Lloc_003cb8:
    .fill 0x4, 1, 0x00

@ File offset 0x3cbc.
.type sub_003cbc, %function
sub_003cbc:
#ifdef CRO_USE_CPP
    cpp_body staffroll_return_0_at_002e2c, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x3cc4.
.type sub_003cc4, %function
sub_003cc4:
    vldr s0, .Lliteral_003ce0
    vldr s1, .Lliteral_003ce4
    vstr s0, [r0]
    vstr s0, [r0, #4]
    add r1, r0, #8
    vstmia r1, {s0-s1}
    bx lr

@ File offset 0x3ce0.
.Lliteral_003ce0:
    .fill 0x4, 1, 0x00

@ File offset 0x3ce4.
.Lliteral_003ce4:
    .word 0x3f800000

@ File offset 0x3ce8.
.type sub_003ce8, %function
sub_003ce8:
#ifdef CRO_USE_CPP
    cpp_body staffroll_empty_callback_at_000a60, 4
#else
    bx lr
#endif

@ File offset 0x3cec.
.type sub_003cec, %function
sub_003cec:
#ifdef CRO_USE_CPP
    cpp_body staffroll_release_result_at_003cec, 0x10
#else
    push {r4, lr}
    bl import_veneer_000298
    pop {r4, lr}
    b import_veneer_0001a0
#endif

@ File offset 0x3cfc.
.type sub_003cfc, %function
sub_003cfc:
#ifdef CRO_USE_CPP
    cpp_body staffroll_forward_at_003cfc, 0x4
#else
    b import_veneer_000298
#endif

@ File offset 0x3d00.
.type sub_003d00, %function
sub_003d00:
#ifdef CRO_USE_CPP
    cpp_body staffroll_empty_callback_at_000a60, 4
#else
    bx lr
#endif

@ File offset 0x3d04.
.type sub_003d04, %function
sub_003d04:
#ifdef CRO_USE_CPP
    cpp_body staffroll_empty_callback_at_000a60, 4
#else
    bx lr
#endif

@ File offset 0x3d08.
.type sub_003d08, %function
sub_003d08:
#ifdef CRO_USE_CPP
    cpp_body staffroll_empty_callback_at_000a60, 4
#else
    bx lr
#endif

@ File offset 0x3d0c.
.type sub_003d0c, %function
sub_003d0c:
#ifdef CRO_USE_CPP
    cpp_body staffroll_empty_callback_at_000a60, 4
#else
    bx lr
#endif

@ File offset 0x3d10.
.type sub_003d10, %function
sub_003d10:
#ifdef CRO_USE_CPP
    cpp_body staffroll_empty_callback_at_000a60, 4
#else
    bx lr
#endif

@ File offset 0x3d14.
.type sub_003d14, %function
sub_003d14:
#ifdef CRO_USE_CPP
    cpp_body staffroll_empty_callback_at_000a60, 4
#else
    bx lr
#endif

@ File offset 0x3d18.
.type sub_003d18, %function
sub_003d18:
#ifdef CRO_USE_CPP
    cpp_body staffroll_empty_callback_at_000a60, 4
#else
    bx lr
#endif

@ File offset 0x3d1c.
.type sub_003d1c, %function
sub_003d1c:
#ifdef CRO_USE_CPP
    cpp_body staffroll_return_1_at_002e24, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x3d24.
.type sub_003d24, %function
sub_003d24:
#ifdef CRO_USE_CPP
    cpp_body staffroll_empty_callback_at_000a60, 4
#else
    bx lr
#endif

@ File offset 0x3d28.
.type sub_003d28, %function
sub_003d28:
#ifdef CRO_USE_CPP
    cpp_body staffroll_empty_callback_at_000a60, 4
#else
    bx lr
#endif

@ File offset 0x3d2c.
.type sub_003d2c, %function
sub_003d2c:
#ifdef CRO_USE_CPP
    cpp_body staffroll_empty_callback_at_000a60, 4
#else
    bx lr
#endif

@ File offset 0x3d30.
.type sub_003d30, %function
sub_003d30:
#ifdef CRO_USE_CPP
    cpp_body staffroll_return_0_at_002e2c, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x3d38.
.type sub_003d38, %function
sub_003d38:
#ifdef CRO_USE_CPP
    cpp_body staffroll_return_0_at_002e2c, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x3d40.
.type sub_003d40, %function
sub_003d40:
    push {r4}
    mov r4, #4
    mov ip, #8
    str r4, [r1]
    mov r0, #64
    str ip, [r2]
    str r0, [r3]
    pop {r4}
    bx lr

@ File offset 0x3d64.
.type sub_003d64, %function
sub_003d64:
#ifdef CRO_USE_CPP
    cpp_body staffroll_return_0_at_002e2c, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x3d6c.
.type sub_003d6c, %function
sub_003d6c:
#ifdef CRO_USE_CPP
    cpp_body staffroll_return_1_at_002e24, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x3d74.
.type sub_003d74, %function
sub_003d74:
#ifdef CRO_USE_CPP
    cpp_body staffroll_return_0_at_002e2c, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x3d7c.
.type sub_003d7c, %function
sub_003d7c:
#ifdef CRO_USE_CPP
    cpp_body staffroll_return_1_at_002e24, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x3d84.
.type sub_003d84, %function
sub_003d84:
#ifdef CRO_USE_CPP
    cpp_body staffroll_return_0_at_002e2c, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x3d8c.
.type sub_003d8c, %function
sub_003d8c:
#ifdef CRO_USE_CPP
    cpp_body staffroll_return_0_at_002e2c, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x3d94.
.type sub_003d94, %function
sub_003d94:
#ifdef CRO_USE_CPP
    cpp_body staffroll_return_0_at_002e2c, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x3d9c.
.type sub_003d9c, %function
sub_003d9c:
    ldr r2, [r0, #4]
    vldr s2, .Lliteral_003dcc
    vldr s3, [r0, #8]
    mov r1, #0
    vldr s0, [r2, #100]
    vldr s1, [r2, #64]
    vmls.f32 s0, s1, s2
    vcmpe.f32 s0, s3
    vmrs APSR_nzcv, fpscr
    movge r1, #1
    mov r0, r1
    bx lr

@ File offset 0x3dcc.
.Lliteral_003dcc:
    .word 0x3f000000

@ File offset 0x3dd0.
.type sub_003dd0, %function
sub_003dd0:
    ldr r2, [r0, #4]
    vldr s2, .Lliteral_003e18
    vldr s4, [r0, #12]
    mov r1, #0
    vldr s0, [r2, #100]
    vldr s1, [r2, #64]
    vmov.f32 s3, s0
    vmla.f32 s3, s1, s2
    vcmpe.f32 s3, s4
    vmrs APSR_nzcv, fpscr
    blt .Lloc_003e10
    vmls.f32 s0, s1, s2
    vldr s3, [r0, #8]
    vcmpe.f32 s0, s3
    vmrs APSR_nzcv, fpscr
    movls r1, #1

@ File offset 0x3e10.
.Lloc_003e10:
    mov r0, r1
    bx lr

@ File offset 0x3e18.
.Lliteral_003e18:
    .word 0x3f000000

@ File offset 0x3e1c.
.type sub_003e1c, %function
sub_003e1c:
#ifdef CRO_USE_CPP
    cpp_body staffroll_return_1_at_002e24, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x3e24.
.type sub_003e24, %function
sub_003e24:
#ifdef CRO_USE_CPP
    cpp_body staffroll_return_0_at_002e2c, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x3e2c.
.type sub_003e2c, %function
sub_003e2c:
#ifdef CRO_USE_CPP
    cpp_body staffroll_initialize_scenegraph_at_003e2c, 0x2c0
    .set .Lloc_003e90, sub_003e2c + 0x64
    .set .Lloc_003ec0, sub_003e2c + 0x94
    .set .Lloc_003ee8, sub_003e2c + 0xbc
    .set .Lloc_003f3c, sub_003e2c + 0x110
    .set .Lloc_003f6c, sub_003e2c + 0x140
    .set .Lloc_003f94, sub_003e2c + 0x168
    .set .Lloc_003fe8, sub_003e2c + 0x1bc
    .set .Lloc_004018, sub_003e2c + 0x1ec
    .set .Lloc_004048, sub_003e2c + 0x21c
    .set .Lliteral_004050, sub_003e2c + 0x224
    .set .Lliteral_004054, sub_003e2c + 0x228
    .set .Lloc_004058, sub_003e2c + 0x22c
    .set .Lloc_00405c, sub_003e2c + 0x230
    .set .Lloc_004060, sub_003e2c + 0x234
    .set .Lloc_004064, sub_003e2c + 0x238
    .set .Ldata_004068, sub_003e2c + 0x23c
    .set .Lloc_004078, sub_003e2c + 0x24c
    .set .Lloc_00407c, sub_003e2c + 0x250
    .set .Lloc_004080, sub_003e2c + 0x254
    .set .Lloc_004084, sub_003e2c + 0x258
    .set .Ldata_004088, sub_003e2c + 0x25c
    .set .Lloc_0040a4, sub_003e2c + 0x278
    .set .Lloc_0040a8, sub_003e2c + 0x27c
    .set .Lloc_0040ac, sub_003e2c + 0x280
    .set .Lloc_0040b0, sub_003e2c + 0x284
    .set .Ldata_0040b4, sub_003e2c + 0x288
    .set .Lloc_0040e8, sub_003e2c + 0x2bc
#else
    ldr r0, .Lloc_004058
    vldr s0, .Lliteral_004050
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00405c
    ldr r4, .Lliteral_004054
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003ee8
    ldr r0, .Lloc_00405c
    bl import_veneer_000308
    cmp r0, #0
    beq .Lloc_003ee8
    ldr r0, .Lloc_004060
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003ec0
    ldr r0, .Lloc_004060
    bl import_veneer_000308
    cmp r0, #0
    beq .Lloc_003ec0
    ldr r1, .Lloc_004064
    add r0, pc, #472  @ .Ldata_004068
    str r4, [r1]

@ File offset 0x3e90.
.Lloc_003e90:
    ldr r2, [r1]
    ldr r3, .Lliteral_004054
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003e90
    ldr r0, .Lloc_004060
    bl import_veneer_000310

@ File offset 0x3ec0.
.Lloc_003ec0:
    ldr r0, .Lloc_004064
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000410
    ldr r0, .Lloc_004078
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00405c
    bl import_veneer_000310

@ File offset 0x3ee8.
.Lloc_003ee8:
    ldr r0, .Lloc_00407c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003f94
    ldr r0, .Lloc_00407c
    bl import_veneer_000308
    cmp r0, #0
    nop {0}
    beq .Lloc_003f94
    ldr r0, .Lloc_004080
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003f6c
    ldr r0, .Lloc_004080
    bl import_veneer_000308
    cmp r0, #0
    nop {0}
    beq .Lloc_003f6c
    ldr r1, .Lloc_004084
    add r0, pc, #332  @ .Ldata_004088
    str r4, [r1]

@ File offset 0x3f3c.
.Lloc_003f3c:
    ldr r2, [r1]
    ldr r3, .Lliteral_004054
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003f3c
    ldr r0, .Lloc_004080
    bl import_veneer_000310

@ File offset 0x3f6c.
.Lloc_003f6c:
    ldr r0, .Lloc_004084
    ldr r1, .Lloc_004078
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000410
    ldr r0, .Lloc_0040a4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00407c
    bl import_veneer_000310

@ File offset 0x3f94.
.Lloc_003f94:
    ldr r0, .Lloc_0040a8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004048
    ldr r0, .Lloc_0040a8
    bl import_veneer_000308
    cmp r0, #0
    nop {0}
    beq .Lloc_004048
    ldr r0, .Lloc_0040ac
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004018
    ldr r0, .Lloc_0040ac
    bl import_veneer_000308
    cmp r0, #0
    nop {0}
    beq .Lloc_004018
    ldr r1, .Lloc_0040b0
    add r0, pc, #204  @ .Ldata_0040b4
    str r4, [r1]

@ File offset 0x3fe8.
.Lloc_003fe8:
    ldr r2, [r1]
    ldr r3, .Lliteral_004054
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003fe8
    ldr r0, .Lloc_0040ac
    bl import_veneer_000310

@ File offset 0x4018.
.Lloc_004018:
    ldr r0, .Lloc_0040b0
    ldr r1, .Lloc_0040a4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000410
    ldr r0, .Lloc_0040e8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0040a8
    pop {r4, lr}
    b import_veneer_000310

@ File offset 0x4048.
.Lloc_004048:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x4050.
.Lliteral_004050:
    .word 0x3f32b8c3

@ File offset 0x4054.
.Lliteral_004054:
    .word 0x01000193

@ File offset 0x4058.
.Lloc_004058:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x405c.
.Lloc_00405c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x4060.
.Lloc_004060:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x4064.
.Lloc_004064:
    .fill 0x4, 1, 0x00

@ File offset 0x4068.
.Ldata_004068:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x4078.
.Lloc_004078:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x407c.
.Lloc_00407c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x4080.
.Lloc_004080:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x4084.
.Lloc_004084:
    .fill 0x4, 1, 0x00

@ File offset 0x4088.
.Ldata_004088:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x40a4.
.Lloc_0040a4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x40a8.
.Lloc_0040a8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x40ac.
.Lloc_0040ac:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x40b0.
.Lloc_0040b0:
    .fill 0x4, 1, 0x00

@ File offset 0x40b4.
.Ldata_0040b4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x40e8.
.Lloc_0040e8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x40ec.
.type sub_0040ec, %function
sub_0040ec:
#ifdef CRO_USE_CPP
    cpp_body staffroll_initialize_scenegraph_at_0040ec, 0x2c0
    .set .Lloc_004150, sub_0040ec + 0x64
    .set .Lloc_004180, sub_0040ec + 0x94
    .set .Lloc_0041a8, sub_0040ec + 0xbc
    .set .Lloc_0041fc, sub_0040ec + 0x110
    .set .Lloc_00422c, sub_0040ec + 0x140
    .set .Lloc_004254, sub_0040ec + 0x168
    .set .Lloc_0042a8, sub_0040ec + 0x1bc
    .set .Lloc_0042d8, sub_0040ec + 0x1ec
    .set .Lloc_004308, sub_0040ec + 0x21c
    .set .Lliteral_004310, sub_0040ec + 0x224
    .set .Lliteral_004314, sub_0040ec + 0x228
    .set .Lloc_004318, sub_0040ec + 0x22c
    .set .Lloc_00431c, sub_0040ec + 0x230
    .set .Lloc_004320, sub_0040ec + 0x234
    .set .Lloc_004324, sub_0040ec + 0x238
    .set .Ldata_004328, sub_0040ec + 0x23c
    .set .Lloc_004338, sub_0040ec + 0x24c
    .set .Lloc_00433c, sub_0040ec + 0x250
    .set .Lloc_004340, sub_0040ec + 0x254
    .set .Lloc_004344, sub_0040ec + 0x258
    .set .Ldata_004348, sub_0040ec + 0x25c
    .set .Lloc_004364, sub_0040ec + 0x278
    .set .Lloc_004368, sub_0040ec + 0x27c
    .set .Lloc_00436c, sub_0040ec + 0x280
    .set .Lloc_004370, sub_0040ec + 0x284
    .set .Ldata_004374, sub_0040ec + 0x288
    .set .Lloc_0043a8, sub_0040ec + 0x2bc
#else
    ldr r0, .Lloc_004318
    vldr s0, .Lliteral_004310
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00431c
    ldr r4, .Lliteral_004314
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0041a8
    ldr r0, .Lloc_00431c
    bl import_veneer_000308
    cmp r0, #0
    beq .Lloc_0041a8
    ldr r0, .Lloc_004320
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004180
    ldr r0, .Lloc_004320
    bl import_veneer_000308
    cmp r0, #0
    beq .Lloc_004180
    ldr r1, .Lloc_004324
    add r0, pc, #472  @ .Ldata_004328
    str r4, [r1]

@ File offset 0x4150.
.Lloc_004150:
    ldr r2, [r1]
    ldr r3, .Lliteral_004314
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004150
    ldr r0, .Lloc_004320
    bl import_veneer_000310

@ File offset 0x4180.
.Lloc_004180:
    ldr r0, .Lloc_004324
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000410
    ldr r0, .Lloc_004338
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00431c
    bl import_veneer_000310

@ File offset 0x41a8.
.Lloc_0041a8:
    ldr r0, .Lloc_00433c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004254
    ldr r0, .Lloc_00433c
    bl import_veneer_000308
    cmp r0, #0
    nop {0}
    beq .Lloc_004254
    ldr r0, .Lloc_004340
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00422c
    ldr r0, .Lloc_004340
    bl import_veneer_000308
    cmp r0, #0
    nop {0}
    beq .Lloc_00422c
    ldr r1, .Lloc_004344
    add r0, pc, #332  @ .Ldata_004348
    str r4, [r1]

@ File offset 0x41fc.
.Lloc_0041fc:
    ldr r2, [r1]
    ldr r3, .Lliteral_004314
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0041fc
    ldr r0, .Lloc_004340
    bl import_veneer_000310

@ File offset 0x422c.
.Lloc_00422c:
    ldr r0, .Lloc_004344
    ldr r1, .Lloc_004338
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000410
    ldr r0, .Lloc_004364
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00433c
    bl import_veneer_000310

@ File offset 0x4254.
.Lloc_004254:
    ldr r0, .Lloc_004368
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004308
    ldr r0, .Lloc_004368
    bl import_veneer_000308
    cmp r0, #0
    nop {0}
    beq .Lloc_004308
    ldr r0, .Lloc_00436c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0042d8
    ldr r0, .Lloc_00436c
    bl import_veneer_000308
    cmp r0, #0
    nop {0}
    beq .Lloc_0042d8
    ldr r1, .Lloc_004370
    add r0, pc, #204  @ .Ldata_004374
    str r4, [r1]

@ File offset 0x42a8.
.Lloc_0042a8:
    ldr r2, [r1]
    ldr r3, .Lliteral_004314
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0042a8
    ldr r0, .Lloc_00436c
    bl import_veneer_000310

@ File offset 0x42d8.
.Lloc_0042d8:
    ldr r0, .Lloc_004370
    ldr r1, .Lloc_004364
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000410
    ldr r0, .Lloc_0043a8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_004368
    pop {r4, lr}
    b import_veneer_000310

@ File offset 0x4308.
.Lloc_004308:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x4310.
.Lliteral_004310:
    .word 0x3f32b8c3

@ File offset 0x4314.
.Lliteral_004314:
    .word 0x01000193

@ File offset 0x4318.
.Lloc_004318:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x431c.
.Lloc_00431c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x4320.
.Lloc_004320:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x4324.
.Lloc_004324:
    .fill 0x4, 1, 0x00

@ File offset 0x4328.
.Ldata_004328:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x4338.
.Lloc_004338:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x433c.
.Lloc_00433c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x4340.
.Lloc_004340:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x4344.
.Lloc_004344:
    .fill 0x4, 1, 0x00

@ File offset 0x4348.
.Ldata_004348:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x4364.
.Lloc_004364:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x4368.
.Lloc_004368:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x436c.
.Lloc_00436c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x4370.
.Lloc_004370:
    .fill 0x4, 1, 0x00

@ File offset 0x4374.
.Ldata_004374:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x43a8.
.Lloc_0043a8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x43ac.
.type sub_0043ac, %function
sub_0043ac:
#ifdef CRO_USE_CPP
    cpp_body staffroll_initialize_scenegraph_at_0043ac, 0x2c0
    .set .Lloc_004410, sub_0043ac + 0x64
    .set .Lloc_004440, sub_0043ac + 0x94
    .set .Lloc_004468, sub_0043ac + 0xbc
    .set .Lloc_0044bc, sub_0043ac + 0x110
    .set .Lloc_0044ec, sub_0043ac + 0x140
    .set .Lloc_004514, sub_0043ac + 0x168
    .set .Lloc_004568, sub_0043ac + 0x1bc
    .set .Lloc_004598, sub_0043ac + 0x1ec
    .set .Lloc_0045c8, sub_0043ac + 0x21c
    .set .Lliteral_0045d0, sub_0043ac + 0x224
    .set .Lliteral_0045d4, sub_0043ac + 0x228
    .set .Lloc_0045d8, sub_0043ac + 0x22c
    .set .Lloc_0045dc, sub_0043ac + 0x230
    .set .Lloc_0045e0, sub_0043ac + 0x234
    .set .Lloc_0045e4, sub_0043ac + 0x238
    .set .Ldata_0045e8, sub_0043ac + 0x23c
    .set .Lloc_0045f8, sub_0043ac + 0x24c
    .set .Lloc_0045fc, sub_0043ac + 0x250
    .set .Lloc_004600, sub_0043ac + 0x254
    .set .Lloc_004604, sub_0043ac + 0x258
    .set .Ldata_004608, sub_0043ac + 0x25c
    .set .Lloc_004624, sub_0043ac + 0x278
    .set .Lloc_004628, sub_0043ac + 0x27c
    .set .Lloc_00462c, sub_0043ac + 0x280
    .set .Lloc_004630, sub_0043ac + 0x284
    .set .Ldata_004634, sub_0043ac + 0x288
    .set .Lloc_004668, sub_0043ac + 0x2bc
#else
    ldr r0, .Lloc_0045d8
    vldr s0, .Lliteral_0045d0
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0045dc
    ldr r4, .Lliteral_0045d4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004468
    ldr r0, .Lloc_0045dc
    bl import_veneer_000308
    cmp r0, #0
    beq .Lloc_004468
    ldr r0, .Lloc_0045e0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004440
    ldr r0, .Lloc_0045e0
    bl import_veneer_000308
    cmp r0, #0
    beq .Lloc_004440
    ldr r1, .Lloc_0045e4
    add r0, pc, #472  @ .Ldata_0045e8
    str r4, [r1]

@ File offset 0x4410.
.Lloc_004410:
    ldr r2, [r1]
    ldr r3, .Lliteral_0045d4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004410
    ldr r0, .Lloc_0045e0
    bl import_veneer_000310

@ File offset 0x4440.
.Lloc_004440:
    ldr r0, .Lloc_0045e4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000410
    ldr r0, .Lloc_0045f8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0045dc
    bl import_veneer_000310

@ File offset 0x4468.
.Lloc_004468:
    ldr r0, .Lloc_0045fc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004514
    ldr r0, .Lloc_0045fc
    bl import_veneer_000308
    cmp r0, #0
    nop {0}
    beq .Lloc_004514
    ldr r0, .Lloc_004600
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0044ec
    ldr r0, .Lloc_004600
    bl import_veneer_000308
    cmp r0, #0
    nop {0}
    beq .Lloc_0044ec
    ldr r1, .Lloc_004604
    add r0, pc, #332  @ .Ldata_004608
    str r4, [r1]

@ File offset 0x44bc.
.Lloc_0044bc:
    ldr r2, [r1]
    ldr r3, .Lliteral_0045d4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0044bc
    ldr r0, .Lloc_004600
    bl import_veneer_000310

@ File offset 0x44ec.
.Lloc_0044ec:
    ldr r0, .Lloc_004604
    ldr r1, .Lloc_0045f8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000410
    ldr r0, .Lloc_004624
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0045fc
    bl import_veneer_000310

@ File offset 0x4514.
.Lloc_004514:
    ldr r0, .Lloc_004628
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0045c8
    ldr r0, .Lloc_004628
    bl import_veneer_000308
    cmp r0, #0
    nop {0}
    beq .Lloc_0045c8
    ldr r0, .Lloc_00462c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004598
    ldr r0, .Lloc_00462c
    bl import_veneer_000308
    cmp r0, #0
    nop {0}
    beq .Lloc_004598
    ldr r1, .Lloc_004630
    add r0, pc, #204  @ .Ldata_004634
    str r4, [r1]

@ File offset 0x4568.
.Lloc_004568:
    ldr r2, [r1]
    ldr r3, .Lliteral_0045d4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004568
    ldr r0, .Lloc_00462c
    bl import_veneer_000310

@ File offset 0x4598.
.Lloc_004598:
    ldr r0, .Lloc_004630
    ldr r1, .Lloc_004624
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000410
    ldr r0, .Lloc_004668
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_004628
    pop {r4, lr}
    b import_veneer_000310

@ File offset 0x45c8.
.Lloc_0045c8:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x45d0.
.Lliteral_0045d0:
    .word 0x3f32b8c3

@ File offset 0x45d4.
.Lliteral_0045d4:
    .word 0x01000193

@ File offset 0x45d8.
.Lloc_0045d8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x45dc.
.Lloc_0045dc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x45e0.
.Lloc_0045e0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x45e4.
.Lloc_0045e4:
    .fill 0x4, 1, 0x00

@ File offset 0x45e8.
.Ldata_0045e8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x45f8.
.Lloc_0045f8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x45fc.
.Lloc_0045fc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x4600.
.Lloc_004600:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x4604.
.Lloc_004604:
    .fill 0x4, 1, 0x00

@ File offset 0x4608.
.Ldata_004608:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x4624.
.Lloc_004624:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x4628.
.Lloc_004628:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x462c.
.Lloc_00462c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x4630.
.Lloc_004630:
    .fill 0x4, 1, 0x00

@ File offset 0x4634.
.Ldata_004634:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x4668.
.Lloc_004668:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x466c.
.type sub_00466c, %function
sub_00466c:
#ifdef CRO_USE_CPP
    cpp_body staffroll_initialize_scenegraph_at_00466c, 0x2c0
    .set .Lloc_0046d0, sub_00466c + 0x64
    .set .Lloc_004700, sub_00466c + 0x94
    .set .Lloc_004728, sub_00466c + 0xbc
    .set .Lloc_00477c, sub_00466c + 0x110
    .set .Lloc_0047ac, sub_00466c + 0x140
    .set .Lloc_0047d4, sub_00466c + 0x168
    .set .Lloc_004828, sub_00466c + 0x1bc
    .set .Lloc_004858, sub_00466c + 0x1ec
    .set .Lloc_004888, sub_00466c + 0x21c
    .set .Lliteral_004890, sub_00466c + 0x224
    .set .Lliteral_004894, sub_00466c + 0x228
    .set .Lloc_004898, sub_00466c + 0x22c
    .set .Lloc_00489c, sub_00466c + 0x230
    .set .Lloc_0048a0, sub_00466c + 0x234
    .set .Lloc_0048a4, sub_00466c + 0x238
    .set .Ldata_0048a8, sub_00466c + 0x23c
    .set .Lloc_0048b8, sub_00466c + 0x24c
    .set .Lloc_0048bc, sub_00466c + 0x250
    .set .Lloc_0048c0, sub_00466c + 0x254
    .set .Lloc_0048c4, sub_00466c + 0x258
    .set .Ldata_0048c8, sub_00466c + 0x25c
    .set .Lloc_0048e4, sub_00466c + 0x278
    .set .Lloc_0048e8, sub_00466c + 0x27c
    .set .Lloc_0048ec, sub_00466c + 0x280
    .set .Lloc_0048f0, sub_00466c + 0x284
    .set .Ldata_0048f4, sub_00466c + 0x288
    .set .Lloc_004928, sub_00466c + 0x2bc
#else
    ldr r0, .Lloc_004898
    vldr s0, .Lliteral_004890
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00489c
    ldr r4, .Lliteral_004894
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004728
    ldr r0, .Lloc_00489c
    bl import_veneer_000308
    cmp r0, #0
    beq .Lloc_004728
    ldr r0, .Lloc_0048a0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004700
    ldr r0, .Lloc_0048a0
    bl import_veneer_000308
    cmp r0, #0
    beq .Lloc_004700
    ldr r1, .Lloc_0048a4
    add r0, pc, #472  @ .Ldata_0048a8
    str r4, [r1]

@ File offset 0x46d0.
.Lloc_0046d0:
    ldr r2, [r1]
    ldr r3, .Lliteral_004894
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0046d0
    ldr r0, .Lloc_0048a0
    bl import_veneer_000310

@ File offset 0x4700.
.Lloc_004700:
    ldr r0, .Lloc_0048a4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000410
    ldr r0, .Lloc_0048b8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00489c
    bl import_veneer_000310

@ File offset 0x4728.
.Lloc_004728:
    ldr r0, .Lloc_0048bc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0047d4
    ldr r0, .Lloc_0048bc
    bl import_veneer_000308
    cmp r0, #0
    nop {0}
    beq .Lloc_0047d4
    ldr r0, .Lloc_0048c0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0047ac
    ldr r0, .Lloc_0048c0
    bl import_veneer_000308
    cmp r0, #0
    nop {0}
    beq .Lloc_0047ac
    ldr r1, .Lloc_0048c4
    add r0, pc, #332  @ .Ldata_0048c8
    str r4, [r1]

@ File offset 0x477c.
.Lloc_00477c:
    ldr r2, [r1]
    ldr r3, .Lliteral_004894
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00477c
    ldr r0, .Lloc_0048c0
    bl import_veneer_000310

@ File offset 0x47ac.
.Lloc_0047ac:
    ldr r0, .Lloc_0048c4
    ldr r1, .Lloc_0048b8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000410
    ldr r0, .Lloc_0048e4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0048bc
    bl import_veneer_000310

@ File offset 0x47d4.
.Lloc_0047d4:
    ldr r0, .Lloc_0048e8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004888
    ldr r0, .Lloc_0048e8
    bl import_veneer_000308
    cmp r0, #0
    nop {0}
    beq .Lloc_004888
    ldr r0, .Lloc_0048ec
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004858
    ldr r0, .Lloc_0048ec
    bl import_veneer_000308
    cmp r0, #0
    nop {0}
    beq .Lloc_004858
    ldr r1, .Lloc_0048f0
    add r0, pc, #204  @ .Ldata_0048f4
    str r4, [r1]

@ File offset 0x4828.
.Lloc_004828:
    ldr r2, [r1]
    ldr r3, .Lliteral_004894
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004828
    ldr r0, .Lloc_0048ec
    bl import_veneer_000310

@ File offset 0x4858.
.Lloc_004858:
    ldr r0, .Lloc_0048f0
    ldr r1, .Lloc_0048e4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000410
    ldr r0, .Lloc_004928
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0048e8
    pop {r4, lr}
    b import_veneer_000310

@ File offset 0x4888.
.Lloc_004888:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x4890.
.Lliteral_004890:
    .word 0x3f32b8c3

@ File offset 0x4894.
.Lliteral_004894:
    .word 0x01000193

@ File offset 0x4898.
.Lloc_004898:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x489c.
.Lloc_00489c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x48a0.
.Lloc_0048a0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x48a4.
.Lloc_0048a4:
    .fill 0x4, 1, 0x00

@ File offset 0x48a8.
.Ldata_0048a8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x48b8.
.Lloc_0048b8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x48bc.
.Lloc_0048bc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x48c0.
.Lloc_0048c0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x48c4.
.Lloc_0048c4:
    .fill 0x4, 1, 0x00

@ File offset 0x48c8.
.Ldata_0048c8:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x48e4.
.Lloc_0048e4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x48e8.
.Lloc_0048e8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x48ec.
.Lloc_0048ec:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x48f0.
.Lloc_0048f0:
    .fill 0x4, 1, 0x00

@ File offset 0x48f4.
.Ldata_0048f4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x4928.
.Lloc_004928:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x492c.
.type sub_00492c, %function
sub_00492c:
#ifdef CRO_USE_CPP
    cpp_body staffroll_initialize_scenegraph_at_00492c, 0x2c0
    .set .Lloc_004990, sub_00492c + 0x64
    .set .Lloc_0049c0, sub_00492c + 0x94
    .set .Lloc_0049e8, sub_00492c + 0xbc
    .set .Lloc_004a3c, sub_00492c + 0x110
    .set .Lloc_004a6c, sub_00492c + 0x140
    .set .Lloc_004a94, sub_00492c + 0x168
    .set .Lloc_004ae8, sub_00492c + 0x1bc
    .set .Lloc_004b18, sub_00492c + 0x1ec
    .set .Lloc_004b48, sub_00492c + 0x21c
    .set .Lliteral_004b50, sub_00492c + 0x224
    .set .Lliteral_004b54, sub_00492c + 0x228
    .set .Lloc_004b58, sub_00492c + 0x22c
    .set .Lloc_004b5c, sub_00492c + 0x230
    .set .Lloc_004b60, sub_00492c + 0x234
    .set .Lloc_004b64, sub_00492c + 0x238
    .set .Ldata_004b68, sub_00492c + 0x23c
    .set .Lloc_004b78, sub_00492c + 0x24c
    .set .Lloc_004b7c, sub_00492c + 0x250
    .set .Lloc_004b80, sub_00492c + 0x254
    .set .Lloc_004b84, sub_00492c + 0x258
    .set .Ldata_004b88, sub_00492c + 0x25c
    .set .Lloc_004ba4, sub_00492c + 0x278
    .set .Lloc_004ba8, sub_00492c + 0x27c
    .set .Lloc_004bac, sub_00492c + 0x280
    .set .Lloc_004bb0, sub_00492c + 0x284
    .set .Ldata_004bb4, sub_00492c + 0x288
    .set .Lloc_004be8, sub_00492c + 0x2bc
#else
    ldr r0, .Lloc_004b58
    vldr s0, .Lliteral_004b50
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_004b5c
    ldr r4, .Lliteral_004b54
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0049e8
    ldr r0, .Lloc_004b5c
    bl import_veneer_000308
    cmp r0, #0
    beq .Lloc_0049e8
    ldr r0, .Lloc_004b60
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0049c0
    ldr r0, .Lloc_004b60
    bl import_veneer_000308
    cmp r0, #0
    beq .Lloc_0049c0
    ldr r1, .Lloc_004b64
    add r0, pc, #472  @ .Ldata_004b68
    str r4, [r1]

@ File offset 0x4990.
.Lloc_004990:
    ldr r2, [r1]
    ldr r3, .Lliteral_004b54
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004990
    ldr r0, .Lloc_004b60
    bl import_veneer_000310

@ File offset 0x49c0.
.Lloc_0049c0:
    ldr r0, .Lloc_004b64
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000410
    ldr r0, .Lloc_004b78
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004b5c
    bl import_veneer_000310

@ File offset 0x49e8.
.Lloc_0049e8:
    ldr r0, .Lloc_004b7c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004a94
    ldr r0, .Lloc_004b7c
    bl import_veneer_000308
    cmp r0, #0
    nop {0}
    beq .Lloc_004a94
    ldr r0, .Lloc_004b80
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004a6c
    ldr r0, .Lloc_004b80
    bl import_veneer_000308
    cmp r0, #0
    nop {0}
    beq .Lloc_004a6c
    ldr r1, .Lloc_004b84
    add r0, pc, #332  @ .Ldata_004b88
    str r4, [r1]

@ File offset 0x4a3c.
.Lloc_004a3c:
    ldr r2, [r1]
    ldr r3, .Lliteral_004b54
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004a3c
    ldr r0, .Lloc_004b80
    bl import_veneer_000310

@ File offset 0x4a6c.
.Lloc_004a6c:
    ldr r0, .Lloc_004b84
    ldr r1, .Lloc_004b78
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000410
    ldr r0, .Lloc_004ba4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004b7c
    bl import_veneer_000310

@ File offset 0x4a94.
.Lloc_004a94:
    ldr r0, .Lloc_004ba8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004b48
    ldr r0, .Lloc_004ba8
    bl import_veneer_000308
    cmp r0, #0
    nop {0}
    beq .Lloc_004b48
    ldr r0, .Lloc_004bac
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004b18
    ldr r0, .Lloc_004bac
    bl import_veneer_000308
    cmp r0, #0
    nop {0}
    beq .Lloc_004b18
    ldr r1, .Lloc_004bb0
    add r0, pc, #204  @ .Ldata_004bb4
    str r4, [r1]

@ File offset 0x4ae8.
.Lloc_004ae8:
    ldr r2, [r1]
    ldr r3, .Lliteral_004b54
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004ae8
    ldr r0, .Lloc_004bac
    bl import_veneer_000310

@ File offset 0x4b18.
.Lloc_004b18:
    ldr r0, .Lloc_004bb0
    ldr r1, .Lloc_004ba4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000410
    ldr r0, .Lloc_004be8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_004ba8
    pop {r4, lr}
    b import_veneer_000310

@ File offset 0x4b48.
.Lloc_004b48:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x4b50.
.Lliteral_004b50:
    .word 0x3f32b8c3

@ File offset 0x4b54.
.Lliteral_004b54:
    .word 0x01000193

@ File offset 0x4b58.
.Lloc_004b58:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x4b5c.
.Lloc_004b5c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x4b60.
.Lloc_004b60:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x4b64.
.Lloc_004b64:
    .fill 0x4, 1, 0x00

@ File offset 0x4b68.
.Ldata_004b68:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x4b78.
.Lloc_004b78:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x4b7c.
.Lloc_004b7c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x4b80.
.Lloc_004b80:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x4b84.
.Lloc_004b84:
    .fill 0x4, 1, 0x00

@ File offset 0x4b88.
.Ldata_004b88:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x4ba4.
.Lloc_004ba4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x4ba8.
.Lloc_004ba8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x4bac.
.Lloc_004bac:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x4bb0.
.Lloc_004bb0:
    .fill 0x4, 1, 0x00

@ File offset 0x4bb4.
.Ldata_004bb4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x4be8.
.Lloc_004be8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x4bec.
.type sub_004bec, %function
sub_004bec:
#ifdef CRO_USE_CPP
    cpp_body staffroll_initialize_scenegraph_at_004bec, 0x2c0
    .set .Lloc_004c50, sub_004bec + 0x64
    .set .Lloc_004c80, sub_004bec + 0x94
    .set .Lloc_004ca8, sub_004bec + 0xbc
    .set .Lloc_004cfc, sub_004bec + 0x110
    .set .Lloc_004d2c, sub_004bec + 0x140
    .set .Lloc_004d54, sub_004bec + 0x168
    .set .Lloc_004da8, sub_004bec + 0x1bc
    .set .Lloc_004dd8, sub_004bec + 0x1ec
    .set .Lloc_004e08, sub_004bec + 0x21c
    .set .Lliteral_004e10, sub_004bec + 0x224
    .set .Lliteral_004e14, sub_004bec + 0x228
    .set .Lloc_004e18, sub_004bec + 0x22c
    .set .Lloc_004e1c, sub_004bec + 0x230
    .set .Lloc_004e20, sub_004bec + 0x234
    .set .Lloc_004e24, sub_004bec + 0x238
    .set .Ldata_004e28, sub_004bec + 0x23c
    .set .Lloc_004e38, sub_004bec + 0x24c
    .set .Lloc_004e3c, sub_004bec + 0x250
    .set .Lloc_004e40, sub_004bec + 0x254
    .set .Lloc_004e44, sub_004bec + 0x258
    .set .Ldata_004e48, sub_004bec + 0x25c
    .set .Lloc_004e64, sub_004bec + 0x278
    .set .Lloc_004e68, sub_004bec + 0x27c
    .set .Lloc_004e6c, sub_004bec + 0x280
    .set .Lloc_004e70, sub_004bec + 0x284
    .set .Ldata_004e74, sub_004bec + 0x288
    .set .Lloc_004ea8, sub_004bec + 0x2bc
#else
    ldr r0, .Lloc_004e18
    vldr s0, .Lliteral_004e10
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_004e1c
    ldr r4, .Lliteral_004e14
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004ca8
    ldr r0, .Lloc_004e1c
    bl import_veneer_000308
    cmp r0, #0
    beq .Lloc_004ca8
    ldr r0, .Lloc_004e20
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004c80
    ldr r0, .Lloc_004e20
    bl import_veneer_000308
    cmp r0, #0
    beq .Lloc_004c80
    ldr r1, .Lloc_004e24
    add r0, pc, #472  @ .Ldata_004e28
    str r4, [r1]

@ File offset 0x4c50.
.Lloc_004c50:
    ldr r2, [r1]
    ldr r3, .Lliteral_004e14
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004c50
    ldr r0, .Lloc_004e20
    bl import_veneer_000310

@ File offset 0x4c80.
.Lloc_004c80:
    ldr r0, .Lloc_004e24
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000410
    ldr r0, .Lloc_004e38
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004e1c
    bl import_veneer_000310

@ File offset 0x4ca8.
.Lloc_004ca8:
    ldr r0, .Lloc_004e3c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004d54
    ldr r0, .Lloc_004e3c
    bl import_veneer_000308
    cmp r0, #0
    nop {0}
    beq .Lloc_004d54
    ldr r0, .Lloc_004e40
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004d2c
    ldr r0, .Lloc_004e40
    bl import_veneer_000308
    cmp r0, #0
    nop {0}
    beq .Lloc_004d2c
    ldr r1, .Lloc_004e44
    add r0, pc, #332  @ .Ldata_004e48
    str r4, [r1]

@ File offset 0x4cfc.
.Lloc_004cfc:
    ldr r2, [r1]
    ldr r3, .Lliteral_004e14
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004cfc
    ldr r0, .Lloc_004e40
    bl import_veneer_000310

@ File offset 0x4d2c.
.Lloc_004d2c:
    ldr r0, .Lloc_004e44
    ldr r1, .Lloc_004e38
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000410
    ldr r0, .Lloc_004e64
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004e3c
    bl import_veneer_000310

@ File offset 0x4d54.
.Lloc_004d54:
    ldr r0, .Lloc_004e68
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004e08
    ldr r0, .Lloc_004e68
    bl import_veneer_000308
    cmp r0, #0
    nop {0}
    beq .Lloc_004e08
    ldr r0, .Lloc_004e6c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004dd8
    ldr r0, .Lloc_004e6c
    bl import_veneer_000308
    cmp r0, #0
    nop {0}
    beq .Lloc_004dd8
    ldr r1, .Lloc_004e70
    add r0, pc, #204  @ .Ldata_004e74
    str r4, [r1]

@ File offset 0x4da8.
.Lloc_004da8:
    ldr r2, [r1]
    ldr r3, .Lliteral_004e14
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004da8
    ldr r0, .Lloc_004e6c
    bl import_veneer_000310

@ File offset 0x4dd8.
.Lloc_004dd8:
    ldr r0, .Lloc_004e70
    ldr r1, .Lloc_004e64
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000410
    ldr r0, .Lloc_004ea8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_004e68
    pop {r4, lr}
    b import_veneer_000310

@ File offset 0x4e08.
.Lloc_004e08:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x4e10.
.Lliteral_004e10:
    .word 0x3f32b8c3

@ File offset 0x4e14.
.Lliteral_004e14:
    .word 0x01000193

@ File offset 0x4e18.
.Lloc_004e18:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x4e1c.
.Lloc_004e1c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x4e20.
.Lloc_004e20:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x4e24.
.Lloc_004e24:
    .fill 0x4, 1, 0x00

@ File offset 0x4e28.
.Ldata_004e28:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x4e38.
.Lloc_004e38:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x4e3c.
.Lloc_004e3c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x4e40.
.Lloc_004e40:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x4e44.
.Lloc_004e44:
    .fill 0x4, 1, 0x00

@ File offset 0x4e48.
.Ldata_004e48:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x4e64.
.Lloc_004e64:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x4e68.
.Lloc_004e68:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x4e6c.
.Lloc_004e6c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x4e70.
.Lloc_004e70:
    .fill 0x4, 1, 0x00

@ File offset 0x4e74.
.Ldata_004e74:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x4ea8.
.Lloc_004ea8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x4eac.
.type sub_004eac, %function
sub_004eac:
    ldr r0, .Lloc_0050d8
    vldr s0, .Lliteral_0050d0
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0, #8]
    ldr r0, .Lloc_0050dc
    ldr r4, .Lliteral_0050d4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004f68
    ldr r0, .Lloc_0050dc
    bl import_veneer_000308
    cmp r0, #0
    beq .Lloc_004f68
    ldr r0, .Lloc_0050e0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004f40
    ldr r0, .Lloc_0050e0
    bl import_veneer_000308
    cmp r0, #0
    beq .Lloc_004f40
    ldr r1, .Lloc_0050e4
    add r0, pc, #472  @ .Ldata_0050e8
    str r4, [r1]

@ File offset 0x4f10.
.Lloc_004f10:
    ldr r2, [r1]
    ldr r3, .Lliteral_0050d4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004f10
    ldr r0, .Lloc_0050e0
    bl import_veneer_000310

@ File offset 0x4f40.
.Lloc_004f40:
    ldr r0, .Lloc_0050e4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000410
    ldr r0, .Lloc_0050f8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0050dc
    bl import_veneer_000310

@ File offset 0x4f68.
.Lloc_004f68:
    ldr r0, .Lloc_0050fc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005014
    ldr r0, .Lloc_0050fc
    bl import_veneer_000308
    cmp r0, #0
    nop {0}
    beq .Lloc_005014
    ldr r0, .Lloc_005100
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004fec
    ldr r0, .Lloc_005100
    bl import_veneer_000308
    cmp r0, #0
    nop {0}
    beq .Lloc_004fec
    ldr r1, .Lloc_005104
    add r0, pc, #332  @ .Ldata_005108
    str r4, [r1]

@ File offset 0x4fbc.
.Lloc_004fbc:
    ldr r2, [r1]
    ldr r3, .Lliteral_0050d4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004fbc
    ldr r0, .Lloc_005100
    bl import_veneer_000310

@ File offset 0x4fec.
.Lloc_004fec:
    ldr r0, .Lloc_005104
    ldr r1, .Lloc_0050f8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000410
    ldr r0, .Lloc_005124
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0050fc
    bl import_veneer_000310

@ File offset 0x5014.
.Lloc_005014:
    ldr r0, .Lloc_005128
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0050c8
    ldr r0, .Lloc_005128
    bl import_veneer_000308
    cmp r0, #0
    nop {0}
    beq .Lloc_0050c8
    ldr r0, .Lloc_00512c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005098
    ldr r0, .Lloc_00512c
    bl import_veneer_000308
    cmp r0, #0
    nop {0}
    beq .Lloc_005098
    ldr r1, .Lloc_005130
    add r0, pc, #204  @ .Ldata_005134
    str r4, [r1]

@ File offset 0x5068.
.Lloc_005068:
    ldr r2, [r1]
    ldr r3, .Lliteral_0050d4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005068
    ldr r0, .Lloc_00512c
    bl import_veneer_000310

@ File offset 0x5098.
.Lloc_005098:
    ldr r0, .Lloc_005130
    ldr r1, .Lloc_005124
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000410
    ldr r0, .Lloc_005168
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_005128
    pop {r4, lr}
    b import_veneer_000310

@ File offset 0x50c8.
.Lloc_0050c8:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x50d0.
.Lliteral_0050d0:
    .word 0x3f32b8c3

@ File offset 0x50d4.
.Lliteral_0050d4:
    .word 0x01000193

@ File offset 0x50d8.
.Lloc_0050d8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x50dc.
.Lloc_0050dc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x50e0.
.Lloc_0050e0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x50e4.
.Lloc_0050e4:
    .fill 0x4, 1, 0x00

@ File offset 0x50e8.
.Ldata_0050e8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x50f8.
.Lloc_0050f8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x50fc.
.Lloc_0050fc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x5100.
.Lloc_005100:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x5104.
.Lloc_005104:
    .fill 0x4, 1, 0x00

@ File offset 0x5108.
.Ldata_005108:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x5124.
.Lloc_005124:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x5128.
.Lloc_005128:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x512c.
.Lloc_00512c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x5130.
.Lloc_005130:
    .fill 0x4, 1, 0x00

@ File offset 0x5134.
.Ldata_005134:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x5168.
.Lloc_005168:
    .fill 0x4, 1, 0x00

@ File offset 0x516c.
.type sub_00516c, %function
sub_00516c:
#ifdef CRO_USE_CPP
    cpp_body staffroll_initialize_scenegraph_at_00516c, 0x2c0
    .set .Lloc_0051d0, sub_00516c + 0x64
    .set .Lloc_005200, sub_00516c + 0x94
    .set .Lloc_005228, sub_00516c + 0xbc
    .set .Lloc_00527c, sub_00516c + 0x110
    .set .Lloc_0052ac, sub_00516c + 0x140
    .set .Lloc_0052d4, sub_00516c + 0x168
    .set .Lloc_005328, sub_00516c + 0x1bc
    .set .Lloc_005358, sub_00516c + 0x1ec
    .set .Lloc_005388, sub_00516c + 0x21c
    .set .Lliteral_005390, sub_00516c + 0x224
    .set .Lliteral_005394, sub_00516c + 0x228
    .set .Lloc_005398, sub_00516c + 0x22c
    .set .Lloc_00539c, sub_00516c + 0x230
    .set .Lloc_0053a0, sub_00516c + 0x234
    .set .Lloc_0053a4, sub_00516c + 0x238
    .set .Ldata_0053a8, sub_00516c + 0x23c
    .set .Lloc_0053b8, sub_00516c + 0x24c
    .set .Lloc_0053bc, sub_00516c + 0x250
    .set .Lloc_0053c0, sub_00516c + 0x254
    .set .Lloc_0053c4, sub_00516c + 0x258
    .set .Ldata_0053c8, sub_00516c + 0x25c
    .set .Lloc_0053e4, sub_00516c + 0x278
    .set .Lloc_0053e8, sub_00516c + 0x27c
    .set .Lloc_0053ec, sub_00516c + 0x280
    .set .Lloc_0053f0, sub_00516c + 0x284
    .set .Ldata_0053f4, sub_00516c + 0x288
    .set .Lloc_005428, sub_00516c + 0x2bc
#else
    ldr r0, .Lloc_005398
    vldr s0, .Lliteral_005390
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00539c
    ldr r4, .Lliteral_005394
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005228
    ldr r0, .Lloc_00539c
    bl import_veneer_000308
    cmp r0, #0
    beq .Lloc_005228
    ldr r0, .Lloc_0053a0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005200
    ldr r0, .Lloc_0053a0
    bl import_veneer_000308
    cmp r0, #0
    beq .Lloc_005200
    ldr r1, .Lloc_0053a4
    add r0, pc, #472  @ .Ldata_0053a8
    str r4, [r1]

@ File offset 0x51d0.
.Lloc_0051d0:
    ldr r2, [r1]
    ldr r3, .Lliteral_005394
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0051d0
    ldr r0, .Lloc_0053a0
    bl import_veneer_000310

@ File offset 0x5200.
.Lloc_005200:
    ldr r0, .Lloc_0053a4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000410
    ldr r0, .Lloc_0053b8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00539c
    bl import_veneer_000310

@ File offset 0x5228.
.Lloc_005228:
    ldr r0, .Lloc_0053bc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0052d4
    ldr r0, .Lloc_0053bc
    bl import_veneer_000308
    cmp r0, #0
    nop {0}
    beq .Lloc_0052d4
    ldr r0, .Lloc_0053c0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0052ac
    ldr r0, .Lloc_0053c0
    bl import_veneer_000308
    cmp r0, #0
    nop {0}
    beq .Lloc_0052ac
    ldr r1, .Lloc_0053c4
    add r0, pc, #332  @ .Ldata_0053c8
    str r4, [r1]

@ File offset 0x527c.
.Lloc_00527c:
    ldr r2, [r1]
    ldr r3, .Lliteral_005394
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00527c
    ldr r0, .Lloc_0053c0
    bl import_veneer_000310

@ File offset 0x52ac.
.Lloc_0052ac:
    ldr r0, .Lloc_0053c4
    ldr r1, .Lloc_0053b8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000410
    ldr r0, .Lloc_0053e4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0053bc
    bl import_veneer_000310

@ File offset 0x52d4.
.Lloc_0052d4:
    ldr r0, .Lloc_0053e8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005388
    ldr r0, .Lloc_0053e8
    bl import_veneer_000308
    cmp r0, #0
    nop {0}
    beq .Lloc_005388
    ldr r0, .Lloc_0053ec
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005358
    ldr r0, .Lloc_0053ec
    bl import_veneer_000308
    cmp r0, #0
    nop {0}
    beq .Lloc_005358
    ldr r1, .Lloc_0053f0
    add r0, pc, #204  @ .Ldata_0053f4
    str r4, [r1]

@ File offset 0x5328.
.Lloc_005328:
    ldr r2, [r1]
    ldr r3, .Lliteral_005394
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005328
    ldr r0, .Lloc_0053ec
    bl import_veneer_000310

@ File offset 0x5358.
.Lloc_005358:
    ldr r0, .Lloc_0053f0
    ldr r1, .Lloc_0053e4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000410
    ldr r0, .Lloc_005428
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0053e8
    pop {r4, lr}
    b import_veneer_000310

@ File offset 0x5388.
.Lloc_005388:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x5390.
.Lliteral_005390:
    .word 0x3f32b8c3

@ File offset 0x5394.
.Lliteral_005394:
    .word 0x01000193

@ File offset 0x5398.
.Lloc_005398:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x539c.
.Lloc_00539c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x53a0.
.Lloc_0053a0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x53a4.
.Lloc_0053a4:
    .fill 0x4, 1, 0x00

@ File offset 0x53a8.
.Ldata_0053a8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x53b8.
.Lloc_0053b8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x53bc.
.Lloc_0053bc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x53c0.
.Lloc_0053c0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x53c4.
.Lloc_0053c4:
    .fill 0x4, 1, 0x00

@ File offset 0x53c8.
.Ldata_0053c8:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x53e4.
.Lloc_0053e4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x53e8.
.Lloc_0053e8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x53ec.
.Lloc_0053ec:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x53f0.
.Lloc_0053f0:
    .fill 0x4, 1, 0x00

@ File offset 0x53f4.
.Ldata_0053f4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x5428.
.Lloc_005428:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x542c.
.type sub_00542c, %function
sub_00542c:
#ifdef CRO_USE_CPP
    cpp_body staffroll_initialize_scenegraph_at_00542c, 0x2c0
    .set .Lloc_005490, sub_00542c + 0x64
    .set .Lloc_0054c0, sub_00542c + 0x94
    .set .Lloc_0054e8, sub_00542c + 0xbc
    .set .Lloc_00553c, sub_00542c + 0x110
    .set .Lloc_00556c, sub_00542c + 0x140
    .set .Lloc_005594, sub_00542c + 0x168
    .set .Lloc_0055e8, sub_00542c + 0x1bc
    .set .Lloc_005618, sub_00542c + 0x1ec
    .set .Lloc_005648, sub_00542c + 0x21c
    .set .Lliteral_005650, sub_00542c + 0x224
    .set .Lliteral_005654, sub_00542c + 0x228
    .set .Lloc_005658, sub_00542c + 0x22c
    .set .Lloc_00565c, sub_00542c + 0x230
    .set .Lloc_005660, sub_00542c + 0x234
    .set .Lloc_005664, sub_00542c + 0x238
    .set .Ldata_005668, sub_00542c + 0x23c
    .set .Lloc_005678, sub_00542c + 0x24c
    .set .Lloc_00567c, sub_00542c + 0x250
    .set .Lloc_005680, sub_00542c + 0x254
    .set .Lloc_005684, sub_00542c + 0x258
    .set .Ldata_005688, sub_00542c + 0x25c
    .set .Lloc_0056a4, sub_00542c + 0x278
    .set .Lloc_0056a8, sub_00542c + 0x27c
    .set .Lloc_0056ac, sub_00542c + 0x280
    .set .Lloc_0056b0, sub_00542c + 0x284
    .set .Ldata_0056b4, sub_00542c + 0x288
    .set .Lloc_0056e8, sub_00542c + 0x2bc
#else
    ldr r0, .Lloc_005658
    vldr s0, .Lliteral_005650
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00565c
    ldr r4, .Lliteral_005654
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0054e8
    ldr r0, .Lloc_00565c
    bl import_veneer_000308
    cmp r0, #0
    beq .Lloc_0054e8
    ldr r0, .Lloc_005660
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0054c0
    ldr r0, .Lloc_005660
    bl import_veneer_000308
    cmp r0, #0
    beq .Lloc_0054c0
    ldr r1, .Lloc_005664
    add r0, pc, #472  @ .Ldata_005668
    str r4, [r1]

@ File offset 0x5490.
.Lloc_005490:
    ldr r2, [r1]
    ldr r3, .Lliteral_005654
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005490
    ldr r0, .Lloc_005660
    bl import_veneer_000310

@ File offset 0x54c0.
.Lloc_0054c0:
    ldr r0, .Lloc_005664
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000410
    ldr r0, .Lloc_005678
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00565c
    bl import_veneer_000310

@ File offset 0x54e8.
.Lloc_0054e8:
    ldr r0, .Lloc_00567c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005594
    ldr r0, .Lloc_00567c
    bl import_veneer_000308
    cmp r0, #0
    nop {0}
    beq .Lloc_005594
    ldr r0, .Lloc_005680
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00556c
    ldr r0, .Lloc_005680
    bl import_veneer_000308
    cmp r0, #0
    nop {0}
    beq .Lloc_00556c
    ldr r1, .Lloc_005684
    add r0, pc, #332  @ .Ldata_005688
    str r4, [r1]

@ File offset 0x553c.
.Lloc_00553c:
    ldr r2, [r1]
    ldr r3, .Lliteral_005654
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00553c
    ldr r0, .Lloc_005680
    bl import_veneer_000310

@ File offset 0x556c.
.Lloc_00556c:
    ldr r0, .Lloc_005684
    ldr r1, .Lloc_005678
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000410
    ldr r0, .Lloc_0056a4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00567c
    bl import_veneer_000310

@ File offset 0x5594.
.Lloc_005594:
    ldr r0, .Lloc_0056a8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005648
    ldr r0, .Lloc_0056a8
    bl import_veneer_000308
    cmp r0, #0
    nop {0}
    beq .Lloc_005648
    ldr r0, .Lloc_0056ac
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005618
    ldr r0, .Lloc_0056ac
    bl import_veneer_000308
    cmp r0, #0
    nop {0}
    beq .Lloc_005618
    ldr r1, .Lloc_0056b0
    add r0, pc, #204  @ .Ldata_0056b4
    str r4, [r1]

@ File offset 0x55e8.
.Lloc_0055e8:
    ldr r2, [r1]
    ldr r3, .Lliteral_005654
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0055e8
    ldr r0, .Lloc_0056ac
    bl import_veneer_000310

@ File offset 0x5618.
.Lloc_005618:
    ldr r0, .Lloc_0056b0
    ldr r1, .Lloc_0056a4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000410
    ldr r0, .Lloc_0056e8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0056a8
    pop {r4, lr}
    b import_veneer_000310

@ File offset 0x5648.
.Lloc_005648:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x5650.
.Lliteral_005650:
    .word 0x3f32b8c3

@ File offset 0x5654.
.Lliteral_005654:
    .word 0x01000193

@ File offset 0x5658.
.Lloc_005658:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x565c.
.Lloc_00565c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x5660.
.Lloc_005660:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x5664.
.Lloc_005664:
    .fill 0x4, 1, 0x00

@ File offset 0x5668.
.Ldata_005668:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x5678.
.Lloc_005678:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x567c.
.Lloc_00567c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x5680.
.Lloc_005680:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x5684.
.Lloc_005684:
    .fill 0x4, 1, 0x00

@ File offset 0x5688.
.Ldata_005688:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x56a4.
.Lloc_0056a4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x56a8.
.Lloc_0056a8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x56ac.
.Lloc_0056ac:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x56b0.
.Lloc_0056b0:
    .fill 0x4, 1, 0x00

@ File offset 0x56b4.
.Ldata_0056b4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x56e8.
.Lloc_0056e8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x56ec.
.type sub_0056ec, %function
sub_0056ec:
#ifdef CRO_USE_CPP
    cpp_body staffroll_initialize_scenegraph_at_0056ec, 0x2c0
    .set .Lloc_005750, sub_0056ec + 0x64
    .set .Lloc_005780, sub_0056ec + 0x94
    .set .Lloc_0057a8, sub_0056ec + 0xbc
    .set .Lloc_0057fc, sub_0056ec + 0x110
    .set .Lloc_00582c, sub_0056ec + 0x140
    .set .Lloc_005854, sub_0056ec + 0x168
    .set .Lloc_0058a8, sub_0056ec + 0x1bc
    .set .Lloc_0058d8, sub_0056ec + 0x1ec
    .set .Lloc_005908, sub_0056ec + 0x21c
    .set .Lliteral_005910, sub_0056ec + 0x224
    .set .Lliteral_005914, sub_0056ec + 0x228
    .set .Lloc_005918, sub_0056ec + 0x22c
    .set .Lloc_00591c, sub_0056ec + 0x230
    .set .Lloc_005920, sub_0056ec + 0x234
    .set .Lloc_005924, sub_0056ec + 0x238
    .set .Ldata_005928, sub_0056ec + 0x23c
    .set .Lloc_005938, sub_0056ec + 0x24c
    .set .Lloc_00593c, sub_0056ec + 0x250
    .set .Lloc_005940, sub_0056ec + 0x254
    .set .Lloc_005944, sub_0056ec + 0x258
    .set .Ldata_005948, sub_0056ec + 0x25c
    .set .Lloc_005964, sub_0056ec + 0x278
    .set .Lloc_005968, sub_0056ec + 0x27c
    .set .Lloc_00596c, sub_0056ec + 0x280
    .set .Lloc_005970, sub_0056ec + 0x284
    .set .Ldata_005974, sub_0056ec + 0x288
    .set .Lloc_0059a8, sub_0056ec + 0x2bc
#else
    ldr r0, .Lloc_005918
    vldr s0, .Lliteral_005910
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00591c
    ldr r4, .Lliteral_005914
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0057a8
    ldr r0, .Lloc_00591c
    bl import_veneer_000308
    cmp r0, #0
    beq .Lloc_0057a8
    ldr r0, .Lloc_005920
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005780
    ldr r0, .Lloc_005920
    bl import_veneer_000308
    cmp r0, #0
    beq .Lloc_005780
    ldr r1, .Lloc_005924
    add r0, pc, #472  @ .Ldata_005928
    str r4, [r1]

@ File offset 0x5750.
.Lloc_005750:
    ldr r2, [r1]
    ldr r3, .Lliteral_005914
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005750
    ldr r0, .Lloc_005920
    bl import_veneer_000310

@ File offset 0x5780.
.Lloc_005780:
    ldr r0, .Lloc_005924
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000410
    ldr r0, .Lloc_005938
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00591c
    bl import_veneer_000310

@ File offset 0x57a8.
.Lloc_0057a8:
    ldr r0, .Lloc_00593c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005854
    ldr r0, .Lloc_00593c
    bl import_veneer_000308
    cmp r0, #0
    nop {0}
    beq .Lloc_005854
    ldr r0, .Lloc_005940
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00582c
    ldr r0, .Lloc_005940
    bl import_veneer_000308
    cmp r0, #0
    nop {0}
    beq .Lloc_00582c
    ldr r1, .Lloc_005944
    add r0, pc, #332  @ .Ldata_005948
    str r4, [r1]

@ File offset 0x57fc.
.Lloc_0057fc:
    ldr r2, [r1]
    ldr r3, .Lliteral_005914
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0057fc
    ldr r0, .Lloc_005940
    bl import_veneer_000310

@ File offset 0x582c.
.Lloc_00582c:
    ldr r0, .Lloc_005944
    ldr r1, .Lloc_005938
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000410
    ldr r0, .Lloc_005964
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00593c
    bl import_veneer_000310

@ File offset 0x5854.
.Lloc_005854:
    ldr r0, .Lloc_005968
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005908
    ldr r0, .Lloc_005968
    bl import_veneer_000308
    cmp r0, #0
    nop {0}
    beq .Lloc_005908
    ldr r0, .Lloc_00596c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0058d8
    ldr r0, .Lloc_00596c
    bl import_veneer_000308
    cmp r0, #0
    nop {0}
    beq .Lloc_0058d8
    ldr r1, .Lloc_005970
    add r0, pc, #204  @ .Ldata_005974
    str r4, [r1]

@ File offset 0x58a8.
.Lloc_0058a8:
    ldr r2, [r1]
    ldr r3, .Lliteral_005914
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0058a8
    ldr r0, .Lloc_00596c
    bl import_veneer_000310

@ File offset 0x58d8.
.Lloc_0058d8:
    ldr r0, .Lloc_005970
    ldr r1, .Lloc_005964
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000410
    ldr r0, .Lloc_0059a8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_005968
    pop {r4, lr}
    b import_veneer_000310

@ File offset 0x5908.
.Lloc_005908:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x5910.
.Lliteral_005910:
    .word 0x3f32b8c3

@ File offset 0x5914.
.Lliteral_005914:
    .word 0x01000193

@ File offset 0x5918.
.Lloc_005918:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x591c.
.Lloc_00591c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x5920.
.Lloc_005920:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x5924.
.Lloc_005924:
    .fill 0x4, 1, 0x00

@ File offset 0x5928.
.Ldata_005928:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x5938.
.Lloc_005938:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x593c.
.Lloc_00593c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x5940.
.Lloc_005940:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x5944.
.Lloc_005944:
    .fill 0x4, 1, 0x00

@ File offset 0x5948.
.Ldata_005948:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x5964.
.Lloc_005964:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x5968.
.Lloc_005968:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x596c.
.Lloc_00596c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x5970.
.Lloc_005970:
    .fill 0x4, 1, 0x00

@ File offset 0x5974.
.Ldata_005974:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x59a8.
.Lloc_0059a8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x59ac.
.type sub_0059ac, %function
sub_0059ac:
#ifdef CRO_USE_CPP
    cpp_body staffroll_initialize_scenegraph_at_0059ac, 0x2c0
    .set .Lloc_005a10, sub_0059ac + 0x64
    .set .Lloc_005a40, sub_0059ac + 0x94
    .set .Lloc_005a68, sub_0059ac + 0xbc
    .set .Lloc_005abc, sub_0059ac + 0x110
    .set .Lloc_005aec, sub_0059ac + 0x140
    .set .Lloc_005b14, sub_0059ac + 0x168
    .set .Lloc_005b68, sub_0059ac + 0x1bc
    .set .Lloc_005b98, sub_0059ac + 0x1ec
    .set .Lloc_005bc8, sub_0059ac + 0x21c
    .set .Lliteral_005bd0, sub_0059ac + 0x224
    .set .Lliteral_005bd4, sub_0059ac + 0x228
    .set .Lloc_005bd8, sub_0059ac + 0x22c
    .set .Lloc_005bdc, sub_0059ac + 0x230
    .set .Lloc_005be0, sub_0059ac + 0x234
    .set .Lloc_005be4, sub_0059ac + 0x238
    .set .Ldata_005be8, sub_0059ac + 0x23c
    .set .Lloc_005bf8, sub_0059ac + 0x24c
    .set .Lloc_005bfc, sub_0059ac + 0x250
    .set .Lloc_005c00, sub_0059ac + 0x254
    .set .Lloc_005c04, sub_0059ac + 0x258
    .set .Ldata_005c08, sub_0059ac + 0x25c
    .set .Lloc_005c24, sub_0059ac + 0x278
    .set .Lloc_005c28, sub_0059ac + 0x27c
    .set .Lloc_005c2c, sub_0059ac + 0x280
    .set .Lloc_005c30, sub_0059ac + 0x284
    .set .Ldata_005c34, sub_0059ac + 0x288
    .set .Lloc_005c68, sub_0059ac + 0x2bc
#else
    ldr r0, .Lloc_005bd8
    vldr s0, .Lliteral_005bd0
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_005bdc
    ldr r4, .Lliteral_005bd4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005a68
    ldr r0, .Lloc_005bdc
    bl import_veneer_000308
    cmp r0, #0
    beq .Lloc_005a68
    ldr r0, .Lloc_005be0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005a40
    ldr r0, .Lloc_005be0
    bl import_veneer_000308
    cmp r0, #0
    beq .Lloc_005a40
    ldr r1, .Lloc_005be4
    add r0, pc, #472  @ .Ldata_005be8
    str r4, [r1]

@ File offset 0x5a10.
.Lloc_005a10:
    ldr r2, [r1]
    ldr r3, .Lliteral_005bd4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005a10
    ldr r0, .Lloc_005be0
    bl import_veneer_000310

@ File offset 0x5a40.
.Lloc_005a40:
    ldr r0, .Lloc_005be4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000410
    ldr r0, .Lloc_005bf8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_005bdc
    bl import_veneer_000310

@ File offset 0x5a68.
.Lloc_005a68:
    ldr r0, .Lloc_005bfc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005b14
    ldr r0, .Lloc_005bfc
    bl import_veneer_000308
    cmp r0, #0
    nop {0}
    beq .Lloc_005b14
    ldr r0, .Lloc_005c00
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005aec
    ldr r0, .Lloc_005c00
    bl import_veneer_000308
    cmp r0, #0
    nop {0}
    beq .Lloc_005aec
    ldr r1, .Lloc_005c04
    add r0, pc, #332  @ .Ldata_005c08
    str r4, [r1]

@ File offset 0x5abc.
.Lloc_005abc:
    ldr r2, [r1]
    ldr r3, .Lliteral_005bd4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005abc
    ldr r0, .Lloc_005c00
    bl import_veneer_000310

@ File offset 0x5aec.
.Lloc_005aec:
    ldr r0, .Lloc_005c04
    ldr r1, .Lloc_005bf8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000410
    ldr r0, .Lloc_005c24
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_005bfc
    bl import_veneer_000310

@ File offset 0x5b14.
.Lloc_005b14:
    ldr r0, .Lloc_005c28
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005bc8
    ldr r0, .Lloc_005c28
    bl import_veneer_000308
    cmp r0, #0
    nop {0}
    beq .Lloc_005bc8
    ldr r0, .Lloc_005c2c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005b98
    ldr r0, .Lloc_005c2c
    bl import_veneer_000308
    cmp r0, #0
    nop {0}
    beq .Lloc_005b98
    ldr r1, .Lloc_005c30
    add r0, pc, #204  @ .Ldata_005c34
    str r4, [r1]

@ File offset 0x5b68.
.Lloc_005b68:
    ldr r2, [r1]
    ldr r3, .Lliteral_005bd4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005b68
    ldr r0, .Lloc_005c2c
    bl import_veneer_000310

@ File offset 0x5b98.
.Lloc_005b98:
    ldr r0, .Lloc_005c30
    ldr r1, .Lloc_005c24
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000410
    ldr r0, .Lloc_005c68
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_005c28
    pop {r4, lr}
    b import_veneer_000310

@ File offset 0x5bc8.
.Lloc_005bc8:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x5bd0.
.Lliteral_005bd0:
    .word 0x3f32b8c3

@ File offset 0x5bd4.
.Lliteral_005bd4:
    .word 0x01000193

@ File offset 0x5bd8.
.Lloc_005bd8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x5bdc.
.Lloc_005bdc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x5be0.
.Lloc_005be0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x5be4.
.Lloc_005be4:
    .fill 0x4, 1, 0x00

@ File offset 0x5be8.
.Ldata_005be8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x5bf8.
.Lloc_005bf8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x5bfc.
.Lloc_005bfc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x5c00.
.Lloc_005c00:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x5c04.
.Lloc_005c04:
    .fill 0x4, 1, 0x00

@ File offset 0x5c08.
.Ldata_005c08:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x5c24.
.Lloc_005c24:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x5c28.
.Lloc_005c28:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x5c2c.
.Lloc_005c2c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x5c30.
.Lloc_005c30:
    .fill 0x4, 1, 0x00

@ File offset 0x5c34.
.Ldata_005c34:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x5c68.
.Lloc_005c68:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x5c6c.
#include "control_object.inc"
    .fill 0x4, 1, 0x00

@ File offset 0x5d1c.
.Lloc_005d1c:
    .fill 0x4, 1, 0x00

@ File offset 0x5d20.
.Lloc_005d20:
    .fill 0x4, 1, 0x00

@ File offset 0x5d24.
.Lloc_005d24:
    .fill 0x4, 1, 0x00

@ File offset 0x5d28.
.Lloc_005d28:
    .fill 0x4, 1, 0x00

@ File offset 0x5d2c.
.Lloc_005d2c:
    .fill 0x4, 1, 0x00

@ File offset 0x5d30.
.Lloc_005d30:
    .fill 0x4, 1, 0x00

@ File offset 0x5d34.
.Lloc_005d34:
    .fill 0x4, 1, 0x00

@ File offset 0x5d38.
.Lloc_005d38:
    .fill 0x4, 1, 0x00

@ File offset 0x5d3c.
.Lloc_005d3c:
    .fill 0x4, 1, 0x00

@ File offset 0x5d40.
.Lloc_005d40:
    .fill 0x4, 1, 0x00

@ File offset 0x5d44.
text_end:
    .fill 0x2bc, 1, 0x00

@ File offset 0x6000.
rodata_start:
    .fill 0xb4, 1, 0x00
    .word 0x00000001, 0x00000002, 0x00000003, 0x00000004
    .word 0x00000005, 0x00000006, 0x00000007, 0x00000008
    .word 0x00000009, 0x0000000a, 0x0000000b, 0x0000000c
    .word 0x0000000d, 0x0000000e, 0x0000000f, 0x00000010
    .word 0x0000000c, 0x0000000f, 0x00000011, 0x00000013
    .word 0x00000015, 0x00000017, 0x00000019, 0x0000001b
    .word 0x0000001d, 0x0000001f, 0x00000021, 0x00000023
    .word 0x00000025, 0x00000027, 0x00000029, 0x0000002b
    .word 0x0000002d, 0x0000002f, 0x00000031, 0x00000033
    .word 0x00000035, 0x00000037, 0x00000039, 0x0000003b
    .word 0x0000003d, 0x0000003f, 0x00000041, 0x00000043
    .word 0x00000045, 0x00000047, 0x00000049, 0x0000004b
    .word 0x0000004d, 0x0000004f, 0x00000051, 0x00000053
    .word 0x00000055, 0x00000057, 0x00000059, 0x0000005b

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN9NetAppLib6System22NetApplicationViewBaseE (VA 0x005f9a5c)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN9NetAppLib6System22NetApplicationViewBaseE (VA 0x005f9a5c)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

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

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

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

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN9NetAppLib6System22NetApplicationViewBaseE (VA 0x005f9a5c)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00
    .word 0x7041334e, 0x74533970, 0x72666661, 0x316c6c6f
    .word 0x61745333, 0x6f726666, 0x72506c6c, 0x0045636f
    .word 0x7041334e, 0x74533970, 0x72666661, 0x316c6c6f
    .word 0x61745336, 0x6f726666, 0x65546c6c, 0x6f427478
    .word 0x4e004578, 0x70704133, 0x61745339, 0x6f726666
    .word 0x56346c6c, 0x31776569, 0x61745336, 0x6f726666
    .word 0x6d496c6c, 0x65695667, 0x4e004577, 0x70704133
    .word 0x61745339, 0x6f726666, 0x56346c6c, 0x32776569
    .word 0x61745333, 0x6f726666, 0x65546c6c, 0x63537478
    .word 0x6c6c6f72, 0x77656956, 0x334e0045, 0x39707041
    .word 0x66617453, 0x6c6f7266, 0x7246356c, 0x31656d61
    .word 0x61745339, 0x6f726666, 0x76456c6c, 0x46746e65
    .word 0x656d6172, 0x676d4938, 0x6e657645, 0x4e004574
    .word 0x70704133, 0x61745339, 0x6f726666, 0x46356c6c
    .word 0x656d6172, 0x74533931, 0x72666661, 0x456c6c6f
    .word 0x746e6576, 0x6d617246, 0x65543965, 0x76457478
    .word 0x45746e65, 0x41334e00, 0x53397070, 0x66666174
    .word 0x6c6c6f72, 0x61724635, 0x3931656d, 0x66617453
    .word 0x6c6f7266, 0x6576456c, 0x7246746e, 0x45656d61
    .word 0x41334e00, 0x53397070, 0x66666174, 0x6c6c6f72
    .word 0x73795336, 0x316d6574, 0x61745333, 0x6f726666
    .word 0x6f576c6c, 0x00456b72, 0x7041334e, 0x74533970
    .word 0x72666661, 0x366c6c6f, 0x74737953, 0x36316d65
    .word 0x66617453, 0x6c6f7266, 0x6975426c, 0x7265646c
    .word 0x334e0045, 0x39707041, 0x66617453, 0x6c6f7266
    .word 0x7953366c, 0x6d657473, 0x74533731, 0x72666661
    .word 0x566c6c6f, 0x4c776569, 0x45747369, 0x41334e00
    .word 0x53397070, 0x66666174, 0x6c6c6f72, 0x73795336
    .word 0x326d6574, 0x61745330, 0x6f726666, 0x69566c6c
    .word 0x624f7765, 0x7463656a, 0x4e004573, 0x70704133
    .word 0x61745339, 0x6f726666, 0x53366c6c, 0x65747379
    .word 0x5331326d, 0x66666174, 0x6c6c6f72, 0x6d617246
    .word 0x63614665, 0x79726f74, 0x334e0045, 0x39707041
    .word 0x66617453, 0x6c6f7266, 0x7953366c, 0x6d657473
    .word 0x74533232, 0x72666661, 0x466c6c6f, 0x656d6172
    .word 0x74697753, 0x72656863, 0x334e0045, 0x39707041
    .word 0x66617453, 0x6c6f7266, 0x7953366c, 0x6d657473
    .word 0x74533632, 0x72666661, 0x416c6c6f, 0x696c7070
    .word 0x69746163, 0x79536e6f, 0x6d657473, 0x334e0045
    .word 0x39707041, 0x66617453, 0x6c6f7266, 0x7953366c
    .word 0x6d657473, 0x74533732, 0x72666661, 0x566c6c6f
    .word 0x53776569, 0x65747379, 0x6363416d, 0x6f737365
    .word 0x4e004572, 0x6c666734, 0x72703432, 0x3131636f
    .word 0x65736142, 0x636f7250, 0x45737365, 0x4e394e00
    .word 0x70417465, 0x62694c70, 0x31495532, 0x74654e35
    .word 0x45707041, 0x7974706d, 0x77656956, 0x394e0045
    .word 0x4174654e, 0x694c7070, 0x79533662, 0x6d657473
    .word 0x41493432, 0x696c7070, 0x69746163, 0x72466e6f
    .word 0x46656d61, 0x6f746361, 0x00457972, 0x654e394e
    .word 0x70704174, 0x3662694c, 0x74737953, 0x35326d65
    .word 0x70704149, 0x6163696c, 0x6e6f6974, 0x6d617246
    .word 0x69775365, 0x65686374, 0x4e004572, 0x74654e39
    .word 0x4c707041, 0x53366269, 0x65747379, 0x4935326d
    .word 0x6c707041, 0x74616369, 0x536e6f69, 0x65747379
    .word 0x6975426d, 0x7265646c, 0xffff0045, 0x00000000
    .fill 0x24, 1, 0x00

@ Import _ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE (VA 0x003f3b3c ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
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
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System22NetApplicationViewBase17Create2DOneLayoutEPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj (VA 0x00460f50 ARM)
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
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System22NetApplicationViewBase17Create2DOneLayoutEPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj (VA 0x00460f50 ARM)
    .fill 0x34, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase8InitFuncEv (VA 0x0045ebb4 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase10UpdateFuncEv (VA 0x0045e7dc ARM)
    .fill 0x8, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase7EndFuncEv (VA 0x0045e974 ARM)
    .fill 0x10, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase9exitFrameEi (VA 0x0045ecb8 ARM)
    .fill 0xd0, 1, 0x00

@ Import _ZN9NetAppLib6System21ApplicationSystemBase5BuildEPNS0_25IApplicationSystemBuilderE (VA 0x00460278 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System21ApplicationSystemBase7LoadingEv (VA 0x00460abc ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System21ApplicationSystemBase6UpdateEv (VA 0x004607b0 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System21ApplicationSystemBase7PreDrawEv (VA 0x00460d84 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System21ApplicationSystemBase4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x00460200 ARM)
    .fill 0x8, 1, 0x00

@ Import _ZN9NetAppLib6System21ApplicationSystemBase7SuspendEv (VA 0x00460dc4 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System21ApplicationSystemBase6ResumeEv (VA 0x0046077c ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System21ApplicationSystemBase7DestroyEv (VA 0x00460950 ARM)
    .fill 0x5c, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0x4, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0xc, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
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
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System22NetApplicationViewBase17Create2DOneLayoutEPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj (VA 0x00460f50 ARM)
    .fill 0x730, 1, 0x00

@ File offset 0x7000.
code_range_end:
module_name:
    .asciz "Staffroll"

@ File offset 0x700a.
module_name_end:
    .byte 0x00, 0x00

@ File offset 0x700c.
segments:
    .word 0x000180, 0x5bc4, 0  @ segment 0
    .word 0x006000, 0x8d4, 1  @ segment 1
    .word 0x00a9a8, 0x74, 2  @ segment 2
    .word 0x000000, 0x20, 3  @ segment 3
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
import_patches:
    cro_patch ((.Lloc_00036c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00037c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00030c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000314 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00008601, 2, 0, 0, 0, 0x0
    cro_patch 0x00008641, 2, 0, 0, 0, 0x0
    cro_patch 0x00008701, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00405c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00431c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0045dc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00489c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004b5c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004e1c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0050dc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00539c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00565c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00591c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005bdc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00407c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00433c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0045fc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0048bc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004b7c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004e3c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0050fc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0053bc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00567c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00593c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005bfc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0040a8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004368 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004628 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0048e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004ba8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004e68 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005128 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0053e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0056a8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005968 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005c28 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_004060 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004320 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0045e0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0048a0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004b60 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004e20 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0050e0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0053a0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005660 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005920 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005be0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_004080 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004340 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004600 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0048c0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004b80 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004e40 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005100 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0053c0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005680 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005940 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005c00 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0040ac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00436c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00462c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0048ec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004bac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004e6c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00512c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0053ec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0056ac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00596c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005c2c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x000062c1, 2, 0, 0, 0, 0x0
    cro_patch 0x000068c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00008981, 2, 1, 0, 0, 0x0
    cro_patch 0x00006101, 2, 0, 0, 0, 0x0
    cro_patch 0x00006701, 2, 0, 0, 0, 0x0
    cro_patch 0x000087c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00006141, 2, 0, 0, 0, 0x0
    cro_patch 0x00006741, 2, 0, 0, 0, 0x0
    cro_patch 0x00008801, 2, 1, 0, 0, 0x0
    cro_patch 0x00006201, 2, 0, 0, 0, 0x0
    cro_patch 0x00006801, 2, 0, 0, 0, 0x0
    cro_patch 0x000088c1, 2, 1, 0, 0, 0x0
    cro_patch 0x000061c1, 2, 0, 0, 0, 0x0
    cro_patch 0x000067c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00008881, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000384 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x000064c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00006ac1, 2, 0, 0, 0, 0x0
    cro_patch 0x00008b81, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x000065c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00006bc1, 2, 0, 0, 0, 0x0
    cro_patch 0x00008c81, 2, 1, 0, 0, 0x0
    cro_patch 0x00006601, 2, 0, 0, 0, 0x0
    cro_patch 0x00006c01, 2, 0, 0, 0, 0x0
    cro_patch 0x00008cc1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00038c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00025c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch 0x00008b01, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000334 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000244 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000254 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000204 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000214 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000264 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00026c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00028c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00023c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000234 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000294 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00022c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00020c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00024c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000414 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_004078 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004338 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0045f8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0048b8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004b78 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004e38 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0050f8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0053b8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005678 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005938 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005bf8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0040a4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004364 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004624 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0048e4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004ba4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004e64 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005124 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0053e4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0056a4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005964 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005c24 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0040e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0043a8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004668 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004928 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004be8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004ea8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005168 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005428 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0056e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0059a8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005c68 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00031c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00032c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00019c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000184 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000304 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000324 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00005f41, 2, 1, 0, 0, 0x0
    cro_patch 0x00005f01, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000194 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00006fc1, 2, 1, 0, 0, 0x0
    cro_patch 0x00007041, 2, 1, 0, 0, 0x0
    cro_patch 0x00006f81, 2, 1, 0, 0, 0x0
    cro_patch 0x00007141, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000354 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00035c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00033c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000344 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000364 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000374 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00007f41, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003fc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch 0x00007e41, 2, 1, 0, 0, 0x0
    cro_patch 0x00008001, 2, 1, 0, 0, 0x0
    cro_patch 0x00007ec1, 2, 1, 0, 0, 0x0
    cro_patch 0x00008041, 2, 1, 0, 0, 0x0
    cro_patch 0x00007e81, 2, 1, 0, 0, 0x0
    cro_patch 0x00007f01, 2, 1, 0, 0, 0x0
    cro_patch 0x00007fc1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000404 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00040c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00006641, 2, 0, 0, 0, 0x0
    cro_patch 0x00006c41, 2, 0, 0, 0, 0x0
    cro_patch 0x00008d01, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000394 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000274 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00029c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00039c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00006301, 2, 0, 0, 0, 0x0
    cro_patch 0x00006901, 2, 0, 0, 0, 0x0
    cro_patch 0x000089c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00006541, 2, 0, 0, 0, 0x0
    cro_patch 0x00006b41, 2, 0, 0, 0, 0x0
    cro_patch 0x00008c01, 2, 1, 0, 0, 0x0
    cro_patch 0x00006501, 2, 0, 0, 0, 0x0
    cro_patch 0x00006b01, 2, 0, 0, 0, 0x0
    cro_patch 0x00008bc1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000224 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00021c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00027c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000284 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00034c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00018c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x000019c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00001d81, 2, 1, 0, 0, 0x0
    cro_patch 0x00001e41, 2, 1, 0, 0, 0x0
    cro_patch 0x00002241, 2, 1, 0, 0, 0x0
    cro_patch 0x00001b01, 2, 0, 0, 0, 0x0
    cro_patch 0x00001bc1, 2, 0, 0, 0, 0x0
    cro_patch 0x00002401, 2, 1, 0, 0, 0x0
    cro_patch 0x00001a01, 2, 0, 0, 0, 0x8
    cro_patch 0x00001c01, 2, 0, 0, 0, 0x8
    cro_patch 0x00001c81, 2, 0, 0, 0, 0x8
    cro_patch 0x00001f41, 2, 0, 0, 0, 0x8
    cro_patch 0x00001fc1, 2, 0, 0, 0, 0x8
    cro_patch 0x00002281, 2, 0, 0, 0, 0x8
    cro_patch 0x00002301, 2, 0, 0, 0, 0x8
    cro_patch 0x00002441, 2, 0, 0, 0, 0x8
    cro_patch 0x000024c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00002541, 2, 1, 0, 0, 0x8
    cro_patch 0x00001941, 2, 0, 0, 0, 0x8
    cro_patch 0x00001a81, 2, 0, 0, 0, 0x8
    cro_patch 0x00001b41, 2, 0, 0, 0, 0x8
    cro_patch 0x00001d01, 2, 0, 0, 0, 0x8
    cro_patch 0x00001dc1, 2, 0, 0, 0, 0x8
    cro_patch 0x00001e81, 2, 0, 0, 0, 0x8
    cro_patch 0x00002041, 2, 0, 0, 0, 0x8
    cro_patch 0x00002101, 2, 0, 0, 0, 0x8
    cro_patch 0x000021c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00002381, 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_004064 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004324 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0045e4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0048a4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004b64 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004e24 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0050e4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0053a4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005664 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005924 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005be4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_004084 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004344 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004604 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0048c4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004b84 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004e44 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005104 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0053c4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005684 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005944 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005c04 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0040b0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004370 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004630 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0048f0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004bb0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004e70 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005130 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0053f0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0056b0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005970 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005c30 - text_start) << 4), 2, 1, 0, 0, 0x0

@ File offset 0x7e54.
import_patches_end:
named_imports:
    .word 0x008254, 0x007074  @ __aeabi_memclr4 (VA 0x002fe954 ARM)
    .word 0x008264, 0x007080  @ __aeabi_memcpy4 (VA 0x00108b84 ARM)
    .word 0x008274, 0x00708c  @ __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
    .word 0x008295, 0x007098  @ __cxa_guard_acquire (VA 0x00302988 Thumb)
    .word 0x0082a9, 0x0070a4  @ __cxa_guard_release (VA 0x00103e60 Thumb)
    .word 0x0082bd, 0x0070b0  @ __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .word 0x0082d0, 0x0070d4  @ _ZdaPv (VA 0x00357cd8 ARM)
    .word 0x0082d7, 0x0070e0  @ _ZdlPv (VA 0x0030181c ARM)
    .word 0x0082de, 0x0070ec  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
    .word 0x008340, 0x007170  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
    .word 0x0083b4, 0x0071f4  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
    .word 0x008437, 0x007278  @ _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
    .word 0x00847d, 0x0072fc  @ _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
    .word 0x0084d2, 0x007380  @ _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
    .word 0x008530, 0x007404  @ _ZN2nw3lyt7TextBox7SetFontEPKNS_4font4FontE (VA 0x002a88dc ARM)
    .word 0x00855c, 0x007410  @ _ZN3app2ui11UIResponder17OnSetInputEnabledEb (VA 0x002e6ba0 ARM)
    .word 0x008589, 0x007434  @ _ZN3app2ui11UIResponder28CallbackFuncOnButtonSelectedEj (VA 0x002e6f24 ARM)
    .word 0x0085c1, 0x007458  @ _ZN3app2ui11UIResponder31CallbackFuncOnButtonLongPressedEj (VA 0x002e6f5c ARM)
    .word 0x0085fc, 0x00747c  @ _ZN3app2ui11UIResponder32CallBackFuncOnButtonTouchTriggerEj (VA 0x002e6f94 ARM)
    .word 0x008638, 0x0074a0  @ _ZN3app2ui11UIResponder39CallbackFuncOnButtonSelectedBeforeAnimeEj (VA 0x002e6fc0 ARM)
    .word 0x00867b, 0x0074c4  @ _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
    .word 0x00869e, 0x0074d0  @ _ZN3app2ui6UIView10SetVisibleEb (VA 0x002e738c ARM)
    .word 0x0086be, 0x0074f4  @ _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
    .word 0x0086de, 0x007500  @ _ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii (VA 0x002e73a8 ARM)
    .word 0x008751, 0x007524  @ _ZN3app2ui6UIView13DoInputActionEv (VA 0x002e74cc ARM)
    .word 0x008774, 0x007548  @ _ZN3app2ui6UIView16RemoveAllSubViewEv (VA 0x002e7614 ARM)
    .word 0x00879a, 0x007554  @ _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
    .word 0x0087b5, 0x00756c  @ _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
    .word 0x0087ea, 0x007578  @ _ZN3app4tool10IconObject10ReplaceTexEPN2nw3lyt7PictureEj (VA 0x002e8840 ARM)
    .word 0x008823, 0x007584  @ _ZN3app4tool10IconObject10UpdateFuncEv (VA 0x002e88f0 ARM)
    .word 0x00884a, 0x007590  @ _ZN3app4tool10IconObject12IsReplaceTexEv (VA 0x002e89e4 ARM)
    .word 0x008873, 0x00759c  @ _ZN3app4tool10IconObject14GetTexDataCtrlEv (VA 0x002e89fc ARM)
    .word 0x00889e, 0x0075a8  @ _ZN3app4tool10IconObject7EndFuncEv (VA 0x002e8a64 ARM)
    .word 0x0088c1, 0x0075b4  @ _ZN3app4tool10IconObject8InitFuncEv (VA 0x002e8aa0 ARM)
    .word 0x0088e5, 0x0075c0  @ _ZN3app4tool10IconObjectC1ERKNS1_10INIT_PARAMEPN4gfl24heap11CtrHeapBaseE (VA 0x002e8aa8 ARM)
    .word 0x00892e, 0x0075cc  @ _ZN3app4tool10LytTexData11LoadTextureEv (VA 0x002e8efc ARM)
    .word 0x008956, 0x0075d8  @ _ZN3app4tool10LytTexData17CopyTextureBufferEPS1_ (VA 0x002e90d0 ARM)
    .word 0x008987, 0x0075e4  @ _ZN3app4tool10LytTexData18AllocTextureBufferEv (VA 0x002e9130 ARM)
    .word 0x0089b6, 0x0075f0  @ _ZN3app4tool19LytTexReplaceSystem20ReplaceTextureStaticEPKN2nw3lyt11TextureInfoEPNS3_7PictureEjj (VA 0x002f9adc ARM)
    .word 0x008a17, 0x0075fc  @ _ZN3app4util23AppUtilFileControlState5IsEndEv (VA 0x0030ccb0 ARM)
    .word 0x008a45, 0x007608  @ _ZN3app4util23AppUtilFileControlState6UpdateEv (VA 0x0030cd2c ARM)
    .word 0x008a74, 0x007614  @ _ZN3app4util23AppUtilFileControlStateC1EjPN4gfl24heap11CtrHeapBaseEbjNS2_2fs10ToolDefine11ArcLangType3TagE (VA 0x0030cf48 ARM)
    .word 0x008adf, 0x007620  @ _ZN3app4util7G2DUtil10IsAnimeEndEjj (VA 0x0030f4fc ARM)
    .word 0x008b03, 0x00762c  @ _ZN3app4util7G2DUtil10StartAnimeEjjbb (VA 0x0030f62c ARM)
    .word 0x008b29, 0x007638  @ _ZN3app4util7G2DUtil13GetTempStrBufEj (VA 0x0030f8fc ARM)
    .word 0x008b4f, 0x007644  @ _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
    .word 0x008bb9, 0x007650  @ _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
    .word 0x008c0c, 0x00765c  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
    .word 0x008c6c, 0x0076e0  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
    .word 0x008cde, 0x007764  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
    .word 0x008d5f, 0x0077e8  @ _ZN4gfl23str7MsgData9GetStringEjRNS0_6StrBufE (VA 0x00355f6c ARM)
    .word 0x008d8d, 0x0077f4  @ _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
    .word 0x008dd6, 0x007800  @ _ZN4gfl24base17SingletonAccessorINS_4Fade11FadeManagerEE11GetInstanceEv (VA 0x003577c8 ARM)
    .word 0x008e1e, 0x00780c  @ _ZN4gfl24Fade11FadeManager10RequestOutENS0_4DISPENS0_9FADE_TYPEEPKNS_4math7Vector4ES7_jb (VA 0x003568a4 ARM)
    .word 0x008e77, 0x007818  @ _ZN4gfl24Fade11FadeManager15ForceDefaultOutENS0_4DISPE (VA 0x00356b04 ARM)
    .word 0x008eae, 0x007824  @ _ZN4gfl24Fade11FadeManager5IsEndENS0_4DISPE (VA 0x00357174 ARM)
    .word 0x008eda, 0x007830  @ _ZN4gfl24Fade11FadeManager9RequestInENS0_4DISPENS0_9FADE_TYPEEj (VA 0x003573e4 ARM)
    .word 0x008f1a, 0x00783c  @ _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
    .word 0x008f43, 0x007848  @ _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
    .word 0x008f6c, 0x007854  @ _ZN4gfl25debug13GFLassertStopEPKcjS2_ (VA 0x001074bc ARM)
    .word 0x008f92, 0x007860  @ _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
    .word 0x008fb4, 0x00786c  @ _ZN5print14GetStringWidthEPKN4gfl23str6StrBufEPKN2nw4font4FontEfPi (VA 0x003bf5a8 ARM)
    .word 0x008ff7, 0x007878  @ _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
    .word 0x009026, 0x007884  @ _ZN5print18SystemFont_GetFontEv (VA 0x003bfd58 ARM)
    .word 0x009046, 0x007890  @ _ZN5print22SetStringForLytTextBoxEPN2nw3lyt7TextBoxEPKN4gfl23str6StrBufEN6System9MSGLANGIDE (VA 0x003bff08 ARM)
    .word 0x0090a2, 0x00789c  @ _ZN5print24SystemFont_GetBattleFontEv (VA 0x003c02f4 ARM)
    .word 0x0090c8, 0x0078a8  @ _ZN5print31SystemFont_ResetDefaultFontInfoEv (VA 0x003c08e8 ARM)
    .word 0x0090f5, 0x0078b4  @ _ZN5print33SystemFont_SetLytSystemBattleFontEv (VA 0x003c0908 ARM)
    .word 0x009124, 0x0078c0  @ _ZN5Sound11StartBGMReqEjNS_9FadeFrameE (VA 0x003a9924 ARM)
    .word 0x00914b, 0x0078cc  @ _ZN5Sound9EndBGMReqENS_9FadeFrameE (VA 0x003aea9c ARM)
    .word 0x00916e, 0x0078d8  @ _ZN7GameSys11GameManager21SetBufferClearSettingEN4gfl23gfx12CtrDisplayNoERKNS0_20BUFFER_CLEAR_SETTINGE (VA 0x003ef0c8 ARM)
    .word 0x0091d5, 0x0078e4  @ _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .word 0x00920d, 0x0078f0  @ _ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE (VA 0x003f3b3c ARM)
    .word 0x00924b, 0x0078fc  @ _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
    .word 0x009264, 0x007908  @ _ZN9NetAppLib6System15NetAppFrameBase10UpdateFuncEv (VA 0x0045e7dc ARM)
    .word 0x009298, 0x007914  @ _ZN9NetAppLib6System15NetAppFrameBase7EndFuncEv (VA 0x0045e974 ARM)
    .word 0x0092c8, 0x007920  @ _ZN9NetAppLib6System15NetAppFrameBase8InitFuncEv (VA 0x0045ebb4 ARM)
    .word 0x0092f9, 0x00792c  @ _ZN9NetAppLib6System15NetAppFrameBase9exitFrameEi (VA 0x0045ecb8 ARM)
    .word 0x00932b, 0x007938  @ _ZN9NetAppLib6System15NetAppFrameBaseC1EPNS0_19ApplicationWorkBaseE (VA 0x0045ece0 ARM)
    .word 0x00936f, 0x007944  @ _ZN9NetAppLib6System15NetAppFrameBaseD1Ev (VA 0x0045ed4c ARM)
    .word 0x009399, 0x007950  @ _ZN9NetAppLib6System15ResourceManager14AddLoadRequestEijjbbN4gfl22fs10ToolDefine11ArcLangType3TagE (VA 0x0045ed6c ARM)
    .word 0x0093fc, 0x00795c  @ _ZN9NetAppLib6System15ResourceManager15GetResourceSizeEi (VA 0x0045ef20 ARM)
    .word 0x009435, 0x007968  @ _ZN9NetAppLib6System15ResourceManager17GetResourceBufferEi (VA 0x0045ef60 ARM)
    .word 0x009470, 0x007974  @ _ZN9NetAppLib6System19ApplicationWorkBaseC1Ejj (VA 0x0045f5c4 ARM)
    .word 0x00949f, 0x007980  @ _ZN9NetAppLib6System19ApplicationWorkBaseD1Ev (VA 0x0045f6d4 ARM)
    .word 0x0094cd, 0x00798c  @ _ZN9NetAppLib6System21ApplicationSystemBase17NonUseFadeRequestEv (VA 0x0045ffd4 ARM)
    .word 0x00950e, 0x007998  @ _ZN9NetAppLib6System21ApplicationSystemBase3EndEv (VA 0x0045fff4 ARM)
    .word 0x009540, 0x0079a4  @ _ZN9NetAppLib6System21ApplicationSystemBase4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x00460200 ARM)
    .word 0x00958b, 0x0079b0  @ _ZN9NetAppLib6System21ApplicationSystemBase5BuildEPNS0_25IApplicationSystemBuilderE (VA 0x00460278 ARM)
    .word 0x0095df, 0x0079c8  @ _ZN9NetAppLib6System21ApplicationSystemBase6ResumeEv (VA 0x0046077c ARM)
    .word 0x009614, 0x0079d4  @ _ZN9NetAppLib6System21ApplicationSystemBase6UpdateEv (VA 0x004607b0 ARM)
    .word 0x009649, 0x0079e0  @ _ZN9NetAppLib6System21ApplicationSystemBase7DestroyEv (VA 0x00460950 ARM)
    .word 0x00967f, 0x0079ec  @ _ZN9NetAppLib6System21ApplicationSystemBase7LoadingEv (VA 0x00460abc ARM)
    .word 0x0096b5, 0x0079f8  @ _ZN9NetAppLib6System21ApplicationSystemBase7PreDrawEv (VA 0x00460d84 ARM)
    .word 0x0096eb, 0x007a04  @ _ZN9NetAppLib6System21ApplicationSystemBase7SuspendEv (VA 0x00460dc4 ARM)
    .word 0x009721, 0x007a10  @ _ZN9NetAppLib6System21ApplicationSystemBaseC1Ev (VA 0x00460e08 ARM)
    .word 0x009751, 0x007a1c  @ _ZN9NetAppLib6System21ApplicationSystemBaseD1Ev (VA 0x00460eb8 ARM)
    .word 0x009781, 0x007a28  @ _ZN9NetAppLib6System22NetApplicationViewBase17Create2DOneLayoutEPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj (VA 0x00460f50 ARM)
    .word 0x009825, 0x007a4c  @ _ZN9NetAppLib6System22NetApplicationViewBaseC2EPN3app4util4HeapE (VA 0x00461030 ARM)
    .word 0x009866, 0x007a58  @ _ZN9NetAppLib6System22NetApplicationViewBaseC2EPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj (VA 0x00461074 ARM)
    .word 0x0098f9, 0x007a64  @ _ZN9NetAppLib6System22NetApplicationViewBaseD2Ev (VA 0x004611d8 ARM)
    .word 0x00992a, 0x007a70  @ _ZN9NetAppLib7Message14MessageUtility14LoadFromMemoryEjPKv (VA 0x00461208 ARM)
    .word 0x009965, 0x007a7c  @ _ZN9NetAppLib7Message14MessageUtility7GetDataEj (VA 0x00461300 ARM)
    .word 0x009995, 0x007a88  @ _ZnajPN4gfl24heap11CtrHeapBaseE (VA 0x004b4968 ARM)
    .word 0x0099b5, 0x007a94  @ _ZNK2nw3lyt4Pane11GetMaterialEv (VA 0x00485480 ARM)
    .word 0x0099d5, 0x007aa0  @ _ZNK3app2ui11UIResponder17IsButtonAnimationEv (VA 0x0048d354 ARM)
    .word 0x009a03, 0x007ac4  @ _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
    .word 0x009a24, 0x007ad0  @ _ZNK3app2ui6UIView9IsDrawingEv (VA 0x0048d444 ARM)
    .word 0x009a43, 0x007af4  @ _ZNK3app2ui6UIView9IsVisibleEv (VA 0x0048d460 ARM)
    .word 0x009a62, 0x007b18  @ _ZNK3app4tool10LytTexData10GetTexInfoEv (VA 0x0048d604 ARM)
    .word 0x009a8a, 0x007b24  @ _ZNK3app4tool10LytTexData10GetTexSizeEv (VA 0x0048d60c ARM)
    .word 0x009ab2, 0x007b30  @ _ZNK3app4util7G2DUtil13GetLayoutWorkEj (VA 0x0048ee3c ARM)
    .word 0x009ad9, 0x007b3c  @ _ZNK4gfl23lyt5LytWk14GetPicturePaneEj (VA 0x00499634 ARM)
    .word 0x009aff, 0x007b48  @ _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEj (VA 0x00499674 ARM)
    .word 0x009b25, 0x007b54  @ _ZNK4gfl23lyt5LytWk7GetPaneEj (VA 0x004996f0 ARM)
    .word 0x009b43, 0x007b60  @ _ZNK7GameSys11GameManager21GetBufferClearSettingEN4gfl23gfx12CtrDisplayNoEPNS0_20BUFFER_CLEAR_SETTINGE (VA 0x004a3240 ARM)
    .word 0x009baa, 0x007b6c  @ _ZNK8Savedata8MyStatus6GetSexEv (VA 0x004a86d4 ARM)
    .word 0x009bca, 0x007b78  @ _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
    .word 0x009bea, 0x007b84  @ _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .word 0x009c02, 0x007b90  @ _ZTIN9NetAppLib6System15NetAppFrameBaseE (VA 0x005f9a30)
    .word 0x009c2b, 0x007b9c  @ _ZTIN9NetAppLib6System19ApplicationWorkBaseE (VA 0x005f9a44)
    .word 0x009c58, 0x007ba8  @ _ZTIN9NetAppLib6System21ApplicationSystemBaseE (VA 0x005f9a54)
    .word 0x009c87, 0x007bb4  @ _ZTIN9NetAppLib6System22NetApplicationViewBaseE (VA 0x005f9a5c)
    .word 0x009cb7, 0x007bd8  @ _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .word 0x009cdd, 0x007c50  @ _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .word 0x009d06, 0x007cc8  @ _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
    .word 0x009d4a, 0x007d4c  @ _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
    .word 0x009d9d, 0x007dd0  @ _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)

@ File offset 0x8254.
named_imports_end:
import_strings:
    .asciz "__aeabi_memclr4"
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
    .asciz "_ZN2nw3lyt7TextBox7SetFontEPKNS_4font4FontE"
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
    .asciz "_ZN3app2ui6UIView16RemoveAllSubViewEv"
    .asciz "_ZN3app2ui6UIView6UpdateEv"
    .asciz "_ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN3app4tool10IconObject10ReplaceTexEPN2nw3lyt7PictureEj"
    .asciz "_ZN3app4tool10IconObject10UpdateFuncEv"
    .asciz "_ZN3app4tool10IconObject12IsReplaceTexEv"
    .asciz "_ZN3app4tool10IconObject14GetTexDataCtrlEv"
    .asciz "_ZN3app4tool10IconObject7EndFuncEv"
    .asciz "_ZN3app4tool10IconObject8InitFuncEv"
    .asciz "_ZN3app4tool10IconObjectC1ERKNS1_10INIT_PARAMEPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN3app4tool10LytTexData11LoadTextureEv"
    .asciz "_ZN3app4tool10LytTexData17CopyTextureBufferEPS1_"
    .asciz "_ZN3app4tool10LytTexData18AllocTextureBufferEv"
    .asciz "_ZN3app4tool19LytTexReplaceSystem20ReplaceTextureStaticEPKN2nw3lyt11TextureInfoEPNS3_7PictureEjj"
    .asciz "_ZN3app4util23AppUtilFileControlState5IsEndEv"
    .asciz "_ZN3app4util23AppUtilFileControlState6UpdateEv"
    .asciz "_ZN3app4util23AppUtilFileControlStateC1EjPN4gfl24heap11CtrHeapBaseEbjNS2_2fs10ToolDefine11ArcLangType3TagE"
    .asciz "_ZN3app4util7G2DUtil10IsAnimeEndEjj"
    .asciz "_ZN3app4util7G2DUtil10StartAnimeEjjbb"
    .asciz "_ZN3app4util7G2DUtil13GetTempStrBufEj"
    .asciz "_ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj"
    .asciz "_ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl23str7MsgData9GetStringEjRNS0_6StrBufE"
    .asciz "_ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24base17SingletonAccessorINS_4Fade11FadeManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24Fade11FadeManager10RequestOutENS0_4DISPENS0_9FADE_TYPEEPKNS_4math7Vector4ES7_jb"
    .asciz "_ZN4gfl24Fade11FadeManager15ForceDefaultOutENS0_4DISPE"
    .asciz "_ZN4gfl24Fade11FadeManager5IsEndENS0_4DISPE"
    .asciz "_ZN4gfl24Fade11FadeManager9RequestInENS0_4DISPENS0_9FADE_TYPEEj"
    .asciz "_ZN4gfl24heap22GflHeapFreeMemoryBlockEPv"
    .asciz "_ZN4gfl24heap7Manager15GetHeapByHeapIdEi"
    .asciz "_ZN4gfl25debug13GFLassertStopEPKcjS2_"
    .asciz "_ZN4gfl25debug9GFLassertEPKcjiS2_"
    .asciz "_ZN5print14GetStringWidthEPKN4gfl23str6StrBufEPKN2nw4font4FontEfPi"
    .asciz "_ZN5print15GetMessageArcIdEN6System9MSGLANGIDE"
    .asciz "_ZN5print18SystemFont_GetFontEv"
    .asciz "_ZN5print22SetStringForLytTextBoxEPN2nw3lyt7TextBoxEPKN4gfl23str6StrBufEN6System9MSGLANGIDE"
    .asciz "_ZN5print24SystemFont_GetBattleFontEv"
    .asciz "_ZN5print31SystemFont_ResetDefaultFontInfoEv"
    .asciz "_ZN5print33SystemFont_SetLytSystemBattleFontEv"
    .asciz "_ZN5Sound11StartBGMReqEjNS_9FadeFrameE"
    .asciz "_ZN5Sound9EndBGMReqENS_9FadeFrameE"
    .asciz "_ZN7GameSys11GameManager21SetBufferClearSettingEN4gfl23gfx12CtrDisplayNoERKNS0_20BUFFER_CLEAR_SETTINGE"
    .asciz "_ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE"
    .asciz "_ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE"
    .asciz "_ZN7GameSys8GameProcC1Ev"
    .asciz "_ZN9NetAppLib6System15NetAppFrameBase10UpdateFuncEv"
    .asciz "_ZN9NetAppLib6System15NetAppFrameBase7EndFuncEv"
    .asciz "_ZN9NetAppLib6System15NetAppFrameBase8InitFuncEv"
    .asciz "_ZN9NetAppLib6System15NetAppFrameBase9exitFrameEi"
    .asciz "_ZN9NetAppLib6System15NetAppFrameBaseC1EPNS0_19ApplicationWorkBaseE"
    .asciz "_ZN9NetAppLib6System15NetAppFrameBaseD1Ev"
    .asciz "_ZN9NetAppLib6System15ResourceManager14AddLoadRequestEijjbbN4gfl22fs10ToolDefine11ArcLangType3TagE"
    .asciz "_ZN9NetAppLib6System15ResourceManager15GetResourceSizeEi"
    .asciz "_ZN9NetAppLib6System15ResourceManager17GetResourceBufferEi"
    .asciz "_ZN9NetAppLib6System19ApplicationWorkBaseC1Ejj"
    .asciz "_ZN9NetAppLib6System19ApplicationWorkBaseD1Ev"
    .asciz "_ZN9NetAppLib6System21ApplicationSystemBase17NonUseFadeRequestEv"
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
    .asciz "_ZN9NetAppLib6System22NetApplicationViewBaseC2EPN3app4util4HeapE"
    .asciz "_ZN9NetAppLib6System22NetApplicationViewBaseC2EPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj"
    .asciz "_ZN9NetAppLib6System22NetApplicationViewBaseD2Ev"
    .asciz "_ZN9NetAppLib7Message14MessageUtility14LoadFromMemoryEjPKv"
    .asciz "_ZN9NetAppLib7Message14MessageUtility7GetDataEj"
    .asciz "_ZnajPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZNK2nw3lyt4Pane11GetMaterialEv"
    .asciz "_ZNK3app2ui11UIResponder17IsButtonAnimationEv"
    .asciz "_ZNK3app2ui6UIView10GetG2DUtilEv"
    .asciz "_ZNK3app2ui6UIView9IsDrawingEv"
    .asciz "_ZNK3app2ui6UIView9IsVisibleEv"
    .asciz "_ZNK3app4tool10LytTexData10GetTexInfoEv"
    .asciz "_ZNK3app4tool10LytTexData10GetTexSizeEv"
    .asciz "_ZNK3app4util7G2DUtil13GetLayoutWorkEj"
    .asciz "_ZNK4gfl23lyt5LytWk14GetPicturePaneEj"
    .asciz "_ZNK4gfl23lyt5LytWk14GetTextBoxPaneEj"
    .asciz "_ZNK4gfl23lyt5LytWk7GetPaneEj"
    .asciz "_ZNK7GameSys11GameManager21GetBufferClearSettingEN4gfl23gfx12CtrDisplayNoEPNS0_20BUFFER_CLEAR_SETTINGE"
    .asciz "_ZNK8Savedata8MyStatus6GetSexEv"
    .asciz "_ZnwjPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZTIN7GameSys8GameProcE"
    .asciz "_ZTIN9NetAppLib6System15NetAppFrameBaseE"
    .asciz "_ZTIN9NetAppLib6System19ApplicationWorkBaseE"
    .asciz "_ZTIN9NetAppLib6System21ApplicationSystemBaseE"
    .asciz "_ZTIN9NetAppLib6System22NetApplicationViewBaseE"
    .asciz "_ZTVN10__cxxabiv117__class_type_infoE"
    .asciz "_ZTVN10__cxxabiv120__si_class_type_infoE"
    .asciz "_ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash"

@ File offset 0x9df9.
import_strings_end:
    .byte 0x00, 0x00, 0x00

@ File offset 0x9dfc.
internal_patches:
    cro_patch ((.Lloc_001ad0 - text_start) << 4), 2, 3, 0, 0, 0x0
    cro_patch ((.Lloc_001ad4 - text_start) << 4), 2, 3, 0, 0, 0x10
    cro_patch ((.Lloc_000ab4 - text_start) << 4), 2, 1, 0, 0, 0xb0
    cro_patch ((.Lloc_000b58 - text_start) << 4), 2, 1, 0, 0, 0xb0
    cro_patch ((.Lloc_001478 - text_start) << 4), 2, 1, 0, 0, 0xf4
    cro_patch ((.Lloc_001ac0 - text_start) << 4), 2, 1, 0, 0, 0x90
    cro_patch ((.Lloc_001ac4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002148 - text_start) << 4), 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_00249c - text_start) << 4), 2, 1, 0, 0, 0x20
    cro_patch ((.Lloc_002798 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002830 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002a14 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002acc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002bdc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001ac8 - text_start) << 4), 2, 2, 0, 0, 0x0
    cro_patch ((.Lloc_0050d8 - text_start) << 4), 2, 2, 0, 0, 0x0
    cro_patch ((.Lloc_004058 - text_start) << 4), 2, 2, 0, 0, 0xc
    cro_patch ((.Lloc_004318 - text_start) << 4), 2, 2, 0, 0, 0x28
    cro_patch ((.Lloc_0045d8 - text_start) << 4), 2, 2, 0, 0, 0x18
    cro_patch ((.Lloc_004898 - text_start) << 4), 2, 2, 0, 0, 0x2c
    cro_patch ((.Lloc_004b58 - text_start) << 4), 2, 2, 0, 0, 0x10
    cro_patch ((.Lloc_004e18 - text_start) << 4), 2, 2, 0, 0, 0x20
    cro_patch ((.Lloc_005398 - text_start) << 4), 2, 2, 0, 0, 0x24
    cro_patch ((.Lloc_005658 - text_start) << 4), 2, 2, 0, 0, 0x1c
    cro_patch ((.Lloc_005918 - text_start) << 4), 2, 2, 0, 0, 0x30
    cro_patch ((.Lloc_005bd8 - text_start) << 4), 2, 2, 0, 0, 0x14
    cro_patch ((control_state_ptr - text_start) << 4), 2, 2, 0, 0, 0x34
    cro_patch ((.Lloc_005d1c - text_start) << 4), 2, 0, 0, 0, 0x3cac
    cro_patch ((.Lloc_005d38 - text_start) << 4), 2, 0, 0, 0, 0x3f6c
    cro_patch ((.Lloc_005d28 - text_start) << 4), 2, 0, 0, 0, 0x422c
    cro_patch ((.Lloc_005d3c - text_start) << 4), 2, 0, 0, 0, 0x44ec
    cro_patch ((.Lloc_005d20 - text_start) << 4), 2, 0, 0, 0, 0x47ac
    cro_patch ((.Lloc_005d30 - text_start) << 4), 2, 0, 0, 0, 0x4a6c
    cro_patch ((control_end - text_start) << 4), 2, 0, 0, 0, 0x4d2c
    cro_patch ((.Lloc_005d34 - text_start) << 4), 2, 0, 0, 0, 0x4fec
    cro_patch ((.Lloc_005d2c - text_start) << 4), 2, 0, 0, 0, 0x52ac
    cro_patch ((.Lloc_005d40 - text_start) << 4), 2, 0, 0, 0, 0x556c
    cro_patch ((.Lloc_005d24 - text_start) << 4), 2, 0, 0, 0, 0x582c
    cro_patch ((control_jump_table - text_start) << 4), 2, 0, 0, 0, 0x5b14
    cro_patch 0x0005b040, 2, 0, 0, 0, 0x5b1c
    cro_patch 0x0005b080, 2, 0, 0, 0, 0x5b24
    cro_patch 0x0005b0c0, 2, 0, 0, 0, 0x5b30
    cro_patch 0x0005b100, 2, 0, 0, 0, 0x5b40
    cro_patch 0x00006341, 2, 0, 0, 0, 0x39f8
    cro_patch 0x00006941, 2, 0, 0, 0, 0x39f8
    cro_patch 0x00008a01, 2, 0, 0, 0, 0x39f8
    cro_patch 0x000063c1, 2, 0, 0, 0, 0x39fc
    cro_patch 0x000069c1, 2, 0, 0, 0, 0x39fc
    cro_patch 0x00008a81, 2, 0, 0, 0, 0x39fc
    cro_patch 0x00006381, 2, 0, 0, 0, 0x3a00
    cro_patch 0x00006981, 2, 0, 0, 0, 0x3a00
    cro_patch 0x00008a41, 2, 0, 0, 0, 0x3a00
    cro_patch 0x00006581, 2, 0, 0, 0, 0x3a04
    cro_patch 0x00006b81, 2, 0, 0, 0, 0x3a04
    cro_patch 0x00008c41, 2, 0, 0, 0, 0x3a04
    cro_patch 0x00006401, 2, 0, 0, 0, 0x3a08
    cro_patch 0x00006a01, 2, 0, 0, 0, 0x3a08
    cro_patch 0x00008ac1, 2, 0, 0, 0, 0x3a08
    cro_patch 0x00006181, 2, 0, 0, 0, 0x3a0c
    cro_patch 0x00006781, 2, 0, 0, 0, 0x3a0c
    cro_patch 0x00008841, 2, 0, 0, 0, 0x3a0c
    cro_patch ((.Lloc_003050 - text_start) << 4), 2, 0, 0, 0, 0x3a10
    cro_patch ((.Lloc_003c14 - text_start) << 4), 2, 0, 0, 0, 0x3a98
    cro_patch 0x00005dc1, 2, 0, 0, 0, 0x2a4
    cro_patch 0x00005e01, 2, 0, 0, 0, 0x2c4
    cro_patch 0x00005e81, 2, 0, 0, 0, 0x2d4
    cro_patch 0x00005e41, 2, 0, 0, 0, 0x33c
    cro_patch 0x00005d81, 2, 0, 0, 0, 0x350
    cro_patch 0x00005d41, 2, 0, 0, 0, 0x450
    cro_patch 0x00005d01, 2, 0, 0, 0, 0x488
    cro_patch 0x00006041, 2, 0, 0, 0, 0x8dc
    cro_patch 0x00006001, 2, 0, 0, 0, 0x8e0
    cro_patch 0x00006481, 2, 0, 0, 0, 0xb08
    cro_patch 0x00006441, 2, 0, 0, 0, 0xb40
    cro_patch 0x00006281, 2, 0, 0, 0, 0xd84
    cro_patch 0x00006241, 2, 0, 0, 0, 0xe04
    cro_patch 0x00006a81, 2, 0, 0, 0, 0x1038
    cro_patch 0x00006a41, 2, 0, 0, 0, 0x1070
    cro_patch 0x00006881, 2, 0, 0, 0, 0x12fc
    cro_patch 0x00006841, 2, 0, 0, 0, 0x1380
    cro_patch 0x00007201, 2, 0, 0, 0, 0x13fc
    cro_patch 0x00007241, 2, 0, 0, 0, 0x144c
    cro_patch 0x00007281, 2, 0, 0, 0, 0x1450
    cro_patch 0x000071c1, 2, 0, 0, 0, 0x195c
    cro_patch 0x00007181, 2, 0, 0, 0, 0x1974
    cro_patch 0x00007001, 2, 0, 0, 0, 0x1af4
    cro_patch 0x00000901, 2, 0, 0, 0, 0x1b34
    cro_patch 0x00000981, 2, 0, 0, 0, 0x1b5c
    cro_patch 0x00000a81, 2, 0, 0, 0, 0x1c58
    cro_patch 0x00000a01, 2, 0, 0, 0, 0x1dd8
    cro_patch 0x00006d41, 2, 0, 0, 0, 0x1fd0
    cro_patch 0x00006d01, 2, 0, 0, 0, 0x1fd4
    cro_patch 0x00000701, 2, 0, 0, 0, 0x1fd8
    cro_patch 0x00000401, 2, 0, 0, 0, 0x1fe8
    cro_patch 0x00000101, 2, 0, 0, 0, 0x2010
    cro_patch 0x00000581, 2, 0, 0, 0, 0x2088
    cro_patch 0x00000481, 2, 0, 0, 0, 0x2100
    cro_patch 0x00000281, 2, 0, 0, 0, 0x2324
    cro_patch 0x00000501, 2, 0, 0, 0, 0x2d2c
    cro_patch 0x00000181, 2, 0, 0, 0, 0x2358
    cro_patch 0x00000601, 2, 0, 0, 0, 0x23e0
    cro_patch 0x00000681, 2, 0, 0, 0, 0x2408
    cro_patch 0x00000801, 2, 0, 0, 0, 0x2430
    cro_patch 0x00000201, 2, 0, 0, 0, 0x255c
    cro_patch 0x00000381, 2, 0, 0, 0, 0x261c
    cro_patch 0x00000881, 2, 0, 0, 0, 0x26b4
    cro_patch 0x00000781, 2, 0, 0, 0, 0x27cc
    cro_patch 0x00000301, 2, 0, 0, 0, 0x2898
    cro_patch 0x00006e41, 2, 0, 0, 0, 0x2a64
    cro_patch 0x00006e01, 2, 0, 0, 0, 0x2a68
    cro_patch 0x00006f41, 2, 0, 0, 0, 0x2abc
    cro_patch 0x00006f01, 2, 0, 0, 0, 0x2b24
    cro_patch 0x00007401, 2, 0, 0, 0, 0x2c88
    cro_patch 0x000073c1, 2, 0, 0, 0, 0x2c98
    cro_patch 0x00007601, 2, 0, 0, 0, 0x2c9c
    cro_patch 0x000076c1, 2, 0, 0, 0, 0x2ca4
    cro_patch 0x00007641, 2, 0, 0, 0, 0x2cac
    cro_patch 0x00007681, 2, 0, 0, 0, 0x2cb4
    cro_patch 0x00007501, 2, 0, 0, 0, 0x2cbc
    cro_patch 0x000074c1, 2, 0, 0, 0, 0x2cf0
    cro_patch 0x000075c1, 2, 0, 0, 0, 0x2e80
    cro_patch 0x00007981, 2, 0, 0, 0, 0x2ee8
    cro_patch 0x00007941, 2, 0, 0, 0, 0x2eec
    cro_patch 0x00007a81, 2, 0, 0, 0, 0x2ff8
    cro_patch 0x00007a41, 2, 0, 0, 0, 0x3074
    cro_patch 0x00007b81, 2, 0, 0, 0, 0x326c
    cro_patch 0x00007b41, 2, 0, 0, 0, 0x32cc
    cro_patch 0x00007c41, 2, 0, 0, 0, 0x3324
    cro_patch 0x00007d01, 2, 0, 0, 0, 0x3378
    cro_patch 0x00008101, 2, 0, 0, 0, 0x2b80
    cro_patch 0x00008301, 2, 0, 0, 0, 0x3380
    cro_patch 0x00008281, 2, 0, 0, 0, 0x33a8
    cro_patch 0x000080c1, 2, 0, 0, 0, 0x33ac
    cro_patch 0x00008081, 2, 0, 0, 0, 0x33e4
    cro_patch 0x00008141, 2, 0, 0, 0, 0x34e4
    cro_patch 0x00007f81, 2, 0, 0, 0, 0x3524
    cro_patch 0x000082c1, 2, 0, 0, 0, 0x2f1c
    cro_patch 0x00007e01, 2, 0, 0, 0, 0x3850
    cro_patch 0x00007dc1, 2, 0, 0, 0, 0x38f0
    cro_patch 0x000084c1, 2, 0, 0, 0, 0x39f0
    cro_patch 0x00008481, 2, 0, 0, 0, 0x39f4
    cro_patch 0x00008681, 2, 0, 0, 0, 0x3ac8
    cro_patch 0x000086c1, 2, 0, 0, 0, 0x3acc
    cro_patch 0x000085c1, 2, 0, 0, 0, 0x3ad0
    cro_patch 0x00008581, 2, 0, 0, 0, 0x3b08
    cro_patch 0x00007081, 2, 0, 0, 0, 0x3b3c
    cro_patch ((.Lloc_0039cc - text_start) << 4), 2, 0, 0, 0, 0x3b44
    cro_patch 0x00008b41, 2, 0, 0, 0, 0x3b68
    cro_patch 0x00008941, 2, 0, 0, 0, 0x3b6c
    cro_patch 0x00008901, 2, 0, 0, 0, 0x3b7c
    cro_patch 0x000072c1, 2, 0, 0, 0, 0x3b80
    cro_patch 0x00007301, 2, 0, 0, 0, 0x3b84
    cro_patch 0x00007101, 2, 0, 0, 0, 0x3b88
    cro_patch 0x000070c1, 2, 0, 0, 0, 0x3b8c
    cro_patch 0x000081c1, 2, 0, 0, 0, 0x3b90
    cro_patch 0x00008201, 2, 0, 0, 0, 0x3b94
    cro_patch 0x00008241, 2, 0, 0, 0, 0x3b98
    cro_patch 0x00008381, 2, 0, 0, 0, 0x3b9c
    cro_patch 0x00008181, 2, 0, 0, 0, 0x3ba4
    cro_patch 0x00008341, 2, 0, 0, 0, 0x3ba8
    cro_patch 0x000083c1, 2, 0, 0, 0, 0x3bac
    cro_patch 0x00007801, 2, 0, 0, 0, 0x3bb0
    cro_patch 0x00007741, 2, 0, 0, 0, 0x3bb8
    cro_patch 0x00007701, 2, 0, 0, 0, 0x3bc0
    cro_patch 0x00007901, 2, 0, 0, 0, 0x3be4
    cro_patch 0x00007841, 2, 0, 0, 0, 0x3bec
    cro_patch 0x000078c1, 2, 0, 0, 0, 0x3bf4
    cro_patch 0x00007541, 2, 0, 0, 0, 0x3bfc
    cro_patch 0x00007881, 2, 0, 0, 0, 0x3c04
    cro_patch 0x00007781, 2, 0, 0, 0, 0x3c0c
    cro_patch 0x00007581, 2, 0, 0, 0, 0x3c14
    cro_patch 0x00005ec1, 2, 0, 0, 0, 0x3c9c
    cro_patch 0x000077c1, 2, 0, 0, 0, 0x3ca4
    cro_patch 0x00005cc1, 2, 1, 0, 0, 0x194
    cro_patch 0x00005fc1, 2, 1, 0, 0, 0x1a0
    cro_patch 0x000060c1, 2, 1, 0, 0, 0x1a8
    cro_patch 0x000066c1, 2, 1, 0, 0, 0x1b4
    cro_patch 0x00006cc1, 2, 1, 0, 0, 0x1c0
    cro_patch 0x00006dc1, 2, 1, 0, 0, 0x1c8
    cro_patch 0x00006ec1, 2, 1, 0, 0, 0x1d0
    cro_patch 0x00007381, 2, 1, 0, 0, 0x1dc
    cro_patch 0x00007481, 2, 1, 0, 0, 0x1e8
    cro_patch 0x00007a01, 2, 1, 0, 0, 0x1f4
    cro_patch 0x00007b01, 2, 1, 0, 0, 0x1fc
    cro_patch 0x00007c01, 2, 1, 0, 0, 0x204
    cro_patch 0x00007cc1, 2, 1, 0, 0, 0x210
    cro_patch 0x00007d81, 2, 1, 0, 0, 0x21c
    cro_patch 0x00008441, 2, 1, 0, 0, 0x228
    cro_patch 0x00008541, 2, 1, 0, 0, 0x230
    cro_patch 0x00008781, 2, 1, 0, 0, 0x238
    cro_patch 0x000020c1, 2, 1, 0, 0, 0x244
    cro_patch 0x00002181, 2, 1, 0, 0, 0x24c
    cro_patch 0x00001f01, 2, 1, 0, 0, 0x254
    cro_patch 0x00001981, 2, 1, 0, 0, 0x25c
    cro_patch 0x00001a41, 2, 1, 0, 0, 0x27c
    cro_patch 0x00001ac1, 2, 1, 0, 0, 0x29f
    cro_patch 0x00001b81, 2, 1, 0, 0, 0x2c7
    cro_patch 0x00001c41, 2, 1, 0, 0, 0x2f6
    cro_patch 0x00001cc1, 2, 1, 0, 0, 0x32b
    cro_patch 0x00001d41, 2, 1, 0, 0, 0x361
    cro_patch 0x00001e01, 2, 1, 0, 0, 0x38d
    cro_patch 0x00001ec1, 2, 1, 0, 0, 0x3b4
    cro_patch 0x00001f81, 2, 1, 0, 0, 0x3de
    cro_patch 0x00002001, 2, 1, 0, 0, 0x409
    cro_patch 0x00002081, 2, 1, 0, 0, 0x437
    cro_patch 0x00002141, 2, 1, 0, 0, 0x466
    cro_patch 0x00002201, 2, 1, 0, 0, 0x496
    cro_patch 0x000022c1, 2, 1, 0, 0, 0x4ca
    cro_patch 0x00002341, 2, 1, 0, 0, 0x4ff
    cro_patch 0x000023c1, 2, 1, 0, 0, 0x519
    cro_patch 0x00002481, 2, 1, 0, 0, 0x53a
    cro_patch 0x00002501, 2, 1, 0, 0, 0x568
    cro_patch 0x00002581, 2, 1, 0, 0, 0x597
    cro_patch ((.Lloc_0005cc - text_start) << 4), 2, 1, 0, 0, 0x5d0
    cro_patch ((.Lloc_000a58 - text_start) << 4), 2, 1, 0, 0, 0x600
    cro_patch ((.Lloc_000f00 - text_start) << 4), 2, 1, 0, 0, 0x610
    cro_patch ((.Lloc_000f80 - text_start) << 4), 2, 1, 0, 0, 0x610
    cro_patch ((.Lloc_000ff4 - text_start) << 4), 2, 1, 0, 0, 0x610
    cro_patch ((.Lloc_001470 - text_start) << 4), 2, 1, 0, 0, 0x670
    cro_patch ((.Lloc_0014fc - text_start) << 4), 2, 1, 0, 0, 0x670
    cro_patch ((.Lloc_001578 - text_start) << 4), 2, 1, 0, 0, 0x670
    cro_patch ((.Lloc_002144 - text_start) << 4), 2, 1, 0, 0, 0x6d0
    cro_patch ((.Lloc_002bd8 - text_start) << 4), 2, 1, 0, 0, 0x6e0
    cro_patch ((.Lloc_002c38 - text_start) << 4), 2, 1, 0, 0, 0x6f0
    cro_patch ((.Lloc_002ca0 - text_start) << 4), 2, 1, 0, 0, 0x6f0
    cro_patch ((.Lloc_002cfc - text_start) << 4), 2, 1, 0, 0, 0x6f0
    cro_patch ((.Lloc_002e04 - text_start) << 4), 2, 1, 0, 0, 0x73c
    cro_patch ((.Lloc_003064 - text_start) << 4), 2, 1, 0, 0, 0x74c
    cro_patch ((.Lloc_003170 - text_start) << 4), 2, 1, 0, 0, 0x7a4
    cro_patch ((.Lloc_0031f0 - text_start) << 4), 2, 1, 0, 0, 0x7a4
    cro_patch ((.Lloc_003264 - text_start) << 4), 2, 1, 0, 0, 0x7a4
    cro_patch ((.Lloc_0033e8 - text_start) << 4), 2, 1, 0, 0, 0x7b4
    cro_patch ((.Lloc_003448 - text_start) << 4), 2, 1, 0, 0, 0x7b4
    cro_patch ((.Lloc_0034a0 - text_start) << 4), 2, 1, 0, 0, 0x7b4
    cro_patch ((.Lloc_0034f4 - text_start) << 4), 2, 1, 0, 0, 0x7c4
    cro_patch ((.Lloc_002e9c - text_start) << 4), 2, 1, 0, 0, 0x7d0
    cro_patch ((.Lloc_0039c8 - text_start) << 4), 2, 1, 0, 0, 0x7dc
    cro_patch ((.Lloc_003a6c - text_start) << 4), 2, 1, 0, 0, 0x7dc
    cro_patch ((.Lloc_003b00 - text_start) << 4), 2, 1, 0, 0, 0x7dc
    cro_patch ((.Lloc_003b6c - text_start) << 4), 2, 1, 0, 0, 0x848
    cro_patch ((.Lloc_000604 - text_start) << 4), 2, 1, 0, 0, 0x858
    cro_patch ((.Lloc_000638 - text_start) << 4), 2, 1, 0, 0, 0x858
    cro_patch ((.Lloc_003c84 - text_start) << 4), 2, 1, 0, 0, 0x858
    cro_patch ((.Lloc_003cb8 - text_start) << 4), 2, 1, 0, 0, 0x858
    cro_patch ((.Lloc_003174 - text_start) << 4), 2, 1, 0, 0, 0x87c
    cro_patch ((control_pair_a_start - text_start) << 4), 2, 0, 0, 0, 0x5b98
    cro_patch ((control_pair_a_end - text_start) << 4), 2, 0, 0, 0, 0x5bc4
    cro_patch ((control_pair_b_start - text_start) << 4), 2, 1, 0, 0, 0x8d4
    cro_patch ((control_pair_b_end - text_start) << 4), 2, 1, 0, 0, 0x8d4

@ File offset 0xa9a8.
data:
internal_patches_end:
data_start:
    .fill 0x74, 1, 0x00

@ File offset 0xaa1c.
data_end:
    .fill 0x5e4, 1, 0xcc

cro_end:
