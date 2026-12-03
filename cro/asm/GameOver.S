#include "layout.inc"
#include "record_macros.inc"
#include "cpp_body.inc"

@ CRO header digests and section descriptors. Locations are file offsets.
    .word 0xa36bdd64, 0xf79039dd, 0xd757dd25, 0x68a240b8
    .word 0xcf8ac0ec, 0x13cca2da, 0x4839eb44, 0xac4b92d3
    .word 0xd272e836, 0xfb8f4725, 0xebe7f1bf, 0x16e80c56
    .word 0x4b9003e9, 0x4c635cf3, 0xbc13f589, 0xcdba8b8f
    .word 0xd105f4dd, 0x7162fadb, 0x6ab7dc33, 0xc859d2db
    .word 0xa20a22ce, 0xf010adf8, 0x2169fcdd, 0x5e8e6446
    .word 0x45d5c0f2, 0xcd3e986a, 0xfc14e312, 0x918719fa
    .word 0x2484fc79, 0xb1ae3b34, 0x47575432, 0x0156e82a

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
    .word 0x003060, 0x0  @ indexed_exports
    file_range export_strings, export_strings_end  @ export_strings
    record_table export_tree, export_tree_end, 8  @ export_tree
    .word 0x003074, 0x0  @ import_modules
    record_table import_patches, import_patches_end, 12  @ import_patches
    record_table named_imports, named_imports_end, 8  @ named_imports
    .word 0x00387c, 0x0  @ indexed_imports
    .word 0x00387c, 0x0  @ anonymous_imports
    file_range import_strings, import_strings_end  @ import_strings
    .word 0x004c10, 0x0  @ unknown_120
    record_table internal_patches, internal_patches_end, 12  @ internal_patches
    .word 0x004c10, 0x0  @ unknown_130
    .fill 0x48, 1, 0x00

@ Import _ZN6applib5frame7Manager4MainEv (VA 0x003edd58 ARM)
@ File offset 0x180.
import_veneer_000180:
text_start:
    cro_import_veneer .Lloc_000184

@ Import _ZN3app4util19AppRenderingManager6UpdateEv (VA 0x0030b844 ARM)
@ File offset 0x188.
import_veneer_000188:
    cro_import_veneer .Lloc_00018c

@ Import _ZN3app4util19AppRenderingManager7PreDrawEv (VA 0x0030ba38 ARM)
@ File offset 0x190.
import_veneer_000190:
    cro_import_veneer .Lloc_000194

@ Import _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
@ File offset 0x198.
import_veneer_000198:
    cro_import_veneer .Lloc_00019c

@ Import _ZNK7GameSys11GameManager19GetAsyncFileManagerEv (VA 0x004a3220 ARM)
@ File offset 0x1a0.
import_veneer_0001a0:
    cro_import_veneer .Lloc_0001a4

@ Import _ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiNS0_8HeapTypeEbPKc (VA 0x00358174 ARM)
@ File offset 0x1a8.
import_veneer_0001a8:
    cro_import_veneer .Lloc_0001ac

@ Import _ZN6applib5frame7ManagerC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003ee0c4 ARM)
@ File offset 0x1b0.
import_veneer_0001b0:
    cro_import_veneer .Lloc_0001b4

@ Import _ZN3app4util19AppRenderingManagerC1Ev (VA 0x0030bbf0 ARM)
@ File offset 0x1b8.
import_veneer_0001b8:
    cro_import_veneer .Lloc_0001bc

@ Import __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
@ File offset 0x1c0.
import_veneer_0001c0:
    cro_import_veneer .Lloc_0001c4

@ Import __aeabi_memcpy4 (VA 0x00108b84 ARM)
@ File offset 0x1c8.
import_veneer_0001c8:
    cro_import_veneer .Lloc_0001cc

@ Import _ZN3app4util19AppRenderingManager16StartAsyncCreateERKNS1_11DescriptionEPNS0_4HeapEPN6System13nijiAllocatorEPN4gfl22fs16AsyncFileManagerE (VA 0x00308570 ARM)
@ File offset 0x1d0.
import_veneer_0001d0:
    cro_import_veneer .Lloc_0001d4

@ Import _ZNK3app4util19AppRenderingManager9IsCreatedEv (VA 0x0048e91c ARM)
@ File offset 0x1d8.
import_veneer_0001d8:
    cro_import_veneer .Lloc_0001dc

@ Import _ZN6applib5frame7Manager8CallProcEPNS0_9CellSuperE (VA 0x003ee084 ARM)
@ File offset 0x1e0.
import_veneer_0001e0:
    cro_import_veneer .Lloc_0001e4

@ Import _ZNK3app4util19AppRenderingManager10CanDestroyEv (VA 0x0048e904 ARM)
@ File offset 0x1e8.
import_veneer_0001e8:
    cro_import_veneer .Lloc_0001ec

@ Import _ZN6applib5frame7Manager3EndEv (VA 0x003edca0 ARM)
@ File offset 0x1f0.
import_veneer_0001f0:
    cro_import_veneer .Lloc_0001f4

@ Import _ZN4gfl24heap7Manager10DeleteHeapEPNS0_11CtrHeapBaseE (VA 0x00358200 ARM)
@ File offset 0x1f8.
import_veneer_0001f8:
    cro_import_veneer .Lloc_0001fc

@ Import _ZN6applib5frame7Manager4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x003edd04 ARM)
@ File offset 0x200.
import_veneer_000200:
    cro_import_veneer .Lloc_000204

@ Import _ZN3app4util19AppRenderingManager4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x0030ac78 ARM)
@ File offset 0x208.
import_veneer_000208:
    cro_import_veneer .Lloc_00020c

@ Import _ZdlPv (VA 0x0030181c ARM)
@ File offset 0x210.
import_veneer_000210:
    cro_import_veneer .Lloc_000214

@ Import _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
@ File offset 0x218.
import_veneer_000218:
    cro_import_veneer .Lloc_00021c

@ Import _ZN3app4util4HeapC1Ev (VA 0x0030f44c ARM)
@ File offset 0x220.
import_veneer_000220:
    cro_import_veneer .Lloc_000224

@ Import _ZN3app4util4Heap15LocalHeapCreateEPN4gfl24heap11CtrHeapBaseES5_jj (VA 0x0030f19c ARM)
@ File offset 0x228.
import_veneer_000228:
    cro_import_veneer .Lloc_00022c

@ Import _ZN7GameSys8GameProc14GetGameManagerEv (VA 0x003f3b30 ARM)
@ File offset 0x230.
import_veneer_000230:
    cro_import_veneer .Lloc_000234

@ Import _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
@ File offset 0x238.
import_veneer_000238:
    cro_import_veneer .Lloc_00023c

@ Import _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
@ File offset 0x240.
import_veneer_000240:
    cro_import_veneer .Lloc_000244

@ Import _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
@ File offset 0x248.
import_veneer_000248:
    cro_import_veneer .Lloc_00024c

@ Import _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
@ File offset 0x250.
import_veneer_000250:
    cro_import_veneer .Lloc_000254

@ Import _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
@ File offset 0x258.
import_veneer_000258:
    cro_import_veneer .Lloc_00025c

@ Import _ZN3app2ui6UIViewC2EPNS_4util4HeapEPN4gfl24heap11NwAllocatorES8_ (VA 0x002e7fb8 ARM)
@ File offset 0x260.
import_veneer_000260:
    cro_import_veneer .Lloc_000264

@ Import _ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE (VA 0x002e6b98 ARM)
@ File offset 0x268.
import_veneer_000268:
    cro_import_veneer .Lloc_00026c

@ Import _ZN3app2ui6UIView21SetLayoutTransferAreaEN4gfl23lyt10MemoryAreaE (VA 0x002e78ec ARM)
@ File offset 0x270.
import_veneer_000270:
    cro_import_veneer .Lloc_000274

@ Import _ZN3app2ui6UIView20CreateGraphicsSystemEPNS_4util4HeapEb (VA 0x002e7720 ARM)
@ File offset 0x278.
import_veneer_000278:
    cro_import_veneer .Lloc_00027c

@ Import _ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjjiii (VA 0x002e7ba8 ARM)
@ File offset 0x280.
import_veneer_000280:
    cro_import_veneer .Lloc_000284

@ Import _ZN3app4util7G2DUtil21SetRegisterPlayerNameEjPKN8Savedata8MyStatusE (VA 0x003c165c ARM)
@ File offset 0x288.
import_veneer_000288:
    cro_import_veneer .Lloc_00028c

@ Import _ZN3app2ui6UIView21SetTextboxPaneMessageEjji (VA 0x002e7980 ARM)
@ File offset 0x290.
import_veneer_000290:
    cro_import_veneer .Lloc_000294

@ Import _ZN3app2ui6UIView8Delete2DEv (VA 0x002e7dec ARM)
@ File offset 0x298.
import_veneer_000298:
    cro_import_veneer .Lloc_00029c

@ Import _ZN3app2ui6UIView20DeleteGraphicsSystemEv (VA 0x002e7818 ARM)
@ File offset 0x2a0.
import_veneer_0002a0:
    cro_import_veneer .Lloc_0002a4

@ Import _ZN3app2ui6UIViewD2Ev (VA 0x002e806c ARM)
@ File offset 0x2a8.
import_veneer_0002a8:
    cro_import_veneer .Lloc_0002ac

@ Import _ZN4gfl24base17SingletonAccessorINS_4Fade11FadeManagerEE11GetInstanceEv (VA 0x003577c8 ARM)
@ File offset 0x2b0.
import_veneer_0002b0:
    cro_import_veneer .Lloc_0002b4

@ Import _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
@ File offset 0x2b8.
import_veneer_0002b8:
    cro_import_veneer .Lloc_0002bc

@ Import _ZN4gfl24Fade11FadeManager9RequestInENS0_4DISPENS0_9FADE_TYPEEj (VA 0x003573e4 ARM)
@ File offset 0x2c0.
import_veneer_0002c0:
    cro_import_veneer .Lloc_0002c4

@ Import _ZN4gfl24Fade11FadeManager5IsEndENS0_4DISPE (VA 0x00357174 ARM)
@ File offset 0x2c8.
import_veneer_0002c8:
    cro_import_veneer .Lloc_0002cc

@ Import _ZN3app2ui6UIView22SetInputEnabledAllViewEb (VA 0x002e79f4 ARM)
@ File offset 0x2d0.
import_veneer_0002d0:
    cro_import_veneer .Lloc_0002d4

@ Import _ZN4gfl24Fade11FadeManager17RequestDefaultOutENS0_4DISPE (VA 0x00356dd4 ARM)
@ File offset 0x2d8.
import_veneer_0002d8:
    cro_import_veneer .Lloc_0002dc

@ Import _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
@ File offset 0x2e0.
import_veneer_0002e0:
    cro_import_veneer .Lloc_0002e4

@ Import _ZN4gfl24Fade11FadeManager8ForceOutENS0_4DISPEPKNS_4math7Vector4E (VA 0x00357370 ARM)
@ File offset 0x2e8.
import_veneer_0002e8:
    cro_import_veneer .Lloc_0002ec

@ Import _ZN4gfl22fs16AsyncFileManager17AddArcFileOpenReqERKNS1_14ArcFileOpenReqE (VA 0x0033f38c ARM)
@ File offset 0x2f0.
import_veneer_0002f0:
    cro_import_veneer .Lloc_0002f4

@ Import _ZNK4gfl22fs16AsyncFileManager21IsArcFileOpenFinishedEj (VA 0x0049721c ARM)
@ File offset 0x2f8.
import_veneer_0002f8:
    cro_import_veneer .Lloc_0002fc

@ Import _ZN4gfl22fs16AsyncFileManager21AddArcFileLoadDataReqERKNS1_18ArcFileLoadDataReqE (VA 0x0033fcc0 ARM)
@ File offset 0x300.
import_veneer_000300:
    cro_import_veneer .Lloc_000304

@ Import _ZNK4gfl22fs16AsyncFileManager25IsArcFileLoadDataFinishedEPPv (VA 0x00497524 ARM)
@ File offset 0x308.
import_veneer_000308:
    cro_import_veneer .Lloc_00030c

@ Import _ZN4gfl22fs16AsyncFileManager18AddArcFileCloseReqERKNS1_15ArcFileCloseReqE (VA 0x0033f6e8 ARM)
@ File offset 0x310.
import_veneer_000310:
    cro_import_veneer .Lloc_000314

@ Import _ZNK4gfl22fs16AsyncFileManager22IsArcFileCloseFinishedEj (VA 0x00497320 ARM)
@ File offset 0x318.
import_veneer_000318:
    cro_import_veneer .Lloc_00031c

@ Import _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
@ File offset 0x320.
import_veneer_000320:
    cro_import_veneer .Lloc_000324

@ Import _ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE (VA 0x00498fd8 ARM)
@ File offset 0x328.
import_veneer_000328:
    cro_import_veneer .Lloc_00032c

@ Import _ZN5Sound6PlaySEEjjij (VA 0x003ae7a8 ARM)
@ File offset 0x330.
import_veneer_000330:
    cro_import_veneer .Lloc_000334

@ Import _ZNK4gfl22ui10TouchPanel14IsTouchTriggerEv (VA 0x00497fb0 ARM)
@ File offset 0x338.
import_veneer_000338:
    cro_import_veneer .Lloc_00033c

@ Import __cxa_guard_acquire (VA 0x00302988 Thumb)
@ File offset 0x340.
import_veneer_000340:
    cro_import_veneer .Lloc_000344

@ Import __cxa_guard_release (VA 0x00103e60 Thumb)
@ File offset 0x348.
import_veneer_000348:
    cro_import_veneer .Lloc_00034c

@ Import _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
@ File offset 0x350.
import_veneer_000350:
    cro_import_veneer .Lloc_000354

@ File offset 0x358.
.type sub_000358, %function
sub_000358:
#ifdef CRO_USE_CPP
    cpp_body game_over_return_constant, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x360.
.type sub_000360, %function
sub_000360:
#ifdef CRO_USE_CPP
    cpp_body game_over_return_1_at_000360, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x368.
.type sub_000368, %function
sub_000368:
#ifdef CRO_USE_CPP
    cpp_body game_over_return_1_at_000360, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x370.
.type sub_000370, %function
sub_000370:
#ifdef CRO_USE_CPP
    cpp_body game_over_empty_callback_at_000370, 4
#else
    bx lr
#endif

@ File offset 0x374.
.type sub_000374, %function
sub_000374:
#ifdef CRO_USE_CPP
    cpp_body game_over_empty_callback_at_000370, 4
#else
    bx lr
#endif

@ File offset 0x378.
.type sub_000378, %function
sub_000378:
#ifdef CRO_USE_CPP
    cpp_body game_over_empty_callback_at_000370, 4
#else
    bx lr
#endif

@ File offset 0x37c.
.type sub_00037c, %function
sub_00037c:
#ifdef CRO_USE_CPP
    cpp_body game_over_empty_callback_at_000370, 4
#else
    bx lr
#endif

@ File offset 0x380.
.type sub_000380, %function
sub_000380:
#ifdef CRO_USE_CPP
    cpp_body game_over_empty_callback_at_000370, 4
#else
    bx lr
#endif

@ File offset 0x384.
.type sub_000384, %function
sub_000384:
#ifdef CRO_USE_CPP
    cpp_body game_over_empty_callback_at_000370, 4
#else
    bx lr
#endif

@ File offset 0x388.
.type sub_000388, %function
sub_000388:
#ifdef CRO_USE_CPP
    cpp_body game_over_empty_callback_at_000370, 4
#else
    bx lr
#endif

@ File offset 0x38c.
.type sub_00038c, %function
sub_00038c:
#ifdef CRO_USE_CPP
    cpp_body game_over_empty_callback_at_000370, 4
#else
    bx lr
#endif

@ File offset 0x390.
.type sub_000390, %function
sub_000390:
    mov r2, #0
    mov r1, #4
    strb r2, [r0]
    mov r3, #16
    str r1, [r0, #8]
    mov ip, #32
    str r3, [r0, #12]
    str ip, [r0, #4]
    str r1, [r0, #16]
    str r1, [r0, #20]
    strb r2, [r0, #24]
    bx lr

@ File offset 0x3c0.
.type sub_0003c0, %function
sub_0003c0:
    ldr r0, [r0, #48]
    mov r0, r0
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #24]
    mov r5, #0
    cmp r0, #0
    blne sub_001064
    ldr r1, [r4, #32]
    mov r0, #0
    cmp r1, #0
    movne r0, r1
    blne import_veneer_000180
    ldrb r1, [r4, #44]
    cmp r1, #0
    beq .Lloc_00040c
    cmp r0, #0
    moveq r0, #1
    strbeq r0, [r4, #45]

@ File offset 0x40c.
.Lloc_00040c:
    ldr r0, [r4, #48]
    cmp r0, #0
    blne import_veneer_000188
    ldrb r0, [r4, #16]
    cmp r0, #0
    beq .Lloc_000488
    cmp r0, #1
    beq .Lloc_000440
    cmp r0, #2
    beq .Lloc_000454
    cmp r0, #3
    bne .Lloc_00048c
    b .Lloc_000474

@ File offset 0x440.
.Lloc_000440:
    mov r0, r4
    bl sub_0004ac
    nop {0}
    nop {0}
    b .Lloc_00047c

@ File offset 0x454.
.Lloc_000454:
    ldrb r0, [r4, #45]
    cmp r0, #0
    beq .Lloc_00048c
    mov r1, #0
    mov r0, #3
    str r1, [r4, #20]
    strb r0, [r4, #16]
    b .Lloc_00048c

@ File offset 0x474.
.Lloc_000474:
    mov r0, r4
    bl sub_000748

@ File offset 0x47c.
.Lloc_00047c:
    ldrb r0, [r4, #16]
    cmp r0, #0
    bne .Lloc_00048c

@ File offset 0x488.
.Lloc_000488:
    mov r5, #1

@ File offset 0x48c.
.Lloc_00048c:
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0x494.
.Lloc_000494:
    ldrb r1, [r0, #16]
    cmp r1, #2
    bne .Lloc_0004a8
    ldr r0, [r0, #48]
    b import_veneer_000190

@ File offset 0x4a8.
.Lloc_0004a8:
    bx lr

@ File offset 0x4ac.
.type sub_0004ac, %function
sub_0004ac:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r4, r0
    sub sp, sp, #132
    mov r8, #1
    mov r7, #0
    ldr r0, [r0, #20]
    cmp r0, #6
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_000730

@ File offset 0x4d0.
.Lloc_0004d0:
    .fill 0x4, 1, 0x00

@ File offset 0x4d4.
.Lloc_0004d4:
    .fill 0x4, 1, 0x00

@ File offset 0x4d8.
.Lloc_0004d8:
    .fill 0x4, 1, 0x00

@ File offset 0x4dc.
.Lloc_0004dc:
    .fill 0x4, 1, 0x00

@ File offset 0x4e0.
.Lloc_0004e0:
    .fill 0x4, 1, 0x00

@ File offset 0x4e4.
.Lloc_0004e4:
    .fill 0x4, 1, 0x00

@ File offset 0x4e8.
.type sub_0004e8, %function
sub_0004e8:
    ldr r0, [r4, #20]
    b .Lloc_000728

@ File offset 0x4f0.
.type sub_0004f0, %function
sub_0004f0:
    ldr r0, [r4, #8]
    ldr r1, [r0, #8]
    mov r0, #32
    bl import_veneer_000198
    movs r5, r0
    nop {0}
    beq .Lloc_000524
    ldr r0, [r4, #12]
    bl import_veneer_0001a0
    mov r2, r0
    ldr r1, [r4, #8]
    mov r0, r5
    bl sub_001310

@ File offset 0x524.
.Lloc_000524:
    str r0, [r4, #24]
    bl sub_00104c
    ldr r0, [r4, #20]
    add r0, r0, #1
    str r0, [r4, #20]

@ File offset 0x538.
.type sub_000538, %function
sub_000538:
    ldr r0, [r4, #8]
    str r7, [sp]
    str r7, [sp, #4]
    mov r3, #0
    ldr r0, [r0, #8]
    mov r2, #4096
    mvn r1, #1
    bl import_veneer_0001a8
    str r0, [r4, #28]
    ldr r0, [r4, #8]
    ldr r1, [r0, #8]
    mov r0, #24
    bl import_veneer_000198
    cmp r0, #0
    ldrne r1, [r4, #28]
    blne import_veneer_0001b0
    str r0, [r4, #32]
    ldr r0, [r4, #8]
    ldr r1, [r0, #8]
    mov r0, #4
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    blne sub_0014c4
    str r0, [r4, #36]
    ldr r1, [r4, #32]
    str r0, [r1, #20]
    ldr r0, [r4, #20]
    add r0, r0, #1
    str r0, [r4, #20]

@ File offset 0x5b0.
.type sub_0005b0, %function
sub_0005b0:
    ldr r0, [r4, #8]
    ldr r1, [r0, #8]
    mov r0, #312
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    blne import_veneer_0001b8
    str r0, [r4, #48]
    ldr r1, .Lloc_000744
    add r0, sp, #32
    mov r3, #3
    mov r2, #28
    bl import_veneer_0001c0
    strb r7, [r0, #84]
    mov r6, r0
    mov r5, #0
    mov r9, #4
    mov sl, #32
    mov fp, #16
    strb r8, [r0, #85]

@ File offset 0x600.
.Lloc_000600:
    add r0, sp, #8
    strb r7, [sp]
    str sl, [sp, #4]
    stm r0, {r9, fp}
    rsb r0, r5, r5, lsl #3
    mov r1, sp
    add r0, r6, r0, lsl #2
    mov r2, #25
    str r9, [sp, #16]
    str r9, [sp, #20]
    strb r7, [sp, #24]
    bl import_veneer_0001c8
    add r5, r5, #1
    cmp r5, #3
    blt .Lloc_000600
    strb r8, [sp, #32]
    ldr r0, [r4, #12]
    bl import_veneer_0001a0
    str r0, [sp]
    ldr r0, [r4, #48]
    ldr r2, [r4, #8]
    mov r3, #0
    add r1, sp, #32
    bl import_veneer_0001d0
    ldr r0, [r4, #20]
    add r0, r0, #1
    str r0, [r4, #20]

@ File offset 0x66c.
.type sub_00066c, %function
sub_00066c:
    ldr r0, [r4, #48]
    bl import_veneer_0001d8
    cmp r0, #0
    nop {0}
    beq .Lloc_00073c
    ldr r0, [r4, #20]
    add r0, r0, #1
    str r0, [r4, #20]

@ File offset 0x68c.
.type sub_00068c, %function
sub_00068c:
    ldr r6, [r4, #32]
    mov r0, #76
    ldr r1, [r6, #4]
    bl import_veneer_000198
    cmp r0, #0
    moveq r5, #0
    beq .Lloc_0006b0
    bl sub_000fd0
    mov r5, r0

@ File offset 0x6b0.
.Lloc_0006b0:
    mov r1, r5
    mov r0, r6
    bl import_veneer_0001e0
    str r6, [r5, #20]
    str r5, [r4, #40]
    str r7, [sp, #8]
    str r7, [sp, #12]
    str r7, [sp, #16]
    str r7, [sp, #20]
    str r7, [sp, #24]
    str r7, [sp, #28]
    ldr r0, [r4, #4]
    add r1, sp, #8
    str r0, [sp, #8]
    ldr r0, [r4, #8]
    str r0, [sp, #12]
    ldr r0, [r4, #12]
    str r0, [sp, #16]
    ldr r0, [r4, #24]
    str r0, [sp, #20]
    ldr r0, [r4, #32]
    str r0, [sp, #24]
    ldr r0, [r4, #48]
    str r0, [sp, #28]
    ldr r0, [r4, #40]
    bl sub_000e8c
    strb r8, [r4, #44]
    ldr r0, [r4, #20]
    add r0, r0, #1
    str r0, [r4, #20]

@ File offset 0x728.
.Lloc_000728:
    add r0, r0, #1
    str r0, [r4, #20]

@ File offset 0x730.
.Lloc_000730:
    mov r0, #2
    str r7, [r4, #20]
    strb r0, [r4, #16]

@ File offset 0x73c.
.Lloc_00073c:
    add sp, sp, #132
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x744.
.Lloc_000744:
    .fill 0x4, 1, 0x00

@ File offset 0x748.
.type sub_000748, %function
sub_000748:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #20]
    mov r5, #0
    cmp r0, #5
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_000874

@ File offset 0x764.
.Lloc_000764:
    .fill 0x4, 1, 0x00

@ File offset 0x768.
.Lloc_000768:
    .fill 0x4, 1, 0x00

@ File offset 0x76c.
.Lloc_00076c:
    .fill 0x4, 1, 0x00

@ File offset 0x770.
.Lloc_000770:
    .fill 0x4, 1, 0x00

@ File offset 0x774.
.Lloc_000774:
    .fill 0x4, 1, 0x00

@ File offset 0x778.
.type sub_000778, %function
sub_000778:
    mov r0, #1
    str r0, [r4, #20]

@ File offset 0x780.
.Lloc_000780:
    pop {r4, r5, r6, pc}

@ File offset 0x784.
.type sub_000784, %function
sub_000784:
    ldr r0, [r4, #48]
    bl import_veneer_0001e8
    cmp r0, #0
    nop {0}
    beq .Lloc_000780
    ldr r0, [r4, #48]
    cmp r0, #0
    beq .Lloc_0007b4
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #48]

@ File offset 0x7b4.
.Lloc_0007b4:
    ldr r0, [r4, #20]
    add r0, r0, #1
    str r0, [r4, #20]

@ File offset 0x7c0.
.type sub_0007c0, %function
sub_0007c0:
    ldr r0, [r4, #32]
    bl import_veneer_0001f0
    cmp r0, #0
    nop {0}
    bne .Lloc_000780
    ldr r0, [r4, #32]
    cmp r0, #0
    beq .Lloc_0007f0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #32]

@ File offset 0x7f0.
.Lloc_0007f0:
    ldr r0, [r4, #36]
    cmp r0, #0
    beq .Lloc_00080c
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1
    str r5, [r4, #36]

@ File offset 0x80c.
.Lloc_00080c:
    ldr r0, [r4, #28]
    bl import_veneer_0001f8
    ldr r0, [r4, #20]
    add r0, r0, #1
    str r0, [r4, #20]
    str r5, [r4, #28]

@ File offset 0x824.
.type sub_000824, %function
sub_000824:
    ldr r0, [r4, #24]
    bl sub_001038
    ldr r0, [r4, #20]
    add r0, r0, #1
    str r0, [r4, #20]

@ File offset 0x838.
.type sub_000838, %function
sub_000838:
    ldr r0, [r4, #24]
    bl sub_001558
    cmp r0, #0
    nop {0}
    beq .Lloc_000780
    ldr r0, [r4, #24]
    cmp r0, #0
    beq .Lloc_000868
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #24]

@ File offset 0x868.
.Lloc_000868:
    ldr r0, [r4, #20]
    add r0, r0, #1
    str r0, [r4, #20]

@ File offset 0x874.
.Lloc_000874:
    mov r0, #0
    str r5, [r4, #20]
    strb r0, [r4, #16]
    pop {r4, r5, r6, pc}

@ File offset 0x884.
.Lloc_000884:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldrb r0, [r0, #16]
    mov r5, r1
    cmp r0, #2
    bne .Lloc_0008b4
    ldr r0, [r4, #32]
    bl import_veneer_000200
    ldr r0, [r4, #48]
    mov r1, r5
    pop {r4, r5, r6, lr}
    b import_veneer_000208

@ File offset 0x8b4.
.Lloc_0008b4:
    pop {r4, r5, r6, pc}

@ File offset 0x8b8.
.Lloc_0008b8:
    mov r2, #0
    mov r1, #1
    str r2, [r0, #20]
    strb r1, [r0, #16]
    mov r0, r1
    bx lr

@ File offset 0x8d0.
.type sub_0008d0, %function
sub_0008d0:
    add ip, r0, #4
    stm ip, {r1, r2}
    mov r1, #0
    ldr r2, .Lloc_000914
    str r2, [r0]
    str r3, [r0, #12]
    strb r1, [r0, #16]
    str r1, [r0, #20]
    str r1, [r0, #24]
    str r1, [r0, #28]
    str r1, [r0, #32]
    str r1, [r0, #36]
    str r1, [r0, #40]
    strb r1, [r0, #44]
    strb r1, [r0, #45]
    str r1, [r0, #48]
    bx lr

@ File offset 0x914.
.Lloc_000914:
    .fill 0x4, 1, 0x00

@ File offset 0x918.
.type sub_000918, %function
sub_000918:
#ifdef CRO_USE_CPP
    cpp_body game_over_forward_at_000918, 0x4
#else
    b import_veneer_000210
#endif

@ File offset 0x91c.
.type sub_00091c, %function
sub_00091c:
#ifdef CRO_USE_CPP
    cpp_body game_over_empty_callback_at_000370, 4
#else
    bx lr
#endif

@ File offset 0x920.
.type sub_000920, %function
sub_000920:
    ldr r0, [r0, #48]
    cmp r0, #0
    beq .Lloc_000930
    b .Lloc_000494

@ File offset 0x930.
.Lloc_000930:
    bx lr

@ File offset 0x934.
.type sub_000934, %function
sub_000934:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #48]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_000974
    mov r0, #1
    cmp r0, #1
    bne .Lloc_0009a0
    ldr r0, [r4, #48]
    cmp r0, #0
    beq .Lloc_000974
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #48]

@ File offset 0x974.
.Lloc_000974:
    ldr r0, [r4, #44]
    cmp r0, #0
    beq .Lloc_000990
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #44]

@ File offset 0x990.
.Lloc_000990:
    ldr r0, [r4, #40]
    bl import_veneer_0001f8
    mov r0, #1
    str r5, [r4, #40]

@ File offset 0x9a0.
.Lloc_0009a0:
    pop {r4, r5, r6, pc}

@ File offset 0x9a4.
.type sub_0009a4, %function
sub_0009a4:
    ldr r0, [r0, #48]
    mov r1, r2
    cmp r0, #0
    beq .Lloc_0009b8
    b .Lloc_000884

@ File offset 0x9b8.
.Lloc_0009b8:
    bx lr

@ File offset 0x9bc.
.type sub_0009bc, %function
sub_0009bc:
    push {r4, r5, lr}
    mov r4, r0
    ldr r0, [r0, #48]
    sub sp, sp, #12
    cmp r0, #0
    ldrne r0, [r4, #48]
    bne .Lloc_000a6c
    mov r0, #5
    bl import_veneer_000218
    mov ip, r0
    mov r0, #0
    mov r3, r0
    str r0, [sp]
    str r0, [sp, #4]
    mov r2, #16777216
    mvn r1, #1
    mov r0, ip
    bl import_veneer_0001a8
    mov r1, r0
    str r0, [r4, #40]
    mov r0, #36
    bl import_veneer_000198
    cmp r0, #0
    blne import_veneer_000220
    mov r1, #16252928
    str r0, [r4, #44]
    str r1, [sp]
    ldr r1, [r4, #40]
    ldr r3, .Lliteral_000a78
    mov r2, r1
    bl import_veneer_000228
    ldr r1, [r4, #40]
    mov r0, #52
    bl import_veneer_000198
    movs r5, r0
    beq .Lloc_000a68
    mov r0, r4
    bl import_veneer_000230
    mov r3, r0
    ldr r2, [r4, #44]
    add r1, r4, #32
    mov r0, r5
    bl sub_0008d0

@ File offset 0xa68.
.Lloc_000a68:
    str r0, [r4, #48]

@ File offset 0xa6c.
.Lloc_000a6c:
    add sp, sp, #12
    pop {r4, r5, lr}
    b .Lloc_0008b8

@ File offset 0xa78.
.Lliteral_000a78:
    .word 0x0007f800

@ File offset 0xa7c.
.type sub_000a7c, %function
sub_000a7c:
    push {r4, lr}
    mov r4, r1
    bl import_veneer_000238
    ldr r1, .Lloc_000ab8
    add r3, r0, #32
    str r1, [r0]
    mov r1, #0
    str r1, [r0, #32]
    str r1, [r0, #36]
    str r1, [r0, #40]
    str r1, [r0, #44]
    str r1, [r0, #48]
    ldm r4, {r1, r2}
    stm r3, {r1, r2}
    pop {r4, pc}

@ File offset 0xab8.
.Lloc_000ab8:
    .fill 0x4, 1, 0x00

@ File offset 0xabc.
.type sub_000abc, %function
sub_000abc:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_000af0
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_000ae4
    bl import_veneer_000240
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0xae4.
.Lloc_000ae4:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000210

@ File offset 0xaf0.
.Lloc_000af0:
    .fill 0x4, 1, 0x00

@ File offset 0xaf4.
.type sub_000af4, %function
sub_000af4:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_000b24
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_000b1c
    bl import_veneer_000240
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0xb1c.
.Lloc_000b1c:
    mov r0, r4
    pop {r4, pc}

@ File offset 0xb24.
.Lloc_000b24:
    .fill 0x4, 1, 0x00

@ File offset 0xb28.
.type sub_000b28, %function
sub_000b28:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    bl import_veneer_000248
    mov r2, #0
    mov r1, #128
    stm sp, {r1, r2}
    mov r3, r2
    ldr r1, [r4, #148]
    mov r2, r5
    bl import_veneer_000250
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0xb60.
.type sub_000b60, %function
sub_000b60:
#ifdef CRO_USE_CPP
    cpp_body game_over_forward_at_000b60, 0x4
#else
    b import_veneer_000258
#endif

@ File offset 0xb64.
.type sub_000b64, %function
sub_000b64:
    push {r4, r5, r6, lr}
    mov r5, r1
    ldr r1, [r1, #4]
    sub sp, sp, #64
    ldr r2, [r1, #20]
    mov r3, r2
    bl import_veneer_000260
    mov r4, r0
    ldr r0, .Lloc_000cc0
    add r2, r4, #136
    mov r6, #0
    str r0, [r4]
    vldr s0, [r5]
    ldr r1, [r5, #4]!
    add r5, r5, #4
    mov r0, #8
    vldmia r5, {s1-s5}
    vstr s0, [r4, #128]
    str r1, [r4, #132]
    vstmia r2, {s1-s5}
    str r6, [r4, #156]
    ldr r1, [r1, #8]
    bl import_veneer_000198
    cmp r0, #0
    beq .Lloc_000bd0
    ldr r1, .Lloc_000cc4
    stm r0, {r1, r4}

@ File offset 0xbd0.
.Lloc_000bd0:
    mov r1, r0
    str r0, [r4, #156]
    mov r0, r4
    bl import_veneer_000268
    ldr r0, [r4, #128]
    mov r1, #65536
    ldr r5, [r0]
    mov r0, r4
    bl import_veneer_000270
    ldr r1, [r4, #132]
    mov r2, #0
    mov r0, r4
    bl import_veneer_000278
    ldr r0, [r4, #140]
    mov r1, #0
    bl sub_000ebc
    ldr r1, .Lloc_000cc8
    add lr, sp, #16
    mov r3, #26
    add ip, r1, #4
    mov r2, #8
    vldmia ip, {s0-s1}
    add ip, sp, #56
    vstmia ip, {s0-s1}
    add ip, sp, #52
    str r0, [sp, #52]
    vldr s3, [r1, #28]
    add r1, r1, #12
    vldmia r1, {s0-s2}
    add r1, sp, #32
    vstr s3, [sp, #48]
    vstmia r1, {s0-s2}
    str r0, [sp, #44]
    stm lr, {r3, r6}
    mov r0, #1
    str r2, [sp, #28]
    str r6, [sp, #24]
    str ip, [sp]
    strd r0, [sp, #4]
    str r0, [sp, #12]
    mov r3, r0
    ldr r1, [r4, #132]
    mov r2, #0
    mov r0, r4
    bl import_veneer_000280
    mov r0, r4
    nop {0}
    bl import_veneer_000248
    ldr r1, [r4, #128]
    ldr r2, [r1, #4]
    mov r1, #1
    bl import_veneer_000288
    mov r2, #0
    mov r3, r5
    mov r1, r2
    mov r0, r4
    bl import_veneer_000290
    add sp, sp, #64
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0xcc0.
.Lloc_000cc0:
    .fill 0x4, 1, 0x00

@ File offset 0xcc4.
.Lloc_000cc4:
    .fill 0x4, 1, 0x00

@ File offset 0xcc8.
.Lloc_000cc8:
    .fill 0x4, 1, 0x00

@ File offset 0xccc.
.type sub_000ccc, %function
sub_000ccc:
    ldr r1, .Lloc_000d1c
    push {r4, lr}
    mov r4, r0
    str r1, [r0]
    bl import_veneer_000298
    mov r0, r4
    bl import_veneer_0002a0
    ldr r0, [r4, #156]
    cmp r0, #0
    beq .Lloc_000d08
    ldr r1, [r0]
    ldr r1, [r1, #32]
    blx r1
    mov r0, #0
    str r0, [r4, #156]

@ File offset 0xd08.
.Lloc_000d08:
    mov r0, r4
    bl import_veneer_0002a8
    pop {r4, lr}
    nop {0}
    b import_veneer_000210

@ File offset 0xd1c.
.Lloc_000d1c:
    .fill 0x4, 1, 0x00

@ File offset 0xd20.
.type sub_000d20, %function
sub_000d20:
    push {r4, lr}
    mov r4, r0
    ldr r0, .Lloc_000d6c
    str r0, [r4]
    mov r0, r4
    bl import_veneer_000298
    mov r0, r4
    bl import_veneer_0002a0
    ldr r0, [r4, #156]
    cmp r0, #0
    beq .Lloc_000d60
    ldr r1, [r0]
    ldr r1, [r1, #32]
    blx r1
    mov r0, #0
    str r0, [r4, #156]

@ File offset 0xd60.
.Lloc_000d60:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_0002a8

@ File offset 0xd6c.
.Lloc_000d6c:
    .fill 0x4, 1, 0x00

@ File offset 0xd70.
.type sub_000d70, %function
sub_000d70:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r5, #0
    bl import_veneer_0002b0
    mov r6, r0
    ldr r0, [r4, #68]
    bl import_veneer_0002b8
    ldr r0, [r4, #4]
    mov r7, #0
    cmp r0, #6
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_000e80

@ File offset 0xda0.
.Lloc_000da0:
    .fill 0x4, 1, 0x00

@ File offset 0xda4.
.Lloc_000da4:
    .fill 0x4, 1, 0x00

@ File offset 0xda8.
.Lloc_000da8:
    .fill 0x4, 1, 0x00

@ File offset 0xdac.
.Lloc_000dac:
    .fill 0x4, 1, 0x00

@ File offset 0xdb0.
.Lloc_000db0:
    .fill 0x4, 1, 0x00

@ File offset 0xdb4.
.Lloc_000db4:
    .fill 0x4, 1, 0x00

@ File offset 0xdb8.
.type sub_000db8, %function
sub_000db8:
    ldr r0, [r4, #64]
    add r0, r0, #1
    cmp r0, #2
    str r0, [r4, #64]
    bcc .Lloc_000e84
    mov r0, #1
    str r0, [r4, #4]!
    str r7, [r4, #60]
    b .Lloc_000e84

@ File offset 0xddc.
.type sub_000ddc, %function
sub_000ddc:
    mov r3, #2
    mov r2, #1
    mov r1, #4
    mov r0, r6
    bl import_veneer_0002c0
    mov r0, #2
    str r0, [r4, #4]
    str r7, [r4, #64]

@ File offset 0xdfc.
.type sub_000dfc, %function
sub_000dfc:
    mov r1, #4
    mov r0, r6
    bl import_veneer_0002c8
    cmp r0, #0
    nop {0}
    beq .Lloc_000e84
    ldr r0, [r4, #68]
    mov r1, #1
    bl import_veneer_0002d0
    mov r0, #3
    str r0, [r4, #4]
    str r7, [r4, #64]

@ File offset 0xe2c.
.type sub_000e2c, %function
sub_000e2c:
    ldrb r0, [r4, #72]
    cmp r0, #0
    beq .Lloc_000e84
    mov r0, #4
    str r0, [r4, #4]
    str r7, [r4, #64]

@ File offset 0xe44.
.type sub_000e44, %function
sub_000e44:
    mov r1, #4
    mov r0, r6
    bl import_veneer_0002d8
    mov r0, #5
    str r0, [r4, #4]
    str r7, [r4, #64]

@ File offset 0xe5c.
.type sub_000e5c, %function
sub_000e5c:
    mov r1, #4
    mov r0, r6
    bl import_veneer_0002c8
    cmp r0, #0
    nop {0}
    beq .Lloc_000e84
    mov r0, #6
    str r0, [r4, #4]!
    str r7, [r4, #60]

@ File offset 0xe80.
.Lloc_000e80:
    mov r5, #2

@ File offset 0xe84.
.Lloc_000e84:
    mov r0, r5
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xe8c.
.type sub_000e8c, %function
sub_000e8c:
    vldmia r1, {s0-s5}
    add r0, r0, #24
    vstmia r0, {s0-s5}
    bx lr

@ File offset 0xe9c.
.type sub_000e9c, %function
sub_000e9c:
#ifdef CRO_USE_CPP
    cpp_body game_over_call_and_return_value_at_000e9c, 0x20
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #68]
    mov r1, #0
    bl import_veneer_0002d0
    mov r0, #1
    strb r0, [r4, #72]
    pop {r4, pc}
#endif

@ File offset 0xebc.
.type sub_000ebc, %function
sub_000ebc:
    ldr r2, [r0, #24]
    mov r3, #1
    tst r2, r3, lsl r1
    addne r0, r0, r1, lsl #2
    ldrne r0, [r0, #28]
    moveq r0, #0
    bx lr

@ File offset 0xed8.
.type sub_000ed8, %function
sub_000ed8:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #68]
    cmp r0, #0
    beq .Lloc_000f00
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    mov r0, #0
    str r0, [r4, #68]

@ File offset 0xf00.
.Lloc_000f00:
    mov r0, #2
    pop {r4, pc}

@ File offset 0xf08.
.type sub_000f08, %function
sub_000f08:
#ifdef CRO_USE_CPP
    cpp_body game_over_forward_loaded_at_000f08, 0x8
#else
    ldr r0, [r0, #68]
    b import_veneer_0002e0
#endif

@ File offset 0xf10.
.type sub_000f10, %function
sub_000f10:
    push {r4, r5, lr}
    sub sp, sp, #28
    mov r4, r0
    mov r5, #0
    bl import_veneer_0002b0
    add r2, r4, #48
    mov r1, #4
    bl import_veneer_0002e8
    ldr r0, [r4, #36]
    mov r1, #0
    bl sub_000ebc
    cmp r0, #0
    beq .Lloc_000fc4
    mov r0, #0
    str r0, [sp]
    str r0, [sp, #4]
    str r0, [sp, #8]
    str r0, [sp, #12]
    str r0, [sp, #16]
    str r0, [sp, #20]
    str r0, [sp, #24]
    ldr r0, [r4, #24]
    add r1, sp, #20
    str r0, [sp]
    ldr r0, [r4, #28]
    str r0, [sp, #4]
    ldr r0, [r4, #32]
    str r0, [sp, #8]
    ldr r0, [r4, #36]
    str r0, [sp, #12]
    ldr r0, [r4, #40]
    str r0, [sp, #16]
    ldr r0, [r4, #44]
    stm r1, {r0, r4}
    ldr r0, [r4, #28]
    ldr r1, [r0, #8]
    mov r0, #160
    bl import_veneer_000198
    cmp r0, #0
    movne r1, sp
    blne sub_000b64
    mov r1, #0
    str r0, [r4, #68]
    bl import_veneer_0002d0
    mov r5, #2

@ File offset 0xfc4.
.Lloc_000fc4:
    add sp, sp, #28
    mov r0, r5
    pop {r4, r5, pc}

@ File offset 0xfd0.
.type sub_000fd0, %function
sub_000fd0:
    mov r1, #0
    ldr r2, .Lloc_001024
    str r1, [r0, #4]
    strb r1, [r0, #8]
    str r1, [r0, #24]
    str r2, [r0]
    str r1, [r0, #28]
    str r1, [r0, #32]
    str r1, [r0, #36]
    vldr s0, .Lliteral_001028
    str r1, [r0, #40]
    str r1, [r0, #44]
    vstr s0, [r0, #48]
    vldr s1, .Lliteral_00102c
    vstr s0, [r0, #52]
    add r2, r0, #56
    vstmia r2, {s0-s1}
    str r1, [r0, #64]
    str r1, [r0, #68]
    strb r1, [r0, #72]
    bx lr

@ File offset 0x1024.
.Lloc_001024:
    .fill 0x4, 1, 0x00

@ File offset 0x1028.
.Lliteral_001028:
    .fill 0x4, 1, 0x00

@ File offset 0x102c.
.Lliteral_00102c:
    .word 0x437f0000

@ File offset 0x1030.
.type sub_001030, %function
sub_001030:
#ifdef CRO_USE_CPP
    cpp_body game_over_forward_at_001030, 0x4
#else
    b import_veneer_000210
#endif

@ File offset 0x1034.
.type sub_001034, %function
sub_001034:
#ifdef CRO_USE_CPP
    cpp_body game_over_empty_callback_at_000370, 4
#else
    bx lr
#endif

@ File offset 0x1038.
.type sub_001038, %function
sub_001038:
#ifdef CRO_USE_CPP
    cpp_body game_over_conditionally_set_byte_c, 20
#else
    ldrb r1, [r0, #12]
    cmp r1, #1
    moveq r1, #2
    strbeq r1, [r0, #12]
    bx lr
#endif

@ File offset 0x104c.
.type sub_00104c, %function
sub_00104c:
    ldrb r1, [r0, #12]
    cmp r1, #0
    cmpne r1, #2
    moveq r1, #1
    strbeq r1, [r0, #12]
    bx lr

@ File offset 0x1064.
.type sub_001064, %function
sub_001064:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #60
    mov r7, #1
    mov r4, r0
    mov r6, #100
    mov fp, r7
    mov r9, #16
    mov sl, #108
    mov r8, #0

@ File offset 0x1088.
.Lloc_001088:
    ldrb r5, [r4, #13]
    cmp r5, #6
    ldrcc pc, [pc, r5, lsl #2]
    b .Lloc_0012ec

@ File offset 0x1098.
.Lloc_001098:
    .fill 0x4, 1, 0x00

@ File offset 0x109c.
.Lloc_00109c:
    .fill 0x4, 1, 0x00

@ File offset 0x10a0.
.Lloc_0010a0:
    .fill 0x4, 1, 0x00

@ File offset 0x10a4.
.Lloc_0010a4:
    .fill 0x4, 1, 0x00

@ File offset 0x10a8.
.Lloc_0010a8:
    .fill 0x4, 1, 0x00

@ File offset 0x10ac.
.Lloc_0010ac:
    .fill 0x4, 1, 0x00

@ File offset 0x10b0.
.type sub_0010b0, %function
sub_0010b0:
    strb r8, [sp, #24]
    mov r0, #255
    str r8, [sp]
    strb r8, [sp, #25]
    strb r9, [sp, #8]
    str r8, [sp, #12]
    strb r0, [sp, #16]
    str r8, [sp, #20]
    strb fp, [sp, #26]
    str r8, [sp, #28]
    str r8, [sp, #32]
    str r8, [sp, #36]
    str r8, [sp, #40]
    str sl, [sp, #4]
    ldr r0, [r4, #4]
    ldr r0, [r0, #8]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    str r0, [sp, #12]
    ldr r0, [r4, #4]
    ldr r0, [r0, #8]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    str r0, [sp, #20]
    ldr r0, [r4, #8]
    mov r1, sp
    bl import_veneer_0002f0
    strb fp, [r4, #13]
    nop {0}
    b .Lloc_001208

@ File offset 0x1130.
.type sub_001130, %function
sub_001130:
    ldr r0, [r4, #8]
    mov r1, #108
    bl import_veneer_0002f8
    cmp r0, #0
    nop {0}
    beq .Lloc_0012ec
    mov r1, #2
    str r8, [r4, #16]
    strb r1, [r4, #13]
    b .Lloc_0012ec

@ File offset 0x1158.
.type sub_001158, %function
sub_001158:
    mov r0, #255
    strb r0, [sp, #12]
    add r0, sp, #32
    str r8, [sp]
    mov r1, #4
    strb r9, [sp, #13]
    str r8, [sp, #16]
    str r8, [sp, #20]
    str r8, [sp, #24]
    str r8, [sp, #28]
    stm r0, {r1, r8}
    mov r0, #128
    strb r8, [sp, #44]
    str r8, [sp, #48]
    str r8, [sp, #40]
    str r8, [sp, #52]
    str r8, [sp, #56]
    str sl, [sp, #4]
    str r8, [sp, #8]
    ldrb r1, [r4, #20]
    add r1, r4, r1, lsl #2
    add r1, r1, #28
    str r1, [sp, #16]
    ldr r1, [r4, #4]
    ldr r1, [r1, #8]
    str r0, [sp, #32]
    str r1, [sp, #28]
    ldr r0, [r4, #4]
    ldr r0, [r0, #8]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    str r0, [sp, #36]
    ldr r0, [r4, #4]
    ldr r0, [r0, #8]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    str r0, [sp, #40]
    ldr r0, [r4, #8]
    mov r1, sp
    bl import_veneer_000300
    mov r0, #3
    strb r0, [r4, #13]

@ File offset 0x1208.
.Lloc_001208:
    str r8, [r4, #16]
    b .Lloc_0012ec

@ File offset 0x1210.
.type sub_001210, %function
sub_001210:
    ldrb r1, [r4, #20]
    ldr r0, [r4, #8]
    add r1, r4, r1, lsl #2
    add r1, r1, #28
    bl import_veneer_000308
    cmp r0, #0
    nop {0}
    beq .Lloc_0012ec
    ldrb r1, [r4, #20]
    ldr r0, [r4, #24]
    and r2, r1, #255
    add r3, r2, #1
    orr r2, r0, fp, lsl r1
    and r0, r3, #255
    str r2, [r4, #24]
    cmp r0, #1
    mov r1, r4
    strb r0, [r4, #20]
    bne .Lloc_0012ec
    mov r0, r1
    mov r1, #4
    str r8, [r0, #16]
    strb r1, [r4, #13]
    b .Lloc_0012ec

@ File offset 0x1270.
.type sub_001270, %function
sub_001270:
    str r8, [sp]
    str r8, [sp, #24]
    strb r9, [sp, #8]
    str r8, [sp, #12]
    strb fp, [sp, #16]
    str r8, [sp, #20]
    str sl, [sp, #4]
    ldr r0, [r4, #4]
    ldr r0, [r0, #8]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    str r0, [sp, #12]
    ldr r0, [r4, #8]
    mov r1, sp
    bl import_veneer_000310
    mov r0, #5
    strb r0, [r4, #13]
    str r8, [r4, #16]
    b .Lloc_0012ec

@ File offset 0x12c0.
.type sub_0012c0, %function
sub_0012c0:
    ldr r0, [r4, #8]
    mov r1, #108
    bl import_veneer_000318
    cmp r0, #0
    nop {0}
    beq .Lloc_0012ec
    mov r1, #6
    strb r1, [r4, #13]
    mov r0, #3
    str r8, [r4, #16]
    strb r0, [r4, #12]

@ File offset 0x12ec.
.Lloc_0012ec:
    ldrb r0, [r4, #13]
    cmp r0, r5
    subeq r7, r7, #1
    subne r6, r6, #1
    cmp r6, #0
    cmpgt r7, #0
    bgt .Lloc_001088
    add sp, sp, #60
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x1310.
.type sub_001310, %function
sub_001310:
    ldr r3, .Lloc_001340
    str r1, [r0, #4]
    str r2, [r0, #8]
    mov r1, #0
    str r3, [r0]
    strb r1, [r0, #12]
    strb r1, [r0, #13]
    str r1, [r0, #16]
    strb r1, [r0, #20]
    str r1, [r0, #24]
    str r1, [r0, #28]
    bx lr

@ File offset 0x1340.
.Lloc_001340:
    .fill 0x4, 1, 0x00

@ File offset 0x1344.
.type sub_001344, %function
sub_001344:
    push {r4, lr}
    ldrb r1, [r0, #12]
    ldr r2, .Lloc_001398
    mov r4, r0
    cmp r1, #3
    str r2, [r0]
    beq .Lloc_001374
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000320

@ File offset 0x1374.
.Lloc_001374:
    ldr r0, [r4, #28]
    cmp r0, #0
    beq .Lloc_00138c
    bl import_veneer_000240
    mov r0, #0
    str r0, [r4, #28]

@ File offset 0x138c.
.Lloc_00138c:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000210

@ File offset 0x1398.
.Lloc_001398:
    .fill 0x4, 1, 0x00

@ File offset 0x139c.
.type sub_00139c, %function
sub_00139c:
    push {r4, lr}
    ldrb r1, [r0, #12]
    mov r4, r0
    ldr r0, .Lloc_0013ec
    cmp r1, #3
    str r0, [r4]
    beq .Lloc_0013cc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000320

@ File offset 0x13cc.
.Lloc_0013cc:
    ldr r0, [r4, #28]
    cmp r0, #0
    beq .Lloc_0013e4
    bl import_veneer_000240
    mov r0, #0
    str r0, [r4, #28]

@ File offset 0x13e4.
.Lloc_0013e4:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x13ec.
.Lloc_0013ec:
    .fill 0x4, 1, 0x00

@ File offset 0x13f0.
.type sub_0013f0, %function
sub_0013f0:
    push {r4, r5, r6, lr}
    mov r5, r1
    mov r4, r0
    mov r2, #0
    mov r1, #16
    mov r0, r5
    bl import_veneer_000328
    cmp r0, #0
    bne .Lloc_00142c
    mov r2, #0
    mov r1, #32
    mov r0, r5
    bl import_veneer_000328
    cmp r0, #0
    beq .Lloc_001464

@ File offset 0x142c.
.Lloc_00142c:
    mov r2, #0
    mov r1, #16
    mov r0, r5
    bl import_veneer_000328
    cmp r0, #0
    mov r3, #0
    ldrne r0, .Lliteral_00146c
    ldreq r0, .Lliteral_001470
    mvn r2, #0
    mov r1, r3
    bl import_veneer_000330
    ldr r0, [r4, #4]
    ldr r0, [r0, #152]
    bl sub_000e9c

@ File offset 0x1464.
.Lloc_001464:
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x146c.
.Lliteral_00146c:
    .word 0x00050006

@ File offset 0x1470.
.Lliteral_001470:
    .word 0x00050007

@ File offset 0x1474.
.type sub_001474, %function
sub_001474:
    push {r4, lr}
    mov r4, r0
    mov r0, r1
    bl import_veneer_000338
    cmp r0, #0
    beq .Lloc_0014ac
    mov r3, #0
    ldr r0, .Lliteral_0014b4
    mvn r2, #0
    mov r1, r3
    bl import_veneer_000330
    ldr r0, [r4, #4]
    ldr r0, [r0, #152]
    bl sub_000e9c

@ File offset 0x14ac.
.Lloc_0014ac:
    mov r0, #0
    pop {r4, pc}

@ File offset 0x14b4.
.Lliteral_0014b4:
    .word 0x00050017

@ File offset 0x14b8.
.type sub_0014b8, %function
sub_0014b8:
#ifdef CRO_USE_CPP
    cpp_body game_over_forward_at_0014b8, 0x4
#else
    b import_veneer_000210
#endif

@ File offset 0x14bc.
.type sub_0014bc, %function
sub_0014bc:
#ifdef CRO_USE_CPP
    cpp_body game_over_empty_callback_at_000370, 4
#else
    bx lr
#endif

@ File offset 0x14c0.
.type sub_0014c0, %function
sub_0014c0:
#ifdef CRO_USE_CPP
    cpp_body game_over_empty_callback_at_000370, 4
#else
    bx lr
#endif

@ File offset 0x14c4.
.type sub_0014c4, %function
sub_0014c4:
#ifdef CRO_USE_CPP
    cpp_body game_over_write_fields_return_at_0014c4, 0x10
    .set .Lloc_0014d0, sub_0014c4 + 0xc
#else
    ldr r1, .Lloc_0014d0
    str r1, [r0]
    bx lr

@ File offset 0x14d0.
.Lloc_0014d0:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x14d4.
.type sub_0014d4, %function
sub_0014d4:
#ifdef CRO_USE_CPP
    cpp_body game_over_forward_at_0014d4, 0x4
#else
    b import_veneer_000210
#endif

@ File offset 0x14d8.
.type sub_0014d8, %function
sub_0014d8:
#ifdef CRO_USE_CPP
    cpp_body game_over_empty_callback_at_000370, 4
#else
    bx lr
#endif

@ File offset 0x14dc.
.type sub_0014dc, %function
sub_0014dc:
#ifdef CRO_USE_CPP
    cpp_body game_over_empty_callback_at_000370, 4
#else
    bx lr
#endif

@ File offset 0x14e0.
.type sub_0014e0, %function
sub_0014e0:
#ifdef CRO_USE_CPP
    cpp_body game_over_empty_callback_at_000370, 4
#else
    bx lr
#endif

@ File offset 0x14e4.
.type sub_0014e4, %function
sub_0014e4:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_001518
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_00150c
    bl import_veneer_000240
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x150c.
.Lloc_00150c:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000210

@ File offset 0x1518.
.Lloc_001518:
    .fill 0x4, 1, 0x00

@ File offset 0x151c.
.type sub_00151c, %function
sub_00151c:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #20]
    ldr r1, .Lloc_00154c
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_001544
    bl import_veneer_000240
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x1544.
.Lloc_001544:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x154c.
.Lloc_00154c:
    .fill 0x4, 1, 0x00

@ File offset 0x1550.
.type sub_001550, %function
sub_001550:
#ifdef CRO_USE_CPP
    cpp_body game_over_return_0_at_001550, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x1558.
.type sub_001558, %function
sub_001558:
#ifdef CRO_USE_CPP
    cpp_body game_over_test_byte_c, 20
#else
    ldrb r0, [r0, #12]
    cmp r0, #3
    moveq r0, #1
    movne r0, #0
    bx lr
#endif

@ File offset 0x156c.
.type sub_00156c, %function
sub_00156c:
#ifdef CRO_USE_CPP
    cpp_body game_over_return_1_at_000360, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x1574.
.type sub_001574, %function
sub_001574:
    ldr r0, .Lloc_001588
    vldr s0, .Lliteral_001584
    vstr s0, [r0]
    bx lr

@ File offset 0x1584.
.Lliteral_001584:
    .word 0x3f32b8c3

@ File offset 0x1588.
.Lloc_001588:
    .fill 0x4, 1, 0x00

@ File offset 0x158c.
.type sub_00158c, %function
sub_00158c:
#ifdef CRO_USE_CPP
    cpp_body game_over_initialize_scenegraph_at_00158c, 0x2c0
    .set .Lloc_0015f0, sub_00158c + 0x64
    .set .Lloc_001620, sub_00158c + 0x94
    .set .Lloc_001648, sub_00158c + 0xbc
    .set .Lloc_00169c, sub_00158c + 0x110
    .set .Lloc_0016cc, sub_00158c + 0x140
    .set .Lloc_0016f4, sub_00158c + 0x168
    .set .Lloc_001748, sub_00158c + 0x1bc
    .set .Lloc_001778, sub_00158c + 0x1ec
    .set .Lloc_0017a8, sub_00158c + 0x21c
    .set .Lliteral_0017b0, sub_00158c + 0x224
    .set .Lliteral_0017b4, sub_00158c + 0x228
    .set .Lloc_0017b8, sub_00158c + 0x22c
    .set .Lloc_0017bc, sub_00158c + 0x230
    .set .Lloc_0017c0, sub_00158c + 0x234
    .set .Lloc_0017c4, sub_00158c + 0x238
    .set .Ldata_0017c8, sub_00158c + 0x23c
    .set .Lloc_0017d8, sub_00158c + 0x24c
    .set .Lloc_0017dc, sub_00158c + 0x250
    .set .Lloc_0017e0, sub_00158c + 0x254
    .set .Lloc_0017e4, sub_00158c + 0x258
    .set .Ldata_0017e8, sub_00158c + 0x25c
    .set .Lloc_001804, sub_00158c + 0x278
    .set .Lloc_001808, sub_00158c + 0x27c
    .set .Lloc_00180c, sub_00158c + 0x280
    .set .Lloc_001810, sub_00158c + 0x284
    .set .Ldata_001814, sub_00158c + 0x288
    .set .Lloc_001848, sub_00158c + 0x2bc
#else
    ldr r0, .Lloc_0017b8
    vldr s0, .Lliteral_0017b0
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0017bc
    ldr r4, .Lliteral_0017b4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001648
    ldr r0, .Lloc_0017bc
    bl import_veneer_000340
    cmp r0, #0
    beq .Lloc_001648
    ldr r0, .Lloc_0017c0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001620
    ldr r0, .Lloc_0017c0
    bl import_veneer_000340
    cmp r0, #0
    beq .Lloc_001620
    ldr r1, .Lloc_0017c4
    add r0, pc, #472  @ .Ldata_0017c8
    str r4, [r1]

@ File offset 0x15f0.
.Lloc_0015f0:
    ldr r2, [r1]
    ldr r3, .Lliteral_0017b4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0015f0
    ldr r0, .Lloc_0017c0
    bl import_veneer_000348

@ File offset 0x1620.
.Lloc_001620:
    ldr r0, .Lloc_0017c4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000350
    ldr r0, .Lloc_0017d8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0017bc
    bl import_veneer_000348

@ File offset 0x1648.
.Lloc_001648:
    ldr r0, .Lloc_0017dc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0016f4
    ldr r0, .Lloc_0017dc
    bl import_veneer_000340
    cmp r0, #0
    nop {0}
    beq .Lloc_0016f4
    ldr r0, .Lloc_0017e0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0016cc
    ldr r0, .Lloc_0017e0
    bl import_veneer_000340
    cmp r0, #0
    nop {0}
    beq .Lloc_0016cc
    ldr r1, .Lloc_0017e4
    add r0, pc, #332  @ .Ldata_0017e8
    str r4, [r1]

@ File offset 0x169c.
.Lloc_00169c:
    ldr r2, [r1]
    ldr r3, .Lliteral_0017b4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00169c
    ldr r0, .Lloc_0017e0
    bl import_veneer_000348

@ File offset 0x16cc.
.Lloc_0016cc:
    ldr r0, .Lloc_0017e4
    ldr r1, .Lloc_0017d8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000350
    ldr r0, .Lloc_001804
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0017dc
    bl import_veneer_000348

@ File offset 0x16f4.
.Lloc_0016f4:
    ldr r0, .Lloc_001808
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0017a8
    ldr r0, .Lloc_001808
    bl import_veneer_000340
    cmp r0, #0
    nop {0}
    beq .Lloc_0017a8
    ldr r0, .Lloc_00180c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001778
    ldr r0, .Lloc_00180c
    bl import_veneer_000340
    cmp r0, #0
    nop {0}
    beq .Lloc_001778
    ldr r1, .Lloc_001810
    add r0, pc, #204  @ .Ldata_001814
    str r4, [r1]

@ File offset 0x1748.
.Lloc_001748:
    ldr r2, [r1]
    ldr r3, .Lliteral_0017b4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_001748
    ldr r0, .Lloc_00180c
    bl import_veneer_000348

@ File offset 0x1778.
.Lloc_001778:
    ldr r0, .Lloc_001810
    ldr r1, .Lloc_001804
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000350
    ldr r0, .Lloc_001848
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_001808
    pop {r4, lr}
    b import_veneer_000348

@ File offset 0x17a8.
.Lloc_0017a8:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x17b0.
.Lliteral_0017b0:
    .word 0x3f32b8c3

@ File offset 0x17b4.
.Lliteral_0017b4:
    .word 0x01000193

@ File offset 0x17b8.
.Lloc_0017b8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x17bc.
.Lloc_0017bc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x17c0.
.Lloc_0017c0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x17c4.
.Lloc_0017c4:
    .fill 0x4, 1, 0x00

@ File offset 0x17c8.
.Ldata_0017c8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x17d8.
.Lloc_0017d8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x17dc.
.Lloc_0017dc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x17e0.
.Lloc_0017e0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x17e4.
.Lloc_0017e4:
    .fill 0x4, 1, 0x00

@ File offset 0x17e8.
.Ldata_0017e8:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x1804.
.Lloc_001804:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x1808.
.Lloc_001808:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x180c.
.Lloc_00180c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x1810.
.Lloc_001810:
    .fill 0x4, 1, 0x00

@ File offset 0x1814.
.Ldata_001814:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x1848.
.Lloc_001848:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x184c.
.type sub_00184c, %function
sub_00184c:
#ifdef CRO_USE_CPP
    cpp_body game_over_initialize_scenegraph_at_00184c, 0x2c0
    .set .Lloc_0018b0, sub_00184c + 0x64
    .set .Lloc_0018e0, sub_00184c + 0x94
    .set .Lloc_001908, sub_00184c + 0xbc
    .set .Lloc_00195c, sub_00184c + 0x110
    .set .Lloc_00198c, sub_00184c + 0x140
    .set .Lloc_0019b4, sub_00184c + 0x168
    .set .Lloc_001a08, sub_00184c + 0x1bc
    .set .Lloc_001a38, sub_00184c + 0x1ec
    .set .Lloc_001a68, sub_00184c + 0x21c
    .set .Lliteral_001a70, sub_00184c + 0x224
    .set .Lliteral_001a74, sub_00184c + 0x228
    .set .Lloc_001a78, sub_00184c + 0x22c
    .set .Lloc_001a7c, sub_00184c + 0x230
    .set .Lloc_001a80, sub_00184c + 0x234
    .set .Lloc_001a84, sub_00184c + 0x238
    .set .Ldata_001a88, sub_00184c + 0x23c
    .set .Lloc_001a98, sub_00184c + 0x24c
    .set .Lloc_001a9c, sub_00184c + 0x250
    .set .Lloc_001aa0, sub_00184c + 0x254
    .set .Lloc_001aa4, sub_00184c + 0x258
    .set .Ldata_001aa8, sub_00184c + 0x25c
    .set .Lloc_001ac4, sub_00184c + 0x278
    .set .Lloc_001ac8, sub_00184c + 0x27c
    .set .Lloc_001acc, sub_00184c + 0x280
    .set .Lloc_001ad0, sub_00184c + 0x284
    .set .Ldata_001ad4, sub_00184c + 0x288
    .set .Lloc_001b08, sub_00184c + 0x2bc
#else
    ldr r0, .Lloc_001a78
    vldr s0, .Lliteral_001a70
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_001a7c
    ldr r4, .Lliteral_001a74
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001908
    ldr r0, .Lloc_001a7c
    bl import_veneer_000340
    cmp r0, #0
    beq .Lloc_001908
    ldr r0, .Lloc_001a80
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0018e0
    ldr r0, .Lloc_001a80
    bl import_veneer_000340
    cmp r0, #0
    beq .Lloc_0018e0
    ldr r1, .Lloc_001a84
    add r0, pc, #472  @ .Ldata_001a88
    str r4, [r1]

@ File offset 0x18b0.
.Lloc_0018b0:
    ldr r2, [r1]
    ldr r3, .Lliteral_001a74
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0018b0
    ldr r0, .Lloc_001a80
    bl import_veneer_000348

@ File offset 0x18e0.
.Lloc_0018e0:
    ldr r0, .Lloc_001a84
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000350
    ldr r0, .Lloc_001a98
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_001a7c
    bl import_veneer_000348

@ File offset 0x1908.
.Lloc_001908:
    ldr r0, .Lloc_001a9c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0019b4
    ldr r0, .Lloc_001a9c
    bl import_veneer_000340
    cmp r0, #0
    nop {0}
    beq .Lloc_0019b4
    ldr r0, .Lloc_001aa0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00198c
    ldr r0, .Lloc_001aa0
    bl import_veneer_000340
    cmp r0, #0
    nop {0}
    beq .Lloc_00198c
    ldr r1, .Lloc_001aa4
    add r0, pc, #332  @ .Ldata_001aa8
    str r4, [r1]

@ File offset 0x195c.
.Lloc_00195c:
    ldr r2, [r1]
    ldr r3, .Lliteral_001a74
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00195c
    ldr r0, .Lloc_001aa0
    bl import_veneer_000348

@ File offset 0x198c.
.Lloc_00198c:
    ldr r0, .Lloc_001aa4
    ldr r1, .Lloc_001a98
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000350
    ldr r0, .Lloc_001ac4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_001a9c
    bl import_veneer_000348

@ File offset 0x19b4.
.Lloc_0019b4:
    ldr r0, .Lloc_001ac8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001a68
    ldr r0, .Lloc_001ac8
    bl import_veneer_000340
    cmp r0, #0
    nop {0}
    beq .Lloc_001a68
    ldr r0, .Lloc_001acc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001a38
    ldr r0, .Lloc_001acc
    bl import_veneer_000340
    cmp r0, #0
    nop {0}
    beq .Lloc_001a38
    ldr r1, .Lloc_001ad0
    add r0, pc, #204  @ .Ldata_001ad4
    str r4, [r1]

@ File offset 0x1a08.
.Lloc_001a08:
    ldr r2, [r1]
    ldr r3, .Lliteral_001a74
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_001a08
    ldr r0, .Lloc_001acc
    bl import_veneer_000348

@ File offset 0x1a38.
.Lloc_001a38:
    ldr r0, .Lloc_001ad0
    ldr r1, .Lloc_001ac4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000350
    ldr r0, .Lloc_001b08
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_001ac8
    pop {r4, lr}
    b import_veneer_000348

@ File offset 0x1a68.
.Lloc_001a68:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x1a70.
.Lliteral_001a70:
    .word 0x3f32b8c3

@ File offset 0x1a74.
.Lliteral_001a74:
    .word 0x01000193

@ File offset 0x1a78.
.Lloc_001a78:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x1a7c.
.Lloc_001a7c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x1a80.
.Lloc_001a80:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x1a84.
.Lloc_001a84:
    .fill 0x4, 1, 0x00

@ File offset 0x1a88.
.Ldata_001a88:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x1a98.
.Lloc_001a98:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x1a9c.
.Lloc_001a9c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x1aa0.
.Lloc_001aa0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x1aa4.
.Lloc_001aa4:
    .fill 0x4, 1, 0x00

@ File offset 0x1aa8.
.Ldata_001aa8:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x1ac4.
.Lloc_001ac4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x1ac8.
.Lloc_001ac8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x1acc.
.Lloc_001acc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x1ad0.
.Lloc_001ad0:
    .fill 0x4, 1, 0x00

@ File offset 0x1ad4.
.Ldata_001ad4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x1b08.
.Lloc_001b08:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x1b0c.
#include "control_object.inc"
    .fill 0x4, 1, 0x00

@ File offset 0x1bbc.
.Lloc_001bbc:
    .fill 0x4, 1, 0x00

@ File offset 0x1bc0.
.Lloc_001bc0:
    .fill 0x4, 1, 0x00

@ File offset 0x1bc4.
text_end:
    .fill 0x43c, 1, 0x00

@ File offset 0x2000.
rodata_start:
    .fill 0x8, 1, 0x00
    .word 0xffffffff, 0x00000000, 0x00000000, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x00010001

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN3app2ui6UIViewE (VA 0x005f68a8)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00
    .word 0x7061334e, 0x69753270, 0x49553531, 0x75706e49
    .word 0x73694c74, 0x656e6574, 0x4e004572, 0x70706133
    .word 0x6d614738, 0x65764f65, 0x47323172, 0x4f656d61
    .word 0x49726576, 0x456c706d, 0x61334e00, 0x47387070
    .word 0x4f656d61, 0x31726576, 0x6d614732, 0x65764f65
    .word 0x6f725072, 0x4e004563, 0x70706133, 0x6d614738
    .word 0x65764f65, 0x47323172, 0x4f656d61, 0x56726576
    .word 0x45776569, 0x61334e00, 0x47387070, 0x4f656d61
    .word 0x31726576, 0x6d614737, 0x65764f65, 0x61724672
    .word 0x6543656d, 0x00456c6c, 0x7061334e, 0x61473870
    .word 0x764f656d, 0x39317265, 0x656d6147, 0x7265764f
    .word 0x61746144, 0x616e614d, 0x45726567, 0x61334e00
    .word 0x47387070, 0x4f656d61, 0x32726576, 0x6d614730
    .word 0x65764f65, 0x65695672, 0x73694c77, 0x656e6574
    .word 0x4e004572, 0x70706133, 0x6d614738, 0x65764f65
    .word 0x47313272, 0x4f656d61, 0x46726576, 0x656d6172
    .word 0x7473694c, 0x72656e65, 0x344e0045, 0x326c6667
    .word 0x6f727034, 0x42313163, 0x50657361, 0x65636f72
    .word 0x00457373, 0x7061364e, 0x62696c70, 0x61726635
    .word 0x3631656d, 0x46707041, 0x656d6172, 0x7473694c
    .word 0x72656e65, 0x364e0045, 0x6c707061, 0x66356269
    .word 0x656d6172, 0x6c654339, 0x7075536c, 0x00457265
    .fill 0x38, 1, 0x00

@ Import _ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE (VA 0x003f3b3c ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .fill 0xc, 1, 0x00

@ Import _ZN3app2ui11UIResponder28CallbackFuncOnButtonSelectedEj (VA 0x002e6f24 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN3app2ui11UIResponder31CallbackFuncOnButtonLongPressedEj (VA 0x002e6f5c ARM)
    .fill 0x8, 1, 0x00

@ Import _ZN3app2ui11UIResponder39CallbackFuncOnButtonSelectedBeforeAnimeEj (VA 0x002e6fc0 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN3app2ui11UIResponder32CallBackFuncOnButtonTouchTriggerEj (VA 0x002e6f94 ARM)
    .fill 0xc, 1, 0x00

@ Import _ZN3app2ui11UIResponder17OnSetInputEnabledEb (VA 0x002e6ba0 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZNK3app2ui11UIResponder17IsButtonAnimationEv (VA 0x0048d354 ARM)
    .fill 0x1c, 1, 0x00

@ Import _ZN3app2ui6UIView10SetVisibleEb (VA 0x002e738c ARM)
    .fill 0x4, 1, 0x00

@ Import _ZNK3app2ui6UIView9IsVisibleEv (VA 0x0048d460 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZNK3app2ui6UIView9IsDrawingEv (VA 0x0048d444 ARM)
    .fill 0x8, 1, 0x00

@ Import _ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii (VA 0x002e73a8 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN3app2ui6UIView13DoInputActionEv (VA 0x002e74cc ARM)
    .fill 0x88, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0x4, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0xc, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0xce4, 1, 0x00

@ File offset 0x3000.
code_range_end:
module_name:
    .asciz "GameOver"

@ File offset 0x3009.
module_name_end:
    .byte 0x00, 0x00, 0x00

@ File offset 0x300c.
segments:
    .word 0x000180, 0x1a44, 0  @ segment 0
    .word 0x002000, 0x320, 1  @ segment 1
    .word 0x0051d4, 0x4c, 2  @ segment 2
    .word 0x000000, 0x0, 0  @ segment 3
    .word 0x000000, 0x0, 0  @ segment 4

@ File offset 0x3048.
segments_end:
named_exports:
    .word 0x003060, ((nnroControlObject_ - text_start) << 4)  @ nnroControlObject_

@ File offset 0x3050.
named_exports_end:
export_tree:
    .word 0x0001ffff, 0x00000000, 0x80000000, 0x00008001

@ File offset 0x3060.
export_strings:
export_tree_end:
    .asciz "nnroControlObject_"

@ File offset 0x3073.
export_strings_end:
    .byte 0x00

@ File offset 0x3074.
import_patches:
    cro_patch ((.Lloc_0001cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000344 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00034c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x000030c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00003101, 2, 0, 0, 0, 0x0
    cro_patch 0x000031c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000214 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0017bc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001a7c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0017dc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001a9c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001808 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001ac8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0017c0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001a80 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0017e0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001aa0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00180c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001acc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00026c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00002501, 2, 1, 0, 0, 0x0
    cro_patch 0x00002341, 2, 1, 0, 0, 0x0
    cro_patch 0x00002381, 2, 1, 0, 0, 0x0
    cro_patch 0x00002441, 2, 1, 0, 0, 0x0
    cro_patch 0x00002401, 2, 1, 0, 0, 0x0
    cro_patch 0x00002701, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00002801, 2, 1, 0, 0, 0x0
    cro_patch 0x00002841, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00027c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000274 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000294 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00025c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000284 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00029c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000264 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00020c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00018c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000194 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00022c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000224 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00028c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000254 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000354 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0017d8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001a98 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001804 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001ac4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001848 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001b08 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000314 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000304 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000244 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00021c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000324 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000334 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000204 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000184 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00002281, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000234 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00002241, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00023c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00002541, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00024c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00002781, 2, 1, 0, 0, 0x0
    cro_patch 0x00002741, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00031c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00030c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00033c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00032c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00019c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00000441, 2, 1, 0, 0, 0x0
    cro_patch 0x00000381, 2, 1, 0, 0, 0x0
    cro_patch 0x00000201, 2, 0, 0, 0, 0x8
    cro_patch 0x00000281, 2, 0, 0, 0, 0x8
    cro_patch 0x00000541, 2, 0, 0, 0, 0x8
    cro_patch 0x00000741, 2, 0, 0, 0, 0x8
    cro_patch 0x000007c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00000841, 2, 1, 0, 0, 0x8
    cro_patch 0x00000301, 2, 0, 0, 0, 0x8
    cro_patch 0x000003c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00000481, 2, 0, 0, 0, 0x8
    cro_patch 0x000005c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00000681, 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_0017c4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001a84 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0017e4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001aa4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001810 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001ad0 - text_start) << 4), 2, 1, 0, 0, 0x0

@ File offset 0x35b4.
import_patches_end:
named_imports:
    .word 0x00387c, 0x003074  @ __aeabi_memcpy4 (VA 0x00108b84 ARM)
    .word 0x00388c, 0x003080  @ __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
    .word 0x0038ad, 0x00308c  @ __cxa_guard_acquire (VA 0x00302988 Thumb)
    .word 0x0038c1, 0x003098  @ __cxa_guard_release (VA 0x00103e60 Thumb)
    .word 0x0038d5, 0x0030a4  @ __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .word 0x0038e8, 0x0030c8  @ _ZdlPv (VA 0x0030181c ARM)
    .word 0x0038ef, 0x0030d4  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
    .word 0x003951, 0x0030ec  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
    .word 0x0039c5, 0x003104  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
    .word 0x003a48, 0x00311c  @ _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
    .word 0x003a8e, 0x003134  @ _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
    .word 0x003ae3, 0x00314c  @ _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
    .word 0x003b41, 0x003164  @ _ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE (VA 0x002e6b98 ARM)
    .word 0x003b83, 0x003170  @ _ZN3app2ui11UIResponder17OnSetInputEnabledEb (VA 0x002e6ba0 ARM)
    .word 0x003bb0, 0x00317c  @ _ZN3app2ui11UIResponder28CallbackFuncOnButtonSelectedEj (VA 0x002e6f24 ARM)
    .word 0x003be8, 0x003188  @ _ZN3app2ui11UIResponder31CallbackFuncOnButtonLongPressedEj (VA 0x002e6f5c ARM)
    .word 0x003c23, 0x003194  @ _ZN3app2ui11UIResponder32CallBackFuncOnButtonTouchTriggerEj (VA 0x002e6f94 ARM)
    .word 0x003c5f, 0x0031a0  @ _ZN3app2ui11UIResponder39CallbackFuncOnButtonSelectedBeforeAnimeEj (VA 0x002e6fc0 ARM)
    .word 0x003ca2, 0x0031ac  @ _ZN3app2ui6UIView10SetVisibleEb (VA 0x002e738c ARM)
    .word 0x003cc2, 0x0031b8  @ _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
    .word 0x003ce2, 0x0031c4  @ _ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii (VA 0x002e73a8 ARM)
    .word 0x003d55, 0x0031d0  @ _ZN3app2ui6UIView13DoInputActionEv (VA 0x002e74cc ARM)
    .word 0x003d78, 0x0031dc  @ _ZN3app2ui6UIView20CreateGraphicsSystemEPNS_4util4HeapEb (VA 0x002e7720 ARM)
    .word 0x003db1, 0x0031e8  @ _ZN3app2ui6UIView20DeleteGraphicsSystemEv (VA 0x002e7818 ARM)
    .word 0x003ddb, 0x0031f4  @ _ZN3app2ui6UIView21SetLayoutTransferAreaEN4gfl23lyt10MemoryAreaE (VA 0x002e78ec ARM)
    .word 0x003e1c, 0x003200  @ _ZN3app2ui6UIView21SetTextboxPaneMessageEjji (VA 0x002e7980 ARM)
    .word 0x003e49, 0x00320c  @ _ZN3app2ui6UIView22SetInputEnabledAllViewEb (VA 0x002e79f4 ARM)
    .word 0x003e75, 0x003218  @ _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
    .word 0x003e90, 0x003224  @ _ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjjiii (VA 0x002e7ba8 ARM)
    .word 0x003f01, 0x003230  @ _ZN3app2ui6UIView8Delete2DEv (VA 0x002e7dec ARM)
    .word 0x003f1e, 0x00323c  @ _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
    .word 0x003f53, 0x003248  @ _ZN3app2ui6UIViewC2EPNS_4util4HeapEPN4gfl24heap11NwAllocatorES8_ (VA 0x002e7fb8 ARM)
    .word 0x003f94, 0x003254  @ _ZN3app2ui6UIViewD2Ev (VA 0x002e806c ARM)
    .word 0x003faa, 0x003260  @ _ZN3app4util19AppRenderingManager16StartAsyncCreateERKNS1_11DescriptionEPNS0_4HeapEPN6System13nijiAllocatorEPN4gfl22fs16AsyncFileManagerE (VA 0x00308570 ARM)
    .word 0x004034, 0x00326c  @ _ZN3app4util19AppRenderingManager4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x0030ac78 ARM)
    .word 0x004075, 0x003278  @ _ZN3app4util19AppRenderingManager6UpdateEv (VA 0x0030b844 ARM)
    .word 0x0040a0, 0x003284  @ _ZN3app4util19AppRenderingManager7PreDrawEv (VA 0x0030ba38 ARM)
    .word 0x0040cc, 0x003290  @ _ZN3app4util19AppRenderingManagerC1Ev (VA 0x0030bbf0 ARM)
    .word 0x0040f2, 0x00329c  @ _ZN3app4util4Heap15LocalHeapCreateEPN4gfl24heap11CtrHeapBaseES5_jj (VA 0x0030f19c ARM)
    .word 0x004135, 0x0032a8  @ _ZN3app4util4HeapC1Ev (VA 0x0030f44c ARM)
    .word 0x00414b, 0x0032b4  @ _ZN3app4util7G2DUtil21SetRegisterPlayerNameEjPKN8Savedata8MyStatusE (VA 0x003c165c ARM)
    .word 0x00418f, 0x0032c0  @ _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
    .word 0x0041f9, 0x0032cc  @ _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
    .word 0x00424c, 0x0032d8  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
    .word 0x0042ac, 0x0032f0  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
    .word 0x00431e, 0x003308  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
    .word 0x00439f, 0x003320  @ _ZN4gfl22fs16AsyncFileManager17AddArcFileOpenReqERKNS1_14ArcFileOpenReqE (VA 0x0033f38c ARM)
    .word 0x0043e8, 0x00332c  @ _ZN4gfl22fs16AsyncFileManager18AddArcFileCloseReqERKNS1_15ArcFileCloseReqE (VA 0x0033f6e8 ARM)
    .word 0x004433, 0x003338  @ _ZN4gfl22fs16AsyncFileManager21AddArcFileLoadDataReqERKNS1_18ArcFileLoadDataReqE (VA 0x0033fcc0 ARM)
    .word 0x004484, 0x003344  @ _ZN4gfl24base17SingletonAccessorINS_4Fade11FadeManagerEE11GetInstanceEv (VA 0x003577c8 ARM)
    .word 0x0044cc, 0x003350  @ _ZN4gfl24Fade11FadeManager17RequestDefaultOutENS0_4DISPE (VA 0x00356dd4 ARM)
    .word 0x004505, 0x00335c  @ _ZN4gfl24Fade11FadeManager5IsEndENS0_4DISPE (VA 0x00357174 ARM)
    .word 0x004531, 0x003368  @ _ZN4gfl24Fade11FadeManager8ForceOutENS0_4DISPEPKNS_4math7Vector4E (VA 0x00357370 ARM)
    .word 0x004573, 0x003374  @ _ZN4gfl24Fade11FadeManager9RequestInENS0_4DISPENS0_9FADE_TYPEEj (VA 0x003573e4 ARM)
    .word 0x0045b3, 0x003380  @ _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
    .word 0x0045dc, 0x00338c  @ _ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiNS0_8HeapTypeEbPKc (VA 0x00358174 ARM)
    .word 0x004626, 0x003398  @ _ZN4gfl24heap7Manager10DeleteHeapEPNS0_11CtrHeapBaseE (VA 0x00358200 ARM)
    .word 0x00465c, 0x0033a4  @ _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
    .word 0x004685, 0x0033b0  @ _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
    .word 0x0046a7, 0x0033bc  @ _ZN5Sound6PlaySEEjjij (VA 0x003ae7a8 ARM)
    .word 0x0046bd, 0x0033c8  @ _ZN6applib5frame7Manager3EndEv (VA 0x003edca0 ARM)
    .word 0x0046dc, 0x0033d4  @ _ZN6applib5frame7Manager4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x003edd04 ARM)
    .word 0x004714, 0x0033e0  @ _ZN6applib5frame7Manager4MainEv (VA 0x003edd58 ARM)
    .word 0x004734, 0x0033ec  @ _ZN6applib5frame7Manager8CallProcEPNS0_9CellSuperE (VA 0x003ee084 ARM)
    .word 0x004767, 0x0033f8  @ _ZN6applib5frame7ManagerC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003ee0c4 ARM)
    .word 0x00479d, 0x003404  @ _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .word 0x0047d5, 0x003410  @ _ZN7GameSys8GameProc14GetGameManagerEv (VA 0x003f3b30 ARM)
    .word 0x0047fc, 0x00341c  @ _ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE (VA 0x003f3b3c ARM)
    .word 0x00483a, 0x003428  @ _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
    .word 0x004853, 0x003434  @ _ZNK3app2ui11UIResponder17IsButtonAnimationEv (VA 0x0048d354 ARM)
    .word 0x004881, 0x003440  @ _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
    .word 0x0048a2, 0x00344c  @ _ZNK3app2ui6UIView9IsDrawingEv (VA 0x0048d444 ARM)
    .word 0x0048c1, 0x003458  @ _ZNK3app2ui6UIView9IsVisibleEv (VA 0x0048d460 ARM)
    .word 0x0048e0, 0x003464  @ _ZNK3app4util19AppRenderingManager10CanDestroyEv (VA 0x0048e904 ARM)
    .word 0x004911, 0x003470  @ _ZNK3app4util19AppRenderingManager9IsCreatedEv (VA 0x0048e91c ARM)
    .word 0x004940, 0x00347c  @ _ZNK4gfl22fs16AsyncFileManager21IsArcFileOpenFinishedEj (VA 0x0049721c ARM)
    .word 0x004978, 0x003488  @ _ZNK4gfl22fs16AsyncFileManager22IsArcFileCloseFinishedEj (VA 0x00497320 ARM)
    .word 0x0049b1, 0x003494  @ _ZNK4gfl22fs16AsyncFileManager25IsArcFileLoadDataFinishedEPPv (VA 0x00497524 ARM)
    .word 0x0049ef, 0x0034a0  @ _ZNK4gfl22ui10TouchPanel14IsTouchTriggerEv (VA 0x00497fb0 ARM)
    .word 0x004a1a, 0x0034ac  @ _ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE (VA 0x00498fd8 ARM)
    .word 0x004a4d, 0x0034b8  @ _ZNK7GameSys11GameManager19GetAsyncFileManagerEv (VA 0x004a3220 ARM)
    .word 0x004a7e, 0x0034c4  @ _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
    .word 0x004a9e, 0x0034d0  @ _ZTIN3app2ui6UIViewE (VA 0x005f68a8)
    .word 0x004ab3, 0x0034dc  @ _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .word 0x004acb, 0x0034e8  @ _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .word 0x004af1, 0x003530  @ _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .word 0x004b1a, 0x00356c  @ _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
    .word 0x004b5e, 0x003584  @ _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
    .word 0x004bb1, 0x00359c  @ _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)

@ File offset 0x387c.
named_imports_end:
import_strings:
    .asciz "__aeabi_memcpy4"
    .asciz "__aeabi_vec_ctor_nocookie_nodtor"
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
    .asciz "_ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE"
    .asciz "_ZN3app2ui11UIResponder17OnSetInputEnabledEb"
    .asciz "_ZN3app2ui11UIResponder28CallbackFuncOnButtonSelectedEj"
    .asciz "_ZN3app2ui11UIResponder31CallbackFuncOnButtonLongPressedEj"
    .asciz "_ZN3app2ui11UIResponder32CallBackFuncOnButtonTouchTriggerEj"
    .asciz "_ZN3app2ui11UIResponder39CallbackFuncOnButtonSelectedBeforeAnimeEj"
    .asciz "_ZN3app2ui6UIView10SetVisibleEb"
    .asciz "_ZN3app2ui6UIView10UpdateTreeEv"
    .asciz "_ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii"
    .asciz "_ZN3app2ui6UIView13DoInputActionEv"
    .asciz "_ZN3app2ui6UIView20CreateGraphicsSystemEPNS_4util4HeapEb"
    .asciz "_ZN3app2ui6UIView20DeleteGraphicsSystemEv"
    .asciz "_ZN3app2ui6UIView21SetLayoutTransferAreaEN4gfl23lyt10MemoryAreaE"
    .asciz "_ZN3app2ui6UIView21SetTextboxPaneMessageEjji"
    .asciz "_ZN3app2ui6UIView22SetInputEnabledAllViewEb"
    .asciz "_ZN3app2ui6UIView6UpdateEv"
    .asciz "_ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjjiii"
    .asciz "_ZN3app2ui6UIView8Delete2DEv"
    .asciz "_ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN3app2ui6UIViewC2EPNS_4util4HeapEPN4gfl24heap11NwAllocatorES8_"
    .asciz "_ZN3app2ui6UIViewD2Ev"
    .asciz "_ZN3app4util19AppRenderingManager16StartAsyncCreateERKNS1_11DescriptionEPNS0_4HeapEPN6System13nijiAllocatorEPN4gfl22fs16AsyncFileManagerE"
    .asciz "_ZN3app4util19AppRenderingManager4DrawEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN3app4util19AppRenderingManager6UpdateEv"
    .asciz "_ZN3app4util19AppRenderingManager7PreDrawEv"
    .asciz "_ZN3app4util19AppRenderingManagerC1Ev"
    .asciz "_ZN3app4util4Heap15LocalHeapCreateEPN4gfl24heap11CtrHeapBaseES5_jj"
    .asciz "_ZN3app4util4HeapC1Ev"
    .asciz "_ZN3app4util7G2DUtil21SetRegisterPlayerNameEjPKN8Savedata8MyStatusE"
    .asciz "_ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj"
    .asciz "_ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl22fs16AsyncFileManager17AddArcFileOpenReqERKNS1_14ArcFileOpenReqE"
    .asciz "_ZN4gfl22fs16AsyncFileManager18AddArcFileCloseReqERKNS1_15ArcFileCloseReqE"
    .asciz "_ZN4gfl22fs16AsyncFileManager21AddArcFileLoadDataReqERKNS1_18ArcFileLoadDataReqE"
    .asciz "_ZN4gfl24base17SingletonAccessorINS_4Fade11FadeManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24Fade11FadeManager17RequestDefaultOutENS0_4DISPE"
    .asciz "_ZN4gfl24Fade11FadeManager5IsEndENS0_4DISPE"
    .asciz "_ZN4gfl24Fade11FadeManager8ForceOutENS0_4DISPEPKNS_4math7Vector4E"
    .asciz "_ZN4gfl24Fade11FadeManager9RequestInENS0_4DISPENS0_9FADE_TYPEEj"
    .asciz "_ZN4gfl24heap22GflHeapFreeMemoryBlockEPv"
    .asciz "_ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiNS0_8HeapTypeEbPKc"
    .asciz "_ZN4gfl24heap7Manager10DeleteHeapEPNS0_11CtrHeapBaseE"
    .asciz "_ZN4gfl24heap7Manager15GetHeapByHeapIdEi"
    .asciz "_ZN4gfl25debug9GFLassertEPKcjiS2_"
    .asciz "_ZN5Sound6PlaySEEjjij"
    .asciz "_ZN6applib5frame7Manager3EndEv"
    .asciz "_ZN6applib5frame7Manager4DrawEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN6applib5frame7Manager4MainEv"
    .asciz "_ZN6applib5frame7Manager8CallProcEPNS0_9CellSuperE"
    .asciz "_ZN6applib5frame7ManagerC1EPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE"
    .asciz "_ZN7GameSys8GameProc14GetGameManagerEv"
    .asciz "_ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE"
    .asciz "_ZN7GameSys8GameProcC1Ev"
    .asciz "_ZNK3app2ui11UIResponder17IsButtonAnimationEv"
    .asciz "_ZNK3app2ui6UIView10GetG2DUtilEv"
    .asciz "_ZNK3app2ui6UIView9IsDrawingEv"
    .asciz "_ZNK3app2ui6UIView9IsVisibleEv"
    .asciz "_ZNK3app4util19AppRenderingManager10CanDestroyEv"
    .asciz "_ZNK3app4util19AppRenderingManager9IsCreatedEv"
    .asciz "_ZNK4gfl22fs16AsyncFileManager21IsArcFileOpenFinishedEj"
    .asciz "_ZNK4gfl22fs16AsyncFileManager22IsArcFileCloseFinishedEj"
    .asciz "_ZNK4gfl22fs16AsyncFileManager25IsArcFileLoadDataFinishedEPPv"
    .asciz "_ZNK4gfl22ui10TouchPanel14IsTouchTriggerEv"
    .asciz "_ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE"
    .asciz "_ZNK7GameSys11GameManager19GetAsyncFileManagerEv"
    .asciz "_ZnwjPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZTIN3app2ui6UIViewE"
    .asciz "_ZTIN7GameSys8GameProcE"
    .asciz "_ZTVN10__cxxabiv117__class_type_infoE"
    .asciz "_ZTVN10__cxxabiv120__si_class_type_infoE"
    .asciz "_ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash"

@ File offset 0x4c0d.
import_strings_end:
    .byte 0x00, 0x00, 0x00

@ File offset 0x4c10.
internal_patches:
    cro_patch ((.Lloc_000cc8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001588 - text_start) << 4), 2, 2, 0, 0, 0x4
    cro_patch ((.Lloc_0017b8 - text_start) << 4), 2, 2, 0, 0, 0x8
    cro_patch ((.Lloc_001a78 - text_start) << 4), 2, 2, 0, 0, 0x0
    cro_patch ((control_state_ptr - text_start) << 4), 2, 2, 0, 0, 0xc
    cro_patch ((.Lloc_001bbc - text_start) << 4), 2, 0, 0, 0, 0x13f4
    cro_patch ((.Lloc_001bc0 - text_start) << 4), 2, 0, 0, 0, 0x140c
    cro_patch ((control_end - text_start) << 4), 2, 0, 0, 0, 0x16cc
    cro_patch ((.Lloc_0004d0 - text_start) << 4), 2, 0, 0, 0, 0x370
    cro_patch ((.Lloc_0004d4 - text_start) << 4), 2, 0, 0, 0, 0x3b8
    cro_patch ((.Lloc_0004d8 - text_start) << 4), 2, 0, 0, 0, 0x430
    cro_patch ((.Lloc_0004dc - text_start) << 4), 2, 0, 0, 0, 0x4ec
    cro_patch ((.Lloc_0004e0 - text_start) << 4), 2, 0, 0, 0, 0x50c
    cro_patch ((.Lloc_0004e4 - text_start) << 4), 2, 0, 0, 0, 0x368
    cro_patch ((.Lloc_000764 - text_start) << 4), 2, 0, 0, 0, 0x5f8
    cro_patch ((.Lloc_000768 - text_start) << 4), 2, 0, 0, 0, 0x604
    cro_patch ((.Lloc_00076c - text_start) << 4), 2, 0, 0, 0, 0x640
    cro_patch ((.Lloc_000770 - text_start) << 4), 2, 0, 0, 0, 0x6a4
    cro_patch ((.Lloc_000774 - text_start) << 4), 2, 0, 0, 0, 0x6b8
    cro_patch ((.Lloc_000da0 - text_start) << 4), 2, 0, 0, 0, 0xc38
    cro_patch ((.Lloc_000da4 - text_start) << 4), 2, 0, 0, 0, 0xc5c
    cro_patch ((.Lloc_000da8 - text_start) << 4), 2, 0, 0, 0, 0xc7c
    cro_patch ((.Lloc_000dac - text_start) << 4), 2, 0, 0, 0, 0xcac
    cro_patch ((.Lloc_000db0 - text_start) << 4), 2, 0, 0, 0, 0xcc4
    cro_patch ((.Lloc_000db4 - text_start) << 4), 2, 0, 0, 0, 0xcdc
    cro_patch ((.Lloc_001098 - text_start) << 4), 2, 0, 0, 0, 0xf30
    cro_patch ((.Lloc_00109c - text_start) << 4), 2, 0, 0, 0, 0xfb0
    cro_patch ((.Lloc_0010a0 - text_start) << 4), 2, 0, 0, 0, 0xfd8
    cro_patch ((.Lloc_0010a4 - text_start) << 4), 2, 0, 0, 0, 0x1090
    cro_patch ((.Lloc_0010a8 - text_start) << 4), 2, 0, 0, 0, 0x10f0
    cro_patch ((.Lloc_0010ac - text_start) << 4), 2, 0, 0, 0, 0x1140
    cro_patch ((control_jump_table - text_start) << 4), 2, 0, 0, 0, 0x19b4
    cro_patch 0x00019a40, 2, 0, 0, 0, 0x19bc
    cro_patch 0x00019a80, 2, 0, 0, 0, 0x19c4
    cro_patch 0x00019ac0, 2, 0, 0, 0, 0x19d0
    cro_patch 0x00019b00, 2, 0, 0, 0, 0x19e0
    cro_patch 0x00002cc1, 2, 0, 0, 0, 0x1d8
    cro_patch 0x00002c81, 2, 0, 0, 0, 0x1e0
    cro_patch 0x00002d01, 2, 0, 0, 0, 0x1e8
    cro_patch 0x00002d81, 2, 0, 0, 0, 0x1f0
    cro_patch 0x00002d41, 2, 0, 0, 0, 0x1f4
    cro_patch 0x00002581, 2, 0, 0, 0, 0x1f8
    cro_patch 0x00002601, 2, 0, 0, 0, 0x1fc
    cro_patch 0x000025c1, 2, 0, 0, 0, 0x200
    cro_patch 0x000027c1, 2, 0, 0, 0, 0x204
    cro_patch 0x00002641, 2, 0, 0, 0, 0x208
    cro_patch 0x000023c1, 2, 0, 0, 0, 0x20c
    cro_patch ((.Lloc_000744 - text_start) << 4), 2, 0, 0, 0, 0x210
    cro_patch 0x00001f81, 2, 0, 0, 0, 0x798
    cro_patch 0x00001f41, 2, 0, 0, 0, 0x79c
    cro_patch 0x00002101, 2, 0, 0, 0, 0x240
    cro_patch 0x00002141, 2, 0, 0, 0, 0x7a0
    cro_patch 0x000021c1, 2, 0, 0, 0, 0x7b4
    cro_patch 0x00002181, 2, 0, 0, 0, 0x824
    cro_patch 0x000020c1, 2, 0, 0, 0, 0x83c
    cro_patch 0x00002081, 2, 0, 0, 0, 0x93c
    cro_patch 0x00002041, 2, 0, 0, 0, 0x974
    cro_patch 0x000026c1, 2, 0, 0, 0, 0x9a8
    cro_patch 0x00002681, 2, 0, 0, 0, 0x9e0
    cro_patch 0x000024c1, 2, 0, 0, 0, 0xb4c
    cro_patch 0x00002481, 2, 0, 0, 0, 0xba0
    cro_patch 0x000029c1, 2, 0, 0, 0, 0xbf0
    cro_patch 0x00002a41, 2, 0, 0, 0, 0xd58
    cro_patch 0x00002a01, 2, 0, 0, 0, 0xd88
    cro_patch 0x00002981, 2, 0, 0, 0, 0xd90
    cro_patch 0x00002941, 2, 0, 0, 0, 0xeb0
    cro_patch 0x00002901, 2, 0, 0, 0, 0xeb4
    cro_patch 0x00002b81, 2, 0, 0, 0, 0x11c4
    cro_patch 0x00002b41, 2, 0, 0, 0, 0x121c
    cro_patch 0x00002dc1, 2, 0, 0, 0, 0x1270
    cro_patch 0x00002c41, 2, 0, 0, 0, 0x12f4
    cro_patch 0x00002e41, 2, 0, 0, 0, 0x1338
    cro_patch 0x00002e01, 2, 0, 0, 0, 0x133c
    cro_patch 0x00002f01, 2, 0, 0, 0, 0x1340
    cro_patch 0x00002f81, 2, 0, 0, 0, 0x1354
    cro_patch 0x00002f41, 2, 0, 0, 0, 0x1358
    cro_patch 0x00003141, 2, 0, 0, 0, 0x135c
    cro_patch 0x00003181, 2, 0, 0, 0, 0x1360
    cro_patch 0x00003081, 2, 0, 0, 0, 0x1364
    cro_patch 0x00003041, 2, 0, 0, 0, 0x139c
    cro_patch 0x00002a81, 2, 0, 0, 0, 0x13d0
    cro_patch 0x00002201, 2, 0, 0, 0, 0x13ec
    cro_patch 0x00000641, 2, 1, 0, 0, 0x20
    cro_patch 0x00001f01, 2, 1, 0, 0, 0x28
    cro_patch 0x00002001, 2, 1, 0, 0, 0x30
    cro_patch 0x00002301, 2, 1, 0, 0, 0x3c
    cro_patch 0x000028c1, 2, 1, 0, 0, 0x48
    cro_patch 0x00002b01, 2, 1, 0, 0, 0x54
    cro_patch 0x00002c01, 2, 1, 0, 0, 0x5c
    cro_patch 0x00002ec1, 2, 1, 0, 0, 0x68
    cro_patch 0x00003001, 2, 1, 0, 0, 0x74
    cro_patch 0x00000701, 2, 1, 0, 0, 0x7c
    cro_patch 0x00000501, 2, 1, 0, 0, 0x84
    cro_patch 0x00000241, 2, 1, 0, 0, 0x8c
    cro_patch 0x000002c1, 2, 1, 0, 0, 0xa7
    cro_patch 0x00000341, 2, 1, 0, 0, 0xc5
    cro_patch 0x00000401, 2, 1, 0, 0, 0xe3
    cro_patch 0x000004c1, 2, 1, 0, 0, 0x101
    cro_patch 0x00000581, 2, 1, 0, 0, 0x124
    cro_patch 0x00000601, 2, 1, 0, 0, 0x149
    cro_patch 0x000006c1, 2, 1, 0, 0, 0x16f
    cro_patch 0x00000781, 2, 1, 0, 0, 0x196
    cro_patch 0x00000801, 2, 1, 0, 0, 0x1b0
    cro_patch 0x00000881, 2, 1, 0, 0, 0x1d2
    cro_patch ((.Lloc_000914 - text_start) << 4), 2, 1, 0, 0, 0x1f4
    cro_patch ((.Lloc_000ab8 - text_start) << 4), 2, 1, 0, 0, 0x204
    cro_patch ((.Lloc_000cc0 - text_start) << 4), 2, 1, 0, 0, 0x234
    cro_patch ((.Lloc_000d1c - text_start) << 4), 2, 1, 0, 0, 0x234
    cro_patch ((.Lloc_000d6c - text_start) << 4), 2, 1, 0, 0, 0x234
    cro_patch ((.Lloc_001024 - text_start) << 4), 2, 1, 0, 0, 0x290
    cro_patch ((.Lloc_001340 - text_start) << 4), 2, 1, 0, 0, 0x2b4
    cro_patch ((.Lloc_001398 - text_start) << 4), 2, 1, 0, 0, 0x2b4
    cro_patch ((.Lloc_0013ec - text_start) << 4), 2, 1, 0, 0, 0x2b4
    cro_patch ((.Lloc_000cc4 - text_start) << 4), 2, 1, 0, 0, 0x2c4
    cro_patch ((.Lloc_0014d0 - text_start) << 4), 2, 1, 0, 0, 0x2f0
    cro_patch ((.Lloc_000af0 - text_start) << 4), 2, 1, 0, 0, 0x304
    cro_patch ((.Lloc_000b24 - text_start) << 4), 2, 1, 0, 0, 0x304
    cro_patch ((.Lloc_001518 - text_start) << 4), 2, 1, 0, 0, 0x304
    cro_patch ((.Lloc_00154c - text_start) << 4), 2, 1, 0, 0, 0x304
    cro_patch ((control_pair_a_start - text_start) << 4), 2, 0, 0, 0, 0x1a38
    cro_patch ((control_pair_a_end - text_start) << 4), 2, 0, 0, 0, 0x1a44
    cro_patch ((control_pair_b_start - text_start) << 4), 2, 1, 0, 0, 0x320
    cro_patch ((control_pair_b_end - text_start) << 4), 2, 1, 0, 0, 0x320

@ File offset 0x51d4.
data:
internal_patches_end:
data_start:
    .fill 0x4c, 1, 0x00

@ File offset 0x5220.
data_end:
    .fill 0xde0, 1, 0xcc

cro_end:
