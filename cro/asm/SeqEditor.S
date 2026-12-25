#include "layout.inc"
#include "record_macros.inc"
#include "cpp_body.inc"

@ CRO header digests and section descriptors. Locations are file offsets.
    .word 0x064f5d1a, 0xa6d477b1, 0x6ea4da65, 0xc47162cd
    .word 0x60d49401, 0x915fda37, 0xddbfc87a, 0xe520b294
    .word 0x6540bf8a, 0x5638681b, 0x99bcf20b, 0x6f200285
    .word 0x41110f3f, 0xa62e6fce, 0x4d285e57, 0xc5ed8b1e
    .word 0xb32b81cc, 0xb9a40c62, 0x3ae10c8e, 0x5c88eb70
    .word 0x64ea006c, 0x607d7044, 0x224e8b20, 0xb9f78349
    .word 0x98613fdf, 0xdb2fa904, 0x2d195740, 0x48d73dc4
    .word 0xdc8a77ea, 0x8c49bc52, 0xc02405e8, 0x1911b814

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
    .word 0x002150, 0x0  @ indexed_imports
    .word 0x002150, 0x0  @ anonymous_imports
    file_range import_strings, import_strings_end  @ import_strings
    .word 0x0022d4, 0x0  @ unknown_120
    record_table internal_patches, internal_patches_end, 12  @ internal_patches
    .word 0x0022d4, 0x0  @ unknown_130
    .fill 0x48, 1, 0x00

@ Import __aeabi_memcpy (VA 0x002fec20 ARM)
@ File offset 0x180.
import_veneer_000180:
text_start:
    cro_import_veneer .Lloc_000184

@ Import _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
@ File offset 0x188.
import_veneer_000188:
    cro_import_veneer .Lloc_00018c

@ Import _ZN4gfl22fs10CtrHioUtil8ReadFileEPPvPjS4_PKcPNS_4heap11CtrHeapBaseEj (VA 0x00339b40 ARM)
@ File offset 0x190.
import_veneer_000190:
    cro_import_veneer .Lloc_000194

@ Import _ZN4gfl22fs16AsyncFileManager19SyncArcFileLoadDataERKNS1_18ArcFileLoadDataReqE (VA 0x0033f960 ARM)
@ File offset 0x198.
import_veneer_000198:
    cro_import_veneer .Lloc_00019c

@ Import _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
@ File offset 0x1a0.
import_veneer_0001a0:
    cro_import_veneer .Lloc_0001a4

@ Import _ZdlPv (VA 0x0030181c ARM)
@ File offset 0x1a8.
import_veneer_0001a8:
    cro_import_veneer .Lloc_0001ac

@ Import _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
@ File offset 0x1b0.
import_veneer_0001b0:
    cro_import_veneer .Lloc_0001b4

@ Import _ZnajPN4gfl24heap11CtrHeapBaseE (VA 0x004b4968 ARM)
@ File offset 0x1b8.
import_veneer_0001b8:
    cro_import_veneer .Lloc_0001bc

@ Import __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
@ File offset 0x1c0.
import_veneer_0001c0:
    cro_import_veneer .Lloc_0001c4

@ Import _ZdaPv (VA 0x00357cd8 ARM)
@ File offset 0x1c8.
import_veneer_0001c8:
    cro_import_veneer .Lloc_0001cc

@ File offset 0x1d0.
.type sub_0001d0, %function
sub_0001d0:
    cmp r2, #0
    ldr r2, [r0, #4]
    ldr r2, [r2]
    str r2, [r1]
    beq .Lloc_0001f0
    ldr r1, [r0, #4]
    add r1, r1, #4
    str r1, [r0, #4]

@ File offset 0x1f0.
.Lloc_0001f0:
    bx lr

@ File offset 0x1f4.
.type sub_0001f4, %function
sub_0001f4:
    cmp r2, #0
    ldr r2, [r0, #4]
    ldr r2, [r2]
    str r2, [r1]
    beq .Lloc_000214
    ldr r1, [r0, #4]
    add r1, r1, #4
    str r1, [r0, #4]

@ File offset 0x214.
.Lloc_000214:
    bx lr

@ File offset 0x218.
.type sub_000218, %function
sub_000218:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    sub sp, sp, #24
    ldrb r0, [r0, #20]
    cmp r0, #0
    bne .Lloc_0002e4
    ldrb r0, [r4, #21]
    mov r7, #1
    cmp r0, #0
    moveq r8, #0
    bne .Lloc_0002d0

@ File offset 0x244.
.Lloc_000244:
    ldr r0, [r4, #4]
    ldr r5, [r0]
    ldr r0, [r4, #12]
    cmp r0, r5
    bne .Lloc_0002b0
    mov r1, sp
    mov r0, r4
    bl sub_0007f0
    strb r8, [sp, #21]
    ldr r0, [r4, #32]
    ldr r6, [r4, #4]
    mov r2, sp
    ldr r1, [r0]
    ldr r3, [r1, #8]
    mov r1, r4
    blx r3
    ldr r0, [r4, #28]
    ldr r0, [r0, #8]
    cmp r0, #0
    beq .Lloc_0002b0
    ldr r2, [sp]
    ldr r1, [r4, #4]
    ldr r0, [r0, r2, lsl #2]
    add r0, r0, r6
    cmp r1, r0
    movhi r0, r1
    strne r0, [r4, #4]

@ File offset 0x2b0.
.Lloc_0002b0:
    cmn r5, #1
    beq .Lloc_0002ec
    ldr r0, [r4, #12]
    cmp r0, r5
    bne .Lloc_0002d0
    ldrb r0, [r4, #21]
    cmp r0, #0
    beq .Lloc_000244

@ File offset 0x2d0.
.Lloc_0002d0:
    ldrd r0, [r4, #12]
    cmp r1, r0
    add r0, r0, #1
    strble r7, [r4, #20]
    str r0, [r4, #12]

@ File offset 0x2e4.
.Lloc_0002e4:
    add sp, sp, #24
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x2ec.
.Lloc_0002ec:
    strb r7, [r4, #21]
    b .Lloc_0002d0

@ File offset 0x2f4.
.type sub_0002f4, %function
sub_0002f4:
    ldr r3, [r0, #4]
    ldr r3, [r3]
    cmp r3, #0
    movne r3, #1
    cmp r2, #0
    strb r3, [r1]
    beq .Lloc_00031c
    ldr r1, [r0, #4]
    add r1, r1, #4
    str r1, [r0, #4]

@ File offset 0x31c.
.Lloc_00031c:
    bx lr

@ File offset 0x320.
.type sub_000320, %function
sub_000320:
    cmp r2, #0
    ldr r2, [r0, #4]
    ldr r2, [r2]
    str r2, [r1]
    ldr r2, [r0, #4]
    ldr r2, [r2, #4]
    str r2, [r1, #4]
    ldr r2, [r0, #4]
    ldr r2, [r2, #8]
    str r2, [r1, #8]
    beq .Lloc_000358
    ldr r1, [r0, #4]
    add r1, r1, #12
    str r1, [r0, #4]

@ File offset 0x358.
.Lloc_000358:
    bx lr

@ File offset 0x35c.
.type sub_00035c, %function
sub_00035c:
    push {r4, r5, r6, lr}
    mov r4, r0
    mov r0, r1
    ldr r1, [r4, #4]
    mov r6, r3
    mov r5, r2
    bl import_veneer_000180
    cmp r6, #0
    beq .Lloc_00038c
    ldr r0, [r4, #4]
    add r0, r0, r5
    str r0, [r4, #4]

@ File offset 0x38c.
.Lloc_00038c:
    pop {r4, r5, r6, pc}

@ File offset 0x390.
.type sub_000390, %function
sub_000390:
#ifdef CRO_USE_CPP
    cpp_body seq_editor_reset_cursor_after_header, 0x20
#else
    ldr r2, [r0]
    mov r1, #0
    str r1, [r0, #12]
    strb r1, [r0, #20]
    strb r1, [r0, #21]
    add r1, r2, #16
    str r1, [r0, #4]
    bx lr
#endif

@ File offset 0x3b0.
.type sub_0003b0, %function
sub_0003b0:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    sub sp, sp, #24
    ldr r0, [r0, #28]
    ldr r5, [r0, #8]
    cmp r5, #0
    beq .Lloc_000478
    cmp r2, #0
    mov r7, #1
    beq .Lloc_0003f4
    ldr r2, [r4]
    mov r0, #0
    str r0, [r4, #12]
    strb r0, [r4, #20]
    strb r0, [r4, #21]
    add r0, r2, #16
    str r0, [r4, #4]

@ File offset 0x3f4.
.Lloc_0003f4:
    cmp r1, #0
    ldrlt r0, [r4, #16]
    addlt r0, r0, #1
    subgt r0, r1, #1
    beq .Lloc_000470
    mov r8, #1
    str r0, [r4, #12]

@ File offset 0x410.
.Lloc_000410:
    ldr r0, [r4, #4]
    ldr r1, [r4, #12]
    ldr r0, [r0]
    cmp r0, r1
    bgt .Lloc_000470
    cmn r0, #1
    beq .Lloc_000470
    mov r1, sp
    mov r0, r4
    bl sub_0007f0
    strb r8, [sp, #21]
    ldr r0, [r4, #32]
    ldr r6, [r4, #4]
    mov r2, sp
    ldr r1, [r0]
    ldr r3, [r1, #8]
    mov r1, r4
    blx r3
    ldr r0, [sp]
    cmp r7, #0
    ldr r0, [r5, r0, lsl #2]
    add r0, r0, r6
    str r0, [r4, #4]
    bne .Lloc_000410

@ File offset 0x470.
.Lloc_000470:
    add sp, sp, #24
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x478.
.Lloc_000478:
    add sp, sp, #24
    mov r3, #0
    pop {r4, r5, r6, r7, r8, lr}
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_000188

@ File offset 0x494.
.type sub_000494, %function
sub_000494:
    push {r4, lr}
    sub sp, sp, #24
    add ip, sp, #32
    mov r4, r0
    ldm ip, {r0, r3}
    add ip, r4, #28
    stm ip, {r1, r3}
    mov r1, #8
    str r1, [sp, #8]
    stm sp, {r0, r2}
    mov r3, #0
    add r2, sp, #12
    mov r1, r4
    add r0, sp, #16
    bl import_veneer_000190
    mov r0, #1
    strb r0, [r4, #8]
    ldr r1, [r4]
    mov r0, #0
    str r0, [r4, #12]
    strb r0, [r4, #20]
    add r1, r1, #4
    strb r0, [r4, #21]
    str r1, [r4, #4]
    ldr r1, [r1]
    str r1, [r4, #24]
    ldr r0, [r4, #4]
    add r0, r0, #4
    add r1, r0, #4
    str r1, [r4, #4]
    ldr r1, [r1]
    str r1, [r4, #16]
    ldr r0, [r4, #4]
    add r1, r0, #4
    str r1, [r4, #4]
    add sp, sp, #24
    mov r0, r4
    pop {r4, pc}

@ File offset 0x52c.
.type sub_00052c, %function
sub_00052c:
    push {r4, r5, r6, r7, lr}
    sub sp, sp, #68
    mov r4, r0
    add r6, sp, #88
    mov r0, r2
    mov r5, r3
    ldm r6, {r2, r3, ip}
    add lr, r4, #28
    mov r6, #0
    mov r7, #255
    stm lr, {r1, ip}
    mov ip, #16
    strb r7, [sp, #12]
    add r7, sp, #32
    str r6, [sp]
    mov r1, #4
    strb ip, [sp, #13]
    str r6, [sp, #16]
    str r6, [sp, #20]
    str r6, [sp, #24]
    stm r7, {r1, r6}
    str r6, [sp, #48]
    str r6, [sp, #40]
    strb r6, [sp, #44]
    str r6, [sp, #52]
    str r0, [sp, #28]
    str r6, [sp, #56]
    strd r2, [sp, #4]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    str r0, [sp, #36]
    add r0, sp, #60
    str r0, [sp, #20]
    mov r1, sp
    mov r0, r5
    str r4, [sp, #16]
    bl import_veneer_000198
    mov r0, #1
    strb r0, [r4, #8]
    ldr r0, [r4]
    str r6, [r4, #12]
    strb r6, [r4, #20]
    add r1, r0, #4
    strb r6, [r4, #21]
    str r1, [r4, #4]
    ldr r1, [r1]
    str r1, [r4, #24]
    ldr r0, [r4, #4]
    add r0, r0, #4
    add r1, r0, #4
    str r1, [r4, #4]
    ldr r1, [r1]
    str r1, [r4, #16]
    ldr r0, [r4, #4]
    add r1, r0, #4
    str r1, [r4, #4]
    add sp, sp, #68
    mov r0, r4
    pop {r4, r5, r6, r7, pc}

@ File offset 0x61c.
.type sub_00061c, %function
sub_00061c:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r7, r1
    ldr r1, [r0, #4]
    sub sp, sp, #8
    mov r5, r2
    mov r6, r3
    mov r0, #36
    bl import_veneer_0001a0
    cmp r0, #0
    moveq r7, #0
    beq .Lloc_000664
    stm sp, {r5, r6}
    ldr r2, [r4, #4]
    mov r3, r7
    mov r1, r4
    bl sub_000494
    mov r7, r0

@ File offset 0x664.
.Lloc_000664:
    ldr r2, [r4, #20]
    ldr r0, [r4, #24]
    ldr r6, [r4, #12]
    cmp r2, #0
    ldrhi r3, [r4, #16]
    mov r5, #0
    mov r1, r5
    movhi ip, #12
    bls .Lloc_0006b0

@ File offset 0x688.
.Lloc_000688:
    add r8, ip, r0, lsl #4
    ldrb r8, [r3, r8]
    cmp r8, #0
    beq .Lloc_0006fc
    add r0, r0, #1
    cmp r2, r0
    movls r0, #0
    add r1, r1, #1
    cmp r2, r1
    bhi .Lloc_000688

@ File offset 0x6b0.
.Lloc_0006b0:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000188

@ File offset 0x6c4.
.Lloc_0006c4:
    mov r0, #1
    strb r0, [r5, #12]
    strd r6, [r5, #4]
    ldr r0, [r6]
    str r0, [r5]
    ldr r0, [r6]
    str r5, [r0, #4]
    str r5, [r6]
    ldr r0, [r4, #28]
    add r0, r0, #1
    str r0, [r4, #28]
    add sp, sp, #8
    mov r0, r7
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x6fc.
.Lloc_0006fc:
    add r1, r0, #1
    cmp r1, r2
    str r1, [r4, #24]
    movcs r1, #0
    adds r5, r3, r0, lsl #4
    str r1, [r4, #24]
    bne .Lloc_0006c4
    b .Lloc_0006b0

@ File offset 0x71c.
.type sub_00071c, %function
sub_00071c:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    ldr r0, [r0, #12]
    ldr r4, [r0, #4]
    cmp r4, r0
    movne r6, #0
    beq .Lloc_0007c8

@ File offset 0x738.
.Lloc_000738:
    ldr r7, [r5, #12]
    ldr r4, [r4, #4]
    add r1, r5, #12
    ldr r0, [r7, #4]
    ldr ip, [r4, #8]
    cmp r0, r7
    beq .Lloc_0007a0

@ File offset 0x754.
.Lloc_000754:
    ldrd r2, [r0, #4]
    cmp r3, ip
    bne .Lloc_000794
    ldr r3, [r1]
    cmp r0, r3
    beq .Lloc_000794
    ldr r8, [r0]
    str r2, [r8, #4]
    ldm r0, {r3, r8}
    str r3, [r8]
    strb r6, [r0, #12]
    str r6, [r0]
    str r6, [r0, #4]
    ldr r0, [r1, #16]
    sub r3, r0, #1
    str r3, [r1, #16]

@ File offset 0x794.
.Lloc_000794:
    cmp r2, r7
    mov r0, r2
    bne .Lloc_000754

@ File offset 0x7a0.
.Lloc_0007a0:
    cmp ip, #0
    beq .Lloc_0007bc
    mov r0, ip
    bl sub_0007cc
    nop {0}
    nop {0}
    bl import_veneer_0001a8

@ File offset 0x7bc.
.Lloc_0007bc:
    ldr r0, [r5, #12]
    cmp r4, r0
    bne .Lloc_000738

@ File offset 0x7c8.
.Lloc_0007c8:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x7cc.
.type sub_0007cc, %function
sub_0007cc:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0]
    cmp r0, #0
    ldrbne r1, [r4, #8]
    cmpne r1, #0
    blne import_veneer_0001b0
    mov r0, r4
    pop {r4, pc}

@ File offset 0x7f0.
.type sub_0007f0, %function
sub_0007f0:
    push {r4, r5, r6, r7, r8}
    mov r7, #0
    ldr ip, [r0, #4]
    mov r2, r7
    mov r3, r7
    ldr r5, [ip], #4
    str ip, [r0, #4]
    ldr r6, [ip], #4
    str ip, [r0, #4]
    ldrh r4, [ip], #2
    str ip, [r0, #4]
    ldr r8, [r0, #24]
    cmp r8, #2
    blt .Lloc_000830
    ldrh r2, [ip], #2
    str ip, [r0, #4]

@ File offset 0x830.
.Lloc_000830:
    cmp r8, #3
    blt .Lloc_000840
    ldrh r3, [ip], #2
    str ip, [r0, #4]

@ File offset 0x840.
.Lloc_000840:
    ldrh r8, [ip], #2
    str ip, [r0, #4]
    uxth r0, r2
    str r0, [r1, #16]
    lsl r2, r3, #16
    add r0, r1, #4
    str r4, [r1, #12]
    str r8, [r1]
    lsrs r2, r2, #16
    stm r0, {r5, r6}
    movne r0, #1
    strbne r0, [r1, #20]
    strbeq r7, [r1, #20]
    pop {r4, r5, r6, r7, r8}
    bx lr

@ File offset 0x87c.
.type sub_00087c, %function
sub_00087c:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    subs r7, r1, #0
    mov r6, #0
    ble .Lloc_0008c4

@ File offset 0x890.
.Lloc_000890:
    ldr r0, [r5, #12]
    ldr r4, [r0, #4]
    cmp r4, r0
    beq .Lloc_0008b8

@ File offset 0x8a0.
.Lloc_0008a0:
    ldr r0, [r4, #8]
    ldr r4, [r4, #4]
    bl sub_000218
    ldr r0, [r5, #12]
    cmp r4, r0
    bne .Lloc_0008a0

@ File offset 0x8b8.
.Lloc_0008b8:
    add r6, r6, #1
    cmp r6, r7
    blt .Lloc_000890

@ File offset 0x8c4.
.Lloc_0008c4:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x8c8.
.type sub_0008c8, %function
sub_0008c8:
    push {r4, r5, r6, lr}
    add r2, r0, #12
    ldr ip, [r0, #12]
    ldr r0, [ip, #4]
    cmp r0, ip
    movne r4, #0
    beq .Lloc_000930

@ File offset 0x8e4.
.Lloc_0008e4:
    ldmib r0, {r3, lr}
    cmp lr, r1
    bne .Lloc_000924
    ldr lr, [r2]
    cmp r0, lr
    beq .Lloc_000924
    ldr r5, [r0]
    str r3, [r5, #4]
    ldm r0, {r5, lr}
    str r5, [lr]
    strb r4, [r0, #12]
    str r4, [r0]
    str r4, [r0, #4]
    ldr r0, [r2, #16]
    sub lr, r0, #1
    str lr, [r2, #16]

@ File offset 0x924.
.Lloc_000924:
    cmp r3, ip
    mov r0, r3
    bne .Lloc_0008e4

@ File offset 0x930.
.Lloc_000930:
    cmp r1, #0
    beq .Lloc_00094c
    mov r0, r1
    bl sub_0007cc
    pop {r4, r5, r6, lr}
    nop {0}
    b import_veneer_0001a8

@ File offset 0x94c.
.Lloc_00094c:
    pop {r4, r5, r6, pc}

@ File offset 0x950.
.type sub_000950, %function
sub_000950:
    push {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #16
    mov r7, r1
    ldr r1, [r0, #4]
    mov r4, r0
    ldr r8, [sp, #40]
    mov r5, r2
    mov r6, r3
    mov r0, #36
    bl import_veneer_0001a0
    cmp r0, #0
    moveq r7, #0
    beq .Lloc_00099c
    stm sp, {r5, r6, r8}
    mov r3, r7
    ldr r2, [r4, #4]
    mov r1, r4
    bl sub_00052c
    mov r7, r0

@ File offset 0x99c.
.Lloc_00099c:
    ldr r2, [r4, #20]
    ldr r0, [r4, #24]
    ldr r6, [r4, #12]
    cmp r2, #0
    ldrhi r3, [r4, #16]
    mov r5, #0
    mov r1, r5
    movhi ip, #12
    bls .Lloc_0009e8

@ File offset 0x9c0.
.Lloc_0009c0:
    add r8, ip, r0, lsl #4
    ldrb r8, [r3, r8]
    cmp r8, #0
    beq .Lloc_000a34
    add r0, r0, #1
    cmp r2, r0
    movls r0, #0
    add r1, r1, #1
    cmp r2, r1
    bhi .Lloc_0009c0

@ File offset 0x9e8.
.Lloc_0009e8:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000188

@ File offset 0x9fc.
.Lloc_0009fc:
    mov r0, #1
    strb r0, [r5, #12]
    strd r6, [r5, #4]
    ldr r0, [r6]
    str r0, [r5]
    ldr r0, [r6]
    str r5, [r0, #4]
    str r5, [r6]
    ldr r0, [r4, #28]
    add r0, r0, #1
    str r0, [r4, #28]
    add sp, sp, #16
    mov r0, r7
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xa34.
.Lloc_000a34:
    add r1, r0, #1
    cmp r1, r2
    str r1, [r4, #24]
    movcs r1, #0
    adds r5, r3, r0, lsl #4
    str r1, [r4, #24]
    bne .Lloc_0009fc
    b .Lloc_0009e8

@ File offset 0xa54.
.type sub_000a54, %function
sub_000a54:
    ldr r2, .Lloc_000b04
    push {r4, r5, r6, r7, r8, lr}
    add r4, r0, #12
    mov r7, #0
    str r2, [r0]
    ldr r2, [r1]
    mov r5, #8
    str r2, [r0, #4]
    ldr r2, [r1, #4]
    str r2, [r0, #8]
    ldr r6, [r1]
    str r7, [r0, #12]
    str r7, [r0, #16]
    str r7, [r0, #20]
    str r7, [r0, #24]
    str r7, [r0, #28]
    mov r1, r6
    mov r0, #16
    bl import_veneer_0001a0
    cmp r0, #0
    beq .Lloc_000ab8
    str r7, [r0]
    str r7, [r0, #4]
    str r7, [r0, #8]
    strb r7, [r0, #12]

@ File offset 0xab8.
.Lloc_000ab8:
    str r0, [r4]
    mov r0, #128
    mov r1, r6
    bl import_veneer_0001b8
    cmp r0, #0
    nop {0}
    beq .Lloc_000ae4
    ldr r1, .Lloc_000b08
    mov r3, r5
    mov r2, #16
    bl import_veneer_0001c0

@ File offset 0xae4.
.Lloc_000ae4:
    add r1, r4, #4
    stm r1, {r0, r5}
    ldr r0, [r4]
    str r0, [r0]
    ldr r0, [r4]
    str r0, [r0, #4]
    sub r0, r4, #12
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xb04.
.Lloc_000b04:
    .fill 0x4, 1, 0x00

@ File offset 0xb08.
.Lloc_000b08:
    .fill 0x4, 1, 0x00

@ File offset 0xb0c.
.type sub_000b0c, %function
sub_000b0c:
    ldr r1, .Lloc_000b68
    push {r4, r5, r6, lr}
    mov r5, r0
    str r1, [r0]
    bl sub_00071c
    ldr r0, [r5, #16]
    add r4, r5, #12
    mov r6, #0
    cmp r0, #0
    beq .Lloc_000b3c
    bl import_veneer_0001c8
    str r6, [r4, #4]

@ File offset 0xb3c.
.Lloc_000b3c:
    ldr r0, [r4]
    cmp r0, #0
    beq .Lloc_000b50
    bl import_veneer_0001a8
    str r6, [r4]

@ File offset 0xb50.
.Lloc_000b50:
    str r6, [r4, #8]
    str r6, [r4, #12]
    mov r0, r5
    str r6, [r4, #16]
    pop {r4, r5, r6, lr}
    b import_veneer_0001a8

@ File offset 0xb68.
.Lloc_000b68:
    .fill 0x4, 1, 0x00

@ File offset 0xb6c.
.type sub_000b6c, %function
sub_000b6c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, .Lloc_000bc8
    str r0, [r4]
    mov r0, r4
    bl sub_00071c
    add r4, r4, #12
    mov r5, #0
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_000ba0
    bl import_veneer_0001c8
    str r5, [r4, #4]

@ File offset 0xba0.
.Lloc_000ba0:
    ldr r0, [r4]
    cmp r0, #0
    beq .Lloc_000bb4
    bl import_veneer_0001a8
    str r5, [r4]

@ File offset 0xbb4.
.Lloc_000bb4:
    str r5, [r4, #8]
    str r5, [r4, #12]
    sub r0, r4, #12
    str r5, [r4, #16]
    pop {r4, r5, r6, pc}

@ File offset 0xbc8.
.Lloc_000bc8:
    .fill 0x4, 1, 0x00

@ File offset 0xbcc.
#include "control_object.inc"

@ File offset 0xc78.
.type sub_000c78, %function
sub_000c78:
#ifdef CRO_USE_CPP
    cpp_body seq_editor_clear_fields_at_000c78, 24
#else
    mov r1, #0
    str r1, [r0]
    str r1, [r0, #4]
    str r1, [r0, #8]
    strb r1, [r0, #12]
    bx lr
#endif

@ File offset 0xc90.
text_end:
    .fill 0x370, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
@ File offset 0x1000.
rodata_start:
    .fill 0x8, 1, 0x00
    .word 0x6544374e, 0x694c6f6d, 0x65533962, 0x69644571
    .word 0x39726f74, 0x53716553, 0x65747379, 0xff00456d
    .fill 0xfd8, 1, 0x00

@ File offset 0x2000.
code_range_end:
module_name:
    .asciz "SeqEditor"

@ File offset 0x200a.
module_name_end:
    .byte 0x00, 0x00

@ File offset 0x200c.
segments:
    .word 0x000180, 0xb10, 0  @ segment 0
    .word 0x001000, 0x38, 1  @ segment 1
    .word 0x0023ac, 0x4, 2  @ segment 2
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
    cro_patch ((.Lloc_0001c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000194 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00019c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00018c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00000001, 2, 1, 0, 0, 0x8

@ File offset 0x20f8.
import_patches_end:
named_imports:
    .word 0x002150, 0x002074  @ __aeabi_memcpy (VA 0x002fec20 ARM)
    .word 0x00215f, 0x002080  @ __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
    .word 0x002180, 0x00208c  @ _ZdaPv (VA 0x00357cd8 ARM)
    .word 0x002187, 0x002098  @ _ZdlPv (VA 0x0030181c ARM)
    .word 0x00218e, 0x0020a4  @ _ZN4gfl22fs10CtrHioUtil8ReadFileEPPvPjS4_PKcPNS_4heap11CtrHeapBaseEj (VA 0x00339b40 ARM)
    .word 0x0021d3, 0x0020b0  @ _ZN4gfl22fs16AsyncFileManager19SyncArcFileLoadDataERKNS1_18ArcFileLoadDataReqE (VA 0x0033f960 ARM)
    .word 0x002222, 0x0020bc  @ _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
    .word 0x00224b, 0x0020c8  @ _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
    .word 0x00226d, 0x0020d4  @ _ZnajPN4gfl24heap11CtrHeapBaseE (VA 0x004b4968 ARM)
    .word 0x00228d, 0x0020e0  @ _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
    .word 0x0022ad, 0x0020ec  @ _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)

@ File offset 0x2150.
named_imports_end:
import_strings:
    .asciz "__aeabi_memcpy"
    .asciz "__aeabi_vec_ctor_nocookie_nodtor"
    .asciz "_ZdaPv"
    .asciz "_ZdlPv"
    .asciz "_ZN4gfl22fs10CtrHioUtil8ReadFileEPPvPjS4_PKcPNS_4heap11CtrHeapBaseEj"
    .asciz "_ZN4gfl22fs16AsyncFileManager19SyncArcFileLoadDataERKNS1_18ArcFileLoadDataReqE"
    .asciz "_ZN4gfl24heap22GflHeapFreeMemoryBlockEPv"
    .asciz "_ZN4gfl25debug9GFLassertEPKcjiS2_"
    .asciz "_ZnajPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZnwjPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZTVN10__cxxabiv117__class_type_infoE"

@ File offset 0x22d3.
import_strings_end:
    .byte 0x00

@ File offset 0x22d4.
internal_patches:
    cro_patch ((control_state_ptr - text_start) << 4), 2, 2, 0, 0, 0x0
    cro_patch ((control_jump_table - text_start) << 4), 2, 0, 0, 0, 0xa74
    cro_patch 0x0000a640, 2, 0, 0, 0, 0xa7c
    cro_patch 0x0000a680, 2, 0, 0, 0, 0xa84
    cro_patch 0x0000a6c0, 2, 0, 0, 0, 0xa90
    cro_patch 0x0000a700, 2, 0, 0, 0, 0xaa0
    cro_patch ((.Lloc_000b08 - text_start) << 4), 2, 0, 0, 0, 0xaf8
    cro_patch 0x00000341, 2, 0, 0, 0, 0x98c
    cro_patch 0x00000301, 2, 0, 0, 0, 0x9ec
    cro_patch 0x000002c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00000041, 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_000b04 - text_start) << 4), 2, 1, 0, 0, 0x30
    cro_patch ((.Lloc_000b68 - text_start) << 4), 2, 1, 0, 0, 0x30
    cro_patch ((.Lloc_000bc8 - text_start) << 4), 2, 1, 0, 0, 0x30
    cro_patch ((control_pair_a_start - text_start) << 4), 2, 0, 0, 0, 0xb10
    cro_patch ((control_pair_a_end - text_start) << 4), 2, 0, 0, 0, 0xb10
    cro_patch ((control_pair_b_start - text_start) << 4), 2, 1, 0, 0, 0x38
    cro_patch ((control_pair_b_end - text_start) << 4), 2, 1, 0, 0, 0x38

@ File offset 0x23ac.
data:
internal_patches_end:
data_start:
    .fill 0x4, 1, 0x00

@ File offset 0x23b0.
data_end:
    .fill 0xc50, 1, 0xcc

cro_end:
