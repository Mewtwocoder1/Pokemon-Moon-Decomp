#include "layout.inc"
#include "record_macros.inc"
#include "cpp_body.inc"

@ CRO header digests and section descriptors. Locations are file offsets.
    .word 0x02445dab, 0x76e0fbfe, 0xca5bbf75, 0xbdd368b1
    .word 0x15b028f6, 0x26cb9350, 0x4a5509a9, 0xe58c2179
    .word 0xaaeca007, 0xb4c1b7ae, 0xf5989155, 0x45ae93d7
    .word 0x20a60a02, 0x64e6b508, 0xae124a0c, 0x0f6f7b25
    .word 0x98c090a8, 0x67f36eb2, 0xc8685e67, 0xe0abeba3
    .word 0x264e9787, 0x7f02f0c7, 0x93b32581, 0x02e9c0ce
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
    .word 0x005060, 0x0  @ indexed_exports
    file_range export_strings, export_strings_end  @ export_strings
    record_table export_tree, export_tree_end, 8  @ export_tree
    record_table import_modules, import_modules_end, 20  @ import_modules
    record_table import_patches, import_patches_end, 12  @ import_patches
    record_table named_imports, named_imports_end, 8  @ named_imports
    .word 0x0060b0, 0x0  @ indexed_imports
    record_table anonymous_imports, anonymous_imports_end, 8  @ anonymous_imports
    file_range import_strings, import_strings_end  @ import_strings
    .word 0x00797c, 0x0  @ unknown_120
    record_table internal_patches, internal_patches_end, 12  @ internal_patches
    .word 0x00797c, 0x0  @ unknown_130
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

@ Import SequencePlayer anonymous export (segment 0+0x4a38)
@ File offset 0x190.
import_veneer_000190:
    cro_import_veneer .Lloc_000194

@ Import _ZN5Sound15ChangeAppBGMReqEjNS_9FadeFrameES0_ (VA 0x003aca94 ARM)
@ File offset 0x198.
import_veneer_000198:
    cro_import_veneer .Lloc_00019c

@ Import AppDemo anonymous export (segment 0+0x5ac)
@ File offset 0x1a0.
import_veneer_0001a0:
    cro_import_veneer .Lloc_0001a4

@ Import _ZNK3pml8pokepara9CoreParam9GetFormNoEv (VA 0x00491ef0 ARM)
@ File offset 0x1a8.
import_veneer_0001a8:
    cro_import_veneer .Lloc_0001ac

@ Import _ZNK3pml8pokepara9CoreParam9GetMonsNoEv (VA 0x004935ac ARM)
@ File offset 0x1b0.
import_veneer_0001b0:
    cro_import_veneer .Lloc_0001b4

@ Import _ZN3pml8personal16LoadPersonalDataE6MonsNoh (VA 0x003158a4 ARM)
@ File offset 0x1b8.
import_veneer_0001b8:
    cro_import_veneer .Lloc_0001bc

@ Import _ZN3pml8personal16GetPersonalParamENS0_7ParamIDE (VA 0x0031587c ARM)
@ File offset 0x1c0.
import_veneer_0001c0:
    cro_import_veneer .Lloc_0001c4

@ Import _ZN9NetAppLib6System15NetAppFrameBaseC1EPNS0_19ApplicationWorkBaseE (VA 0x0045ece0 ARM)
@ File offset 0x1c8.
import_veneer_0001c8:
    cro_import_veneer .Lloc_0001cc

@ Import _ZN9NetAppLib6System15NetAppFrameBaseD1Ev (VA 0x0045ed4c ARM)
@ File offset 0x1d0.
import_veneer_0001d0:
    cro_import_veneer .Lloc_0001d4

@ Import _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
@ File offset 0x1d8.
import_veneer_0001d8:
    cro_import_veneer .Lloc_0001dc

@ Import _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
@ File offset 0x1e0.
import_veneer_0001e0:
    cro_import_veneer .Lloc_0001e4

@ Import _ZN3app4util7G2DUtil10StartAnimeEjjbb (VA 0x0030f62c ARM)
@ File offset 0x1e8.
import_veneer_0001e8:
    cro_import_veneer .Lloc_0001ec

@ Import _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
@ File offset 0x1f0.
import_veneer_0001f0:
    cro_import_veneer .Lloc_0001f4

@ Import _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
@ File offset 0x1f8.
import_veneer_0001f8:
    cro_import_veneer .Lloc_0001fc

@ Import _ZN3App4Tool30CommonMessageWindowManipulator12UpdateWindowEv (VA 0x002d2288 ARM)
@ File offset 0x200.
import_veneer_000200:
    cro_import_veneer .Lloc_000204

@ Import _ZN9NetAppLib6System22NetApplicationViewBaseC2EPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj (VA 0x00461074 ARM)
@ File offset 0x208.
import_veneer_000208:
    cro_import_veneer .Lloc_00020c

@ Import _ZN3App4Tool30CommonMessageWindowManipulatorC1Ev (VA 0x002d26ec ARM)
@ File offset 0x210.
import_veneer_000210:
    cro_import_veneer .Lloc_000214

@ Import _ZNK3app4util7G2DUtil13GetLayoutWorkEj (VA 0x0048ee3c ARM)
@ File offset 0x218.
import_veneer_000218:
    cro_import_veneer .Lloc_00021c

@ Import _ZN3app4util7G2DUtil19GetLayoutResourceIDEj (VA 0x00310cec ARM)
@ File offset 0x220.
import_veneer_000220:
    cro_import_veneer .Lloc_000224

@ Import _ZN3app4util13GetPaneHelperC1EPN4gfl23lyt5LytWkEPNS3_13LytMultiResIDE (VA 0x003070e8 ARM)
@ File offset 0x228.
import_veneer_000228:
    cro_import_veneer .Lloc_00022c

@ Import _ZN3App4Tool30CommonMessageWindowManipulator5SetupERKNS1_11_SSetupInfoEPN2nw3lyt5PartsE (VA 0x002d2430 ARM)
@ File offset 0x230.
import_veneer_000230:
    cro_import_veneer .Lloc_000234

@ Import _ZN3app4util13GetPaneHelper5ClearEv (VA 0x00307088 ARM)
@ File offset 0x238.
import_veneer_000238:
    cro_import_veneer .Lloc_00023c

@ Import _ZN3app4util13GetPaneHelper7GetPaneEj (VA 0x003070b4 ARM)
@ File offset 0x240.
import_veneer_000240:
    cro_import_veneer .Lloc_000244

@ Import _ZN3app4util13GetPaneHelperD1Ev (VA 0x0030712c ARM)
@ File offset 0x248.
import_veneer_000248:
    cro_import_veneer .Lloc_00024c

@ Import _ZN3App4Tool30CommonMessageWindowManipulatorD1Ev (VA 0x002d2760 ARM)
@ File offset 0x250.
import_veneer_000250:
    cro_import_veneer .Lloc_000254

@ Import _ZN9NetAppLib6System22NetApplicationViewBaseD2Ev (VA 0x004611d8 ARM)
@ File offset 0x258.
import_veneer_000258:
    cro_import_veneer .Lloc_00025c

@ Import _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
@ File offset 0x260.
import_veneer_000260:
    cro_import_veneer .Lloc_000264

@ Import _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
@ File offset 0x268.
import_veneer_000268:
    cro_import_veneer .Lloc_00026c

@ Import _ZN9NetAppLib6System19ApplicationWorkBaseC1Ejj (VA 0x0045f5c4 ARM)
@ File offset 0x270.
import_veneer_000270:
    cro_import_veneer .Lloc_000274

@ Import _ZN9NetAppLib7Message14MessageUtilityC1EPN4gfl24heap11CtrHeapBaseEj (VA 0x004613b4 ARM)
@ File offset 0x278.
import_veneer_000278:
    cro_import_veneer .Lloc_00027c

@ Import _ZN9NetAppLib7Message14MessageUtilityD1Ev (VA 0x00461584 ARM)
@ File offset 0x280.
import_veneer_000280:
    cro_import_veneer .Lloc_000284

@ Import _ZN9NetAppLib6System19ApplicationWorkBaseD1Ev (VA 0x0045f6d4 ARM)
@ File offset 0x288.
import_veneer_000288:
    cro_import_veneer .Lloc_00028c

@ Import AppDemo anonymous export (segment 0+0x10dc)
@ File offset 0x290.
import_veneer_000290:
    cro_import_veneer .Lloc_000294

@ Import AppDemo anonymous export (segment 0+0x60c)
@ File offset 0x298.
import_veneer_000298:
    cro_import_veneer .Lloc_00029c

@ Import _ZN9NetAppLib6System15ResourceManager17GetResourceBufferEi (VA 0x0045ef60 ARM)
@ File offset 0x2a0.
import_veneer_0002a0:
    cro_import_veneer .Lloc_0002a4

@ Import _ZN9NetAppLib7Message14MessageUtility14LoadFromMemoryEjPKv (VA 0x00461208 ARM)
@ File offset 0x2a8.
import_veneer_0002a8:
    cro_import_veneer .Lloc_0002ac

@ Import _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
@ File offset 0x2b0.
import_veneer_0002b0:
    cro_import_veneer .Lloc_0002b4

@ Import _ZN9NetAppLib6System15ResourceManager14AddLoadRequestEijjbbN4gfl22fs10ToolDefine11ArcLangType3TagE (VA 0x0045ed6c ARM)
@ File offset 0x2b8.
import_veneer_0002b8:
    cro_import_veneer .Lloc_0002bc

@ Import _ZN9NetAppLib6System21ApplicationSystemBaseC1Ev (VA 0x00460e08 ARM)
@ File offset 0x2c0.
import_veneer_0002c0:
    cro_import_veneer .Lloc_0002c4

@ Import _ZN9NetAppLib6System21ApplicationSystemBase17NonUseFadeRequestEv (VA 0x0045ffd4 ARM)
@ File offset 0x2c8.
import_veneer_0002c8:
    cro_import_veneer .Lloc_0002cc

@ Import _ZN9NetAppLib6System21ApplicationSystemBaseD1Ev (VA 0x00460eb8 ARM)
@ File offset 0x2d0.
import_veneer_0002d0:
    cro_import_veneer .Lloc_0002d4

@ Import _ZN9NetAppLib6System15ResourceManager17GetResourceBufferEjj (VA 0x0045efa0 ARM)
@ File offset 0x2d8.
import_veneer_0002d8:
    cro_import_veneer .Lloc_0002dc

@ Import _ZN9NetAppLib6System22NetApplicationViewBaseC2EPN3app4util4HeapE (VA 0x00461030 ARM)
@ File offset 0x2e0.
import_veneer_0002e0:
    cro_import_veneer .Lloc_0002e4

@ Import _ZN3app4tool16GeneralLowerViewC1EPNS_4util4HeapEPNS2_19AppRenderingManagerENS2_7G2DUtil18SETUP_DISPLAY_TYPEE (VA 0x002f4140 ARM)
@ File offset 0x2e8.
import_veneer_0002e8:
    cro_import_veneer .Lloc_0002ec

@ Import _ZN3app4tool16GeneralLowerView12ObserveSetupEv (VA 0x002f3610 ARM)
@ File offset 0x2f0.
import_veneer_0002f0:
    cro_import_veneer .Lloc_0002f4

@ Import _ZN3app4tool16GeneralLowerView13SetLayoutModeENS1_10LayoutModeEbb (VA 0x002f371c ARM)
@ File offset 0x2f8.
import_veneer_0002f8:
    cro_import_veneer .Lloc_0002fc

@ Import _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
@ File offset 0x300.
import_veneer_000300:
    cro_import_veneer .Lloc_000304

@ Import _ZN3app2ui6UIView19RemoveFromSuperViewEv (VA 0x002e76c0 ARM)
@ File offset 0x308.
import_veneer_000308:
    cro_import_veneer .Lloc_00030c

@ Import AppDemo anonymous export (segment 0+0x78c)
@ File offset 0x310.
import_veneer_000310:
    cro_import_veneer .Lloc_000314

@ Import AppDemo anonymous export (segment 0+0x5f8)
@ File offset 0x318.
import_veneer_000318:
    cro_import_veneer .Lloc_00031c

@ Import _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
@ File offset 0x320.
import_veneer_000320:
    cro_import_veneer .Lloc_000324

@ Import _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
@ File offset 0x328.
import_veneer_000328:
    cro_import_veneer .Lloc_00032c

@ Import _ZN3app4util20AppDemoUtilityHelperC1Ev (VA 0x0030ca14 ARM)
@ File offset 0x330.
import_veneer_000330:
    cro_import_veneer .Lloc_000334

@ Import _ZN3app4util20AppDemoUtilityHelper5BeginEPN4gfl24heap11CtrHeapBaseE (VA 0x0030c95c ARM)
@ File offset 0x338.
import_veneer_000338:
    cro_import_veneer .Lloc_00033c

@ Import AppDemo anonymous export (segment 0+0x7a0)
@ File offset 0x340.
import_veneer_000340:
    cro_import_veneer .Lloc_000344

@ Import _ZN3app4util20AppDemoUtilityHelper3EndEv (VA 0x0030c900 ARM)
@ File offset 0x348.
import_veneer_000348:
    cro_import_veneer .Lloc_00034c

@ Import _ZN3app4util20AppDemoUtilityHelperD1Ev (VA 0x0030ca70 ARM)
@ File offset 0x350.
import_veneer_000350:
    cro_import_veneer .Lloc_000354

@ Import __cxa_guard_acquire (VA 0x00302988 Thumb)
@ File offset 0x358.
import_veneer_000358:
    cro_import_veneer .Lloc_00035c

@ Import __cxa_guard_release (VA 0x00103e60 Thumb)
@ File offset 0x360.
import_veneer_000360:
    cro_import_veneer .Lloc_000364

@ Import _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
@ File offset 0x368.
import_veneer_000368:
    cro_import_veneer .Lloc_00036c

@ Import SequencePlayer anonymous export (segment 0+0x3a28)
@ File offset 0x370.
import_veneer_000370:
    cro_import_veneer .Lloc_000374

@ Import _ZN3app4util7G2DUtil13GetTempStrBufEj (VA 0x0030f8fc ARM)
@ File offset 0x378.
import_veneer_000378:
    cro_import_veneer .Lloc_00037c

@ Import _ZN3app4util7G2DUtil19SetRegisterMonsNameEjPKN3pml8pokepara9CoreParamE (VA 0x003c1a6c ARM)
@ File offset 0x380.
import_veneer_000380:
    cro_import_veneer .Lloc_000384

@ Import _ZN3app4util7G2DUtil15GetStringExpandEPN4gfl23str6StrBufEj (VA 0x003c231c ARM)
@ File offset 0x388.
import_veneer_000388:
    cro_import_veneer .Lloc_00038c

@ Import _ZN3App4Tool30CommonMessageWindowManipulator23SetFinishMode_UserInputEv (VA 0x002d23a8 ARM)
@ File offset 0x390.
import_veneer_000390:
    cro_import_veneer .Lloc_000394

@ Import _ZN3App4Tool30CommonMessageWindowManipulator11ShowMessageEPKN4gfl23str6StrBufEbb (VA 0x002d2128 ARM)
@ File offset 0x398.
import_veneer_000398:
    cro_import_veneer .Lloc_00039c

@ File offset 0x3a0.
.type sub_0003a0, %function
sub_0003a0:
#ifdef CRO_USE_CPP
    cpp_body egg_hatching_empty_callback_at_0003a0, 4
#else
    bx lr
#endif

@ File offset 0x3a4.
.type sub_0003a4, %function
sub_0003a4:
#ifdef CRO_USE_CPP
    cpp_body egg_hatching_empty_callback_at_0003a0, 4
#else
    bx lr
#endif

@ File offset 0x3a8.
.type sub_0003a8, %function
sub_0003a8:
#ifdef CRO_USE_CPP
    cpp_body egg_hatching_empty_callback_at_0003a0, 4
#else
    bx lr
#endif

@ File offset 0x3ac.
.type sub_0003ac, %function
sub_0003ac:
#ifdef CRO_USE_CPP
    cpp_body egg_hatching_empty_callback_at_0003a0, 4
#else
    bx lr
#endif

@ File offset 0x3b0.
.type sub_0003b0, %function
sub_0003b0:
#ifdef CRO_USE_CPP
    cpp_body egg_hatching_empty_callback_at_0003a0, 4
#else
    bx lr
#endif

@ File offset 0x3b4.
.type sub_0003b4, %function
sub_0003b4:
#ifdef CRO_USE_CPP
    cpp_body egg_hatching_empty_callback_at_0003a0, 4
#else
    bx lr
#endif

@ File offset 0x3b8.
.type sub_0003b8, %function
sub_0003b8:
#ifdef CRO_USE_CPP
    cpp_body egg_hatching_empty_callback_at_0003a0, 4
#else
    bx lr
#endif

@ File offset 0x3bc.
.type sub_0003bc, %function
sub_0003bc:
#ifdef CRO_USE_CPP
    cpp_body egg_hatching_empty_callback_at_0003a0, 4
#else
    bx lr
#endif

@ File offset 0x3c0.
.type sub_0003c0, %function
sub_0003c0:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_0003f4
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_0003e8
    bl import_veneer_000180
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x3e8.
.Lloc_0003e8:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x3f4.
.Lloc_0003f4:
    .fill 0x4, 1, 0x00

@ File offset 0x3f8.
.type sub_0003f8, %function
sub_0003f8:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #20]
    ldr r1, .Lloc_000428
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_000420
    bl import_veneer_000180
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x420.
.Lloc_000420:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x428.
.Lloc_000428:
    .fill 0x4, 1, 0x00

@ File offset 0x42c.
.type sub_00042c, %function
sub_00042c:
    ldr r1, [r0, #64]
    add ip, r0, #40
    add r3, r0, #36
    add r2, r0, #44
    str ip, [r1, #24]
    ldr r1, [r0, #64]
    ldr r1, [r1, #20]
    str r3, [r1, #1508]
    ldr r0, [r0, #84]
    str r2, [r0, #252]
    bx lr

@ File offset 0x458.
.type sub_000458, %function
sub_000458:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #64]
    mov r5, #0
    str r5, [r0, #24]
    ldr r0, [r4, #64]
    ldr r0, [r0, #20]
    bl import_veneer_000190
    ldr r0, [r4, #84]
    str r5, [r0, #252]
    pop {r4, r5, r6, pc}

@ File offset 0x484.
.type sub_000484, %function
sub_000484:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #76]
    cmp r0, #0
    beq .Lloc_0004b4
    subs r0, r0, #1
    str r0, [r4, #76]
    bne .Lloc_0004b4
    ldrb r2, [r4, #81]
    ldrb r1, [r4, #80]
    ldr r0, [r4, #72]
    bl import_veneer_000198

@ File offset 0x4b4.
.Lloc_0004b4:
    ldr r0, [r4, #56]
    cmp r0, #6
    ldrcc pc, [pc, r0, lsl #2]

@ File offset 0x4c0.
.type sub_0004c0, %function
sub_0004c0:
    pop {r4, pc}

@ File offset 0x4c4.
.Lloc_0004c4:
    .fill 0x4, 1, 0x00

@ File offset 0x4c8.
.Lloc_0004c8:
    .fill 0x4, 1, 0x00

@ File offset 0x4cc.
.Lloc_0004cc:
    .fill 0x4, 1, 0x00

@ File offset 0x4d0.
.Lloc_0004d0:
    .fill 0x4, 1, 0x00

@ File offset 0x4d4.
.Lloc_0004d4:
    .fill 0x4, 1, 0x00

@ File offset 0x4d8.
.Lloc_0004d8:
    .fill 0x4, 1, 0x00

@ File offset 0x4dc.
.type sub_0004dc, %function
sub_0004dc:
    ldr r0, [r4, #76]
    cmp r0, #0
    bne sub_0004c0
    ldr r0, [r4, #48]
    ldrsb r1, [r4, #60]
    str r1, [r0, #32]
    pop {r4, pc}

@ File offset 0x4f8.
.type sub_0004f8, %function
sub_0004f8:
#ifdef CRO_USE_CPP
    cpp_body egg_hatching_forward_at_0004f8, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x4fc.
.type sub_0004fc, %function
sub_0004fc:
#ifdef CRO_USE_CPP
    cpp_body egg_hatching_empty_callback_at_0003a0, 4
#else
    bx lr
#endif

@ File offset 0x500.
.type sub_000500, %function
sub_000500:
    cmp r1, #1
    bne .Lloc_00058c
    cmp r2, #12
    beq .Lloc_000574
    bgt .Lloc_000538
    cmp r2, #0
    beq .Lloc_000554
    cmp r2, #10
    beq .Lloc_000568
    cmp r2, #11
    bne .Lloc_00058c
    mov r2, #30
    mov r1, r3
    b .Lloc_001e78

@ File offset 0x538.
.Lloc_000538:
    cmp r2, #13
    beq .Lloc_000580
    cmp r2, #14
    bne .Lloc_00058c
    mov r2, #120
    mov r1, r3
    b .Lloc_001e78

@ File offset 0x554.
.Lloc_000554:
    ldr r1, [r0, #48]
    ldr r0, [r0, #84]
    ldr r1, [r1, #60]
    ldr r1, [r1]
    b .Lloc_001de4

@ File offset 0x568.
.Lloc_000568:
    mov r2, #10
    mov r1, r3
    b .Lloc_001e78

@ File offset 0x574.
.Lloc_000574:
    mov r2, #60
    mov r1, r3
    b .Lloc_001e78

@ File offset 0x580.
.Lloc_000580:
    mov r2, #90
    mov r1, r3
    b .Lloc_001e78

@ File offset 0x58c.
.Lloc_00058c:
    bx lr

@ File offset 0x590.
.type sub_000590, %function
sub_000590:
#ifdef CRO_USE_CPP
    cpp_body egg_hatching_call_and_return_at_000590_uint32, 0x4c
    .set .Lloc_0005c8, sub_000590 + 0x38
    .set .Lloc_0005cc, sub_000590 + 0x3c
#else
    cmp r1, #1
    bxne lr
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #56]
    cmp r0, #1
    beq .Lloc_0005cc
    cmp r0, #3
    bne .Lloc_0005c8
    ldr r0, [r4, #64]
    mov r1, #0
    bl import_veneer_0001a0
    mov r0, #4
    str r0, [r4, #56]

@ File offset 0x5c8.
.Lloc_0005c8:
    pop {r4, pc}

@ File offset 0x5cc.
.Lloc_0005cc:
    ldr r0, [r4, #64]
    pop {r4, lr}
    mov r1, #0
    b import_veneer_0001a0
#endif

@ File offset 0x5dc.
.type sub_0005dc, %function
sub_0005dc:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r2, [r0, #48]
    mov r0, #1
    strb r0, [r2, #64]
    ldr r0, [r4, #52]
    bl sub_001dd0
    ldr r0, [r4, #48]
    ldr r4, [r0, #60]
    ldr r0, [r4, #4]
    bl import_veneer_0001a8
    mov r5, r0
    ldr r0, [r4, #4]
    bl import_veneer_0001b0
    mov r1, r5
    bl import_veneer_0001b8
    mov r0, #45
    bl import_veneer_0001c0
    cmp r0, #1
    moveq r0, #70
    movne r0, #69
    pop {r4, r5, r6, pc}

@ File offset 0x634.
.type sub_000634, %function
sub_000634:
#ifdef CRO_USE_CPP
    cpp_body egg_hatching_call_and_return_value_at_000634, 0x38
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #52]
    mov r5, #0
    ldr r0, [r0, #12]
    str r5, [r0, #24]
    ldr r0, [r4, #52]
    ldr r0, [r0, #12]
    ldr r0, [r0, #20]
    bl import_veneer_000190
    mov r0, #5
    strb r5, [r4, #60]
    str r0, [r4, #56]
    pop {r4, r5, r6, pc}
#endif

@ File offset 0x66c.
.type sub_00066c, %function
sub_00066c:
#ifdef CRO_USE_CPP
    cpp_body egg_hatching_return_constant, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x674.
.type sub_000674, %function
sub_000674:
#ifdef CRO_USE_CPP
    cpp_body egg_hatching_call_and_return_value_at_000674, 0x38
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #52]
    ldr r1, [r0, #12]
    str r1, [r4, #64]
    ldr r1, [r0, #4]
    str r1, [r4, #84]
    ldr r1, [r0, #8]
    str r1, [r4, #88]
    mov r1, #1
    bl sub_0012a4
    mov r0, #1
    str r0, [r4, #56]
    pop {r4, pc}
#endif

@ File offset 0x6ac.
.type sub_0006ac, %function
sub_0006ac:
#ifdef CRO_USE_CPP
    cpp_body egg_hatching_empty_callback_at_0003a0, 4
#else
    bx lr
#endif

@ File offset 0x6b0.
.Lloc_0006b0:
    push {r4, lr}
    mov r4, r1
    bl import_veneer_0001c8
    ldr r2, .Lloc_000724
    add lr, r0, #36
    add ip, r2, #112
    add r1, r2, #92
    str r2, [r0]
    stm lr, {r1, ip}
    add r3, ip, #24
    add ip, r0, #44
    mov r2, #0
    stm ip, {r3, r4}
    mov r1, #255
    ldr r3, [r4, #160]
    str r2, [r0, #56]
    ldr r4, .Lloc_000728
    str r3, [r0, #52]
    add lr, r0, #64
    mov ip, #65536
    strb r1, [r0, #60]
    stm lr, {r2, r4, ip}
    mov r3, #10
    str r2, [r0, #76]
    strb r3, [r0, #80]
    strb r3, [r0, #81]
    str r2, [r0, #84]
    str r2, [r0, #88]
    pop {r4, pc}

@ File offset 0x724.
.Lloc_000724:
    .fill 0x4, 1, 0x00

@ File offset 0x728.
.Lloc_000728:
    .fill 0x4, 1, 0x00

@ File offset 0x72c.
.type sub_00072c, %function
sub_00072c:
    ldr r2, .Lloc_000758
    push {r4, lr}
    add r4, r0, #36
    add r3, r2, #112
    add r1, r2, #92
    add ip, r3, #24
    str r2, [r0]
    stm r4, {r1, r3, ip}
    bl import_veneer_0001d0
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x758.
.Lloc_000758:
    .fill 0x4, 1, 0x00

@ File offset 0x75c.
.type sub_00075c, %function
sub_00075c:
    ldr r1, .Lloc_000780
    add r3, r1, #92
    str r1, [r0]
    add r1, r0, #40
    add r2, r3, #20
    add ip, r3, #44
    str r3, [r0, #36]
    stm r1, {r2, ip}
    b import_veneer_0001d0

@ File offset 0x780.
.Lloc_000780:
    .fill 0x4, 1, 0x00

@ File offset 0x784.
.type sub_000784, %function
sub_000784:
    cmp r1, #0
    push {r4, lr}
    ldr r1, [r0, #4]
    mov r4, r0
    mov r0, #0
    ldr r1, [r1, #8]
    ldr r1, [r1, #8]
    bne .Lloc_0007c0
    mov r0, #92
    bl import_veneer_0001d8
    cmp r0, #0
    beq .Lloc_0007c0
    ldr r1, [r4, #4]
    pop {r4, lr}
    b .Lloc_0006b0

@ File offset 0x7c0.
.Lloc_0007c0:
    pop {r4, pc}

@ File offset 0x7c4.
.Lloc_0007c4:
    ldr r2, .Lloc_0007d4
    str r1, [r0, #4]
    str r2, [r0]
    bx lr

@ File offset 0x7d4.
.Lloc_0007d4:
    .fill 0x4, 1, 0x00

@ File offset 0x7d8.
.type sub_0007d8, %function
sub_0007d8:
#ifdef CRO_USE_CPP
    cpp_body egg_hatching_forward_at_0007d8, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x7dc.
.type sub_0007dc, %function
sub_0007dc:
#ifdef CRO_USE_CPP
    cpp_body egg_hatching_empty_callback_at_0003a0, 4
#else
    bx lr
#endif

@ File offset 0x7e0.
.Lloc_0007e0:
    ldr r2, .Lloc_0007f0
    str r1, [r0, #4]
    str r2, [r0]
    bx lr

@ File offset 0x7f0.
.Lloc_0007f0:
    .fill 0x4, 1, 0x00

@ File offset 0x7f4.
.type sub_0007f4, %function
sub_0007f4:
#ifdef CRO_USE_CPP
    cpp_body egg_hatching_forward_at_0007f4, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x7f8.
.type sub_0007f8, %function
sub_0007f8:
#ifdef CRO_USE_CPP
    cpp_body egg_hatching_empty_callback_at_0003a0, 4
#else
    bx lr
#endif

@ File offset 0x7fc.
.type sub_0007fc, %function
sub_0007fc:
    push {r3, r4, r5, lr}
    cmp r1, #0
    mov r4, r0
    beq .Lloc_000854
    cmp r1, #1
    bne .Lloc_000864
    bl import_veneer_0001e0
    mov r1, #1
    mov r3, r1
    str r1, [sp]
    mov r2, #2
    mov r1, #0
    bl import_veneer_0001e8
    ldr r0, [r4, #252]
    mov r1, #1
    cmp r0, #0
    beq .Lloc_000864

@ File offset 0x840.
.Lloc_000840:
    ldr r2, [r0]
    ldr r2, [r2, #8]
    add sp, sp, #4
    pop {r4, r5, lr}
    bx r2

@ File offset 0x854.
.Lloc_000854:
    ldr r0, [r0, #252]
    mov r1, #0
    cmp r0, #0
    bne .Lloc_000840

@ File offset 0x864.
.Lloc_000864:
    pop {r3, r4, r5, pc}

@ File offset 0x868.
.type sub_000868, %function
sub_000868:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    bl import_veneer_0001e0
    ldr r1, [r4, #164]
    mov r3, #0
    mov r2, #128
    strd r2, [sp]
    ldr r1, [r1, #44]
    mov r2, r5
    bl import_veneer_0001f0
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x8a0.
.type sub_0008a0, %function
sub_0008a0:
#ifdef CRO_USE_CPP
    cpp_body egg_hatching_upper_view_demo_update_window, 0x18
#else
    push {r4, lr}
    mov r4, r0
    bl import_veneer_0001f8
    add r0, r4, #168
    pop {r4, lr}
    b import_veneer_000200
#endif

@ File offset 0x8b8.
.type sub_0008b8, %function
sub_0008b8:
    push {r4, r5, r6, r7, r8, r9, lr}
    sub sp, sp, #124
    mov r4, r1
    mov r2, #93
    add r3, r4, #68
    mov r1, #6
    str r3, [sp, #8]
    str r2, [sp, #12]
    mov r7, #0
    mov r3, r1
    stm sp, {r1, r7}
    mov r2, #1
    mov r1, r4
    bl import_veneer_000208
    ldr r2, .Lloc_000a48
    add r3, r0, #160
    str r2, [r0]
    add r1, r2, #100
    add r0, r0, #168
    stm r3, {r1, r4}
    bl import_veneer_000210
    str r7, [r0, #84]
    sub r4, r0, #168
    str r7, [r0, #88]
    mov r0, r4
    bl import_veneer_0001e0
    mov r6, r0
    mov r1, #0
    bl import_veneer_000218
    mov r5, r0
    mov r1, #0
    mov r0, r6
    bl import_veneer_000220
    mov r2, r0
    mov r1, r5
    add r0, sp, #16
    bl import_veneer_000228
    mvn r1, #0
    add r2, sp, #72
    str r7, [sp, #64]
    str r7, [sp, #68]
    stm r2, {r1, r7}
    lsr r0, r1, #16
    str r1, [sp, #80]
    str r1, [sp, #84]
    str r1, [sp, #88]
    str r0, [sp, #96]
    str r1, [sp, #92]
    str r0, [sp, #100]
    str r0, [sp, #104]
    str r0, [sp, #108]
    str r0, [sp, #112]
    str r0, [sp, #116]
    str r0, [sp, #120]
    ldr r0, [r4, #164]
    mov r1, #5
    mov r5, #19
    mov r8, #12
    ldr r0, [r0, #8]
    add lr, sp, #100
    str r1, [sp, #92]
    mov r2, #14
    mov r3, #16
    mov ip, #17
    str r5, [sp, #112]
    str r8, [sp, #120]
    stm lr, {r2, r3, ip}
    add r1, sp, #64
    add r9, r4, #160
    stm r1, {r0, r4, r7, r9}
    mov r2, #0
    add r0, r4, #168
    bl import_veneer_000230
    mov r5, #1
    mov r2, #0
    mov r3, r5
    mov r1, r2
    mov r0, r6
    str r5, [sp]
    bl import_veneer_0001e8
    mov r3, #1
    mov r2, #2
    mov r1, #0
    mov r0, r6
    str r5, [sp]
    bl import_veneer_0001e8
    add r0, sp, #16
    bl import_veneer_000238
    mov r1, #21
    bl import_veneer_000240
    add r1, r0, #68
    str r0, [r4, #256]
    ldrb r0, [r0, #68]
    and r0, r0, #254
    strb r0, [r1]
    add r0, sp, #16
    bl import_veneer_000248
    add sp, sp, #124
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0xa48.
.Lloc_000a48:
    .fill 0x4, 1, 0x00

@ File offset 0xa4c.
.type sub_000a4c, %function
sub_000a4c:
    ldr r1, .Lloc_000a74
    push {r4, lr}
    str r1, [r0], #160
    add r2, r1, #100
    str r2, [r0], #8
    bl import_veneer_000250
    sub r0, r0, #168
    bl import_veneer_000258
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0xa74.
.Lloc_000a74:
    .fill 0x4, 1, 0x00

@ File offset 0xa78.
.type sub_000a78, %function
sub_000a78:
    ldr r1, .Lloc_000a9c
    push {r4, lr}
    str r1, [r0], #160
    add r2, r1, #100
    str r2, [r0], #8
    bl import_veneer_000250
    pop {r4, lr}
    sub r0, r0, #168
    b import_veneer_000258

@ File offset 0xa9c.
.Lloc_000a9c:
    .fill 0x4, 1, 0x00

@ File offset 0xaa0.
.type sub_000aa0, %function
sub_000aa0:
    push {r4, lr}
    ldr r0, [r0, #36]
    mov r4, #0
    ldr r1, [r0]
    ldr r1, [r1, #16]
    blx r1
    cmp r0, #0
    movne r4, #1
    mov r0, r4
    pop {r4, pc}

@ File offset 0xac8.
.type sub_000ac8, %function
sub_000ac8:
#ifdef CRO_USE_CPP
    cpp_body egg_hatching_indirect_dispatch_value_at_000ac8, 0x10
#else
    ldr r0, [r0, #36]
    ldr r1, [r0]
    ldr r1, [r1, #20]
    bx r1
#endif

@ File offset 0xad8.
.type sub_000ad8, %function
sub_000ad8:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #36]
    ldr r1, [r0]
    ldr r1, [r1, #28]
    blx r1
    cmp r0, #0
    movne r0, #0
    bne .Lloc_000b3c
    ldr r0, [r4, #36]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_000b1c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #36]

@ File offset 0xb1c.
.Lloc_000b1c:
    ldr r0, [r4, #40]
    cmp r0, #0
    beq .Lloc_000b38
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #40]

@ File offset 0xb38.
.Lloc_000b38:
    mov r0, #1

@ File offset 0xb3c.
.Lloc_000b3c:
    pop {r4, r5, r6, pc}

@ File offset 0xb40.
.type sub_000b40, %function
sub_000b40:
#ifdef CRO_USE_CPP
    cpp_body egg_hatching_indirect_dispatch_value_at_000b40, 0x14
#else
    ldr r0, [r0, #36]
    mov r1, r2
    ldr r3, [r0]
    ldr r3, [r3, #24]
    bx r3
#endif

@ File offset 0xb54.
.type sub_000b54, %function
sub_000b54:
    push {r4, r5, r6, lr}
    mov r4, r0
    sub sp, sp, #16
    mov r5, #0
    mov r0, #5
    bl import_veneer_000260
    mov r6, r0
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_000b88
    cmp r0, #1
    bne .Lloc_000c14
    b .Lloc_000bfc

@ File offset 0xb88.
.Lloc_000b88:
    mov r1, r6
    mov r0, #164
    bl import_veneer_0001d8
    cmp r0, #0
    nop {0}
    blne sub_000cb8
    str r0, [r4, #40]
    ldr r1, [r4, #32]
    mov r2, #0
    str r1, [r0, #60]
    ldr r1, [r4, #40]
    mov r0, sp
    bl sub_000fe8
    mov r1, r6
    mov r0, #88
    bl import_veneer_0001d8
    cmp r0, #0
    ldrne r1, [r4, #40]
    blne sub_000ea8
    str r0, [r4, #36]
    ldr r1, [r0]
    ldr r2, [r1, #8]
    mov r1, sp
    blx r2
    mov r0, sp
    mov r0, r0
    mov r0, #1
    str r0, [r4, #4]
    b .Lloc_000c14

@ File offset 0xbfc.
.Lloc_000bfc:
    ldr r0, [r4, #36]
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    cmp r0, #0
    moveq r5, #1

@ File offset 0xc14.
.Lloc_000c14:
    add sp, sp, #16
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0xc20.
.type sub_000c20, %function
sub_000c20:
#ifdef CRO_USE_CPP
    cpp_body egg_hatching_initialize_game_process, 0x2c
    .set .Lloc_000c48, sub_000c20 + 0x28
#else
    push {r4, lr}
    mov r4, r1
    bl import_veneer_000268
    ldr r2, .Lloc_000c48
    mov r1, #0
    str r1, [r0, #36]
    str r2, [r0]
    str r4, [r0, #32]
    str r1, [r0, #40]
    pop {r4, pc}

@ File offset 0xc48.
.Lloc_000c48:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0xc4c.
.type sub_000c4c, %function
sub_000c4c:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_000c80
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_000c74
    bl import_veneer_000180
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0xc74.
.Lloc_000c74:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0xc80.
.Lloc_000c80:
    .fill 0x4, 1, 0x00

@ File offset 0xc84.
.type sub_000c84, %function
sub_000c84:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_000cb4
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_000cac
    bl import_veneer_000180
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0xcac.
.Lloc_000cac:
    mov r0, r4
    pop {r4, pc}

@ File offset 0xcb4.
.Lloc_000cb4:
    .fill 0x4, 1, 0x00

@ File offset 0xcb8.
.type sub_000cb8, %function
sub_000cb8:
    mov r2, #4194304
    mov r1, #524288
    push {r4, lr}
    bl import_veneer_000270
    ldr r1, .Lloc_000cfc
    mov r4, #0
    mov r2, #2
    str r1, [r0]
    str r4, [r0, #60]
    strb r4, [r0, #64]
    ldr r1, [r0, #8]
    add r0, r0, #68
    ldr r1, [r1, #8]
    bl import_veneer_000278
    sub r0, r0, #68
    str r4, [r0, #160]
    pop {r4, pc}

@ File offset 0xcfc.
.Lloc_000cfc:
    .fill 0x4, 1, 0x00

@ File offset 0xd00.
.type sub_000d00, %function
sub_000d00:
#ifdef CRO_USE_CPP
    cpp_body egg_hatching_call_sequence_at_000d00_uint32, 0x24
    .set .Lloc_000d20, sub_000d00 + 0x20
#else
    ldr r1, .Lloc_000d20
    push {r4, lr}
    str r1, [r0], #68
    bl import_veneer_000280
    sub r0, r0, #68
    bl import_veneer_000288
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0xd20.
.Lloc_000d20:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0xd24.
.type sub_000d24, %function
sub_000d24:
#ifdef CRO_USE_CPP
    cpp_body egg_hatching_call_and_return_at_000d24_uint32, 0x20
    .set .Lloc_000d40, sub_000d24 + 0x1c
#else
    ldr r1, .Lloc_000d40
    push {r4, lr}
    str r1, [r0], #68
    bl import_veneer_000280
    pop {r4, lr}
    sub r0, r0, #68
    b import_veneer_000288

@ File offset 0xd40.
.Lloc_000d40:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0xd44.
.type sub_000d44, %function
sub_000d44:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #80]
    ldr r0, [r0, #8]
    ldr r1, [r0, #8]
    mov r0, #52
    bl import_veneer_0001d8
    cmp r0, #0
    ldrne r1, [r4, #80]
    blne sub_0012d4
    str r0, [r4, #84]
    ldr r1, [r4, #80]
    str r0, [r1, #160]
    pop {r4, pc}

@ File offset 0xd7c.
.type sub_000d7c, %function
sub_000d7c:
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [r0, #84]
    mov r4, #1
    bl sub_00157c
    ldr r1, [r5, #84]
    cmp r0, #0
    mov r0, #1
    movne r4, #0
    ldr r5, [r1, #12]
    strb r0, [r5, #32]
    mov r0, r5
    bl import_veneer_000290
    cmp r0, #0
    bne .Lloc_000dd0
    mov r1, #0
    mov r0, r5
    bl import_veneer_0001a0
    mov r0, r5
    bl import_veneer_000298
    mov r4, #0

@ File offset 0xdd0.
.Lloc_000dd0:
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0xdd8.
.type sub_000dd8, %function
sub_000dd8:
#ifdef CRO_USE_CPP
    cpp_body egg_hatching_application_system_load_from_resource_buffer, 0x30
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #80]
    mov r1, #0
    ldr r0, [r0, #40]
    bl import_veneer_0002a0
    ldr r3, [r4, #80]
    mov r2, r0
    pop {r4, lr}
    mov r1, #93
    add r0, r3, #68
    b import_veneer_0002a8
#endif

@ File offset 0xe08.
.type sub_000e08, %function
sub_000e08:
    push {r4, r5, r6, lr}
    sub sp, sp, #16
    ldr r0, [r0, #80]
    ldr r4, [r0, #40]
    mov r0, #10
    bl import_veneer_0002b0
    mov r6, #255
    mov r5, #1
    mov r1, #0
    mov r2, r0
    mov r3, #93
    mov r0, r4
    stm sp, {r1, r5, r6}
    bl import_veneer_0002b8
    add ip, sp, #4
    str r5, [sp]
    mov r3, #0
    mov r2, #133
    mov r1, #1
    mov r0, r4
    stm ip, {r5, r6}
    bl import_veneer_0002b8
    add ip, sp, #4
    str r5, [sp]
    mov r3, #0
    mov r2, #70
    mov r1, #3
    mov r0, r4
    stm ip, {r5, r6}
    bl import_veneer_0002b8
    mov r0, r4
    add r4, sp, #4
    str r5, [sp]
    mov r3, #0
    mov r2, #76
    mov r1, #4
    stm r4, {r5, r6}
    bl import_veneer_0002b8
    add sp, sp, #16
    pop {r4, r5, r6, pc}

@ File offset 0xea8.
.type sub_000ea8, %function
sub_000ea8:
    push {r4, r5, r6, lr}
    mov r5, r1
    bl import_veneer_0002c0
    ldr r2, .Lloc_000ed8
    mov r1, #0
    str r1, [r0, #84]
    str r2, [r0]
    mov r4, r0
    str r5, [r0, #80]
    bl import_veneer_0002c8
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0xed8.
.Lloc_000ed8:
    .fill 0x4, 1, 0x00

@ File offset 0xedc.
.type sub_000edc, %function
sub_000edc:
    push {r4, lr}
    ldr r2, .Lloc_000f24
    ldr r1, [r0, #84]
    mov r4, r0
    str r2, [r0]
    cmp r1, #0
    beq .Lloc_000f10
    ldr r0, [r1]
    ldr r2, [r0, #4]
    mov r0, r1
    blx r2
    mov r0, #0
    str r0, [r4, #84]

@ File offset 0xf10.
.Lloc_000f10:
    mov r0, r4
    bl import_veneer_0002d0
    pop {r4, lr}
    nop {0}
    b import_veneer_000188

@ File offset 0xf24.
.Lloc_000f24:
    .fill 0x4, 1, 0x00

@ File offset 0xf28.
.type sub_000f28, %function
sub_000f28:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #84]
    ldr r1, .Lloc_000f64
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_000f58
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, #0
    str r0, [r4, #84]

@ File offset 0xf58.
.Lloc_000f58:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_0002d0

@ File offset 0xf64.
.Lloc_000f64:
    .fill 0x4, 1, 0x00

@ File offset 0xf68.
.type sub_000f68, %function
sub_000f68:
#ifdef CRO_USE_CPP
    cpp_body egg_hatching_get_word_4, 8
#else
    ldr r0, [r0, #4]
    bx lr
#endif

@ File offset 0xf70.
.type sub_000f70, %function
sub_000f70:
#ifdef CRO_USE_CPP
    cpp_body egg_hatching_get_word_8, 8
#else
    ldr r0, [r0, #8]
    bx lr
#endif

@ File offset 0xf78.
.type sub_000f78, %function
sub_000f78:
#ifdef CRO_USE_CPP
    cpp_body egg_hatching_return_5_at_000f78, 8
#else
    mov r0, #5
    bx lr
#endif

@ File offset 0xf80.
.type sub_000f80, %function
sub_000f80:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    ldr r0, [r0, #8]
    ldr r1, [r0, #8]
    mov r0, #8
    bl import_veneer_0001d8
    cmp r0, #0
    beq .Lloc_000fb0
    ldr r1, [r4, #4]
    pop {r4, lr}
    b .Lloc_0007c4

@ File offset 0xfb0.
.Lloc_000fb0:
    pop {r4, pc}

@ File offset 0xfb4.
.type sub_000fb4, %function
sub_000fb4:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    ldr r0, [r0, #8]
    ldr r1, [r0, #8]
    mov r0, #8
    bl import_veneer_0001d8
    cmp r0, #0
    beq .Lloc_000fe4
    ldr r1, [r4, #4]
    pop {r4, lr}
    b .Lloc_0007e0

@ File offset 0xfe4.
.Lloc_000fe4:
    pop {r4, pc}

@ File offset 0xfe8.
.type sub_000fe8, %function
sub_000fe8:
    ldr r3, .Lloc_000ffc
    add ip, r0, #4
    str r3, [r0]
    stm ip, {r1, r2}
    bx lr

@ File offset 0xffc.
.Lloc_000ffc:
    .fill 0x4, 1, 0x00

@ File offset 0x1000.
.type sub_001000, %function
sub_001000:
#ifdef CRO_USE_CPP
    cpp_body egg_hatching_forward_at_001000, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x1004.
.type sub_001004, %function
sub_001004:
#ifdef CRO_USE_CPP
    cpp_body egg_hatching_empty_callback_at_0003a0, 4
#else
    bx lr
#endif

@ File offset 0x1008.
.type sub_001008, %function
sub_001008:
    ldr r0, [r0, #4]
    mov r1, r2
    mov r0, r0
    mvn r0, #0
    bx lr

@ File offset 0x101c.
.type sub_00101c, %function
sub_00101c:
    cmp r2, #0
    beq .Lloc_001050
    cmp r2, #1
    bne .Lloc_00106c
    ldrb r1, [r0, #180]
    ldr r0, [r0, #176]
    cmp r1, #1
    movne r1, #3
    cmp r0, #0
    beq .Lloc_00106c

@ File offset 0x1044.
.Lloc_001044:
    ldr r2, [r0]
    ldr r2, [r2, #8]
    bx r2

@ File offset 0x1050.
.Lloc_001050:
    ldrb r1, [r0, #180]
    ldr r0, [r0, #176]
    cmp r1, #1
    movne r1, #2
    moveq r1, #0
    cmp r0, #0
    bne .Lloc_001044

@ File offset 0x106c.
.Lloc_00106c:
    bx lr

@ File offset 0x1070.
.type sub_001070, %function
sub_001070:
#ifdef CRO_USE_CPP
    cpp_body egg_hatching_lower_view_selection_get_resource_buffer, 0xc
#else
    ldr r0, [r0, #168]
    ldr r0, [r0, #40]
    b import_veneer_0002d8
#endif

@ File offset 0x107c.
.type sub_00107c, %function
sub_00107c:
    push {r4, r5, r6, lr}
    mov r5, r1
    ldr r1, [r1, #8]
    bl import_veneer_0002e0
    ldr r3, .Lloc_001144
    mov r4, r0
    mov r0, #0
    str r0, [r4, #172]
    add r6, r4, #160
    str r3, [r4]
    add r1, r3, #104
    add r2, r3, #124
    str r0, [r4, #176]
    stm r6, {r1, r2, r5}
    strb r0, [r4, #180]
    ldr r0, [r5, #8]
    ldr r1, [r0, #8]
    mov r0, #312
    bl import_veneer_0001d8
    movs ip, r0
    beq .Lloc_0010e8
    ldr r0, [r4, #168]
    mov r3, #1
    ldr r1, [r0, #8]!
    ldr r2, [r0, #36]
    mov r0, ip
    bl import_veneer_0002e8

@ File offset 0x10e8.
.Lloc_0010e8:
    add r1, r4, #160
    str r0, [r4, #172]
    str r1, [r0, #164]
    ldr r0, [r4, #172]
    add r1, r4, #164
    str r1, [r0, #168]
    ldr r0, [r4, #172]
    bl import_veneer_0002f0
    ldr r0, [r4, #172]
    mov r3, #0
    mov r2, #1
    mov r1, #2
    bl import_veneer_0002f8
    ldr r1, [r4, #172]
    mov r0, r4
    bl import_veneer_000300
    ldr r0, [r4, #172]
    ldr r1, [r0]
    ldr r2, [r1, #60]
    mov r1, #0
    blx r2
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x1144.
.Lloc_001144:
    .fill 0x4, 1, 0x00

@ File offset 0x1148.
.type sub_001148, %function
sub_001148:
    ldr r1, .Lloc_0011a8
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #172]
    add r2, r1, #104
    add r3, r2, #20
    str r1, [r4]
    cmp r0, #0
    strd r2, [r4, #160]
    beq .Lloc_001194
    bl import_veneer_000308
    ldr r0, [r4, #172]
    cmp r0, #0
    beq .Lloc_001194
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    mov r0, #0
    str r0, [r4, #172]

@ File offset 0x1194.
.Lloc_001194:
    mov r0, r4
    bl import_veneer_000258
    pop {r4, lr}
    nop {0}
    b import_veneer_000188

@ File offset 0x11a8.
.Lloc_0011a8:
    .fill 0x4, 1, 0x00

@ File offset 0x11ac.
.type sub_0011ac, %function
sub_0011ac:
    ldr r2, .Lloc_001208
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #172]
    add ip, r4, #160
    add r1, r2, #104
    add r3, r2, #124
    str r2, [r4]
    stm ip, {r1, r3}
    cmp r0, #0
    beq .Lloc_0011fc
    bl import_veneer_000308
    ldr r0, [r4, #172]
    cmp r0, #0
    beq .Lloc_0011fc
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    mov r0, #0
    str r0, [r4, #172]

@ File offset 0x11fc.
.Lloc_0011fc:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000258

@ File offset 0x1208.
.Lloc_001208:
    .fill 0x4, 1, 0x00

@ File offset 0x120c.
.type sub_00120c, %function
sub_00120c:
    ldr r0, [r0, #84]
    mov r0, r0
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [r0, #12]
    mov r6, r1
    cmp r0, #0
    beq .Lloc_00123c
    bl import_veneer_000310
    ldr r0, [r5, #12]
    mov r1, r6
    bl import_veneer_000318

@ File offset 0x123c.
.Lloc_00123c:
    mov r4, #0

@ File offset 0x1240.
.Lloc_001240:
    add r0, r5, r4, lsl #2
    ldr r0, [r0, #16]
    cmp r0, #0
    movne r1, r6
    blne import_veneer_000320
    add r4, r4, #1
    cmp r4, #4
    bcc .Lloc_001240
    pop {r4, r5, r6, pc}

@ File offset 0x1264.
.type sub_001264, %function
sub_001264:
    ldr r0, [r0, #84]
    mov r0, r0
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [r0, #12]
    cmp r0, #0
    blne import_veneer_000298
    mov r4, #0

@ File offset 0x1284.
.Lloc_001284:
    add r0, r5, r4, lsl #2
    ldr r0, [r0, #16]
    cmp r0, #0
    blne import_veneer_000328
    add r4, r4, #1
    cmp r4, #4
    bcc .Lloc_001284
    pop {r4, r5, r6, pc}

@ File offset 0x12a4.
.type sub_0012a4, %function
sub_0012a4:
    mov r2, #0
    str r2, [r0, #16]
    str r2, [r0, #20]
    str r2, [r0, #24]
    cmp r1, #1
    str r2, [r0, #28]
    bne .Lloc_0012d0
    add r1, r0, #4
    add r0, r0, #16
    ldm r1, {r1, r2}
    stm r0, {r1, r2}

@ File offset 0x12d0.
.Lloc_0012d0:
    bx lr

@ File offset 0x12d4.
.type sub_0012d4, %function
sub_0012d4:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r1
    mov r8, #0
    ldr r1, .Lloc_0013a8
    str r1, [r0], #12
    str r8, [r0], #20
    bl import_veneer_000330
    ldr r1, [r5, #8]
    sub r4, r0, #32
    mov r0, #260
    ldr r6, [r1, #8]
    mov r1, r6
    bl import_veneer_0001d8
    cmp r0, #0
    movne r1, r5
    blne sub_0008b8
    str r0, [r4, #4]
    mov r1, r6
    mov r0, #184
    bl import_veneer_0001d8
    cmp r0, #0
    movne r1, r5
    blne sub_00107c
    str r0, [r4, #8]
    str r8, [r4, #16]
    str r8, [r4, #20]
    str r8, [r4, #24]
    mov r0, #5
    str r8, [r4, #28]
    bl import_veneer_000260
    mov r7, r0
    mov r1, r6
    add r0, r4, #32
    bl import_veneer_000338
    mov r1, r6
    mov r0, #36
    bl import_veneer_0001d8
    cmp r0, #0
    beq .Lloc_00137c
    mov r2, #2
    mov r1, r7
    bl import_veneer_000340

@ File offset 0x137c.
.Lloc_00137c:
    str r0, [r4, #12]
    str r8, [r4, #44]
    str r8, [r4, #48]
    ldr r0, [r5, #60]
    ldr r0, [r0]
    str r0, [r4, #44]
    ldr r0, [r5, #60]
    ldr r0, [r0, #4]
    str r0, [r4, #48]
    mov r0, r4
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x13a8.
.Lloc_0013a8:
    .fill 0x4, 1, 0x00

@ File offset 0x13ac.
.type sub_0013ac, %function
sub_0013ac:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r2, .Lloc_001434
    ldr r1, [r0, #12]
    mov r5, #0
    str r2, [r0]
    cmp r1, #0
    beq .Lloc_0013e0
    ldr r0, [r1]
    ldr r2, [r0, #4]
    mov r0, r1
    blx r2
    str r5, [r4, #12]

@ File offset 0x13e0.
.Lloc_0013e0:
    add r0, r4, #32
    bl import_veneer_000348
    ldr r0, [r4, #8]
    cmp r0, #0
    beq .Lloc_001404
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #8]

@ File offset 0x1404.
.Lloc_001404:
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_001420
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #4]

@ File offset 0x1420.
.Lloc_001420:
    add r0, r4, #32
    bl import_veneer_000350
    pop {r4, r5, r6, lr}
    sub r0, r0, #32
    b import_veneer_000188

@ File offset 0x1434.
.Lloc_001434:
    .fill 0x4, 1, 0x00

@ File offset 0x1438.
.type sub_001438, %function
sub_001438:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #12]
    ldr r1, .Lloc_0014b8
    mov r5, #0
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_001468
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #12]

@ File offset 0x1468.
.Lloc_001468:
    add r0, r4, #32
    bl import_veneer_000348
    ldr r0, [r4, #8]
    cmp r0, #0
    beq .Lloc_00148c
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #8]

@ File offset 0x148c.
.Lloc_00148c:
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_0014a8
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #4]

@ File offset 0x14a8.
.Lloc_0014a8:
    add r0, r4, #32
    bl import_veneer_000350
    sub r0, r0, #32
    pop {r4, r5, r6, pc}

@ File offset 0x14b8.
.Lloc_0014b8:
    .fill 0x4, 1, 0x00

@ File offset 0x14bc.
.type sub_0014bc, %function
sub_0014bc:
#ifdef CRO_USE_CPP
    cpp_body egg_hatching_return_0_at_0014bc, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x14c4.
.type sub_0014c4, %function
sub_0014c4:
#ifdef CRO_USE_CPP
    cpp_body egg_hatching_empty_callback_at_0003a0, 4
#else
    bx lr
#endif

@ File offset 0x14c8.
.type sub_0014c8, %function
sub_0014c8:
#ifdef CRO_USE_CPP
    cpp_body egg_hatching_empty_callback_at_0003a0, 4
#else
    bx lr
#endif

@ File offset 0x14cc.
.type sub_0014cc, %function
sub_0014cc:
#ifdef CRO_USE_CPP
    cpp_body egg_hatching_empty_callback_at_0003a0, 4
#else
    bx lr
#endif

@ File offset 0x14d0.
.type sub_0014d0, %function
sub_0014d0:
#ifdef CRO_USE_CPP
    cpp_body egg_hatching_empty_callback_at_0003a0, 4
#else
    bx lr
#endif

@ File offset 0x14d4.
.type sub_0014d4, %function
sub_0014d4:
#ifdef CRO_USE_CPP
    cpp_body egg_hatching_empty_callback_at_0003a0, 4
#else
    bx lr
#endif

@ File offset 0x14d8.
.type sub_0014d8, %function
sub_0014d8:
#ifdef CRO_USE_CPP
    cpp_body egg_hatching_empty_callback_at_0003a0, 4
#else
    bx lr
#endif

@ File offset 0x14dc.
.type sub_0014dc, %function
sub_0014dc:
#ifdef CRO_USE_CPP
    cpp_body egg_hatching_empty_callback_at_0003a0, 4
#else
    bx lr
#endif

@ File offset 0x14e0.
.type sub_0014e0, %function
sub_0014e0:
#ifdef CRO_USE_CPP
    cpp_body egg_hatching_empty_callback_at_0003a0, 4
#else
    bx lr
#endif

@ File offset 0x14e4.
.type sub_0014e4, %function
sub_0014e4:
#ifdef CRO_USE_CPP
    cpp_body egg_hatching_return_1_at_0014e4, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x14ec.
.type sub_0014ec, %function
sub_0014ec:
#ifdef CRO_USE_CPP
    cpp_body egg_hatching_return_1_at_0014e4, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x14f4.
.type sub_0014f4, %function
sub_0014f4:
#ifdef CRO_USE_CPP
    cpp_body egg_hatching_empty_callback_at_0003a0, 4
#else
    bx lr
#endif

@ File offset 0x14f8.
.type sub_0014f8, %function
sub_0014f8:
#ifdef CRO_USE_CPP
    cpp_body egg_hatching_empty_callback_at_0003a0, 4
#else
    bx lr
#endif

@ File offset 0x14fc.
.type sub_0014fc, %function
sub_0014fc:
#ifdef CRO_USE_CPP
    cpp_body egg_hatching_empty_callback_at_0003a0, 4
#else
    bx lr
#endif

@ File offset 0x1500.
.type sub_001500, %function
sub_001500:
#ifdef CRO_USE_CPP
    cpp_body egg_hatching_return_0_at_0014bc, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x1508.
.type sub_001508, %function
sub_001508:
#ifdef CRO_USE_CPP
    cpp_body egg_hatching_return_0_at_0014bc, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x1510.
.type sub_001510, %function
sub_001510:
#ifdef CRO_USE_CPP
    cpp_body egg_hatching_return_0_at_0014bc, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x1518.
.type sub_001518, %function
sub_001518:
    push {r4}
    mov r4, #4
    mov ip, #8
    str r4, [r1]
    mov r0, #64
    str ip, [r2]
    str r0, [r3]
    pop {r4}
    bx lr

@ File offset 0x153c.
.type sub_00153c, %function
sub_00153c:
#ifdef CRO_USE_CPP
    cpp_body egg_hatching_return_0_at_0014bc, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x1544.
.type sub_001544, %function
sub_001544:
#ifdef CRO_USE_CPP
    cpp_body egg_hatching_return_1_at_0014e4, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x154c.
.type sub_00154c, %function
sub_00154c:
#ifdef CRO_USE_CPP
    cpp_body egg_hatching_return_0_at_0014bc, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x1554.
.type sub_001554, %function
sub_001554:
#ifdef CRO_USE_CPP
    cpp_body egg_hatching_return_1_at_0014e4, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x155c.
.type sub_00155c, %function
sub_00155c:
#ifdef CRO_USE_CPP
    cpp_body egg_hatching_return_0_at_0014bc, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x1564.
.type sub_001564, %function
sub_001564:
#ifdef CRO_USE_CPP
    cpp_body egg_hatching_return_0_at_0014bc, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x156c.
.type sub_00156c, %function
sub_00156c:
#ifdef CRO_USE_CPP
    cpp_body egg_hatching_return_0_at_0014bc, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x1574.
.type sub_001574, %function
sub_001574:
#ifdef CRO_USE_CPP
    cpp_body egg_hatching_return_0_at_0014bc, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x157c.
.type sub_00157c, %function
sub_00157c:
#ifdef CRO_USE_CPP
    cpp_body egg_hatching_indirect_dispatch_at_00157c_uint32, 0x40
    .set .Lloc_0015b4, sub_00157c + 0x38
    .set .Lloc_0015b8, sub_00157c + 0x3c
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_0015b4
    ldr r0, [r4, #8]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    beq .Lloc_0015b8

@ File offset 0x15b4.
.Lloc_0015b4:
    mov r0, #1

@ File offset 0x15b8.
.Lloc_0015b8:
    pop {r4, pc}
#endif

@ File offset 0x15bc.
.type sub_0015bc, %function
sub_0015bc:
#ifdef CRO_USE_CPP
    cpp_body egg_hatching_return_1_at_0014e4, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x15c4.
.type sub_0015c4, %function
sub_0015c4:
#ifdef CRO_USE_CPP
    cpp_body egg_hatching_return_0_at_0014bc, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x15cc.
.type sub_0015cc, %function
sub_0015cc:
    push {r3, r4, r5, lr}
    cmp r1, #0
    sub r4, r0, #160
    beq .Lloc_001628
    cmp r1, #1
    bne .Lloc_001638
    mov r0, r4
    bl import_veneer_0001e0
    mov r1, #1
    mov r3, r1
    str r1, [sp]
    mov r2, #2
    mov r1, #0
    bl import_veneer_0001e8
    ldr r0, [r4, #252]
    mov r1, #1
    cmp r0, #0
    beq .Lloc_001638

@ File offset 0x1614.
.Lloc_001614:
    ldr r2, [r0]
    ldr r2, [r2, #8]
    add sp, sp, #4
    pop {r4, r5, lr}
    bx r2

@ File offset 0x1628.
.Lloc_001628:
    ldr r0, [r4, #252]
    mov r1, #0
    cmp r0, #0
    bne .Lloc_001614

@ File offset 0x1638.
.Lloc_001638:
    pop {r3, r4, r5, pc}

@ File offset 0x163c.
.type sub_00163c, %function
sub_00163c:
#ifdef CRO_USE_CPP
    cpp_body egg_hatching_call_sequence_at_00163c_uint32, 0x2c
    .set .Lloc_001664, sub_00163c + 0x28
#else
    ldr r1, .Lloc_001664
    push {r4, lr}
    add r2, r1, #100
    str r1, [r0, #-160]
    str r2, [r0], #8
    bl import_veneer_000250
    sub r0, r0, #168
    bl import_veneer_000258
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x1664.
.Lloc_001664:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x1668.
.type sub_001668, %function
sub_001668:
#ifdef CRO_USE_CPP
    cpp_body egg_hatching_call_and_return_at_001668_uint32, 0x28
    .set .Lloc_00168c, sub_001668 + 0x24
#else
    ldr r1, .Lloc_00168c
    push {r4, lr}
    add r2, r1, #100
    str r1, [r0, #-160]
    str r2, [r0], #8
    bl import_veneer_000250
    pop {r4, lr}
    sub r0, r0, #168
    b import_veneer_000258

@ File offset 0x168c.
.Lloc_00168c:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x1690.
.type sub_001690, %function
sub_001690:
    cmp r2, #0
    sub r0, r0, #160
    beq .Lloc_0016c8
    cmp r2, #1
    bne .Lloc_0016e4
    ldrb r1, [r0, #180]
    ldr r0, [r0, #176]
    cmp r1, #1
    movne r1, #3
    cmp r0, #0
    beq .Lloc_0016e4

@ File offset 0x16bc.
.Lloc_0016bc:
    ldr r2, [r0]
    ldr r2, [r2, #8]
    bx r2

@ File offset 0x16c8.
.Lloc_0016c8:
    ldrb r1, [r0, #180]
    ldr r0, [r0, #176]
    cmp r1, #1
    movne r1, #2
    moveq r1, #0
    cmp r0, #0
    bne .Lloc_0016bc

@ File offset 0x16e4.
.Lloc_0016e4:
    bx lr

@ File offset 0x16e8.
.type sub_0016e8, %function
sub_0016e8:
    ldr r2, .Lloc_00174c
    push {r4, lr}
    sub r4, r0, #160
    ldr r0, [r0, #12]
    add ip, r4, #160
    add r1, r2, #104
    add r3, r2, #124
    str r2, [r4]
    stm ip, {r1, r3}
    cmp r0, #0
    beq .Lloc_001738
    bl import_veneer_000308
    ldr r0, [r4, #172]
    cmp r0, #0
    beq .Lloc_001738
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    mov r0, #0
    str r0, [r4, #172]

@ File offset 0x1738.
.Lloc_001738:
    mov r0, r4
    bl import_veneer_000258
    pop {r4, lr}
    nop {0}
    b import_veneer_000188

@ File offset 0x174c.
.Lloc_00174c:
    .fill 0x4, 1, 0x00

@ File offset 0x1750.
.type sub_001750, %function
sub_001750:
    ldr r2, .Lloc_0017ac
    push {r4, lr}
    sub r4, r0, #160
    ldr r0, [r0, #12]
    add ip, r4, #160
    add r1, r2, #104
    add r3, r2, #124
    str r2, [r4]
    stm ip, {r1, r3}
    cmp r0, #0
    beq .Lloc_0017a0
    bl import_veneer_000308
    ldr r0, [r4, #172]
    cmp r0, #0
    beq .Lloc_0017a0
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    mov r0, #0
    str r0, [r4, #172]

@ File offset 0x17a0.
.Lloc_0017a0:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000258

@ File offset 0x17ac.
.Lloc_0017ac:
    .fill 0x4, 1, 0x00

@ File offset 0x17b0.
.type sub_0017b0, %function
sub_0017b0:
#ifdef CRO_USE_CPP
    cpp_body egg_hatching_get_network_resource_buffer, 0xc
#else
    ldr r0, [r0, #4]
    ldr r0, [r0, #40]
    b import_veneer_0002d8
#endif

@ File offset 0x17bc.
.type sub_0017bc, %function
sub_0017bc:
    ldr r2, .Lloc_001820
    push {r4, lr}
    sub r4, r0, #164
    ldr r0, [r0, #8]
    add ip, r4, #160
    add r1, r2, #104
    add r3, r2, #124
    str r2, [r4]
    stm ip, {r1, r3}
    cmp r0, #0
    beq .Lloc_00180c
    bl import_veneer_000308
    ldr r0, [r4, #172]
    cmp r0, #0
    beq .Lloc_00180c
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    mov r0, #0
    str r0, [r4, #172]

@ File offset 0x180c.
.Lloc_00180c:
    mov r0, r4
    bl import_veneer_000258
    pop {r4, lr}
    nop {0}
    b import_veneer_000188

@ File offset 0x1820.
.Lloc_001820:
    .fill 0x4, 1, 0x00

@ File offset 0x1824.
.type sub_001824, %function
sub_001824:
    ldr r2, .Lloc_001880
    push {r4, lr}
    sub r4, r0, #164
    ldr r0, [r0, #8]
    add ip, r4, #160
    add r1, r2, #104
    add r3, r2, #124
    str r2, [r4]
    stm ip, {r1, r3}
    cmp r0, #0
    beq .Lloc_001874
    bl import_veneer_000308
    ldr r0, [r4, #172]
    cmp r0, #0
    beq .Lloc_001874
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    mov r0, #0
    str r0, [r4, #172]

@ File offset 0x1874.
.Lloc_001874:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000258

@ File offset 0x1880.
.Lloc_001880:
    .fill 0x4, 1, 0x00

@ File offset 0x1884.
.type sub_001884, %function
sub_001884:
    cmp r1, #1
    sub r0, r0, #36
    bne .Lloc_001914
    cmp r2, #12
    beq .Lloc_0018fc
    bgt .Lloc_0018c0
    cmp r2, #0
    beq .Lloc_0018dc
    cmp r2, #10
    beq .Lloc_0018f0
    cmp r2, #11
    bne .Lloc_001914
    mov r2, #30
    mov r1, r3
    b .Lloc_001e78

@ File offset 0x18c0.
.Lloc_0018c0:
    cmp r2, #13
    beq .Lloc_001908
    cmp r2, #14
    bne .Lloc_001914
    mov r2, #120
    mov r1, r3
    b .Lloc_001e78

@ File offset 0x18dc.
.Lloc_0018dc:
    ldr r1, [r0, #48]
    ldr r0, [r0, #84]
    ldr r1, [r1, #60]
    ldr r1, [r1]
    b .Lloc_001de4

@ File offset 0x18f0.
.Lloc_0018f0:
    mov r2, #10
    mov r1, r3
    b .Lloc_001e78

@ File offset 0x18fc.
.Lloc_0018fc:
    mov r2, #60
    mov r1, r3
    b .Lloc_001e78

@ File offset 0x1908.
.Lloc_001908:
    mov r2, #90
    mov r1, r3
    b .Lloc_001e78

@ File offset 0x1914.
.Lloc_001914:
    bx lr

@ File offset 0x1918.
.type sub_001918, %function
sub_001918:
    ldr r1, .Lloc_001948
    push {r4, lr}
    add r3, r1, #92
    str r3, [r0], #-36
    add r2, r3, #20
    str r1, [r0]
    add r1, r0, #40
    add ip, r3, #44
    stm r1, {r2, ip}
    bl import_veneer_0001d0
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x1948.
.Lloc_001948:
    .fill 0x4, 1, 0x00

@ File offset 0x194c.
.type sub_00194c, %function
sub_00194c:
    ldr r2, .Lloc_001970
    add r1, r2, #92
    str r1, [r0], #-36
    add r3, r2, #112
    add r1, r0, #40
    add ip, r3, #24
    str r2, [r0]
    stm r1, {r3, ip}
    b import_veneer_0001d0

@ File offset 0x1970.
.Lloc_001970:
    .fill 0x4, 1, 0x00

@ File offset 0x1974.
.type sub_001974, %function
sub_001974:
    push {r4, r5, r6, lr}
    sub r4, r0, #40
    mov r0, #1
    ldr r2, [r4, #48]
    strb r0, [r2, #64]
    ldr r0, [r4, #52]
    bl sub_001dd0
    ldr r0, [r4, #48]
    ldr r4, [r0, #60]
    ldr r0, [r4, #4]
    bl import_veneer_0001a8
    mov r5, r0
    ldr r0, [r4, #4]
    bl import_veneer_0001b0
    mov r1, r5
    bl import_veneer_0001b8
    mov r0, #45
    bl import_veneer_0001c0
    cmp r0, #1
    moveq r0, #70
    movne r0, #69
    pop {r4, r5, r6, pc}

@ File offset 0x19cc.
.type sub_0019cc, %function
sub_0019cc:
    push {r4, r5, r6, lr}
    sub r4, r0, #40
    ldr r0, [r0, #12]
    mov r5, #0
    ldr r0, [r0, #12]
    str r5, [r0, #24]
    ldr r0, [r4, #52]
    ldr r0, [r0, #12]
    ldr r0, [r0, #20]
    bl import_veneer_000190
    mov r0, #5
    strb r5, [r4, #60]
    str r0, [r4, #56]
    pop {r4, r5, r6, pc}

@ File offset 0x1a04.
.type sub_001a04, %function
sub_001a04:
    ldr r1, .Lloc_001a34
    push {r4, lr}
    add r3, r1, #92
    str r3, [r0, #-4]!
    add r2, r3, #20
    str r1, [r0, #-36]!
    add r1, r0, #40
    add ip, r3, #44
    stm r1, {r2, ip}
    bl import_veneer_0001d0
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x1a34.
.Lloc_001a34:
    .fill 0x4, 1, 0x00

@ File offset 0x1a38.
.type sub_001a38, %function
sub_001a38:
    ldr r2, .Lloc_001a5c
    add r1, r2, #92
    str r1, [r0, #-4]!
    add r3, r2, #112
    str r2, [r0, #-36]!
    add r1, r0, #40
    add ip, r3, #24
    stm r1, {r3, ip}
    b import_veneer_0001d0

@ File offset 0x1a5c.
.Lloc_001a5c:
    .fill 0x4, 1, 0x00

@ File offset 0x1a60.
.type sub_001a60, %function
sub_001a60:
    push {r4, lr}
    cmp r1, #1
    sub r4, r0, #44
    bne .Lloc_001a98
    ldr r0, [r4, #56]
    cmp r0, #1
    beq .Lloc_001a9c
    cmp r0, #3
    bne .Lloc_001a98
    ldr r0, [r4, #64]
    mov r1, #0
    bl import_veneer_0001a0
    mov r0, #4
    str r0, [r4, #56]

@ File offset 0x1a98.
.Lloc_001a98:
    pop {r4, pc}

@ File offset 0x1a9c.
.Lloc_001a9c:
    ldr r0, [r4, #64]
    pop {r4, lr}
    mov r1, #0
    b import_veneer_0001a0

@ File offset 0x1aac.
.type sub_001aac, %function
sub_001aac:
    ldr r1, .Lloc_001ae0
    push {r4, lr}
    add r3, r1, #92
    str r1, [r0, #-44]
    sub r1, r0, #4
    str r3, [r0, #-8]
    add r2, r3, #20
    add ip, r3, #44
    sub r0, r0, #44
    stm r1, {r2, ip}
    bl import_veneer_0001d0
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x1ae0.
.Lloc_001ae0:
    .fill 0x4, 1, 0x00

@ File offset 0x1ae4.
.type sub_001ae4, %function
sub_001ae4:
    ldr r2, .Lloc_001b0c
    add r1, r2, #92
    str r1, [r0, #-8]
    add r3, r2, #112
    sub r1, r0, #4
    str r2, [r0, #-44]
    add ip, r3, #24
    sub r0, r0, #44
    stm r1, {r3, ip}
    b import_veneer_0001d0

@ File offset 0x1b0c.
.Lloc_001b0c:
    .fill 0x4, 1, 0x00

@ File offset 0x1b10.
.type sub_001b10, %function
sub_001b10:
#ifdef CRO_USE_CPP
    cpp_body egg_hatching_initialize_scenegraph_at_001b10, 0x2c0
    .set .Lloc_001b74, sub_001b10 + 0x64
    .set .Lloc_001ba4, sub_001b10 + 0x94
    .set .Lloc_001bcc, sub_001b10 + 0xbc
    .set .Lloc_001c20, sub_001b10 + 0x110
    .set .Lloc_001c50, sub_001b10 + 0x140
    .set .Lloc_001c78, sub_001b10 + 0x168
    .set .Lloc_001ccc, sub_001b10 + 0x1bc
    .set .Lloc_001cfc, sub_001b10 + 0x1ec
    .set .Lloc_001d2c, sub_001b10 + 0x21c
    .set .Lliteral_001d34, sub_001b10 + 0x224
    .set .Lliteral_001d38, sub_001b10 + 0x228
    .set .Lloc_001d3c, sub_001b10 + 0x22c
    .set .Lloc_001d40, sub_001b10 + 0x230
    .set .Lloc_001d44, sub_001b10 + 0x234
    .set .Lloc_001d48, sub_001b10 + 0x238
    .set .Ldata_001d4c, sub_001b10 + 0x23c
    .set .Lloc_001d5c, sub_001b10 + 0x24c
    .set .Lloc_001d60, sub_001b10 + 0x250
    .set .Lloc_001d64, sub_001b10 + 0x254
    .set .Lloc_001d68, sub_001b10 + 0x258
    .set .Ldata_001d6c, sub_001b10 + 0x25c
    .set .Lloc_001d88, sub_001b10 + 0x278
    .set .Lloc_001d8c, sub_001b10 + 0x27c
    .set .Lloc_001d90, sub_001b10 + 0x280
    .set .Lloc_001d94, sub_001b10 + 0x284
    .set .Ldata_001d98, sub_001b10 + 0x288
    .set .Lloc_001dcc, sub_001b10 + 0x2bc
#else
    ldr r0, .Lloc_001d3c
    vldr s0, .Lliteral_001d34
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_001d40
    ldr r4, .Lliteral_001d38
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001bcc
    ldr r0, .Lloc_001d40
    bl import_veneer_000358
    cmp r0, #0
    beq .Lloc_001bcc
    ldr r0, .Lloc_001d44
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001ba4
    ldr r0, .Lloc_001d44
    bl import_veneer_000358
    cmp r0, #0
    beq .Lloc_001ba4
    ldr r1, .Lloc_001d48
    add r0, pc, #472  @ .Ldata_001d4c
    str r4, [r1]

@ File offset 0x1b74.
.Lloc_001b74:
    ldr r2, [r1]
    ldr r3, .Lliteral_001d38
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_001b74
    ldr r0, .Lloc_001d44
    bl import_veneer_000360

@ File offset 0x1ba4.
.Lloc_001ba4:
    ldr r0, .Lloc_001d48
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000368
    ldr r0, .Lloc_001d5c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_001d40
    bl import_veneer_000360

@ File offset 0x1bcc.
.Lloc_001bcc:
    ldr r0, .Lloc_001d60
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001c78
    ldr r0, .Lloc_001d60
    bl import_veneer_000358
    cmp r0, #0
    nop {0}
    beq .Lloc_001c78
    ldr r0, .Lloc_001d64
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001c50
    ldr r0, .Lloc_001d64
    bl import_veneer_000358
    cmp r0, #0
    nop {0}
    beq .Lloc_001c50
    ldr r1, .Lloc_001d68
    add r0, pc, #332  @ .Ldata_001d6c
    str r4, [r1]

@ File offset 0x1c20.
.Lloc_001c20:
    ldr r2, [r1]
    ldr r3, .Lliteral_001d38
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_001c20
    ldr r0, .Lloc_001d64
    bl import_veneer_000360

@ File offset 0x1c50.
.Lloc_001c50:
    ldr r0, .Lloc_001d68
    ldr r1, .Lloc_001d5c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000368
    ldr r0, .Lloc_001d88
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_001d60
    bl import_veneer_000360

@ File offset 0x1c78.
.Lloc_001c78:
    ldr r0, .Lloc_001d8c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001d2c
    ldr r0, .Lloc_001d8c
    bl import_veneer_000358
    cmp r0, #0
    nop {0}
    beq .Lloc_001d2c
    ldr r0, .Lloc_001d90
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001cfc
    ldr r0, .Lloc_001d90
    bl import_veneer_000358
    cmp r0, #0
    nop {0}
    beq .Lloc_001cfc
    ldr r1, .Lloc_001d94
    add r0, pc, #204  @ .Ldata_001d98
    str r4, [r1]

@ File offset 0x1ccc.
.Lloc_001ccc:
    ldr r2, [r1]
    ldr r3, .Lliteral_001d38
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_001ccc
    ldr r0, .Lloc_001d90
    bl import_veneer_000360

@ File offset 0x1cfc.
.Lloc_001cfc:
    ldr r0, .Lloc_001d94
    ldr r1, .Lloc_001d88
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000368
    ldr r0, .Lloc_001dcc
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_001d8c
    pop {r4, lr}
    b import_veneer_000360

@ File offset 0x1d2c.
.Lloc_001d2c:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x1d34.
.Lliteral_001d34:
    .word 0x3f32b8c3

@ File offset 0x1d38.
.Lliteral_001d38:
    .word 0x01000193

@ File offset 0x1d3c.
.Lloc_001d3c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x1d40.
.Lloc_001d40:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x1d44.
.Lloc_001d44:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x1d48.
.Lloc_001d48:
    .fill 0x4, 1, 0x00

@ File offset 0x1d4c.
.Ldata_001d4c:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x1d5c.
.Lloc_001d5c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x1d60.
.Lloc_001d60:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x1d64.
.Lloc_001d64:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x1d68.
.Lloc_001d68:
    .fill 0x4, 1, 0x00

@ File offset 0x1d6c.
.Ldata_001d6c:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x1d88.
.Lloc_001d88:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x1d8c.
.Lloc_001d8c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x1d90.
.Lloc_001d90:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x1d94.
.Lloc_001d94:
    .fill 0x4, 1, 0x00

@ File offset 0x1d98.
.Ldata_001d98:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x1dcc.
.Lloc_001dcc:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x1dd0.
.type sub_001dd0, %function
sub_001dd0:
#ifdef CRO_USE_CPP
    cpp_body egg_hatching_forward_loaded_at_001dd0, 0x14
#else
    mov r3, r1
    ldr r2, [r0, #48]
    mov r1, #0
    mov r0, r3
    b import_veneer_000370
#endif

@ File offset 0x1de4.
.Lloc_001de4:
    push {r3, r4, r5, r6, r7, lr}
    mov r5, r1
    mov r4, r0
    bl import_veneer_0001e0
    mov r6, r0
    mov r1, #1
    bl import_veneer_000378
    mov r7, r0
    mov r2, r5
    mov r1, #0
    mov r0, r6
    bl import_veneer_000380
    mov r2, #1
    mov r1, r7
    mov r0, r6
    bl import_veneer_000388
    add r0, r4, #168
    bl import_veneer_000390
    mov r3, #0
    mov r2, r3
    mov r1, r7
    add r0, r4, #168
    bl import_veneer_000398
    ldr r0, [r4, #256]
    mov r5, #1
    ldrb r1, [r0, #68]
    and r1, r1, #254
    orr r1, r1, #1
    strb r1, [r0, #68]
    mov r0, r4
    bl import_veneer_0001e0
    mov r3, #1
    mov r2, r3
    mov r1, #0
    str r5, [sp]
    bl import_veneer_0001e8
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x1e78.
.Lloc_001e78:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    mov r6, r1
    ldr r0, [r0, #48]
    mov r7, r2
    ldr r4, [r0, #60]
    ldr r0, [r4, #4]
    bl import_veneer_0001a8
    mov r8, r0
    ldr r0, [r4, #4]
    bl import_veneer_0001b0
    mov r1, r8
    bl import_veneer_0001b8
    mov r0, #45
    bl import_veneer_0001c0
    cmp r0, #1
    ldreq r1, .Lliteral_001ed8
    ldrne r1, .Lliteral_001edc
    add r3, r5, #72
    mov r2, #10
    stm r3, {r1, r6}
    strb r2, [r5, #80]
    strb r7, [r5, #81]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x1ed8.
.Lliteral_001ed8:
    .word 0x00010006

@ File offset 0x1edc.
.Lliteral_001edc:
    .word 0x00010005

@ File offset 0x1ee0.
.type sub_001ee0, %function
sub_001ee0:
#ifdef CRO_USE_CPP
    cpp_body egg_hatching_initialize_scenegraph_at_001ee0, 0x2c0
    .set .Lloc_001f44, sub_001ee0 + 0x64
    .set .Lloc_001f74, sub_001ee0 + 0x94
    .set .Lloc_001f9c, sub_001ee0 + 0xbc
    .set .Lloc_001ff0, sub_001ee0 + 0x110
    .set .Lloc_002020, sub_001ee0 + 0x140
    .set .Lloc_002048, sub_001ee0 + 0x168
    .set .Lloc_00209c, sub_001ee0 + 0x1bc
    .set .Lloc_0020cc, sub_001ee0 + 0x1ec
    .set .Lloc_0020fc, sub_001ee0 + 0x21c
    .set .Lliteral_002104, sub_001ee0 + 0x224
    .set .Lliteral_002108, sub_001ee0 + 0x228
    .set .Lloc_00210c, sub_001ee0 + 0x22c
    .set .Lloc_002110, sub_001ee0 + 0x230
    .set .Lloc_002114, sub_001ee0 + 0x234
    .set .Lloc_002118, sub_001ee0 + 0x238
    .set .Ldata_00211c, sub_001ee0 + 0x23c
    .set .Lloc_00212c, sub_001ee0 + 0x24c
    .set .Lloc_002130, sub_001ee0 + 0x250
    .set .Lloc_002134, sub_001ee0 + 0x254
    .set .Lloc_002138, sub_001ee0 + 0x258
    .set .Ldata_00213c, sub_001ee0 + 0x25c
    .set .Lloc_002158, sub_001ee0 + 0x278
    .set .Lloc_00215c, sub_001ee0 + 0x27c
    .set .Lloc_002160, sub_001ee0 + 0x280
    .set .Lloc_002164, sub_001ee0 + 0x284
    .set .Ldata_002168, sub_001ee0 + 0x288
    .set .Lloc_00219c, sub_001ee0 + 0x2bc
#else
    ldr r0, .Lloc_00210c
    vldr s0, .Lliteral_002104
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_002110
    ldr r4, .Lliteral_002108
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001f9c
    ldr r0, .Lloc_002110
    bl import_veneer_000358
    cmp r0, #0
    beq .Lloc_001f9c
    ldr r0, .Lloc_002114
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001f74
    ldr r0, .Lloc_002114
    bl import_veneer_000358
    cmp r0, #0
    beq .Lloc_001f74
    ldr r1, .Lloc_002118
    add r0, pc, #472  @ .Ldata_00211c
    str r4, [r1]

@ File offset 0x1f44.
.Lloc_001f44:
    ldr r2, [r1]
    ldr r3, .Lliteral_002108
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_001f44
    ldr r0, .Lloc_002114
    bl import_veneer_000360

@ File offset 0x1f74.
.Lloc_001f74:
    ldr r0, .Lloc_002118
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000368
    ldr r0, .Lloc_00212c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002110
    bl import_veneer_000360

@ File offset 0x1f9c.
.Lloc_001f9c:
    ldr r0, .Lloc_002130
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002048
    ldr r0, .Lloc_002130
    bl import_veneer_000358
    cmp r0, #0
    nop {0}
    beq .Lloc_002048
    ldr r0, .Lloc_002134
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002020
    ldr r0, .Lloc_002134
    bl import_veneer_000358
    cmp r0, #0
    nop {0}
    beq .Lloc_002020
    ldr r1, .Lloc_002138
    add r0, pc, #332  @ .Ldata_00213c
    str r4, [r1]

@ File offset 0x1ff0.
.Lloc_001ff0:
    ldr r2, [r1]
    ldr r3, .Lliteral_002108
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_001ff0
    ldr r0, .Lloc_002134
    bl import_veneer_000360

@ File offset 0x2020.
.Lloc_002020:
    ldr r0, .Lloc_002138
    ldr r1, .Lloc_00212c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000368
    ldr r0, .Lloc_002158
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002130
    bl import_veneer_000360

@ File offset 0x2048.
.Lloc_002048:
    ldr r0, .Lloc_00215c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0020fc
    ldr r0, .Lloc_00215c
    bl import_veneer_000358
    cmp r0, #0
    nop {0}
    beq .Lloc_0020fc
    ldr r0, .Lloc_002160
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0020cc
    ldr r0, .Lloc_002160
    bl import_veneer_000358
    cmp r0, #0
    nop {0}
    beq .Lloc_0020cc
    ldr r1, .Lloc_002164
    add r0, pc, #204  @ .Ldata_002168
    str r4, [r1]

@ File offset 0x209c.
.Lloc_00209c:
    ldr r2, [r1]
    ldr r3, .Lliteral_002108
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00209c
    ldr r0, .Lloc_002160
    bl import_veneer_000360

@ File offset 0x20cc.
.Lloc_0020cc:
    ldr r0, .Lloc_002164
    ldr r1, .Lloc_002158
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000368
    ldr r0, .Lloc_00219c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00215c
    pop {r4, lr}
    b import_veneer_000360

@ File offset 0x20fc.
.Lloc_0020fc:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x2104.
.Lliteral_002104:
    .word 0x3f32b8c3

@ File offset 0x2108.
.Lliteral_002108:
    .word 0x01000193

@ File offset 0x210c.
.Lloc_00210c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x2110.
.Lloc_002110:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x2114.
.Lloc_002114:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x2118.
.Lloc_002118:
    .fill 0x4, 1, 0x00

@ File offset 0x211c.
.Ldata_00211c:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x212c.
.Lloc_00212c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x2130.
.Lloc_002130:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x2134.
.Lloc_002134:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x2138.
.Lloc_002138:
    .fill 0x4, 1, 0x00

@ File offset 0x213c.
.Ldata_00213c:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x2158.
.Lloc_002158:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x215c.
.Lloc_00215c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x2160.
.Lloc_002160:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x2164.
.Lloc_002164:
    .fill 0x4, 1, 0x00

@ File offset 0x2168.
.Ldata_002168:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x219c.
.Lloc_00219c:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x21a0.
.type sub_0021a0, %function
sub_0021a0:
#ifdef CRO_USE_CPP
    cpp_body egg_hatching_initialize_scenegraph_at_0021a0, 0x2c0
    .set .Lloc_002204, sub_0021a0 + 0x64
    .set .Lloc_002234, sub_0021a0 + 0x94
    .set .Lloc_00225c, sub_0021a0 + 0xbc
    .set .Lloc_0022b0, sub_0021a0 + 0x110
    .set .Lloc_0022e0, sub_0021a0 + 0x140
    .set .Lloc_002308, sub_0021a0 + 0x168
    .set .Lloc_00235c, sub_0021a0 + 0x1bc
    .set .Lloc_00238c, sub_0021a0 + 0x1ec
    .set .Lloc_0023bc, sub_0021a0 + 0x21c
    .set .Lliteral_0023c4, sub_0021a0 + 0x224
    .set .Lliteral_0023c8, sub_0021a0 + 0x228
    .set .Lloc_0023cc, sub_0021a0 + 0x22c
    .set .Lloc_0023d0, sub_0021a0 + 0x230
    .set .Lloc_0023d4, sub_0021a0 + 0x234
    .set .Lloc_0023d8, sub_0021a0 + 0x238
    .set .Ldata_0023dc, sub_0021a0 + 0x23c
    .set .Lloc_0023ec, sub_0021a0 + 0x24c
    .set .Lloc_0023f0, sub_0021a0 + 0x250
    .set .Lloc_0023f4, sub_0021a0 + 0x254
    .set .Lloc_0023f8, sub_0021a0 + 0x258
    .set .Ldata_0023fc, sub_0021a0 + 0x25c
    .set .Lloc_002418, sub_0021a0 + 0x278
    .set .Lloc_00241c, sub_0021a0 + 0x27c
    .set .Lloc_002420, sub_0021a0 + 0x280
    .set .Lloc_002424, sub_0021a0 + 0x284
    .set .Ldata_002428, sub_0021a0 + 0x288
    .set .Lloc_00245c, sub_0021a0 + 0x2bc
#else
    ldr r0, .Lloc_0023cc
    vldr s0, .Lliteral_0023c4
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0023d0
    ldr r4, .Lliteral_0023c8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00225c
    ldr r0, .Lloc_0023d0
    bl import_veneer_000358
    cmp r0, #0
    beq .Lloc_00225c
    ldr r0, .Lloc_0023d4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002234
    ldr r0, .Lloc_0023d4
    bl import_veneer_000358
    cmp r0, #0
    beq .Lloc_002234
    ldr r1, .Lloc_0023d8
    add r0, pc, #472  @ .Ldata_0023dc
    str r4, [r1]

@ File offset 0x2204.
.Lloc_002204:
    ldr r2, [r1]
    ldr r3, .Lliteral_0023c8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002204
    ldr r0, .Lloc_0023d4
    bl import_veneer_000360

@ File offset 0x2234.
.Lloc_002234:
    ldr r0, .Lloc_0023d8
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000368
    ldr r0, .Lloc_0023ec
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0023d0
    bl import_veneer_000360

@ File offset 0x225c.
.Lloc_00225c:
    ldr r0, .Lloc_0023f0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002308
    ldr r0, .Lloc_0023f0
    bl import_veneer_000358
    cmp r0, #0
    nop {0}
    beq .Lloc_002308
    ldr r0, .Lloc_0023f4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0022e0
    ldr r0, .Lloc_0023f4
    bl import_veneer_000358
    cmp r0, #0
    nop {0}
    beq .Lloc_0022e0
    ldr r1, .Lloc_0023f8
    add r0, pc, #332  @ .Ldata_0023fc
    str r4, [r1]

@ File offset 0x22b0.
.Lloc_0022b0:
    ldr r2, [r1]
    ldr r3, .Lliteral_0023c8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0022b0
    ldr r0, .Lloc_0023f4
    bl import_veneer_000360

@ File offset 0x22e0.
.Lloc_0022e0:
    ldr r0, .Lloc_0023f8
    ldr r1, .Lloc_0023ec
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000368
    ldr r0, .Lloc_002418
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0023f0
    bl import_veneer_000360

@ File offset 0x2308.
.Lloc_002308:
    ldr r0, .Lloc_00241c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0023bc
    ldr r0, .Lloc_00241c
    bl import_veneer_000358
    cmp r0, #0
    nop {0}
    beq .Lloc_0023bc
    ldr r0, .Lloc_002420
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00238c
    ldr r0, .Lloc_002420
    bl import_veneer_000358
    cmp r0, #0
    nop {0}
    beq .Lloc_00238c
    ldr r1, .Lloc_002424
    add r0, pc, #204  @ .Ldata_002428
    str r4, [r1]

@ File offset 0x235c.
.Lloc_00235c:
    ldr r2, [r1]
    ldr r3, .Lliteral_0023c8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00235c
    ldr r0, .Lloc_002420
    bl import_veneer_000360

@ File offset 0x238c.
.Lloc_00238c:
    ldr r0, .Lloc_002424
    ldr r1, .Lloc_002418
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000368
    ldr r0, .Lloc_00245c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00241c
    pop {r4, lr}
    b import_veneer_000360

@ File offset 0x23bc.
.Lloc_0023bc:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x23c4.
.Lliteral_0023c4:
    .word 0x3f32b8c3

@ File offset 0x23c8.
.Lliteral_0023c8:
    .word 0x01000193

@ File offset 0x23cc.
.Lloc_0023cc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x23d0.
.Lloc_0023d0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x23d4.
.Lloc_0023d4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x23d8.
.Lloc_0023d8:
    .fill 0x4, 1, 0x00

@ File offset 0x23dc.
.Ldata_0023dc:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x23ec.
.Lloc_0023ec:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x23f0.
.Lloc_0023f0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x23f4.
.Lloc_0023f4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x23f8.
.Lloc_0023f8:
    .fill 0x4, 1, 0x00

@ File offset 0x23fc.
.Ldata_0023fc:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x2418.
.Lloc_002418:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x241c.
.Lloc_00241c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x2420.
.Lloc_002420:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x2424.
.Lloc_002424:
    .fill 0x4, 1, 0x00

@ File offset 0x2428.
.Ldata_002428:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x245c.
.Lloc_00245c:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x2460.
.type sub_002460, %function
sub_002460:
#ifdef CRO_USE_CPP
    cpp_body egg_hatching_initialize_scenegraph_at_002460, 0x2c0
    .set .Lloc_0024c4, sub_002460 + 0x64
    .set .Lloc_0024f4, sub_002460 + 0x94
    .set .Lloc_00251c, sub_002460 + 0xbc
    .set .Lloc_002570, sub_002460 + 0x110
    .set .Lloc_0025a0, sub_002460 + 0x140
    .set .Lloc_0025c8, sub_002460 + 0x168
    .set .Lloc_00261c, sub_002460 + 0x1bc
    .set .Lloc_00264c, sub_002460 + 0x1ec
    .set .Lloc_00267c, sub_002460 + 0x21c
    .set .Lliteral_002684, sub_002460 + 0x224
    .set .Lliteral_002688, sub_002460 + 0x228
    .set .Lloc_00268c, sub_002460 + 0x22c
    .set .Lloc_002690, sub_002460 + 0x230
    .set .Lloc_002694, sub_002460 + 0x234
    .set .Lloc_002698, sub_002460 + 0x238
    .set .Ldata_00269c, sub_002460 + 0x23c
    .set .Lloc_0026ac, sub_002460 + 0x24c
    .set .Lloc_0026b0, sub_002460 + 0x250
    .set .Lloc_0026b4, sub_002460 + 0x254
    .set .Lloc_0026b8, sub_002460 + 0x258
    .set .Ldata_0026bc, sub_002460 + 0x25c
    .set .Lloc_0026d8, sub_002460 + 0x278
    .set .Lloc_0026dc, sub_002460 + 0x27c
    .set .Lloc_0026e0, sub_002460 + 0x280
    .set .Lloc_0026e4, sub_002460 + 0x284
    .set .Ldata_0026e8, sub_002460 + 0x288
    .set .Lloc_00271c, sub_002460 + 0x2bc
#else
    ldr r0, .Lloc_00268c
    vldr s0, .Lliteral_002684
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_002690
    ldr r4, .Lliteral_002688
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00251c
    ldr r0, .Lloc_002690
    bl import_veneer_000358
    cmp r0, #0
    beq .Lloc_00251c
    ldr r0, .Lloc_002694
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0024f4
    ldr r0, .Lloc_002694
    bl import_veneer_000358
    cmp r0, #0
    beq .Lloc_0024f4
    ldr r1, .Lloc_002698
    add r0, pc, #472  @ .Ldata_00269c
    str r4, [r1]

@ File offset 0x24c4.
.Lloc_0024c4:
    ldr r2, [r1]
    ldr r3, .Lliteral_002688
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0024c4
    ldr r0, .Lloc_002694
    bl import_veneer_000360

@ File offset 0x24f4.
.Lloc_0024f4:
    ldr r0, .Lloc_002698
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000368
    ldr r0, .Lloc_0026ac
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002690
    bl import_veneer_000360

@ File offset 0x251c.
.Lloc_00251c:
    ldr r0, .Lloc_0026b0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0025c8
    ldr r0, .Lloc_0026b0
    bl import_veneer_000358
    cmp r0, #0
    nop {0}
    beq .Lloc_0025c8
    ldr r0, .Lloc_0026b4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0025a0
    ldr r0, .Lloc_0026b4
    bl import_veneer_000358
    cmp r0, #0
    nop {0}
    beq .Lloc_0025a0
    ldr r1, .Lloc_0026b8
    add r0, pc, #332  @ .Ldata_0026bc
    str r4, [r1]

@ File offset 0x2570.
.Lloc_002570:
    ldr r2, [r1]
    ldr r3, .Lliteral_002688
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002570
    ldr r0, .Lloc_0026b4
    bl import_veneer_000360

@ File offset 0x25a0.
.Lloc_0025a0:
    ldr r0, .Lloc_0026b8
    ldr r1, .Lloc_0026ac
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000368
    ldr r0, .Lloc_0026d8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0026b0
    bl import_veneer_000360

@ File offset 0x25c8.
.Lloc_0025c8:
    ldr r0, .Lloc_0026dc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00267c
    ldr r0, .Lloc_0026dc
    bl import_veneer_000358
    cmp r0, #0
    nop {0}
    beq .Lloc_00267c
    ldr r0, .Lloc_0026e0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00264c
    ldr r0, .Lloc_0026e0
    bl import_veneer_000358
    cmp r0, #0
    nop {0}
    beq .Lloc_00264c
    ldr r1, .Lloc_0026e4
    add r0, pc, #204  @ .Ldata_0026e8
    str r4, [r1]

@ File offset 0x261c.
.Lloc_00261c:
    ldr r2, [r1]
    ldr r3, .Lliteral_002688
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00261c
    ldr r0, .Lloc_0026e0
    bl import_veneer_000360

@ File offset 0x264c.
.Lloc_00264c:
    ldr r0, .Lloc_0026e4
    ldr r1, .Lloc_0026d8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000368
    ldr r0, .Lloc_00271c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0026dc
    pop {r4, lr}
    b import_veneer_000360

@ File offset 0x267c.
.Lloc_00267c:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x2684.
.Lliteral_002684:
    .word 0x3f32b8c3

@ File offset 0x2688.
.Lliteral_002688:
    .word 0x01000193

@ File offset 0x268c.
.Lloc_00268c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x2690.
.Lloc_002690:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x2694.
.Lloc_002694:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x2698.
.Lloc_002698:
    .fill 0x4, 1, 0x00

@ File offset 0x269c.
.Ldata_00269c:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x26ac.
.Lloc_0026ac:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x26b0.
.Lloc_0026b0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x26b4.
.Lloc_0026b4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x26b8.
.Lloc_0026b8:
    .fill 0x4, 1, 0x00

@ File offset 0x26bc.
.Ldata_0026bc:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x26d8.
.Lloc_0026d8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x26dc.
.Lloc_0026dc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x26e0.
.Lloc_0026e0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x26e4.
.Lloc_0026e4:
    .fill 0x4, 1, 0x00

@ File offset 0x26e8.
.Ldata_0026e8:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x271c.
.Lloc_00271c:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x2720.
.type sub_002720, %function
sub_002720:
#ifdef CRO_USE_CPP
    cpp_body egg_hatching_initialize_scenegraph_at_002720, 0x2c0
    .set .Lloc_002784, sub_002720 + 0x64
    .set .Lloc_0027b4, sub_002720 + 0x94
    .set .Lloc_0027dc, sub_002720 + 0xbc
    .set .Lloc_002830, sub_002720 + 0x110
    .set .Lloc_002860, sub_002720 + 0x140
    .set .Lloc_002888, sub_002720 + 0x168
    .set .Lloc_0028dc, sub_002720 + 0x1bc
    .set .Lloc_00290c, sub_002720 + 0x1ec
    .set .Lloc_00293c, sub_002720 + 0x21c
    .set .Lliteral_002944, sub_002720 + 0x224
    .set .Lliteral_002948, sub_002720 + 0x228
    .set .Lloc_00294c, sub_002720 + 0x22c
    .set .Lloc_002950, sub_002720 + 0x230
    .set .Lloc_002954, sub_002720 + 0x234
    .set .Lloc_002958, sub_002720 + 0x238
    .set .Ldata_00295c, sub_002720 + 0x23c
    .set .Lloc_00296c, sub_002720 + 0x24c
    .set .Lloc_002970, sub_002720 + 0x250
    .set .Lloc_002974, sub_002720 + 0x254
    .set .Lloc_002978, sub_002720 + 0x258
    .set .Ldata_00297c, sub_002720 + 0x25c
    .set .Lloc_002998, sub_002720 + 0x278
    .set .Lloc_00299c, sub_002720 + 0x27c
    .set .Lloc_0029a0, sub_002720 + 0x280
    .set .Lloc_0029a4, sub_002720 + 0x284
    .set .Ldata_0029a8, sub_002720 + 0x288
    .set .Lloc_0029dc, sub_002720 + 0x2bc
#else
    ldr r0, .Lloc_00294c
    vldr s0, .Lliteral_002944
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_002950
    ldr r4, .Lliteral_002948
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0027dc
    ldr r0, .Lloc_002950
    bl import_veneer_000358
    cmp r0, #0
    beq .Lloc_0027dc
    ldr r0, .Lloc_002954
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0027b4
    ldr r0, .Lloc_002954
    bl import_veneer_000358
    cmp r0, #0
    beq .Lloc_0027b4
    ldr r1, .Lloc_002958
    add r0, pc, #472  @ .Ldata_00295c
    str r4, [r1]

@ File offset 0x2784.
.Lloc_002784:
    ldr r2, [r1]
    ldr r3, .Lliteral_002948
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002784
    ldr r0, .Lloc_002954
    bl import_veneer_000360

@ File offset 0x27b4.
.Lloc_0027b4:
    ldr r0, .Lloc_002958
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000368
    ldr r0, .Lloc_00296c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002950
    bl import_veneer_000360

@ File offset 0x27dc.
.Lloc_0027dc:
    ldr r0, .Lloc_002970
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002888
    ldr r0, .Lloc_002970
    bl import_veneer_000358
    cmp r0, #0
    nop {0}
    beq .Lloc_002888
    ldr r0, .Lloc_002974
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002860
    ldr r0, .Lloc_002974
    bl import_veneer_000358
    cmp r0, #0
    nop {0}
    beq .Lloc_002860
    ldr r1, .Lloc_002978
    add r0, pc, #332  @ .Ldata_00297c
    str r4, [r1]

@ File offset 0x2830.
.Lloc_002830:
    ldr r2, [r1]
    ldr r3, .Lliteral_002948
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002830
    ldr r0, .Lloc_002974
    bl import_veneer_000360

@ File offset 0x2860.
.Lloc_002860:
    ldr r0, .Lloc_002978
    ldr r1, .Lloc_00296c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000368
    ldr r0, .Lloc_002998
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002970
    bl import_veneer_000360

@ File offset 0x2888.
.Lloc_002888:
    ldr r0, .Lloc_00299c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00293c
    ldr r0, .Lloc_00299c
    bl import_veneer_000358
    cmp r0, #0
    nop {0}
    beq .Lloc_00293c
    ldr r0, .Lloc_0029a0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00290c
    ldr r0, .Lloc_0029a0
    bl import_veneer_000358
    cmp r0, #0
    nop {0}
    beq .Lloc_00290c
    ldr r1, .Lloc_0029a4
    add r0, pc, #204  @ .Ldata_0029a8
    str r4, [r1]

@ File offset 0x28dc.
.Lloc_0028dc:
    ldr r2, [r1]
    ldr r3, .Lliteral_002948
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0028dc
    ldr r0, .Lloc_0029a0
    bl import_veneer_000360

@ File offset 0x290c.
.Lloc_00290c:
    ldr r0, .Lloc_0029a4
    ldr r1, .Lloc_002998
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000368
    ldr r0, .Lloc_0029dc
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00299c
    pop {r4, lr}
    b import_veneer_000360

@ File offset 0x293c.
.Lloc_00293c:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x2944.
.Lliteral_002944:
    .word 0x3f32b8c3

@ File offset 0x2948.
.Lliteral_002948:
    .word 0x01000193

@ File offset 0x294c.
.Lloc_00294c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x2950.
.Lloc_002950:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x2954.
.Lloc_002954:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x2958.
.Lloc_002958:
    .fill 0x4, 1, 0x00

@ File offset 0x295c.
.Ldata_00295c:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x296c.
.Lloc_00296c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x2970.
.Lloc_002970:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x2974.
.Lloc_002974:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x2978.
.Lloc_002978:
    .fill 0x4, 1, 0x00

@ File offset 0x297c.
.Ldata_00297c:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x2998.
.Lloc_002998:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x299c.
.Lloc_00299c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x29a0.
.Lloc_0029a0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x29a4.
.Lloc_0029a4:
    .fill 0x4, 1, 0x00

@ File offset 0x29a8.
.Ldata_0029a8:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x29dc.
.Lloc_0029dc:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x29e0.
.type sub_0029e0, %function
sub_0029e0:
#ifdef CRO_USE_CPP
    cpp_body egg_hatching_initialize_scenegraph_at_0029e0, 0x2c0
    .set .Lloc_002a44, sub_0029e0 + 0x64
    .set .Lloc_002a74, sub_0029e0 + 0x94
    .set .Lloc_002a9c, sub_0029e0 + 0xbc
    .set .Lloc_002af0, sub_0029e0 + 0x110
    .set .Lloc_002b20, sub_0029e0 + 0x140
    .set .Lloc_002b48, sub_0029e0 + 0x168
    .set .Lloc_002b9c, sub_0029e0 + 0x1bc
    .set .Lloc_002bcc, sub_0029e0 + 0x1ec
    .set .Lloc_002bfc, sub_0029e0 + 0x21c
    .set .Lliteral_002c04, sub_0029e0 + 0x224
    .set .Lliteral_002c08, sub_0029e0 + 0x228
    .set .Lloc_002c0c, sub_0029e0 + 0x22c
    .set .Lloc_002c10, sub_0029e0 + 0x230
    .set .Lloc_002c14, sub_0029e0 + 0x234
    .set .Lloc_002c18, sub_0029e0 + 0x238
    .set .Ldata_002c1c, sub_0029e0 + 0x23c
    .set .Lloc_002c2c, sub_0029e0 + 0x24c
    .set .Lloc_002c30, sub_0029e0 + 0x250
    .set .Lloc_002c34, sub_0029e0 + 0x254
    .set .Lloc_002c38, sub_0029e0 + 0x258
    .set .Ldata_002c3c, sub_0029e0 + 0x25c
    .set .Lloc_002c58, sub_0029e0 + 0x278
    .set .Lloc_002c5c, sub_0029e0 + 0x27c
    .set .Lloc_002c60, sub_0029e0 + 0x280
    .set .Lloc_002c64, sub_0029e0 + 0x284
    .set .Ldata_002c68, sub_0029e0 + 0x288
    .set .Lloc_002c9c, sub_0029e0 + 0x2bc
#else
    ldr r0, .Lloc_002c0c
    vldr s0, .Lliteral_002c04
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_002c10
    ldr r4, .Lliteral_002c08
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002a9c
    ldr r0, .Lloc_002c10
    bl import_veneer_000358
    cmp r0, #0
    beq .Lloc_002a9c
    ldr r0, .Lloc_002c14
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002a74
    ldr r0, .Lloc_002c14
    bl import_veneer_000358
    cmp r0, #0
    beq .Lloc_002a74
    ldr r1, .Lloc_002c18
    add r0, pc, #472  @ .Ldata_002c1c
    str r4, [r1]

@ File offset 0x2a44.
.Lloc_002a44:
    ldr r2, [r1]
    ldr r3, .Lliteral_002c08
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002a44
    ldr r0, .Lloc_002c14
    bl import_veneer_000360

@ File offset 0x2a74.
.Lloc_002a74:
    ldr r0, .Lloc_002c18
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000368
    ldr r0, .Lloc_002c2c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002c10
    bl import_veneer_000360

@ File offset 0x2a9c.
.Lloc_002a9c:
    ldr r0, .Lloc_002c30
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002b48
    ldr r0, .Lloc_002c30
    bl import_veneer_000358
    cmp r0, #0
    nop {0}
    beq .Lloc_002b48
    ldr r0, .Lloc_002c34
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002b20
    ldr r0, .Lloc_002c34
    bl import_veneer_000358
    cmp r0, #0
    nop {0}
    beq .Lloc_002b20
    ldr r1, .Lloc_002c38
    add r0, pc, #332  @ .Ldata_002c3c
    str r4, [r1]

@ File offset 0x2af0.
.Lloc_002af0:
    ldr r2, [r1]
    ldr r3, .Lliteral_002c08
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002af0
    ldr r0, .Lloc_002c34
    bl import_veneer_000360

@ File offset 0x2b20.
.Lloc_002b20:
    ldr r0, .Lloc_002c38
    ldr r1, .Lloc_002c2c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000368
    ldr r0, .Lloc_002c58
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002c30
    bl import_veneer_000360

@ File offset 0x2b48.
.Lloc_002b48:
    ldr r0, .Lloc_002c5c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002bfc
    ldr r0, .Lloc_002c5c
    bl import_veneer_000358
    cmp r0, #0
    nop {0}
    beq .Lloc_002bfc
    ldr r0, .Lloc_002c60
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002bcc
    ldr r0, .Lloc_002c60
    bl import_veneer_000358
    cmp r0, #0
    nop {0}
    beq .Lloc_002bcc
    ldr r1, .Lloc_002c64
    add r0, pc, #204  @ .Ldata_002c68
    str r4, [r1]

@ File offset 0x2b9c.
.Lloc_002b9c:
    ldr r2, [r1]
    ldr r3, .Lliteral_002c08
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002b9c
    ldr r0, .Lloc_002c60
    bl import_veneer_000360

@ File offset 0x2bcc.
.Lloc_002bcc:
    ldr r0, .Lloc_002c64
    ldr r1, .Lloc_002c58
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000368
    ldr r0, .Lloc_002c9c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_002c5c
    pop {r4, lr}
    b import_veneer_000360

@ File offset 0x2bfc.
.Lloc_002bfc:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x2c04.
.Lliteral_002c04:
    .word 0x3f32b8c3

@ File offset 0x2c08.
.Lliteral_002c08:
    .word 0x01000193

@ File offset 0x2c0c.
.Lloc_002c0c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x2c10.
.Lloc_002c10:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x2c14.
.Lloc_002c14:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x2c18.
.Lloc_002c18:
    .fill 0x4, 1, 0x00

@ File offset 0x2c1c.
.Ldata_002c1c:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x2c2c.
.Lloc_002c2c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x2c30.
.Lloc_002c30:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x2c34.
.Lloc_002c34:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x2c38.
.Lloc_002c38:
    .fill 0x4, 1, 0x00

@ File offset 0x2c3c.
.Ldata_002c3c:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x2c58.
.Lloc_002c58:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x2c5c.
.Lloc_002c5c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x2c60.
.Lloc_002c60:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x2c64.
.Lloc_002c64:
    .fill 0x4, 1, 0x00

@ File offset 0x2c68.
.Ldata_002c68:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x2c9c.
.Lloc_002c9c:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x2ca0.
.type sub_002ca0, %function
sub_002ca0:
#ifdef CRO_USE_CPP
    cpp_body egg_hatching_initialize_scenegraph_at_002ca0, 0x2c0
    .set .Lloc_002d04, sub_002ca0 + 0x64
    .set .Lloc_002d34, sub_002ca0 + 0x94
    .set .Lloc_002d5c, sub_002ca0 + 0xbc
    .set .Lloc_002db0, sub_002ca0 + 0x110
    .set .Lloc_002de0, sub_002ca0 + 0x140
    .set .Lloc_002e08, sub_002ca0 + 0x168
    .set .Lloc_002e5c, sub_002ca0 + 0x1bc
    .set .Lloc_002e8c, sub_002ca0 + 0x1ec
    .set .Lloc_002ebc, sub_002ca0 + 0x21c
    .set .Lliteral_002ec4, sub_002ca0 + 0x224
    .set .Lliteral_002ec8, sub_002ca0 + 0x228
    .set .Lloc_002ecc, sub_002ca0 + 0x22c
    .set .Lloc_002ed0, sub_002ca0 + 0x230
    .set .Lloc_002ed4, sub_002ca0 + 0x234
    .set .Lloc_002ed8, sub_002ca0 + 0x238
    .set .Ldata_002edc, sub_002ca0 + 0x23c
    .set .Lloc_002eec, sub_002ca0 + 0x24c
    .set .Lloc_002ef0, sub_002ca0 + 0x250
    .set .Lloc_002ef4, sub_002ca0 + 0x254
    .set .Lloc_002ef8, sub_002ca0 + 0x258
    .set .Ldata_002efc, sub_002ca0 + 0x25c
    .set .Lloc_002f18, sub_002ca0 + 0x278
    .set .Lloc_002f1c, sub_002ca0 + 0x27c
    .set .Lloc_002f20, sub_002ca0 + 0x280
    .set .Lloc_002f24, sub_002ca0 + 0x284
    .set .Ldata_002f28, sub_002ca0 + 0x288
    .set .Lloc_002f5c, sub_002ca0 + 0x2bc
#else
    ldr r0, .Lloc_002ecc
    vldr s0, .Lliteral_002ec4
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_002ed0
    ldr r4, .Lliteral_002ec8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002d5c
    ldr r0, .Lloc_002ed0
    bl import_veneer_000358
    cmp r0, #0
    beq .Lloc_002d5c
    ldr r0, .Lloc_002ed4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002d34
    ldr r0, .Lloc_002ed4
    bl import_veneer_000358
    cmp r0, #0
    beq .Lloc_002d34
    ldr r1, .Lloc_002ed8
    add r0, pc, #472  @ .Ldata_002edc
    str r4, [r1]

@ File offset 0x2d04.
.Lloc_002d04:
    ldr r2, [r1]
    ldr r3, .Lliteral_002ec8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002d04
    ldr r0, .Lloc_002ed4
    bl import_veneer_000360

@ File offset 0x2d34.
.Lloc_002d34:
    ldr r0, .Lloc_002ed8
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000368
    ldr r0, .Lloc_002eec
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002ed0
    bl import_veneer_000360

@ File offset 0x2d5c.
.Lloc_002d5c:
    ldr r0, .Lloc_002ef0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002e08
    ldr r0, .Lloc_002ef0
    bl import_veneer_000358
    cmp r0, #0
    nop {0}
    beq .Lloc_002e08
    ldr r0, .Lloc_002ef4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002de0
    ldr r0, .Lloc_002ef4
    bl import_veneer_000358
    cmp r0, #0
    nop {0}
    beq .Lloc_002de0
    ldr r1, .Lloc_002ef8
    add r0, pc, #332  @ .Ldata_002efc
    str r4, [r1]

@ File offset 0x2db0.
.Lloc_002db0:
    ldr r2, [r1]
    ldr r3, .Lliteral_002ec8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002db0
    ldr r0, .Lloc_002ef4
    bl import_veneer_000360

@ File offset 0x2de0.
.Lloc_002de0:
    ldr r0, .Lloc_002ef8
    ldr r1, .Lloc_002eec
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000368
    ldr r0, .Lloc_002f18
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002ef0
    bl import_veneer_000360

@ File offset 0x2e08.
.Lloc_002e08:
    ldr r0, .Lloc_002f1c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002ebc
    ldr r0, .Lloc_002f1c
    bl import_veneer_000358
    cmp r0, #0
    nop {0}
    beq .Lloc_002ebc
    ldr r0, .Lloc_002f20
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002e8c
    ldr r0, .Lloc_002f20
    bl import_veneer_000358
    cmp r0, #0
    nop {0}
    beq .Lloc_002e8c
    ldr r1, .Lloc_002f24
    add r0, pc, #204  @ .Ldata_002f28
    str r4, [r1]

@ File offset 0x2e5c.
.Lloc_002e5c:
    ldr r2, [r1]
    ldr r3, .Lliteral_002ec8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002e5c
    ldr r0, .Lloc_002f20
    bl import_veneer_000360

@ File offset 0x2e8c.
.Lloc_002e8c:
    ldr r0, .Lloc_002f24
    ldr r1, .Lloc_002f18
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000368
    ldr r0, .Lloc_002f5c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_002f1c
    pop {r4, lr}
    b import_veneer_000360

@ File offset 0x2ebc.
.Lloc_002ebc:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x2ec4.
.Lliteral_002ec4:
    .word 0x3f32b8c3

@ File offset 0x2ec8.
.Lliteral_002ec8:
    .word 0x01000193

@ File offset 0x2ecc.
.Lloc_002ecc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x2ed0.
.Lloc_002ed0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x2ed4.
.Lloc_002ed4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x2ed8.
.Lloc_002ed8:
    .fill 0x4, 1, 0x00

@ File offset 0x2edc.
.Ldata_002edc:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x2eec.
.Lloc_002eec:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x2ef0.
.Lloc_002ef0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x2ef4.
.Lloc_002ef4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x2ef8.
.Lloc_002ef8:
    .fill 0x4, 1, 0x00

@ File offset 0x2efc.
.Ldata_002efc:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x2f18.
.Lloc_002f18:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x2f1c.
.Lloc_002f1c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x2f20.
.Lloc_002f20:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x2f24.
.Lloc_002f24:
    .fill 0x4, 1, 0x00

@ File offset 0x2f28.
.Ldata_002f28:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x2f5c.
.Lloc_002f5c:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x2f60.
.type sub_002f60, %function
sub_002f60:
#ifdef CRO_USE_CPP
    cpp_body egg_hatching_initialize_scenegraph_at_002f60, 0x2c0
    .set .Lloc_002fc4, sub_002f60 + 0x64
    .set .Lloc_002ff4, sub_002f60 + 0x94
    .set .Lloc_00301c, sub_002f60 + 0xbc
    .set .Lloc_003070, sub_002f60 + 0x110
    .set .Lloc_0030a0, sub_002f60 + 0x140
    .set .Lloc_0030c8, sub_002f60 + 0x168
    .set .Lloc_00311c, sub_002f60 + 0x1bc
    .set .Lloc_00314c, sub_002f60 + 0x1ec
    .set .Lloc_00317c, sub_002f60 + 0x21c
    .set .Lliteral_003184, sub_002f60 + 0x224
    .set .Lliteral_003188, sub_002f60 + 0x228
    .set .Lloc_00318c, sub_002f60 + 0x22c
    .set .Lloc_003190, sub_002f60 + 0x230
    .set .Lloc_003194, sub_002f60 + 0x234
    .set .Lloc_003198, sub_002f60 + 0x238
    .set .Ldata_00319c, sub_002f60 + 0x23c
    .set .Lloc_0031ac, sub_002f60 + 0x24c
    .set .Lloc_0031b0, sub_002f60 + 0x250
    .set .Lloc_0031b4, sub_002f60 + 0x254
    .set .Lloc_0031b8, sub_002f60 + 0x258
    .set .Ldata_0031bc, sub_002f60 + 0x25c
    .set .Lloc_0031d8, sub_002f60 + 0x278
    .set .Lloc_0031dc, sub_002f60 + 0x27c
    .set .Lloc_0031e0, sub_002f60 + 0x280
    .set .Lloc_0031e4, sub_002f60 + 0x284
    .set .Ldata_0031e8, sub_002f60 + 0x288
    .set .Lloc_00321c, sub_002f60 + 0x2bc
#else
    ldr r0, .Lloc_00318c
    vldr s0, .Lliteral_003184
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_003190
    ldr r4, .Lliteral_003188
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00301c
    ldr r0, .Lloc_003190
    bl import_veneer_000358
    cmp r0, #0
    beq .Lloc_00301c
    ldr r0, .Lloc_003194
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002ff4
    ldr r0, .Lloc_003194
    bl import_veneer_000358
    cmp r0, #0
    beq .Lloc_002ff4
    ldr r1, .Lloc_003198
    add r0, pc, #472  @ .Ldata_00319c
    str r4, [r1]

@ File offset 0x2fc4.
.Lloc_002fc4:
    ldr r2, [r1]
    ldr r3, .Lliteral_003188
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002fc4
    ldr r0, .Lloc_003194
    bl import_veneer_000360

@ File offset 0x2ff4.
.Lloc_002ff4:
    ldr r0, .Lloc_003198
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000368
    ldr r0, .Lloc_0031ac
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003190
    bl import_veneer_000360

@ File offset 0x301c.
.Lloc_00301c:
    ldr r0, .Lloc_0031b0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0030c8
    ldr r0, .Lloc_0031b0
    bl import_veneer_000358
    cmp r0, #0
    nop {0}
    beq .Lloc_0030c8
    ldr r0, .Lloc_0031b4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0030a0
    ldr r0, .Lloc_0031b4
    bl import_veneer_000358
    cmp r0, #0
    nop {0}
    beq .Lloc_0030a0
    ldr r1, .Lloc_0031b8
    add r0, pc, #332  @ .Ldata_0031bc
    str r4, [r1]

@ File offset 0x3070.
.Lloc_003070:
    ldr r2, [r1]
    ldr r3, .Lliteral_003188
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003070
    ldr r0, .Lloc_0031b4
    bl import_veneer_000360

@ File offset 0x30a0.
.Lloc_0030a0:
    ldr r0, .Lloc_0031b8
    ldr r1, .Lloc_0031ac
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000368
    ldr r0, .Lloc_0031d8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0031b0
    bl import_veneer_000360

@ File offset 0x30c8.
.Lloc_0030c8:
    ldr r0, .Lloc_0031dc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00317c
    ldr r0, .Lloc_0031dc
    bl import_veneer_000358
    cmp r0, #0
    nop {0}
    beq .Lloc_00317c
    ldr r0, .Lloc_0031e0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00314c
    ldr r0, .Lloc_0031e0
    bl import_veneer_000358
    cmp r0, #0
    nop {0}
    beq .Lloc_00314c
    ldr r1, .Lloc_0031e4
    add r0, pc, #204  @ .Ldata_0031e8
    str r4, [r1]

@ File offset 0x311c.
.Lloc_00311c:
    ldr r2, [r1]
    ldr r3, .Lliteral_003188
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00311c
    ldr r0, .Lloc_0031e0
    bl import_veneer_000360

@ File offset 0x314c.
.Lloc_00314c:
    ldr r0, .Lloc_0031e4
    ldr r1, .Lloc_0031d8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000368
    ldr r0, .Lloc_00321c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0031dc
    pop {r4, lr}
    b import_veneer_000360

@ File offset 0x317c.
.Lloc_00317c:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x3184.
.Lliteral_003184:
    .word 0x3f32b8c3

@ File offset 0x3188.
.Lliteral_003188:
    .word 0x01000193

@ File offset 0x318c.
.Lloc_00318c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x3190.
.Lloc_003190:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x3194.
.Lloc_003194:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x3198.
.Lloc_003198:
    .fill 0x4, 1, 0x00

@ File offset 0x319c.
.Ldata_00319c:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x31ac.
.Lloc_0031ac:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x31b0.
.Lloc_0031b0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x31b4.
.Lloc_0031b4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x31b8.
.Lloc_0031b8:
    .fill 0x4, 1, 0x00

@ File offset 0x31bc.
.Ldata_0031bc:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x31d8.
.Lloc_0031d8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x31dc.
.Lloc_0031dc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x31e0.
.Lloc_0031e0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x31e4.
.Lloc_0031e4:
    .fill 0x4, 1, 0x00

@ File offset 0x31e8.
.Ldata_0031e8:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x321c.
.Lloc_00321c:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x3220.
.type sub_003220, %function
sub_003220:
#ifdef CRO_USE_CPP
    cpp_body egg_hatching_initialize_scenegraph_at_003220, 0x2c0
    .set .Lloc_003284, sub_003220 + 0x64
    .set .Lloc_0032b4, sub_003220 + 0x94
    .set .Lloc_0032dc, sub_003220 + 0xbc
    .set .Lloc_003330, sub_003220 + 0x110
    .set .Lloc_003360, sub_003220 + 0x140
    .set .Lloc_003388, sub_003220 + 0x168
    .set .Lloc_0033dc, sub_003220 + 0x1bc
    .set .Lloc_00340c, sub_003220 + 0x1ec
    .set .Lloc_00343c, sub_003220 + 0x21c
    .set .Lliteral_003444, sub_003220 + 0x224
    .set .Lliteral_003448, sub_003220 + 0x228
    .set .Lloc_00344c, sub_003220 + 0x22c
    .set .Lloc_003450, sub_003220 + 0x230
    .set .Lloc_003454, sub_003220 + 0x234
    .set .Lloc_003458, sub_003220 + 0x238
    .set .Ldata_00345c, sub_003220 + 0x23c
    .set .Lloc_00346c, sub_003220 + 0x24c
    .set .Lloc_003470, sub_003220 + 0x250
    .set .Lloc_003474, sub_003220 + 0x254
    .set .Lloc_003478, sub_003220 + 0x258
    .set .Ldata_00347c, sub_003220 + 0x25c
    .set .Lloc_003498, sub_003220 + 0x278
    .set .Lloc_00349c, sub_003220 + 0x27c
    .set .Lloc_0034a0, sub_003220 + 0x280
    .set .Lloc_0034a4, sub_003220 + 0x284
    .set .Ldata_0034a8, sub_003220 + 0x288
    .set .Lloc_0034dc, sub_003220 + 0x2bc
#else
    ldr r0, .Lloc_00344c
    vldr s0, .Lliteral_003444
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_003450
    ldr r4, .Lliteral_003448
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0032dc
    ldr r0, .Lloc_003450
    bl import_veneer_000358
    cmp r0, #0
    beq .Lloc_0032dc
    ldr r0, .Lloc_003454
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0032b4
    ldr r0, .Lloc_003454
    bl import_veneer_000358
    cmp r0, #0
    beq .Lloc_0032b4
    ldr r1, .Lloc_003458
    add r0, pc, #472  @ .Ldata_00345c
    str r4, [r1]

@ File offset 0x3284.
.Lloc_003284:
    ldr r2, [r1]
    ldr r3, .Lliteral_003448
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003284
    ldr r0, .Lloc_003454
    bl import_veneer_000360

@ File offset 0x32b4.
.Lloc_0032b4:
    ldr r0, .Lloc_003458
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000368
    ldr r0, .Lloc_00346c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003450
    bl import_veneer_000360

@ File offset 0x32dc.
.Lloc_0032dc:
    ldr r0, .Lloc_003470
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003388
    ldr r0, .Lloc_003470
    bl import_veneer_000358
    cmp r0, #0
    nop {0}
    beq .Lloc_003388
    ldr r0, .Lloc_003474
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003360
    ldr r0, .Lloc_003474
    bl import_veneer_000358
    cmp r0, #0
    nop {0}
    beq .Lloc_003360
    ldr r1, .Lloc_003478
    add r0, pc, #332  @ .Ldata_00347c
    str r4, [r1]

@ File offset 0x3330.
.Lloc_003330:
    ldr r2, [r1]
    ldr r3, .Lliteral_003448
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003330
    ldr r0, .Lloc_003474
    bl import_veneer_000360

@ File offset 0x3360.
.Lloc_003360:
    ldr r0, .Lloc_003478
    ldr r1, .Lloc_00346c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000368
    ldr r0, .Lloc_003498
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003470
    bl import_veneer_000360

@ File offset 0x3388.
.Lloc_003388:
    ldr r0, .Lloc_00349c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00343c
    ldr r0, .Lloc_00349c
    bl import_veneer_000358
    cmp r0, #0
    nop {0}
    beq .Lloc_00343c
    ldr r0, .Lloc_0034a0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00340c
    ldr r0, .Lloc_0034a0
    bl import_veneer_000358
    cmp r0, #0
    nop {0}
    beq .Lloc_00340c
    ldr r1, .Lloc_0034a4
    add r0, pc, #204  @ .Ldata_0034a8
    str r4, [r1]

@ File offset 0x33dc.
.Lloc_0033dc:
    ldr r2, [r1]
    ldr r3, .Lliteral_003448
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0033dc
    ldr r0, .Lloc_0034a0
    bl import_veneer_000360

@ File offset 0x340c.
.Lloc_00340c:
    ldr r0, .Lloc_0034a4
    ldr r1, .Lloc_003498
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000368
    ldr r0, .Lloc_0034dc
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00349c
    pop {r4, lr}
    b import_veneer_000360

@ File offset 0x343c.
.Lloc_00343c:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x3444.
.Lliteral_003444:
    .word 0x3f32b8c3

@ File offset 0x3448.
.Lliteral_003448:
    .word 0x01000193

@ File offset 0x344c.
.Lloc_00344c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x3450.
.Lloc_003450:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x3454.
.Lloc_003454:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x3458.
.Lloc_003458:
    .fill 0x4, 1, 0x00

@ File offset 0x345c.
.Ldata_00345c:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x346c.
.Lloc_00346c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x3470.
.Lloc_003470:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x3474.
.Lloc_003474:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x3478.
.Lloc_003478:
    .fill 0x4, 1, 0x00

@ File offset 0x347c.
.Ldata_00347c:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x3498.
.Lloc_003498:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x349c.
.Lloc_00349c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x34a0.
.Lloc_0034a0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x34a4.
.Lloc_0034a4:
    .fill 0x4, 1, 0x00

@ File offset 0x34a8.
.Ldata_0034a8:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x34dc.
.Lloc_0034dc:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x34e0.
.type sub_0034e0, %function
sub_0034e0:
#ifdef CRO_USE_CPP
    cpp_body egg_hatching_initialize_scenegraph_at_0034e0, 0x2c0
    .set .Lloc_003544, sub_0034e0 + 0x64
    .set .Lloc_003574, sub_0034e0 + 0x94
    .set .Lloc_00359c, sub_0034e0 + 0xbc
    .set .Lloc_0035f0, sub_0034e0 + 0x110
    .set .Lloc_003620, sub_0034e0 + 0x140
    .set .Lloc_003648, sub_0034e0 + 0x168
    .set .Lloc_00369c, sub_0034e0 + 0x1bc
    .set .Lloc_0036cc, sub_0034e0 + 0x1ec
    .set .Lloc_0036fc, sub_0034e0 + 0x21c
    .set .Lliteral_003704, sub_0034e0 + 0x224
    .set .Lliteral_003708, sub_0034e0 + 0x228
    .set .Lloc_00370c, sub_0034e0 + 0x22c
    .set .Lloc_003710, sub_0034e0 + 0x230
    .set .Lloc_003714, sub_0034e0 + 0x234
    .set .Lloc_003718, sub_0034e0 + 0x238
    .set .Ldata_00371c, sub_0034e0 + 0x23c
    .set .Lloc_00372c, sub_0034e0 + 0x24c
    .set .Lloc_003730, sub_0034e0 + 0x250
    .set .Lloc_003734, sub_0034e0 + 0x254
    .set .Lloc_003738, sub_0034e0 + 0x258
    .set .Ldata_00373c, sub_0034e0 + 0x25c
    .set .Lloc_003758, sub_0034e0 + 0x278
    .set .Lloc_00375c, sub_0034e0 + 0x27c
    .set .Lloc_003760, sub_0034e0 + 0x280
    .set .Lloc_003764, sub_0034e0 + 0x284
    .set .Ldata_003768, sub_0034e0 + 0x288
    .set .Lloc_00379c, sub_0034e0 + 0x2bc
#else
    ldr r0, .Lloc_00370c
    vldr s0, .Lliteral_003704
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_003710
    ldr r4, .Lliteral_003708
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00359c
    ldr r0, .Lloc_003710
    bl import_veneer_000358
    cmp r0, #0
    beq .Lloc_00359c
    ldr r0, .Lloc_003714
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003574
    ldr r0, .Lloc_003714
    bl import_veneer_000358
    cmp r0, #0
    beq .Lloc_003574
    ldr r1, .Lloc_003718
    add r0, pc, #472  @ .Ldata_00371c
    str r4, [r1]

@ File offset 0x3544.
.Lloc_003544:
    ldr r2, [r1]
    ldr r3, .Lliteral_003708
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003544
    ldr r0, .Lloc_003714
    bl import_veneer_000360

@ File offset 0x3574.
.Lloc_003574:
    ldr r0, .Lloc_003718
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000368
    ldr r0, .Lloc_00372c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003710
    bl import_veneer_000360

@ File offset 0x359c.
.Lloc_00359c:
    ldr r0, .Lloc_003730
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003648
    ldr r0, .Lloc_003730
    bl import_veneer_000358
    cmp r0, #0
    nop {0}
    beq .Lloc_003648
    ldr r0, .Lloc_003734
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003620
    ldr r0, .Lloc_003734
    bl import_veneer_000358
    cmp r0, #0
    nop {0}
    beq .Lloc_003620
    ldr r1, .Lloc_003738
    add r0, pc, #332  @ .Ldata_00373c
    str r4, [r1]

@ File offset 0x35f0.
.Lloc_0035f0:
    ldr r2, [r1]
    ldr r3, .Lliteral_003708
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0035f0
    ldr r0, .Lloc_003734
    bl import_veneer_000360

@ File offset 0x3620.
.Lloc_003620:
    ldr r0, .Lloc_003738
    ldr r1, .Lloc_00372c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000368
    ldr r0, .Lloc_003758
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003730
    bl import_veneer_000360

@ File offset 0x3648.
.Lloc_003648:
    ldr r0, .Lloc_00375c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0036fc
    ldr r0, .Lloc_00375c
    bl import_veneer_000358
    cmp r0, #0
    nop {0}
    beq .Lloc_0036fc
    ldr r0, .Lloc_003760
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0036cc
    ldr r0, .Lloc_003760
    bl import_veneer_000358
    cmp r0, #0
    nop {0}
    beq .Lloc_0036cc
    ldr r1, .Lloc_003764
    add r0, pc, #204  @ .Ldata_003768
    str r4, [r1]

@ File offset 0x369c.
.Lloc_00369c:
    ldr r2, [r1]
    ldr r3, .Lliteral_003708
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00369c
    ldr r0, .Lloc_003760
    bl import_veneer_000360

@ File offset 0x36cc.
.Lloc_0036cc:
    ldr r0, .Lloc_003764
    ldr r1, .Lloc_003758
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000368
    ldr r0, .Lloc_00379c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00375c
    pop {r4, lr}
    b import_veneer_000360

@ File offset 0x36fc.
.Lloc_0036fc:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x3704.
.Lliteral_003704:
    .word 0x3f32b8c3

@ File offset 0x3708.
.Lliteral_003708:
    .word 0x01000193

@ File offset 0x370c.
.Lloc_00370c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x3710.
.Lloc_003710:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x3714.
.Lloc_003714:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x3718.
.Lloc_003718:
    .fill 0x4, 1, 0x00

@ File offset 0x371c.
.Ldata_00371c:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x372c.
.Lloc_00372c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x3730.
.Lloc_003730:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x3734.
.Lloc_003734:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x3738.
.Lloc_003738:
    .fill 0x4, 1, 0x00

@ File offset 0x373c.
.Ldata_00373c:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x3758.
.Lloc_003758:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x375c.
.Lloc_00375c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x3760.
.Lloc_003760:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x3764.
.Lloc_003764:
    .fill 0x4, 1, 0x00

@ File offset 0x3768.
.Ldata_003768:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x379c.
.Lloc_00379c:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x37a0.
.type sub_0037a0, %function
sub_0037a0:
#ifdef CRO_USE_CPP
    cpp_body egg_hatching_initialize_scenegraph_at_0037a0, 0x2c0
    .set .Lloc_003804, sub_0037a0 + 0x64
    .set .Lloc_003834, sub_0037a0 + 0x94
    .set .Lloc_00385c, sub_0037a0 + 0xbc
    .set .Lloc_0038b0, sub_0037a0 + 0x110
    .set .Lloc_0038e0, sub_0037a0 + 0x140
    .set .Lloc_003908, sub_0037a0 + 0x168
    .set .Lloc_00395c, sub_0037a0 + 0x1bc
    .set .Lloc_00398c, sub_0037a0 + 0x1ec
    .set .Lloc_0039bc, sub_0037a0 + 0x21c
    .set .Lliteral_0039c4, sub_0037a0 + 0x224
    .set .Lliteral_0039c8, sub_0037a0 + 0x228
    .set .Lloc_0039cc, sub_0037a0 + 0x22c
    .set .Lloc_0039d0, sub_0037a0 + 0x230
    .set .Lloc_0039d4, sub_0037a0 + 0x234
    .set .Lloc_0039d8, sub_0037a0 + 0x238
    .set .Ldata_0039dc, sub_0037a0 + 0x23c
    .set .Lloc_0039ec, sub_0037a0 + 0x24c
    .set .Lloc_0039f0, sub_0037a0 + 0x250
    .set .Lloc_0039f4, sub_0037a0 + 0x254
    .set .Lloc_0039f8, sub_0037a0 + 0x258
    .set .Ldata_0039fc, sub_0037a0 + 0x25c
    .set .Lloc_003a18, sub_0037a0 + 0x278
    .set .Lloc_003a1c, sub_0037a0 + 0x27c
    .set .Lloc_003a20, sub_0037a0 + 0x280
    .set .Lloc_003a24, sub_0037a0 + 0x284
    .set .Ldata_003a28, sub_0037a0 + 0x288
    .set .Lloc_003a5c, sub_0037a0 + 0x2bc
#else
    ldr r0, .Lloc_0039cc
    vldr s0, .Lliteral_0039c4
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0039d0
    ldr r4, .Lliteral_0039c8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00385c
    ldr r0, .Lloc_0039d0
    bl import_veneer_000358
    cmp r0, #0
    beq .Lloc_00385c
    ldr r0, .Lloc_0039d4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003834
    ldr r0, .Lloc_0039d4
    bl import_veneer_000358
    cmp r0, #0
    beq .Lloc_003834
    ldr r1, .Lloc_0039d8
    add r0, pc, #472  @ .Ldata_0039dc
    str r4, [r1]

@ File offset 0x3804.
.Lloc_003804:
    ldr r2, [r1]
    ldr r3, .Lliteral_0039c8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003804
    ldr r0, .Lloc_0039d4
    bl import_veneer_000360

@ File offset 0x3834.
.Lloc_003834:
    ldr r0, .Lloc_0039d8
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000368
    ldr r0, .Lloc_0039ec
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0039d0
    bl import_veneer_000360

@ File offset 0x385c.
.Lloc_00385c:
    ldr r0, .Lloc_0039f0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003908
    ldr r0, .Lloc_0039f0
    bl import_veneer_000358
    cmp r0, #0
    nop {0}
    beq .Lloc_003908
    ldr r0, .Lloc_0039f4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0038e0
    ldr r0, .Lloc_0039f4
    bl import_veneer_000358
    cmp r0, #0
    nop {0}
    beq .Lloc_0038e0
    ldr r1, .Lloc_0039f8
    add r0, pc, #332  @ .Ldata_0039fc
    str r4, [r1]

@ File offset 0x38b0.
.Lloc_0038b0:
    ldr r2, [r1]
    ldr r3, .Lliteral_0039c8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0038b0
    ldr r0, .Lloc_0039f4
    bl import_veneer_000360

@ File offset 0x38e0.
.Lloc_0038e0:
    ldr r0, .Lloc_0039f8
    ldr r1, .Lloc_0039ec
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000368
    ldr r0, .Lloc_003a18
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0039f0
    bl import_veneer_000360

@ File offset 0x3908.
.Lloc_003908:
    ldr r0, .Lloc_003a1c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0039bc
    ldr r0, .Lloc_003a1c
    bl import_veneer_000358
    cmp r0, #0
    nop {0}
    beq .Lloc_0039bc
    ldr r0, .Lloc_003a20
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00398c
    ldr r0, .Lloc_003a20
    bl import_veneer_000358
    cmp r0, #0
    nop {0}
    beq .Lloc_00398c
    ldr r1, .Lloc_003a24
    add r0, pc, #204  @ .Ldata_003a28
    str r4, [r1]

@ File offset 0x395c.
.Lloc_00395c:
    ldr r2, [r1]
    ldr r3, .Lliteral_0039c8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00395c
    ldr r0, .Lloc_003a20
    bl import_veneer_000360

@ File offset 0x398c.
.Lloc_00398c:
    ldr r0, .Lloc_003a24
    ldr r1, .Lloc_003a18
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000368
    ldr r0, .Lloc_003a5c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_003a1c
    pop {r4, lr}
    b import_veneer_000360

@ File offset 0x39bc.
.Lloc_0039bc:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x39c4.
.Lliteral_0039c4:
    .word 0x3f32b8c3

@ File offset 0x39c8.
.Lliteral_0039c8:
    .word 0x01000193

@ File offset 0x39cc.
.Lloc_0039cc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x39d0.
.Lloc_0039d0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x39d4.
.Lloc_0039d4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x39d8.
.Lloc_0039d8:
    .fill 0x4, 1, 0x00

@ File offset 0x39dc.
.Ldata_0039dc:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x39ec.
.Lloc_0039ec:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x39f0.
.Lloc_0039f0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x39f4.
.Lloc_0039f4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x39f8.
.Lloc_0039f8:
    .fill 0x4, 1, 0x00

@ File offset 0x39fc.
.Ldata_0039fc:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x3a18.
.Lloc_003a18:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x3a1c.
.Lloc_003a1c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x3a20.
.Lloc_003a20:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x3a24.
.Lloc_003a24:
    .fill 0x4, 1, 0x00

@ File offset 0x3a28.
.Ldata_003a28:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x3a5c.
.Lloc_003a5c:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x3a60.
#include "control_object.inc"
    .fill 0x4, 1, 0x00

@ File offset 0x3b10.
.Lloc_003b10:
    .fill 0x4, 1, 0x00

@ File offset 0x3b14.
.Lloc_003b14:
    .fill 0x4, 1, 0x00

@ File offset 0x3b18.
.Lloc_003b18:
    .fill 0x4, 1, 0x00

@ File offset 0x3b1c.
.Lloc_003b1c:
    .fill 0x4, 1, 0x00

@ File offset 0x3b20.
.Lloc_003b20:
    .fill 0x4, 1, 0x00

@ File offset 0x3b24.
.Lloc_003b24:
    .fill 0x4, 1, 0x00

@ File offset 0x3b28.
.Lloc_003b28:
    .fill 0x4, 1, 0x00

@ File offset 0x3b2c.
.Lloc_003b2c:
    .fill 0x4, 1, 0x00

@ File offset 0x3b30.
.Lloc_003b30:
    .fill 0x4, 1, 0x00

@ File offset 0x3b34.
.Lloc_003b34:
    .fill 0x4, 1, 0x00

@ File offset 0x3b38.
text_end:
    .fill 0x4c8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
@ File offset 0x4000.
rodata_start:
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

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000004

@ Import _ZTIN9NetAppLib6System15NetAppFrameBaseE (VA 0x005f9a30)
    .fill 0x4, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00002402, 0x00000000
    .word 0x00002802, 0x00000000, 0x00002c02

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000002

@ Import _ZTIN9NetAppLib6System22NetApplicationViewBaseE (VA 0x005f9a5c)
    .fill 0x4, 1, 0x00
    .word 0x00000002, 0x00000000, 0x0000a002

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN9NetAppLib6System19ApplicationWorkBaseE (VA 0x005f9a44)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN9NetAppLib6System21ApplicationSystemBaseE (VA 0x005f9a54)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000003, 0x00000000, 0x00000002, 0x00000000
    .word 0x0000a000, 0x00000000, 0x0000a400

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
    .word 0x7041334e, 0x6f543470, 0x30336c6f, 0x6d6d6f43
    .word 0x654d6e6f, 0x67617373, 0x6e695765, 0x4d776f64
    .word 0x70696e61, 0x74616c75, 0x3331726f, 0x65764549
    .word 0x6148746e, 0x656c646e, 0x4e004572, 0x70704133
    .word 0x70704137, 0x6f6d6544, 0x70413431, 0x6d654470
    .word 0x6974556f, 0x7974696c, 0x45493331, 0x746e6576
    .word 0x646e6148, 0x4572656c, 0x61334e00, 0x74347070
    .word 0x316c6f6f, 0x6e654736, 0x6c617265, 0x65776f4c
    .word 0x65695672, 0x49333177, 0x6e657645, 0x6e614874
    .word 0x72656c64, 0x334e0045, 0x34707061, 0x6c6f6f74
    .word 0x52493731, 0x756f7365, 0x50656372, 0x69766f72
    .word 0x45726564, 0x67344e00, 0x34326c66, 0x636f7270
    .word 0x61423131, 0x72506573, 0x7365636f, 0x4e004573
    .word 0x74654e36, 0x31707041, 0x67674531, 0x63746148
    .word 0x676e6968, 0x72463031, 0x5f656d61, 0x6f6d6544
    .word 0x65443631, 0x6579616c, 0x4d474264, 0x6e616843
    .word 0x00456567, 0x654e364e, 0x70704174, 0x67453131
    .word 0x74614867, 0x6e696863, 0x46303167, 0x656d6172
    .word 0x6d65445f, 0x4e00456f, 0x74654e36, 0x31707041
    .word 0x67674531, 0x63746148, 0x676e6968, 0x72463231
    .word 0x46656d61, 0x6f746361, 0x00457972, 0x654e364e
    .word 0x70704174, 0x67453131, 0x74614867, 0x6e696863
    .word 0x46333167, 0x656d6172, 0x74697753, 0x72656863
    .word 0x364e0045, 0x4174654e, 0x31317070, 0x48676745
    .word 0x68637461, 0x31676e69, 0x70705534, 0x69567265
    .word 0x445f7765, 0x316f6d65, 0x76454933, 0x48746e65
    .word 0x6c646e61, 0x00457265, 0x654e364e, 0x70704174
    .word 0x67453131, 0x74614867, 0x6e696863, 0x55343167
    .word 0x72657070, 0x77656956, 0x6d65445f, 0x4e00456f
    .word 0x74654e36, 0x31707041, 0x67674531, 0x63746148
    .word 0x676e6968, 0x67453531, 0x74614867, 0x6e696863
    .word 0x6f725067, 0x4e004563, 0x74654e36, 0x31707041
    .word 0x67674531, 0x63746148, 0x676e6968, 0x67453531
    .word 0x74614867, 0x6e696863, 0x726f5767, 0x4e00456b
    .word 0x74654e36, 0x31707041, 0x67674531, 0x63746148
    .word 0x676e6968, 0x70413731, 0x63696c70, 0x6f697461
    .word 0x7379536e, 0x456d6574, 0x4e364e00, 0x70417465
    .word 0x45313170, 0x61486767, 0x69686374, 0x3831676e
    .word 0x48676745, 0x68637461, 0x42676e69, 0x646c6975
    .word 0x00457265, 0x654e364e, 0x70704174, 0x67453131
    .word 0x74614867, 0x6e696863, 0x4c393167, 0x7265776f
    .word 0x77656956, 0x6c65535f, 0x69746365, 0x00456e6f
    .word 0x654e364e, 0x70704174, 0x67453131, 0x74614867
    .word 0x6e696863, 0x45343267, 0x61486767, 0x69686374
    .word 0x6956676e, 0x6f437765, 0x6961746e, 0x4572656e
    .word 0x44374e00, 0x4c6f6d65, 0x53386269, 0x65757165
    .word 0x3165636e, 0x71655336, 0x636e6575, 0x6c614365
    .word 0x6361426c, 0x4e00456b, 0x74654e39, 0x4c707041
    .word 0x55326269, 0x4e353149, 0x70417465, 0x706d4570
    .word 0x69567974, 0x00457765, 0x654e394e, 0x70704174
    .word 0x3662694c, 0x74737953, 0x34326d65, 0x70704149
    .word 0x6163696c, 0x6e6f6974, 0x6d617246, 0x63614665
    .word 0x79726f74, 0x394e0045, 0x4174654e, 0x694c7070
    .word 0x79533662, 0x6d657473, 0x41493532, 0x696c7070
    .word 0x69746163, 0x72466e6f, 0x53656d61, 0x63746977
    .word 0x45726568, 0x4e394e00, 0x70417465, 0x62694c70
    .word 0x73795336, 0x326d6574, 0x70414935, 0x63696c70
    .word 0x6f697461, 0x7379536e, 0x426d6574, 0x646c6975
    .word 0x00457265, 0x00000000, 0x00000000, 0x00000000
    .fill 0x4, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0x4, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0xc, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0x24, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase8InitFuncEv (VA 0x0045ebb4 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase10UpdateFuncEv (VA 0x0045e7dc ARM)
    .fill 0x8, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase7EndFuncEv (VA 0x0045e974 ARM)
    .fill 0x10, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase9exitFrameEi (VA 0x0045ecb8 ARM)
    .fill 0x30, 1, 0x00
    .word 0xffffffdc, 0x00000000, 0x00000000, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0xffffffd8, 0x00000000, 0x00000000, 0x00000000
    .fill 0x8, 1, 0x00
    .word 0xffffffd4, 0x00000000, 0x00000000, 0x00000000
    .fill 0x34, 1, 0x00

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
    .fill 0x8, 1, 0x00
    .word 0xffffff60, 0x00000000, 0x00000000, 0x00000000
    .fill 0x2c, 1, 0x00

@ Import _ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE (VA 0x003f3b3c ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .fill 0x24, 1, 0x00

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
    .fill 0x9c, 1, 0x00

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
    .fill 0xc, 1, 0x00
    .word 0xffffff60, 0x00000000, 0x00000000, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0xffffff5c, 0x00000000, 0x00000000, 0x00000000
    .fill 0x830, 1, 0x00

@ File offset 0x5000.
code_range_end:
module_name:
    .asciz "EggHatching"

@ File offset 0x500c.
module_name_end:
segments:
    .word 0x000180, 0x39b8, 0  @ segment 0
    .word 0x004000, 0x7e4, 1  @ segment 1
    .word 0x0084f8, 0x6c, 2  @ segment 2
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
    .word 0x0060f0, 0x0060b0, 0, 0x0060b0, 6  @ AppDemo
    .word 0x0060f8, 0x0060b0, 0, 0x0060e0, 2  @ SequencePlayer

@ File offset 0x509c.
import_modules_end:
import_patches:
    cro_patch ((.Lloc_00035c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000364 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00004e01, 2, 0, 0, 0, 0x0
    cro_patch 0x00004e41, 2, 0, 0, 0, 0x0
    cro_patch 0x00004f01, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00018c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001d40 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002110 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0023d0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002690 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002950 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002c10 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002ed0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003190 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003450 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003710 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0039d0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001d60 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002130 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0023f0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0026b0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002970 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002c30 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002ef0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0031b0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003470 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003730 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0039f0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001d8c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00215c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00241c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0026dc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00299c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002c5c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002f1c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0031dc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00349c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00375c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003a1c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001d44 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002114 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0023d4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002694 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002954 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002c14 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002ed4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003194 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003454 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003714 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0039d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001d64 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002134 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0023f4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0026b4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002974 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002c34 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002ef4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0031b4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003474 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003734 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0039f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001d90 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002160 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002420 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0026e0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0029a0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002c60 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002f20 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0031e0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0034a0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003760 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003a20 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00005ec1, 2, 0, 0, 0, 0x0
    cro_patch 0x00007681, 2, 1, 0, 0, 0x0
    cro_patch 0x00005d01, 2, 0, 0, 0, 0x0
    cro_patch 0x000074c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00005d41, 2, 0, 0, 0, 0x0
    cro_patch 0x00007501, 2, 1, 0, 0, 0x0
    cro_patch 0x00005e01, 2, 0, 0, 0, 0x0
    cro_patch 0x000075c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00005dc1, 2, 0, 0, 0, 0x0
    cro_patch 0x00007581, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000304 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x000060c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00007881, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00032c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x000061c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00007981, 2, 1, 0, 0, 0x0
    cro_patch 0x00006201, 2, 0, 0, 0, 0x0
    cro_patch 0x000079c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00030c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001fc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch 0x00007801, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000324 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00039c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000204 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000394 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000234 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000214 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000254 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00023c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000244 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00022c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00024c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00034c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00033c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000334 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000354 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00037c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00038c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000224 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000384 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00031c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00029c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000314 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000344 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00036c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001d5c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00212c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0023ec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0026ac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00296c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002c2c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002eec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0031ac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00346c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00372c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0039ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001d88 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002158 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002418 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0026d8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002998 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002c58 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002f18 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0031d8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003498 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003758 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003a18 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001dcc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00219c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00245c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00271c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0029dc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002c9c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002f5c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00321c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0034dc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00379c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003a5c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000184 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000264 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00019c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000374 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000194 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x000066c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00006681, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00026c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00005181, 2, 1, 0, 0, 0x0
    cro_patch 0x00005201, 2, 1, 0, 0, 0x0
    cro_patch 0x00005141, 2, 1, 0, 0, 0x0
    cro_patch 0x00005301, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000274 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00028c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00006a41, 2, 1, 0, 0, 0x0
    cro_patch 0x00006a01, 2, 1, 0, 0, 0x0
    cro_patch 0x00006901, 2, 1, 0, 0, 0x0
    cro_patch 0x00006ac1, 2, 1, 0, 0, 0x0
    cro_patch 0x00006981, 2, 1, 0, 0, 0x0
    cro_patch 0x00006b01, 2, 1, 0, 0, 0x0
    cro_patch 0x00006941, 2, 1, 0, 0, 0x0
    cro_patch 0x000069c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00006a81, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00006241, 2, 0, 0, 0, 0x0
    cro_patch 0x00007a01, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00020c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00025c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00027c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000284 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00005f01, 2, 0, 0, 0, 0x0
    cro_patch 0x000076c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00006141, 2, 0, 0, 0, 0x0
    cro_patch 0x00007901, 2, 1, 0, 0, 0x0
    cro_patch 0x00006101, 2, 0, 0, 0, 0x0
    cro_patch 0x000078c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00021c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000294 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00000a81, 2, 1, 0, 0, 0x0
    cro_patch 0x00000401, 2, 1, 0, 0, 0x0
    cro_patch 0x00000b41, 2, 1, 0, 0, 0x0
    cro_patch 0x00000c01, 2, 1, 0, 0, 0x0
    cro_patch 0x00000901, 2, 0, 0, 0, 0x0
    cro_patch 0x00001101, 2, 1, 0, 0, 0x0
    cro_patch 0x00000001, 2, 0, 0, 0, 0x8
    cro_patch 0x00000081, 2, 0, 0, 0, 0x8
    cro_patch 0x00000101, 2, 0, 0, 0, 0x8
    cro_patch 0x00000181, 2, 0, 0, 0, 0x8
    cro_patch 0x00000201, 2, 0, 0, 0, 0x8
    cro_patch 0x00000281, 2, 0, 0, 0, 0x8
    cro_patch 0x00000781, 2, 0, 0, 0, 0x8
    cro_patch 0x00000f81, 2, 0, 0, 0, 0x8
    cro_patch 0x00001001, 2, 0, 0, 0, 0x8
    cro_patch 0x00001141, 2, 0, 0, 0, 0x8
    cro_patch 0x000011c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00001241, 2, 1, 0, 0, 0x8
    cro_patch 0x00000601, 2, 0, 0, 0, 0x8
    cro_patch 0x000006c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00000a01, 2, 0, 0, 0, 0x8
    cro_patch 0x00000ac1, 2, 0, 0, 0, 0x8
    cro_patch 0x00000b81, 2, 0, 0, 0, 0x8
    cro_patch 0x00000c41, 2, 0, 0, 0, 0x8
    cro_patch 0x00001081, 2, 1, 0, 0, 0x8
    cro_patch 0x00000301, 2, 0, 0, 0, 0x8
    cro_patch 0x00000801, 2, 0, 0, 0, 0x8
    cro_patch 0x00000d01, 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_001d48 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002118 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0023d8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002698 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002958 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002c18 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002ed8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003198 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003458 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003718 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0039d8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001d68 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002138 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0023f8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0026b8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002978 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002c38 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002ef8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0031b8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003478 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003738 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0039f8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001d94 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002164 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002424 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0026e4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0029a4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002c64 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002f24 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0031e4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0034a4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003764 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003a24 - text_start) << 4), 2, 1, 0, 0, 0x0

@ File offset 0x5d50.
import_patches_end:
named_imports:
    .word 0x006107, 0x00509c  @ __cxa_guard_acquire (VA 0x00302988 Thumb)
    .word 0x00611b, 0x0050a8  @ __cxa_guard_release (VA 0x00103e60 Thumb)
    .word 0x00612f, 0x0050b4  @ __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .word 0x006142, 0x0050d8  @ _ZdlPv (VA 0x0030181c ARM)
    .word 0x006149, 0x0050e4  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
    .word 0x0061ab, 0x005168  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
    .word 0x00621f, 0x0051ec  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
    .word 0x0062a2, 0x005270  @ _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
    .word 0x0062e8, 0x0052f4  @ _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
    .word 0x00633d, 0x005378  @ _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
    .word 0x00639b, 0x0053fc  @ _ZN3app2ui11UIResponder17OnSetInputEnabledEb (VA 0x002e6ba0 ARM)
    .word 0x0063c8, 0x005414  @ _ZN3app2ui11UIResponder28CallbackFuncOnButtonSelectedEj (VA 0x002e6f24 ARM)
    .word 0x006400, 0x00542c  @ _ZN3app2ui11UIResponder31CallbackFuncOnButtonLongPressedEj (VA 0x002e6f5c ARM)
    .word 0x00643b, 0x005444  @ _ZN3app2ui11UIResponder32CallBackFuncOnButtonTouchTriggerEj (VA 0x002e6f94 ARM)
    .word 0x006477, 0x00545c  @ _ZN3app2ui11UIResponder39CallbackFuncOnButtonSelectedBeforeAnimeEj (VA 0x002e6fc0 ARM)
    .word 0x0064ba, 0x005474  @ _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
    .word 0x0064dd, 0x005480  @ _ZN3app2ui6UIView10SetVisibleEb (VA 0x002e738c ARM)
    .word 0x0064fd, 0x005498  @ _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
    .word 0x00651d, 0x0054a4  @ _ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii (VA 0x002e73a8 ARM)
    .word 0x006590, 0x0054bc  @ _ZN3app2ui6UIView13DoInputActionEv (VA 0x002e74cc ARM)
    .word 0x0065b3, 0x0054d4  @ _ZN3app2ui6UIView19RemoveFromSuperViewEv (VA 0x002e76c0 ARM)
    .word 0x0065dc, 0x0054e0  @ _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
    .word 0x0065f7, 0x0054f8  @ _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
    .word 0x00662c, 0x005504  @ _ZN3app4tool16GeneralLowerView12ObserveSetupEv (VA 0x002f3610 ARM)
    .word 0x00665b, 0x005510  @ _ZN3app4tool16GeneralLowerView13SetLayoutModeENS1_10LayoutModeEbb (VA 0x002f371c ARM)
    .word 0x00669d, 0x00551c  @ _ZN3app4tool16GeneralLowerViewC1EPNS_4util4HeapEPNS2_19AppRenderingManagerENS2_7G2DUtil18SETUP_DISPLAY_TYPEE (VA 0x002f4140 ARM)
    .word 0x00670a, 0x005528  @ _ZN3App4Tool30CommonMessageWindowManipulator11ShowMessageEPKN4gfl23str6StrBufEbb (VA 0x002d2128 ARM)
    .word 0x00675b, 0x005534  @ _ZN3App4Tool30CommonMessageWindowManipulator12UpdateWindowEv (VA 0x002d2288 ARM)
    .word 0x006798, 0x005540  @ _ZN3App4Tool30CommonMessageWindowManipulator23SetFinishMode_UserInputEv (VA 0x002d23a8 ARM)
    .word 0x0067e0, 0x00554c  @ _ZN3App4Tool30CommonMessageWindowManipulator5SetupERKNS1_11_SSetupInfoEPN2nw3lyt5PartsE (VA 0x002d2430 ARM)
    .word 0x006838, 0x005558  @ _ZN3App4Tool30CommonMessageWindowManipulatorC1Ev (VA 0x002d26ec ARM)
    .word 0x006869, 0x005564  @ _ZN3App4Tool30CommonMessageWindowManipulatorD1Ev (VA 0x002d2760 ARM)
    .word 0x00689a, 0x005570  @ _ZN3app4util13GetPaneHelper5ClearEv (VA 0x00307088 ARM)
    .word 0x0068be, 0x00557c  @ _ZN3app4util13GetPaneHelper7GetPaneEj (VA 0x003070b4 ARM)
    .word 0x0068e4, 0x005588  @ _ZN3app4util13GetPaneHelperC1EPN4gfl23lyt5LytWkEPNS3_13LytMultiResIDE (VA 0x003070e8 ARM)
    .word 0x00692a, 0x005594  @ _ZN3app4util13GetPaneHelperD1Ev (VA 0x0030712c ARM)
    .word 0x00694a, 0x0055a0  @ _ZN3app4util20AppDemoUtilityHelper3EndEv (VA 0x0030c900 ARM)
    .word 0x006973, 0x0055ac  @ _ZN3app4util20AppDemoUtilityHelper5BeginEPN4gfl24heap11CtrHeapBaseE (VA 0x0030c95c ARM)
    .word 0x0069b7, 0x0055b8  @ _ZN3app4util20AppDemoUtilityHelperC1Ev (VA 0x0030ca14 ARM)
    .word 0x0069de, 0x0055c4  @ _ZN3app4util20AppDemoUtilityHelperD1Ev (VA 0x0030ca70 ARM)
    .word 0x006a05, 0x0055d0  @ _ZN3app4util7G2DUtil10StartAnimeEjjbb (VA 0x0030f62c ARM)
    .word 0x006a2b, 0x0055dc  @ _ZN3app4util7G2DUtil13GetTempStrBufEj (VA 0x0030f8fc ARM)
    .word 0x006a51, 0x0055e8  @ _ZN3app4util7G2DUtil15GetStringExpandEPN4gfl23str6StrBufEj (VA 0x003c231c ARM)
    .word 0x006a8c, 0x0055f4  @ _ZN3app4util7G2DUtil19GetLayoutResourceIDEj (VA 0x00310cec ARM)
    .word 0x006ab8, 0x005600  @ _ZN3app4util7G2DUtil19SetRegisterMonsNameEjPKN3pml8pokepara9CoreParamE (VA 0x003c1a6c ARM)
    .word 0x006aff, 0x00560c  @ _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
    .word 0x006b69, 0x005654  @ _ZN3pml8personal16GetPersonalParamENS0_7ParamIDE (VA 0x0031587c ARM)
    .word 0x006b9a, 0x005660  @ _ZN3pml8personal16LoadPersonalDataE6MonsNoh (VA 0x003158a4 ARM)
    .word 0x006bc6, 0x00566c  @ _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
    .word 0x006c19, 0x005678  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
    .word 0x006c79, 0x0056fc  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
    .word 0x006ceb, 0x005780  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
    .word 0x006d6c, 0x005804  @ _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
    .word 0x006d95, 0x005810  @ _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
    .word 0x006dbe, 0x00581c  @ _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
    .word 0x006ded, 0x005828  @ _ZN5Sound15ChangeAppBGMReqEjNS_9FadeFrameES0_ (VA 0x003aca94 ARM)
    .word 0x006e1b, 0x00584c  @ _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .word 0x006e53, 0x005858  @ _ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE (VA 0x003f3b3c ARM)
    .word 0x006e91, 0x005864  @ _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
    .word 0x006eaa, 0x005870  @ _ZN9NetAppLib6System15NetAppFrameBase10UpdateFuncEv (VA 0x0045e7dc ARM)
    .word 0x006ede, 0x00587c  @ _ZN9NetAppLib6System15NetAppFrameBase7EndFuncEv (VA 0x0045e974 ARM)
    .word 0x006f0e, 0x005888  @ _ZN9NetAppLib6System15NetAppFrameBase8InitFuncEv (VA 0x0045ebb4 ARM)
    .word 0x006f3f, 0x005894  @ _ZN9NetAppLib6System15NetAppFrameBase9exitFrameEi (VA 0x0045ecb8 ARM)
    .word 0x006f71, 0x0058a0  @ _ZN9NetAppLib6System15NetAppFrameBaseC1EPNS0_19ApplicationWorkBaseE (VA 0x0045ece0 ARM)
    .word 0x006fb5, 0x0058ac  @ _ZN9NetAppLib6System15NetAppFrameBaseD1Ev (VA 0x0045ed4c ARM)
    .word 0x006fdf, 0x0058b8  @ _ZN9NetAppLib6System15ResourceManager14AddLoadRequestEijjbbN4gfl22fs10ToolDefine11ArcLangType3TagE (VA 0x0045ed6c ARM)
    .word 0x007042, 0x0058c4  @ _ZN9NetAppLib6System15ResourceManager17GetResourceBufferEi (VA 0x0045ef60 ARM)
    .word 0x00707d, 0x0058d0  @ _ZN9NetAppLib6System15ResourceManager17GetResourceBufferEjj (VA 0x0045efa0 ARM)
    .word 0x0070b9, 0x0058dc  @ _ZN9NetAppLib6System19ApplicationWorkBaseC1Ejj (VA 0x0045f5c4 ARM)
    .word 0x0070e8, 0x0058e8  @ _ZN9NetAppLib6System19ApplicationWorkBaseD1Ev (VA 0x0045f6d4 ARM)
    .word 0x007116, 0x0058f4  @ _ZN9NetAppLib6System21ApplicationSystemBase17NonUseFadeRequestEv (VA 0x0045ffd4 ARM)
    .word 0x007157, 0x005900  @ _ZN9NetAppLib6System21ApplicationSystemBase3EndEv (VA 0x0045fff4 ARM)
    .word 0x007189, 0x00590c  @ _ZN9NetAppLib6System21ApplicationSystemBase4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x00460200 ARM)
    .word 0x0071d4, 0x005918  @ _ZN9NetAppLib6System21ApplicationSystemBase5BuildEPNS0_25IApplicationSystemBuilderE (VA 0x00460278 ARM)
    .word 0x007228, 0x005924  @ _ZN9NetAppLib6System21ApplicationSystemBase6ResumeEv (VA 0x0046077c ARM)
    .word 0x00725d, 0x005930  @ _ZN9NetAppLib6System21ApplicationSystemBase6UpdateEv (VA 0x004607b0 ARM)
    .word 0x007292, 0x00593c  @ _ZN9NetAppLib6System21ApplicationSystemBase7DestroyEv (VA 0x00460950 ARM)
    .word 0x0072c8, 0x005948  @ _ZN9NetAppLib6System21ApplicationSystemBase7LoadingEv (VA 0x00460abc ARM)
    .word 0x0072fe, 0x005954  @ _ZN9NetAppLib6System21ApplicationSystemBase7PreDrawEv (VA 0x00460d84 ARM)
    .word 0x007334, 0x005960  @ _ZN9NetAppLib6System21ApplicationSystemBase7SuspendEv (VA 0x00460dc4 ARM)
    .word 0x00736a, 0x00596c  @ _ZN9NetAppLib6System21ApplicationSystemBaseC1Ev (VA 0x00460e08 ARM)
    .word 0x00739a, 0x005978  @ _ZN9NetAppLib6System21ApplicationSystemBaseD1Ev (VA 0x00460eb8 ARM)
    .word 0x0073ca, 0x005984  @ _ZN9NetAppLib6System22NetApplicationViewBase17Create2DOneLayoutEPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj (VA 0x00460f50 ARM)
    .word 0x00746e, 0x00599c  @ _ZN9NetAppLib6System22NetApplicationViewBaseC2EPN3app4util4HeapE (VA 0x00461030 ARM)
    .word 0x0074af, 0x0059a8  @ _ZN9NetAppLib6System22NetApplicationViewBaseC2EPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj (VA 0x00461074 ARM)
    .word 0x007542, 0x0059b4  @ _ZN9NetAppLib6System22NetApplicationViewBaseD2Ev (VA 0x004611d8 ARM)
    .word 0x007573, 0x0059c0  @ _ZN9NetAppLib7Message14MessageUtility14LoadFromMemoryEjPKv (VA 0x00461208 ARM)
    .word 0x0075ae, 0x0059cc  @ _ZN9NetAppLib7Message14MessageUtilityC1EPN4gfl24heap11CtrHeapBaseEj (VA 0x004613b4 ARM)
    .word 0x0075f2, 0x0059d8  @ _ZN9NetAppLib7Message14MessageUtilityD1Ev (VA 0x00461584 ARM)
    .word 0x00761c, 0x0059e4  @ _ZNK3app2ui11UIResponder17IsButtonAnimationEv (VA 0x0048d354 ARM)
    .word 0x00764a, 0x0059fc  @ _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
    .word 0x00766b, 0x005a08  @ _ZNK3app2ui6UIView9IsDrawingEv (VA 0x0048d444 ARM)
    .word 0x00768a, 0x005a20  @ _ZNK3app2ui6UIView9IsVisibleEv (VA 0x0048d460 ARM)
    .word 0x0076a9, 0x005a38  @ _ZNK3app4util7G2DUtil13GetLayoutWorkEj (VA 0x0048ee3c ARM)
    .word 0x0076d0, 0x005a50  @ _ZNK3pml8pokepara9CoreParam9GetFormNoEv (VA 0x00491ef0 ARM)
    .word 0x0076f8, 0x005a5c  @ _ZNK3pml8pokepara9CoreParam9GetMonsNoEv (VA 0x004935ac ARM)
    .word 0x007720, 0x005a68  @ _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
    .word 0x007740, 0x005a74  @ _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .word 0x007758, 0x005a80  @ _ZTIN9NetAppLib6System15NetAppFrameBaseE (VA 0x005f9a30)
    .word 0x007781, 0x005a8c  @ _ZTIN9NetAppLib6System19ApplicationWorkBaseE (VA 0x005f9a44)
    .word 0x0077ae, 0x005a98  @ _ZTIN9NetAppLib6System21ApplicationSystemBaseE (VA 0x005f9a54)
    .word 0x0077dd, 0x005aa4  @ _ZTIN9NetAppLib6System22NetApplicationViewBaseE (VA 0x005f9a5c)
    .word 0x00780d, 0x005abc  @ _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .word 0x007833, 0x005b4c  @ _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .word 0x00785c, 0x005ba0  @ _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .word 0x007886, 0x005bc4  @ _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
    .word 0x0078ca, 0x005c48  @ _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
    .word 0x00791d, 0x005ccc  @ _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)

@ File offset 0x60b0.
named_imports_end:
anonymous_imports:
    .word 0x005ac0, 0x005618  @ AppDemo anonymous export (segment 0+0x5ac)
    .word 0x005f80, 0x005624  @ AppDemo anonymous export (segment 0+0x5f8)
    .word 0x0060c0, 0x005630  @ AppDemo anonymous export (segment 0+0x60c)
    .word 0x0078c0, 0x00563c  @ AppDemo anonymous export (segment 0+0x78c)
    .word 0x007a00, 0x005648  @ AppDemo anonymous export (segment 0+0x7a0)
    .word 0x010dc0, 0x005a44  @ AppDemo anonymous export (segment 0+0x10dc)
    .word 0x03a280, 0x005834  @ SequencePlayer anonymous export (segment 0+0x3a28)
    .word 0x04a380, 0x005840  @ SequencePlayer anonymous export (segment 0+0x4a38)

@ File offset 0x60f0.
anonymous_imports_end:
import_strings:
    .asciz "AppDemo"
    .asciz "SequencePlayer"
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
    .asciz "_ZN3app2ui6UIView6UpdateEv"
    .asciz "_ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN3app4tool16GeneralLowerView12ObserveSetupEv"
    .asciz "_ZN3app4tool16GeneralLowerView13SetLayoutModeENS1_10LayoutModeEbb"
    .asciz "_ZN3app4tool16GeneralLowerViewC1EPNS_4util4HeapEPNS2_19AppRenderingManagerENS2_7G2DUtil18SETUP_DISPLAY_TYPEE"
    .asciz "_ZN3App4Tool30CommonMessageWindowManipulator11ShowMessageEPKN4gfl23str6StrBufEbb"
    .asciz "_ZN3App4Tool30CommonMessageWindowManipulator12UpdateWindowEv"
    .asciz "_ZN3App4Tool30CommonMessageWindowManipulator23SetFinishMode_UserInputEv"
    .asciz "_ZN3App4Tool30CommonMessageWindowManipulator5SetupERKNS1_11_SSetupInfoEPN2nw3lyt5PartsE"
    .asciz "_ZN3App4Tool30CommonMessageWindowManipulatorC1Ev"
    .asciz "_ZN3App4Tool30CommonMessageWindowManipulatorD1Ev"
    .asciz "_ZN3app4util13GetPaneHelper5ClearEv"
    .asciz "_ZN3app4util13GetPaneHelper7GetPaneEj"
    .asciz "_ZN3app4util13GetPaneHelperC1EPN4gfl23lyt5LytWkEPNS3_13LytMultiResIDE"
    .asciz "_ZN3app4util13GetPaneHelperD1Ev"
    .asciz "_ZN3app4util20AppDemoUtilityHelper3EndEv"
    .asciz "_ZN3app4util20AppDemoUtilityHelper5BeginEPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN3app4util20AppDemoUtilityHelperC1Ev"
    .asciz "_ZN3app4util20AppDemoUtilityHelperD1Ev"
    .asciz "_ZN3app4util7G2DUtil10StartAnimeEjjbb"
    .asciz "_ZN3app4util7G2DUtil13GetTempStrBufEj"
    .asciz "_ZN3app4util7G2DUtil15GetStringExpandEPN4gfl23str6StrBufEj"
    .asciz "_ZN3app4util7G2DUtil19GetLayoutResourceIDEj"
    .asciz "_ZN3app4util7G2DUtil19SetRegisterMonsNameEjPKN3pml8pokepara9CoreParamE"
    .asciz "_ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj"
    .asciz "_ZN3pml8personal16GetPersonalParamENS0_7ParamIDE"
    .asciz "_ZN3pml8personal16LoadPersonalDataE6MonsNoh"
    .asciz "_ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl24heap22GflHeapFreeMemoryBlockEPv"
    .asciz "_ZN4gfl24heap7Manager15GetHeapByHeapIdEi"
    .asciz "_ZN5print15GetMessageArcIdEN6System9MSGLANGIDE"
    .asciz "_ZN5Sound15ChangeAppBGMReqEjNS_9FadeFrameES0_"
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
    .asciz "_ZN9NetAppLib6System15ResourceManager17GetResourceBufferEi"
    .asciz "_ZN9NetAppLib6System15ResourceManager17GetResourceBufferEjj"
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
    .asciz "_ZN9NetAppLib7Message14MessageUtilityC1EPN4gfl24heap11CtrHeapBaseEj"
    .asciz "_ZN9NetAppLib7Message14MessageUtilityD1Ev"
    .asciz "_ZNK3app2ui11UIResponder17IsButtonAnimationEv"
    .asciz "_ZNK3app2ui6UIView10GetG2DUtilEv"
    .asciz "_ZNK3app2ui6UIView9IsDrawingEv"
    .asciz "_ZNK3app2ui6UIView9IsVisibleEv"
    .asciz "_ZNK3app4util7G2DUtil13GetLayoutWorkEj"
    .asciz "_ZNK3pml8pokepara9CoreParam9GetFormNoEv"
    .asciz "_ZNK3pml8pokepara9CoreParam9GetMonsNoEv"
    .asciz "_ZnwjPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZTIN7GameSys8GameProcE"
    .asciz "_ZTIN9NetAppLib6System15NetAppFrameBaseE"
    .asciz "_ZTIN9NetAppLib6System19ApplicationWorkBaseE"
    .asciz "_ZTIN9NetAppLib6System21ApplicationSystemBaseE"
    .asciz "_ZTIN9NetAppLib6System22NetApplicationViewBaseE"
    .asciz "_ZTVN10__cxxabiv117__class_type_infoE"
    .asciz "_ZTVN10__cxxabiv120__si_class_type_infoE"
    .asciz "_ZTVN10__cxxabiv121__vmi_class_type_infoE"
    .asciz "_ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash"

@ File offset 0x7979.
import_strings_end:
    .byte 0x00, 0x00, 0x00

@ File offset 0x797c.
internal_patches:
    cro_patch ((.Lloc_001d3c - text_start) << 4), 2, 2, 0, 0, 0x28
    cro_patch ((.Lloc_00210c - text_start) << 4), 2, 2, 0, 0, 0x4
    cro_patch ((.Lloc_0023cc - text_start) << 4), 2, 2, 0, 0, 0x1c
    cro_patch ((.Lloc_00268c - text_start) << 4), 2, 2, 0, 0, 0x10
    cro_patch ((.Lloc_00294c - text_start) << 4), 2, 2, 0, 0, 0x0
    cro_patch ((.Lloc_002c0c - text_start) << 4), 2, 2, 0, 0, 0x24
    cro_patch ((.Lloc_002ecc - text_start) << 4), 2, 2, 0, 0, 0x8
    cro_patch ((.Lloc_00318c - text_start) << 4), 2, 2, 0, 0, 0x14
    cro_patch ((.Lloc_00344c - text_start) << 4), 2, 2, 0, 0, 0x18
    cro_patch ((.Lloc_00370c - text_start) << 4), 2, 2, 0, 0, 0x20
    cro_patch ((.Lloc_0039cc - text_start) << 4), 2, 2, 0, 0, 0xc
    cro_patch ((control_state_ptr - text_start) << 4), 2, 2, 0, 0, 0x2c
    cro_patch ((.Lloc_003b34 - text_start) << 4), 2, 0, 0, 0, 0x1990
    cro_patch ((.Lloc_003b10 - text_start) << 4), 2, 0, 0, 0, 0x1d60
    cro_patch ((.Lloc_003b28 - text_start) << 4), 2, 0, 0, 0, 0x2020
    cro_patch ((.Lloc_003b1c - text_start) << 4), 2, 0, 0, 0, 0x22e0
    cro_patch ((control_end - text_start) << 4), 2, 0, 0, 0, 0x25a0
    cro_patch ((.Lloc_003b30 - text_start) << 4), 2, 0, 0, 0, 0x2860
    cro_patch ((.Lloc_003b14 - text_start) << 4), 2, 0, 0, 0, 0x2b20
    cro_patch ((.Lloc_003b20 - text_start) << 4), 2, 0, 0, 0, 0x2de0
    cro_patch ((.Lloc_003b24 - text_start) << 4), 2, 0, 0, 0, 0x30a0
    cro_patch ((.Lloc_003b2c - text_start) << 4), 2, 0, 0, 0, 0x3360
    cro_patch ((.Lloc_003b18 - text_start) << 4), 2, 0, 0, 0, 0x3620
    cro_patch ((.Lloc_0004c4 - text_start) << 4), 2, 0, 0, 0, 0x340
    cro_patch ((.Lloc_0004c8 - text_start) << 4), 2, 0, 0, 0, 0x340
    cro_patch ((.Lloc_0004cc - text_start) << 4), 2, 0, 0, 0, 0x340
    cro_patch ((.Lloc_0004d0 - text_start) << 4), 2, 0, 0, 0, 0x340
    cro_patch ((.Lloc_0004d4 - text_start) << 4), 2, 0, 0, 0, 0x340
    cro_patch ((.Lloc_0004d8 - text_start) << 4), 2, 0, 0, 0, 0x35c
    cro_patch ((control_jump_table - text_start) << 4), 2, 0, 0, 0, 0x3908
    cro_patch 0x00038f80, 2, 0, 0, 0, 0x3910
    cro_patch 0x00038fc0, 2, 0, 0, 0, 0x3918
    cro_patch 0x00039000, 2, 0, 0, 0, 0x3924
    cro_patch 0x00039040, 2, 0, 0, 0, 0x3934
    cro_patch 0x00005f41, 2, 0, 0, 0, 0x220
    cro_patch 0x00007701, 2, 0, 0, 0, 0x220
    cro_patch 0x00005fc1, 2, 0, 0, 0, 0x224
    cro_patch 0x00007781, 2, 0, 0, 0, 0x224
    cro_patch 0x00005f81, 2, 0, 0, 0, 0x228
    cro_patch 0x00007741, 2, 0, 0, 0, 0x228
    cro_patch 0x00006181, 2, 0, 0, 0, 0x22c
    cro_patch 0x00007941, 2, 0, 0, 0, 0x22c
    cro_patch 0x00006001, 2, 0, 0, 0, 0x230
    cro_patch 0x000077c1, 2, 0, 0, 0, 0x230
    cro_patch 0x00005d81, 2, 0, 0, 0, 0x234
    cro_patch 0x00007541, 2, 0, 0, 0, 0x234
    cro_patch 0x00004e81, 2, 0, 0, 0, 0x238
    cro_patch 0x00004ec1, 2, 0, 0, 0, 0x23c
    cro_patch 0x00004dc1, 2, 0, 0, 0, 0x240
    cro_patch 0x00004d81, 2, 0, 0, 0, 0x278
    cro_patch 0x00005241, 2, 0, 0, 0, 0x133c
    cro_patch 0x000053c1, 2, 0, 0, 0, 0x2ac
    cro_patch 0x00005401, 2, 0, 0, 0, 0x2d8
    cro_patch 0x00005441, 2, 0, 0, 0, 0x304
    cro_patch 0x00005001, 2, 0, 0, 0, 0x378
    cro_patch 0x00004fc1, 2, 0, 0, 0, 0x37c
    cro_patch 0x00005501, 2, 0, 0, 0, 0x380
    cro_patch 0x000055c1, 2, 0, 0, 0, 0x410
    cro_patch 0x00005541, 2, 0, 0, 0, 0x45c
    cro_patch 0x00005581, 2, 0, 0, 0, 0x4b4
    cro_patch 0x00005381, 2, 0, 0, 0, 0x4ec
    cro_patch 0x00005341, 2, 0, 0, 0, 0x4f4
    cro_patch 0x000051c1, 2, 0, 0, 0, 0x52c
    cro_patch 0x00005101, 2, 0, 0, 0, 0x5ac
    cro_patch 0x000050c1, 2, 0, 0, 0, 0x5dc
    cro_patch 0x00005a81, 2, 0, 0, 0, 0x604
    cro_patch 0x00005b01, 2, 0, 0, 0, 0x658
    cro_patch 0x00005ac1, 2, 0, 0, 0, 0x65c
    cro_patch 0x00005bc1, 2, 0, 0, 0, 0xe88
    cro_patch 0x00005c41, 2, 0, 0, 0, 0x674
    cro_patch 0x00005c01, 2, 0, 0, 0, 0x678
    cro_patch 0x00006281, 2, 0, 0, 0, 0x67c
    cro_patch 0x00006081, 2, 0, 0, 0, 0x6e8
    cro_patch 0x00006041, 2, 0, 0, 0, 0x720
    cro_patch 0x00005e81, 2, 0, 0, 0, 0x8cc
    cro_patch 0x00005e41, 2, 0, 0, 0, 0x8f8
    cro_patch 0x00006541, 2, 0, 0, 0, 0x920
    cro_patch 0x00006581, 2, 0, 0, 0, 0x948
    cro_patch 0x00006601, 2, 0, 0, 0, 0x958
    cro_patch 0x000065c1, 2, 0, 0, 0, 0x9c0
    cro_patch 0x00006501, 2, 0, 0, 0, 0x9d4
    cro_patch 0x000064c1, 2, 0, 0, 0, 0xacc
    cro_patch 0x00006481, 2, 0, 0, 0, 0xb04
    cro_patch 0x000067c1, 2, 0, 0, 0, 0xb80
    cro_patch 0x00006781, 2, 0, 0, 0, 0xba4
    cro_patch 0x00006bc1, 2, 0, 0, 0, 0xbc4
    cro_patch 0x00006dc1, 2, 0, 0, 0, 0xbfc
    cro_patch 0x00006d41, 2, 0, 0, 0, 0x10e4
    cro_patch 0x00006b81, 2, 0, 0, 0, 0xc58
    cro_patch 0x00006b41, 2, 0, 0, 0, 0xc88
    cro_patch 0x00006d81, 2, 0, 0, 0, 0x108c
    cro_patch 0x000068c1, 2, 0, 0, 0, 0xd5c
    cro_patch 0x00006881, 2, 0, 0, 0, 0xda8
    cro_patch 0x00007081, 2, 0, 0, 0, 0xde8
    cro_patch 0x000070c1, 2, 0, 0, 0, 0xdf0
    cro_patch 0x00007101, 2, 0, 0, 0, 0xdf8
    cro_patch 0x00006f81, 2, 0, 0, 0, 0xe00
    cro_patch 0x00006f41, 2, 0, 0, 0, 0xe34
    cro_patch 0x00007401, 2, 0, 0, 0, 0xe80
    cro_patch 0x000073c1, 2, 0, 0, 0, 0xe84
    cro_patch 0x00007a81, 2, 0, 0, 0, 0xe9c
    cro_patch 0x00007a41, 2, 0, 0, 0, 0xef0
    cro_patch 0x00007641, 2, 0, 0, 0, 0xfc8
    cro_patch 0x00007601, 2, 0, 0, 0, 0x102c
    cro_patch 0x00007e01, 2, 0, 0, 0, 0x122c
    cro_patch 0x00007dc1, 2, 0, 0, 0, 0x12b8
    cro_patch 0x00007841, 2, 0, 0, 0, 0x1344
    cro_patch 0x00005481, 2, 0, 0, 0, 0x1348
    cro_patch 0x000054c1, 2, 0, 0, 0, 0x134c
    cro_patch 0x000052c1, 2, 0, 0, 0, 0x1350
    cro_patch 0x00005281, 2, 0, 0, 0, 0x1354
    cro_patch 0x00006c81, 2, 0, 0, 0, 0x1358
    cro_patch 0x00006cc1, 2, 0, 0, 0, 0x135c
    cro_patch 0x00006d01, 2, 0, 0, 0, 0x1360
    cro_patch 0x00006e41, 2, 0, 0, 0, 0x1364
    cro_patch 0x00006c01, 2, 0, 0, 0, 0x136c
    cro_patch 0x00006c41, 2, 0, 0, 0, 0x1374
    cro_patch 0x00006e01, 2, 0, 0, 0, 0x1378
    cro_patch 0x00006e81, 2, 0, 0, 0, 0x137c
    cro_patch 0x00007281, 2, 0, 0, 0, 0x1380
    cro_patch 0x00007141, 2, 0, 0, 0, 0x1388
    cro_patch 0x000071c1, 2, 0, 0, 0, 0x1390
    cro_patch 0x00007181, 2, 0, 0, 0, 0x1398
    cro_patch 0x00007381, 2, 0, 0, 0, 0x13bc
    cro_patch 0x000072c1, 2, 0, 0, 0, 0x13c4
    cro_patch 0x00007341, 2, 0, 0, 0, 0x13cc
    cro_patch 0x00006fc1, 2, 0, 0, 0, 0x13d4
    cro_patch 0x00007301, 2, 0, 0, 0, 0x13dc
    cro_patch 0x00007201, 2, 0, 0, 0, 0x13e4
    cro_patch 0x00007001, 2, 0, 0, 0, 0x13ec
    cro_patch 0x00007041, 2, 0, 0, 0, 0x13f4
    cro_patch 0x00006641, 2, 0, 0, 0, 0x143c
    cro_patch 0x00007241, 2, 0, 0, 0, 0x1444
    cro_patch 0x000063c1, 2, 0, 0, 0, 0x144c
    cro_patch 0x00006381, 2, 0, 0, 0, 0x14bc
    cro_patch 0x00006341, 2, 0, 0, 0, 0x14e8
    cro_patch 0x00007bc1, 2, 0, 0, 0, 0x1510
    cro_patch 0x00007b81, 2, 0, 0, 0, 0x1568
    cro_patch 0x00007b41, 2, 0, 0, 0, 0x15d0
    cro_patch 0x00007d01, 2, 0, 0, 0, 0x1630
    cro_patch 0x00007cc1, 2, 0, 0, 0, 0x163c
    cro_patch 0x00007c81, 2, 0, 0, 0, 0x16a4
    cro_patch 0x00005701, 2, 0, 0, 0, 0x1704
    cro_patch 0x000056c1, 2, 0, 0, 0, 0x1798
    cro_patch 0x00005681, 2, 0, 0, 0, 0x17cc
    cro_patch 0x00005841, 2, 0, 0, 0, 0x17f4
    cro_patch 0x00005881, 2, 0, 0, 0, 0x184c
    cro_patch 0x00005801, 2, 0, 0, 0, 0x1884
    cro_patch 0x000057c1, 2, 0, 0, 0, 0x18b8
    cro_patch 0x000059c1, 2, 0, 0, 0, 0x18e0
    cro_patch 0x00005981, 2, 0, 0, 0, 0x192c
    cro_patch 0x00005941, 2, 0, 0, 0, 0x1964
    cro_patch 0x00000e81, 2, 1, 0, 0, 0x10
    cro_patch 0x00000f01, 2, 1, 0, 0, 0x18
    cro_patch 0x00000981, 2, 1, 0, 0, 0x0
    cro_patch 0x00000501, 2, 1, 0, 0, 0x8
    cro_patch 0x00004d41, 2, 1, 0, 0, 0x20
    cro_patch 0x00004f81, 2, 1, 0, 0, 0x28
    cro_patch 0x00005081, 2, 1, 0, 0, 0x30
    cro_patch 0x00005641, 2, 1, 0, 0, 0x30
    cro_patch 0x00005781, 2, 1, 0, 0, 0x30
    cro_patch 0x00005901, 2, 1, 0, 0, 0x30
    cro_patch 0x00005a41, 2, 1, 0, 0, 0x60
    cro_patch 0x00005b81, 2, 1, 0, 0, 0x6c
    cro_patch 0x00000581, 2, 1, 0, 0, 0x78
    cro_patch 0x00005cc1, 2, 1, 0, 0, 0x80
    cro_patch 0x00006301, 2, 1, 0, 0, 0x80
    cro_patch 0x00006441, 2, 1, 0, 0, 0xa0
    cro_patch 0x00006741, 2, 1, 0, 0, 0xac
    cro_patch 0x00006841, 2, 1, 0, 0, 0xb8
    cro_patch 0x00006f01, 2, 1, 0, 0, 0xc4
    cro_patch 0x00007481, 2, 1, 0, 0, 0xd0
    cro_patch 0x00007b01, 2, 1, 0, 0, 0xd0
    cro_patch 0x00007c41, 2, 1, 0, 0, 0xd0
    cro_patch 0x00007d81, 2, 1, 0, 0, 0xf8
    cro_patch 0x00000481, 2, 1, 0, 0, 0x100
    cro_patch 0x00000e01, 2, 1, 0, 0, 0x108
    cro_patch 0x00000681, 2, 1, 0, 0, 0x114
    cro_patch 0x00000741, 2, 1, 0, 0, 0x11c
    cro_patch 0x00000cc1, 2, 1, 0, 0, 0x124
    cro_patch 0x00000141, 2, 1, 0, 0, 0x195
    cro_patch 0x000001c1, 2, 1, 0, 0, 0x1c2
    cro_patch 0x00000041, 2, 1, 0, 0, 0x12c
    cro_patch 0x000000c1, 2, 1, 0, 0, 0x167
    cro_patch 0x00000241, 2, 1, 0, 0, 0x1e1
    cro_patch 0x000002c1, 2, 1, 0, 0, 0x1fb
    cro_patch 0x00000341, 2, 1, 0, 0, 0x230
    cro_patch 0x00000641, 2, 1, 0, 0, 0x253
    cro_patch 0x00000701, 2, 1, 0, 0, 0x278
    cro_patch 0x000007c1, 2, 1, 0, 0, 0x29e
    cro_patch 0x00000841, 2, 1, 0, 0, 0x2d4
    cro_patch 0x00000a41, 2, 1, 0, 0, 0x2fb
    cro_patch 0x00000b01, 2, 1, 0, 0, 0x323
    cro_patch 0x00000bc1, 2, 1, 0, 0, 0x34b
    cro_patch 0x00000c81, 2, 1, 0, 0, 0x375
    cro_patch 0x00000d41, 2, 1, 0, 0, 0x3a0
    cro_patch 0x00000fc1, 2, 1, 0, 0, 0x3cc
    cro_patch 0x00001041, 2, 1, 0, 0, 0x3fd
    cro_patch 0x000010c1, 2, 1, 0, 0, 0x423
    cro_patch 0x00001181, 2, 1, 0, 0, 0x444
    cro_patch 0x00001201, 2, 1, 0, 0, 0x472
    cro_patch 0x00001281, 2, 1, 0, 0, 0x4a1
    cro_patch ((.Lloc_0003f4 - text_start) << 4), 2, 1, 0, 0, 0x4d8
    cro_patch ((.Lloc_000428 - text_start) << 4), 2, 1, 0, 0, 0x4d8
    cro_patch ((.Lloc_000c80 - text_start) << 4), 2, 1, 0, 0, 0x4d8
    cro_patch ((.Lloc_000cb4 - text_start) << 4), 2, 1, 0, 0, 0x4d8
    cro_patch ((.Lloc_000728 - text_start) << 4), 2, 1, 0, 0, 0x4fc
    cro_patch ((.Lloc_000724 - text_start) << 4), 2, 1, 0, 0, 0x50c
    cro_patch ((.Lloc_000758 - text_start) << 4), 2, 1, 0, 0, 0x50c
    cro_patch ((.Lloc_000780 - text_start) << 4), 2, 1, 0, 0, 0x50c
    cro_patch ((.Lloc_001948 - text_start) << 4), 2, 1, 0, 0, 0x50c
    cro_patch ((.Lloc_001970 - text_start) << 4), 2, 1, 0, 0, 0x50c
    cro_patch ((.Lloc_001a34 - text_start) << 4), 2, 1, 0, 0, 0x50c
    cro_patch ((.Lloc_001a5c - text_start) << 4), 2, 1, 0, 0, 0x50c
    cro_patch ((.Lloc_001ae0 - text_start) << 4), 2, 1, 0, 0, 0x50c
    cro_patch ((.Lloc_001b0c - text_start) << 4), 2, 1, 0, 0, 0x50c
    cro_patch ((.Lloc_0007d4 - text_start) << 4), 2, 1, 0, 0, 0x5a8
    cro_patch ((.Lloc_0007f0 - text_start) << 4), 2, 1, 0, 0, 0x5bc
    cro_patch ((.Lloc_000a48 - text_start) << 4), 2, 1, 0, 0, 0x5d0
    cro_patch ((.Lloc_000a74 - text_start) << 4), 2, 1, 0, 0, 0x5d0
    cro_patch ((.Lloc_000a9c - text_start) << 4), 2, 1, 0, 0, 0x5d0
    cro_patch ((.Lloc_001664 - text_start) << 4), 2, 1, 0, 0, 0x5d0
    cro_patch ((.Lloc_00168c - text_start) << 4), 2, 1, 0, 0, 0x5d0
    cro_patch ((.Lloc_000c48 - text_start) << 4), 2, 1, 0, 0, 0x648
    cro_patch ((.Lloc_000cfc - text_start) << 4), 2, 1, 0, 0, 0x678
    cro_patch ((.Lloc_000d20 - text_start) << 4), 2, 1, 0, 0, 0x678
    cro_patch ((.Lloc_000d40 - text_start) << 4), 2, 1, 0, 0, 0x678
    cro_patch ((.Lloc_000ed8 - text_start) << 4), 2, 1, 0, 0, 0x688
    cro_patch ((.Lloc_000f24 - text_start) << 4), 2, 1, 0, 0, 0x688
    cro_patch ((.Lloc_000f64 - text_start) << 4), 2, 1, 0, 0, 0x688
    cro_patch ((.Lloc_000ffc - text_start) << 4), 2, 1, 0, 0, 0x6f4
    cro_patch ((.Lloc_001144 - text_start) << 4), 2, 1, 0, 0, 0x74c
    cro_patch ((.Lloc_0011a8 - text_start) << 4), 2, 1, 0, 0, 0x74c
    cro_patch ((.Lloc_001208 - text_start) << 4), 2, 1, 0, 0, 0x74c
    cro_patch ((.Lloc_00174c - text_start) << 4), 2, 1, 0, 0, 0x74c
    cro_patch ((.Lloc_0017ac - text_start) << 4), 2, 1, 0, 0, 0x74c
    cro_patch ((.Lloc_001820 - text_start) << 4), 2, 1, 0, 0, 0x74c
    cro_patch ((.Lloc_001880 - text_start) << 4), 2, 1, 0, 0, 0x74c
    cro_patch ((.Lloc_0013a8 - text_start) << 4), 2, 1, 0, 0, 0x7dc
    cro_patch ((.Lloc_001434 - text_start) << 4), 2, 1, 0, 0, 0x7dc
    cro_patch ((.Lloc_0014b8 - text_start) << 4), 2, 1, 0, 0, 0x7dc
    cro_patch ((control_pair_a_start - text_start) << 4), 2, 0, 0, 0, 0x398c
    cro_patch ((control_pair_a_end - text_start) << 4), 2, 0, 0, 0, 0x39b8
    cro_patch ((control_pair_b_start - text_start) << 4), 2, 1, 0, 0, 0x7e4
    cro_patch ((control_pair_b_end - text_start) << 4), 2, 1, 0, 0, 0x7e4

@ File offset 0x84f8.
data:
internal_patches_end:
data_start:
    .fill 0x6c, 1, 0x00

@ File offset 0x8564.
data_end:
    .fill 0xa9c, 1, 0xcc

cro_end:
