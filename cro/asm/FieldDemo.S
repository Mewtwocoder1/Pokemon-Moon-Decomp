#include "layout.inc"
#include "record_macros.inc"
#include "cpp_body.inc"

@ CRO header digests and section descriptors. Locations are file offsets.
    .word 0x05707fb8, 0xe3c6dc88, 0x4b4c21ea, 0x9c490d37
    .word 0x33de6a43, 0x900abeba, 0xd662d801, 0xff11d50d
    .word 0xc965333a, 0xb5aff37d, 0xd200ad0c, 0xbcd4e2d6
    .word 0x9c8f0cc4, 0x38f9a251, 0x88858ed8, 0x8823d179
    .word 0x569dbd6e, 0x183a0162, 0x3f6f710a, 0x694e0766
    .word 0x7b414d82, 0xc46f8137, 0x2e0ff435, 0x82685237
    .word 0x12ac5117, 0xb4150ee7, 0x77166cf7, 0xae29d35c
    .word 0x613b9755, 0xb2da2125, 0x5c8a82de, 0xb38a6cdb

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
    .word 0x002060, 0x0  @ indexed_exports
    file_range export_strings, export_strings_end  @ export_strings
    record_table export_tree, export_tree_end, 8  @ export_tree
    record_table import_modules, import_modules_end, 20  @ import_modules
    record_table import_patches, import_patches_end, 12  @ import_patches
    record_table named_imports, named_imports_end, 8  @ named_imports
    .word 0x00242c, 0x0  @ indexed_imports
    record_table anonymous_imports, anonymous_imports_end, 8  @ anonymous_imports
    file_range import_strings, import_strings_end  @ import_strings
    .word 0x002f58, 0x0  @ unknown_120
    record_table internal_patches, internal_patches_end, 12  @ internal_patches
    .word 0x002f58, 0x0  @ unknown_130
    .fill 0x48, 1, 0x00

@ Import _ZN4gfl215renderingengine8renderer17RenderingPipeLine15SceneRenderPathD1Ev (VA 0x00336e6c ARM)
@ File offset 0x180.
import_veneer_000180:
text_start:
    cro_import_veneer .Lloc_000184

@ Import _ZN4gfl215renderingengine8renderer17RenderingPipeLineD2Ev (VA 0x00337148 ARM)
@ File offset 0x188.
import_veneer_000188:
    cro_import_veneer .Lloc_00018c

@ Import _ZdlPv (VA 0x0030181c ARM)
@ File offset 0x190.
import_veneer_000190:
    cro_import_veneer .Lloc_000194

@ Import _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
@ File offset 0x198.
import_veneer_000198:
    cro_import_veneer .Lloc_00019c

@ Import SequencePlayer anonymous export (segment 0+0x4f14)
@ File offset 0x1a0.
import_veneer_0001a0:
    cro_import_veneer .Lloc_0001a4

@ Import SequencePlayer anonymous export (segment 0+0x39f0)
@ File offset 0x1a8.
import_veneer_0001a8:
    cro_import_veneer .Lloc_0001ac

@ Import SequencePlayer anonymous export (segment 0+0x5448)
@ File offset 0x1b0.
import_veneer_0001b0:
    cro_import_veneer .Lloc_0001b4

@ Import SequencePlayer anonymous export (segment 0+0x5b2c)
@ File offset 0x1b8.
import_veneer_0001b8:
    cro_import_veneer .Lloc_0001bc

@ Import _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
@ File offset 0x1c0.
import_veneer_0001c0:
    cro_import_veneer .Lloc_0001c4

@ Import _ZN4gfl215renderingengine8renderer17RenderingPipeLineC2Ev (VA 0x00337070 ARM)
@ File offset 0x1c8.
import_veneer_0001c8:
    cro_import_veneer .Lloc_0001cc

@ Import _ZN4gfl215renderingengine8renderer17RenderingPipeLine15SceneRenderPathC1Ev (VA 0x00336d90 ARM)
@ File offset 0x1d0.
import_veneer_0001d0:
    cro_import_veneer .Lloc_0001d4

@ Import _ZN4gfl215renderingengine8renderer17RenderingPipeLine15SceneRenderPath10InitializeEPNS_3gfx12IGLAllocatorERKNS3_15InitDescriptionE (VA 0x003360e0 ARM)
@ File offset 0x1d8.
import_veneer_0001d8:
    cro_import_veneer .Lloc_0001dc

@ Import _ZN4gfl215renderingengine10scenegraph8instance15InstanceCreator17CreateDrawEnvNodeEPNS_3gfx12IGLAllocatorEPNS1_8resource12ResourceNodeE (VA 0x00327d5c ARM)
@ File offset 0x1e0.
import_veneer_0001e0:
    cro_import_veneer .Lloc_0001e4

@ Import _ZN4gfl215renderingengine10scenegraph8instance17CullingObjectNode8SetMovedEi (VA 0x00328a98 ARM)
@ File offset 0x1e8.
import_veneer_0001e8:
    cro_import_veneer .Lloc_0001ec

@ Import _ZN4gfl215renderingengine10scenegraph17SceneGraphManager8AddChildEPNS1_4NodeE (VA 0x00323b7c ARM)
@ File offset 0x1f0.
import_veneer_0001f0:
    cro_import_veneer .Lloc_0001f4

@ Import _ZN4gfl215renderingengine8renderer17RenderingPipeLine15SceneRenderPath10AddDrawEnvEPNS0_10scenegraph8instance11DrawEnvNodeE (VA 0x00333ad4 ARM)
@ File offset 0x1f8.
import_veneer_0001f8:
    cro_import_veneer .Lloc_0001fc

@ Import SequencePlayer anonymous export (segment 0+0x6990)
@ File offset 0x200.
import_veneer_000200:
    cro_import_veneer .Lloc_000204

@ Import _ZN4gfl24heap7Manager10DeleteHeapEPNS0_11CtrHeapBaseE (VA 0x00358200 ARM)
@ File offset 0x208.
import_veneer_000208:
    cro_import_veneer .Lloc_00020c

@ Import SequencePlayer anonymous export (segment 0+0x57dc)
@ File offset 0x210.
import_veneer_000210:
    cro_import_veneer .Lloc_000214

@ Import _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
@ File offset 0x218.
import_veneer_000218:
    cro_import_veneer .Lloc_00021c

@ Import _ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiNS0_8HeapTypeEbPKc (VA 0x00358174 ARM)
@ File offset 0x220.
import_veneer_000220:
    cro_import_veneer .Lloc_000224

@ Import _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
@ File offset 0x228.
import_veneer_000228:
    cro_import_veneer .Lloc_00022c

@ Import _ZN6System13nijiAllocatorC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003e521c ARM)
@ File offset 0x230.
import_veneer_000230:
    cro_import_veneer .Lloc_000234

@ Import SequencePlayer anonymous export (segment 0+0x64a4)
@ File offset 0x238.
import_veneer_000238:
    cro_import_veneer .Lloc_00023c

@ Import SequencePlayer anonymous export (segment 0+0x1534)
@ File offset 0x240.
import_veneer_000240:
    cro_import_veneer .Lloc_000244

@ Import _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
@ File offset 0x248.
import_veneer_000248:
    cro_import_veneer .Lloc_00024c

@ Import __cxa_guard_acquire (VA 0x00302988 Thumb)
@ File offset 0x250.
import_veneer_000250:
    cro_import_veneer .Lloc_000254

@ Import __cxa_guard_release (VA 0x00103e60 Thumb)
@ File offset 0x258.
import_veneer_000258:
    cro_import_veneer .Lloc_00025c

@ Import _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
@ File offset 0x260.
import_veneer_000260:
    cro_import_veneer .Lloc_000264

@ File offset 0x268.
.type sub_000268, %function
sub_000268:
    ldr r1, [r0, #192]
    cmp r1, #0
    movne r0, #0
    addeq r0, r0, #128
    bx lr

@ File offset 0x27c.
.type sub_00027c, %function
sub_00027c:
    ldr r1, [r0, #192]
    add r1, r1, #1
    cmp r1, #2
    str r1, [r0, #192]
    moveq r0, #0
    movne r0, #1
    bx lr

@ File offset 0x298.
.type sub_000298, %function
sub_000298:
#ifdef CRO_USE_CPP
    cpp_body field_demo_set_word_c0, 16
#else
    mov r1, #0
    str r1, [r0, #192]
    mov r0, #1
    bx lr
#endif

@ File offset 0x2a8.
.type sub_0002a8, %function
sub_0002a8:
#ifdef CRO_USE_CPP
    cpp_body field_demo_call_sequence_at_0002a8_uint32, 0x24
    .set .Lloc_0002c8, sub_0002a8 + 0x20
#else
    ldr r1, .Lloc_0002c8
    push {r4, lr}
    str r1, [r0], #128
    bl import_veneer_000180
    sub r0, r0, #128
    bl import_veneer_000188
    pop {r4, lr}
    b import_veneer_000190

@ File offset 0x2c8.
.Lloc_0002c8:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x2cc.
.type sub_0002cc, %function
sub_0002cc:
#ifdef CRO_USE_CPP
    cpp_body field_demo_call_and_return_at_0002cc_uint32, 0x20
    .set .Lloc_0002e8, sub_0002cc + 0x1c
#else
    ldr r1, .Lloc_0002e8
    push {r4, lr}
    str r1, [r0], #128
    bl import_veneer_000180
    pop {r4, lr}
    sub r0, r0, #128
    b import_veneer_000188

@ File offset 0x2e8.
.Lloc_0002e8:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x2ec.
.type sub_0002ec, %function
sub_0002ec:
#ifdef CRO_USE_CPP
    cpp_body field_demo_empty_callback_at_0002ec, 4
#else
    bx lr
#endif

@ File offset 0x2f0.
.type sub_0002f0, %function
sub_0002f0:
#ifdef CRO_USE_CPP
    cpp_body field_demo_empty_callback_at_0002ec, 4
#else
    bx lr
#endif

@ File offset 0x2f4.
.type sub_0002f4, %function
sub_0002f4:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_000328
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_00031c
    bl import_veneer_000198
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x31c.
.Lloc_00031c:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000190

@ File offset 0x328.
.Lloc_000328:
    .fill 0x4, 1, 0x00

@ File offset 0x32c.
.type sub_00032c, %function
sub_00032c:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #20]
    ldr r1, .Lloc_00035c
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_000354
    bl import_veneer_000198
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x354.
.Lloc_000354:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x35c.
.Lloc_00035c:
    .fill 0x4, 1, 0x00

@ File offset 0x360.
.type sub_000360, %function
sub_000360:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #52]
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    ldr r0, [r4, #32]
    mov r5, #0
    cmp r0, #1
    beq .Lloc_0003a0
    cmp r0, #2
    beq .Lloc_0003dc
    cmp r0, #3
    moveq r0, #1
    beq .Lloc_000404
    b .Lloc_000400

@ File offset 0x3a0.
.Lloc_0003a0:
    ldrd r0, [r4, #52]
    bl import_veneer_0001a0
    ldr r1, [r4, #64]
    cmp r1, #0
    beq .Lloc_0003c0
    ldrsb r2, [r4, #68]
    ldr r0, [r4, #52]
    bl import_veneer_0001a8

@ File offset 0x3c0.
.Lloc_0003c0:
    ldr r0, [r4, #52]
    ldr r1, [r4, #60]
    add r4, r4, #32
    mov r2, #2
    str r1, [r0, #1176]
    stm r4, {r2, r5}
    b .Lloc_000400

@ File offset 0x3dc.
.Lloc_0003dc:
    ldr r0, [r4, #52]
    mov r1, #0
    bl import_veneer_0001b0
    cmp r0, #0
    nop {0}
    beq .Lloc_000400
    add r4, r4, #32
    mov r0, #3
    stm r4, {r0, r5}

@ File offset 0x400.
.Lloc_000400:
    mov r0, #0

@ File offset 0x404.
.Lloc_000404:
    pop {r4, r5, r6, pc}

@ File offset 0x408.
.type sub_000408, %function
sub_000408:
#ifdef CRO_USE_CPP
    cpp_body field_demo_bound_reference_at_000408_uint32, 0x18
    .set .Lloc_00041c, sub_000408 + 0x14
#else
    ldr r1, [r0, #32]
    cmp r1, #2
    bne .Lloc_00041c
    ldr r0, [r0, #52]
    b import_veneer_0001b8

@ File offset 0x41c.
.Lloc_00041c:
    bx lr
#endif

@ File offset 0x420.
.type sub_000420, %function
sub_000420:
#ifdef CRO_USE_CPP
    cpp_body field_demo_return_constant, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x428.
.type sub_000428, %function
sub_000428:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r1, [r0, #40]
    sub sp, sp, #16
    mov r0, #196
    bl import_veneer_0001c0
    cmp r0, #0
    moveq r5, #0
    beq .Lloc_000498
    ldr r6, [r4, #44]
    bl import_veneer_0001c8
    ldr r1, .Lloc_000510
    str r1, [r0], #128
    bl import_veneer_0001d0
    ldr r2, .Lloc_000514
    sub r5, r0, #128
    mov r1, #0
    str r2, [r0, #56]!
    mov r2, #16
    str r1, [r0, #4]
    str r1, [r5, #192]
    mov r0, #256
    mov r1, #8192
    stm sp, {r0, r1, r2}
    mov r2, sp
    mov r1, r6
    add r0, r5, #128
    bl import_veneer_0001d8

@ File offset 0x498.
.Lloc_000498:
    str r5, [r4, #48]
    ldr r0, [r4, #44]
    mov r1, #0
    bl import_veneer_0001e0
    mov r2, r0
    str r0, [r4, #80]
    vldr s0, .Lliteral_000518
    add r0, r0, #124
    vldr s2, .Lliteral_00051c
    vstr s0, [r0]
    vstr s0, [r0, #4]
    vstr s0, [r0, #8]
    vldr s1, .Lliteral_000520
    vstr s2, [r0, #12]
    vstr s1, [r2, #140]
    vstr s1, [r2, #144]
    add r0, r2, #148
    mov r1, #1
    vstmia r0, {s1-s2}
    mov r0, r2
    bl import_veneer_0001e8
    ldr r0, [r4, #80]
    nop {0}
    bl import_veneer_0001f0
    ldr r0, [r4, #48]!
    ldr r1, [r4, #32]
    add sp, sp, #16
    add r0, r0, #128
    pop {r4, r5, r6, lr}
    b import_veneer_0001f8

@ File offset 0x510.
.Lloc_000510:
    .fill 0x4, 1, 0x00

@ Import _ZTVN4gfl215renderingengine8renderer17RenderingPipeLine11PresentPathE (VA 0x0061960c)
@ File offset 0x514.
.Lloc_000514:
    .fill 0x4, 1, 0x00

@ File offset 0x518.
.Lliteral_000518:
    .word 0xc8f42400

@ File offset 0x51c.
.Lliteral_00051c:
    .word 0x3f800000

@ File offset 0x520.
.Lliteral_000520:
    .word 0x48f42400

@ File offset 0x524.
.type sub_000524, %function
sub_000524:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #52]
    ldr r1, [r0]
    ldr r1, [r1]
    blx r1
    cmp r0, #0
    beq .Lloc_0005c0
    ldr r0, [r4, #52]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_000560
    bl import_veneer_000200
    bl import_veneer_000190
    str r5, [r4, #52]

@ File offset 0x560.
.Lloc_000560:
    ldr r0, [r4, #48]
    cmp r0, #0
    beq .Lloc_00057c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #48]

@ File offset 0x57c.
.Lloc_00057c:
    ldr r0, [r4, #80]
    cmp r0, #0
    beq .Lloc_000598
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #80]

@ File offset 0x598.
.Lloc_000598:
    ldr r0, [r4, #44]
    cmp r0, #0
    beq .Lloc_0005b4
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #44]

@ File offset 0x5b4.
.Lloc_0005b4:
    ldr r0, [r4, #40]
    bl import_veneer_000208
    mov r0, #1

@ File offset 0x5c0.
.Lloc_0005c0:
    pop {r4, r5, r6, pc}

@ File offset 0x5c4.
.type sub_0005c4, %function
sub_0005c4:
#ifdef CRO_USE_CPP
    cpp_body field_demo_bound_reference_at_0005c4_uint32, 0x1c
    .set .Lloc_0005dc, sub_0005c4 + 0x18
#else
    ldr r3, [r0, #32]
    mov r1, r2
    cmp r3, #2
    bne .Lloc_0005dc
    ldr r0, [r0, #52]
    b import_veneer_000210

@ File offset 0x5dc.
.Lloc_0005dc:
    bx lr
#endif

@ File offset 0x5e0.
.type sub_0005e0, %function
sub_0005e0:
    push {r4, r5, r6, r7, lr}
    mov r4, r0
    sub sp, sp, #12
    ldr r0, [r0, #32]
    cmp r0, #0
    mov r0, #0
    bne .Lloc_0006fc
    mov r0, #5
    bl import_veneer_000218
    mov r5, r0
    ldr r0, .Lloc_000704
    mov r7, #0
    mov r3, r7
    str r0, [sp, #4]
    mov r2, #3145728
    mvn r1, #1
    mov r0, r5
    str r7, [sp]
    bl import_veneer_000220
    cmp r0, #0
    str r0, [r4, #40]
    bne .Lloc_00064c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000228

@ File offset 0x64c.
.Lloc_00064c:
    mov r1, r5
    mov r0, #44
    bl import_veneer_0001c0
    cmp r0, #0
    movne r1, r5
    blne import_veneer_000230
    str r0, [r4, #44]
    mov r0, r4
    bl sub_000428
    mov r0, #5
    nop {0}
    bl import_veneer_000218
    mov r6, r0
    mov r0, #5
    bl import_veneer_000218
    mov r5, r0
    ldr r0, .Lliteral_000708
    mov r1, r6
    bl import_veneer_0001c0
    cmp r0, #0
    movne r1, #0
    blne import_veneer_000238
    ldrb r1, [r4, #69]
    str r0, [r4, #52]
    cmp r1, #0
    beq .Lloc_0006d8
    ldr r1, [r4, #76]
    mov r2, r5
    str r1, [sp]
    ldr r3, [r4, #72]
    mov r1, r6
    bl import_veneer_000240
    nop {0}
    nop {0}
    b .Lloc_0006f0

@ File offset 0x6d8.
.Lloc_0006d8:
    mov r1, #28311552
    str r1, [sp]
    mov r3, #3145728
    mov r2, r5
    mov r1, r6
    bl import_veneer_000240

@ File offset 0x6f0.
.Lloc_0006f0:
    mov r0, #1
    str r0, [r4, #32]
    str r7, [r4, #36]

@ File offset 0x6fc.
.Lloc_0006fc:
    add sp, sp, #12
    pop {r4, r5, r6, r7, pc}

@ File offset 0x704.
.Lloc_000704:
    .fill 0x4, 1, 0x00

@ File offset 0x708.
.Lliteral_000708:
    .word 0x00000728

@ File offset 0x70c.
.type sub_00070c, %function
sub_00070c:
    push {r4, lr}
    mov r4, r1
    bl import_veneer_000248
    ldr r2, .Lloc_000758
    mov r1, #0
    str r1, [r0, #32]
    str r2, [r0]
    str r4, [r0, #56]
    str r1, [r0, #36]
    str r1, [r0, #40]
    str r1, [r0, #48]
    str r1, [r0, #60]
    str r1, [r0, #64]
    strb r1, [r0, #68]
    strb r1, [r0, #69]
    str r1, [r0, #72]
    str r1, [r0, #76]
    str r1, [r0, #80]
    pop {r4, pc}

@ File offset 0x758.
.Lloc_000758:
    .fill 0x4, 1, 0x00

@ File offset 0x75c.
.type sub_00075c, %function
sub_00075c:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_000790
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_000784
    bl import_veneer_000198
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x784.
.Lloc_000784:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000190

@ File offset 0x790.
.Lloc_000790:
    .fill 0x4, 1, 0x00

@ File offset 0x794.
.type sub_000794, %function
sub_000794:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_0007c4
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_0007bc
    bl import_veneer_000198
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x7bc.
.Lloc_0007bc:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x7c4.
.Lloc_0007c4:
    .fill 0x4, 1, 0x00

@ File offset 0x7c8.
.type sub_0007c8, %function
sub_0007c8:
#ifdef CRO_USE_CPP
    cpp_body field_demo_return_1_at_0007c8, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x7d0.
.type sub_0007d0, %function
sub_0007d0:
#ifdef CRO_USE_CPP
    cpp_body field_demo_initialize_scenegraph_at_0007d0, 0x2c0
    .set .Lloc_000834, sub_0007d0 + 0x64
    .set .Lloc_000864, sub_0007d0 + 0x94
    .set .Lloc_00088c, sub_0007d0 + 0xbc
    .set .Lloc_0008e0, sub_0007d0 + 0x110
    .set .Lloc_000910, sub_0007d0 + 0x140
    .set .Lloc_000938, sub_0007d0 + 0x168
    .set .Lloc_00098c, sub_0007d0 + 0x1bc
    .set .Lloc_0009bc, sub_0007d0 + 0x1ec
    .set .Lloc_0009ec, sub_0007d0 + 0x21c
    .set .Lliteral_0009f4, sub_0007d0 + 0x224
    .set .Lliteral_0009f8, sub_0007d0 + 0x228
    .set .Lloc_0009fc, sub_0007d0 + 0x22c
    .set .Lloc_000a00, sub_0007d0 + 0x230
    .set .Lloc_000a04, sub_0007d0 + 0x234
    .set .Lloc_000a08, sub_0007d0 + 0x238
    .set .Ldata_000a0c, sub_0007d0 + 0x23c
    .set .Lloc_000a1c, sub_0007d0 + 0x24c
    .set .Lloc_000a20, sub_0007d0 + 0x250
    .set .Lloc_000a24, sub_0007d0 + 0x254
    .set .Lloc_000a28, sub_0007d0 + 0x258
    .set .Ldata_000a2c, sub_0007d0 + 0x25c
    .set .Lloc_000a48, sub_0007d0 + 0x278
    .set .Lloc_000a4c, sub_0007d0 + 0x27c
    .set .Lloc_000a50, sub_0007d0 + 0x280
    .set .Lloc_000a54, sub_0007d0 + 0x284
    .set .Ldata_000a58, sub_0007d0 + 0x288
    .set .Lloc_000a8c, sub_0007d0 + 0x2bc
#else
    ldr r0, .Lloc_0009fc
    vldr s0, .Lliteral_0009f4
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_000a00
    ldr r4, .Lliteral_0009f8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00088c
    ldr r0, .Lloc_000a00
    bl import_veneer_000250
    cmp r0, #0
    beq .Lloc_00088c
    ldr r0, .Lloc_000a04
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_000864
    ldr r0, .Lloc_000a04
    bl import_veneer_000250
    cmp r0, #0
    beq .Lloc_000864
    ldr r1, .Lloc_000a08
    add r0, pc, #472  @ .Ldata_000a0c
    str r4, [r1]

@ File offset 0x834.
.Lloc_000834:
    ldr r2, [r1]
    ldr r3, .Lliteral_0009f8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_000834
    ldr r0, .Lloc_000a04
    bl import_veneer_000258

@ File offset 0x864.
.Lloc_000864:
    ldr r0, .Lloc_000a08
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000260
    ldr r0, .Lloc_000a1c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_000a00
    bl import_veneer_000258

@ File offset 0x88c.
.Lloc_00088c:
    ldr r0, .Lloc_000a20
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_000938
    ldr r0, .Lloc_000a20
    bl import_veneer_000250
    cmp r0, #0
    nop {0}
    beq .Lloc_000938
    ldr r0, .Lloc_000a24
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_000910
    ldr r0, .Lloc_000a24
    bl import_veneer_000250
    cmp r0, #0
    nop {0}
    beq .Lloc_000910
    ldr r1, .Lloc_000a28
    add r0, pc, #332  @ .Ldata_000a2c
    str r4, [r1]

@ File offset 0x8e0.
.Lloc_0008e0:
    ldr r2, [r1]
    ldr r3, .Lliteral_0009f8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0008e0
    ldr r0, .Lloc_000a24
    bl import_veneer_000258

@ File offset 0x910.
.Lloc_000910:
    ldr r0, .Lloc_000a28
    ldr r1, .Lloc_000a1c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000260
    ldr r0, .Lloc_000a48
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_000a20
    bl import_veneer_000258

@ File offset 0x938.
.Lloc_000938:
    ldr r0, .Lloc_000a4c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0009ec
    ldr r0, .Lloc_000a4c
    bl import_veneer_000250
    cmp r0, #0
    nop {0}
    beq .Lloc_0009ec
    ldr r0, .Lloc_000a50
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0009bc
    ldr r0, .Lloc_000a50
    bl import_veneer_000250
    cmp r0, #0
    nop {0}
    beq .Lloc_0009bc
    ldr r1, .Lloc_000a54
    add r0, pc, #204  @ .Ldata_000a58
    str r4, [r1]

@ File offset 0x98c.
.Lloc_00098c:
    ldr r2, [r1]
    ldr r3, .Lliteral_0009f8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00098c
    ldr r0, .Lloc_000a50
    bl import_veneer_000258

@ File offset 0x9bc.
.Lloc_0009bc:
    ldr r0, .Lloc_000a54
    ldr r1, .Lloc_000a48
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000260
    ldr r0, .Lloc_000a8c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_000a4c
    pop {r4, lr}
    b import_veneer_000258

@ File offset 0x9ec.
.Lloc_0009ec:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x9f4.
.Lliteral_0009f4:
    .word 0x3f32b8c3

@ File offset 0x9f8.
.Lliteral_0009f8:
    .word 0x01000193

@ File offset 0x9fc.
.Lloc_0009fc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xa00.
.Lloc_000a00:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xa04.
.Lloc_000a04:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xa08.
.Lloc_000a08:
    .fill 0x4, 1, 0x00

@ File offset 0xa0c.
.Ldata_000a0c:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xa1c.
.Lloc_000a1c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xa20.
.Lloc_000a20:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xa24.
.Lloc_000a24:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xa28.
.Lloc_000a28:
    .fill 0x4, 1, 0x00

@ File offset 0xa2c.
.Ldata_000a2c:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xa48.
.Lloc_000a48:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xa4c.
.Lloc_000a4c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xa50.
.Lloc_000a50:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xa54.
.Lloc_000a54:
    .fill 0x4, 1, 0x00

@ File offset 0xa58.
.Ldata_000a58:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xa8c.
.Lloc_000a8c:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xa90.
#include "control_object.inc"
    .fill 0x4, 1, 0x00

@ File offset 0xb40.
text_end:
    .fill 0x4c0, 1, 0x00

@ File offset 0x1000.
rodata_start:
    .word 0x6c656946, 0x6d654464, 0x6f72506f, 0xffff0063

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN4gfl215renderingengine8renderer17RenderingPipeLineE (VA 0x005f76d8)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .fill 0x4, 1, 0x00
    .word 0x6667344e, 0x3531326c, 0x646e6572, 0x6e697265
    .word 0x676e6567, 0x38656e69, 0x646e6572, 0x72657265
    .word 0x65443432, 0x6c756166, 0x6e655274, 0x69726564
    .word 0x6950676e, 0x694c6570, 0x0045656e, 0x6667344e
    .word 0x7034326c, 0x31636f72, 0x73614231, 0x6f725065
    .word 0x73736563, 0x354e0045, 0x6c656946, 0x65443464
    .word 0x33316f6d, 0x6c656946, 0x6d654464, 0x6f72506f
    .word 0xff004563, 0x00000000, 0x00000000, 0x00000000
    .fill 0x20, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0x4, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0xc, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0x30, 1, 0x00

@ Import _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .fill 0xef0, 1, 0x00

@ File offset 0x2000.
code_range_end:
module_name:
    .asciz "FieldDemo"

@ File offset 0x200a.
module_name_end:
    .byte 0x00, 0x00

@ File offset 0x200c.
segments:
    .word 0x000180, 0x9c0, 0  @ segment 0
    .word 0x001000, 0x114, 1  @ segment 1
    .word 0x003174, 0x44, 2  @ segment 2
    .word 0x000000, 0x0, 0  @ segment 3
    .word 0x000000, 0x0, 0  @ segment 4

@ File offset 0x2048.
segments_end:
named_exports:
    .word 0x002060, ((nnroControlObject_ - text_start) << 4)  @ nnroControlObject_

@ File offset 0x2050.
named_exports_end:
export_tree:
    .word 0x0001ffff, 0x00000000, 0x80000000, 0x00008001

@ File offset 0x2060.
export_strings:
export_tree_end:
    .asciz "nnroControlObject_"

@ File offset 0x2073.
export_strings_end:
    .byte 0x00

@ File offset 0x2074.
import_modules:
    .word 0x00246c, 0x00242c, 0, 0x00242c, 8  @ SequencePlayer

@ File offset 0x2088.
import_modules_end:
import_patches:
    cro_patch ((.Lloc_000254 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00025c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00000d01, 2, 0, 0, 0, 0x0
    cro_patch 0x00000d41, 2, 0, 0, 0, 0x0
    cro_patch 0x00000e01, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000194 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000a00 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000a20 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000a4c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000a04 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000a24 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000a50 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000264 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000a1c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000a48 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000a8c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000184 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00018c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00019c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000224 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00020c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00021c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00022c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000234 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000244 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000214 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00023c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000204 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00001101, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00024c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00000181, 2, 1, 0, 0, 0x0
    cro_patch 0x000002c1, 2, 1, 0, 0, 0x0
    cro_patch 0x000001c1, 2, 1, 0, 0, 0x8
    cro_patch 0x00000101, 2, 0, 0, 0, 0x8
    cro_patch 0x00000241, 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_000514 - text_start) << 4), 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_000a08 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000a28 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000a54 - text_start) << 4), 2, 1, 0, 0, 0x0

@ File offset 0x22ec.
import_patches_end:
named_imports:
    .word 0x00247b, 0x002088  @ __cxa_guard_acquire (VA 0x00302988 Thumb)
    .word 0x00248f, 0x002094  @ __cxa_guard_release (VA 0x00103e60 Thumb)
    .word 0x0024a3, 0x0020a0  @ __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .word 0x0024b6, 0x0020c4  @ _ZdlPv (VA 0x0030181c ARM)
    .word 0x0024bd, 0x0020d0  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
    .word 0x00251f, 0x0020dc  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
    .word 0x002593, 0x0020e8  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
    .word 0x002616, 0x0020f4  @ _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
    .word 0x00265c, 0x002100  @ _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
    .word 0x0026b1, 0x00210c  @ _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
    .word 0x00270f, 0x002118  @ _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
    .word 0x002762, 0x002124  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
    .word 0x0027c2, 0x002130  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
    .word 0x002834, 0x00213c  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
    .word 0x0028b5, 0x002148  @ _ZN4gfl215renderingengine10scenegraph17SceneGraphManager8AddChildEPNS1_4NodeE (VA 0x00323b7c ARM)
    .word 0x002903, 0x002154  @ _ZN4gfl215renderingengine10scenegraph8instance15InstanceCreator17CreateDrawEnvNodeEPNS_3gfx12IGLAllocatorEPNS1_8resource12ResourceNodeE (VA 0x00327d5c ARM)
    .word 0x00298b, 0x002160  @ _ZN4gfl215renderingengine10scenegraph8instance17CullingObjectNode8SetMovedEi (VA 0x00328a98 ARM)
    .word 0x0029d8, 0x00216c  @ _ZN4gfl215renderingengine8renderer17RenderingPipeLine15SceneRenderPath10AddDrawEnvEPNS0_10scenegraph8instance11DrawEnvNodeE (VA 0x00333ad4 ARM)
    .word 0x002a54, 0x002178  @ _ZN4gfl215renderingengine8renderer17RenderingPipeLine15SceneRenderPath10InitializeEPNS_3gfx12IGLAllocatorERKNS3_15InitDescriptionE (VA 0x003360e0 ARM)
    .word 0x002ad7, 0x002184  @ _ZN4gfl215renderingengine8renderer17RenderingPipeLine15SceneRenderPathC1Ev (VA 0x00336d90 ARM)
    .word 0x002b22, 0x002190  @ _ZN4gfl215renderingengine8renderer17RenderingPipeLine15SceneRenderPathD1Ev (VA 0x00336e6c ARM)
    .word 0x002b6d, 0x00219c  @ _ZN4gfl215renderingengine8renderer17RenderingPipeLineC2Ev (VA 0x00337070 ARM)
    .word 0x002ba7, 0x0021a8  @ _ZN4gfl215renderingengine8renderer17RenderingPipeLineD2Ev (VA 0x00337148 ARM)
    .word 0x002be1, 0x0021b4  @ _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
    .word 0x002c0a, 0x0021c0  @ _ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiNS0_8HeapTypeEbPKc (VA 0x00358174 ARM)
    .word 0x002c54, 0x0021cc  @ _ZN4gfl24heap7Manager10DeleteHeapEPNS0_11CtrHeapBaseE (VA 0x00358200 ARM)
    .word 0x002c8a, 0x0021d8  @ _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
    .word 0x002cb3, 0x0021e4  @ _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
    .word 0x002cd5, 0x0021f0  @ _ZN6System13nijiAllocatorC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003e521c ARM)
    .word 0x002d0c, 0x00225c  @ _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .word 0x002d44, 0x002268  @ _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
    .word 0x002d5d, 0x002274  @ _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
    .word 0x002d7d, 0x002280  @ _ZTIN4gfl215renderingengine8renderer17RenderingPipeLineE (VA 0x005f76d8)
    .word 0x002db6, 0x00228c  @ _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .word 0x002dce, 0x002298  @ _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .word 0x002df4, 0x0022a4  @ _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .word 0x002e1d, 0x0022bc  @ _ZTVN4gfl215renderingengine8renderer17RenderingPipeLine11PresentPathE (VA 0x0061960c)
    .word 0x002e63, 0x0022c8  @ _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
    .word 0x002ea7, 0x0022d4  @ _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
    .word 0x002efa, 0x0022e0  @ _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)

@ File offset 0x242c.
named_imports_end:
anonymous_imports:
    .word 0x015340, 0x0021fc  @ SequencePlayer anonymous export (segment 0+0x1534)
    .word 0x039f00, 0x002208  @ SequencePlayer anonymous export (segment 0+0x39f0)
    .word 0x04f140, 0x002214  @ SequencePlayer anonymous export (segment 0+0x4f14)
    .word 0x054480, 0x002220  @ SequencePlayer anonymous export (segment 0+0x5448)
    .word 0x057dc0, 0x00222c  @ SequencePlayer anonymous export (segment 0+0x57dc)
    .word 0x05b2c0, 0x002238  @ SequencePlayer anonymous export (segment 0+0x5b2c)
    .word 0x064a40, 0x002244  @ SequencePlayer anonymous export (segment 0+0x64a4)
    .word 0x069900, 0x002250  @ SequencePlayer anonymous export (segment 0+0x6990)

@ File offset 0x246c.
anonymous_imports_end:
import_strings:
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
    .asciz "_ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph17SceneGraphManager8AddChildEPNS1_4NodeE"
    .asciz "_ZN4gfl215renderingengine10scenegraph8instance15InstanceCreator17CreateDrawEnvNodeEPNS_3gfx12IGLAllocatorEPNS1_8resource12ResourceNodeE"
    .asciz "_ZN4gfl215renderingengine10scenegraph8instance17CullingObjectNode8SetMovedEi"
    .asciz "_ZN4gfl215renderingengine8renderer17RenderingPipeLine15SceneRenderPath10AddDrawEnvEPNS0_10scenegraph8instance11DrawEnvNodeE"
    .asciz "_ZN4gfl215renderingengine8renderer17RenderingPipeLine15SceneRenderPath10InitializeEPNS_3gfx12IGLAllocatorERKNS3_15InitDescriptionE"
    .asciz "_ZN4gfl215renderingengine8renderer17RenderingPipeLine15SceneRenderPathC1Ev"
    .asciz "_ZN4gfl215renderingengine8renderer17RenderingPipeLine15SceneRenderPathD1Ev"
    .asciz "_ZN4gfl215renderingengine8renderer17RenderingPipeLineC2Ev"
    .asciz "_ZN4gfl215renderingengine8renderer17RenderingPipeLineD2Ev"
    .asciz "_ZN4gfl24heap22GflHeapFreeMemoryBlockEPv"
    .asciz "_ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiNS0_8HeapTypeEbPKc"
    .asciz "_ZN4gfl24heap7Manager10DeleteHeapEPNS0_11CtrHeapBaseE"
    .asciz "_ZN4gfl24heap7Manager15GetHeapByHeapIdEi"
    .asciz "_ZN4gfl25debug9GFLassertEPKcjiS2_"
    .asciz "_ZN6System13nijiAllocatorC1EPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE"
    .asciz "_ZN7GameSys8GameProcC1Ev"
    .asciz "_ZnwjPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZTIN4gfl215renderingengine8renderer17RenderingPipeLineE"
    .asciz "_ZTIN7GameSys8GameProcE"
    .asciz "_ZTVN10__cxxabiv117__class_type_infoE"
    .asciz "_ZTVN10__cxxabiv120__si_class_type_infoE"
    .asciz "_ZTVN4gfl215renderingengine8renderer17RenderingPipeLine11PresentPathE"
    .asciz "_ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash"

@ File offset 0x2f56.
import_strings_end:
    .byte 0x00, 0x00

@ File offset 0x2f58.
internal_patches:
    cro_patch ((.Lloc_000704 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0009fc - text_start) << 4), 2, 2, 0, 0, 0x0
    cro_patch ((control_state_ptr - text_start) << 4), 2, 2, 0, 0, 0x4
    cro_patch ((control_end - text_start) << 4), 2, 0, 0, 0, 0x650
    cro_patch ((control_jump_table - text_start) << 4), 2, 0, 0, 0, 0x938
    cro_patch 0x00009280, 2, 0, 0, 0, 0x940
    cro_patch 0x000092c0, 2, 0, 0, 0, 0x948
    cro_patch 0x00009300, 2, 0, 0, 0, 0x954
    cro_patch 0x00009340, 2, 0, 0, 0, 0x964
    cro_patch 0x00000b81, 2, 0, 0, 0, 0xe8
    cro_patch 0x00000bc1, 2, 0, 0, 0, 0xfc
    cro_patch 0x00000b41, 2, 0, 0, 0, 0x118
    cro_patch 0x00000b01, 2, 0, 0, 0, 0x128
    cro_patch 0x00000ac1, 2, 0, 0, 0, 0x14c
    cro_patch 0x00000d81, 2, 0, 0, 0, 0x16c
    cro_patch 0x00000dc1, 2, 0, 0, 0, 0x170
    cro_patch 0x00000cc1, 2, 0, 0, 0, 0x174
    cro_patch 0x00000c81, 2, 0, 0, 0, 0x1ac
    cro_patch 0x00000f81, 2, 0, 0, 0, 0x1e0
    cro_patch 0x00000fc1, 2, 0, 0, 0, 0x288
    cro_patch 0x000010c1, 2, 0, 0, 0, 0x2a0
    cro_patch 0x00001041, 2, 0, 0, 0, 0x3a4
    cro_patch 0x00001001, 2, 0, 0, 0, 0x444
    cro_patch 0x00000f41, 2, 0, 0, 0, 0x460
    cro_patch 0x00000f01, 2, 0, 0, 0, 0x5dc
    cro_patch 0x00000ec1, 2, 0, 0, 0, 0x614
    cro_patch 0x00001081, 2, 0, 0, 0, 0x648
    cro_patch 0x00000a81, 2, 1, 0, 0, 0x10
    cro_patch 0x00000c41, 2, 1, 0, 0, 0x1c
    cro_patch 0x00000e81, 2, 1, 0, 0, 0x24
    cro_patch 0x00000141, 2, 1, 0, 0, 0x30
    cro_patch 0x00000201, 2, 1, 0, 0, 0x6c
    cro_patch 0x00000281, 2, 1, 0, 0, 0x86
    cro_patch ((.Lloc_0002c8 - text_start) << 4), 2, 1, 0, 0, 0xac
    cro_patch ((.Lloc_0002e8 - text_start) << 4), 2, 1, 0, 0, 0xac
    cro_patch ((.Lloc_000510 - text_start) << 4), 2, 1, 0, 0, 0xac
    cro_patch ((.Lloc_000328 - text_start) << 4), 2, 1, 0, 0, 0xc8
    cro_patch ((.Lloc_00035c - text_start) << 4), 2, 1, 0, 0, 0xc8
    cro_patch ((.Lloc_000790 - text_start) << 4), 2, 1, 0, 0, 0xc8
    cro_patch ((.Lloc_0007c4 - text_start) << 4), 2, 1, 0, 0, 0xc8
    cro_patch ((.Lloc_000758 - text_start) << 4), 2, 1, 0, 0, 0xec
    cro_patch ((control_pair_a_start - text_start) << 4), 2, 0, 0, 0, 0x9bc
    cro_patch ((control_pair_a_end - text_start) << 4), 2, 0, 0, 0, 0x9c0
    cro_patch ((control_pair_b_start - text_start) << 4), 2, 1, 0, 0, 0x114
    cro_patch ((control_pair_b_end - text_start) << 4), 2, 1, 0, 0, 0x114

@ File offset 0x3174.
data:
internal_patches_end:
data_start:
    .fill 0x44, 1, 0x00

@ File offset 0x31b8.
data_end:
    .fill 0xe48, 1, 0xcc

cro_end:
