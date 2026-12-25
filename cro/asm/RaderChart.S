#include "layout.inc"
#include "record_macros.inc"
#include "cpp_body.inc"

@ CRO header digests and section descriptors. Locations are file offsets.
    .word 0x91eb829d, 0x1025c050, 0x54f44d0d, 0xa5612c3e
    .word 0x3523a989, 0x7c839947, 0x34323b18, 0x8b060a06
    .word 0x316342dd, 0x9337784f, 0xab562c83, 0xe5a8f67e
    .word 0x98d7e04b, 0x9ca7a402, 0xedb6f415, 0x7a6ce1d6
    .word 0xe0260c2b, 0x35aa0078, 0xd0b41a20, 0xee74cb14
    .word 0x6680381f, 0x76cbad76, 0x3119d08d, 0xedd681ee
    .word 0x12ac5117, 0xb4150ee7, 0x77166cf7, 0xae29d35c
    .word 0x613b9755, 0xb2da2125, 0x5c8a82de, 0xb38a6cdb

@ File offset 0x80.
cro_header:
    .ascii "CRO0"
    .word module_name - cro_start, 0, 0
    .word cro_end - cro_start, 0xa8, 0x0, 0x0
    .word ((nnroControlObject_ - text_start) << 4)
    .word 0xffffffff
    .word 0xffffffff
    .word 0xffffffff
    file_range text_start, code_range_end  @ code
    file_range data, data_end  @ data
    file_range module_name, module_name_end  @ module_name
    record_table segments, segments_end, 12  @ segments
    record_table named_exports, named_exports_end, 8  @ named_exports
    .word 0x004060, 0x0  @ indexed_exports
    file_range export_strings, export_strings_end  @ export_strings
    record_table export_tree, export_tree_end, 8  @ export_tree
    .word 0x004074, 0x0  @ import_modules
    record_table import_patches, import_patches_end, 12  @ import_patches
    record_table named_imports, named_imports_end, 8  @ named_imports
    .word 0x00457c, 0x0  @ indexed_imports
    .word 0x00457c, 0x0  @ anonymous_imports
    file_range import_strings, import_strings_end  @ import_strings
    .word 0x0053ac, 0x0  @ unknown_120
    record_table internal_patches, internal_patches_end, 12  @ internal_patches
    .word 0x0053ac, 0x0  @ unknown_130
    .fill 0x48, 1, 0x00

@ File offset 0x180.
text_start:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0

@ Import _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
@ File offset 0x194.
import_veneer_000194:
    cro_import_veneer .Lloc_000198

@ Import _ZN3app4util12FileAccessor8FileOpenEjPN4gfl24heap11CtrHeapBaseEbNS2_2fs10ToolDefine11ArcLangType3TagE (VA 0x00306d74 ARM)
@ File offset 0x19c.
import_veneer_00019c:
    cro_import_veneer .Lloc_0001a0

@ Import _ZN3app4util12FileAccessor8FileLoadEjjPPvPN4gfl24heap11CtrHeapBaseEbjNS4_2fs10ToolDefine11ArcLangType3TagEPjSC_ (VA 0x00306c8c ARM)
@ File offset 0x1a4.
import_veneer_0001a4:
    cro_import_veneer .Lloc_0001a8

@ Import _ZN3app4util12FileAccessor9FileCloseEjPN4gfl24heap11CtrHeapBaseE (VA 0x00306e2c ARM)
@ File offset 0x1ac.
import_veneer_0001ac:
    cro_import_veneer .Lloc_0001b0

@ Import _ZN7poke_3d5model9BaseModel11SetPositionERKN4gfl24math7Vector3E (VA 0x004170e4 ARM)
@ File offset 0x1b4.
import_veneer_0001b4:
    cro_import_veneer .Lloc_0001b8

@ Import _ZN3app4util12FileAccessor10IsFileOpenEj (VA 0x00306858 ARM)
@ File offset 0x1bc.
import_veneer_0001bc:
    cro_import_veneer .Lloc_0001c0

@ Import _ZN3app4util12FileAccessor10IsFileLoadEPPv (VA 0x00497508 ARM)
@ File offset 0x1c4.
import_veneer_0001c4:
    cro_import_veneer .Lloc_0001c8

@ Import _ZN3app4util12FileAccessor11IsFileCloseEj (VA 0x0030687c ARM)
@ File offset 0x1cc.
import_veneer_0001cc:
    cro_import_veneer .Lloc_0001d0

@ Import _ZdlPv (VA 0x0030181c ARM)
@ File offset 0x1d4.
import_veneer_0001d4:
    cro_import_veneer .Lloc_0001d8

@ Import _ZN4gfl215renderingengine8renderer17RenderingPipeLine15SceneRenderPath10InitializeEPNS_3gfx12IGLAllocatorERKNS3_15InitDescriptionE (VA 0x003360e0 ARM)
@ File offset 0x1dc.
import_veneer_0001dc:
    cro_import_veneer .Lloc_0001e0

@ Import __aeabi_memclr (VA 0x00108a70 ARM)
@ File offset 0x1e4.
import_veneer_0001e4:
    cro_import_veneer .Lloc_0001e8

@ Import __aeabi_memclr4 (VA 0x002fe954 ARM)
@ File offset 0x1ec.
import_veneer_0001ec:
    cro_import_veneer .Lloc_0001f0

@ Import __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
@ File offset 0x1f4.
import_veneer_0001f4:
    cro_import_veneer .Lloc_0001f8

@ Import _ZN4gfl215renderingengine8renderer17RenderingPipeLine15SceneRenderPath7ExecuteERKNS2_11DrawContextE (VA 0x003368a0 ARM)
@ File offset 0x1fc.
import_veneer_0001fc:
    cro_import_veneer .Lloc_000200

@ Import _ZN7poke_3d5model9BaseModel24SetMaterialColorConstantEiiRKN4gfl24math7Vector4E (VA 0x00417d1c ARM)
@ File offset 0x204.
import_veneer_000204:
    cro_import_veneer .Lloc_000208

@ Import _ZN4gfl26thread12ThreadStatic12CurrentSleepEi (VA 0x0035eb44 ARM)
@ File offset 0x20c.
import_veneer_00020c:
    cro_import_veneer .Lloc_000210

@ Import _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
@ File offset 0x214.
import_veneer_000214:
    cro_import_veneer .Lloc_000218

@ Import _ZN4gfl215renderingengine10scenegraph8resource19GfBinaryMdlDataPackC1Ev (VA 0x0032f688 ARM)
@ File offset 0x21c.
import_veneer_00021c:
    cro_import_veneer .Lloc_000220

@ Import _ZN4gfl215renderingengine10scenegraph8resource19GfBinaryMdlDataPack12SetModelDataEPc (VA 0x0032f5c4 ARM)
@ File offset 0x224.
import_veneer_000224:
    cro_import_veneer .Lloc_000228

@ Import _ZN4gfl215renderingengine10scenegraph8resource15ResourceManager19createResourceNode_EPNS2_13IResourceDataE (VA 0x0032cf88 ARM)
@ File offset 0x22c.
import_veneer_00022c:
    cro_import_veneer .Lloc_000230

@ Import _ZN4gfl215renderingengine10scenegraph8resource19GfBinaryMdlDataPackD1Ev (VA 0x0032f6a0 ARM)
@ File offset 0x234.
import_veneer_000234:
    cro_import_veneer .Lloc_000238

@ Import _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
@ File offset 0x23c.
import_veneer_00023c:
    cro_import_veneer .Lloc_000240

@ Import _ZN7poke_3d5model9BaseModelC1Ev (VA 0x004186bc ARM)
@ File offset 0x244.
import_veneer_000244:
    cro_import_veneer .Lloc_000248

@ Import _ZN7poke_3d5model9BaseModel6CreateEPN4gfl23gfx12IGLAllocatorEPNS2_4heap11CtrHeapBaseEPNS2_15renderingengine10scenegraph8resource12ResourceNodeESD_ (VA 0x00418458 ARM)
@ File offset 0x24c.
import_veneer_00024c:
    cro_import_veneer .Lloc_000250

@ Import _ZNK7poke_3d5model9BaseModel12GetMeshCountEv (VA 0x004a54d0 ARM)
@ File offset 0x254.
import_veneer_000254:
    cro_import_veneer .Lloc_000258

@ Import _ZNK7poke_3d5model9BaseModel16GetMaterialIndexEPKc (VA 0x004a56cc ARM)
@ File offset 0x25c.
import_veneer_00025c:
    cro_import_veneer .Lloc_000260

@ Import __cxa_guard_acquire (VA 0x00302988 Thumb)
@ File offset 0x264.
import_veneer_000264:
    cro_import_veneer .Lloc_000268

@ Import __cxa_guard_release (VA 0x00103e60 Thumb)
@ File offset 0x26c.
import_veneer_00026c:
    cro_import_veneer .Lloc_000270

@ Import _ZN4gfl215renderingengine8renderer17RenderingPipeLine15SceneRenderPathC1Ev (VA 0x00336d90 ARM)
@ File offset 0x274.
import_veneer_000274:
    cro_import_veneer .Lloc_000278

@ Import _ZN4gfl215renderingengine8renderer17RenderingPipeLine15SceneRenderPathD1Ev (VA 0x00336e6c ARM)
@ File offset 0x27c.
import_veneer_00027c:
    cro_import_veneer .Lloc_000280

@ Import _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
@ File offset 0x284.
import_veneer_000284:
    cro_import_veneer .Lloc_000288

@ File offset 0x28c.
.type sub_00028c, %function
sub_00028c:
    push {r4, lr}
    cmp r1, #0
    vpush {d8}
    vldr s16, .Lliteral_0003d8
    beq .Lloc_0002d0
    cmn r1, #-2147483647
    mov r2, #0
    bls .Lloc_0002f0

@ File offset 0x2ac.
.Lloc_0002ac:
    add r3, r0, r2, lsl #4
    vldr s1, [r3]
    vcmpe.f32 s1, s0
    vmrs APSR_nzcv, fpscr
    bge .Lloc_000324
    add r2, r2, #1
    cmp r2, r1
    bcc .Lloc_0002ac
    b .Lloc_000324

@ File offset 0x2d0.
.Lloc_0002d0:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000194
    vmov.f32 s0, s16

@ File offset 0x2e8.
.Lloc_0002e8:
    vpop {d8}
    pop {r4, pc}

@ File offset 0x2f0.
.Lloc_0002f0:
    add r4, r1, #1
    cmp r4, #1
    mov r3, #1
    ble .Lloc_0003cc

@ File offset 0x300.
.Lloc_000300:
    add ip, r0, r2, lsl #4
    vldr s1, [ip]
    vcmpe.f32 s1, s0
    vmrs APSR_nzcv, fpscr
    bge .Lloc_000324
    add r3, r3, #1
    cmp r3, r4
    add r2, r2, #1
    blt .Lloc_000300

@ File offset 0x324.
.Lloc_000324:
    cmp r2, #0
    beq .Lloc_0003cc
    cmp r2, r1
    addeq r0, r0, r1, lsl #4
    vldreq s0, [r0, #-12]
    beq .Lloc_0002e8
    sub r3, r2, #1
    add r1, r0, r2, lsl #4
    add r0, r0, r3, lsl #4
    vldr s2, [r1]
    vldr s1, [r0]
    vldr s7, .Lliteral_0003dc
    vldr s9, .Lliteral_0003e0
    vsub.f32 s3, s2, s1
    vsub.f32 s1, s0, s1
    vldr s10, .Lliteral_0003e4
    vldr s12, .Lliteral_0003e8
    vldr s6, [r0, #4]
    vldr s5, [r1, #4]
    vldr s8, [r0, #12]
    vldr s11, [r1, #8]
    vpop {d8}
    vdiv.f32 s2, s7, s3
    vmul.f32 s0, s1, s1
    vmul.f32 s4, s0, s2
    vmul.f32 s3, s4, s2
    vmul.f32 s0, s1, s3
    vmul.f32 s2, s0, s2
    vmov.f32 s13, s0
    vmls.f32 s13, s4, s9
    vsub.f32 s4, s0, s4
    vmul.f32 s0, s2, s9
    vmul.f32 s2, s2, s12
    vadd.f32 s1, s13, s1
    vmls.f32 s0, s3, s10
    vmla.f32 s2, s3, s10
    vadd.f32 s0, s0, s7
    vmul.f32 s0, s0, s6
    vmla.f32 s0, s5, s2
    vmla.f32 s0, s8, s1
    vmla.f32 s0, s11, s4
    pop {r4, pc}

@ File offset 0x3cc.
.Lloc_0003cc:
    vldr s0, [r0, #4]
    vpop {d8}
    pop {r4, pc}

@ File offset 0x3d8.
.Lliteral_0003d8:
    .fill 0x4, 1, 0x00

@ File offset 0x3dc.
.Lliteral_0003dc:
    .word 0x3f800000

@ File offset 0x3e0.
.Lliteral_0003e0:
    .word 0x40000000

@ File offset 0x3e4.
.Lliteral_0003e4:
    .word 0x40400000

@ File offset 0x3e8.
.Lliteral_0003e8:
    .word 0xc0000000

@ File offset 0x3ec.
.type sub_0003ec, %function
sub_0003ec:
    push {r4, r5, r6, r7, lr}
    mov r4, r0
    sub sp, sp, #20
    ldrb r0, [r0, #4]
    mov r5, r1
    mov r6, r2
    cmp r0, #0
    beq .Lloc_000428
    add sp, sp, #20
    mov r3, #0
    pop {r4, r5, r6, r7, lr}
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_000194

@ File offset 0x428.
.Lloc_000428:
    mov r7, #1
    strb r7, [r4, #4]
    ldr r1, [r5, #8]
    mov r3, #255
    mov r2, r7
    mov r0, #148
    bl import_veneer_00019c
    mov r0, #0
    mov r1, #255
    mov r2, #128
    str r1, [sp, #8]
    str r0, [sp, #12]
    str r2, [sp, #4]
    str r0, [sp, #16]
    mov r1, r0
    str r7, [sp]
    ldr r3, [r5, #8]
    add r2, r4, #16
    mov r0, #148
    bl import_veneer_0001a4
    ldr r1, [r5, #8]
    mov r0, #148
    bl import_veneer_0001ac
    add r4, r4, #8
    stm r4, {r5, r6}
    add sp, sp, #20
    pop {r4, r5, r6, r7, pc}

@ File offset 0x494.
.type sub_000494, %function
sub_000494:
    push {r4, lr}
    ldr r3, [r1]
    sub sp, sp, #80
    mov r4, r0
    add r2, r0, #28
    str r3, [r0, #28]
    ldr r0, [r1, #4]
    vldr s0, .Lliteral_0004fc
    add r1, sp, #68
    str r0, [r2, #4]
    vldr s1, [r4, #28]
    vstr s1, [sp, #68]
    str r0, [sp, #72]
    vstr s0, [sp, #76]
    ldr r0, [r4, #24]
    bl import_veneer_0001b4
    mov r0, sp
    bl sub_001b84
    ldr r0, [r4, #24]
    ldr r0, [r0, #4]
    ldr r1, [r0]
    ldr r2, [r1, #32]
    mov r1, sp
    blx r2
    add sp, sp, #80
    pop {r4, pc}

@ File offset 0x4fc.
.Lliteral_0004fc:
    .fill 0x4, 1, 0x00

@ File offset 0x500.
.type sub_000500, %function
sub_000500:
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #4]
    cmp r0, #1
    bne .Lloc_000564
    mov r0, #148
    bl import_veneer_0001bc
    cmp r0, #0
    beq .Lloc_000564
    add r0, r4, #16
    bl import_veneer_0001c4
    cmp r0, #0
    beq .Lloc_000564
    mov r0, #148
    bl import_veneer_0001cc
    cmp r0, #0
    beq .Lloc_000564
    ldr r1, [r4, #8]
    mov r0, r4
    bl sub_001178
    mov r1, #2
    mov r0, #0
    strb r1, [r4, #4]
    str r0, [r4, #8]
    str r0, [r4, #12]

@ File offset 0x564.
.Lloc_000564:
    pop {r4, pc}

@ File offset 0x568.
.type sub_000568, %function
sub_000568:
    ldr r2, .Lloc_0005fc
    push {r4, r5}
    mov r1, #0
    str r2, [r0]
    strb r1, [r0, #4]
    str r1, [r0, #8]
    str r1, [r0, #12]
    str r1, [r0, #16]
    vldr s0, .Lliteral_000600
    str r1, [r0, #20]
    str r1, [r0, #24]
    vstr s0, [r0, #28]
    vstr s0, [r0, #32]
    vldr s0, .Lliteral_000604
    mov ip, #0
    vstr s0, [r0, #36]
    vstr s0, [r0, #40]
    str r1, [r0, #92]
    str r1, [r0, #96]

@ File offset 0x5b4.
.Lloc_0005b4:
    add r3, ip, ip, lsl #1
    mov r2, #0
    mov r1, r2
    add r3, r0, r3, lsl #3

@ File offset 0x5c4.
.Lloc_0005c4:
    add r4, r3, r2, lsl #2
    add r2, r2, #1
    add r1, r1, #2
    add r5, r3, r2, lsl #2
    vstr s0, [r4, #44]
    cmp r1, #6
    add r2, r2, #1
    vstr s0, [r5, #44]
    bcc .Lloc_0005c4
    add ip, ip, #1
    cmp ip, #2
    bcc .Lloc_0005b4
    pop {r4, r5}
    bx lr

@ File offset 0x5fc.
.Lloc_0005fc:
    .fill 0x4, 1, 0x00

@ File offset 0x600.
.Lliteral_000600:
    .fill 0x4, 1, 0x00

@ File offset 0x604.
.Lliteral_000604:
    .word 0x3f800000

@ File offset 0x608.
.type sub_000608, %function
sub_000608:
#ifdef CRO_USE_CPP
    cpp_body rader_chart_release_result_at_000608, 0x10
#else
    push {r4, lr}
    bl sub_000f98
    pop {r4, lr}
    b import_veneer_0001d4
#endif

@ File offset 0x618.
.type sub_000618, %function
sub_000618:
    push {r4, r5, r6, r7, r8, lr}
    cmp r2, #6
    mov r5, r0
    mov r4, r2
    vpush {d8}
    bcs .Lloc_00064c
    cmp r1, #0
    vldr s16, .Lliteral_000740
    vldr s17, .Lliteral_000744
    add r6, r5, r4, lsl #2
    beq .Lloc_000668
    cmp r1, #1
    beq .Lloc_0006d4

@ File offset 0x64c.
.Lloc_00064c:
    vpop {d8}
    mov r3, #0
    pop {r4, r5, r6, r7, r8, lr}
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_000194

@ File offset 0x668.
.Lloc_000668:
    cmp r3, #255
    bls .Lloc_000688
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000194
    mov r3, #255

@ File offset 0x688.
.Lloc_000688:
    mov r7, r5
    mov r5, r4
    vmov.f32 s0, s16
    str r3, [r6, #100]
    ldr r4, [r6, #124]
    mov r2, r5
    mov r1, #0
    mov r0, r7
    bl sub_000f24
    add r0, r4, #5
    vmov s0, r0
    mov r2, r5
    mov r0, r7
    mov r1, #1
    vcvt.f32.u32 s0, s0
    vmul.f32 s0, s0, s17
    vpop {d8}
    pop {r4, r5, r6, r7, r8, lr}
    b sub_000f24

@ File offset 0x6d4.
.Lloc_0006d4:
    cmp r3, #31
    bls .Lloc_0006f4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000194
    mov r3, #31

@ File offset 0x6f4.
.Lloc_0006f4:
    add r0, r5, #24
    add r0, r0, r4, lsl #2
    vmov.f32 s0, s16
    str r3, [r0, #100]
    ldr r6, [r6, #124]
    mov r2, r4
    mov r1, #0
    mov r0, r5
    bl sub_000f24
    add r0, r6, #5
    vmov s0, r0
    mov r2, r4
    mov r0, r5
    mov r1, #1
    vcvt.f32.u32 s0, s0
    vmul.f32 s0, s0, s17
    vpop {d8}
    pop {r4, r5, r6, r7, r8, lr}
    b sub_000f24

@ File offset 0x740.
.Lliteral_000740:
    .fill 0x4, 1, 0x00

@ File offset 0x744.
.Lliteral_000744:
    .word 0x3ce38e39

@ File offset 0x748.
.type sub_000748, %function
sub_000748:
    vldr s0, [r1]
    vstr s0, [r0, #104]
    vldr s0, [r1, #4]
    vstr s0, [r0, #108]
    vldr s0, [r1, #8]
    vstr s0, [r0, #112]
    ldr r1, [r1, #12]
    str r1, [r0, #116]
    ldr ip, [r2]
    str ip, [r0, #120]
    ldr ip, [r2, #4]
    str ip, [r0, #124]
    ldr ip, [r2, #8]
    str ip, [r0, #128]
    ldr r2, [r2, #12]
    str r2, [r0, #132]
    ldr r2, [r3]
    str r2, [r0, #136]
    ldr r2, [r3, #4]
    str r2, [r0, #140]
    ldr r2, [r3, #8]
    str r2, [r0, #144]
    ldr r2, [r3, #12]
    str r2, [r0, #148]
    ldrb r1, [r0, #100]
    cmp r1, #0
    beq .Lloc_0007c0
    add r2, r0, #136
    mov r1, r2
    b .Lloc_000d04

@ File offset 0x7c0.
.Lloc_0007c0:
    add r2, r0, #120
    add r1, r0, #104
    b .Lloc_000d04

@ File offset 0x7cc.
.type sub_0007cc, %function
sub_0007cc:
    vmov.f32 s1, s0
    b .Lloc_000f88

@ File offset 0x7d4.
.type sub_0007d4, %function
sub_0007d4:
#ifdef CRO_USE_CPP
    cpp_body rader_chart_forward_arguments_at_0007d4, 0x14
#else
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_000194
#endif

@ File offset 0x7e8.
.type sub_0007e8, %function
sub_0007e8:
#ifdef CRO_USE_CPP
    cpp_body rader_chart_forward_arguments_at_0007e8, 0x14
#else
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_000194
#endif

@ File offset 0x7fc.
.type sub_0007fc, %function
sub_0007fc:
#ifdef CRO_USE_CPP
    cpp_body rader_chart_release_result_at_0007fc, 0x10
#else
    push {r4, lr}
    bl sub_000f98
    pop {r4, lr}
    b import_veneer_0001d4
#endif

@ File offset 0x80c.
.type sub_00080c, %function
sub_00080c:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    vpush {d8}
    ldrb r0, [r0, #212]
    cmp r0, #0
    cmpne r1, #0
    beq .Lloc_0008e8
    str r1, [r4, #216]
    ldr r0, [r1, #24]
    vldr s16, [r0, #4]
    ldr r0, [r4, #76]
    cmp r0, #0
    bne .Lloc_000854
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000194

@ File offset 0x854.
.Lloc_000854:
    ldr r5, [r4, #76]
    mov r7, #0
    ldr r0, [r5]
    ldr r6, [r5, #8]
    cmp r0, #0
    strne r7, [r0]
    ldr r0, [r5]
    vstr s16, [r0]
    str r7, [r5, #8]
    str r7, [r5, #4]
    ldr r0, [r4, #84]
    str r0, [r5, #12]
    ldr r0, [r4, #80]
    cmp r0, #0
    beq .Lloc_0008b8
    str r5, [r0, #4]
    ldr r0, [r4, #80]
    cmp r0, r5
    str r0, [r5, #8]
    bne .Lloc_0008b8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000194

@ File offset 0x8b8.
.Lloc_0008b8:
    ldr r0, [r4, #68]
    ldr r1, [r4, #84]
    str r5, [r4, #80]
    cmp r6, #0
    str r5, [r0, r1, lsl #2]
    ldr r0, [r4, #84]
    str r6, [r4, #76]!
    add r0, r0, #1
    str r0, [r4, #8]
    strne r7, [r6, #4]
    vpop {d8}
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x8e8.
.Lloc_0008e8:
    vpop {d8}
    mov r3, #0
    pop {r4, r5, r6, r7, r8, lr}
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_000194

@ File offset 0x904.
.type sub_000904, %function
sub_000904:
#ifdef CRO_USE_CPP
    cpp_body rader_chart_get_render_path_matrix, 8
#else
    add r0, r0, #100
    bx lr
#endif

@ File offset 0x90c.
.type sub_00090c, %function
sub_00090c:
    push {r4, r5, r6, r7, r8, r9, sl, fp, ip, lr}
    mov r8, r0
    ldrb r0, [r0, #212]
    cmp r0, #0
    beq .Lloc_000a78
    ldr r0, [r8, #216]
    mov r9, #0
    cmp r0, #0
    beq .Lloc_000a5c
    ldr r0, [r0, #24]
    ldr r4, [r8, #80]
    add r5, r8, #56
    ldr r7, [r0, #4]
    cmp r4, #0
    movne fp, #4
    mvnne sl, #3
    beq .Lloc_000a5c

@ File offset 0x950.
.Lloc_000950:
    ldr r0, [r4]
    ldr r6, [r4, #8]
    ldr r0, [r0]
    cmp r0, r7
    bne .Lloc_000a54
    ldr r0, [r5, #24]
    cmp r0, #0
    bne .Lloc_000984
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000194

@ File offset 0x984.
.Lloc_000984:
    ldr r1, [r5, #24]
    cmp r1, r4
    ldreq r1, [r4, #4]
    cmpeq r1, #0
    beq .Lloc_000a64
    ldr r1, [r4, #4]
    ldr r0, [r4, #8]
    str r0, [r1, #8]
    ldr r1, [r4, #4]
    cmp r1, r0
    bne .Lloc_0009c4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000194

@ File offset 0x9c4.
.Lloc_0009c4:
    ldr r0, [r4, #8]
    cmp r0, #0
    ldrne r1, [r4, #4]
    strne r1, [r0, #4]

@ File offset 0x9d4.
.Lloc_0009d4:
    str r9, [r4, #8]
    str r9, [r4, #4]
    ldr r2, [r5, #20]
    ldr r1, [r4, #12]
    mov r0, r5
    cmp r2, #0
    beq .Lloc_0009fc
    str r4, [r2, #4]
    ldr r2, [r0, #20]
    str r2, [r4, #8]

@ File offset 0x9fc.
.Lloc_0009fc:
    ldr r2, [r0, #28]
    str r4, [r0, #20]
    sub r2, r2, #1
    cmp r2, r1
    bls .Lloc_000a38

@ File offset 0xa10.
.Lloc_000a10:
    ldr r2, [r0, #12]
    add r3, fp, r1, lsl #2
    ldr r3, [r2, r3]
    str r3, [r2, r1, lsl #2]
    str r1, [r3, #12]
    ldr r2, [r0, #28]
    add r1, r1, #1
    sub r2, r2, #1
    cmp r2, r1
    bhi .Lloc_000a10

@ File offset 0xa38.
.Lloc_000a38:
    ldr r1, [r0, #28]
    ldr r2, [r0, #12]
    add r1, sl, r1, lsl #2
    str r9, [r2, r1]
    ldr r1, [r0, #28]
    sub r1, r1, #1
    str r1, [r5, #28]

@ File offset 0xa54.
.Lloc_000a54:
    movs r4, r6
    bne .Lloc_000950

@ File offset 0xa5c.
.Lloc_000a5c:
    str r9, [r8, #216]
    pop {r4, r5, r6, r7, r8, r9, sl, fp, ip, pc}

@ File offset 0xa64.
.Lloc_000a64:
    ldr r1, [r4, #8]
    cmp r1, #0
    str r1, [r5, #24]
    strne r9, [r1, #4]
    b .Lloc_0009d4

@ File offset 0xa78.
.Lloc_000a78:
    pop {r4, r5, r6, r7, r8, r9, sl, fp, ip, lr}
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_000194

@ File offset 0xa90.
.type sub_000a90, %function
sub_000a90:
#ifdef CRO_USE_CPP
    cpp_body rader_chart_get_drawable_node_override, 8
#else
    add r0, r0, #56
    bx lr
#endif

@ File offset 0xa98.
.type sub_000a98, %function
sub_000a98:
#ifdef CRO_USE_CPP
    cpp_body rader_chart_empty_callback_at_000a98, 4
#else
    bx lr
#endif

@ File offset 0xa9c.
.type sub_000a9c, %function
sub_000a9c:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r4, r0
    sub sp, sp, #12
    mov r5, r1
    ldrb r0, [r0, #212]
    cmp r0, #0
    beq .Lloc_000ad4
    add sp, sp, #12
    mov r3, #0
    pop {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_000194

@ File offset 0xad4.
.Lloc_000ad4:
    mov r0, #256
    mov r1, #8192
    mov r2, #16
    stm sp, {r0, r1, r2}
    mov r2, sp
    ldr r1, [r5, #28]
    mov r0, r4
    bl import_veneer_0001dc
    ldr r0, [r5, #28]
    mov r5, #1
    cmp r0, #0
    bne .Lloc_000b40
    ldr r0, .Lloc_000c50
    ldr r0, [r0]
    cmp r0, #0
    bne .Lloc_000b40
    ldr r0, .Lloc_000c54
    ldr r0, [r0]
    cmp r0, #0
    bne .Lloc_000b40
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000194
    ldr r0, .Lloc_000c58
    ldr r0, [r0]

@ File offset 0xb40.
.Lloc_000b40:
    mov r6, #4
    str r0, [r4, #96]
    ldr r1, [r0]
    ldr r2, [r1, #8]
    mov r1, r6
    blx r2
    mov r1, r6
    str r0, [r4, #60]
    bl import_veneer_0001e4
    ldr r0, [r4, #96]
    mov r6, #16
    ldr r1, [r0]
    ldr r2, [r1, #8]
    mov r1, r6
    blx r2
    mov r1, r6
    str r0, [r4, #64]
    bl import_veneer_0001ec
    ldr r0, [r4, #96]
    mov r6, #4
    ldr r1, [r0]
    ldr r2, [r1, #8]
    mov r1, r6
    blx r2
    mov r1, r6
    str r0, [r4, #68]
    bl import_veneer_0001ec
    str r5, [r4, #72]
    ldr ip, [r4, #60]
    mov r0, #0
    mov r5, #4
    mvn sl, #15
    mov fp, #16
    mov r8, #8
    mov r3, r0

@ File offset 0xbcc.
.Lloc_000bcc:
    ldr r2, [r4, #64]
    add r1, ip, r0, lsl #2
    add r9, r5, r0, lsl #4
    add r7, r0, #1
    str r1, [r2, r0, lsl #4]
    ldr r6, [r4, #64]
    add r1, r8, r0, lsl #4
    add r2, sl, r0, lsl #4
    str r3, [r6, r1]
    ldr r6, [r4, #64]
    add r2, r2, r6
    str r2, [r6, r9]
    ldr r2, [r4, #72]
    cmp r2, r7
    bls .Lloc_000c18
    ldr r2, [r4, #64]
    add r6, fp, r0, lsl #4
    add r6, r6, r2
    str r6, [r2, r1]

@ File offset 0xc18.
.Lloc_000c18:
    ldr r1, [r4, #68]
    str r3, [r1, r0, lsl #2]
    ldr r1, [r4, #72]
    add r0, r0, #1
    cmp r1, r0
    bhi .Lloc_000bcc
    ldr r0, [r4, #64]
    str r3, [r4, #80]
    str r0, [r4, #76]
    mov r0, #1
    str r3, [r4, #84]
    strb r0, [r4, #212]
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ Import _ZN4gfl23gfx8GLMemory24s_pNewParameterAllocatorE (VA 0x0063dd44)
@ File offset 0xc50.
.Lloc_000c50:
    .fill 0x4, 1, 0x00

@ Import _ZN4gfl23gfx8GLMemory20s_pInstanceAllocatorE (VA 0x0063dd3c)
@ File offset 0xc54.
.Lloc_000c54:
    .fill 0x4, 1, 0x00

@ Import _ZN4gfl23gfx8GLMemory16s_pUserAllocatorE (VA 0x0063dd38)
@ File offset 0xc58.
.Lloc_000c58:
    .fill 0x4, 1, 0x00

@ File offset 0xc5c.
.type sub_000c5c, %function
sub_000c5c:
    push {r4, r5, r6, lr}
    cmp r1, #0
    mov r5, r0
    mov r4, #0
    strb r1, [r0, #100]
    bne .Lloc_000cb0

@ File offset 0xc74.
.Lloc_000c74:
    add r6, r5, r4, lsl #2
    mov r2, r4
    ldr r3, [r6, #152]
    mov r1, #0
    mov r0, r5
    bl sub_000de8
    ldr r3, [r6, #176]
    mov r2, r4
    mov r1, #1
    mov r0, r5
    bl sub_000de8
    add r4, r4, #1
    cmp r4, #6
    bcc .Lloc_000c74
    b .Lloc_000cd4

@ File offset 0xcb0.
.Lloc_000cb0:
    add r0, r5, r4, lsl #2
    mov r2, r4
    ldr r3, [r0, #200]
    mov r1, #2
    mov r0, r5
    bl sub_000de8
    add r4, r4, #1
    cmp r4, #6
    bcc .Lloc_000cb0

@ File offset 0xcd4.
.Lloc_000cd4:
    ldrb r1, [r5, #100]
    mov r0, r5
    cmp r1, #0
    beq .Lloc_000cf4
    pop {r4, r5, r6, lr}
    add r2, r0, #136
    mov r1, r2
    b .Lloc_000d04

@ File offset 0xcf4.
.Lloc_000cf4:
    pop {r4, r5, r6, lr}
    add r2, r0, #120
    add r1, r0, #104
    mov r0, r0

@ File offset 0xd04.
.Lloc_000d04:
    push {r4, r5, r6, lr}
    mov r3, r1
    ldr r1, [r0, #92]
    mov r4, r0
    mov r5, r2
    ldr r0, [r0, #24]
    mov r2, #0
    bl import_veneer_000204
    ldr r0, [r4, #24]!
    mov r3, r5
    ldr r1, [r4, #72]
    pop {r4, r5, r6, lr}
    mov r2, #0
    b import_veneer_000204

@ File offset 0xd3c.
.type sub_000d3c, %function
sub_000d3c:
    push {r4, r5, r6, lr}
    cmp r2, #6
    mov r6, r0
    mov r4, r1
    mov r5, r2
    bcs .Lloc_000d6c
    cmp r4, #0
    beq .Lloc_000d84
    cmp r4, #1
    beq .Lloc_000dac
    cmp r4, #2
    beq .Lloc_000de0

@ File offset 0xd6c.
.Lloc_000d6c:
    mov r3, #0
    pop {r4, r5, r6, lr}
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_000194

@ File offset 0xd84.
.Lloc_000d84:
    cmp r3, #255
    bls .Lloc_000dcc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000194
    mov r3, #255
    nop {0}
    b .Lloc_000dcc

@ File offset 0xdac.
.Lloc_000dac:
    cmp r3, #252
    bls .Lloc_000dcc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000194
    mov r3, #252

@ File offset 0xdcc.
.Lloc_000dcc:
    mov r2, r5
    mov r1, r4
    mov r0, r6
    pop {r4, r5, r6, lr}
    b sub_000de8

@ File offset 0xde0.
.Lloc_000de0:
    pop {r4, r5, r6, lr}
    mov r0, r0

@ File offset 0xde8.
.type sub_000de8, %function
sub_000de8:
    push {r4, r5, r6, lr}
    mov r5, r0
    add r0, r1, r1, lsl #1
    mov r6, r2
    add r0, r5, r0, lsl #3
    vpush {d8-d9}
    add r0, r0, r6, lsl #2
    add r4, r5, r6, lsl #2
    str r3, [r0, #152]
    ldrb r0, [r5, #100]
    vldr s0, .Lliteral_000ef4
    cmp r0, #0
    beq .Lloc_000e70
    mov r1, #0
    mov r0, r5
    bl sub_000f24
    vldr s0, [r4, #200]
    vldr s1, .Lliteral_000ef8
    ldr r0, .Lloc_000f00
    vcvt.f32.u32 s2, s0
    vldr s0, .Lliteral_000efc
    mov r1, #4
    vmul.f32 s1, s2, s1
    vmul.f32 s0, s1, s0
    bl sub_00028c
    vldr s1, .Lliteral_000f04
    vldr s2, .Lliteral_000f08
    vmul.f32 s0, s0, s1
    vldr s1, .Lliteral_000f0c
    vmul.f32 s0, s0, s2
    vldr s2, .Lliteral_000f10
    vadd.f32 s0, s0, s1
    vmul.f32 s0, s0, s2
    b .Lloc_000ec8

@ File offset 0xe70.
.Lloc_000e70:
    vldr s16, [r4, #152]
    vmov.f32 s17, s0
    vldr s18, .Lliteral_000f14
    vcvt.f32.u32 s0, s16
    vldr s19, .Lliteral_000f18
    ldr r4, [r4, #176]
    mov r1, #0
    mov r0, r5
    vadd.f32 s0, s0, s18
    vmul.f32 s0, s0, s19
    bl sub_000f24
    vldr s0, .Lliteral_000f1c
    cmp r4, #0
    beq .Lloc_000ee0
    vcvt.f32.u32 s4, s16
    vmov s1, r4
    vldr s2, .Lliteral_000f20
    vcvt.f32.u32 s3, s1
    vadd.f32 s1, s4, s18
    vmla.f32 s1, s3, s0
    vadd.f32 s0, s1, s2
    vmul.f32 s0, s0, s19

@ File offset 0xec8.
.Lloc_000ec8:
    vpop {d8-d9}
    mov r2, r6
    mov r0, r5
    pop {r4, r5, r6, lr}
    mov r1, #1
    b sub_000f24

@ File offset 0xee0.
.Lloc_000ee0:
    vcvt.f32.u32 s1, s16
    vadd.f32 s1, s1, s18
    vmla.f32 s1, s17, s0
    vmul.f32 s0, s1, s19
    b .Lloc_000ec8

@ File offset 0xef4.
.Lliteral_000ef4:
    .fill 0x4, 1, 0x00

@ File offset 0xef8.
.Lliteral_000ef8:
    .word 0x3b23d70a

@ File offset 0xefc.
.Lliteral_000efc:
    .word 0x42c80000

@ File offset 0xf00.
.Lloc_000f00:
    .fill 0x4, 1, 0x00

@ File offset 0xf04.
.Lliteral_000f04:
    .word 0x3c23d70a

@ File offset 0xf08.
.Lliteral_000f08:
    .word 0x43c80000

@ File offset 0xf0c.
.Lliteral_000f0c:
    .word 0x426e70a4

@ File offset 0xf10.
.Lliteral_000f10:
    .word 0x3b0e9728

@ File offset 0xf14.
.Lliteral_000f14:
    .word 0x429e374c

@ File offset 0xf18.
.Lliteral_000f18:
    .word 0x3af7bc58

@ File offset 0xf1c.
.Lliteral_000f1c:
    .word 0x3f8e353f

@ File offset 0xf20.
.Lliteral_000f20:
    .word 0x41f00000

@ File offset 0xf24.
.type sub_000f24, %function
sub_000f24:
    cmp r1, #2
    cmpcc r2, #6
    bcs .Lloc_000f64
    vldr s1, .Lliteral_000f78
    vcmpe.f32 s0, s1
    vmrs APSR_nzcv, fpscr
    vmovcc.f32 s0, s1
    bcc .Lloc_000f50
    vmov r3, s0
    cmp r3, #1065353216
    vldrgt s0, .Lliteral_000f7c

@ File offset 0xf50.
.Lloc_000f50:
    add r1, r1, r1, lsl #1
    add r1, r0, r1, lsl #3
    add r1, r1, r2, lsl #2
    vstr s0, [r1, #44]
    b .Lloc_001348

@ File offset 0xf64.
.Lloc_000f64:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_000194

@ File offset 0xf78.
.Lliteral_000f78:
    .fill 0x4, 1, 0x00

@ File offset 0xf7c.
.Lliteral_000f7c:
    .word 0x3f800000

@ File offset 0xf80.
.type sub_000f80, %function
sub_000f80:
    vmov.f32 s1, s0
    mov r0, r0

@ File offset 0xf88.
.Lloc_000f88:
    add r1, r0, #36
    vstmia r1, {s0-s1}
    b .Lloc_001348

@ File offset 0xf94.
.type sub_000f94, %function
sub_000f94:
    mov r0, r0

@ File offset 0xf98.
.type sub_000f98, %function
sub_000f98:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    ldr r0, .Lloc_001144
    str r0, [r5]
    ldrb r0, [r5, #4]
    cmp r0, #0
    beq .Lloc_000ff0
    cmp r0, #2
    bne .Lloc_000fdc
    ldr r0, [r5, #24]
    cmp r0, #0
    beq .Lloc_000fdc
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    cmp r0, #0
    bne .Lloc_000ff0

@ File offset 0xfdc.
.Lloc_000fdc:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000194

@ File offset 0xff0.
.Lloc_000ff0:
    ldrb r0, [r5, #4]
    mov r4, #0
    mov r6, r4
    cmp r0, #0
    beq .Lloc_0010f0
    cmp r0, #2
    bne .Lloc_00102c
    ldr r0, [r5, #24]
    cmp r0, #0
    beq .Lloc_0010dc
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    cmp r0, #0
    bne .Lloc_0010f0

@ File offset 0x102c.
.Lloc_00102c:
    mov r7, #2

@ File offset 0x1030.
.Lloc_001030:
    ldrb r0, [r5, #4]
    cmp r0, #1
    bne .Lloc_001090
    mov r0, #148
    bl import_veneer_0001bc
    cmp r0, #0
    nop {0}
    beq .Lloc_001090
    add r0, r5, #16
    bl import_veneer_0001c4
    cmp r0, #0
    nop {0}
    beq .Lloc_001090
    mov r0, #148
    bl import_veneer_0001cc
    cmp r0, #0
    nop {0}
    beq .Lloc_001090
    ldr r1, [r5, #8]
    mov r0, r5
    bl sub_001178
    strb r7, [r5, #4]
    str r6, [r5, #8]
    str r6, [r5, #12]

@ File offset 0x1090.
.Lloc_001090:
    mov r0, #1
    bl import_veneer_00020c
    add r4, r4, #1
    cmp r4, #3600
    bcs .Lloc_0010dc
    ldrb r0, [r5, #4]
    cmp r0, #0
    beq .Lloc_0010f0
    cmp r0, #2
    bne .Lloc_001030
    ldr r0, [r5, #24]
    cmp r0, #0
    beq .Lloc_0010dc
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    cmp r0, #0
    beq .Lloc_001030
    b .Lloc_0010f0

@ File offset 0x10dc.
.Lloc_0010dc:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000194

@ File offset 0x10f0.
.Lloc_0010f0:
    ldr r0, [r5, #24]
    cmp r0, #0
    beq .Lloc_00110c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r6, [r5, #24]

@ File offset 0x110c.
.Lloc_00110c:
    ldr r0, [r5, #20]
    cmp r0, #0
    beq .Lloc_001128
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r6, [r5, #20]

@ File offset 0x1128.
.Lloc_001128:
    ldr r0, [r5, #16]
    cmp r0, #0
    beq .Lloc_00113c
    bl import_veneer_000214
    str r6, [r5, #16]

@ File offset 0x113c.
.Lloc_00113c:
    mov r0, r5
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x1144.
.Lloc_001144:
    .fill 0x4, 1, 0x00

@ File offset 0x1148.
.type sub_001148, %function
sub_001148:
    push {lr}
    ldr r2, [r0, #316]
    cmp r2, #0
    beq .Lloc_001164
    mov r0, r2
    bl sub_001148
    pop {pc}

@ File offset 0x1164.
.Lloc_001164:
    ldr r0, [r0, #256]
    add r2, r1, r1, lsl #1
    add r1, r2, r1, lsl #6
    add r0, r0, r1, lsl #2
    pop {pc}

@ File offset 0x1178.
.type sub_001178, %function
sub_001178:
    push {r4, r5, r6, r7, r8, r9, lr}
    sub sp, sp, #12
    mov r4, r0
    mov r5, r1
    mov r0, sp
    bl import_veneer_00021c
    ldr r1, [r4, #16]
    mov r0, sp
    bl import_veneer_000224
    ldr r8, .Lloc_001334
    ldr r9, .Lloc_001338
    ldr r6, [r5, #28]
    mov r7, sp
    ldr r0, [r8]
    cmp r0, #0
    bne .Lloc_0011f8
    ldr r0, [r9]
    cmp r0, #0
    beq .Lloc_0011d8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000194

@ File offset 0x11d8.
.Lloc_0011d8:
    cmp r6, #0
    bne .Lloc_0011f4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000194

@ File offset 0x11f4.
.Lloc_0011f4:
    str r6, [r9]

@ File offset 0x11f8.
.Lloc_0011f8:
    ldr r0, [r8]
    mov r1, r7
    add r0, r0, #1
    str r0, [r8]
    ldr r0, .Lloc_00133c
    ldr r0, [r0]
    bl import_veneer_00022c
    mov r6, r0
    ldr r0, [r8]
    mov r7, #0
    sub r0, r0, #1
    cmp r0, #0
    str r0, [r8]
    streq r7, [r9]
    bge .Lloc_001248
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000194

@ File offset 0x1248.
.Lloc_001248:
    mov r0, sp
    str r6, [r4, #20]
    bl import_veneer_000234
    ldr r1, [r5, #8]
    mov r0, #216
    bl import_veneer_00023c
    cmp r0, #0
    nop {0}
    blne import_veneer_000244
    str r0, [r4, #24]
    str r7, [sp]
    ldr r2, [r5, #8]!
    ldr r3, [r4, #20]
    ldr r1, [r5, #20]
    bl import_veneer_00024c
    ldr r0, [r4, #24]
    nop {0}
    bl import_veneer_000254
    cmp r0, #2
    nop {0}
    beq .Lloc_0012b0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000194

@ File offset 0x12b0.
.Lloc_0012b0:
    ldr r0, [r4, #24]
    ldr r0, [r0, #4]
    ldr r1, [r0]
    ldr r1, [r1, #28]
    blx r1
    cmp r0, #2
    beq .Lloc_0012e0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000194

@ File offset 0x12e0.
.Lloc_0012e0:
    ldr r1, .Lloc_001340
    ldr r0, [r4, #24]
    bl import_veneer_00025c
    str r0, [r4, #92]
    ldr r1, .Lloc_001344
    ldr r0, [r4, #24]
    bl import_veneer_00025c
    ldr r1, [r4, #92]
    str r0, [r4, #96]
    cmp r1, #0
    cmpge r0, #0
    bge .Lloc_001324
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000194

@ File offset 0x1324.
.Lloc_001324:
    add sp, sp, #12
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, lr}
    b .Lloc_001348

@ Import _ZN4gfl23gfx8GLMemory24s_InstanceAllocatorCountE (VA 0x0063dd40)
@ File offset 0x1334.
.Lloc_001334:
    .fill 0x4, 1, 0x00

@ Import _ZN4gfl23gfx8GLMemory20s_pInstanceAllocatorE (VA 0x0063dd3c)
@ File offset 0x1338.
.Lloc_001338:
    .fill 0x4, 1, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph8resource15ResourceManager4s_GpE (VA 0x0063dff8)
@ File offset 0x133c.
.Lloc_00133c:
    .fill 0x4, 1, 0x00

@ File offset 0x1340.
.Lloc_001340:
    .fill 0x4, 1, 0x00

@ File offset 0x1344.
.Lloc_001344:
    .fill 0x4, 1, 0x00

@ File offset 0x1348.
.Lloc_001348:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    ldr r0, .Lloc_00159c
    ldr r8, .Lloc_001598
    vpush {d8-d9}
    sub sp, sp, #72
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0013ec
    ldr r0, .Lloc_00159c
    bl import_veneer_000264
    cmp r0, #0
    beq .Lloc_0013ec
    add r0, r8, #0
    vldr s1, .Lliteral_0015a4
    vldr s0, .Lliteral_0015a0
    vstr s1, [r0]
    vstr s0, [r0, #4]
    vstr s0, [r0, #8]
    vldr s3, .Lliteral_0015a8
    vldr s1, .Lliteral_0015ac
    vstr s3, [r8, #12]
    vstr s1, [r8, #16]
    vldr s2, .Lliteral_0015b0
    vstr s0, [r8, #20]
    vstr s2, [r8, #24]
    vstr s1, [r8, #28]
    vldr s1, .Lliteral_0015b4
    vstr s0, [r8, #32]
    vstr s1, [r8, #36]
    vstr s0, [r8, #40]
    vstr s0, [r8, #44]
    vldr s1, .Lliteral_0015b8
    vstr s2, [r8, #48]
    vstr s1, [r8, #52]
    vstr s0, [r8, #56]
    vstr s3, [r8, #60]
    vstr s1, [r8, #64]
    ldr r0, .Lloc_00159c
    vstr s0, [r8, #68]
    bl import_veneer_00026c

@ File offset 0x13ec.
.Lloc_0013ec:
    mov r5, #0

@ File offset 0x13f0.
.Lloc_0013f0:
    ldr r0, [r4, #24]
    add r1, r5, #11
    ldr r2, [r0, #4]
    ldr r0, [r2, #316]
    cmp r0, #0
    beq .Lloc_001418
    bl sub_001148
    mov r6, r0
    nop {0}
    b .Lloc_001428

@ File offset 0x1418.
.Lloc_001418:
    ldr r0, [r2, #256]
    add r2, r1, r1, lsl #1
    add r1, r2, r1, lsl #6
    add r6, r0, r1, lsl #2

@ File offset 0x1428.
.Lloc_001428:
    add r0, r5, r5, lsl #1
    vldr s0, [r4, #36]
    add r0, r8, r0, lsl #2
    mov r3, r5
    vldmia r0!, {s3}
    mov r2, #0
    vldmia r0, {s1-s2}
    add r0, r4, r5, lsl #2
    vmul.f32 s3, s3, s0
    add r1, r4, #44
    vmul.f32 s1, s1, s0
    vmul.f32 s2, s2, s0
    vldr s0, [r0, #44]
    ldr r0, [r4]
    ldr ip, [r0, #20]
    vmul.f32 s16, s3, s0
    mov r0, r4
    vmul.f32 s18, s1, s0
    vmul.f32 s17, s2, s0
    blx ip
    vmul.f32 s2, s16, s0
    vmul.f32 s1, s18, s0
    vmul.f32 s0, s17, s0
    ldr r0, [r6, #120]
    add r5, r5, #1
    cmp r5, #6
    orr r1, r0, #1
    str r1, [r6, #120]
    vstr s2, [r6, #32]
    vstr s1, [r6, #36]
    vstr s0, [r6, #40]
    bcc .Lloc_0013f0
    mov r5, #0

@ File offset 0x14ac.
.Lloc_0014ac:
    ldr r0, [r4, #24]
    add r1, r5, #3
    ldr r0, [r0, #4]
    ldr r2, [r0, #316]
    cmp r2, #0
    beq .Lloc_0014d8
    mov r0, r2
    bl sub_001148
    mov r6, r0
    nop {0}
    b .Lloc_0014e8

@ File offset 0x14d8.
.Lloc_0014d8:
    ldr r0, [r0, #256]
    add r2, r1, r1, lsl #1
    add r1, r2, r1, lsl #6
    add r6, r0, r1, lsl #2

@ File offset 0x14e8.
.Lloc_0014e8:
    add r0, r5, r5, lsl #1
    vldr s0, [r4, #40]
    add r0, r8, r0, lsl #2
    mov r3, r5
    vldr s3, [r0]
    vldr s2, [r0, #4]
    vldr s1, [r0, #8]
    vmul.f32 s3, s3, s0
    vmul.f32 s2, s2, s0
    vmul.f32 s1, s1, s0
    add r0, r4, r5, lsl #2
    mov r2, #1
    vldr s0, [r0, #68]
    ldr r0, [r4]
    add r1, r4, #44
    vmul.f32 s18, s3, s0
    vmul.f32 s17, s2, s0
    vmul.f32 s16, s1, s0
    ldr ip, [r0, #20]
    mov r0, r4
    blx ip
    vmul.f32 s2, s18, s0
    vmul.f32 s1, s17, s0
    vmul.f32 s0, s16, s0
    ldr r0, [r6, #120]
    add r5, r5, #1
    cmp r5, #6
    orr r1, r0, #1
    str r1, [r6, #120]
    vstr s2, [r6, #32]
    vstr s1, [r6, #36]
    vstr s0, [r6, #40]
    bcc .Lloc_0014ac
    mov r0, sp
    bl sub_001b84
    ldr r0, [r4, #24]
    ldr r0, [r0, #4]
    ldr r1, [r0]
    ldr r2, [r1, #32]
    mov r1, sp
    blx r2
    add sp, sp, #72
    vpop {d8-d9}
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x1598.
.Lloc_001598:
    .fill 0x4, 1, 0x00

@ File offset 0x159c.
.Lloc_00159c:
    .fill 0x4, 1, 0x00

@ File offset 0x15a0.
.Lliteral_0015a0:
    .fill 0x4, 1, 0x00

@ File offset 0x15a4.
.Lliteral_0015a4:
    .word 0x3f800000

@ File offset 0x15a8.
.Lliteral_0015a8:
    .word 0x3f000000

@ File offset 0x15ac.
.Lliteral_0015ac:
    .word 0xbf5db22d

@ File offset 0x15b0.
.Lliteral_0015b0:
    .word 0xbf000000

@ File offset 0x15b4.
.Lliteral_0015b4:
    .word 0xbf800000

@ File offset 0x15b8.
.Lliteral_0015b8:
    .word 0x3f5db22d

@ File offset 0x15bc.
.type sub_0015bc, %function
sub_0015bc:
    push {r4, r5, r6, r7, r8, r9, lr}
    mov r7, r0
    mov r8, r1
    vpush {d8}
    sub sp, sp, #180
    ldrb r0, [r0, #212]
    cmp r0, #0
    beq .Lloc_00184c
    ldrh r1, [r8, #120]
    ldrh r0, [r8, #122]
    vldr s2, .Lliteral_001858
    vmov s1, r1
    vmov s0, r0
    vldr s4, .Lliteral_00185c
    vldr s16, .Lliteral_001860
    add r0, sp, #128
    vstr s16, [sp, #116]
    vcvt.f32.u32 s1, s1
    vcvt.f32.u32 s5, s0
    vcvt.f32.u32 s0, s0
    vstr s16, [sp, #120]
    vstr s16, [sp, #128]
    vstr s16, [sp, #136]
    vstr s16, [sp, #144]
    vstr s16, [sp, #148]
    vstr s16, [sp, #160]
    vstr s16, [sp, #164]
    vstr s16, [sp, #168]
    vdiv.f32 s3, s1, s5
    vmul.f32 s1, s0, s2
    vmul.f32 s2, s0, s4
    vldr s4, .Lliteral_001864
    vldr s5, .Lliteral_001868
    vstr s4, [sp, #172]
    ldr r1, .Lloc_001874
    add r5, r7, #100
    add r4, sp, #112
    mov r3, #4
    mov r2, #16
    vmul.f32 s0, s1, s3
    vmul.f32 s3, s2, s3
    vsub.f32 s7, s2, s1
    vadd.f32 s1, s2, s1
    vldr s2, .Lliteral_00186c
    vsub.f32 s6, s3, s0
    vadd.f32 s3, s3, s0
    vdiv.f32 s8, s4, s6
    vnmul.f32 s3, s3, s8
    vdiv.f32 s6, s4, s7
    vmul.f32 s4, s8, s5
    vmul.f32 s0, s6, s5
    vnmul.f32 s1, s1, s6
    vmov.f32 s5, s16
    vstr s4, [sp, #112]
    vstr s3, [sp, #124]
    vstr s0, [sp, #132]
    vstr s1, [sp, #140]
    vstr s2, [sp, #152]
    vstr s16, [sp, #156]
    vstr s5, [sp, #112]
    vstr s0, [sp, #116]
    vstr s1, [sp, #124]
    vneg.f32 s1, s4
    vldr s2, .Lliteral_001870
    vneg.f32 s0, s3
    vstmia r0, {s1-s2}
    add r0, sp, #48
    vstr s2, [sp, #136]
    vstr s0, [sp, #140]
    bl import_veneer_0001f4
    vstr s16, [r0]
    vstr s16, [r0, #4]
    vstr s16, [r0, #8]
    vstr s16, [r0, #12]
    vstr s16, [r0, #16]
    vstr s16, [r0, #20]
    vstr s16, [r0, #24]
    vstr s16, [r0, #28]
    vstr s16, [r0, #32]
    vstr s16, [r0, #36]
    vstr s16, [r0, #40]
    vstr s16, [r0, #44]
    vstr s16, [r0, #48]
    vstr s16, [r0, #52]
    vstr s16, [r0, #56]
    vstr s16, [r0, #60]
    mov ip, r0
    mov r1, #0

@ File offset 0x171c.
.Lloc_00171c:
    mov r0, #0
    add r3, r4, r1, lsl #4
    add r2, ip, r1, lsl #4

@ File offset 0x1728.
.Lloc_001728:
    ldr r6, [r3, r0, lsl #2]
    str r6, [r2, r0, lsl #2]
    add r0, r0, #1
    cmp r0, #4
    blt .Lloc_001728
    add r1, r1, #1
    cmp r1, #4
    blt .Lloc_00171c
    ldr r0, [sp, #48]
    add r6, r7, #164
    str r0, [r5]
    ldr r0, [sp, #52]
    str r0, [r5, #4]
    ldr r0, [sp, #56]
    str r0, [r5, #8]
    ldr r0, [sp, #60]
    str r0, [r5, #12]
    ldr r1, [sp, #64]
    str r1, [r5, #16]
    ldr r1, [sp, #68]
    str r1, [r5, #20]
    ldr r1, [sp, #72]
    str r1, [r5, #24]
    ldr r1, [sp, #76]
    str r1, [r5, #28]
    ldr r1, [sp, #80]
    str r1, [r5, #32]
    ldr r1, [sp, #84]
    str r1, [r5, #36]
    ldr r1, [sp, #88]
    str r1, [r5, #40]
    ldr r1, [sp, #92]
    str r1, [r5, #44]
    ldr r0, [sp, #96]
    str r0, [r5, #48]
    ldr r0, [sp, #100]
    str r0, [r5, #52]
    ldr r0, [sp, #104]
    str r0, [r5, #56]
    ldr r0, [sp, #108]
    str r0, [r5, #60]
    add r0, sp, #24
    bl sub_001df4
    ldr r0, [sp, #24]
    str r0, [r6]
    ldr r0, [sp, #28]
    str r0, [r6, #4]
    ldr r0, [sp, #32]
    str r0, [r6, #8]
    ldr r0, [sp, #36]
    str r0, [r6, #12]
    ldr r1, [sp, #40]
    str r1, [r6, #16]
    ldr r1, [sp, #44]
    str r1, [r6, #20]
    ldr r1, [sp, #48]
    str r1, [r6, #24]
    ldr r1, [sp, #52]
    str r1, [r6, #28]
    ldr r0, [sp, #56]
    mov r1, r8
    str r0, [r6, #32]
    ldr r0, [sp, #60]
    str r0, [r6, #36]
    ldr r0, [sp, #64]
    str r0, [r6, #40]
    ldr r0, [sp, #68]
    str r0, [r6, #44]
    add sp, sp, #180
    mov r0, r7
    vpop {d8}
    pop {r4, r5, r6, r7, r8, r9, lr}
    b import_veneer_0001fc

@ File offset 0x184c.
.Lloc_00184c:
    add sp, sp, #180
    vpop {d8}
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x1858.
.Lliteral_001858:
    .word 0xbf000000

@ File offset 0x185c.
.Lliteral_00185c:
    .word 0x3f000000

@ File offset 0x1860.
.Lliteral_001860:
    .fill 0x4, 1, 0x00

@ File offset 0x1864.
.Lliteral_001864:
    .word 0x3f800000

@ File offset 0x1868.
.Lliteral_001868:
    .word 0x40000000

@ File offset 0x186c.
.Lliteral_00186c:
    .word 0x3a83126f

@ File offset 0x1870.
.Lliteral_001870:
    .word 0x80000000

@ File offset 0x1874.
.Lloc_001874:
    .fill 0x4, 1, 0x00

@ File offset 0x1878.
.type sub_001878, %function
sub_001878:
    push {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #112
    mov r6, r1
    bl import_veneer_000274
    ldr r1, .Lloc_001a4c
    mov r7, #0
    ldr r8, .Lloc_001a54
    str r1, [r0], #56
    ldr r1, .Lloc_001a50
    mov r4, r0
    add r5, r4, #32
    stm r0, {r1, r7}
    str r7, [r0, #8]
    str r7, [r0, #12]
    str r7, [r0, #16]
    str r7, [r0, #20]
    str r7, [r0, #24]
    str r7, [r0, #28]
    ldr r0, .Lloc_001a5c
    ldr r1, .Lloc_001a58
    stm r5, {r0, r7}
    ldr r0, [r8]
    ldr r1, [r1]
    orrs r2, r0, r1
    beq .Lloc_001910
    cmp r0, #0
    bne .Lloc_00190c
    cmp r1, #0
    movne r0, r1
    bne .Lloc_00190c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000194
    ldr r0, .Lloc_001a60
    ldr r0, [r0]

@ File offset 0x190c.
.Lloc_00190c:
    str r0, [r5, #4]

@ File offset 0x1910.
.Lloc_001910:
    ldr r1, .Lloc_001a64
    str r7, [r8]
    str r1, [r4], #32
    add r0, r1, #16
    str r0, [r4], #8
    add r0, r5, #12
    str r7, [r4]
    bl sub_001d00
    strb r7, [r0, #112]
    sub r4, r0, #100
    mov r5, r0
    str r7, [r0, #116]
    add r0, sp, #48
    bl sub_001e5c
    ldr r0, [sp, #48]
    str r0, [r5]
    ldr r0, [sp, #52]
    str r0, [r5, #4]
    ldr r0, [sp, #56]
    str r0, [r5, #8]
    ldr r0, [sp, #60]
    str r0, [r5, #12]
    ldr r1, [sp, #64]
    str r1, [r5, #16]
    ldr r1, [sp, #68]
    str r1, [r5, #20]
    ldr r1, [sp, #72]
    str r1, [r5, #24]
    ldr r1, [sp, #76]
    str r1, [r5, #28]
    ldr r1, [sp, #80]
    str r1, [r5, #32]
    ldr r1, [sp, #84]
    str r1, [r5, #36]
    ldr r1, [sp, #88]
    str r1, [r5, #40]
    ldr r1, [sp, #92]
    str r1, [r5, #44]
    ldr r0, [sp, #96]
    str r0, [r5, #48]
    ldr r0, [sp, #100]
    str r0, [r5, #52]
    ldr r0, [sp, #104]
    str r0, [r5, #56]
    ldr r0, [sp, #108]
    str r0, [r5, #60]
    add r5, r4, #164
    mov r0, sp
    bl sub_001df4
    ldr r0, [sp]
    str r0, [r5]
    ldr r0, [sp, #4]
    str r0, [r5, #4]
    ldr r0, [sp, #8]
    str r0, [r5, #8]
    ldr r0, [sp, #12]
    str r0, [r5, #12]
    ldr r1, [sp, #16]
    str r1, [r5, #16]
    ldr r1, [sp, #20]
    str r1, [r5, #20]
    ldr r1, [sp, #24]
    str r1, [r5, #24]
    ldr r1, [sp, #28]
    str r1, [r5, #28]
    ldr r0, [sp, #32]
    mov r1, r6
    str r0, [r5, #32]
    ldr r0, [sp, #36]
    str r0, [r5, #36]
    ldr r0, [sp, #40]
    str r0, [r5, #40]
    ldr r0, [sp, #44]
    str r0, [r5, #44]
    mov r0, r4
    bl sub_000a9c
    add sp, sp, #112
    mov r0, r4
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x1a4c.
.Lloc_001a4c:
    .fill 0x4, 1, 0x00

@ File offset 0x1a50.
.Lloc_001a50:
    .fill 0x4, 1, 0x00

@ Import _ZN4gfl23gfx8GLMemory24s_pNewParameterAllocatorE (VA 0x0063dd44)
@ File offset 0x1a54.
.Lloc_001a54:
    .fill 0x4, 1, 0x00

@ Import _ZN4gfl23gfx8GLMemory20s_pInstanceAllocatorE (VA 0x0063dd3c)
@ File offset 0x1a58.
.Lloc_001a58:
    .fill 0x4, 1, 0x00

@ File offset 0x1a5c.
.Lloc_001a5c:
    .fill 0x4, 1, 0x00

@ Import _ZN4gfl23gfx8GLMemory16s_pUserAllocatorE (VA 0x0063dd38)
@ File offset 0x1a60.
.Lloc_001a60:
    .fill 0x4, 1, 0x00

@ File offset 0x1a64.
.Lloc_001a64:
    .fill 0x4, 1, 0x00

@ File offset 0x1a68.
.type sub_001a68, %function
sub_001a68:
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, .Lloc_001af4
    ldr r1, .Lloc_001af8
    add r4, r5, #56
    str r0, [r5]
    add r0, r1, #16
    str r0, [r5, #88]
    str r1, [r5, #56]
    ldr r1, [r5, #60]
    cmp r1, #0
    beq .Lloc_001aa8
    ldr r0, [r4, #40]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2

@ File offset 0x1aa8.
.Lloc_001aa8:
    ldr r1, [r4, #8]
    cmp r1, #0
    beq .Lloc_001ac4
    ldr r0, [r4, #40]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2

@ File offset 0x1ac4.
.Lloc_001ac4:
    ldr r1, [r4, #12]
    cmp r1, #0
    beq .Lloc_001ae0
    ldr r0, [r4, #40]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2

@ File offset 0x1ae0.
.Lloc_001ae0:
    mov r0, r5
    bl import_veneer_00027c
    pop {r4, r5, r6, lr}
    nop {0}
    b import_veneer_0001d4

@ File offset 0x1af4.
.Lloc_001af4:
    .fill 0x4, 1, 0x00

@ File offset 0x1af8.
.Lloc_001af8:
    .fill 0x4, 1, 0x00

@ File offset 0x1afc.
.type sub_001afc, %function
sub_001afc:
    ldr r1, .Lloc_001b7c
    ldr r2, .Lloc_001b80
    push {r4, lr}
    str r1, [r0]
    add r1, r2, #16
    str r1, [r0, #88]
    str r2, [r0, #56]
    ldr r1, [r0, #60]
    add r4, r0, #56
    cmp r1, #0
    beq .Lloc_001b38
    ldr r0, [r4, #40]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2

@ File offset 0x1b38.
.Lloc_001b38:
    ldr r1, [r4, #8]
    cmp r1, #0
    beq .Lloc_001b54
    ldr r0, [r4, #40]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2

@ File offset 0x1b54.
.Lloc_001b54:
    ldr r1, [r4, #12]
    cmp r1, #0
    beq .Lloc_001b70
    ldr r0, [r4, #40]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2

@ File offset 0x1b70.
.Lloc_001b70:
    sub r0, r4, #56
    pop {r4, lr}
    b import_veneer_00027c

@ File offset 0x1b7c.
.Lloc_001b7c:
    .fill 0x4, 1, 0x00

@ File offset 0x1b80.
.Lloc_001b80:
    .fill 0x4, 1, 0x00

@ File offset 0x1b84.
.type sub_001b84, %function
sub_001b84:
    push {r4, lr}
    ldr r1, .Lloc_001cdc
    mov r3, #4
    vpush {d8}
    sub sp, sp, #64
    mov r2, #16
    bl import_veneer_0001f4
    vldr s16, .Lliteral_001ce0
    mov r4, r0
    vstr s16, [r0]
    vstr s16, [r0, #4]
    vstr s16, [r0, #8]
    vstr s16, [r0, #12]
    add r0, r0, #16
    ldr r1, .Lloc_001cdc
    vstr s16, [r0]
    vstr s16, [r0, #4]
    vstr s16, [r0, #8]
    vstr s16, [r0, #12]
    vstr s16, [r4, #32]
    vstr s16, [r4, #36]
    vstr s16, [r4, #40]
    vstr s16, [r4, #44]
    vstr s16, [r4, #48]
    vstr s16, [r4, #52]
    vstr s16, [r4, #56]
    vstr s16, [r4, #60]
    mov r0, sp
    vldr s17, .Lliteral_001ce4
    mov r3, #4
    mov r2, #16
    bl import_veneer_0001f4
    vstr s17, [r0]
    vstr s16, [r0, #4]
    vstr s16, [r0, #8]
    vstr s16, [r0, #12]
    add r1, r0, #16
    add r2, r0, #36
    vstmia r1, {s16-s17}
    vstr s16, [r0, #24]
    vstr s16, [r0, #28]
    vstr s16, [r0, #32]
    vstmia r2, {s16-s17}
    vstr s16, [r0, #44]
    add r0, r0, #48
    vstr s16, [r0]
    vstr s16, [r0, #4]
    add r0, r0, #8
    vstmia r0, {s16-s17}
    ldr r0, [sp]
    str r0, [r4]
    ldr r0, [sp, #4]
    str r0, [r4, #4]
    ldr r0, [sp, #8]
    str r0, [r4, #8]
    ldr r0, [sp, #12]
    str r0, [r4, #12]
    ldr r1, [sp, #16]
    mov r0, r4
    str r1, [r4, #16]
    ldr r1, [sp, #20]
    str r1, [r4, #20]
    ldr r1, [sp, #24]
    str r1, [r4, #24]
    ldr r1, [sp, #28]
    str r1, [r4, #28]
    ldr r1, [sp, #32]
    str r1, [r4, #32]
    ldr r1, [sp, #36]
    str r1, [r4, #36]
    ldr r1, [sp, #40]
    str r1, [r4, #40]
    ldr r1, [sp, #44]
    str r1, [r4, #44]
    ldr r1, [sp, #48]
    str r1, [r4, #48]
    ldr r1, [sp, #52]
    str r1, [r4, #52]
    ldr r1, [sp, #56]
    str r1, [r4, #56]
    ldr r1, [sp, #60]
    str r1, [r4, #60]
    vstr s17, [r4, #64]
    add sp, sp, #64
    vpop {d8}
    pop {r4, pc}

@ File offset 0x1cdc.
.Lloc_001cdc:
    .fill 0x4, 1, 0x00

@ File offset 0x1ce0.
.Lliteral_001ce0:
    .fill 0x4, 1, 0x00

@ File offset 0x1ce4.
.Lliteral_001ce4:
    .word 0x3f800000

@ File offset 0x1ce8.
.type sub_001ce8, %function
sub_001ce8:
#ifdef CRO_USE_CPP
    cpp_body rader_chart_forward_render_path_execution, 0xc
#else
    ldr r2, [r0]
    ldr r2, [r2, #12]
    bx r2
#endif

@ File offset 0x1cf4.
.type sub_001cf4, %function
sub_001cf4:
#ifdef CRO_USE_CPP
    cpp_body rader_chart_empty_callback_at_000a98, 4
#else
    bx lr
#endif

@ File offset 0x1cf8.
.type sub_001cf8, %function
sub_001cf8:
#ifdef CRO_USE_CPP
    cpp_body rader_chart_return_constant, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x1d00.
.type sub_001d00, %function
sub_001d00:
    push {r4, lr}
    ldr r1, .Lloc_001dac
    mov r3, #4
    vpush {d8}
    mov r2, #16
    bl import_veneer_0001f4
    vldr s16, .Lliteral_001db0
    ldr r1, .Lloc_001dac
    vstr s16, [r0]
    vstr s16, [r0, #4]
    vstr s16, [r0, #8]
    vstr s16, [r0, #12]
    vstr s16, [r0, #16]
    vstr s16, [r0, #20]
    vstr s16, [r0, #24]
    vstr s16, [r0, #28]
    vstr s16, [r0, #32]
    vstr s16, [r0, #36]
    vstr s16, [r0, #40]
    vstr s16, [r0, #44]
    vstr s16, [r0, #48]
    vstr s16, [r0, #52]
    vstr s16, [r0, #56]
    vstr s16, [r0, #60]
    add r0, r0, #64
    mov r3, #3
    mov r2, #16
    bl import_veneer_0001f4
    vstr s16, [r0]
    vstr s16, [r0, #4]
    vstr s16, [r0, #8]
    vstr s16, [r0, #12]
    vstr s16, [r0, #16]
    vstr s16, [r0, #20]
    vstr s16, [r0, #24]
    vstr s16, [r0, #28]
    vstr s16, [r0, #32]
    vstr s16, [r0, #36]
    vstr s16, [r0, #40]
    vstr s16, [r0, #44]
    sub r0, r0, #64
    vpop {d8}
    pop {r4, pc}

@ File offset 0x1dac.
.Lloc_001dac:
    .fill 0x4, 1, 0x00

@ File offset 0x1db0.
.Lliteral_001db0:
    .fill 0x4, 1, 0x00

@ File offset 0x1db4.
.type sub_001db4, %function
sub_001db4:
    ldr r2, [r0, #4]
    ldr r1, [r2]
    ldr r3, [r1, #16]
    mov r1, r0
    mov r0, r2
    bx r3

@ File offset 0x1dcc.
.type sub_001dcc, %function
sub_001dcc:
#ifdef CRO_USE_CPP
    cpp_body rader_chart_empty_callback_at_000a98, 4
#else
    bx lr
#endif

@ File offset 0x1dd0.
.type sub_001dd0, %function
sub_001dd0:
    vldr s0, .Lliteral_001dec
    vldr s1, .Lliteral_001df0
    vstr s0, [r0]
    vstr s0, [r0, #4]
    add r1, r0, #8
    vstmia r1, {s0-s1}
    bx lr

@ File offset 0x1dec.
.Lliteral_001dec:
    .fill 0x4, 1, 0x00

@ File offset 0x1df0.
.Lliteral_001df0:
    .word 0x3f800000

@ File offset 0x1df4.
.type sub_001df4, %function
sub_001df4:
    push {r4, lr}
    ldr r1, .Lloc_001e58
    mov r3, #3
    vpush {d8}
    mov r2, #16
    vldr s17, .Lliteral_001e50
    vldr s16, .Lliteral_001e54
    bl import_veneer_0001f4
    vstr s17, [r0]
    vstr s16, [r0, #4]
    vstr s16, [r0, #8]
    vstr s16, [r0, #12]
    add r1, r0, #16
    vstmia r1, {s16-s17}
    vstr s16, [r0, #24]
    vstr s16, [r0, #28]
    add r0, r0, #32
    add r1, r0, #4
    vstr s16, [r0]
    vstmia r1, {s16-s17}
    vstr s16, [r0, #12]
    vpop {d8}
    pop {r4, pc}

@ File offset 0x1e50.
.Lliteral_001e50:
    .word 0x3f800000

@ File offset 0x1e54.
.Lliteral_001e54:
    .fill 0x4, 1, 0x00

@ File offset 0x1e58.
.Lloc_001e58:
    .fill 0x4, 1, 0x00

@ File offset 0x1e5c.
.type sub_001e5c, %function
sub_001e5c:
    push {r4, lr}
    ldr r1, .Lloc_001ed0
    mov r3, #4
    vpush {d8}
    mov r2, #16
    vldr s17, .Lliteral_001ec8
    vldr s16, .Lliteral_001ecc
    bl import_veneer_0001f4
    vstr s17, [r0]
    vstr s16, [r0, #4]
    vstr s16, [r0, #8]
    vstr s16, [r0, #12]
    add r1, r0, #16
    add r2, r0, #36
    vstmia r1, {s16-s17}
    vstr s16, [r0, #24]
    vstr s16, [r0, #28]
    vstr s16, [r0, #32]
    vstmia r2, {s16-s17}
    vstr s16, [r0, #44]
    add r0, r0, #48
    vstr s16, [r0]
    vstr s16, [r0, #4]
    add r0, r0, #8
    vstmia r0, {s16-s17}
    vpop {d8}
    pop {r4, pc}

@ File offset 0x1ec8.
.Lliteral_001ec8:
    .word 0x3f800000

@ File offset 0x1ecc.
.Lliteral_001ecc:
    .fill 0x4, 1, 0x00

@ File offset 0x1ed0.
.Lloc_001ed0:
    .fill 0x4, 1, 0x00

@ File offset 0x1ed4.
.type sub_001ed4, %function
sub_001ed4:
    push {r4, lr}
    ldrb r1, [r0, #4]
    cmp r1, #0
    moveq r0, #1
    beq .Lloc_001f28
    cmp r1, #2
    movne r0, #0
    bne .Lloc_001f28
    ldr r0, [r0, #24]
    cmp r0, #0
    beq .Lloc_001f10
    ldr r1, [r0]
    ldr r1, [r1, #12]
    pop {r4, lr}
    bx r1

@ File offset 0x1f10.
.Lloc_001f10:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000194
    mov r0, #1

@ File offset 0x1f28.
.Lloc_001f28:
    pop {r4, pc}

@ File offset 0x1f2c.
.type sub_001f2c, %function
sub_001f2c:
#ifdef CRO_USE_CPP
    cpp_body rader_chart_float_fields_at_001f2c_float, 0xc
    .set .Lliteral_001f34, sub_001f2c + 0x8
#else
    vldr s0, .Lliteral_001f34
    bx lr

@ File offset 0x1f34.
.Lliteral_001f34:
    .word 0x3f800000
#endif

@ File offset 0x1f38.
.type sub_001f38, %function
sub_001f38:
#ifdef CRO_USE_CPP
    cpp_body rader_chart_is_state_two, 20
#else
    ldrb r0, [r0, #4]
    cmp r0, #2
    moveq r0, #1
    movne r0, #0
    bx lr
#endif

@ File offset 0x1f4c.
.type sub_001f4c, %function
sub_001f4c:
    push {r4, r5, r6, r7, r8}
    add r6, r3, #5
    add r5, r3, #1
    ldr r7, .Lliteral_0020a0
    ldrb r8, [r0, #100]
    ldr r4, .Lliteral_0020a8
    vldr s0, .Lliteral_0020a4
    umull r0, ip, r7, r6
    umull r7, r0, r7, r5
    lsr ip, ip, #2
    vldr s4, .Lliteral_0020ac
    sub ip, ip, ip, lsl #2
    lsr r0, r0, #2
    cmp r8, #0
    sub r0, r0, r0, lsl #2
    add ip, r6, ip, lsl #1
    add r0, r5, r0, lsl #1
    beq .Lloc_00201c
    cmp r2, #1
    bne .Lloc_002014
    add r1, r1, #24
    add r2, r1, r3, lsl #2
    add r0, r1, r0, lsl #2
    vldr s3, [r2]
    add r2, r1, ip, lsl #2
    vldr s2, [r0]
    vldr s1, [r2]
    vcmpe.f32 s1, s2
    vmrs APSR_nzcv, fpscr
    vmovcc.f32 s1, s2
    vcmpe.f32 s3, s1
    vmrs APSR_nzcv, fpscr
    ble .Lloc_002014
    vsub.f32 s1, s3, s1
    ldr r1, .Lliteral_0020b0
    vmov r0, s1
    cmp r0, r1
    vldrgt s1, .Lliteral_0020b4
    bgt .Lloc_001ff4
    vmov r0, s1
    cmp r4, r0
    bge .Lloc_002014

@ File offset 0x1ff4.
.Lloc_001ff4:
    ldr r0, .Lloc_0020b8
    vldr s2, .Lliteral_0020bc
    vsub.f32 s1, s1, s4
    add r0, r0, r3, lsl #2
    vldr s3, [r0]
    vsub.f32 s3, s3, s0
    vmul.f32 s2, s3, s2
    vmla.f32 s0, s2, s1

@ File offset 0x2014.
.Lloc_002014:
    pop {r4, r5, r6, r7, r8}
    bx lr

@ File offset 0x201c.
.Lloc_00201c:
    add r2, r2, r2, lsl #1
    add r1, r1, r2, lsl #3
    add r2, r1, r3, lsl #2
    add r0, r1, r0, lsl #2
    vldr s3, [r2]
    add r2, r1, ip, lsl #2
    vldr s2, [r0]
    vldr s1, [r2]
    vcmpe.f32 s1, s2
    vmrs APSR_nzcv, fpscr
    vmovcc.f32 s1, s2
    vcmpe.f32 s3, s1
    vmrs APSR_nzcv, fpscr
    ble .Lloc_002014
    vsub.f32 s1, s3, s1
    ldr r1, .Lliteral_0020c0
    vmov r0, s1
    cmp r0, r1
    vldrgt s1, .Lliteral_0020c4
    bgt .Lloc_002078
    vmov r0, s1
    cmp r4, r0
    bge .Lloc_002014

@ File offset 0x2078.
.Lloc_002078:
    ldr r0, .Lloc_0020c8
    vldr s2, .Lliteral_0020cc
    vsub.f32 s1, s1, s4
    add r0, r0, r3, lsl #2
    vldr s3, [r0]
    pop {r4, r5, r6, r7, r8}
    vsub.f32 s3, s3, s0
    vmul.f32 s2, s3, s2
    vmla.f32 s0, s2, s1
    bx lr

@ File offset 0x20a0.
.Lliteral_0020a0:
    .word 0xaaaaaaab

@ File offset 0x20a4.
.Lliteral_0020a4:
    .word 0x3f800000

@ File offset 0x20a8.
.Lliteral_0020a8:
    .word 0x3ecccccd

@ File offset 0x20ac.
.Lliteral_0020ac:
    .word 0x3ecccccd

@ File offset 0x20b0.
.Lliteral_0020b0:
    .word 0x3f5d83f8

@ File offset 0x20b4.
.Lliteral_0020b4:
    .word 0x3f5d83f8

@ File offset 0x20b8.
.Lloc_0020b8:
    .fill 0x4, 1, 0x00

@ File offset 0x20bc.
.Lliteral_0020bc:
    .word 0x40098c13

@ File offset 0x20c0.
.Lliteral_0020c0:
    .word 0x3f59b910

@ File offset 0x20c4.
.Lliteral_0020c4:
    .word 0x3f59b910

@ File offset 0x20c8.
.Lloc_0020c8:
    .fill 0x4, 1, 0x00

@ File offset 0x20cc.
.Lliteral_0020cc:
    .word 0x400e1217

@ File offset 0x20d0.
.type sub_0020d0, %function
sub_0020d0:
    push {r4, lr}
    ldr r1, [r0, #-28]
    sub r4, r0, #32
    ldr r0, .Lloc_002154
    cmp r1, #0
    add r2, r0, #16
    str r0, [r4]
    str r2, [r4, #32]
    beq .Lloc_002104
    ldr r0, [r4, #40]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2

@ File offset 0x2104.
.Lloc_002104:
    ldr r1, [r4, #8]
    cmp r1, #0
    beq .Lloc_002120
    ldr r0, [r4, #40]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2

@ File offset 0x2120.
.Lloc_002120:
    ldr r1, [r4, #12]
    cmp r1, #0
    beq .Lloc_00213c
    ldr r0, [r4, #40]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2

@ File offset 0x213c.
.Lloc_00213c:
    ldr r0, [r4, #4]
    mov r1, r4
    ldr r2, [r0]
    ldr r2, [r2, #16]
    pop {r4, lr}
    bx r2

@ File offset 0x2154.
.Lloc_002154:
    .fill 0x4, 1, 0x00

@ File offset 0x2158.
.type sub_002158, %function
sub_002158:
    push {r4, lr}
    sub r4, r0, #32
    ldr r0, .Lloc_0021cc
    ldr r1, [r4, #4]
    add r2, r0, #16
    str r0, [r4]
    cmp r1, #0
    str r2, [r4, #32]
    beq .Lloc_00218c
    ldr r0, [r4, #40]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2

@ File offset 0x218c.
.Lloc_00218c:
    ldr r1, [r4, #8]
    cmp r1, #0
    beq .Lloc_0021a8
    ldr r0, [r4, #40]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2

@ File offset 0x21a8.
.Lloc_0021a8:
    ldr r1, [r4, #12]
    cmp r1, #0
    beq .Lloc_0021c4
    ldr r0, [r4, #40]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2

@ File offset 0x21c4.
.Lloc_0021c4:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x21cc.
.Lloc_0021cc:
    .fill 0x4, 1, 0x00

@ File offset 0x21d0.
.type sub_0021d0, %function
sub_0021d0:
#ifdef CRO_USE_CPP
    cpp_body rader_chart_initialize_scenegraph_at_0021d0, 0x2ac
    .set .Lloc_002228, sub_0021d0 + 0x58
    .set .Lloc_002258, sub_0021d0 + 0x88
    .set .Lloc_002280, sub_0021d0 + 0xb0
    .set .Lloc_0022d4, sub_0021d0 + 0x104
    .set .Lloc_002304, sub_0021d0 + 0x134
    .set .Lloc_00232c, sub_0021d0 + 0x15c
    .set .Lloc_002380, sub_0021d0 + 0x1b0
    .set .Lloc_0023b0, sub_0021d0 + 0x1e0
    .set .Lloc_0023e0, sub_0021d0 + 0x210
    .set .Lloc_0023e8, sub_0021d0 + 0x218
    .set .Lliteral_0023ec, sub_0021d0 + 0x21c
    .set .Lloc_0023f0, sub_0021d0 + 0x220
    .set .Lloc_0023f4, sub_0021d0 + 0x224
    .set .Ldata_0023f8, sub_0021d0 + 0x228
    .set .Lloc_002408, sub_0021d0 + 0x238
    .set .Lloc_00240c, sub_0021d0 + 0x23c
    .set .Lloc_002410, sub_0021d0 + 0x240
    .set .Lloc_002414, sub_0021d0 + 0x244
    .set .Ldata_002418, sub_0021d0 + 0x248
    .set .Lloc_002434, sub_0021d0 + 0x264
    .set .Lloc_002438, sub_0021d0 + 0x268
    .set .Lloc_00243c, sub_0021d0 + 0x26c
    .set .Lloc_002440, sub_0021d0 + 0x270
    .set .Ldata_002444, sub_0021d0 + 0x274
    .set .Lloc_002478, sub_0021d0 + 0x2a8
#else
    ldr r0, .Lloc_0023e8
    push {r4, lr}
    ldr r4, .Lliteral_0023ec
    sub sp, sp, #8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002280
    ldr r0, .Lloc_0023e8
    bl import_veneer_000264
    cmp r0, #0
    beq .Lloc_002280
    ldr r0, .Lloc_0023f0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002258
    ldr r0, .Lloc_0023f0
    bl import_veneer_000264
    cmp r0, #0
    beq .Lloc_002258
    ldr r1, .Lloc_0023f4
    add r0, pc, #464  @ .Ldata_0023f8
    str r4, [r1]

@ File offset 0x2228.
.Lloc_002228:
    ldr r2, [r1]
    ldr r3, .Lliteral_0023ec
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002228
    ldr r0, .Lloc_0023f0
    bl import_veneer_00026c

@ File offset 0x2258.
.Lloc_002258:
    ldr r0, .Lloc_0023f4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000284
    ldr r0, .Lloc_002408
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0023e8
    bl import_veneer_00026c

@ File offset 0x2280.
.Lloc_002280:
    ldr r0, .Lloc_00240c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00232c
    ldr r0, .Lloc_00240c
    bl import_veneer_000264
    cmp r0, #0
    nop {0}
    beq .Lloc_00232c
    ldr r0, .Lloc_002410
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002304
    ldr r0, .Lloc_002410
    bl import_veneer_000264
    cmp r0, #0
    nop {0}
    beq .Lloc_002304
    ldr r1, .Lloc_002414
    add r0, pc, #324  @ .Ldata_002418
    str r4, [r1]

@ File offset 0x22d4.
.Lloc_0022d4:
    ldr r2, [r1]
    ldr r3, .Lliteral_0023ec
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0022d4
    ldr r0, .Lloc_002410
    bl import_veneer_00026c

@ File offset 0x2304.
.Lloc_002304:
    ldr r0, .Lloc_002414
    ldr r1, .Lloc_002408
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000284
    ldr r0, .Lloc_002434
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00240c
    bl import_veneer_00026c

@ File offset 0x232c.
.Lloc_00232c:
    ldr r0, .Lloc_002438
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0023e0
    ldr r0, .Lloc_002438
    bl import_veneer_000264
    cmp r0, #0
    nop {0}
    beq .Lloc_0023e0
    ldr r0, .Lloc_00243c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0023b0
    ldr r0, .Lloc_00243c
    bl import_veneer_000264
    cmp r0, #0
    nop {0}
    beq .Lloc_0023b0
    ldr r1, .Lloc_002440
    add r0, pc, #196  @ .Ldata_002444
    str r4, [r1]

@ File offset 0x2380.
.Lloc_002380:
    ldr r2, [r1]
    ldr r3, .Lliteral_0023ec
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002380
    ldr r0, .Lloc_00243c
    bl import_veneer_00026c

@ File offset 0x23b0.
.Lloc_0023b0:
    ldr r0, .Lloc_002440
    ldr r1, .Lloc_002434
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000284
    ldr r0, .Lloc_002478
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_002438
    pop {r4, lr}
    b import_veneer_00026c

@ File offset 0x23e0.
.Lloc_0023e0:
    add sp, sp, #8
    pop {r4, pc}

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x23e8.
.Lloc_0023e8:
    .fill 0x4, 1, 0x00

@ File offset 0x23ec.
.Lliteral_0023ec:
    .word 0x01000193

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x23f0.
.Lloc_0023f0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x23f4.
.Lloc_0023f4:
    .fill 0x4, 1, 0x00

@ File offset 0x23f8.
.Ldata_0023f8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x2408.
.Lloc_002408:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x240c.
.Lloc_00240c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x2410.
.Lloc_002410:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x2414.
.Lloc_002414:
    .fill 0x4, 1, 0x00

@ File offset 0x2418.
.Ldata_002418:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x2434.
.Lloc_002434:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x2438.
.Lloc_002438:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x243c.
.Lloc_00243c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x2440.
.Lloc_002440:
    .fill 0x4, 1, 0x00

@ File offset 0x2444.
.Ldata_002444:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x2478.
.Lloc_002478:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x247c.
.type sub_00247c, %function
sub_00247c:
    ldr r0, .Lloc_0024f8
    vldr s1, .Lliteral_0024ec
    vldr s3, .Lliteral_0024fc
    vldr s0, .Lliteral_0024f0
    vstr s1, [r0]
    vldr s2, .Lliteral_0024f4
    vstr s3, [r0, #4]
    vstr s0, [r0, #8]
    vstr s2, [r0, #12]
    add r0, r0, #16
    vldr s3, .Lliteral_002500
    vstr s0, [r0]
    vstr s3, [r0, #4]
    vstr s1, [r0, #8]
    vstr s0, [r0, #12]
    add r0, r0, #16
    vldr s3, .Lliteral_002504
    vstr s0, [r0]
    vstr s3, [r0, #4]
    add r0, r0, #8
    vldr s3, .Lliteral_00250c
    vstmia r0, {s1-s2}
    ldr r0, .Lloc_002508
    vstr s1, [r0]
    vstr s3, [r0, #4]
    vstr s0, [r0, #8]
    vstr s2, [r0, #12]
    bx lr

@ File offset 0x24ec.
.Lliteral_0024ec:
    .fill 0x4, 1, 0x00

@ File offset 0x24f0.
.Lliteral_0024f0:
    .word 0x3f800000

@ File offset 0x24f4.
.Lliteral_0024f4:
    .word 0x3f400000

@ File offset 0x24f8.
.Lloc_0024f8:
    .fill 0x4, 1, 0x00

@ File offset 0x24fc.
.Lliteral_0024fc:
    .word 0x3e8c8c8d

@ File offset 0x2500.
.Lliteral_002500:
    .word 0x3f70f0f1

@ File offset 0x2504.
.Lliteral_002504:
    .word 0x3f1b9b9c

@ File offset 0x2508.
.Lloc_002508:
    .fill 0x4, 1, 0x00

@ File offset 0x250c.
.Lliteral_00250c:
    .word 0x3f48c8c9

@ File offset 0x2510.
.type sub_002510, %function
sub_002510:
#ifdef CRO_USE_CPP
    cpp_body rader_chart_initialize_scenegraph_at_002510, 0x2ac
    .set .Lloc_002568, sub_002510 + 0x58
    .set .Lloc_002598, sub_002510 + 0x88
    .set .Lloc_0025c0, sub_002510 + 0xb0
    .set .Lloc_002614, sub_002510 + 0x104
    .set .Lloc_002644, sub_002510 + 0x134
    .set .Lloc_00266c, sub_002510 + 0x15c
    .set .Lloc_0026c0, sub_002510 + 0x1b0
    .set .Lloc_0026f0, sub_002510 + 0x1e0
    .set .Lloc_002720, sub_002510 + 0x210
    .set .Lloc_002728, sub_002510 + 0x218
    .set .Lliteral_00272c, sub_002510 + 0x21c
    .set .Lloc_002730, sub_002510 + 0x220
    .set .Lloc_002734, sub_002510 + 0x224
    .set .Ldata_002738, sub_002510 + 0x228
    .set .Lloc_002748, sub_002510 + 0x238
    .set .Lloc_00274c, sub_002510 + 0x23c
    .set .Lloc_002750, sub_002510 + 0x240
    .set .Lloc_002754, sub_002510 + 0x244
    .set .Ldata_002758, sub_002510 + 0x248
    .set .Lloc_002774, sub_002510 + 0x264
    .set .Lloc_002778, sub_002510 + 0x268
    .set .Lloc_00277c, sub_002510 + 0x26c
    .set .Lloc_002780, sub_002510 + 0x270
    .set .Ldata_002784, sub_002510 + 0x274
    .set .Lloc_0027b8, sub_002510 + 0x2a8
#else
    ldr r0, .Lloc_002728
    push {r4, lr}
    ldr r4, .Lliteral_00272c
    sub sp, sp, #8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0025c0
    ldr r0, .Lloc_002728
    bl import_veneer_000264
    cmp r0, #0
    beq .Lloc_0025c0
    ldr r0, .Lloc_002730
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002598
    ldr r0, .Lloc_002730
    bl import_veneer_000264
    cmp r0, #0
    beq .Lloc_002598
    ldr r1, .Lloc_002734
    add r0, pc, #464  @ .Ldata_002738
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
    ldr r0, .Lloc_002730
    bl import_veneer_00026c

@ File offset 0x2598.
.Lloc_002598:
    ldr r0, .Lloc_002734
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000284
    ldr r0, .Lloc_002748
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002728
    bl import_veneer_00026c

@ File offset 0x25c0.
.Lloc_0025c0:
    ldr r0, .Lloc_00274c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00266c
    ldr r0, .Lloc_00274c
    bl import_veneer_000264
    cmp r0, #0
    nop {0}
    beq .Lloc_00266c
    ldr r0, .Lloc_002750
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002644
    ldr r0, .Lloc_002750
    bl import_veneer_000264
    cmp r0, #0
    nop {0}
    beq .Lloc_002644
    ldr r1, .Lloc_002754
    add r0, pc, #324  @ .Ldata_002758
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
    ldr r0, .Lloc_002750
    bl import_veneer_00026c

@ File offset 0x2644.
.Lloc_002644:
    ldr r0, .Lloc_002754
    ldr r1, .Lloc_002748
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000284
    ldr r0, .Lloc_002774
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00274c
    bl import_veneer_00026c

@ File offset 0x266c.
.Lloc_00266c:
    ldr r0, .Lloc_002778
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002720
    ldr r0, .Lloc_002778
    bl import_veneer_000264
    cmp r0, #0
    nop {0}
    beq .Lloc_002720
    ldr r0, .Lloc_00277c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0026f0
    ldr r0, .Lloc_00277c
    bl import_veneer_000264
    cmp r0, #0
    nop {0}
    beq .Lloc_0026f0
    ldr r1, .Lloc_002780
    add r0, pc, #196  @ .Ldata_002784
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
    ldr r0, .Lloc_00277c
    bl import_veneer_00026c

@ File offset 0x26f0.
.Lloc_0026f0:
    ldr r0, .Lloc_002780
    ldr r1, .Lloc_002774
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000284
    ldr r0, .Lloc_0027b8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_002778
    pop {r4, lr}
    b import_veneer_00026c

@ File offset 0x2720.
.Lloc_002720:
    add sp, sp, #8
    pop {r4, pc}

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x2728.
.Lloc_002728:
    .fill 0x4, 1, 0x00

@ File offset 0x272c.
.Lliteral_00272c:
    .word 0x01000193

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x2730.
.Lloc_002730:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x2734.
.Lloc_002734:
    .fill 0x4, 1, 0x00

@ File offset 0x2738.
.Ldata_002738:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x2748.
.Lloc_002748:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x274c.
.Lloc_00274c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x2750.
.Lloc_002750:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x2754.
.Lloc_002754:
    .fill 0x4, 1, 0x00

@ File offset 0x2758.
.Ldata_002758:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x2774.
.Lloc_002774:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x2778.
.Lloc_002778:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x277c.
.Lloc_00277c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x2780.
.Lloc_002780:
    .fill 0x4, 1, 0x00

@ File offset 0x2784.
.Ldata_002784:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x27b8.
.Lloc_0027b8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x27bc.
#include "control_object.inc"

@ File offset 0x2868.
.type sub_002868, %function
sub_002868:
    ldr r3, .Lloc_0028ec
    push {r4, lr}
    ldr r1, [r0, #4]
    add r2, r3, #16
    str r2, [r0, #32]
    cmp r1, #0
    mov r4, r0
    str r3, [r0]
    beq .Lloc_00289c
    ldr r0, [r4, #40]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2

@ File offset 0x289c.
.Lloc_00289c:
    ldr r1, [r4, #8]
    cmp r1, #0
    beq .Lloc_0028b8
    ldr r0, [r4, #40]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2

@ File offset 0x28b8.
.Lloc_0028b8:
    ldr r1, [r4, #12]
    cmp r1, #0
    beq .Lloc_0028d4
    ldr r0, [r4, #40]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2

@ File offset 0x28d4.
.Lloc_0028d4:
    ldr r0, [r4, #4]
    mov r1, r4
    ldr r2, [r0]
    ldr r2, [r2, #16]
    pop {r4, lr}
    bx r2

@ File offset 0x28ec.
.Lloc_0028ec:
    .fill 0x4, 1, 0x00

@ File offset 0x28f0.
.type sub_0028f0, %function
sub_0028f0:
    push {r4, lr}
    ldr r1, [r0, #4]
    mov r4, r0
    ldr r0, .Lloc_002964
    cmp r1, #0
    add r2, r0, #16
    str r0, [r4]
    str r2, [r4, #32]
    beq .Lloc_002924
    ldr r0, [r4, #40]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2

@ File offset 0x2924.
.Lloc_002924:
    ldr r1, [r4, #8]
    cmp r1, #0
    beq .Lloc_002940
    ldr r0, [r4, #40]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2

@ File offset 0x2940.
.Lloc_002940:
    ldr r1, [r4, #12]
    cmp r1, #0
    beq .Lloc_00295c
    ldr r0, [r4, #40]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2

@ File offset 0x295c.
.Lloc_00295c:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x2964.
.Lloc_002964:
    .fill 0x4, 1, 0x00

@ File offset 0x2968.
.type sub_002968, %function
sub_002968:
#ifdef CRO_USE_CPP
    cpp_body rader_chart_forward_at_002968, 0x4
#else
    b import_veneer_0001d4
#endif

@ File offset 0x296c.
.type sub_00296c, %function
sub_00296c:
#ifdef CRO_USE_CPP
    cpp_body rader_chart_empty_callback_at_000a98, 4
#else
    bx lr
#endif

@ File offset 0x2970.
.Lloc_002970:
    .fill 0x4, 1, 0x00

@ File offset 0x2974.
.Lloc_002974:
    .fill 0x4, 1, 0x00

@ File offset 0x2978.
.Lloc_002978:
    .fill 0x4, 1, 0x00

@ File offset 0x297c.
text_end:
    .fill 0x684, 1, 0x00

@ File offset 0x3000.
rodata_start:
    .word 0x626d6f43, 0x00000031, 0x626d6f43, 0xffff0032
    .fill 0xc, 1, 0x00
    .word 0x4013d5c7, 0x42200000, 0x42700000, 0x3f97d69d
    .word 0x3f97d69d, 0x428c0000, 0x42b40000, 0x3f483d68
    .word 0x3f483d68, 0x42c80000, 0x42c80000, 0x3d15b35b
    .fill 0x4, 1, 0x00
    .word 0x3f85c28f, 0x3f849ba6, 0x3f849ba6, 0x3f849ba6
    .word 0x3f86c8b4, 0x3f849ba6, 0x3f866666, 0x3f866666
    .word 0x3f878d50, 0x3f866666, 0x3f878d50, 0x3f878d50

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN4gfl215renderingengine8renderer17RenderingPipeLine15SceneRenderPathE (VA 0x005f76cc)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00000002, 0x00000000
    .word 0x00002000

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00
    .word 0x7061334e, 0x6f743470, 0x30316c6f, 0x65646152
    .word 0x61684372, 0x00457472, 0x7061334e, 0x6f743470
    .word 0x36316c6f, 0x74617453, 0x61527375, 0x43726564
    .word 0x74726168, 0x334e0045, 0x34707061, 0x6c6f6f74
    .word 0x61523032, 0x43726564, 0x74726168, 0x646e6552
    .word 0x61507265, 0x00456874, 0x6667344e, 0x6733326c
    .word 0x30327866, 0x69464c47, 0x53646578, 0x43657a69
    .word 0x61746e6f, 0x72656e69, 0x534e5049, 0x7235315f
    .word 0x65646e65, 0x676e6972, 0x69676e65, 0x3031656e
    .word 0x6e656373, 0x61726765, 0x69386870, 0x6174736e
    .word 0x3165636e, 0x61724432, 0x6c626177, 0x646f4e65
    .word 0x45454565, 0x67344e00, 0x33326c66, 0x38786667
    .word 0x654d4c47, 0x79726f6d, 0x344e0045, 0x326c6667
    .word 0x69747534, 0x4632326c, 0x64657869, 0x657a6953
    .word 0x746e6f43, 0x656e6961, 0x73614272, 0x4e504965
    .word 0x35315f53, 0x646e6572, 0x6e697265, 0x676e6567
    .word 0x31656e69, 0x65637330, 0x7267656e, 0x38687061
    .word 0x74736e69, 0x65636e61, 0x72443231, 0x62617761
    .word 0x6f4e656c, 0x45456564, 0xffff0045, 0x00000000
    .fill 0x60, 1, 0x00

@ Import _ZN4gfl215renderingengine8renderer17RenderingPipeLine15SceneRenderPath23SetRenderTargetOverrideEPKNS_3gfx7SurfaceES7_ (VA 0x003367d4 ARM)
    .fill 0x1c, 1, 0x00
    .word 0xffffffe0, 0x00000000, 0x00000000, 0x00000000
    .fill 0xd74, 1, 0x00

@ File offset 0x4000.
code_range_end:
module_name:
    .asciz "RaderChart"

@ File offset 0x400b.
module_name_end:
    .byte 0x00

@ File offset 0x400c.
segments:
    .word 0x000180, 0x27fc, 0  @ segment 0
    .word 0x003000, 0x2ac, 1  @ segment 1
    .word 0x0057b4, 0x44, 2  @ segment 2
    .word 0x000000, 0x88, 3  @ segment 3
    .word 0x000000, 0x0, 0  @ segment 4

@ File offset 0x4048.
segments_end:
named_exports:
    .word 0x004060, ((nnroControlObject_ - text_start) << 4)  @ nnroControlObject_

@ File offset 0x4050.
named_exports_end:
export_tree:
    .word 0x0001ffff, 0x00000000, 0x80000000, 0x00008001

@ File offset 0x4060.
export_strings:
export_tree_end:
    .asciz "nnroControlObject_"

@ File offset 0x4073.
export_strings_end:
    .byte 0x00

@ File offset 0x4074.
import_patches:
    cro_patch ((.Lloc_0001e8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001f0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001f8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000268 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000270 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001d8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0023e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002728 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00240c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00274c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002438 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002778 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0023f0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002730 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002410 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002750 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00243c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00277c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001c8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001c0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001d0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001a8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001a0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001b0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000288 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002408 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002748 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002434 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002774 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002478 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0027b8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000230 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00133c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000228 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000220 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000238 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001e0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00002601, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000200 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000278 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000280 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000c58 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001a60 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000c54 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001338 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001a58 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001334 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000c50 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001a54 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000218 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000198 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000210 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001b8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000208 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000250 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000248 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000258 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000260 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000240 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x000009c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00000801, 2, 0, 0, 0, 0x8
    cro_patch 0x00000c01, 2, 0, 0, 0, 0x8
    cro_patch 0x00000c81, 2, 1, 0, 0, 0x8
    cro_patch 0x00000881, 2, 0, 0, 0, 0x8
    cro_patch 0x00000941, 2, 1, 0, 0, 0x8
    cro_patch 0x00000a01, 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_0023f4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002734 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002414 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002754 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002440 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002780 - text_start) << 4), 2, 1, 0, 0, 0x0

@ File offset 0x43d4.
import_patches_end:
named_imports:
    .word 0x00457c, 0x004074  @ __aeabi_memclr (VA 0x00108a70 ARM)
    .word 0x00458b, 0x004080  @ __aeabi_memclr4 (VA 0x002fe954 ARM)
    .word 0x00459b, 0x00408c  @ __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
    .word 0x0045bc, 0x004098  @ __cxa_guard_acquire (VA 0x00302988 Thumb)
    .word 0x0045d0, 0x0040a4  @ __cxa_guard_release (VA 0x00103e60 Thumb)
    .word 0x0045e4, 0x0040b0  @ _ZdlPv (VA 0x0030181c ARM)
    .word 0x0045eb, 0x0040bc  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
    .word 0x00464d, 0x0040d4  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
    .word 0x0046c1, 0x0040ec  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
    .word 0x004744, 0x004104  @ _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
    .word 0x00478a, 0x00411c  @ _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
    .word 0x0047df, 0x004134  @ _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
    .word 0x00483d, 0x00414c  @ _ZN3app4util12FileAccessor10IsFileLoadEPPv (VA 0x00497508 ARM)
    .word 0x004868, 0x004158  @ _ZN3app4util12FileAccessor10IsFileOpenEj (VA 0x00306858 ARM)
    .word 0x004891, 0x004164  @ _ZN3app4util12FileAccessor11IsFileCloseEj (VA 0x0030687c ARM)
    .word 0x0048bb, 0x004170  @ _ZN3app4util12FileAccessor8FileLoadEjjPPvPN4gfl24heap11CtrHeapBaseEbjNS4_2fs10ToolDefine11ArcLangType3TagEPjSC_ (VA 0x00306c8c ARM)
    .word 0x00492b, 0x00417c  @ _ZN3app4util12FileAccessor8FileOpenEjPN4gfl24heap11CtrHeapBaseEbNS2_2fs10ToolDefine11ArcLangType3TagE (VA 0x00306d74 ARM)
    .word 0x004991, 0x004188  @ _ZN3app4util12FileAccessor9FileCloseEjPN4gfl24heap11CtrHeapBaseE (VA 0x00306e2c ARM)
    .word 0x0049d2, 0x004194  @ _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
    .word 0x004a25, 0x0041a0  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
    .word 0x004a85, 0x0041b8  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
    .word 0x004af7, 0x0041d0  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
    .word 0x004b78, 0x0041e8  @ _ZN4gfl215renderingengine10scenegraph8resource15ResourceManager19createResourceNode_EPNS2_13IResourceDataE (VA 0x0032cf88 ARM)
    .word 0x004be3, 0x0041f4  @ _ZN4gfl215renderingengine10scenegraph8resource15ResourceManager4s_GpE (VA 0x0063dff8)
    .word 0x004c29, 0x004200  @ _ZN4gfl215renderingengine10scenegraph8resource19GfBinaryMdlDataPack12SetModelDataEPc (VA 0x0032f5c4 ARM)
    .word 0x004c7e, 0x00420c  @ _ZN4gfl215renderingengine10scenegraph8resource19GfBinaryMdlDataPackC1Ev (VA 0x0032f688 ARM)
    .word 0x004cc6, 0x004218  @ _ZN4gfl215renderingengine10scenegraph8resource19GfBinaryMdlDataPackD1Ev (VA 0x0032f6a0 ARM)
    .word 0x004d0e, 0x004224  @ _ZN4gfl215renderingengine8renderer17RenderingPipeLine15SceneRenderPath10InitializeEPNS_3gfx12IGLAllocatorERKNS3_15InitDescriptionE (VA 0x003360e0 ARM)
    .word 0x004d91, 0x004230  @ _ZN4gfl215renderingengine8renderer17RenderingPipeLine15SceneRenderPath23SetRenderTargetOverrideEPKNS_3gfx7SurfaceES7_ (VA 0x003367d4 ARM)
    .word 0x004e07, 0x00423c  @ _ZN4gfl215renderingengine8renderer17RenderingPipeLine15SceneRenderPath7ExecuteERKNS2_11DrawContextE (VA 0x003368a0 ARM)
    .word 0x004e6b, 0x004248  @ _ZN4gfl215renderingengine8renderer17RenderingPipeLine15SceneRenderPathC1Ev (VA 0x00336d90 ARM)
    .word 0x004eb6, 0x004254  @ _ZN4gfl215renderingengine8renderer17RenderingPipeLine15SceneRenderPathD1Ev (VA 0x00336e6c ARM)
    .word 0x004f01, 0x004260  @ _ZN4gfl23gfx8GLMemory16s_pUserAllocatorE (VA 0x0063dd38)
    .word 0x004f2a, 0x004278  @ _ZN4gfl23gfx8GLMemory20s_pInstanceAllocatorE (VA 0x0063dd3c)
    .word 0x004f57, 0x00429c  @ _ZN4gfl23gfx8GLMemory24s_InstanceAllocatorCountE (VA 0x0063dd40)
    .word 0x004f88, 0x0042a8  @ _ZN4gfl23gfx8GLMemory24s_pNewParameterAllocatorE (VA 0x0063dd44)
    .word 0x004fb9, 0x0042c0  @ _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
    .word 0x004fe2, 0x0042cc  @ _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
    .word 0x005004, 0x0042d8  @ _ZN4gfl26thread12ThreadStatic12CurrentSleepEi (VA 0x0035eb44 ARM)
    .word 0x005032, 0x0042e4  @ _ZN7poke_3d5model9BaseModel11SetPositionERKN4gfl24math7Vector3E (VA 0x004170e4 ARM)
    .word 0x005072, 0x0042f0  @ _ZN7poke_3d5model9BaseModel24SetMaterialColorConstantEiiRKN4gfl24math7Vector4E (VA 0x00417d1c ARM)
    .word 0x0050c1, 0x0042fc  @ _ZN7poke_3d5model9BaseModel6CreateEPN4gfl23gfx12IGLAllocatorEPNS2_4heap11CtrHeapBaseEPNS2_15renderingengine10scenegraph8resource12ResourceNodeESD_ (VA 0x00418458 ARM)
    .word 0x005154, 0x004308  @ _ZN7poke_3d5model9BaseModelC1Ev (VA 0x004186bc ARM)
    .word 0x005174, 0x004314  @ _ZNK7poke_3d5model9BaseModel12GetMeshCountEv (VA 0x004a54d0 ARM)
    .word 0x0051a1, 0x004320  @ _ZNK7poke_3d5model9BaseModel16GetMaterialIndexEPKc (VA 0x004a56cc ARM)
    .word 0x0051d4, 0x00432c  @ _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
    .word 0x0051f4, 0x004338  @ _ZTIN4gfl215renderingengine8renderer17RenderingPipeLine15SceneRenderPathE (VA 0x005f76cc)
    .word 0x00523e, 0x004344  @ _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .word 0x005264, 0x004368  @ _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .word 0x00528d, 0x004380  @ _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .word 0x0052b7, 0x00438c  @ _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
    .word 0x0052fb, 0x0043a4  @ _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
    .word 0x00534e, 0x0043bc  @ _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)

@ File offset 0x457c.
named_imports_end:
import_strings:
    .asciz "__aeabi_memclr"
    .asciz "__aeabi_memclr4"
    .asciz "__aeabi_vec_ctor_nocookie_nodtor"
    .asciz "__cxa_guard_acquire"
    .asciz "__cxa_guard_release"
    .asciz "_ZdlPv"
    .asciz "_ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE"
    .asciz "_ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE"
    .asciz "_ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE"
    .asciz "_ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash"
    .asciz "_ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash"
    .asciz "_ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash"
    .asciz "_ZN3app4util12FileAccessor10IsFileLoadEPPv"
    .asciz "_ZN3app4util12FileAccessor10IsFileOpenEj"
    .asciz "_ZN3app4util12FileAccessor11IsFileCloseEj"
    .asciz "_ZN3app4util12FileAccessor8FileLoadEjjPPvPN4gfl24heap11CtrHeapBaseEbjNS4_2fs10ToolDefine11ArcLangType3TagEPjSC_"
    .asciz "_ZN3app4util12FileAccessor8FileOpenEjPN4gfl24heap11CtrHeapBaseEbNS2_2fs10ToolDefine11ArcLangType3TagE"
    .asciz "_ZN3app4util12FileAccessor9FileCloseEjPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph8resource15ResourceManager19createResourceNode_EPNS2_13IResourceDataE"
    .asciz "_ZN4gfl215renderingengine10scenegraph8resource15ResourceManager4s_GpE"
    .asciz "_ZN4gfl215renderingengine10scenegraph8resource19GfBinaryMdlDataPack12SetModelDataEPc"
    .asciz "_ZN4gfl215renderingengine10scenegraph8resource19GfBinaryMdlDataPackC1Ev"
    .asciz "_ZN4gfl215renderingengine10scenegraph8resource19GfBinaryMdlDataPackD1Ev"
    .asciz "_ZN4gfl215renderingengine8renderer17RenderingPipeLine15SceneRenderPath10InitializeEPNS_3gfx12IGLAllocatorERKNS3_15InitDescriptionE"
    .asciz "_ZN4gfl215renderingengine8renderer17RenderingPipeLine15SceneRenderPath23SetRenderTargetOverrideEPKNS_3gfx7SurfaceES7_"
    .asciz "_ZN4gfl215renderingengine8renderer17RenderingPipeLine15SceneRenderPath7ExecuteERKNS2_11DrawContextE"
    .asciz "_ZN4gfl215renderingengine8renderer17RenderingPipeLine15SceneRenderPathC1Ev"
    .asciz "_ZN4gfl215renderingengine8renderer17RenderingPipeLine15SceneRenderPathD1Ev"
    .asciz "_ZN4gfl23gfx8GLMemory16s_pUserAllocatorE"
    .asciz "_ZN4gfl23gfx8GLMemory20s_pInstanceAllocatorE"
    .asciz "_ZN4gfl23gfx8GLMemory24s_InstanceAllocatorCountE"
    .asciz "_ZN4gfl23gfx8GLMemory24s_pNewParameterAllocatorE"
    .asciz "_ZN4gfl24heap22GflHeapFreeMemoryBlockEPv"
    .asciz "_ZN4gfl25debug9GFLassertEPKcjiS2_"
    .asciz "_ZN4gfl26thread12ThreadStatic12CurrentSleepEi"
    .asciz "_ZN7poke_3d5model9BaseModel11SetPositionERKN4gfl24math7Vector3E"
    .asciz "_ZN7poke_3d5model9BaseModel24SetMaterialColorConstantEiiRKN4gfl24math7Vector4E"
    .asciz "_ZN7poke_3d5model9BaseModel6CreateEPN4gfl23gfx12IGLAllocatorEPNS2_4heap11CtrHeapBaseEPNS2_15renderingengine10scenegraph8resource12ResourceNodeESD_"
    .asciz "_ZN7poke_3d5model9BaseModelC1Ev"
    .asciz "_ZNK7poke_3d5model9BaseModel12GetMeshCountEv"
    .asciz "_ZNK7poke_3d5model9BaseModel16GetMaterialIndexEPKc"
    .asciz "_ZnwjPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZTIN4gfl215renderingengine8renderer17RenderingPipeLine15SceneRenderPathE"
    .asciz "_ZTVN10__cxxabiv117__class_type_infoE"
    .asciz "_ZTVN10__cxxabiv120__si_class_type_infoE"
    .asciz "_ZTVN10__cxxabiv121__vmi_class_type_infoE"
    .asciz "_ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash"

@ File offset 0x53aa.
import_strings_end:
    .byte 0x00, 0x00

@ File offset 0x53ac.
internal_patches:
    cro_patch ((.Lloc_001598 - text_start) << 4), 2, 3, 0, 0, 0x0
    cro_patch ((.Lloc_0024f8 - text_start) << 4), 2, 3, 0, 0, 0x48
    cro_patch ((.Lloc_002508 - text_start) << 4), 2, 3, 0, 0, 0x78
    cro_patch ((.Lloc_000f00 - text_start) << 4), 2, 1, 0, 0, 0x10
    cro_patch ((.Lloc_0020b8 - text_start) << 4), 2, 1, 0, 0, 0x68
    cro_patch ((.Lloc_0020c8 - text_start) << 4), 2, 1, 0, 0, 0x50
    cro_patch ((.Lloc_001340 - text_start) << 4), 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_001344 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00159c - text_start) << 4), 2, 2, 0, 0, 0x0
    cro_patch ((control_state_ptr - text_start) << 4), 2, 2, 0, 0, 0x4
    cro_patch ((.Lloc_002970 - text_start) << 4), 2, 0, 0, 0, 0x2050
    cro_patch ((.Lloc_002978 - text_start) << 4), 2, 0, 0, 0, 0x22fc
    cro_patch ((.Lloc_002974 - text_start) << 4), 2, 0, 0, 0, 0x2390
    cro_patch ((control_jump_table - text_start) << 4), 2, 0, 0, 0, 0x2664
    cro_patch 0x00026540, 2, 0, 0, 0, 0x266c
    cro_patch 0x00026580, 2, 0, 0, 0, 0x2674
    cro_patch 0x000265c0, 2, 0, 0, 0, 0x2680
    cro_patch 0x00026600, 2, 0, 0, 0, 0x2690
    cro_patch 0x00002141, 2, 0, 0, 0, 0xda4
    cro_patch 0x00002101, 2, 0, 0, 0, 0xb84
    cro_patch 0x000020c1, 2, 0, 0, 0, 0xe08
    cro_patch 0x00002081, 2, 0, 0, 0, 0x488
    cro_patch 0x00002041, 2, 0, 0, 0, 0xe18
    cro_patch 0x00002341, 2, 0, 0, 0, 0x0
    cro_patch 0x00002301, 2, 0, 0, 0, 0x654
    cro_patch 0x000022c1, 2, 0, 0, 0, 0x668
    cro_patch 0x00002281, 2, 0, 0, 0, 0x67c
    cro_patch 0x00002241, 2, 0, 0, 0, 0xe14
    cro_patch 0x00002681, 2, 0, 0, 0, 0x784
    cro_patch 0x000025c1, 2, 0, 0, 0, 0x910
    cro_patch 0x00002641, 2, 0, 0, 0, 0x918
    cro_patch 0x00002501, 2, 0, 0, 0, 0x143c
    cro_patch 0x00002481, 2, 0, 0, 0, 0x18e8
    cro_patch 0x00002441, 2, 0, 0, 0, 0x197c
    cro_patch 0x00002541, 2, 0, 0, 0, 0x1b68
    cro_patch 0x000024c1, 2, 0, 0, 0, 0x1b74
    cro_patch 0x00002581, 2, 0, 0, 0, 0x1b78
    cro_patch 0x00002781, 2, 0, 0, 0, 0x26e8
    cro_patch 0x00002741, 2, 0, 0, 0, 0x2770
    cro_patch 0x00002981, 2, 0, 0, 0, 0x1c34
    cro_patch 0x00002941, 2, 0, 0, 0, 0x1c4c
    cro_patch ((.Lloc_001874 - text_start) << 4), 2, 0, 0, 0, 0x1c50
    cro_patch ((.Lloc_001cdc - text_start) << 4), 2, 0, 0, 0, 0x1c50
    cro_patch ((.Lloc_001dac - text_start) << 4), 2, 0, 0, 0, 0x1c50
    cro_patch ((.Lloc_001e58 - text_start) << 4), 2, 0, 0, 0, 0x1c50
    cro_patch ((.Lloc_001ed0 - text_start) << 4), 2, 0, 0, 0, 0x1c50
    cro_patch 0x00002a81, 2, 0, 0, 0, 0x27e8
    cro_patch 0x00002a41, 2, 0, 0, 0, 0x27ec
    cro_patch 0x00002181, 2, 0, 0, 0, 0x1dac
    cro_patch 0x00002381, 2, 0, 0, 0, 0x1dcc
    cro_patch 0x00002881, 2, 0, 0, 0, 0x1f50
    cro_patch 0x00002841, 2, 0, 0, 0, 0x1fd8
    cro_patch 0x00000901, 2, 1, 0, 0, 0x80
    cro_patch 0x00002001, 2, 1, 0, 0, 0x80
    cro_patch 0x00002201, 2, 1, 0, 0, 0x88
    cro_patch 0x00002401, 2, 1, 0, 0, 0x94
    cro_patch 0x00002701, 2, 1, 0, 0, 0xa0
    cro_patch 0x00002801, 2, 1, 0, 0, 0xa0
    cro_patch 0x00000b81, 2, 1, 0, 0, 0xc0
    cro_patch 0x00002901, 2, 1, 0, 0, 0xc0
    cro_patch 0x00000b01, 2, 1, 0, 0, 0xc8
    cro_patch 0x00002a01, 2, 1, 0, 0, 0xc8
    cro_patch 0x00000841, 2, 1, 0, 0, 0xd0
    cro_patch 0x000008c1, 2, 1, 0, 0, 0xe8
    cro_patch 0x00000981, 2, 1, 0, 0, 0x106
    cro_patch 0x00000a41, 2, 1, 0, 0, 0x128
    cro_patch 0x00000c41, 2, 1, 0, 0, 0x185
    cro_patch 0x00000cc1, 2, 1, 0, 0, 0x19a
    cro_patch ((.Lloc_0005fc - text_start) << 4), 2, 1, 0, 0, 0x204
    cro_patch ((.Lloc_001144 - text_start) << 4), 2, 1, 0, 0, 0x204
    cro_patch ((.Lloc_001a4c - text_start) << 4), 2, 1, 0, 0, 0x244
    cro_patch ((.Lloc_001af4 - text_start) << 4), 2, 1, 0, 0, 0x244
    cro_patch ((.Lloc_001b7c - text_start) << 4), 2, 1, 0, 0, 0x244
    cro_patch ((.Lloc_001a64 - text_start) << 4), 2, 1, 0, 0, 0x274
    cro_patch ((.Lloc_001af8 - text_start) << 4), 2, 1, 0, 0, 0x274
    cro_patch ((.Lloc_001b80 - text_start) << 4), 2, 1, 0, 0, 0x274
    cro_patch ((.Lloc_002154 - text_start) << 4), 2, 1, 0, 0, 0x274
    cro_patch ((.Lloc_0021cc - text_start) << 4), 2, 1, 0, 0, 0x274
    cro_patch ((.Lloc_0028ec - text_start) << 4), 2, 1, 0, 0, 0x274
    cro_patch ((.Lloc_002964 - text_start) << 4), 2, 1, 0, 0, 0x274
    cro_patch ((.Lloc_001a5c - text_start) << 4), 2, 1, 0, 0, 0x294
    cro_patch ((.Lloc_001a50 - text_start) << 4), 2, 1, 0, 0, 0x2a4
    cro_patch ((control_pair_a_start - text_start) << 4), 2, 0, 0, 0, 0x27f0
    cro_patch ((control_pair_a_end - text_start) << 4), 2, 0, 0, 0, 0x27fc
    cro_patch ((control_pair_b_start - text_start) << 4), 2, 1, 0, 0, 0x2ac
    cro_patch ((control_pair_b_end - text_start) << 4), 2, 1, 0, 0, 0x2ac

@ File offset 0x57b4.
data:
internal_patches_end:
data_start:
    .fill 0x44, 1, 0x00

@ File offset 0x57f8.
data_end:
    .fill 0x808, 1, 0xcc

cro_end:
