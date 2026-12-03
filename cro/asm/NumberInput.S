#include "layout.inc"
#include "record_macros.inc"
#include "cpp_body.inc"

@ CRO header digests and section descriptors. Locations are file offsets.
    .word 0x72f50b46, 0xa362d5aa, 0x234e11af, 0x7e4f6727
    .word 0xafb5570c, 0x017abae9, 0x1e11387b, 0x6207602e
    .word 0x0a49df3f, 0x4368d552, 0xf247237a, 0x49d981d0
    .word 0x961b68d4, 0x4d8a473c, 0xbc3d72cb, 0x2fb1374f
    .word 0xf8d9a24d, 0x15501f00, 0x796ec948, 0xf69b5e34
    .word 0x1b7bc8e8, 0x34f121c9, 0xd8cc6a9b, 0xa59aee02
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
    .word 0x004060, 0x0  @ indexed_exports
    file_range export_strings, export_strings_end  @ export_strings
    record_table export_tree, export_tree_end, 8  @ export_tree
    .word 0x004074, 0x0  @ import_modules
    record_table import_patches, import_patches_end, 12  @ import_patches
    record_table named_imports, named_imports_end, 8  @ named_imports
    .word 0x004834, 0x0  @ indexed_imports
    .word 0x004834, 0x0  @ anonymous_imports
    file_range import_strings, import_strings_end  @ import_strings
    .word 0x005cd0, 0x0  @ unknown_120
    record_table internal_patches, internal_patches_end, 12  @ internal_patches
    .word 0x005cd0, 0x0  @ unknown_130
    .fill 0x48, 1, 0x00

@ File offset 0x180.
text_start:
    ldr r0, [r0, #12]
    mov r0, r0

@ Import _ZNK3app4util7G2DUtil13GetLayoutWorkEj (VA 0x0048ee3c ARM)
@ File offset 0x188.
import_veneer_000188:
    cro_import_veneer .Lloc_00018c

@ Import _ZN3app4util7G2DUtil10IsAnimeEndEjj (VA 0x0030f4fc ARM)
@ File offset 0x190.
import_veneer_000190:
    cro_import_veneer .Lloc_000194

@ Import _ZN3app4util7G2DUtil19GetLayoutResourceIDEj (VA 0x00310cec ARM)
@ File offset 0x198.
import_veneer_000198:
    cro_import_veneer .Lloc_00019c

@ Import _ZNK4gfl23lyt5LytWk12GetPartsPaneEj (VA 0x004995f4 ARM)
@ File offset 0x1a0.
import_veneer_0001a0:
    cro_import_veneer .Lloc_0001a4

@ Import _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499e3c ARM)
@ File offset 0x1a8.
import_veneer_0001a8:
    cro_import_veneer .Lloc_0001ac

@ Import _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEj (VA 0x00311080 ARM)
@ File offset 0x1b0.
import_veneer_0001b0:
    cro_import_veneer .Lloc_0001b4

@ Import _ZN3app4util7G2DUtil14SetPaneVisibleEPN2nw3lyt4PaneEb (VA 0x0030fd40 ARM)
@ File offset 0x1b8.
import_veneer_0001b8:
    cro_import_veneer .Lloc_0001bc

@ Import _ZN4gfl23lyt13LytMultiResIDD1Ev (VA 0x0034fed4 ARM)
@ File offset 0x1c0.
import_veneer_0001c0:
    cro_import_veneer .Lloc_0001c4

@ Import _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
@ File offset 0x1c8.
import_veneer_0001c8:
    cro_import_veneer .Lloc_0001cc

@ Import _ZN3app4util7G2DUtil8Update2DEv (VA 0x0031179c ARM)
@ File offset 0x1d0.
import_veneer_0001d0:
    cro_import_veneer .Lloc_0001d4

@ Import _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
@ File offset 0x1d8.
import_veneer_0001d8:
    cro_import_veneer .Lloc_0001dc

@ Import _ZN3app4util7G2DUtilC1EPNS0_4HeapE (VA 0x00311954 ARM)
@ File offset 0x1e0.
import_veneer_0001e0:
    cro_import_veneer .Lloc_0001e4

@ Import _ZN3app4util7G2DUtil20CreateAppLytAccessorEPNS0_4HeapE (VA 0x00310e08 ARM)
@ File offset 0x1e8.
import_veneer_0001e8:
    cro_import_veneer .Lloc_0001ec

@ Import _ZN3app4util7G2DUtil18CreateLayoutSystemEPNS0_4HeapEjj (VA 0x003109ac ARM)
@ File offset 0x1f0.
import_veneer_0001f0:
    cro_import_veneer .Lloc_0001f4

@ Import _ZN3app4util7G2DUtil15CreateLayoutEnvEPNS0_4HeapEbPKN4gfl23lyt15ProjectionParamEPKNS5_9ViewParamE (VA 0x0030fdc4 ARM)
@ File offset 0x1f8.
import_veneer_0001f8:
    cro_import_veneer .Lloc_0001fc

@ Import _ZN3app4util7G2DUtil16CreateLayoutWorkEPKNS1_10LytResDataEjjPNS0_4HeapEN4gfl23lyt10MemoryAreaE (VA 0x003102dc ARM)
@ File offset 0x200.
import_veneer_000200:
    cro_import_veneer .Lloc_000204

@ Import _ZN3app4util7G2DUtil29AttachLayoutResourceReferenceEPKNS1_10LytResDataEj (VA 0x0031148c ARM)
@ File offset 0x208.
import_veneer_000208:
    cro_import_veneer .Lloc_00020c

@ Import _ZN3app4util7G2DUtil13SetLayoutWorkEjPKNS1_9LytwkDataEjPN4gfl24heap11NwAllocatorES8_ii (VA 0x0030fa18 ARM)
@ File offset 0x210.
import_veneer_000210:
    cro_import_veneer .Lloc_000214

@ Import _ZN3app4util7G2DUtil17CreateMessageDataEjN4gfl23str7MsgData8LoadTypeEPNS0_4HeapEi (VA 0x00310864 ARM)
@ File offset 0x218.
import_veneer_000218:
    cro_import_veneer .Lloc_00021c

@ Import _ZNK4gfl23lyt5LytWk7GetPaneEj (VA 0x004996f0 ARM)
@ File offset 0x220.
import_veneer_000220:
    cro_import_veneer .Lloc_000224

@ Import _ZNK4gfl23lyt5LytWk13GetWindowPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499c1c ARM)
@ File offset 0x228.
import_veneer_000228:
    cro_import_veneer .Lloc_00022c

@ Import _ZN3app4util7G2DUtil10StartAnimeEjjbb (VA 0x0030f62c ARM)
@ File offset 0x230.
import_veneer_000230:
    cro_import_veneer .Lloc_000234

@ Import _ZNK3app4util7G2DUtil9IsDrawingEv (VA 0x0048efe4 ARM)
@ File offset 0x238.
import_veneer_000238:
    cro_import_veneer .Lloc_00023c

@ Import _ZN3app4util7G2DUtil17DeleteMessageDataEv (VA 0x00310910 ARM)
@ File offset 0x240.
import_veneer_000240:
    cro_import_veneer .Lloc_000244

@ Import _ZN3app4util7G2DUtil16DeleteLayoutWorkEv (VA 0x0031063c ARM)
@ File offset 0x248.
import_veneer_000248:
    cro_import_veneer .Lloc_00024c

@ Import _ZN3app4util7G2DUtil15DeleteLayoutEnvEv (VA 0x00310078 ARM)
@ File offset 0x250.
import_veneer_000250:
    cro_import_veneer .Lloc_000254

@ Import _ZN3app4util7G2DUtil18DeleteLayoutSystemEv (VA 0x00310a14 ARM)
@ File offset 0x258.
import_veneer_000258:
    cro_import_veneer .Lloc_00025c

@ Import _ZN3app4util7G2DUtil20DeleteAppLytAccessorEv (VA 0x00310e2c ARM)
@ File offset 0x260.
import_veneer_000260:
    cro_import_veneer .Lloc_000264

@ Import _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
@ File offset 0x268.
import_veneer_000268:
    cro_import_veneer .Lloc_00026c

@ Import _ZN4gfl24Fade11FadeManager5IsEndENS0_4DISPE (VA 0x00357174 ARM)
@ File offset 0x270.
import_veneer_000270:
    cro_import_veneer .Lloc_000274

@ Import _ZN4gfl24Fade11FadeManager9RequestInENS0_4DISPENS0_9FADE_TYPEEj (VA 0x003573e4 ARM)
@ File offset 0x278.
import_veneer_000278:
    cro_import_veneer .Lloc_00027c

@ Import _ZN5Sound6PlaySEEjjij (VA 0x003ae7a8 ARM)
@ File offset 0x280.
import_veneer_000280:
    cro_import_veneer .Lloc_000284

@ Import _ZNK7GameSys11GameManager19GetAsyncFileManagerEv (VA 0x004a3220 ARM)
@ File offset 0x288.
import_veneer_000288:
    cro_import_veneer .Lloc_00028c

@ Import _ZNK3app4util7G2DUtil10GetPanePosEPKN2nw3lyt4PaneE (VA 0x0048eca8 ARM)
@ File offset 0x290.
import_veneer_000290:
    cro_import_veneer .Lloc_000294

@ Import _ZN3app4util7G2DUtil13GetTempStrBufEj (VA 0x0030f8fc ARM)
@ File offset 0x298.
import_veneer_000298:
    cro_import_veneer .Lloc_00029c

@ Import _ZN3app4util7G2DUtil9GetStringEPN4gfl23str6StrBufEj (VA 0x00311828 ARM)
@ File offset 0x2a0.
import_veneer_0002a0:
    cro_import_veneer .Lloc_0002a4

@ Import _ZNK4gfl23str6StrBuf6GetPtrEv (VA 0x0049a7ac ARM)
@ File offset 0x2a8.
import_veneer_0002a8:
    cro_import_veneer .Lloc_0002ac

@ Import _ZN4gfl24Fade11FadeManager8ForceOutENS0_4DISPEPKNS_4math7Vector4E (VA 0x00357370 ARM)
@ File offset 0x2b0.
import_veneer_0002b0:
    cro_import_veneer .Lloc_0002b4

@ Import _ZN3app4tool13CursorManager6SetPosEh (VA 0x002ee594 ARM)
@ File offset 0x2b8.
import_veneer_0002b8:
    cro_import_veneer .Lloc_0002bc

@ Import _ZNK3app4tool13CursorManager6GetPosEv (VA 0x0048dfd8 ARM)
@ File offset 0x2c0.
import_veneer_0002c0:
    cro_import_veneer .Lloc_0002c4

@ Import _ZNK7GameSys11GameManager18GetUiDeviceManagerEv (VA 0x00104a40 ARM)
@ File offset 0x2c8.
import_veneer_0002c8:
    cro_import_veneer .Lloc_0002cc

@ Import _ZN4gfl24base17SingletonAccessorINS_4Fade11FadeManagerEE11GetInstanceEv (VA 0x003577c8 ARM)
@ File offset 0x2d0.
import_veneer_0002d0:
    cro_import_veneer .Lloc_0002d4

@ Import _ZdlPv (VA 0x0030181c ARM)
@ File offset 0x2d8.
import_veneer_0002d8:
    cro_import_veneer .Lloc_0002dc

@ Import _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
@ File offset 0x2e0.
import_veneer_0002e0:
    cro_import_veneer .Lloc_0002e4

@ Import _ZN3app4util4Heap6DeleteEv (VA 0x0030f384 ARM)
@ File offset 0x2e8.
import_veneer_0002e8:
    cro_import_veneer .Lloc_0002ec

@ Import _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
@ File offset 0x2f0.
import_veneer_0002f0:
    cro_import_veneer .Lloc_0002f4

@ Import _ZN3app4util4Heap6CreateEPN4gfl24heap11CtrHeapBaseES5_ijij (VA 0x0030f29c ARM)
@ File offset 0x2f8.
import_veneer_0002f8:
    cro_import_veneer .Lloc_0002fc

@ Import _ZN3app4util12FileAccessor8FileOpenEjPN4gfl24heap11CtrHeapBaseEbNS2_2fs10ToolDefine11ArcLangType3TagE (VA 0x00306d74 ARM)
@ File offset 0x300.
import_veneer_000300:
    cro_import_veneer .Lloc_000304

@ Import _ZN3app4util12FileAccessor10IsFileOpenEj (VA 0x00306858 ARM)
@ File offset 0x308.
import_veneer_000308:
    cro_import_veneer .Lloc_00030c

@ Import _ZN3app4util12FileAccessor8FileLoadEjjPPvPN4gfl24heap11CtrHeapBaseEbjNS4_2fs10ToolDefine11ArcLangType3TagEPjSC_ (VA 0x00306c8c ARM)
@ File offset 0x310.
import_veneer_000310:
    cro_import_veneer .Lloc_000314

@ Import _ZN3app4util12FileAccessor10IsFileLoadEPPv (VA 0x00497508 ARM)
@ File offset 0x318.
import_veneer_000318:
    cro_import_veneer .Lloc_00031c

@ Import _ZN3app4util12FileAccessor9FileCloseEjPN4gfl24heap11CtrHeapBaseE (VA 0x00306e2c ARM)
@ File offset 0x320.
import_veneer_000320:
    cro_import_veneer .Lloc_000324

@ Import _ZN3app4util12FileAccessor11IsFileCloseEj (VA 0x0030687c ARM)
@ File offset 0x328.
import_veneer_000328:
    cro_import_veneer .Lloc_00032c

@ Import _ZN3app4util4HeapC1Ev (VA 0x0030f44c ARM)
@ File offset 0x330.
import_veneer_000330:
    cro_import_veneer .Lloc_000334

@ Import _ZN3app4util4HeapD1Ev (VA 0x0030f4a4 ARM)
@ File offset 0x338.
import_veneer_000338:
    cro_import_veneer .Lloc_00033c

@ Import _ZN3app4tool13ButtonManagerC1EPN4gfl24heap11CtrHeapBaseEPKNS2_2ui13DeviceManagerEjj (VA 0x002ee220 ARM)
@ File offset 0x340.
import_veneer_000340:
    cro_import_veneer .Lloc_000344

@ Import _ZN3app4tool13ButtonManager23ChangeButtonProcessModeENS1_13ButtonProcessEPN4gfl24heap11CtrHeapBaseE (VA 0x002eccac ARM)
@ File offset 0x348.
import_veneer_000348:
    cro_import_veneer .Lloc_00034c

@ Import _ZNK4gfl23lyt5LytWk7GetPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x0049a14c ARM)
@ File offset 0x350.
import_veneer_000350:
    cro_import_veneer .Lloc_000354

@ Import _ZN3app4tool13ButtonManager9AddButtonEPN4gfl24heap11CtrHeapBaseEjPNS2_3lyt5LytWkEPN2nw3lyt4PaneESC_jjjjjjPNS1_15IButtonCallbackE (VA 0x002ee0d0 ARM)
@ File offset 0x358.
import_veneer_000358:
    cro_import_veneer .Lloc_00035c

@ Import _ZN3app4tool13ButtonManager16SetButtonPassiveEjb (VA 0x002ec13c ARM)
@ File offset 0x360.
import_veneer_000360:
    cro_import_veneer .Lloc_000364

@ Import _ZN3app4tool13ButtonManager16SetNotifyTimmingENS1_13NotifyTimmingE (VA 0x002ec31c ARM)
@ File offset 0x368.
import_veneer_000368:
    cro_import_veneer .Lloc_00036c

@ Import _ZN3app4tool13ButtonManager6UpdateEv (VA 0x002edfd4 ARM)
@ File offset 0x370.
import_veneer_000370:
    cro_import_veneer .Lloc_000374

@ Import _ZNK3app4tool13ButtonManager19GetSelectedButtonIdEv (VA 0x0048d9f8 ARM)
@ File offset 0x378.
import_veneer_000378:
    cro_import_veneer .Lloc_00037c

@ Import _ZN3app4tool13CursorManager10MainRepeatEv (VA 0x002ee47c ARM)
@ File offset 0x380.
import_veneer_000380:
    cro_import_veneer .Lloc_000384

@ Import _ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE (VA 0x00498fd8 ARM)
@ File offset 0x388.
import_veneer_000388:
    cro_import_veneer .Lloc_00038c

@ Import _ZNK4gfl22ui13DeviceManager9GetButtonEh (VA 0x001049c8 ARM)
@ File offset 0x390.
import_veneer_000390:
    cro_import_veneer .Lloc_000394

@ Import _ZNK4gfl22ui13DeviceManager11GetCrossKeyEh (VA 0x00498930 ARM)
@ File offset 0x398.
import_veneer_000398:
    cro_import_veneer .Lloc_00039c

@ Import _ZNK4gfl22ui13DeviceManager8GetStickEh (VA 0x004989e4 ARM)
@ File offset 0x3a0.
import_veneer_0003a0:
    cro_import_veneer .Lloc_0003a4

@ Import _ZNK4gfl22ui13DeviceManager13GetTouchPanelEh (VA 0x0049898c ARM)
@ File offset 0x3a8.
import_veneer_0003a8:
    cro_import_veneer .Lloc_0003ac

@ Import _ZN3app4tool13CursorManagerC1EPKNS1_9MOVE_DATAEjhb (VA 0x002ee738 ARM)
@ File offset 0x3b0.
import_veneer_0003b0:
    cro_import_veneer .Lloc_0003b4

@ Import _ZN3app4tool13CursorManager13SetMoveEnableEhb (VA 0x002ee554 ARM)
@ File offset 0x3b8.
import_veneer_0003b8:
    cro_import_veneer .Lloc_0003bc

@ Import _ZN3app4tool13CursorManagerD1Ev (VA 0x002ee7b0 ARM)
@ File offset 0x3c0.
import_veneer_0003c0:
    cro_import_veneer .Lloc_0003c4

@ Import _ZNK3app4tool13CursorManager5GetIDEv (VA 0x0048dfc8 ARM)
@ File offset 0x3c8.
import_veneer_0003c8:
    cro_import_veneer .Lloc_0003cc

@ Import _ZNK3app4tool13ButtonManager18GetHoldingButtonIdEv (VA 0x0048d9e8 ARM)
@ File offset 0x3d0.
import_veneer_0003d0:
    cro_import_veneer .Lloc_0003d4

@ Import __cxa_guard_acquire (VA 0x00302988 Thumb)
@ File offset 0x3d8.
import_veneer_0003d8:
    cro_import_veneer .Lloc_0003dc

@ Import __cxa_guard_release (VA 0x00103e60 Thumb)
@ File offset 0x3e0.
import_veneer_0003e0:
    cro_import_veneer .Lloc_0003e4

@ Import _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
@ File offset 0x3e8.
import_veneer_0003e8:
    cro_import_veneer .Lloc_0003ec

@ File offset 0x3f0.
.type sub_0003f0, %function
sub_0003f0:
#ifdef CRO_USE_CPP
    cpp_body number_input_call_sequence_at_0003f0_uint32, 0x44
    .set .Lloc_00042c, sub_0003f0 + 0x3c
    .set .Lloc_000430, sub_0003f0 + 0x40
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #12]
    mov r2, #7
    mov r1, #1
    bl import_veneer_000190
    cmp r0, #0
    beq .Lloc_00042c
    ldr r0, [r4, #12]
    mov r2, #8
    mov r1, #1
    bl import_veneer_000190
    cmp r0, #0
    movne r0, #0
    bne .Lloc_000430

@ File offset 0x42c.
.Lloc_00042c:
    mov r0, #1

@ File offset 0x430.
.Lloc_000430:
    pop {r4, pc}
#endif

@ File offset 0x434.
.type sub_000434, %function
sub_000434:
    push {r3, r4, r5, r6, r7, lr}
    mov r4, r0
    mov r5, r1
    ldr r0, [r0, #12]
    mov r1, #0
    bl import_veneer_000188
    mov r6, r0
    ldr r0, [r4, #12]
    mov r1, #0
    bl import_veneer_000198
    ldr r0, [r0]
    mov r1, #133
    str r0, [sp]
    mov r0, r6
    bl import_veneer_0001a0
    mov r1, r0
    mov r3, sp
    mov r2, #26
    mov r0, r6
    bl import_veneer_0001a8
    ldr r1, .Lloc_0004b8
    mov r6, r0
    ldr r0, [r4, #12]
    ldr r2, [r1, r5, lsl #2]
    mov r1, r6
    bl import_veneer_0001b0
    ldr r0, [r4, #12]
    mov r2, #1
    mov r1, r6
    bl import_veneer_0001b8
    mov r0, sp
    bl import_veneer_0001c0
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x4b8.
.Lloc_0004b8:
    .fill 0x4, 1, 0x00

@ File offset 0x4bc.
.type sub_0004bc, %function
sub_0004bc:
#ifdef CRO_USE_CPP
    cpp_body number_input_call_and_return_value_at_0004bc, 0x20
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r1, #12]
    mov r1, #0
    bl import_veneer_000198
    ldr r0, [r0]
    str r0, [r4]
    pop {r4, pc}
#endif

@ File offset 0x4dc.
.Lloc_0004dc:
    push {r4, r5, r6, r7, lr}
    mov r4, r0
    sub sp, sp, #12
    ldrb r0, [r0, #16]
    mov r5, r1
    cmp r0, #0
    bne .Lloc_000530
    mov r7, #0
    mov r6, #128
    strd r6, [sp]
    ldr r0, [r4, #12]
    ldr r1, [r4, #8]
    mov r3, r7
    mov r2, r5
    bl import_veneer_0001c8
    strd r6, [sp]
    ldr r1, [r4, #8]!
    mov r3, #1
    ldr r0, [r4, #4]
    mov r2, r5
    bl import_veneer_0001c8

@ File offset 0x530.
.Lloc_000530:
    add sp, sp, #12
    pop {r4, r5, r6, r7, pc}

@ File offset 0x538.
.type sub_000538, %function
sub_000538:
#ifdef CRO_USE_CPP
    cpp_body number_input_bound_reference_at_000538_uint32, 0x18
    .set .Lloc_00054c, sub_000538 + 0x14
#else
    ldrb r1, [r0, #16]
    cmp r1, #0
    bne .Lloc_00054c
    ldr r0, [r0, #12]
    b import_veneer_0001d0

@ File offset 0x54c.
.Lloc_00054c:
    bx lr
#endif

@ File offset 0x550.
.type sub_000550, %function
sub_000550:
    mov r0, r0
    push {r4, r5, r6, r7, r8, r9, lr}
    mov r5, r0
    mov r4, r1
    sub sp, sp, #140
    ldr r0, [r0]
    ldr r1, [r0, #8]
    mov r0, #68
    bl import_veneer_0001d8
    cmp r0, #0
    ldrne r1, [r5]
    blne import_veneer_0001e0
    ldr r6, .Lloc_000864
    str r0, [r5, #12]
    add r9, sp, #80
    add r3, r6, #188
    ldrd r0, [r6, #164]
    str r4, [sp, #120]
    add r7, r6, #196
    strd r0, [sp, #124]
    add r1, r6, #172
    ldm r3, {r3, ip}
    ldm r1, {r0, r1, r2}
    ldm r7, {r7, r8}
    stm r9, {r0, r1, r2}
    add r1, sp, #96
    stm r1, {r3, ip}
    add r1, sp, #104
    stm r1, {r7, r8}
    ldr r0, [r6, #208]
    str r4, [sp, #92]
    str r4, [sp, #112]
    str r0, [sp, #116]
    ldr r0, [r5, #12]
    ldr r1, [r5]
    bl import_veneer_0001e8
    ldr r0, [r5, #12]
    ldr r1, [r5]
    mov r3, #10
    mov r2, #128
    bl import_veneer_0001f0
    mov r4, #0
    str r4, [sp]
    ldr r0, [r5, #12]
    ldr r1, [r5]
    mov r3, r4
    mov r2, r4
    bl import_veneer_0001f8
    ldr r0, [r5]
    mov r1, #65536
    mov r3, #2
    strd r0, [sp]
    ldr r0, [r5, #12]
    mov r2, #1
    add r1, sp, #120
    bl import_veneer_000200
    ldr r0, [r5, #12]
    mov r2, #1
    add r1, sp, #120
    bl import_veneer_000208
    ldr r0, [r5]
    mov r3, #2
    add r2, sp, #80
    ldrd r0, [r0, #16]
    stm sp, {r0, r1, r4}
    mov r1, #0
    str r4, [sp, #12]
    ldr r0, [r5, #12]
    bl import_veneer_000210
    mov r0, #8
    str r0, [sp]
    ldr r0, [r5, #12]
    ldr r3, [r5]
    mov r2, #1
    mov r1, #64
    bl import_veneer_000218
    ldr r0, [r5, #12]
    mov r1, #0
    bl import_veneer_000198
    ldr r0, [r0]
    mov r1, r4
    str r0, [sp, #132]
    ldr r0, [r5, #12]
    bl import_veneer_000188
    ldr r0, [r5, #12]
    mov r1, #1
    bl import_veneer_000188
    mov r7, r0
    mov r1, #127
    bl import_veneer_000220
    add r1, r6, #516
    str r0, [r5, #148]
    ldm r1, {r0, r1, r2, r3, r4, r8, r9, ip}
    stm sp, {r0, r1, r2, r3, r4, r8, r9, ip}
    add r1, r6, #548
    add r8, r6, #568
    ldm r1, {r0, r1, r2, r3, ip}
    add r9, sp, #52
    ldr r6, [r6, #576]
    ldm r8, {r4, r8}
    str r6, [sp, #60]
    stm r9, {r4, r8}
    add r8, sp, #32
    mov r4, #0
    stm r8, {r0, r1, r2, r3, ip}
    mov r8, sp

@ File offset 0x6f8.
.Lloc_0006f8:
    mov r0, r7
    ldr r1, [r8, r4, lsl #2]
    bl import_veneer_0001a0
    add r6, r5, r4, lsl #2
    mov r1, r0
    str r0, [r6, #20]
    add r3, sp, #132
    mov r2, #171
    mov r0, r7
    bl import_veneer_0001a8
    add r4, r4, #1
    cmp r4, #16
    str r0, [r6, #84]
    bcc .Lloc_0006f8
    mov r1, #110
    mov r0, r7
    bl import_veneer_0001a0
    mov r1, r0
    str r0, [r5, #152]
    add r3, sp, #132
    mov r2, #178
    mov r0, r7
    bl import_veneer_000228
    str r0, [r5, #156]
    add r0, sp, #132
    bl import_veneer_0001c0
    mov r4, #0

@ File offset 0x764.
.Lloc_000764:
    ldr r0, [r5, #12]
    add r1, r5, r4, lsl #2
    mov r2, #40
    ldr r1, [r1, #84]
    bl import_veneer_0001b0
    add r4, r4, #1
    cmp r4, #16
    bcc .Lloc_000764
    ldr r0, [r5, #12]
    mov r1, #1
    bl import_veneer_000188
    mov r8, r0
    ldr r0, [r5, #12]
    mov r1, #0
    bl import_veneer_000198
    ldr r0, [r0]
    ldr r9, .Lloc_000868
    mov r4, #0
    str r0, [sp, #16]

@ File offset 0x7b0.
.Lloc_0007b0:
    add r6, r9, r4, lsl #3
    mov r0, r8
    ldr r7, [r6]
    mov r1, r7
    bl import_veneer_0001a0
    ldr r6, [r6, #4]
    mov r1, r7
    mov r0, r8
    bl import_veneer_0001a0
    mov r1, r0
    add r3, sp, #16
    mov r2, r6
    mov r0, r8
    bl import_veneer_0001a8
    ldr r3, [r5, #12]
    mov r1, r0
    add r2, r4, #2
    mov r0, r3
    bl import_veneer_0001b0
    add r4, r4, #1
    cmp r4, #38
    bcc .Lloc_0007b0
    add r0, sp, #16
    bl import_veneer_0001c0
    mov r4, #1
    str r4, [sp]
    ldr r0, [r5, #12]
    mov r3, r4
    mov r2, #8
    mov r1, #0
    bl import_veneer_000230
    mov r3, #1
    str r4, [sp]
    ldr r0, [r5, #12]
    mov r2, #238
    mov r1, r3
    bl import_veneer_000230
    mov r3, #1
    str r4, [sp]
    ldr r0, [r5, #12]
    mov r2, #9
    mov r1, r3
    bl import_veneer_000230
    add sp, sp, #140
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x864.
.Lloc_000864:
    .fill 0x4, 1, 0x00

@ File offset 0x868.
.Lloc_000868:
    .fill 0x4, 1, 0x00

@ File offset 0x86c.
.type sub_00086c, %function
sub_00086c:
    push {r4, lr}
    mov r4, r0
    mov r0, #1
    strb r0, [r4, #16]
    ldr r0, [r4, #12]
    cmp r0, #0
    beq .Lloc_0008d8
    bl import_veneer_000238
    cmp r0, #0
    movne r0, #0
    bne .Lloc_0008dc
    ldr r0, [r4, #12]
    bl import_veneer_000240
    ldr r0, [r4, #12]
    bl import_veneer_000248
    ldr r0, [r4, #12]
    bl import_veneer_000250
    ldr r0, [r4, #12]
    bl import_veneer_000258
    ldr r0, [r4, #12]
    bl import_veneer_000260
    ldr r0, [r4, #12]
    cmp r0, #0
    beq .Lloc_0008d8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0x8d8.
.Lloc_0008d8:
    mov r0, #1

@ File offset 0x8dc.
.Lloc_0008dc:
    pop {r4, pc}

@ File offset 0x8e0.
.type sub_0008e0, %function
sub_0008e0:
    push {r3, r4, r5, lr}
    cmp r1, #0
    mov r4, r0
    mov r5, #1
    beq .Lloc_000910
    mov r3, #1
    str r5, [sp]
    ldr r0, [r0, #12]
    mov r2, #8
    mov r1, r3
    bl import_veneer_000230
    pop {r3, r4, r5, pc}

@ File offset 0x910.
.Lloc_000910:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000268
    mov r3, #1
    str r5, [sp]
    ldr r0, [r4, #12]
    mov r2, #7
    mov r1, r3
    bl import_veneer_000230
    pop {r3, r4, r5, pc}

@ File offset 0x940.
.type sub_000940, %function
sub_000940:
#ifdef CRO_USE_CPP
    cpp_body number_input_field_access_at_000940_uint32, 0x14
#else
    mov ip, #0
    str r1, [r0]
    strb ip, [r0, #16]
    strd r2, [r0, #4]
    bx lr
#endif

@ File offset 0x954.
.type sub_000954, %function
sub_000954:
    push {r4, r5, r6, lr}
    add r4, r0, #28
    ldr r2, [r0, #48]
    ldr r1, .Lloc_0009b0
    ldr r5, [r0, #24]
    add r1, r1, r2, lsl #3
    ldm r1, {r1, r2}
    tst r2, #1
    add r0, r0, r2, asr #1
    beq .Lloc_000984
    ldr r2, [r0]
    ldr r1, [r2, r1]

@ File offset 0x984.
.Lloc_000984:
    nop {0}
    blx r1
    cmp r0, #5
    str r0, [r4, #20]
    moveq r0, #2
    beq .Lloc_0009ac
    cmp r5, #0
    ldrne r0, [r5]
    blne sub_000538
    mov r0, #0

@ File offset 0x9ac.
.Lloc_0009ac:
    pop {r4, r5, r6, pc}

@ File offset 0x9b0.
.Lloc_0009b0:
    .fill 0x4, 1, 0x00

@ File offset 0x9b4.
.type sub_0009b4, %function
sub_0009b4:
    push {r4, r5, r6, r7, r8, r9, sl, fp, ip, lr}
    add r5, r0, #28
    mov r4, #0
    ldr r6, [r0, #24]

@ File offset 0x9c4.
.Lloc_0009c4:
    ldr r1, [r5]
    add r2, r4, r4, lsl #2
    mov r0, #16
    add r0, r0, r2, lsl #1
    add r0, r0, r1
    bl sub_001c54
    add r4, r4, #1
    cmp r4, #4
    bcc .Lloc_0009c4
    ldr r0, [r5]
    ldrh r0, [r0]
    cmp r0, #0
    movne r7, #0
    movne r9, #16
    beq .Lloc_000a50

@ File offset 0xa00.
.Lloc_000a00:
    mov r4, #0
    add r8, r7, r7, lsl #2

@ File offset 0xa08.
.Lloc_000a08:
    add r0, r4, r7, lsl #2
    add r0, r5, r0, lsl #2
    ldr r1, [r0, #32]
    cmn r1, #1
    beq .Lloc_000a34
    ldr r0, [r6]
    bl sub_001614
    ldr r1, [r5]
    add r2, r9, r4, lsl #1
    add r1, r1, r8, lsl #1
    strh r0, [r1, r2]

@ File offset 0xa34.
.Lloc_000a34:
    add r4, r4, #1
    cmp r4, #4
    bcc .Lloc_000a08
    add r7, r7, #1
    cmp r7, #4
    bcc .Lloc_000a00
    pop {r4, r5, r6, r7, r8, r9, sl, fp, ip, pc}

@ File offset 0xa50.
.Lloc_000a50:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000268
    ldr r2, [r5]
    mov r0, #0
    mov r1, r0
    strd r0, [r2, #8]
    ldr r1, .Lliteral_000bd4

@ File offset 0xa78.
.Lloc_000a78:
    add r3, r5, r0, lsl #2
    ldr r2, [r5]
    ldr ip, [r3, #32]
    mov r7, #10
    add r4, r2, #8
    add ip, ip, #1
    ldm r4, {r4, r8}
    smull fp, sl, r1, ip
    mov r9, #0
    add r0, r0, #2
    asr fp, sl, #2
    sub sl, fp, sl, asr #31
    rsb sl, sl, #0
    add sl, sl, sl, lsl #2
    add ip, ip, sl, lsl #1
    umull sl, lr, r4, r7
    asr fp, ip, #31
    mla r7, r8, r7, lr
    adds ip, ip, sl
    mla r4, r4, r9, r7
    str ip, [r2, #8]!
    mov r7, #0
    adc r4, r4, fp
    str r4, [r2, #4]
    ldr r3, [r3, #36]
    mov r2, #10
    add r3, r3, #1
    umull sl, fp, ip, r2
    smull r9, r8, r1, r3
    mla r2, r4, r2, fp
    asr r9, r8, #2
    sub r8, r9, r8, asr #31
    rsb r8, r8, #0
    ldr r9, [r5]
    add r8, r8, r8, lsl #2
    mla r2, ip, r7, r2
    add r3, r3, r8, lsl #1
    asr r8, r3, #31
    adds r3, r3, sl
    adc r2, r2, r8
    str r3, [r9, #8]!
    cmp r0, #14
    str r2, [r9, #4]
    bcc .Lloc_000a78
    mov r4, #0
    mov sl, #16

@ File offset 0xb30.
.Lloc_000b30:
    add r0, r5, r4, lsl #2
    ldr r1, [r0, #32]
    ldr r0, [r6]
    bl sub_001614
    ldr r2, [r5]
    mov r1, r4
    add r4, r4, #1
    add r1, sl, r1, lsl #1
    cmp r4, #2
    strh r0, [r2, r1]
    bcc .Lloc_000b30
    mov r7, #0

@ File offset 0xb60.
.Lloc_000b60:
    ldr r0, [r6]
    ldr r1, [r5, #32]
    bl sub_001614
    ldr r2, [r5]
    mov r1, r7
    add r7, r7, #1
    add r1, sl, r1, lsl #1
    cmp r7, #4
    strh r0, [r2, r1]
    bcc .Lloc_000b60
    mov r9, #1
    add r8, r5, r4, lsl #2

@ File offset 0xb90.
.Lloc_000b90:
    mov r4, #0
    add r7, r9, r9, lsl #2

@ File offset 0xb98.
.Lloc_000b98:
    ldr r1, [r8, #32]
    ldr r0, [r6]
    bl sub_001614
    ldr r2, [r5]
    mov r1, r4
    add r4, r4, #1
    add r1, sl, r1, lsl #1
    add r2, r2, r7, lsl #1
    cmp r4, #4
    strh r0, [r2, r1]
    bcc .Lloc_000b98
    add r9, r9, #1
    cmp r9, #4
    bcc .Lloc_000b90
    pop {r4, r5, r6, r7, r8, r9, sl, fp, ip, pc}

@ File offset 0xbd4.
.Lliteral_000bd4:
    .word 0x66666667

@ File offset 0xbd8.
.type sub_000bd8, %function
sub_000bd8:
    push {r4, lr}
    add r4, r0, #28
    ldr r0, [r0, #40]
    mov r1, #4
    bl import_veneer_000270
    cmp r0, #0
    ldrne r0, [r4, #28]
    moveq r0, #2
    pop {r4, pc}

@ File offset 0xbfc.
.type sub_000bfc, %function
sub_000bfc:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #24]
    cmp r0, #0
    moveq r0, r4
    bleq sub_000dd4
    ldr r0, [r4, #24]
    ldr r0, [r0]
    mov r0, #0
    cmp r0, #0
    movne r0, #0
    bne .Lloc_000c94
    ldr r6, [r4, #24]
    mov r0, #16
    strh r0, [r4, #126]
    add r5, r4, #28
    ldr r0, [r6]
    mov r1, #1
    bl sub_0008e0
    mov r0, r4
    bl sub_000f30
    cmp r0, #0
    strheq r0, [r5, #96]
    ldr r0, [r6]
    mov r1, #0
    bl sub_001604
    ldr r0, [r5]
    ldrh r1, [r0, #2]
    ldr r0, [r6]
    bl sub_000434
    ldr r0, [r4, #40]
    mov r5, #3
    mov r3, #2
    mov r2, #1
    mov r1, #4
    bl import_veneer_000278
    mov r0, #2
    str r5, [r4, #56]

@ File offset 0xc94.
.Lloc_000c94:
    pop {r4, r5, r6, pc}

@ File offset 0xc98.
.type sub_000c98, %function
sub_000c98:
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r4, [r0, #24]
    ldr r0, [r4, #4]
    bl sub_001a6c
    mov r1, r0
    sub r0, r0, #38
    cmp r0, #5
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_000dc4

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
.Lloc_000ccc:
    .fill 0x4, 1, 0x00

@ File offset 0xcd0.
.Lloc_000cd0:
    .fill 0x4, 1, 0x00

@ File offset 0xcd4.
.type sub_000cd4, %function
sub_000cd4:
    mov r3, #0
    ldr r0, .Lliteral_000dd0
    mvn r2, #0
    mov r1, r3
    bl import_veneer_000280
    ldr r0, [r4, #4]
    nop {0}
    bl sub_001560
    mov r5, r0
    ldr r0, [r4, #4]
    bl sub_0014bc
    ldr r3, [r4]
    mov r1, r0
    mov r2, r5
    mov r0, r3
    bl sub_00141c
    nop {0}
    nop {0}
    b sub_000d78

@ File offset 0xd20.
.type sub_000d20, %function
sub_000d20:
    ldr r0, [r4, #4]
    bl sub_001c4c
    mov r5, r0
    ldr r0, [r4, #4]
    bl sub_001c44
    cmp r0, r5
    nop {0}
    beq sub_000d78
    ldr r0, [r4, #4]
    mov r1, r5
    bl sub_0013d8
    ldr r0, [r4, #4]
    nop {0}
    bl sub_001560
    mov r5, r0
    ldr r0, [r4, #4]
    bl sub_0014bc
    ldr r3, [r4]
    mov r1, r0
    mov r2, r5
    mov r0, r3
    bl sub_00141c

@ File offset 0xd78.
.type sub_000d78, %function
sub_000d78:
    mov r0, #4
    pop {r4, r5, r6, pc}

@ File offset 0xd80.
.type sub_000d80, %function
sub_000d80:
    ldr r0, [r4, #4]
    bl sub_001c44
    mov r6, r0
    ldr r0, [r4]
    mov r1, r6
    bl sub_0013ac
    mov r1, r6
    mov r0, r5
    pop {r4, r5, r6, lr}
    b .Lloc_001198

@ File offset 0xda8.
.type sub_000da8, %function
sub_000da8:
    ldr r0, [r4]
    mov r1, #36
    bl sub_0013ac
    mov r0, r5
    pop {r4, r5, r6, lr}
    mov r1, #36
    b .Lloc_001198

@ File offset 0xdc4.
.Lloc_000dc4:
    mov r0, r5
    pop {r4, r5, r6, lr}
    b .Lloc_001198

@ File offset 0xdd0.
.Lliteral_000dd0:
    .word 0x00050005

@ File offset 0xdd4.
.type sub_000dd4, %function
sub_000dd4:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r6, [r0, #132]
    sub sp, sp, #16
    mov r0, #8
    mov r1, r6
    bl import_veneer_0001d8
    cmp r0, #0
    mov r1, #0
    strne r1, [r0]
    strne r1, [r0, #4]
    moveq r0, #0
    str r0, [r4, #24]
    mov r1, r6
    mov r0, #160
    bl import_veneer_0001d8
    movs r5, r0
    beq .Lloc_000e38
    ldr r0, [r4, #32]
    bl import_veneer_000288
    mov r2, r0
    ldr r3, [r4, #44]
    add r1, r4, #128
    mov r0, r5
    bl sub_000940

@ File offset 0xe38.
.Lloc_000e38:
    ldr r1, [r4, #24]
    str r0, [r1]
    ldr r1, [r4, #164]
    bl sub_000550
    ldr r0, [r4, #24]
    mov r1, #1
    ldr r0, [r0]
    bl text_start
    mov r5, r0
    ldr r0, [r4, #24]
    ldr r1, [r0]
    add r0, sp, #8
    bl sub_0004bc
    ldr r0, [r4, #28]
    mov r1, r6
    ldrh r0, [r0]
    cmp r0, #0
    mov r0, #332
    beq .Lloc_000ec4
    bl import_veneer_0001d8
    cmp r0, #0
    nop {0}
    beq .Lloc_000f18
    ldr r1, [sp, #8]
    add r2, sp, #12
    str r2, [sp, #4]
    str r1, [sp, #12]
    str r5, [sp]
    ldr r1, [r4, #36]
    mov r3, #1
    add r2, r4, #128
    bl sub_001b04
    nop {0}
    nop {0}
    b .Lloc_000efc

@ File offset 0xec4.
.Lloc_000ec4:
    nop {0}
    bl import_veneer_0001d8
    cmp r0, #0
    nop {0}
    beq .Lloc_000f18
    ldr r1, [sp, #8]
    add r2, sp, #12
    str r2, [sp, #4]
    str r1, [sp, #12]
    str r5, [sp]
    ldr r1, [r4, #36]
    mov r3, #0
    add r2, r4, #128
    bl sub_001b04

@ File offset 0xefc.
.Lloc_000efc:
    ldr r1, [r4, #24]
    str r0, [r1, #4]
    add r0, sp, #12
    bl import_veneer_0001c0
    nop {0}
    nop {0}
    b .Lloc_000f20

@ File offset 0xf18.
.Lloc_000f18:
    ldr r1, [r4, #24]
    str r0, [r1, #4]

@ File offset 0xf20.
.Lloc_000f20:
    add r0, sp, #8
    bl import_veneer_0001c0
    add sp, sp, #16
    pop {r4, r5, r6, pc}

@ File offset 0xf30.
.type sub_000f30, %function
sub_000f30:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    add r4, r0, #28
    ldr r6, [r0, #24]!
    ldr r1, [r0, #4]
    ldrh r0, [r1, #16]
    cmp r0, #0
    beq .Lloc_001084
    ldrh r0, [r1]
    mov sl, #16
    cmp r0, #0
    moveq r7, #0
    beq .Lloc_000fb4
    mov r0, #0
    mov r7, r0
    mvn r9, #0
    strh r0, [r4, #96]

@ File offset 0xf70.
.Lloc_000f70:
    mov r5, #0
    add r8, r7, r7, lsl #2

@ File offset 0xf78.
.Lloc_000f78:
    ldr r0, [r4]
    add r1, sl, r5, lsl #1
    add r0, r0, r8, lsl #1
    ldrh r1, [r0, r1]
    cmp r1, #0
    beq .Lloc_001048
    ldr r0, [r6]
    bl sub_001120
    add r1, r5, r7, lsl #2
    add r1, r4, r1, lsl #2
    str r0, [r1, #32]
    ldrh r0, [r4, #96]
    add r0, r0, #1
    strh r0, [r4, #96]
    b .Lloc_001054

@ File offset 0xfb4.
.Lloc_000fb4:
    ldr r0, [r4]
    add r1, sl, r7, lsl #1
    ldrh r1, [r0, r1]
    ldr r0, [r6]
    bl sub_001120
    add r1, r4, r7, lsl #2
    mov r2, r0
    str r0, [r1, #32]
    ldr r0, [r6]
    mov r1, r7
    bl sub_0010fc
    add r7, r7, #1
    cmp r7, #2
    bcc .Lloc_000fb4
    mov r9, #1

@ File offset 0xff0.
.Lloc_000ff0:
    mov r5, #0
    add r8, r9, r9, lsl #2

@ File offset 0xff8.
.Lloc_000ff8:
    ldr r0, [r4]
    add r1, sl, r5, lsl #1
    add r2, r0, r8, lsl #1
    ldr r0, [r6]
    ldrh r1, [r2, r1]
    bl sub_001120
    add r1, r4, r7, lsl #2
    mov r2, r0
    str r0, [r1, #32]
    ldr r0, [r6]
    mov r1, r7
    bl sub_0010fc
    add r5, r5, #1
    cmp r5, #4
    add r7, r7, #1
    bcc .Lloc_000ff8
    add r9, r9, #1
    cmp r9, #4
    bcc .Lloc_000ff0
    b .Lloc_001080

@ File offset 0x1048.
.Lloc_001048:
    add r0, r5, r7, lsl #2
    add r0, r4, r0, lsl #2
    str r9, [r0, #32]

@ File offset 0x1054.
.Lloc_001054:
    add r1, r5, r7, lsl #2
    add r0, r4, r1, lsl #2
    ldr r2, [r0, #32]
    ldr r0, [r6]
    bl sub_0010fc
    add r5, r5, #1
    cmp r5, #4
    bcc .Lloc_000f78
    add r7, r7, #1
    cmp r7, #4
    bcc .Lloc_000f70

@ File offset 0x1080.
.Lloc_001080:
    mov r0, #1

@ File offset 0x1084.
.Lloc_001084:
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x1088.
.type sub_001088, %function
sub_001088:
    push {r4, lr}
    mov r4, r0
    vpush {d8}
    add r0, r0, r1, lsl #2
    sub sp, sp, #24
    ldr r2, [r0, #20]
    ldr r1, [r4, #12]
    mov r0, sp
    bl import_veneer_000290
    ldr r1, [r4, #12]
    ldr r2, [r4, #148]
    vldr s16, [sp]
    add r0, sp, #12
    bl import_veneer_000290
    add r3, sp, #12
    ldm r3, {r0, r1, r2}
    stm sp, {r0, r1, r2}
    vstr s16, [sp]
    ldrd r2, [sp, #4]
    ldr r0, [r4, #148]
    vstr s16, [r0, #28]
    strd r2, [r0, #32]
    ldrb r1, [r0, #68]
    and r1, r1, #239
    orr r1, r1, #16
    strb r1, [r0, #68]
    add sp, sp, #24
    vpop {d8}
    pop {r4, pc}

@ File offset 0x10fc.
.type sub_0010fc, %function
sub_0010fc:
#ifdef CRO_USE_CPP
    cpp_body number_input_bound_reference_at_0010fc_uint32, 0x24
    .set .Lloc_001118, sub_0010fc + 0x1c
#else
    add r1, r0, r1, lsl #2
    ldr r0, [r0, #12]
    ldr r1, [r1, #84]
    cmn r2, #1
    beq .Lloc_001118
    add r2, r2, #2
    b import_veneer_0001b0

@ File offset 0x1118.
.Lloc_001118:
    mov r2, #40
    b import_veneer_0001b0
#endif

@ File offset 0x1120.
.type sub_001120, %function
sub_001120:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    mov r6, r1
    ldr r0, [r0, #12]
    mov r1, #0
    bl import_veneer_000298
    mov r7, r0
    mov r4, #0

@ File offset 0x1140.
.Lloc_001140:
    ldr r0, [r5, #12]
    add r2, r4, #2
    mov r1, r7
    bl import_veneer_0002a0
    mov r0, r7
    nop {0}
    bl import_veneer_0002a8
    ldrh r0, [r0]
    cmp r0, r6
    bne .Lloc_001170
    mov r0, r4
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x1170.
.Lloc_001170:
    add r4, r4, #1
    cmp r4, #36
    bcc .Lloc_001140
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000268
    mov r0, #0
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x1198.
.Lloc_001198:
    push {r4, r5, r6, r7, r8, lr}
    cmp r1, #36
    mov r7, r0
    ldr r0, .Lliteral_001398
    ldr r5, [r7, #24]
    sub sp, sp, #16
    mov r6, r1
    mvn r8, #0
    add r4, r7, #28
    beq .Lloc_001274
    cmp r6, #37
    beq .Lloc_0012e0
    ldrh r1, [r4, #96]
    ldrh r2, [r4, #98]
    cmp r1, r2
    beq .Lloc_00137c
    mov r3, #0
    mvn r2, #0
    mov r1, r3
    sub r0, r0, #19
    bl import_veneer_000280
    ldrh r0, [r4, #96]
    mov r2, r6
    add r0, r4, r0, lsl #2
    str r6, [r0, #32]
    ldrh r1, [r4, #96]
    ldr r0, [r5]
    bl sub_0010fc
    ldrh r0, [r4, #96]
    add r0, r0, #1
    uxth r1, r0
    strh r1, [r4, #96]
    ldr r0, [r5]
    bl sub_001088
    ldrh r0, [r4, #96]
    ldrh r1, [r4, #98]
    cmp r0, r1
    bne .Lloc_00138c
    ldr r0, [r5]
    mov r1, #0
    bl sub_001604
    ldr r0, [r5, #4]
    mov r1, #37
    bl sub_0013d8
    ldr r0, [r5, #4]
    bl sub_001560
    mov r4, r0
    ldr r0, [r5, #4]
    bl sub_0014bc
    ldr r3, [r5]
    mov r1, r0
    mov r2, r4
    mov r0, r3
    bl sub_00141c
    b .Lloc_00138c

@ File offset 0x1274.
.Lloc_001274:
    ldrh r1, [r4, #96]
    cmp r1, #0
    beq .Lloc_00137c
    mov r3, #0
    ldr r0, .Lliteral_00139c
    mvn r2, #0
    mov r1, r3
    bl import_veneer_000280
    ldrh r0, [r4, #96]
    mov r2, r8
    sub r0, r0, #1
    uxth r0, r0
    strh r0, [r4, #96]
    add r1, r4, r0, lsl #2
    str r8, [r1, #32]
    ldrh r1, [r4, #96]
    ldr r0, [r5]
    bl sub_0010fc
    ldrh r1, [r4, #96]
    ldr r0, [r5]
    bl sub_001088
    ldr r0, [r5]
    mov r1, #1
    bl sub_001604
    nop {0}
    nop {0}
    b .Lloc_00138c

@ File offset 0x12e0.
.Lloc_0012e0:
    mov r3, #0
    ldr r0, .Lliteral_0013a0
    mvn r2, #0
    mov r1, r3
    bl import_veneer_000280
    ldrh r0, [r4, #96]
    ldrh r1, [r4, #98]
    cmp r1, r0
    beq .Lloc_00132c
    bls .Lloc_001320

@ File offset 0x1308.
.Lloc_001308:
    add r1, r4, r0, lsl #2
    add r0, r0, #1
    str r8, [r1, #32]
    ldrh r1, [r4, #98]
    cmp r1, r0
    bhi .Lloc_001308

@ File offset 0x1320.
.Lloc_001320:
    ldr r0, [r5]
    mov r1, #0
    bl sub_001604

@ File offset 0x132c.
.Lloc_00132c:
    mov r0, r7
    bl sub_0009b4
    mov r0, #5
    str r0, [r4, #24]
    vldr s0, .Lliteral_0013a4
    vldr s1, .Lliteral_0013a8
    vstr s0, [sp]
    vstr s0, [sp, #4]
    add r0, sp, #8
    mov r5, #1
    vstmia r0, {s0-s1}
    add r4, r7, #28
    ldr r0, [r7, #40]
    mov r2, sp
    mov r1, #4
    bl import_veneer_0002b0
    str r5, [r4, #28]
    add sp, sp, #16
    mov r0, #2
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x137c.
.Lloc_00137c:
    mov r3, #0
    mvn r2, #0
    mov r1, r3
    bl import_veneer_000280

@ File offset 0x138c.
.Lloc_00138c:
    add sp, sp, #16
    mov r0, #4
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x1398.
.Lliteral_001398:
    .word 0x00050019

@ File offset 0x139c.
.Lliteral_00139c:
    .word 0x00050007

@ File offset 0x13a0.
.Lliteral_0013a0:
    .word 0x0005000f

@ File offset 0x13a4.
.Lliteral_0013a4:
    .fill 0x4, 1, 0x00

@ File offset 0x13a8.
.Lliteral_0013a8:
    .word 0x437f0000

@ File offset 0x13ac.
.type sub_0013ac, %function
sub_0013ac:
    push {r3, lr}
    mov r2, #1
    str r2, [sp]
    ldr r2, .Lloc_0013d4
    mov r3, #1
    ldr r0, [r0, #12]
    ldr r2, [r2, r1, lsl #2]
    mov r1, r3
    bl import_veneer_000230
    pop {r3, pc}

@ File offset 0x13d4.
.Lloc_0013d4:
    .fill 0x4, 1, 0x00

@ File offset 0x13d8.
.type sub_0013d8, %function
sub_0013d8:
    ldr r3, .Lloc_001418
    mov r2, #0

@ File offset 0x13e0.
.Lloc_0013e0:
    ldr ip, [r3, r2, lsl #3]
    cmp ip, r1
    bne .Lloc_0013f8
    ldr r0, [r0, #24]
    and r1, r2, #255
    b import_veneer_0002b8

@ File offset 0x13f8.
.Lloc_0013f8:
    add r2, r2, #1
    cmp r2, #46
    bcc .Lloc_0013e0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_000268

@ File offset 0x1418.
.Lloc_001418:
    .fill 0x4, 1, 0x00

@ File offset 0x141c.
.type sub_00141c, %function
sub_00141c:
    push {r4, r5, r6, lr}
    movs r5, r1
    mov r6, r0
    mov r4, r2
    bne .Lloc_001444
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000268

@ File offset 0x1444.
.Lloc_001444:
    cmp r4, #0
    bne .Lloc_001460
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000268

@ File offset 0x1460.
.Lloc_001460:
    vldr s1, [r4, #60]
    vldr s2, .Lliteral_0014b8
    vldr s0, [r4, #64]
    ldr r0, [r6, #156]
    vadd.f32 s1, s1, s2
    vadd.f32 s0, s0, s2
    add r5, r5, #28
    vstr s1, [r0, #60]
    vstr s0, [r0, #64]
    ldrb r1, [r0, #68]
    and r1, r1, #239
    orr r1, r1, #16
    strb r1, [r0, #68]
    ldr r0, [r6, #152]
    ldm r5, {r1, r2, r3}
    add ip, r0, #28
    stm ip, {r1, r2, r3}
    ldrb r1, [r0, #68]
    and r1, r1, #239
    orr r1, r1, #16
    strb r1, [r0, #68]
    pop {r4, r5, r6, pc}

@ File offset 0x14b8.
.Lliteral_0014b8:
    .word 0x41a00000

@ File offset 0x14bc.
.type sub_0014bc, %function
sub_0014bc:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #24]
    bl import_veneer_0002c0
    cmp r0, #46
    mov r1, r0
    bcc .Lloc_0014f0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000268
    mov r1, #0

@ File offset 0x14f0.
.Lloc_0014f0:
    ldr r2, .Lloc_00155c
    mov r0, #0
    ldr r1, [r2, r1, lsl #3]
    add r3, r2, #368

@ File offset 0x1500.
.Lloc_001500:
    add r2, r3, r0, lsl #4
    ldr ip, [r2]
    cmp ip, r1
    bne .Lloc_00151c
    add r0, r4, r0, lsl #2
    ldr r0, [r0, #28]
    pop {r4, pc}

@ File offset 0x151c.
.Lloc_00151c:
    ldr r2, [r2, #16]
    cmp r2, r1
    bne .Lloc_001534
    add r0, r4, r0, lsl #2
    ldr r0, [r0, #32]
    pop {r4, pc}

@ File offset 0x1534.
.Lloc_001534:
    add r0, r0, #2
    cmp r0, #38
    bcc .Lloc_001500
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000268
    ldr r0, [r4, #28]
    pop {r4, pc}

@ File offset 0x155c.
.Lloc_00155c:
    .fill 0x4, 1, 0x00

@ File offset 0x1560.
.type sub_001560, %function
sub_001560:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #24]
    bl import_veneer_0002c0
    cmp r0, #46
    mov r1, r0
    bcc .Lloc_001594
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000268
    mov r1, #0

@ File offset 0x1594.
.Lloc_001594:
    ldr r2, .Lloc_001600
    mov r0, #0
    ldr r1, [r2, r1, lsl #3]
    add r3, r2, #368

@ File offset 0x15a4.
.Lloc_0015a4:
    add r2, r3, r0, lsl #4
    ldr ip, [r2]
    cmp ip, r1
    bne .Lloc_0015c0
    add r0, r4, r0, lsl #2
    ldr r0, [r0, #180]
    pop {r4, pc}

@ File offset 0x15c0.
.Lloc_0015c0:
    ldr r2, [r2, #16]
    cmp r2, r1
    bne .Lloc_0015d8
    add r0, r4, r0, lsl #2
    ldr r0, [r0, #184]
    pop {r4, pc}

@ File offset 0x15d8.
.Lloc_0015d8:
    add r0, r0, #2
    cmp r0, #38
    bcc .Lloc_0015a4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000268
    ldr r0, [r4, #180]
    pop {r4, pc}

@ File offset 0x1600.
.Lloc_001600:
    .fill 0x4, 1, 0x00

@ File offset 0x1604.
.type sub_001604, %function
sub_001604:
#ifdef CRO_USE_CPP
    cpp_body number_input_forward_loaded_at_001604, 0x10
#else
    mov r2, r1
    ldr r1, [r0, #148]
    ldr r0, [r0, #12]
    b import_veneer_0001b8
#endif

@ File offset 0x1614.
.type sub_001614, %function
sub_001614:
#ifdef CRO_USE_CPP
    cpp_body number_input_call_sequence_value_at_001614, 0x3c
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    mov r5, r1
    ldr r0, [r0, #12]
    mov r1, #0
    bl import_veneer_000298
    mov r6, r0
    ldr r0, [r4, #12]
    add r2, r5, #2
    mov r1, r6
    bl import_veneer_0002a0
    mov r0, r6
    bl import_veneer_0002a8
    ldrh r0, [r0]
    pop {r4, r5, r6, pc}
#endif

@ File offset 0x1650.
.type sub_001650, %function
sub_001650:
    mov r2, r0
    push {r4, lr}
    mov r0, r1
    add r4, r2, #28
    str r1, [r2, #32]
    bl import_veneer_0002c8
    str r0, [r4, #8]
    bl import_veneer_0002d0
    str r0, [r4, #12]
    pop {r4, pc}

@ File offset 0x1678.
.type sub_001678, %function
sub_001678:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #24]
    ldr r0, [r0]
    bl sub_00086c
    cmp r0, #0
    moveq r0, #1
    beq .Lloc_0016c8
    ldr r0, [r4, #24]
    ldr r0, [r0]
    bl import_veneer_0002d8
    ldr r0, [r4, #24]
    ldr r0, [r0, #4]
    cmp r0, #0
    beq .Lloc_0016bc
    bl sub_001bf8
    bl import_veneer_0002d8

@ File offset 0x16bc.
.Lloc_0016bc:
    ldr r0, [r4, #24]
    bl import_veneer_0002d8
    ldr r0, [r4, #52]

@ File offset 0x16c8.
.Lloc_0016c8:
    pop {r4, pc}

@ File offset 0x16cc.
.type sub_0016cc, %function
sub_0016cc:
    push {r4, r5, r6, lr}
    add r5, r0, #28
    ldr r4, [r0, #24]
    ldr r0, [r4]
    bl sub_0003f0
    cmp r0, #0
    movne r0, #3
    bne .Lloc_001718
    ldrh r1, [r5, #96]
    ldr r0, [r4]
    bl sub_001088
    ldrh r0, [r5, #96]
    ldrh r1, [r5, #98]
    cmp r0, r1
    ldr r0, [r4]
    moveq r1, #0
    movne r1, #1
    bl sub_001604
    mov r0, #4

@ File offset 0x1718.
.Lloc_001718:
    pop {r4, r5, r6, pc}

@ File offset 0x171c.
.type sub_00171c, %function
sub_00171c:
    str r1, [r0, #28]!
    str r2, [r0, #16]
    bx lr

@ File offset 0x1728.
.type sub_001728, %function
sub_001728:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #164]
    cmp r0, #0
    beq .Lloc_001748
    bl import_veneer_0002e0
    mov r0, #0
    str r0, [r4, #164]

@ File offset 0x1748.
.Lloc_001748:
    add r0, r4, #128
    bl import_veneer_0002e8
    mov r0, #2
    pop {r4, pc}

@ File offset 0x1758.
.type sub_001758, %function
sub_001758:
    ldr r0, [r0, #24]
    cmp r0, #0
    beq .Lloc_00176c
    ldr r0, [r0]
    b .Lloc_0004dc

@ File offset 0x176c.
.Lloc_00176c:
    bx lr

@ File offset 0x1770.
.type sub_001770, %function
sub_001770:
    push {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #24
    mov r4, r0
    ldrb r1, [r0, #168]
    cmp r1, #0
    beq .Lloc_001794
    cmp r1, #1
    bne .Lloc_0018b0
    b .Lloc_0017d0

@ File offset 0x1794.
.Lloc_001794:
    mov r0, #5
    bl import_veneer_0002f0
    mov r3, #1048576
    mov ip, #45
    mov r2, r0
    stm sp, {r3, ip}
    str r3, [sp, #8]
    mov r3, #44
    mov r1, r2
    add r0, r4, #128
    bl import_veneer_0002f8
    ldrb r0, [r4, #168]
    add r0, r0, #1
    strb r0, [r4, #168]
    b .Lloc_0018b0

@ File offset 0x17d0.
.Lloc_0017d0:
    ldrb r0, [r4, #169]
    ldr r5, [r4, #136]
    mov r7, #0
    cmp r0, #5
    mov r8, #1
    mov r6, #255
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_0018b0

@ File offset 0x17f0.
.Lloc_0017f0:
    .fill 0x4, 1, 0x00

@ File offset 0x17f4.
.Lloc_0017f4:
    .fill 0x4, 1, 0x00

@ File offset 0x17f8.
.Lloc_0017f8:
    .fill 0x4, 1, 0x00

@ File offset 0x17fc.
.Lloc_0017fc:
    .fill 0x4, 1, 0x00

@ File offset 0x1800.
.Lloc_001800:
    .fill 0x4, 1, 0x00

@ File offset 0x1804.
.type sub_001804, %function
sub_001804:
    mov r3, #255
    mov r2, #0
    mov r1, r5
    mov r0, r3
    bl import_veneer_000300
    strb r8, [r4, #169]

@ File offset 0x181c.
.type sub_00181c, %function
sub_00181c:
    mov r0, #255
    bl import_veneer_000308
    cmp r0, #0
    nop {0}
    beq .Lloc_0018b0
    mov r1, #128
    add r2, sp, #8
    str r1, [sp, #4]
    mov r0, #255
    stm r2, {r0, r7}
    mov r3, r5
    add r2, r4, #164
    mov r1, #0
    str r7, [sp, #16]
    str r8, [sp]
    bl import_veneer_000310
    mov r0, #2
    strb r0, [r4, #169]

@ File offset 0x1864.
.type sub_001864, %function
sub_001864:
    add r0, r4, #164
    bl import_veneer_000318
    cmp r0, #0
    nop {0}
    beq .Lloc_0018b0
    mov r1, r5
    mov r0, r6
    bl import_veneer_000320
    mov r0, #3
    strb r0, [r4, #169]

@ File offset 0x188c.
.type sub_00188c, %function
sub_00188c:
    mov r0, r6
    bl import_veneer_000328
    cmp r0, #0
    movne r0, #4
    strbne r0, [r4, #169]
    beq .Lloc_0018b0

@ File offset 0x18a4.
.type sub_0018a4, %function
sub_0018a4:
    add sp, sp, #24
    mov r0, #2
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x18b0.
.Lloc_0018b0:
    add sp, sp, #24
    mov r0, #0
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x18bc.
.type sub_0018bc, %function
sub_0018bc:
    push {r4, lr}
    ldr r1, .Lloc_0018f4
    mov r4, #0
    str r4, [r0, #4]
    strb r4, [r0, #8]
    str r1, [r0], #24
    str r4, [r0], #104
    bl import_veneer_000330
    sub r0, r0, #128
    str r4, [r0, #164]
    strb r4, [r0, #168]
    strb r4, [r0, #169]
    str r4, [r0, #48]
    pop {r4, pc}

@ File offset 0x18f4.
.Lloc_0018f4:
    .fill 0x4, 1, 0x00

@ File offset 0x18f8.
.type sub_0018f8, %function
sub_0018f8:
#ifdef CRO_USE_CPP
    cpp_body number_input_initialize_and_forward_write_at_0018f8, 0x20
    .set .Lloc_001914, sub_0018f8 + 0x1c
#else
    ldr r1, .Lloc_001914
    push {r4, lr}
    str r1, [r0], #128
    bl import_veneer_000338
    pop {r4, lr}
    sub r0, r0, #128
    b import_veneer_0002d8

@ File offset 0x1914.
.Lloc_001914:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x1918.
.type sub_001918, %function
sub_001918:
#ifdef CRO_USE_CPP
    cpp_body number_input_write_fields_return_at_001918, 0x1c
    .set .Lloc_001930, sub_001918 + 0x18
#else
    ldr r1, .Lloc_001930
    push {r4, lr}
    str r1, [r0], #128
    bl import_veneer_000338
    sub r0, r0, #128
    pop {r4, pc}

@ File offset 0x1930.
.Lloc_001930:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x1934.
.type sub_001934, %function
sub_001934:
    push {r0, r1, r2, r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #36
    mov r7, r0
    mov r8, r3
    ldr r0, [sp, #88]
    add r0, r0, #4
    ldm r0, {r1, fp}
    mov r0, #48
    bl import_veneer_0001d8
    cmp r0, #0
    beq .Lloc_00197c
    ldr r1, .Lloc_001a64
    mov r3, #38
    ldr r1, [r1]
    str r1, [sp]
    ldr r2, [r7]
    mov r1, fp
    bl import_veneer_000340

@ File offset 0x197c.
.Lloc_00197c:
    mov r2, fp
    mov r1, #1
    str r0, [r7, #20]
    bl import_veneer_000348
    ldr r9, .Lloc_001a68
    mov r4, #0
    mov sl, r4

@ File offset 0x1998.
.Lloc_001998:
    add r5, r9, r4, lsl #4
    ldr r0, [sp, #40]
    ldr r1, [r5, #4]
    bl import_veneer_0001a0
    add r6, r7, r4, lsl #2
    add ip, sp, #40
    str r0, [r6, #28]
    mov r1, r0
    ldm ip, {r0, r3}
    ldr r2, [r5, #8]
    bl import_veneer_000350
    mov r1, r0
    str r0, [r6, #180]
    ldr r0, [r5, #12]
    add lr, sp, #8
    add r3, r0, #4
    add ip, r0, #5
    str r3, [sp, #24]
    str ip, [sp, #20]
    add ip, r0, #2
    add r3, r0, #1
    str r1, [sp, #4]
    add r2, r0, #3
    stm lr, {r0, r3, ip}
    add r0, sp, #28
    mov r1, fp
    stm r0, {r2, sl}
    ldr r0, [r6, #28]
    str r0, [sp]
    ldr r2, [r5]
    ldr r0, [r7, #20]
    ldr r3, [sp, #40]
    bl import_veneer_000358
    cmp r8, #0
    nop {0}
    bne .Lloc_001a44
    sub r0, r4, #10
    cmp r0, #26
    bcs .Lloc_001a44
    ldr r1, [r5]
    ldr r0, [r7, #20]
    mov r2, #1
    bl import_veneer_000360

@ File offset 0x1a44.
.Lloc_001a44:
    add r4, r4, #1
    cmp r4, #38
    bcc .Lloc_001998
    ldr r0, [r7, #20]
    add sp, sp, #52
    mov r1, #0
    pop {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    b import_veneer_000368

@ Import _ZN3app4tool13ButtonManager14ANIMATION_NULLE (VA 0x005982c0)
@ File offset 0x1a64.
.Lloc_001a64:
    .fill 0x4, 1, 0x00

@ File offset 0x1a68.
.Lloc_001a68:
    .fill 0x4, 1, 0x00

@ File offset 0x1a6c.
.type sub_001a6c, %function
sub_001a6c:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #20]
    bl import_veneer_000370
    cmp r0, #5
    ldrcc pc, [pc, r0, lsl #2]
    b sub_001ab0

@ File offset 0x1a88.
.Lloc_001a88:
    .fill 0x4, 1, 0x00

@ File offset 0x1a8c.
.Lloc_001a8c:
    .fill 0x4, 1, 0x00

@ File offset 0x1a90.
.Lloc_001a90:
    .fill 0x4, 1, 0x00

@ File offset 0x1a94.
.Lloc_001a94:
    .fill 0x4, 1, 0x00

@ File offset 0x1a98.
.Lloc_001a98:
    .fill 0x4, 1, 0x00

@ File offset 0x1a9c.
.type sub_001a9c, %function
sub_001a9c:
    mov r0, #39

@ File offset 0x1aa0.
.Lloc_001aa0:
    pop {r4, pc}

@ File offset 0x1aa4.
.type sub_001aa4, %function
sub_001aa4:
    ldr r0, [r4, #20]
    pop {r4, lr}
    b import_veneer_000378

@ File offset 0x1ab0.
.type sub_001ab0, %function
sub_001ab0:
    ldr r0, [r4, #24]
    bl import_veneer_000380
    cmn r0, #3
    moveq r0, #38
    beq .Lloc_001aa0
    ldr r0, [r4, #12]
    mov r2, #0
    mov r1, #16
    bl import_veneer_000388
    cmp r0, #0
    movne r0, #40
    bne .Lloc_001aa0
    ldr r0, [r4, #12]
    mov r2, #0
    mov r1, #32
    bl import_veneer_000388
    cmp r0, #0
    movne r0, #41
    bne .Lloc_001aa0

@ File offset 0x1afc.
.type sub_001afc, %function
sub_001afc:
    mov r0, #42
    pop {r4, pc}

@ File offset 0x1b04.
.type sub_001b04, %function
sub_001b04:
    push {r4, r5, r6, r7, r8, r9, lr}
    sub sp, sp, #12
    mov r5, r0
    mov r0, r1
    ldr r8, [sp, #44]
    ldr r9, [sp, #40]
    str r1, [r5]
    mov r6, r2
    mov r7, r3
    mov r1, #0
    bl import_veneer_000390
    str r0, [r5, #12]
    ldr r0, [r5]
    mov r1, #1
    bl import_veneer_000398
    str r0, [r5, #4]
    ldr r0, [r5]
    mov r1, #0
    bl import_veneer_0003a0
    str r0, [r5, #8]
    ldr r0, [r5]
    mov r1, #0
    bl import_veneer_0003a8
    str r0, [r5, #16]
    ldr r1, [r6, #4]
    mov r0, #56
    bl import_veneer_0001d8
    cmp r0, #0
    beq .Lloc_001b90
    mov r1, #1
    str r1, [sp]
    ldr r1, .Lloc_001bf4
    mov r3, #0
    mov r2, #46
    bl import_veneer_0003b0

@ File offset 0x1b90.
.Lloc_001b90:
    cmp r7, #0
    moveq r4, #10
    str r0, [r5, #24]
    bne .Lloc_001bbc

@ File offset 0x1ba0.
.Lloc_001ba0:
    ldr r0, [r5, #24]
    and r1, r4, #255
    mov r2, #0
    bl import_veneer_0003b8
    add r4, r4, #1
    cmp r4, #36
    bcc .Lloc_001ba0

@ File offset 0x1bbc.
.Lloc_001bbc:
    ldr r0, [r8]
    mov r3, r7
    add r2, sp, #4
    str r0, [sp, #4]
    mov r1, r9
    mov r0, r5
    str r6, [sp]
    bl sub_001934
    add r0, sp, #4
    nop {0}
    bl import_veneer_0001c0
    add sp, sp, #12
    mov r0, r5
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x1bf4.
.Lloc_001bf4:
    .fill 0x4, 1, 0x00

@ File offset 0x1bf8.
.type sub_001bf8, %function
sub_001bf8:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #20]
    cmp r0, #0
    beq .Lloc_001c18
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0x1c18.
.Lloc_001c18:
    ldr r0, [r4, #24]
    cmp r0, #0
    beq .Lloc_001c34
    bl import_veneer_0003c0
    nop {0}
    nop {0}
    bl import_veneer_0002d8

@ File offset 0x1c34.
.Lloc_001c34:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x1c3c.
.type sub_001c3c, %function
sub_001c3c:
#ifdef CRO_USE_CPP
    cpp_body number_input_return_constant, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x1c44.
.type sub_001c44, %function
sub_001c44:
#ifdef CRO_USE_CPP
    cpp_body number_input_forward_loaded_at_001c44, 0x8
#else
    ldr r0, [r0, #24]
    b import_veneer_0003c8
#endif

@ File offset 0x1c4c.
.type sub_001c4c, %function
sub_001c4c:
#ifdef CRO_USE_CPP
    cpp_body number_input_forward_loaded_at_001c4c, 0x8
#else
    ldr r0, [r0, #20]
    b import_veneer_0003d0
#endif

@ File offset 0x1c54.
.type sub_001c54, %function
sub_001c54:
#ifdef CRO_USE_CPP
    cpp_body number_input_clear_fields_at_001c54, 20
#else
    mov r1, #0
    str r1, [r0]
    str r1, [r0, #4]
    strh r1, [r0, #8]
    bx lr
#endif

@ File offset 0x1c68.
.type sub_001c68, %function
sub_001c68:
    ldr r0, .Lloc_001c7c
    vldr s0, .Lliteral_001c78
    vstr s0, [r0]
    bx lr

@ File offset 0x1c78.
.Lliteral_001c78:
    .word 0x3f32b8c3

@ File offset 0x1c7c.
.Lloc_001c7c:
    .fill 0x4, 1, 0x00

@ File offset 0x1c80.
.type sub_001c80, %function
sub_001c80:
#ifdef CRO_USE_CPP
    cpp_body number_input_initialize_scenegraph_at_001c80, 0x2c0
    .set .Lloc_001ce4, sub_001c80 + 0x64
    .set .Lloc_001d14, sub_001c80 + 0x94
    .set .Lloc_001d3c, sub_001c80 + 0xbc
    .set .Lloc_001d90, sub_001c80 + 0x110
    .set .Lloc_001dc0, sub_001c80 + 0x140
    .set .Lloc_001de8, sub_001c80 + 0x168
    .set .Lloc_001e3c, sub_001c80 + 0x1bc
    .set .Lloc_001e6c, sub_001c80 + 0x1ec
    .set .Lloc_001e9c, sub_001c80 + 0x21c
    .set .Lliteral_001ea4, sub_001c80 + 0x224
    .set .Lliteral_001ea8, sub_001c80 + 0x228
    .set .Lloc_001eac, sub_001c80 + 0x22c
    .set .Lloc_001eb0, sub_001c80 + 0x230
    .set .Lloc_001eb4, sub_001c80 + 0x234
    .set .Lloc_001eb8, sub_001c80 + 0x238
    .set .Ldata_001ebc, sub_001c80 + 0x23c
    .set .Lloc_001ecc, sub_001c80 + 0x24c
    .set .Lloc_001ed0, sub_001c80 + 0x250
    .set .Lloc_001ed4, sub_001c80 + 0x254
    .set .Lloc_001ed8, sub_001c80 + 0x258
    .set .Ldata_001edc, sub_001c80 + 0x25c
    .set .Lloc_001ef8, sub_001c80 + 0x278
    .set .Lloc_001efc, sub_001c80 + 0x27c
    .set .Lloc_001f00, sub_001c80 + 0x280
    .set .Lloc_001f04, sub_001c80 + 0x284
    .set .Ldata_001f08, sub_001c80 + 0x288
    .set .Lloc_001f3c, sub_001c80 + 0x2bc
#else
    ldr r0, .Lloc_001eac
    vldr s0, .Lliteral_001ea4
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_001eb0
    ldr r4, .Lliteral_001ea8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001d3c
    ldr r0, .Lloc_001eb0
    bl import_veneer_0003d8
    cmp r0, #0
    beq .Lloc_001d3c
    ldr r0, .Lloc_001eb4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001d14
    ldr r0, .Lloc_001eb4
    bl import_veneer_0003d8
    cmp r0, #0
    beq .Lloc_001d14
    ldr r1, .Lloc_001eb8
    add r0, pc, #472  @ .Ldata_001ebc
    str r4, [r1]

@ File offset 0x1ce4.
.Lloc_001ce4:
    ldr r2, [r1]
    ldr r3, .Lliteral_001ea8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_001ce4
    ldr r0, .Lloc_001eb4
    bl import_veneer_0003e0

@ File offset 0x1d14.
.Lloc_001d14:
    ldr r0, .Lloc_001eb8
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003e8
    ldr r0, .Lloc_001ecc
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_001eb0
    bl import_veneer_0003e0

@ File offset 0x1d3c.
.Lloc_001d3c:
    ldr r0, .Lloc_001ed0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001de8
    ldr r0, .Lloc_001ed0
    bl import_veneer_0003d8
    cmp r0, #0
    nop {0}
    beq .Lloc_001de8
    ldr r0, .Lloc_001ed4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001dc0
    ldr r0, .Lloc_001ed4
    bl import_veneer_0003d8
    cmp r0, #0
    nop {0}
    beq .Lloc_001dc0
    ldr r1, .Lloc_001ed8
    add r0, pc, #332  @ .Ldata_001edc
    str r4, [r1]

@ File offset 0x1d90.
.Lloc_001d90:
    ldr r2, [r1]
    ldr r3, .Lliteral_001ea8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_001d90
    ldr r0, .Lloc_001ed4
    bl import_veneer_0003e0

@ File offset 0x1dc0.
.Lloc_001dc0:
    ldr r0, .Lloc_001ed8
    ldr r1, .Lloc_001ecc
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003e8
    ldr r0, .Lloc_001ef8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_001ed0
    bl import_veneer_0003e0

@ File offset 0x1de8.
.Lloc_001de8:
    ldr r0, .Lloc_001efc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001e9c
    ldr r0, .Lloc_001efc
    bl import_veneer_0003d8
    cmp r0, #0
    nop {0}
    beq .Lloc_001e9c
    ldr r0, .Lloc_001f00
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001e6c
    ldr r0, .Lloc_001f00
    bl import_veneer_0003d8
    cmp r0, #0
    nop {0}
    beq .Lloc_001e6c
    ldr r1, .Lloc_001f04
    add r0, pc, #204  @ .Ldata_001f08
    str r4, [r1]

@ File offset 0x1e3c.
.Lloc_001e3c:
    ldr r2, [r1]
    ldr r3, .Lliteral_001ea8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_001e3c
    ldr r0, .Lloc_001f00
    bl import_veneer_0003e0

@ File offset 0x1e6c.
.Lloc_001e6c:
    ldr r0, .Lloc_001f04
    ldr r1, .Lloc_001ef8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003e8
    ldr r0, .Lloc_001f3c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_001efc
    pop {r4, lr}
    b import_veneer_0003e0

@ File offset 0x1e9c.
.Lloc_001e9c:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x1ea4.
.Lliteral_001ea4:
    .word 0x3f32b8c3

@ File offset 0x1ea8.
.Lliteral_001ea8:
    .word 0x01000193

@ File offset 0x1eac.
.Lloc_001eac:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x1eb0.
.Lloc_001eb0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x1eb4.
.Lloc_001eb4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x1eb8.
.Lloc_001eb8:
    .fill 0x4, 1, 0x00

@ File offset 0x1ebc.
.Ldata_001ebc:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x1ecc.
.Lloc_001ecc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x1ed0.
.Lloc_001ed0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x1ed4.
.Lloc_001ed4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x1ed8.
.Lloc_001ed8:
    .fill 0x4, 1, 0x00

@ File offset 0x1edc.
.Ldata_001edc:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x1ef8.
.Lloc_001ef8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x1efc.
.Lloc_001efc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x1f00.
.Lloc_001f00:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x1f04.
.Lloc_001f04:
    .fill 0x4, 1, 0x00

@ File offset 0x1f08.
.Ldata_001f08:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x1f3c.
.Lloc_001f3c:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x1f40.
.type sub_001f40, %function
sub_001f40:
#ifdef CRO_USE_CPP
    cpp_body number_input_initialize_scenegraph_at_001f40, 0x2c0
    .set .Lloc_001fa4, sub_001f40 + 0x64
    .set .Lloc_001fd4, sub_001f40 + 0x94
    .set .Lloc_001ffc, sub_001f40 + 0xbc
    .set .Lloc_002050, sub_001f40 + 0x110
    .set .Lloc_002080, sub_001f40 + 0x140
    .set .Lloc_0020a8, sub_001f40 + 0x168
    .set .Lloc_0020fc, sub_001f40 + 0x1bc
    .set .Lloc_00212c, sub_001f40 + 0x1ec
    .set .Lloc_00215c, sub_001f40 + 0x21c
    .set .Lliteral_002164, sub_001f40 + 0x224
    .set .Lliteral_002168, sub_001f40 + 0x228
    .set .Lloc_00216c, sub_001f40 + 0x22c
    .set .Lloc_002170, sub_001f40 + 0x230
    .set .Lloc_002174, sub_001f40 + 0x234
    .set .Lloc_002178, sub_001f40 + 0x238
    .set .Ldata_00217c, sub_001f40 + 0x23c
    .set .Lloc_00218c, sub_001f40 + 0x24c
    .set .Lloc_002190, sub_001f40 + 0x250
    .set .Lloc_002194, sub_001f40 + 0x254
    .set .Lloc_002198, sub_001f40 + 0x258
    .set .Ldata_00219c, sub_001f40 + 0x25c
    .set .Lloc_0021b8, sub_001f40 + 0x278
    .set .Lloc_0021bc, sub_001f40 + 0x27c
    .set .Lloc_0021c0, sub_001f40 + 0x280
    .set .Lloc_0021c4, sub_001f40 + 0x284
    .set .Ldata_0021c8, sub_001f40 + 0x288
    .set .Lloc_0021fc, sub_001f40 + 0x2bc
#else
    ldr r0, .Lloc_00216c
    vldr s0, .Lliteral_002164
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_002170
    ldr r4, .Lliteral_002168
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001ffc
    ldr r0, .Lloc_002170
    bl import_veneer_0003d8
    cmp r0, #0
    beq .Lloc_001ffc
    ldr r0, .Lloc_002174
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001fd4
    ldr r0, .Lloc_002174
    bl import_veneer_0003d8
    cmp r0, #0
    beq .Lloc_001fd4
    ldr r1, .Lloc_002178
    add r0, pc, #472  @ .Ldata_00217c
    str r4, [r1]

@ File offset 0x1fa4.
.Lloc_001fa4:
    ldr r2, [r1]
    ldr r3, .Lliteral_002168
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_001fa4
    ldr r0, .Lloc_002174
    bl import_veneer_0003e0

@ File offset 0x1fd4.
.Lloc_001fd4:
    ldr r0, .Lloc_002178
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003e8
    ldr r0, .Lloc_00218c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002170
    bl import_veneer_0003e0

@ File offset 0x1ffc.
.Lloc_001ffc:
    ldr r0, .Lloc_002190
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0020a8
    ldr r0, .Lloc_002190
    bl import_veneer_0003d8
    cmp r0, #0
    nop {0}
    beq .Lloc_0020a8
    ldr r0, .Lloc_002194
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002080
    ldr r0, .Lloc_002194
    bl import_veneer_0003d8
    cmp r0, #0
    nop {0}
    beq .Lloc_002080
    ldr r1, .Lloc_002198
    add r0, pc, #332  @ .Ldata_00219c
    str r4, [r1]

@ File offset 0x2050.
.Lloc_002050:
    ldr r2, [r1]
    ldr r3, .Lliteral_002168
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002050
    ldr r0, .Lloc_002194
    bl import_veneer_0003e0

@ File offset 0x2080.
.Lloc_002080:
    ldr r0, .Lloc_002198
    ldr r1, .Lloc_00218c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003e8
    ldr r0, .Lloc_0021b8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002190
    bl import_veneer_0003e0

@ File offset 0x20a8.
.Lloc_0020a8:
    ldr r0, .Lloc_0021bc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00215c
    ldr r0, .Lloc_0021bc
    bl import_veneer_0003d8
    cmp r0, #0
    nop {0}
    beq .Lloc_00215c
    ldr r0, .Lloc_0021c0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00212c
    ldr r0, .Lloc_0021c0
    bl import_veneer_0003d8
    cmp r0, #0
    nop {0}
    beq .Lloc_00212c
    ldr r1, .Lloc_0021c4
    add r0, pc, #204  @ .Ldata_0021c8
    str r4, [r1]

@ File offset 0x20fc.
.Lloc_0020fc:
    ldr r2, [r1]
    ldr r3, .Lliteral_002168
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0020fc
    ldr r0, .Lloc_0021c0
    bl import_veneer_0003e0

@ File offset 0x212c.
.Lloc_00212c:
    ldr r0, .Lloc_0021c4
    ldr r1, .Lloc_0021b8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003e8
    ldr r0, .Lloc_0021fc
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0021bc
    pop {r4, lr}
    b import_veneer_0003e0

@ File offset 0x215c.
.Lloc_00215c:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x2164.
.Lliteral_002164:
    .word 0x3f32b8c3

@ File offset 0x2168.
.Lliteral_002168:
    .word 0x01000193

@ File offset 0x216c.
.Lloc_00216c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x2170.
.Lloc_002170:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x2174.
.Lloc_002174:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x2178.
.Lloc_002178:
    .fill 0x4, 1, 0x00

@ File offset 0x217c.
.Ldata_00217c:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x218c.
.Lloc_00218c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x2190.
.Lloc_002190:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x2194.
.Lloc_002194:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x2198.
.Lloc_002198:
    .fill 0x4, 1, 0x00

@ File offset 0x219c.
.Ldata_00219c:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x21b8.
.Lloc_0021b8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x21bc.
.Lloc_0021bc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x21c0.
.Lloc_0021c0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x21c4.
.Lloc_0021c4:
    .fill 0x4, 1, 0x00

@ File offset 0x21c8.
.Ldata_0021c8:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x21fc.
.Lloc_0021fc:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x2200.
#include "control_object.inc"
    .fill 0x4, 1, 0x00

@ File offset 0x22b0.
.Lloc_0022b0:
    .fill 0x4, 1, 0x00

@ File offset 0x22b4.
.Lloc_0022b4:
    .fill 0x4, 1, 0x00

@ File offset 0x22b8.
text_end:
    .fill 0xd48, 1, 0x00

@ File offset 0x3000.
rodata_start:
    .fill 0x4, 1, 0x00
    .word 0x00000001, 0x0000000f, 0x00000021, 0x00000027
    .word 0x00000039, 0x00000033, 0x0000002d, 0x00000051
    .word 0x0000004b, 0x00000045, 0x0000003f, 0x00000057
    .word 0x0000005d, 0x00000063, 0x00000069, 0x0000006f
    .word 0x00000075, 0x0000007b, 0x00000081, 0x00000087
    .word 0x0000008d, 0x00000093, 0x00000099, 0x0000009f
    .word 0x000000a5, 0x000000ab, 0x000000b1, 0x000000b7
    .word 0x000000bd, 0x000000c3, 0x000000c9, 0x000000cf
    .word 0x000000d5, 0x000000db, 0x000000e1, 0x000000e7
    .word 0x000000ed, 0x00000015, 0x0000001b, 0x00000000
    .word 0x00000001, 0xffffffff, 0x00000000, 0x00000021
    .word 0x00000009, 0x00000000, 0x00010000, 0x00000000
    .word 0x00000016, 0x0000010f, 0x00000000, 0x00010100
    .word 0x00000048, 0x00000091, 0x0000004b, 0x00000091
    .word 0x0000004c, 0x00000091, 0x0000004f, 0x00000091
    .word 0x0000004e, 0x00000091, 0x0000004d, 0x00000091
    .word 0x00000053, 0x00000091, 0x00000052, 0x00000091
    .word 0x00000051, 0x00000091, 0x00000050, 0x00000091
    .word 0x00000054, 0x00000091, 0x00000055, 0x00000091
    .word 0x00000056, 0x00000091, 0x00000057, 0x00000091
    .word 0x00000058, 0x00000091, 0x00000059, 0x00000091
    .word 0x0000005a, 0x00000091, 0x0000005b, 0x00000091
    .word 0x0000005c, 0x00000091, 0x0000005d, 0x00000091
    .word 0x0000005e, 0x00000091, 0x0000005f, 0x00000091
    .word 0x00000060, 0x00000091, 0x00000061, 0x00000091
    .word 0x00000062, 0x00000091, 0x00000063, 0x00000091
    .word 0x00000064, 0x00000091, 0x00000065, 0x00000091
    .word 0x00000066, 0x00000091, 0x00000067, 0x00000091
    .word 0x00000068, 0x00000091, 0x00000069, 0x00000091
    .word 0x0000006a, 0x00000091, 0x0000006b, 0x00000091
    .word 0x0000006c, 0x00000091, 0x0000006d, 0x00000091
    .word 0x00000049, 0x0000009f, 0x0000004a, 0x0000009f
    .word 0x0000006f, 0x00000070, 0x00000071, 0x00000072
    .word 0x00000073, 0x00000074, 0x00000075, 0x00000076
    .word 0x00000077, 0x00000078, 0x00000079, 0x0000007a
    .word 0x0000007b, 0x0000007c, 0x0000007d, 0x0000007e
    .fill 0x2c, 1, 0x00
    .word 0x01090a24, 0x00000001, 0x02000b25, 0x00000002
    .word 0x03010c26, 0x00000003, 0x04020d27, 0x00000004
    .word 0x05030e28, 0x00000005, 0x06040f29, 0x00000006
    .word 0x0705102a, 0x00000007, 0x0806112b, 0x00000008
    .word 0x0907122c, 0x00000009, 0x0008132d, 0x0000000a
    .word 0x0b131400, 0x0000000b, 0x0c0a1501, 0x0000000c
    .word 0x0d0b1602, 0x0000000d, 0x0e0c1703, 0x0000000e
    .word 0x0f0d1804, 0x0000000f, 0x100e1905, 0x00000010
    .word 0x110f1a06, 0x00000011, 0x12101b07, 0x00000012
    .word 0x13111c08, 0x00000013, 0x0a121d09, 0x00000014
    .word 0x151d1e0a, 0x00000015, 0x16141f0b, 0x00000016
    .word 0x1715200c, 0x00000017, 0x1816210d, 0x00000018
    .word 0x1917220e, 0x00000019, 0x1a18230f, 0x0000001a
    .word 0x1b192a10, 0x0000001b, 0x1c1a2b11, 0x0000001c
    .word 0x1d1b2c12, 0x0000001d, 0x141c2d13, 0x0000001e
    .word 0x1f232414, 0x0000001f, 0x201e2515, 0x00000020
    .word 0x211f2616, 0x00000021, 0x22202717, 0x00000022
    .word 0x23212818, 0x00000023, 0x1e222919, 0x00000024
    .word 0x2929001e, 0x00000024, 0x2929011f, 0x00000024
    .word 0x29290220, 0x00000024, 0x29290321, 0x00000024
    .word 0x29290422, 0x00000025, 0x24240523, 0x00000025
    .word 0x2424061a, 0x00000025, 0x2424071b, 0x00000025
    .word 0x2424081c, 0x00000025, 0x2424091d, 0x00000000
    .word 0x00000048, 0x00000090, 0x0000000a, 0x00000001
    .word 0x0000004b, 0x00000090, 0x0000001c, 0x00000002
    .word 0x0000004c, 0x00000090, 0x00000022, 0x00000003
    .word 0x0000004f, 0x00000090, 0x00000034, 0x00000004
    .word 0x0000004e, 0x00000090, 0x0000002e, 0x00000005
    .word 0x0000004d, 0x00000090, 0x00000028, 0x00000006
    .word 0x00000053, 0x00000090, 0x0000004c, 0x00000007
    .word 0x00000052, 0x00000090, 0x00000046, 0x00000008
    .word 0x00000051, 0x00000090, 0x00000040, 0x00000009
    .word 0x00000050, 0x00000090, 0x0000003a, 0x0000000a
    .word 0x00000054, 0x00000090, 0x00000052, 0x0000000b
    .word 0x00000055, 0x00000090, 0x00000058, 0x0000000c
    .word 0x00000056, 0x00000090, 0x0000005e, 0x0000000d
    .word 0x00000057, 0x00000090, 0x00000064, 0x0000000e
    .word 0x00000058, 0x00000090, 0x0000006a, 0x0000000f
    .word 0x00000059, 0x00000090, 0x00000070, 0x00000010
    .word 0x0000005a, 0x00000090, 0x00000076, 0x00000011
    .word 0x0000005b, 0x00000090, 0x0000007c, 0x00000012
    .word 0x0000005c, 0x00000090, 0x00000082, 0x00000013
    .word 0x0000005d, 0x00000090, 0x00000088, 0x00000014
    .word 0x0000005e, 0x00000090, 0x0000008e, 0x00000015
    .word 0x0000005f, 0x00000090, 0x00000094, 0x00000016
    .word 0x00000060, 0x00000090, 0x0000009a, 0x00000017
    .word 0x00000061, 0x00000090, 0x000000a0, 0x00000018
    .word 0x00000062, 0x00000090, 0x000000a6, 0x00000019
    .word 0x00000063, 0x00000090, 0x000000ac, 0x0000001a
    .word 0x00000064, 0x00000090, 0x000000b2, 0x0000001b
    .word 0x00000065, 0x00000090, 0x000000b8, 0x0000001c
    .word 0x00000066, 0x00000090, 0x000000be, 0x0000001d
    .word 0x00000067, 0x00000090, 0x000000c4, 0x0000001e
    .word 0x00000068, 0x00000090, 0x000000ca, 0x0000001f
    .word 0x00000069, 0x00000090, 0x000000d0, 0x00000020
    .word 0x0000006a, 0x00000090, 0x000000d6, 0x00000021
    .word 0x0000006b, 0x00000090, 0x000000dc, 0x00000022
    .word 0x0000006c, 0x00000090, 0x000000e2, 0x00000023
    .word 0x0000006d, 0x00000090, 0x000000e8, 0x00000024
    .word 0x00000049, 0x0000009a, 0x00000010, 0x00000025
    .word 0x0000004a, 0x0000009a, 0x00000016

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00
    .word 0x7041334e, 0x4e313170, 0x65626d75, 0x706e4972
    .word 0x36317475, 0x626d754e, 0x6e497265, 0x46747570
    .word 0x656d6172, 0x364e0045, 0x6c707061, 0x66356269
    .word 0x656d6172, 0x6c654339, 0x7075536c, 0x00457265
    .fill 0x970, 1, 0x00

@ File offset 0x4000.
code_range_end:
module_name:
    .asciz "NumberInput"

@ File offset 0x400c.
module_name_end:
segments:
    .word 0x000180, 0x2138, 0  @ segment 0
    .word 0x003000, 0x6b4, 1  @ segment 1
    .word 0x005fa0, 0x4c, 2  @ segment 2
    .word 0x000000, 0x0, 0  @ segment 3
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
    cro_patch ((.Lloc_0003dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001eb0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002170 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001ed0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002190 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001efc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0021bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001eb4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002174 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001ed4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002194 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001f00 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0021c0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001a64 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000364 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00036c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00034c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000374 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00035c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000344 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000384 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00031c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00030c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00032c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000314 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000304 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000324 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000334 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00033c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000194 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000234 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00029c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000214 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000254 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000204 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00024c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00021c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000244 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00025c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00019c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000264 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00020c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001ecc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00218c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001ef8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0021b8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001f3c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0021fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000274 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00027c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00026c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000284 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00037c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000294 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00018c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00023c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00039c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000394 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00038c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00022c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000224 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000354 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00028c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00006481, 2, 1, 0, 0, 0x8
    cro_patch 0x000063c1, 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_001eb8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002178 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001ed8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002198 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001f04 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0021c4 - text_start) << 4), 2, 1, 0, 0, 0x0

@ File offset 0x4554.
import_patches_end:
named_imports:
    .word 0x004834, 0x004074  @ __cxa_guard_acquire (VA 0x00302988 Thumb)
    .word 0x004848, 0x004080  @ __cxa_guard_release (VA 0x00103e60 Thumb)
    .word 0x00485c, 0x00408c  @ _ZdlPv (VA 0x0030181c ARM)
    .word 0x004863, 0x004098  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
    .word 0x0048c5, 0x0040b0  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
    .word 0x004939, 0x0040c8  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
    .word 0x0049bc, 0x0040e0  @ _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
    .word 0x004a02, 0x0040f8  @ _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
    .word 0x004a57, 0x004110  @ _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
    .word 0x004ab5, 0x004128  @ _ZN3app4tool13ButtonManager14ANIMATION_NULLE (VA 0x005982c0)
    .word 0x004ae2, 0x004134  @ _ZN3app4tool13ButtonManager16SetButtonPassiveEjb (VA 0x002ec13c ARM)
    .word 0x004b13, 0x004140  @ _ZN3app4tool13ButtonManager16SetNotifyTimmingENS1_13NotifyTimmingE (VA 0x002ec31c ARM)
    .word 0x004b56, 0x00414c  @ _ZN3app4tool13ButtonManager23ChangeButtonProcessModeENS1_13ButtonProcessEPN4gfl24heap11CtrHeapBaseE (VA 0x002eccac ARM)
    .word 0x004bba, 0x004158  @ _ZN3app4tool13ButtonManager6UpdateEv (VA 0x002edfd4 ARM)
    .word 0x004bdf, 0x004164  @ _ZN3app4tool13ButtonManager9AddButtonEPN4gfl24heap11CtrHeapBaseEjPNS2_3lyt5LytWkEPN2nw3lyt4PaneESC_jjjjjjPNS1_15IButtonCallbackE (VA 0x002ee0d0 ARM)
    .word 0x004c60, 0x004170  @ _ZN3app4tool13ButtonManagerC1EPN4gfl24heap11CtrHeapBaseEPKNS2_2ui13DeviceManagerEjj (VA 0x002ee220 ARM)
    .word 0x004cb4, 0x00417c  @ _ZN3app4tool13CursorManager10MainRepeatEv (VA 0x002ee47c ARM)
    .word 0x004cde, 0x004188  @ _ZN3app4tool13CursorManager13SetMoveEnableEhb (VA 0x002ee554 ARM)
    .word 0x004d0c, 0x004194  @ _ZN3app4tool13CursorManager6SetPosEh (VA 0x002ee594 ARM)
    .word 0x004d31, 0x0041a0  @ _ZN3app4tool13CursorManagerC1EPKNS1_9MOVE_DATAEjhb (VA 0x002ee738 ARM)
    .word 0x004d64, 0x0041ac  @ _ZN3app4tool13CursorManagerD1Ev (VA 0x002ee7b0 ARM)
    .word 0x004d84, 0x0041b8  @ _ZN3app4util12FileAccessor10IsFileLoadEPPv (VA 0x00497508 ARM)
    .word 0x004daf, 0x0041c4  @ _ZN3app4util12FileAccessor10IsFileOpenEj (VA 0x00306858 ARM)
    .word 0x004dd8, 0x0041d0  @ _ZN3app4util12FileAccessor11IsFileCloseEj (VA 0x0030687c ARM)
    .word 0x004e02, 0x0041dc  @ _ZN3app4util12FileAccessor8FileLoadEjjPPvPN4gfl24heap11CtrHeapBaseEbjNS4_2fs10ToolDefine11ArcLangType3TagEPjSC_ (VA 0x00306c8c ARM)
    .word 0x004e72, 0x0041e8  @ _ZN3app4util12FileAccessor8FileOpenEjPN4gfl24heap11CtrHeapBaseEbNS2_2fs10ToolDefine11ArcLangType3TagE (VA 0x00306d74 ARM)
    .word 0x004ed8, 0x0041f4  @ _ZN3app4util12FileAccessor9FileCloseEjPN4gfl24heap11CtrHeapBaseE (VA 0x00306e2c ARM)
    .word 0x004f19, 0x004200  @ _ZN3app4util4Heap6CreateEPN4gfl24heap11CtrHeapBaseES5_ijij (VA 0x0030f29c ARM)
    .word 0x004f54, 0x00420c  @ _ZN3app4util4Heap6DeleteEv (VA 0x0030f384 ARM)
    .word 0x004f6f, 0x004218  @ _ZN3app4util4HeapC1Ev (VA 0x0030f44c ARM)
    .word 0x004f85, 0x004224  @ _ZN3app4util4HeapD1Ev (VA 0x0030f4a4 ARM)
    .word 0x004f9b, 0x004230  @ _ZN3app4util7G2DUtil10IsAnimeEndEjj (VA 0x0030f4fc ARM)
    .word 0x004fbf, 0x00423c  @ _ZN3app4util7G2DUtil10StartAnimeEjjbb (VA 0x0030f62c ARM)
    .word 0x004fe5, 0x004248  @ _ZN3app4util7G2DUtil13GetTempStrBufEj (VA 0x0030f8fc ARM)
    .word 0x00500b, 0x004254  @ _ZN3app4util7G2DUtil13SetLayoutWorkEjPKNS1_9LytwkDataEjPN4gfl24heap11NwAllocatorES8_ii (VA 0x0030fa18 ARM)
    .word 0x005062, 0x004260  @ _ZN3app4util7G2DUtil14SetPaneVisibleEPN2nw3lyt4PaneEb (VA 0x0030fd40 ARM)
    .word 0x005098, 0x00426c  @ _ZN3app4util7G2DUtil15CreateLayoutEnvEPNS0_4HeapEbPKN4gfl23lyt15ProjectionParamEPKNS5_9ViewParamE (VA 0x0030fdc4 ARM)
    .word 0x0050fa, 0x004278  @ _ZN3app4util7G2DUtil15DeleteLayoutEnvEv (VA 0x00310078 ARM)
    .word 0x005122, 0x004284  @ _ZN3app4util7G2DUtil16CreateLayoutWorkEPKNS1_10LytResDataEjjPNS0_4HeapEN4gfl23lyt10MemoryAreaE (VA 0x003102dc ARM)
    .word 0x005181, 0x004290  @ _ZN3app4util7G2DUtil16DeleteLayoutWorkEv (VA 0x0031063c ARM)
    .word 0x0051aa, 0x00429c  @ _ZN3app4util7G2DUtil17CreateMessageDataEjN4gfl23str7MsgData8LoadTypeEPNS0_4HeapEi (VA 0x00310864 ARM)
    .word 0x0051fc, 0x0042a8  @ _ZN3app4util7G2DUtil17DeleteMessageDataEv (VA 0x00310910 ARM)
    .word 0x005226, 0x0042b4  @ _ZN3app4util7G2DUtil18CreateLayoutSystemEPNS0_4HeapEjj (VA 0x003109ac ARM)
    .word 0x00525d, 0x0042c0  @ _ZN3app4util7G2DUtil18DeleteLayoutSystemEv (VA 0x00310a14 ARM)
    .word 0x005288, 0x0042cc  @ _ZN3app4util7G2DUtil19GetLayoutResourceIDEj (VA 0x00310cec ARM)
    .word 0x0052b4, 0x0042d8  @ _ZN3app4util7G2DUtil20CreateAppLytAccessorEPNS0_4HeapE (VA 0x00310e08 ARM)
    .word 0x0052eb, 0x0042e4  @ _ZN3app4util7G2DUtil20DeleteAppLytAccessorEv (VA 0x00310e2c ARM)
    .word 0x005318, 0x0042f0  @ _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEj (VA 0x00311080 ARM)
    .word 0x005357, 0x0042fc  @ _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
    .word 0x0053c1, 0x004308  @ _ZN3app4util7G2DUtil29AttachLayoutResourceReferenceEPKNS1_10LytResDataEj (VA 0x0031148c ARM)
    .word 0x00540a, 0x004314  @ _ZN3app4util7G2DUtil8Update2DEv (VA 0x0031179c ARM)
    .word 0x00542a, 0x004320  @ _ZN3app4util7G2DUtil9GetStringEPN4gfl23str6StrBufEj (VA 0x00311828 ARM)
    .word 0x00545e, 0x00432c  @ _ZN3app4util7G2DUtilC1EPNS0_4HeapE (VA 0x00311954 ARM)
    .word 0x005481, 0x004338  @ _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
    .word 0x0054d4, 0x004344  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
    .word 0x005534, 0x00435c  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
    .word 0x0055a6, 0x004374  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
    .word 0x005627, 0x00438c  @ _ZN4gfl23lyt13LytMultiResIDD1Ev (VA 0x0034fed4 ARM)
    .word 0x005647, 0x004398  @ _ZN4gfl24base17SingletonAccessorINS_4Fade11FadeManagerEE11GetInstanceEv (VA 0x003577c8 ARM)
    .word 0x00568f, 0x0043a4  @ _ZN4gfl24Fade11FadeManager5IsEndENS0_4DISPE (VA 0x00357174 ARM)
    .word 0x0056bb, 0x0043b0  @ _ZN4gfl24Fade11FadeManager8ForceOutENS0_4DISPEPKNS_4math7Vector4E (VA 0x00357370 ARM)
    .word 0x0056fd, 0x0043bc  @ _ZN4gfl24Fade11FadeManager9RequestInENS0_4DISPENS0_9FADE_TYPEEj (VA 0x003573e4 ARM)
    .word 0x00573d, 0x0043c8  @ _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
    .word 0x005766, 0x0043d4  @ _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
    .word 0x00578f, 0x0043e0  @ _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
    .word 0x0057b1, 0x0043ec  @ _ZN5Sound6PlaySEEjjij (VA 0x003ae7a8 ARM)
    .word 0x0057c7, 0x0043f8  @ _ZNK3app4tool13ButtonManager18GetHoldingButtonIdEv (VA 0x0048d9e8 ARM)
    .word 0x0057fa, 0x004404  @ _ZNK3app4tool13ButtonManager19GetSelectedButtonIdEv (VA 0x0048d9f8 ARM)
    .word 0x00582e, 0x004410  @ _ZNK3app4tool13CursorManager5GetIDEv (VA 0x0048dfc8 ARM)
    .word 0x005853, 0x00441c  @ _ZNK3app4tool13CursorManager6GetPosEv (VA 0x0048dfd8 ARM)
    .word 0x005879, 0x004428  @ _ZNK3app4util7G2DUtil10GetPanePosEPKN2nw3lyt4PaneE (VA 0x0048eca8 ARM)
    .word 0x0058ac, 0x004434  @ _ZNK3app4util7G2DUtil13GetLayoutWorkEj (VA 0x0048ee3c ARM)
    .word 0x0058d3, 0x004440  @ _ZNK3app4util7G2DUtil9IsDrawingEv (VA 0x0048efe4 ARM)
    .word 0x0058f5, 0x00444c  @ _ZNK4gfl22ui13DeviceManager11GetCrossKeyEh (VA 0x00498930 ARM)
    .word 0x005920, 0x004458  @ _ZNK4gfl22ui13DeviceManager13GetTouchPanelEh (VA 0x0049898c ARM)
    .word 0x00594d, 0x004464  @ _ZNK4gfl22ui13DeviceManager8GetStickEh (VA 0x004989e4 ARM)
    .word 0x005974, 0x004470  @ _ZNK4gfl22ui13DeviceManager9GetButtonEh (VA 0x001049c8 ARM)
    .word 0x00599c, 0x00447c  @ _ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE (VA 0x00498fd8 ARM)
    .word 0x0059cf, 0x004488  @ _ZNK4gfl23lyt5LytWk12GetPartsPaneEj (VA 0x004995f4 ARM)
    .word 0x0059f3, 0x004494  @ _ZNK4gfl23lyt5LytWk13GetWindowPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499c1c ARM)
    .word 0x005a3e, 0x0044a0  @ _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499e3c ARM)
    .word 0x005a8a, 0x0044ac  @ _ZNK4gfl23lyt5LytWk7GetPaneEj (VA 0x004996f0 ARM)
    .word 0x005aa8, 0x0044b8  @ _ZNK4gfl23lyt5LytWk7GetPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x0049a14c ARM)
    .word 0x005aec, 0x0044c4  @ _ZNK4gfl23str6StrBuf6GetPtrEv (VA 0x0049a7ac ARM)
    .word 0x005b0a, 0x0044d0  @ _ZNK7GameSys11GameManager18GetUiDeviceManagerEv (VA 0x00104a40 ARM)
    .word 0x005b3a, 0x0044dc  @ _ZNK7GameSys11GameManager19GetAsyncFileManagerEv (VA 0x004a3220 ARM)
    .word 0x005b6b, 0x0044e8  @ _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
    .word 0x005b8b, 0x0044f4  @ _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .word 0x005bb1, 0x004500  @ _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .word 0x005bda, 0x00450c  @ _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
    .word 0x005c1e, 0x004524  @ _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
    .word 0x005c71, 0x00453c  @ _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)

@ File offset 0x4834.
named_imports_end:
import_strings:
    .asciz "__cxa_guard_acquire"
    .asciz "__cxa_guard_release"
    .asciz "_ZdlPv"
    .asciz "_ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE"
    .asciz "_ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE"
    .asciz "_ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE"
    .asciz "_ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash"
    .asciz "_ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash"
    .asciz "_ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash"
    .asciz "_ZN3app4tool13ButtonManager14ANIMATION_NULLE"
    .asciz "_ZN3app4tool13ButtonManager16SetButtonPassiveEjb"
    .asciz "_ZN3app4tool13ButtonManager16SetNotifyTimmingENS1_13NotifyTimmingE"
    .asciz "_ZN3app4tool13ButtonManager23ChangeButtonProcessModeENS1_13ButtonProcessEPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN3app4tool13ButtonManager6UpdateEv"
    .asciz "_ZN3app4tool13ButtonManager9AddButtonEPN4gfl24heap11CtrHeapBaseEjPNS2_3lyt5LytWkEPN2nw3lyt4PaneESC_jjjjjjPNS1_15IButtonCallbackE"
    .asciz "_ZN3app4tool13ButtonManagerC1EPN4gfl24heap11CtrHeapBaseEPKNS2_2ui13DeviceManagerEjj"
    .asciz "_ZN3app4tool13CursorManager10MainRepeatEv"
    .asciz "_ZN3app4tool13CursorManager13SetMoveEnableEhb"
    .asciz "_ZN3app4tool13CursorManager6SetPosEh"
    .asciz "_ZN3app4tool13CursorManagerC1EPKNS1_9MOVE_DATAEjhb"
    .asciz "_ZN3app4tool13CursorManagerD1Ev"
    .asciz "_ZN3app4util12FileAccessor10IsFileLoadEPPv"
    .asciz "_ZN3app4util12FileAccessor10IsFileOpenEj"
    .asciz "_ZN3app4util12FileAccessor11IsFileCloseEj"
    .asciz "_ZN3app4util12FileAccessor8FileLoadEjjPPvPN4gfl24heap11CtrHeapBaseEbjNS4_2fs10ToolDefine11ArcLangType3TagEPjSC_"
    .asciz "_ZN3app4util12FileAccessor8FileOpenEjPN4gfl24heap11CtrHeapBaseEbNS2_2fs10ToolDefine11ArcLangType3TagE"
    .asciz "_ZN3app4util12FileAccessor9FileCloseEjPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN3app4util4Heap6CreateEPN4gfl24heap11CtrHeapBaseES5_ijij"
    .asciz "_ZN3app4util4Heap6DeleteEv"
    .asciz "_ZN3app4util4HeapC1Ev"
    .asciz "_ZN3app4util4HeapD1Ev"
    .asciz "_ZN3app4util7G2DUtil10IsAnimeEndEjj"
    .asciz "_ZN3app4util7G2DUtil10StartAnimeEjjbb"
    .asciz "_ZN3app4util7G2DUtil13GetTempStrBufEj"
    .asciz "_ZN3app4util7G2DUtil13SetLayoutWorkEjPKNS1_9LytwkDataEjPN4gfl24heap11NwAllocatorES8_ii"
    .asciz "_ZN3app4util7G2DUtil14SetPaneVisibleEPN2nw3lyt4PaneEb"
    .asciz "_ZN3app4util7G2DUtil15CreateLayoutEnvEPNS0_4HeapEbPKN4gfl23lyt15ProjectionParamEPKNS5_9ViewParamE"
    .asciz "_ZN3app4util7G2DUtil15DeleteLayoutEnvEv"
    .asciz "_ZN3app4util7G2DUtil16CreateLayoutWorkEPKNS1_10LytResDataEjjPNS0_4HeapEN4gfl23lyt10MemoryAreaE"
    .asciz "_ZN3app4util7G2DUtil16DeleteLayoutWorkEv"
    .asciz "_ZN3app4util7G2DUtil17CreateMessageDataEjN4gfl23str7MsgData8LoadTypeEPNS0_4HeapEi"
    .asciz "_ZN3app4util7G2DUtil17DeleteMessageDataEv"
    .asciz "_ZN3app4util7G2DUtil18CreateLayoutSystemEPNS0_4HeapEjj"
    .asciz "_ZN3app4util7G2DUtil18DeleteLayoutSystemEv"
    .asciz "_ZN3app4util7G2DUtil19GetLayoutResourceIDEj"
    .asciz "_ZN3app4util7G2DUtil20CreateAppLytAccessorEPNS0_4HeapE"
    .asciz "_ZN3app4util7G2DUtil20DeleteAppLytAccessorEv"
    .asciz "_ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEj"
    .asciz "_ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj"
    .asciz "_ZN3app4util7G2DUtil29AttachLayoutResourceReferenceEPKNS1_10LytResDataEj"
    .asciz "_ZN3app4util7G2DUtil8Update2DEv"
    .asciz "_ZN3app4util7G2DUtil9GetStringEPN4gfl23str6StrBufEj"
    .asciz "_ZN3app4util7G2DUtilC1EPNS0_4HeapE"
    .asciz "_ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl23lyt13LytMultiResIDD1Ev"
    .asciz "_ZN4gfl24base17SingletonAccessorINS_4Fade11FadeManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24Fade11FadeManager5IsEndENS0_4DISPE"
    .asciz "_ZN4gfl24Fade11FadeManager8ForceOutENS0_4DISPEPKNS_4math7Vector4E"
    .asciz "_ZN4gfl24Fade11FadeManager9RequestInENS0_4DISPENS0_9FADE_TYPEEj"
    .asciz "_ZN4gfl24heap22GflHeapFreeMemoryBlockEPv"
    .asciz "_ZN4gfl24heap7Manager15GetHeapByHeapIdEi"
    .asciz "_ZN4gfl25debug9GFLassertEPKcjiS2_"
    .asciz "_ZN5Sound6PlaySEEjjij"
    .asciz "_ZNK3app4tool13ButtonManager18GetHoldingButtonIdEv"
    .asciz "_ZNK3app4tool13ButtonManager19GetSelectedButtonIdEv"
    .asciz "_ZNK3app4tool13CursorManager5GetIDEv"
    .asciz "_ZNK3app4tool13CursorManager6GetPosEv"
    .asciz "_ZNK3app4util7G2DUtil10GetPanePosEPKN2nw3lyt4PaneE"
    .asciz "_ZNK3app4util7G2DUtil13GetLayoutWorkEj"
    .asciz "_ZNK3app4util7G2DUtil9IsDrawingEv"
    .asciz "_ZNK4gfl22ui13DeviceManager11GetCrossKeyEh"
    .asciz "_ZNK4gfl22ui13DeviceManager13GetTouchPanelEh"
    .asciz "_ZNK4gfl22ui13DeviceManager8GetStickEh"
    .asciz "_ZNK4gfl22ui13DeviceManager9GetButtonEh"
    .asciz "_ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE"
    .asciz "_ZNK4gfl23lyt5LytWk12GetPartsPaneEj"
    .asciz "_ZNK4gfl23lyt5LytWk13GetWindowPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23lyt5LytWk7GetPaneEj"
    .asciz "_ZNK4gfl23lyt5LytWk7GetPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23str6StrBuf6GetPtrEv"
    .asciz "_ZNK7GameSys11GameManager18GetUiDeviceManagerEv"
    .asciz "_ZNK7GameSys11GameManager19GetAsyncFileManagerEv"
    .asciz "_ZnwjPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZTVN10__cxxabiv117__class_type_infoE"
    .asciz "_ZTVN10__cxxabiv120__si_class_type_infoE"
    .asciz "_ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash"

@ File offset 0x5ccd.
import_strings_end:
    .byte 0x00, 0x00, 0x00

@ File offset 0x5cd0.
internal_patches:
    cro_patch ((.Lloc_0004b8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000864 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000868 - text_start) << 4), 2, 1, 0, 0, 0xd4
    cro_patch ((.Lloc_0013d4 - text_start) << 4), 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_0009b0 - text_start) << 4), 2, 1, 0, 0, 0x244
    cro_patch ((.Lloc_001418 - text_start) << 4), 2, 1, 0, 0, 0x26c
    cro_patch ((.Lloc_00155c - text_start) << 4), 2, 1, 0, 0, 0x26c
    cro_patch ((.Lloc_001600 - text_start) << 4), 2, 1, 0, 0, 0x26c
    cro_patch ((.Lloc_001a68 - text_start) << 4), 2, 1, 0, 0, 0x3dc
    cro_patch ((.Lloc_001bf4 - text_start) << 4), 2, 1, 0, 0, 0x26c
    cro_patch ((.Lloc_001c7c - text_start) << 4), 2, 2, 0, 0, 0x8
    cro_patch ((.Lloc_001eac - text_start) << 4), 2, 2, 0, 0, 0x0
    cro_patch ((.Lloc_00216c - text_start) << 4), 2, 2, 0, 0, 0x4
    cro_patch ((control_state_ptr - text_start) << 4), 2, 2, 0, 0, 0xc
    cro_patch ((.Lloc_0022b4 - text_start) << 4), 2, 0, 0, 0, 0x1ae8
    cro_patch ((control_end - text_start) << 4), 2, 0, 0, 0, 0x1b00
    cro_patch ((.Lloc_0022b0 - text_start) << 4), 2, 0, 0, 0, 0x1dc0
    cro_patch ((.Lloc_000cc0 - text_start) << 4), 2, 0, 0, 0, 0xb54
    cro_patch ((.Lloc_000cc4 - text_start) << 4), 2, 0, 0, 0, 0xba0
    cro_patch ((.Lloc_000cc8 - text_start) << 4), 2, 0, 0, 0, 0xc00
    cro_patch ((.Lloc_000ccc - text_start) << 4), 2, 0, 0, 0, 0xc28
    cro_patch ((.Lloc_000cd0 - text_start) << 4), 2, 0, 0, 0, 0xbf8
    cro_patch ((.Lloc_0017f0 - text_start) << 4), 2, 0, 0, 0, 0x1684
    cro_patch ((.Lloc_0017f4 - text_start) << 4), 2, 0, 0, 0, 0x169c
    cro_patch ((.Lloc_0017f8 - text_start) << 4), 2, 0, 0, 0, 0x16e4
    cro_patch ((.Lloc_0017fc - text_start) << 4), 2, 0, 0, 0, 0x170c
    cro_patch ((.Lloc_001800 - text_start) << 4), 2, 0, 0, 0, 0x1724
    cro_patch ((.Lloc_001a88 - text_start) << 4), 2, 0, 0, 0, 0x1930
    cro_patch ((.Lloc_001a8c - text_start) << 4), 2, 0, 0, 0, 0x191c
    cro_patch ((.Lloc_001a90 - text_start) << 4), 2, 0, 0, 0, 0x197c
    cro_patch ((.Lloc_001a94 - text_start) << 4), 2, 0, 0, 0, 0x1924
    cro_patch ((.Lloc_001a98 - text_start) << 4), 2, 0, 0, 0, 0x197c
    cro_patch ((control_jump_table - text_start) << 4), 2, 0, 0, 0, 0x20a8
    cro_patch 0x00020980, 2, 0, 0, 0, 0x20b0
    cro_patch 0x000209c0, 2, 0, 0, 0, 0x20b8
    cro_patch 0x00020a00, 2, 0, 0, 0, 0x20c4
    cro_patch 0x00020a40, 2, 0, 0, 0, 0x20d4
    cro_patch 0x00006a41, 2, 0, 0, 0, 0x7d4
    cro_patch 0x00002541, 2, 0, 0, 0, 0xa58
    cro_patch 0x00002441, 2, 0, 0, 0, 0xa7c
    cro_patch 0x00002641, 2, 0, 0, 0, 0xb18
    cro_patch 0x000024c1, 2, 0, 0, 0, 0x14f8
    cro_patch 0x000025c1, 2, 0, 0, 0, 0x154c
    cro_patch 0x00006ac1, 2, 0, 0, 0, 0x15a8
    cro_patch 0x00006a81, 2, 0, 0, 0, 0x15d8
    cro_patch 0x00006a01, 2, 0, 0, 0, 0x15f0
    cro_patch 0x000069c1, 2, 0, 0, 0, 0x1778
    cro_patch 0x00006981, 2, 0, 0, 0, 0x1798
    cro_patch 0x00006b01, 2, 0, 0, 0, 0x1abc
    cro_patch 0x00006941, 2, 1, 0, 0, 0x63c
    cro_patch 0x00006441, 2, 1, 0, 0, 0x648
    cro_patch 0x00006401, 2, 1, 0, 0, 0x650
    cro_patch 0x000064c1, 2, 1, 0, 0, 0x676
    cro_patch ((.Lloc_0018f4 - text_start) << 4), 2, 1, 0, 0, 0x698
    cro_patch ((.Lloc_001914 - text_start) << 4), 2, 1, 0, 0, 0x698
    cro_patch ((.Lloc_001930 - text_start) << 4), 2, 1, 0, 0, 0x698
    cro_patch ((control_pair_a_start - text_start) << 4), 2, 0, 0, 0, 0x212c
    cro_patch ((control_pair_a_end - text_start) << 4), 2, 0, 0, 0, 0x2138
    cro_patch ((control_pair_b_start - text_start) << 4), 2, 1, 0, 0, 0x6b4
    cro_patch ((control_pair_b_end - text_start) << 4), 2, 1, 0, 0, 0x6b4

@ File offset 0x5fa0.
data:
internal_patches_end:
data_start:
    .fill 0x4c, 1, 0x00

@ File offset 0x5fec.
data_end:
    .fill 0x14, 1, 0xcc

cro_end:
