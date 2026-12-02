#include "layout.inc"
#include "record_macros.inc"
#include "cpp_body.inc"

@ CRO header digests and section descriptors. Locations are file offsets.
    .word 0xd1ca3ca3, 0x04b34774, 0x071d6851, 0x79659bda
    .word 0x06d1674d, 0x10c6a456, 0x0a180e82, 0x14df6d88
    .word 0xf2197ddb, 0x3157c1a0, 0xb08505bf, 0xe39fe2e1
    .word 0x819bc3dd, 0xe90c06c5, 0x7cb6374a, 0x77b2224d
    .word 0x3448777a, 0xdc6dcbc6, 0xc044988c, 0x0cf14624
    .word 0x76e260e7, 0x9b168b1e, 0xaa3cdf64, 0x1936d4ec
    .word 0x7ea5ad85, 0x961e601f, 0x385f702d, 0xb4ad8592
    .word 0x0b454fe7, 0x247206c0, 0x39f7fe0d, 0x7f45829d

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
    .word 0x002074, 0x0  @ import_modules
    record_table import_patches, import_patches_end, 12  @ import_patches
    record_table named_imports, named_imports_end, 8  @ named_imports
    .word 0x0022b8, 0x0  @ indexed_imports
    .word 0x0022b8, 0x0  @ anonymous_imports
    file_range import_strings, import_strings_end  @ import_strings
    .word 0x002e40, 0x0  @ unknown_120
    record_table internal_patches, internal_patches_end, 12  @ internal_patches
    .word 0x002e40, 0x0  @ unknown_130
    .fill 0x48, 1, 0x00

@ Import __cxa_guard_acquire (VA 0x00302988 Thumb)
@ File offset 0x180.
import_veneer_000180:
text_start:
    cro_import_veneer .Lloc_000184

@ Import __cxa_guard_release (VA 0x00103e60 Thumb)
@ File offset 0x188.
import_veneer_000188:
    cro_import_veneer .Lloc_00018c

@ Import _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
@ File offset 0x190.
import_veneer_000190:
    cro_import_veneer .Lloc_000194

@ File offset 0x198.
.type sub_000198, %function
sub_000198:
#ifdef CRO_USE_CPP
    cpp_body field_debug_init_value, 0x18
    .set .Lliteral_0001a8, sub_000198 + 0x10
    .set .Lloc_0001ac, sub_000198 + 0x14
#else
    ldr r0, .Lloc_0001ac
    vldr s0, .Lliteral_0001a8
    vstr s0, [r0]
    bx lr

@ File offset 0x1a8.
.Lliteral_0001a8:
    .word 0x3f32b8c3

@ File offset 0x1ac.
.Lloc_0001ac:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x1b0.
.type sub_0001b0, %function
sub_0001b0:
    ldr r0, .Lloc_00059c
    vldr s0, .Lliteral_000594
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0005a0
    ldr r4, .Lliteral_000598
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00026c
    ldr r0, .Lloc_0005a0
    bl import_veneer_000180
    cmp r0, #0
    beq .Lloc_00026c
    ldr r0, .Lloc_0005a4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_000244
    ldr r0, .Lloc_0005a4
    bl import_veneer_000180
    cmp r0, #0
    beq .Lloc_000244
    ldr r1, .Lloc_0005a8
    add r0, pc, #920  @ .Ldata_0005ac
    str r4, [r1]

@ File offset 0x214.
.Lloc_000214:
    ldr r2, [r1]
    ldr r3, .Lliteral_000598
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_000214
    ldr r0, .Lloc_0005a4
    bl import_veneer_000188

@ File offset 0x244.
.Lloc_000244:
    ldr r0, .Lloc_0005a8
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000190
    ldr r0, .Lloc_0005bc
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0005a0
    bl import_veneer_000188

@ File offset 0x26c.
.Lloc_00026c:
    ldr r0, .Lloc_0005c0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0002d0
    ldr r0, .Lloc_0005c0
    bl import_veneer_000180
    cmp r0, #0
    addne r0, pc, #820  @ .Ldata_0005c4
    movne r2, r4
    beq .Lloc_0002d0

@ File offset 0x294.
.Lloc_000294:
    ldr r1, .Lliteral_000598
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_000294
    ldr r1, .Lloc_0005bc
    mov r0, sp
    bl import_veneer_000190
    ldr r0, .Lloc_0005e0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0005c0
    bl import_veneer_000188

@ File offset 0x2d0.
.Lloc_0002d0:
    ldr r0, .Lloc_0005e4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00037c
    ldr r0, .Lloc_0005e4
    bl import_veneer_000180
    cmp r0, #0
    nop {0}
    beq .Lloc_00037c
    ldr r0, .Lloc_0005e8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_000354
    ldr r0, .Lloc_0005e8
    bl import_veneer_000180
    cmp r0, #0
    nop {0}
    beq .Lloc_000354
    ldr r1, .Lloc_0005ec
    add r0, pc, #716  @ .Ldata_0005f0
    str r4, [r1]

@ File offset 0x324.
.Lloc_000324:
    ldr r2, [r1]
    ldr r3, .Lliteral_000598
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_000324
    ldr r0, .Lloc_0005e8
    bl import_veneer_000188

@ File offset 0x354.
.Lloc_000354:
    ldr r0, .Lloc_0005ec
    ldr r1, .Lloc_0005e0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000190
    ldr r0, .Lloc_00061c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0005e4
    bl import_veneer_000188

@ File offset 0x37c.
.Lloc_00037c:
    ldr r0, .Lloc_000620
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_000428
    ldr r0, .Lloc_000620
    bl import_veneer_000180
    cmp r0, #0
    nop {0}
    beq .Lloc_000428
    ldr r0, .Lloc_000624
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_000400
    ldr r0, .Lloc_000624
    bl import_veneer_000180
    cmp r0, #0
    nop {0}
    beq .Lloc_000400
    ldr r1, .Lloc_000628
    add r0, pc, #604  @ .Ldata_00062c
    str r4, [r1]

@ File offset 0x3d0.
.Lloc_0003d0:
    ldr r2, [r1]
    ldr r3, .Lliteral_000598
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0003d0
    ldr r0, .Lloc_000624
    bl import_veneer_000188

@ File offset 0x400.
.Lloc_000400:
    ldr r0, .Lloc_000628
    ldr r1, .Lloc_0005bc
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000190
    ldr r0, .Lloc_000648
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_000620
    bl import_veneer_000188

@ File offset 0x428.
.Lloc_000428:
    ldr r0, .Lloc_00064c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0004d4
    ldr r0, .Lloc_00064c
    bl import_veneer_000180
    cmp r0, #0
    nop {0}
    beq .Lloc_0004d4
    ldr r0, .Lloc_000650
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0004ac
    ldr r0, .Lloc_000650
    bl import_veneer_000180
    cmp r0, #0
    nop {0}
    beq .Lloc_0004ac
    ldr r1, .Lloc_000654
    add r0, pc, #476  @ .Ldata_000658
    str r4, [r1]

@ File offset 0x47c.
.Lloc_00047c:
    ldr r2, [r1]
    ldr r3, .Lliteral_000598
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00047c
    ldr r0, .Lloc_000650
    bl import_veneer_000188

@ File offset 0x4ac.
.Lloc_0004ac:
    ldr r0, .Lloc_000654
    ldr r1, .Lloc_000648
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000190
    ldr r0, .Lloc_00068c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00064c
    bl import_veneer_000188

@ File offset 0x4d4.
.Lloc_0004d4:
    ldr r0, .Lloc_000690
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_000538
    ldr r0, .Lloc_000690
    bl import_veneer_000180
    cmp r0, #0
    addne r0, pc, #412  @ .Ldata_000694
    movne r2, r4
    beq .Lloc_000538

@ File offset 0x4fc.
.Lloc_0004fc:
    ldr r1, .Lliteral_000598
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_0004fc
    ldr r1, .Lloc_0005e0
    mov r0, sp
    bl import_veneer_000190
    ldr r0, .Lloc_0006bc
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_000690
    bl import_veneer_000188

@ File offset 0x538.
.Lloc_000538:
    ldr r0, .Lloc_0006c0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_000710
    ldr r0, .Lloc_0006c0
    bl import_veneer_000180
    cmp r0, #0
    addne r0, pc, #360  @ .Ldata_0006c4
    movne r2, r4
    beq .Lloc_000710

@ File offset 0x560.
.Lloc_000560:
    ldr r1, .Lliteral_000598
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_000560
    ldr r1, .Lloc_0006bc
    mov r0, sp
    bl import_veneer_000190
    ldr r0, .Lloc_000700
    ldm sp, {r1, r2}
    b .Lloc_000704

@ File offset 0x594.
.Lliteral_000594:
    .word 0x3f32b8c3

@ File offset 0x598.
.Lliteral_000598:
    .word 0x01000193

@ File offset 0x59c.
.Lloc_00059c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x5a0.
.Lloc_0005a0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x5a4.
.Lloc_0005a4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x5a8.
.Lloc_0005a8:
    .fill 0x4, 1, 0x00

@ File offset 0x5ac.
.Ldata_0005ac:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x5bc.
.Lloc_0005bc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance12InstanceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671efc)
@ File offset 0x5c0.
.Lloc_0005c0:
    .fill 0x4, 1, 0x00

@ File offset 0x5c4.
.Ldata_0005c4:
    .asciz "Node::DagNode::InstanceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance12InstanceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f00)
@ File offset 0x5e0.
.Lloc_0005e0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance13TransformNodeENS3_12InstanceNodeEE13s_InheritanceE (VA 0x00671f14)
@ File offset 0x5e4.
.Lloc_0005e4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8instance13TransformNode11GetTypeHashEvE4hash (VA 0x00672130)
@ File offset 0x5e8.
.Lloc_0005e8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8instance13TransformNode11GetTypeHashEvE4hash (VA 0x00672134)
@ File offset 0x5ec.
.Lloc_0005ec:
    .fill 0x4, 1, 0x00

@ File offset 0x5f0.
.Ldata_0005f0:
    .asciz "Node::DagNode::InstanceNode::TransformNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance13TransformNodeENS3_12InstanceNodeEE13s_InheritanceE (VA 0x00671f18)
@ File offset 0x61c.
.Lloc_00061c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x620.
.Lloc_000620:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x624.
.Lloc_000624:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x628.
.Lloc_000628:
    .fill 0x4, 1, 0x00

@ File offset 0x62c.
.Ldata_00062c:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x648.
.Lloc_000648:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x64c.
.Lloc_00064c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x650.
.Lloc_000650:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x654.
.Lloc_000654:
    .fill 0x4, 1, 0x00

@ File offset 0x658.
.Ldata_000658:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x68c.
.Lloc_00068c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field9FieldNodeENS1_8instance12InstanceNodeEE13s_InheritanceE (VA 0x00671ea8)
@ File offset 0x690.
.Lloc_000690:
    .fill 0x4, 1, 0x00

@ File offset 0x694.
.Ldata_000694:
    .asciz "Node::DagNode::InstanceNode::FieldNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field9FieldNodeENS1_8instance12InstanceNodeEE13s_InheritanceE (VA 0x00671eac)
@ File offset 0x6bc.
.Lloc_0006bc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18IField3DObjectNodeENS3_9FieldNodeEE13s_InheritanceE (VA 0x00671e9c)
@ File offset 0x6c0.
.Lloc_0006c0:
    .fill 0x4, 1, 0x00

@ File offset 0x6c4.
.Ldata_0006c4:
    .asciz "Node::DagNode::InstanceNode::FieldNode::Field3DObjectNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18IField3DObjectNodeENS3_9FieldNodeEE13s_InheritanceE (VA 0x00671ea0)
@ File offset 0x700.
.Lloc_000700:
    .fill 0x4, 1, 0x00

@ File offset 0x704.
.Lloc_000704:
    stm r0, {r1, r2}
    ldr r0, .Lloc_0006c0
    bl import_veneer_000188

@ File offset 0x710.
.Lloc_000710:
    ldr r0, .Lloc_0007e8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_000774
    ldr r0, .Lloc_0007e8
    bl import_veneer_000180
    cmp r0, #0
    addne r0, pc, #184  @ .Ldata_0007ec
    movne r2, r4
    beq .Lloc_000774

@ File offset 0x738.
.Lloc_000738:
    ldr r1, .Lliteral_000598
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_000738
    ldr r1, .Lloc_00061c
    mov r0, sp
    bl import_veneer_000190
    ldr r0, .Lloc_00082c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0007e8
    bl import_veneer_000188

@ File offset 0x774.
.Lloc_000774:
    ldr r0, .Lloc_000830
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0007e0
    ldr r0, .Lloc_000830
    bl import_veneer_000180
    cmp r0, #0
    ldrne r0, .Lloc_000834
    movne r2, r4
    beq .Lloc_0007e0

@ File offset 0x79c.
.Lloc_00079c:
    ldr r1, .Lliteral_000598
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_00079c
    ldr r1, .Lloc_000700
    mov r0, sp
    bl import_veneer_000190
    ldr r0, .Lloc_000838
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_000830
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x7e0.
.Lloc_0007e0:
    add sp, sp, #8
    pop {r4, pc}

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18FieldTransformNodeENS1_8instance13TransformNodeEE13s_InheritanceE (VA 0x00671e90)
@ File offset 0x7e8.
.Lloc_0007e8:
    .fill 0x4, 1, 0x00

@ File offset 0x7ec.
.Ldata_0007ec:
    .asciz "Node::DagNode::InstanceNode::TransformNode::FieldTransformNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18FieldTransformNodeENS1_8instance13TransformNodeEE13s_InheritanceE (VA 0x00671e94)
@ File offset 0x82c.
.Lloc_00082c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field10TrialModel15FieldTrialModelENS3_18IField3DObjectNodeEE13s_InheritanceE (VA 0x00671e84)
@ File offset 0x830.
.Lloc_000830:
    .fill 0x4, 1, 0x00

@ File offset 0x834.
.Lloc_000834:
    .fill 0x4, 1, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field10TrialModel15FieldTrialModelENS3_18IField3DObjectNodeEE13s_InheritanceE (VA 0x00671e88)
@ File offset 0x838.
.Lloc_000838:
    .fill 0x4, 1, 0x00

@ File offset 0x83c.
#include "control_object.inc"
    .fill 0x4, 1, 0x00

@ File offset 0x8ec.
.Lloc_0008ec:
    .fill 0x4, 1, 0x00

@ File offset 0x8f0.
text_end:
    .fill 0x710, 1, 0x00

@ File offset 0x1000.
rodata_start:
    .word 0x65646f4e, 0x61443a3a, 0x646f4e67, 0x493a3a65
    .word 0x6174736e, 0x4e65636e, 0x3a65646f, 0x6569463a
    .word 0x6f4e646c, 0x3a3a6564, 0x6c656946, 0x4f443364
    .word 0x63656a62, 0x646f4e74, 0x463a3a65, 0x646c6569
    .word 0x61697254, 0x646f4d6c, 0x00006c65, 0x00000000
    .fill 0xfb0, 1, 0x00

@ File offset 0x2000.
code_range_end:
module_name:
    .asciz "FieldDebug"

@ File offset 0x200b.
module_name_end:
    .byte 0x00

@ File offset 0x200c.
segments:
    .word 0x000180, 0x770, 0  @ segment 0
    .word 0x001000, 0x4c, 1  @ segment 1
    .word 0x002ef4, 0x98, 2  @ segment 2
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
import_patches:
    cro_patch ((.Lloc_000184 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00018c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000830 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007e8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006c0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000690 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005a0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005c0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000620 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00064c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005e8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000624 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000650 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000194 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000838 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00082c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000700 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005e0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00061c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000648 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00068c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005a8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000628 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000654 - text_start) << 4), 2, 1, 0, 0, 0x0

@ File offset 0x21d0.
import_patches_end:
named_imports:
    .word 0x0022b8, 0x002074  @ __cxa_guard_acquire (VA 0x00302988 Thumb)
    .word 0x0022cc, 0x002080  @ __cxa_guard_release (VA 0x00103e60 Thumb)
    .word 0x0022e0, 0x00208c  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field10TrialModel15FieldTrialModelENS3_18IField3DObjectNodeEE13s_InheritanceE (VA 0x00671e84)
    .word 0x002369, 0x002098  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18FieldTransformNodeENS1_8instance13TransformNodeEE13s_InheritanceE (VA 0x00671e90)
    .word 0x0023ed, 0x0020a4  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18IField3DObjectNodeENS3_9FieldNodeEE13s_InheritanceE (VA 0x00671e9c)
    .word 0x002463, 0x0020b0  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field9FieldNodeENS1_8instance12InstanceNodeEE13s_InheritanceE (VA 0x00671ea8)
    .word 0x0024dc, 0x0020bc  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
    .word 0x00253e, 0x0020c8  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance12InstanceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671efc)
    .word 0x0025b2, 0x0020d4  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance13TransformNodeENS3_12InstanceNodeEE13s_InheritanceE (VA 0x00671f14)
    .word 0x00262d, 0x0020e0  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
    .word 0x0026a1, 0x0020ec  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
    .word 0x002724, 0x0020f8  @ _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
    .word 0x00276a, 0x002104  @ _ZGVZN4gfl215renderingengine10scenegraph8instance13TransformNode11GetTypeHashEvE4hash (VA 0x00672130)
    .word 0x0027c0, 0x002110  @ _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
    .word 0x002815, 0x00211c  @ _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
    .word 0x002873, 0x002128  @ _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
    .word 0x0028c6, 0x002134  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field10TrialModel15FieldTrialModelENS3_18IField3DObjectNodeEE13s_InheritanceE (VA 0x00671e88)
    .word 0x00294d, 0x002140  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18FieldTransformNodeENS1_8instance13TransformNodeEE13s_InheritanceE (VA 0x00671e94)
    .word 0x0029cf, 0x00214c  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18IField3DObjectNodeENS3_9FieldNodeEE13s_InheritanceE (VA 0x00671ea0)
    .word 0x002a43, 0x002158  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field9FieldNodeENS1_8instance12InstanceNodeEE13s_InheritanceE (VA 0x00671eac)
    .word 0x002aba, 0x002164  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
    .word 0x002b1a, 0x002170  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance12InstanceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f00)
    .word 0x002b8c, 0x00217c  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance13TransformNodeENS3_12InstanceNodeEE13s_InheritanceE (VA 0x00671f18)
    .word 0x002c05, 0x002188  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
    .word 0x002c77, 0x002194  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
    .word 0x002cf8, 0x0021a0  @ _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
    .word 0x002d3c, 0x0021ac  @ _ZZN4gfl215renderingengine10scenegraph8instance13TransformNode11GetTypeHashEvE4hash (VA 0x00672134)
    .word 0x002d90, 0x0021b8  @ _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
    .word 0x002de3, 0x0021c4  @ _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)

@ File offset 0x22b8.
named_imports_end:
import_strings:
    .asciz "__cxa_guard_acquire"
    .asciz "__cxa_guard_release"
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
    .asciz "_ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8instance13TransformNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash"

@ File offset 0x2e3f.
import_strings_end:
    .byte 0x00

@ File offset 0x2e40.
internal_patches:
    cro_patch ((.Lloc_000834 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ac - text_start) << 4), 2, 2, 0, 0, 0x0
    cro_patch ((.Lloc_00059c - text_start) << 4), 2, 2, 0, 0, 0x4
    cro_patch ((control_state_ptr - text_start) << 4), 2, 2, 0, 0, 0x8
    cro_patch ((control_end - text_start) << 4), 2, 0, 0, 0, 0x18
    cro_patch ((.Lloc_0008ec - text_start) << 4), 2, 0, 0, 0, 0x30
    cro_patch ((control_jump_table - text_start) << 4), 2, 0, 0, 0, 0x6e4
    cro_patch 0x00006d40, 2, 0, 0, 0, 0x6ec
    cro_patch 0x00006d80, 2, 0, 0, 0, 0x6f4
    cro_patch 0x00006dc0, 2, 0, 0, 0, 0x700
    cro_patch 0x00006e00, 2, 0, 0, 0, 0x710
    cro_patch ((control_pair_a_start - text_start) << 4), 2, 0, 0, 0, 0x768
    cro_patch ((control_pair_a_end - text_start) << 4), 2, 0, 0, 0, 0x770
    cro_patch ((control_pair_b_start - text_start) << 4), 2, 1, 0, 0, 0x4c
    cro_patch ((control_pair_b_end - text_start) << 4), 2, 1, 0, 0, 0x4c

@ File offset 0x2ef4.
data:
internal_patches_end:
data_start:
    .fill 0x98, 1, 0x00

@ File offset 0x2f8c.
data_end:
    .fill 0x74, 1, 0xcc

cro_end:
