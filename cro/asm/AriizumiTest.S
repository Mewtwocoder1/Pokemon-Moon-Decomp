#include "layout.inc"

@ Original CRO digests for header, code, metadata, and initialized data.
    .word 0x4110a1e1, 0x876e207c, 0xf7ca5ccd, 0x7f8e58b6
    .word 0x6e0d3e16, 0xa300ffb9, 0xad852a43, 0xd82cc373
    .word 0x9d7b02dd, 0x4e85290e, 0x3e833c7e, 0x11c9a5fb
    .word 0x99c8931e, 0x837c8eae, 0x3598b219, 0xee8b5d4e
    .word 0x2cf53bd7, 0x2a40233d, 0x2fe658fc, 0x87a999d8
    .word 0x785588a8, 0x8e424e00, 0x693303fb, 0x8522a617
    .word 0x12ac5117, 0xb4150ee7, 0x77166cf7, 0xae29d35c
    .word 0x613b9755, 0xb2da2125, 0x5c8a82de, 0xb38a6cdb

#include "header.inc"

@ Imported ARM veneers at file offsets 0x180, 0x188, and 0x190.
guard_acquire:
    cro_import_veneer guard_acquire_ptr
guard_release:
    cro_import_veneer guard_release_ptr
generate_inheritance:
    cro_import_veneer generate_inheritance_ptr

@ File offset 0x198. The function initializes three scenegraph inheritance records.
.type initialize_node_inheritance, %function
initialize_node_inheritance:
    ldr r0, initial_float_ptr
    vldr s0, initial_float
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, dag_inheritance_guard_ptr
    ldr r4, fnv_prime
    ldr r0, [r0]
    tst r0, #1
    bne .Lcheck_resource_guard
    ldr r0, dag_inheritance_guard_ptr
    bl guard_acquire
    cmp r0, #0
    beq .Lcheck_resource_guard
    ldr r0, dag_hash_guard_ptr
    ldr r0, [r0]
    tst r0, #1
    bne .Lgenerate_dag
    ldr r0, dag_hash_guard_ptr
    bl guard_acquire
    cmp r0, #0
    beq .Lgenerate_dag
    ldr r1, dag_hash_ptr
    adr r0, dag_name
    str r4, [r1]
.Lhash_dag_name:
    ldr r2, [r1]
    ldr r3, fnv_prime
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lhash_dag_name
    ldr r0, dag_hash_guard_ptr
    bl guard_release
.Lgenerate_dag:
    ldr r0, dag_hash_ptr
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl generate_inheritance
    ldr r0, dag_inheritance_ptr
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, dag_inheritance_guard_ptr
    bl guard_release
.Lcheck_resource_guard:
    ldr r0, resource_inheritance_guard_ptr
    ldr r0, [r0]
    tst r0, #1
    bne .Lcheck_animation_guard
    ldr r0, resource_inheritance_guard_ptr
    bl guard_acquire
    cmp r0, #0
    nop
    beq .Lcheck_animation_guard
    ldr r0, resource_hash_guard_ptr
    ldr r0, [r0]
    tst r0, #1
    bne .Lgenerate_resource
    ldr r0, resource_hash_guard_ptr
    bl guard_acquire
    cmp r0, #0
    nop
    beq .Lgenerate_resource
    ldr r1, resource_hash_ptr
    adr r0, resource_name
    str r4, [r1]
.Lhash_resource_name:
    ldr r2, [r1]
    ldr r3, fnv_prime
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lhash_resource_name
    ldr r0, resource_hash_guard_ptr
    bl guard_release
.Lgenerate_resource:
    ldr r0, resource_hash_ptr
    ldr r1, dag_inheritance_ptr
    ldr r2, [r0]
    mov r0, sp
    bl generate_inheritance
    ldr r0, resource_inheritance_ptr
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, resource_inheritance_guard_ptr
    bl guard_release
.Lcheck_animation_guard:
    ldr r0, animation_inheritance_guard_ptr
    ldr r0, [r0]
    tst r0, #1
    bne .Lreturn
    ldr r0, animation_inheritance_guard_ptr
    bl guard_acquire
    cmp r0, #0
    nop
    beq .Lreturn
    ldr r0, animation_hash_guard_ptr
    ldr r0, [r0]
    tst r0, #1
    bne .Lgenerate_animation
    ldr r0, animation_hash_guard_ptr
    bl guard_acquire
    cmp r0, #0
    nop
    beq .Lgenerate_animation
    ldr r1, animation_hash_ptr
    adr r0, animation_name
    str r4, [r1]
.Lhash_animation_name:
    ldr r2, [r1]
    ldr r3, fnv_prime
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lhash_animation_name
    ldr r0, animation_hash_guard_ptr
    bl guard_release
.Lgenerate_animation:
    ldr r0, animation_hash_ptr
    ldr r1, resource_inheritance_ptr
    ldr r2, [r0]
    mov r0, sp
    bl generate_inheritance
    ldr r0, animation_inheritance_ptr
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, animation_inheritance_guard_ptr
    pop {r4, lr}
    b guard_release
.Lreturn:
    add sp, sp, #8
    pop {r4, pc}
.size initialize_node_inheritance, . - initialize_node_inheritance

@ Literals and type names at file offset 0x3bc.
initial_float:
    .word 0x3f32b8c3
fnv_prime:
    .word 0x1000193
initial_float_ptr:
    .word 0
dag_inheritance_guard_ptr:
    .word 0
dag_hash_guard_ptr:
    .word 0
dag_hash_ptr:
    .word 0
dag_name:
    .asciz "Node::DagNode"
    .balign 4, 0
dag_inheritance_ptr:
    .word 0
resource_inheritance_guard_ptr:
    .word 0
resource_hash_guard_ptr:
    .word 0
resource_hash_ptr:
    .word 0
resource_name:
    .asciz "Node::DagNode::ResourceNode"
    .balign 4, 0
resource_inheritance_ptr:
    .word 0
animation_inheritance_guard_ptr:
    .word 0
animation_hash_guard_ptr:
    .word 0
animation_hash_ptr:
    .word 0
animation_name:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .balign 4, 0
animation_inheritance_ptr:
    .word 0

#include "control_object.inc"
initializer_ptr:
    .word 0
text_end:

.org 0x1000, 0
module_name:
    .asciz "AriizumiTest"
module_name_end:
.balign 4, 0

#include "export_tables.inc"

.balign 4, 0
@ Import patch chains at file offset 0x1078. Each chain has one patch.
import_patches:
patch_guard_acquire:
    patch_text guard_acquire_ptr, 1, 0
patch_guard_release:
    patch_text guard_release_ptr, 1, 0
patch_dag_inheritance_guard:
    patch_text dag_inheritance_guard_ptr, 1, 0
patch_resource_inheritance_guard:
    patch_text resource_inheritance_guard_ptr, 1, 0
patch_animation_inheritance_guard:
    patch_text animation_inheritance_guard_ptr, 1, 0
patch_dag_hash_guard:
    patch_text dag_hash_guard_ptr, 1, 0
patch_resource_hash_guard:
    patch_text resource_hash_guard_ptr, 1, 0
patch_animation_hash_guard:
    patch_text animation_hash_guard_ptr, 1, 0
patch_generate_inheritance:
    patch_text generate_inheritance_ptr, 1, 0
patch_dag_inheritance:
    patch_text dag_inheritance_ptr, 1, 0
patch_resource_inheritance:
    patch_text resource_inheritance_ptr, 1, 0
patch_animation_inheritance:
    patch_text animation_inheritance_ptr, 1, 0
patch_dag_hash:
    patch_text dag_hash_ptr, 1, 0
patch_resource_hash:
    patch_text resource_hash_ptr, 1, 0
patch_animation_hash:
    patch_text animation_hash_ptr, 1, 0
import_patches_end:

named_imports:
    .word name_guard_acquire - cro_start, patch_guard_acquire - cro_start
    .word name_guard_release - cro_start, patch_guard_release - cro_start
    .word name_dag_inheritance_guard - cro_start, patch_dag_inheritance_guard - cro_start
    .word name_resource_inheritance_guard - cro_start, patch_resource_inheritance_guard - cro_start
    .word name_animation_inheritance_guard - cro_start, patch_animation_inheritance_guard - cro_start
    .word name_dag_hash_guard - cro_start, patch_dag_hash_guard - cro_start
    .word name_resource_hash_guard - cro_start, patch_resource_hash_guard - cro_start
    .word name_animation_hash_guard - cro_start, patch_animation_hash_guard - cro_start
    .word name_generate_inheritance - cro_start, patch_generate_inheritance - cro_start
    .word name_dag_inheritance - cro_start, patch_dag_inheritance - cro_start
    .word name_resource_inheritance - cro_start, patch_resource_inheritance - cro_start
    .word name_animation_inheritance - cro_start, patch_animation_inheritance - cro_start
    .word name_dag_hash - cro_start, patch_dag_hash - cro_start
    .word name_resource_hash - cro_start, patch_resource_hash - cro_start
    .word name_animation_hash - cro_start, patch_animation_hash - cro_start
named_imports_end:

import_strings:
name_guard_acquire:
    .asciz "__cxa_guard_acquire"
name_guard_release:
    .asciz "__cxa_guard_release"
name_dag_inheritance_guard:
    .asciz "_ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE"
name_resource_inheritance_guard:
    .asciz "_ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE"
name_animation_inheritance_guard:
    .asciz "_ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE"
name_dag_hash_guard:
    .asciz "_ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash"
name_resource_hash_guard:
    .asciz "_ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash"
name_animation_hash_guard:
    .asciz "_ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash"
name_generate_inheritance:
    .asciz "_ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE"
name_dag_inheritance:
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE"
name_resource_inheritance:
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE"
name_animation_inheritance:
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE"
name_dag_hash:
    .asciz "_ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash"
name_resource_hash:
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash"
name_animation_hash:
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash"
import_strings_end:
.balign 4, 0

#include "control_patches.inc"
internal_patches:
    patch_text initial_float_ptr, 2, 0
    patch_text control_state_ptr, 2, 4
    patch_text initializer_ptr, 0, initialize_node_inheritance - text_start
    patch_control_dispatch
    patch_text control_pair_a_start, 0, initializer_ptr - text_start
    patch_text control_pair_a_end,   0, text_end - text_start
    patch_text control_pair_b_start, 1, 0
    patch_text control_pair_b_end,   1, 0
internal_patches_end:
data_start:
    .zero 0x44
data_end:

.org 0x2000, 0xcc
cro_end:
