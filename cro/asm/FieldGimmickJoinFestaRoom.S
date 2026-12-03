#include "layout.inc"
#include "record_macros.inc"
#include "cpp_body.inc"

@ CRO header digests and section descriptors. Locations are file offsets.
    .word 0x05045265, 0x7b8ec515, 0x4a91eba3, 0x373ed407
    .word 0x35fc4c95, 0x20f7befe, 0x7975ff6a, 0x8207c93d
    .word 0xc416d0a3, 0x9052f62c, 0xafcc494d, 0x6ff1f8bd
    .word 0xe81a0a19, 0xe681666b, 0x6b7ed3af, 0xafed7b3c
    .word 0x778fbed4, 0x045d75eb, 0x69e4d373, 0x9b9841ed
    .word 0xc687879c, 0xde5f9a9e, 0x9ae2a719, 0x6d398084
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
    .word 0x002070, 0x0  @ indexed_exports
    file_range export_strings, export_strings_end  @ export_strings
    record_table export_tree, export_tree_end, 8  @ export_tree
    record_table import_modules, import_modules_end, 20  @ import_modules
    record_table import_patches, import_patches_end, 12  @ import_patches
    record_table named_imports, named_imports_end, 8  @ named_imports
    .word 0x0024e0, 0x0  @ indexed_imports
    record_table anonymous_imports, anonymous_imports_end, 8  @ anonymous_imports
    file_range import_strings, import_strings_end  @ import_strings
    .word 0x003328, 0x0  @ unknown_120
    record_table internal_patches, internal_patches_end, 12  @ internal_patches
    .word 0x003328, 0x0  @ unknown_130
    .fill 0x48, 1, 0x00

@ Import _ZdlPv (VA 0x0030181c ARM)
@ File offset 0x180.
import_veneer_000180:
text_start:
    cro_import_veneer .Lloc_000184

@ Import JoinFesta anonymous export (segment 0+0xac0c)
@ File offset 0x188.
import_veneer_000188:
    cro_import_veneer .Lloc_00018c

@ Import JoinFesta anonymous export (segment 0+0x95b8)
@ File offset 0x190.
import_veneer_000190:
    cro_import_veneer .Lloc_000194

@ Import JoinFesta anonymous export (segment 0+0xbbb8)
@ File offset 0x198.
import_veneer_000198:
    cro_import_veneer .Lloc_00019c

@ Import JoinFesta anonymous export (segment 0+0xc0c8)
@ File offset 0x1a0.
import_veneer_0001a0:
    cro_import_veneer .Lloc_0001a4

@ Import JoinFesta anonymous export (segment 0+0xc3f0)
@ File offset 0x1a8.
import_veneer_0001a8:
    cro_import_veneer .Lloc_0001ac

@ Import JoinFesta anonymous export (segment 0+0x9170)
@ File offset 0x1b0.
import_veneer_0001b0:
    cro_import_veneer .Lloc_0001b4

@ Import JoinFesta anonymous export (segment 0+0x8b0c)
@ File offset 0x1b8.
import_veneer_0001b8:
    cro_import_veneer .Lloc_0001bc

@ Import _ZN7poke_3d5model17CharaModelFactory14LoadModelAsyncEj (VA 0x004116b0 ARM)
@ File offset 0x1c0.
import_veneer_0001c0:
    cro_import_veneer .Lloc_0001c4

@ Import _ZN7poke_3d5model17CharaModelFactory13IsModelLoadedEj (VA 0x004a4ca0 ARM)
@ File offset 0x1c8.
import_veneer_0001c8:
    cro_import_veneer .Lloc_0001cc

@ Import _ZN5Field9MoveModel21FieldMoveModelManager10SetupModelEj (VA 0x004113a0 ARM)
@ File offset 0x1d0.
import_veneer_0001d0:
    cro_import_veneer .Lloc_0001d4

@ Import _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
@ File offset 0x1d8.
import_veneer_0001d8:
    cro_import_veneer .Lloc_0001dc

@ Import JoinFesta anonymous export (segment 0+0x8ca8)
@ File offset 0x1e0.
import_veneer_0001e0:
    cro_import_veneer .Lloc_0001e4

@ Import JoinFesta anonymous export (segment 0+0x8c74)
@ File offset 0x1e8.
import_veneer_0001e8:
    cro_import_veneer .Lloc_0001ec

@ Import _ZN4gfl24base17SingletonAccessorINS_2ro9RoManagerEE11GetInstanceEv (VA 0x003577a8 ARM)
@ File offset 0x1f0.
import_veneer_0001f0:
    cro_import_veneer .Lloc_0001f4

@ Import _ZNK7GameSys11GameManager19GetAsyncFileManagerEv (VA 0x004a3220 ARM)
@ File offset 0x1f8.
import_veneer_0001f8:
    cro_import_veneer .Lloc_0001fc

@ Import _ZN4gfl22ro9RoManager10LoadModuleEPNS_2fs16AsyncFileManagerEPKcPNS_4heap11CtrHeapBaseENS0_8FixLevelE (VA 0x00344740 ARM)
@ File offset 0x200.
import_veneer_000200:
    cro_import_veneer .Lloc_000204

@ Import _ZN4gfl22ro9RoManager11StartModuleEPN2nn2ro6ModuleEb (VA 0x00344888 ARM)
@ File offset 0x208.
import_veneer_000208:
    cro_import_veneer .Lloc_00020c

@ Import _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
@ File offset 0x210.
import_veneer_000210:
    cro_import_veneer .Lloc_000214

@ Import JoinFesta anonymous export (segment 0+0x910c)
@ File offset 0x218.
import_veneer_000218:
    cro_import_veneer .Lloc_00021c

@ Import JoinFesta anonymous export (segment 0+0xbfd0)
@ File offset 0x220.
import_veneer_000220:
    cro_import_veneer .Lloc_000224

@ Import JoinFesta anonymous export (segment 0+0x95c4)
@ File offset 0x228.
import_veneer_000228:
    cro_import_veneer .Lloc_00022c

@ Import JoinFesta anonymous export (segment 0+0xcd9c)
@ File offset 0x230.
import_veneer_000230:
    cro_import_veneer .Lloc_000234

@ Import JoinFesta anonymous export (segment 0+0xbd44)
@ File offset 0x238.
import_veneer_000238:
    cro_import_veneer .Lloc_00023c

@ Import _ZN4gfl22ro9RoManager13DisposeModuleEPN2nn2ro6ModuleE (VA 0x0034497c ARM)
@ File offset 0x240.
import_veneer_000240:
    cro_import_veneer .Lloc_000244

@ Import JoinFesta anonymous export (segment 0+0x9090)
@ File offset 0x248.
import_veneer_000248:
    cro_import_veneer .Lloc_00024c

@ Import JoinFesta anonymous export (segment 0+0x95bc)
@ File offset 0x250.
import_veneer_000250:
    cro_import_veneer .Lloc_000254

@ Import JoinFesta anonymous export (segment 0+0xcc08)
@ File offset 0x258.
import_veneer_000258:
    cro_import_veneer .Lloc_00025c

@ Import JoinFesta anonymous export (segment 0+0xbd08)
@ File offset 0x260.
import_veneer_000260:
    cro_import_veneer .Lloc_000264

@ Import _ZN3app4util4HeapC1Ev (VA 0x0030f44c ARM)
@ File offset 0x268.
import_veneer_000268:
    cro_import_veneer .Lloc_00026c

@ Import _ZN3app4util4Heap6CreateEPN4gfl24heap11CtrHeapBaseES5_PNS3_11NwAllocatorES7_PNS2_4util15GLHeapAllocatorESA_ (VA 0x0030f280 ARM)
@ File offset 0x270.
import_veneer_000270:
    cro_import_veneer .Lloc_000274

@ Import _ZN3app4util4Heap6DeleteEv (VA 0x0030f384 ARM)
@ File offset 0x278.
import_veneer_000278:
    cro_import_veneer .Lloc_00027c

@ Import _ZN3app4util4HeapD1Ev (VA 0x0030f4a4 ARM)
@ File offset 0x280.
import_veneer_000280:
    cro_import_veneer .Lloc_000284

@ Import __cxa_guard_acquire (VA 0x00302988 Thumb)
@ File offset 0x288.
import_veneer_000288:
    cro_import_veneer .Lloc_00028c

@ Import __cxa_guard_release (VA 0x00103e60 Thumb)
@ File offset 0x290.
import_veneer_000290:
    cro_import_veneer .Lloc_000294

@ Import _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
@ File offset 0x298.
import_veneer_000298:
    cro_import_veneer .Lloc_00029c

@ File offset 0x2a0.
.type sub_0002a0, %function
sub_0002a0:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_join_festa_room_empty_callback_at_0002a0, 4
#else
    bx lr
#endif

@ File offset 0x2a4.
.type sub_0002a4, %function
sub_0002a4:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_join_festa_room_empty_callback_at_0002a0, 4
#else
    bx lr
#endif

@ File offset 0x2a8.
.type sub_0002a8, %function
sub_0002a8:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_join_festa_room_empty_callback_at_0002a0, 4
#else
    bx lr
#endif

@ File offset 0x2ac.
.type sub_0002ac, %function
sub_0002ac:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_join_festa_room_empty_callback_at_0002a0, 4
#else
    bx lr
#endif

@ File offset 0x2b0.
.type sub_0002b0, %function
sub_0002b0:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_join_festa_room_empty_callback_at_0002a0, 4
#else
    bx lr
#endif

@ File offset 0x2b4.
.type sub_0002b4, %function
sub_0002b4:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_join_festa_room_empty_callback_at_0002a0, 4
#else
    bx lr
#endif

@ File offset 0x2b8.
.type sub_0002b8, %function
sub_0002b8:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_join_festa_room_return_constant, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x2c0.
.type sub_0002c0, %function
sub_0002c0:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_join_festa_room_return_0_at_0002c0, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x2c8.
.type sub_0002c8, %function
sub_0002c8:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_join_festa_room_empty_callback_at_0002a0, 4
#else
    bx lr
#endif

@ File offset 0x2cc.
.type sub_0002cc, %function
sub_0002cc:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_join_festa_room_empty_callback_at_0002a0, 4
#else
    bx lr
#endif

@ File offset 0x2d0.
.type sub_0002d0, %function
sub_0002d0:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_join_festa_room_empty_callback_at_0002a0, 4
#else
    bx lr
#endif

@ File offset 0x2d4.
.type sub_0002d4, %function
sub_0002d4:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_join_festa_room_return_1_at_0002d4, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x2dc.
.type sub_0002dc, %function
sub_0002dc:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_join_festa_room_return_1_at_0002d4, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x2e4.
.type sub_0002e4, %function
sub_0002e4:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_join_festa_room_initialize_and_forward_write_at_0002e4, 0x10
    .set .Lloc_0002f0, sub_0002e4 + 0xc
#else
    ldr r1, .Lloc_0002f0
    str r1, [r0]
    b import_veneer_000180

@ File offset 0x2f0.
.Lloc_0002f0:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x2f4.
.type sub_0002f4, %function
sub_0002f4:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_join_festa_room_write_fields_return_at_0002f4, 0x10
    .set .Lloc_000300, sub_0002f4 + 0xc
#else
    ldr r1, .Lloc_000300
    str r1, [r0]
    bx lr

@ File offset 0x300.
.Lloc_000300:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x304.
.type sub_000304, %function
sub_000304:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_join_festa_room_empty_callback_at_0002a0, 4
#else
    bx lr
#endif

@ File offset 0x308.
.type sub_000308, %function
sub_000308:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_join_festa_room_call_and_return_at_000308_uint32, 0x1c
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #16]
    bl import_veneer_000188
    ldr r0, [r4, #20]
    pop {r4, lr}
    b import_veneer_000190
#endif

@ File offset 0x324.
.type sub_000324, %function
sub_000324:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r4, r0
    mov r7, #2
    mov r8, #3
    ldrb r0, [r0, #76]
    mov r9, #4
    mov sl, #1
    cmp r0, #6
    ldrcc pc, [pc, r0, lsl #2]

@ File offset 0x348.
.Lloc_000348:
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x34c.
.Lloc_00034c:
    .fill 0x4, 1, 0x00

@ File offset 0x350.
.Lloc_000350:
    .fill 0x4, 1, 0x00

@ File offset 0x354.
.Lloc_000354:
    .fill 0x4, 1, 0x00

@ File offset 0x358.
.Lloc_000358:
    .fill 0x4, 1, 0x00

@ File offset 0x35c.
.Lloc_00035c:
    .fill 0x4, 1, 0x00

@ File offset 0x360.
.Lloc_000360:
    .fill 0x4, 1, 0x00

@ File offset 0x364.
.type sub_000364, %function
sub_000364:
    strb sl, [r4, #76]

@ File offset 0x368.
.type sub_000368, %function
sub_000368:
    ldr r0, [r4, #24]
    bl import_veneer_000198
    cmp r0, #0
    strbne r7, [r4, #76]
    beq .Lloc_000348

@ File offset 0x37c.
.type sub_00037c, %function
sub_00037c:
    ldr r1, [r4, #24]
    ldr r0, [r4, #28]
    add r1, r1, #408
    bl import_veneer_0001a0
    strb r8, [r4, #76]

@ File offset 0x390.
.type sub_000390, %function
sub_000390:
    ldr r0, [r4, #28]
    bl import_veneer_0001a8
    cmp r0, #0
    nop {0}
    beq .Lloc_000348
    ldr r0, [r4, #20]
    bl import_veneer_0001b0
    strb r9, [r4, #76]

@ File offset 0x3b0.
.type sub_0003b0, %function
sub_0003b0:
    add r0, r4, #16
    ldm r0, {r0, r1, r2}
    add r2, r2, #408
    bl import_veneer_0001b8
    mov r0, #5
    strb r0, [r4, #76]

@ File offset 0x3c8.
.type sub_0003c8, %function
sub_0003c8:
    ldr r0, [r4, #4]
    ldrb r1, [r4, #77]
    mov r6, #1
    ldr r0, [r0, #108]
    cmp r1, #5
    ldr r0, [r0, #36]
    ldr r5, [r0, #204]
    ldrcc pc, [pc, r1, lsl #2]
    b .Lloc_000478

@ File offset 0x3ec.
.Lloc_0003ec:
    .fill 0x4, 1, 0x00

@ File offset 0x3f0.
.Lloc_0003f0:
    .fill 0x4, 1, 0x00

@ File offset 0x3f4.
.Lloc_0003f4:
    .fill 0x4, 1, 0x00

@ File offset 0x3f8.
.Lloc_0003f8:
    .fill 0x4, 1, 0x00

@ File offset 0x3fc.
.Lloc_0003fc:
    .fill 0x4, 1, 0x00

@ File offset 0x400.
.type sub_000400, %function
sub_000400:
    mov r1, #0
    add r0, r5, #424
    bl import_veneer_0001c0
    strb sl, [r4, #77]

@ File offset 0x410.
.type sub_000410, %function
sub_000410:
    mov r1, #0
    add r0, r5, #424
    bl import_veneer_0001c8
    cmp r0, #0
    nop {0}
    beq .Lloc_000498
    mov r1, #0
    mov r0, r5
    bl import_veneer_0001d0
    strb r7, [r4, #77]

@ File offset 0x438.
.type sub_000438, %function
sub_000438:
    mov r1, #1
    add r0, r5, #424
    bl import_veneer_0001c0
    strb r8, [r4, #77]

@ File offset 0x448.
.type sub_000448, %function
sub_000448:
    mov r1, #1
    add r0, r5, #424
    bl import_veneer_0001c8
    cmp r0, #0
    nop {0}
    beq .Lloc_000498
    mov r1, #1
    mov r0, r5
    bl import_veneer_0001d0
    strb r9, [r4, #77]
    nop {0}
    b sub_00049c

@ File offset 0x478.
.Lloc_000478:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001d8
    nop {0}
    nop {0}
    b sub_00049c

@ File offset 0x498.
.Lloc_000498:
    mov r6, #0

@ File offset 0x49c.
.type sub_00049c, %function
sub_00049c:
    ldr r0, [r4, #16]
    bl import_veneer_0001e0
    cmp r0, #0
    cmpne r6, #0
    movne r0, #6
    strbne r0, [r4, #76]
    beq .Lloc_000348
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x4bc.
.type sub_0004bc, %function
sub_0004bc:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_join_festa_room_empty_callback_at_0002a0, 4
#else
    bx lr
#endif

@ File offset 0x4c0.
.type sub_0004c0, %function
sub_0004c0:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_join_festa_room_return_0_at_0002c0, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x4c8.
.type sub_0004c8, %function
sub_0004c8:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_join_festa_room_return_0_at_0002c0, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x4d0.
.type sub_0004d0, %function
sub_0004d0:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_join_festa_room_forward_loaded_at_0004d0, 0x8
#else
    ldr r0, [r0, #16]
    b import_veneer_0001e8
#endif

@ File offset 0x4d8.
.type sub_0004d8, %function
sub_0004d8:
    push {r3, r4, r5, r6, r7, lr}
    mov r4, r0
    bl import_veneer_0001f0
    mov r6, r0
    ldr r0, [r4, #4]
    ldr r5, [r0, #108]
    mov r0, r5
    bl import_veneer_0001f8
    mov r7, #1
    mov r1, r0
    mov r3, #0
    add r2, pc, #248  @ .Ldata_000604
    mov r0, r6
    str r7, [sp]
    bl import_veneer_000200
    mov r1, r0
    str r0, [r4, #36]
    mov r2, #1
    mov r0, r6
    bl import_veneer_000208
    mov r0, r5
    bl import_veneer_0001f8
    mov r1, r0
    mov r3, #0
    add r2, pc, #212  @ .Ldata_000614
    mov r0, r6
    str r7, [sp]
    bl import_veneer_000200
    mov r1, r0
    str r0, [r4, #32]
    mov r2, #1
    mov r0, r6
    bl import_veneer_000208
    ldr r5, [r4, #12]
    mov r0, #44
    mov r1, r5
    bl import_veneer_000210
    cmp r0, #0
    beq .Lloc_000580
    ldr r2, [r4, #4]
    mov r1, r5
    bl import_veneer_000218

@ File offset 0x580.
.Lloc_000580:
    str r0, [r4, #16]
    mov r1, r5
    mov r0, #608
    bl import_veneer_000210
    cmp r0, #0
    addne r1, r4, #40
    blne import_veneer_000220
    str r0, [r4, #24]
    mov r1, r5
    mov r0, #64
    bl import_veneer_000210
    cmp r0, #0
    nop {0}
    beq .Lloc_0005c4
    ldr r2, [r4, #24]
    mov r1, r5
    bl import_veneer_000228

@ File offset 0x5c4.
.Lloc_0005c4:
    str r0, [r4, #20]
    mov r1, r5
    mov r0, #124
    bl import_veneer_000210
    cmp r0, #0
    nop {0}
    beq .Lloc_0005ec
    mov r2, #1
    mov r1, r5
    bl import_veneer_000230

@ File offset 0x5ec.
.Lloc_0005ec:
    str r0, [r4, #28]
    ldr r0, [r4, #24]
    bl import_veneer_000238
    ldr r0, [r4, #24]
    pop {r3, r4, r5, r6, r7, lr}
    b import_veneer_000198

@ File offset 0x604.
.Ldata_000604:
    .asciz "KisekaeData.cro"

@ File offset 0x614.
.Ldata_000614:
    .asciz "JoinFesta.cro"
    .byte 0x00, 0x00

@ File offset 0x624.
.type sub_000624, %function
sub_000624:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #28]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_00064c
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    str r5, [r4, #28]

@ File offset 0x64c.
.Lloc_00064c:
    ldr r0, [r4, #16]
    cmp r0, #0
    beq .Lloc_000668
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #16]

@ File offset 0x668.
.Lloc_000668:
    ldr r0, [r4, #20]
    cmp r0, #0
    beq .Lloc_000684
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1
    str r5, [r4, #20]

@ File offset 0x684.
.Lloc_000684:
    ldr r0, [r4, #24]
    cmp r0, #0
    beq .Lloc_0006a0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #24]

@ File offset 0x6a0.
.Lloc_0006a0:
    nop {0}
    bl import_veneer_0001f0
    ldr r1, [r4, #32]
    mov r5, r0
    bl import_veneer_000240
    ldr r1, [r4, #36]
    mov r0, r5
    pop {r4, r5, r6, lr}
    b import_veneer_000240

@ File offset 0x6c4.
.type sub_0006c4, %function
sub_0006c4:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_join_festa_room_call_sequence_value_at_0006c4, 0x48
    .set .Lloc_000708, sub_0006c4 + 0x44
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #16]
    bl import_veneer_000248
    cmp r0, #0
    beq .Lloc_000708
    ldr r0, [r4, #20]
    bl import_veneer_000250
    cmp r0, #0
    beq .Lloc_000708
    ldr r0, [r4, #28]
    bl import_veneer_000258
    cmp r0, #0
    beq .Lloc_000708
    ldr r0, [r4, #24]
    bl import_veneer_000260
    mov r0, #1

@ File offset 0x708.
.Lloc_000708:
    pop {r4, pc}
#endif

@ File offset 0x70c.
.type sub_00070c, %function
sub_00070c:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_join_festa_room_test_byte_4c, 20
#else
    ldrb r0, [r0, #76]
    cmp r0, #6
    moveq r0, #1
    movne r0, #0
    bx lr
#endif

@ File offset 0x720.
.type sub_000720, %function
sub_000720:
    push {r4, r5, lr}
    add r3, r0, #4
    sub sp, sp, #12
    mov r5, #0
    stm r3, {r2, r5}
    add r3, r0, #12
    ldr r2, .Lloc_000794
    str r2, [r0]
    stm r3, {r1, r5}
    str r5, [r0, #20]
    str r5, [r0, #24]
    str r5, [r0, #28]
    str r5, [r0, #32]
    str r5, [r0, #36]!
    add r0, r0, #4
    bl import_veneer_000268
    strb r5, [r0, #36]
    strb r5, [r0, #37]
    str r5, [sp]
    str r5, [sp, #4]
    str r5, [sp, #8]
    ldr r1, [r0, #-28]
    sub r4, r0, #40
    mov r3, r5
    mov r2, r1
    bl import_veneer_000270
    add sp, sp, #12
    mov r0, r4
    pop {r4, r5, pc}

@ File offset 0x794.
.Lloc_000794:
    .fill 0x4, 1, 0x00

@ File offset 0x798.
.type sub_000798, %function
sub_000798:
    ldr r1, .Lloc_0007c4
    push {r4, lr}
    mov r4, r0
    str r1, [r0], #40
    bl import_veneer_000278
    add r0, r4, #40
    bl import_veneer_000280
    ldr r1, .Lloc_0007c8
    str r1, [r0, #-40]!
    pop {r4, lr}
    b import_veneer_000180

@ File offset 0x7c4.
.Lloc_0007c4:
    .fill 0x4, 1, 0x00

@ File offset 0x7c8.
.Lloc_0007c8:
    .fill 0x4, 1, 0x00

@ File offset 0x7cc.
.type sub_0007cc, %function
sub_0007cc:
    push {r4, lr}
    mov r4, r0
    ldr r0, .Lloc_0007f8
    str r0, [r4]
    add r0, r4, #40
    bl import_veneer_000278
    add r0, r4, #40
    bl import_veneer_000280
    ldr r1, .Lloc_0007fc
    str r1, [r0, #-40]!
    pop {r4, pc}

@ File offset 0x7f8.
.Lloc_0007f8:
    .fill 0x4, 1, 0x00

@ File offset 0x7fc.
.Lloc_0007fc:
    .fill 0x4, 1, 0x00

@ File offset 0x800.
.type sub_000800, %function
sub_000800:
    ldr r0, .Lloc_000bec
    vldr s0, .Lliteral_000be4
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_000bf0
    ldr r4, .Lliteral_000be8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0008bc
    ldr r0, .Lloc_000bf0
    bl import_veneer_000288
    cmp r0, #0
    beq .Lloc_0008bc
    ldr r0, .Lloc_000bf4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_000894
    ldr r0, .Lloc_000bf4
    bl import_veneer_000288
    cmp r0, #0
    beq .Lloc_000894
    ldr r1, .Lloc_000bf8
    add r0, pc, #920  @ .Ldata_000bfc
    str r4, [r1]

@ File offset 0x864.
.Lloc_000864:
    ldr r2, [r1]
    ldr r3, .Lliteral_000be8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_000864
    ldr r0, .Lloc_000bf4
    bl import_veneer_000290

@ File offset 0x894.
.Lloc_000894:
    ldr r0, .Lloc_000bf8
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000298
    ldr r0, .Lloc_000c0c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_000bf0
    bl import_veneer_000290

@ File offset 0x8bc.
.Lloc_0008bc:
    ldr r0, .Lloc_000c10
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_000920
    ldr r0, .Lloc_000c10
    bl import_veneer_000288
    cmp r0, #0
    addne r0, pc, #820  @ .Ldata_000c14
    movne r2, r4
    beq .Lloc_000920

@ File offset 0x8e4.
.Lloc_0008e4:
    ldr r1, .Lliteral_000be8
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_0008e4
    ldr r1, .Lloc_000c0c
    mov r0, sp
    bl import_veneer_000298
    ldr r0, .Lloc_000c30
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_000c10
    bl import_veneer_000290

@ File offset 0x920.
.Lloc_000920:
    ldr r0, .Lloc_000c34
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0009cc
    ldr r0, .Lloc_000c34
    bl import_veneer_000288
    cmp r0, #0
    nop {0}
    beq .Lloc_0009cc
    ldr r0, .Lloc_000c38
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0009a4
    ldr r0, .Lloc_000c38
    bl import_veneer_000288
    cmp r0, #0
    nop {0}
    beq .Lloc_0009a4
    ldr r1, .Lloc_000c3c
    add r0, pc, #716  @ .Ldata_000c40
    str r4, [r1]

@ File offset 0x974.
.Lloc_000974:
    ldr r2, [r1]
    ldr r3, .Lliteral_000be8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_000974
    ldr r0, .Lloc_000c38
    bl import_veneer_000290

@ File offset 0x9a4.
.Lloc_0009a4:
    ldr r0, .Lloc_000c3c
    ldr r1, .Lloc_000c30
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000298
    ldr r0, .Lloc_000c6c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_000c34
    bl import_veneer_000290

@ File offset 0x9cc.
.Lloc_0009cc:
    ldr r0, .Lloc_000c70
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_000a78
    ldr r0, .Lloc_000c70
    bl import_veneer_000288
    cmp r0, #0
    nop {0}
    beq .Lloc_000a78
    ldr r0, .Lloc_000c74
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_000a50
    ldr r0, .Lloc_000c74
    bl import_veneer_000288
    cmp r0, #0
    nop {0}
    beq .Lloc_000a50
    ldr r1, .Lloc_000c78
    add r0, pc, #604  @ .Ldata_000c7c
    str r4, [r1]

@ File offset 0xa20.
.Lloc_000a20:
    ldr r2, [r1]
    ldr r3, .Lliteral_000be8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_000a20
    ldr r0, .Lloc_000c74
    bl import_veneer_000290

@ File offset 0xa50.
.Lloc_000a50:
    ldr r0, .Lloc_000c78
    ldr r1, .Lloc_000c0c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000298
    ldr r0, .Lloc_000c98
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_000c70
    bl import_veneer_000290

@ File offset 0xa78.
.Lloc_000a78:
    ldr r0, .Lloc_000c9c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_000b24
    ldr r0, .Lloc_000c9c
    bl import_veneer_000288
    cmp r0, #0
    nop {0}
    beq .Lloc_000b24
    ldr r0, .Lloc_000ca0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_000afc
    ldr r0, .Lloc_000ca0
    bl import_veneer_000288
    cmp r0, #0
    nop {0}
    beq .Lloc_000afc
    ldr r1, .Lloc_000ca4
    add r0, pc, #476  @ .Ldata_000ca8
    str r4, [r1]

@ File offset 0xacc.
.Lloc_000acc:
    ldr r2, [r1]
    ldr r3, .Lliteral_000be8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_000acc
    ldr r0, .Lloc_000ca0
    bl import_veneer_000290

@ File offset 0xafc.
.Lloc_000afc:
    ldr r0, .Lloc_000ca4
    ldr r1, .Lloc_000c98
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000298
    ldr r0, .Lloc_000cdc
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_000c9c
    bl import_veneer_000290

@ File offset 0xb24.
.Lloc_000b24:
    ldr r0, .Lloc_000ce0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_000b88
    ldr r0, .Lloc_000ce0
    bl import_veneer_000288
    cmp r0, #0
    addne r0, pc, #412  @ .Ldata_000ce4
    movne r2, r4
    beq .Lloc_000b88

@ File offset 0xb4c.
.Lloc_000b4c:
    ldr r1, .Lliteral_000be8
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_000b4c
    ldr r1, .Lloc_000c30
    mov r0, sp
    bl import_veneer_000298
    ldr r0, .Lloc_000d0c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_000ce0
    bl import_veneer_000290

@ File offset 0xb88.
.Lloc_000b88:
    ldr r0, .Lloc_000d10
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_000d60
    ldr r0, .Lloc_000d10
    bl import_veneer_000288
    cmp r0, #0
    addne r0, pc, #360  @ .Ldata_000d14
    movne r2, r4
    beq .Lloc_000d60

@ File offset 0xbb0.
.Lloc_000bb0:
    ldr r1, .Lliteral_000be8
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_000bb0
    ldr r1, .Lloc_000d0c
    mov r0, sp
    bl import_veneer_000298
    ldr r0, .Lloc_000d50
    ldm sp, {r1, r2}
    b .Lloc_000d54

@ File offset 0xbe4.
.Lliteral_000be4:
    .word 0x3f32b8c3

@ File offset 0xbe8.
.Lliteral_000be8:
    .word 0x01000193

@ File offset 0xbec.
.Lloc_000bec:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xbf0.
.Lloc_000bf0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xbf4.
.Lloc_000bf4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xbf8.
.Lloc_000bf8:
    .fill 0x4, 1, 0x00

@ File offset 0xbfc.
.Ldata_000bfc:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xc0c.
.Lloc_000c0c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance12InstanceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671efc)
@ File offset 0xc10.
.Lloc_000c10:
    .fill 0x4, 1, 0x00

@ File offset 0xc14.
.Ldata_000c14:
    .asciz "Node::DagNode::InstanceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance12InstanceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f00)
@ File offset 0xc30.
.Lloc_000c30:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance13TransformNodeENS3_12InstanceNodeEE13s_InheritanceE (VA 0x00671f14)
@ File offset 0xc34.
.Lloc_000c34:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8instance13TransformNode11GetTypeHashEvE4hash (VA 0x00672130)
@ File offset 0xc38.
.Lloc_000c38:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8instance13TransformNode11GetTypeHashEvE4hash (VA 0x00672134)
@ File offset 0xc3c.
.Lloc_000c3c:
    .fill 0x4, 1, 0x00

@ File offset 0xc40.
.Ldata_000c40:
    .asciz "Node::DagNode::InstanceNode::TransformNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance13TransformNodeENS3_12InstanceNodeEE13s_InheritanceE (VA 0x00671f18)
@ File offset 0xc6c.
.Lloc_000c6c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xc70.
.Lloc_000c70:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xc74.
.Lloc_000c74:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xc78.
.Lloc_000c78:
    .fill 0x4, 1, 0x00

@ File offset 0xc7c.
.Ldata_000c7c:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xc98.
.Lloc_000c98:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xc9c.
.Lloc_000c9c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xca0.
.Lloc_000ca0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xca4.
.Lloc_000ca4:
    .fill 0x4, 1, 0x00

@ File offset 0xca8.
.Ldata_000ca8:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xcdc.
.Lloc_000cdc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field9FieldNodeENS1_8instance12InstanceNodeEE13s_InheritanceE (VA 0x00671ea8)
@ File offset 0xce0.
.Lloc_000ce0:
    .fill 0x4, 1, 0x00

@ File offset 0xce4.
.Ldata_000ce4:
    .asciz "Node::DagNode::InstanceNode::FieldNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field9FieldNodeENS1_8instance12InstanceNodeEE13s_InheritanceE (VA 0x00671eac)
@ File offset 0xd0c.
.Lloc_000d0c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18IField3DObjectNodeENS3_9FieldNodeEE13s_InheritanceE (VA 0x00671e9c)
@ File offset 0xd10.
.Lloc_000d10:
    .fill 0x4, 1, 0x00

@ File offset 0xd14.
.Ldata_000d14:
    .asciz "Node::DagNode::InstanceNode::FieldNode::Field3DObjectNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18IField3DObjectNodeENS3_9FieldNodeEE13s_InheritanceE (VA 0x00671ea0)
@ File offset 0xd50.
.Lloc_000d50:
    .fill 0x4, 1, 0x00

@ File offset 0xd54.
.Lloc_000d54:
    stm r0, {r1, r2}
    ldr r0, .Lloc_000d10
    bl import_veneer_000290

@ File offset 0xd60.
.Lloc_000d60:
    ldr r0, .Lloc_000dd4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_000dcc
    ldr r0, .Lloc_000dd4
    bl import_veneer_000288
    cmp r0, #0
    addne r0, pc, #84  @ .Ldata_000dd8
    movne r2, r4
    beq .Lloc_000dcc

@ File offset 0xd88.
.Lloc_000d88:
    ldr r1, .Lliteral_000be8
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_000d88
    ldr r1, .Lloc_000c6c
    mov r0, sp
    bl import_veneer_000298
    ldr r0, .Lloc_000e18
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_000dd4
    pop {r4, lr}
    b import_veneer_000290

@ File offset 0xdcc.
.Lloc_000dcc:
    add sp, sp, #8
    pop {r4, pc}

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18FieldTransformNodeENS1_8instance13TransformNodeEE13s_InheritanceE (VA 0x00671e90)
@ File offset 0xdd4.
.Lloc_000dd4:
    .fill 0x4, 1, 0x00

@ File offset 0xdd8.
.Ldata_000dd8:
    .asciz "Node::DagNode::InstanceNode::TransformNode::FieldTransformNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18FieldTransformNodeENS1_8instance13TransformNodeEE13s_InheritanceE (VA 0x00671e94)
@ File offset 0xe18.
.Lloc_000e18:
    .fill 0x4, 1, 0x00

@ File offset 0xe1c.
#include "control_object.inc"
    .fill 0x4, 1, 0x00

@ File offset 0xecc.
text_end:
    .fill 0x134, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
@ File offset 0x1000.
rodata_start:
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00
    .word 0x6946354e, 0x31646c65, 0x65694632, 0x6947646c
    .word 0x63696d6d, 0x4e00456b, 0x65694635, 0x3532646c
    .word 0x6c656946, 0x6d694764, 0x6b63696d, 0x6e696f4a
    .word 0x74736546, 0x6f6f5261, 0xff00456d, 0x00000000
    .fill 0xfac, 1, 0x00

@ File offset 0x2000.
code_range_end:
module_name:
    .asciz "FieldGimmickJoinFestaRoom"

@ File offset 0x201a.
module_name_end:
    .byte 0x00, 0x00

@ File offset 0x201c.
segments:
    .word 0x000180, 0xd4c, 0  @ segment 0
    .word 0x001000, 0xd8, 1  @ segment 1
    .word 0x003634, 0x88, 2  @ segment 2
    .word 0x000000, 0x0, 0  @ segment 3
    .word 0x000000, 0x0, 0  @ segment 4

@ File offset 0x2058.
segments_end:
named_exports:
    .word 0x002070, ((nnroControlObject_ - text_start) << 4)  @ nnroControlObject_

@ File offset 0x2060.
named_exports_end:
export_tree:
    .word 0x0001ffff, 0x00000000, 0x80000000, 0x00008001

@ File offset 0x2070.
export_strings:
export_tree_end:
    .asciz "nnroControlObject_"

@ File offset 0x2083.
export_strings_end:
    .byte 0x00

@ File offset 0x2084.
import_modules:
    .word 0x002570, 0x0024e0, 0, 0x0024e0, 18  @ JoinFesta

@ File offset 0x2098.
import_modules_end:
import_patches:
    cro_patch ((.Lloc_00028c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000294 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000184 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000dd4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000d10 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000ce0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000bf0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000c10 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000c34 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000c70 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000c9c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000bf4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000c38 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000c74 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000ca0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000274 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00027c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00026c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000284 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00029c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000e18 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000d50 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000d0c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000c0c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000c30 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000c6c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000c98 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000cdc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000204 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00020c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000244 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00018c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00024c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00021c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000194 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000254 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00022c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00019c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000264 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00023c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000224 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00025c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000234 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000214 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00000001, 2, 1, 0, 0, 0x8
    cro_patch 0x00000081, 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_000bf8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000c3c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000c78 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000ca4 - text_start) << 4), 2, 1, 0, 0, 0x0

@ File offset 0x2380.
import_patches_end:
named_imports:
    .word 0x00257a, 0x002098  @ __cxa_guard_acquire (VA 0x00302988 Thumb)
    .word 0x00258e, 0x0020a4  @ __cxa_guard_release (VA 0x00103e60 Thumb)
    .word 0x0025a2, 0x0020b0  @ _ZdlPv (VA 0x0030181c ARM)
    .word 0x0025a9, 0x0020bc  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18FieldTransformNodeENS1_8instance13TransformNodeEE13s_InheritanceE (VA 0x00671e90)
    .word 0x00262d, 0x0020c8  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18IField3DObjectNodeENS3_9FieldNodeEE13s_InheritanceE (VA 0x00671e9c)
    .word 0x0026a3, 0x0020d4  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field9FieldNodeENS1_8instance12InstanceNodeEE13s_InheritanceE (VA 0x00671ea8)
    .word 0x00271c, 0x0020e0  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
    .word 0x00277e, 0x0020ec  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance12InstanceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671efc)
    .word 0x0027f2, 0x0020f8  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance13TransformNodeENS3_12InstanceNodeEE13s_InheritanceE (VA 0x00671f14)
    .word 0x00286d, 0x002104  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
    .word 0x0028e1, 0x002110  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
    .word 0x002964, 0x00211c  @ _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
    .word 0x0029aa, 0x002128  @ _ZGVZN4gfl215renderingengine10scenegraph8instance13TransformNode11GetTypeHashEvE4hash (VA 0x00672130)
    .word 0x002a00, 0x002134  @ _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
    .word 0x002a55, 0x002140  @ _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
    .word 0x002ab3, 0x00214c  @ _ZN3app4util4Heap6CreateEPN4gfl24heap11CtrHeapBaseES5_PNS3_11NwAllocatorES7_PNS2_4util15GLHeapAllocatorESA_ (VA 0x0030f280 ARM)
    .word 0x002b1f, 0x002158  @ _ZN3app4util4Heap6DeleteEv (VA 0x0030f384 ARM)
    .word 0x002b3a, 0x002164  @ _ZN3app4util4HeapC1Ev (VA 0x0030f44c ARM)
    .word 0x002b50, 0x002170  @ _ZN3app4util4HeapD1Ev (VA 0x0030f4a4 ARM)
    .word 0x002b66, 0x00217c  @ _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
    .word 0x002bb9, 0x002188  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18FieldTransformNodeENS1_8instance13TransformNodeEE13s_InheritanceE (VA 0x00671e94)
    .word 0x002c3b, 0x002194  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18IField3DObjectNodeENS3_9FieldNodeEE13s_InheritanceE (VA 0x00671ea0)
    .word 0x002caf, 0x0021a0  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field9FieldNodeENS1_8instance12InstanceNodeEE13s_InheritanceE (VA 0x00671eac)
    .word 0x002d26, 0x0021ac  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
    .word 0x002d86, 0x0021b8  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance12InstanceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f00)
    .word 0x002df8, 0x0021c4  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance13TransformNodeENS3_12InstanceNodeEE13s_InheritanceE (VA 0x00671f18)
    .word 0x002e71, 0x0021d0  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
    .word 0x002ee3, 0x0021dc  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
    .word 0x002f64, 0x0021e8  @ _ZN4gfl22ro9RoManager10LoadModuleEPNS_2fs16AsyncFileManagerEPKcPNS_4heap11CtrHeapBaseENS0_8FixLevelE (VA 0x00344740 ARM)
    .word 0x002fc9, 0x0021f4  @ _ZN4gfl22ro9RoManager11StartModuleEPN2nn2ro6ModuleEb (VA 0x00344888 ARM)
    .word 0x002ffe, 0x002200  @ _ZN4gfl22ro9RoManager13DisposeModuleEPN2nn2ro6ModuleE (VA 0x0034497c ARM)
    .word 0x003034, 0x00220c  @ _ZN4gfl24base17SingletonAccessorINS_2ro9RoManagerEE11GetInstanceEv (VA 0x003577a8 ARM)
    .word 0x003077, 0x002218  @ _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
    .word 0x003099, 0x002224  @ _ZN5Field9MoveModel21FieldMoveModelManager10SetupModelEj (VA 0x004113a0 ARM)
    .word 0x0030d2, 0x002308  @ _ZN7poke_3d5model17CharaModelFactory13IsModelLoadedEj (VA 0x004a4ca0 ARM)
    .word 0x003108, 0x002314  @ _ZN7poke_3d5model17CharaModelFactory14LoadModelAsyncEj (VA 0x004116b0 ARM)
    .word 0x00313f, 0x002320  @ _ZNK7GameSys11GameManager19GetAsyncFileManagerEv (VA 0x004a3220 ARM)
    .word 0x003170, 0x00232c  @ _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
    .word 0x003190, 0x002338  @ _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .word 0x0031b6, 0x002344  @ _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .word 0x0031df, 0x002350  @ _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
    .word 0x003223, 0x00235c  @ _ZZN4gfl215renderingengine10scenegraph8instance13TransformNode11GetTypeHashEvE4hash (VA 0x00672134)
    .word 0x003277, 0x002368  @ _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
    .word 0x0032ca, 0x002374  @ _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)

@ File offset 0x24e0.
named_imports_end:
anonymous_imports:
    .word 0x08b0c0, 0x002230  @ JoinFesta anonymous export (segment 0+0x8b0c)
    .word 0x08c740, 0x00223c  @ JoinFesta anonymous export (segment 0+0x8c74)
    .word 0x08ca80, 0x002248  @ JoinFesta anonymous export (segment 0+0x8ca8)
    .word 0x0ac0c0, 0x002254  @ JoinFesta anonymous export (segment 0+0xac0c)
    .word 0x090900, 0x002260  @ JoinFesta anonymous export (segment 0+0x9090)
    .word 0x0910c0, 0x00226c  @ JoinFesta anonymous export (segment 0+0x910c)
    .word 0x091700, 0x002278  @ JoinFesta anonymous export (segment 0+0x9170)
    .word 0x095b80, 0x002284  @ JoinFesta anonymous export (segment 0+0x95b8)
    .word 0x095bc0, 0x002290  @ JoinFesta anonymous export (segment 0+0x95bc)
    .word 0x095c40, 0x00229c  @ JoinFesta anonymous export (segment 0+0x95c4)
    .word 0x0bbb80, 0x0022a8  @ JoinFesta anonymous export (segment 0+0xbbb8)
    .word 0x0bd080, 0x0022b4  @ JoinFesta anonymous export (segment 0+0xbd08)
    .word 0x0bd440, 0x0022c0  @ JoinFesta anonymous export (segment 0+0xbd44)
    .word 0x0bfd00, 0x0022cc  @ JoinFesta anonymous export (segment 0+0xbfd0)
    .word 0x0c0c80, 0x0022d8  @ JoinFesta anonymous export (segment 0+0xc0c8)
    .word 0x0c3f00, 0x0022e4  @ JoinFesta anonymous export (segment 0+0xc3f0)
    .word 0x0cc080, 0x0022f0  @ JoinFesta anonymous export (segment 0+0xcc08)
    .word 0x0cd9c0, 0x0022fc  @ JoinFesta anonymous export (segment 0+0xcd9c)

@ File offset 0x2570.
anonymous_imports_end:
import_strings:
    .asciz "JoinFesta"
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
    .asciz "_ZN3app4util4Heap6CreateEPN4gfl24heap11CtrHeapBaseES5_PNS3_11NwAllocatorES7_PNS2_4util15GLHeapAllocatorESA_"
    .asciz "_ZN3app4util4Heap6DeleteEv"
    .asciz "_ZN3app4util4HeapC1Ev"
    .asciz "_ZN3app4util4HeapD1Ev"
    .asciz "_ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18FieldTransformNodeENS1_8instance13TransformNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18IField3DObjectNodeENS3_9FieldNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field9FieldNodeENS1_8instance12InstanceNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance12InstanceNodeENS1_7DagNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance13TransformNodeENS3_12InstanceNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl22ro9RoManager10LoadModuleEPNS_2fs16AsyncFileManagerEPKcPNS_4heap11CtrHeapBaseENS0_8FixLevelE"
    .asciz "_ZN4gfl22ro9RoManager11StartModuleEPN2nn2ro6ModuleEb"
    .asciz "_ZN4gfl22ro9RoManager13DisposeModuleEPN2nn2ro6ModuleE"
    .asciz "_ZN4gfl24base17SingletonAccessorINS_2ro9RoManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl25debug9GFLassertEPKcjiS2_"
    .asciz "_ZN5Field9MoveModel21FieldMoveModelManager10SetupModelEj"
    .asciz "_ZN7poke_3d5model17CharaModelFactory13IsModelLoadedEj"
    .asciz "_ZN7poke_3d5model17CharaModelFactory14LoadModelAsyncEj"
    .asciz "_ZNK7GameSys11GameManager19GetAsyncFileManagerEv"
    .asciz "_ZnwjPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZTVN10__cxxabiv117__class_type_infoE"
    .asciz "_ZTVN10__cxxabiv120__si_class_type_infoE"
    .asciz "_ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8instance13TransformNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash"

@ File offset 0x3326.
import_strings_end:
    .byte 0x00, 0x00

@ File offset 0x3328.
internal_patches:
    cro_patch ((.Lloc_000bec - text_start) << 4), 2, 2, 0, 0, 0x0
    cro_patch ((control_state_ptr - text_start) << 4), 2, 2, 0, 0, 0x4
    cro_patch ((control_end - text_start) << 4), 2, 0, 0, 0, 0x680
    cro_patch ((.Lloc_00034c - text_start) << 4), 2, 0, 0, 0, 0x1e4
    cro_patch ((.Lloc_000350 - text_start) << 4), 2, 0, 0, 0, 0x1e8
    cro_patch ((.Lloc_000354 - text_start) << 4), 2, 0, 0, 0, 0x1fc
    cro_patch ((.Lloc_000358 - text_start) << 4), 2, 0, 0, 0, 0x210
    cro_patch ((.Lloc_00035c - text_start) << 4), 2, 0, 0, 0, 0x230
    cro_patch ((.Lloc_000360 - text_start) << 4), 2, 0, 0, 0, 0x248
    cro_patch ((.Lloc_0003ec - text_start) << 4), 2, 0, 0, 0, 0x280
    cro_patch ((.Lloc_0003f0 - text_start) << 4), 2, 0, 0, 0, 0x290
    cro_patch ((.Lloc_0003f4 - text_start) << 4), 2, 0, 0, 0, 0x2b8
    cro_patch ((.Lloc_0003f8 - text_start) << 4), 2, 0, 0, 0, 0x2c8
    cro_patch ((.Lloc_0003fc - text_start) << 4), 2, 0, 0, 0, 0x31c
    cro_patch ((control_jump_table - text_start) << 4), 2, 0, 0, 0, 0xcc4
    cro_patch 0x0000cb40, 2, 0, 0, 0, 0xccc
    cro_patch 0x0000cb80, 2, 0, 0, 0, 0xcd4
    cro_patch 0x0000cbc0, 2, 0, 0, 0, 0xce0
    cro_patch 0x0000cc00, 2, 0, 0, 0, 0xcf0
    cro_patch 0x00000781, 2, 0, 0, 0, 0x120
    cro_patch 0x00000bc1, 2, 0, 0, 0, 0x120
    cro_patch 0x00000801, 2, 0, 0, 0, 0x124
    cro_patch 0x000007c1, 2, 0, 0, 0, 0x128
    cro_patch 0x00000641, 2, 0, 0, 0, 0x12c
    cro_patch 0x00000881, 2, 0, 0, 0, 0x130
    cro_patch 0x00000841, 2, 0, 0, 0, 0x134
    cro_patch 0x00000c81, 2, 0, 0, 0, 0x134
    cro_patch 0x000008c1, 2, 0, 0, 0, 0x138
    cro_patch 0x00000901, 2, 0, 0, 0, 0x140
    cro_patch 0x00000741, 2, 0, 0, 0, 0x148
    cro_patch 0x00000601, 2, 0, 0, 0, 0x14c
    cro_patch 0x000006c1, 2, 0, 0, 0, 0x150
    cro_patch 0x00000701, 2, 0, 0, 0, 0x154
    cro_patch 0x00000681, 2, 0, 0, 0, 0x15c
    cro_patch 0x000005c1, 2, 0, 0, 0, 0x164
    cro_patch 0x00000581, 2, 0, 0, 0, 0x174
    cro_patch 0x00000c41, 2, 0, 0, 0, 0x184
    cro_patch 0x00000c01, 2, 0, 0, 0, 0x188
    cro_patch 0x00000a81, 2, 0, 0, 0, 0x1a4
    cro_patch 0x00000cc1, 2, 0, 0, 0, 0x33c
    cro_patch 0x00000d01, 2, 0, 0, 0, 0x340
    cro_patch 0x00000d41, 2, 0, 0, 0, 0x348
    cro_patch 0x00000b81, 2, 0, 0, 0, 0x350
    cro_patch 0x00000a41, 2, 0, 0, 0, 0x358
    cro_patch 0x00000b01, 2, 0, 0, 0, 0x4a4
    cro_patch 0x00000b41, 2, 0, 0, 0, 0x544
    cro_patch 0x00000ac1, 2, 0, 0, 0, 0x58c
    cro_patch 0x00000a01, 2, 0, 0, 0, 0x618
    cro_patch 0x000009c1, 2, 0, 0, 0, 0x64c
    cro_patch 0x00000101, 2, 1, 0, 0, 0x0
    cro_patch 0x00000541, 2, 1, 0, 0, 0x0
    cro_patch 0x00000981, 2, 1, 0, 0, 0x8
    cro_patch 0x00000041, 2, 1, 0, 0, 0x14
    cro_patch 0x000000c1, 2, 1, 0, 0, 0x2b
    cro_patch ((.Lloc_0002f0 - text_start) << 4), 2, 1, 0, 0, 0x58
    cro_patch ((.Lloc_000300 - text_start) << 4), 2, 1, 0, 0, 0x58
    cro_patch ((.Lloc_0007c8 - text_start) << 4), 2, 1, 0, 0, 0x58
    cro_patch ((.Lloc_0007fc - text_start) << 4), 2, 1, 0, 0, 0x58
    cro_patch ((.Lloc_000794 - text_start) << 4), 2, 1, 0, 0, 0x9c
    cro_patch ((.Lloc_0007c4 - text_start) << 4), 2, 1, 0, 0, 0x9c
    cro_patch ((.Lloc_0007f8 - text_start) << 4), 2, 1, 0, 0, 0x9c
    cro_patch ((control_pair_a_start - text_start) << 4), 2, 0, 0, 0, 0xd48
    cro_patch ((control_pair_a_end - text_start) << 4), 2, 0, 0, 0, 0xd4c
    cro_patch ((control_pair_b_start - text_start) << 4), 2, 1, 0, 0, 0xd8
    cro_patch ((control_pair_b_end - text_start) << 4), 2, 1, 0, 0, 0xd8

@ File offset 0x3634.
data:
internal_patches_end:
data_start:
    .fill 0x88, 1, 0x00

@ File offset 0x36bc.
data_end:
    .fill 0x944, 1, 0xcc

cro_end:
