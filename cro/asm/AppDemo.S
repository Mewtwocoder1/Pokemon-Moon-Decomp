#include "layout.inc"
#include "record_macros.inc"
#include "cpp_body.inc"

@ CRO header digests and section descriptors. Locations are file offsets.
    .word 0x1b0082c9, 0xefb9e681, 0x4de1e970, 0xbf2177aa
    .word 0x23ac8b47, 0x905d3b14, 0x275cea55, 0x1fc06608
    .word 0xe4c23bf6, 0xcd399d6b, 0x717defdb, 0x0d1b0561
    .word 0xe54e10b6, 0x9d017a8f, 0xe05cf235, 0x0b8698e3
    .word 0x28110d70, 0x4361aac9, 0x98b081af, 0xf2712bf2
    .word 0xa56eb36c, 0xeca643c3, 0xe3881585, 0xa3da8959
    .word 0x9b704a83, 0xbe4e53a2, 0x7f39e13e, 0x28bdf7d4
    .word 0x1dcc2a8b, 0x6c8da020, 0x99cd2d86, 0x0044f0b6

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
    .word 0x00305c, 0x0  @ indexed_exports
    file_range export_strings, export_strings_end  @ export_strings
    record_table export_tree, export_tree_end, 8  @ export_tree
    record_table import_modules, import_modules_end, 20  @ import_modules
    record_table import_patches, import_patches_end, 12  @ import_patches
    record_table named_imports, named_imports_end, 8  @ named_imports
    .word 0x003738, 0x0  @ indexed_imports
    record_table anonymous_imports, anonymous_imports_end, 8  @ anonymous_imports
    file_range import_strings, import_strings_end  @ import_strings
    .word 0x004384, 0x0  @ unknown_120
    record_table internal_patches, internal_patches_end, 12  @ internal_patches
    .word 0x004384, 0x0  @ unknown_130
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

@ Import SequencePlayer anonymous export (segment 0+0x4a64)
@ File offset 0x1a8.
import_veneer_0001a8:
    cro_import_veneer .Lloc_0001ac

@ Import SequencePlayer anonymous export (segment 0+0x4b48)
@ File offset 0x1b0.
import_veneer_0001b0:
    cro_import_veneer .Lloc_0001b4

@ Import SequencePlayer anonymous export (segment 0+0x53f0)
@ File offset 0x1b8.
import_veneer_0001b8:
    cro_import_veneer .Lloc_0001bc

@ Import _ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiNS0_8HeapTypeEbPKc (VA 0x00358174 ARM)
@ File offset 0x1c0.
import_veneer_0001c0:
    cro_import_veneer .Lloc_0001c4

@ Import _ZN4gfl24base17SingletonAccessorINS_2ro9RoManagerEE11GetInstanceEv (VA 0x003577a8 ARM)
@ File offset 0x1c8.
import_veneer_0001c8:
    cro_import_veneer .Lloc_0001cc

@ Import _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
@ File offset 0x1d0.
import_veneer_0001d0:
    cro_import_veneer .Lloc_0001d4

@ Import _ZNK7GameSys11GameManager19GetAsyncFileManagerEv (VA 0x004a3220 ARM)
@ File offset 0x1d8.
import_veneer_0001d8:
    cro_import_veneer .Lloc_0001dc

@ Import _ZnajPN4gfl24heap11CtrHeapBaseE (VA 0x004b4968 ARM)
@ File offset 0x1e0.
import_veneer_0001e0:
    cro_import_veneer .Lloc_0001e4

@ Import _ZN4gfl22ro9RoManager10LoadModuleEPNS_2fs16AsyncFileManagerEPKcPNS_4heap11CtrHeapBaseENS0_8FixLevelE (VA 0x00344740 ARM)
@ File offset 0x1e8.
import_veneer_0001e8:
    cro_import_veneer .Lloc_0001ec

@ Import _ZN4gfl22ro9RoManager11StartModuleEPN2nn2ro6ModuleEb (VA 0x00344888 ARM)
@ File offset 0x1f0.
import_veneer_0001f0:
    cro_import_veneer .Lloc_0001f4

@ Import SequencePlayer anonymous export (segment 0+0x64a4)
@ File offset 0x1f8.
import_veneer_0001f8:
    cro_import_veneer .Lloc_0001fc

@ Import SequencePlayer anonymous export (segment 0+0x1534)
@ File offset 0x200.
import_veneer_000200:
    cro_import_veneer .Lloc_000204

@ Import SequencePlayer anonymous export (segment 0+0x3a50)
@ File offset 0x208.
import_veneer_000208:
    cro_import_veneer .Lloc_00020c

@ Import SequencePlayer anonymous export (segment 0+0xe9c8)
@ File offset 0x210.
import_veneer_000210:
    cro_import_veneer .Lloc_000214

@ Import SequencePlayer anonymous export (segment 0+0x57dc)
@ File offset 0x218.
import_veneer_000218:
    cro_import_veneer .Lloc_00021c

@ Import SequencePlayer anonymous export (segment 0+0x4050)
@ File offset 0x220.
import_veneer_000220:
    cro_import_veneer .Lloc_000224

@ Import SequencePlayer anonymous export (segment 0+0x4f14)
@ File offset 0x228.
import_veneer_000228:
    cro_import_veneer .Lloc_00022c

@ Import SequencePlayer anonymous export (segment 0+0x5448)
@ File offset 0x230.
import_veneer_000230:
    cro_import_veneer .Lloc_000234

@ Import SequencePlayer anonymous export (segment 0+0x6990)
@ File offset 0x238.
import_veneer_000238:
    cro_import_veneer .Lloc_00023c

@ Import _ZN4gfl22ro9RoManager13DisposeModuleEPN2nn2ro6ModuleE (VA 0x0034497c ARM)
@ File offset 0x240.
import_veneer_000240:
    cro_import_veneer .Lloc_000244

@ Import _ZdaPv (VA 0x00357cd8 ARM)
@ File offset 0x248.
import_veneer_000248:
    cro_import_veneer .Lloc_00024c

@ Import _ZN4gfl24heap7Manager10DeleteHeapEPNS0_11CtrHeapBaseE (VA 0x00358200 ARM)
@ File offset 0x250.
import_veneer_000250:
    cro_import_veneer .Lloc_000254

@ Import SequencePlayer anonymous export (segment 0+0x5b2c)
@ File offset 0x258.
import_veneer_000258:
    cro_import_veneer .Lloc_00025c

@ Import SequencePlayer anonymous export (segment 0+0x3a28)
@ File offset 0x260.
import_veneer_000260:
    cro_import_veneer .Lloc_000264

@ Import SequencePlayer anonymous export (segment 0+0x3a10)
@ File offset 0x268.
import_veneer_000268:
    cro_import_veneer .Lloc_00026c

@ Import _ZNK3pml9PokeParty14GetMemberCountEv (VA 0x00493b2c ARM)
@ File offset 0x270.
import_veneer_000270:
    cro_import_veneer .Lloc_000274

@ Import _ZN3pml9PokeParty16GetMemberPointerEj (VA 0x0031ef08 ARM)
@ File offset 0x278.
import_veneer_000278:
    cro_import_veneer .Lloc_00027c

@ Import _ZNK3pml8pokepara9CoreParam5IsEggENS0_12EggCheckTypeE (VA 0x00492d4c ARM)
@ File offset 0x280.
import_veneer_000280:
    cro_import_veneer .Lloc_000284

@ Import _ZN5Sound15ChangeAppBGMReqEjNS_9FadeFrameES0_ (VA 0x003aca94 ARM)
@ File offset 0x288.
import_veneer_000288:
    cro_import_veneer .Lloc_00028c

@ Import _ZN5Sound14StartAppBGMReqEj (VA 0x003ac524 ARM)
@ File offset 0x290.
import_veneer_000290:
    cro_import_veneer .Lloc_000294

@ Import _ZNK7GameSys11GameManager18GetUiDeviceManagerEv (VA 0x00104a40 ARM)
@ File offset 0x298.
import_veneer_000298:
    cro_import_veneer .Lloc_00029c

@ Import _ZNK4gfl22ui13DeviceManager9GetButtonEh (VA 0x001049c8 ARM)
@ File offset 0x2a0.
import_veneer_0002a0:
    cro_import_veneer .Lloc_0002a4

@ Import _ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE (VA 0x00498fd8 ARM)
@ File offset 0x2a8.
import_veneer_0002a8:
    cro_import_veneer .Lloc_0002ac

@ Import _ZN4gfl23str6StrBufC1EjPNS_4heap11CtrHeapBaseE (VA 0x00354664 ARM)
@ File offset 0x2b0.
import_veneer_0002b0:
    cro_import_veneer .Lloc_0002b4

@ Import _ZNK8Savedata8MyStatus13GetNameStringEPN4gfl23str6StrBufE (VA 0x004a8500 ARM)
@ File offset 0x2b8.
import_veneer_0002b8:
    cro_import_veneer .Lloc_0002bc

@ Import _ZNK3pml8pokepara9CoreParam13GetParentNameEPN4gfl23str6StrBufE (VA 0x00490960 ARM)
@ File offset 0x2c0.
import_veneer_0002c0:
    cro_import_veneer .Lloc_0002c4

@ Import _ZNK8Savedata8MyStatus5GetIDEv (VA 0x004a86ac ARM)
@ File offset 0x2c8.
import_veneer_0002c8:
    cro_import_veneer .Lloc_0002cc

@ Import _ZNK3pml8pokepara9CoreParam5GetIDEv (VA 0x00491a60 ARM)
@ File offset 0x2d0.
import_veneer_0002d0:
    cro_import_veneer .Lloc_0002d4

@ Import _ZNK8Savedata8MyStatus6GetSexEv (VA 0x004a86d4 ARM)
@ File offset 0x2d8.
import_veneer_0002d8:
    cro_import_veneer .Lloc_0002dc

@ Import _ZNK3pml8pokepara9CoreParam12GetParentSexEv (VA 0x004923b4 ARM)
@ File offset 0x2e0.
import_veneer_0002e0:
    cro_import_veneer .Lloc_0002e4

@ Import _ZNK4gfl23str6StrBuf7CompareERKS1_ (VA 0x0049a86c ARM)
@ File offset 0x2e8.
import_veneer_0002e8:
    cro_import_veneer .Lloc_0002ec

@ Import _ZN4gfl23str6StrBufD1Ev (VA 0x00354704 ARM)
@ File offset 0x2f0.
import_veneer_0002f0:
    cro_import_veneer .Lloc_0002f4

@ Import SequencePlayer anonymous export (segment 0+0x3200)
@ File offset 0x2f8.
import_veneer_0002f8:
    cro_import_veneer .Lloc_0002fc

@ Import __cxa_guard_acquire (VA 0x00302988 Thumb)
@ File offset 0x300.
import_veneer_000300:
    cro_import_veneer .Lloc_000304

@ Import __cxa_guard_release (VA 0x00103e60 Thumb)
@ File offset 0x308.
import_veneer_000308:
    cro_import_veneer .Lloc_00030c

@ Import _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
@ File offset 0x310.
import_veneer_000310:
    cro_import_veneer .Lloc_000314

@ File offset 0x318.
.type sub_000318, %function
sub_000318:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    mov r5, #0
    cmp r0, #0
    moveq r0, #1
    streq r0, [r4, #4]
    cmpne r0, #1
    bne .Lloc_000364
    ldr r0, [r4]
    ldr r1, [r0, #52]
    mov r0, r4
    blx r1
    ldr r0, [r4, #40]
    bl sub_00078c
    ldr r0, [r4, #40]
    bl sub_00125c
    cmp r0, #0
    movne r5, #1

@ File offset 0x364.
.Lloc_000364:
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0x36c.
.type sub_00036c, %function
sub_00036c:
#ifdef CRO_USE_CPP
    cpp_body app_demo_get_sequence_selection, 8
#else
    ldr r0, [r0, #36]
    bx lr
#endif

@ File offset 0x374.
.type sub_000374, %function
sub_000374:
#ifdef CRO_USE_CPP
    cpp_body app_demo_empty_callback_at_000374, 4
#else
    bx lr
#endif

@ File offset 0x378.
.type sub_000378, %function
sub_000378:
#ifdef CRO_USE_CPP
    cpp_body app_demo_request_sequence_stop, 16
#else
    ldr r0, [r0, #40]
    mov r1, #1
    strb r1, [r0, #32]
    bx lr
#endif

@ File offset 0x388.
.type sub_000388, %function
sub_000388:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    cmp r0, #0
    mov r0, #0
    bne .Lloc_0003c4
    ldr r0, [r4, #40]
    cmp r0, #0
    beq .Lloc_0003c0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, #0
    str r0, [r4, #40]

@ File offset 0x3c0.
.Lloc_0003c0:
    mov r0, #1

@ File offset 0x3c4.
.Lloc_0003c4:
    pop {r4, pc}

@ File offset 0x3c8.
.type sub_0003c8, %function
sub_0003c8:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    cmp r0, #0
    mov r0, #0
    bne .Lloc_000430
    mov r0, #5
    bl import_veneer_000180
    mov r6, r0
    mov r1, r0
    mov r0, #36
    bl import_veneer_000188
    movs r5, r0
    beq .Lloc_000420
    ldr r0, [r4]
    ldr r1, [r0, #40]
    mov r0, r4
    blx r1
    mov r2, r0
    mov r1, r6
    mov r0, r5
    bl sub_000920

@ File offset 0x420.
.Lloc_000420:
    add r1, r4, #32
    str r0, [r4, #40]
    str r1, [r0, #24]
    mov r0, #1

@ File offset 0x430.
.Lloc_000430:
    pop {r4, r5, r6, pc}

@ File offset 0x434.
.type sub_000434, %function
sub_000434:
    push {r4, lr}
    mov r4, r1
    bl import_veneer_000190
    ldr r2, .Lloc_000464
    mov r1, #0
    add r3, r2, #64
    str r2, [r0]
    str r3, [r0, #32]
    ldr r2, [r4]
    str r1, [r0, #40]
    str r2, [r0, #36]
    pop {r4, pc}

@ File offset 0x464.
.Lloc_000464:
    .fill 0x4, 1, 0x00

@ File offset 0x468.
.type sub_000468, %function
sub_000468:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_00049c
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_000490
    bl import_veneer_000198
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x490.
.Lloc_000490:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_0001a0

@ File offset 0x49c.
.Lloc_00049c:
    .fill 0x4, 1, 0x00

@ File offset 0x4a0.
.type sub_0004a0, %function
sub_0004a0:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_0004d0
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_0004c8
    bl import_veneer_000198
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x4c8.
.Lloc_0004c8:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x4d0.
.Lloc_0004d0:
    .fill 0x4, 1, 0x00

@ File offset 0x4d4.
.type sub_0004d4, %function
sub_0004d4:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    mov r7, r1
    ldr r2, [r0, #92]
    mov r3, #0
    mov r1, #1
    mov r0, r7
    bl import_veneer_0001a8
    ldrb r0, [r5, #96]
    mov r6, #2
    mov r4, #0
    cmp r0, #2
    cmpne r0, #3
    moveq r6, #4

@ File offset 0x50c.
.Lloc_00050c:
    add r0, r5, r4, lsl #2
    mov r2, r4
    ldr r1, [r0, #48]
    mov r0, r7
    bl import_veneer_0001b0
    add r0, r4, r4, lsl #1
    mov r1, r4
    add r0, r5, r0, lsl #1
    add r2, r0, #64
    mov r0, r7
    bl import_veneer_0001b8
    add r4, r4, #1
    cmp r4, r6
    blt .Lloc_00050c
    ldr r0, [r5, #88]
    str r0, [r7, #1176]
    ldr r0, [r5, #44]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x554.
.type sub_000554, %function
sub_000554:
    push {r4, lr}
    mov r4, r1
    bl import_veneer_000190
    ldr r3, .Lloc_0005b0
    mov r1, #0
    add r2, r3, #64
    str r2, [r0, #32]
    str r3, [r0]
    ldr r2, [r4]
    str r1, [r0, #40]
    ldr r1, .Lloc_0005b4
    str r2, [r0, #36]
    add r2, r1, #64
    str r1, [r0]
    str r2, [r0, #32]
    add r1, r0, #44
    vldmia r4, {s0-s7}
    add r4, r4, #32
    vstmia r1, {s0-s7}
    add r1, r0, #76
    vldmia r4, {s0-s5}
    vstmia r1, {s0-s5}
    pop {r4, pc}

@ File offset 0x5b0.
.Lloc_0005b0:
    .fill 0x4, 1, 0x00

@ File offset 0x5b4.
.Lloc_0005b4:
    .fill 0x4, 1, 0x00

@ File offset 0x5b8.
.type sub_0005b8, %function
sub_0005b8:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_0005ec
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_0005e0
    bl import_veneer_000198
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x5e0.
.Lloc_0005e0:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_0001a0

@ File offset 0x5ec.
.Lloc_0005ec:
    .fill 0x4, 1, 0x00

@ File offset 0x5f0.
.type sub_0005f0, %function
sub_0005f0:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_000620
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_000618
    bl import_veneer_000198
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x618.
.Lloc_000618:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x620.
.Lloc_000620:
    .fill 0x4, 1, 0x00

@ File offset 0x624.
.type sub_000624, %function
sub_000624:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r5, r0
    sub sp, sp, #8
    mov r3, #0
    ldrb r0, [r0, #4]
    ldr r8, .Lloc_000724
    add r0, r0, r0, lsl #1
    add r0, r8, r0, lsl #2
    ldm r0, {r1, r2}
    ldr r0, [r0, #8]
    add r1, r1, r2
    add r2, r1, r0
    mov r0, #0
    str r0, [sp]
    str r0, [sp, #4]
    ldr r0, [r5, #8]
    mvn r1, #1
    bl import_veneer_0001c0
    str r0, [r5, #12]
    bl import_veneer_0001c8
    mov r7, r0
    bl import_veneer_0001d0
    bl import_veneer_0001d8
    mov r6, r0
    ldr r1, [r5, #12]
    mov r0, #12
    bl import_veneer_0001e0
    mov r4, #0
    mov r9, #1
    sub sl, r8, #12
    str r0, [r5, #16]

@ File offset 0x6a0.
.Lloc_0006a0:
    str r9, [sp]
    ldr r2, [sl, r4, lsl #2]
    mov r3, #0
    mov r1, r6
    mov r0, r7
    bl import_veneer_0001e8
    ldr r1, [r5, #16]
    mov r2, #0
    str r0, [r1, r4, lsl #2]
    mov r1, r0
    mov r0, r7
    bl import_veneer_0001f0
    add r4, r4, #1
    cmp r4, #3
    bcc .Lloc_0006a0
    ldr r1, [r5, #12]
    ldr r0, .Lliteral_000728
    bl import_veneer_000188
    cmp r0, #0
    movne r1, #0
    blne import_veneer_0001f8
    str r0, [r5, #20]
    ldrb r1, [r5, #4]
    add r2, r1, r1, lsl #1
    add r1, r8, r2, lsl #2
    ldr r1, [r1, #4]
    str r1, [sp]
    ldr r1, [r5, #12]
    ldr r3, [r8, r2, lsl #2]
    mov r2, r1
    bl import_veneer_000200
    add sp, sp, #8
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x724.
.Lloc_000724:
    .fill 0x4, 1, 0x00

@ File offset 0x728.
.Lliteral_000728:
    .word 0x00000728

@ File offset 0x72c.
.Lloc_00072c:
    ldr r0, [r0, #20]
    cmp r0, #0
    beq .Lloc_000768
    cmp r1, #0
    beq .Lloc_000758
    cmp r1, #1
    beq .Lloc_000760
    cmp r1, #2
    bne .Lloc_000768
    mov r1, #0
    b import_veneer_000208

@ File offset 0x758.
.Lloc_000758:
    nop {0}
    b import_veneer_000210

@ File offset 0x760.
.Lloc_000760:
    mov r1, #1
    b import_veneer_000208

@ File offset 0x768.
.Lloc_000768:
    bx lr

@ File offset 0x76c.
.type sub_00076c, %function
sub_00076c:
    ldr r0, [r0, #40]
    mov r1, r2
    mov r0, r0
    ldr r0, [r0, #20]
    cmp r0, #0
    beq .Lloc_000788
    b import_veneer_000218

@ File offset 0x788.
.Lloc_000788:
    bx lr

@ File offset 0x78c.
.type sub_00078c, %function
sub_00078c:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    mov r4, #1
    ldr r0, [r0, #28]
    cmp r0, #4
    ldrcc pc, [pc, r0, lsl #2]

@ File offset 0x7a4.
.Lloc_0007a4:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x7a8.
.Lloc_0007a8:
    .fill 0x4, 1, 0x00

@ File offset 0x7ac.
.Lloc_0007ac:
    .fill 0x4, 1, 0x00

@ File offset 0x7b0.
.Lloc_0007b0:
    .fill 0x4, 1, 0x00

@ File offset 0x7b4.
.Lloc_0007b4:
    .fill 0x4, 1, 0x00

@ File offset 0x7b8.
.type sub_0007b8, %function
sub_0007b8:
    mov r0, r5
    bl sub_000624
    str r4, [r5, #28]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x7c8.
.type sub_0007c8, %function
sub_0007c8:
    ldrb r0, [r5, #32]
    cmp r0, #0
    beq .Lloc_0007e8
    ldr r0, [r5, #20]
    bl import_veneer_000220
    mov r0, #3
    nop {0}
    b .Lloc_0008fc

@ File offset 0x7e8.
.Lloc_0007e8:
    ldr r0, [r5, #24]
    cmp r0, #0
    beq .Lloc_0007a4
    ldr r1, [r0]
    ldr r2, [r1, #8]
    ldr r1, [r5, #20]
    blx r2
    cmn r0, #1
    mov r1, r0
    beq .Lloc_0007a4
    ldr r0, [r5, #20]
    bl import_veneer_000228
    mov r0, #2
    str r0, [r5, #28]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x824.
.type sub_000824, %function
sub_000824:
    ldr r0, [r5, #20]
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    ldr r0, [r5, #20]
    mov r1, #0
    bl import_veneer_000230
    cmp r0, #0
    nop {0}
    beq .Lloc_0007a4
    ldr r0, [r5, #24]
    cmp r0, #0
    beq .Lloc_000868
    ldr r1, [r0]
    ldr r2, [r1, #12]
    ldr r1, [r5, #20]
    blx r2

@ File offset 0x868.
.Lloc_000868:
    str r4, [r5, #28]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x870.
.type sub_000870, %function
sub_000870:
    ldr r0, [r5, #20]
    ldr r1, [r0]
    ldr r1, [r1]
    blx r1
    cmp r0, #0
    beq .Lloc_0007a4
    ldr r0, [r5, #20]
    mov r7, #0
    cmp r0, #0
    beq .Lloc_0008ac
    bl import_veneer_000238
    nop {0}
    nop {0}
    bl import_veneer_0001a0
    str r7, [r5, #20]

@ File offset 0x8ac.
.Lloc_0008ac:
    nop {0}
    bl import_veneer_0001c8
    mov r6, r0
    mov r4, #0

@ File offset 0x8bc.
.Lloc_0008bc:
    ldr r0, [r5, #16]
    ldr r1, [r0, r4, lsl #2]
    mov r0, r6
    bl import_veneer_000240
    add r4, r4, #1
    cmp r4, #3
    bcc .Lloc_0008bc
    ldr r0, [r5, #16]
    cmp r0, #0
    beq .Lloc_0008ec
    bl import_veneer_000248
    str r7, [r5, #16]

@ File offset 0x8ec.
.Lloc_0008ec:
    ldr r0, [r5, #12]
    bl import_veneer_000250
    mov r0, #4
    str r7, [r5, #12]

@ File offset 0x8fc.
.Lloc_0008fc:
    str r0, [r5, #28]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x904.
.type sub_000904, %function
sub_000904:
    ldr r0, [r0, #40]
    mov r0, r0
    ldr r0, [r0, #20]
    cmp r0, #0
    beq .Lloc_00091c
    b import_veneer_000258

@ File offset 0x91c.
.Lloc_00091c:
    bx lr

@ File offset 0x920.
.type sub_000920, %function
sub_000920:
#ifdef CRO_USE_CPP
    cpp_body app_demo_initialize_utility, 0x34
    .set .Lloc_000950, sub_000920 + 0x30
#else
    ldr ip, .Lloc_000950
    mov r3, #0
    str r3, [r0, #12]
    str ip, [r0]
    str r3, [r0, #16]
    str r3, [r0, #20]
    str r3, [r0, #24]
    str r3, [r0, #28]
    strb r3, [r0, #32]
    strb r2, [r0, #4]
    str r1, [r0, #8]
    bx lr

@ File offset 0x950.
.Lloc_000950:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x954.
.type sub_000954, %function
sub_000954:
#ifdef CRO_USE_CPP
    cpp_body app_demo_forward_at_000954, 0x4
#else
    b import_veneer_0001a0
#endif

@ File offset 0x958.
.type sub_000958, %function
sub_000958:
#ifdef CRO_USE_CPP
    cpp_body app_demo_empty_callback_at_000374, 4
#else
    bx lr
#endif

@ File offset 0x95c.
.type sub_00095c, %function
sub_00095c:
    push {r4, r5, r6, lr}
    mov r5, r1
    ldr r2, [r0, #48]
    mov r4, r0
    mov r1, #0
    mov r0, r5
    bl import_veneer_000260
    ldr r2, [r4, #52]
    mov r1, #1
    mov r0, r5
    bl import_veneer_000260
    ldr r2, [r4, #48]
    mov r1, #0
    mov r0, r5
    bl import_veneer_000268
    ldr r2, [r4, #52]
    mov r1, #2
    mov r0, r5
    bl import_veneer_000268
    ldr r0, [r4, #44]
    cmp r0, #72
    beq .Lloc_0009c4
    cmp r0, #71
    moveq r0, #2
    beq .Lloc_0009d8
    b .Lloc_0009dc

@ File offset 0x9c4.
.Lloc_0009c4:
    ldrb r0, [r4, #56]
    cmp r0, #0
    movne r0, #1
    strne r0, [r5, #1176]
    bne .Lloc_0009dc

@ File offset 0x9d8.
.Lloc_0009d8:
    str r0, [r5, #1176]

@ File offset 0x9dc.
.Lloc_0009dc:
    ldr r0, [r4, #44]
    pop {r4, r5, r6, pc}

@ File offset 0x9e4.
.type sub_0009e4, %function
sub_0009e4:
    push {r4, lr}
    mov r4, r1
    bl import_veneer_000190
    ldr r3, .Lloc_000a30
    mov r1, #0
    add lr, r0, #44
    add r2, r3, #64
    str r2, [r0, #32]
    str r3, [r0]
    ldr r2, [r4]
    str r1, [r0, #40]
    ldr r1, .Lloc_000a34
    str r2, [r0, #36]
    add r2, r1, #64
    str r1, [r0]
    str r2, [r0, #32]
    ldm r4, {r1, r2, r3, ip}
    stm lr, {r1, r2, r3, ip}
    pop {r4, pc}

@ File offset 0xa30.
.Lloc_000a30:
    .fill 0x4, 1, 0x00

@ File offset 0xa34.
.Lloc_000a34:
    .fill 0x4, 1, 0x00

@ File offset 0xa38.
.type sub_000a38, %function
sub_000a38:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_000a6c
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_000a60
    bl import_veneer_000198
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0xa60.
.Lloc_000a60:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_0001a0

@ File offset 0xa6c.
.Lloc_000a6c:
    .fill 0x4, 1, 0x00

@ File offset 0xa70.
.type sub_000a70, %function
sub_000a70:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_000aa0
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_000a98
    bl import_veneer_000198
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0xa98.
.Lloc_000a98:
    mov r0, r4
    pop {r4, pc}

@ File offset 0xaa0.
.Lloc_000aa0:
    .fill 0x4, 1, 0x00

@ File offset 0xaa4.
.type sub_000aa4, %function
sub_000aa4:
    push {r4, r5, r6, lr}
    mov r5, r1
    ldr r2, [r0, #48]
    mov r4, r0
    mov r1, #0
    mov r0, r5
    bl import_veneer_000260
    ldrb r0, [r4, #52]
    str r0, [r5, #1176]
    mov r0, #74
    pop {r4, r5, r6, pc}

@ File offset 0xad0.
.type sub_000ad0, %function
sub_000ad0:
    push {r4, lr}
    mov r4, r1
    bl import_veneer_000190
    ldr r3, .Lloc_000b1c
    mov r1, #0
    add ip, r0, #44
    add r2, r3, #64
    str r2, [r0, #32]
    str r3, [r0]
    ldr r2, [r4]
    str r1, [r0, #40]
    ldr r1, .Lloc_000b20
    str r2, [r0, #36]
    add r2, r1, #64
    str r1, [r0]
    str r2, [r0, #32]
    ldm r4, {r1, r2, r3}
    stm ip, {r1, r2, r3}
    pop {r4, pc}

@ File offset 0xb1c.
.Lloc_000b1c:
    .fill 0x4, 1, 0x00

@ File offset 0xb20.
.Lloc_000b20:
    .fill 0x4, 1, 0x00

@ File offset 0xb24.
.type sub_000b24, %function
sub_000b24:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_000b58
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_000b4c
    bl import_veneer_000198
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0xb4c.
.Lloc_000b4c:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_0001a0

@ File offset 0xb58.
.Lloc_000b58:
    .fill 0x4, 1, 0x00

@ File offset 0xb5c.
.type sub_000b5c, %function
sub_000b5c:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_000b8c
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_000b84
    bl import_veneer_000198
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0xb84.
.Lloc_000b84:
    mov r0, r4
    pop {r4, pc}

@ File offset 0xb8c.
.Lloc_000b8c:
    .fill 0x4, 1, 0x00

@ File offset 0xb90.
.type sub_000b90, %function
sub_000b90:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    mov r6, #0
    ldr r0, [r0, #48]
    mov r7, r1
    mov r4, r6
    bl import_veneer_000270
    cmp r0, #0
    bls .Lloc_000c04

@ File offset 0xbb4.
.Lloc_000bb4:
    ldr r0, [r5, #48]
    mov r1, r4
    bl import_veneer_000278
    mov r8, r0
    mov r1, #2
    bl import_veneer_000280
    cmp r0, #0
    nop {0}
    bne .Lloc_000bec
    mov r1, r6
    add r6, r6, #1
    mov r2, r8
    mov r0, r7
    bl import_veneer_000260

@ File offset 0xbec.
.Lloc_000bec:
    ldr r0, [r5, #48]
    add r4, r4, #1
    bl import_veneer_000270
    cmp r0, r4
    nop {0}
    bhi .Lloc_000bb4

@ File offset 0xc04.
.Lloc_000c04:
    ldrb r1, [r5, #64]
    ldr r0, .Lliteral_000c48
    cmp r1, #0
    beq .Lloc_000c34
    mov r1, #0
    mov r2, r1
    str r1, [r7, #1176]
    mov r1, #10
    bl import_veneer_000288
    nop {0}
    nop {0}
    b .Lloc_000c40

@ File offset 0xc34.
.Lloc_000c34:
    mov r1, #1
    str r1, [r7, #1176]
    bl import_veneer_000290

@ File offset 0xc40.
.Lloc_000c40:
    ldr r0, [r5, #44]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xc48.
.Lliteral_000c48:
    .word 0x00010008

@ File offset 0xc4c.
.type sub_000c4c, %function
sub_000c4c:
    push {r4, lr}
    mov r4, r0
    bl import_veneer_0001d0
    bl import_veneer_000298
    mov r1, #0
    bl import_veneer_0002a0
    mov r2, #0
    mov r1, #16
    bl import_veneer_0002a8
    cmp r0, #0
    beq .Lloc_000c88
    ldr r0, [r4, #40]
    pop {r4, lr}
    mov r1, #1
    b .Lloc_00072c

@ File offset 0xc88.
.Lloc_000c88:
    pop {r4, pc}

@ File offset 0xc8c.
.type sub_000c8c, %function
sub_000c8c:
    push {r4, lr}
    mov r4, r1
    bl import_veneer_000190
    ldr r3, .Lloc_000cd8
    mov r1, #0
    add r2, r3, #64
    str r2, [r0, #32]
    str r3, [r0]
    ldr r2, [r4]
    str r1, [r0, #40]
    ldr r1, .Lloc_000cdc
    str r2, [r0, #36]
    add r2, r1, #64
    str r1, [r0]
    str r2, [r0, #32]
    add r1, r0, #44
    vldmia r4, {s0-s5}
    vstmia r1, {s0-s5}
    pop {r4, pc}

@ File offset 0xcd8.
.Lloc_000cd8:
    .fill 0x4, 1, 0x00

@ File offset 0xcdc.
.Lloc_000cdc:
    .fill 0x4, 1, 0x00

@ File offset 0xce0.
.type sub_000ce0, %function
sub_000ce0:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_000d14
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_000d08
    bl import_veneer_000198
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0xd08.
.Lloc_000d08:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_0001a0

@ File offset 0xd14.
.Lloc_000d14:
    .fill 0x4, 1, 0x00

@ File offset 0xd18.
.type sub_000d18, %function
sub_000d18:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_000d48
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_000d40
    bl import_veneer_000198
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0xd40.
.Lloc_000d40:
    mov r0, r4
    pop {r4, pc}

@ File offset 0xd48.
.Lloc_000d48:
    .fill 0x4, 1, 0x00

@ File offset 0xd4c.
.type sub_000d4c, %function
sub_000d4c:
#ifdef CRO_USE_CPP
    cpp_body app_demo_configure_second_intro_sequence, 0x10
#else
    ldr r2, [r0, #48]
    str r2, [r1, #1176]
    ldr r0, [r0, #44]
    bx lr
#endif

@ File offset 0xd5c.
.type sub_000d5c, %function
sub_000d5c:
    push {r4, lr}
    mov r4, r1
    bl import_veneer_000190
    ldr r3, .Lloc_000da8
    mov r1, #0
    add r2, r3, #64
    str r2, [r0, #32]
    str r3, [r0]
    ldr r2, [r4]
    str r1, [r0, #40]
    ldr r1, .Lloc_000dac
    str r2, [r0, #36]
    add r3, r0, #44
    add r2, r1, #64
    str r1, [r0]
    str r2, [r0, #32]
    ldm r4, {r1, r2}
    stm r3, {r1, r2}
    pop {r4, pc}

@ File offset 0xda8.
.Lloc_000da8:
    .fill 0x4, 1, 0x00

@ File offset 0xdac.
.Lloc_000dac:
    .fill 0x4, 1, 0x00

@ File offset 0xdb0.
.type sub_000db0, %function
sub_000db0:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_000de4
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_000dd8
    bl import_veneer_000198
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0xdd8.
.Lloc_000dd8:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_0001a0

@ File offset 0xde4.
.Lloc_000de4:
    .fill 0x4, 1, 0x00

@ File offset 0xde8.
.type sub_000de8, %function
sub_000de8:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_000e18
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_000e10
    bl import_veneer_000198
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0xe10.
.Lloc_000e10:
    mov r0, r4
    pop {r4, pc}

@ File offset 0xe18.
.Lloc_000e18:
    .fill 0x4, 1, 0x00

@ File offset 0xe1c.
.type sub_000e1c, %function
sub_000e1c:
#ifdef CRO_USE_CPP
    cpp_body app_demo_configure_evolution_sequence, 0x20
#else
    mov r3, r1
    push {r4, lr}
    ldr r2, [r0, #48]
    mov r1, #0
    mov r0, r3
    bl import_veneer_000260
    mov r0, #74
    pop {r4, pc}
#endif

@ File offset 0xe3c.
.type sub_000e3c, %function
sub_000e3c:
    push {r4, lr}
    mov r4, r1
    bl import_veneer_000190
    ldr r3, .Lloc_000e88
    mov r1, #0
    add ip, r0, #44
    add r2, r3, #64
    str r2, [r0, #32]
    str r3, [r0]
    ldr r2, [r4]
    str r1, [r0, #40]
    ldr r1, .Lloc_000e8c
    str r2, [r0, #36]
    add r2, r1, #64
    str r1, [r0]
    str r2, [r0, #32]
    ldm r4, {r1, r2, r3}
    stm ip, {r1, r2, r3}
    pop {r4, pc}

@ File offset 0xe88.
.Lloc_000e88:
    .fill 0x4, 1, 0x00

@ File offset 0xe8c.
.Lloc_000e8c:
    .fill 0x4, 1, 0x00

@ File offset 0xe90.
.type sub_000e90, %function
sub_000e90:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_000ec4
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_000eb8
    bl import_veneer_000198
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0xeb8.
.Lloc_000eb8:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_0001a0

@ File offset 0xec4.
.Lloc_000ec4:
    .fill 0x4, 1, 0x00

@ File offset 0xec8.
.type sub_000ec8, %function
sub_000ec8:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_000ef8
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_000ef0
    bl import_veneer_000198
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0xef0.
.Lloc_000ef0:
    mov r0, r4
    pop {r4, pc}

@ File offset 0xef8.
.Lloc_000ef8:
    .fill 0x4, 1, 0x00

@ File offset 0xefc.
.type sub_000efc, %function
sub_000efc:
    cmp r1, #1
    cmpeq r2, #1
    bxne lr
    push {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #32
    mov r4, r0
    bl import_veneer_0001d0
    ldr r0, [r0, #36]
    ldr r2, [r4, #64]
    ldr r7, [r4, #56]
    mov r5, #0
    ldr r0, [r0, #4]
    mov r1, #128
    add r6, r0, #3744
    mov r0, sp
    bl import_veneer_0002b0
    ldr r2, [r4, #64]
    mov r1, #128
    add r0, sp, #16
    bl import_veneer_0002b0
    mov r1, sp
    mov r0, r6
    bl import_veneer_0002b8
    add r1, sp, #16
    mov r0, r7
    bl import_veneer_0002c0
    mov r0, r6
    bl import_veneer_0002c8
    mov r8, r0
    mov r0, r7
    bl import_veneer_0002d0
    cmp r8, r0
    bne .Lloc_000fb0
    mov r0, r6
    bl import_veneer_0002d8
    mov r6, r0
    mov r0, r7
    bl import_veneer_0002e0
    cmp r6, r0
    bne .Lloc_000fb0
    add r1, sp, #16
    mov r0, sp
    bl import_veneer_0002e8
    cmp r0, #0
    movne r5, #1

@ File offset 0xfb0.
.Lloc_000fb0:
    add r0, sp, #16
    bl import_veneer_0002f0
    mov r0, sp
    nop {0}
    bl import_veneer_0002f0
    ldr r0, [r4, #68]
    cmp r5, #0
    movne r1, #1
    moveq r1, #0
    str r1, [r0, #1176]
    add sp, sp, #32
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xfe0.
.type sub_000fe0, %function
sub_000fe0:
    sub r0, r0, #32
    mov r0, r0

@ File offset 0xfe8.
.type sub_000fe8, %function
sub_000fe8:
    push {r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    sub sp, sp, #36
    add r0, r0, #44
    str r1, [r4, #68]
    str r0, [r1, #1508]
    mov r5, r1
    ldr r2, [r4, #52]
    mov r1, #0
    mov r0, r5
    bl import_veneer_000260
    ldr r2, [r4, #56]
    mov r1, #1
    mov r0, r5
    bl import_veneer_000260
    ldr r2, [r4, #52]
    mov r1, #0
    mov r0, r5
    bl import_veneer_000268
    ldr r2, [r4, #60]
    mov r1, #1
    mov r0, r5
    bl import_veneer_0002f8
    ldr r2, [r4, #56]
    mov r1, #2
    mov r0, r5
    bl import_veneer_000268
    ldr r2, [r4, #64]
    ldr r7, [r4, #60]
    ldr r8, [r4, #52]
    mov r6, #0
    mov r1, #128
    mov r0, sp
    bl import_veneer_0002b0
    ldr r2, [r4, #64]
    mov r1, #128
    add r0, sp, #16
    bl import_veneer_0002b0
    mov r1, sp
    mov r0, r7
    bl import_veneer_0002b8
    add r1, sp, #16
    mov r0, r8
    bl import_veneer_0002c0
    mov r0, r7
    bl import_veneer_0002c8
    mov r9, r0
    mov r0, r8
    bl import_veneer_0002d0
    cmp r9, r0
    bne .Lloc_0010e4
    mov r0, r7
    bl import_veneer_0002d8
    mov r7, r0
    mov r0, r8
    bl import_veneer_0002e0
    cmp r7, r0
    bne .Lloc_0010e4
    add r1, sp, #16
    mov r0, sp
    bl import_veneer_0002e8
    cmp r0, #0
    movne r6, #1

@ File offset 0x10e4.
.Lloc_0010e4:
    add r0, sp, #16
    bl import_veneer_0002f0
    mov r0, sp
    nop {0}
    bl import_veneer_0002f0
    cmp r6, #0
    movne r0, #1
    moveq r0, #0
    str r0, [r5, #1176]
    ldr r0, [r4, #48]
    add sp, sp, #36
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x1114.
.type sub_001114, %function
sub_001114:
    push {r4, lr}
    mov r4, r1
    bl import_veneer_000190
    ldr r3, .Lloc_00116c
    add lr, r0, #40
    mov r1, #0
    add r2, r3, #64
    str r2, [r0, #32]
    str r3, [r0]
    ldr r2, [r4]
    ldr r3, .Lloc_001170
    str r2, [r0, #36]
    add ip, r3, #68
    str r3, [r0]
    add r2, ip, #24
    str ip, [r0, #32]
    stm lr, {r1, r2}
    add r2, r0, #48
    vldmia r4, {s0-s4}
    vstmia r2, {s0-s4}
    str r1, [r0, #68]
    pop {r4, pc}

@ File offset 0x116c.
.Lloc_00116c:
    .fill 0x4, 1, 0x00

@ File offset 0x1170.
.Lloc_001170:
    .fill 0x4, 1, 0x00

@ File offset 0x1174.
.type sub_001174, %function
sub_001174:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_0011a8
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_00119c
    bl import_veneer_000198
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x119c.
.Lloc_00119c:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_0001a0

@ File offset 0x11a8.
.Lloc_0011a8:
    .fill 0x4, 1, 0x00

@ File offset 0x11ac.
.type sub_0011ac, %function
sub_0011ac:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_0011dc
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_0011d4
    bl import_veneer_000198
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x11d4.
.Lloc_0011d4:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x11dc.
.Lloc_0011dc:
    .fill 0x4, 1, 0x00

@ File offset 0x11e0.
.type sub_0011e0, %function
sub_0011e0:
#ifdef CRO_USE_CPP
    cpp_body app_demo_empty_callback_at_000374, 4
#else
    bx lr
#endif

@ File offset 0x11e4.
.type sub_0011e4, %function
sub_0011e4:
#ifdef CRO_USE_CPP
    cpp_body app_demo_empty_callback_at_000374, 4
#else
    bx lr
#endif

@ File offset 0x11e8.
.type sub_0011e8, %function
sub_0011e8:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_00121c
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_001210
    bl import_veneer_000198
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x1210.
.Lloc_001210:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_0001a0

@ File offset 0x121c.
.Lloc_00121c:
    .fill 0x4, 1, 0x00

@ File offset 0x1220.
.type sub_001220, %function
sub_001220:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #20]
    ldr r1, .Lloc_001250
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_001248
    bl import_veneer_000198
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x1248.
.Lloc_001248:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x1250.
.Lloc_001250:
    .fill 0x4, 1, 0x00

@ File offset 0x1254.
.type sub_001254, %function
sub_001254:
#ifdef CRO_USE_CPP
    cpp_body app_demo_get_default_heap_profile, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x125c.
.type sub_00125c, %function
sub_00125c:
#ifdef CRO_USE_CPP
    cpp_body app_demo_is_state_four, 20
#else
    ldr r0, [r0, #28]
    cmp r0, #4
    moveq r0, #1
    movne r0, #0
    bx lr
#endif

@ File offset 0x1270.
.type sub_001270, %function
sub_001270:
#ifdef CRO_USE_CPP
    cpp_body app_demo_return_1_at_001270, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x1278.
.type sub_001278, %function
sub_001278:
#ifdef CRO_USE_CPP
    cpp_body app_demo_get_gift_heap_profile, 8
#else
    mov r0, #2
    bx lr
#endif

@ File offset 0x1280.
.type sub_001280, %function
sub_001280:
#ifdef CRO_USE_CPP
    cpp_body app_demo_get_congrats_heap_profile, 8
#else
    mov r0, #3
    bx lr
#endif

@ File offset 0x1288.
.type sub_001288, %function
sub_001288:
#ifdef CRO_USE_CPP
    cpp_body app_demo_return_1_at_001270, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x1290.
.type sub_001290, %function
sub_001290:
#ifdef CRO_USE_CPP
    cpp_body app_demo_return_1_at_001270, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x1298.
.type sub_001298, %function
sub_001298:
#ifdef CRO_USE_CPP
    cpp_body app_demo_get_sequence_selection_from_secondary_base, 8
#else
    ldr r0, [r0, #4]
    bx lr
#endif

@ File offset 0x12a0.
.type sub_0012a0, %function
sub_0012a0:
#ifdef CRO_USE_CPP
    cpp_body app_demo_request_sequence_stop_from_secondary_base, 16
#else
    ldr r0, [r0, #8]
    mov r1, #1
    strb r1, [r0, #32]
    bx lr
#endif

@ File offset 0x12b0.
.type sub_0012b0, %function
sub_0012b0:
    push {r4, lr}
    sub r4, r0, #32
    ldr r0, [r0, #-12]
    ldr r1, .Lloc_0012e4
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_0012d8
    bl import_veneer_000198
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x12d8.
.Lloc_0012d8:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_0001a0

@ File offset 0x12e4.
.Lloc_0012e4:
    .fill 0x4, 1, 0x00

@ File offset 0x12e8.
.type sub_0012e8, %function
sub_0012e8:
    push {r4, lr}
    sub r4, r0, #32
    ldr r0, [r0, #-12]
    ldr r1, .Lloc_001318
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_001310
    bl import_veneer_000198
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x1310.
.Lloc_001310:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x1318.
.Lloc_001318:
    .fill 0x4, 1, 0x00

@ File offset 0x131c.
.type sub_00131c, %function
sub_00131c:
    push {r4, r5, r6, r7, r8, lr}
    sub r5, r0, #32
    mov r7, r1
    ldr r2, [r0, #60]
    mov r3, #0
    mov r1, #1
    mov r0, r7
    bl import_veneer_0001a8
    ldrb r0, [r5, #96]
    mov r6, #2
    mov r4, #0
    cmp r0, #2
    cmpne r0, #3
    moveq r6, #4

@ File offset 0x1354.
.Lloc_001354:
    add r0, r5, r4, lsl #2
    mov r2, r4
    ldr r1, [r0, #48]
    mov r0, r7
    bl import_veneer_0001b0
    add r0, r4, r4, lsl #1
    mov r1, r4
    add r0, r5, r0, lsl #1
    add r2, r0, #64
    mov r0, r7
    bl import_veneer_0001b8
    add r4, r4, #1
    cmp r4, r6
    blt .Lloc_001354
    ldr r0, [r5, #88]
    str r0, [r7, #1176]
    ldr r0, [r5, #44]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x139c.
.type sub_00139c, %function
sub_00139c:
    push {r4, lr}
    sub r4, r0, #32
    ldr r0, [r0, #-12]
    ldr r1, .Lloc_0013d0
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_0013c4
    bl import_veneer_000198
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x13c4.
.Lloc_0013c4:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_0001a0

@ File offset 0x13d0.
.Lloc_0013d0:
    .fill 0x4, 1, 0x00

@ File offset 0x13d4.
.type sub_0013d4, %function
sub_0013d4:
    push {r4, lr}
    sub r4, r0, #32
    ldr r0, [r0, #-12]
    ldr r1, .Lloc_001404
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_0013fc
    bl import_veneer_000198
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x13fc.
.Lloc_0013fc:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x1404.
.Lloc_001404:
    .fill 0x4, 1, 0x00

@ File offset 0x1408.
.type sub_001408, %function
sub_001408:
    push {r4, r5, r6, lr}
    mov r5, r1
    ldr r2, [r0, #16]
    sub r4, r0, #32
    mov r1, #0
    mov r0, r5
    bl import_veneer_000260
    ldr r2, [r4, #52]
    mov r1, #1
    mov r0, r5
    bl import_veneer_000260
    ldr r2, [r4, #48]
    mov r1, #0
    mov r0, r5
    bl import_veneer_000268
    ldr r2, [r4, #52]
    mov r1, #2
    mov r0, r5
    bl import_veneer_000268
    ldr r0, [r4, #44]
    cmp r0, #72
    beq .Lloc_001470
    cmp r0, #71
    moveq r0, #2
    beq .Lloc_001484
    b .Lloc_001488

@ File offset 0x1470.
.Lloc_001470:
    ldrb r0, [r4, #56]
    cmp r0, #0
    movne r0, #1
    strne r0, [r5, #1176]
    bne .Lloc_001488

@ File offset 0x1484.
.Lloc_001484:
    str r0, [r5, #1176]

@ File offset 0x1488.
.Lloc_001488:
    ldr r0, [r4, #44]
    pop {r4, r5, r6, pc}

@ File offset 0x1490.
.type sub_001490, %function
sub_001490:
    push {r4, lr}
    sub r4, r0, #32
    ldr r0, [r0, #-12]
    ldr r1, .Lloc_0014c4
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_0014b8
    bl import_veneer_000198
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x14b8.
.Lloc_0014b8:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_0001a0

@ File offset 0x14c4.
.Lloc_0014c4:
    .fill 0x4, 1, 0x00

@ File offset 0x14c8.
.type sub_0014c8, %function
sub_0014c8:
    push {r4, lr}
    sub r4, r0, #32
    ldr r0, [r0, #-12]
    ldr r1, .Lloc_0014f8
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_0014f0
    bl import_veneer_000198
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x14f0.
.Lloc_0014f0:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x14f8.
.Lloc_0014f8:
    .fill 0x4, 1, 0x00

@ File offset 0x14fc.
.type sub_0014fc, %function
sub_0014fc:
    push {r4, r5, r6, lr}
    mov r5, r1
    ldr r2, [r0, #16]
    sub r4, r0, #32
    mov r1, #0
    mov r0, r5
    bl import_veneer_000260
    ldrb r0, [r4, #52]
    mov r1, #74
    str r0, [r5, #1176]
    mov r0, r1
    pop {r4, r5, r6, pc}

@ File offset 0x152c.
.type sub_00152c, %function
sub_00152c:
    push {r4, lr}
    sub r4, r0, #32
    ldr r0, [r0, #-12]
    ldr r1, .Lloc_001560
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_001554
    bl import_veneer_000198
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x1554.
.Lloc_001554:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_0001a0

@ File offset 0x1560.
.Lloc_001560:
    .fill 0x4, 1, 0x00

@ File offset 0x1564.
.type sub_001564, %function
sub_001564:
    push {r4, lr}
    sub r4, r0, #32
    ldr r0, [r0, #-12]
    ldr r1, .Lloc_001594
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_00158c
    bl import_veneer_000198
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x158c.
.Lloc_00158c:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x1594.
.Lloc_001594:
    .fill 0x4, 1, 0x00

@ File offset 0x1598.
.type sub_001598, %function
sub_001598:
    push {r4, r5, r6, r7, r8, lr}
    sub r5, r0, #32
    mov r6, #0
    ldr r0, [r0, #16]
    mov r7, r1
    mov r4, r6
    bl import_veneer_000270
    cmp r0, #0
    bls .Lloc_00160c

@ File offset 0x15bc.
.Lloc_0015bc:
    ldr r0, [r5, #48]
    mov r1, r4
    bl import_veneer_000278
    mov r8, r0
    mov r1, #2
    bl import_veneer_000280
    cmp r0, #0
    nop {0}
    bne .Lloc_0015f4
    mov r1, r6
    add r6, r6, #1
    mov r2, r8
    mov r0, r7
    bl import_veneer_000260

@ File offset 0x15f4.
.Lloc_0015f4:
    ldr r0, [r5, #48]
    add r4, r4, #1
    bl import_veneer_000270
    cmp r0, r4
    nop {0}
    bhi .Lloc_0015bc

@ File offset 0x160c.
.Lloc_00160c:
    ldrb r1, [r5, #64]
    ldr r0, .Lliteral_001650
    cmp r1, #0
    beq .Lloc_00163c
    mov r1, #0
    mov r2, r1
    str r1, [r7, #1176]
    mov r1, #10
    bl import_veneer_000288
    nop {0}
    nop {0}
    b .Lloc_001648

@ File offset 0x163c.
.Lloc_00163c:
    mov r1, #1
    str r1, [r7, #1176]
    bl import_veneer_000290

@ File offset 0x1648.
.Lloc_001648:
    ldr r0, [r5, #44]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x1650.
.Lliteral_001650:
    .word 0x00010008

@ File offset 0x1654.
.type sub_001654, %function
sub_001654:
    push {r4, lr}
    sub r4, r0, #32
    ldr r0, [r0, #-12]
    ldr r1, .Lloc_001688
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_00167c
    bl import_veneer_000198
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x167c.
.Lloc_00167c:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_0001a0

@ File offset 0x1688.
.Lloc_001688:
    .fill 0x4, 1, 0x00

@ File offset 0x168c.
.type sub_00168c, %function
sub_00168c:
    push {r4, lr}
    sub r4, r0, #32
    ldr r0, [r0, #-12]
    ldr r1, .Lloc_0016bc
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_0016b4
    bl import_veneer_000198
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x16b4.
.Lloc_0016b4:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x16bc.
.Lloc_0016bc:
    .fill 0x4, 1, 0x00

@ File offset 0x16c0.
.type sub_0016c0, %function
sub_0016c0:
#ifdef CRO_USE_CPP
    cpp_body app_demo_configure_second_intro_sequence_from_secondary_base, 0x10
#else
    ldr r2, [r0, #16]
    str r2, [r1, #1176]
    ldr r0, [r0, #12]
    bx lr
#endif

@ File offset 0x16d0.
.type sub_0016d0, %function
sub_0016d0:
    push {r4, lr}
    sub r4, r0, #32
    ldr r0, [r0, #-12]
    ldr r1, .Lloc_001704
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_0016f8
    bl import_veneer_000198
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x16f8.
.Lloc_0016f8:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_0001a0

@ File offset 0x1704.
.Lloc_001704:
    .fill 0x4, 1, 0x00

@ File offset 0x1708.
.type sub_001708, %function
sub_001708:
    push {r4, lr}
    sub r4, r0, #32
    ldr r0, [r0, #-12]
    ldr r1, .Lloc_001738
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_001730
    bl import_veneer_000198
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x1730.
.Lloc_001730:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x1738.
.Lloc_001738:
    .fill 0x4, 1, 0x00

@ File offset 0x173c.
.type sub_00173c, %function
sub_00173c:
    sub r2, r0, #32
    mov r0, r1
    push {r4, lr}
    ldr r2, [r2, #48]
    mov r1, #0
    bl import_veneer_000260
    mov r0, #74
    pop {r4, pc}

@ File offset 0x175c.
.type sub_00175c, %function
sub_00175c:
    push {r4, lr}
    sub r4, r0, #32
    ldr r0, [r0, #-12]
    ldr r1, .Lloc_001790
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_001784
    bl import_veneer_000198
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x1784.
.Lloc_001784:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_0001a0

@ File offset 0x1790.
.Lloc_001790:
    .fill 0x4, 1, 0x00

@ File offset 0x1794.
.type sub_001794, %function
sub_001794:
    push {r4, lr}
    sub r4, r0, #32
    ldr r0, [r0, #-12]
    ldr r1, .Lloc_0017c4
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_0017bc
    bl import_veneer_000198
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x17bc.
.Lloc_0017bc:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x17c4.
.Lloc_0017c4:
    .fill 0x4, 1, 0x00

@ File offset 0x17c8.
.type sub_0017c8, %function
sub_0017c8:
    push {r4, lr}
    sub r4, r0, #32
    ldr r0, [r0, #-12]
    ldr r1, .Lloc_0017fc
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_0017f0
    bl import_veneer_000198
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x17f0.
.Lloc_0017f0:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_0001a0

@ File offset 0x17fc.
.Lloc_0017fc:
    .fill 0x4, 1, 0x00

@ File offset 0x1800.
.type sub_001800, %function
sub_001800:
    push {r4, lr}
    sub r4, r0, #32
    ldr r0, [r0, #-12]
    ldr r1, .Lloc_001830
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_001828
    bl import_veneer_000198
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x1828.
.Lloc_001828:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x1830.
.Lloc_001830:
    .fill 0x4, 1, 0x00

@ File offset 0x1834.
.type sub_001834, %function
sub_001834:
    push {r4, r5, r6, r7, r8, lr}
    cmp r1, #1
    cmpeq r2, #1
    sub sp, sp, #32
    sub r4, r0, #44
    bne .Lloc_001910
    bl import_veneer_0001d0
    ldr r0, [r0, #36]
    ldr r2, [r4, #64]
    ldr r7, [r4, #56]
    mov r5, #0
    ldr r0, [r0, #4]
    mov r1, #128
    add r6, r0, #3744
    mov r0, sp
    bl import_veneer_0002b0
    ldr r2, [r4, #64]
    mov r1, #128
    add r0, sp, #16
    bl import_veneer_0002b0
    mov r1, sp
    mov r0, r6
    bl import_veneer_0002b8
    add r1, sp, #16
    mov r0, r7
    bl import_veneer_0002c0
    mov r0, r6
    bl import_veneer_0002c8
    mov r8, r0
    mov r0, r7
    bl import_veneer_0002d0
    cmp r8, r0
    bne .Lloc_0018e8
    mov r0, r6
    bl import_veneer_0002d8
    mov r6, r0
    mov r0, r7
    bl import_veneer_0002e0
    cmp r6, r0
    bne .Lloc_0018e8
    add r1, sp, #16
    mov r0, sp
    bl import_veneer_0002e8
    cmp r0, #0
    movne r5, #1

@ File offset 0x18e8.
.Lloc_0018e8:
    add r0, sp, #16
    bl import_veneer_0002f0
    mov r0, sp
    nop {0}
    bl import_veneer_0002f0
    ldr r0, [r4, #68]
    cmp r5, #0
    movne r1, #1
    moveq r1, #0
    str r1, [r0, #1176]

@ File offset 0x1910.
.Lloc_001910:
    add sp, sp, #32
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x1918.
.type sub_001918, %function
sub_001918:
    push {r4, lr}
    sub r4, r0, #44
    ldr r0, [r0, #-24]
    ldr r1, .Lloc_00194c
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_001940
    bl import_veneer_000198
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x1940.
.Lloc_001940:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_0001a0

@ File offset 0x194c.
.Lloc_00194c:
    .fill 0x4, 1, 0x00

@ File offset 0x1950.
.type sub_001950, %function
sub_001950:
    push {r4, lr}
    sub r4, r0, #44
    ldr r0, [r0, #-24]
    ldr r1, .Lloc_001980
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_001978
    bl import_veneer_000198
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x1978.
.Lloc_001978:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x1980.
.Lloc_001980:
    .fill 0x4, 1, 0x00

@ File offset 0x1984.
.type sub_001984, %function
sub_001984:
#ifdef CRO_USE_CPP
    cpp_body app_demo_initialize_scenegraph_at_001984, 0x2c0
    .set .Lloc_0019e8, sub_001984 + 0x64
    .set .Lloc_001a18, sub_001984 + 0x94
    .set .Lloc_001a40, sub_001984 + 0xbc
    .set .Lloc_001a94, sub_001984 + 0x110
    .set .Lloc_001ac4, sub_001984 + 0x140
    .set .Lloc_001aec, sub_001984 + 0x168
    .set .Lloc_001b40, sub_001984 + 0x1bc
    .set .Lloc_001b70, sub_001984 + 0x1ec
    .set .Lloc_001ba0, sub_001984 + 0x21c
    .set .Lliteral_001ba8, sub_001984 + 0x224
    .set .Lliteral_001bac, sub_001984 + 0x228
    .set .Lloc_001bb0, sub_001984 + 0x22c
    .set .Lloc_001bb4, sub_001984 + 0x230
    .set .Lloc_001bb8, sub_001984 + 0x234
    .set .Lloc_001bbc, sub_001984 + 0x238
    .set .Ldata_001bc0, sub_001984 + 0x23c
    .set .Lloc_001bd0, sub_001984 + 0x24c
    .set .Lloc_001bd4, sub_001984 + 0x250
    .set .Lloc_001bd8, sub_001984 + 0x254
    .set .Lloc_001bdc, sub_001984 + 0x258
    .set .Ldata_001be0, sub_001984 + 0x25c
    .set .Lloc_001bfc, sub_001984 + 0x278
    .set .Lloc_001c00, sub_001984 + 0x27c
    .set .Lloc_001c04, sub_001984 + 0x280
    .set .Lloc_001c08, sub_001984 + 0x284
    .set .Ldata_001c0c, sub_001984 + 0x288
    .set .Lloc_001c40, sub_001984 + 0x2bc
#else
    ldr r0, .Lloc_001bb0
    vldr s0, .Lliteral_001ba8
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_001bb4
    ldr r4, .Lliteral_001bac
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001a40
    ldr r0, .Lloc_001bb4
    bl import_veneer_000300
    cmp r0, #0
    beq .Lloc_001a40
    ldr r0, .Lloc_001bb8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001a18
    ldr r0, .Lloc_001bb8
    bl import_veneer_000300
    cmp r0, #0
    beq .Lloc_001a18
    ldr r1, .Lloc_001bbc
    add r0, pc, #472  @ .Ldata_001bc0
    str r4, [r1]

@ File offset 0x19e8.
.Lloc_0019e8:
    ldr r2, [r1]
    ldr r3, .Lliteral_001bac
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0019e8
    ldr r0, .Lloc_001bb8
    bl import_veneer_000308

@ File offset 0x1a18.
.Lloc_001a18:
    ldr r0, .Lloc_001bbc
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000310
    ldr r0, .Lloc_001bd0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_001bb4
    bl import_veneer_000308

@ File offset 0x1a40.
.Lloc_001a40:
    ldr r0, .Lloc_001bd4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001aec
    ldr r0, .Lloc_001bd4
    bl import_veneer_000300
    cmp r0, #0
    nop {0}
    beq .Lloc_001aec
    ldr r0, .Lloc_001bd8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001ac4
    ldr r0, .Lloc_001bd8
    bl import_veneer_000300
    cmp r0, #0
    nop {0}
    beq .Lloc_001ac4
    ldr r1, .Lloc_001bdc
    add r0, pc, #332  @ .Ldata_001be0
    str r4, [r1]

@ File offset 0x1a94.
.Lloc_001a94:
    ldr r2, [r1]
    ldr r3, .Lliteral_001bac
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_001a94
    ldr r0, .Lloc_001bd8
    bl import_veneer_000308

@ File offset 0x1ac4.
.Lloc_001ac4:
    ldr r0, .Lloc_001bdc
    ldr r1, .Lloc_001bd0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000310
    ldr r0, .Lloc_001bfc
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_001bd4
    bl import_veneer_000308

@ File offset 0x1aec.
.Lloc_001aec:
    ldr r0, .Lloc_001c00
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001ba0
    ldr r0, .Lloc_001c00
    bl import_veneer_000300
    cmp r0, #0
    nop {0}
    beq .Lloc_001ba0
    ldr r0, .Lloc_001c04
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001b70
    ldr r0, .Lloc_001c04
    bl import_veneer_000300
    cmp r0, #0
    nop {0}
    beq .Lloc_001b70
    ldr r1, .Lloc_001c08
    add r0, pc, #204  @ .Ldata_001c0c
    str r4, [r1]

@ File offset 0x1b40.
.Lloc_001b40:
    ldr r2, [r1]
    ldr r3, .Lliteral_001bac
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_001b40
    ldr r0, .Lloc_001c04
    bl import_veneer_000308

@ File offset 0x1b70.
.Lloc_001b70:
    ldr r0, .Lloc_001c08
    ldr r1, .Lloc_001bfc
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000310
    ldr r0, .Lloc_001c40
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_001c00
    pop {r4, lr}
    b import_veneer_000308

@ File offset 0x1ba0.
.Lloc_001ba0:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x1ba8.
.Lliteral_001ba8:
    .word 0x3f32b8c3

@ File offset 0x1bac.
.Lliteral_001bac:
    .word 0x01000193

@ File offset 0x1bb0.
.Lloc_001bb0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x1bb4.
.Lloc_001bb4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x1bb8.
.Lloc_001bb8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x1bbc.
.Lloc_001bbc:
    .fill 0x4, 1, 0x00

@ File offset 0x1bc0.
.Ldata_001bc0:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x1bd0.
.Lloc_001bd0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x1bd4.
.Lloc_001bd4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x1bd8.
.Lloc_001bd8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x1bdc.
.Lloc_001bdc:
    .fill 0x4, 1, 0x00

@ File offset 0x1be0.
.Ldata_001be0:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x1bfc.
.Lloc_001bfc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x1c00.
.Lloc_001c00:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x1c04.
.Lloc_001c04:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x1c08.
.Lloc_001c08:
    .fill 0x4, 1, 0x00

@ File offset 0x1c0c.
.Ldata_001c0c:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x1c40.
.Lloc_001c40:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x1c44.
.type sub_001c44, %function
sub_001c44:
#ifdef CRO_USE_CPP
    cpp_body app_demo_initialize_scenegraph_at_001c44, 0x2c0
    .set .Lloc_001ca8, sub_001c44 + 0x64
    .set .Lloc_001cd8, sub_001c44 + 0x94
    .set .Lloc_001d00, sub_001c44 + 0xbc
    .set .Lloc_001d54, sub_001c44 + 0x110
    .set .Lloc_001d84, sub_001c44 + 0x140
    .set .Lloc_001dac, sub_001c44 + 0x168
    .set .Lloc_001e00, sub_001c44 + 0x1bc
    .set .Lloc_001e30, sub_001c44 + 0x1ec
    .set .Lloc_001e60, sub_001c44 + 0x21c
    .set .Lliteral_001e68, sub_001c44 + 0x224
    .set .Lliteral_001e6c, sub_001c44 + 0x228
    .set .Lloc_001e70, sub_001c44 + 0x22c
    .set .Lloc_001e74, sub_001c44 + 0x230
    .set .Lloc_001e78, sub_001c44 + 0x234
    .set .Lloc_001e7c, sub_001c44 + 0x238
    .set .Ldata_001e80, sub_001c44 + 0x23c
    .set .Lloc_001e90, sub_001c44 + 0x24c
    .set .Lloc_001e94, sub_001c44 + 0x250
    .set .Lloc_001e98, sub_001c44 + 0x254
    .set .Lloc_001e9c, sub_001c44 + 0x258
    .set .Ldata_001ea0, sub_001c44 + 0x25c
    .set .Lloc_001ebc, sub_001c44 + 0x278
    .set .Lloc_001ec0, sub_001c44 + 0x27c
    .set .Lloc_001ec4, sub_001c44 + 0x280
    .set .Lloc_001ec8, sub_001c44 + 0x284
    .set .Ldata_001ecc, sub_001c44 + 0x288
    .set .Lloc_001f00, sub_001c44 + 0x2bc
#else
    ldr r0, .Lloc_001e70
    vldr s0, .Lliteral_001e68
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_001e74
    ldr r4, .Lliteral_001e6c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001d00
    ldr r0, .Lloc_001e74
    bl import_veneer_000300
    cmp r0, #0
    beq .Lloc_001d00
    ldr r0, .Lloc_001e78
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001cd8
    ldr r0, .Lloc_001e78
    bl import_veneer_000300
    cmp r0, #0
    beq .Lloc_001cd8
    ldr r1, .Lloc_001e7c
    add r0, pc, #472  @ .Ldata_001e80
    str r4, [r1]

@ File offset 0x1ca8.
.Lloc_001ca8:
    ldr r2, [r1]
    ldr r3, .Lliteral_001e6c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_001ca8
    ldr r0, .Lloc_001e78
    bl import_veneer_000308

@ File offset 0x1cd8.
.Lloc_001cd8:
    ldr r0, .Lloc_001e7c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000310
    ldr r0, .Lloc_001e90
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_001e74
    bl import_veneer_000308

@ File offset 0x1d00.
.Lloc_001d00:
    ldr r0, .Lloc_001e94
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001dac
    ldr r0, .Lloc_001e94
    bl import_veneer_000300
    cmp r0, #0
    nop {0}
    beq .Lloc_001dac
    ldr r0, .Lloc_001e98
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001d84
    ldr r0, .Lloc_001e98
    bl import_veneer_000300
    cmp r0, #0
    nop {0}
    beq .Lloc_001d84
    ldr r1, .Lloc_001e9c
    add r0, pc, #332  @ .Ldata_001ea0
    str r4, [r1]

@ File offset 0x1d54.
.Lloc_001d54:
    ldr r2, [r1]
    ldr r3, .Lliteral_001e6c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_001d54
    ldr r0, .Lloc_001e98
    bl import_veneer_000308

@ File offset 0x1d84.
.Lloc_001d84:
    ldr r0, .Lloc_001e9c
    ldr r1, .Lloc_001e90
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000310
    ldr r0, .Lloc_001ebc
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_001e94
    bl import_veneer_000308

@ File offset 0x1dac.
.Lloc_001dac:
    ldr r0, .Lloc_001ec0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001e60
    ldr r0, .Lloc_001ec0
    bl import_veneer_000300
    cmp r0, #0
    nop {0}
    beq .Lloc_001e60
    ldr r0, .Lloc_001ec4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001e30
    ldr r0, .Lloc_001ec4
    bl import_veneer_000300
    cmp r0, #0
    nop {0}
    beq .Lloc_001e30
    ldr r1, .Lloc_001ec8
    add r0, pc, #204  @ .Ldata_001ecc
    str r4, [r1]

@ File offset 0x1e00.
.Lloc_001e00:
    ldr r2, [r1]
    ldr r3, .Lliteral_001e6c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_001e00
    ldr r0, .Lloc_001ec4
    bl import_veneer_000308

@ File offset 0x1e30.
.Lloc_001e30:
    ldr r0, .Lloc_001ec8
    ldr r1, .Lloc_001ebc
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000310
    ldr r0, .Lloc_001f00
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_001ec0
    pop {r4, lr}
    b import_veneer_000308

@ File offset 0x1e60.
.Lloc_001e60:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x1e68.
.Lliteral_001e68:
    .word 0x3f32b8c3

@ File offset 0x1e6c.
.Lliteral_001e6c:
    .word 0x01000193

@ File offset 0x1e70.
.Lloc_001e70:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x1e74.
.Lloc_001e74:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x1e78.
.Lloc_001e78:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x1e7c.
.Lloc_001e7c:
    .fill 0x4, 1, 0x00

@ File offset 0x1e80.
.Ldata_001e80:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x1e90.
.Lloc_001e90:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x1e94.
.Lloc_001e94:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x1e98.
.Lloc_001e98:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x1e9c.
.Lloc_001e9c:
    .fill 0x4, 1, 0x00

@ File offset 0x1ea0.
.Ldata_001ea0:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x1ebc.
.Lloc_001ebc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x1ec0.
.Lloc_001ec0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x1ec4.
.Lloc_001ec4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x1ec8.
.Lloc_001ec8:
    .fill 0x4, 1, 0x00

@ File offset 0x1ecc.
.Ldata_001ecc:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x1f00.
.Lloc_001f00:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x1f04.
#include "control_object.inc"
    .fill 0x4, 1, 0x00

@ File offset 0x1fb4.
.Lloc_001fb4:
    .fill 0x4, 1, 0x00

@ File offset 0x1fb8.
text_end:
    .fill 0x48, 1, 0x00

@ File offset 0x2000.
rodata_start:
    .fill 0xe, 1, 0x00
    .byte 0x30, 0x00
    .word 0x01b00000, 0x00100000, 0x00240000, 0x01440000
    .word 0x00100000, 0x00180000, 0x00d80000, 0x00100000
    .word 0x00300000, 0x01f00000, 0x00100000

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000002

@ Import _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .fill 0x4, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00002000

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
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00000002, 0x00000000
    .word 0x00002c00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00
    .word 0x7041334e, 0x70413770, 0x6d654470, 0x4131316f
    .word 0x65447070, 0x72506f6d, 0x0045636f, 0x7041334e
    .word 0x70413770, 0x6d654470, 0x4134316f, 0x65447070
    .word 0x72506f6d, 0x565f636f, 0x4e004553, 0x70704133
    .word 0x70704137, 0x6f6d6544, 0x70413431, 0x6d654470
    .word 0x6974556f, 0x7974696c, 0x45493331, 0x746e6576
    .word 0x646e6148, 0x4572656c, 0x41334e00, 0x41377070
    .word 0x65447070, 0x34316f6d, 0x44707041, 0x556f6d65
    .word 0x696c6974, 0x00457974, 0x7041334e, 0x70413770
    .word 0x6d654470, 0x4135316f, 0x65447070, 0x72506f6d
    .word 0x475f636f, 0x00455354, 0x7041334e, 0x70413770
    .word 0x6d654470, 0x4136316f, 0x65447070, 0x72506f6d
    .word 0x475f636f, 0x45746669, 0x41334e00, 0x41377070
    .word 0x65447070, 0x30326f6d, 0x44707041, 0x506f6d65
    .word 0x5f636f72, 0x676e6f43, 0x73746172, 0x334e0045
    .word 0x37707041, 0x44707041, 0x326f6d65, 0x70704130
    .word 0x6f6d6544, 0x636f7250, 0x746e495f, 0x6e326f72
    .word 0x4e004564, 0x70704133, 0x70704137, 0x6f6d6544
    .word 0x70413132, 0x6d654470, 0x6f72506f, 0x76455f63
    .word 0x74756c6f, 0x456e6f69, 0x41334e00, 0x41377070
    .word 0x65447070, 0x34326f6d, 0x44707041, 0x506f6d65
    .word 0x5f636f72, 0x6172694d, 0x54656c63, 0x65646172
    .word 0x344e0045, 0x326c6667, 0x6f727034, 0x42313163
    .word 0x50657361, 0x65636f72, 0x00457373, 0x6544374e
    .word 0x694c6f6d, 0x65533862, 0x6e657571, 0x36316563
    .word 0x75716553, 0x65636e65, 0x6c6c6143, 0x6b636142
    .word 0xffff0045, 0x00000000, 0x00000000, 0x00000000
    .fill 0x1c, 1, 0x00

@ Import _ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE (VA 0x003f3b3c ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .fill 0x14, 1, 0x00
    .word 0xffffffe0, 0x00000000, 0x00000000, 0x00000000
    .fill 0x30, 1, 0x00

@ Import _ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE (VA 0x003f3b3c ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .fill 0x14, 1, 0x00
    .word 0xffffffe0, 0x00000000, 0x00000000, 0x00000000
    .fill 0x40, 1, 0x00

@ Import _ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE (VA 0x003f3b3c ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .fill 0x14, 1, 0x00
    .word 0xffffffe0, 0x00000000, 0x00000000, 0x00000000
    .fill 0x30, 1, 0x00

@ Import _ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE (VA 0x003f3b3c ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .fill 0x14, 1, 0x00
    .word 0xffffffe0, 0x00000000, 0x00000000, 0x00000000
    .fill 0x30, 1, 0x00

@ Import _ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE (VA 0x003f3b3c ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .fill 0x14, 1, 0x00
    .word 0xffffffe0, 0x00000000, 0x00000000, 0x00000000
    .fill 0x30, 1, 0x00

@ Import _ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE (VA 0x003f3b3c ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .fill 0x14, 1, 0x00
    .word 0xffffffe0, 0x00000000, 0x00000000, 0x00000000
    .fill 0x30, 1, 0x00

@ Import _ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE (VA 0x003f3b3c ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .fill 0x14, 1, 0x00
    .word 0xffffffe0, 0x00000000, 0x00000000, 0x00000000
    .fill 0x30, 1, 0x00

@ Import _ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE (VA 0x003f3b3c ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .fill 0x18, 1, 0x00
    .word 0xffffffe0, 0x00000000, 0x00000000, 0x00000000
    .fill 0x8, 1, 0x00
    .word 0xffffffd4, 0x00000000, 0x00000000, 0x00000000
    .fill 0x14, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0x4, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0xc, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0x4, 1, 0x00
    .word 0x75716553, 0x65636e65, 0x79616c50, 0x632e7265
    .word 0x53006f72, 0x64457165, 0x726f7469, 0x6f72632e
    .word 0x6a624f00, 0x2e746365, 0x006f7263, 0x00000000
    .fill 0xa3c, 1, 0x00

@ File offset 0x3000.
code_range_end:
module_name:
    .asciz "AppDemo"

@ File offset 0x3008.
module_name_end:
segments:
    .word 0x000180, 0x1e38, 0  @ segment 0
    .word 0x002000, 0x5c0, 1  @ segment 1
    .word 0x004f54, 0x48, 2  @ segment 2
    .word 0x000000, 0x0, 0  @ segment 3
    .word 0x000000, 0x0, 0  @ segment 4

@ File offset 0x3044.
segments_end:
named_exports:
    .word 0x00305c, ((nnroControlObject_ - text_start) << 4)  @ nnroControlObject_

@ File offset 0x304c.
named_exports_end:
export_tree:
    .word 0x0001ffff, 0x00000000, 0x80000000, 0x00008001

@ File offset 0x305c.
export_strings:
export_tree_end:
    .asciz "nnroControlObject_"

@ File offset 0x306f.
export_strings_end:
    .byte 0x00

@ File offset 0x3070.
import_modules:
    .word 0x0037b8, 0x003738, 0, 0x003738, 16  @ SequencePlayer

@ File offset 0x3084.
import_modules_end:
import_patches:
    cro_patch ((.Lloc_000304 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00030c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00005801, 2, 0, 0, 0, 0x0
    cro_patch 0x00005841, 2, 0, 0, 0, 0x0
    cro_patch 0x00005901, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00024c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001bb4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001e74 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001bd4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001e94 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001c00 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001ec0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001bb8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001e78 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001bd8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001e98 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001c04 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001ec4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00027c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000314 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001bd0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001e90 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001bfc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001ebc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001c40 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001f00 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000244 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00019c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000254 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000184 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000294 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00028c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000204 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000214 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000264 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00026c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00020c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000224 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00022c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000234 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00021c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00025c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00023c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00002b41, 2, 0, 0, 0, 0x0
    cro_patch 0x000030c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00003741, 2, 0, 0, 0, 0x0
    cro_patch 0x00003cc1, 2, 0, 0, 0, 0x0
    cro_patch 0x00004241, 2, 0, 0, 0, 0x0
    cro_patch 0x000047c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00004d41, 2, 0, 0, 0, 0x0
    cro_patch 0x000052c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00002b01, 2, 0, 0, 0, 0x0
    cro_patch 0x00003081, 2, 0, 0, 0, 0x0
    cro_patch 0x00003701, 2, 0, 0, 0, 0x0
    cro_patch 0x00003c81, 2, 0, 0, 0, 0x0
    cro_patch 0x00004201, 2, 0, 0, 0, 0x0
    cro_patch 0x00004781, 2, 0, 0, 0, 0x0
    cro_patch 0x00004d01, 2, 0, 0, 0, 0x0
    cro_patch 0x00005281, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000194 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000284 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000274 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00029c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00018c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x000004c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00000681, 2, 0, 0, 0, 0x8
    cro_patch 0x00000701, 2, 0, 0, 0, 0x8
    cro_patch 0x00000d41, 2, 0, 0, 0, 0x8
    cro_patch 0x00000dc1, 2, 1, 0, 0, 0x8
    cro_patch 0x000005c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00000781, 2, 0, 0, 0, 0x8
    cro_patch 0x00000841, 2, 0, 0, 0, 0x8
    cro_patch 0x00000901, 2, 0, 0, 0, 0x8
    cro_patch 0x000009c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00000a81, 2, 1, 0, 0, 0x8
    cro_patch 0x000003c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00000b41, 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_001bbc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001e7c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001bdc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001e9c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001c08 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001ec8 - text_start) << 4), 2, 1, 0, 0, 0x0

@ File offset 0x3588.
import_patches_end:
named_imports:
    .word 0x0037c7, 0x003084  @ __cxa_guard_acquire (VA 0x00302988 Thumb)
    .word 0x0037db, 0x003090  @ __cxa_guard_release (VA 0x00103e60 Thumb)
    .word 0x0037ef, 0x00309c  @ __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .word 0x003802, 0x0030c0  @ _ZdaPv (VA 0x00357cd8 ARM)
    .word 0x003809, 0x0030cc  @ _ZdlPv (VA 0x0030181c ARM)
    .word 0x003810, 0x0030d8  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
    .word 0x003872, 0x0030f0  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
    .word 0x0038e6, 0x003108  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
    .word 0x003969, 0x003120  @ _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
    .word 0x0039af, 0x003138  @ _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
    .word 0x003a04, 0x003150  @ _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
    .word 0x003a62, 0x003168  @ _ZN3pml9PokeParty16GetMemberPointerEj (VA 0x0031ef08 ARM)
    .word 0x003a88, 0x003174  @ _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
    .word 0x003adb, 0x003180  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
    .word 0x003b3b, 0x003198  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
    .word 0x003bad, 0x0031b0  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
    .word 0x003c2e, 0x0031c8  @ _ZN4gfl22ro9RoManager10LoadModuleEPNS_2fs16AsyncFileManagerEPKcPNS_4heap11CtrHeapBaseENS0_8FixLevelE (VA 0x00344740 ARM)
    .word 0x003c93, 0x0031d4  @ _ZN4gfl22ro9RoManager11StartModuleEPN2nn2ro6ModuleEb (VA 0x00344888 ARM)
    .word 0x003cc8, 0x0031e0  @ _ZN4gfl22ro9RoManager13DisposeModuleEPN2nn2ro6ModuleE (VA 0x0034497c ARM)
    .word 0x003cfe, 0x0031ec  @ _ZN4gfl23str6StrBufC1EjPNS_4heap11CtrHeapBaseE (VA 0x00354664 ARM)
    .word 0x003d2d, 0x0031f8  @ _ZN4gfl23str6StrBufD1Ev (VA 0x00354704 ARM)
    .word 0x003d45, 0x003204  @ _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
    .word 0x003d8e, 0x003210  @ _ZN4gfl24base17SingletonAccessorINS_2ro9RoManagerEE11GetInstanceEv (VA 0x003577a8 ARM)
    .word 0x003dd1, 0x00321c  @ _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
    .word 0x003dfa, 0x003228  @ _ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiNS0_8HeapTypeEbPKc (VA 0x00358174 ARM)
    .word 0x003e44, 0x003234  @ _ZN4gfl24heap7Manager10DeleteHeapEPNS0_11CtrHeapBaseE (VA 0x00358200 ARM)
    .word 0x003e7a, 0x003240  @ _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
    .word 0x003ea3, 0x00324c  @ _ZN5Sound14StartAppBGMReqEj (VA 0x003ac524 ARM)
    .word 0x003ebf, 0x003258  @ _ZN5Sound15ChangeAppBGMReqEjNS_9FadeFrameES0_ (VA 0x003aca94 ARM)
    .word 0x003eed, 0x003324  @ _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .word 0x003f25, 0x003384  @ _ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE (VA 0x003f3b3c ARM)
    .word 0x003f63, 0x0033e4  @ _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
    .word 0x003f7c, 0x0033f0  @ _ZnajPN4gfl24heap11CtrHeapBaseE (VA 0x004b4968 ARM)
    .word 0x003f9c, 0x0033fc  @ _ZNK3pml8pokepara9CoreParam12GetParentSexEv (VA 0x004923b4 ARM)
    .word 0x003fc8, 0x003408  @ _ZNK3pml8pokepara9CoreParam13GetParentNameEPN4gfl23str6StrBufE (VA 0x00490960 ARM)
    .word 0x004007, 0x003414  @ _ZNK3pml8pokepara9CoreParam5GetIDEv (VA 0x00491a60 ARM)
    .word 0x00402b, 0x003420  @ _ZNK3pml8pokepara9CoreParam5IsEggENS0_12EggCheckTypeE (VA 0x00492d4c ARM)
    .word 0x004061, 0x00342c  @ _ZNK3pml9PokeParty14GetMemberCountEv (VA 0x00493b2c ARM)
    .word 0x004086, 0x003438  @ _ZNK4gfl22ui13DeviceManager9GetButtonEh (VA 0x001049c8 ARM)
    .word 0x0040ae, 0x003444  @ _ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE (VA 0x00498fd8 ARM)
    .word 0x0040e1, 0x003450  @ _ZNK4gfl23str6StrBuf7CompareERKS1_ (VA 0x0049a86c ARM)
    .word 0x004104, 0x00345c  @ _ZNK7GameSys11GameManager18GetUiDeviceManagerEv (VA 0x00104a40 ARM)
    .word 0x004134, 0x003468  @ _ZNK7GameSys11GameManager19GetAsyncFileManagerEv (VA 0x004a3220 ARM)
    .word 0x004165, 0x003474  @ _ZNK8Savedata8MyStatus13GetNameStringEPN4gfl23str6StrBufE (VA 0x004a8500 ARM)
    .word 0x00419f, 0x003480  @ _ZNK8Savedata8MyStatus5GetIDEv (VA 0x004a86ac ARM)
    .word 0x0041be, 0x00348c  @ _ZNK8Savedata8MyStatus6GetSexEv (VA 0x004a86d4 ARM)
    .word 0x0041de, 0x003498  @ _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
    .word 0x0041fe, 0x0034a4  @ _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .word 0x004216, 0x0034b0  @ _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .word 0x00423c, 0x0034e0  @ _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .word 0x004265, 0x003528  @ _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .word 0x00428f, 0x003540  @ _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
    .word 0x0042d3, 0x003558  @ _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
    .word 0x004326, 0x003570  @ _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)

@ File offset 0x3738.
named_imports_end:
anonymous_imports:
    .word 0x015340, 0x003264  @ SequencePlayer anonymous export (segment 0+0x1534)
    .word 0x0e9c80, 0x003270  @ SequencePlayer anonymous export (segment 0+0xe9c8)
    .word 0x032000, 0x00327c  @ SequencePlayer anonymous export (segment 0+0x3200)
    .word 0x03a280, 0x003288  @ SequencePlayer anonymous export (segment 0+0x3a28)
    .word 0x03a100, 0x003294  @ SequencePlayer anonymous export (segment 0+0x3a10)
    .word 0x03a500, 0x0032a0  @ SequencePlayer anonymous export (segment 0+0x3a50)
    .word 0x040500, 0x0032ac  @ SequencePlayer anonymous export (segment 0+0x4050)
    .word 0x04a640, 0x0032b8  @ SequencePlayer anonymous export (segment 0+0x4a64)
    .word 0x04b480, 0x0032c4  @ SequencePlayer anonymous export (segment 0+0x4b48)
    .word 0x04f140, 0x0032d0  @ SequencePlayer anonymous export (segment 0+0x4f14)
    .word 0x053f00, 0x0032dc  @ SequencePlayer anonymous export (segment 0+0x53f0)
    .word 0x054480, 0x0032e8  @ SequencePlayer anonymous export (segment 0+0x5448)
    .word 0x057dc0, 0x0032f4  @ SequencePlayer anonymous export (segment 0+0x57dc)
    .word 0x05b2c0, 0x003300  @ SequencePlayer anonymous export (segment 0+0x5b2c)
    .word 0x064a40, 0x00330c  @ SequencePlayer anonymous export (segment 0+0x64a4)
    .word 0x069900, 0x003318  @ SequencePlayer anonymous export (segment 0+0x6990)

@ File offset 0x37b8.
anonymous_imports_end:
import_strings:
    .asciz "SequencePlayer"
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
    .asciz "_ZN3pml9PokeParty16GetMemberPointerEj"
    .asciz "_ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl22ro9RoManager10LoadModuleEPNS_2fs16AsyncFileManagerEPKcPNS_4heap11CtrHeapBaseENS0_8FixLevelE"
    .asciz "_ZN4gfl22ro9RoManager11StartModuleEPN2nn2ro6ModuleEb"
    .asciz "_ZN4gfl22ro9RoManager13DisposeModuleEPN2nn2ro6ModuleE"
    .asciz "_ZN4gfl23str6StrBufC1EjPNS_4heap11CtrHeapBaseE"
    .asciz "_ZN4gfl23str6StrBufD1Ev"
    .asciz "_ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24base17SingletonAccessorINS_2ro9RoManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24heap22GflHeapFreeMemoryBlockEPv"
    .asciz "_ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiNS0_8HeapTypeEbPKc"
    .asciz "_ZN4gfl24heap7Manager10DeleteHeapEPNS0_11CtrHeapBaseE"
    .asciz "_ZN4gfl24heap7Manager15GetHeapByHeapIdEi"
    .asciz "_ZN5Sound14StartAppBGMReqEj"
    .asciz "_ZN5Sound15ChangeAppBGMReqEjNS_9FadeFrameES0_"
    .asciz "_ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE"
    .asciz "_ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE"
    .asciz "_ZN7GameSys8GameProcC1Ev"
    .asciz "_ZnajPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZNK3pml8pokepara9CoreParam12GetParentSexEv"
    .asciz "_ZNK3pml8pokepara9CoreParam13GetParentNameEPN4gfl23str6StrBufE"
    .asciz "_ZNK3pml8pokepara9CoreParam5GetIDEv"
    .asciz "_ZNK3pml8pokepara9CoreParam5IsEggENS0_12EggCheckTypeE"
    .asciz "_ZNK3pml9PokeParty14GetMemberCountEv"
    .asciz "_ZNK4gfl22ui13DeviceManager9GetButtonEh"
    .asciz "_ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE"
    .asciz "_ZNK4gfl23str6StrBuf7CompareERKS1_"
    .asciz "_ZNK7GameSys11GameManager18GetUiDeviceManagerEv"
    .asciz "_ZNK7GameSys11GameManager19GetAsyncFileManagerEv"
    .asciz "_ZNK8Savedata8MyStatus13GetNameStringEPN4gfl23str6StrBufE"
    .asciz "_ZNK8Savedata8MyStatus5GetIDEv"
    .asciz "_ZNK8Savedata8MyStatus6GetSexEv"
    .asciz "_ZnwjPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZTIN7GameSys8GameProcE"
    .asciz "_ZTVN10__cxxabiv117__class_type_infoE"
    .asciz "_ZTVN10__cxxabiv120__si_class_type_infoE"
    .asciz "_ZTVN10__cxxabiv121__vmi_class_type_infoE"
    .asciz "_ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash"

@ File offset 0x4382.
import_strings_end:
    .byte 0x00, 0x00

@ File offset 0x4384.
internal_patches:
    cro_patch ((.Lloc_000724 - text_start) << 4), 2, 1, 0, 0, 0xc
    cro_patch 0x00000001, 2, 1, 0, 0, 0x5a7
    cro_patch 0x00000041, 2, 1, 0, 0, 0x594
    cro_patch 0x00000081, 2, 1, 0, 0, 0x5b5
    cro_patch ((.Lloc_001bb0 - text_start) << 4), 2, 2, 0, 0, 0x0
    cro_patch ((.Lloc_001e70 - text_start) << 4), 2, 2, 0, 0, 0x4
    cro_patch ((control_state_ptr - text_start) << 4), 2, 2, 0, 0, 0x8
    cro_patch ((control_end - text_start) << 4), 2, 0, 0, 0, 0x1804
    cro_patch ((.Lloc_001fb4 - text_start) << 4), 2, 0, 0, 0, 0x1ac4
    cro_patch ((.Lloc_0007a8 - text_start) << 4), 2, 0, 0, 0, 0x638
    cro_patch ((.Lloc_0007ac - text_start) << 4), 2, 0, 0, 0, 0x648
    cro_patch ((.Lloc_0007b0 - text_start) << 4), 2, 0, 0, 0, 0x6a4
    cro_patch ((.Lloc_0007b4 - text_start) << 4), 2, 0, 0, 0, 0x6f0
    cro_patch ((control_jump_table - text_start) << 4), 2, 0, 0, 0, 0x1dac
    cro_patch 0x0001d9c0, 2, 0, 0, 0, 0x1db4
    cro_patch 0x0001da00, 2, 0, 0, 0, 0x1dbc
    cro_patch 0x0001da40, 2, 0, 0, 0, 0x1dc8
    cro_patch 0x0001da80, 2, 0, 0, 0, 0x1dd8
    cro_patch 0x000029c1, 2, 0, 0, 0, 0x198
    cro_patch 0x00002f41, 2, 0, 0, 0, 0x198
    cro_patch 0x000035c1, 2, 0, 0, 0, 0x198
    cro_patch 0x00003b41, 2, 0, 0, 0, 0x198
    cro_patch 0x000040c1, 2, 0, 0, 0, 0x198
    cro_patch 0x00004641, 2, 0, 0, 0, 0x198
    cro_patch 0x00004bc1, 2, 0, 0, 0, 0x198
    cro_patch 0x00005141, 2, 0, 0, 0, 0x198
    cro_patch 0x00002a01, 2, 0, 0, 0, 0x784
    cro_patch 0x00002f81, 2, 0, 0, 0, 0x784
    cro_patch 0x00003601, 2, 0, 0, 0, 0x784
    cro_patch 0x00003b81, 2, 0, 0, 0, 0x784
    cro_patch 0x00004101, 2, 0, 0, 0, 0x784
    cro_patch 0x00004681, 2, 0, 0, 0, 0x784
    cro_patch 0x00004c01, 2, 0, 0, 0, 0x784
    cro_patch 0x00005181, 2, 0, 0, 0, 0x784
    cro_patch 0x00002bc1, 2, 0, 0, 0, 0x1ec
    cro_patch 0x00002c41, 2, 0, 0, 0, 0x1f4
    cro_patch 0x000031c1, 2, 0, 0, 0, 0x1f4
    cro_patch 0x00003841, 2, 0, 0, 0, 0x1f4
    cro_patch 0x00003dc1, 2, 0, 0, 0, 0x1f4
    cro_patch 0x000048c1, 2, 0, 0, 0, 0x1f4
    cro_patch 0x00004e41, 2, 0, 0, 0, 0x1f4
    cro_patch 0x000053c1, 2, 0, 0, 0, 0x1f4
    cro_patch 0x00002c01, 2, 0, 0, 0, 0x1f8
    cro_patch 0x00003181, 2, 0, 0, 0, 0x1f8
    cro_patch 0x00003801, 2, 0, 0, 0, 0x1f8
    cro_patch 0x00003d81, 2, 0, 0, 0, 0x1f8
    cro_patch 0x00004301, 2, 0, 0, 0, 0x1f8
    cro_patch 0x00004881, 2, 0, 0, 0, 0x1f8
    cro_patch 0x00004e01, 2, 0, 0, 0, 0x1f8
    cro_patch 0x00005381, 2, 0, 0, 0, 0x1f8
    cro_patch 0x00002a81, 2, 0, 0, 0, 0x208
    cro_patch 0x00003001, 2, 0, 0, 0, 0x208
    cro_patch 0x00003681, 2, 0, 0, 0, 0x208
    cro_patch 0x00003c01, 2, 0, 0, 0, 0x208
    cro_patch 0x00004181, 2, 0, 0, 0, 0x208
    cro_patch 0x00004701, 2, 0, 0, 0, 0x208
    cro_patch 0x00004c81, 2, 0, 0, 0, 0x208
    cro_patch 0x00005201, 2, 0, 0, 0, 0x208
    cro_patch 0x00002a41, 2, 0, 0, 0, 0x5ec
    cro_patch 0x00002fc1, 2, 0, 0, 0, 0x5ec
    cro_patch 0x00003641, 2, 0, 0, 0, 0x5ec
    cro_patch 0x00003bc1, 2, 0, 0, 0, 0x5ec
    cro_patch 0x00004141, 2, 0, 0, 0, 0x5ec
    cro_patch 0x000046c1, 2, 0, 0, 0, 0x5ec
    cro_patch 0x00004c41, 2, 0, 0, 0, 0x5ec
    cro_patch 0x000051c1, 2, 0, 0, 0, 0x5ec
    cro_patch 0x00002981, 2, 0, 0, 0, 0x248
    cro_patch 0x00002f01, 2, 0, 0, 0, 0x248
    cro_patch 0x00003581, 2, 0, 0, 0, 0x248
    cro_patch 0x00003b01, 2, 0, 0, 0, 0x248
    cro_patch 0x00004081, 2, 0, 0, 0, 0x248
    cro_patch 0x00004601, 2, 0, 0, 0, 0x248
    cro_patch 0x00004b81, 2, 0, 0, 0, 0x248
    cro_patch 0x00005101, 2, 0, 0, 0, 0x248
    cro_patch 0x00002941, 2, 0, 0, 0, 0x2e8
    cro_patch 0x00002901, 2, 0, 0, 0, 0x320
    cro_patch 0x00003141, 2, 0, 0, 0, 0x354
    cro_patch 0x00002ec1, 2, 0, 0, 0, 0x438
    cro_patch 0x00002e81, 2, 0, 0, 0, 0x470
    cro_patch 0x00003441, 2, 0, 0, 0, 0x7d4
    cro_patch 0x00003401, 2, 0, 0, 0, 0x7d8
    cro_patch 0x000037c1, 2, 0, 0, 0, 0x7dc
    cro_patch 0x00003541, 2, 0, 0, 0, 0x8b8
    cro_patch 0x00003501, 2, 0, 0, 0, 0x8f0
    cro_patch 0x00003d41, 2, 0, 0, 0, 0x924
    cro_patch 0x00003ac1, 2, 0, 0, 0, 0x9a4
    cro_patch 0x00003a81, 2, 0, 0, 0, 0x9dc
    cro_patch 0x000042c1, 2, 0, 0, 0, 0xa10
    cro_patch 0x00004341, 2, 0, 0, 0, 0xacc
    cro_patch 0x00004041, 2, 0, 0, 0, 0xb60
    cro_patch 0x00004001, 2, 0, 0, 0, 0xb98
    cro_patch 0x00004841, 2, 0, 0, 0, 0xbcc
    cro_patch 0x000045c1, 2, 0, 0, 0, 0xc30
    cro_patch 0x00004581, 2, 0, 0, 0, 0xc68
    cro_patch 0x00004dc1, 2, 0, 0, 0, 0xc9c
    cro_patch 0x00004b41, 2, 0, 0, 0, 0xd10
    cro_patch 0x00004b01, 2, 0, 0, 0, 0xd48
    cro_patch 0x00005401, 2, 0, 0, 0, 0xd7c
    cro_patch 0x00005341, 2, 0, 0, 0, 0xe68
    cro_patch 0x000050c1, 2, 0, 0, 0, 0xff4
    cro_patch 0x00005081, 2, 0, 0, 0, 0x102c
    cro_patch 0x00005881, 2, 0, 0, 0, 0x1060
    cro_patch 0x000058c1, 2, 0, 0, 0, 0x1064
    cro_patch 0x000057c1, 2, 0, 0, 0, 0x1068
    cro_patch 0x00005781, 2, 0, 0, 0, 0x10a0
    cro_patch 0x00002b81, 2, 0, 0, 0, 0x10d4
    cro_patch 0x00003101, 2, 0, 0, 0, 0x10d4
    cro_patch 0x00004801, 2, 0, 0, 0, 0x10d4
    cro_patch 0x00004d81, 2, 0, 0, 0, 0x10d4
    cro_patch 0x00003781, 2, 0, 0, 0, 0x10f0
    cro_patch 0x00003d01, 2, 0, 0, 0, 0x10f8
    cro_patch 0x00004281, 2, 0, 0, 0, 0x1100
    cro_patch 0x00005301, 2, 0, 0, 0, 0x1108
    cro_patch 0x00002ac1, 2, 0, 0, 0, 0x1110
    cro_patch 0x00003041, 2, 0, 0, 0, 0x1110
    cro_patch 0x000036c1, 2, 0, 0, 0, 0x1110
    cro_patch 0x00003c41, 2, 0, 0, 0, 0x1110
    cro_patch 0x000041c1, 2, 0, 0, 0, 0x1110
    cro_patch 0x00004741, 2, 0, 0, 0, 0x1110
    cro_patch 0x00004cc1, 2, 0, 0, 0, 0x1110
    cro_patch 0x00005241, 2, 0, 0, 0, 0x1110
    cro_patch 0x00002d81, 2, 0, 0, 0, 0x1118
    cro_patch 0x00002dc1, 2, 0, 0, 0, 0x1120
    cro_patch 0x00003341, 2, 0, 0, 0, 0x1120
    cro_patch 0x000039c1, 2, 0, 0, 0, 0x1120
    cro_patch 0x00003f41, 2, 0, 0, 0, 0x1120
    cro_patch 0x000044c1, 2, 0, 0, 0, 0x1120
    cro_patch 0x00004a41, 2, 0, 0, 0, 0x1120
    cro_patch 0x00004fc1, 2, 0, 0, 0, 0x1120
    cro_patch 0x00005581, 2, 0, 0, 0, 0x1120
    cro_patch 0x00002d41, 2, 0, 0, 0, 0x1130
    cro_patch 0x00002d01, 2, 0, 0, 0, 0x1168
    cro_patch 0x00003301, 2, 0, 0, 0, 0x119c
    cro_patch 0x000032c1, 2, 0, 0, 0, 0x121c
    cro_patch 0x00003281, 2, 0, 0, 0, 0x1254
    cro_patch 0x00003981, 2, 0, 0, 0, 0x1288
    cro_patch 0x00003941, 2, 0, 0, 0, 0x1310
    cro_patch 0x00003901, 2, 0, 0, 0, 0x1348
    cro_patch 0x00003f01, 2, 0, 0, 0, 0x137c
    cro_patch 0x00003ec1, 2, 0, 0, 0, 0x13ac
    cro_patch 0x00003e81, 2, 0, 0, 0, 0x13e4
    cro_patch 0x00004481, 2, 0, 0, 0, 0x1418
    cro_patch 0x00004441, 2, 0, 0, 0, 0x14d4
    cro_patch 0x00004401, 2, 0, 0, 0, 0x150c
    cro_patch 0x00004a01, 2, 0, 0, 0, 0x1540
    cro_patch 0x000049c1, 2, 0, 0, 0, 0x1550
    cro_patch 0x00004981, 2, 0, 0, 0, 0x1588
    cro_patch 0x00004f81, 2, 0, 0, 0, 0x15bc
    cro_patch 0x00004f41, 2, 0, 0, 0, 0x15dc
    cro_patch 0x00004f01, 2, 0, 0, 0, 0x1614
    cro_patch 0x00005541, 2, 0, 0, 0, 0xe60
    cro_patch 0x00005501, 2, 0, 0, 0, 0x1648
    cro_patch 0x000054c1, 2, 0, 0, 0, 0x1680
    cro_patch 0x000056c1, 2, 0, 0, 0, 0x16b4
    cro_patch 0x00005681, 2, 0, 0, 0, 0x1798
    cro_patch 0x00005641, 2, 0, 0, 0, 0x17d0
    cro_patch 0x00000641, 2, 1, 0, 0, 0x3c
    cro_patch 0x00000801, 2, 1, 0, 0, 0x3c
    cro_patch 0x000008c1, 2, 1, 0, 0, 0x3c
    cro_patch 0x00000981, 2, 1, 0, 0, 0x3c
    cro_patch 0x00000a41, 2, 1, 0, 0, 0x3c
    cro_patch 0x00000b01, 2, 1, 0, 0, 0x3c
    cro_patch 0x00000c41, 2, 1, 0, 0, 0x3c
    cro_patch 0x000028c1, 2, 1, 0, 0, 0x3c
    cro_patch 0x00002cc1, 2, 1, 0, 0, 0x3c
    cro_patch 0x00002e41, 2, 1, 0, 0, 0x5c
    cro_patch 0x00003241, 2, 1, 0, 0, 0x5c
    cro_patch 0x00000541, 2, 1, 0, 0, 0x68
    cro_patch 0x000033c1, 2, 1, 0, 0, 0x70
    cro_patch 0x000034c1, 2, 1, 0, 0, 0x78
    cro_patch 0x000038c1, 2, 1, 0, 0, 0x78
    cro_patch 0x00003a41, 2, 1, 0, 0, 0x84
    cro_patch 0x00003e41, 2, 1, 0, 0, 0x84
    cro_patch 0x00003fc1, 2, 1, 0, 0, 0x90
    cro_patch 0x000043c1, 2, 1, 0, 0, 0x90
    cro_patch 0x00004541, 2, 1, 0, 0, 0x9c
    cro_patch 0x00004941, 2, 1, 0, 0, 0x9c
    cro_patch 0x00004ac1, 2, 1, 0, 0, 0xa8
    cro_patch 0x00004ec1, 2, 1, 0, 0, 0xa8
    cro_patch 0x00005041, 2, 1, 0, 0, 0xb4
    cro_patch 0x00005481, 2, 1, 0, 0, 0xb4
    cro_patch 0x00005601, 2, 1, 0, 0, 0xb4
    cro_patch 0x00005741, 2, 1, 0, 0, 0xd4
    cro_patch 0x00000cc1, 2, 1, 0, 0, 0xdc
    cro_patch 0x00000401, 2, 1, 0, 0, 0xe4
    cro_patch 0x00000601, 2, 1, 0, 0, 0x100
    cro_patch 0x000006c1, 2, 1, 0, 0, 0x11f
    cro_patch 0x00000741, 2, 1, 0, 0, 0x14d
    cro_patch 0x000007c1, 2, 1, 0, 0, 0x16c
    cro_patch 0x00000881, 2, 1, 0, 0, 0x18c
    cro_patch 0x00000941, 2, 1, 0, 0, 0x1ad
    cro_patch 0x00000a01, 2, 1, 0, 0, 0x1d2
    cro_patch 0x00000ac1, 2, 1, 0, 0, 0x1f7
    cro_patch 0x00000b81, 2, 1, 0, 0, 0x21d
    cro_patch 0x00000d81, 2, 1, 0, 0, 0x246
    cro_patch 0x00000e01, 2, 1, 0, 0, 0x260
    cro_patch ((.Lloc_000464 - text_start) << 4), 2, 1, 0, 0, 0x290
    cro_patch ((.Lloc_0005b0 - text_start) << 4), 2, 1, 0, 0, 0x290
    cro_patch ((.Lloc_000a30 - text_start) << 4), 2, 1, 0, 0, 0x290
    cro_patch ((.Lloc_000b1c - text_start) << 4), 2, 1, 0, 0, 0x290
    cro_patch ((.Lloc_000cd8 - text_start) << 4), 2, 1, 0, 0, 0x290
    cro_patch ((.Lloc_000da8 - text_start) << 4), 2, 1, 0, 0, 0x290
    cro_patch ((.Lloc_000e88 - text_start) << 4), 2, 1, 0, 0, 0x290
    cro_patch ((.Lloc_00116c - text_start) << 4), 2, 1, 0, 0, 0x290
    cro_patch ((.Lloc_0005b4 - text_start) << 4), 2, 1, 0, 0, 0x2e8
    cro_patch ((.Lloc_000950 - text_start) << 4), 2, 1, 0, 0, 0x340
    cro_patch ((.Lloc_000a34 - text_start) << 4), 2, 1, 0, 0, 0x350
    cro_patch ((.Lloc_000b20 - text_start) << 4), 2, 1, 0, 0, 0x3a8
    cro_patch ((.Lloc_000cdc - text_start) << 4), 2, 1, 0, 0, 0x400
    cro_patch ((.Lloc_000dac - text_start) << 4), 2, 1, 0, 0, 0x458
    cro_patch ((.Lloc_000e8c - text_start) << 4), 2, 1, 0, 0, 0x4b0
    cro_patch ((.Lloc_001170 - text_start) << 4), 2, 1, 0, 0, 0x508
    cro_patch ((.Lloc_00049c - text_start) << 4), 2, 1, 0, 0, 0x578
    cro_patch ((.Lloc_0004d0 - text_start) << 4), 2, 1, 0, 0, 0x578
    cro_patch ((.Lloc_0005ec - text_start) << 4), 2, 1, 0, 0, 0x578
    cro_patch ((.Lloc_000620 - text_start) << 4), 2, 1, 0, 0, 0x578
    cro_patch ((.Lloc_000a6c - text_start) << 4), 2, 1, 0, 0, 0x578
    cro_patch ((.Lloc_000aa0 - text_start) << 4), 2, 1, 0, 0, 0x578
    cro_patch ((.Lloc_000b58 - text_start) << 4), 2, 1, 0, 0, 0x578
    cro_patch ((.Lloc_000b8c - text_start) << 4), 2, 1, 0, 0, 0x578
    cro_patch ((.Lloc_000d14 - text_start) << 4), 2, 1, 0, 0, 0x578
    cro_patch ((.Lloc_000d48 - text_start) << 4), 2, 1, 0, 0, 0x578
    cro_patch ((.Lloc_000de4 - text_start) << 4), 2, 1, 0, 0, 0x578
    cro_patch ((.Lloc_000e18 - text_start) << 4), 2, 1, 0, 0, 0x578
    cro_patch ((.Lloc_000ec4 - text_start) << 4), 2, 1, 0, 0, 0x578
    cro_patch ((.Lloc_000ef8 - text_start) << 4), 2, 1, 0, 0, 0x578
    cro_patch ((.Lloc_0011a8 - text_start) << 4), 2, 1, 0, 0, 0x578
    cro_patch ((.Lloc_0011dc - text_start) << 4), 2, 1, 0, 0, 0x578
    cro_patch ((.Lloc_00121c - text_start) << 4), 2, 1, 0, 0, 0x578
    cro_patch ((.Lloc_001250 - text_start) << 4), 2, 1, 0, 0, 0x578
    cro_patch ((.Lloc_0012e4 - text_start) << 4), 2, 1, 0, 0, 0x578
    cro_patch ((.Lloc_001318 - text_start) << 4), 2, 1, 0, 0, 0x578
    cro_patch ((.Lloc_0013d0 - text_start) << 4), 2, 1, 0, 0, 0x578
    cro_patch ((.Lloc_001404 - text_start) << 4), 2, 1, 0, 0, 0x578
    cro_patch ((.Lloc_0014c4 - text_start) << 4), 2, 1, 0, 0, 0x578
    cro_patch ((.Lloc_0014f8 - text_start) << 4), 2, 1, 0, 0, 0x578
    cro_patch ((.Lloc_001560 - text_start) << 4), 2, 1, 0, 0, 0x578
    cro_patch ((.Lloc_001594 - text_start) << 4), 2, 1, 0, 0, 0x578
    cro_patch ((.Lloc_001688 - text_start) << 4), 2, 1, 0, 0, 0x578
    cro_patch ((.Lloc_0016bc - text_start) << 4), 2, 1, 0, 0, 0x578
    cro_patch ((.Lloc_001704 - text_start) << 4), 2, 1, 0, 0, 0x578
    cro_patch ((.Lloc_001738 - text_start) << 4), 2, 1, 0, 0, 0x578
    cro_patch ((.Lloc_001790 - text_start) << 4), 2, 1, 0, 0, 0x578
    cro_patch ((.Lloc_0017c4 - text_start) << 4), 2, 1, 0, 0, 0x578
    cro_patch ((.Lloc_0017fc - text_start) << 4), 2, 1, 0, 0, 0x578
    cro_patch ((.Lloc_001830 - text_start) << 4), 2, 1, 0, 0, 0x578
    cro_patch ((.Lloc_00194c - text_start) << 4), 2, 1, 0, 0, 0x578
    cro_patch ((.Lloc_001980 - text_start) << 4), 2, 1, 0, 0, 0x578
    cro_patch ((control_pair_a_start - text_start) << 4), 2, 0, 0, 0, 0x1e30
    cro_patch ((control_pair_a_end - text_start) << 4), 2, 0, 0, 0, 0x1e38
    cro_patch ((control_pair_b_start - text_start) << 4), 2, 1, 0, 0, 0x5c0
    cro_patch ((control_pair_b_end - text_start) << 4), 2, 1, 0, 0, 0x5c0

@ File offset 0x4f54.
data:
internal_patches_end:
data_start:
    .fill 0x48, 1, 0x00

@ File offset 0x4f9c.
data_end:
    .fill 0x64, 1, 0xcc

cro_end:
