#include "layout.inc"
#include "record_macros.inc"
#include "cpp_body.inc"

@ CRO header digests and section descriptors. Locations are file offsets.
    .word 0xbbfe236c, 0xc983e8a1, 0x46dec1e4, 0x6e6b24d0
    .word 0x330ef9de, 0x7d856a88, 0x2669b152, 0xf3694572
    .word 0xfd7d9e13, 0x7c011238, 0xae218109, 0x5edd7501
    .word 0x4a57adc1, 0x56f38c63, 0xb8e4be4f, 0xb9c4fb18
    .word 0x17914f5c, 0x43bba529, 0x6de3ba83, 0xade88b41
    .word 0x031e6305, 0xda86e2e6, 0xdd68269f, 0x8b122d18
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
    .word 0x00206c, 0x0  @ indexed_exports
    file_range export_strings, export_strings_end  @ export_strings
    record_table export_tree, export_tree_end, 8  @ export_tree
    record_table import_modules, import_modules_end, 20  @ import_modules
    record_table import_patches, import_patches_end, 12  @ import_patches
    record_table named_imports, named_imports_end, 8  @ named_imports
    .word 0x002548, 0x0  @ indexed_imports
    record_table anonymous_imports, anonymous_imports_end, 8  @ anonymous_imports
    file_range import_strings, import_strings_end  @ import_strings
    .word 0x003474, 0x0  @ unknown_120
    record_table internal_patches, internal_patches_end, 12  @ internal_patches
    .word 0x003474, 0x0  @ unknown_130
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

@ Import JoinFesta anonymous export (segment 0+0xc1f8)
@ File offset 0x198.
import_veneer_000198:
    cro_import_veneer .Lloc_00019c

@ Import JoinFesta anonymous export (segment 0+0xbbb8)
@ File offset 0x1a0.
import_veneer_0001a0:
    cro_import_veneer .Lloc_0001a4

@ Import JoinFesta anonymous export (segment 0+0xc0c8)
@ File offset 0x1a8.
import_veneer_0001a8:
    cro_import_veneer .Lloc_0001ac

@ Import JoinFesta anonymous export (segment 0+0xc3f0)
@ File offset 0x1b0.
import_veneer_0001b0:
    cro_import_veneer .Lloc_0001b4

@ Import JoinFesta anonymous export (segment 0+0x9170)
@ File offset 0x1b8.
import_veneer_0001b8:
    cro_import_veneer .Lloc_0001bc

@ Import _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta28JoinFestaPersonalDataManagerEE11GetInstanceEv (VA 0x00357788 ARM)
@ File offset 0x1c0.
import_veneer_0001c0:
    cro_import_veneer .Lloc_0001c4

@ Import _ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager30GetScriptTalkFieldPersonalDataEv (VA 0x00473db0 ARM)
@ File offset 0x1c8.
import_veneer_0001c8:
    cro_import_veneer .Lloc_0001cc

@ Import JoinFesta anonymous export (segment 0+0x8bfc)
@ File offset 0x1d0.
import_veneer_0001d0:
    cro_import_veneer .Lloc_0001d4

@ Import _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
@ File offset 0x1d8.
import_veneer_0001d8:
    cro_import_veneer .Lloc_0001dc

@ Import FieldRo anonymous export (segment 0+0x33f9c)
@ File offset 0x1e0.
import_veneer_0001e0:
    cro_import_veneer .Lloc_0001e4

@ Import FieldRo anonymous export (segment 0+0x6de08)
@ File offset 0x1e8.
import_veneer_0001e8:
    cro_import_veneer .Lloc_0001ec

@ Import FieldRo anonymous export (segment 0+0x3616c)
@ File offset 0x1f0.
import_veneer_0001f0:
    cro_import_veneer .Lloc_0001f4

@ Import _ZN4gfl24base17SingletonAccessorINS_2ro9RoManagerEE11GetInstanceEv (VA 0x003577a8 ARM)
@ File offset 0x1f8.
import_veneer_0001f8:
    cro_import_veneer .Lloc_0001fc

@ Import _ZNK7GameSys11GameManager19GetAsyncFileManagerEv (VA 0x004a3220 ARM)
@ File offset 0x200.
import_veneer_000200:
    cro_import_veneer .Lloc_000204

@ Import _ZN4gfl22ro9RoManager10LoadModuleEPNS_2fs16AsyncFileManagerEPKcPNS_4heap11CtrHeapBaseENS0_8FixLevelE (VA 0x00344740 ARM)
@ File offset 0x208.
import_veneer_000208:
    cro_import_veneer .Lloc_00020c

@ Import _ZN4gfl22ro9RoManager11StartModuleEPN2nn2ro6ModuleEb (VA 0x00344888 ARM)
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

@ Import JoinFesta anonymous export (segment 0+0x8b0c)
@ File offset 0x2a0.
import_veneer_0002a0:
    cro_import_veneer .Lloc_0002a4

@ Import _ZN7poke_3d5model17CharaModelFactory14LoadModelAsyncEj (VA 0x004116b0 ARM)
@ File offset 0x2a8.
import_veneer_0002a8:
    cro_import_veneer .Lloc_0002ac

@ Import _ZN7poke_3d5model17CharaModelFactory13IsModelLoadedEj (VA 0x004a4ca0 ARM)
@ File offset 0x2b0.
import_veneer_0002b0:
    cro_import_veneer .Lloc_0002b4

@ Import _ZN5Field9MoveModel21FieldMoveModelManager10SetupModelEj (VA 0x004113a0 ARM)
@ File offset 0x2b8.
import_veneer_0002b8:
    cro_import_veneer .Lloc_0002bc

@ Import _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
@ File offset 0x2c0.
import_veneer_0002c0:
    cro_import_veneer .Lloc_0002c4

@ Import JoinFesta anonymous export (segment 0+0x8ca8)
@ File offset 0x2c8.
import_veneer_0002c8:
    cro_import_veneer .Lloc_0002cc

@ File offset 0x2d0.
.type sub_0002d0, %function
sub_0002d0:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_join_festa_empty_callback_at_0002d0, 4
#else
    bx lr
#endif

@ File offset 0x2d4.
.type sub_0002d4, %function
sub_0002d4:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_join_festa_empty_callback_at_0002d0, 4
#else
    bx lr
#endif

@ File offset 0x2d8.
.type sub_0002d8, %function
sub_0002d8:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_join_festa_empty_callback_at_0002d0, 4
#else
    bx lr
#endif

@ File offset 0x2dc.
.type sub_0002dc, %function
sub_0002dc:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_join_festa_empty_callback_at_0002d0, 4
#else
    bx lr
#endif

@ File offset 0x2e0.
.type sub_0002e0, %function
sub_0002e0:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_join_festa_empty_callback_at_0002d0, 4
#else
    bx lr
#endif

@ File offset 0x2e4.
.type sub_0002e4, %function
sub_0002e4:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_join_festa_empty_callback_at_0002d0, 4
#else
    bx lr
#endif

@ File offset 0x2e8.
.type sub_0002e8, %function
sub_0002e8:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_join_festa_return_constant, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x2f0.
.type sub_0002f0, %function
sub_0002f0:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_join_festa_return_0_at_0002f0, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x2f8.
.type sub_0002f8, %function
sub_0002f8:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_join_festa_empty_callback_at_0002d0, 4
#else
    bx lr
#endif

@ File offset 0x2fc.
.type sub_0002fc, %function
sub_0002fc:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_join_festa_empty_callback_at_0002d0, 4
#else
    bx lr
#endif

@ File offset 0x300.
.type sub_000300, %function
sub_000300:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_join_festa_empty_callback_at_0002d0, 4
#else
    bx lr
#endif

@ File offset 0x304.
.type sub_000304, %function
sub_000304:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_join_festa_return_1_at_000304, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x30c.
.type sub_00030c, %function
sub_00030c:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_join_festa_return_1_at_000304, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x314.
.type sub_000314, %function
sub_000314:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_join_festa_initialize_and_forward_write_at_000314, 0x10
    .set .Lloc_000320, sub_000314 + 0xc
#else
    ldr r1, .Lloc_000320
    str r1, [r0]
    b import_veneer_000180

@ File offset 0x320.
.Lloc_000320:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x324.
.type sub_000324, %function
sub_000324:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_join_festa_write_fields_return_at_000324, 0x10
    .set .Lloc_000330, sub_000324 + 0xc
#else
    ldr r1, .Lloc_000330
    str r1, [r0]
    bx lr

@ File offset 0x330.
.Lloc_000330:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x334.
.type sub_000334, %function
sub_000334:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_join_festa_empty_callback_at_0002d0, 4
#else
    bx lr
#endif

@ File offset 0x338.
.type sub_000338, %function
sub_000338:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_join_festa_update_components_after_ready, 0x30
    .set .Lloc_00035c, sub_000338 + 0x24
#else
    push {r4, lr}
    mov r4, r0
    bl sub_000780
    cmp r0, #0
    beq .Lloc_00035c
    ldr r0, [r4, #16]
    bl import_veneer_000188
    ldr r0, [r4, #20]
    bl import_veneer_000190

@ File offset 0x35c.
.Lloc_00035c:
    ldr r0, [r4, #28]
    pop {r4, lr}
    b import_veneer_000198
#endif

@ File offset 0x368.
.type sub_000368, %function
sub_000368:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldrb r0, [r0, #76]
    mov r5, #6
    cmp r0, #6
    ldrcc pc, [pc, r0, lsl #2]

@ File offset 0x380.
.Lloc_000380:
    pop {r4, r5, r6, pc}

@ File offset 0x384.
.Lloc_000384:
    .fill 0x4, 1, 0x00

@ File offset 0x388.
.Lloc_000388:
    .fill 0x4, 1, 0x00

@ File offset 0x38c.
.Lloc_00038c:
    .fill 0x4, 1, 0x00

@ File offset 0x390.
.Lloc_000390:
    .fill 0x4, 1, 0x00

@ File offset 0x394.
.Lloc_000394:
    .fill 0x4, 1, 0x00

@ File offset 0x398.
.Lloc_000398:
    .fill 0x4, 1, 0x00

@ File offset 0x39c.
.type sub_00039c, %function
sub_00039c:
    mov r0, #1
    strb r0, [r4, #76]

@ File offset 0x3a4.
.type sub_0003a4, %function
sub_0003a4:
    ldr r0, [r4, #24]
    bl import_veneer_0001a0
    cmp r0, #0
    movne r0, #2
    strbne r0, [r4, #76]
    beq .Lloc_000380

@ File offset 0x3bc.
.type sub_0003bc, %function
sub_0003bc:
    ldr r1, [r4, #24]
    ldr r0, [r4, #28]
    add r1, r1, #408
    bl import_veneer_0001a8
    mov r0, #3
    strb r0, [r4, #76]

@ File offset 0x3d4.
.type sub_0003d4, %function
sub_0003d4:
    ldr r0, [r4, #28]
    bl import_veneer_0001b0
    cmp r0, #0
    nop {0}
    beq .Lloc_000380
    ldr r0, [r4, #20]
    bl import_veneer_0001b8
    mov r0, #4
    strb r0, [r4, #76]

@ File offset 0x3f8.
.type sub_0003f8, %function
sub_0003f8:
    nop {0}
    bl import_veneer_0001c0
    nop {0}
    nop {0}
    bl import_veneer_0001c8
    cmp r0, #0
    movne r0, #5
    strbne r0, [r4, #76]
    strbeq r5, [r4, #76]

@ File offset 0x41c.
.type sub_00041c, %function
sub_00041c:
    mov r0, r4
    bl sub_000780
    cmp r0, #0
    strbne r5, [r4, #76]
    pop {r4, r5, r6, pc}

@ File offset 0x430.
.type sub_000430, %function
sub_000430:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_join_festa_empty_callback_at_0002d0, 4
#else
    bx lr
#endif

@ File offset 0x434.
.type sub_000434, %function
sub_000434:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_join_festa_refresh_component_parent_links_after_ready, 0x24
    .set .Lloc_000454, sub_000434 + 0x20
#else
    push {r4, lr}
    mov r4, r0
    bl sub_000780
    cmp r0, #0
    beq .Lloc_000454
    ldr r0, [r4, #16]
    pop {r4, lr}
    b import_veneer_0001d0

@ File offset 0x454.
.Lloc_000454:
    pop {r4, pc}
#endif

@ File offset 0x458.
.type sub_000458, %function
sub_000458:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_join_festa_return_0_at_0002f0, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x460.
.type sub_000460, %function
sub_000460:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_join_festa_return_0_at_0002f0, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x468.
.type sub_000468, %function
sub_000468:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_join_festa_empty_callback_at_0002d0, 4
#else
    bx lr
#endif

@ File offset 0x46c.
.type sub_00046c, %function
sub_00046c:
    push {r3, r4, r5, r6, r7, lr}
    mov r4, r0
    ldr r1, [r0, #12]
    mov r0, #72
    bl import_veneer_0001d8
    cmp r0, #0
    ldrne r1, [r4, #4]
    blne import_veneer_0001e0
    ldr r1, [r4, #4]
    ldr r2, [r1, #192]
    mov r1, r0
    mov r0, r2
    bl import_veneer_0001e8
    ldr r0, [r4, #4]
    mov r1, #1
    ldr r0, [r0, #196]
    bl import_veneer_0001f0
    bl import_veneer_0001f8
    mov r6, r0
    ldr r0, [r4, #4]
    ldr r5, [r0, #108]
    mov r0, r5
    bl import_veneer_000200
    mov r7, #1
    mov r1, r0
    mov r3, #0
    add r2, pc, #248  @ .Ldata_0005d4
    mov r0, r6
    str r7, [sp]
    bl import_veneer_000208
    mov r1, r0
    str r0, [r4, #36]
    mov r2, #1
    mov r0, r6
    bl import_veneer_000210
    mov r0, r5
    bl import_veneer_000200
    mov r1, r0
    mov r3, #0
    add r2, pc, #212  @ .Ldata_0005e4
    mov r0, r6
    str r7, [sp]
    bl import_veneer_000208
    mov r1, r0
    str r0, [r4, #32]
    mov r2, #1
    mov r0, r6
    bl import_veneer_000210
    ldr r5, [r4, #12]
    mov r0, #44
    mov r1, r5
    bl import_veneer_0001d8
    cmp r0, #0
    beq .Lloc_000550
    ldr r2, [r4, #4]
    mov r1, r5
    bl import_veneer_000218

@ File offset 0x550.
.Lloc_000550:
    str r0, [r4, #16]
    mov r1, r5
    mov r0, #608
    bl import_veneer_0001d8
    cmp r0, #0
    addne r1, r4, #40
    blne import_veneer_000220
    str r0, [r4, #24]
    mov r1, r5
    mov r0, #64
    bl import_veneer_0001d8
    cmp r0, #0
    nop {0}
    beq .Lloc_000594
    ldr r2, [r4, #24]
    mov r1, r5
    bl import_veneer_000228

@ File offset 0x594.
.Lloc_000594:
    str r0, [r4, #20]
    mov r1, r5
    mov r0, #124
    bl import_veneer_0001d8
    cmp r0, #0
    nop {0}
    beq .Lloc_0005bc
    mov r2, #0
    mov r1, r5
    bl import_veneer_000230

@ File offset 0x5bc.
.Lloc_0005bc:
    str r0, [r4, #28]
    ldr r0, [r4, #24]
    bl import_veneer_000238
    ldr r0, [r4, #24]
    pop {r3, r4, r5, r6, r7, lr}
    b import_veneer_0001a0

@ File offset 0x5d4.
.Ldata_0005d4:
    .asciz "KisekaeData.cro"

@ File offset 0x5e4.
.Ldata_0005e4:
    .asciz "JoinFesta.cro"
    .byte 0x00, 0x00

@ File offset 0x5f4.
.type sub_0005f4, %function
sub_0005f4:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #28]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_00061c
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    str r5, [r4, #28]

@ File offset 0x61c.
.Lloc_00061c:
    ldr r0, [r4, #16]
    cmp r0, #0
    beq .Lloc_000638
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #16]

@ File offset 0x638.
.Lloc_000638:
    ldr r0, [r4, #20]
    cmp r0, #0
    beq .Lloc_000654
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1
    str r5, [r4, #20]

@ File offset 0x654.
.Lloc_000654:
    ldr r0, [r4, #24]
    cmp r0, #0
    beq .Lloc_000670
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #24]

@ File offset 0x670.
.Lloc_000670:
    ldr r0, [r4, #4]
    mov r1, #0
    ldr r0, [r0, #192]
    bl import_veneer_0001e8
    nop {0}
    nop {0}
    bl import_veneer_0001f8
    ldr r1, [r4, #32]
    mov r5, r0
    bl import_veneer_000240
    ldr r1, [r4, #36]
    mov r0, r5
    pop {r4, r5, r6, lr}
    b import_veneer_000240

@ File offset 0x6a8.
.type sub_0006a8, %function
sub_0006a8:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_join_festa_release_components_in_order, 0x48
    .set .Lloc_0006ec, sub_0006a8 + 0x44
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #16]
    bl import_veneer_000248
    cmp r0, #0
    beq .Lloc_0006ec
    ldr r0, [r4, #20]
    bl import_veneer_000250
    cmp r0, #0
    beq .Lloc_0006ec
    ldr r0, [r4, #28]
    bl import_veneer_000258
    cmp r0, #0
    beq .Lloc_0006ec
    ldr r0, [r4, #24]
    bl import_veneer_000260
    mov r0, #1

@ File offset 0x6ec.
.Lloc_0006ec:
    pop {r4, pc}
#endif

@ File offset 0x6f0.
.type sub_0006f0, %function
sub_0006f0:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_join_festa_is_setup_complete, 20
#else
    ldrb r0, [r0, #76]
    cmp r0, #6
    moveq r0, #1
    movne r0, #0
    bx lr
#endif

@ File offset 0x704.
.type sub_000704, %function
sub_000704:
    push {r4, r5, lr}
    add r3, r0, #4
    sub sp, sp, #12
    mov r5, #0
    stm r3, {r2, r5}
    add r3, r0, #12
    ldr r2, .Lloc_00077c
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
    strb r5, [r0, #38]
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

@ File offset 0x77c.
.Lloc_00077c:
    .fill 0x4, 1, 0x00

@ File offset 0x780.
.type sub_000780, %function
sub_000780:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r4, r0
    mov r8, #1
    mov r7, #2
    ldrb r0, [r0, #77]
    cmp r0, #0
    strbeq r8, [r4, #77]
    cmpne r0, #1
    beq .Lloc_0007b8
    cmp r0, #2
    beq .Lloc_0007cc
    cmp r0, #3
    beq .Lloc_0008bc
    b .Lloc_0008c4

@ File offset 0x7b8.
.Lloc_0007b8:
    add r0, r4, #16
    ldm r0, {r0, r1, r2}
    add r2, r2, #408
    bl import_veneer_0002a0
    strb r7, [r4, #77]

@ File offset 0x7cc.
.Lloc_0007cc:
    ldr r0, [r4, #4]
    ldrb r1, [r4, #78]
    mov r6, #1
    mov r9, #3
    ldr r0, [r0, #108]
    cmp r1, #5
    ldr r0, [r0, #36]
    ldr r5, [r0, #204]
    ldrcc pc, [pc, r1, lsl #2]
    b .Lloc_000880

@ File offset 0x7f4.
.Lloc_0007f4:
    .fill 0x4, 1, 0x00

@ File offset 0x7f8.
.Lloc_0007f8:
    .fill 0x4, 1, 0x00

@ File offset 0x7fc.
.Lloc_0007fc:
    .fill 0x4, 1, 0x00

@ File offset 0x800.
.Lloc_000800:
    .fill 0x4, 1, 0x00

@ File offset 0x804.
.Lloc_000804:
    .fill 0x4, 1, 0x00

@ File offset 0x808.
.type sub_000808, %function
sub_000808:
    mov r1, #0
    add r0, r5, #424
    bl import_veneer_0002a8
    strb r8, [r4, #78]

@ File offset 0x818.
.type sub_000818, %function
sub_000818:
    mov r1, #0
    add r0, r5, #424
    bl import_veneer_0002b0
    cmp r0, #0
    nop {0}
    beq .Lloc_0008a0
    mov r1, #0
    mov r0, r5
    bl import_veneer_0002b8
    strb r7, [r4, #78]

@ File offset 0x840.
.type sub_000840, %function
sub_000840:
    mov r1, #1
    add r0, r5, #424
    bl import_veneer_0002a8
    strb r9, [r4, #78]

@ File offset 0x850.
.type sub_000850, %function
sub_000850:
    mov r1, #1
    add r0, r5, #424
    bl import_veneer_0002b0
    cmp r0, #0
    nop {0}
    beq .Lloc_0008a0
    mov r1, #1
    mov r0, r5
    bl import_veneer_0002b8
    mov r0, #4
    strb r0, [r4, #78]
    b sub_0008a4

@ File offset 0x880.
.Lloc_000880:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0002c0
    nop {0}
    nop {0}
    b sub_0008a4

@ File offset 0x8a0.
.Lloc_0008a0:
    mov r6, #0

@ File offset 0x8a4.
.type sub_0008a4, %function
sub_0008a4:
    ldr r0, [r4, #16]
    bl import_veneer_0002c8
    cmp r0, #0
    cmpne r6, #0
    strbne r9, [r4, #77]
    beq .Lloc_0008c4

@ File offset 0x8bc.
.Lloc_0008bc:
    mov r0, #1
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x8c4.
.Lloc_0008c4:
    mov r0, #0
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x8cc.
.type sub_0008cc, %function
sub_0008cc:
    ldr r1, .Lloc_0008f8
    push {r4, lr}
    mov r4, r0
    str r1, [r0], #40
    bl import_veneer_000278
    add r0, r4, #40
    bl import_veneer_000280
    ldr r1, .Lloc_0008fc
    str r1, [r0, #-40]!
    pop {r4, lr}
    b import_veneer_000180

@ File offset 0x8f8.
.Lloc_0008f8:
    .fill 0x4, 1, 0x00

@ File offset 0x8fc.
.Lloc_0008fc:
    .fill 0x4, 1, 0x00

@ File offset 0x900.
.type sub_000900, %function
sub_000900:
    push {r4, lr}
    mov r4, r0
    ldr r0, .Lloc_00092c
    str r0, [r4]
    add r0, r4, #40
    bl import_veneer_000278
    add r0, r4, #40
    bl import_veneer_000280
    ldr r1, .Lloc_000930
    str r1, [r0, #-40]!
    pop {r4, pc}

@ File offset 0x92c.
.Lloc_00092c:
    .fill 0x4, 1, 0x00

@ File offset 0x930.
.Lloc_000930:
    .fill 0x4, 1, 0x00

@ File offset 0x934.
.type sub_000934, %function
sub_000934:
    ldr r0, .Lloc_000d20
    vldr s0, .Lliteral_000d18
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_000d24
    ldr r4, .Lliteral_000d1c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0009f0
    ldr r0, .Lloc_000d24
    bl import_veneer_000288
    cmp r0, #0
    beq .Lloc_0009f0
    ldr r0, .Lloc_000d28
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0009c8
    ldr r0, .Lloc_000d28
    bl import_veneer_000288
    cmp r0, #0
    beq .Lloc_0009c8
    ldr r1, .Lloc_000d2c
    add r0, pc, #920  @ .Ldata_000d30
    str r4, [r1]

@ File offset 0x998.
.Lloc_000998:
    ldr r2, [r1]
    ldr r3, .Lliteral_000d1c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_000998
    ldr r0, .Lloc_000d28
    bl import_veneer_000290

@ File offset 0x9c8.
.Lloc_0009c8:
    ldr r0, .Lloc_000d2c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000298
    ldr r0, .Lloc_000d40
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_000d24
    bl import_veneer_000290

@ File offset 0x9f0.
.Lloc_0009f0:
    ldr r0, .Lloc_000d44
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_000a54
    ldr r0, .Lloc_000d44
    bl import_veneer_000288
    cmp r0, #0
    addne r0, pc, #820  @ .Ldata_000d48
    movne r2, r4
    beq .Lloc_000a54

@ File offset 0xa18.
.Lloc_000a18:
    ldr r1, .Lliteral_000d1c
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_000a18
    ldr r1, .Lloc_000d40
    mov r0, sp
    bl import_veneer_000298
    ldr r0, .Lloc_000d64
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_000d44
    bl import_veneer_000290

@ File offset 0xa54.
.Lloc_000a54:
    ldr r0, .Lloc_000d68
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_000b00
    ldr r0, .Lloc_000d68
    bl import_veneer_000288
    cmp r0, #0
    nop {0}
    beq .Lloc_000b00
    ldr r0, .Lloc_000d6c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_000ad8
    ldr r0, .Lloc_000d6c
    bl import_veneer_000288
    cmp r0, #0
    nop {0}
    beq .Lloc_000ad8
    ldr r1, .Lloc_000d70
    add r0, pc, #716  @ .Ldata_000d74
    str r4, [r1]

@ File offset 0xaa8.
.Lloc_000aa8:
    ldr r2, [r1]
    ldr r3, .Lliteral_000d1c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_000aa8
    ldr r0, .Lloc_000d6c
    bl import_veneer_000290

@ File offset 0xad8.
.Lloc_000ad8:
    ldr r0, .Lloc_000d70
    ldr r1, .Lloc_000d64
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000298
    ldr r0, .Lloc_000da0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_000d68
    bl import_veneer_000290

@ File offset 0xb00.
.Lloc_000b00:
    ldr r0, .Lloc_000da4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_000bac
    ldr r0, .Lloc_000da4
    bl import_veneer_000288
    cmp r0, #0
    nop {0}
    beq .Lloc_000bac
    ldr r0, .Lloc_000da8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_000b84
    ldr r0, .Lloc_000da8
    bl import_veneer_000288
    cmp r0, #0
    nop {0}
    beq .Lloc_000b84
    ldr r1, .Lloc_000dac
    add r0, pc, #604  @ .Ldata_000db0
    str r4, [r1]

@ File offset 0xb54.
.Lloc_000b54:
    ldr r2, [r1]
    ldr r3, .Lliteral_000d1c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_000b54
    ldr r0, .Lloc_000da8
    bl import_veneer_000290

@ File offset 0xb84.
.Lloc_000b84:
    ldr r0, .Lloc_000dac
    ldr r1, .Lloc_000d40
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000298
    ldr r0, .Lloc_000dcc
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_000da4
    bl import_veneer_000290

@ File offset 0xbac.
.Lloc_000bac:
    ldr r0, .Lloc_000dd0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_000c58
    ldr r0, .Lloc_000dd0
    bl import_veneer_000288
    cmp r0, #0
    nop {0}
    beq .Lloc_000c58
    ldr r0, .Lloc_000dd4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_000c30
    ldr r0, .Lloc_000dd4
    bl import_veneer_000288
    cmp r0, #0
    nop {0}
    beq .Lloc_000c30
    ldr r1, .Lloc_000dd8
    add r0, pc, #476  @ .Ldata_000ddc
    str r4, [r1]

@ File offset 0xc00.
.Lloc_000c00:
    ldr r2, [r1]
    ldr r3, .Lliteral_000d1c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_000c00
    ldr r0, .Lloc_000dd4
    bl import_veneer_000290

@ File offset 0xc30.
.Lloc_000c30:
    ldr r0, .Lloc_000dd8
    ldr r1, .Lloc_000dcc
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000298
    ldr r0, .Lloc_000e10
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_000dd0
    bl import_veneer_000290

@ File offset 0xc58.
.Lloc_000c58:
    ldr r0, .Lloc_000e14
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_000cbc
    ldr r0, .Lloc_000e14
    bl import_veneer_000288
    cmp r0, #0
    addne r0, pc, #412  @ .Ldata_000e18
    movne r2, r4
    beq .Lloc_000cbc

@ File offset 0xc80.
.Lloc_000c80:
    ldr r1, .Lliteral_000d1c
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_000c80
    ldr r1, .Lloc_000d64
    mov r0, sp
    bl import_veneer_000298
    ldr r0, .Lloc_000e40
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_000e14
    bl import_veneer_000290

@ File offset 0xcbc.
.Lloc_000cbc:
    ldr r0, .Lloc_000e44
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_000e94
    ldr r0, .Lloc_000e44
    bl import_veneer_000288
    cmp r0, #0
    addne r0, pc, #360  @ .Ldata_000e48
    movne r2, r4
    beq .Lloc_000e94

@ File offset 0xce4.
.Lloc_000ce4:
    ldr r1, .Lliteral_000d1c
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_000ce4
    ldr r1, .Lloc_000e40
    mov r0, sp
    bl import_veneer_000298
    ldr r0, .Lloc_000e84
    ldm sp, {r1, r2}
    b .Lloc_000e88

@ File offset 0xd18.
.Lliteral_000d18:
    .word 0x3f32b8c3

@ File offset 0xd1c.
.Lliteral_000d1c:
    .word 0x01000193

@ File offset 0xd20.
.Lloc_000d20:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xd24.
.Lloc_000d24:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xd28.
.Lloc_000d28:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xd2c.
.Lloc_000d2c:
    .fill 0x4, 1, 0x00

@ File offset 0xd30.
.Ldata_000d30:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xd40.
.Lloc_000d40:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance12InstanceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671efc)
@ File offset 0xd44.
.Lloc_000d44:
    .fill 0x4, 1, 0x00

@ File offset 0xd48.
.Ldata_000d48:
    .asciz "Node::DagNode::InstanceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance12InstanceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f00)
@ File offset 0xd64.
.Lloc_000d64:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance13TransformNodeENS3_12InstanceNodeEE13s_InheritanceE (VA 0x00671f14)
@ File offset 0xd68.
.Lloc_000d68:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8instance13TransformNode11GetTypeHashEvE4hash (VA 0x00672130)
@ File offset 0xd6c.
.Lloc_000d6c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8instance13TransformNode11GetTypeHashEvE4hash (VA 0x00672134)
@ File offset 0xd70.
.Lloc_000d70:
    .fill 0x4, 1, 0x00

@ File offset 0xd74.
.Ldata_000d74:
    .asciz "Node::DagNode::InstanceNode::TransformNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance13TransformNodeENS3_12InstanceNodeEE13s_InheritanceE (VA 0x00671f18)
@ File offset 0xda0.
.Lloc_000da0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xda4.
.Lloc_000da4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xda8.
.Lloc_000da8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xdac.
.Lloc_000dac:
    .fill 0x4, 1, 0x00

@ File offset 0xdb0.
.Ldata_000db0:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xdcc.
.Lloc_000dcc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xdd0.
.Lloc_000dd0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xdd4.
.Lloc_000dd4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xdd8.
.Lloc_000dd8:
    .fill 0x4, 1, 0x00

@ File offset 0xddc.
.Ldata_000ddc:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xe10.
.Lloc_000e10:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field9FieldNodeENS1_8instance12InstanceNodeEE13s_InheritanceE (VA 0x00671ea8)
@ File offset 0xe14.
.Lloc_000e14:
    .fill 0x4, 1, 0x00

@ File offset 0xe18.
.Ldata_000e18:
    .asciz "Node::DagNode::InstanceNode::FieldNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field9FieldNodeENS1_8instance12InstanceNodeEE13s_InheritanceE (VA 0x00671eac)
@ File offset 0xe40.
.Lloc_000e40:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18IField3DObjectNodeENS3_9FieldNodeEE13s_InheritanceE (VA 0x00671e9c)
@ File offset 0xe44.
.Lloc_000e44:
    .fill 0x4, 1, 0x00

@ File offset 0xe48.
.Ldata_000e48:
    .asciz "Node::DagNode::InstanceNode::FieldNode::Field3DObjectNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18IField3DObjectNodeENS3_9FieldNodeEE13s_InheritanceE (VA 0x00671ea0)
@ File offset 0xe84.
.Lloc_000e84:
    .fill 0x4, 1, 0x00

@ File offset 0xe88.
.Lloc_000e88:
    stm r0, {r1, r2}
    ldr r0, .Lloc_000e44
    bl import_veneer_000290

@ File offset 0xe94.
.Lloc_000e94:
    ldr r0, .Lloc_000f08
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_000f00
    ldr r0, .Lloc_000f08
    bl import_veneer_000288
    cmp r0, #0
    addne r0, pc, #84  @ .Ldata_000f0c
    movne r2, r4
    beq .Lloc_000f00

@ File offset 0xebc.
.Lloc_000ebc:
    ldr r1, .Lliteral_000d1c
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_000ebc
    ldr r1, .Lloc_000da0
    mov r0, sp
    bl import_veneer_000298
    ldr r0, .Lloc_000f4c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_000f08
    pop {r4, lr}
    b import_veneer_000290

@ File offset 0xf00.
.Lloc_000f00:
    add sp, sp, #8
    pop {r4, pc}

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18FieldTransformNodeENS1_8instance13TransformNodeEE13s_InheritanceE (VA 0x00671e90)
@ File offset 0xf08.
.Lloc_000f08:
    .fill 0x4, 1, 0x00

@ File offset 0xf0c.
.Ldata_000f0c:
    .asciz "Node::DagNode::InstanceNode::TransformNode::FieldTransformNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18FieldTransformNodeENS1_8instance13TransformNodeEE13s_InheritanceE (VA 0x00671e94)
@ File offset 0xf4c.
.Lloc_000f4c:
    .fill 0x4, 1, 0x00

@ File offset 0xf50.
#include "control_object.inc"
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
@ File offset 0x1000.
text_end:
rodata_start:
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00
    .word 0x6946354e, 0x31646c65, 0x65694632, 0x6947646c
    .word 0x63696d6d, 0x4e00456b, 0x65694635, 0x3132646c
    .word 0x6c656946, 0x6d694764, 0x6b63696d, 0x6e696f4a
    .word 0x74736546, 0xff004561, 0x00000000, 0x00000000
    .fill 0xfac, 1, 0x00

@ File offset 0x2000.
code_range_end:
module_name:
    .asciz "FieldGimmickJoinFesta"

@ File offset 0x2016.
module_name_end:
    .byte 0x00, 0x00

@ File offset 0x2018.
segments:
    .word 0x000180, 0xe80, 0  @ segment 0
    .word 0x001000, 0xd4, 1  @ segment 1
    .word 0x003780, 0x88, 2  @ segment 2
    .word 0x000000, 0x0, 0  @ segment 3
    .word 0x000000, 0x0, 0  @ segment 4

@ File offset 0x2054.
segments_end:
named_exports:
    .word 0x00206c, ((nnroControlObject_ - text_start) << 4)  @ nnroControlObject_

@ File offset 0x205c.
named_exports_end:
export_tree:
    .word 0x0001ffff, 0x00000000, 0x80000000, 0x00008001

@ File offset 0x206c.
export_strings:
export_tree_end:
    .asciz "nnroControlObject_"

@ File offset 0x207f.
export_strings_end:
    .byte 0x00

@ File offset 0x2080.
import_modules:
    .word 0x0025f8, 0x002548, 0, 0x002548, 3  @ FieldRo
    .word 0x002600, 0x002548, 0, 0x002560, 19  @ JoinFesta

@ File offset 0x20a8.
import_modules_end:
import_patches:
    cro_patch ((.Lloc_00028c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000294 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000184 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000f08 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000e44 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000e14 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000d24 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000d44 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000d68 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000da4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000dd0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000d28 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000d6c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000da8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000dd4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000274 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00027c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00026c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000284 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00029c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000f4c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000e84 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000e40 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000d40 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000d64 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000da0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000dcc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000e10 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00020c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000214 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000244 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00018c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00024c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00021c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000194 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000254 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00022c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000264 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00023c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000224 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00019c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00025c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000234 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000204 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00000001, 2, 1, 0, 0, 0x8
    cro_patch 0x00000081, 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_000d2c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000d70 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000dac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000dd8 - text_start) << 4), 2, 1, 0, 0, 0x0

@ File offset 0x23d8.
import_patches_end:
named_imports:
    .word 0x00260a, 0x0020a8  @ __cxa_guard_acquire (VA 0x00302988 Thumb)
    .word 0x00261e, 0x0020b4  @ __cxa_guard_release (VA 0x00103e60 Thumb)
    .word 0x002632, 0x0020c0  @ _ZdlPv (VA 0x0030181c ARM)
    .word 0x002639, 0x0020cc  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18FieldTransformNodeENS1_8instance13TransformNodeEE13s_InheritanceE (VA 0x00671e90)
    .word 0x0026bd, 0x0020d8  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18IField3DObjectNodeENS3_9FieldNodeEE13s_InheritanceE (VA 0x00671e9c)
    .word 0x002733, 0x0020e4  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field9FieldNodeENS1_8instance12InstanceNodeEE13s_InheritanceE (VA 0x00671ea8)
    .word 0x0027ac, 0x0020f0  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
    .word 0x00280e, 0x0020fc  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance12InstanceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671efc)
    .word 0x002882, 0x002108  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance13TransformNodeENS3_12InstanceNodeEE13s_InheritanceE (VA 0x00671f14)
    .word 0x0028fd, 0x002114  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
    .word 0x002971, 0x002120  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
    .word 0x0029f4, 0x00212c  @ _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
    .word 0x002a3a, 0x002138  @ _ZGVZN4gfl215renderingengine10scenegraph8instance13TransformNode11GetTypeHashEvE4hash (VA 0x00672130)
    .word 0x002a90, 0x002144  @ _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
    .word 0x002ae5, 0x002150  @ _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
    .word 0x002b43, 0x00215c  @ _ZN3app4util4Heap6CreateEPN4gfl24heap11CtrHeapBaseES5_PNS3_11NwAllocatorES7_PNS2_4util15GLHeapAllocatorESA_ (VA 0x0030f280 ARM)
    .word 0x002baf, 0x002168  @ _ZN3app4util4Heap6DeleteEv (VA 0x0030f384 ARM)
    .word 0x002bca, 0x002174  @ _ZN3app4util4HeapC1Ev (VA 0x0030f44c ARM)
    .word 0x002be0, 0x002180  @ _ZN3app4util4HeapD1Ev (VA 0x0030f4a4 ARM)
    .word 0x002bf6, 0x00218c  @ _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
    .word 0x002c49, 0x002198  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18FieldTransformNodeENS1_8instance13TransformNodeEE13s_InheritanceE (VA 0x00671e94)
    .word 0x002ccb, 0x0021a4  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18IField3DObjectNodeENS3_9FieldNodeEE13s_InheritanceE (VA 0x00671ea0)
    .word 0x002d3f, 0x0021b0  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field9FieldNodeENS1_8instance12InstanceNodeEE13s_InheritanceE (VA 0x00671eac)
    .word 0x002db6, 0x0021bc  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
    .word 0x002e16, 0x0021c8  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance12InstanceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f00)
    .word 0x002e88, 0x0021d4  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance13TransformNodeENS3_12InstanceNodeEE13s_InheritanceE (VA 0x00671f18)
    .word 0x002f01, 0x0021e0  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
    .word 0x002f73, 0x0021ec  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
    .word 0x002ff4, 0x0021f8  @ _ZN4gfl22ro9RoManager10LoadModuleEPNS_2fs16AsyncFileManagerEPKcPNS_4heap11CtrHeapBaseENS0_8FixLevelE (VA 0x00344740 ARM)
    .word 0x003059, 0x002204  @ _ZN4gfl22ro9RoManager11StartModuleEPN2nn2ro6ModuleEb (VA 0x00344888 ARM)
    .word 0x00308e, 0x002210  @ _ZN4gfl22ro9RoManager13DisposeModuleEPN2nn2ro6ModuleE (VA 0x0034497c ARM)
    .word 0x0030c4, 0x00221c  @ _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta28JoinFestaPersonalDataManagerEE11GetInstanceEv (VA 0x00357788 ARM)
    .word 0x00312a, 0x002228  @ _ZN4gfl24base17SingletonAccessorINS_2ro9RoManagerEE11GetInstanceEv (VA 0x003577a8 ARM)
    .word 0x00316d, 0x002234  @ _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
    .word 0x00318f, 0x002264  @ _ZN5Field9MoveModel21FieldMoveModelManager10SetupModelEj (VA 0x004113a0 ARM)
    .word 0x0031c8, 0x002354  @ _ZN7poke_3d5model17CharaModelFactory13IsModelLoadedEj (VA 0x004a4ca0 ARM)
    .word 0x0031fe, 0x002360  @ _ZN7poke_3d5model17CharaModelFactory14LoadModelAsyncEj (VA 0x004116b0 ARM)
    .word 0x003235, 0x00236c  @ _ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager30GetScriptTalkFieldPersonalDataEv (VA 0x00473db0 ARM)
    .word 0x00328d, 0x002378  @ _ZNK7GameSys11GameManager19GetAsyncFileManagerEv (VA 0x004a3220 ARM)
    .word 0x0032be, 0x002384  @ _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
    .word 0x0032de, 0x002390  @ _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .word 0x003304, 0x00239c  @ _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .word 0x00332d, 0x0023a8  @ _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
    .word 0x003371, 0x0023b4  @ _ZZN4gfl215renderingengine10scenegraph8instance13TransformNode11GetTypeHashEvE4hash (VA 0x00672134)
    .word 0x0033c5, 0x0023c0  @ _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
    .word 0x003418, 0x0023cc  @ _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)

@ File offset 0x2548.
named_imports_end:
anonymous_imports:
    .word 0x33f9c0, 0x002240  @ FieldRo anonymous export (segment 0+0x33f9c)
    .word 0x6de080, 0x00224c  @ FieldRo anonymous export (segment 0+0x6de08)
    .word 0x3616c0, 0x002258  @ FieldRo anonymous export (segment 0+0x3616c)
    .word 0x08b0c0, 0x002270  @ JoinFesta anonymous export (segment 0+0x8b0c)
    .word 0x08bfc0, 0x00227c  @ JoinFesta anonymous export (segment 0+0x8bfc)
    .word 0x08ca80, 0x002288  @ JoinFesta anonymous export (segment 0+0x8ca8)
    .word 0x0ac0c0, 0x002294  @ JoinFesta anonymous export (segment 0+0xac0c)
    .word 0x090900, 0x0022a0  @ JoinFesta anonymous export (segment 0+0x9090)
    .word 0x0910c0, 0x0022ac  @ JoinFesta anonymous export (segment 0+0x910c)
    .word 0x091700, 0x0022b8  @ JoinFesta anonymous export (segment 0+0x9170)
    .word 0x095b80, 0x0022c4  @ JoinFesta anonymous export (segment 0+0x95b8)
    .word 0x095bc0, 0x0022d0  @ JoinFesta anonymous export (segment 0+0x95bc)
    .word 0x095c40, 0x0022dc  @ JoinFesta anonymous export (segment 0+0x95c4)
    .word 0x0bbb80, 0x0022e8  @ JoinFesta anonymous export (segment 0+0xbbb8)
    .word 0x0bd080, 0x0022f4  @ JoinFesta anonymous export (segment 0+0xbd08)
    .word 0x0bd440, 0x002300  @ JoinFesta anonymous export (segment 0+0xbd44)
    .word 0x0bfd00, 0x00230c  @ JoinFesta anonymous export (segment 0+0xbfd0)
    .word 0x0c0c80, 0x002318  @ JoinFesta anonymous export (segment 0+0xc0c8)
    .word 0x0c1f80, 0x002324  @ JoinFesta anonymous export (segment 0+0xc1f8)
    .word 0x0c3f00, 0x002330  @ JoinFesta anonymous export (segment 0+0xc3f0)
    .word 0x0cc080, 0x00233c  @ JoinFesta anonymous export (segment 0+0xcc08)
    .word 0x0cd9c0, 0x002348  @ JoinFesta anonymous export (segment 0+0xcd9c)

@ File offset 0x25f8.
anonymous_imports_end:
import_strings:
    .asciz "FieldRo"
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
    .asciz "_ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta28JoinFestaPersonalDataManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24base17SingletonAccessorINS_2ro9RoManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl25debug9GFLassertEPKcjiS2_"
    .asciz "_ZN5Field9MoveModel21FieldMoveModelManager10SetupModelEj"
    .asciz "_ZN7poke_3d5model17CharaModelFactory13IsModelLoadedEj"
    .asciz "_ZN7poke_3d5model17CharaModelFactory14LoadModelAsyncEj"
    .asciz "_ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager30GetScriptTalkFieldPersonalDataEv"
    .asciz "_ZNK7GameSys11GameManager19GetAsyncFileManagerEv"
    .asciz "_ZnwjPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZTVN10__cxxabiv117__class_type_infoE"
    .asciz "_ZTVN10__cxxabiv120__si_class_type_infoE"
    .asciz "_ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8instance13TransformNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash"

@ File offset 0x3474.
import_strings_end:
internal_patches:
    cro_patch ((.Lloc_000d20 - text_start) << 4), 2, 2, 0, 0, 0x0
    cro_patch ((control_state_ptr - text_start) << 4), 2, 2, 0, 0, 0x4
    cro_patch ((control_end - text_start) << 4), 2, 0, 0, 0, 0x7b4
    cro_patch ((.Lloc_000384 - text_start) << 4), 2, 0, 0, 0, 0x21c
    cro_patch ((.Lloc_000388 - text_start) << 4), 2, 0, 0, 0, 0x224
    cro_patch ((.Lloc_00038c - text_start) << 4), 2, 0, 0, 0, 0x23c
    cro_patch ((.Lloc_000390 - text_start) << 4), 2, 0, 0, 0, 0x254
    cro_patch ((.Lloc_000394 - text_start) << 4), 2, 0, 0, 0, 0x278
    cro_patch ((.Lloc_000398 - text_start) << 4), 2, 0, 0, 0, 0x29c
    cro_patch ((.Lloc_0007f4 - text_start) << 4), 2, 0, 0, 0, 0x688
    cro_patch ((.Lloc_0007f8 - text_start) << 4), 2, 0, 0, 0, 0x698
    cro_patch ((.Lloc_0007fc - text_start) << 4), 2, 0, 0, 0, 0x6c0
    cro_patch ((.Lloc_000800 - text_start) << 4), 2, 0, 0, 0, 0x6d0
    cro_patch ((.Lloc_000804 - text_start) << 4), 2, 0, 0, 0, 0x724
    cro_patch ((control_jump_table - text_start) << 4), 2, 0, 0, 0, 0xdf8
    cro_patch 0x0000de80, 2, 0, 0, 0, 0xe00
    cro_patch 0x0000dec0, 2, 0, 0, 0, 0xe08
    cro_patch 0x0000df00, 2, 0, 0, 0, 0xe14
    cro_patch 0x0000df40, 2, 0, 0, 0, 0xe24
    cro_patch 0x00000741, 2, 0, 0, 0, 0x150
    cro_patch 0x00000b81, 2, 0, 0, 0, 0x150
    cro_patch 0x000007c1, 2, 0, 0, 0, 0x154
    cro_patch 0x00000781, 2, 0, 0, 0, 0x158
    cro_patch 0x00000601, 2, 0, 0, 0, 0x15c
    cro_patch 0x00000841, 2, 0, 0, 0, 0x160
    cro_patch 0x00000801, 2, 0, 0, 0, 0x164
    cro_patch 0x00000881, 2, 0, 0, 0, 0x168
    cro_patch 0x000008c1, 2, 0, 0, 0, 0x170
    cro_patch 0x00000701, 2, 0, 0, 0, 0x178
    cro_patch 0x000005c1, 2, 0, 0, 0, 0x17c
    cro_patch 0x00000681, 2, 0, 0, 0, 0x180
    cro_patch 0x000006c1, 2, 0, 0, 0, 0x184
    cro_patch 0x00000641, 2, 0, 0, 0, 0x18c
    cro_patch 0x00000581, 2, 0, 0, 0, 0x194
    cro_patch 0x00000541, 2, 0, 0, 0, 0x1a4
    cro_patch 0x00000c01, 2, 0, 0, 0, 0x1b4
    cro_patch 0x00000bc1, 2, 0, 0, 0, 0x1b8
    cro_patch 0x00000a41, 2, 0, 0, 0, 0x1e8
    cro_patch 0x00000c81, 2, 0, 0, 0, 0x2b0
    cro_patch 0x00000c41, 2, 0, 0, 0, 0x2b4
    cro_patch 0x00000cc1, 2, 0, 0, 0, 0x2d8
    cro_patch 0x00000d01, 2, 0, 0, 0, 0x2e0
    cro_patch 0x00000b41, 2, 0, 0, 0, 0x2e8
    cro_patch 0x00000a01, 2, 0, 0, 0, 0x2ec
    cro_patch 0x00000ac1, 2, 0, 0, 0, 0x474
    cro_patch 0x00000b01, 2, 0, 0, 0, 0x528
    cro_patch 0x00000a81, 2, 0, 0, 0, 0x570
    cro_patch 0x000009c1, 2, 0, 0, 0, 0x74c
    cro_patch 0x00000981, 2, 0, 0, 0, 0x780
    cro_patch 0x00000101, 2, 1, 0, 0, 0x0
    cro_patch 0x00000501, 2, 1, 0, 0, 0x0
    cro_patch 0x00000941, 2, 1, 0, 0, 0x8
    cro_patch 0x00000041, 2, 1, 0, 0, 0x14
    cro_patch 0x000000c1, 2, 1, 0, 0, 0x2b
    cro_patch ((.Lloc_000320 - text_start) << 4), 2, 1, 0, 0, 0x54
    cro_patch ((.Lloc_000330 - text_start) << 4), 2, 1, 0, 0, 0x54
    cro_patch ((.Lloc_0008fc - text_start) << 4), 2, 1, 0, 0, 0x54
    cro_patch ((.Lloc_000930 - text_start) << 4), 2, 1, 0, 0, 0x54
    cro_patch ((.Lloc_00077c - text_start) << 4), 2, 1, 0, 0, 0x98
    cro_patch ((.Lloc_0008f8 - text_start) << 4), 2, 1, 0, 0, 0x98
    cro_patch ((.Lloc_00092c - text_start) << 4), 2, 1, 0, 0, 0x98
    cro_patch ((control_pair_a_start - text_start) << 4), 2, 0, 0, 0, 0xe7c
    cro_patch ((control_pair_a_end - text_start) << 4), 2, 0, 0, 0, 0xe80
    cro_patch ((control_pair_b_start - text_start) << 4), 2, 1, 0, 0, 0xd4
    cro_patch ((control_pair_b_end - text_start) << 4), 2, 1, 0, 0, 0xd4

@ File offset 0x3780.
data:
internal_patches_end:
data_start:
    .fill 0x88, 1, 0x00

@ File offset 0x3808.
data_end:
    .fill 0x7f8, 1, 0xcc

cro_end:
