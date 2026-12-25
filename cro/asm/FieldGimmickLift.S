#include "layout.inc"
#include "record_macros.inc"
#include "cpp_body.inc"

@ CRO header digests and section descriptors. Locations are file offsets.
    .word 0x41e48723, 0x670d8d35, 0x2ff59cb6, 0x52e4c6ed
    .word 0x943435d6, 0xc9de1b52, 0xe62fb6c0, 0x1c9f395c
    .word 0x9af341c2, 0xefd9a5d9, 0xd6530ace, 0x0103150e
    .word 0x6a448168, 0xa8895baf, 0x1e2bc023, 0xe918973e
    .word 0xcfbe9281, 0x8f27f34a, 0x7cf403d3, 0x401925ee
    .word 0x3dcf76bc, 0x626bd8e2, 0x4768298a, 0x25dab5a6
    .word 0x152407b7, 0x2646a345, 0xfb1fab5a, 0xb564ff32
    .word 0xdcf8f85b, 0x6ea4561b, 0xd1e33cf3, 0x331db15d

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
    .word 0x003068, 0x0  @ indexed_exports
    file_range export_strings, export_strings_end  @ export_strings
    record_table export_tree, export_tree_end, 8  @ export_tree
    record_table import_modules, import_modules_end, 20  @ import_modules
    record_table import_patches, import_patches_end, 12  @ import_patches
    record_table named_imports, named_imports_end, 8  @ named_imports
    .word 0x0033dc, 0x0  @ indexed_imports
    record_table anonymous_imports, anonymous_imports_end, 8  @ anonymous_imports
    file_range import_strings, import_strings_end  @ import_strings
    .word 0x004150, 0x0  @ unknown_120
    record_table internal_patches, internal_patches_end, 12  @ internal_patches
    .word 0x004150, 0x0  @ unknown_130
    .fill 0x48, 1, 0x00

@ Import _ZdlPv (VA 0x0030181c ARM)
@ File offset 0x180.
import_veneer_000180:
text_start:
    cro_import_veneer .Lloc_000184

@ Import _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
@ File offset 0x188.
import_veneer_000188:
    cro_import_veneer .Lloc_00018c

@ Import _ZN7poke_3d5model9BaseModel11SetPositionERKN4gfl24math7Vector3E (VA 0x004170e4 ARM)
@ File offset 0x190.
import_veneer_000190:
    cro_import_veneer .Lloc_000194

@ Import _ZNK7poke_3d5model9BaseModel11GetPositionEv (VA 0x004a54b4 ARM)
@ File offset 0x198.
import_veneer_000198:
    cro_import_veneer .Lloc_00019c

@ Import _ZN4gfl215renderingengine10scenegraph17SceneGraphManager17TraverseModelFastEPNS1_7DagNodeE (VA 0x00323510 ARM)
@ File offset 0x1a0.
import_veneer_0001a0:
    cro_import_veneer .Lloc_0001a4

@ Import _ZN5Field9MoveModel27FieldMoveModelShadowManager12UpdateShadowEv (VA 0x003a6e30 ARM)
@ File offset 0x1a8.
import_veneer_0001a8:
    cro_import_veneer .Lloc_0001ac

@ Import _ZNK5Field9MoveModel27FieldMoveModelShadowManager15GetEffectShadowEj (VA 0x0049f980 ARM)
@ File offset 0x1b0.
import_veneer_0001b0:
    cro_import_veneer .Lloc_0001b4

@ Import _ZNK5Field9MoveModel27FieldMoveModelShadowManager19GetEffectShadowFootEv (VA 0x0049f994 ARM)
@ File offset 0x1b8.
import_veneer_0001b8:
    cro_import_veneer .Lloc_0001bc

@ Import FieldRo anonymous export (segment 0+0x6a6cc)
@ File offset 0x1c0.
import_veneer_0001c0:
    cro_import_veneer .Lloc_0001c4

@ Import _ZNK7poke_3d5model9BaseModel13GetJointIndexEPKc (VA 0x004a5504 ARM)
@ File offset 0x1c8.
import_veneer_0001c8:
    cro_import_veneer .Lloc_0001cc

@ Import FieldRo anonymous export (segment 0+0x64e88)
@ File offset 0x1d0.
import_veneer_0001d0:
    cro_import_veneer .Lloc_0001d4

@ Import _ZN5Field9MoveModel21FieldMoveModelManager33GetFieldMoveModelIndexFromEventIdEj (VA 0x003a51cc ARM)
@ File offset 0x1d8.
import_veneer_0001d8:
    cro_import_veneer .Lloc_0001dc

@ Import _ZNK7poke_3d5model9BaseModel21GetJointWorldPositionEi (VA 0x004a5948 ARM)
@ File offset 0x1e0.
import_veneer_0001e0:
    cro_import_veneer .Lloc_0001e4

@ Import __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
@ File offset 0x1e8.
import_veneer_0001e8:
    cro_import_veneer .Lloc_0001ec

@ Import __cxa_guard_acquire (VA 0x00302988 Thumb)
@ File offset 0x1f0.
import_veneer_0001f0:
    cro_import_veneer .Lloc_0001f4

@ Import __cxa_guard_release (VA 0x00103e60 Thumb)
@ File offset 0x1f8.
import_veneer_0001f8:
    cro_import_veneer .Lloc_0001fc

@ Import _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
@ File offset 0x200.
import_veneer_000200:
    cro_import_veneer .Lloc_000204

@ File offset 0x208.
.type sub_000208, %function
sub_000208:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_lift_float_fields_at_000208_uint32, 0x18
    .set .Lliteral_00021c, sub_000208 + 0x14
#else
    vldr s0, .Lliteral_00021c
    vstr s0, [r0]
    vstr s0, [r0, #4]
    vstr s0, [r0, #8]
    bx lr

@ File offset 0x21c.
.Lliteral_00021c:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x220.
.type sub_000220, %function
sub_000220:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_lift_empty_callback_at_000220, 4
#else
    bx lr
#endif

@ File offset 0x224.
.type sub_000224, %function
sub_000224:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_lift_empty_callback_at_000220, 4
#else
    bx lr
#endif

@ File offset 0x228.
.type sub_000228, %function
sub_000228:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_lift_empty_callback_at_000220, 4
#else
    bx lr
#endif

@ File offset 0x22c.
.type sub_00022c, %function
sub_00022c:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_lift_empty_callback_at_000220, 4
#else
    bx lr
#endif

@ File offset 0x230.
.type sub_000230, %function
sub_000230:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_lift_empty_callback_at_000220, 4
#else
    bx lr
#endif

@ File offset 0x234.
.type sub_000234, %function
sub_000234:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_lift_empty_callback_at_000220, 4
#else
    bx lr
#endif

@ File offset 0x238.
.type sub_000238, %function
sub_000238:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_lift_return_constant, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x240.
.type sub_000240, %function
sub_000240:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_lift_return_0_at_000240, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x248.
.type sub_000248, %function
sub_000248:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_lift_empty_callback_at_000220, 4
#else
    bx lr
#endif

@ File offset 0x24c.
.type sub_00024c, %function
sub_00024c:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_lift_empty_callback_at_000220, 4
#else
    bx lr
#endif

@ File offset 0x250.
.type sub_000250, %function
sub_000250:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_lift_empty_callback_at_000220, 4
#else
    bx lr
#endif

@ File offset 0x254.
.type sub_000254, %function
sub_000254:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_lift_return_1_at_000254, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x25c.
.type sub_00025c, %function
sub_00025c:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_lift_return_1_at_000254, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x264.
.type sub_000264, %function
sub_000264:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_lift_initialize_and_forward_write_at_000264, 0x10
    .set .Lloc_000270, sub_000264 + 0xc
#else
    ldr r1, .Lloc_000270
    str r1, [r0]
    b import_veneer_000180

@ File offset 0x270.
.Lloc_000270:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x274.
.type sub_000274, %function
sub_000274:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_lift_write_fields_return_at_000274, 0x10
    .set .Lloc_000280, sub_000274 + 0xc
#else
    ldr r1, .Lloc_000280
    str r1, [r0]
    bx lr

@ File offset 0x280.
.Lloc_000280:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x284.
.Lloc_000284:
    push {r4, r5, r6, lr}
    mov r5, r0
    mov r1, r0
    vpush {d8}
    sub sp, sp, #24
    add r0, sp, #12
    ldrd r2, [r5, #28]
    bl sub_0007a4
    vldr s16, .Lliteral_0003a0
    mov r4, #0

@ File offset 0x2ac.
.Lloc_0002ac:
    add r0, r5, r4, lsl #2
    ldr r1, [r0, #36]
    cmp r1, #0
    beq .Lloc_00032c
    vstr s16, [sp]
    vstr s16, [sp, #4]
    vstr s16, [sp, #8]
    ldr r0, [r0, #36]
    ldrb r1, [r5, #25]
    ldr r6, [r0, #248]
    add r0, r4, r4, lsl #1
    cmp r1, #0
    add r2, r5, r0, lsl #2
    mov r0, r6
    add r2, r2, #76
    beq .Lloc_00034c
    cmp r1, #1
    beq .Lloc_00036c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000188
    ldr r0, [sp, #12]
    str r0, [sp]
    ldr r0, [sp, #16]
    str r0, [sp, #4]
    ldr r0, [sp, #20]

@ File offset 0x31c.
.Lloc_00031c:
    str r0, [sp, #8]

@ File offset 0x320.
.Lloc_000320:
    mov r1, sp
    mov r0, r6
    bl import_veneer_000190

@ File offset 0x32c.
.Lloc_00032c:
    add r4, r4, #1
    cmp r4, #5
    bcc .Lloc_0002ac
    mov r0, r5
    bl sub_0003a4
    add sp, sp, #24
    vpop {d8}
    pop {r4, r5, r6, pc}

@ File offset 0x34c.
.Lloc_00034c:
    nop {0}
    bl import_veneer_000198
    ldr r1, [r0]
    ldr r0, [r0, #8]
    str r1, [sp]
    ldr r1, [sp, #16]
    str r1, [sp, #4]
    b .Lloc_00031c

@ File offset 0x36c.
.Lloc_00036c:
    vldr s2, [r2]
    vldr s5, [sp, #12]
    vldr s3, [r2, #8]
    vldr s1, [sp, #20]
    vldr s0, [r2, #4]
    vldr s4, [sp, #16]
    vadd.f32 s2, s5, s2
    vadd.f32 s1, s1, s3
    vadd.f32 s0, s4, s0
    add r0, sp, #4
    vstr s2, [sp]
    vstmia r0, {s0-s1}
    b .Lloc_000320

@ File offset 0x3a0.
.Lliteral_0003a0:
    .fill 0x4, 1, 0x00

@ File offset 0x3a4.
.type sub_0003a4, %function
sub_0003a4:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    mov r4, #0

@ File offset 0x3b0.
.Lloc_0003b0:
    add r0, r5, r4, lsl #2
    ldr r0, [r0, #36]
    cmp r0, #0
    beq .Lloc_0003cc
    ldr r0, [r0, #248]
    ldr r0, [r0, #4]
    bl import_veneer_0001a0

@ File offset 0x3cc.
.Lloc_0003cc:
    add r4, r4, #1
    cmp r4, #5
    bcc .Lloc_0003b0
    ldr r0, [r5, #4]
    ldr r7, [r0, #228]
    mov r0, r7
    bl import_veneer_0001a8
    mov r6, #0

@ File offset 0x3ec.
.Lloc_0003ec:
    mov r1, r6
    mov r0, r7
    bl import_veneer_0001b0
    ldr r0, [r0, #28]
    mov r4, #0
    ldr r5, [r0, #4]
    ldr r0, [r5, #316]
    cmp r0, #0
    ldreq r0, [r5, #208]
    blne sub_000788
    cmp r0, r4
    nop {0}
    bls .Lloc_000478

@ File offset 0x420.
.Lloc_000420:
    ldr r0, [r5, #316]
    mov r1, r4
    cmp r0, #0
    beq .Lloc_000440
    bl sub_000924
    nop {0}
    nop {0}
    b .Lloc_000450

@ File offset 0x440.
.Lloc_000440:
    ldr r0, [r5, #256]
    add r2, r1, r1, lsl #1
    add r1, r2, r4, lsl #6
    add r0, r0, r1, lsl #2

@ File offset 0x450.
.Lloc_000450:
    nop {0}
    bl import_veneer_0001a0
    ldr r0, [r5, #316]
    add r4, r4, #1
    cmp r0, #0
    ldreq r0, [r5, #208]
    blne sub_000788
    cmp r0, r4
    nop {0}
    bhi .Lloc_000420

@ File offset 0x478.
.Lloc_000478:
    add r6, r6, #1
    cmp r6, #3
    bcc .Lloc_0003ec
    mov r0, r7
    bl import_veneer_0001b8
    ldr r0, [r0, #28]
    mov r4, #0
    ldr r5, [r0, #4]
    ldr r0, [r5, #316]
    cmp r0, #0
    ldreq r0, [r5, #208]
    blne sub_000788
    cmp r0, r4
    nop {0}
    bls .Lloc_00050c

@ File offset 0x4b4.
.Lloc_0004b4:
    ldr r0, [r5, #316]
    mov r1, r4
    cmp r0, #0
    beq .Lloc_0004d4
    bl sub_000924
    nop {0}
    nop {0}
    b .Lloc_0004e4

@ File offset 0x4d4.
.Lloc_0004d4:
    ldr r0, [r5, #256]
    add r2, r1, r1, lsl #1
    add r1, r2, r4, lsl #6
    add r0, r0, r1, lsl #2

@ File offset 0x4e4.
.Lloc_0004e4:
    nop {0}
    bl import_veneer_0001a0
    ldr r0, [r5, #316]
    add r4, r4, #1
    cmp r0, #0
    ldreq r0, [r5, #208]
    blne sub_000788
    cmp r0, r4
    nop {0}
    bhi .Lloc_0004b4

@ File offset 0x50c.
.Lloc_00050c:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x510.
.type sub_000510, %function
sub_000510:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    sub sp, sp, #16
    ldrb r0, [r0, #24]
    mov r6, r1
    cmp r0, #0
    beq .Lloc_000548
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000188
    add sp, sp, #16
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x548.
.Lloc_000548:
    mov r0, r5
    bl sub_0008cc
    ldrb r0, [r6]
    strb r0, [r5, #25]
    ldr r0, [r5, #4]
    ldr r1, [r6, #4]
    ldr r0, [r0, #232]
    bl import_veneer_0001c0
    cmp r0, #0
    str r0, [r5, #28]
    beq .Lloc_0006d4
    mov r8, #0
    strb r8, [r0, #357]
    ldr r0, [r5, #28]
    cmp r0, #0
    beq .Lloc_000694
    ldr r1, [r0]
    ldr r2, [r1, #48]
    mov r1, #0
    blx r2
    mov r4, r0

@ File offset 0x59c.
.Lloc_00059c:
    mov r1, #1
    ldr r0, [r4]
    ldr r2, [r0, #20]
    mov r0, r4
    blx r2
    ldr r0, [r4]
    mov r1, #1
    ldr r2, [r0, #84]
    mov r0, r4
    blx r2
    ldr r0, [r5, #28]
    cmp r0, #0
    beq .Lloc_0006b4
    ldr r1, [r0]
    ldr r2, [r1, #48]
    mov r1, #0
    blx r2

@ File offset 0x5e0.
.Lloc_0005e0:
    add r1, pc, #408  @ .Ldata_000780
    bl import_veneer_0001c8
    cmn r0, #1
    mov r3, r0
    str r0, [r5, #32]
    beq .Lloc_0006d4
    ldr r2, [r5, #28]
    mov r1, r5
    mov r0, sp
    bl sub_0007a4
    ldr r0, [r5, #4]
    nop {0}
    bl import_veneer_0001d0
    mov r7, r0
    mov r4, #0

@ File offset 0x61c.
.Lloc_00061c:
    add r0, r6, r4, lsl #2
    ldr r1, [r0, #8]
    cmp r1, #0
    beq .Lloc_000764
    mov r0, r7
    bl import_veneer_0001d8
    and r0, r0, #255
    cmp r0, #32
    addcc r0, r7, r0, lsl #2
    ldrcc r0, [r0, #12]
    beq .Lloc_0006fc
    bcc .Lloc_000664
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000188
    mov r0, #0

@ File offset 0x664.
.Lloc_000664:
    add r1, r5, r4, lsl #2
    str r0, [r1, #36]
    ldr r2, [r0, #924]
    str r2, [r1, #56]
    str r8, [r0, #924]
    ldr r0, [r1, #36]
    ldr r0, [r0, #824]
    str r8, [r0, #32]
    ldrb r0, [r5, #25]
    cmp r0, #1
    bne .Lloc_000764
    b .Lloc_00071c

@ File offset 0x694.
.Lloc_000694:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000188
    mov r4, #0
    nop {0}
    b .Lloc_00059c

@ File offset 0x6b4.
.Lloc_0006b4:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000188
    mov r0, #0
    nop {0}
    b .Lloc_0005e0

@ File offset 0x6d4.
.Lloc_0006d4:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000188
    mov r0, r5
    nop {0}
    bl sub_0008cc
    add sp, sp, #16
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x6fc.
.Lloc_0006fc:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000188
    nop {0}
    nop {0}
    b .Lloc_000764

@ File offset 0x71c.
.Lloc_00071c:
    ldr r0, [r1, #36]
    ldr r0, [r0, #248]
    bl import_veneer_000198
    vldr s1, [r0]
    vldr s3, [r0, #4]
    vldr s0, [r0, #8]
    add r0, sp, #4
    vldr s2, [sp]
    vldmia r0, {s4-s5}
    vsub.f32 s2, s1, s2
    add r0, r4, r4, lsl #1
    vsub.f32 s1, s3, s4
    vsub.f32 s0, s0, s5
    add r0, r5, r0, lsl #2
    add r0, r0, #76
    vstr s2, [r0]
    vstr s1, [r0, #4]
    vstr s0, [r0, #8]

@ File offset 0x764.
.Lloc_000764:
    add r4, r4, #1
    cmp r4, #5
    bcc .Lloc_00061c
    mov r0, #1
    strb r0, [r5, #24]
    add sp, sp, #16
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x780.
.Ldata_000780:
    .asciz "LiftPos"

@ File offset 0x788.
.type sub_000788, %function
sub_000788:
    push {lr}
    ldr r1, [r0, #316]
    cmp r1, #0
    ldreq r0, [r0, #208]
    movne r0, r1
    blne sub_000788
    pop {pc}

@ File offset 0x7a4.
.type sub_0007a4, %function
sub_0007a4:
    push {r4, r5, r6, lr}
    cmp r2, #0
    cmnne r3, #1
    vpush {d8}
    mov r4, r0
    vldr s16, .Lliteral_000818
    mov r5, r1
    movne r0, r2
    beq .Lloc_0007f0
    ldr r1, [r0]
    ldr r2, [r1, #48]
    mov r1, #0
    blx r2
    ldr r2, [r5, #32]
    mov r1, r0
    vpop {d8}
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_0001e0

@ File offset 0x7f0.
.Lloc_0007f0:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000188
    vstr s16, [r4]
    vstr s16, [r4, #4]
    vstr s16, [r4, #8]
    vpop {d8}
    pop {r4, r5, r6, pc}

@ File offset 0x818.
.Lliteral_000818:
    .fill 0x4, 1, 0x00

@ File offset 0x81c.
.type sub_00081c, %function
sub_00081c:
    push {r4, r5, r6, lr}
    mov r5, r0
    ldrb r0, [r0, #24]
    cmp r0, #0
    beq .Lloc_000864
    cmp r0, #1
    beq .Lloc_000868
    cmp r0, #2
    moveq r4, #0
    moveq r6, #1
    beq .Lloc_000874
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000188
    mov r0, #0
    strb r0, [r5, #24]

@ File offset 0x864.
.Lloc_000864:
    pop {r4, r5, r6, pc}

@ File offset 0x868.
.Lloc_000868:
    mov r0, r5
    pop {r4, r5, r6, lr}
    b .Lloc_000284

@ File offset 0x874.
.Lloc_000874:
    add r0, r5, r4, lsl #2
    ldr r1, [r0, #36]
    cmp r1, #0
    beq .Lloc_0008a8
    ldr r1, [r1, #824]
    str r6, [r1, #32]
    ldr r1, [r0, #36]
    ldr r2, [r0, #56]
    str r2, [r1, #924]
    ldr r0, [r0, #36]
    ldr r1, [r0]
    ldr r1, [r1, #92]
    blx r1

@ File offset 0x8a8.
.Lloc_0008a8:
    add r4, r4, #1
    cmp r4, #5
    bcc .Lloc_000874
    ldr r0, [r5, #28]
    cmp r0, #0
    strbne r6, [r0, #357]
    mov r0, r5
    pop {r4, r5, r6, lr}
    mov r0, r0

@ File offset 0x8cc.
.type sub_0008cc, %function
sub_0008cc:
    mov r3, #0
    strb r3, [r0, #24]
    mvn r1, #0
    strb r3, [r0, #25]
    str r1, [r0, #32]
    vldr s0, .Lliteral_000920
    mov r1, r3
    str r3, [r0, #28]

@ File offset 0x8ec.
.Lloc_0008ec:
    add r2, r0, r1, lsl #2
    str r3, [r2, #36]
    str r3, [r2, #56]
    add r2, r1, r1, lsl #1
    add r1, r1, #1
    add r2, r0, r2, lsl #2
    add r2, r2, #76
    cmp r1, #5
    vstr s0, [r2]
    vstr s0, [r2, #4]
    vstr s0, [r2, #8]
    bcc .Lloc_0008ec
    bx lr

@ File offset 0x920.
.Lliteral_000920:
    .fill 0x4, 1, 0x00

@ File offset 0x924.
.type sub_000924, %function
sub_000924:
    push {lr}
    ldr r2, [r0, #316]
    cmp r2, #0
    beq .Lloc_000940
    mov r0, r2
    bl sub_000924
    pop {pc}

@ File offset 0x940.
.Lloc_000940:
    ldr r0, [r0, #256]
    add r2, r1, r1, lsl #1
    add r1, r2, r1, lsl #6
    add r0, r0, r1, lsl #2
    pop {pc}

@ File offset 0x954.
.type sub_000954, %function
sub_000954:
    push {lr}
    bl sub_0008cc
    mov r0, #1
    pop {pc}

@ File offset 0x964.
.type sub_000964, %function
sub_000964:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_lift_advance_ready_state_or_assert, 0x2c
    .set .Lloc_00098c, sub_000964 + 0x28
#else
    ldrb r1, [r0, #24]
    cmp r1, #1
    moveq r1, #2
    strbeq r1, [r0, #24]
    beq .Lloc_00098c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_000188

@ File offset 0x98c.
.Lloc_00098c:
    bx lr

#endif

@ File offset 0x990.
.type sub_000990, %function
sub_000990:
    push {r4, lr}
    add lr, r0, #4
    ldr ip, [sp, #8]
    mov r4, #0
    stm lr, {r2, r4}
    add r4, r0, #12
    ldr r2, .Lloc_0009e0
    str r3, [r0, #20]
    mov r3, #5
    str r2, [r0]
    stm r4, {r1, ip}
    mov r2, #12
    ldr r1, .Lloc_0009e4
    add r0, r0, #76
    bl import_veneer_0001e8
    sub r4, r0, #76
    mov r0, r4
    bl sub_0008cc
    mov r0, r4
    pop {r4, pc}

@ File offset 0x9e0.
.Lloc_0009e0:
    .fill 0x4, 1, 0x00

@ File offset 0x9e4.
.Lloc_0009e4:
    .fill 0x4, 1, 0x00

@ File offset 0x9e8.
.type sub_0009e8, %function
sub_0009e8:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_lift_initialize_and_forward_write_at_0009e8, 0x10
    .set .Lloc_0009f4, sub_0009e8 + 0xc
#else
    ldr r1, .Lloc_0009f4
    str r1, [r0]
    b import_veneer_000180

@ File offset 0x9f4.
.Lloc_0009f4:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x9f8.
.type sub_0009f8, %function
sub_0009f8:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_lift_write_fields_return_at_0009f8, 0x10
    .set .Lloc_000a04, sub_0009f8 + 0xc
#else
    ldr r1, .Lloc_000a04
    str r1, [r0]
    bx lr

@ File offset 0xa04.
.Lloc_000a04:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0xa08.
.type sub_000a08, %function
sub_000a08:
    ldr r0, .Lloc_000df4
    vldr s0, .Lliteral_000dec
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_000df8
    ldr r4, .Lliteral_000df0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_000ac4
    ldr r0, .Lloc_000df8
    bl import_veneer_0001f0
    cmp r0, #0
    beq .Lloc_000ac4
    ldr r0, .Lloc_000dfc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_000a9c
    ldr r0, .Lloc_000dfc
    bl import_veneer_0001f0
    cmp r0, #0
    beq .Lloc_000a9c
    ldr r1, .Lloc_000e00
    add r0, pc, #920  @ .Ldata_000e04
    str r4, [r1]

@ File offset 0xa6c.
.Lloc_000a6c:
    ldr r2, [r1]
    ldr r3, .Lliteral_000df0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_000a6c
    ldr r0, .Lloc_000dfc
    bl import_veneer_0001f8

@ File offset 0xa9c.
.Lloc_000a9c:
    ldr r0, .Lloc_000e00
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000200
    ldr r0, .Lloc_000e14
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_000df8
    bl import_veneer_0001f8

@ File offset 0xac4.
.Lloc_000ac4:
    ldr r0, .Lloc_000e18
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_000b28
    ldr r0, .Lloc_000e18
    bl import_veneer_0001f0
    cmp r0, #0
    addne r0, pc, #820  @ .Ldata_000e1c
    movne r2, r4
    beq .Lloc_000b28

@ File offset 0xaec.
.Lloc_000aec:
    ldr r1, .Lliteral_000df0
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_000aec
    ldr r1, .Lloc_000e14
    mov r0, sp
    bl import_veneer_000200
    ldr r0, .Lloc_000e38
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_000e18
    bl import_veneer_0001f8

@ File offset 0xb28.
.Lloc_000b28:
    ldr r0, .Lloc_000e3c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_000bd4
    ldr r0, .Lloc_000e3c
    bl import_veneer_0001f0
    cmp r0, #0
    nop {0}
    beq .Lloc_000bd4
    ldr r0, .Lloc_000e40
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_000bac
    ldr r0, .Lloc_000e40
    bl import_veneer_0001f0
    cmp r0, #0
    nop {0}
    beq .Lloc_000bac
    ldr r1, .Lloc_000e44
    add r0, pc, #716  @ .Ldata_000e48
    str r4, [r1]

@ File offset 0xb7c.
.Lloc_000b7c:
    ldr r2, [r1]
    ldr r3, .Lliteral_000df0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_000b7c
    ldr r0, .Lloc_000e40
    bl import_veneer_0001f8

@ File offset 0xbac.
.Lloc_000bac:
    ldr r0, .Lloc_000e44
    ldr r1, .Lloc_000e38
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000200
    ldr r0, .Lloc_000e74
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_000e3c
    bl import_veneer_0001f8

@ File offset 0xbd4.
.Lloc_000bd4:
    ldr r0, .Lloc_000e78
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_000c80
    ldr r0, .Lloc_000e78
    bl import_veneer_0001f0
    cmp r0, #0
    nop {0}
    beq .Lloc_000c80
    ldr r0, .Lloc_000e7c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_000c58
    ldr r0, .Lloc_000e7c
    bl import_veneer_0001f0
    cmp r0, #0
    nop {0}
    beq .Lloc_000c58
    ldr r1, .Lloc_000e80
    add r0, pc, #604  @ .Ldata_000e84
    str r4, [r1]

@ File offset 0xc28.
.Lloc_000c28:
    ldr r2, [r1]
    ldr r3, .Lliteral_000df0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_000c28
    ldr r0, .Lloc_000e7c
    bl import_veneer_0001f8

@ File offset 0xc58.
.Lloc_000c58:
    ldr r0, .Lloc_000e80
    ldr r1, .Lloc_000e14
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000200
    ldr r0, .Lloc_000ea0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_000e78
    bl import_veneer_0001f8

@ File offset 0xc80.
.Lloc_000c80:
    ldr r0, .Lloc_000ea4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_000d2c
    ldr r0, .Lloc_000ea4
    bl import_veneer_0001f0
    cmp r0, #0
    nop {0}
    beq .Lloc_000d2c
    ldr r0, .Lloc_000ea8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_000d04
    ldr r0, .Lloc_000ea8
    bl import_veneer_0001f0
    cmp r0, #0
    nop {0}
    beq .Lloc_000d04
    ldr r1, .Lloc_000eac
    add r0, pc, #476  @ .Ldata_000eb0
    str r4, [r1]

@ File offset 0xcd4.
.Lloc_000cd4:
    ldr r2, [r1]
    ldr r3, .Lliteral_000df0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_000cd4
    ldr r0, .Lloc_000ea8
    bl import_veneer_0001f8

@ File offset 0xd04.
.Lloc_000d04:
    ldr r0, .Lloc_000eac
    ldr r1, .Lloc_000ea0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000200
    ldr r0, .Lloc_000ee4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_000ea4
    bl import_veneer_0001f8

@ File offset 0xd2c.
.Lloc_000d2c:
    ldr r0, .Lloc_000ee8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_000d90
    ldr r0, .Lloc_000ee8
    bl import_veneer_0001f0
    cmp r0, #0
    addne r0, pc, #412  @ .Ldata_000eec
    movne r2, r4
    beq .Lloc_000d90

@ File offset 0xd54.
.Lloc_000d54:
    ldr r1, .Lliteral_000df0
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_000d54
    ldr r1, .Lloc_000e38
    mov r0, sp
    bl import_veneer_000200
    ldr r0, .Lloc_000f14
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_000ee8
    bl import_veneer_0001f8

@ File offset 0xd90.
.Lloc_000d90:
    ldr r0, .Lloc_000f18
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_000f68
    ldr r0, .Lloc_000f18
    bl import_veneer_0001f0
    cmp r0, #0
    addne r0, pc, #360  @ .Ldata_000f1c
    movne r2, r4
    beq .Lloc_000f68

@ File offset 0xdb8.
.Lloc_000db8:
    ldr r1, .Lliteral_000df0
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_000db8
    ldr r1, .Lloc_000f14
    mov r0, sp
    bl import_veneer_000200
    ldr r0, .Lloc_000f58
    ldm sp, {r1, r2}
    b .Lloc_000f5c

@ File offset 0xdec.
.Lliteral_000dec:
    .word 0x3f32b8c3

@ File offset 0xdf0.
.Lliteral_000df0:
    .word 0x01000193

@ File offset 0xdf4.
.Lloc_000df4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xdf8.
.Lloc_000df8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xdfc.
.Lloc_000dfc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xe00.
.Lloc_000e00:
    .fill 0x4, 1, 0x00

@ File offset 0xe04.
.Ldata_000e04:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xe14.
.Lloc_000e14:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance12InstanceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671efc)
@ File offset 0xe18.
.Lloc_000e18:
    .fill 0x4, 1, 0x00

@ File offset 0xe1c.
.Ldata_000e1c:
    .asciz "Node::DagNode::InstanceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance12InstanceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f00)
@ File offset 0xe38.
.Lloc_000e38:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance13TransformNodeENS3_12InstanceNodeEE13s_InheritanceE (VA 0x00671f14)
@ File offset 0xe3c.
.Lloc_000e3c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8instance13TransformNode11GetTypeHashEvE4hash (VA 0x00672130)
@ File offset 0xe40.
.Lloc_000e40:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8instance13TransformNode11GetTypeHashEvE4hash (VA 0x00672134)
@ File offset 0xe44.
.Lloc_000e44:
    .fill 0x4, 1, 0x00

@ File offset 0xe48.
.Ldata_000e48:
    .asciz "Node::DagNode::InstanceNode::TransformNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance13TransformNodeENS3_12InstanceNodeEE13s_InheritanceE (VA 0x00671f18)
@ File offset 0xe74.
.Lloc_000e74:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xe78.
.Lloc_000e78:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xe7c.
.Lloc_000e7c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xe80.
.Lloc_000e80:
    .fill 0x4, 1, 0x00

@ File offset 0xe84.
.Ldata_000e84:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xea0.
.Lloc_000ea0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xea4.
.Lloc_000ea4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xea8.
.Lloc_000ea8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xeac.
.Lloc_000eac:
    .fill 0x4, 1, 0x00

@ File offset 0xeb0.
.Ldata_000eb0:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xee4.
.Lloc_000ee4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field9FieldNodeENS1_8instance12InstanceNodeEE13s_InheritanceE (VA 0x00671ea8)
@ File offset 0xee8.
.Lloc_000ee8:
    .fill 0x4, 1, 0x00

@ File offset 0xeec.
.Ldata_000eec:
    .asciz "Node::DagNode::InstanceNode::FieldNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field9FieldNodeENS1_8instance12InstanceNodeEE13s_InheritanceE (VA 0x00671eac)
@ File offset 0xf14.
.Lloc_000f14:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18IField3DObjectNodeENS3_9FieldNodeEE13s_InheritanceE (VA 0x00671e9c)
@ File offset 0xf18.
.Lloc_000f18:
    .fill 0x4, 1, 0x00

@ File offset 0xf1c.
.Ldata_000f1c:
    .asciz "Node::DagNode::InstanceNode::FieldNode::Field3DObjectNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18IField3DObjectNodeENS3_9FieldNodeEE13s_InheritanceE (VA 0x00671ea0)
@ File offset 0xf58.
.Lloc_000f58:
    .fill 0x4, 1, 0x00

@ File offset 0xf5c.
.Lloc_000f5c:
    stm r0, {r1, r2}
    ldr r0, .Lloc_000f18
    bl import_veneer_0001f8

@ File offset 0xf68.
.Lloc_000f68:
    ldr r0, .Lloc_000fdc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_000fd4
    ldr r0, .Lloc_000fdc
    bl import_veneer_0001f0
    cmp r0, #0
    addne r0, pc, #84  @ .Ldata_000fe0
    movne r2, r4
    beq .Lloc_000fd4

@ File offset 0xf90.
.Lloc_000f90:
    ldr r1, .Lliteral_000df0
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_000f90
    ldr r1, .Lloc_000e74
    mov r0, sp
    bl import_veneer_000200
    ldr r0, .Lloc_001020
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_000fdc
    pop {r4, lr}
    b import_veneer_0001f8

@ File offset 0xfd4.
.Lloc_000fd4:
    add sp, sp, #8
    pop {r4, pc}

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18FieldTransformNodeENS1_8instance13TransformNodeEE13s_InheritanceE (VA 0x00671e90)
@ File offset 0xfdc.
.Lloc_000fdc:
    .fill 0x4, 1, 0x00

@ File offset 0xfe0.
.Ldata_000fe0:
    .asciz "Node::DagNode::InstanceNode::TransformNode::FieldTransformNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18FieldTransformNodeENS1_8instance13TransformNodeEE13s_InheritanceE (VA 0x00671e94)
@ File offset 0x1020.
.Lloc_001020:
    .fill 0x4, 1, 0x00

@ File offset 0x1024.
#include "control_object.inc"
    .fill 0x4, 1, 0x00

@ File offset 0x10d4.
text_end:
    .fill 0xf2c, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
@ File offset 0x2000.
rodata_start:
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00
    .word 0x6946354e, 0x31646c65, 0x65694632, 0x6947646c
    .word 0x63696d6d, 0x4e00456b, 0x65694635, 0x3631646c
    .word 0x6c656946, 0x6d694764, 0x6b63696d, 0x7466694c
    .word 0xffff0045, 0x00000000, 0x00000000, 0x00000000
    .fill 0xfac, 1, 0x00

@ File offset 0x3000.
code_range_end:
module_name:
    .asciz "FieldGimmickLift"

@ File offset 0x3011.
module_name_end:
    .byte 0x00, 0x00, 0x00

@ File offset 0x3014.
segments:
    .word 0x000180, 0xf54, 0  @ segment 0
    .word 0x002000, 0xd0, 1  @ segment 1
    .word 0x0043cc, 0x88, 2  @ segment 2
    .word 0x000000, 0x0, 0  @ segment 3
    .word 0x000000, 0x0, 0  @ segment 4

@ File offset 0x3050.
segments_end:
named_exports:
    .word 0x003068, ((nnroControlObject_ - text_start) << 4)  @ nnroControlObject_

@ File offset 0x3058.
named_exports_end:
export_tree:
    .word 0x0001ffff, 0x00000000, 0x80000000, 0x00008001

@ File offset 0x3068.
export_strings:
export_tree_end:
    .asciz "nnroControlObject_"

@ File offset 0x307b.
export_strings_end:
    .byte 0x00

@ File offset 0x307c.
import_modules:
    .word 0x0033ec, 0x0033dc, 0, 0x0033dc, 2  @ FieldRo

@ File offset 0x3090.
import_modules_end:
import_patches:
    cro_patch ((.Lloc_0001ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000184 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000fdc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000f18 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000ee8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000df8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000e18 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000e3c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000e78 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000ea4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000dfc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000e40 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000e7c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000ea8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000204 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001020 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000f58 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000f14 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000e14 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000e38 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000e74 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000ea0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000ee4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00018c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000194 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00019c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00000001, 2, 1, 0, 0, 0x8
    cro_patch 0x00000081, 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_000e00 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000e44 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000e80 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000eac - text_start) << 4), 2, 1, 0, 0, 0x0

@ File offset 0x3294.
import_patches_end:
named_imports:
    .word 0x0033f4, 0x003090  @ __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
    .word 0x003415, 0x00309c  @ __cxa_guard_acquire (VA 0x00302988 Thumb)
    .word 0x003429, 0x0030a8  @ __cxa_guard_release (VA 0x00103e60 Thumb)
    .word 0x00343d, 0x0030b4  @ _ZdlPv (VA 0x0030181c ARM)
    .word 0x003444, 0x0030c0  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18FieldTransformNodeENS1_8instance13TransformNodeEE13s_InheritanceE (VA 0x00671e90)
    .word 0x0034c8, 0x0030cc  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18IField3DObjectNodeENS3_9FieldNodeEE13s_InheritanceE (VA 0x00671e9c)
    .word 0x00353e, 0x0030d8  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field9FieldNodeENS1_8instance12InstanceNodeEE13s_InheritanceE (VA 0x00671ea8)
    .word 0x0035b7, 0x0030e4  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
    .word 0x003619, 0x0030f0  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance12InstanceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671efc)
    .word 0x00368d, 0x0030fc  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance13TransformNodeENS3_12InstanceNodeEE13s_InheritanceE (VA 0x00671f14)
    .word 0x003708, 0x003108  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
    .word 0x00377c, 0x003114  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
    .word 0x0037ff, 0x003120  @ _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
    .word 0x003845, 0x00312c  @ _ZGVZN4gfl215renderingengine10scenegraph8instance13TransformNode11GetTypeHashEvE4hash (VA 0x00672130)
    .word 0x00389b, 0x003138  @ _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
    .word 0x0038f0, 0x003144  @ _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
    .word 0x00394e, 0x003150  @ _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
    .word 0x0039a1, 0x00315c  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18FieldTransformNodeENS1_8instance13TransformNodeEE13s_InheritanceE (VA 0x00671e94)
    .word 0x003a23, 0x003168  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18IField3DObjectNodeENS3_9FieldNodeEE13s_InheritanceE (VA 0x00671ea0)
    .word 0x003a97, 0x003174  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field9FieldNodeENS1_8instance12InstanceNodeEE13s_InheritanceE (VA 0x00671eac)
    .word 0x003b0e, 0x003180  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
    .word 0x003b6e, 0x00318c  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance12InstanceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f00)
    .word 0x003be0, 0x003198  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance13TransformNodeENS3_12InstanceNodeEE13s_InheritanceE (VA 0x00671f18)
    .word 0x003c59, 0x0031a4  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
    .word 0x003ccb, 0x0031b0  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
    .word 0x003d4c, 0x0031bc  @ _ZN4gfl215renderingengine10scenegraph17SceneGraphManager17TraverseModelFastEPNS1_7DagNodeE (VA 0x00323510 ARM)
    .word 0x003da7, 0x0031c8  @ _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
    .word 0x003dc9, 0x0031e0  @ _ZN5Field9MoveModel21FieldMoveModelManager33GetFieldMoveModelIndexFromEventIdEj (VA 0x003a51cc ARM)
    .word 0x003e19, 0x0031ec  @ _ZN5Field9MoveModel27FieldMoveModelShadowManager12UpdateShadowEv (VA 0x003a6e30 ARM)
    .word 0x003e5a, 0x0031f8  @ _ZN7poke_3d5model9BaseModel11SetPositionERKN4gfl24math7Vector3E (VA 0x004170e4 ARM)
    .word 0x003e9a, 0x003210  @ _ZNK5Field9MoveModel27FieldMoveModelShadowManager15GetEffectShadowEj (VA 0x0049f980 ARM)
    .word 0x003edf, 0x00321c  @ _ZNK5Field9MoveModel27FieldMoveModelShadowManager19GetEffectShadowFootEv (VA 0x0049f994 ARM)
    .word 0x003f28, 0x003228  @ _ZNK7poke_3d5model9BaseModel11GetPositionEv (VA 0x004a54b4 ARM)
    .word 0x003f54, 0x003234  @ _ZNK7poke_3d5model9BaseModel13GetJointIndexEPKc (VA 0x004a5504 ARM)
    .word 0x003f84, 0x003240  @ _ZNK7poke_3d5model9BaseModel21GetJointWorldPositionEi (VA 0x004a5948 ARM)
    .word 0x003fba, 0x00324c  @ _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .word 0x003fe0, 0x003258  @ _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .word 0x004009, 0x003264  @ _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
    .word 0x00404d, 0x003270  @ _ZZN4gfl215renderingengine10scenegraph8instance13TransformNode11GetTypeHashEvE4hash (VA 0x00672134)
    .word 0x0040a1, 0x00327c  @ _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
    .word 0x0040f4, 0x003288  @ _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)

@ File offset 0x33dc.
named_imports_end:
anonymous_imports:
    .word 0x64e880, 0x0031d4  @ FieldRo anonymous export (segment 0+0x64e88)
    .word 0x6a6cc0, 0x003204  @ FieldRo anonymous export (segment 0+0x6a6cc)

@ File offset 0x33ec.
anonymous_imports_end:
import_strings:
    .asciz "FieldRo"
    .asciz "__aeabi_vec_ctor_nocookie_nodtor"
    .asciz "__cxa_guard_acquire"
    .asciz "__cxa_guard_release"
    .asciz "_ZdlPv"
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
    .asciz "_ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18FieldTransformNodeENS1_8instance13TransformNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18IField3DObjectNodeENS3_9FieldNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field9FieldNodeENS1_8instance12InstanceNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance12InstanceNodeENS1_7DagNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance13TransformNodeENS3_12InstanceNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph17SceneGraphManager17TraverseModelFastEPNS1_7DagNodeE"
    .asciz "_ZN4gfl25debug9GFLassertEPKcjiS2_"
    .asciz "_ZN5Field9MoveModel21FieldMoveModelManager33GetFieldMoveModelIndexFromEventIdEj"
    .asciz "_ZN5Field9MoveModel27FieldMoveModelShadowManager12UpdateShadowEv"
    .asciz "_ZN7poke_3d5model9BaseModel11SetPositionERKN4gfl24math7Vector3E"
    .asciz "_ZNK5Field9MoveModel27FieldMoveModelShadowManager15GetEffectShadowEj"
    .asciz "_ZNK5Field9MoveModel27FieldMoveModelShadowManager19GetEffectShadowFootEv"
    .asciz "_ZNK7poke_3d5model9BaseModel11GetPositionEv"
    .asciz "_ZNK7poke_3d5model9BaseModel13GetJointIndexEPKc"
    .asciz "_ZNK7poke_3d5model9BaseModel21GetJointWorldPositionEi"
    .asciz "_ZTVN10__cxxabiv117__class_type_infoE"
    .asciz "_ZTVN10__cxxabiv120__si_class_type_infoE"
    .asciz "_ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8instance13TransformNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash"

@ File offset 0x4150.
import_strings_end:
internal_patches:
    cro_patch ((.Lloc_000df4 - text_start) << 4), 2, 2, 0, 0, 0x0
    cro_patch ((control_state_ptr - text_start) << 4), 2, 2, 0, 0, 0x4
    cro_patch ((control_end - text_start) << 4), 2, 0, 0, 0, 0x888
    cro_patch ((control_jump_table - text_start) << 4), 2, 0, 0, 0, 0xecc
    cro_patch 0x0000ebc0, 2, 0, 0, 0, 0xed4
    cro_patch 0x0000ec00, 2, 0, 0, 0, 0xedc
    cro_patch 0x0000ec40, 2, 0, 0, 0, 0xee8
    cro_patch 0x0000ec80, 2, 0, 0, 0, 0xef8
    cro_patch ((.Lloc_0009e4 - text_start) << 4), 2, 0, 0, 0, 0x88
    cro_patch 0x00000701, 2, 0, 0, 0, 0xa0
    cro_patch 0x00000b41, 2, 0, 0, 0, 0xa0
    cro_patch 0x00000781, 2, 0, 0, 0, 0xa4
    cro_patch 0x00000741, 2, 0, 0, 0, 0xa8
    cro_patch 0x00000b81, 2, 0, 0, 0, 0xa8
    cro_patch 0x000005c1, 2, 0, 0, 0, 0xac
    cro_patch 0x00000a01, 2, 0, 0, 0, 0xac
    cro_patch 0x00000801, 2, 0, 0, 0, 0xb0
    cro_patch 0x00000c41, 2, 0, 0, 0, 0xb0
    cro_patch 0x000007c1, 2, 0, 0, 0, 0xb4
    cro_patch 0x00000c01, 2, 0, 0, 0, 0xb4
    cro_patch 0x00000841, 2, 0, 0, 0, 0xb8
    cro_patch 0x00000c81, 2, 0, 0, 0, 0xb8
    cro_patch 0x00000881, 2, 0, 0, 0, 0xc0
    cro_patch 0x00000cc1, 2, 0, 0, 0, 0xc0
    cro_patch 0x000006c1, 2, 0, 0, 0, 0xc8
    cro_patch 0x00000b01, 2, 0, 0, 0, 0xc8
    cro_patch 0x00000581, 2, 0, 0, 0, 0xcc
    cro_patch 0x000009c1, 2, 0, 0, 0, 0xcc
    cro_patch 0x00000641, 2, 0, 0, 0, 0xd0
    cro_patch 0x00000a81, 2, 0, 0, 0, 0xd0
    cro_patch 0x00000681, 2, 0, 0, 0, 0xd4
    cro_patch 0x00000601, 2, 0, 0, 0, 0xdc
    cro_patch 0x00000a41, 2, 0, 0, 0, 0xdc
    cro_patch 0x00000541, 2, 0, 0, 0, 0xe4
    cro_patch 0x00000501, 2, 0, 0, 0, 0xf4
    cro_patch 0x00000bc1, 2, 0, 0, 0, 0x69c
    cro_patch 0x00000ac1, 2, 0, 0, 0, 0x7d4
    cro_patch 0x00000981, 2, 0, 0, 0, 0x868
    cro_patch 0x00000941, 2, 0, 0, 0, 0x878
    cro_patch 0x00000101, 2, 1, 0, 0, 0x0
    cro_patch 0x000004c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00000901, 2, 1, 0, 0, 0x8
    cro_patch 0x00000041, 2, 1, 0, 0, 0x14
    cro_patch 0x000000c1, 2, 1, 0, 0, 0x2b
    cro_patch ((.Lloc_000270 - text_start) << 4), 2, 1, 0, 0, 0x50
    cro_patch ((.Lloc_000280 - text_start) << 4), 2, 1, 0, 0, 0x50
    cro_patch ((.Lloc_0009f4 - text_start) << 4), 2, 1, 0, 0, 0x50
    cro_patch ((.Lloc_000a04 - text_start) << 4), 2, 1, 0, 0, 0x50
    cro_patch ((.Lloc_0009e0 - text_start) << 4), 2, 1, 0, 0, 0x94
    cro_patch ((control_pair_a_start - text_start) << 4), 2, 0, 0, 0, 0xf50
    cro_patch ((control_pair_a_end - text_start) << 4), 2, 0, 0, 0, 0xf54
    cro_patch ((control_pair_b_start - text_start) << 4), 2, 1, 0, 0, 0xd0
    cro_patch ((control_pair_b_end - text_start) << 4), 2, 1, 0, 0, 0xd0

@ File offset 0x43cc.
data:
internal_patches_end:
data_start:
    .fill 0x88, 1, 0x00

@ File offset 0x4454.
data_end:
    .fill 0xbac, 1, 0xcc

cro_end:
