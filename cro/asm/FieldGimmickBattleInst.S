#include "layout.inc"
#include "record_macros.inc"
#include "cpp_body.inc"

@ CRO header digests and section descriptors. Locations are file offsets.
    .word 0x22cd77bb, 0xdc061bb4, 0xd4ef2958, 0x7fc6c5d7
    .word 0x7d41a3ff, 0x2b84e569, 0xdd96f942, 0x5a2e1a86
    .word 0xfb3a39d8, 0xeaff4712, 0xd650271a, 0x3123a638
    .word 0x0c36aff4, 0x0034e8fa, 0xbb0876a6, 0x88df672f
    .word 0x10a3bfec, 0x669f6c30, 0xc3b7d4be, 0x00f0f63e
    .word 0x732cbade, 0x561caa5d, 0x096e48f2, 0xdd57fd30
    .word 0x8cc5183b, 0xe7169773, 0x4a632964, 0x455c3761
    .word 0x47cdb5b3, 0x6dab220c, 0xe2ce143e, 0xe192d93d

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
    .word 0x00406c, 0x0  @ indexed_exports
    file_range export_strings, export_strings_end  @ export_strings
    record_table export_tree, export_tree_end, 8  @ export_tree
    record_table import_modules, import_modules_end, 20  @ import_modules
    record_table import_patches, import_patches_end, 12  @ import_patches
    record_table named_imports, named_imports_end, 8  @ named_imports
    .word 0x0048f4, 0x0  @ indexed_imports
    record_table anonymous_imports, anonymous_imports_end, 8  @ anonymous_imports
    file_range import_strings, import_strings_end  @ import_strings
    .word 0x005b94, 0x0  @ unknown_120
    record_table internal_patches, internal_patches_end, 12  @ internal_patches
    .word 0x005b94, 0x0  @ unknown_130
    .fill 0x48, 1, 0x00

@ Import _ZNK7poke_3d5model9BaseModel11GetPositionEv (VA 0x004a54b4 ARM)
@ File offset 0x180.
import_veneer_000180:
text_start:
    cro_import_veneer .Lloc_000184

@ Import _ZNK7poke_3d5model9BaseModel15GetRotationQuatEv (VA 0x004a5674 ARM)
@ File offset 0x188.
import_veneer_000188:
    cro_import_veneer .Lloc_00018c

@ Import _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
@ File offset 0x190.
import_veneer_000190:
    cro_import_veneer .Lloc_000194

@ Import FieldRo anonymous export (segment 0+0x64e88)
@ File offset 0x198.
import_veneer_000198:
    cro_import_veneer .Lloc_00019c

@ Import _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
@ File offset 0x1a0.
import_veneer_0001a0:
    cro_import_veneer .Lloc_0001a4

@ Import FieldRo anonymous export (segment 0+0x61f80)
@ File offset 0x1a8.
import_veneer_0001a8:
    cro_import_veneer .Lloc_0001ac

@ Import FieldRo anonymous export (segment 0+0x61e9c)
@ File offset 0x1b0.
import_veneer_0001b0:
    cro_import_veneer .Lloc_0001b4

@ Import _ZNK8Savedata8MyStatus10GetDressupEv (VA 0x004a835c ARM)
@ File offset 0x1b8.
import_veneer_0001b8:
    cro_import_veneer .Lloc_0001bc

@ Import __aeabi_memcpy (VA 0x002fec20 ARM)
@ File offset 0x1c0.
import_veneer_0001c0:
    cro_import_veneer .Lloc_0001c4

@ Import FieldRo anonymous export (segment 0+0x61a0c)
@ File offset 0x1c8.
import_veneer_0001c8:
    cro_import_veneer .Lloc_0001cc

@ Import _ZNK7poke_3d5model27DressUpModelResourceManager21CanUnloadDressUpPartsERKNS0_12DressUpParamE (VA 0x004a4f4c ARM)
@ File offset 0x1d0.
import_veneer_0001d0:
    cro_import_veneer .Lloc_0001d4

@ Import _ZN7poke_3d5model27DressUpModelResourceManager18UnloadDressUpPartsERKNS0_12DressUpParamE (VA 0x00414460 ARM)
@ File offset 0x1d8.
import_veneer_0001d8:
    cro_import_veneer .Lloc_0001dc

@ Import _ZN7poke_3d5model17CharaModelFactory11UnloadModelEj (VA 0x00412c64 ARM)
@ File offset 0x1e0.
import_veneer_0001e0:
    cro_import_veneer .Lloc_0001e4

@ Import _ZN7poke_3d5model27DressUpModelResourceManagerC1Ev (VA 0x00414b54 ARM)
@ File offset 0x1e8.
import_veneer_0001e8:
    cro_import_veneer .Lloc_0001ec

@ Import _ZN6System13nijiAllocatorC1EPN4gfl24heap11CtrHeapBaseENS0_15VramControlTypeENS0_14VramMallocModeE (VA 0x003e5254 ARM)
@ File offset 0x1f0.
import_veneer_0001f0:
    cro_import_veneer .Lloc_0001f4

@ Import _ZN6System7DressUp24GetDressUpArcIdListFieldEv (VA 0x003ed670 ARM)
@ File offset 0x1f8.
import_veneer_0001f8:
    cro_import_veneer .Lloc_0001fc

@ Import _ZNK7GameSys11GameManager19GetAsyncFileManagerEv (VA 0x004a3220 ARM)
@ File offset 0x200.
import_veneer_000200:
    cro_import_veneer .Lloc_000204

@ Import _ZN7poke_3d5model27DressUpModelResourceManager10InitializeEPN4gfl22fs16AsyncFileManagerEPNS2_4heap11CtrHeapBaseEPi (VA 0x004142c0 ARM)
@ File offset 0x208.
import_veneer_000208:
    cro_import_veneer .Lloc_00020c

@ Import _ZN7poke_3d5model27DressUpModelResourceManager8FinalizeEv (VA 0x00414aac ARM)
@ File offset 0x210.
import_veneer_000210:
    cro_import_veneer .Lloc_000214

@ Import _ZN7poke_3d5model27DressUpModelResourceManagerD1Ev (VA 0x00414b78 ARM)
@ File offset 0x218.
import_veneer_000218:
    cro_import_veneer .Lloc_00021c

@ Import FieldRo anonymous export (segment 0+0x2b4e8)
@ File offset 0x220.
import_veneer_000220:
    cro_import_veneer .Lloc_000224

@ Import _ZdlPv (VA 0x0030181c ARM)
@ File offset 0x228.
import_veneer_000228:
    cro_import_veneer .Lloc_00022c

@ Import _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
@ File offset 0x230.
import_veneer_000230:
    cro_import_veneer .Lloc_000234

@ Import _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
@ File offset 0x238.
import_veneer_000238:
    cro_import_veneer .Lloc_00023c

@ Import _ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiNS0_8HeapTypeEbPKc (VA 0x00358174 ARM)
@ File offset 0x240.
import_veneer_000240:
    cro_import_veneer .Lloc_000244

@ Import _ZN4gfl24heap7Manager10DeleteHeapEPNS0_11CtrHeapBaseE (VA 0x00358200 ARM)
@ File offset 0x248.
import_veneer_000248:
    cro_import_veneer .Lloc_00024c

@ Import FieldRo anonymous export (segment 0+0x61ff0)
@ File offset 0x250.
import_veneer_000250:
    cro_import_veneer .Lloc_000254

@ Import _ZN7poke_3d5model17CharaModelFactory14LoadModelAsyncEj (VA 0x004116b0 ARM)
@ File offset 0x258.
import_veneer_000258:
    cro_import_veneer .Lloc_00025c

@ Import _ZN7poke_3d5model17CharaModelFactory13IsModelLoadedEj (VA 0x004a4ca0 ARM)
@ File offset 0x260.
import_veneer_000260:
    cro_import_veneer .Lloc_000264

@ Import _ZN5Field9MoveModel21FieldMoveModelManager10SetupModelEj (VA 0x004113a0 ARM)
@ File offset 0x268.
import_veneer_000268:
    cro_import_veneer .Lloc_00026c

@ Import _ZN10BattleInst17BattleInstManager12GetModelDataEi (VA 0x0015a760 ARM)
@ File offset 0x270.
import_veneer_000270:
    cro_import_veneer .Lloc_000274

@ Import __cxa_guard_acquire (VA 0x00302988 Thumb)
@ File offset 0x278.
import_veneer_000278:
    cro_import_veneer .Lloc_00027c

@ Import __cxa_guard_release (VA 0x00103e60 Thumb)
@ File offset 0x280.
import_veneer_000280:
    cro_import_veneer .Lloc_000284

@ Import _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
@ File offset 0x288.
import_veneer_000288:
    cro_import_veneer .Lloc_00028c

@ Import _ZNK8Savedata8MyStatus6GetSexEv (VA 0x004a86d4 ARM)
@ File offset 0x290.
import_veneer_000290:
    cro_import_veneer .Lloc_000294

@ Import _ZN7poke_3d5model27DressUpModelResourceManager21LoadDressUpPartsAsyncERKNS0_12DressUpParamE (VA 0x0041460c ARM)
@ File offset 0x298.
import_veneer_000298:
    cro_import_veneer .Lloc_00029c

@ Import _ZN7poke_3d5model17CharaModelFactory14LoadModelAsyncEPN4gfl24heap11CtrHeapBaseEj (VA 0x0041163c ARM)
@ File offset 0x2a0.
import_veneer_0002a0:
    cro_import_veneer .Lloc_0002a4

@ Import _ZN7poke_3d5model27DressUpModelResourceManager20IsDressUpPartsLoadedERKNS0_12DressUpParamE (VA 0x00414568 ARM)
@ File offset 0x2a8.
import_veneer_0002a8:
    cro_import_veneer .Lloc_0002ac

@ Import _ZN7poke_3d5model27DressUpModelResourceManager17SetupDressUpPartsEPN4gfl23gfx12IGLAllocatorERKNS0_12DressUpParamE (VA 0x00414f8c ARM)
@ File offset 0x2b0.
import_veneer_0002b0:
    cro_import_veneer .Lloc_0002b4

@ Import _ZN4gfl25debug13GFLassertStopEPKcjS2_ (VA 0x001074bc ARM)
@ File offset 0x2b8.
import_veneer_0002b8:
    cro_import_veneer .Lloc_0002bc

@ Import _ZNK7poke_3d5model17CharaModelFactory18GetApplicationDataEj (VA 0x004a4ee0 ARM)
@ File offset 0x2c0.
import_veneer_0002c0:
    cro_import_veneer .Lloc_0002c4

@ Import FieldRo anonymous export (segment 0+0x64e9c)
@ File offset 0x2c8.
import_veneer_0002c8:
    cro_import_veneer .Lloc_0002cc

@ File offset 0x2d0.
.type sub_0002d0, %function
sub_0002d0:
    add r0, r0, r1, lsl #2
    ldr r0, [r0, #8]
    mov r0, r0
    add r0, r0, #256
    ldrsb r0, [r0, #76]
    bx lr

@ File offset 0x2e8.
.type sub_0002e8, %function
sub_0002e8:
    ldrb r2, [r1, #1]
    add r0, r0, r2, lsl #2
    ldr r0, [r0, #8]
    mov r0, r0
    push {r4, r5, r6, lr}
    mov r4, r1
    ldr r0, [r0, #128]
    ldr r5, [r0, #248]
    mov r0, r5
    bl import_veneer_000180
    ldr r0, [r0]
    str r0, [r4, #4]
    mov r0, r5
    bl import_veneer_000180
    ldr r0, [r0, #4]
    str r0, [r4, #8]
    mov r0, r5
    bl import_veneer_000180
    ldr r0, [r0, #8]
    str r0, [r4, #12]
    mov r0, r5
    bl import_veneer_000188
    ldm r0, {r1, r2, r3}
    ldr r0, [r0, #12]
    str r0, [r4, #28]
    add r4, r4, #16
    stm r4, {r1, r2, r3}
    pop {r4, r5, r6, pc}

@ File offset 0x358.
.type sub_000358, %function
sub_000358:
    push {r4, r5, r6, lr}
    sub sp, sp, #72
    mov r4, r0
    bl import_veneer_000190
    ldr r5, [r0, #44]
    bl import_veneer_000190
    ldr r6, [r0, #48]
    mov r0, r5
    bl import_veneer_000198
    ldr r3, [r6, #68]
    add r6, r6, #52
    mov ip, #0
    ldm r6, {r1, r2}
    add r6, r4, #8
    stm sp, {r0, r1, r2, ip}
    add r0, sp, #16
    str r6, [sp, #24]
    stm r0, {r3, ip}
    ldrh r0, [r5, #124]
    strh r0, [sp, #28]
    ldrh r0, [r5, #124]
    strh r0, [sp, #30]
    ldr r1, [r4, #312]
    mov r0, #236
    bl import_veneer_0001a0
    cmp r0, #0
    blne import_veneer_0001a8
    mov r1, sp
    str r0, [r4, #4]
    bl import_veneer_0001b0
    ldr r0, [r4, #328]
    ldrb r1, [r0, #36]
    cmp r1, #0
    beq .Lloc_00041c
    ldr r1, [r0, #40]
    add r0, sp, #32
    bl import_veneer_0001b8
    add r0, r4, #256
    add r0, r0, #78
    mov r2, #40
    add r1, sp, #32
    mov r6, r0
    bl import_veneer_0001c0
    mov r1, r6
    add r0, r4, #132
    str r1, [r0, #36]
    add r1, r4, #176
    add r0, r4, #132
    str r1, [r0, #40]

@ File offset 0x41c.
.Lloc_00041c:
    add r0, r4, #132
    str r0, [sp, #32]
    ldr r0, [r5, #144]
    str r0, [sp, #40]
    ldr r0, [r5, #184]
    str r0, [sp, #36]
    bl import_veneer_000190
    ldr r0, [r0, #36]
    add r1, sp, #32
    ldr r0, [r0, #4]
    add r0, r0, #4096
    add r0, r0, #1424
    str r0, [sp, #44]
    ldr r0, [r4, #4]
    bl import_veneer_0001c8
    ldr r0, [r4, #4]
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    add sp, sp, #72
    pop {r4, r5, r6, pc}

@ File offset 0x470.
.type sub_000470, %function
sub_000470:
    push {r4, r5, r6, r7, lr}
    mov r4, r0
    sub sp, sp, #124
    ldr r0, [r0, #128]
    cmp r0, #0
    beq .Lloc_0004a4
    ldrb r0, [r4, #321]
    cmp r0, #0
    beq .Lloc_0004b0
    cmp r0, #1
    beq .Lloc_0004d8
    cmp r0, #2
    beq .Lloc_0004f8

@ File offset 0x4a4.
.Lloc_0004a4:
    add sp, sp, #124
    mov r0, #1
    pop {r4, r5, r6, r7, pc}

@ File offset 0x4b0.
.Lloc_0004b0:
    ldr r0, [r4, #4]
    ldr r1, [r0]
    ldr r1, [r1, #16]
    blx r1
    ldrb r0, [r4, #321]
    add r0, r0, #1
    strb r0, [r4, #321]
    add sp, sp, #124
    mov r0, #0
    pop {r4, r5, r6, r7, pc}

@ File offset 0x4d8.
.Lloc_0004d8:
    ldr r0, [r4, #4]
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1
    ldrb r0, [r4, #321]
    add r0, r0, #1
    strb r0, [r4, #321]
    b .Lloc_000688

@ File offset 0x4f8.
.Lloc_0004f8:
    ldr r0, [r4, #328]
    ldrb r1, [r0, #36]
    cmp r1, #0
    beq .Lloc_00057c
    ldr r1, [r0, #40]
    mov r0, sp
    bl import_veneer_0001b8
    ldm sp, {r0, r1, r2, r3, r5, r6, r7, ip}
    add lr, sp, #40
    stm lr, {r0, r1, r2, r3, r5, r6, r7, ip}
    ldrd r0, [sp, #32]
    strd r0, [sp, #72]
    add r1, sp, #40
    add r0, r4, #176
    bl import_veneer_0001d0
    cmp r0, #0
    nop {0}
    beq .Lloc_000660
    ldr r0, [r4, #328]
    ldr r1, [r0, #40]
    add r0, sp, #80
    bl import_veneer_0001b8
    add lr, sp, #80
    ldm lr, {r0, r1, r2, r3, r5, r6, r7, ip}
    stm sp, {r0, r1, r2, r3, r5, r6, r7, ip}
    ldrd r0, [sp, #112]
    strd r0, [sp, #32]
    mov r1, sp
    add r0, r4, #176
    bl import_veneer_0001d8
    nop {0}
    nop {0}
    b .Lloc_000660

@ File offset 0x57c.
.Lloc_00057c:
    ldrb r0, [r4, #333]
    cmp r0, #0
    beq .Lloc_000660
    bl import_veneer_000190
    ldr r5, [r0, #44]
    nop {0}
    bl import_veneer_000190
    mov r0, r5
    nop {0}
    bl import_veneer_000198
    ldr r1, [r4, #324]
    ldr r6, [r4, #60]
    mov r5, r0
    cmp r1, #0
    mvn r7, #0
    beq .Lloc_00060c
    ldr r0, [r5, #412]
    cmp r0, #0
    blt .Lloc_0005d4
    cmp r0, r1
    streq r7, [r5, #412]
    beq .Lloc_00060c

@ File offset 0x5d4.
.Lloc_0005d4:
    ldr r0, [r5, #416]
    cmp r0, #0
    blt .Lloc_0005ec
    cmp r0, r1
    streq r7, [r5, #416]
    beq .Lloc_00060c

@ File offset 0x5ec.
.Lloc_0005ec:
    ldr r0, [r5, #420]
    cmp r0, #0
    blt .Lloc_000604
    cmp r0, r1
    streq r7, [r5, #420]
    beq .Lloc_00060c

@ File offset 0x604.
.Lloc_000604:
    add r0, r5, #424
    bl import_veneer_0001e0

@ File offset 0x60c.
.Lloc_00060c:
    ldr r0, [r5, #412]
    mov r1, r6
    cmp r0, #0
    blt .Lloc_000628
    cmp r0, r1
    streq r7, [r5, #412]
    beq .Lloc_000660

@ File offset 0x628.
.Lloc_000628:
    ldr r0, [r5, #416]
    cmp r0, #0
    blt .Lloc_000640
    cmp r0, r1
    streq r7, [r5, #416]
    beq .Lloc_000660

@ File offset 0x640.
.Lloc_000640:
    ldr r0, [r5, #420]
    cmp r0, #0
    blt .Lloc_000658
    cmp r0, r1
    streq r7, [r5, #420]
    beq .Lloc_000660

@ File offset 0x658.
.Lloc_000658:
    add r0, r5, #424
    bl import_veneer_0001e0

@ File offset 0x660.
.Lloc_000660:
    ldr r0, [r4, #4]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_000680
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #4]

@ File offset 0x680.
.Lloc_000680:
    str r5, [r4, #128]
    strb r5, [r4, #321]

@ File offset 0x688.
.Lloc_000688:
    add sp, sp, #124
    mov r0, #0
    pop {r4, r5, r6, r7, pc}

@ File offset 0x694.
.type sub_000694, %function
sub_000694:
    push {r4, r5, r6, lr}
    mov r5, r1
    ldr r1, .Lloc_000798
    mov r4, #0
    str r1, [r0], #128
    str r4, [r0], #4
    bl sub_000be4
    add r0, r0, #44
    bl import_veneer_0001e8
    sub r0, r0, #176
    mvn r1, #0
    str r4, [r0, #308]
    strb r4, [r0, #320]
    strb r4, [r0, #321]
    str r4, [r0, #324]
    strb r4, [r0, #332]
    strb r4, [r0, #333]
    add r0, r0, #256
    add r0, r0, #78
    mov r3, #0
    strh r1, [r0]
    strh r1, [r0, #2]
    strh r1, [r0, #4]
    strh r1, [r0, #6]
    mov r2, r3
    strh r1, [r0, #8]

@ File offset 0x6fc.
.Lloc_0006fc:
    add ip, r0, r3, lsl #1
    add r3, r3, #1
    add r2, r2, #2
    add r6, r0, r3, lsl #1
    strh r1, [ip, #10]
    cmp r2, #14
    add r3, r3, #1
    strh r1, [r6, #10]
    bcc .Lloc_0006fc
    strb r4, [r0, #38]
    strb r4, [r0, #39]
    sub r4, r0, #256
    str r5, [r0, #-22]
    sub r4, r4, #78
    mov r1, r5
    mov r0, #44
    bl import_veneer_0001a0
    cmp r0, #0
    nop {0}
    beq .Lloc_00075c
    mov r3, #2
    mov r2, #1
    mov r1, r5
    bl import_veneer_0001f0

@ File offset 0x75c.
.Lloc_00075c:
    str r0, [r4, #308]
    bl import_veneer_0001f8
    mov r6, r0
    nop {0}
    bl import_veneer_000190
    nop {0}
    nop {0}
    bl import_veneer_000200
    mov r1, r0
    mov r3, r6
    mov r2, r5
    add r0, r4, #176
    bl import_veneer_000208
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x798.
.Lloc_000798:
    .fill 0x4, 1, 0x00

@ File offset 0x79c.
.type sub_00079c, %function
sub_00079c:
    ldr r1, .Lloc_0007f0
    push {r4, lr}
    mov r4, r0
    str r1, [r0], #176
    bl import_veneer_000210
    ldr r0, [r4, #308]
    cmp r0, #0
    beq .Lloc_0007d0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, #0
    str r0, [r4, #308]

@ File offset 0x7d0.
.Lloc_0007d0:
    add r0, r4, #176
    bl import_veneer_000218
    sub r0, r0, #44
    nop {0}
    bl import_veneer_000220
    pop {r4, lr}
    sub r0, r0, #132
    b import_veneer_000228

@ File offset 0x7f0.
.Lloc_0007f0:
    .fill 0x4, 1, 0x00

@ File offset 0x7f4.
.type sub_0007f4, %function
sub_0007f4:
    push {r4, lr}
    mov r4, r0
    ldr r0, .Lloc_000848
    str r0, [r4]
    add r0, r4, #176
    bl import_veneer_000210
    ldr r0, [r4, #308]
    cmp r0, #0
    beq .Lloc_00082c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, #0
    str r0, [r4, #308]

@ File offset 0x82c.
.Lloc_00082c:
    add r0, r4, #176
    bl import_veneer_000218
    sub r0, r0, #44
    nop {0}
    bl import_veneer_000220
    sub r0, r0, #132
    pop {r4, pc}

@ File offset 0x848.
.Lloc_000848:
    .fill 0x4, 1, 0x00

@ File offset 0x84c.
.type sub_00084c, %function
sub_00084c:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_battle_inst_call_and_return_at_00084c_uint32, 0x3c
    .set .Lloc_000880, sub_00084c + 0x34
    .set .Lloc_000884, sub_00084c + 0x38
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #32]
    ldr r2, [r4, #40]
    cmp r0, r2
    bcs .Lloc_000880
    add r0, r4, r0, lsl #2
    ldr r0, [r0, #8]
    bl sub_0017d0
    cmp r0, #0
    ldrne r0, [r4, #40]
    strne r0, [r4, #32]
    beq .Lloc_000884

@ File offset 0x880.
.Lloc_000880:
    mov r0, #1

@ File offset 0x884.
.Lloc_000884:
    pop {r4, pc}
#endif

@ File offset 0x888.
.type sub_000888, %function
sub_000888:
    push {r4, r5, r6, lr}
    mov r5, r0
    ldrb r0, [r1]
    mov r4, r1
    cmp r0, #1
    beq .Lloc_0008b4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000230

@ File offset 0x8b4.
.Lloc_0008b4:
    mov r0, #0
    strb r0, [r4]
    ldrb r0, [r4, #1]
    mov r1, r4
    add r0, r5, r0, lsl #2
    ldr r0, [r0, #8]
    bl sub_0016dc
    ldrb r1, [r4, #1]
    mov r0, #1
    str r1, [r5, #32]
    strb r0, [r4]
    pop {r4, r5, r6, pc}

@ File offset 0x8e4.
.type sub_0008e4, %function
sub_0008e4:
    push {r4, r5, r6, lr}
    mov r5, r0
    ldrb r0, [r1]
    mov r4, r1
    cmp r0, #0
    beq .Lloc_000910
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000230

@ File offset 0x910.
.Lloc_000910:
    ldrb r0, [r4, #1]
    mov r1, r4
    add r0, r5, r0, lsl #2
    ldr r0, [r0, #8]
    bl sub_0016dc
    ldrb r1, [r4, #1]
    mov r0, #1
    str r1, [r5, #32]
    strb r0, [r4]
    pop {r4, r5, r6, pc}

@ File offset 0x938.
.type sub_000938, %function
sub_000938:
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r2, [r0, #40]
    ldr r0, [r0, #32]
    mov r1, #0
    cmp r0, r2
    bcs .Lloc_000970
    add r0, r5, r0, lsl #2
    ldr r0, [r0, #8]
    bl sub_0017d0
    cmp r0, #0
    ldrne r1, [r5, #40]
    strne r1, [r5, #32]
    beq .Lloc_0009b0

@ File offset 0x970.
.Lloc_000970:
    ldr r0, [r5, #40]
    mov r4, #0
    cmp r0, #0
    bls .Lloc_0009ac

@ File offset 0x980.
.Lloc_000980:
    add r0, r5, r4, lsl #2
    ldr r0, [r0, #8]
    bl sub_000470
    cmp r0, #0
    nop {0}
    beq .Lloc_0009b0
    ldr r0, [r5, #40]
    add r1, r4, #1
    and r4, r1, #255
    cmp r0, r4
    bhi .Lloc_000980

@ File offset 0x9ac.
.Lloc_0009ac:
    mov r0, #1

@ File offset 0x9b0.
.Lloc_0009b0:
    pop {r4, r5, r6, pc}

@ File offset 0x9b4.
.type sub_0009b4, %function
sub_0009b4:
    push {r4, r5, r6, r7, r8, r9, lr}
    mov r5, r0
    sub sp, sp, #12
    ldr r0, .Lloc_000ae8
    str r2, [r5, #32]
    str r2, [r5, #36]
    str r2, [r5, #40]
    strd r0, [r5]
    bl import_veneer_000190
    ldr r0, [r0, #44]
    ldr r7, [r0, #104]
    mov r0, #33
    bl import_veneer_000238
    ldr r6, [r5, #40]
    mov r8, r0
    mov r9, #0
    cmp r6, #2
    movcs r6, #2
    movcs r4, #0
    bcs .Lloc_000a10
    cmp r6, #0
    mov r4, #0
    ble .Lloc_000a48

@ File offset 0xa10.
.Lloc_000a10:
    add r0, pc, #212  @ .Ldata_000aec
    str r0, [sp, #4]
    mov r3, #0
    mov r2, #1572864
    mvn r1, #1
    mov r0, r7
    str r9, [sp]
    bl import_veneer_000240
    add r2, r5, r4, lsl #2
    add r1, r4, #1
    and r4, r1, #255
    cmp r6, r4
    str r0, [r2, #20]
    bgt .Lloc_000a10

@ File offset 0xa48.
.Lloc_000a48:
    ldr r0, [r5, #40]
    cmp r0, r4
    bls .Lloc_000a90

@ File offset 0xa54.
.Lloc_000a54:
    add r0, pc, #144  @ .Ldata_000aec
    str r0, [sp, #4]
    mov r3, #0
    mov r2, #1572864
    mvn r1, #1
    mov r0, r8
    str r9, [sp]
    bl import_veneer_000240
    add r2, r5, r4, lsl #2
    add r1, r4, #1
    str r0, [r2, #20]
    ldr r0, [r5, #40]
    and r4, r1, #255
    cmp r0, r4
    bhi .Lloc_000a54

@ File offset 0xa90.
.Lloc_000a90:
    cmp r0, #0
    mov r4, #0
    bls .Lloc_000adc

@ File offset 0xa9c.
.Lloc_000a9c:
    mov r1, r7
    mov r0, #376
    bl import_veneer_0001a0
    cmp r0, #0
    nop {0}
    beq .Lloc_000ac0
    add r1, r5, r4, lsl #2
    ldr r1, [r1, #20]
    bl sub_000694

@ File offset 0xac0.
.Lloc_000ac0:
    add r1, r5, r4, lsl #2
    str r0, [r1, #8]
    ldr r0, [r5, #40]
    add r1, r4, #1
    and r4, r1, #255
    cmp r0, r4
    bhi .Lloc_000a9c

@ File offset 0xadc.
.Lloc_000adc:
    add sp, sp, #12
    mov r0, r5
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0xae8.
.Lloc_000ae8:
    .fill 0x4, 1, 0x00

@ File offset 0xaec.
.Ldata_000aec:
    .asciz "BATTLE_INST_MODEL_DRESSUP1"
    .byte 0x00

@ File offset 0xb08.
.type sub_000b08, %function
sub_000b08:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    mov r4, #0
    ldr r0, .Lloc_000b74
    str r0, [r5]
    ldr r0, [r5, #40]
    cmp r0, #0
    movhi r7, #0
    bls .Lloc_000b68

@ File offset 0xb2c.
.Lloc_000b2c:
    add r6, r5, r4, lsl #2
    ldr r0, [r6, #8]
    cmp r0, #0
    beq .Lloc_000b4c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r6, #8]

@ File offset 0xb4c.
.Lloc_000b4c:
    ldr r0, [r6, #20]
    bl import_veneer_000248
    ldr r0, [r5, #40]
    add r1, r4, #1
    and r4, r1, #255
    cmp r0, r4
    bhi .Lloc_000b2c

@ File offset 0xb68.
.Lloc_000b68:
    mov r0, r5
    pop {r4, r5, r6, r7, r8, lr}
    b import_veneer_000228

@ File offset 0xb74.
.Lloc_000b74:
    .fill 0x4, 1, 0x00

@ File offset 0xb78.
.type sub_000b78, %function
sub_000b78:
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r0
    mov r4, #0
    ldr r0, .Lloc_000be0
    str r0, [r6]
    ldr r0, [r6, #40]
    cmp r0, #0
    movhi r7, #0
    bls .Lloc_000bd8

@ File offset 0xb9c.
.Lloc_000b9c:
    add r5, r6, r4, lsl #2
    ldr r0, [r5, #8]
    cmp r0, #0
    beq .Lloc_000bbc
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r5, #8]

@ File offset 0xbbc.
.Lloc_000bbc:
    ldr r0, [r5, #20]
    bl import_veneer_000248
    ldr r0, [r6, #40]
    add r1, r4, #1
    and r4, r1, #255
    cmp r0, r4
    bhi .Lloc_000b9c

@ File offset 0xbd8.
.Lloc_000bd8:
    mov r0, r6
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xbe0.
.Lloc_000be0:
    .fill 0x4, 1, 0x00

@ File offset 0xbe4.
.type sub_000be4, %function
sub_000be4:
    push {r4, lr}
    bl import_veneer_000250
    ldr r3, .Lloc_000c10
    mov r1, #0
    mov r2, #1
    str r1, [r0, #12]
    str r2, [r0, #8]
    str r3, [r0]
    str r1, [r0, #36]
    str r1, [r0, #40]
    pop {r4, pc}

@ File offset 0xc10.
.Lloc_000c10:
    .fill 0x4, 1, 0x00

@ File offset 0xc14.
.type sub_000c14, %function
sub_000c14:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_battle_inst_release_result_at_000c14, 0x10
#else
    push {r4, lr}
    bl import_veneer_000220
    pop {r4, lr}
    b import_veneer_000228
#endif

@ File offset 0xc24.
.type sub_000c24, %function
sub_000c24:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_battle_inst_forward_at_000c24, 0x4
#else
    b import_veneer_000220
#endif

@ File offset 0xc28.
.type sub_000c28, %function
sub_000c28:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_battle_inst_empty_callback_at_000c28, 4
#else
    bx lr
#endif

@ File offset 0xc2c.
.type sub_000c2c, %function
sub_000c2c:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_battle_inst_empty_callback_at_000c28, 4
#else
    bx lr
#endif

@ File offset 0xc30.
.type sub_000c30, %function
sub_000c30:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_battle_inst_empty_callback_at_000c28, 4
#else
    bx lr
#endif

@ File offset 0xc34.
.type sub_000c34, %function
sub_000c34:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_battle_inst_empty_callback_at_000c28, 4
#else
    bx lr
#endif

@ File offset 0xc38.
.type sub_000c38, %function
sub_000c38:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_battle_inst_empty_callback_at_000c28, 4
#else
    bx lr
#endif

@ File offset 0xc3c.
.type sub_000c3c, %function
sub_000c3c:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_battle_inst_empty_callback_at_000c28, 4
#else
    bx lr
#endif

@ File offset 0xc40.
.type sub_000c40, %function
sub_000c40:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_battle_inst_return_constant, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0xc48.
.type sub_000c48, %function
sub_000c48:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_battle_inst_return_0_at_000c48, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0xc50.
.type sub_000c50, %function
sub_000c50:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_battle_inst_empty_callback_at_000c28, 4
#else
    bx lr
#endif

@ File offset 0xc54.
.type sub_000c54, %function
sub_000c54:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_battle_inst_empty_callback_at_000c28, 4
#else
    bx lr
#endif

@ File offset 0xc58.
.type sub_000c58, %function
sub_000c58:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_battle_inst_empty_callback_at_000c28, 4
#else
    bx lr
#endif

@ File offset 0xc5c.
.type sub_000c5c, %function
sub_000c5c:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_battle_inst_return_1_at_000c5c, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0xc64.
.type sub_000c64, %function
sub_000c64:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_battle_inst_return_1_at_000c5c, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0xc6c.
.type sub_000c6c, %function
sub_000c6c:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_battle_inst_initialize_and_forward_write_at_000c6c, 0x10
    .set .Lloc_000c78, sub_000c6c + 0xc
#else
    ldr r1, .Lloc_000c78
    str r1, [r0]
    b import_veneer_000228

@ File offset 0xc78.
.Lloc_000c78:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0xc7c.
.type sub_000c7c, %function
sub_000c7c:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_battle_inst_write_fields_return_at_000c7c, 0x10
    .set .Lloc_000c88, sub_000c7c + 0xc
#else
    ldr r1, .Lloc_000c88
    str r1, [r0]
    bx lr

@ File offset 0xc88.
.Lloc_000c88:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0xc8c.
.type sub_000c8c, %function
sub_000c8c:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_battle_inst_empty_callback_at_000c28, 4
#else
    bx lr
#endif

@ File offset 0xc90.
.Lloc_000c90:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    ldrb r0, [r0, #22]
    cmp r0, #0
    beq .Lloc_000cb4
    cmp r0, #1
    movne r0, #1
    beq .Lloc_000cc4
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xcb4.
.Lloc_000cb4:
    mov r0, #0
    strb r0, [r4, #20]
    mov r0, #1
    strb r0, [r4, #22]

@ File offset 0xcc4.
.Lloc_000cc4:
    ldr r0, [r4, #4]
    ldrb r1, [r4, #20]
    mov r6, #5
    ldr r0, [r0, #108]
    cmp r1, #8
    ldr r7, [r0, #64]
    ldr r0, [r0, #36]
    ldr r5, [r0, #204]
    ldrcc pc, [pc, r1, lsl #2]
    b .Lloc_000e6c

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
.Lloc_000d00:
    .fill 0x4, 1, 0x00

@ File offset 0xd04.
.Lloc_000d04:
    .fill 0x4, 1, 0x00

@ File offset 0xd08.
.Lloc_000d08:
    .fill 0x4, 1, 0x00

@ File offset 0xd0c.
.type sub_000d0c, %function
sub_000d0c:
    ldr r0, [r4, #24]
    mov r6, #3
    ldr r1, [r4, #12]
    cmp r0, #264
    moveq r6, #1
    mov r0, #44
    bl import_veneer_0001a0
    cmp r0, #0
    nop {0}
    beq .Lloc_000d40
    ldr r1, [r4, #12]
    mov r2, r6
    bl sub_0009b4

@ File offset 0xd40.
.Lloc_000d40:
    mov r1, #1
    str r0, [r4, #16]
    strb r1, [r4, #20]

@ File offset 0xd4c.
.type sub_000d4c, %function
sub_000d4c:
    mov r1, #0
    add r0, r5, #424
    bl import_veneer_000258
    mov r0, #2
    strb r0, [r4, #20]

@ File offset 0xd60.
.type sub_000d60, %function
sub_000d60:
    mov r1, #0
    add r0, r5, #424
    bl import_veneer_000260
    cmp r0, #0
    nop {0}
    beq .Lloc_000e6c
    mov r1, #0
    mov r0, r5
    bl import_veneer_000268
    mov r0, #3
    nop {0}
    b .Lloc_000e44

@ File offset 0xd90.
.type sub_000d90, %function
sub_000d90:
    mov r1, #1
    add r0, r5, #424
    bl import_veneer_000258
    mov r0, #4
    strb r0, [r4, #20]

@ File offset 0xda4.
.type sub_000da4, %function
sub_000da4:
    mov r1, #1
    add r0, r5, #424
    bl import_veneer_000260
    cmp r0, #0
    nop {0}
    beq .Lloc_000e6c
    mov r1, #1
    mov r0, r5
    bl import_veneer_000268
    strb r6, [r4, #20]
    nop {0}
    b .Lloc_000e6c

@ File offset 0xdd4.
.type sub_000dd4, %function
sub_000dd4:
    cmp r7, #0
    ldrne r0, [r7]
    mov r1, #7
    strb r1, [r4, #20]
    cmpne r0, #0
    movne r5, #0
    beq .Lloc_000e6c

@ File offset 0xdf0.
.Lloc_000df0:
    mov r1, r5
    mov r0, r7
    bl import_veneer_000270
    mov r6, r0
    ldrb r0, [r0]
    cmp r0, #0
    beq .Lloc_000e24
    ldrb r1, [r6, #1]
    ldr r0, [r4, #16]
    bl sub_0002d0
    cmp r0, #0
    nop {0}
    beq .Lloc_000e34

@ File offset 0xe24.
.Lloc_000e24:
    add r5, r5, #1
    cmp r5, #3
    bcc .Lloc_000df0
    b .Lloc_000e6c

@ File offset 0xe34.
.Lloc_000e34:
    ldr r0, [r4, #16]
    mov r1, r6
    bl sub_000888
    mov r0, #6

@ File offset 0xe44.
.Lloc_000e44:
    strb r0, [r4, #20]
    b .Lloc_000e6c

@ File offset 0xe4c.
.type sub_000e4c, %function
sub_000e4c:
    ldr r0, [r4, #16]
    mov r1, #0
    bl sub_00084c
    cmp r0, #0
    strbne r6, [r4, #20]
    b .Lloc_000e6c

@ File offset 0xe64.
.type sub_000e64, %function
sub_000e64:
    mov r0, #2
    strb r0, [r4, #22]

@ File offset 0xe6c.
.Lloc_000e6c:
    mov r0, #0
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xe74.
.type sub_000e74, %function
sub_000e74:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_battle_inst_empty_callback_at_000c28, 4
#else
    bx lr
#endif

@ File offset 0xe78.
.type sub_000e78, %function
sub_000e78:
    mov r0, r0
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    mov r4, #0
    ldrb r0, [r0, #22]
    cmp r0, #2
    beq .Lloc_000ea4
    cmp r0, #3
    movne r0, #1
    beq .Lloc_000eb0
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xea4.
.Lloc_000ea4:
    mov r0, #3
    strb r4, [r5, #21]
    strb r0, [r5, #22]

@ File offset 0xeb0.
.Lloc_000eb0:
    ldr r0, [r5, #4]
    ldrb r1, [r5, #21]
    ldr r0, [r0, #108]
    cmp r1, #0
    ldr r7, [r0, #64]
    beq .Lloc_000edc
    cmp r1, #1
    beq .Lloc_000f48
    cmp r1, #2
    bne .Lloc_000f5c
    b .Lloc_000f64

@ File offset 0xedc.
.Lloc_000edc:
    cmp r7, #0
    beq .Lloc_000f40
    ldr r0, [r7]
    cmp r0, #0
    movne r4, #0
    beq .Lloc_000f40

@ File offset 0xef4.
.Lloc_000ef4:
    mov r1, r4
    mov r0, r7
    bl import_veneer_000270
    mov r6, r0
    ldrb r0, [r0]
    cmp r0, #0
    beq .Lloc_000f34
    ldrb r1, [r6, #1]
    ldr r0, [r5, #16]
    bl sub_0002d0
    cmp r0, #0
    nop {0}
    beq .Lloc_000f34
    ldr r0, [r5, #16]
    mov r1, r6
    bl sub_0002e8

@ File offset 0xf34.
.Lloc_000f34:
    add r4, r4, #1
    cmp r4, #3
    bcc .Lloc_000ef4

@ File offset 0xf40.
.Lloc_000f40:
    mov r0, #1
    strb r0, [r5, #21]

@ File offset 0xf48.
.Lloc_000f48:
    ldr r0, [r5, #16]
    bl sub_000938
    cmp r0, #0
    movne r0, #2
    strbne r0, [r5, #21]

@ File offset 0xf5c.
.Lloc_000f5c:
    mov r0, #0
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xf64.
.Lloc_000f64:
    ldr r0, [r5, #16]
    cmp r0, #0
    beq .Lloc_000f80
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r4, [r5, #16]

@ File offset 0xf80.
.Lloc_000f80:
    mov r0, #0
    strb r0, [r5, #22]
    mov r0, #1
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xf90.
.type sub_000f90, %function
sub_000f90:
    ldr r1, [r0, #4]
    ldr r1, [r1, #108]
    ldr r1, [r1, #64]
    cmp r1, #0
    ldrne r1, [r1]
    cmpne r1, #0
    beq .Lloc_000fb0
    b .Lloc_000c90

@ File offset 0xfb0.
.Lloc_000fb0:
    bx lr

@ File offset 0xfb4.
.type sub_000fb4, %function
sub_000fb4:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_battle_inst_empty_callback_at_000c28, 4
#else
    bx lr
#endif

@ File offset 0xfb8.
.type sub_000fb8, %function
sub_000fb8:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_battle_inst_return_0_at_000c48, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0xfc0.
.type sub_000fc0, %function
sub_000fc0:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_battle_inst_return_0_at_000c48, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0xfc8.
.type sub_000fc8, %function
sub_000fc8:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_battle_inst_empty_callback_at_000c28, 4
#else
    bx lr
#endif

@ File offset 0xfcc.
.type sub_000fcc, %function
sub_000fcc:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_battle_inst_empty_callback_at_000c28, 4
#else
    bx lr
#endif

@ File offset 0xfd0.
.type sub_000fd0, %function
sub_000fd0:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_battle_inst_empty_callback_at_000c28, 4
#else
    bx lr
#endif

@ File offset 0xfd4.
.type sub_000fd4, %function
sub_000fd4:
    ldr r1, [r0, #4]
    ldr r1, [r1, #108]
    ldr r1, [r1, #64]
    cmp r1, #0
    ldrne r1, [r1]
    cmpne r1, #0
    beq .Lloc_001000
    ldrb r0, [r0, #22]
    cmp r0, #2
    movne r0, #0
    bne .Lloc_001004

@ File offset 0x1000.
.Lloc_001000:
    mov r0, #1

@ File offset 0x1004.
.Lloc_001004:
    bx lr

@ File offset 0x1008.
.type sub_001008, %function
sub_001008:
    mov ip, #0
    stmib r0, {r2, ip}
    ldr r2, .Lloc_001034
    str r1, [r0, #12]
    str ip, [r0, #16]
    str r2, [r0]
    strb ip, [r0, #20]
    strb ip, [r0, #21]
    strb ip, [r0, #22]
    str r3, [r0, #24]
    bx lr

@ File offset 0x1034.
.Lloc_001034:
    .fill 0x4, 1, 0x00

@ File offset 0x1038.
.type sub_001038, %function
sub_001038:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_battle_inst_initialize_and_forward_write_at_001038, 0x10
    .set .Lloc_001044, sub_001038 + 0xc
#else
    ldr r1, .Lloc_001044
    str r1, [r0]
    b import_veneer_000228

@ File offset 0x1044.
.Lloc_001044:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x1048.
.type sub_001048, %function
sub_001048:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_battle_inst_write_fields_return_at_001048, 0x10
    .set .Lloc_001054, sub_001048 + 0xc
#else
    ldr r1, .Lloc_001054
    str r1, [r0]
    bx lr

@ File offset 0x1054.
.Lloc_001054:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x1058.
.type sub_001058, %function
sub_001058:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_battle_inst_get_word_24, 8
#else
    ldr r0, [r0, #36]
    bx lr
#endif

@ File offset 0x1060.
.type sub_001060, %function
sub_001060:
    add r1, r1, #4
    vldr s3, .Lliteral_001084
    vldr s4, .Lliteral_001088
    vldmia r1, {s0-s2}
    add r1, r0, #8
    add r0, r0, #16
    vstmia r0, {s0-s4}
    mov r0, r1
    bx lr

@ File offset 0x1084.
.Lliteral_001084:
    .word 0x42160000

@ File offset 0x1088.
.Lliteral_001088:
    .word 0x41200000

@ File offset 0x108c.
.type sub_00108c, %function
sub_00108c:
    add r1, r1, #4
    vldr s3, .Lliteral_0010b0
    vldr s4, .Lliteral_0010b4
    vldmia r1, {s0-s2}
    add r1, r0, #8
    add r0, r0, #16
    vstmia r0, {s0-s4}
    mov r0, r1
    bx lr

@ File offset 0x10b0.
.Lliteral_0010b0:
    .word 0x42360000

@ File offset 0x10b4.
.Lliteral_0010b4:
    .word 0x41200000

@ File offset 0x10b8.
.type sub_0010b8, %function
sub_0010b8:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_battle_inst_get_word_28, 8
#else
    ldr r0, [r0, #40]
    bx lr
#endif

@ File offset 0x10c0.
.type sub_0010c0, %function
sub_0010c0:
    ldr r0, .Lloc_0014ac
    vldr s0, .Lliteral_0014a4
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0014b0
    ldr r4, .Lliteral_0014a8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00117c
    ldr r0, .Lloc_0014b0
    bl import_veneer_000278
    cmp r0, #0
    beq .Lloc_00117c
    ldr r0, .Lloc_0014b4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001154
    ldr r0, .Lloc_0014b4
    bl import_veneer_000278
    cmp r0, #0
    beq .Lloc_001154
    ldr r1, .Lloc_0014b8
    add r0, pc, #920  @ .Ldata_0014bc
    str r4, [r1]

@ File offset 0x1124.
.Lloc_001124:
    ldr r2, [r1]
    ldr r3, .Lliteral_0014a8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_001124
    ldr r0, .Lloc_0014b4
    bl import_veneer_000280

@ File offset 0x1154.
.Lloc_001154:
    ldr r0, .Lloc_0014b8
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000288
    ldr r0, .Lloc_0014cc
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0014b0
    bl import_veneer_000280

@ File offset 0x117c.
.Lloc_00117c:
    ldr r0, .Lloc_0014d0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0011e0
    ldr r0, .Lloc_0014d0
    bl import_veneer_000278
    cmp r0, #0
    addne r0, pc, #820  @ .Ldata_0014d4
    movne r2, r4
    beq .Lloc_0011e0

@ File offset 0x11a4.
.Lloc_0011a4:
    ldr r1, .Lliteral_0014a8
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_0011a4
    ldr r1, .Lloc_0014cc
    mov r0, sp
    bl import_veneer_000288
    ldr r0, .Lloc_0014f0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0014d0
    bl import_veneer_000280

@ File offset 0x11e0.
.Lloc_0011e0:
    ldr r0, .Lloc_0014f4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00128c
    ldr r0, .Lloc_0014f4
    bl import_veneer_000278
    cmp r0, #0
    nop {0}
    beq .Lloc_00128c
    ldr r0, .Lloc_0014f8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001264
    ldr r0, .Lloc_0014f8
    bl import_veneer_000278
    cmp r0, #0
    nop {0}
    beq .Lloc_001264
    ldr r1, .Lloc_0014fc
    add r0, pc, #716  @ .Ldata_001500
    str r4, [r1]

@ File offset 0x1234.
.Lloc_001234:
    ldr r2, [r1]
    ldr r3, .Lliteral_0014a8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_001234
    ldr r0, .Lloc_0014f8
    bl import_veneer_000280

@ File offset 0x1264.
.Lloc_001264:
    ldr r0, .Lloc_0014fc
    ldr r1, .Lloc_0014f0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000288
    ldr r0, .Lloc_00152c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0014f4
    bl import_veneer_000280

@ File offset 0x128c.
.Lloc_00128c:
    ldr r0, .Lloc_001530
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001338
    ldr r0, .Lloc_001530
    bl import_veneer_000278
    cmp r0, #0
    nop {0}
    beq .Lloc_001338
    ldr r0, .Lloc_001534
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001310
    ldr r0, .Lloc_001534
    bl import_veneer_000278
    cmp r0, #0
    nop {0}
    beq .Lloc_001310
    ldr r1, .Lloc_001538
    add r0, pc, #604  @ .Ldata_00153c
    str r4, [r1]

@ File offset 0x12e0.
.Lloc_0012e0:
    ldr r2, [r1]
    ldr r3, .Lliteral_0014a8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0012e0
    ldr r0, .Lloc_001534
    bl import_veneer_000280

@ File offset 0x1310.
.Lloc_001310:
    ldr r0, .Lloc_001538
    ldr r1, .Lloc_0014cc
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000288
    ldr r0, .Lloc_001558
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_001530
    bl import_veneer_000280

@ File offset 0x1338.
.Lloc_001338:
    ldr r0, .Lloc_00155c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0013e4
    ldr r0, .Lloc_00155c
    bl import_veneer_000278
    cmp r0, #0
    nop {0}
    beq .Lloc_0013e4
    ldr r0, .Lloc_001560
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0013bc
    ldr r0, .Lloc_001560
    bl import_veneer_000278
    cmp r0, #0
    nop {0}
    beq .Lloc_0013bc
    ldr r1, .Lloc_001564
    add r0, pc, #476  @ .Ldata_001568
    str r4, [r1]

@ File offset 0x138c.
.Lloc_00138c:
    ldr r2, [r1]
    ldr r3, .Lliteral_0014a8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00138c
    ldr r0, .Lloc_001560
    bl import_veneer_000280

@ File offset 0x13bc.
.Lloc_0013bc:
    ldr r0, .Lloc_001564
    ldr r1, .Lloc_001558
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000288
    ldr r0, .Lloc_00159c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00155c
    bl import_veneer_000280

@ File offset 0x13e4.
.Lloc_0013e4:
    ldr r0, .Lloc_0015a0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001448
    ldr r0, .Lloc_0015a0
    bl import_veneer_000278
    cmp r0, #0
    addne r0, pc, #412  @ .Ldata_0015a4
    movne r2, r4
    beq .Lloc_001448

@ File offset 0x140c.
.Lloc_00140c:
    ldr r1, .Lliteral_0014a8
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_00140c
    ldr r1, .Lloc_0014f0
    mov r0, sp
    bl import_veneer_000288
    ldr r0, .Lloc_0015cc
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0015a0
    bl import_veneer_000280

@ File offset 0x1448.
.Lloc_001448:
    ldr r0, .Lloc_0015d0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001620
    ldr r0, .Lloc_0015d0
    bl import_veneer_000278
    cmp r0, #0
    addne r0, pc, #360  @ .Ldata_0015d4
    movne r2, r4
    beq .Lloc_001620

@ File offset 0x1470.
.Lloc_001470:
    ldr r1, .Lliteral_0014a8
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_001470
    ldr r1, .Lloc_0015cc
    mov r0, sp
    bl import_veneer_000288
    ldr r0, .Lloc_001610
    ldm sp, {r1, r2}
    b .Lloc_001614

@ File offset 0x14a4.
.Lliteral_0014a4:
    .word 0x3f32b8c3

@ File offset 0x14a8.
.Lliteral_0014a8:
    .word 0x01000193

@ File offset 0x14ac.
.Lloc_0014ac:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x14b0.
.Lloc_0014b0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x14b4.
.Lloc_0014b4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x14b8.
.Lloc_0014b8:
    .fill 0x4, 1, 0x00

@ File offset 0x14bc.
.Ldata_0014bc:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x14cc.
.Lloc_0014cc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance12InstanceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671efc)
@ File offset 0x14d0.
.Lloc_0014d0:
    .fill 0x4, 1, 0x00

@ File offset 0x14d4.
.Ldata_0014d4:
    .asciz "Node::DagNode::InstanceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance12InstanceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f00)
@ File offset 0x14f0.
.Lloc_0014f0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance13TransformNodeENS3_12InstanceNodeEE13s_InheritanceE (VA 0x00671f14)
@ File offset 0x14f4.
.Lloc_0014f4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8instance13TransformNode11GetTypeHashEvE4hash (VA 0x00672130)
@ File offset 0x14f8.
.Lloc_0014f8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8instance13TransformNode11GetTypeHashEvE4hash (VA 0x00672134)
@ File offset 0x14fc.
.Lloc_0014fc:
    .fill 0x4, 1, 0x00

@ File offset 0x1500.
.Ldata_001500:
    .asciz "Node::DagNode::InstanceNode::TransformNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance13TransformNodeENS3_12InstanceNodeEE13s_InheritanceE (VA 0x00671f18)
@ File offset 0x152c.
.Lloc_00152c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x1530.
.Lloc_001530:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x1534.
.Lloc_001534:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x1538.
.Lloc_001538:
    .fill 0x4, 1, 0x00

@ File offset 0x153c.
.Ldata_00153c:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x1558.
.Lloc_001558:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x155c.
.Lloc_00155c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x1560.
.Lloc_001560:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x1564.
.Lloc_001564:
    .fill 0x4, 1, 0x00

@ File offset 0x1568.
.Ldata_001568:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x159c.
.Lloc_00159c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field9FieldNodeENS1_8instance12InstanceNodeEE13s_InheritanceE (VA 0x00671ea8)
@ File offset 0x15a0.
.Lloc_0015a0:
    .fill 0x4, 1, 0x00

@ File offset 0x15a4.
.Ldata_0015a4:
    .asciz "Node::DagNode::InstanceNode::FieldNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field9FieldNodeENS1_8instance12InstanceNodeEE13s_InheritanceE (VA 0x00671eac)
@ File offset 0x15cc.
.Lloc_0015cc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18IField3DObjectNodeENS3_9FieldNodeEE13s_InheritanceE (VA 0x00671e9c)
@ File offset 0x15d0.
.Lloc_0015d0:
    .fill 0x4, 1, 0x00

@ File offset 0x15d4.
.Ldata_0015d4:
    .asciz "Node::DagNode::InstanceNode::FieldNode::Field3DObjectNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18IField3DObjectNodeENS3_9FieldNodeEE13s_InheritanceE (VA 0x00671ea0)
@ File offset 0x1610.
.Lloc_001610:
    .fill 0x4, 1, 0x00

@ File offset 0x1614.
.Lloc_001614:
    stm r0, {r1, r2}
    ldr r0, .Lloc_0015d0
    bl import_veneer_000280

@ File offset 0x1620.
.Lloc_001620:
    ldr r0, .Lloc_001694
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00168c
    ldr r0, .Lloc_001694
    bl import_veneer_000278
    cmp r0, #0
    addne r0, pc, #84  @ .Ldata_001698
    movne r2, r4
    beq .Lloc_00168c

@ File offset 0x1648.
.Lloc_001648:
    ldr r1, .Lliteral_0014a8
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_001648
    ldr r1, .Lloc_00152c
    mov r0, sp
    bl import_veneer_000288
    ldr r0, .Lloc_0016d8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_001694
    pop {r4, lr}
    b import_veneer_000280

@ File offset 0x168c.
.Lloc_00168c:
    add sp, sp, #8
    pop {r4, pc}

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18FieldTransformNodeENS1_8instance13TransformNodeEE13s_InheritanceE (VA 0x00671e90)
@ File offset 0x1694.
.Lloc_001694:
    .fill 0x4, 1, 0x00

@ File offset 0x1698.
.Ldata_001698:
    .asciz "Node::DagNode::InstanceNode::TransformNode::FieldTransformNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18FieldTransformNodeENS1_8instance13TransformNodeEE13s_InheritanceE (VA 0x00671e94)
@ File offset 0x16d8.
.Lloc_0016d8:
    .fill 0x4, 1, 0x00

@ File offset 0x16dc.
.type sub_0016dc, %function
sub_0016dc:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #128]
    mov r5, r1
    cmp r0, #0
    beq .Lloc_001708
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000230

@ File offset 0x1708.
.Lloc_001708:
    str r5, [r4, #328]
    ldrb r0, [r5, #36]
    ldr r1, [r4, #328]
    mov r6, #0
    cmp r0, #0
    add r1, r1, #16
    ldrb r0, [r5, #1]
    add r5, r5, #4
    vldmia r1, {s0-s3}
    ldr r1, [r4, #328]
    vldmia r5, {s4-s6}
    beq .Lloc_001788
    ldr r1, [r1, #40]
    add r2, r4, #24
    add r0, r0, #150
    vstmia r2, {s0-s3}
    add r2, r4, #12
    vstmia r2, {s4-s6}
    add r2, r4, #52
    str r6, [r4, #40]
    str r6, [r4, #44]
    str r6, [r4, #48]
    stm r2, {r0, r6}
    mov r0, r1
    str r6, [r4, #64]
    bl import_veneer_000290
    cmp r0, #0
    movne r0, #1
    str r0, [r4, #60]
    str r6, [r4, #68]
    str r6, [r4, #72]
    b .Lloc_0017c4

@ File offset 0x1788.
.Lloc_001788:
    vldr s7, [r1, #32]
    add r1, r4, #24
    add r0, r0, #150
    vstmia r1, {s0-s3}
    add r1, r4, #12
    vstmia r1, {s4-s6}
    add r1, r4, #52
    str r6, [r4, #40]
    str r6, [r4, #44]
    str r6, [r4, #48]
    stm r1, {r0, r6}
    str r6, [r4, #64]
    vstr s7, [r4, #60]
    str r6, [r4, #68]
    str r6, [r4, #72]

@ File offset 0x17c4.
.Lloc_0017c4:
    strb r6, [r4, #320]
    strb r6, [r4, #321]
    pop {r4, r5, r6, pc}

@ File offset 0x17d0.
.type sub_0017d0, %function
sub_0017d0:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #84
    mov r4, r0
    mov r8, r1
    ldr r6, [r0, #60]
    bl import_veneer_000190
    ldr r7, [r0, #44]
    mov r0, r7
    bl import_veneer_000198
    mov r5, r0
    ldrb r0, [r4, #320]
    mov fp, #0
    mov r9, #5
    cmp r0, #8
    mov sl, #1
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_001b34

@ File offset 0x1814.
.Lloc_001814:
    .fill 0x4, 1, 0x00

@ File offset 0x1818.
.Lloc_001818:
    .fill 0x4, 1, 0x00

@ File offset 0x181c.
.Lloc_00181c:
    .fill 0x4, 1, 0x00

@ File offset 0x1820.
.Lloc_001820:
    .fill 0x4, 1, 0x00

@ File offset 0x1824.
.Lloc_001824:
    .fill 0x4, 1, 0x00

@ File offset 0x1828.
.Lloc_001828:
    .fill 0x4, 1, 0x00

@ File offset 0x182c.
.Lloc_00182c:
    .fill 0x4, 1, 0x00

@ File offset 0x1830.
.Lloc_001830:
    .fill 0x4, 1, 0x00

@ File offset 0x1834.
.type sub_001834, %function
sub_001834:
    ldr r0, [r4, #328]
    ldrb r0, [r0, #36]
    cmp r0, #0
    moveq r1, r6
    bne .Lloc_00185c
    add r0, r5, #424
    bl import_veneer_000260
    cmp r0, #0
    strbne fp, [r4, #333]
    bne .Lloc_0018b8

@ File offset 0x185c.
.Lloc_00185c:
    ldr r0, [r4, #328]
    mov r2, r6
    ldrb r1, [r0, #36]
    cmp r1, #0
    beq .Lloc_0018a8
    ldr r1, [r0, #40]
    add r0, sp, #40
    bl import_veneer_0001b8
    add r8, sp, #40
    ldm r8, {r0, r1, r2, r3, r5, r6, r7, ip}
    stm sp, {r0, r1, r2, r3, r5, r6, r7, ip}
    ldrd r0, [sp, #72]
    strd r0, [sp, #32]
    mov r1, sp
    add r0, r4, #176
    bl import_veneer_000298
    nop {0}
    nop {0}
    b .Lloc_0018b4

@ File offset 0x18a8.
.Lloc_0018a8:
    ldr r1, [r4, #312]
    add r0, r5, #424
    bl import_veneer_0002a0

@ File offset 0x18b4.
.Lloc_0018b4:
    strb sl, [r4, #333]

@ File offset 0x18b8.
.Lloc_0018b8:
    strb sl, [r4, #320]
    b .Lloc_001b34

@ File offset 0x18c0.
.type sub_0018c0, %function
sub_0018c0:
    ldr r0, [r4, #328]
    mov r1, r6
    ldrb r2, [r0, #36]
    cmp r2, #0
    beq .Lloc_00190c
    ldr r1, [r0, #40]
    add r0, sp, #40
    bl import_veneer_0001b8
    add fp, sp, #40
    ldm fp, {r0, r1, r2, r3, r7, r8, sl, ip}
    stm sp, {r0, r1, r2, r3, r7, r8, sl, ip}
    ldrd r0, [sp, #72]
    strd r0, [sp, #32]
    mov r1, sp
    add r0, r4, #176
    bl import_veneer_0002a8
    nop {0}
    nop {0}
    b .Lloc_001914

@ File offset 0x190c.
.Lloc_00190c:
    add r0, r5, #424
    bl import_veneer_000260

@ File offset 0x1914.
.Lloc_001914:
    cmp r0, #0
    beq .Lloc_001b34
    ldr r2, [r4, #328]
    mov r0, r5
    mov r1, r6
    ldrb r3, [r2, #36]
    cmp r3, #0
    beq .Lloc_00198c
    ldr r1, [r2, #40]
    add r0, sp, #40
    bl import_veneer_0001b8
    add fp, sp, #40
    ldm fp, {r0, r1, r2, r3, r7, r8, sl, ip}
    stm sp, {r0, r1, r2, r3, r7, r8, sl, ip}
    mov r2, sp
    ldrd r0, [sp, #72]
    strd r0, [sp, #32]
    ldr r1, [r4, #308]
    add r0, r4, #176
    bl import_veneer_0002b0
    cmp r0, #0
    nop {0}
    bne .Lloc_001994
    mov r2, #0
    mov r1, r2
    mov r0, r2
    bl import_veneer_0002b8
    nop {0}
    nop {0}
    b .Lloc_001994

@ File offset 0x198c.
.Lloc_00198c:
    nop {0}
    bl import_veneer_000268

@ File offset 0x1994.
.Lloc_001994:
    ldr r0, [r4, #328]
    ldrb r0, [r0, #36]
    cmp r0, #0
    bne .Lloc_0019d0
    mov r1, r6
    add r0, r5, #424
    bl import_veneer_0002c0
    cmp r0, #0
    str r0, [r4, #316]
    beq .Lloc_0019d0
    ldr r1, [r0, #4]
    mov r0, #2
    str r1, [r4, #324]

@ File offset 0x19c8.
.Lloc_0019c8:
    strb r0, [r4, #320]
    b .Lloc_001b34

@ File offset 0x19d0.
.Lloc_0019d0:
    strb r9, [r4, #320]
    b .Lloc_001b34

@ File offset 0x19d8.
.type sub_0019d8, %function
sub_0019d8:
    ldr r1, [r4, #312]
    ldr r2, [r4, #324]
    add r0, r5, #424
    bl import_veneer_0002a0
    mov r0, #3
    nop {0}
    b .Lloc_0019c8

@ File offset 0x19f4.
.type sub_0019f4, %function
sub_0019f4:
    ldr r1, [r4, #324]
    add r0, r5, #424
    bl import_veneer_000260
    cmp r0, #0
    movne r0, #4
    beq .Lloc_001b34
    b .Lloc_0019c8

@ File offset 0x1a10.
.type sub_001a10, %function
sub_001a10:
    ldr r1, [r4, #324]
    mov r0, r5
    bl import_veneer_000268
    strb r9, [r4, #320]
    nop {0}
    b .Lloc_001b34

@ File offset 0x1a28.
.type sub_001a28, %function
sub_001a28:
    ldr r0, [r4, #328]
    ldrb r0, [r0, #36]
    cmp r0, #0
    cmpne r8, #0
    beq .Lloc_001a88
    bl import_veneer_000190
    ldr r0, [r0, #44]
    vldr s0, [r4, #12]
    vldr s3, [r4, #16]
    vldr s1, [r4, #20]
    vldr s2, [r0, #260]
    vldr s5, [r0, #264]
    vldr s4, [r0, #268]
    vsub.f32 s2, s2, s0
    vsub.f32 s0, s5, s3
    vsub.f32 s1, s4, s1
    ldr r1, .Lliteral_001b40
    vmul.f32 s2, s2, s2
    vmla.f32 s2, s0, s0
    vmla.f32 s2, s1, s1
    vsqrt.f32 s0, s2
    vmov r0, s0
    cmp r0, r1
    ble .Lloc_001b34

@ File offset 0x1a88.
.Lloc_001a88:
    mov r0, r4
    bl sub_000358
    ldr r0, [r4, #4]
    nop {0}
    bl import_veneer_0002c8
    str r0, [r4, #128]
    ldr r1, [r0]
    ldr r2, [r1, #116]
    mov r1, #4
    blx r2
    ldr r0, [r4, #128]
    ldr r1, [r0]
    ldr r2, [r1, #116]
    mov r1, #8
    blx r2
    ldr r1, [r7, #184]
    ldr r0, [r4, #128]
    ldr r1, [r1, #80]
    str r1, [r0, #924]
    ldr r0, [r4, #128]
    ldr r1, [r0]
    ldr r2, [r1, #20]
    mov r1, #0
    blx r2
    mov r0, #6
    strb r0, [r4, #320]
    b .Lloc_001b34

@ File offset 0x1af4.
.type sub_001af4, %function
sub_001af4:
    ldr r0, [r4, #128]
    ldr r1, [r0, #192]
    cmp r1, #0
    ldrne r1, [r0, #188]
    cmpne r1, #0
    beq .Lloc_001b34
    ldr r1, [r0]
    ldr r2, [r1, #20]
    mov r1, #1
    blx r2
    mov r0, #7
    b .Lloc_0019c8

@ File offset 0x1b24.
.type sub_001b24, %function
sub_001b24:
    strb sl, [r4, #332]
    add sp, sp, #84
    mov r0, #1
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x1b34.
.Lloc_001b34:
    add sp, sp, #84
    mov r0, #0
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x1b40.
.Lliteral_001b40:
    .word 0x42b40000

@ File offset 0x1b44.
.type sub_001b44, %function
sub_001b44:
    ldr r0, .Lloc_001f30
    vldr s0, .Lliteral_001f28
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_001f34
    ldr r4, .Lliteral_001f2c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001c00
    ldr r0, .Lloc_001f34
    bl import_veneer_000278
    cmp r0, #0
    beq .Lloc_001c00
    ldr r0, .Lloc_001f38
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001bd8
    ldr r0, .Lloc_001f38
    bl import_veneer_000278
    cmp r0, #0
    beq .Lloc_001bd8
    ldr r1, .Lloc_001f3c
    add r0, pc, #920  @ .Ldata_001f40
    str r4, [r1]

@ File offset 0x1ba8.
.Lloc_001ba8:
    ldr r2, [r1]
    ldr r3, .Lliteral_001f2c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_001ba8
    ldr r0, .Lloc_001f38
    bl import_veneer_000280

@ File offset 0x1bd8.
.Lloc_001bd8:
    ldr r0, .Lloc_001f3c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000288
    ldr r0, .Lloc_001f50
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_001f34
    bl import_veneer_000280

@ File offset 0x1c00.
.Lloc_001c00:
    ldr r0, .Lloc_001f54
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001c64
    ldr r0, .Lloc_001f54
    bl import_veneer_000278
    cmp r0, #0
    addne r0, pc, #820  @ .Ldata_001f58
    movne r2, r4
    beq .Lloc_001c64

@ File offset 0x1c28.
.Lloc_001c28:
    ldr r1, .Lliteral_001f2c
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_001c28
    ldr r1, .Lloc_001f50
    mov r0, sp
    bl import_veneer_000288
    ldr r0, .Lloc_001f74
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_001f54
    bl import_veneer_000280

@ File offset 0x1c64.
.Lloc_001c64:
    ldr r0, .Lloc_001f78
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001d10
    ldr r0, .Lloc_001f78
    bl import_veneer_000278
    cmp r0, #0
    nop {0}
    beq .Lloc_001d10
    ldr r0, .Lloc_001f7c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001ce8
    ldr r0, .Lloc_001f7c
    bl import_veneer_000278
    cmp r0, #0
    nop {0}
    beq .Lloc_001ce8
    ldr r1, .Lloc_001f80
    add r0, pc, #716  @ .Ldata_001f84
    str r4, [r1]

@ File offset 0x1cb8.
.Lloc_001cb8:
    ldr r2, [r1]
    ldr r3, .Lliteral_001f2c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_001cb8
    ldr r0, .Lloc_001f7c
    bl import_veneer_000280

@ File offset 0x1ce8.
.Lloc_001ce8:
    ldr r0, .Lloc_001f80
    ldr r1, .Lloc_001f74
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000288
    ldr r0, .Lloc_001fb0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_001f78
    bl import_veneer_000280

@ File offset 0x1d10.
.Lloc_001d10:
    ldr r0, .Lloc_001fb4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001dbc
    ldr r0, .Lloc_001fb4
    bl import_veneer_000278
    cmp r0, #0
    nop {0}
    beq .Lloc_001dbc
    ldr r0, .Lloc_001fb8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001d94
    ldr r0, .Lloc_001fb8
    bl import_veneer_000278
    cmp r0, #0
    nop {0}
    beq .Lloc_001d94
    ldr r1, .Lloc_001fbc
    add r0, pc, #604  @ .Ldata_001fc0
    str r4, [r1]

@ File offset 0x1d64.
.Lloc_001d64:
    ldr r2, [r1]
    ldr r3, .Lliteral_001f2c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_001d64
    ldr r0, .Lloc_001fb8
    bl import_veneer_000280

@ File offset 0x1d94.
.Lloc_001d94:
    ldr r0, .Lloc_001fbc
    ldr r1, .Lloc_001f50
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000288
    ldr r0, .Lloc_001fdc
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_001fb4
    bl import_veneer_000280

@ File offset 0x1dbc.
.Lloc_001dbc:
    ldr r0, .Lloc_001fe0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001e68
    ldr r0, .Lloc_001fe0
    bl import_veneer_000278
    cmp r0, #0
    nop {0}
    beq .Lloc_001e68
    ldr r0, .Lloc_001fe4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001e40
    ldr r0, .Lloc_001fe4
    bl import_veneer_000278
    cmp r0, #0
    nop {0}
    beq .Lloc_001e40
    ldr r1, .Lloc_001fe8
    add r0, pc, #476  @ .Ldata_001fec
    str r4, [r1]

@ File offset 0x1e10.
.Lloc_001e10:
    ldr r2, [r1]
    ldr r3, .Lliteral_001f2c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_001e10
    ldr r0, .Lloc_001fe4
    bl import_veneer_000280

@ File offset 0x1e40.
.Lloc_001e40:
    ldr r0, .Lloc_001fe8
    ldr r1, .Lloc_001fdc
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000288
    ldr r0, .Lloc_002020
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_001fe0
    bl import_veneer_000280

@ File offset 0x1e68.
.Lloc_001e68:
    ldr r0, .Lloc_002024
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001ecc
    ldr r0, .Lloc_002024
    bl import_veneer_000278
    cmp r0, #0
    addne r0, pc, #412  @ .Ldata_002028
    movne r2, r4
    beq .Lloc_001ecc

@ File offset 0x1e90.
.Lloc_001e90:
    ldr r1, .Lliteral_001f2c
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_001e90
    ldr r1, .Lloc_001f74
    mov r0, sp
    bl import_veneer_000288
    ldr r0, .Lloc_002050
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002024
    bl import_veneer_000280

@ File offset 0x1ecc.
.Lloc_001ecc:
    ldr r0, .Lloc_002054
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0020a4
    ldr r0, .Lloc_002054
    bl import_veneer_000278
    cmp r0, #0
    addne r0, pc, #360  @ .Ldata_002058
    movne r2, r4
    beq .Lloc_0020a4

@ File offset 0x1ef4.
.Lloc_001ef4:
    ldr r1, .Lliteral_001f2c
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_001ef4
    ldr r1, .Lloc_002050
    mov r0, sp
    bl import_veneer_000288
    ldr r0, .Lloc_002094
    ldm sp, {r1, r2}
    b .Lloc_002098

@ File offset 0x1f28.
.Lliteral_001f28:
    .word 0x3f32b8c3

@ File offset 0x1f2c.
.Lliteral_001f2c:
    .word 0x01000193

@ File offset 0x1f30.
.Lloc_001f30:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x1f34.
.Lloc_001f34:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x1f38.
.Lloc_001f38:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x1f3c.
.Lloc_001f3c:
    .fill 0x4, 1, 0x00

@ File offset 0x1f40.
.Ldata_001f40:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x1f50.
.Lloc_001f50:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance12InstanceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671efc)
@ File offset 0x1f54.
.Lloc_001f54:
    .fill 0x4, 1, 0x00

@ File offset 0x1f58.
.Ldata_001f58:
    .asciz "Node::DagNode::InstanceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance12InstanceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f00)
@ File offset 0x1f74.
.Lloc_001f74:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance13TransformNodeENS3_12InstanceNodeEE13s_InheritanceE (VA 0x00671f14)
@ File offset 0x1f78.
.Lloc_001f78:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8instance13TransformNode11GetTypeHashEvE4hash (VA 0x00672130)
@ File offset 0x1f7c.
.Lloc_001f7c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8instance13TransformNode11GetTypeHashEvE4hash (VA 0x00672134)
@ File offset 0x1f80.
.Lloc_001f80:
    .fill 0x4, 1, 0x00

@ File offset 0x1f84.
.Ldata_001f84:
    .asciz "Node::DagNode::InstanceNode::TransformNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance13TransformNodeENS3_12InstanceNodeEE13s_InheritanceE (VA 0x00671f18)
@ File offset 0x1fb0.
.Lloc_001fb0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x1fb4.
.Lloc_001fb4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x1fb8.
.Lloc_001fb8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x1fbc.
.Lloc_001fbc:
    .fill 0x4, 1, 0x00

@ File offset 0x1fc0.
.Ldata_001fc0:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x1fdc.
.Lloc_001fdc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x1fe0.
.Lloc_001fe0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x1fe4.
.Lloc_001fe4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x1fe8.
.Lloc_001fe8:
    .fill 0x4, 1, 0x00

@ File offset 0x1fec.
.Ldata_001fec:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x2020.
.Lloc_002020:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field9FieldNodeENS1_8instance12InstanceNodeEE13s_InheritanceE (VA 0x00671ea8)
@ File offset 0x2024.
.Lloc_002024:
    .fill 0x4, 1, 0x00

@ File offset 0x2028.
.Ldata_002028:
    .asciz "Node::DagNode::InstanceNode::FieldNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field9FieldNodeENS1_8instance12InstanceNodeEE13s_InheritanceE (VA 0x00671eac)
@ File offset 0x2050.
.Lloc_002050:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18IField3DObjectNodeENS3_9FieldNodeEE13s_InheritanceE (VA 0x00671e9c)
@ File offset 0x2054.
.Lloc_002054:
    .fill 0x4, 1, 0x00

@ File offset 0x2058.
.Ldata_002058:
    .asciz "Node::DagNode::InstanceNode::FieldNode::Field3DObjectNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18IField3DObjectNodeENS3_9FieldNodeEE13s_InheritanceE (VA 0x00671ea0)
@ File offset 0x2094.
.Lloc_002094:
    .fill 0x4, 1, 0x00

@ File offset 0x2098.
.Lloc_002098:
    stm r0, {r1, r2}
    ldr r0, .Lloc_002054
    bl import_veneer_000280

@ File offset 0x20a4.
.Lloc_0020a4:
    ldr r0, .Lloc_002118
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002110
    ldr r0, .Lloc_002118
    bl import_veneer_000278
    cmp r0, #0
    addne r0, pc, #84  @ .Ldata_00211c
    movne r2, r4
    beq .Lloc_002110

@ File offset 0x20cc.
.Lloc_0020cc:
    ldr r1, .Lliteral_001f2c
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_0020cc
    ldr r1, .Lloc_001fb0
    mov r0, sp
    bl import_veneer_000288
    ldr r0, .Lloc_00215c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_002118
    pop {r4, lr}
    b import_veneer_000280

@ File offset 0x2110.
.Lloc_002110:
    add sp, sp, #8
    pop {r4, pc}

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18FieldTransformNodeENS1_8instance13TransformNodeEE13s_InheritanceE (VA 0x00671e90)
@ File offset 0x2118.
.Lloc_002118:
    .fill 0x4, 1, 0x00

@ File offset 0x211c.
.Ldata_00211c:
    .asciz "Node::DagNode::InstanceNode::TransformNode::FieldTransformNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18FieldTransformNodeENS1_8instance13TransformNodeEE13s_InheritanceE (VA 0x00671e94)
@ File offset 0x215c.
.Lloc_00215c:
    .fill 0x4, 1, 0x00

@ File offset 0x2160.
.type sub_002160, %function
sub_002160:
    ldr r0, .Lloc_00254c
    vldr s0, .Lliteral_002544
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_002550
    ldr r4, .Lliteral_002548
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00221c
    ldr r0, .Lloc_002550
    bl import_veneer_000278
    cmp r0, #0
    beq .Lloc_00221c
    ldr r0, .Lloc_002554
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0021f4
    ldr r0, .Lloc_002554
    bl import_veneer_000278
    cmp r0, #0
    beq .Lloc_0021f4
    ldr r1, .Lloc_002558
    add r0, pc, #920  @ .Ldata_00255c
    str r4, [r1]

@ File offset 0x21c4.
.Lloc_0021c4:
    ldr r2, [r1]
    ldr r3, .Lliteral_002548
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0021c4
    ldr r0, .Lloc_002554
    bl import_veneer_000280

@ File offset 0x21f4.
.Lloc_0021f4:
    ldr r0, .Lloc_002558
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000288
    ldr r0, .Lloc_00256c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002550
    bl import_veneer_000280

@ File offset 0x221c.
.Lloc_00221c:
    ldr r0, .Lloc_002570
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002280
    ldr r0, .Lloc_002570
    bl import_veneer_000278
    cmp r0, #0
    addne r0, pc, #820  @ .Ldata_002574
    movne r2, r4
    beq .Lloc_002280

@ File offset 0x2244.
.Lloc_002244:
    ldr r1, .Lliteral_002548
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_002244
    ldr r1, .Lloc_00256c
    mov r0, sp
    bl import_veneer_000288
    ldr r0, .Lloc_002590
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002570
    bl import_veneer_000280

@ File offset 0x2280.
.Lloc_002280:
    ldr r0, .Lloc_002594
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00232c
    ldr r0, .Lloc_002594
    bl import_veneer_000278
    cmp r0, #0
    nop {0}
    beq .Lloc_00232c
    ldr r0, .Lloc_002598
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002304
    ldr r0, .Lloc_002598
    bl import_veneer_000278
    cmp r0, #0
    nop {0}
    beq .Lloc_002304
    ldr r1, .Lloc_00259c
    add r0, pc, #716  @ .Ldata_0025a0
    str r4, [r1]

@ File offset 0x22d4.
.Lloc_0022d4:
    ldr r2, [r1]
    ldr r3, .Lliteral_002548
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0022d4
    ldr r0, .Lloc_002598
    bl import_veneer_000280

@ File offset 0x2304.
.Lloc_002304:
    ldr r0, .Lloc_00259c
    ldr r1, .Lloc_002590
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000288
    ldr r0, .Lloc_0025cc
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002594
    bl import_veneer_000280

@ File offset 0x232c.
.Lloc_00232c:
    ldr r0, .Lloc_0025d0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0023d8
    ldr r0, .Lloc_0025d0
    bl import_veneer_000278
    cmp r0, #0
    nop {0}
    beq .Lloc_0023d8
    ldr r0, .Lloc_0025d4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0023b0
    ldr r0, .Lloc_0025d4
    bl import_veneer_000278
    cmp r0, #0
    nop {0}
    beq .Lloc_0023b0
    ldr r1, .Lloc_0025d8
    add r0, pc, #604  @ .Ldata_0025dc
    str r4, [r1]

@ File offset 0x2380.
.Lloc_002380:
    ldr r2, [r1]
    ldr r3, .Lliteral_002548
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002380
    ldr r0, .Lloc_0025d4
    bl import_veneer_000280

@ File offset 0x23b0.
.Lloc_0023b0:
    ldr r0, .Lloc_0025d8
    ldr r1, .Lloc_00256c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000288
    ldr r0, .Lloc_0025f8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0025d0
    bl import_veneer_000280

@ File offset 0x23d8.
.Lloc_0023d8:
    ldr r0, .Lloc_0025fc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002484
    ldr r0, .Lloc_0025fc
    bl import_veneer_000278
    cmp r0, #0
    nop {0}
    beq .Lloc_002484
    ldr r0, .Lloc_002600
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00245c
    ldr r0, .Lloc_002600
    bl import_veneer_000278
    cmp r0, #0
    nop {0}
    beq .Lloc_00245c
    ldr r1, .Lloc_002604
    add r0, pc, #476  @ .Ldata_002608
    str r4, [r1]

@ File offset 0x242c.
.Lloc_00242c:
    ldr r2, [r1]
    ldr r3, .Lliteral_002548
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00242c
    ldr r0, .Lloc_002600
    bl import_veneer_000280

@ File offset 0x245c.
.Lloc_00245c:
    ldr r0, .Lloc_002604
    ldr r1, .Lloc_0025f8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000288
    ldr r0, .Lloc_00263c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0025fc
    bl import_veneer_000280

@ File offset 0x2484.
.Lloc_002484:
    ldr r0, .Lloc_002640
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0024e8
    ldr r0, .Lloc_002640
    bl import_veneer_000278
    cmp r0, #0
    addne r0, pc, #412  @ .Ldata_002644
    movne r2, r4
    beq .Lloc_0024e8

@ File offset 0x24ac.
.Lloc_0024ac:
    ldr r1, .Lliteral_002548
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_0024ac
    ldr r1, .Lloc_002590
    mov r0, sp
    bl import_veneer_000288
    ldr r0, .Lloc_00266c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002640
    bl import_veneer_000280

@ File offset 0x24e8.
.Lloc_0024e8:
    ldr r0, .Lloc_002670
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0026c0
    ldr r0, .Lloc_002670
    bl import_veneer_000278
    cmp r0, #0
    addne r0, pc, #360  @ .Ldata_002674
    movne r2, r4
    beq .Lloc_0026c0

@ File offset 0x2510.
.Lloc_002510:
    ldr r1, .Lliteral_002548
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_002510
    ldr r1, .Lloc_00266c
    mov r0, sp
    bl import_veneer_000288
    ldr r0, .Lloc_0026b0
    ldm sp, {r1, r2}
    b .Lloc_0026b4

@ File offset 0x2544.
.Lliteral_002544:
    .word 0x3f32b8c3

@ File offset 0x2548.
.Lliteral_002548:
    .word 0x01000193

@ File offset 0x254c.
.Lloc_00254c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x2550.
.Lloc_002550:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x2554.
.Lloc_002554:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x2558.
.Lloc_002558:
    .fill 0x4, 1, 0x00

@ File offset 0x255c.
.Ldata_00255c:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x256c.
.Lloc_00256c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance12InstanceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671efc)
@ File offset 0x2570.
.Lloc_002570:
    .fill 0x4, 1, 0x00

@ File offset 0x2574.
.Ldata_002574:
    .asciz "Node::DagNode::InstanceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance12InstanceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f00)
@ File offset 0x2590.
.Lloc_002590:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance13TransformNodeENS3_12InstanceNodeEE13s_InheritanceE (VA 0x00671f14)
@ File offset 0x2594.
.Lloc_002594:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8instance13TransformNode11GetTypeHashEvE4hash (VA 0x00672130)
@ File offset 0x2598.
.Lloc_002598:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8instance13TransformNode11GetTypeHashEvE4hash (VA 0x00672134)
@ File offset 0x259c.
.Lloc_00259c:
    .fill 0x4, 1, 0x00

@ File offset 0x25a0.
.Ldata_0025a0:
    .asciz "Node::DagNode::InstanceNode::TransformNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance13TransformNodeENS3_12InstanceNodeEE13s_InheritanceE (VA 0x00671f18)
@ File offset 0x25cc.
.Lloc_0025cc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x25d0.
.Lloc_0025d0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x25d4.
.Lloc_0025d4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x25d8.
.Lloc_0025d8:
    .fill 0x4, 1, 0x00

@ File offset 0x25dc.
.Ldata_0025dc:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x25f8.
.Lloc_0025f8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x25fc.
.Lloc_0025fc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x2600.
.Lloc_002600:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x2604.
.Lloc_002604:
    .fill 0x4, 1, 0x00

@ File offset 0x2608.
.Ldata_002608:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x263c.
.Lloc_00263c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field9FieldNodeENS1_8instance12InstanceNodeEE13s_InheritanceE (VA 0x00671ea8)
@ File offset 0x2640.
.Lloc_002640:
    .fill 0x4, 1, 0x00

@ File offset 0x2644.
.Ldata_002644:
    .asciz "Node::DagNode::InstanceNode::FieldNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field9FieldNodeENS1_8instance12InstanceNodeEE13s_InheritanceE (VA 0x00671eac)
@ File offset 0x266c.
.Lloc_00266c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18IField3DObjectNodeENS3_9FieldNodeEE13s_InheritanceE (VA 0x00671e9c)
@ File offset 0x2670.
.Lloc_002670:
    .fill 0x4, 1, 0x00

@ File offset 0x2674.
.Ldata_002674:
    .asciz "Node::DagNode::InstanceNode::FieldNode::Field3DObjectNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18IField3DObjectNodeENS3_9FieldNodeEE13s_InheritanceE (VA 0x00671ea0)
@ File offset 0x26b0.
.Lloc_0026b0:
    .fill 0x4, 1, 0x00

@ File offset 0x26b4.
.Lloc_0026b4:
    stm r0, {r1, r2}
    ldr r0, .Lloc_002670
    bl import_veneer_000280

@ File offset 0x26c0.
.Lloc_0026c0:
    ldr r0, .Lloc_002734
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00272c
    ldr r0, .Lloc_002734
    bl import_veneer_000278
    cmp r0, #0
    addne r0, pc, #84  @ .Ldata_002738
    movne r2, r4
    beq .Lloc_00272c

@ File offset 0x26e8.
.Lloc_0026e8:
    ldr r1, .Lliteral_002548
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_0026e8
    ldr r1, .Lloc_0025cc
    mov r0, sp
    bl import_veneer_000288
    ldr r0, .Lloc_002778
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_002734
    pop {r4, lr}
    b import_veneer_000280

@ File offset 0x272c.
.Lloc_00272c:
    add sp, sp, #8
    pop {r4, pc}

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18FieldTransformNodeENS1_8instance13TransformNodeEE13s_InheritanceE (VA 0x00671e90)
@ File offset 0x2734.
.Lloc_002734:
    .fill 0x4, 1, 0x00

@ File offset 0x2738.
.Ldata_002738:
    .asciz "Node::DagNode::InstanceNode::TransformNode::FieldTransformNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18FieldTransformNodeENS1_8instance13TransformNodeEE13s_InheritanceE (VA 0x00671e94)
@ File offset 0x2778.
.Lloc_002778:
    .fill 0x4, 1, 0x00

@ File offset 0x277c.
.type sub_00277c, %function
sub_00277c:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_battle_inst_initialize_scenegraph_at_00277c, 0x2c0
    .set .Lloc_0027e0, sub_00277c + 0x64
    .set .Lloc_002810, sub_00277c + 0x94
    .set .Lloc_002838, sub_00277c + 0xbc
    .set .Lloc_00288c, sub_00277c + 0x110
    .set .Lloc_0028bc, sub_00277c + 0x140
    .set .Lloc_0028e4, sub_00277c + 0x168
    .set .Lloc_002938, sub_00277c + 0x1bc
    .set .Lloc_002968, sub_00277c + 0x1ec
    .set .Lloc_002998, sub_00277c + 0x21c
    .set .Lliteral_0029a0, sub_00277c + 0x224
    .set .Lliteral_0029a4, sub_00277c + 0x228
    .set .Lloc_0029a8, sub_00277c + 0x22c
    .set .Lloc_0029ac, sub_00277c + 0x230
    .set .Lloc_0029b0, sub_00277c + 0x234
    .set .Lloc_0029b4, sub_00277c + 0x238
    .set .Ldata_0029b8, sub_00277c + 0x23c
    .set .Lloc_0029c8, sub_00277c + 0x24c
    .set .Lloc_0029cc, sub_00277c + 0x250
    .set .Lloc_0029d0, sub_00277c + 0x254
    .set .Lloc_0029d4, sub_00277c + 0x258
    .set .Ldata_0029d8, sub_00277c + 0x25c
    .set .Lloc_0029f4, sub_00277c + 0x278
    .set .Lloc_0029f8, sub_00277c + 0x27c
    .set .Lloc_0029fc, sub_00277c + 0x280
    .set .Lloc_002a00, sub_00277c + 0x284
    .set .Ldata_002a04, sub_00277c + 0x288
    .set .Lloc_002a38, sub_00277c + 0x2bc
#else
    ldr r0, .Lloc_0029a8
    vldr s0, .Lliteral_0029a0
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0029ac
    ldr r4, .Lliteral_0029a4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002838
    ldr r0, .Lloc_0029ac
    bl import_veneer_000278
    cmp r0, #0
    beq .Lloc_002838
    ldr r0, .Lloc_0029b0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002810
    ldr r0, .Lloc_0029b0
    bl import_veneer_000278
    cmp r0, #0
    beq .Lloc_002810
    ldr r1, .Lloc_0029b4
    add r0, pc, #472  @ .Ldata_0029b8
    str r4, [r1]

@ File offset 0x27e0.
.Lloc_0027e0:
    ldr r2, [r1]
    ldr r3, .Lliteral_0029a4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0027e0
    ldr r0, .Lloc_0029b0
    bl import_veneer_000280

@ File offset 0x2810.
.Lloc_002810:
    ldr r0, .Lloc_0029b4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000288
    ldr r0, .Lloc_0029c8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0029ac
    bl import_veneer_000280

@ File offset 0x2838.
.Lloc_002838:
    ldr r0, .Lloc_0029cc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0028e4
    ldr r0, .Lloc_0029cc
    bl import_veneer_000278
    cmp r0, #0
    nop {0}
    beq .Lloc_0028e4
    ldr r0, .Lloc_0029d0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0028bc
    ldr r0, .Lloc_0029d0
    bl import_veneer_000278
    cmp r0, #0
    nop {0}
    beq .Lloc_0028bc
    ldr r1, .Lloc_0029d4
    add r0, pc, #332  @ .Ldata_0029d8
    str r4, [r1]

@ File offset 0x288c.
.Lloc_00288c:
    ldr r2, [r1]
    ldr r3, .Lliteral_0029a4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00288c
    ldr r0, .Lloc_0029d0
    bl import_veneer_000280

@ File offset 0x28bc.
.Lloc_0028bc:
    ldr r0, .Lloc_0029d4
    ldr r1, .Lloc_0029c8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000288
    ldr r0, .Lloc_0029f4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0029cc
    bl import_veneer_000280

@ File offset 0x28e4.
.Lloc_0028e4:
    ldr r0, .Lloc_0029f8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002998
    ldr r0, .Lloc_0029f8
    bl import_veneer_000278
    cmp r0, #0
    nop {0}
    beq .Lloc_002998
    ldr r0, .Lloc_0029fc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002968
    ldr r0, .Lloc_0029fc
    bl import_veneer_000278
    cmp r0, #0
    nop {0}
    beq .Lloc_002968
    ldr r1, .Lloc_002a00
    add r0, pc, #204  @ .Ldata_002a04
    str r4, [r1]

@ File offset 0x2938.
.Lloc_002938:
    ldr r2, [r1]
    ldr r3, .Lliteral_0029a4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002938
    ldr r0, .Lloc_0029fc
    bl import_veneer_000280

@ File offset 0x2968.
.Lloc_002968:
    ldr r0, .Lloc_002a00
    ldr r1, .Lloc_0029f4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000288
    ldr r0, .Lloc_002a38
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0029f8
    pop {r4, lr}
    b import_veneer_000280

@ File offset 0x2998.
.Lloc_002998:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x29a0.
.Lliteral_0029a0:
    .word 0x3f32b8c3

@ File offset 0x29a4.
.Lliteral_0029a4:
    .word 0x01000193

@ File offset 0x29a8.
.Lloc_0029a8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x29ac.
.Lloc_0029ac:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x29b0.
.Lloc_0029b0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x29b4.
.Lloc_0029b4:
    .fill 0x4, 1, 0x00

@ File offset 0x29b8.
.Ldata_0029b8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x29c8.
.Lloc_0029c8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x29cc.
.Lloc_0029cc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x29d0.
.Lloc_0029d0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x29d4.
.Lloc_0029d4:
    .fill 0x4, 1, 0x00

@ File offset 0x29d8.
.Ldata_0029d8:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x29f4.
.Lloc_0029f4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x29f8.
.Lloc_0029f8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x29fc.
.Lloc_0029fc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x2a00.
.Lloc_002a00:
    .fill 0x4, 1, 0x00

@ File offset 0x2a04.
.Ldata_002a04:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x2a38.
.Lloc_002a38:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x2a3c.
#include "control_object.inc"
    .fill 0x4, 1, 0x00

@ File offset 0x2aec.
.Lloc_002aec:
    .fill 0x4, 1, 0x00

@ File offset 0x2af0.
.Lloc_002af0:
    .fill 0x4, 1, 0x00

@ File offset 0x2af4.
.Lloc_002af4:
    .fill 0x4, 1, 0x00

@ File offset 0x2af8.
text_end:
    .fill 0x508, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
@ File offset 0x3000.
rodata_start:
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import FieldRo anonymous export (segment 1+0x1f20)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00
    .word 0x4230314e, 0x6c747461, 0x736e4965, 0x42353174
    .word 0x6c747461, 0x736e4965, 0x646f4d74, 0x00456c65
    .word 0x4230314e, 0x6c747461, 0x736e4965, 0x42323274
    .word 0x6c747461, 0x736e4965, 0x646f4d74, 0x614d6c65
    .word 0x6567616e, 0x4e004572, 0x61423031, 0x656c7474
    .word 0x74736e49, 0x61423233, 0x656c7474, 0x74736e49
    .word 0x63616c50, 0x6e656d65, 0x74614474, 0x766f4d61
    .word 0x646f4d65, 0x00456c65, 0x6946354e, 0x31646c65
    .word 0x65694632, 0x6947646c, 0x63696d6d, 0x4e00456b
    .word 0x65694635, 0x3232646c, 0x6c656946, 0x6d694764
    .word 0x6b63696d, 0x74746142, 0x6e49656c, 0x00457473
    .fill 0x30, 1, 0x00

@ Import FieldRo anonymous export (segment 0+0x2b4d8)
    .fill 0x4, 1, 0x00

@ Import FieldRo anonymous export (segment 0+0x61fe4)
    .fill 0x4, 1, 0x00

@ Import FieldRo anonymous export (segment 0+0x85ac8)
    .fill 0x4, 1, 0x00

@ Import FieldRo anonymous export (segment 0+0x85b18)
    .fill 0x4, 1, 0x00

@ Import FieldRo anonymous export (segment 0+0x61fbc)
    .fill 0xc, 1, 0x00

@ Import FieldRo anonymous export (segment 0+0x85b5c)
    .fill 0xed4, 1, 0x00

@ File offset 0x4000.
code_range_end:
module_name:
    .asciz "FieldGimmickBattleInst"

@ File offset 0x4017.
module_name_end:
    .byte 0x00

@ File offset 0x4018.
segments:
    .word 0x000180, 0x2978, 0  @ segment 0
    .word 0x003000, 0x1c0, 1  @ segment 1
    .word 0x006020, 0x94, 2  @ segment 2
    .word 0x000000, 0x0, 0  @ segment 3
    .word 0x000000, 0x0, 0  @ segment 4

@ File offset 0x4054.
segments_end:
named_exports:
    .word 0x00406c, ((nnroControlObject_ - text_start) << 4)  @ nnroControlObject_

@ File offset 0x405c.
named_exports_end:
export_tree:
    .word 0x0001ffff, 0x00000000, 0x80000000, 0x00008001

@ File offset 0x406c.
export_strings:
export_tree_end:
    .asciz "nnroControlObject_"

@ File offset 0x407f.
export_strings_end:
    .byte 0x00

@ File offset 0x4080.
import_modules:
    .word 0x004964, 0x0048f4, 0, 0x0048f4, 14  @ FieldRo

@ File offset 0x4094.
import_modules_end:
import_patches:
    cro_patch ((.Lloc_0001c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00027c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000284 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00022c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001694 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002118 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002734 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0015d0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002054 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002670 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0015a0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002024 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002640 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0014b0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001f34 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002550 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0029ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0014d0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001f54 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002570 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0014f4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001f78 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002594 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001530 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001fb4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0025d0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0029cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00155c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001fe0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0025fc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0029f8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0014b4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001f38 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002554 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0029b0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0014f8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001f7c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002598 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001534 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001fb8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0025d4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0029d0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001560 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001fe4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002600 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0029fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000274 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00028c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0016d8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00215c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002778 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001610 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002094 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0026b0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0015cc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002050 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00266c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0014cc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001f50 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00256c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0029c8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0014f0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001f74 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002590 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00152c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001fb0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0025cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001558 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001fdc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0025f8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0029f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00159c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002020 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00263c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002a38 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000194 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000244 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00024c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00023c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000234 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00001101, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000254 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000224 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00019c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00026c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000264 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00025c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00020c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00029c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000214 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00021c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00001141, 2, 1, 0, 0, 0x0
    cro_patch 0x00001181, 2, 1, 0, 0, 0x0
    cro_patch 0x000011c1, 2, 1, 0, 0, 0x0
    cro_patch 0x000012c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00001201, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000204 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000184 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00018c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000294 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00000181, 2, 1, 0, 0, 0x0
    cro_patch 0x00000001, 2, 0, 0, 0, 0x8
    cro_patch 0x00000081, 2, 0, 0, 0, 0x8
    cro_patch 0x000001c1, 2, 1, 0, 0, 0x8
    cro_patch 0x00000101, 2, 0, 0, 0, 0x8
    cro_patch 0x00000241, 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_0014b8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001f3c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002558 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0029b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0014fc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001f80 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00259c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001538 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001fbc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0025d8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0029d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001564 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001fe8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002604 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002a00 - text_start) << 4), 2, 1, 0, 0, 0x0

@ File offset 0x470c.
import_patches_end:
named_imports:
    .word 0x00496c, 0x004094  @ __aeabi_memcpy (VA 0x002fec20 ARM)
    .word 0x00497b, 0x0040a0  @ __cxa_guard_acquire (VA 0x00302988 Thumb)
    .word 0x00498f, 0x0040ac  @ __cxa_guard_release (VA 0x00103e60 Thumb)
    .word 0x0049a3, 0x0040b8  @ _ZdlPv (VA 0x0030181c ARM)
    .word 0x0049aa, 0x0040c4  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18FieldTransformNodeENS1_8instance13TransformNodeEE13s_InheritanceE (VA 0x00671e90)
    .word 0x004a2e, 0x0040e8  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18IField3DObjectNodeENS3_9FieldNodeEE13s_InheritanceE (VA 0x00671e9c)
    .word 0x004aa4, 0x00410c  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field9FieldNodeENS1_8instance12InstanceNodeEE13s_InheritanceE (VA 0x00671ea8)
    .word 0x004b1d, 0x004130  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
    .word 0x004b7f, 0x004160  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance12InstanceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671efc)
    .word 0x004bf3, 0x004184  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance13TransformNodeENS3_12InstanceNodeEE13s_InheritanceE (VA 0x00671f14)
    .word 0x004c6e, 0x0041a8  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
    .word 0x004ce2, 0x0041d8  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
    .word 0x004d65, 0x004208  @ _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
    .word 0x004dab, 0x004238  @ _ZGVZN4gfl215renderingengine10scenegraph8instance13TransformNode11GetTypeHashEvE4hash (VA 0x00672130)
    .word 0x004e01, 0x00425c  @ _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
    .word 0x004e56, 0x00428c  @ _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
    .word 0x004eb4, 0x0042bc  @ _ZN10BattleInst17BattleInstManager12GetModelDataEi (VA 0x0015a760 ARM)
    .word 0x004ee7, 0x0042c8  @ _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
    .word 0x004f3a, 0x0042d4  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18FieldTransformNodeENS1_8instance13TransformNodeEE13s_InheritanceE (VA 0x00671e94)
    .word 0x004fbc, 0x0042f8  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18IField3DObjectNodeENS3_9FieldNodeEE13s_InheritanceE (VA 0x00671ea0)
    .word 0x005030, 0x00431c  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field9FieldNodeENS1_8instance12InstanceNodeEE13s_InheritanceE (VA 0x00671eac)
    .word 0x0050a7, 0x004340  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
    .word 0x005107, 0x004370  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance12InstanceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f00)
    .word 0x005179, 0x004394  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance13TransformNodeENS3_12InstanceNodeEE13s_InheritanceE (VA 0x00671f18)
    .word 0x0051f2, 0x0043b8  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
    .word 0x005264, 0x0043e8  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
    .word 0x0052e5, 0x004418  @ _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
    .word 0x00532e, 0x004424  @ _ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiNS0_8HeapTypeEbPKc (VA 0x00358174 ARM)
    .word 0x005378, 0x004430  @ _ZN4gfl24heap7Manager10DeleteHeapEPNS0_11CtrHeapBaseE (VA 0x00358200 ARM)
    .word 0x0053ae, 0x00443c  @ _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
    .word 0x0053d7, 0x004448  @ _ZN4gfl25debug13GFLassertStopEPKcjS2_ (VA 0x001074bc ARM)
    .word 0x0053fd, 0x004454  @ _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
    .word 0x00541f, 0x0044b4  @ _ZN5Field9MoveModel21FieldMoveModelManager10SetupModelEj (VA 0x004113a0 ARM)
    .word 0x005458, 0x0044c0  @ _ZN6System13nijiAllocatorC1EPN4gfl24heap11CtrHeapBaseENS0_15VramControlTypeENS0_14VramMallocModeE (VA 0x003e5254 ARM)
    .word 0x0054ba, 0x0044cc  @ _ZN6System7DressUp24GetDressUpArcIdListFieldEv (VA 0x003ed670 ARM)
    .word 0x0054e9, 0x0044d8  @ _ZN7poke_3d5model17CharaModelFactory11UnloadModelEj (VA 0x00412c64 ARM)
    .word 0x00551d, 0x0044e4  @ _ZN7poke_3d5model17CharaModelFactory13IsModelLoadedEj (VA 0x004a4ca0 ARM)
    .word 0x005553, 0x0044f0  @ _ZN7poke_3d5model17CharaModelFactory14LoadModelAsyncEj (VA 0x004116b0 ARM)
    .word 0x00558a, 0x0044fc  @ _ZN7poke_3d5model17CharaModelFactory14LoadModelAsyncEPN4gfl24heap11CtrHeapBaseEj (VA 0x0041163c ARM)
    .word 0x0055db, 0x004508  @ _ZN7poke_3d5model27DressUpModelResourceManager10InitializeEPN4gfl22fs16AsyncFileManagerEPNS2_4heap11CtrHeapBaseEPi (VA 0x004142c0 ARM)
    .word 0x00564e, 0x004514  @ _ZN7poke_3d5model27DressUpModelResourceManager17SetupDressUpPartsEPN4gfl23gfx12IGLAllocatorERKNS0_12DressUpParamE (VA 0x00414f8c ARM)
    .word 0x0056c0, 0x004520  @ _ZN7poke_3d5model27DressUpModelResourceManager18UnloadDressUpPartsERKNS0_12DressUpParamE (VA 0x00414460 ARM)
    .word 0x005719, 0x00452c  @ _ZN7poke_3d5model27DressUpModelResourceManager20IsDressUpPartsLoadedERKNS0_12DressUpParamE (VA 0x00414568 ARM)
    .word 0x005774, 0x004538  @ _ZN7poke_3d5model27DressUpModelResourceManager21LoadDressUpPartsAsyncERKNS0_12DressUpParamE (VA 0x0041460c ARM)
    .word 0x0057d0, 0x004544  @ _ZN7poke_3d5model27DressUpModelResourceManager8FinalizeEv (VA 0x00414aac ARM)
    .word 0x00580a, 0x004550  @ _ZN7poke_3d5model27DressUpModelResourceManagerC1Ev (VA 0x00414b54 ARM)
    .word 0x00583d, 0x00455c  @ _ZN7poke_3d5model27DressUpModelResourceManagerD1Ev (VA 0x00414b78 ARM)
    .word 0x005870, 0x0045b0  @ _ZNK7GameSys11GameManager19GetAsyncFileManagerEv (VA 0x004a3220 ARM)
    .word 0x0058a1, 0x0045bc  @ _ZNK7poke_3d5model17CharaModelFactory18GetApplicationDataEj (VA 0x004a4ee0 ARM)
    .word 0x0058dd, 0x0045c8  @ _ZNK7poke_3d5model27DressUpModelResourceManager21CanUnloadDressUpPartsERKNS0_12DressUpParamE (VA 0x004a4f4c ARM)
    .word 0x00593a, 0x0045d4  @ _ZNK7poke_3d5model9BaseModel11GetPositionEv (VA 0x004a54b4 ARM)
    .word 0x005966, 0x0045e0  @ _ZNK7poke_3d5model9BaseModel15GetRotationQuatEv (VA 0x004a5674 ARM)
    .word 0x005996, 0x0045ec  @ _ZNK8Savedata8MyStatus10GetDressupEv (VA 0x004a835c ARM)
    .word 0x0059bb, 0x0045f8  @ _ZNK8Savedata8MyStatus6GetSexEv (VA 0x004a86d4 ARM)
    .word 0x0059db, 0x004604  @ _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
    .word 0x0059fb, 0x00461c  @ _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .word 0x005a21, 0x004640  @ _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .word 0x005a4a, 0x004658  @ _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
    .word 0x005a8e, 0x004688  @ _ZZN4gfl215renderingengine10scenegraph8instance13TransformNode11GetTypeHashEvE4hash (VA 0x00672134)
    .word 0x005ae2, 0x0046ac  @ _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
    .word 0x005b35, 0x0046dc  @ _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)

@ File offset 0x48f4.
named_imports_end:
anonymous_imports:
    .word 0x61e9c0, 0x004460  @ FieldRo anonymous export (segment 0+0x61e9c)
    .word 0x61a0c0, 0x00446c  @ FieldRo anonymous export (segment 0+0x61a0c)
    .word 0x61f800, 0x004478  @ FieldRo anonymous export (segment 0+0x61f80)
    .word 0x2b4d80, 0x004484  @ FieldRo anonymous export (segment 0+0x2b4d8)
    .word 0x61ff00, 0x004490  @ FieldRo anonymous export (segment 0+0x61ff0)
    .word 0x2b4e80, 0x00449c  @ FieldRo anonymous export (segment 0+0x2b4e8)
    .word 0x64e880, 0x0044a8  @ FieldRo anonymous export (segment 0+0x64e88)
    .word 0x64e9c0, 0x004568  @ FieldRo anonymous export (segment 0+0x64e9c)
    .word 0x61fe40, 0x004574  @ FieldRo anonymous export (segment 0+0x61fe4)
    .word 0x85ac80, 0x004580  @ FieldRo anonymous export (segment 0+0x85ac8)
    .word 0x85b180, 0x00458c  @ FieldRo anonymous export (segment 0+0x85b18)
    .word 0x85b5c0, 0x004598  @ FieldRo anonymous export (segment 0+0x85b5c)
    .word 0x61fbc0, 0x0045a4  @ FieldRo anonymous export (segment 0+0x61fbc)
    .word 0x01f201, 0x004610  @ FieldRo anonymous export (segment 1+0x1f20)

@ File offset 0x4964.
anonymous_imports_end:
import_strings:
    .asciz "FieldRo"
    .asciz "__aeabi_memcpy"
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
    .asciz "_ZN10BattleInst17BattleInstManager12GetModelDataEi"
    .asciz "_ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18FieldTransformNodeENS1_8instance13TransformNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18IField3DObjectNodeENS3_9FieldNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field9FieldNodeENS1_8instance12InstanceNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance12InstanceNodeENS1_7DagNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance13TransformNodeENS3_12InstanceNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiNS0_8HeapTypeEbPKc"
    .asciz "_ZN4gfl24heap7Manager10DeleteHeapEPNS0_11CtrHeapBaseE"
    .asciz "_ZN4gfl24heap7Manager15GetHeapByHeapIdEi"
    .asciz "_ZN4gfl25debug13GFLassertStopEPKcjS2_"
    .asciz "_ZN4gfl25debug9GFLassertEPKcjiS2_"
    .asciz "_ZN5Field9MoveModel21FieldMoveModelManager10SetupModelEj"
    .asciz "_ZN6System13nijiAllocatorC1EPN4gfl24heap11CtrHeapBaseENS0_15VramControlTypeENS0_14VramMallocModeE"
    .asciz "_ZN6System7DressUp24GetDressUpArcIdListFieldEv"
    .asciz "_ZN7poke_3d5model17CharaModelFactory11UnloadModelEj"
    .asciz "_ZN7poke_3d5model17CharaModelFactory13IsModelLoadedEj"
    .asciz "_ZN7poke_3d5model17CharaModelFactory14LoadModelAsyncEj"
    .asciz "_ZN7poke_3d5model17CharaModelFactory14LoadModelAsyncEPN4gfl24heap11CtrHeapBaseEj"
    .asciz "_ZN7poke_3d5model27DressUpModelResourceManager10InitializeEPN4gfl22fs16AsyncFileManagerEPNS2_4heap11CtrHeapBaseEPi"
    .asciz "_ZN7poke_3d5model27DressUpModelResourceManager17SetupDressUpPartsEPN4gfl23gfx12IGLAllocatorERKNS0_12DressUpParamE"
    .asciz "_ZN7poke_3d5model27DressUpModelResourceManager18UnloadDressUpPartsERKNS0_12DressUpParamE"
    .asciz "_ZN7poke_3d5model27DressUpModelResourceManager20IsDressUpPartsLoadedERKNS0_12DressUpParamE"
    .asciz "_ZN7poke_3d5model27DressUpModelResourceManager21LoadDressUpPartsAsyncERKNS0_12DressUpParamE"
    .asciz "_ZN7poke_3d5model27DressUpModelResourceManager8FinalizeEv"
    .asciz "_ZN7poke_3d5model27DressUpModelResourceManagerC1Ev"
    .asciz "_ZN7poke_3d5model27DressUpModelResourceManagerD1Ev"
    .asciz "_ZNK7GameSys11GameManager19GetAsyncFileManagerEv"
    .asciz "_ZNK7poke_3d5model17CharaModelFactory18GetApplicationDataEj"
    .asciz "_ZNK7poke_3d5model27DressUpModelResourceManager21CanUnloadDressUpPartsERKNS0_12DressUpParamE"
    .asciz "_ZNK7poke_3d5model9BaseModel11GetPositionEv"
    .asciz "_ZNK7poke_3d5model9BaseModel15GetRotationQuatEv"
    .asciz "_ZNK8Savedata8MyStatus10GetDressupEv"
    .asciz "_ZNK8Savedata8MyStatus6GetSexEv"
    .asciz "_ZnwjPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZTVN10__cxxabiv117__class_type_infoE"
    .asciz "_ZTVN10__cxxabiv120__si_class_type_infoE"
    .asciz "_ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8instance13TransformNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash"

@ File offset 0x5b91.
import_strings_end:
    .byte 0x00, 0x00, 0x00

@ File offset 0x5b94.
internal_patches:
    cro_patch ((.Lloc_0014ac - text_start) << 4), 2, 2, 0, 0, 0x0
    cro_patch ((.Lloc_001f30 - text_start) << 4), 2, 2, 0, 0, 0x4
    cro_patch ((.Lloc_00254c - text_start) << 4), 2, 2, 0, 0, 0xc
    cro_patch ((.Lloc_0029a8 - text_start) << 4), 2, 2, 0, 0, 0x8
    cro_patch ((control_state_ptr - text_start) << 4), 2, 2, 0, 0, 0x10
    cro_patch ((control_end - text_start) << 4), 2, 0, 0, 0, 0xf40
    cro_patch ((.Lloc_002aec - text_start) << 4), 2, 0, 0, 0, 0x19c4
    cro_patch ((.Lloc_002af4 - text_start) << 4), 2, 0, 0, 0, 0x1fe0
    cro_patch ((.Lloc_002af0 - text_start) << 4), 2, 0, 0, 0, 0x25fc
    cro_patch ((.Lloc_000cec - text_start) << 4), 2, 0, 0, 0, 0xb8c
    cro_patch ((.Lloc_000cf0 - text_start) << 4), 2, 0, 0, 0, 0xbcc
    cro_patch ((.Lloc_000cf4 - text_start) << 4), 2, 0, 0, 0, 0xbe0
    cro_patch ((.Lloc_000cf8 - text_start) << 4), 2, 0, 0, 0, 0xc10
    cro_patch ((.Lloc_000cfc - text_start) << 4), 2, 0, 0, 0, 0xc24
    cro_patch ((.Lloc_000d00 - text_start) << 4), 2, 0, 0, 0, 0xc54
    cro_patch ((.Lloc_000d04 - text_start) << 4), 2, 0, 0, 0, 0xccc
    cro_patch ((.Lloc_000d08 - text_start) << 4), 2, 0, 0, 0, 0xce4
    cro_patch ((.Lloc_001814 - text_start) << 4), 2, 0, 0, 0, 0x16b4
    cro_patch ((.Lloc_001818 - text_start) << 4), 2, 0, 0, 0, 0x1740
    cro_patch ((.Lloc_00181c - text_start) << 4), 2, 0, 0, 0, 0x1858
    cro_patch ((.Lloc_001820 - text_start) << 4), 2, 0, 0, 0, 0x1874
    cro_patch ((.Lloc_001824 - text_start) << 4), 2, 0, 0, 0, 0x1890
    cro_patch ((.Lloc_001828 - text_start) << 4), 2, 0, 0, 0, 0x18a8
    cro_patch ((.Lloc_00182c - text_start) << 4), 2, 0, 0, 0, 0x1974
    cro_patch ((.Lloc_001830 - text_start) << 4), 2, 0, 0, 0, 0x19a4
    cro_patch ((control_jump_table - text_start) << 4), 2, 0, 0, 0, 0x28e4
    cro_patch 0x00028d40, 2, 0, 0, 0, 0x28ec
    cro_patch 0x00028d80, 2, 0, 0, 0, 0x28f4
    cro_patch 0x00028dc0, 2, 0, 0, 0, 0x2900
    cro_patch 0x00028e00, 2, 0, 0, 0, 0x2910
    cro_patch 0x00000ec1, 2, 0, 0, 0, 0x61c
    cro_patch 0x00000e81, 2, 0, 0, 0, 0x674
    cro_patch 0x00000fc1, 2, 0, 0, 0, 0x988
    cro_patch 0x00000f81, 2, 0, 0, 0, 0x9f8
    cro_patch 0x000010c1, 2, 0, 0, 0, 0xa94
    cro_patch 0x00001081, 2, 0, 0, 0, 0xaa4
    cro_patch 0x00001601, 2, 0, 0, 0, 0xaa8
    cro_patch 0x00001a41, 2, 0, 0, 0, 0xaa8
    cro_patch 0x00001681, 2, 0, 0, 0, 0xaac
    cro_patch 0x00001641, 2, 0, 0, 0, 0xab0
    cro_patch 0x000014c1, 2, 0, 0, 0, 0xab4
    cro_patch 0x00001701, 2, 0, 0, 0, 0xab8
    cro_patch 0x000016c1, 2, 0, 0, 0, 0xabc
    cro_patch 0x00001b01, 2, 0, 0, 0, 0xabc
    cro_patch 0x00001741, 2, 0, 0, 0, 0xac0
    cro_patch 0x00001781, 2, 0, 0, 0, 0xac8
    cro_patch 0x000015c1, 2, 0, 0, 0, 0xad0
    cro_patch 0x00001481, 2, 0, 0, 0, 0xad4
    cro_patch 0x00001541, 2, 0, 0, 0, 0xad8
    cro_patch 0x00001581, 2, 0, 0, 0, 0xadc
    cro_patch 0x00001501, 2, 0, 0, 0, 0xae4
    cro_patch 0x00001441, 2, 0, 0, 0, 0xaec
    cro_patch 0x00001401, 2, 0, 0, 0, 0xafc
    cro_patch 0x00001ac1, 2, 0, 0, 0, 0xb0c
    cro_patch 0x00001a81, 2, 0, 0, 0, 0xcf4
    cro_patch 0x00001901, 2, 0, 0, 0, 0xe10
    cro_patch 0x00001b41, 2, 0, 0, 0, 0xe34
    cro_patch 0x00001b81, 2, 0, 0, 0, 0xe38
    cro_patch 0x00001bc1, 2, 0, 0, 0, 0xe40
    cro_patch 0x00001a01, 2, 0, 0, 0, 0xe48
    cro_patch 0x000018c1, 2, 0, 0, 0, 0xe4c
    cro_patch 0x00001981, 2, 0, 0, 0, 0xe50
    cro_patch 0x000019c1, 2, 0, 0, 0, 0xcf8
    cro_patch 0x00001941, 2, 0, 0, 0, 0xe54
    cro_patch 0x00001881, 2, 0, 0, 0, 0xeb8
    cro_patch 0x00001841, 2, 0, 0, 0, 0xec8
    cro_patch 0x00001301, 2, 0, 0, 0, 0xed8
    cro_patch 0x00001281, 2, 0, 0, 0, 0xee0
    cro_patch 0x00001241, 2, 0, 0, 0, 0xf0c
    cro_patch 0x00001341, 2, 0, 0, 0, 0xf38
    cro_patch 0x00000e41, 2, 1, 0, 0, 0x0
    cro_patch 0x00000f41, 2, 1, 0, 0, 0x8
    cro_patch 0x00001041, 2, 1, 0, 0, 0x10
    cro_patch 0x000002c1, 2, 1, 0, 0, 0x1c
    cro_patch 0x000013c1, 2, 1, 0, 0, 0x1c
    cro_patch 0x00001801, 2, 1, 0, 0, 0x24
    cro_patch 0x00000041, 2, 1, 0, 0, 0x30
    cro_patch 0x000000c1, 2, 1, 0, 0, 0x50
    cro_patch 0x00000141, 2, 1, 0, 0, 0x77
    cro_patch 0x00000201, 2, 1, 0, 0, 0xa8
    cro_patch 0x00000281, 2, 1, 0, 0, 0xbf
    cro_patch ((.Lloc_000798 - text_start) << 4), 2, 1, 0, 0, 0xe8
    cro_patch ((.Lloc_0007f0 - text_start) << 4), 2, 1, 0, 0, 0xe8
    cro_patch ((.Lloc_000848 - text_start) << 4), 2, 1, 0, 0, 0xe8
    cro_patch ((.Lloc_000ae8 - text_start) << 4), 2, 1, 0, 0, 0xf8
    cro_patch ((.Lloc_000b74 - text_start) << 4), 2, 1, 0, 0, 0xf8
    cro_patch ((.Lloc_000be0 - text_start) << 4), 2, 1, 0, 0, 0xf8
    cro_patch ((.Lloc_000c10 - text_start) << 4), 2, 1, 0, 0, 0x108
    cro_patch ((.Lloc_000c78 - text_start) << 4), 2, 1, 0, 0, 0x140
    cro_patch ((.Lloc_000c88 - text_start) << 4), 2, 1, 0, 0, 0x140
    cro_patch ((.Lloc_001044 - text_start) << 4), 2, 1, 0, 0, 0x140
    cro_patch ((.Lloc_001054 - text_start) << 4), 2, 1, 0, 0, 0x140
    cro_patch ((.Lloc_001034 - text_start) << 4), 2, 1, 0, 0, 0x184
    cro_patch ((control_pair_a_start - text_start) << 4), 2, 0, 0, 0, 0x2968
    cro_patch ((control_pair_a_end - text_start) << 4), 2, 0, 0, 0, 0x2978
    cro_patch ((control_pair_b_start - text_start) << 4), 2, 1, 0, 0, 0x1c0
    cro_patch ((control_pair_b_end - text_start) << 4), 2, 1, 0, 0, 0x1c0

@ File offset 0x6020.
data:
internal_patches_end:
data_start:
    .fill 0x94, 1, 0x00

@ File offset 0x60b4.
data_end:
    .fill 0xf4c, 1, 0xcc

cro_end:
