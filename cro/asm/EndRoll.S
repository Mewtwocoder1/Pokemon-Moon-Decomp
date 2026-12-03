#include "layout.inc"
#include "record_macros.inc"
#include "cpp_body.inc"

@ CRO header digests and section descriptors. Locations are file offsets.
    .word 0xc83bfc4a, 0xa1117372, 0x21b54085, 0x5129c7ef
    .word 0xcd7ec9e1, 0x8fcb9e91, 0xd0c957d9, 0x6775e84c
    .word 0xa989d3e1, 0xa3afc924, 0x2cd3af38, 0x04355c71
    .word 0x3361812d, 0x32357ccc, 0xeff2b991, 0x778b3ef8
    .word 0xe8912eaf, 0x39609da8, 0x759dda08, 0x3f715939
    .word 0xa51a5590, 0xe4e1a56f, 0x69c729bf, 0xcc100bb2
    .word 0x92e200cd, 0x3c0d97c5, 0xfa0f2f5e, 0x55e57151
    .word 0xc4bf46bc, 0x4afbddfa, 0x40688b41, 0xa3796eb8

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
    .word 0x00505c, 0x0  @ indexed_exports
    file_range export_strings, export_strings_end  @ export_strings
    record_table export_tree, export_tree_end, 8  @ export_tree
    .word 0x005070, 0x0  @ import_modules
    record_table import_patches, import_patches_end, 12  @ import_patches
    record_table named_imports, named_imports_end, 8  @ named_imports
    .word 0x005e5c, 0x0  @ indexed_imports
    .word 0x005e5c, 0x0  @ anonymous_imports
    file_range import_strings, import_strings_end  @ import_strings
    .word 0x00755c, 0x0  @ unknown_120
    record_table internal_patches, internal_patches_end, 12  @ internal_patches
    .word 0x00755c, 0x0  @ unknown_130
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

@ Import _ZN9NetAppLib6System15ResourceManager17GetResourceBufferEi (VA 0x0045ef60 ARM)
@ File offset 0x1a8.
import_veneer_0001a8:
    cro_import_veneer .Lloc_0001ac

@ Import _ZN3app2ui6UIView21SetLayoutTransferAreaEN4gfl23lyt10MemoryAreaE (VA 0x002e78ec ARM)
@ File offset 0x1b0.
import_veneer_0001b0:
    cro_import_veneer .Lloc_0001b4

@ Import _ZN3app2ui6UIView20CreateGraphicsSystemEPNS_4util4HeapEb (VA 0x002e7720 ARM)
@ File offset 0x1b8.
import_veneer_0001b8:
    cro_import_veneer .Lloc_0001bc

@ Import _ZN9NetAppLib7Message14MessageUtility7GetDataEj (VA 0x00461300 ARM)
@ File offset 0x1c0.
import_veneer_0001c0:
    cro_import_veneer .Lloc_0001c4

@ Import _ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjPNS5_3str7MsgDataEPN5print7WordSetEiii (VA 0x002e7b30 ARM)
@ File offset 0x1c8.
import_veneer_0001c8:
    cro_import_veneer .Lloc_0001cc

@ Import _ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjjiii (VA 0x002e7ba8 ARM)
@ File offset 0x1d0.
import_veneer_0001d0:
    cro_import_veneer .Lloc_0001d4

@ Import _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
@ File offset 0x1d8.
import_veneer_0001d8:
    cro_import_veneer .Lloc_0001dc

@ Import _ZN3app4util7G2DUtil16GetAnimeMaxFrameEjj (VA 0x0031071c ARM)
@ File offset 0x1e0.
import_veneer_0001e0:
    cro_import_veneer .Lloc_0001e4

@ Import _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
@ File offset 0x1e8.
import_veneer_0001e8:
    cro_import_veneer .Lloc_0001ec

@ Import _ZN3app4util7G2DUtil15StartAnimeFrameEjjfbb (VA 0x00350c08 ARM)
@ File offset 0x1f0.
import_veneer_0001f0:
    cro_import_veneer .Lloc_0001f4

@ Import _ZN3app4util7G2DUtil10PauseAnimeEjjb (VA 0x0030f55c ARM)
@ File offset 0x1f8.
import_veneer_0001f8:
    cro_import_veneer .Lloc_0001fc

@ Import _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
@ File offset 0x200.
import_veneer_000200:
    cro_import_veneer .Lloc_000204

@ Import _ZN9NetAppLib6System22NetApplicationViewBaseC2EPN3app4util4HeapE (VA 0x00461030 ARM)
@ File offset 0x208.
import_veneer_000208:
    cro_import_veneer .Lloc_00020c

@ Import _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
@ File offset 0x210.
import_veneer_000210:
    cro_import_veneer .Lloc_000214

@ Import _ZNK3app4util7G2DUtil13GetLayoutWorkEj (VA 0x0048ee3c ARM)
@ File offset 0x218.
import_veneer_000218:
    cro_import_veneer .Lloc_00021c

@ Import _ZN9NetAppLib6System22NetApplicationViewBaseD2Ev (VA 0x004611d8 ARM)
@ File offset 0x220.
import_veneer_000220:
    cro_import_veneer .Lloc_000224

@ Import _ZN5Sound11StartBGMReqEjNS_9FadeFrameE (VA 0x003a9924 ARM)
@ File offset 0x228.
import_veneer_000228:
    cro_import_veneer .Lloc_00022c

@ Import _ZN3App4Tool9TimeLimit5SetupEyNS1_8UnitTypeE (VA 0x002d3fa0 ARM)
@ File offset 0x230.
import_veneer_000230:
    cro_import_veneer .Lloc_000234

@ Import _ZN3App4Tool9TimeLimit6UpdateEv (VA 0x002d4024 ARM)
@ File offset 0x238.
import_veneer_000238:
    cro_import_veneer .Lloc_00023c

@ Import _ZN3App4Tool9TimeLimit14GetProgressionEv (VA 0x002d3eb0 ARM)
@ File offset 0x240.
import_veneer_000240:
    cro_import_veneer .Lloc_000244

@ Import _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
@ File offset 0x248.
import_veneer_000248:
    cro_import_veneer .Lloc_00024c

@ Import _ZNK7GameSys11GameManager18GetUiDeviceManagerEv (VA 0x00104a40 ARM)
@ File offset 0x250.
import_veneer_000250:
    cro_import_veneer .Lloc_000254

@ Import _ZNK4gfl22ui13DeviceManager9GetButtonEh (VA 0x001049c8 ARM)
@ File offset 0x258.
import_veneer_000258:
    cro_import_veneer .Lloc_00025c

@ Import _ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE (VA 0x00498fd8 ARM)
@ File offset 0x260.
import_veneer_000260:
    cro_import_veneer .Lloc_000264

@ Import _ZN5Sound13FadeOutBGMReqENS_9FadeFrameE (VA 0x003aaa10 ARM)
@ File offset 0x268.
import_veneer_000268:
    cro_import_veneer .Lloc_00026c

@ Import _ZN4gfl24base17SingletonAccessorINS_4Fade11FadeManagerEE11GetInstanceEv (VA 0x003577c8 ARM)
@ File offset 0x270.
import_veneer_000270:
    cro_import_veneer .Lloc_000274

@ Import _ZN4gfl24Fade11FadeManager15ForceDefaultOutENS0_4DISPE (VA 0x00356b04 ARM)
@ File offset 0x278.
import_veneer_000278:
    cro_import_veneer .Lloc_00027c

@ Import _ZNK8Savedata8MyStatus10GetDressupEv (VA 0x004a835c ARM)
@ File offset 0x280.
import_veneer_000280:
    cro_import_veneer .Lloc_000284

@ Import _ZN4gfl24Fade11FadeManager5ResetENS0_4DISPE (VA 0x0035720c ARM)
@ File offset 0x288.
import_veneer_000288:
    cro_import_veneer .Lloc_00028c

@ Import _ZN9NetAppLib6System15NetAppFrameBaseC1EPNS0_19ApplicationWorkBaseE (VA 0x0045ece0 ARM)
@ File offset 0x290.
import_veneer_000290:
    cro_import_veneer .Lloc_000294

@ Import _ZN3App4Tool9TimeLimitD1Ev (VA 0x002d430c ARM)
@ File offset 0x298.
import_veneer_000298:
    cro_import_veneer .Lloc_00029c

@ Import _ZN9NetAppLib6System15NetAppFrameBaseD1Ev (VA 0x0045ed4c ARM)
@ File offset 0x2a0.
import_veneer_0002a0:
    cro_import_veneer .Lloc_0002a4

@ Import _ZN9NetAppLib6System19ApplicationWorkBaseC1Ejj (VA 0x0045f5c4 ARM)
@ File offset 0x2a8.
import_veneer_0002a8:
    cro_import_veneer .Lloc_0002ac

@ Import _ZN9NetAppLib6System19ApplicationWorkBaseD1Ev (VA 0x0045f6d4 ARM)
@ File offset 0x2b0.
import_veneer_0002b0:
    cro_import_veneer .Lloc_0002b4

@ Import _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
@ File offset 0x2b8.
import_veneer_0002b8:
    cro_import_veneer .Lloc_0002bc

@ Import _ZN3app2ui6UIView16RemoveAllSubViewEv (VA 0x002e7614 ARM)
@ File offset 0x2c0.
import_veneer_0002c0:
    cro_import_veneer .Lloc_0002c4

@ Import _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
@ File offset 0x2c8.
import_veneer_0002c8:
    cro_import_veneer .Lloc_0002cc

@ Import _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
@ File offset 0x2d0.
import_veneer_0002d0:
    cro_import_veneer .Lloc_0002d4

@ Import _ZN9NetAppLib6System15ResourceManager14AddLoadRequestEijjbbN4gfl22fs10ToolDefine11ArcLangType3TagE (VA 0x0045ed6c ARM)
@ File offset 0x2d8.
import_veneer_0002d8:
    cro_import_veneer .Lloc_0002dc

@ Import _ZN9NetAppLib6System21ApplicationSystemBase3EndEv (VA 0x0045fff4 ARM)
@ File offset 0x2e0.
import_veneer_0002e0:
    cro_import_veneer .Lloc_0002e4

@ Import _ZN7GameSys11GameManager21SetBufferClearSettingEN4gfl23gfx12CtrDisplayNoERKNS0_20BUFFER_CLEAR_SETTINGE (VA 0x003ef0c8 ARM)
@ File offset 0x2e8.
import_veneer_0002e8:
    cro_import_veneer .Lloc_0002ec

@ Import _ZN9NetAppLib6System21ApplicationSystemBase5BuildEPNS0_25IApplicationSystemBuilderE (VA 0x00460278 ARM)
@ File offset 0x2f0.
import_veneer_0002f0:
    cro_import_veneer .Lloc_0002f4

@ Import _ZNK7GameSys11GameManager21GetBufferClearSettingEN4gfl23gfx12CtrDisplayNoEPNS0_20BUFFER_CLEAR_SETTINGE (VA 0x004a3240 ARM)
@ File offset 0x2f8.
import_veneer_0002f8:
    cro_import_veneer .Lloc_0002fc

@ Import _ZN9NetAppLib6System21ApplicationSystemBaseC1Ev (VA 0x00460e08 ARM)
@ File offset 0x300.
import_veneer_000300:
    cro_import_veneer .Lloc_000304

@ Import __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
@ File offset 0x308.
import_veneer_000308:
    cro_import_veneer .Lloc_00030c

@ Import _ZN9NetAppLib6System21ApplicationSystemBaseD1Ev (VA 0x00460eb8 ARM)
@ File offset 0x310.
import_veneer_000310:
    cro_import_veneer .Lloc_000314

@ Import __cxa_guard_acquire (VA 0x00302988 Thumb)
@ File offset 0x318.
import_veneer_000318:
    cro_import_veneer .Lloc_00031c

@ Import __cxa_guard_release (VA 0x00103e60 Thumb)
@ File offset 0x320.
import_veneer_000320:
    cro_import_veneer .Lloc_000324

@ Import _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
@ File offset 0x328.
import_veneer_000328:
    cro_import_veneer .Lloc_00032c

@ Import _ZN3app4util7G2DUtil10IsAnimeEndEjj (VA 0x0030f4fc ARM)
@ File offset 0x330.
import_veneer_000330:
    cro_import_veneer .Lloc_000334

@ Import _ZN3app4util7G2DUtil10StartAnimeEjjbb (VA 0x0030f62c ARM)
@ File offset 0x338.
import_veneer_000338:
    cro_import_veneer .Lloc_00033c

@ File offset 0x340.
.type sub_000340, %function
sub_000340:
#ifdef CRO_USE_CPP
    cpp_body end_roll_indirect_dispatch_value_at_000340, 0x20
#else
    push {r4, lr}
    ldr r0, [r0, #40]
    ldr r1, [r0]
    ldr r1, [r1, #16]
    blx r1
    cmp r0, #0
    movne r0, #1
    pop {r4, pc}
#endif

@ File offset 0x360.
.type sub_000360, %function
sub_000360:
#ifdef CRO_USE_CPP
    cpp_body end_roll_indirect_dispatch_value_at_000360, 0x10
#else
    ldr r0, [r0, #40]
    ldr r1, [r0]
    ldr r1, [r1, #20]
    bx r1
#endif

@ File offset 0x370.
.type sub_000370, %function
sub_000370:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #40]
    mov r5, #0
    ldr r1, [r0]
    ldr r1, [r1, #28]
    blx r1
    cmp r0, #0
    bne .Lloc_0003d0
    ldr r0, [r4, #40]
    cmp r0, #0
    beq .Lloc_0003b0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #40]

@ File offset 0x3b0.
.Lloc_0003b0:
    ldr r0, [r4, #36]
    cmp r0, #0
    beq .Lloc_0003cc
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #36]

@ File offset 0x3cc.
.Lloc_0003cc:
    mov r5, #1

@ File offset 0x3d0.
.Lloc_0003d0:
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0x3d8.
.type sub_0003d8, %function
sub_0003d8:
#ifdef CRO_USE_CPP
    cpp_body end_roll_indirect_dispatch_value_at_0003d8, 0x14
#else
    ldr r0, [r0, #40]
    mov r1, r2
    ldr r3, [r0]
    ldr r3, [r3, #24]
    bx r3
#endif

@ File offset 0x3ec.
.type sub_0003ec, %function
sub_0003ec:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    sub sp, sp, #8
    mov r5, #0
    cmp r0, #0
    beq .Lloc_000414
    cmp r0, #1
    bne .Lloc_0004a4
    b .Lloc_00048c

@ File offset 0x414.
.Lloc_000414:
    mov r0, #5
    bl import_veneer_000180
    mov r1, r0
    mov r0, #64
    bl import_veneer_000188
    cmp r0, #0
    nop {0}
    blne sub_000c0c
    str r0, [r4, #36]
    ldr r6, [r0, #8]
    mov r1, r0
    mov r0, sp
    bl sub_000cc4
    ldr r1, [r6, #8]
    mov r0, #176
    bl import_veneer_000188
    cmp r0, #0
    nop {0}
    blne sub_00136c
    str r0, [r4, #40]
    ldr r1, [r4, #36]
    mov r2, sp
    bl sub_0011f0
    mov r0, #1
    str r0, [r4, #4]
    mov r0, sp
    mov r0, r0
    nop {0}
    nop {0}
    b .Lloc_0004a4

@ File offset 0x48c.
.Lloc_00048c:
    ldr r0, [r4, #40]
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    cmp r0, #0
    moveq r5, #1

@ File offset 0x4a4.
.Lloc_0004a4:
    add sp, sp, #8
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0x4b0.
.type sub_0004b0, %function
sub_0004b0:
#ifdef CRO_USE_CPP
    cpp_body end_roll_write_fields_return_at_0004b0, 0x2c
    .set .Lloc_0004d8, sub_0004b0 + 0x28
#else
    push {r4, lr}
    mov r4, r1
    bl import_veneer_000190
    ldr r2, .Lloc_0004d8
    mov r1, #0
    str r1, [r0, #36]
    str r2, [r0]
    str r4, [r0, #32]
    str r1, [r0, #40]
    pop {r4, pc}

@ File offset 0x4d8.
.Lloc_0004d8:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x4dc.
.type sub_0004dc, %function
sub_0004dc:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_000510
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_000504
    bl import_veneer_000198
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x504.
.Lloc_000504:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_0001a0

@ File offset 0x510.
.Lloc_000510:
    .fill 0x4, 1, 0x00

@ File offset 0x514.
.type sub_000514, %function
sub_000514:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_000544
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_00053c
    bl import_veneer_000198
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x53c.
.Lloc_00053c:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x544.
.Lloc_000544:
    .fill 0x4, 1, 0x00

@ File offset 0x548.
.type sub_000548, %function
sub_000548:
    push {r0, r1, r2, r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r4, r0
    mov r5, r1
    mov r1, r2
    vpush {d8}
    sub sp, sp, #68
    ldr r7, [r5, #40]
    vldr s16, [sp, #128]
    mov r0, r7
    bl import_veneer_0001a8
    mov r6, r0
    mov r1, #1
    mov r0, r7
    bl import_veneer_0001a8
    str r0, [sp]
    ldr r0, [r5, #8]
    mov r1, #65536
    str r0, [sp, #36]
    mov r0, r4
    bl import_veneer_0001b0
    ldr r1, [sp, #36]
    mov r2, #0
    mov r0, r4
    bl import_veneer_0001b8
    ldr r0, .Lloc_0006a4
    mov r7, #0
    mov r8, #1
    add r9, sp, #40
    ldr r1, [r0, #96]
    ldrd r2, [r0, #84]
    ldr r0, [r0, #100]
    str r1, [sp, #56]
    mov sl, #8
    str r0, [sp, #60]
    strd r2, [sp, #44]
    ldr r0, [sp, #140]
    str r6, [sp, #40]
    mov fp, #2
    cmn r0, #1
    ldr r0, [sp]
    add r5, r4, #140
    str r0, [sp, #52]
    str r7, [r4, #140]
    vldr s0, [sp, #88]
    vstr s0, [r4, #144]
    vstr s16, [r4, #148]
    str r6, [r4, #152]
    strb r8, [r4, #156]
    ldr r0, [sp, #132]
    strb r0, [r4, #157]
    strb r8, [r4, #158]
    beq .Lloc_00066c
    ldrd r0, [sp, #136]
    bl import_veneer_0001c0
    ldr r1, [sp, #136]
    add r2, sp, #20
    mov r3, #1
    add r1, r1, #52
    stm r2, {r1, r7}
    mov r2, #0
    str r0, [sp, #16]
    add r0, sp, #8
    stm r0, {r5, r8}
    add r0, sp, #28
    stm r0, {r7, sl}
    mov r0, r4
    stm sp, {r9, fp}
    ldr r1, [sp, #36]
    bl import_veneer_0001c8

@ File offset 0x65c.
.Lloc_00065c:
    add sp, sp, #68
    vpop {d8}
    add sp, sp, #16
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x66c.
.Lloc_00066c:
    add r1, sp, #16
    mvn r0, #0
    stm r1, {r0, r7}
    add r0, sp, #8
    mov r3, #1
    stm r0, {r5, r8}
    add r0, sp, #24
    mov r2, #0
    stm r0, {r7, sl}
    mov r0, r4
    stm sp, {r9, fp}
    ldr r1, [sp, #36]
    bl import_veneer_0001d0
    b .Lloc_00065c

@ File offset 0x6a4.
.Lloc_0006a4:
    .fill 0x4, 1, 0x00

@ File offset 0x6a8.
.type sub_0006a8, %function
sub_0006a8:
    push {r4, lr}
    mov r4, r1
    bl import_veneer_0001d8
    ldr r1, .Lloc_0006d0
    ldr r2, [r1, r4, lsl #2]
    mov r1, #0
    bl import_veneer_0001e0
    vcvt.u32.f32 s0, s0
    vmov r0, s0
    pop {r4, pc}

@ File offset 0x6d0.
.Lloc_0006d0:
    .fill 0x4, 1, 0x00

@ File offset 0x6d4.
.type sub_0006d4, %function
sub_0006d4:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    bl import_veneer_0001d8
    ldr r1, [r4, #160]
    mov r3, #0
    mov r2, #128
    ldr r1, [r1, #44]
    strd r2, [sp]
    mov r2, r5
    bl import_veneer_0001e8
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x70c.
.type sub_00070c, %function
sub_00070c:
    push {r4, r5, r6, r7, lr}
    mov r5, r0
    sub sp, sp, #76
    ldr r0, .Lloc_0007d4
    mov r4, #0
    add r7, sp, #8
    add r2, r0, #16
    add r0, r0, #48
    vldmia r2, {s0-s7}
    add r2, sp, #8
    vstmia r2, {s0-s7}
    vldmia r0, {s0-s7}
    add r0, sp, #40
    vstmia r0, {s0-s7}
    asr r0, r1, #16
    sxth r1, r1

@ File offset 0x74c.
.Lloc_00074c:
    add r2, r7, r4, lsl #3
    ldrh r3, [r2, #2]
    cmp r3, r0
    ldrheq r2, [r2]
    cmpeq r2, r1
    bne .Lloc_0007c0
    mov r0, r5
    bl import_veneer_0001d8
    mov r6, r0
    mov r0, #1
    str r0, [sp]
    add r0, r7, r4, lsl #3
    mov r3, #1
    vldr s0, [r0, #4]
    mov r2, #3
    mov r1, #0
    vcvt.f32.u32 s0, s0
    mov r0, r6
    bl import_veneer_0001f0
    mov r3, #0
    mov r2, #3
    mov r1, r3
    mov r0, r6
    bl import_veneer_0001f8
    mov r0, r5
    nop {0}
    bl import_veneer_000200
    add sp, sp, #76
    pop {r4, r5, r6, r7, pc}

@ File offset 0x7c0.
.Lloc_0007c0:
    add r4, r4, #1
    cmp r4, #8
    bcc .Lloc_00074c
    add sp, sp, #76
    pop {r4, r5, r6, r7, pc}

@ File offset 0x7d4.
.Lloc_0007d4:
    .fill 0x4, 1, 0x00

@ File offset 0x7d8.
.type sub_0007d8, %function
sub_0007d8:
#ifdef CRO_USE_CPP
    cpp_body end_roll_forward_at_0007d8, 0x4
#else
    b import_veneer_000200
#endif

@ File offset 0x7dc.
.type sub_0007dc, %function
sub_0007dc:
    push {r4, r5, r6, lr}
    mov r4, r1
    ldr r1, [r1, #8]
    sub sp, sp, #16
    mov r6, r2
    bl import_veneer_000208
    mov r5, r0
    ldr r0, .Lloc_000898
    mov r1, #0
    mov r3, #4
    str r0, [r5]
    str r1, [r5, #160]
    ldr r0, [r4, #48]
    add ip, sp, #8
    str r3, [sp]
    str r1, [sp, #4]
    mvn r2, #0
    stm ip, {r0, r2}
    mov r3, #8
    mov r2, r6
    mov r1, r4
    mov r0, r5
    bl sub_000548
    cmp r4, #0
    bne .Lloc_000854
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000210

@ File offset 0x854.
.Lloc_000854:
    mov r0, r5
    str r4, [r5, #160]
    bl import_veneer_0001d8
    mov r1, #0
    nop {0}
    bl import_veneer_000218
    cmp r0, #0
    nop {0}
    bne .Lloc_00088c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000210

@ File offset 0x88c.
.Lloc_00088c:
    add sp, sp, #16
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0x898.
.Lloc_000898:
    .fill 0x4, 1, 0x00

@ File offset 0x89c.
.type sub_00089c, %function
sub_00089c:
#ifdef CRO_USE_CPP
    cpp_body end_roll_release_result_at_00089c, 0x10
#else
    push {r4, lr}
    bl import_veneer_000220
    pop {r4, lr}
    b import_veneer_0001a0
#endif

@ File offset 0x8ac.
.type sub_0008ac, %function
sub_0008ac:
#ifdef CRO_USE_CPP
    cpp_body end_roll_forward_at_0008ac, 0x4
#else
    b import_veneer_000220
#endif

@ File offset 0x8b0.
.type sub_0008b0, %function
sub_0008b0:
#ifdef CRO_USE_CPP
    cpp_body end_roll_empty_callback_at_0008b0, 4
#else
    bx lr
#endif

@ File offset 0x8b4.
.type sub_0008b4, %function
sub_0008b4:
#ifdef CRO_USE_CPP
    cpp_body end_roll_empty_callback_at_0008b0, 4
#else
    bx lr
#endif

@ File offset 0x8b8.
.type sub_0008b8, %function
sub_0008b8:
    push {r3, r4, r5, lr}
    mov r4, r0
    ldr r0, [r0, #44]
    cmp r0, #7
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_000a80

@ File offset 0x8d0.
.Lloc_0008d0:
    .fill 0x4, 1, 0x00

@ File offset 0x8d4.
.Lloc_0008d4:
    .fill 0x4, 1, 0x00

@ File offset 0x8d8.
.Lloc_0008d8:
    .fill 0x4, 1, 0x00

@ File offset 0x8dc.
.Lloc_0008dc:
    .fill 0x4, 1, 0x00

@ File offset 0x8e0.
.Lloc_0008e0:
    .fill 0x4, 1, 0x00

@ File offset 0x8e4.
.Lloc_0008e4:
    .fill 0x4, 1, 0x00

@ File offset 0x8e8.
.Lloc_0008e8:
    .fill 0x4, 1, 0x00

@ File offset 0x8ec.
.type sub_0008ec, %function
sub_0008ec:
    ldr r0, [r4, #36]
    mov r1, #0
    ldr r0, [r0, #60]
    ldr r0, [r0, #8]
    ldr r0, [r0, #4]
    bl sub_0019a4
    ldr r0, .Lliteral_000a84
    mov r1, #10
    bl import_veneer_000228
    ldr r0, [r4, #44]
    add r0, r0, #1
    str r0, [r4, #44]

@ File offset 0x91c.
.type sub_00091c, %function
sub_00091c:
    ldr r0, [r4, #36]
    mov r1, #0
    ldr r0, [r0, #60]
    ldr r0, [r0, #8]
    ldr r5, [r0, #4]
    mov r0, r5
    bl sub_00197c
    cmp r0, #0
    nop {0}
    bne .Lloc_000a80
    mov r1, #1
    mov r0, r5
    bl sub_0019a4
    ldr r0, [r4, #44]
    add r0, r0, #1
    str r0, [r4, #44]

@ File offset 0x95c.
.type sub_00095c, %function
sub_00095c:
    mov r0, #0
    str r0, [sp]
    ldr r0, [r4, #40]
    mov r2, #5
    mov r3, #0
    bl import_veneer_000230
    ldr r0, [r4, #44]
    add r0, r0, #1
    str r0, [r4, #44]

@ File offset 0x980.
.type sub_000980, %function
sub_000980:
    ldr r0, [r4, #40]
    bl import_veneer_000238
    ldr r0, [r4, #40]
    nop {0}
    bl import_veneer_000240
    vmov r0, s0
    cmp r0, #1065353216
    blt .Lloc_000a80
    ldr r0, [r4, #44]
    add r0, r0, #1
    str r0, [r4, #44]

@ File offset 0x9ac.
.type sub_0009ac, %function
sub_0009ac:
    nop {0}
    bl import_veneer_000248
    nop {0}
    nop {0}
    bl import_veneer_000250
    mov r1, #0
    nop {0}
    bl import_veneer_000258
    mov r2, #0
    mov r1, #16
    bl import_veneer_000260
    cmp r0, #0
    nop {0}
    beq .Lloc_000a80
    ldr r0, [r4, #44]
    add r0, r0, #1
    str r0, [r4, #44]

@ File offset 0x9f0.
.type sub_0009f0, %function
sub_0009f0:
    ldr r0, [r4, #36]
    mov r1, #3
    ldr r0, [r0, #60]
    ldr r0, [r0, #8]
    ldr r5, [r0, #4]
    mov r0, r5
    bl sub_0019a4
    mov r1, #3
    mov r0, r5
    bl sub_0006a8
    lsl r0, r0, #25
    lsr r0, r0, #24
    bl import_veneer_000268
    ldr r0, [r4, #44]
    add r0, r0, #1
    str r0, [r4, #44]

@ File offset 0xa30.
.type sub_000a30, %function
sub_000a30:
    ldr r0, [r4, #36]
    mov r1, #3
    ldr r0, [r0, #60]
    ldr r0, [r0, #8]
    ldr r0, [r0, #4]
    bl sub_00197c
    cmp r0, #0
    nop {0}
    bne .Lloc_000a80
    bl import_veneer_000270
    mov r1, #4
    nop {0}
    bl import_veneer_000278
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #36]
    add sp, sp, #4
    mov r0, r4
    pop {r4, r5, lr}
    bx r2

@ File offset 0xa80.
.Lloc_000a80:
    pop {r3, r4, r5, pc}

@ File offset 0xa84.
.Lliteral_000a84:
    .word 0x0001000b

@ File offset 0xa88.
.type sub_000a88, %function
sub_000a88:
#ifdef CRO_USE_CPP
    cpp_body end_roll_return_constant, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0xa90.
.type sub_000a90, %function
sub_000a90:
    push {r4, r5, r6, r7, lr}
    mov r4, r0
    sub sp, sp, #76
    ldr r0, [r0, #36]
    ldr r0, [r0, #60]
    ldr r6, [r0, #4]
    mov r0, r6
    bl sub_000ce8
    ldr r0, [r4, #36]
    ldr r0, [r0, #60]
    ldr r0, [r0, #8]
    ldr r5, [r0, #4]
    mov r0, r6
    mov r1, r5
    bl sub_000ce0
    bl import_veneer_000248
    ldr r0, [r0, #36]
    ldr r0, [r0, #4]
    add r1, r0, #3744
    add r0, sp, #32
    bl import_veneer_000280
    add lr, sp, #44
    ldm lr, {r0, r1, r2, r3, r6, r7, ip}
    stm sp, {r0, r1, r2, r3, r6, r7, ip}
    mov r0, r5
    add r5, sp, #32
    ldm r5, {r1, r2, r3}
    bl sub_00070c
    ldr r0, [r4, #36]
    ldr r0, [r0, #8]
    ldr r1, [r0, #8]
    mov r0, #32
    bl import_veneer_000188
    cmp r0, #0
    beq .Lloc_000b3c
    mov r1, #0
    mov r2, r1
    mov r3, r1
    mov r5, r1
    mov r6, r1
    mov ip, r1
    stm r0, {r1, r2, r3, r5, r6, ip}
    strb r1, [r0, #24]

@ File offset 0xb3c.
.Lloc_000b3c:
    str r0, [r4, #40]
    bl import_veneer_000270
    mov r1, #4
    nop {0}
    bl import_veneer_000288
    add sp, sp, #76
    mov r0, #1
    pop {r4, r5, r6, r7, pc}

@ File offset 0xb5c.
.Lloc_000b5c:
    push {r4, lr}
    mov r4, r1
    bl import_veneer_000290
    ldr r1, .Lloc_000b84
    str r1, [r0]
    mov r1, #0
    str r1, [r0, #40]
    str r1, [r0, #44]
    str r4, [r0, #36]
    pop {r4, pc}

@ File offset 0xb84.
.Lloc_000b84:
    .fill 0x4, 1, 0x00

@ File offset 0xb88.
.type sub_000b88, %function
sub_000b88:
    push {r4, lr}
    ldr r2, .Lloc_000bcc
    ldr r1, [r0, #40]
    mov r4, r0
    str r2, [r0]
    cmp r1, #0
    beq .Lloc_000bb8
    mov r0, r1
    bl import_veneer_000298
    bl import_veneer_0001a0
    mov r0, #0
    str r0, [r4, #40]

@ File offset 0xbb8.
.Lloc_000bb8:
    mov r0, r4
    bl import_veneer_0002a0
    pop {r4, lr}
    nop {0}
    b import_veneer_0001a0

@ File offset 0xbcc.
.Lloc_000bcc:
    .fill 0x4, 1, 0x00

@ File offset 0xbd0.
.type sub_000bd0, %function
sub_000bd0:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #40]
    ldr r1, .Lloc_000c08
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_000bfc
    bl import_veneer_000298
    bl import_veneer_0001a0
    mov r0, #0
    str r0, [r4, #40]

@ File offset 0xbfc.
.Lloc_000bfc:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_0002a0

@ File offset 0xc08.
.Lloc_000c08:
    .fill 0x4, 1, 0x00

@ File offset 0xc0c.
.type sub_000c0c, %function
sub_000c0c:
    mov r2, #10485760
    mov r1, #4194304
    push {r4, lr}
    bl import_veneer_0002a8
    ldr r2, .Lloc_000c30
    mov r1, #0
    str r1, [r0, #60]
    str r2, [r0]
    pop {r4, pc}

@ File offset 0xc30.
.Lloc_000c30:
    .fill 0x4, 1, 0x00

@ File offset 0xc34.
.type sub_000c34, %function
sub_000c34:
#ifdef CRO_USE_CPP
    cpp_body end_roll_release_result_at_000c34, 0x10
#else
    push {r4, lr}
    bl import_veneer_0002b0
    pop {r4, lr}
    b import_veneer_0001a0
#endif

@ File offset 0xc44.
.type sub_000c44, %function
sub_000c44:
#ifdef CRO_USE_CPP
    cpp_body end_roll_forward_at_000c44, 0x4
#else
    b import_veneer_0002b0
#endif

@ File offset 0xc48.
.type sub_000c48, %function
sub_000c48:
#ifdef CRO_USE_CPP
    cpp_body end_roll_get_word_4, 8
#else
    ldr r0, [r0, #4]
    bx lr
#endif

@ File offset 0xc50.
.type sub_000c50, %function
sub_000c50:
#ifdef CRO_USE_CPP
    cpp_body end_roll_return_0_at_000c50, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0xc58.
.type sub_000c58, %function
sub_000c58:
#ifdef CRO_USE_CPP
    cpp_body end_roll_return_2_at_000c58, 8
#else
    mov r0, #2
    bx lr
#endif

@ File offset 0xc60.
.type sub_000c60, %function
sub_000c60:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    ldr r0, [r0, #8]
    ldr r1, [r0, #8]
    mov r0, #8
    bl import_veneer_000188
    cmp r0, #0
    beq .Lloc_000c90
    ldr r1, [r4, #4]
    pop {r4, lr}
    b .Lloc_001088

@ File offset 0xc90.
.Lloc_000c90:
    pop {r4, pc}

@ File offset 0xc94.
.type sub_000c94, %function
sub_000c94:
    push {r4, lr}
    ldr r0, [r0, #4]
    ldr r0, [r0, #8]
    ldr r1, [r0, #8]
    mov r0, #4
    bl import_veneer_000188
    cmp r0, #0
    beq .Lloc_000cbc
    ldr r1, .Lloc_000cc0
    str r1, [r0]

@ File offset 0xcbc.
.Lloc_000cbc:
    pop {r4, pc}

@ File offset 0xcc0.
.Lloc_000cc0:
    .fill 0x4, 1, 0x00

@ File offset 0xcc4.
.type sub_000cc4, %function
sub_000cc4:
#ifdef CRO_USE_CPP
    cpp_body end_roll_write_fields_return_at_000cc4, 0x14
    .set .Lloc_000cd4, sub_000cc4 + 0x10
#else
    ldr r2, .Lloc_000cd4
    str r1, [r0, #4]
    str r2, [r0]
    bx lr

@ File offset 0xcd4.
.Lloc_000cd4:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0xcd8.
.type sub_000cd8, %function
sub_000cd8:
#ifdef CRO_USE_CPP
    cpp_body end_roll_forward_at_000cd8, 0x4
#else
    b import_veneer_0001a0
#endif

@ File offset 0xcdc.
.type sub_000cdc, %function
sub_000cdc:
#ifdef CRO_USE_CPP
    cpp_body end_roll_empty_callback_at_0008b0, 4
#else
    bx lr
#endif

@ File offset 0xce0.
.type sub_000ce0, %function
sub_000ce0:
#ifdef CRO_USE_CPP
    cpp_body end_roll_forward_loaded_at_000ce0, 0x8
#else
    ldr r0, [r0, #12]
    b import_veneer_0002b8
#endif

@ File offset 0xce8.
.type sub_000ce8, %function
sub_000ce8:
#ifdef CRO_USE_CPP
    cpp_body end_roll_call_sequence_value_at_000ce8, 0x24
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    bl import_veneer_0002c0
    ldr r0, [r4, #8]
    bl import_veneer_0002c0
    ldrd r0, [r4, #4]
    strd r0, [r4, #12]
    pop {r4, pc}
#endif

@ File offset 0xd0c.
.type sub_000d0c, %function
sub_000d0c:
    ldr r0, [r0, #84]
    mov r0, r0
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    mov r5, r1
    bl import_veneer_0002c8
    ldr r0, [r4, #8]
    mov r1, r5
    pop {r4, r5, r6, lr}
    b import_veneer_0002c8

@ File offset 0xd38.
.type sub_000d38, %function
sub_000d38:
    ldr r0, [r0, #84]
    mov r0, r0
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    bl import_veneer_0002d0
    ldr r0, [r4, #8]
    pop {r4, lr}
    b import_veneer_0002d0

@ File offset 0xd5c.
.type sub_000d5c, %function
sub_000d5c:
    push {r4, r5, r6, lr}
    mov r5, r1
    ldr r1, .Lloc_000de8
    mov r4, r0
    mov r0, #0
    str r0, [r4, #4]
    str r1, [r4]
    str r0, [r4, #8]
    str r0, [r4, #12]
    str r0, [r4, #16]
    ldr r1, [r5, #8]
    mov r0, #160
    bl import_veneer_000188
    ldr r6, .Lloc_000dec
    cmp r0, #0
    beq .Lloc_000da8
    mov r1, r5
    bl import_veneer_000208
    str r6, [r0]

@ File offset 0xda8.
.Lloc_000da8:
    str r0, [r4, #4]
    ldr r1, [r5, #8]
    mov r0, #160
    bl import_veneer_000188
    cmp r0, #0
    nop {0}
    beq .Lloc_000dd0
    mov r1, r5
    bl import_veneer_000208
    str r6, [r0]

@ File offset 0xdd0.
.Lloc_000dd0:
    ldr r1, [r4, #4]
    str r0, [r4, #8]
    str r0, [r4, #16]
    mov r0, r4
    str r1, [r4, #12]
    pop {r4, r5, r6, pc}

@ File offset 0xde8.
.Lloc_000de8:
    .fill 0x4, 1, 0x00

@ File offset 0xdec.
.Lloc_000dec:
    .fill 0x4, 1, 0x00

@ File offset 0xdf0.
.type sub_000df0, %function
sub_000df0:
    ldr r1, .Lloc_000e68
    push {r4, r5, r6, lr}
    mov r4, r0
    str r1, [r0]
    ldr r0, [r0, #4]
    bl import_veneer_0002c0
    ldr r0, [r4, #8]
    bl import_veneer_0002c0
    add r1, r4, #4
    add r3, r4, #12
    ldm r1, {r1, r2}
    mov r5, #0
    stm r3, {r1, r2}
    ldr r0, [r4, #8]
    cmp r0, #0
    beq .Lloc_000e40
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #8]

@ File offset 0xe40.
.Lloc_000e40:
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_000e5c
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #4]

@ File offset 0xe5c.
.Lloc_000e5c:
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_0001a0

@ File offset 0xe68.
.Lloc_000e68:
    .fill 0x4, 1, 0x00

@ File offset 0xe6c.
.type sub_000e6c, %function
sub_000e6c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, .Lloc_000edc
    str r0, [r4]
    ldr r0, [r4, #4]
    bl import_veneer_0002c0
    ldr r0, [r4, #8]
    bl import_veneer_0002c0
    ldr r0, [r4, #8]
    ldr r1, [r4, #4]
    mov r5, #0
    str r0, [r4, #16]
    cmp r0, #0
    str r1, [r4, #12]
    beq .Lloc_000eb8
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #8]

@ File offset 0xeb8.
.Lloc_000eb8:
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_000ed4
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #4]

@ File offset 0xed4.
.Lloc_000ed4:
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0xedc.
.Lloc_000edc:
    .fill 0x4, 1, 0x00

@ File offset 0xee0.
.type sub_000ee0, %function
sub_000ee0:
    ldr r1, [r0, #12]
    cmp r1, #0
    moveq r1, #1
    streq r1, [r0, #12]
    moveq r0, #0
    movne r0, #1
    bx lr

@ File offset 0xefc.
.type sub_000efc, %function
sub_000efc:
    push {r4, r5, r6, lr}
    movs r5, r1
    mov r4, r0
    bne .Lloc_000f20
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000210

@ File offset 0xf20.
.Lloc_000f20:
    ldr r1, [r4, #8]
    ldr r0, [r5, #8]
    cmp r1, #0
    beq .Lloc_000f44
    cmp r1, #1
    moveq r0, #2
    movne r0, #1
    beq .Lloc_000f74
    pop {r4, r5, r6, pc}

@ File offset 0xf44.
.Lloc_000f44:
    ldr r1, [r0, #8]
    mov r0, #164
    bl import_veneer_000188
    cmp r0, #0
    nop {0}
    beq .Lloc_000f68
    mov r2, #0
    mov r1, r5
    bl sub_0007dc

@ File offset 0xf68.
.Lloc_000f68:
    str r0, [r4, #4]
    ldr r0, [r4, #8]
    add r0, r0, #1

@ File offset 0xf74.
.Lloc_000f74:
    str r0, [r4, #8]
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0xf80.
.type sub_000f80, %function
sub_000f80:
    push {r4, lr}
    ldr r0, [r0, #4]
    mov r4, #0
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    movne r4, #1
    mov r0, r4
    pop {r4, pc}

@ File offset 0xfa8.
.type sub_000fa8, %function
sub_000fa8:
#ifdef CRO_USE_CPP
    cpp_body end_roll_write_fields_return_at_000fa8, 0x20
    .set .Lloc_000fc4, sub_000fa8 + 0x1c
#else
    ldr r1, .Lloc_000fc4
    str r1, [r0]
    mov r1, #0
    str r1, [r0, #8]
    str r1, [r0, #12]
    str r1, [r0, #4]
    bx lr

@ File offset 0xfc4.
.Lloc_000fc4:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0xfc8.
.type sub_000fc8, %function
sub_000fc8:
    push {r4, lr}
    ldr r2, .Lloc_001008
    ldr r1, [r0, #4]
    mov r4, r0
    str r2, [r0]
    cmp r1, #0
    beq .Lloc_000ffc
    ldr r0, [r1]
    ldr r2, [r0, #24]
    mov r0, r1
    blx r2
    mov r0, #0
    str r0, [r4, #4]

@ File offset 0xffc.
.Lloc_000ffc:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_0001a0

@ File offset 0x1008.
.Lloc_001008:
    .fill 0x4, 1, 0x00

@ File offset 0x100c.
.type sub_00100c, %function
sub_00100c:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    ldr r1, .Lloc_001044
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_00103c
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    mov r0, #0
    str r0, [r4, #4]

@ File offset 0x103c.
.Lloc_00103c:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x1044.
.Lloc_001044:
    .fill 0x4, 1, 0x00

@ File offset 0x1048.
.type sub_001048, %function
sub_001048:
    cmp r1, #0
    push {r4, lr}
    ldr r1, [r0, #4]
    mov r4, r0
    mov r0, #0
    ldr r1, [r1, #8]
    bne .Lloc_001084
    mov r0, #48
    ldr r1, [r1, #8]
    bl import_veneer_000188
    cmp r0, #0
    beq .Lloc_001084
    ldr r1, [r4, #4]
    pop {r4, lr}
    b .Lloc_000b5c

@ File offset 0x1084.
.Lloc_001084:
    pop {r4, pc}

@ File offset 0x1088.
.Lloc_001088:
    ldr r2, .Lloc_001098
    str r1, [r0, #4]
    str r2, [r0]
    bx lr

@ File offset 0x1098.
.Lloc_001098:
    .fill 0x4, 1, 0x00

@ File offset 0x109c.
.type sub_00109c, %function
sub_00109c:
#ifdef CRO_USE_CPP
    cpp_body end_roll_return_minus_1_at_00109c, 8
#else
    mvn r0, #0
    bx lr
#endif

@ File offset 0x10a4.
.type sub_0010a4, %function
sub_0010a4:
#ifdef CRO_USE_CPP
    cpp_body end_roll_empty_callback_at_0008b0, 4
#else
    bx lr
#endif

@ File offset 0x10a8.
.type sub_0010a8, %function
sub_0010a8:
    push {r4, lr}
    ldr r0, [r0, #88]
    mov r4, #1
    cmp r0, #0
    beq .Lloc_0010c8
    bl sub_000f80
    cmp r0, #0
    movne r4, #0

@ File offset 0x10c8.
.Lloc_0010c8:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x10d0.
.type sub_0010d0, %function
sub_0010d0:
#ifdef CRO_USE_CPP
    cpp_body end_roll_empty_callback_at_0008b0, 4
#else
    bx lr
#endif

@ File offset 0x10d4.
.type sub_0010d4, %function
sub_0010d4:
    push {r4, r5, r6, lr}
    sub sp, sp, #16
    mov r4, r0
    mov r5, #1
    add r0, sp, #4
    mov r6, #255
    str r5, [sp]
    stm r0, {r5, r6}
    mov r3, #0
    ldr r0, [r4, #12]
    add r2, r6, #51
    mov r1, r3
    bl import_veneer_0002d8
    add r0, sp, #4
    str r5, [sp]
    stm r0, {r5, r6}
    mov r3, #0
    ldr r0, [r4, #12]
    add r2, r6, #52
    mov r1, #1
    bl import_veneer_0002d8
    add sp, sp, #16
    pop {r4, r5, r6, pc}

@ File offset 0x1130.
.type sub_001130, %function
sub_001130:
    push {r4, lr}
    ldr r1, [r0, #80]
    ldr r0, [r0, #88]
    mov r4, #1
    bl sub_000efc
    cmp r0, #0
    moveq r4, #0
    mov r0, r4
    pop {r4, pc}

@ File offset 0x1154.
.type sub_001154, %function
sub_001154:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    ldr r0, [r0, #172]
    cmp r0, #0
    beq .Lloc_001174
    cmp r0, #1
    bne .Lloc_0011a8
    b .Lloc_001194

@ File offset 0x1174.
.Lloc_001174:
    ldr r0, [r5, #88]
    bl sub_000ee0
    cmp r0, #0
    nop {0}
    beq .Lloc_0011a8
    ldr r0, [r5, #172]
    add r0, r0, #1
    str r0, [r5, #172]

@ File offset 0x1194.
.Lloc_001194:
    mov r0, r5
    bl import_veneer_0002e0
    cmp r0, #0
    nop {0}
    beq .Lloc_0011b0

@ File offset 0x11a8.
.Lloc_0011a8:
    mov r0, #1
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x11b0.
.Lloc_0011b0:
    nop {0}
    bl import_veneer_000248
    mov r7, r0
    mov r6, #3
    mov r4, #0

@ File offset 0x11c4.
.Lloc_0011c4:
    and r1, r4, #255
    add r0, r4, r4, lsl #1
    add r0, r5, r0, lsl #3
    add r2, r0, #96
    mov r0, r7
    bl import_veneer_0002e8
    add r4, r4, #1
    cmp r4, r6
    bcc .Lloc_0011c4
    mov r0, #0
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x11f0.
.type sub_0011f0, %function
sub_0011f0:
    push {r4, r5, r6, r7, r8, r9, lr}
    mov r6, r0
    vpush {d8}
    sub sp, sp, #28
    str r1, [r0, #80]
    mov r1, r2
    bl import_veneer_0002f0
    bl import_veneer_000248
    vldr s16, .Lliteral_001364
    vldr s0, .Lliteral_001368
    vstr s16, [sp]
    vstr s16, [sp, #4]
    vstr s16, [sp, #8]
    mov r9, r0
    mov r8, #3
    vstr s0, [sp, #12]
    mov r4, #0

@ File offset 0x1234.
.Lloc_001234:
    and r5, r4, #255
    add r0, r4, r4, lsl #1
    mov r1, r5
    add r7, r6, r0, lsl #3
    add r2, r7, #96
    mov r0, r9
    bl import_veneer_0002f8
    ldr r0, [r7, #96]
    mov r1, r5
    mov r2, sp
    str r0, [sp]
    ldr r0, [r7, #100]
    str r0, [sp, #4]
    ldr r0, [r7, #104]
    str r0, [sp, #8]
    ldr r0, [r7, #108]
    str r0, [sp, #12]
    ldr r0, [r7, #112]
    str r0, [sp, #16]
    ldrb r0, [r7, #116]
    strb r0, [sp, #20]
    ldrb r0, [r7, #117]
    strb r0, [sp, #21]
    vstr s16, [sp]
    vstr s16, [sp, #4]
    vstr s16, [sp, #8]
    mov r0, r9
    bl import_veneer_0002e8
    add r4, r4, #1
    cmp r4, r8
    bcc .Lloc_001234
    ldr r0, [r6, #80]
    ldr r4, [r0, #8]
    cmp r4, #0
    bne .Lloc_0012d4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000210

@ File offset 0x12d4.
.Lloc_0012d4:
    ldr r1, [r4, #8]
    mov r0, #20
    bl import_veneer_000188
    cmp r0, #0
    movne r1, r4
    blne sub_000d5c
    str r0, [r6, #84]
    ldr r1, [r4, #8]
    mov r0, #16
    bl import_veneer_000188
    cmp r0, #0
    nop {0}
    blne sub_000fa8
    str r0, [r6, #88]
    ldr r1, [r4, #8]
    mov r0, #12
    bl import_veneer_000188
    cmp r0, #0
    nop {0}
    beq .Lloc_001330
    add r1, r6, #84
    ldm r1, {r1, r2}
    bl sub_0014bc

@ File offset 0x1330.
.Lloc_001330:
    str r0, [r6, #92]
    ldr r5, [r6, #80]
    movs r4, r0
    bne .Lloc_001354
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000210

@ File offset 0x1354.
.Lloc_001354:
    str r4, [r5, #60]
    add sp, sp, #28
    vpop {d8}
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x1364.
.Lliteral_001364:
    .fill 0x4, 1, 0x00

@ File offset 0x1368.
.Lliteral_001368:
    .word 0x3f800000

@ File offset 0x136c.
.type sub_00136c, %function
sub_00136c:
    push {r4, lr}
    bl import_veneer_000300
    ldr r1, .Lloc_0013b8
    mov r4, #0
    mov r3, #3
    str r1, [r0]
    str r4, [r0, #80]!
    ldr r1, .Lloc_0013bc
    mov r2, #24
    add r0, r0, #16
    bl import_veneer_000308
    sub r0, r0, #96
    str r4, [r0, #80]
    str r4, [r0, #84]
    str r4, [r0, #88]
    str r4, [r0, #92]
    str r4, [r0, #172]
    str r4, [r0, #168]
    pop {r4, pc}

@ File offset 0x13b8.
.Lloc_0013b8:
    .fill 0x4, 1, 0x00

@ File offset 0x13bc.
.Lloc_0013bc:
    .fill 0x4, 1, 0x00

@ File offset 0x13c0.
.type sub_0013c0, %function
sub_0013c0:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r2, .Lloc_001440
    ldr r1, [r0, #92]
    mov r5, #0
    str r2, [r0]
    cmp r1, #0
    beq .Lloc_0013f4
    ldr r0, [r1]
    ldr r2, [r0, #4]
    mov r0, r1
    blx r2
    str r5, [r4, #92]

@ File offset 0x13f4.
.Lloc_0013f4:
    ldr r0, [r4, #84]
    cmp r0, #0
    beq .Lloc_001410
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #84]

@ File offset 0x1410.
.Lloc_001410:
    ldr r0, [r4, #88]
    cmp r0, #0
    beq .Lloc_00142c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #88]

@ File offset 0x142c.
.Lloc_00142c:
    mov r0, r4
    bl import_veneer_000310
    pop {r4, r5, r6, lr}
    nop {0}
    b import_veneer_0001a0

@ File offset 0x1440.
.Lloc_001440:
    .fill 0x4, 1, 0x00

@ File offset 0x1444.
.type sub_001444, %function
sub_001444:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #92]
    ldr r1, .Lloc_0014b8
    mov r5, #0
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_001474
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #92]

@ File offset 0x1474.
.Lloc_001474:
    ldr r0, [r4, #84]
    cmp r0, #0
    beq .Lloc_001490
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #84]

@ File offset 0x1490.
.Lloc_001490:
    ldr r0, [r4, #88]
    cmp r0, #0
    beq .Lloc_0014ac
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #88]

@ File offset 0x14ac.
.Lloc_0014ac:
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_000310

@ File offset 0x14b8.
.Lloc_0014b8:
    .fill 0x4, 1, 0x00

@ File offset 0x14bc.
.type sub_0014bc, %function
sub_0014bc:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, .Lloc_001524
    movs r5, r1
    mov r6, r2
    str r0, [r4]
    mov r0, #0
    str r0, [r4, #4]
    str r0, [r4, #8]
    bne .Lloc_0014f8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000210

@ File offset 0x14f8.
.Lloc_0014f8:
    cmp r6, #0
    bne .Lloc_001514
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000210

@ File offset 0x1514.
.Lloc_001514:
    add r0, r4, #4
    stm r0, {r5, r6}
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x1524.
.Lloc_001524:
    .fill 0x4, 1, 0x00

@ File offset 0x1528.
.type sub_001528, %function
sub_001528:
#ifdef CRO_USE_CPP
    cpp_body end_roll_forward_at_001528, 0x4
#else
    b import_veneer_0001a0
#endif

@ File offset 0x152c.
.type sub_00152c, %function
sub_00152c:
#ifdef CRO_USE_CPP
    cpp_body end_roll_empty_callback_at_0008b0, 4
#else
    bx lr
#endif

@ File offset 0x1530.
.type sub_001530, %function
sub_001530:
#ifdef CRO_USE_CPP
    cpp_body end_roll_empty_callback_at_0008b0, 4
#else
    bx lr
#endif

@ File offset 0x1534.
.type sub_001534, %function
sub_001534:
#ifdef CRO_USE_CPP
    cpp_body end_roll_empty_callback_at_0008b0, 4
#else
    bx lr
#endif

@ File offset 0x1538.
.type sub_001538, %function
sub_001538:
#ifdef CRO_USE_CPP
    cpp_body end_roll_empty_callback_at_0008b0, 4
#else
    bx lr
#endif

@ File offset 0x153c.
.type sub_00153c, %function
sub_00153c:
#ifdef CRO_USE_CPP
    cpp_body end_roll_empty_callback_at_0008b0, 4
#else
    bx lr
#endif

@ File offset 0x1540.
.type sub_001540, %function
sub_001540:
#ifdef CRO_USE_CPP
    cpp_body end_roll_empty_callback_at_0008b0, 4
#else
    bx lr
#endif

@ File offset 0x1544.
.type sub_001544, %function
sub_001544:
#ifdef CRO_USE_CPP
    cpp_body end_roll_empty_callback_at_0008b0, 4
#else
    bx lr
#endif

@ File offset 0x1548.
.type sub_001548, %function
sub_001548:
#ifdef CRO_USE_CPP
    cpp_body end_roll_empty_callback_at_0008b0, 4
#else
    bx lr
#endif

@ File offset 0x154c.
.type sub_00154c, %function
sub_00154c:
#ifdef CRO_USE_CPP
    cpp_body end_roll_empty_callback_at_0008b0, 4
#else
    bx lr
#endif

@ File offset 0x1550.
.type sub_001550, %function
sub_001550:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_001584
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_001578
    bl import_veneer_000198
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x1578.
.Lloc_001578:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_0001a0

@ File offset 0x1584.
.Lloc_001584:
    .fill 0x4, 1, 0x00

@ File offset 0x1588.
.type sub_001588, %function
sub_001588:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #20]
    ldr r1, .Lloc_0015b8
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_0015b0
    bl import_veneer_000198
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x15b0.
.Lloc_0015b0:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x15b8.
.Lloc_0015b8:
    .fill 0x4, 1, 0x00

@ File offset 0x15bc.
.type sub_0015bc, %function
sub_0015bc:
#ifdef CRO_USE_CPP
    cpp_body end_roll_return_0_at_000c50, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x15c4.
.type sub_0015c4, %function
sub_0015c4:
    vldr s0, .Lliteral_0015e0
    vldr s1, .Lliteral_0015e4
    vstr s0, [r0]
    vstr s0, [r0, #4]
    add r1, r0, #8
    vstmia r1, {s0-s1}
    bx lr

@ File offset 0x15e0.
.Lliteral_0015e0:
    .fill 0x4, 1, 0x00

@ File offset 0x15e4.
.Lliteral_0015e4:
    .word 0x3f800000

@ File offset 0x15e8.
.type sub_0015e8, %function
sub_0015e8:
#ifdef CRO_USE_CPP
    cpp_body end_roll_empty_callback_at_0008b0, 4
#else
    bx lr
#endif

@ File offset 0x15ec.
.type sub_0015ec, %function
sub_0015ec:
#ifdef CRO_USE_CPP
    cpp_body end_roll_release_result_at_0015ec, 0x10
#else
    push {r4, lr}
    bl import_veneer_000220
    pop {r4, lr}
    b import_veneer_0001a0
#endif

@ File offset 0x15fc.
.type sub_0015fc, %function
sub_0015fc:
#ifdef CRO_USE_CPP
    cpp_body end_roll_forward_at_0015fc, 0x4
#else
    b import_veneer_000220
#endif

@ File offset 0x1600.
.type sub_001600, %function
sub_001600:
#ifdef CRO_USE_CPP
    cpp_body end_roll_empty_callback_at_0008b0, 4
#else
    bx lr
#endif

@ File offset 0x1604.
.type sub_001604, %function
sub_001604:
#ifdef CRO_USE_CPP
    cpp_body end_roll_empty_callback_at_0008b0, 4
#else
    bx lr
#endif

@ File offset 0x1608.
.type sub_001608, %function
sub_001608:
#ifdef CRO_USE_CPP
    cpp_body end_roll_empty_callback_at_0008b0, 4
#else
    bx lr
#endif

@ File offset 0x160c.
.type sub_00160c, %function
sub_00160c:
#ifdef CRO_USE_CPP
    cpp_body end_roll_empty_callback_at_0008b0, 4
#else
    bx lr
#endif

@ File offset 0x1610.
.type sub_001610, %function
sub_001610:
#ifdef CRO_USE_CPP
    cpp_body end_roll_empty_callback_at_0008b0, 4
#else
    bx lr
#endif

@ File offset 0x1614.
.type sub_001614, %function
sub_001614:
#ifdef CRO_USE_CPP
    cpp_body end_roll_empty_callback_at_0008b0, 4
#else
    bx lr
#endif

@ File offset 0x1618.
.type sub_001618, %function
sub_001618:
#ifdef CRO_USE_CPP
    cpp_body end_roll_empty_callback_at_0008b0, 4
#else
    bx lr
#endif

@ File offset 0x161c.
.type sub_00161c, %function
sub_00161c:
#ifdef CRO_USE_CPP
    cpp_body end_roll_return_1_at_00161c, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x1624.
.type sub_001624, %function
sub_001624:
#ifdef CRO_USE_CPP
    cpp_body end_roll_empty_callback_at_0008b0, 4
#else
    bx lr
#endif

@ File offset 0x1628.
.type sub_001628, %function
sub_001628:
#ifdef CRO_USE_CPP
    cpp_body end_roll_empty_callback_at_0008b0, 4
#else
    bx lr
#endif

@ File offset 0x162c.
.type sub_00162c, %function
sub_00162c:
#ifdef CRO_USE_CPP
    cpp_body end_roll_empty_callback_at_0008b0, 4
#else
    bx lr
#endif

@ File offset 0x1630.
.type sub_001630, %function
sub_001630:
#ifdef CRO_USE_CPP
    cpp_body end_roll_return_0_at_000c50, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x1638.
.type sub_001638, %function
sub_001638:
#ifdef CRO_USE_CPP
    cpp_body end_roll_return_0_at_000c50, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x1640.
.type sub_001640, %function
sub_001640:
#ifdef CRO_USE_CPP
    cpp_body end_roll_return_0_at_000c50, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x1648.
.type sub_001648, %function
sub_001648:
    push {r4}
    mov r4, #4
    mov ip, #8
    str r4, [r1]
    mov r0, #64
    str ip, [r2]
    str r0, [r3]
    pop {r4}
    bx lr

@ File offset 0x166c.
.type sub_00166c, %function
sub_00166c:
#ifdef CRO_USE_CPP
    cpp_body end_roll_return_0_at_000c50, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x1674.
.type sub_001674, %function
sub_001674:
#ifdef CRO_USE_CPP
    cpp_body end_roll_return_1_at_00161c, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x167c.
.type sub_00167c, %function
sub_00167c:
#ifdef CRO_USE_CPP
    cpp_body end_roll_return_0_at_000c50, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x1684.
.type sub_001684, %function
sub_001684:
#ifdef CRO_USE_CPP
    cpp_body end_roll_return_1_at_00161c, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x168c.
.type sub_00168c, %function
sub_00168c:
#ifdef CRO_USE_CPP
    cpp_body end_roll_return_0_at_000c50, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x1694.
.type sub_001694, %function
sub_001694:
#ifdef CRO_USE_CPP
    cpp_body end_roll_return_0_at_000c50, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x169c.
.type sub_00169c, %function
sub_00169c:
#ifdef CRO_USE_CPP
    cpp_body end_roll_return_0_at_000c50, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x16a4.
.type sub_0016a4, %function
sub_0016a4:
#ifdef CRO_USE_CPP
    cpp_body end_roll_return_0_at_000c50, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x16ac.
.type sub_0016ac, %function
sub_0016ac:
#ifdef CRO_USE_CPP
    cpp_body end_roll_return_1_at_00161c, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x16b4.
.type sub_0016b4, %function
sub_0016b4:
#ifdef CRO_USE_CPP
    cpp_body end_roll_return_0_at_000c50, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x16bc.
.type sub_0016bc, %function
sub_0016bc:
#ifdef CRO_USE_CPP
    cpp_body end_roll_initialize_scenegraph_at_0016bc, 0x2c0
    .set .Lloc_001720, sub_0016bc + 0x64
    .set .Lloc_001750, sub_0016bc + 0x94
    .set .Lloc_001778, sub_0016bc + 0xbc
    .set .Lloc_0017cc, sub_0016bc + 0x110
    .set .Lloc_0017fc, sub_0016bc + 0x140
    .set .Lloc_001824, sub_0016bc + 0x168
    .set .Lloc_001878, sub_0016bc + 0x1bc
    .set .Lloc_0018a8, sub_0016bc + 0x1ec
    .set .Lloc_0018d8, sub_0016bc + 0x21c
    .set .Lliteral_0018e0, sub_0016bc + 0x224
    .set .Lliteral_0018e4, sub_0016bc + 0x228
    .set .Lloc_0018e8, sub_0016bc + 0x22c
    .set .Lloc_0018ec, sub_0016bc + 0x230
    .set .Lloc_0018f0, sub_0016bc + 0x234
    .set .Lloc_0018f4, sub_0016bc + 0x238
    .set .Ldata_0018f8, sub_0016bc + 0x23c
    .set .Lloc_001908, sub_0016bc + 0x24c
    .set .Lloc_00190c, sub_0016bc + 0x250
    .set .Lloc_001910, sub_0016bc + 0x254
    .set .Lloc_001914, sub_0016bc + 0x258
    .set .Ldata_001918, sub_0016bc + 0x25c
    .set .Lloc_001934, sub_0016bc + 0x278
    .set .Lloc_001938, sub_0016bc + 0x27c
    .set .Lloc_00193c, sub_0016bc + 0x280
    .set .Lloc_001940, sub_0016bc + 0x284
    .set .Ldata_001944, sub_0016bc + 0x288
    .set .Lloc_001978, sub_0016bc + 0x2bc
#else
    ldr r0, .Lloc_0018e8
    vldr s0, .Lliteral_0018e0
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0018ec
    ldr r4, .Lliteral_0018e4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001778
    ldr r0, .Lloc_0018ec
    bl import_veneer_000318
    cmp r0, #0
    beq .Lloc_001778
    ldr r0, .Lloc_0018f0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001750
    ldr r0, .Lloc_0018f0
    bl import_veneer_000318
    cmp r0, #0
    beq .Lloc_001750
    ldr r1, .Lloc_0018f4
    add r0, pc, #472  @ .Ldata_0018f8
    str r4, [r1]

@ File offset 0x1720.
.Lloc_001720:
    ldr r2, [r1]
    ldr r3, .Lliteral_0018e4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_001720
    ldr r0, .Lloc_0018f0
    bl import_veneer_000320

@ File offset 0x1750.
.Lloc_001750:
    ldr r0, .Lloc_0018f4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000328
    ldr r0, .Lloc_001908
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0018ec
    bl import_veneer_000320

@ File offset 0x1778.
.Lloc_001778:
    ldr r0, .Lloc_00190c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001824
    ldr r0, .Lloc_00190c
    bl import_veneer_000318
    cmp r0, #0
    nop {0}
    beq .Lloc_001824
    ldr r0, .Lloc_001910
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0017fc
    ldr r0, .Lloc_001910
    bl import_veneer_000318
    cmp r0, #0
    nop {0}
    beq .Lloc_0017fc
    ldr r1, .Lloc_001914
    add r0, pc, #332  @ .Ldata_001918
    str r4, [r1]

@ File offset 0x17cc.
.Lloc_0017cc:
    ldr r2, [r1]
    ldr r3, .Lliteral_0018e4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0017cc
    ldr r0, .Lloc_001910
    bl import_veneer_000320

@ File offset 0x17fc.
.Lloc_0017fc:
    ldr r0, .Lloc_001914
    ldr r1, .Lloc_001908
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000328
    ldr r0, .Lloc_001934
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00190c
    bl import_veneer_000320

@ File offset 0x1824.
.Lloc_001824:
    ldr r0, .Lloc_001938
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0018d8
    ldr r0, .Lloc_001938
    bl import_veneer_000318
    cmp r0, #0
    nop {0}
    beq .Lloc_0018d8
    ldr r0, .Lloc_00193c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0018a8
    ldr r0, .Lloc_00193c
    bl import_veneer_000318
    cmp r0, #0
    nop {0}
    beq .Lloc_0018a8
    ldr r1, .Lloc_001940
    add r0, pc, #204  @ .Ldata_001944
    str r4, [r1]

@ File offset 0x1878.
.Lloc_001878:
    ldr r2, [r1]
    ldr r3, .Lliteral_0018e4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_001878
    ldr r0, .Lloc_00193c
    bl import_veneer_000320

@ File offset 0x18a8.
.Lloc_0018a8:
    ldr r0, .Lloc_001940
    ldr r1, .Lloc_001934
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000328
    ldr r0, .Lloc_001978
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_001938
    pop {r4, lr}
    b import_veneer_000320

@ File offset 0x18d8.
.Lloc_0018d8:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x18e0.
.Lliteral_0018e0:
    .word 0x3f32b8c3

@ File offset 0x18e4.
.Lliteral_0018e4:
    .word 0x01000193

@ File offset 0x18e8.
.Lloc_0018e8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x18ec.
.Lloc_0018ec:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x18f0.
.Lloc_0018f0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x18f4.
.Lloc_0018f4:
    .fill 0x4, 1, 0x00

@ File offset 0x18f8.
.Ldata_0018f8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x1908.
.Lloc_001908:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x190c.
.Lloc_00190c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x1910.
.Lloc_001910:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x1914.
.Lloc_001914:
    .fill 0x4, 1, 0x00

@ File offset 0x1918.
.Ldata_001918:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x1934.
.Lloc_001934:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x1938.
.Lloc_001938:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x193c.
.Lloc_00193c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x1940.
.Lloc_001940:
    .fill 0x4, 1, 0x00

@ File offset 0x1944.
.Ldata_001944:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x1978.
.Lloc_001978:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x197c.
.type sub_00197c, %function
sub_00197c:
#ifdef CRO_USE_CPP
    cpp_body end_roll_call_sequence_at_00197c_uint32, 0x28
    .set .Lloc_0019a0, sub_00197c + 0x24
#else
    push {r4, lr}
    mov r4, r1
    bl import_veneer_0001d8
    ldr r1, .Lloc_0019a0
    ldr r2, [r1, r4, lsl #2]
    mov r1, #0
    bl import_veneer_000330
    eor r0, r0, #1
    pop {r4, pc}

@ File offset 0x19a0.
.Lloc_0019a0:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x19a4.
.type sub_0019a4, %function
sub_0019a4:
    push {r3, r4, r5, lr}
    mov r4, r1
    bl import_veneer_0001d8
    mov r1, #1
    str r1, [sp]
    ldr r1, .Lloc_0019d0
    mov r3, #1
    ldr r2, [r1, r4, lsl #2]
    mov r1, #0
    bl import_veneer_000338
    pop {r3, r4, r5, pc}

@ File offset 0x19d0.
.Lloc_0019d0:
    .fill 0x4, 1, 0x00

@ File offset 0x19d4.
.type sub_0019d4, %function
sub_0019d4:
#ifdef CRO_USE_CPP
    cpp_body end_roll_initialize_scenegraph_at_0019d4, 0x2c0
    .set .Lloc_001a38, sub_0019d4 + 0x64
    .set .Lloc_001a68, sub_0019d4 + 0x94
    .set .Lloc_001a90, sub_0019d4 + 0xbc
    .set .Lloc_001ae4, sub_0019d4 + 0x110
    .set .Lloc_001b14, sub_0019d4 + 0x140
    .set .Lloc_001b3c, sub_0019d4 + 0x168
    .set .Lloc_001b90, sub_0019d4 + 0x1bc
    .set .Lloc_001bc0, sub_0019d4 + 0x1ec
    .set .Lloc_001bf0, sub_0019d4 + 0x21c
    .set .Lliteral_001bf8, sub_0019d4 + 0x224
    .set .Lliteral_001bfc, sub_0019d4 + 0x228
    .set .Lloc_001c00, sub_0019d4 + 0x22c
    .set .Lloc_001c04, sub_0019d4 + 0x230
    .set .Lloc_001c08, sub_0019d4 + 0x234
    .set .Lloc_001c0c, sub_0019d4 + 0x238
    .set .Ldata_001c10, sub_0019d4 + 0x23c
    .set .Lloc_001c20, sub_0019d4 + 0x24c
    .set .Lloc_001c24, sub_0019d4 + 0x250
    .set .Lloc_001c28, sub_0019d4 + 0x254
    .set .Lloc_001c2c, sub_0019d4 + 0x258
    .set .Ldata_001c30, sub_0019d4 + 0x25c
    .set .Lloc_001c4c, sub_0019d4 + 0x278
    .set .Lloc_001c50, sub_0019d4 + 0x27c
    .set .Lloc_001c54, sub_0019d4 + 0x280
    .set .Lloc_001c58, sub_0019d4 + 0x284
    .set .Ldata_001c5c, sub_0019d4 + 0x288
    .set .Lloc_001c90, sub_0019d4 + 0x2bc
#else
    ldr r0, .Lloc_001c00
    vldr s0, .Lliteral_001bf8
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_001c04
    ldr r4, .Lliteral_001bfc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001a90
    ldr r0, .Lloc_001c04
    bl import_veneer_000318
    cmp r0, #0
    beq .Lloc_001a90
    ldr r0, .Lloc_001c08
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001a68
    ldr r0, .Lloc_001c08
    bl import_veneer_000318
    cmp r0, #0
    beq .Lloc_001a68
    ldr r1, .Lloc_001c0c
    add r0, pc, #472  @ .Ldata_001c10
    str r4, [r1]

@ File offset 0x1a38.
.Lloc_001a38:
    ldr r2, [r1]
    ldr r3, .Lliteral_001bfc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_001a38
    ldr r0, .Lloc_001c08
    bl import_veneer_000320

@ File offset 0x1a68.
.Lloc_001a68:
    ldr r0, .Lloc_001c0c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000328
    ldr r0, .Lloc_001c20
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_001c04
    bl import_veneer_000320

@ File offset 0x1a90.
.Lloc_001a90:
    ldr r0, .Lloc_001c24
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001b3c
    ldr r0, .Lloc_001c24
    bl import_veneer_000318
    cmp r0, #0
    nop {0}
    beq .Lloc_001b3c
    ldr r0, .Lloc_001c28
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001b14
    ldr r0, .Lloc_001c28
    bl import_veneer_000318
    cmp r0, #0
    nop {0}
    beq .Lloc_001b14
    ldr r1, .Lloc_001c2c
    add r0, pc, #332  @ .Ldata_001c30
    str r4, [r1]

@ File offset 0x1ae4.
.Lloc_001ae4:
    ldr r2, [r1]
    ldr r3, .Lliteral_001bfc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_001ae4
    ldr r0, .Lloc_001c28
    bl import_veneer_000320

@ File offset 0x1b14.
.Lloc_001b14:
    ldr r0, .Lloc_001c2c
    ldr r1, .Lloc_001c20
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000328
    ldr r0, .Lloc_001c4c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_001c24
    bl import_veneer_000320

@ File offset 0x1b3c.
.Lloc_001b3c:
    ldr r0, .Lloc_001c50
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001bf0
    ldr r0, .Lloc_001c50
    bl import_veneer_000318
    cmp r0, #0
    nop {0}
    beq .Lloc_001bf0
    ldr r0, .Lloc_001c54
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001bc0
    ldr r0, .Lloc_001c54
    bl import_veneer_000318
    cmp r0, #0
    nop {0}
    beq .Lloc_001bc0
    ldr r1, .Lloc_001c58
    add r0, pc, #204  @ .Ldata_001c5c
    str r4, [r1]

@ File offset 0x1b90.
.Lloc_001b90:
    ldr r2, [r1]
    ldr r3, .Lliteral_001bfc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_001b90
    ldr r0, .Lloc_001c54
    bl import_veneer_000320

@ File offset 0x1bc0.
.Lloc_001bc0:
    ldr r0, .Lloc_001c58
    ldr r1, .Lloc_001c4c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000328
    ldr r0, .Lloc_001c90
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_001c50
    pop {r4, lr}
    b import_veneer_000320

@ File offset 0x1bf0.
.Lloc_001bf0:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x1bf8.
.Lliteral_001bf8:
    .word 0x3f32b8c3

@ File offset 0x1bfc.
.Lliteral_001bfc:
    .word 0x01000193

@ File offset 0x1c00.
.Lloc_001c00:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x1c04.
.Lloc_001c04:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x1c08.
.Lloc_001c08:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x1c0c.
.Lloc_001c0c:
    .fill 0x4, 1, 0x00

@ File offset 0x1c10.
.Ldata_001c10:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x1c20.
.Lloc_001c20:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x1c24.
.Lloc_001c24:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x1c28.
.Lloc_001c28:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x1c2c.
.Lloc_001c2c:
    .fill 0x4, 1, 0x00

@ File offset 0x1c30.
.Ldata_001c30:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x1c4c.
.Lloc_001c4c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x1c50.
.Lloc_001c50:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x1c54.
.Lloc_001c54:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x1c58.
.Lloc_001c58:
    .fill 0x4, 1, 0x00

@ File offset 0x1c5c.
.Ldata_001c5c:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x1c90.
.Lloc_001c90:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x1c94.
.type sub_001c94, %function
sub_001c94:
#ifdef CRO_USE_CPP
    cpp_body end_roll_initialize_scenegraph_at_001c94, 0x2c0
    .set .Lloc_001cf8, sub_001c94 + 0x64
    .set .Lloc_001d28, sub_001c94 + 0x94
    .set .Lloc_001d50, sub_001c94 + 0xbc
    .set .Lloc_001da4, sub_001c94 + 0x110
    .set .Lloc_001dd4, sub_001c94 + 0x140
    .set .Lloc_001dfc, sub_001c94 + 0x168
    .set .Lloc_001e50, sub_001c94 + 0x1bc
    .set .Lloc_001e80, sub_001c94 + 0x1ec
    .set .Lloc_001eb0, sub_001c94 + 0x21c
    .set .Lliteral_001eb8, sub_001c94 + 0x224
    .set .Lliteral_001ebc, sub_001c94 + 0x228
    .set .Lloc_001ec0, sub_001c94 + 0x22c
    .set .Lloc_001ec4, sub_001c94 + 0x230
    .set .Lloc_001ec8, sub_001c94 + 0x234
    .set .Lloc_001ecc, sub_001c94 + 0x238
    .set .Ldata_001ed0, sub_001c94 + 0x23c
    .set .Lloc_001ee0, sub_001c94 + 0x24c
    .set .Lloc_001ee4, sub_001c94 + 0x250
    .set .Lloc_001ee8, sub_001c94 + 0x254
    .set .Lloc_001eec, sub_001c94 + 0x258
    .set .Ldata_001ef0, sub_001c94 + 0x25c
    .set .Lloc_001f0c, sub_001c94 + 0x278
    .set .Lloc_001f10, sub_001c94 + 0x27c
    .set .Lloc_001f14, sub_001c94 + 0x280
    .set .Lloc_001f18, sub_001c94 + 0x284
    .set .Ldata_001f1c, sub_001c94 + 0x288
    .set .Lloc_001f50, sub_001c94 + 0x2bc
#else
    ldr r0, .Lloc_001ec0
    vldr s0, .Lliteral_001eb8
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_001ec4
    ldr r4, .Lliteral_001ebc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001d50
    ldr r0, .Lloc_001ec4
    bl import_veneer_000318
    cmp r0, #0
    beq .Lloc_001d50
    ldr r0, .Lloc_001ec8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001d28
    ldr r0, .Lloc_001ec8
    bl import_veneer_000318
    cmp r0, #0
    beq .Lloc_001d28
    ldr r1, .Lloc_001ecc
    add r0, pc, #472  @ .Ldata_001ed0
    str r4, [r1]

@ File offset 0x1cf8.
.Lloc_001cf8:
    ldr r2, [r1]
    ldr r3, .Lliteral_001ebc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_001cf8
    ldr r0, .Lloc_001ec8
    bl import_veneer_000320

@ File offset 0x1d28.
.Lloc_001d28:
    ldr r0, .Lloc_001ecc
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000328
    ldr r0, .Lloc_001ee0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_001ec4
    bl import_veneer_000320

@ File offset 0x1d50.
.Lloc_001d50:
    ldr r0, .Lloc_001ee4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001dfc
    ldr r0, .Lloc_001ee4
    bl import_veneer_000318
    cmp r0, #0
    nop {0}
    beq .Lloc_001dfc
    ldr r0, .Lloc_001ee8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001dd4
    ldr r0, .Lloc_001ee8
    bl import_veneer_000318
    cmp r0, #0
    nop {0}
    beq .Lloc_001dd4
    ldr r1, .Lloc_001eec
    add r0, pc, #332  @ .Ldata_001ef0
    str r4, [r1]

@ File offset 0x1da4.
.Lloc_001da4:
    ldr r2, [r1]
    ldr r3, .Lliteral_001ebc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_001da4
    ldr r0, .Lloc_001ee8
    bl import_veneer_000320

@ File offset 0x1dd4.
.Lloc_001dd4:
    ldr r0, .Lloc_001eec
    ldr r1, .Lloc_001ee0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000328
    ldr r0, .Lloc_001f0c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_001ee4
    bl import_veneer_000320

@ File offset 0x1dfc.
.Lloc_001dfc:
    ldr r0, .Lloc_001f10
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001eb0
    ldr r0, .Lloc_001f10
    bl import_veneer_000318
    cmp r0, #0
    nop {0}
    beq .Lloc_001eb0
    ldr r0, .Lloc_001f14
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001e80
    ldr r0, .Lloc_001f14
    bl import_veneer_000318
    cmp r0, #0
    nop {0}
    beq .Lloc_001e80
    ldr r1, .Lloc_001f18
    add r0, pc, #204  @ .Ldata_001f1c
    str r4, [r1]

@ File offset 0x1e50.
.Lloc_001e50:
    ldr r2, [r1]
    ldr r3, .Lliteral_001ebc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_001e50
    ldr r0, .Lloc_001f14
    bl import_veneer_000320

@ File offset 0x1e80.
.Lloc_001e80:
    ldr r0, .Lloc_001f18
    ldr r1, .Lloc_001f0c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000328
    ldr r0, .Lloc_001f50
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_001f10
    pop {r4, lr}
    b import_veneer_000320

@ File offset 0x1eb0.
.Lloc_001eb0:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x1eb8.
.Lliteral_001eb8:
    .word 0x3f32b8c3

@ File offset 0x1ebc.
.Lliteral_001ebc:
    .word 0x01000193

@ File offset 0x1ec0.
.Lloc_001ec0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x1ec4.
.Lloc_001ec4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x1ec8.
.Lloc_001ec8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x1ecc.
.Lloc_001ecc:
    .fill 0x4, 1, 0x00

@ File offset 0x1ed0.
.Ldata_001ed0:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x1ee0.
.Lloc_001ee0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x1ee4.
.Lloc_001ee4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x1ee8.
.Lloc_001ee8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x1eec.
.Lloc_001eec:
    .fill 0x4, 1, 0x00

@ File offset 0x1ef0.
.Ldata_001ef0:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x1f0c.
.Lloc_001f0c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x1f10.
.Lloc_001f10:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x1f14.
.Lloc_001f14:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x1f18.
.Lloc_001f18:
    .fill 0x4, 1, 0x00

@ File offset 0x1f1c.
.Ldata_001f1c:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x1f50.
.Lloc_001f50:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x1f54.
.type sub_001f54, %function
sub_001f54:
#ifdef CRO_USE_CPP
    cpp_body end_roll_initialize_scenegraph_at_001f54, 0x2c0
    .set .Lloc_001fb8, sub_001f54 + 0x64
    .set .Lloc_001fe8, sub_001f54 + 0x94
    .set .Lloc_002010, sub_001f54 + 0xbc
    .set .Lloc_002064, sub_001f54 + 0x110
    .set .Lloc_002094, sub_001f54 + 0x140
    .set .Lloc_0020bc, sub_001f54 + 0x168
    .set .Lloc_002110, sub_001f54 + 0x1bc
    .set .Lloc_002140, sub_001f54 + 0x1ec
    .set .Lloc_002170, sub_001f54 + 0x21c
    .set .Lliteral_002178, sub_001f54 + 0x224
    .set .Lliteral_00217c, sub_001f54 + 0x228
    .set .Lloc_002180, sub_001f54 + 0x22c
    .set .Lloc_002184, sub_001f54 + 0x230
    .set .Lloc_002188, sub_001f54 + 0x234
    .set .Lloc_00218c, sub_001f54 + 0x238
    .set .Ldata_002190, sub_001f54 + 0x23c
    .set .Lloc_0021a0, sub_001f54 + 0x24c
    .set .Lloc_0021a4, sub_001f54 + 0x250
    .set .Lloc_0021a8, sub_001f54 + 0x254
    .set .Lloc_0021ac, sub_001f54 + 0x258
    .set .Ldata_0021b0, sub_001f54 + 0x25c
    .set .Lloc_0021cc, sub_001f54 + 0x278
    .set .Lloc_0021d0, sub_001f54 + 0x27c
    .set .Lloc_0021d4, sub_001f54 + 0x280
    .set .Lloc_0021d8, sub_001f54 + 0x284
    .set .Ldata_0021dc, sub_001f54 + 0x288
    .set .Lloc_002210, sub_001f54 + 0x2bc
#else
    ldr r0, .Lloc_002180
    vldr s0, .Lliteral_002178
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_002184
    ldr r4, .Lliteral_00217c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002010
    ldr r0, .Lloc_002184
    bl import_veneer_000318
    cmp r0, #0
    beq .Lloc_002010
    ldr r0, .Lloc_002188
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001fe8
    ldr r0, .Lloc_002188
    bl import_veneer_000318
    cmp r0, #0
    beq .Lloc_001fe8
    ldr r1, .Lloc_00218c
    add r0, pc, #472  @ .Ldata_002190
    str r4, [r1]

@ File offset 0x1fb8.
.Lloc_001fb8:
    ldr r2, [r1]
    ldr r3, .Lliteral_00217c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_001fb8
    ldr r0, .Lloc_002188
    bl import_veneer_000320

@ File offset 0x1fe8.
.Lloc_001fe8:
    ldr r0, .Lloc_00218c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000328
    ldr r0, .Lloc_0021a0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002184
    bl import_veneer_000320

@ File offset 0x2010.
.Lloc_002010:
    ldr r0, .Lloc_0021a4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0020bc
    ldr r0, .Lloc_0021a4
    bl import_veneer_000318
    cmp r0, #0
    nop {0}
    beq .Lloc_0020bc
    ldr r0, .Lloc_0021a8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002094
    ldr r0, .Lloc_0021a8
    bl import_veneer_000318
    cmp r0, #0
    nop {0}
    beq .Lloc_002094
    ldr r1, .Lloc_0021ac
    add r0, pc, #332  @ .Ldata_0021b0
    str r4, [r1]

@ File offset 0x2064.
.Lloc_002064:
    ldr r2, [r1]
    ldr r3, .Lliteral_00217c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002064
    ldr r0, .Lloc_0021a8
    bl import_veneer_000320

@ File offset 0x2094.
.Lloc_002094:
    ldr r0, .Lloc_0021ac
    ldr r1, .Lloc_0021a0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000328
    ldr r0, .Lloc_0021cc
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0021a4
    bl import_veneer_000320

@ File offset 0x20bc.
.Lloc_0020bc:
    ldr r0, .Lloc_0021d0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002170
    ldr r0, .Lloc_0021d0
    bl import_veneer_000318
    cmp r0, #0
    nop {0}
    beq .Lloc_002170
    ldr r0, .Lloc_0021d4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002140
    ldr r0, .Lloc_0021d4
    bl import_veneer_000318
    cmp r0, #0
    nop {0}
    beq .Lloc_002140
    ldr r1, .Lloc_0021d8
    add r0, pc, #204  @ .Ldata_0021dc
    str r4, [r1]

@ File offset 0x2110.
.Lloc_002110:
    ldr r2, [r1]
    ldr r3, .Lliteral_00217c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002110
    ldr r0, .Lloc_0021d4
    bl import_veneer_000320

@ File offset 0x2140.
.Lloc_002140:
    ldr r0, .Lloc_0021d8
    ldr r1, .Lloc_0021cc
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000328
    ldr r0, .Lloc_002210
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0021d0
    pop {r4, lr}
    b import_veneer_000320

@ File offset 0x2170.
.Lloc_002170:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x2178.
.Lliteral_002178:
    .word 0x3f32b8c3

@ File offset 0x217c.
.Lliteral_00217c:
    .word 0x01000193

@ File offset 0x2180.
.Lloc_002180:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x2184.
.Lloc_002184:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x2188.
.Lloc_002188:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x218c.
.Lloc_00218c:
    .fill 0x4, 1, 0x00

@ File offset 0x2190.
.Ldata_002190:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x21a0.
.Lloc_0021a0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x21a4.
.Lloc_0021a4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x21a8.
.Lloc_0021a8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x21ac.
.Lloc_0021ac:
    .fill 0x4, 1, 0x00

@ File offset 0x21b0.
.Ldata_0021b0:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x21cc.
.Lloc_0021cc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x21d0.
.Lloc_0021d0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x21d4.
.Lloc_0021d4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x21d8.
.Lloc_0021d8:
    .fill 0x4, 1, 0x00

@ File offset 0x21dc.
.Ldata_0021dc:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x2210.
.Lloc_002210:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x2214.
.type sub_002214, %function
sub_002214:
#ifdef CRO_USE_CPP
    cpp_body end_roll_initialize_scenegraph_at_002214, 0x2c0
    .set .Lloc_002278, sub_002214 + 0x64
    .set .Lloc_0022a8, sub_002214 + 0x94
    .set .Lloc_0022d0, sub_002214 + 0xbc
    .set .Lloc_002324, sub_002214 + 0x110
    .set .Lloc_002354, sub_002214 + 0x140
    .set .Lloc_00237c, sub_002214 + 0x168
    .set .Lloc_0023d0, sub_002214 + 0x1bc
    .set .Lloc_002400, sub_002214 + 0x1ec
    .set .Lloc_002430, sub_002214 + 0x21c
    .set .Lliteral_002438, sub_002214 + 0x224
    .set .Lliteral_00243c, sub_002214 + 0x228
    .set .Lloc_002440, sub_002214 + 0x22c
    .set .Lloc_002444, sub_002214 + 0x230
    .set .Lloc_002448, sub_002214 + 0x234
    .set .Lloc_00244c, sub_002214 + 0x238
    .set .Ldata_002450, sub_002214 + 0x23c
    .set .Lloc_002460, sub_002214 + 0x24c
    .set .Lloc_002464, sub_002214 + 0x250
    .set .Lloc_002468, sub_002214 + 0x254
    .set .Lloc_00246c, sub_002214 + 0x258
    .set .Ldata_002470, sub_002214 + 0x25c
    .set .Lloc_00248c, sub_002214 + 0x278
    .set .Lloc_002490, sub_002214 + 0x27c
    .set .Lloc_002494, sub_002214 + 0x280
    .set .Lloc_002498, sub_002214 + 0x284
    .set .Ldata_00249c, sub_002214 + 0x288
    .set .Lloc_0024d0, sub_002214 + 0x2bc
#else
    ldr r0, .Lloc_002440
    vldr s0, .Lliteral_002438
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_002444
    ldr r4, .Lliteral_00243c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0022d0
    ldr r0, .Lloc_002444
    bl import_veneer_000318
    cmp r0, #0
    beq .Lloc_0022d0
    ldr r0, .Lloc_002448
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0022a8
    ldr r0, .Lloc_002448
    bl import_veneer_000318
    cmp r0, #0
    beq .Lloc_0022a8
    ldr r1, .Lloc_00244c
    add r0, pc, #472  @ .Ldata_002450
    str r4, [r1]

@ File offset 0x2278.
.Lloc_002278:
    ldr r2, [r1]
    ldr r3, .Lliteral_00243c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002278
    ldr r0, .Lloc_002448
    bl import_veneer_000320

@ File offset 0x22a8.
.Lloc_0022a8:
    ldr r0, .Lloc_00244c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000328
    ldr r0, .Lloc_002460
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002444
    bl import_veneer_000320

@ File offset 0x22d0.
.Lloc_0022d0:
    ldr r0, .Lloc_002464
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00237c
    ldr r0, .Lloc_002464
    bl import_veneer_000318
    cmp r0, #0
    nop {0}
    beq .Lloc_00237c
    ldr r0, .Lloc_002468
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002354
    ldr r0, .Lloc_002468
    bl import_veneer_000318
    cmp r0, #0
    nop {0}
    beq .Lloc_002354
    ldr r1, .Lloc_00246c
    add r0, pc, #332  @ .Ldata_002470
    str r4, [r1]

@ File offset 0x2324.
.Lloc_002324:
    ldr r2, [r1]
    ldr r3, .Lliteral_00243c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002324
    ldr r0, .Lloc_002468
    bl import_veneer_000320

@ File offset 0x2354.
.Lloc_002354:
    ldr r0, .Lloc_00246c
    ldr r1, .Lloc_002460
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000328
    ldr r0, .Lloc_00248c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002464
    bl import_veneer_000320

@ File offset 0x237c.
.Lloc_00237c:
    ldr r0, .Lloc_002490
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002430
    ldr r0, .Lloc_002490
    bl import_veneer_000318
    cmp r0, #0
    nop {0}
    beq .Lloc_002430
    ldr r0, .Lloc_002494
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002400
    ldr r0, .Lloc_002494
    bl import_veneer_000318
    cmp r0, #0
    nop {0}
    beq .Lloc_002400
    ldr r1, .Lloc_002498
    add r0, pc, #204  @ .Ldata_00249c
    str r4, [r1]

@ File offset 0x23d0.
.Lloc_0023d0:
    ldr r2, [r1]
    ldr r3, .Lliteral_00243c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0023d0
    ldr r0, .Lloc_002494
    bl import_veneer_000320

@ File offset 0x2400.
.Lloc_002400:
    ldr r0, .Lloc_002498
    ldr r1, .Lloc_00248c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000328
    ldr r0, .Lloc_0024d0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_002490
    pop {r4, lr}
    b import_veneer_000320

@ File offset 0x2430.
.Lloc_002430:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x2438.
.Lliteral_002438:
    .word 0x3f32b8c3

@ File offset 0x243c.
.Lliteral_00243c:
    .word 0x01000193

@ File offset 0x2440.
.Lloc_002440:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x2444.
.Lloc_002444:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x2448.
.Lloc_002448:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x244c.
.Lloc_00244c:
    .fill 0x4, 1, 0x00

@ File offset 0x2450.
.Ldata_002450:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x2460.
.Lloc_002460:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x2464.
.Lloc_002464:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x2468.
.Lloc_002468:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x246c.
.Lloc_00246c:
    .fill 0x4, 1, 0x00

@ File offset 0x2470.
.Ldata_002470:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x248c.
.Lloc_00248c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x2490.
.Lloc_002490:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x2494.
.Lloc_002494:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x2498.
.Lloc_002498:
    .fill 0x4, 1, 0x00

@ File offset 0x249c.
.Ldata_00249c:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x24d0.
.Lloc_0024d0:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x24d4.
.type sub_0024d4, %function
sub_0024d4:
#ifdef CRO_USE_CPP
    cpp_body end_roll_initialize_scenegraph_at_0024d4, 0x2c0
    .set .Lloc_002538, sub_0024d4 + 0x64
    .set .Lloc_002568, sub_0024d4 + 0x94
    .set .Lloc_002590, sub_0024d4 + 0xbc
    .set .Lloc_0025e4, sub_0024d4 + 0x110
    .set .Lloc_002614, sub_0024d4 + 0x140
    .set .Lloc_00263c, sub_0024d4 + 0x168
    .set .Lloc_002690, sub_0024d4 + 0x1bc
    .set .Lloc_0026c0, sub_0024d4 + 0x1ec
    .set .Lloc_0026f0, sub_0024d4 + 0x21c
    .set .Lliteral_0026f8, sub_0024d4 + 0x224
    .set .Lliteral_0026fc, sub_0024d4 + 0x228
    .set .Lloc_002700, sub_0024d4 + 0x22c
    .set .Lloc_002704, sub_0024d4 + 0x230
    .set .Lloc_002708, sub_0024d4 + 0x234
    .set .Lloc_00270c, sub_0024d4 + 0x238
    .set .Ldata_002710, sub_0024d4 + 0x23c
    .set .Lloc_002720, sub_0024d4 + 0x24c
    .set .Lloc_002724, sub_0024d4 + 0x250
    .set .Lloc_002728, sub_0024d4 + 0x254
    .set .Lloc_00272c, sub_0024d4 + 0x258
    .set .Ldata_002730, sub_0024d4 + 0x25c
    .set .Lloc_00274c, sub_0024d4 + 0x278
    .set .Lloc_002750, sub_0024d4 + 0x27c
    .set .Lloc_002754, sub_0024d4 + 0x280
    .set .Lloc_002758, sub_0024d4 + 0x284
    .set .Ldata_00275c, sub_0024d4 + 0x288
    .set .Lloc_002790, sub_0024d4 + 0x2bc
#else
    ldr r0, .Lloc_002700
    vldr s0, .Lliteral_0026f8
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_002704
    ldr r4, .Lliteral_0026fc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002590
    ldr r0, .Lloc_002704
    bl import_veneer_000318
    cmp r0, #0
    beq .Lloc_002590
    ldr r0, .Lloc_002708
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002568
    ldr r0, .Lloc_002708
    bl import_veneer_000318
    cmp r0, #0
    beq .Lloc_002568
    ldr r1, .Lloc_00270c
    add r0, pc, #472  @ .Ldata_002710
    str r4, [r1]

@ File offset 0x2538.
.Lloc_002538:
    ldr r2, [r1]
    ldr r3, .Lliteral_0026fc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002538
    ldr r0, .Lloc_002708
    bl import_veneer_000320

@ File offset 0x2568.
.Lloc_002568:
    ldr r0, .Lloc_00270c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000328
    ldr r0, .Lloc_002720
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002704
    bl import_veneer_000320

@ File offset 0x2590.
.Lloc_002590:
    ldr r0, .Lloc_002724
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00263c
    ldr r0, .Lloc_002724
    bl import_veneer_000318
    cmp r0, #0
    nop {0}
    beq .Lloc_00263c
    ldr r0, .Lloc_002728
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002614
    ldr r0, .Lloc_002728
    bl import_veneer_000318
    cmp r0, #0
    nop {0}
    beq .Lloc_002614
    ldr r1, .Lloc_00272c
    add r0, pc, #332  @ .Ldata_002730
    str r4, [r1]

@ File offset 0x25e4.
.Lloc_0025e4:
    ldr r2, [r1]
    ldr r3, .Lliteral_0026fc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0025e4
    ldr r0, .Lloc_002728
    bl import_veneer_000320

@ File offset 0x2614.
.Lloc_002614:
    ldr r0, .Lloc_00272c
    ldr r1, .Lloc_002720
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000328
    ldr r0, .Lloc_00274c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002724
    bl import_veneer_000320

@ File offset 0x263c.
.Lloc_00263c:
    ldr r0, .Lloc_002750
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0026f0
    ldr r0, .Lloc_002750
    bl import_veneer_000318
    cmp r0, #0
    nop {0}
    beq .Lloc_0026f0
    ldr r0, .Lloc_002754
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0026c0
    ldr r0, .Lloc_002754
    bl import_veneer_000318
    cmp r0, #0
    nop {0}
    beq .Lloc_0026c0
    ldr r1, .Lloc_002758
    add r0, pc, #204  @ .Ldata_00275c
    str r4, [r1]

@ File offset 0x2690.
.Lloc_002690:
    ldr r2, [r1]
    ldr r3, .Lliteral_0026fc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002690
    ldr r0, .Lloc_002754
    bl import_veneer_000320

@ File offset 0x26c0.
.Lloc_0026c0:
    ldr r0, .Lloc_002758
    ldr r1, .Lloc_00274c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000328
    ldr r0, .Lloc_002790
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_002750
    pop {r4, lr}
    b import_veneer_000320

@ File offset 0x26f0.
.Lloc_0026f0:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x26f8.
.Lliteral_0026f8:
    .word 0x3f32b8c3

@ File offset 0x26fc.
.Lliteral_0026fc:
    .word 0x01000193

@ File offset 0x2700.
.Lloc_002700:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x2704.
.Lloc_002704:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x2708.
.Lloc_002708:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x270c.
.Lloc_00270c:
    .fill 0x4, 1, 0x00

@ File offset 0x2710.
.Ldata_002710:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x2720.
.Lloc_002720:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x2724.
.Lloc_002724:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x2728.
.Lloc_002728:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x272c.
.Lloc_00272c:
    .fill 0x4, 1, 0x00

@ File offset 0x2730.
.Ldata_002730:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x274c.
.Lloc_00274c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x2750.
.Lloc_002750:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x2754.
.Lloc_002754:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x2758.
.Lloc_002758:
    .fill 0x4, 1, 0x00

@ File offset 0x275c.
.Ldata_00275c:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x2790.
.Lloc_002790:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x2794.
.type sub_002794, %function
sub_002794:
#ifdef CRO_USE_CPP
    cpp_body end_roll_initialize_scenegraph_at_002794, 0x2c0
    .set .Lloc_0027f8, sub_002794 + 0x64
    .set .Lloc_002828, sub_002794 + 0x94
    .set .Lloc_002850, sub_002794 + 0xbc
    .set .Lloc_0028a4, sub_002794 + 0x110
    .set .Lloc_0028d4, sub_002794 + 0x140
    .set .Lloc_0028fc, sub_002794 + 0x168
    .set .Lloc_002950, sub_002794 + 0x1bc
    .set .Lloc_002980, sub_002794 + 0x1ec
    .set .Lloc_0029b0, sub_002794 + 0x21c
    .set .Lliteral_0029b8, sub_002794 + 0x224
    .set .Lliteral_0029bc, sub_002794 + 0x228
    .set .Lloc_0029c0, sub_002794 + 0x22c
    .set .Lloc_0029c4, sub_002794 + 0x230
    .set .Lloc_0029c8, sub_002794 + 0x234
    .set .Lloc_0029cc, sub_002794 + 0x238
    .set .Ldata_0029d0, sub_002794 + 0x23c
    .set .Lloc_0029e0, sub_002794 + 0x24c
    .set .Lloc_0029e4, sub_002794 + 0x250
    .set .Lloc_0029e8, sub_002794 + 0x254
    .set .Lloc_0029ec, sub_002794 + 0x258
    .set .Ldata_0029f0, sub_002794 + 0x25c
    .set .Lloc_002a0c, sub_002794 + 0x278
    .set .Lloc_002a10, sub_002794 + 0x27c
    .set .Lloc_002a14, sub_002794 + 0x280
    .set .Lloc_002a18, sub_002794 + 0x284
    .set .Ldata_002a1c, sub_002794 + 0x288
    .set .Lloc_002a50, sub_002794 + 0x2bc
#else
    ldr r0, .Lloc_0029c0
    vldr s0, .Lliteral_0029b8
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0029c4
    ldr r4, .Lliteral_0029bc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002850
    ldr r0, .Lloc_0029c4
    bl import_veneer_000318
    cmp r0, #0
    beq .Lloc_002850
    ldr r0, .Lloc_0029c8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002828
    ldr r0, .Lloc_0029c8
    bl import_veneer_000318
    cmp r0, #0
    beq .Lloc_002828
    ldr r1, .Lloc_0029cc
    add r0, pc, #472  @ .Ldata_0029d0
    str r4, [r1]

@ File offset 0x27f8.
.Lloc_0027f8:
    ldr r2, [r1]
    ldr r3, .Lliteral_0029bc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0027f8
    ldr r0, .Lloc_0029c8
    bl import_veneer_000320

@ File offset 0x2828.
.Lloc_002828:
    ldr r0, .Lloc_0029cc
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000328
    ldr r0, .Lloc_0029e0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0029c4
    bl import_veneer_000320

@ File offset 0x2850.
.Lloc_002850:
    ldr r0, .Lloc_0029e4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0028fc
    ldr r0, .Lloc_0029e4
    bl import_veneer_000318
    cmp r0, #0
    nop {0}
    beq .Lloc_0028fc
    ldr r0, .Lloc_0029e8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0028d4
    ldr r0, .Lloc_0029e8
    bl import_veneer_000318
    cmp r0, #0
    nop {0}
    beq .Lloc_0028d4
    ldr r1, .Lloc_0029ec
    add r0, pc, #332  @ .Ldata_0029f0
    str r4, [r1]

@ File offset 0x28a4.
.Lloc_0028a4:
    ldr r2, [r1]
    ldr r3, .Lliteral_0029bc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0028a4
    ldr r0, .Lloc_0029e8
    bl import_veneer_000320

@ File offset 0x28d4.
.Lloc_0028d4:
    ldr r0, .Lloc_0029ec
    ldr r1, .Lloc_0029e0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000328
    ldr r0, .Lloc_002a0c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0029e4
    bl import_veneer_000320

@ File offset 0x28fc.
.Lloc_0028fc:
    ldr r0, .Lloc_002a10
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0029b0
    ldr r0, .Lloc_002a10
    bl import_veneer_000318
    cmp r0, #0
    nop {0}
    beq .Lloc_0029b0
    ldr r0, .Lloc_002a14
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002980
    ldr r0, .Lloc_002a14
    bl import_veneer_000318
    cmp r0, #0
    nop {0}
    beq .Lloc_002980
    ldr r1, .Lloc_002a18
    add r0, pc, #204  @ .Ldata_002a1c
    str r4, [r1]

@ File offset 0x2950.
.Lloc_002950:
    ldr r2, [r1]
    ldr r3, .Lliteral_0029bc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002950
    ldr r0, .Lloc_002a14
    bl import_veneer_000320

@ File offset 0x2980.
.Lloc_002980:
    ldr r0, .Lloc_002a18
    ldr r1, .Lloc_002a0c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000328
    ldr r0, .Lloc_002a50
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_002a10
    pop {r4, lr}
    b import_veneer_000320

@ File offset 0x29b0.
.Lloc_0029b0:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x29b8.
.Lliteral_0029b8:
    .word 0x3f32b8c3

@ File offset 0x29bc.
.Lliteral_0029bc:
    .word 0x01000193

@ File offset 0x29c0.
.Lloc_0029c0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x29c4.
.Lloc_0029c4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x29c8.
.Lloc_0029c8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x29cc.
.Lloc_0029cc:
    .fill 0x4, 1, 0x00

@ File offset 0x29d0.
.Ldata_0029d0:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x29e0.
.Lloc_0029e0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x29e4.
.Lloc_0029e4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x29e8.
.Lloc_0029e8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x29ec.
.Lloc_0029ec:
    .fill 0x4, 1, 0x00

@ File offset 0x29f0.
.Ldata_0029f0:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x2a0c.
.Lloc_002a0c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x2a10.
.Lloc_002a10:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x2a14.
.Lloc_002a14:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x2a18.
.Lloc_002a18:
    .fill 0x4, 1, 0x00

@ File offset 0x2a1c.
.Ldata_002a1c:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x2a50.
.Lloc_002a50:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x2a54.
.type sub_002a54, %function
sub_002a54:
#ifdef CRO_USE_CPP
    cpp_body end_roll_initialize_scenegraph_at_002a54, 0x2c0
    .set .Lloc_002ab8, sub_002a54 + 0x64
    .set .Lloc_002ae8, sub_002a54 + 0x94
    .set .Lloc_002b10, sub_002a54 + 0xbc
    .set .Lloc_002b64, sub_002a54 + 0x110
    .set .Lloc_002b94, sub_002a54 + 0x140
    .set .Lloc_002bbc, sub_002a54 + 0x168
    .set .Lloc_002c10, sub_002a54 + 0x1bc
    .set .Lloc_002c40, sub_002a54 + 0x1ec
    .set .Lloc_002c70, sub_002a54 + 0x21c
    .set .Lliteral_002c78, sub_002a54 + 0x224
    .set .Lliteral_002c7c, sub_002a54 + 0x228
    .set .Lloc_002c80, sub_002a54 + 0x22c
    .set .Lloc_002c84, sub_002a54 + 0x230
    .set .Lloc_002c88, sub_002a54 + 0x234
    .set .Lloc_002c8c, sub_002a54 + 0x238
    .set .Ldata_002c90, sub_002a54 + 0x23c
    .set .Lloc_002ca0, sub_002a54 + 0x24c
    .set .Lloc_002ca4, sub_002a54 + 0x250
    .set .Lloc_002ca8, sub_002a54 + 0x254
    .set .Lloc_002cac, sub_002a54 + 0x258
    .set .Ldata_002cb0, sub_002a54 + 0x25c
    .set .Lloc_002ccc, sub_002a54 + 0x278
    .set .Lloc_002cd0, sub_002a54 + 0x27c
    .set .Lloc_002cd4, sub_002a54 + 0x280
    .set .Lloc_002cd8, sub_002a54 + 0x284
    .set .Ldata_002cdc, sub_002a54 + 0x288
    .set .Lloc_002d10, sub_002a54 + 0x2bc
#else
    ldr r0, .Lloc_002c80
    vldr s0, .Lliteral_002c78
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_002c84
    ldr r4, .Lliteral_002c7c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002b10
    ldr r0, .Lloc_002c84
    bl import_veneer_000318
    cmp r0, #0
    beq .Lloc_002b10
    ldr r0, .Lloc_002c88
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002ae8
    ldr r0, .Lloc_002c88
    bl import_veneer_000318
    cmp r0, #0
    beq .Lloc_002ae8
    ldr r1, .Lloc_002c8c
    add r0, pc, #472  @ .Ldata_002c90
    str r4, [r1]

@ File offset 0x2ab8.
.Lloc_002ab8:
    ldr r2, [r1]
    ldr r3, .Lliteral_002c7c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002ab8
    ldr r0, .Lloc_002c88
    bl import_veneer_000320

@ File offset 0x2ae8.
.Lloc_002ae8:
    ldr r0, .Lloc_002c8c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000328
    ldr r0, .Lloc_002ca0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002c84
    bl import_veneer_000320

@ File offset 0x2b10.
.Lloc_002b10:
    ldr r0, .Lloc_002ca4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002bbc
    ldr r0, .Lloc_002ca4
    bl import_veneer_000318
    cmp r0, #0
    nop {0}
    beq .Lloc_002bbc
    ldr r0, .Lloc_002ca8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002b94
    ldr r0, .Lloc_002ca8
    bl import_veneer_000318
    cmp r0, #0
    nop {0}
    beq .Lloc_002b94
    ldr r1, .Lloc_002cac
    add r0, pc, #332  @ .Ldata_002cb0
    str r4, [r1]

@ File offset 0x2b64.
.Lloc_002b64:
    ldr r2, [r1]
    ldr r3, .Lliteral_002c7c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002b64
    ldr r0, .Lloc_002ca8
    bl import_veneer_000320

@ File offset 0x2b94.
.Lloc_002b94:
    ldr r0, .Lloc_002cac
    ldr r1, .Lloc_002ca0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000328
    ldr r0, .Lloc_002ccc
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002ca4
    bl import_veneer_000320

@ File offset 0x2bbc.
.Lloc_002bbc:
    ldr r0, .Lloc_002cd0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002c70
    ldr r0, .Lloc_002cd0
    bl import_veneer_000318
    cmp r0, #0
    nop {0}
    beq .Lloc_002c70
    ldr r0, .Lloc_002cd4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002c40
    ldr r0, .Lloc_002cd4
    bl import_veneer_000318
    cmp r0, #0
    nop {0}
    beq .Lloc_002c40
    ldr r1, .Lloc_002cd8
    add r0, pc, #204  @ .Ldata_002cdc
    str r4, [r1]

@ File offset 0x2c10.
.Lloc_002c10:
    ldr r2, [r1]
    ldr r3, .Lliteral_002c7c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002c10
    ldr r0, .Lloc_002cd4
    bl import_veneer_000320

@ File offset 0x2c40.
.Lloc_002c40:
    ldr r0, .Lloc_002cd8
    ldr r1, .Lloc_002ccc
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000328
    ldr r0, .Lloc_002d10
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_002cd0
    pop {r4, lr}
    b import_veneer_000320

@ File offset 0x2c70.
.Lloc_002c70:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x2c78.
.Lliteral_002c78:
    .word 0x3f32b8c3

@ File offset 0x2c7c.
.Lliteral_002c7c:
    .word 0x01000193

@ File offset 0x2c80.
.Lloc_002c80:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x2c84.
.Lloc_002c84:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x2c88.
.Lloc_002c88:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x2c8c.
.Lloc_002c8c:
    .fill 0x4, 1, 0x00

@ File offset 0x2c90.
.Ldata_002c90:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x2ca0.
.Lloc_002ca0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x2ca4.
.Lloc_002ca4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x2ca8.
.Lloc_002ca8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x2cac.
.Lloc_002cac:
    .fill 0x4, 1, 0x00

@ File offset 0x2cb0.
.Ldata_002cb0:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x2ccc.
.Lloc_002ccc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x2cd0.
.Lloc_002cd0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x2cd4.
.Lloc_002cd4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x2cd8.
.Lloc_002cd8:
    .fill 0x4, 1, 0x00

@ File offset 0x2cdc.
.Ldata_002cdc:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x2d10.
.Lloc_002d10:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x2d14.
.type sub_002d14, %function
sub_002d14:
#ifdef CRO_USE_CPP
    cpp_body end_roll_initialize_scenegraph_at_002d14, 0x2c0
    .set .Lloc_002d78, sub_002d14 + 0x64
    .set .Lloc_002da8, sub_002d14 + 0x94
    .set .Lloc_002dd0, sub_002d14 + 0xbc
    .set .Lloc_002e24, sub_002d14 + 0x110
    .set .Lloc_002e54, sub_002d14 + 0x140
    .set .Lloc_002e7c, sub_002d14 + 0x168
    .set .Lloc_002ed0, sub_002d14 + 0x1bc
    .set .Lloc_002f00, sub_002d14 + 0x1ec
    .set .Lloc_002f30, sub_002d14 + 0x21c
    .set .Lliteral_002f38, sub_002d14 + 0x224
    .set .Lliteral_002f3c, sub_002d14 + 0x228
    .set .Lloc_002f40, sub_002d14 + 0x22c
    .set .Lloc_002f44, sub_002d14 + 0x230
    .set .Lloc_002f48, sub_002d14 + 0x234
    .set .Lloc_002f4c, sub_002d14 + 0x238
    .set .Ldata_002f50, sub_002d14 + 0x23c
    .set .Lloc_002f60, sub_002d14 + 0x24c
    .set .Lloc_002f64, sub_002d14 + 0x250
    .set .Lloc_002f68, sub_002d14 + 0x254
    .set .Lloc_002f6c, sub_002d14 + 0x258
    .set .Ldata_002f70, sub_002d14 + 0x25c
    .set .Lloc_002f8c, sub_002d14 + 0x278
    .set .Lloc_002f90, sub_002d14 + 0x27c
    .set .Lloc_002f94, sub_002d14 + 0x280
    .set .Lloc_002f98, sub_002d14 + 0x284
    .set .Ldata_002f9c, sub_002d14 + 0x288
    .set .Lloc_002fd0, sub_002d14 + 0x2bc
#else
    ldr r0, .Lloc_002f40
    vldr s0, .Lliteral_002f38
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_002f44
    ldr r4, .Lliteral_002f3c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002dd0
    ldr r0, .Lloc_002f44
    bl import_veneer_000318
    cmp r0, #0
    beq .Lloc_002dd0
    ldr r0, .Lloc_002f48
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002da8
    ldr r0, .Lloc_002f48
    bl import_veneer_000318
    cmp r0, #0
    beq .Lloc_002da8
    ldr r1, .Lloc_002f4c
    add r0, pc, #472  @ .Ldata_002f50
    str r4, [r1]

@ File offset 0x2d78.
.Lloc_002d78:
    ldr r2, [r1]
    ldr r3, .Lliteral_002f3c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002d78
    ldr r0, .Lloc_002f48
    bl import_veneer_000320

@ File offset 0x2da8.
.Lloc_002da8:
    ldr r0, .Lloc_002f4c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000328
    ldr r0, .Lloc_002f60
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002f44
    bl import_veneer_000320

@ File offset 0x2dd0.
.Lloc_002dd0:
    ldr r0, .Lloc_002f64
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002e7c
    ldr r0, .Lloc_002f64
    bl import_veneer_000318
    cmp r0, #0
    nop {0}
    beq .Lloc_002e7c
    ldr r0, .Lloc_002f68
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002e54
    ldr r0, .Lloc_002f68
    bl import_veneer_000318
    cmp r0, #0
    nop {0}
    beq .Lloc_002e54
    ldr r1, .Lloc_002f6c
    add r0, pc, #332  @ .Ldata_002f70
    str r4, [r1]

@ File offset 0x2e24.
.Lloc_002e24:
    ldr r2, [r1]
    ldr r3, .Lliteral_002f3c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002e24
    ldr r0, .Lloc_002f68
    bl import_veneer_000320

@ File offset 0x2e54.
.Lloc_002e54:
    ldr r0, .Lloc_002f6c
    ldr r1, .Lloc_002f60
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000328
    ldr r0, .Lloc_002f8c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002f64
    bl import_veneer_000320

@ File offset 0x2e7c.
.Lloc_002e7c:
    ldr r0, .Lloc_002f90
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002f30
    ldr r0, .Lloc_002f90
    bl import_veneer_000318
    cmp r0, #0
    nop {0}
    beq .Lloc_002f30
    ldr r0, .Lloc_002f94
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002f00
    ldr r0, .Lloc_002f94
    bl import_veneer_000318
    cmp r0, #0
    nop {0}
    beq .Lloc_002f00
    ldr r1, .Lloc_002f98
    add r0, pc, #204  @ .Ldata_002f9c
    str r4, [r1]

@ File offset 0x2ed0.
.Lloc_002ed0:
    ldr r2, [r1]
    ldr r3, .Lliteral_002f3c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002ed0
    ldr r0, .Lloc_002f94
    bl import_veneer_000320

@ File offset 0x2f00.
.Lloc_002f00:
    ldr r0, .Lloc_002f98
    ldr r1, .Lloc_002f8c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000328
    ldr r0, .Lloc_002fd0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_002f90
    pop {r4, lr}
    b import_veneer_000320

@ File offset 0x2f30.
.Lloc_002f30:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x2f38.
.Lliteral_002f38:
    .word 0x3f32b8c3

@ File offset 0x2f3c.
.Lliteral_002f3c:
    .word 0x01000193

@ File offset 0x2f40.
.Lloc_002f40:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x2f44.
.Lloc_002f44:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x2f48.
.Lloc_002f48:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x2f4c.
.Lloc_002f4c:
    .fill 0x4, 1, 0x00

@ File offset 0x2f50.
.Ldata_002f50:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x2f60.
.Lloc_002f60:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x2f64.
.Lloc_002f64:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x2f68.
.Lloc_002f68:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x2f6c.
.Lloc_002f6c:
    .fill 0x4, 1, 0x00

@ File offset 0x2f70.
.Ldata_002f70:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x2f8c.
.Lloc_002f8c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x2f90.
.Lloc_002f90:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x2f94.
.Lloc_002f94:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x2f98.
.Lloc_002f98:
    .fill 0x4, 1, 0x00

@ File offset 0x2f9c.
.Ldata_002f9c:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x2fd0.
.Lloc_002fd0:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x2fd4.
#include "control_object.inc"
    .fill 0x4, 1, 0x00

@ File offset 0x3084.
.Lloc_003084:
    .fill 0x4, 1, 0x00

@ File offset 0x3088.
.Lloc_003088:
    .fill 0x4, 1, 0x00

@ File offset 0x308c.
.Lloc_00308c:
    .fill 0x4, 1, 0x00

@ File offset 0x3090.
.Lloc_003090:
    .fill 0x4, 1, 0x00

@ File offset 0x3094.
.Lloc_003094:
    .fill 0x4, 1, 0x00

@ File offset 0x3098.
.Lloc_003098:
    .fill 0x4, 1, 0x00

@ File offset 0x309c.
.Lloc_00309c:
    .fill 0x4, 1, 0x00

@ File offset 0x30a0.
.Lloc_0030a0:
    .fill 0x4, 1, 0x00

@ File offset 0x30a4.
text_end:
    .fill 0xf5c, 1, 0x00

@ File offset 0x4000.
rodata_start:
    .fill 0x4, 1, 0x00
    .word 0x00000001, 0x00000003, 0x00000002, 0x00000000
    .fill 0x6, 1, 0x00
    .byte 0x01, 0x00
    .word 0x00000001, 0x00020000, 0x00000002, 0x00030000
    .word 0x00000003, 0x00000001, 0x00000004, 0x00010001
    .word 0x00000005, 0x00020001, 0x00000006, 0x00030001
    .word 0x00000007, 0x00000000, 0x00000001, 0xffffffff
    .fill 0x8, 1, 0x00
    .word 0x00000001

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN9NetAppLib6System22NetApplicationViewBaseE (VA 0x005f9a5c)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN9NetAppLib6System15NetAppFrameBaseE (VA 0x005f9a30)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN9NetAppLib6System19ApplicationWorkBaseE (VA 0x005f9a44)
    .fill 0x4, 1, 0x00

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
    .fill 0x8, 1, 0x00

@ Import _ZTIN9NetAppLib6System21ApplicationSystemBaseE (VA 0x005f9a54)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN9NetAppLib6System22NetApplicationViewBaseE (VA 0x005f9a5c)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00
    .word 0x7041334e, 0x6e453770, 0x6c6f5264, 0x4531316c
    .word 0x6f52646e, 0x72506c6c, 0x0045636f, 0x7041334e
    .word 0x6e453770, 0x6c6f5264, 0x6956346c, 0x37317765
    .word 0x52646e45, 0x546c6c6f, 0x6e456568, 0x65695664
    .word 0x4e004577, 0x70704133, 0x646e4537, 0x6c6c6f52
    .word 0x61724635, 0x3231656d, 0x52646e45, 0x466c6c6f
    .word 0x656d6172, 0x334e0045, 0x37707041, 0x52646e45
    .word 0x366c6c6f, 0x74737953, 0x31316d65, 0x52646e45
    .word 0x576c6c6f, 0x456b726f, 0x41334e00, 0x45377070
    .word 0x6f52646e, 0x53366c6c, 0x65747379, 0x4534316d
    .word 0x6f52646e, 0x75426c6c, 0x65646c69, 0x4e004572
    .word 0x70704133, 0x646e4537, 0x6c6c6f52, 0x73795336
    .word 0x316d6574, 0x646e4535, 0x6c6c6f52, 0x77656956
    .word 0x7473694c, 0x334e0045, 0x37707041, 0x52646e45
    .word 0x366c6c6f, 0x74737953, 0x38316d65, 0x52646e45
    .word 0x566c6c6f, 0x4f776569, 0x63656a62, 0x00457374
    .word 0x7041334e, 0x6e453770, 0x6c6f5264, 0x7953366c
    .word 0x6d657473, 0x6e453931, 0x6c6f5264, 0x6172466c
    .word 0x6146656d, 0x726f7463, 0x4e004579, 0x70704133
    .word 0x646e4537, 0x6c6c6f52, 0x73795336, 0x326d6574
    .word 0x646e4530, 0x6c6c6f52, 0x6d617246, 0x69775365
    .word 0x65686374, 0x4e004572, 0x70704133, 0x646e4537
    .word 0x6c6c6f52, 0x73795336, 0x326d6574, 0x646e4534
    .word 0x6c6c6f52, 0x6c707041, 0x74616369, 0x536e6f69
    .word 0x65747379, 0x4e00456d, 0x70704133, 0x646e4537
    .word 0x6c6c6f52, 0x73795336, 0x326d6574, 0x646e4535
    .word 0x6c6c6f52, 0x77656956, 0x74737953, 0x63416d65
    .word 0x73736563, 0x0045726f, 0x6667344e, 0x7034326c
    .word 0x31636f72, 0x73614231, 0x6f725065, 0x73736563
    .word 0x394e0045, 0x4174654e, 0x694c7070, 0x49553262
    .word 0x654e3531, 0x70704174, 0x74706d45, 0x65695679
    .word 0x4e004577, 0x74654e39, 0x4c707041, 0x53366269
    .word 0x65747379, 0x4934326d, 0x6c707041, 0x74616369
    .word 0x466e6f69, 0x656d6172, 0x74636146, 0x4579726f
    .word 0x4e394e00, 0x70417465, 0x62694c70, 0x73795336
    .word 0x326d6574, 0x70414935, 0x63696c70, 0x6f697461
    .word 0x6172466e, 0x7753656d, 0x68637469, 0x00457265
    .word 0x654e394e, 0x70704174, 0x3662694c, 0x74737953
    .word 0x35326d65, 0x70704149, 0x6163696c, 0x6e6f6974
    .word 0x74737953, 0x75426d65, 0x65646c69, 0xff004572
    .fill 0x28, 1, 0x00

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
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System22NetApplicationViewBase17Create2DOneLayoutEPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj (VA 0x00460f50 ARM)
    .fill 0x14, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase8InitFuncEv (VA 0x0045ebb4 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase10UpdateFuncEv (VA 0x0045e7dc ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase8DrawFuncEN4gfl23gfx12CtrDisplayNoE (VA 0x0045ebb0 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase7EndFuncEv (VA 0x0045e974 ARM)
    .fill 0x10, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase9exitFrameEi (VA 0x0045ecb8 ARM)
    .fill 0xd0, 1, 0x00

@ Import _ZN9NetAppLib6System21ApplicationSystemBase5BuildEPNS0_25IApplicationSystemBuilderE (VA 0x00460278 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System21ApplicationSystemBase7LoadingEv (VA 0x00460abc ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System21ApplicationSystemBase6UpdateEv (VA 0x004607b0 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System21ApplicationSystemBase7PreDrawEv (VA 0x00460d84 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System21ApplicationSystemBase4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x00460200 ARM)
    .fill 0x8, 1, 0x00

@ Import _ZN9NetAppLib6System21ApplicationSystemBase7SuspendEv (VA 0x00460dc4 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System21ApplicationSystemBase6ResumeEv (VA 0x0046077c ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System21ApplicationSystemBase7DestroyEv (VA 0x00460950 ARM)
    .fill 0x5c, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0x4, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0xc, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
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
    .fill 0x14, 1, 0x00

@ Import _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
    .fill 0x8, 1, 0x00

@ Import _ZN3app2ui6UIView10SetVisibleEb (VA 0x002e738c ARM)
    .fill 0x4, 1, 0x00

@ Import _ZNK3app2ui6UIView9IsVisibleEv (VA 0x0048d460 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZNK3app2ui6UIView9IsDrawingEv (VA 0x0048d444 ARM)
    .fill 0x8, 1, 0x00

@ Import _ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii (VA 0x002e73a8 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN3app2ui6UIView13DoInputActionEv (VA 0x002e74cc ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System22NetApplicationViewBase17Create2DOneLayoutEPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj (VA 0x00460f50 ARM)
    .fill 0x9fc, 1, 0x00

@ File offset 0x5000.
code_range_end:
module_name:
    .asciz "EndRoll"

@ File offset 0x5008.
module_name_end:
segments:
    .word 0x000180, 0x2f24, 0  @ segment 0
    .word 0x004000, 0x608, 1  @ segment 1
    .word 0x007e20, 0x64, 2  @ segment 2
    .word 0x000000, 0x0, 0  @ segment 3
    .word 0x000000, 0x0, 0  @ segment 4

@ File offset 0x5044.
segments_end:
named_exports:
    .word 0x00505c, ((nnroControlObject_ - text_start) << 4)  @ nnroControlObject_

@ File offset 0x504c.
named_exports_end:
export_tree:
    .word 0x0001ffff, 0x00000000, 0x80000000, 0x00008001

@ File offset 0x505c.
export_strings:
export_tree_end:
    .asciz "nnroControlObject_"

@ File offset 0x506f.
export_strings_end:
    .byte 0x00

@ File offset 0x5070.
import_patches:
    cro_patch ((.Lloc_00030c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00031c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000324 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00005941, 2, 0, 0, 0, 0x0
    cro_patch 0x00005981, 2, 0, 0, 0, 0x0
    cro_patch 0x00005a41, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0018ec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001c04 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001ec4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002184 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002444 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002704 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0029c4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002c84 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002f44 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00190c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001c24 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001ee4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0021a4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002464 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002724 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0029e4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002ca4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002f64 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001938 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001c50 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001f10 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0021d0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002490 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002750 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002a10 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002cd0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002f90 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0018f0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001c08 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001ec8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002188 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002448 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002708 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0029c8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002c88 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002f48 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001910 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001c28 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001ee8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0021a8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002468 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002728 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0029e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002ca8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002f68 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00193c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001c54 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001f14 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0021d4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002494 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002754 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002a14 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002cd4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002f94 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00003e01, 2, 0, 0, 0, 0x0
    cro_patch 0x00005cc1, 2, 1, 0, 0, 0x0
    cro_patch 0x00003c41, 2, 0, 0, 0, 0x0
    cro_patch 0x00005b01, 2, 1, 0, 0, 0x0
    cro_patch 0x00003c81, 2, 0, 0, 0, 0x0
    cro_patch 0x00005b41, 2, 1, 0, 0, 0x0
    cro_patch 0x00003d41, 2, 0, 0, 0, 0x0
    cro_patch 0x00005c01, 2, 1, 0, 0, 0x0
    cro_patch 0x00003d01, 2, 0, 0, 0, 0x0
    cro_patch 0x00005bc1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00004001, 2, 0, 0, 0, 0x0
    cro_patch 0x00005ec1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00004101, 2, 0, 0, 0, 0x0
    cro_patch 0x00005fc1, 2, 1, 0, 0, 0x0
    cro_patch 0x00004141, 2, 0, 0, 0, 0x0
    cro_patch 0x00006001, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000204 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch 0x00005e41, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000244 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000234 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00023c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00029c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000334 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00033c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00032c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001908 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001c20 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001ee0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0021a0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002460 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002720 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0029e0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002ca0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002f60 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001934 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001c4c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001f0c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0021cc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00248c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00274c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002a0c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002ccc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002f8c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001978 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001c90 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001f50 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002210 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0024d0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002790 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002a50 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002d10 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002fd0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00024c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000274 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00027c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00028c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00019c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000184 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000214 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00022c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00026c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00003b81, 2, 1, 0, 0, 0x0
    cro_patch 0x00003b41, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000194 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00004301, 2, 1, 0, 0, 0x0
    cro_patch 0x00004381, 2, 1, 0, 0, 0x0
    cro_patch 0x00004341, 2, 1, 0, 0, 0x0
    cro_patch 0x000042c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00004481, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000294 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00005281, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002f4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch 0x00005181, 2, 1, 0, 0, 0x0
    cro_patch 0x00005341, 2, 1, 0, 0, 0x0
    cro_patch 0x00005201, 2, 1, 0, 0, 0x0
    cro_patch 0x00005381, 2, 1, 0, 0, 0x0
    cro_patch 0x000051c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00005241, 2, 1, 0, 0, 0x0
    cro_patch 0x00005301, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000304 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000314 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00004181, 2, 0, 0, 0, 0x0
    cro_patch 0x00006041, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00020c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000224 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00003e41, 2, 0, 0, 0, 0x0
    cro_patch 0x00005d01, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00004081, 2, 0, 0, 0, 0x0
    cro_patch 0x00005f41, 2, 1, 0, 0, 0x0
    cro_patch 0x00004041, 2, 0, 0, 0, 0x0
    cro_patch 0x00005f01, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00021c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00025c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000264 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000254 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000284 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00018c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00000701, 2, 1, 0, 0, 0x0
    cro_patch 0x00000881, 2, 1, 0, 0, 0x0
    cro_patch 0x00000941, 2, 1, 0, 0, 0x0
    cro_patch 0x00000d41, 2, 1, 0, 0, 0x0
    cro_patch 0x000007c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00000f01, 2, 1, 0, 0, 0x0
    cro_patch 0x00000a41, 2, 0, 0, 0, 0x8
    cro_patch 0x00000ac1, 2, 0, 0, 0, 0x8
    cro_patch 0x00000d81, 2, 0, 0, 0, 0x8
    cro_patch 0x00000e01, 2, 0, 0, 0, 0x8
    cro_patch 0x00000f41, 2, 0, 0, 0, 0x8
    cro_patch 0x00000fc1, 2, 0, 0, 0, 0x8
    cro_patch 0x00001041, 2, 1, 0, 0, 0x8
    cro_patch 0x00000681, 2, 0, 0, 0, 0x8
    cro_patch 0x00000741, 2, 0, 0, 0, 0x8
    cro_patch 0x00000801, 2, 0, 0, 0, 0x8
    cro_patch 0x000008c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00000981, 2, 0, 0, 0, 0x8
    cro_patch 0x00000b41, 2, 0, 0, 0, 0x8
    cro_patch 0x00000c01, 2, 0, 0, 0, 0x8
    cro_patch 0x00000cc1, 2, 0, 0, 0, 0x8
    cro_patch 0x00000e81, 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_0018f4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001c0c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001ecc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00218c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00244c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00270c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0029cc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002c8c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002f4c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001914 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001c2c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001eec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0021ac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00246c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00272c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0029ec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002cac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002f6c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001940 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001c58 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001f18 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0021d8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002498 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002758 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002a18 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002cd8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002f98 - text_start) << 4), 2, 1, 0, 0, 0x0

@ File offset 0x5b2c.
import_patches_end:
named_imports:
    .word 0x005e5c, 0x005070  @ __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
    .word 0x005e7d, 0x00507c  @ __cxa_guard_acquire (VA 0x00302988 Thumb)
    .word 0x005e91, 0x005088  @ __cxa_guard_release (VA 0x00103e60 Thumb)
    .word 0x005ea5, 0x005094  @ __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .word 0x005eb8, 0x0050b8  @ _ZdlPv (VA 0x0030181c ARM)
    .word 0x005ebf, 0x0050c4  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
    .word 0x005f21, 0x005130  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
    .word 0x005f95, 0x00519c  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
    .word 0x006018, 0x005208  @ _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
    .word 0x00605e, 0x005274  @ _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
    .word 0x0060b3, 0x0052e0  @ _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
    .word 0x006111, 0x00534c  @ _ZN3app2ui11UIResponder17OnSetInputEnabledEb (VA 0x002e6ba0 ARM)
    .word 0x00613e, 0x005364  @ _ZN3app2ui11UIResponder28CallbackFuncOnButtonSelectedEj (VA 0x002e6f24 ARM)
    .word 0x006176, 0x00537c  @ _ZN3app2ui11UIResponder31CallbackFuncOnButtonLongPressedEj (VA 0x002e6f5c ARM)
    .word 0x0061b1, 0x005394  @ _ZN3app2ui11UIResponder32CallBackFuncOnButtonTouchTriggerEj (VA 0x002e6f94 ARM)
    .word 0x0061ed, 0x0053ac  @ _ZN3app2ui11UIResponder39CallbackFuncOnButtonSelectedBeforeAnimeEj (VA 0x002e6fc0 ARM)
    .word 0x006230, 0x0053c4  @ _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
    .word 0x006253, 0x0053d0  @ _ZN3app2ui6UIView10SetVisibleEb (VA 0x002e738c ARM)
    .word 0x006273, 0x0053e8  @ _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
    .word 0x006293, 0x0053f4  @ _ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii (VA 0x002e73a8 ARM)
    .word 0x006306, 0x00540c  @ _ZN3app2ui6UIView13DoInputActionEv (VA 0x002e74cc ARM)
    .word 0x006329, 0x005424  @ _ZN3app2ui6UIView16RemoveAllSubViewEv (VA 0x002e7614 ARM)
    .word 0x00634f, 0x005430  @ _ZN3app2ui6UIView20CreateGraphicsSystemEPNS_4util4HeapEb (VA 0x002e7720 ARM)
    .word 0x006388, 0x00543c  @ _ZN3app2ui6UIView21SetLayoutTransferAreaEN4gfl23lyt10MemoryAreaE (VA 0x002e78ec ARM)
    .word 0x0063c9, 0x005448  @ _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
    .word 0x0063e4, 0x005460  @ _ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjjiii (VA 0x002e7ba8 ARM)
    .word 0x006455, 0x00546c  @ _ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjPNS5_3str7MsgDataEPN5print7WordSetEiii (VA 0x002e7b30 ARM)
    .word 0x0064e8, 0x005478  @ _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
    .word 0x00651d, 0x005484  @ _ZN3App4Tool9TimeLimit14GetProgressionEv (VA 0x002d3eb0 ARM)
    .word 0x006546, 0x005490  @ _ZN3App4Tool9TimeLimit5SetupEyNS1_8UnitTypeE (VA 0x002d3fa0 ARM)
    .word 0x006573, 0x00549c  @ _ZN3App4Tool9TimeLimit6UpdateEv (VA 0x002d4024 ARM)
    .word 0x006593, 0x0054a8  @ _ZN3App4Tool9TimeLimitD1Ev (VA 0x002d430c ARM)
    .word 0x0065ae, 0x0054b4  @ _ZN3app4util7G2DUtil10IsAnimeEndEjj (VA 0x0030f4fc ARM)
    .word 0x0065d2, 0x0054c0  @ _ZN3app4util7G2DUtil10PauseAnimeEjjb (VA 0x0030f55c ARM)
    .word 0x0065f7, 0x0054cc  @ _ZN3app4util7G2DUtil10StartAnimeEjjbb (VA 0x0030f62c ARM)
    .word 0x00661d, 0x0054d8  @ _ZN3app4util7G2DUtil15StartAnimeFrameEjjfbb (VA 0x00350c08 ARM)
    .word 0x006649, 0x0054e4  @ _ZN3app4util7G2DUtil16GetAnimeMaxFrameEjj (VA 0x0031071c ARM)
    .word 0x006673, 0x0054f0  @ _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
    .word 0x0066dd, 0x0054fc  @ _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
    .word 0x006730, 0x005508  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
    .word 0x006790, 0x005574  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
    .word 0x006802, 0x0055e0  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
    .word 0x006883, 0x00564c  @ _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
    .word 0x0068cc, 0x005658  @ _ZN4gfl24base17SingletonAccessorINS_4Fade11FadeManagerEE11GetInstanceEv (VA 0x003577c8 ARM)
    .word 0x006914, 0x005664  @ _ZN4gfl24Fade11FadeManager15ForceDefaultOutENS0_4DISPE (VA 0x00356b04 ARM)
    .word 0x00694b, 0x005670  @ _ZN4gfl24Fade11FadeManager5ResetENS0_4DISPE (VA 0x0035720c ARM)
    .word 0x006977, 0x00567c  @ _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
    .word 0x0069a0, 0x005688  @ _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
    .word 0x0069c9, 0x005694  @ _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
    .word 0x0069eb, 0x0056a0  @ _ZN5Sound11StartBGMReqEjNS_9FadeFrameE (VA 0x003a9924 ARM)
    .word 0x006a12, 0x0056ac  @ _ZN5Sound13FadeOutBGMReqENS_9FadeFrameE (VA 0x003aaa10 ARM)
    .word 0x006a3a, 0x0056b8  @ _ZN7GameSys11GameManager21SetBufferClearSettingEN4gfl23gfx12CtrDisplayNoERKNS0_20BUFFER_CLEAR_SETTINGE (VA 0x003ef0c8 ARM)
    .word 0x006aa1, 0x0056c4  @ _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .word 0x006ad9, 0x0056d0  @ _ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE (VA 0x003f3b3c ARM)
    .word 0x006b17, 0x0056dc  @ _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
    .word 0x006b30, 0x0056e8  @ _ZN9NetAppLib6System15NetAppFrameBase10UpdateFuncEv (VA 0x0045e7dc ARM)
    .word 0x006b64, 0x0056f4  @ _ZN9NetAppLib6System15NetAppFrameBase7EndFuncEv (VA 0x0045e974 ARM)
    .word 0x006b94, 0x005700  @ _ZN9NetAppLib6System15NetAppFrameBase8DrawFuncEN4gfl23gfx12CtrDisplayNoE (VA 0x0045ebb0 ARM)
    .word 0x006bdd, 0x00570c  @ _ZN9NetAppLib6System15NetAppFrameBase8InitFuncEv (VA 0x0045ebb4 ARM)
    .word 0x006c0e, 0x005718  @ _ZN9NetAppLib6System15NetAppFrameBase9exitFrameEi (VA 0x0045ecb8 ARM)
    .word 0x006c40, 0x005724  @ _ZN9NetAppLib6System15NetAppFrameBaseC1EPNS0_19ApplicationWorkBaseE (VA 0x0045ece0 ARM)
    .word 0x006c84, 0x005730  @ _ZN9NetAppLib6System15NetAppFrameBaseD1Ev (VA 0x0045ed4c ARM)
    .word 0x006cae, 0x00573c  @ _ZN9NetAppLib6System15ResourceManager14AddLoadRequestEijjbbN4gfl22fs10ToolDefine11ArcLangType3TagE (VA 0x0045ed6c ARM)
    .word 0x006d11, 0x005748  @ _ZN9NetAppLib6System15ResourceManager17GetResourceBufferEi (VA 0x0045ef60 ARM)
    .word 0x006d4c, 0x005754  @ _ZN9NetAppLib6System19ApplicationWorkBaseC1Ejj (VA 0x0045f5c4 ARM)
    .word 0x006d7b, 0x005760  @ _ZN9NetAppLib6System19ApplicationWorkBaseD1Ev (VA 0x0045f6d4 ARM)
    .word 0x006da9, 0x00576c  @ _ZN9NetAppLib6System21ApplicationSystemBase3EndEv (VA 0x0045fff4 ARM)
    .word 0x006ddb, 0x005778  @ _ZN9NetAppLib6System21ApplicationSystemBase4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x00460200 ARM)
    .word 0x006e26, 0x005784  @ _ZN9NetAppLib6System21ApplicationSystemBase5BuildEPNS0_25IApplicationSystemBuilderE (VA 0x00460278 ARM)
    .word 0x006e7a, 0x00579c  @ _ZN9NetAppLib6System21ApplicationSystemBase6ResumeEv (VA 0x0046077c ARM)
    .word 0x006eaf, 0x0057a8  @ _ZN9NetAppLib6System21ApplicationSystemBase6UpdateEv (VA 0x004607b0 ARM)
    .word 0x006ee4, 0x0057b4  @ _ZN9NetAppLib6System21ApplicationSystemBase7DestroyEv (VA 0x00460950 ARM)
    .word 0x006f1a, 0x0057c0  @ _ZN9NetAppLib6System21ApplicationSystemBase7LoadingEv (VA 0x00460abc ARM)
    .word 0x006f50, 0x0057cc  @ _ZN9NetAppLib6System21ApplicationSystemBase7PreDrawEv (VA 0x00460d84 ARM)
    .word 0x006f86, 0x0057d8  @ _ZN9NetAppLib6System21ApplicationSystemBase7SuspendEv (VA 0x00460dc4 ARM)
    .word 0x006fbc, 0x0057e4  @ _ZN9NetAppLib6System21ApplicationSystemBaseC1Ev (VA 0x00460e08 ARM)
    .word 0x006fec, 0x0057f0  @ _ZN9NetAppLib6System21ApplicationSystemBaseD1Ev (VA 0x00460eb8 ARM)
    .word 0x00701c, 0x0057fc  @ _ZN9NetAppLib6System22NetApplicationViewBase17Create2DOneLayoutEPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj (VA 0x00460f50 ARM)
    .word 0x0070c0, 0x005814  @ _ZN9NetAppLib6System22NetApplicationViewBaseC2EPN3app4util4HeapE (VA 0x00461030 ARM)
    .word 0x007101, 0x005820  @ _ZN9NetAppLib6System22NetApplicationViewBaseD2Ev (VA 0x004611d8 ARM)
    .word 0x007132, 0x00582c  @ _ZN9NetAppLib7Message14MessageUtility7GetDataEj (VA 0x00461300 ARM)
    .word 0x007162, 0x005838  @ _ZNK3app2ui11UIResponder17IsButtonAnimationEv (VA 0x0048d354 ARM)
    .word 0x007190, 0x005850  @ _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
    .word 0x0071b1, 0x00585c  @ _ZNK3app2ui6UIView9IsDrawingEv (VA 0x0048d444 ARM)
    .word 0x0071d0, 0x005874  @ _ZNK3app2ui6UIView9IsVisibleEv (VA 0x0048d460 ARM)
    .word 0x0071ef, 0x00588c  @ _ZNK3app4util7G2DUtil13GetLayoutWorkEj (VA 0x0048ee3c ARM)
    .word 0x007216, 0x005898  @ _ZNK4gfl22ui13DeviceManager9GetButtonEh (VA 0x001049c8 ARM)
    .word 0x00723e, 0x0058a4  @ _ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE (VA 0x00498fd8 ARM)
    .word 0x007271, 0x0058b0  @ _ZNK7GameSys11GameManager18GetUiDeviceManagerEv (VA 0x00104a40 ARM)
    .word 0x0072a1, 0x0058bc  @ _ZNK7GameSys11GameManager21GetBufferClearSettingEN4gfl23gfx12CtrDisplayNoEPNS0_20BUFFER_CLEAR_SETTINGE (VA 0x004a3240 ARM)
    .word 0x007308, 0x0058c8  @ _ZNK8Savedata8MyStatus10GetDressupEv (VA 0x004a835c ARM)
    .word 0x00732d, 0x0058d4  @ _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
    .word 0x00734d, 0x0058e0  @ _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .word 0x007365, 0x0058ec  @ _ZTIN9NetAppLib6System15NetAppFrameBaseE (VA 0x005f9a30)
    .word 0x00738e, 0x0058f8  @ _ZTIN9NetAppLib6System19ApplicationWorkBaseE (VA 0x005f9a44)
    .word 0x0073bb, 0x005904  @ _ZTIN9NetAppLib6System21ApplicationSystemBaseE (VA 0x005f9a54)
    .word 0x0073ea, 0x005910  @ _ZTIN9NetAppLib6System22NetApplicationViewBaseE (VA 0x005f9a5c)
    .word 0x00741a, 0x005928  @ _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .word 0x007440, 0x00597c  @ _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .word 0x007469, 0x0059e8  @ _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
    .word 0x0074ad, 0x005a54  @ _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
    .word 0x007500, 0x005ac0  @ _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)

@ File offset 0x5e5c.
named_imports_end:
import_strings:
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
    .asciz "_ZN3app2ui11UIResponder17OnSetInputEnabledEb"
    .asciz "_ZN3app2ui11UIResponder28CallbackFuncOnButtonSelectedEj"
    .asciz "_ZN3app2ui11UIResponder31CallbackFuncOnButtonLongPressedEj"
    .asciz "_ZN3app2ui11UIResponder32CallBackFuncOnButtonTouchTriggerEj"
    .asciz "_ZN3app2ui11UIResponder39CallbackFuncOnButtonSelectedBeforeAnimeEj"
    .asciz "_ZN3app2ui6UIView10AddSubViewEPS1_"
    .asciz "_ZN3app2ui6UIView10SetVisibleEb"
    .asciz "_ZN3app2ui6UIView10UpdateTreeEv"
    .asciz "_ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii"
    .asciz "_ZN3app2ui6UIView13DoInputActionEv"
    .asciz "_ZN3app2ui6UIView16RemoveAllSubViewEv"
    .asciz "_ZN3app2ui6UIView20CreateGraphicsSystemEPNS_4util4HeapEb"
    .asciz "_ZN3app2ui6UIView21SetLayoutTransferAreaEN4gfl23lyt10MemoryAreaE"
    .asciz "_ZN3app2ui6UIView6UpdateEv"
    .asciz "_ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjjiii"
    .asciz "_ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjPNS5_3str7MsgDataEPN5print7WordSetEiii"
    .asciz "_ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN3App4Tool9TimeLimit14GetProgressionEv"
    .asciz "_ZN3App4Tool9TimeLimit5SetupEyNS1_8UnitTypeE"
    .asciz "_ZN3App4Tool9TimeLimit6UpdateEv"
    .asciz "_ZN3App4Tool9TimeLimitD1Ev"
    .asciz "_ZN3app4util7G2DUtil10IsAnimeEndEjj"
    .asciz "_ZN3app4util7G2DUtil10PauseAnimeEjjb"
    .asciz "_ZN3app4util7G2DUtil10StartAnimeEjjbb"
    .asciz "_ZN3app4util7G2DUtil15StartAnimeFrameEjjfbb"
    .asciz "_ZN3app4util7G2DUtil16GetAnimeMaxFrameEjj"
    .asciz "_ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj"
    .asciz "_ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24base17SingletonAccessorINS_4Fade11FadeManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24Fade11FadeManager15ForceDefaultOutENS0_4DISPE"
    .asciz "_ZN4gfl24Fade11FadeManager5ResetENS0_4DISPE"
    .asciz "_ZN4gfl24heap22GflHeapFreeMemoryBlockEPv"
    .asciz "_ZN4gfl24heap7Manager15GetHeapByHeapIdEi"
    .asciz "_ZN4gfl25debug9GFLassertEPKcjiS2_"
    .asciz "_ZN5Sound11StartBGMReqEjNS_9FadeFrameE"
    .asciz "_ZN5Sound13FadeOutBGMReqENS_9FadeFrameE"
    .asciz "_ZN7GameSys11GameManager21SetBufferClearSettingEN4gfl23gfx12CtrDisplayNoERKNS0_20BUFFER_CLEAR_SETTINGE"
    .asciz "_ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE"
    .asciz "_ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE"
    .asciz "_ZN7GameSys8GameProcC1Ev"
    .asciz "_ZN9NetAppLib6System15NetAppFrameBase10UpdateFuncEv"
    .asciz "_ZN9NetAppLib6System15NetAppFrameBase7EndFuncEv"
    .asciz "_ZN9NetAppLib6System15NetAppFrameBase8DrawFuncEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN9NetAppLib6System15NetAppFrameBase8InitFuncEv"
    .asciz "_ZN9NetAppLib6System15NetAppFrameBase9exitFrameEi"
    .asciz "_ZN9NetAppLib6System15NetAppFrameBaseC1EPNS0_19ApplicationWorkBaseE"
    .asciz "_ZN9NetAppLib6System15NetAppFrameBaseD1Ev"
    .asciz "_ZN9NetAppLib6System15ResourceManager14AddLoadRequestEijjbbN4gfl22fs10ToolDefine11ArcLangType3TagE"
    .asciz "_ZN9NetAppLib6System15ResourceManager17GetResourceBufferEi"
    .asciz "_ZN9NetAppLib6System19ApplicationWorkBaseC1Ejj"
    .asciz "_ZN9NetAppLib6System19ApplicationWorkBaseD1Ev"
    .asciz "_ZN9NetAppLib6System21ApplicationSystemBase3EndEv"
    .asciz "_ZN9NetAppLib6System21ApplicationSystemBase4DrawEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN9NetAppLib6System21ApplicationSystemBase5BuildEPNS0_25IApplicationSystemBuilderE"
    .asciz "_ZN9NetAppLib6System21ApplicationSystemBase6ResumeEv"
    .asciz "_ZN9NetAppLib6System21ApplicationSystemBase6UpdateEv"
    .asciz "_ZN9NetAppLib6System21ApplicationSystemBase7DestroyEv"
    .asciz "_ZN9NetAppLib6System21ApplicationSystemBase7LoadingEv"
    .asciz "_ZN9NetAppLib6System21ApplicationSystemBase7PreDrawEv"
    .asciz "_ZN9NetAppLib6System21ApplicationSystemBase7SuspendEv"
    .asciz "_ZN9NetAppLib6System21ApplicationSystemBaseC1Ev"
    .asciz "_ZN9NetAppLib6System21ApplicationSystemBaseD1Ev"
    .asciz "_ZN9NetAppLib6System22NetApplicationViewBase17Create2DOneLayoutEPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj"
    .asciz "_ZN9NetAppLib6System22NetApplicationViewBaseC2EPN3app4util4HeapE"
    .asciz "_ZN9NetAppLib6System22NetApplicationViewBaseD2Ev"
    .asciz "_ZN9NetAppLib7Message14MessageUtility7GetDataEj"
    .asciz "_ZNK3app2ui11UIResponder17IsButtonAnimationEv"
    .asciz "_ZNK3app2ui6UIView10GetG2DUtilEv"
    .asciz "_ZNK3app2ui6UIView9IsDrawingEv"
    .asciz "_ZNK3app2ui6UIView9IsVisibleEv"
    .asciz "_ZNK3app4util7G2DUtil13GetLayoutWorkEj"
    .asciz "_ZNK4gfl22ui13DeviceManager9GetButtonEh"
    .asciz "_ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE"
    .asciz "_ZNK7GameSys11GameManager18GetUiDeviceManagerEv"
    .asciz "_ZNK7GameSys11GameManager21GetBufferClearSettingEN4gfl23gfx12CtrDisplayNoEPNS0_20BUFFER_CLEAR_SETTINGE"
    .asciz "_ZNK8Savedata8MyStatus10GetDressupEv"
    .asciz "_ZnwjPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZTIN7GameSys8GameProcE"
    .asciz "_ZTIN9NetAppLib6System15NetAppFrameBaseE"
    .asciz "_ZTIN9NetAppLib6System19ApplicationWorkBaseE"
    .asciz "_ZTIN9NetAppLib6System21ApplicationSystemBaseE"
    .asciz "_ZTIN9NetAppLib6System22NetApplicationViewBaseE"
    .asciz "_ZTVN10__cxxabiv117__class_type_infoE"
    .asciz "_ZTVN10__cxxabiv120__si_class_type_infoE"
    .asciz "_ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash"

@ File offset 0x755c.
import_strings_end:
internal_patches:
    cro_patch ((.Lloc_0006a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006d0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0019a0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0019d0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0018e8 - text_start) << 4), 2, 2, 0, 0, 0x0
    cro_patch ((.Lloc_001c00 - text_start) << 4), 2, 2, 0, 0, 0x1c
    cro_patch ((.Lloc_001ec0 - text_start) << 4), 2, 2, 0, 0, 0x4
    cro_patch ((.Lloc_002180 - text_start) << 4), 2, 2, 0, 0, 0xc
    cro_patch ((.Lloc_002440 - text_start) << 4), 2, 2, 0, 0, 0x14
    cro_patch ((.Lloc_002700 - text_start) << 4), 2, 2, 0, 0, 0x20
    cro_patch ((.Lloc_0029c0 - text_start) << 4), 2, 2, 0, 0, 0x18
    cro_patch ((.Lloc_002c80 - text_start) << 4), 2, 2, 0, 0, 0x10
    cro_patch ((.Lloc_002f40 - text_start) << 4), 2, 2, 0, 0, 0x8
    cro_patch ((control_state_ptr - text_start) << 4), 2, 2, 0, 0, 0x24
    cro_patch ((control_end - text_start) << 4), 2, 0, 0, 0, 0x153c
    cro_patch ((.Lloc_00309c - text_start) << 4), 2, 0, 0, 0, 0x1854
    cro_patch ((.Lloc_003084 - text_start) << 4), 2, 0, 0, 0, 0x1b14
    cro_patch ((.Lloc_00308c - text_start) << 4), 2, 0, 0, 0, 0x1dd4
    cro_patch ((.Lloc_003094 - text_start) << 4), 2, 0, 0, 0, 0x2094
    cro_patch ((.Lloc_0030a0 - text_start) << 4), 2, 0, 0, 0, 0x2354
    cro_patch ((.Lloc_003098 - text_start) << 4), 2, 0, 0, 0, 0x2614
    cro_patch ((.Lloc_003090 - text_start) << 4), 2, 0, 0, 0, 0x28d4
    cro_patch ((.Lloc_003088 - text_start) << 4), 2, 0, 0, 0, 0x2b94
    cro_patch ((.Lloc_0008d0 - text_start) << 4), 2, 0, 0, 0, 0x76c
    cro_patch ((.Lloc_0008d4 - text_start) << 4), 2, 0, 0, 0, 0x79c
    cro_patch ((.Lloc_0008d8 - text_start) << 4), 2, 0, 0, 0, 0x7dc
    cro_patch ((.Lloc_0008dc - text_start) << 4), 2, 0, 0, 0, 0x800
    cro_patch ((.Lloc_0008e0 - text_start) << 4), 2, 0, 0, 0, 0x82c
    cro_patch ((.Lloc_0008e4 - text_start) << 4), 2, 0, 0, 0, 0x870
    cro_patch ((.Lloc_0008e8 - text_start) << 4), 2, 0, 0, 0, 0x8b0
    cro_patch ((control_jump_table - text_start) << 4), 2, 0, 0, 0, 0x2e7c
    cro_patch 0x0002e6c0, 2, 0, 0, 0, 0x2e84
    cro_patch 0x0002e700, 2, 0, 0, 0, 0x2e8c
    cro_patch 0x0002e740, 2, 0, 0, 0, 0x2e98
    cro_patch 0x0002e780, 2, 0, 0, 0, 0x2ea8
    cro_patch 0x00003e81, 2, 0, 0, 0, 0x13b0
    cro_patch 0x00005d41, 2, 0, 0, 0, 0x13b0
    cro_patch 0x00003f01, 2, 0, 0, 0, 0x13b4
    cro_patch 0x00005dc1, 2, 0, 0, 0, 0x13b4
    cro_patch 0x00003ec1, 2, 0, 0, 0, 0x13b8
    cro_patch 0x00005d81, 2, 0, 0, 0, 0x13b8
    cro_patch 0x000040c1, 2, 0, 0, 0, 0x13bc
    cro_patch 0x00005f81, 2, 0, 0, 0, 0x13bc
    cro_patch 0x00003f41, 2, 0, 0, 0, 0x13c0
    cro_patch 0x00005e01, 2, 0, 0, 0, 0x13c0
    cro_patch 0x00003cc1, 2, 0, 0, 0, 0x13c4
    cro_patch 0x00005b81, 2, 0, 0, 0, 0x13c4
    cro_patch 0x00003a01, 2, 0, 0, 0, 0x1c0
    cro_patch 0x00003a41, 2, 0, 0, 0, 0x1e0
    cro_patch 0x00003ac1, 2, 0, 0, 0, 0x1f0
    cro_patch 0x00003a81, 2, 0, 0, 0, 0x258
    cro_patch 0x000039c1, 2, 0, 0, 0, 0x26c
    cro_patch 0x00003981, 2, 0, 0, 0, 0x35c
    cro_patch 0x00003941, 2, 0, 0, 0, 0x394
    cro_patch 0x00003fc1, 2, 0, 0, 0, 0x554
    cro_patch 0x00003f81, 2, 0, 0, 0, 0x658
    cro_patch 0x00003dc1, 2, 0, 0, 0, 0x71c
    cro_patch 0x00003d81, 2, 0, 0, 0, 0x72c
    cro_patch 0x00004541, 2, 0, 0, 0, 0x730
    cro_patch 0x00004581, 2, 0, 0, 0, 0x734
    cro_patch 0x000045c1, 2, 0, 0, 0, 0x738
    cro_patch 0x00004501, 2, 0, 0, 0, 0x908
    cro_patch 0x000044c1, 2, 0, 0, 0, 0x910
    cro_patch 0x00004281, 2, 0, 0, 0, 0xa08
    cro_patch 0x00004241, 2, 0, 0, 0, 0xa50
    cro_patch 0x00004741, 2, 0, 0, 0, 0xab4
    cro_patch 0x00004701, 2, 0, 0, 0, 0xac4
    cro_patch 0x00004941, 2, 0, 0, 0, 0xac8
    cro_patch 0x00004981, 2, 0, 0, 0, 0xad0
    cro_patch 0x000049c1, 2, 0, 0, 0, 0xad8
    cro_patch 0x00004841, 2, 0, 0, 0, 0xae0
    cro_patch 0x00004801, 2, 0, 0, 0, 0xb14
    cro_patch 0x00004cc1, 2, 0, 0, 0, 0xb58
    cro_patch 0x00004c81, 2, 0, 0, 0, 0xb5c
    cro_patch 0x00004dc1, 2, 0, 0, 0, 0xc70
    cro_patch 0x00004d81, 2, 0, 0, 0, 0xcec
    cro_patch 0x00004ec1, 2, 0, 0, 0, 0xe48
    cro_patch 0x00004e81, 2, 0, 0, 0, 0xe8c
    cro_patch 0x00004f81, 2, 0, 0, 0, 0xec8
    cro_patch 0x00005041, 2, 0, 0, 0, 0xf1c
    cro_patch 0x00005441, 2, 0, 0, 0, 0xf24
    cro_patch 0x00005641, 2, 0, 0, 0, 0xf28
    cro_patch 0x000055c1, 2, 0, 0, 0, 0xbb8
    cro_patch 0x00005401, 2, 0, 0, 0, 0xf50
    cro_patch 0x000053c1, 2, 0, 0, 0, 0xf54
    cro_patch 0x00005481, 2, 0, 0, 0, 0xfb0
    cro_patch 0x000052c1, 2, 0, 0, 0, 0xfd4
    cro_patch 0x00005601, 2, 0, 0, 0, 0xb8c
    cro_patch 0x00005141, 2, 0, 0, 0, 0x1240
    cro_patch 0x00005101, 2, 0, 0, 0, 0x12c4
    cro_patch 0x00005801, 2, 0, 0, 0, 0x13a8
    cro_patch 0x000057c1, 2, 0, 0, 0, 0x13ac
    cro_patch 0x000059c1, 2, 0, 0, 0, 0x13c8
    cro_patch 0x00005a01, 2, 0, 0, 0, 0x13cc
    cro_patch 0x00005901, 2, 0, 0, 0, 0x13d0
    cro_patch 0x000058c1, 2, 0, 0, 0, 0x1408
    cro_patch 0x000043c1, 2, 0, 0, 0, 0x143c
    cro_patch ((.Lloc_0013bc - text_start) << 4), 2, 0, 0, 0, 0x1444
    cro_patch 0x00005e81, 2, 0, 0, 0, 0x1468
    cro_patch 0x00005c81, 2, 0, 0, 0, 0x146c
    cro_patch 0x00005c41, 2, 0, 0, 0, 0x147c
    cro_patch 0x00004601, 2, 0, 0, 0, 0x1480
    cro_patch 0x00004641, 2, 0, 0, 0, 0x1484
    cro_patch 0x00004441, 2, 0, 0, 0, 0x1488
    cro_patch 0x00004401, 2, 0, 0, 0, 0x148c
    cro_patch 0x00005501, 2, 0, 0, 0, 0x1490
    cro_patch 0x00005541, 2, 0, 0, 0, 0x1494
    cro_patch 0x00005581, 2, 0, 0, 0, 0x1498
    cro_patch 0x000056c1, 2, 0, 0, 0, 0x149c
    cro_patch 0x000054c1, 2, 0, 0, 0, 0x14a4
    cro_patch 0x00005681, 2, 0, 0, 0, 0x14a8
    cro_patch 0x00005701, 2, 0, 0, 0, 0x14ac
    cro_patch 0x00004b41, 2, 0, 0, 0, 0x14b0
    cro_patch 0x00004a01, 2, 0, 0, 0, 0x14b8
    cro_patch 0x00004a81, 2, 0, 0, 0, 0x14c0
    cro_patch 0x00004a41, 2, 0, 0, 0, 0x14c8
    cro_patch 0x00004c41, 2, 0, 0, 0, 0x14ec
    cro_patch 0x00004b81, 2, 0, 0, 0, 0x14f4
    cro_patch 0x00004c01, 2, 0, 0, 0, 0x14fc
    cro_patch 0x00004881, 2, 0, 0, 0, 0x1504
    cro_patch 0x00004bc1, 2, 0, 0, 0, 0x150c
    cro_patch 0x00004ac1, 2, 0, 0, 0, 0x1514
    cro_patch 0x000048c1, 2, 0, 0, 0, 0x151c
    cro_patch 0x00004901, 2, 0, 0, 0, 0x1524
    cro_patch 0x00003b01, 2, 0, 0, 0, 0x152c
    cro_patch 0x00004b01, 2, 0, 0, 0, 0x1534
    cro_patch 0x00003901, 2, 1, 0, 0, 0x68
    cro_patch 0x00003c01, 2, 1, 0, 0, 0x74
    cro_patch 0x00004201, 2, 1, 0, 0, 0x80
    cro_patch 0x000046c1, 2, 1, 0, 0, 0x8c
    cro_patch 0x000047c1, 2, 1, 0, 0, 0x98
    cro_patch 0x00004d41, 2, 1, 0, 0, 0xa4
    cro_patch 0x00004e41, 2, 1, 0, 0, 0xac
    cro_patch 0x00004f41, 2, 1, 0, 0, 0xb4
    cro_patch 0x00005001, 2, 1, 0, 0, 0xc0
    cro_patch 0x000050c1, 2, 1, 0, 0, 0xcc
    cro_patch 0x00005781, 2, 1, 0, 0, 0xd8
    cro_patch 0x00005881, 2, 1, 0, 0, 0xe0
    cro_patch 0x00005ac1, 2, 1, 0, 0, 0xe8
    cro_patch 0x00000bc1, 2, 1, 0, 0, 0xf4
    cro_patch 0x00000c81, 2, 1, 0, 0, 0xfc
    cro_patch 0x00000a01, 2, 1, 0, 0, 0x104
    cro_patch 0x000006c1, 2, 1, 0, 0, 0x10c
    cro_patch 0x00000781, 2, 1, 0, 0, 0x128
    cro_patch 0x00000841, 2, 1, 0, 0, 0x14f
    cro_patch 0x00000901, 2, 1, 0, 0, 0x172
    cro_patch 0x000009c1, 2, 1, 0, 0, 0x195
    cro_patch 0x00000a81, 2, 1, 0, 0, 0x1bb
    cro_patch 0x00000b01, 2, 1, 0, 0, 0x1e2
    cro_patch 0x00000b81, 2, 1, 0, 0, 0x20c
    cro_patch 0x00000c41, 2, 1, 0, 0, 0x237
    cro_patch 0x00000d01, 2, 1, 0, 0, 0x263
    cro_patch 0x00000dc1, 2, 1, 0, 0, 0x293
    cro_patch 0x00000e41, 2, 1, 0, 0, 0x2c4
    cro_patch 0x00000ec1, 2, 1, 0, 0, 0x2de
    cro_patch 0x00000f81, 2, 1, 0, 0, 0x2ff
    cro_patch 0x00001001, 2, 1, 0, 0, 0x32d
    cro_patch 0x00001081, 2, 1, 0, 0, 0x35c
    cro_patch ((.Lloc_0004d8 - text_start) << 4), 2, 1, 0, 0, 0x394
    cro_patch ((.Lloc_000898 - text_start) << 4), 2, 1, 0, 0, 0x3c4
    cro_patch ((.Lloc_000b84 - text_start) << 4), 2, 1, 0, 0, 0x424
    cro_patch ((.Lloc_000bcc - text_start) << 4), 2, 1, 0, 0, 0x424
    cro_patch ((.Lloc_000c08 - text_start) << 4), 2, 1, 0, 0, 0x424
    cro_patch ((.Lloc_000c30 - text_start) << 4), 2, 1, 0, 0, 0x470
    cro_patch ((.Lloc_000cd4 - text_start) << 4), 2, 1, 0, 0, 0x480
    cro_patch ((.Lloc_000de8 - text_start) << 4), 2, 1, 0, 0, 0x4d8
    cro_patch ((.Lloc_000e68 - text_start) << 4), 2, 1, 0, 0, 0x4d8
    cro_patch ((.Lloc_000edc - text_start) << 4), 2, 1, 0, 0, 0x4d8
    cro_patch ((.Lloc_000fc4 - text_start) << 4), 2, 1, 0, 0, 0x4e8
    cro_patch ((.Lloc_001008 - text_start) << 4), 2, 1, 0, 0, 0x4e8
    cro_patch ((.Lloc_001044 - text_start) << 4), 2, 1, 0, 0, 0x4e8
    cro_patch ((.Lloc_001098 - text_start) << 4), 2, 1, 0, 0, 0x4f8
    cro_patch ((.Lloc_000cc0 - text_start) << 4), 2, 1, 0, 0, 0x504
    cro_patch ((.Lloc_0013b8 - text_start) << 4), 2, 1, 0, 0, 0x510
    cro_patch ((.Lloc_001440 - text_start) << 4), 2, 1, 0, 0, 0x510
    cro_patch ((.Lloc_0014b8 - text_start) << 4), 2, 1, 0, 0, 0x510
    cro_patch ((.Lloc_001524 - text_start) << 4), 2, 1, 0, 0, 0x57c
    cro_patch ((.Lloc_000510 - text_start) << 4), 2, 1, 0, 0, 0x58c
    cro_patch ((.Lloc_000544 - text_start) << 4), 2, 1, 0, 0, 0x58c
    cro_patch ((.Lloc_001584 - text_start) << 4), 2, 1, 0, 0, 0x58c
    cro_patch ((.Lloc_0015b8 - text_start) << 4), 2, 1, 0, 0, 0x58c
    cro_patch ((.Lloc_000dec - text_start) << 4), 2, 1, 0, 0, 0x5b0
    cro_patch ((control_pair_a_start - text_start) << 4), 2, 0, 0, 0, 0x2f00
    cro_patch ((control_pair_a_end - text_start) << 4), 2, 0, 0, 0, 0x2f24
    cro_patch ((control_pair_b_start - text_start) << 4), 2, 1, 0, 0, 0x608
    cro_patch ((control_pair_b_end - text_start) << 4), 2, 1, 0, 0, 0x608

@ File offset 0x7e20.
data:
internal_patches_end:
data_start:
    .fill 0x64, 1, 0x00

@ File offset 0x7e84.
data_end:
    .fill 0x17c, 1, 0xcc

cro_end:
