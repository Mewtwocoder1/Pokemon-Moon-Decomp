#include "layout.inc"
#include "record_macros.inc"
#include "cpp_body.inc"

@ CRO header digests and section descriptors. Locations are file offsets.
    .word 0xd6eb2016, 0x89deb662, 0x331648ae, 0xe2da3c67
    .word 0x9633ddfe, 0xa004922b, 0x2442e872, 0x27ea0a4e
    .word 0x87c07300, 0x9ab8b2d3, 0x4a4e209e, 0x680b15e6
    .word 0x9ca90e03, 0x71e37322, 0x87f8c844, 0x4bc0311f
    .word 0xfd9cff83, 0x7a153701, 0x0cf973e4, 0x1c6f58e7
    .word 0x3b38e101, 0xad21da1a, 0x6ac6795f, 0xccf0ecde
    .word 0x8d7ff339, 0xbdb33119, 0x51e767f7, 0x0995d60d
    .word 0xf13af2fb, 0x334965f7, 0x91d2a4d0, 0x1844ddcb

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
    .word 0x006068, 0x0  @ indexed_exports
    file_range export_strings, export_strings_end  @ export_strings
    record_table export_tree, export_tree_end, 8  @ export_tree
    .word 0x00607c, 0x0  @ import_modules
    record_table import_patches, import_patches_end, 12  @ import_patches
    record_table named_imports, named_imports_end, 8  @ named_imports
    .word 0x00710c, 0x0  @ indexed_imports
    .word 0x00710c, 0x0  @ anonymous_imports
    file_range import_strings, import_strings_end  @ import_strings
    .word 0x008ba0, 0x0  @ unknown_120
    record_table internal_patches, internal_patches_end, 12  @ internal_patches
    .word 0x008ba0, 0x0  @ unknown_130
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

@ Import _ZN6System20DressUpParamSaveDataC1Ev (VA 0x003e6a1c ARM)
@ File offset 0x1a8.
import_veneer_0001a8:
    cro_import_veneer .Lloc_0001ac

@ Import __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
@ File offset 0x1b0.
import_veneer_0001b0:
    cro_import_veneer .Lloc_0001b4

@ Import _ZN3app4tool27AppToolTrainerIconRendering29OutputDefaultMyStatusIconDataEjPN8Savedata8MyStatus9ICON_DATAE (VA 0x002fd74c ARM)
@ File offset 0x1b8.
import_veneer_0001b8:
    cro_import_veneer .Lloc_0001bc

@ Import _ZN6System20DressUpParamSaveDataD1Ev (VA 0x003e6a9c ARM)
@ File offset 0x1c0.
import_veneer_0001c0:
    cro_import_veneer .Lloc_0001c4

@ Import _ZNK3app2ui11UIResponder17IsButtonAnimationEv (VA 0x0048d354 ARM)
@ File offset 0x1c8.
import_veneer_0001c8:
    cro_import_veneer .Lloc_0001cc

@ Import _ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE (VA 0x00498fd8 ARM)
@ File offset 0x1d0.
import_veneer_0001d0:
    cro_import_veneer .Lloc_0001d4

@ Import _ZN3app2ui11UIResponder16GetButtonManagerEv (VA 0x002e6b20 ARM)
@ File offset 0x1d8.
import_veneer_0001d8:
    cro_import_veneer .Lloc_0001dc

@ Import _ZN3app4tool13ButtonManager16StartSelectedActEj (VA 0x002ec3ac ARM)
@ File offset 0x1e0.
import_veneer_0001e0:
    cro_import_veneer .Lloc_0001e4

@ Import _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
@ File offset 0x1e8.
import_veneer_0001e8:
    cro_import_veneer .Lloc_0001ec

@ Import _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
@ File offset 0x1f0.
import_veneer_0001f0:
    cro_import_veneer .Lloc_0001f4

@ Import _ZN3app4util7G2DUtil10IsAnimeEndEjj (VA 0x0030f4fc ARM)
@ File offset 0x1f8.
import_veneer_0001f8:
    cro_import_veneer .Lloc_0001fc

@ Import _ZN3app2ui11UIResponder15SetInputEnabledEb (VA 0x002e6b00 ARM)
@ File offset 0x200.
import_veneer_000200:
    cro_import_veneer .Lloc_000204

@ Import _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
@ File offset 0x208.
import_veneer_000208:
    cro_import_veneer .Lloc_00020c

@ Import _ZN9NetAppLib6System22NetApplicationViewBaseC2EPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj (VA 0x00461074 ARM)
@ File offset 0x210.
import_veneer_000210:
    cro_import_veneer .Lloc_000214

@ Import _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
@ File offset 0x218.
import_veneer_000218:
    cro_import_veneer .Lloc_00021c

@ Import _ZN3app4util7G2DUtil19GetLayoutResourceIDEj (VA 0x00310cec ARM)
@ File offset 0x220.
import_veneer_000220:
    cro_import_veneer .Lloc_000224

@ Import _ZNK3app4util7G2DUtil13GetLayoutWorkEj (VA 0x0048ee3c ARM)
@ File offset 0x228.
import_veneer_000228:
    cro_import_veneer .Lloc_00022c

@ Import _ZN3app4util7G2DUtil10StartAnimeEjjbb (VA 0x0030f62c ARM)
@ File offset 0x230.
import_veneer_000230:
    cro_import_veneer .Lloc_000234

@ Import _ZNK4gfl23lyt5LytWk12GetPartsPaneEj (VA 0x004995f4 ARM)
@ File offset 0x238.
import_veneer_000238:
    cro_import_veneer .Lloc_00023c

@ Import _ZNK4gfl23lyt5LytWk15GetBoundingPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499f48 ARM)
@ File offset 0x240.
import_veneer_000240:
    cro_import_veneer .Lloc_000244

@ Import _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499e3c ARM)
@ File offset 0x248.
import_veneer_000248:
    cro_import_veneer .Lloc_00024c

@ Import _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEj (VA 0x00311080 ARM)
@ File offset 0x250.
import_veneer_000250:
    cro_import_veneer .Lloc_000254

@ Import _ZN3app2ui11UIResponder19CreateButtonManagerEPNS_4util4HeapEPN4gfl23lyt5LytWkEPKNS0_12ButtonInfoExEj (VA 0x002e6c68 ARM)
@ File offset 0x258.
import_veneer_000258:
    cro_import_veneer .Lloc_00025c

@ Import _ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE (VA 0x002e6b98 ARM)
@ File offset 0x260.
import_veneer_000260:
    cro_import_veneer .Lloc_000264

@ Import _ZN3app4tool13ButtonManager17SetButtonSelectSEEjj (VA 0x002ec3c8 ARM)
@ File offset 0x268.
import_veneer_000268:
    cro_import_veneer .Lloc_00026c

@ Import _ZN9NetAppLib6System22NetApplicationViewBaseD2Ev (VA 0x004611d8 ARM)
@ File offset 0x270.
import_veneer_000270:
    cro_import_veneer .Lloc_000274

@ Import _ZNK4gfl23lyt5LytWk14GetPicturePaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499d30 ARM)
@ File offset 0x278.
import_veneer_000278:
    cro_import_veneer .Lloc_00027c

@ Import _ZNK4gfl23lyt5LytWk7GetPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x0049a14c ARM)
@ File offset 0x280.
import_veneer_000280:
    cro_import_veneer .Lloc_000284

@ Import _ZN3app4util7G2DUtil14SetPaneVisibleEPN2nw3lyt4PaneEb (VA 0x0030fd40 ARM)
@ File offset 0x288.
import_veneer_000288:
    cro_import_veneer .Lloc_00028c

@ Import _ZN5Sound6PlaySEEjjij (VA 0x003ae7a8 ARM)
@ File offset 0x290.
import_veneer_000290:
    cro_import_veneer .Lloc_000294

@ Import _ZN9NetAppLib4Util24NetAppTrainerIconUtility6UpdateEv (VA 0x0045ddb0 ARM)
@ File offset 0x298.
import_veneer_000298:
    cro_import_veneer .Lloc_00029c

@ Import _ZN3app4util7G2DUtil15SetRegisterWordEjRKN4gfl23str6StrBufEN5print7WordSet7GrammerENS8_4FormE (VA 0x003102a4 ARM)
@ File offset 0x2a0.
import_veneer_0002a0:
    cro_import_veneer .Lloc_0002a4

@ Import _ZN3app4util7G2DUtil26SetTextBoxPaneStringExpandEPN2nw3lyt7TextBoxEj (VA 0x00311340 ARM)
@ File offset 0x2a8.
import_veneer_0002a8:
    cro_import_veneer .Lloc_0002ac

@ Import _ZN3app4util7G2DUtil15StartAnimeFrameEjjfbb (VA 0x00350c08 ARM)
@ File offset 0x2b0.
import_veneer_0002b0:
    cro_import_veneer .Lloc_0002b4

@ Import _ZN3app4tool27AppToolTrainerIconRendering16ICON_OBJECT_DATA24ConvFromMyStatusIconDataERKN8Savedata8MyStatus9ICON_DATAE (VA 0x002fce84 ARM)
@ File offset 0x2b8.
import_veneer_0002b8:
    cro_import_veneer .Lloc_0002bc

@ Import _ZN9NetAppLib4Util24NetAppTrainerIconUtility17SetIconObjectDataEjRKN3app4tool27AppToolTrainerIconRendering16ICON_OBJECT_DATAEb (VA 0x0045dbd4 ARM)
@ File offset 0x2c0.
import_veneer_0002c0:
    cro_import_veneer .Lloc_0002c4

@ Import _ZN9NetAppLib4Util24NetAppTrainerIconUtility19IsEndIconObjectDataEj (VA 0x0045dc1c ARM)
@ File offset 0x2c8.
import_veneer_0002c8:
    cro_import_veneer .Lloc_0002cc

@ Import _ZNK4gfl23lyt5LytWk7GetPaneEj (VA 0x004996f0 ARM)
@ File offset 0x2d0.
import_veneer_0002d0:
    cro_import_veneer .Lloc_0002d4

@ Import __aeabi_memcpy4 (VA 0x00108b84 ARM)
@ File offset 0x2d8.
import_veneer_0002d8:
    cro_import_veneer .Lloc_0002dc

@ Import _ZN3App4Tool9TimeLimit5SetupEyNS1_8UnitTypeE (VA 0x002d3fa0 ARM)
@ File offset 0x2e0.
import_veneer_0002e0:
    cro_import_veneer .Lloc_0002e4

@ Import _ZN3App4Tool9TimeLimit6UpdateEv (VA 0x002d4024 ARM)
@ File offset 0x2e8.
import_veneer_0002e8:
    cro_import_veneer .Lloc_0002ec

@ Import _ZN9NetAppLib6System15NetAppFrameBaseC1EPNS0_19ApplicationWorkBaseE (VA 0x0045ece0 ARM)
@ File offset 0x2f0.
import_veneer_0002f0:
    cro_import_veneer .Lloc_0002f4

@ Import _ZN3App4Tool9TimeLimitD1Ev (VA 0x002d430c ARM)
@ File offset 0x2f8.
import_veneer_0002f8:
    cro_import_veneer .Lloc_0002fc

@ Import _ZN9NetAppLib6System15NetAppFrameBaseD1Ev (VA 0x0045ed4c ARM)
@ File offset 0x300.
import_veneer_000300:
    cro_import_veneer .Lloc_000304

@ Import _ZN9NetAppLib6System19ApplicationWorkBaseC1Ejj (VA 0x0045f5c4 ARM)
@ File offset 0x308.
import_veneer_000308:
    cro_import_veneer .Lloc_00030c

@ Import _ZN4gfl23str6StrBufC1ERKS1_PNS_4heap11CtrHeapBaseE (VA 0x00354600 ARM)
@ File offset 0x310.
import_veneer_000310:
    cro_import_veneer .Lloc_000314

@ Import __aeabi_vec_dtor (VA 0x00100f1c Thumb)
@ File offset 0x318.
import_veneer_000318:
    cro_import_veneer .Lloc_00031c

@ Import _ZN9NetAppLib6System19ApplicationWorkBaseD1Ev (VA 0x0045f6d4 ARM)
@ File offset 0x320.
import_veneer_000320:
    cro_import_veneer .Lloc_000324

@ Import _ZnajPN4gfl24heap11CtrHeapBaseE (VA 0x004b4968 ARM)
@ File offset 0x328.
import_veneer_000328:
    cro_import_veneer .Lloc_00032c

@ Import _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
@ File offset 0x330.
import_veneer_000330:
    cro_import_veneer .Lloc_000334

@ Import _ZN3app2ui6UIView16RemoveAllSubViewEv (VA 0x002e7614 ARM)
@ File offset 0x338.
import_veneer_000338:
    cro_import_veneer .Lloc_00033c

@ Import _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
@ File offset 0x340.
import_veneer_000340:
    cro_import_veneer .Lloc_000344

@ Import _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
@ File offset 0x348.
import_veneer_000348:
    cro_import_veneer .Lloc_00034c

@ Import _ZN9NetAppLib6System22NetApplicationViewBaseC2EPN3app4util4HeapE (VA 0x00461030 ARM)
@ File offset 0x350.
import_veneer_000350:
    cro_import_veneer .Lloc_000354

@ Import _ZN3app2ui6UIView8SetModalEb (VA 0x002e7fb0 ARM)
@ File offset 0x358.
import_veneer_000358:
    cro_import_veneer .Lloc_00035c

@ Import _ZN9NetAppLib6System15ResourceManager17GetResourceBufferEi (VA 0x0045ef60 ARM)
@ File offset 0x360.
import_veneer_000360:
    cro_import_veneer .Lloc_000364

@ Import _ZN9NetAppLib7Message14MessageUtility14LoadFromMemoryEjPKv (VA 0x00461208 ARM)
@ File offset 0x368.
import_veneer_000368:
    cro_import_veneer .Lloc_00036c

@ Import _ZN9NetAppLib6System15ResourceManager14AddLoadRequestEijjbbN4gfl22fs10ToolDefine11ArcLangType3TagE (VA 0x0045ed6c ARM)
@ File offset 0x370.
import_veneer_000370:
    cro_import_veneer .Lloc_000374

@ Import _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
@ File offset 0x378.
import_veneer_000378:
    cro_import_veneer .Lloc_00037c

@ Import _ZN9NetAppLib6System21ApplicationSystemBase3EndEv (VA 0x0045fff4 ARM)
@ File offset 0x380.
import_veneer_000380:
    cro_import_veneer .Lloc_000384

@ Import _ZN9NetAppLib6System21ApplicationSystemBase5BuildEPNS0_25IApplicationSystemBuilderE (VA 0x00460278 ARM)
@ File offset 0x388.
import_veneer_000388:
    cro_import_veneer .Lloc_00038c

@ Import _ZN2nw3lyt4Pane11RemoveChildEPS1_ (VA 0x002a0aa0 ARM)
@ File offset 0x390.
import_veneer_000390:
    cro_import_veneer .Lloc_000394

@ Import _ZN2nw3lyt4Pane11AppendChildEPS1_ (VA 0x002a0a34 ARM)
@ File offset 0x398.
import_veneer_000398:
    cro_import_veneer .Lloc_00039c

@ Import _ZN9NetAppLib6System21ApplicationSystemBaseC1Ev (VA 0x00460e08 ARM)
@ File offset 0x3a0.
import_veneer_0003a0:
    cro_import_veneer .Lloc_0003a4

@ Import _ZN9NetAppLib6System21ApplicationSystemBaseD1Ev (VA 0x00460eb8 ARM)
@ File offset 0x3a8.
import_veneer_0003a8:
    cro_import_veneer .Lloc_0003ac

@ Import __cxa_guard_acquire (VA 0x00302988 Thumb)
@ File offset 0x3b0.
import_veneer_0003b0:
    cro_import_veneer .Lloc_0003b4

@ Import __cxa_guard_release (VA 0x00103e60 Thumb)
@ File offset 0x3b8.
import_veneer_0003b8:
    cro_import_veneer .Lloc_0003bc

@ Import _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
@ File offset 0x3c0.
import_veneer_0003c0:
    cro_import_veneer .Lloc_0003c4

@ File offset 0x3c8.
.type sub_0003c8, %function
sub_0003c8:
#ifdef CRO_USE_CPP
    cpp_body battle_royal_result_indirect_dispatch_value_at_0003c8, 0x20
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

@ File offset 0x3e8.
.type sub_0003e8, %function
sub_0003e8:
#ifdef CRO_USE_CPP
    cpp_body battle_royal_result_indirect_dispatch_value_at_0003e8, 0x10
#else
    ldr r0, [r0, #40]
    ldr r1, [r0]
    ldr r1, [r1, #20]
    bx r1
#endif

@ File offset 0x3f8.
.type sub_0003f8, %function
sub_0003f8:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #40]
    mov r5, #0
    ldr r1, [r0]
    ldr r1, [r1, #28]
    blx r1
    cmp r0, #0
    bne .Lloc_000458
    ldr r0, [r4, #40]
    cmp r0, #0
    beq .Lloc_000438
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #40]

@ File offset 0x438.
.Lloc_000438:
    ldr r0, [r4, #36]
    cmp r0, #0
    beq .Lloc_000454
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #36]

@ File offset 0x454.
.Lloc_000454:
    mov r5, #1

@ File offset 0x458.
.Lloc_000458:
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0x460.
.type sub_000460, %function
sub_000460:
#ifdef CRO_USE_CPP
    cpp_body battle_royal_result_indirect_dispatch_value_at_000460, 0x14
#else
    ldr r0, [r0, #40]
    mov r1, r2
    ldr r3, [r0]
    ldr r3, [r3, #24]
    bx r3
#endif

@ File offset 0x474.
.type sub_000474, %function
sub_000474:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    sub sp, sp, #8
    mov r5, #0
    cmp r0, #0
    beq .Lloc_00049c
    cmp r0, #1
    bne .Lloc_00052c
    b .Lloc_000514

@ File offset 0x49c.
.Lloc_00049c:
    mov r0, #5
    bl import_veneer_000180
    mov r1, r0
    mov r0, #72
    bl import_veneer_000188
    cmp r0, #0
    ldrne r1, [r4, #32]
    blne sub_001934
    str r0, [r4, #36]
    ldr r6, [r0, #8]
    mov r1, r0
    mov r0, sp
    bl sub_001c8c
    ldr r1, [r6, #8]
    mov r0, #104
    bl import_veneer_000188
    cmp r0, #0
    nop {0}
    blne sub_0024c0
    str r0, [r4, #40]
    ldr r1, [r4, #36]
    mov r2, sp
    bl sub_0023e0
    mov r0, #1
    str r0, [r4, #4]
    mov r0, sp
    mov r0, r0
    nop {0}
    nop {0}
    b .Lloc_00052c

@ File offset 0x514.
.Lloc_000514:
    ldr r0, [r4, #40]
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    cmp r0, #0
    moveq r5, #1

@ File offset 0x52c.
.Lloc_00052c:
    add sp, sp, #8
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0x538.
.type sub_000538, %function
sub_000538:
#ifdef CRO_USE_CPP
    cpp_body battle_royal_result_write_fields_return_at_000538, 0x2c
    .set .Lloc_000560, sub_000538 + 0x28
#else
    push {r4, lr}
    mov r4, r1
    bl import_veneer_000190
    ldr r2, .Lloc_000560
    mov r1, #0
    str r1, [r0, #36]
    str r2, [r0]
    str r4, [r0, #32]
    str r1, [r0, #40]
    pop {r4, pc}

@ File offset 0x560.
.Lloc_000560:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x564.
.type sub_000564, %function
sub_000564:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_000598
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_00058c
    bl import_veneer_000198
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x58c.
.Lloc_00058c:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_0001a0

@ File offset 0x598.
.Lloc_000598:
    .fill 0x4, 1, 0x00

@ File offset 0x59c.
.type sub_00059c, %function
sub_00059c:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_0005cc
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_0005c4
    bl import_veneer_000198
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x5c4.
.Lloc_0005c4:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x5cc.
.Lloc_0005cc:
    .fill 0x4, 1, 0x00

@ File offset 0x5d0.
.type sub_0005d0, %function
sub_0005d0:
    add r0, r0, #4
    push {r4, lr}
    bl import_veneer_0001a8
    ldr r1, .Lloc_000624
    mov r3, #3
    mov r2, #16
    add r0, r0, #48
    bl import_veneer_0001b0
    sub r4, r0, #52
    mov r0, #1
    strb r0, [r4]
    mov r1, #0
    str r1, [r4, #44]
    str r1, [r4, #48]
    strb r1, [r4, #40]
    strb r1, [r4, #1]
    add r1, r4, #4
    mov r0, #0
    bl import_veneer_0001b8
    mov r0, r4
    pop {r4, pc}

@ File offset 0x624.
.Lloc_000624:
    .fill 0x4, 1, 0x00

@ File offset 0x628.
.type sub_000628, %function
sub_000628:
#ifdef CRO_USE_CPP
    cpp_body battle_royal_result_call_and_return_value_at_000628, 0x14
#else
    add r0, r0, #4
    push {r4, lr}
    bl import_veneer_0001c0
    sub r0, r0, #4
    pop {r4, pc}
#endif

@ File offset 0x63c.
.type sub_00063c, %function
sub_00063c:
#ifdef CRO_USE_CPP
    cpp_body battle_royal_result_call_sequence_at_00063c_uint32, 0x50
    .set .Lloc_000688, sub_00063c + 0x4c
#else
    push {r4, r5, r6, lr}
    mov r5, r0
    mov r4, r1
    bl import_veneer_0001c8
    cmp r0, #0
    movne r0, #0
    bne .Lloc_000688
    mov r2, #0
    mov r1, #16
    mov r0, r4
    bl import_veneer_0001d0
    cmp r0, #0
    moveq r0, #1
    beq .Lloc_000688
    mov r0, r5
    bl import_veneer_0001d8
    mov r1, #0
    bl import_veneer_0001e0
    mov r0, #0

@ File offset 0x688.
.Lloc_000688:
    pop {r4, r5, r6, pc}
#endif

@ File offset 0x68c.
.type sub_00068c, %function
sub_00068c:
    cmp r1, #0
    moveq r1, #0
    strbeq r1, [r0, #169]
    moveq r0, r1
    movne r0, #1
    bx lr

@ File offset 0x6a4.
.type sub_0006a4, %function
sub_0006a4:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    bl import_veneer_0001e8
    ldr r1, [r4, #164]
    mov r3, #0
    mov r2, #128
    ldr r1, [r1, #44]
    strd r2, [sp]
    mov r2, r5
    bl import_veneer_0001f0
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x6dc.
.type sub_0006dc, %function
sub_0006dc:
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #168]
    cmp r0, #1
    bne .Lloc_000720
    mov r0, r4
    bl import_veneer_0001e8
    mov r2, #0
    mov r1, r2
    bl import_veneer_0001f8
    cmp r0, #0
    beq .Lloc_000720
    mov r1, #1
    mov r0, r4
    bl import_veneer_000200
    mov r0, #0
    strb r0, [r4, #168]

@ File offset 0x720.
.Lloc_000720:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000208

@ File offset 0x72c.
.type sub_00072c, %function
sub_00072c:
    push {r4, r5, r6, r7, r8, r9, lr}
    sub sp, sp, #44
    mov r5, r1
    mov r9, #1
    ldr r1, [r1, #48]
    mov r3, #9
    add r4, sp, #8
    stm sp, {r3, r9}
    mov r2, #4
    stm r4, {r1, r2}
    mov r3, #12
    mov r2, #0
    mov r1, r5
    bl import_veneer_000210
    ldr r2, .Lloc_000904
    cmp r5, #0
    mov r4, r0
    add r1, r2, #104
    str r1, [r0, #160]
    str r2, [r0]
    mov r1, #0
    str r1, [r0, #164]
    mov r2, #2
    strb r1, [r0, #168]
    strb r2, [r0, #169]
    bne .Lloc_0007a8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000218

@ File offset 0x7a8.
.Lloc_0007a8:
    mov r0, r4
    str r5, [r4, #164]
    bl import_veneer_0001e8
    mov r8, r0
    mov r1, #0
    bl import_veneer_000220
    mov r7, r0
    mov r1, #0
    mov r0, r8
    bl import_veneer_000228
    movs r6, r0
    nop {0}
    bne .Lloc_0007f0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000218

@ File offset 0x7f0.
.Lloc_0007f0:
    mov r3, #1
    mov r2, #8
    mov r1, #0
    mov r0, r8
    str r9, [sp]
    bl import_veneer_000230
    mov r1, #1
    mov r0, r6
    bl import_veneer_000238
    movs r5, r0
    nop {0}
    bne .Lloc_000834
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000218

@ File offset 0x834.
.Lloc_000834:
    ldr r0, .Lloc_000908
    mov r3, r7
    mov r2, #97
    add r1, r0, #8
    vldr s0, [r0]
    vldmia r1, {s1-s6}
    add r1, sp, #12
    vstr s0, [sp, #4]
    vstmia r1, {s1-s6}
    mov r1, r5
    ldr r0, [r0, #32]
    str r5, [sp, #8]
    str r0, [sp, #36]
    mov r0, r6
    bl import_veneer_000240
    str r0, [sp, #12]
    mov r3, r7
    mov r2, #95
    mov r1, r5
    mov r0, r6
    bl import_veneer_000248
    movs r5, r0
    nop {0}
    bne .Lloc_0008a8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000218

@ File offset 0x8a8.
.Lloc_0008a8:
    mov r2, #1
    mov r1, r5
    mov r0, r8
    bl import_veneer_000250
    ldr r0, [r4, #164]
    str r9, [sp]
    add r3, sp, #4
    mov r2, r6
    ldr r1, [r0, #8]
    mov r0, r4
    bl import_veneer_000258
    add r1, r4, #160
    mov r0, r4
    bl import_veneer_000260
    mov r0, r4
    nop {0}
    bl import_veneer_0001d8
    ldr r2, .Lliteral_00090c
    mov r1, #0
    bl import_veneer_000268
    add sp, sp, #44
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x904.
.Lloc_000904:
    .fill 0x4, 1, 0x00

@ File offset 0x908.
.Lloc_000908:
    .fill 0x4, 1, 0x00

@ File offset 0x90c.
.Lliteral_00090c:
    .word 0x00050006

@ File offset 0x910.
.type sub_000910, %function
sub_000910:
#ifdef CRO_USE_CPP
    cpp_body battle_royal_result_release_result_at_000910, 0x10
#else
    push {r4, lr}
    bl import_veneer_000270
    pop {r4, lr}
    b import_veneer_0001a0
#endif

@ File offset 0x920.
.type sub_000920, %function
sub_000920:
#ifdef CRO_USE_CPP
    cpp_body battle_royal_result_forward_at_000920, 0x4
#else
    b import_veneer_000270
#endif

@ File offset 0x924.
.type sub_000924, %function
sub_000924:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #36
    mov r6, r3
    mov r9, r2
    mov fp, r1
    add r1, sp, #72
    ldr r5, [sp, #80]
    ldm r1, {r7, r8}
    ldr r1, .Lloc_000c00
    str r1, [r0], #100
    bl import_veneer_0001a8
    ldr r1, .Lloc_000c04
    mov r3, #3
    mov r2, #16
    add r0, r0, #48
    bl import_veneer_0001b0
    sub r4, r0, #52
    mov r0, #1
    mov sl, #0
    strb r0, [r4]
    str sl, [r4, #44]
    str sl, [r4, #48]
    strb sl, [r4, #40]
    add r1, r4, #4
    mov r0, sl
    strb sl, [r4, #1]
    bl import_veneer_0001b8
    cmp r6, #0
    sub r4, r4, #96
    bne .Lloc_0009b0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000218

@ File offset 0x9b0.
.Lloc_0009b0:
    cmp r5, #0
    bne .Lloc_0009cc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000218

@ File offset 0x9cc.
.Lloc_0009cc:
    str sl, [r4, #4]
    str sl, [r4, #8]
    str sl, [r4, #88]
    str sl, [r4, #92]
    str sl, [r4, #12]
    str sl, [r4, #16]
    str sl, [r4, #20]
    str sl, [r4, #24]
    str sl, [r4, #28]
    str sl, [r4, #32]
    str sl, [r4, #36]
    str sl, [r4, #40]
    str sl, [r4, #44]
    str sl, [r4, #48]
    str sl, [r4, #52]
    str sl, [r4, #56]
    str sl, [r4, #204]
    str sl, [r4, #200]
    str sl, [r4, #196]
    strb sl, [r4, #209]
    mov r0, #5
    strb sl, [r4, #208]
    strb r0, [r4, #210]
    add r1, r4, #60
    vldmia r9, {s0-s6}
    mov r0, r6
    vstmia r1, {s0-s6}
    bl import_veneer_0001e8
    add r1, r4, #88
    stm r1, {r0, r5}
    ldr r0, [r4, #64]
    cmp r0, #0
    bne .Lloc_000a64
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000218

@ File offset 0xa64.
.Lloc_000a64:
    cmp r7, #0
    bne .Lloc_000a80
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000218

@ File offset 0xa80.
.Lloc_000a80:
    cmp r8, #0
    bne .Lloc_000a9c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000218

@ File offset 0xa9c.
.Lloc_000a9c:
    strb fp, [r4, #209]
    ldr r1, [r4, #64]
    mov r3, r8
    mov r2, #40
    mov r0, r7
    bl import_veneer_000278
    cmp r0, #0
    str r0, [r4, #8]
    bne .Lloc_000ad4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000218

@ File offset 0xad4.
.Lloc_000ad4:
    ldr r1, [r4, #64]
    mov r3, r8
    mov r2, #25
    mov r0, r7
    bl import_veneer_000248
    cmp r0, #0
    str r0, [r4, #4]
    bne .Lloc_000b08
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000218

@ File offset 0xb08.
.Lloc_000b08:
    ldr r9, .Lloc_000c08
    add r0, r9, #120
    ldm r0, {r0, r1, r2, r3, r5, r6, sl, ip}
    stm sp, {r0, r1, r2, r3, r5, r6, sl, ip}
    mov r5, #0
    mov sl, sp
    ldr r0, [r9, #152]
    str r0, [sp, #32]

@ File offset 0xb28.
.Lloc_000b28:
    ldr r1, [r4, #64]
    ldr r2, [sl, r5, lsl #2]
    mov r3, r8
    mov r0, r7
    bl import_veneer_000280
    mov r6, r0
    ldr r0, [r4, #88]
    mov r2, #0
    mov r1, r6
    bl import_veneer_000288
    cmp r6, #0
    nop {0}
    bne .Lloc_000b70
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000218

@ File offset 0xb70.
.Lloc_000b70:
    add r0, r4, r5, lsl #2
    add r5, r5, #1
    cmp r5, #9
    str r6, [r0, #12]
    bcc .Lloc_000b28
    add r9, r9, #156
    mov r5, #0
    ldm r9, {r0, r1, r2}
    mov r9, sp
    stm sp, {r0, r1, r2}

@ File offset 0xb98.
.Lloc_000b98:
    mov r3, r8
    ldr r1, [r4, #64]
    ldr r2, [r9, r5, lsl #2]
    mov r0, r7
    bl import_veneer_000280
    mov r6, r0
    ldr r0, [r4, #88]
    mov r2, #0
    mov r1, r6
    bl import_veneer_000288
    cmp r6, #0
    nop {0}
    bne .Lloc_000be0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000218

@ File offset 0xbe0.
.Lloc_000be0:
    add r0, r4, r5, lsl #2
    add r5, r5, #1
    cmp r5, #3
    str r6, [r0, #48]
    bcc .Lloc_000b98
    add sp, sp, #36
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0xc00.
.Lloc_000c00:
    .fill 0x4, 1, 0x00

@ File offset 0xc04.
.Lloc_000c04:
    .fill 0x4, 1, 0x00

@ File offset 0xc08.
.Lloc_000c08:
    .fill 0x4, 1, 0x00

@ File offset 0xc0c.
.type sub_000c0c, %function
sub_000c0c:
#ifdef CRO_USE_CPP
    cpp_body battle_royal_result_initialize_and_forward_write_at_000c0c, 0x20
    .set .Lloc_000c28, sub_000c0c + 0x1c
#else
    ldr r1, .Lloc_000c28
    push {r4, lr}
    str r1, [r0], #100
    bl import_veneer_0001c0
    pop {r4, lr}
    sub r0, r0, #100
    b import_veneer_0001a0

@ File offset 0xc28.
.Lloc_000c28:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0xc2c.
.type sub_000c2c, %function
sub_000c2c:
#ifdef CRO_USE_CPP
    cpp_body battle_royal_result_write_fields_return_at_000c2c, 0x1c
    .set .Lloc_000c44, sub_000c2c + 0x18
#else
    ldr r1, .Lloc_000c44
    push {r4, lr}
    str r1, [r0], #100
    bl import_veneer_0001c0
    sub r0, r0, #100
    pop {r4, pc}

@ File offset 0xc44.
.Lloc_000c44:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0xc48.
.type sub_000c48, %function
sub_000c48:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    bl import_veneer_0001e8
    ldr r1, [r4, #192]
    mov r3, #0
    mov r2, #128
    ldr r1, [r1, #44]
    strd r2, [sp]
    mov r2, r5
    bl import_veneer_0001f0
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0xc80.
.type sub_000c80, %function
sub_000c80:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    bl import_veneer_0001e8
    mov r8, r0
    ldrb r0, [r4, #212]
    mov r6, #0
    mov r7, #1
    cmp r0, #1
    bne .Lloc_000d3c
    ldr r0, [r4, #192]
    ldr r0, [r0, #64]
    movs r5, r0
    bne .Lloc_000cc8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000218

@ File offset 0xcc8.
.Lloc_000cc8:
    ldr r0, [r4, #220]
    cmp r0, #0
    beq .Lloc_000cf0
    ldr r1, [r0, #60]
    ldr r2, [r0, #68]
    ldr r0, [r0, #88]
    bl import_veneer_0001f8
    cmp r0, #0
    nop {0}
    beq .Lloc_000d24

@ File offset 0xcf0.
.Lloc_000cf0:
    mov r0, r4
    bl sub_0022b0
    cmp r0, #0
    nop {0}
    bne .Lloc_000d24
    ldrb r0, [r5, #400]
    cmp r0, #1
    beq .Lloc_000d4c
    mov r5, #3
    mov r0, r4
    bl import_veneer_0001e8
    strb r5, [r4, #212]
    str r6, [r4, #216]

@ File offset 0xd24.
.Lloc_000d24:
    mov r3, #1
    mov r2, #2
    mov r1, #0
    mov r0, r8
    str r7, [sp]
    bl import_veneer_000230

@ File offset 0xd3c.
.Lloc_000d3c:
    ldrb r0, [r4, #212]
    cmp r0, #2
    beq .Lloc_000d94
    b .Lloc_000db4

@ File offset 0xd4c.
.Lloc_000d4c:
    mov r5, #2
    mov r0, r4
    bl import_veneer_0001e8
    strb r5, [r4, #212]
    mov r2, #0
    str r6, [r4, #216]
    mov r3, #1
    mov r1, r2
    str r7, [sp]
    bl import_veneer_000230
    mov r3, #0
    ldr r0, .Lliteral_000e04
    mvn r2, #0
    mov r1, r3
    bl import_veneer_000290
    nop {0}
    nop {0}
    b .Lloc_000d24

@ File offset 0xd94.
.Lloc_000d94:
    ldr r0, [r4, #216]
    cmp r0, #0
    beq .Lloc_000dc0
    mov r5, #3
    mov r0, r4
    bl import_veneer_0001e8
    strb r5, [r4, #212]
    str r6, [r4, #216]

@ File offset 0xdb4.
.Lloc_000db4:
    mov r0, r4
    pop {r3, r4, r5, r6, r7, r8, r9, lr}
    b import_veneer_000208

@ File offset 0xdc0.
.Lloc_000dc0:
    mov r2, #0
    mov r1, r2
    mov r0, r8
    bl import_veneer_0001f8
    cmp r0, #0
    nop {0}
    beq .Lloc_000db4
    mov r3, #1
    mov r2, r3
    mov r1, #0
    mov r0, r8
    str r7, [sp]
    bl import_veneer_000230
    ldr r0, [r4, #216]
    add r0, r0, #1
    str r0, [r4, #216]
    b .Lloc_000db4

@ File offset 0xe04.
.Lliteral_000e04:
    .word 0x00050054

@ File offset 0xe08.
.type sub_000e08, %function
sub_000e08:
    push {r4, r5}
    ldr r1, [r0, #200]
    cmp r1, #0
    beq .Lloc_000e2c
    mov r1, #0
    str r1, [r0, #196]
    pop {r4, r5}
    mov r0, #1
    bx lr

@ File offset 0xe2c.
.Lloc_000e2c:
    mov r3, #1
    mov ip, #4
    mov r1, #0
    mov r4, r3

@ File offset 0xe3c.
.Lloc_000e3c:
    add r2, r0, r1, lsl #2
    add r1, r1, #1
    ldr r2, [r2, #160]
    ldr r5, [r2, #200]
    cmp r5, #0
    moveq r3, #0
    streq r4, [r2, #200]
    cmp ip, r1
    bhi .Lloc_000e3c
    cmp r3, #0
    beq .Lloc_000e74
    ldr r1, [r0, #200]
    add r1, r1, #1
    str r1, [r0, #200]

@ File offset 0xe74.
.Lloc_000e74:
    pop {r4, r5}
    mov r0, #0
    bx lr

@ File offset 0xe80.
.type sub_000e80, %function
sub_000e80:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #20
    mov r5, #0
    mov r9, r0
    ldr r0, [r0, #196]
    cmp r0, #0
    beq .Lloc_000f14
    add r0, r9, #160
    mov r4, #0
    ldm r0, {r0, r1, r2, r3}
    stm sp, {r0, r1, r2, r3}
    mov r1, sp

@ File offset 0xeb0.
.Lloc_000eb0:
    mov r3, #0
    mvn r2, #0
    mov r0, r3

@ File offset 0xebc.
.Lloc_000ebc:
    ldr ip, [r1, r0, lsl #2]
    cmp ip, #0
    ldrbne ip, [ip, #208]
    cmpne ip, r3
    movhi r2, r0
    movhi r3, ip
    add r0, r0, #1
    cmp r0, #4
    bcc .Lloc_000ebc
    cmp r2, #0
    blt .Lloc_000ef8
    ldr r3, [r1, r2, lsl #2]
    add r0, r9, r4, lsl #2
    str r3, [r0, #176]
    str r5, [r1, r2, lsl #2]

@ File offset 0xef8.
.Lloc_000ef8:
    add r4, r4, #1
    cmp r4, #4
    bcc .Lloc_000eb0
    str r5, [r9, #200]
    add sp, sp, #20
    mov r0, #1
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0xf14.
.Lloc_000f14:
    ldr r0, [r9, #192]
    mov r4, #1
    ldr r0, [r0, #64]
    movs sl, r0
    nop {0}
    bne .Lloc_000f40
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000218

@ File offset 0xf40.
.Lloc_000f40:
    ldr r0, [r9, #192]
    ldr r0, [r0, #68]
    bl import_veneer_000298
    mov r8, #0
    mov fp, #1

@ File offset 0xf54.
.Lloc_000f54:
    add r1, r9, r8, lsl #2
    add r0, r8, r8, lsl #3
    ldr r5, [r1, #160]
    add r1, r0, r8, lsl #4
    add r6, sl, r1, lsl #2
    ldr r0, [r5, #196]
    cmp r0, #0
    streq fp, [r5, #196]
    beq .Lloc_0010e0
    cmp r0, #1
    beq .Lloc_000f90
    cmp r0, #2
    moveq r0, #3
    beq .Lloc_0010dc
    b .Lloc_0010e4

@ File offset 0xf90.
.Lloc_000f90:
    ldr r1, .Lloc_001110
    ldrd r0, [r1]
    strd r0, [sp, #4]
    ldrb r0, [r6]
    cmp r0, #5
    bcc .Lloc_000fbc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000218

@ File offset 0xfbc.
.Lloc_000fbc:
    ldrb r0, [r6]
    cmp r0, #0
    beq .Lloc_000fd0
    cmp r0, #4
    bls .Lloc_000fe4

@ File offset 0xfd0.
.Lloc_000fd0:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000218

@ File offset 0xfe4.
.Lloc_000fe4:
    ldrb r0, [r6]
    mov r3, #1
    strb r0, [r5, #208]
    ldrb r1, [r6]
    add r0, sp, #4
    ldrb r0, [r0, r1]
    strb r0, [r5, #210]
    add r0, r5, r0, lsl #2
    str fp, [sp]
    ldr r2, [r0, #68]
    ldr r0, [r5, #88]
    ldr r1, [r5, #60]
    bl import_veneer_000230
    mov r0, #0
    str r0, [sp]
    mov r3, #0
    ldr r2, [r6, #48]
    ldr r0, [r5, #88]
    mov r1, r3
    bl import_veneer_0002a0
    ldr r0, [r5, #88]
    ldr r1, [r5, #4]
    mov r2, #0
    bl import_veneer_0002a8
    str fp, [sp]
    ldrb r3, [r6, #40]
    ldr r0, [r5, #88]
    ldr r1, [r5, #60]
    vmov s0, r3
    ldr r2, [r5, #84]
    mov r3, #0
    vcvt.f32.u32 s0, s0
    bl import_veneer_0002b0
    ldr r0, [r6, #44]
    mov r4, #0
    cmp r0, #0
    bls .Lloc_00109c

@ File offset 0x1078.
.Lloc_001078:
    add r0, r5, r4, lsl #2
    mov r2, #1
    ldr r1, [r0, #12]
    ldr r0, [r5, #88]
    bl import_veneer_000288
    ldr r0, [r6, #44]
    add r4, r4, #1
    cmp r0, r4
    bhi .Lloc_001078

@ File offset 0x109c.
.Lloc_00109c:
    mov r7, #3
    mov r4, #0

@ File offset 0x10a4.
.Lloc_0010a4:
    add r0, r6, r4, lsl #4
    add r1, r5, r4, lsl #2
    ldrh r0, [r0, #64]
    ldr r1, [r1, #48]
    cmp r0, #0
    ldr r0, [r5, #88]
    movne r2, #1
    moveq r2, #0
    bl import_veneer_000288
    add r4, r4, #1
    cmp r4, r7
    bcc .Lloc_0010a4
    ldr r0, [r5, #196]
    add r0, r0, #1

@ File offset 0x10dc.
.Lloc_0010dc:
    str r0, [r5, #196]

@ File offset 0x10e0.
.Lloc_0010e0:
    mov r4, #0

@ File offset 0x10e4.
.Lloc_0010e4:
    add r8, r8, #1
    cmp r8, #4
    bcc .Lloc_000f54
    cmp r4, #0
    beq .Lloc_001104
    ldr r0, [r9, #196]
    add r0, r0, #1
    str r0, [r9, #196]

@ File offset 0x1104.
.Lloc_001104:
    add sp, sp, #20
    mov r0, #0
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x1110.
.Lloc_001110:
    .fill 0x4, 1, 0x00

@ File offset 0x1114.
.type sub_001114, %function
sub_001114:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r6, r0
    vpush {d8}
    sub sp, sp, #116
    ldr r0, [r0, #204]
    cmp r0, #0
    beq .Lloc_001154
    cmp r0, #1
    moveq r0, #2
    movne r0, #1
    bne .Lloc_001148

@ File offset 0x1140.
.Lloc_001140:
    str r0, [r6, #204]

@ File offset 0x1144.
.Lloc_001144:
    mov r0, #0

@ File offset 0x1148.
.Lloc_001148:
    add sp, sp, #116
    vpop {d8}
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x1154.
.Lloc_001154:
    ldr r0, [r6, #192]
    ldr r0, [r0, #64]
    movs r9, r0
    nop {0}
    bne .Lloc_00117c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000218

@ File offset 0x117c.
.Lloc_00117c:
    vldr s16, .Lliteral_0012fc
    mov sl, #1
    mov r4, #0
    mvn fp, #0

@ File offset 0x118c.
.Lloc_00118c:
    add r0, r4, r4, lsl #3
    add r1, r0, r4, lsl #4
    ldr r0, [r6, #192]
    add r2, r6, r4, lsl #2
    add r7, r9, r1, lsl #2
    ldr r5, [r2, #160]
    ldr r8, [r0, #68]
    cmp r8, #0
    bne .Lloc_0011c4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000218

@ File offset 0x11c4.
.Lloc_0011c4:
    ldr r0, [r5, #204]
    cmp r0, #0
    beq .Lloc_0011dc
    cmp r0, #1
    beq .Lloc_0012b4
    b .Lloc_0012dc

@ File offset 0x11dc.
.Lloc_0011dc:
    mov r2, #0
    strh fp, [sp, #20]
    strh fp, [sp, #24]
    add r0, sp, #20
    mov r1, r2
    strh fp, [sp, #22]
    strh fp, [sp, #26]
    strh fp, [sp, #28]

@ File offset 0x11fc.
.Lloc_0011fc:
    add r3, r0, r2, lsl #1
    add r2, r2, #1
    add r1, r1, #2
    add ip, r0, r2, lsl #1
    strh fp, [r3, #10]
    cmp r1, #14
    add r2, r2, #1
    strh fp, [ip, #10]
    bcc .Lloc_0011fc
    mov r1, #0
    strb r1, [r0, #38]
    strb r1, [r0, #39]
    vstr s16, [r0, #56]
    vstr s16, [r0, #60]
    vstr s16, [r0, #64]
    vstr s16, [r0, #72]
    vstr s16, [r0, #76]
    vstr s16, [r0, #80]
    vstr s16, [r0, #84]
    vstr s16, [r0, #88]
    vstr s16, [r0, #92]
    str r1, [r0, #44]
    str r1, [r0, #48]
    vstr s16, [r0, #68]
    strb r1, [r0, #52]
    strb r1, [r0, #40]
    str r1, [r0, #-4]
    str r1, [r0, #-20]
    str r1, [r0, #-16]
    str r1, [r0, #-12]
    str r1, [r0, #-8]
    add r1, r7, #4
    mov r0, sp
    bl import_veneer_0002b8
    ldrb r0, [r7, #1]
    mov r3, #1
    mov r2, sp
    str r0, [sp, #16]
    ldr r0, [r5, #8]
    str r0, [sp]
    ldrb r1, [r5, #209]
    mov r0, r8
    bl import_veneer_0002c0
    nop {0}
    nop {0}
    b .Lloc_0012cc

@ File offset 0x12b4.
.Lloc_0012b4:
    ldrb r1, [r5, #209]
    mov r0, r8
    bl import_veneer_0002c8
    cmp r0, #0
    nop {0}
    beq .Lloc_0012d8

@ File offset 0x12cc.
.Lloc_0012cc:
    ldr r0, [r5, #204]
    add r0, r0, #1
    str r0, [r5, #204]

@ File offset 0x12d8.
.Lloc_0012d8:
    mov sl, #0

@ File offset 0x12dc.
.Lloc_0012dc:
    add r4, r4, #1
    cmp r4, #4
    bcc .Lloc_00118c
    cmp sl, #0
    ldrne r0, [r6, #204]
    addne r0, r0, #1
    beq .Lloc_001144
    b .Lloc_001140

@ File offset 0x12fc.
.Lliteral_0012fc:
    .fill 0x4, 1, 0x00

@ File offset 0x1300.
.type sub_001300, %function
sub_001300:
    push {r4, r5, r6, r7, r8, r9, lr}
    sub sp, sp, #132
    mov r4, r1
    mov r6, #0
    ldr r1, [r1, #48]
    mov r3, #23
    add r5, sp, #8
    stm sp, {r3, r6}
    mov r2, #4
    stm r5, {r1, r2}
    mov r3, #15
    mov r2, r6
    mov r1, r4
    bl import_veneer_000210
    ldr r1, .Lloc_0014c8
    mov r5, r0
    cmp r4, #0
    str r1, [r0]
    str r6, [r0, #192]
    str r6, [r0, #220]
    str r6, [r0, #224]
    str r6, [r0, #160]
    str r6, [r0, #164]
    str r6, [r0, #168]
    str r6, [r0, #172]
    str r6, [r0, #176]
    str r6, [r0, #180]
    str r6, [r0, #184]
    str r6, [r0, #188]
    str r6, [r0, #204]
    str r6, [r0, #200]
    str r6, [r0, #196]
    str r6, [r0, #208]
    strb r6, [r0, #212]
    str r6, [r5, #216]
    bne .Lloc_0013a4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000218

@ File offset 0x13a4.
.Lloc_0013a4:
    str r4, [r5, #192]
    ldr r6, [r4, #8]
    mov r0, r5
    bl import_veneer_0001e8
    mov r4, r0
    mov r1, #0
    bl import_veneer_000220
    mov r8, r0
    mov r1, #0
    mov r0, r4
    bl import_veneer_000228
    movs r7, r0
    nop {0}
    bne .Lloc_0013f0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000218

@ File offset 0x13f0.
.Lloc_0013f0:
    mov r1, #16
    mov r0, r7
    bl import_veneer_0002d0
    cmp r0, #0
    str r0, [r5, #224]
    bne .Lloc_00141c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000218

@ File offset 0x141c.
.Lloc_00141c:
    ldr r1, .Lloc_0014cc
    mov r2, #112
    add r0, sp, #16
    bl import_veneer_0002d8
    mov r1, #12
    mov r0, r7
    bl import_veneer_000238
    str r0, [sp, #20]
    mov r1, #14
    mov r0, r7
    bl import_veneer_000238
    str r0, [sp, #48]
    mov r1, #15
    mov r0, r7
    bl import_veneer_000238
    str r0, [sp, #76]
    mov r1, #13
    mov r0, r7
    bl import_veneer_000238
    mov r4, #0
    add r9, sp, #16
    str r0, [sp, #104]

@ File offset 0x1474.
.Lloc_001474:
    ldr r1, [r6, #8]
    mov r0, #212
    bl import_veneer_000188
    cmp r0, #0
    nop {0}
    beq .Lloc_0014a8
    rsb r1, r4, r4, lsl #3
    str r6, [sp, #8]
    add r2, r9, r1, lsl #2
    and r1, r4, #255
    mov r3, r5
    stm sp, {r7, r8}
    bl sub_000924

@ File offset 0x14a8.
.Lloc_0014a8:
    add r1, r5, r4, lsl #2
    add r4, r4, #1
    cmp r4, #4
    str r0, [r1, #160]
    bcc .Lloc_001474
    add sp, sp, #132
    mov r0, r5
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x14c8.
.Lloc_0014c8:
    .fill 0x4, 1, 0x00

@ File offset 0x14cc.
.Lloc_0014cc:
    .fill 0x4, 1, 0x00

@ File offset 0x14d0.
.type sub_0014d0, %function
sub_0014d0:
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r0
    mov r4, #0
    ldr r0, .Lloc_001528
    mov r7, r4
    str r0, [r6]

@ File offset 0x14e8.
.Lloc_0014e8:
    add r5, r6, r4, lsl #2
    ldr r0, [r5, #160]
    cmp r0, #0
    beq .Lloc_001508
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r5, #160]

@ File offset 0x1508.
.Lloc_001508:
    add r4, r4, #1
    cmp r4, #4
    bcc .Lloc_0014e8
    mov r0, r6
    bl import_veneer_000270
    pop {r4, r5, r6, r7, r8, lr}
    nop {0}
    b import_veneer_0001a0

@ File offset 0x1528.
.Lloc_001528:
    .fill 0x4, 1, 0x00

@ File offset 0x152c.
.type sub_00152c, %function
sub_00152c:
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r0
    mov r4, #0
    ldr r0, .Lloc_00157c
    mov r7, r4
    str r0, [r6]

@ File offset 0x1544.
.Lloc_001544:
    add r5, r6, r4, lsl #2
    ldr r0, [r5, #160]
    cmp r0, #0
    beq .Lloc_001564
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r5, #160]

@ File offset 0x1564.
.Lloc_001564:
    add r4, r4, #1
    cmp r4, #4
    bcc .Lloc_001544
    mov r0, r6
    pop {r4, r5, r6, r7, r8, lr}
    b import_veneer_000270

@ File offset 0x157c.
.Lloc_00157c:
    .fill 0x4, 1, 0x00

@ File offset 0x1580.
.type sub_001580, %function
sub_001580:
    push {r4, lr}
    ldr r0, [r0, #36]
    ldr r4, [r0, #60]
    cmp r4, #0
    bne .Lloc_0015a8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000218

@ File offset 0x15a8.
.Lloc_0015a8:
    ldr r4, [r4, #8]
    cmp r4, #0
    bne .Lloc_0015c8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000218

@ File offset 0x15c8.
.Lloc_0015c8:
    ldr r4, [r4, #4]
    cmp r4, #0
    bne .Lloc_0015e8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000218

@ File offset 0x15e8.
.Lloc_0015e8:
    mov r0, r4
    pop {r4, lr}
    b .Lloc_002288

@ File offset 0x15f4.
.type sub_0015f4, %function
sub_0015f4:
#ifdef CRO_USE_CPP
    cpp_body battle_royal_result_empty_callback_at_0015f4, 4
#else
    bx lr
#endif

@ File offset 0x15f8.
.type sub_0015f8, %function
sub_0015f8:
    push {r3, r4, r5, r6, r7, lr}
    mov r4, r0
    ldr r0, [r0, #36]
    ldr r5, [r0, #60]
    cmp r5, #0
    bne .Lloc_001624
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000218

@ File offset 0x1624.
.Lloc_001624:
    ldr r6, [r5, #8]
    cmp r6, #0
    bne .Lloc_001644
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000218

@ File offset 0x1644.
.Lloc_001644:
    ldr r5, [r4, #4]
    cmp r5, #0
    beq .Lloc_001674
    cmp r5, #1
    beq .Lloc_0016e4
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #36]
    mov r0, r4
    blx r2

@ File offset 0x166c.
.Lloc_00166c:
    str r5, [r4, #4]
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x1674.
.Lloc_001674:
    ldr r7, [r6, #4]
    cmp r7, #0
    bne .Lloc_001694
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000218

@ File offset 0x1694.
.Lloc_001694:
    ldrb r0, [r7, #212]
    cmp r0, #3
    bne .Lloc_00166c
    ldr r0, [r6, #8]
    cmp r0, #0
    bne .Lloc_0016c0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000218

@ File offset 0x16c0.
.Lloc_0016c0:
    mov r0, #0
    mov r3, r0
    str r0, [sp]
    mov r2, #8
    add r0, r4, #40
    bl import_veneer_0002e0
    mov r5, #1
    nop {0}
    b .Lloc_00166c

@ File offset 0x16e4.
.Lloc_0016e4:
    add r0, r4, #40
    bl import_veneer_0002e8
    cmp r0, #0
    movne r5, #2
    b .Lloc_00166c

@ File offset 0x16f8.
.type sub_0016f8, %function
sub_0016f8:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #36]
    ldr r5, [r0, #60]
    cmp r5, #0
    bne .Lloc_001724
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000218

@ File offset 0x1724.
.Lloc_001724:
    ldr r0, [r5, #8]
    cmp r0, #0
    bne .Lloc_001744
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000218

@ File offset 0x1744.
.Lloc_001744:
    ldr r0, [r4, #76]
    cmp r0, #0
    mov r0, #1
    streq r0, [r4, #76]
    moveq r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x175c.
.type sub_00175c, %function
sub_00175c:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    ldr r0, [r0, #36]
    ldr r6, [r0, #60]
    cmp r6, #0
    bne .Lloc_001788
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000218

@ File offset 0x1788.
.Lloc_001788:
    ldr r5, [r6, #8]
    cmp r5, #0
    bne .Lloc_0017a8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000218

@ File offset 0x17a8.
.Lloc_0017a8:
    ldr r0, [r4, #72]
    cmp r0, #0
    beq .Lloc_0017d0
    cmp r0, #1
    movne r0, #1
    bne .Lloc_0018a0
    ldr r5, [r5, #4]
    cmp r5, #0
    bne .Lloc_00187c
    b .Lloc_001868

@ File offset 0x17d0.
.Lloc_0017d0:
    ldr r7, [r6, #4]
    cmp r7, #0
    bne .Lloc_0017f0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000218

@ File offset 0x17f0.
.Lloc_0017f0:
    mov r0, r7
    bl sub_001cb8
    mov r0, r5
    nop {0}
    bl sub_001eb0
    ldr r6, [r5, #4]
    cmp r6, #0
    bne .Lloc_001824
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000218

@ File offset 0x1824.
.Lloc_001824:
    mov r1, r6
    mov r0, r7
    bl sub_001cb0
    ldr r5, [r5, #8]
    cmp r5, #0
    bne .Lloc_001850
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000218

@ File offset 0x1850.
.Lloc_001850:
    mov r1, r5
    mov r0, r7
    bl sub_001ca8
    nop {0}
    nop {0}
    b .Lloc_001890

@ File offset 0x1868.
.Lloc_001868:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000218

@ File offset 0x187c.
.Lloc_00187c:
    mov r0, r5
    bl sub_001114
    cmp r0, #0
    nop {0}
    beq .Lloc_00189c

@ File offset 0x1890.
.Lloc_001890:
    ldr r0, [r4, #72]
    add r0, r0, #1
    str r0, [r4, #72]

@ File offset 0x189c.
.Lloc_00189c:
    mov r0, #0

@ File offset 0x18a0.
.Lloc_0018a0:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x18a4.
.type sub_0018a4, %function
sub_0018a4:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r1
    bl import_veneer_0002f0
    ldr r1, .Lloc_0018ec
    mov r3, #0
    mov r5, r3
    str r1, [r0]
    add r1, r0, #40
    mov r6, r3
    mov r7, r3
    mov r8, r3
    mov ip, r3
    stm r1, {r3, r5, r6, r7, r8, ip}
    strb r3, [r0, #64]
    str r3, [r0, #76]
    str r3, [r0, #72]
    str r4, [r0, #36]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x18ec.
.Lloc_0018ec:
    .fill 0x4, 1, 0x00

@ File offset 0x18f0.
.type sub_0018f0, %function
sub_0018f0:
#ifdef CRO_USE_CPP
    cpp_body battle_royal_result_call_sequence_at_0018f0_uint32, 0x24
    .set .Lloc_001910, sub_0018f0 + 0x20
#else
    ldr r1, .Lloc_001910
    push {r4, lr}
    str r1, [r0], #40
    bl import_veneer_0002f8
    sub r0, r0, #40
    bl import_veneer_000300
    pop {r4, lr}
    b import_veneer_0001a0

@ File offset 0x1910.
.Lloc_001910:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x1914.
.type sub_001914, %function
sub_001914:
#ifdef CRO_USE_CPP
    cpp_body battle_royal_result_call_and_return_at_001914_uint32, 0x20
    .set .Lloc_001930, sub_001914 + 0x1c
#else
    ldr r1, .Lloc_001930
    push {r4, lr}
    str r1, [r0], #40
    bl import_veneer_0002f8
    pop {r4, lr}
    sub r0, r0, #40
    b import_veneer_000300

@ File offset 0x1930.
.Lloc_001930:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x1934.
.type sub_001934, %function
sub_001934:
    push {r4, r5, r6, r7, r8, r9, sl, fp, ip, lr}
    mov r2, #16777216
    mov r8, r1
    mov r1, #4194304
    bl import_veneer_000308
    ldr r1, .Lloc_001a40
    mov r5, #0
    cmp r8, #0
    str r1, [r0]
    str r5, [r0, #60]
    str r5, [r0, #64]
    mov r6, r0
    str r5, [r0, #68]
    bne .Lloc_001980
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000218

@ File offset 0x1980.
.Lloc_001980:
    ldr sl, [r6, #8]
    mov r0, #404
    ldr r1, [sl, #8]
    bl import_veneer_000188
    cmp r0, #0
    nop {0}
    beq .Lloc_0019b4
    ldr r1, .Lloc_001a44
    mov r3, #4
    mov r2, #100
    bl import_veneer_0001b0
    mov r1, #1
    strb r1, [r0, #400]

@ File offset 0x19b4.
.Lloc_0019b4:
    ldr r2, .Lliteral_001a48
    mov r1, r8
    str r0, [r6, #64]
    bl import_veneer_0002d8
    mov r9, #4
    mov r4, #0
    mov fp, #48

@ File offset 0x19d0.
.Lloc_0019d0:
    add r0, r4, r4, lsl #3
    add r5, r0, r4, lsl #4
    add r7, r8, r5, lsl #2
    ldr r0, [r7, #48]
    cmp r0, #0
    beq .Lloc_001a1c
    ldr r1, [sl, #8]
    mov r0, #16
    bl import_veneer_000188
    cmp r0, #0
    nop {0}
    beq .Lloc_001a0c
    ldr r2, [sl, #8]
    ldr r1, [r7, #48]
    bl import_veneer_000310

@ File offset 0x1a0c.
.Lloc_001a0c:
    ldr r1, [r6, #64]
    add r2, fp, r5, lsl #2
    str r0, [r1, r2]
    b .Lloc_001a2c

@ File offset 0x1a1c.
.Lloc_001a1c:
    ldr r1, [r6, #64]
    add r2, fp, r5, lsl #2
    mov r0, #0
    str r0, [r1, r2]

@ File offset 0x1a2c.
.Lloc_001a2c:
    add r4, r4, #1
    cmp r4, r9
    bcc .Lloc_0019d0
    mov r0, r6
    pop {r4, r5, r6, r7, r8, r9, sl, fp, ip, pc}

@ File offset 0x1a40.
.Lloc_001a40:
    .fill 0x4, 1, 0x00

@ File offset 0x1a44.
.Lloc_001a44:
    .fill 0x4, 1, 0x00

@ File offset 0x1a48.
.Lliteral_001a48:
    .word 0x00000191

@ File offset 0x1a4c.
.type sub_001a4c, %function
sub_001a4c:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r5, r0
    mov r4, #0
    mov r7, #4
    ldr r0, .Lloc_001aec
    mov r8, r4
    mov r9, #48
    str r0, [r5]

@ File offset 0x1a6c.
.Lloc_001a6c:
    add r1, r4, r4, lsl #3
    ldr r0, [r5, #64]
    add r1, r1, r4, lsl #4
    add r6, r9, r1, lsl #2
    ldr r0, [r0, r6]
    cmp r0, #0
    beq .Lloc_001a9c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    ldr r0, [r5, #64]
    str r8, [r0, r6]

@ File offset 0x1a9c.
.Lloc_001a9c:
    add r4, r4, #1
    cmp r7, r4
    bhi .Lloc_001a6c
    ldr r0, [r5, #64]
    cmp r0, #0
    beq .Lloc_001ad8
    ldr r1, .Lloc_001af0
    mov r4, r0
    mov r3, #4
    mov r2, #100
    bl import_veneer_000318
    mov r0, r4
    nop {0}
    bl import_veneer_0001a0
    str r8, [r5, #64]

@ File offset 0x1ad8.
.Lloc_001ad8:
    mov r0, r5
    bl import_veneer_000320
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    nop {0}
    b import_veneer_0001a0

@ File offset 0x1aec.
.Lloc_001aec:
    .fill 0x4, 1, 0x00

@ File offset 0x1af0.
.Lloc_001af0:
    .fill 0x4, 1, 0x00

@ File offset 0x1af4.
.type sub_001af4, %function
sub_001af4:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r5, r0
    mov r4, #0
    mov r7, #4
    ldr r0, .Lloc_001b8c
    mov r8, r4
    mov r9, #48
    str r0, [r5]

@ File offset 0x1b14.
.Lloc_001b14:
    add r1, r4, r4, lsl #3
    ldr r0, [r5, #64]
    add r1, r1, r4, lsl #4
    add r6, r9, r1, lsl #2
    ldr r0, [r0, r6]
    cmp r0, #0
    beq .Lloc_001b44
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    ldr r0, [r5, #64]
    str r8, [r0, r6]

@ File offset 0x1b44.
.Lloc_001b44:
    add r4, r4, #1
    cmp r7, r4
    bhi .Lloc_001b14
    ldr r4, [r5, #64]
    cmp r4, #0
    beq .Lloc_001b80
    ldr r1, .Lloc_001b90
    mov r3, #4
    mov r2, #100
    mov r0, r4
    bl import_veneer_000318
    mov r0, r4
    nop {0}
    bl import_veneer_0001a0
    str r8, [r5, #64]

@ File offset 0x1b80.
.Lloc_001b80:
    mov r0, r5
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    b import_veneer_000320

@ File offset 0x1b8c.
.Lloc_001b8c:
    .fill 0x4, 1, 0x00

@ File offset 0x1b90.
.Lloc_001b90:
    .fill 0x4, 1, 0x00

@ File offset 0x1b94.
.type sub_001b94, %function
sub_001b94:
#ifdef CRO_USE_CPP
    cpp_body battle_royal_result_return_constant, 8
#else
    mov r0, #4
    bx lr
#endif

@ File offset 0x1b9c.
.type sub_001b9c, %function
sub_001b9c:
#ifdef CRO_USE_CPP
    cpp_body battle_royal_result_get_word_4, 8
#else
    ldr r0, [r0, #4]
    bx lr
#endif

@ File offset 0x1ba4.
.type sub_001ba4, %function
sub_001ba4:
#ifdef CRO_USE_CPP
    cpp_body battle_royal_result_return_1_at_001ba4, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x1bac.
.type sub_001bac, %function
sub_001bac:
#ifdef CRO_USE_CPP
    cpp_body battle_royal_result_return_0_at_001bac, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x1bb4.
.type sub_001bb4, %function
sub_001bb4:
#ifdef CRO_USE_CPP
    cpp_body battle_royal_result_return_2_at_001bb4, 8
#else
    mov r0, #2
    bx lr
#endif

@ File offset 0x1bbc.
.type sub_001bbc, %function
sub_001bbc:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    ldr r0, [r0, #8]
    ldr r1, [r0, #8]
    mov r0, #8
    bl import_veneer_000188
    cmp r0, #0
    beq .Lloc_001bec
    ldr r1, [r4, #4]
    pop {r4, lr}
    b .Lloc_002148

@ File offset 0x1bec.
.Lloc_001bec:
    pop {r4, pc}

@ File offset 0x1bf0.
.type sub_001bf0, %function
sub_001bf0:
#ifdef CRO_USE_CPP
    cpp_body battle_royal_result_return_0_at_001bac, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x1bf8.
.type sub_001bf8, %function
sub_001bf8:
    push {r4, lr}
    ldr r0, [r0, #4]
    ldr r0, [r0, #8]
    ldr r1, [r0, #8]
    mov r0, #4
    bl import_veneer_000188
    cmp r0, #0
    beq .Lloc_001c20
    ldr r1, .Lloc_001c24
    str r1, [r0]

@ File offset 0x1c20.
.Lloc_001c20:
    pop {r4, pc}

@ File offset 0x1c24.
.Lloc_001c24:
    .fill 0x4, 1, 0x00

@ File offset 0x1c28.
.type sub_001c28, %function
sub_001c28:
#ifdef CRO_USE_CPP
    cpp_body battle_royal_result_return_1_at_001ba4, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x1c30.
.type sub_001c30, %function
sub_001c30:
    push {r4, lr}
    ldr r0, [r0, #4]
    ldr r0, [r0, #8]
    ldr r0, [r0, #8]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    mov r1, r0
    mov r0, #88
    bl import_veneer_000328
    cmp r0, #0
    beq .Lloc_001c70
    ldr r1, .Lloc_001c88
    mov r3, #1
    mov r2, #88
    bl import_veneer_0001b0

@ File offset 0x1c70.
.Lloc_001c70:
    mov r1, #1
    mov r2, #2
    strb r1, [r0]
    strb r2, [r0, #56]
    strb r1, [r0, #28]
    pop {r4, pc}

@ File offset 0x1c88.
.Lloc_001c88:
    .fill 0x4, 1, 0x00

@ File offset 0x1c8c.
.type sub_001c8c, %function
sub_001c8c:
#ifdef CRO_USE_CPP
    cpp_body battle_royal_result_write_fields_return_at_001c8c, 0x14
    .set .Lloc_001c9c, sub_001c8c + 0x10
#else
    ldr r2, .Lloc_001c9c
    str r1, [r0, #4]
    str r2, [r0]
    bx lr

@ File offset 0x1c9c.
.Lloc_001c9c:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x1ca0.
.type sub_001ca0, %function
sub_001ca0:
#ifdef CRO_USE_CPP
    cpp_body battle_royal_result_forward_at_001ca0, 0x4
#else
    b import_veneer_0001a0
#endif

@ File offset 0x1ca4.
.type sub_001ca4, %function
sub_001ca4:
#ifdef CRO_USE_CPP
    cpp_body battle_royal_result_empty_callback_at_0015f4, 4
#else
    bx lr
#endif

@ File offset 0x1ca8.
.type sub_001ca8, %function
sub_001ca8:
#ifdef CRO_USE_CPP
    cpp_body battle_royal_result_forward_loaded_at_001ca8, 0x8
#else
    ldr r0, [r0, #16]
    b import_veneer_000330
#endif

@ File offset 0x1cb0.
.type sub_001cb0, %function
sub_001cb0:
#ifdef CRO_USE_CPP
    cpp_body battle_royal_result_forward_loaded_at_001cb0, 0x8
#else
    ldr r0, [r0, #12]
    b import_veneer_000330
#endif

@ File offset 0x1cb8.
.type sub_001cb8, %function
sub_001cb8:
#ifdef CRO_USE_CPP
    cpp_body battle_royal_result_call_sequence_value_at_001cb8, 0x24
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    bl import_veneer_000338
    ldr r0, [r4, #8]
    bl import_veneer_000338
    ldrd r0, [r4, #4]
    strd r0, [r4, #12]
    pop {r4, pc}
#endif

@ File offset 0x1cdc.
.type sub_001cdc, %function
sub_001cdc:
    ldr r0, [r0, #84]
    mov r0, r0
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    mov r5, r1
    bl import_veneer_000340
    ldr r0, [r4, #8]
    mov r1, r5
    pop {r4, r5, r6, lr}
    b import_veneer_000340

@ File offset 0x1d08.
.type sub_001d08, %function
sub_001d08:
    ldr r0, [r0, #84]
    mov r0, r0
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    bl import_veneer_000348
    ldr r0, [r4, #8]
    pop {r4, lr}
    b import_veneer_000348

@ File offset 0x1d2c.
.type sub_001d2c, %function
sub_001d2c:
    push {r4, r5, r6, lr}
    mov r5, r1
    ldr r1, .Lloc_001db8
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
    ldr r6, .Lloc_001dbc
    cmp r0, #0
    beq .Lloc_001d78
    mov r1, r5
    bl import_veneer_000350
    str r6, [r0]

@ File offset 0x1d78.
.Lloc_001d78:
    str r0, [r4, #4]
    ldr r1, [r5, #8]
    mov r0, #160
    bl import_veneer_000188
    cmp r0, #0
    nop {0}
    beq .Lloc_001da0
    mov r1, r5
    bl import_veneer_000350
    str r6, [r0]

@ File offset 0x1da0.
.Lloc_001da0:
    ldr r1, [r4, #4]
    str r0, [r4, #8]
    str r0, [r4, #16]
    mov r0, r4
    str r1, [r4, #12]
    pop {r4, r5, r6, pc}

@ File offset 0x1db8.
.Lloc_001db8:
    .fill 0x4, 1, 0x00

@ File offset 0x1dbc.
.Lloc_001dbc:
    .fill 0x4, 1, 0x00

@ File offset 0x1dc0.
.type sub_001dc0, %function
sub_001dc0:
    ldr r1, .Lloc_001e38
    push {r4, r5, r6, lr}
    mov r4, r0
    str r1, [r0]
    ldr r0, [r0, #4]
    bl import_veneer_000338
    ldr r0, [r4, #8]
    bl import_veneer_000338
    add r1, r4, #4
    add r3, r4, #12
    ldm r1, {r1, r2}
    mov r5, #0
    stm r3, {r1, r2}
    ldr r0, [r4, #8]
    cmp r0, #0
    beq .Lloc_001e10
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #8]

@ File offset 0x1e10.
.Lloc_001e10:
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_001e2c
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #4]

@ File offset 0x1e2c.
.Lloc_001e2c:
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_0001a0

@ File offset 0x1e38.
.Lloc_001e38:
    .fill 0x4, 1, 0x00

@ File offset 0x1e3c.
.type sub_001e3c, %function
sub_001e3c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, .Lloc_001eac
    str r0, [r4]
    ldr r0, [r4, #4]
    bl import_veneer_000338
    ldr r0, [r4, #8]
    bl import_veneer_000338
    ldr r0, [r4, #8]
    ldr r1, [r4, #4]
    mov r5, #0
    str r0, [r4, #16]
    cmp r0, #0
    str r1, [r4, #12]
    beq .Lloc_001e88
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #8]

@ File offset 0x1e88.
.Lloc_001e88:
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_001ea4
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #4]

@ File offset 0x1ea4.
.Lloc_001ea4:
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x1eac.
.Lloc_001eac:
    .fill 0x4, 1, 0x00

@ File offset 0x1eb0.
.type sub_001eb0, %function
sub_001eb0:
#ifdef CRO_USE_CPP
    cpp_body battle_royal_result_call_and_return_at_001eb0_uint32, 0x24
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #8]
    mov r1, #0
    bl import_veneer_000200
    ldr r0, [r4, #4]
    pop {r4, lr}
    mov r1, #0
    b import_veneer_000200
#endif

@ File offset 0x1ed4.
.type sub_001ed4, %function
sub_001ed4:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #16]
    cmp r0, #0
    movne r0, #1
    bne .Lloc_001f0c
    ldr r0, [r4, #4]
    bl sub_000e08
    cmp r0, #0
    beq .Lloc_001f08
    ldr r0, [r4, #16]
    add r0, r0, #1
    str r0, [r4, #16]

@ File offset 0x1f08.
.Lloc_001f08:
    mov r0, #0

@ File offset 0x1f0c.
.Lloc_001f0c:
    pop {r4, pc}

@ File offset 0x1f10.
.type sub_001f10, %function
sub_001f10:
    push {r4, r5, r6, lr}
    movs r6, r1
    mov r4, r0
    bne .Lloc_001f34
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000218

@ File offset 0x1f34.
.Lloc_001f34:
    ldr r0, [r4, #12]
    ldr r5, [r6, #8]
    cmp r0, #0
    beq .Lloc_001f78
    cmp r0, #1
    movne r0, #1
    bne .Lloc_001f74
    ldr r0, [r4, #4]
    bl sub_000e80
    cmp r0, #0
    nop {0}
    beq .Lloc_001f70

@ File offset 0x1f64.
.Lloc_001f64:
    ldr r0, [r4, #12]
    add r0, r0, #1
    str r0, [r4, #12]

@ File offset 0x1f70.
.Lloc_001f70:
    mov r0, #0

@ File offset 0x1f74.
.Lloc_001f74:
    pop {r4, r5, r6, pc}

@ File offset 0x1f78.
.Lloc_001f78:
    ldr r0, [r4, #8]
    cmp r0, #0
    bne .Lloc_001fa8
    ldr r1, [r5, #8]
    mov r0, #172
    bl import_veneer_000188
    cmp r0, #0
    movne r1, r6
    blne sub_00072c
    mov r1, #1
    str r0, [r4, #8]
    bl import_veneer_000358

@ File offset 0x1fa8.
.Lloc_001fa8:
    ldr r0, [r4, #4]
    cmp r0, #0
    bne .Lloc_001f64
    ldr r1, [r5, #8]
    mov r0, #228
    bl import_veneer_000188
    cmp r0, #0
    movne r1, r6
    blne sub_001300
    mov r1, #1
    str r0, [r4, #4]
    bl import_veneer_000358
    nop {0}
    nop {0}
    b .Lloc_001f64

@ File offset 0x1fe4.
.type sub_001fe4, %function
sub_001fe4:
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [r0, #8]
    mov r4, #0
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    ldr r0, [r5, #4]
    movne r4, #1
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    movne r4, #1
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x2028.
.type sub_002028, %function
sub_002028:
#ifdef CRO_USE_CPP
    cpp_body battle_royal_result_write_fields_return_at_002028, 0x24
    .set .Lloc_002048, sub_002028 + 0x20
#else
    ldr r1, .Lloc_002048
    str r1, [r0]
    mov r1, #0
    str r1, [r0, #8]
    str r1, [r0, #4]
    str r1, [r0, #12]
    str r1, [r0, #16]
    bx lr

@ File offset 0x2048.
.Lloc_002048:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x204c.
.type sub_00204c, %function
sub_00204c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r2, .Lloc_0020a8
    ldr r1, [r0, #4]
    mov r5, #0
    str r2, [r0]
    cmp r1, #0
    beq .Lloc_002080
    ldr r0, [r1]
    ldr r2, [r0, #24]
    mov r0, r1
    blx r2
    str r5, [r4, #4]

@ File offset 0x2080.
.Lloc_002080:
    ldr r0, [r4, #8]
    cmp r0, #0
    beq .Lloc_00209c
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #8]

@ File offset 0x209c.
.Lloc_00209c:
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_0001a0

@ File offset 0x20a8.
.Lloc_0020a8:
    .fill 0x4, 1, 0x00

@ File offset 0x20ac.
.type sub_0020ac, %function
sub_0020ac:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    ldr r1, .Lloc_002100
    mov r5, #0
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_0020dc
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #4]

@ File offset 0x20dc.
.Lloc_0020dc:
    ldr r0, [r4, #8]
    cmp r0, #0
    beq .Lloc_0020f8
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #8]

@ File offset 0x20f8.
.Lloc_0020f8:
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x2100.
.Lloc_002100:
    .fill 0x4, 1, 0x00

@ File offset 0x2104.
.type sub_002104, %function
sub_002104:
    cmp r1, #0
    push {r4, lr}
    ldr r1, [r0, #4]
    mov r4, r0
    mov r0, #0
    ldr r1, [r1, #8]
    bne .Lloc_002144
    mov r0, #80
    ldr r1, [r1, #8]
    bl import_veneer_000188
    cmp r0, #0
    ldrne r1, [r4, #4]
    blne sub_0018a4
    mov r1, #1
    strb r1, [r0, #28]
    strb r1, [r0, #29]

@ File offset 0x2144.
.Lloc_002144:
    pop {r4, pc}

@ File offset 0x2148.
.Lloc_002148:
    ldr r2, .Lloc_002158
    str r1, [r0, #4]
    str r2, [r0]
    bx lr

@ File offset 0x2158.
.Lloc_002158:
    .fill 0x4, 1, 0x00

@ File offset 0x215c.
.type sub_00215c, %function
sub_00215c:
#ifdef CRO_USE_CPP
    cpp_body battle_royal_result_return_minus_1_at_00215c, 8
#else
    mvn r0, #0
    bx lr
#endif

@ File offset 0x2164.
.type sub_002164, %function
sub_002164:
    push {r4, r5, r6, lr}
    ldr r4, [r0, #40]!
    ldr r5, [r0, #40]
    cmp r4, #0
    bne .Lloc_00218c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000218

@ File offset 0x218c.
.Lloc_00218c:
    str r4, [r5, #68]
    pop {r4, r5, r6, pc}

@ File offset 0x2194.
.type sub_002194, %function
sub_002194:
    push {r4, lr}
    ldr r0, [r0, #88]
    mov r4, #1
    cmp r0, #0
    beq .Lloc_0021b4
    bl sub_001fe4
    cmp r0, #0
    movne r4, #0

@ File offset 0x21b4.
.Lloc_0021b4:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x21bc.
.type sub_0021bc, %function
sub_0021bc:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #12]
    mov r1, #1
    bl import_veneer_000360
    ldr r3, [r4, #32]
    mov r2, r0
    mov r1, #4
    mov r0, r3
    bl import_veneer_000368
    ldr r1, [r4, #32]!
    ldr r0, [r4, #48]
    str r1, [r0, #48]
    pop {r4, pc}

@ File offset 0x21f4.
.type sub_0021f4, %function
sub_0021f4:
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
    mov r2, #239
    mov r1, r3
    bl import_veneer_000370
    mov r0, #10
    bl import_veneer_000378
    mov r1, #0
    stm sp, {r1, r5, r6}
    mov r2, r0
    ldr ip, [r4, #12]
    mov r3, #4
    mov r1, #1
    mov r0, ip
    bl import_veneer_000370
    add sp, sp, #16
    pop {r4, r5, r6, pc}

@ File offset 0x2258.
.type sub_002258, %function
sub_002258:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #40]
    mov r5, #1
    bl import_veneer_000298
    ldr r1, [r4, #80]!
    ldr r0, [r4, #8]
    bl sub_001f10
    cmp r0, #0
    moveq r5, #0
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0x2288.
.Lloc_002288:
    push {r4, r5, r6, lr}
    mov r4, r0
    mov r5, #1
    bl import_veneer_0001e8
    mov r1, #0
    strb r5, [r4, #212]
    mov r0, r4
    str r1, [r4, #216]
    pop {r4, r5, r6, lr}
    mov r0, r0

@ File offset 0x22b0.
.type sub_0022b0, %function
sub_0022b0:
    push {r3, r4, r5, r6, r7, lr}
    mov r4, r0
    mov r1, #0
    ldr r0, [r0, #208]
    str r1, [r4, #220]
    cmp r0, #4
    movcs r0, #0
    bcs .Lloc_002370
    add r0, r4, r0, lsl #2
    mov r5, #1
    ldr r0, [r0, #176]
    mov r3, r5
    str r0, [r4, #220]
    str r5, [sp]
    ldr r1, [r0, #60]
    ldr r2, [r0, #68]
    ldr r0, [r0, #88]
    bl import_veneer_000230
    ldr r0, [r4, #220]
    ldrb r1, [r0, #210]
    cmp r1, #2
    bne .Lloc_002320
    str r5, [sp]
    ldr r1, [r0, #60]
    ldr r2, [r0, #72]
    ldr r0, [r0, #88]
    mov r3, #1
    bl import_veneer_000230

@ File offset 0x2320.
.Lloc_002320:
    add r5, r4, #220
    ldm r5, {r5, r6}
    cmp r6, #0
    beq .Lloc_002374
    ldr r1, [r5, #64]
    ldr r0, [r1, #12]
    cmp r0, #0
    blne import_veneer_000390
    ldr r1, [r5, #64]
    mov r0, r6
    bl import_veneer_000398

@ File offset 0x234c.
.Lloc_00234c:
    mov r3, #0
    ldr r0, .Lliteral_002394
    mvn r2, #0
    mov r1, r3
    bl import_veneer_000290
    ldr r0, [r4, #208]
    add r0, r0, #1
    str r0, [r4, #208]
    mov r0, #1

@ File offset 0x2370.
.Lloc_002370:
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x2374.
.Lloc_002374:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000218
    nop {0}
    nop {0}
    b .Lloc_00234c

@ File offset 0x2394.
.Lliteral_002394:
    .word 0x00050053

@ File offset 0x2398.
.type sub_002398, %function
sub_002398:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #100]
    cmp r0, #0
    beq .Lloc_0023b8
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000380

@ File offset 0x23b8.
.Lloc_0023b8:
    ldr r0, [r4, #88]
    bl sub_001ed4
    cmp r0, #0
    nop {0}
    beq .Lloc_0023d8
    ldr r0, [r4, #100]
    add r0, r0, #1
    str r0, [r4, #100]

@ File offset 0x23d8.
.Lloc_0023d8:
    mov r0, #1
    pop {r4, pc}

@ File offset 0x23e0.
.type sub_0023e0, %function
sub_0023e0:
    push {r4, r5, r6, r7, r8, lr}
    movs r5, r1
    mov r4, r0
    mov r7, r2
    bne .Lloc_002408
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000218

@ File offset 0x2408.
.Lloc_002408:
    str r5, [r4, #80]
    ldr r5, [r5, #8]
    cmp r5, #0
    bne .Lloc_00242c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000218

@ File offset 0x242c.
.Lloc_00242c:
    ldr r1, [r5, #8]
    mov r0, #20
    bl import_veneer_000188
    cmp r0, #0
    movne r1, r5
    blne sub_001d2c
    str r0, [r4, #84]
    ldr r1, [r5, #8]
    mov r0, #20
    bl import_veneer_000188
    cmp r0, #0
    nop {0}
    blne sub_002028
    str r0, [r4, #88]
    ldr r1, [r5, #8]
    mov r0, #12
    bl import_veneer_000188
    cmp r0, #0
    nop {0}
    beq .Lloc_002488
    add r1, r4, #84
    ldm r1, {r1, r2}
    bl sub_0025f0

@ File offset 0x2488.
.Lloc_002488:
    str r0, [r4, #92]
    ldr r6, [r4, #80]
    movs r5, r0
    bne .Lloc_0024ac
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000218

@ File offset 0x24ac.
.Lloc_0024ac:
    mov r1, r7
    mov r0, r4
    str r5, [r6, #60]
    pop {r4, r5, r6, r7, r8, lr}
    b import_veneer_000388

@ File offset 0x24c0.
.type sub_0024c0, %function
sub_0024c0:
#ifdef CRO_USE_CPP
    cpp_body battle_royal_result_write_fields_return_at_0024c0, 0x34
    .set .Lloc_0024f0, sub_0024c0 + 0x30
#else
    push {r4, lr}
    bl import_veneer_0003a0
    ldr r2, .Lloc_0024f0
    mov r1, #0
    str r1, [r0, #80]
    str r2, [r0]
    str r1, [r0, #84]
    str r1, [r0, #88]
    str r1, [r0, #92]
    str r1, [r0, #100]
    str r1, [r0, #96]
    pop {r4, pc}

@ File offset 0x24f0.
.Lloc_0024f0:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x24f4.
.type sub_0024f4, %function
sub_0024f4:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r2, .Lloc_002574
    ldr r1, [r0, #92]
    mov r5, #0
    str r2, [r0]
    cmp r1, #0
    beq .Lloc_002528
    ldr r0, [r1]
    ldr r2, [r0, #4]
    mov r0, r1
    blx r2
    str r5, [r4, #92]

@ File offset 0x2528.
.Lloc_002528:
    ldr r0, [r4, #84]
    cmp r0, #0
    beq .Lloc_002544
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #84]

@ File offset 0x2544.
.Lloc_002544:
    ldr r0, [r4, #88]
    cmp r0, #0
    beq .Lloc_002560
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #88]

@ File offset 0x2560.
.Lloc_002560:
    mov r0, r4
    bl import_veneer_0003a8
    pop {r4, r5, r6, lr}
    nop {0}
    b import_veneer_0001a0

@ File offset 0x2574.
.Lloc_002574:
    .fill 0x4, 1, 0x00

@ File offset 0x2578.
.type sub_002578, %function
sub_002578:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #92]
    ldr r1, .Lloc_0025ec
    mov r5, #0
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_0025a8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #92]

@ File offset 0x25a8.
.Lloc_0025a8:
    ldr r0, [r4, #84]
    cmp r0, #0
    beq .Lloc_0025c4
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #84]

@ File offset 0x25c4.
.Lloc_0025c4:
    ldr r0, [r4, #88]
    cmp r0, #0
    beq .Lloc_0025e0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #88]

@ File offset 0x25e0.
.Lloc_0025e0:
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_0003a8

@ File offset 0x25ec.
.Lloc_0025ec:
    .fill 0x4, 1, 0x00

@ File offset 0x25f0.
.type sub_0025f0, %function
sub_0025f0:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, .Lloc_002658
    movs r5, r1
    mov r6, r2
    str r0, [r4]
    mov r0, #0
    str r0, [r4, #4]
    str r0, [r4, #8]
    bne .Lloc_00262c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000218

@ File offset 0x262c.
.Lloc_00262c:
    cmp r6, #0
    bne .Lloc_002648
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000218

@ File offset 0x2648.
.Lloc_002648:
    add r0, r4, #4
    stm r0, {r5, r6}
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x2658.
.Lloc_002658:
    .fill 0x4, 1, 0x00

@ File offset 0x265c.
.type sub_00265c, %function
sub_00265c:
#ifdef CRO_USE_CPP
    cpp_body battle_royal_result_forward_at_00265c, 0x4
#else
    b import_veneer_0001a0
#endif

@ File offset 0x2660.
.type sub_002660, %function
sub_002660:
#ifdef CRO_USE_CPP
    cpp_body battle_royal_result_empty_callback_at_0015f4, 4
#else
    bx lr
#endif

@ File offset 0x2664.
.type sub_002664, %function
sub_002664:
#ifdef CRO_USE_CPP
    cpp_body battle_royal_result_field_access_at_002664_uint32, 0x2c
#else
    mov r1, #0
    strh r1, [r0]
    strb r1, [r0, #2]
    strb r1, [r0, #3]
    strb r1, [r0, #4]
    strb r1, [r0, #5]
    str r1, [r0, #8]
    mov r2, #100
    strh r1, [r0, #12]
    strh r2, [r0, #14]
    bx lr
#endif

@ File offset 0x2690.
.type sub_002690, %function
sub_002690:
#ifdef CRO_USE_CPP
    cpp_body battle_royal_result_return_1_at_001ba4, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x2698.
.type sub_002698, %function
sub_002698:
#ifdef CRO_USE_CPP
    cpp_body battle_royal_result_return_1_at_001ba4, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x26a0.
.type sub_0026a0, %function
sub_0026a0:
#ifdef CRO_USE_CPP
    cpp_body battle_royal_result_return_1_at_001ba4, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x26a8.
.type sub_0026a8, %function
sub_0026a8:
#ifdef CRO_USE_CPP
    cpp_body battle_royal_result_empty_callback_at_0015f4, 4
#else
    bx lr
#endif

@ File offset 0x26ac.
.type sub_0026ac, %function
sub_0026ac:
#ifdef CRO_USE_CPP
    cpp_body battle_royal_result_empty_callback_at_0015f4, 4
#else
    bx lr
#endif

@ File offset 0x26b0.
.type sub_0026b0, %function
sub_0026b0:
#ifdef CRO_USE_CPP
    cpp_body battle_royal_result_empty_callback_at_0015f4, 4
#else
    bx lr
#endif

@ File offset 0x26b4.
.type sub_0026b4, %function
sub_0026b4:
#ifdef CRO_USE_CPP
    cpp_body battle_royal_result_empty_callback_at_0015f4, 4
#else
    bx lr
#endif

@ File offset 0x26b8.
.type sub_0026b8, %function
sub_0026b8:
#ifdef CRO_USE_CPP
    cpp_body battle_royal_result_empty_callback_at_0015f4, 4
#else
    bx lr
#endif

@ File offset 0x26bc.
.type sub_0026bc, %function
sub_0026bc:
#ifdef CRO_USE_CPP
    cpp_body battle_royal_result_empty_callback_at_0015f4, 4
#else
    bx lr
#endif

@ File offset 0x26c0.
.type sub_0026c0, %function
sub_0026c0:
#ifdef CRO_USE_CPP
    cpp_body battle_royal_result_empty_callback_at_0015f4, 4
#else
    bx lr
#endif

@ File offset 0x26c4.
.type sub_0026c4, %function
sub_0026c4:
#ifdef CRO_USE_CPP
    cpp_body battle_royal_result_empty_callback_at_0015f4, 4
#else
    bx lr
#endif

@ File offset 0x26c8.
.type sub_0026c8, %function
sub_0026c8:
    push {r4, r5, r6, r7, r8, r9, lr}
    sub sp, sp, #28
    mov r3, #3
    mov r2, #28
    ldr r1, .Lloc_00274c
    bl import_veneer_0001b0
    mov r7, #0
    mov r1, #1
    strb r1, [r0, #85]
    mov r5, r0
    mov r4, r7
    mov r8, #32
    mov r6, #4
    mov r9, #16
    strb r7, [r0, #84]

@ File offset 0x2704.
.Lloc_002704:
    add r0, sp, #8
    strb r7, [sp]
    str r8, [sp, #4]
    stm r0, {r6, r9}
    rsb r0, r4, r4, lsl #3
    mov r1, sp
    add r0, r5, r0, lsl #2
    mov r2, #25
    str r6, [sp, #16]
    str r6, [sp, #20]
    strb r7, [sp, #24]
    bl import_veneer_0002d8
    add r4, r4, #1
    cmp r4, #3
    blt .Lloc_002704
    add sp, sp, #28
    mov r0, r5
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x274c.
.Lloc_00274c:
    .fill 0x4, 1, 0x00

@ File offset 0x2750.
.type sub_002750, %function
sub_002750:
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

@ File offset 0x2780.
.type sub_002780, %function
sub_002780:
#ifdef CRO_USE_CPP
    cpp_body battle_royal_result_empty_callback_at_0015f4, 4
#else
    bx lr
#endif

@ File offset 0x2784.
.type sub_002784, %function
sub_002784:
#ifdef CRO_USE_CPP
    cpp_body battle_royal_result_empty_callback_at_0015f4, 4
#else
    bx lr
#endif

@ File offset 0x2788.
.type sub_002788, %function
sub_002788:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_0027bc
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_0027b0
    bl import_veneer_000198
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x27b0.
.Lloc_0027b0:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_0001a0

@ File offset 0x27bc.
.Lloc_0027bc:
    .fill 0x4, 1, 0x00

@ File offset 0x27c0.
.type sub_0027c0, %function
sub_0027c0:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #20]
    ldr r1, .Lloc_0027f0
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_0027e8
    bl import_veneer_000198
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x27e8.
.Lloc_0027e8:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x27f0.
.Lloc_0027f0:
    .fill 0x4, 1, 0x00

@ File offset 0x27f4.
.type sub_0027f4, %function
sub_0027f4:
#ifdef CRO_USE_CPP
    cpp_body battle_royal_result_return_0_at_001bac, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x27fc.
.type sub_0027fc, %function
sub_0027fc:
#ifdef CRO_USE_CPP
    cpp_body battle_royal_result_empty_callback_at_0015f4, 4
#else
    bx lr
#endif

@ File offset 0x2800.
.type sub_002800, %function
sub_002800:
#ifdef CRO_USE_CPP
    cpp_body battle_royal_result_release_result_at_002800, 0x10
#else
    push {r4, lr}
    bl import_veneer_000270
    pop {r4, lr}
    b import_veneer_0001a0
#endif

@ File offset 0x2810.
.type sub_002810, %function
sub_002810:
#ifdef CRO_USE_CPP
    cpp_body battle_royal_result_forward_at_002810, 0x4
#else
    b import_veneer_000270
#endif

@ File offset 0x2814.
.type sub_002814, %function
sub_002814:
#ifdef CRO_USE_CPP
    cpp_body battle_royal_result_empty_callback_at_0015f4, 4
#else
    bx lr
#endif

@ File offset 0x2818.
.type sub_002818, %function
sub_002818:
#ifdef CRO_USE_CPP
    cpp_body battle_royal_result_empty_callback_at_0015f4, 4
#else
    bx lr
#endif

@ File offset 0x281c.
.type sub_00281c, %function
sub_00281c:
#ifdef CRO_USE_CPP
    cpp_body battle_royal_result_empty_callback_at_0015f4, 4
#else
    bx lr
#endif

@ File offset 0x2820.
.type sub_002820, %function
sub_002820:
#ifdef CRO_USE_CPP
    cpp_body battle_royal_result_empty_callback_at_0015f4, 4
#else
    bx lr
#endif

@ File offset 0x2824.
.type sub_002824, %function
sub_002824:
#ifdef CRO_USE_CPP
    cpp_body battle_royal_result_empty_callback_at_0015f4, 4
#else
    bx lr
#endif

@ File offset 0x2828.
.type sub_002828, %function
sub_002828:
#ifdef CRO_USE_CPP
    cpp_body battle_royal_result_empty_callback_at_0015f4, 4
#else
    bx lr
#endif

@ File offset 0x282c.
.type sub_00282c, %function
sub_00282c:
#ifdef CRO_USE_CPP
    cpp_body battle_royal_result_empty_callback_at_0015f4, 4
#else
    bx lr
#endif

@ File offset 0x2830.
.type sub_002830, %function
sub_002830:
#ifdef CRO_USE_CPP
    cpp_body battle_royal_result_return_1_at_001ba4, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x2838.
.type sub_002838, %function
sub_002838:
#ifdef CRO_USE_CPP
    cpp_body battle_royal_result_empty_callback_at_0015f4, 4
#else
    bx lr
#endif

@ File offset 0x283c.
.type sub_00283c, %function
sub_00283c:
#ifdef CRO_USE_CPP
    cpp_body battle_royal_result_empty_callback_at_0015f4, 4
#else
    bx lr
#endif

@ File offset 0x2840.
.type sub_002840, %function
sub_002840:
#ifdef CRO_USE_CPP
    cpp_body battle_royal_result_empty_callback_at_0015f4, 4
#else
    bx lr
#endif

@ File offset 0x2844.
.type sub_002844, %function
sub_002844:
#ifdef CRO_USE_CPP
    cpp_body battle_royal_result_return_0_at_001bac, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x284c.
.type sub_00284c, %function
sub_00284c:
    push {r4}
    mov r4, #4
    mov ip, #8
    str r4, [r1]
    mov r0, #64
    str ip, [r2]
    str r0, [r3]
    pop {r4}
    bx lr

@ File offset 0x2870.
.type sub_002870, %function
sub_002870:
#ifdef CRO_USE_CPP
    cpp_body battle_royal_result_return_0_at_001bac, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x2878.
.type sub_002878, %function
sub_002878:
#ifdef CRO_USE_CPP
    cpp_body battle_royal_result_return_0_at_001bac, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x2880.
.type sub_002880, %function
sub_002880:
#ifdef CRO_USE_CPP
    cpp_body battle_royal_result_return_1_at_001ba4, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x2888.
.type sub_002888, %function
sub_002888:
#ifdef CRO_USE_CPP
    cpp_body battle_royal_result_return_0_at_001bac, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x2890.
.type sub_002890, %function
sub_002890:
#ifdef CRO_USE_CPP
    cpp_body battle_royal_result_return_0_at_001bac, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x2898.
.type sub_002898, %function
sub_002898:
#ifdef CRO_USE_CPP
    cpp_body battle_royal_result_return_1_at_001ba4, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x28a0.
.type sub_0028a0, %function
sub_0028a0:
#ifdef CRO_USE_CPP
    cpp_body battle_royal_result_return_0_at_001bac, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x28a8.
.type sub_0028a8, %function
sub_0028a8:
    push {r4, r5, r6, lr}
    sub r4, r0, #160
    mov r5, r1
    mov r0, r4
    bl import_veneer_0001c8
    cmp r0, #0
    movne r0, #0
    bne .Lloc_0028f8
    mov r2, #0
    mov r1, #16
    mov r0, r5
    bl import_veneer_0001d0
    cmp r0, #0
    moveq r0, #1
    beq .Lloc_0028f8
    mov r0, r4
    bl import_veneer_0001d8
    mov r1, #0
    bl import_veneer_0001e0
    mov r0, #0

@ File offset 0x28f8.
.Lloc_0028f8:
    pop {r4, r5, r6, pc}

@ File offset 0x28fc.
.type sub_0028fc, %function
sub_0028fc:
    cmp r1, #0
    sub r2, r0, #160
    moveq r1, #0
    moveq r0, r1
    movne r0, #1
    strbeq r1, [r2, #169]
    bx lr

@ File offset 0x2918.
.type sub_002918, %function
sub_002918:
#ifdef CRO_USE_CPP
    cpp_body battle_royal_result_initialize_scenegraph_at_002918, 0x2c0
    .set .Lloc_00297c, sub_002918 + 0x64
    .set .Lloc_0029ac, sub_002918 + 0x94
    .set .Lloc_0029d4, sub_002918 + 0xbc
    .set .Lloc_002a28, sub_002918 + 0x110
    .set .Lloc_002a58, sub_002918 + 0x140
    .set .Lloc_002a80, sub_002918 + 0x168
    .set .Lloc_002ad4, sub_002918 + 0x1bc
    .set .Lloc_002b04, sub_002918 + 0x1ec
    .set .Lloc_002b34, sub_002918 + 0x21c
    .set .Lliteral_002b3c, sub_002918 + 0x224
    .set .Lliteral_002b40, sub_002918 + 0x228
    .set .Lloc_002b44, sub_002918 + 0x22c
    .set .Lloc_002b48, sub_002918 + 0x230
    .set .Lloc_002b4c, sub_002918 + 0x234
    .set .Lloc_002b50, sub_002918 + 0x238
    .set .Ldata_002b54, sub_002918 + 0x23c
    .set .Lloc_002b64, sub_002918 + 0x24c
    .set .Lloc_002b68, sub_002918 + 0x250
    .set .Lloc_002b6c, sub_002918 + 0x254
    .set .Lloc_002b70, sub_002918 + 0x258
    .set .Ldata_002b74, sub_002918 + 0x25c
    .set .Lloc_002b90, sub_002918 + 0x278
    .set .Lloc_002b94, sub_002918 + 0x27c
    .set .Lloc_002b98, sub_002918 + 0x280
    .set .Lloc_002b9c, sub_002918 + 0x284
    .set .Ldata_002ba0, sub_002918 + 0x288
    .set .Lloc_002bd4, sub_002918 + 0x2bc
#else
    ldr r0, .Lloc_002b44
    vldr s0, .Lliteral_002b3c
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_002b48
    ldr r4, .Lliteral_002b40
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0029d4
    ldr r0, .Lloc_002b48
    bl import_veneer_0003b0
    cmp r0, #0
    beq .Lloc_0029d4
    ldr r0, .Lloc_002b4c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0029ac
    ldr r0, .Lloc_002b4c
    bl import_veneer_0003b0
    cmp r0, #0
    beq .Lloc_0029ac
    ldr r1, .Lloc_002b50
    add r0, pc, #472  @ .Ldata_002b54
    str r4, [r1]

@ File offset 0x297c.
.Lloc_00297c:
    ldr r2, [r1]
    ldr r3, .Lliteral_002b40
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00297c
    ldr r0, .Lloc_002b4c
    bl import_veneer_0003b8

@ File offset 0x29ac.
.Lloc_0029ac:
    ldr r0, .Lloc_002b50
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003c0
    ldr r0, .Lloc_002b64
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002b48
    bl import_veneer_0003b8

@ File offset 0x29d4.
.Lloc_0029d4:
    ldr r0, .Lloc_002b68
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002a80
    ldr r0, .Lloc_002b68
    bl import_veneer_0003b0
    cmp r0, #0
    nop {0}
    beq .Lloc_002a80
    ldr r0, .Lloc_002b6c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002a58
    ldr r0, .Lloc_002b6c
    bl import_veneer_0003b0
    cmp r0, #0
    nop {0}
    beq .Lloc_002a58
    ldr r1, .Lloc_002b70
    add r0, pc, #332  @ .Ldata_002b74
    str r4, [r1]

@ File offset 0x2a28.
.Lloc_002a28:
    ldr r2, [r1]
    ldr r3, .Lliteral_002b40
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002a28
    ldr r0, .Lloc_002b6c
    bl import_veneer_0003b8

@ File offset 0x2a58.
.Lloc_002a58:
    ldr r0, .Lloc_002b70
    ldr r1, .Lloc_002b64
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003c0
    ldr r0, .Lloc_002b90
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002b68
    bl import_veneer_0003b8

@ File offset 0x2a80.
.Lloc_002a80:
    ldr r0, .Lloc_002b94
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002b34
    ldr r0, .Lloc_002b94
    bl import_veneer_0003b0
    cmp r0, #0
    nop {0}
    beq .Lloc_002b34
    ldr r0, .Lloc_002b98
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002b04
    ldr r0, .Lloc_002b98
    bl import_veneer_0003b0
    cmp r0, #0
    nop {0}
    beq .Lloc_002b04
    ldr r1, .Lloc_002b9c
    add r0, pc, #204  @ .Ldata_002ba0
    str r4, [r1]

@ File offset 0x2ad4.
.Lloc_002ad4:
    ldr r2, [r1]
    ldr r3, .Lliteral_002b40
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002ad4
    ldr r0, .Lloc_002b98
    bl import_veneer_0003b8

@ File offset 0x2b04.
.Lloc_002b04:
    ldr r0, .Lloc_002b9c
    ldr r1, .Lloc_002b90
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003c0
    ldr r0, .Lloc_002bd4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_002b94
    pop {r4, lr}
    b import_veneer_0003b8

@ File offset 0x2b34.
.Lloc_002b34:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x2b3c.
.Lliteral_002b3c:
    .word 0x3f32b8c3

@ File offset 0x2b40.
.Lliteral_002b40:
    .word 0x01000193

@ File offset 0x2b44.
.Lloc_002b44:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x2b48.
.Lloc_002b48:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x2b4c.
.Lloc_002b4c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x2b50.
.Lloc_002b50:
    .fill 0x4, 1, 0x00

@ File offset 0x2b54.
.Ldata_002b54:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x2b64.
.Lloc_002b64:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x2b68.
.Lloc_002b68:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x2b6c.
.Lloc_002b6c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x2b70.
.Lloc_002b70:
    .fill 0x4, 1, 0x00

@ File offset 0x2b74.
.Ldata_002b74:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x2b90.
.Lloc_002b90:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x2b94.
.Lloc_002b94:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x2b98.
.Lloc_002b98:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x2b9c.
.Lloc_002b9c:
    .fill 0x4, 1, 0x00

@ File offset 0x2ba0.
.Ldata_002ba0:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x2bd4.
.Lloc_002bd4:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x2bd8.
.type sub_002bd8, %function
sub_002bd8:
#ifdef CRO_USE_CPP
    cpp_body battle_royal_result_initialize_scenegraph_at_002bd8, 0x2c0
    .set .Lloc_002c3c, sub_002bd8 + 0x64
    .set .Lloc_002c6c, sub_002bd8 + 0x94
    .set .Lloc_002c94, sub_002bd8 + 0xbc
    .set .Lloc_002ce8, sub_002bd8 + 0x110
    .set .Lloc_002d18, sub_002bd8 + 0x140
    .set .Lloc_002d40, sub_002bd8 + 0x168
    .set .Lloc_002d94, sub_002bd8 + 0x1bc
    .set .Lloc_002dc4, sub_002bd8 + 0x1ec
    .set .Lloc_002df4, sub_002bd8 + 0x21c
    .set .Lliteral_002dfc, sub_002bd8 + 0x224
    .set .Lliteral_002e00, sub_002bd8 + 0x228
    .set .Lloc_002e04, sub_002bd8 + 0x22c
    .set .Lloc_002e08, sub_002bd8 + 0x230
    .set .Lloc_002e0c, sub_002bd8 + 0x234
    .set .Lloc_002e10, sub_002bd8 + 0x238
    .set .Ldata_002e14, sub_002bd8 + 0x23c
    .set .Lloc_002e24, sub_002bd8 + 0x24c
    .set .Lloc_002e28, sub_002bd8 + 0x250
    .set .Lloc_002e2c, sub_002bd8 + 0x254
    .set .Lloc_002e30, sub_002bd8 + 0x258
    .set .Ldata_002e34, sub_002bd8 + 0x25c
    .set .Lloc_002e50, sub_002bd8 + 0x278
    .set .Lloc_002e54, sub_002bd8 + 0x27c
    .set .Lloc_002e58, sub_002bd8 + 0x280
    .set .Lloc_002e5c, sub_002bd8 + 0x284
    .set .Ldata_002e60, sub_002bd8 + 0x288
    .set .Lloc_002e94, sub_002bd8 + 0x2bc
#else
    ldr r0, .Lloc_002e04
    vldr s0, .Lliteral_002dfc
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_002e08
    ldr r4, .Lliteral_002e00
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002c94
    ldr r0, .Lloc_002e08
    bl import_veneer_0003b0
    cmp r0, #0
    beq .Lloc_002c94
    ldr r0, .Lloc_002e0c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002c6c
    ldr r0, .Lloc_002e0c
    bl import_veneer_0003b0
    cmp r0, #0
    beq .Lloc_002c6c
    ldr r1, .Lloc_002e10
    add r0, pc, #472  @ .Ldata_002e14
    str r4, [r1]

@ File offset 0x2c3c.
.Lloc_002c3c:
    ldr r2, [r1]
    ldr r3, .Lliteral_002e00
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002c3c
    ldr r0, .Lloc_002e0c
    bl import_veneer_0003b8

@ File offset 0x2c6c.
.Lloc_002c6c:
    ldr r0, .Lloc_002e10
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003c0
    ldr r0, .Lloc_002e24
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002e08
    bl import_veneer_0003b8

@ File offset 0x2c94.
.Lloc_002c94:
    ldr r0, .Lloc_002e28
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002d40
    ldr r0, .Lloc_002e28
    bl import_veneer_0003b0
    cmp r0, #0
    nop {0}
    beq .Lloc_002d40
    ldr r0, .Lloc_002e2c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002d18
    ldr r0, .Lloc_002e2c
    bl import_veneer_0003b0
    cmp r0, #0
    nop {0}
    beq .Lloc_002d18
    ldr r1, .Lloc_002e30
    add r0, pc, #332  @ .Ldata_002e34
    str r4, [r1]

@ File offset 0x2ce8.
.Lloc_002ce8:
    ldr r2, [r1]
    ldr r3, .Lliteral_002e00
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002ce8
    ldr r0, .Lloc_002e2c
    bl import_veneer_0003b8

@ File offset 0x2d18.
.Lloc_002d18:
    ldr r0, .Lloc_002e30
    ldr r1, .Lloc_002e24
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003c0
    ldr r0, .Lloc_002e50
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002e28
    bl import_veneer_0003b8

@ File offset 0x2d40.
.Lloc_002d40:
    ldr r0, .Lloc_002e54
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002df4
    ldr r0, .Lloc_002e54
    bl import_veneer_0003b0
    cmp r0, #0
    nop {0}
    beq .Lloc_002df4
    ldr r0, .Lloc_002e58
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002dc4
    ldr r0, .Lloc_002e58
    bl import_veneer_0003b0
    cmp r0, #0
    nop {0}
    beq .Lloc_002dc4
    ldr r1, .Lloc_002e5c
    add r0, pc, #204  @ .Ldata_002e60
    str r4, [r1]

@ File offset 0x2d94.
.Lloc_002d94:
    ldr r2, [r1]
    ldr r3, .Lliteral_002e00
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002d94
    ldr r0, .Lloc_002e58
    bl import_veneer_0003b8

@ File offset 0x2dc4.
.Lloc_002dc4:
    ldr r0, .Lloc_002e5c
    ldr r1, .Lloc_002e50
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003c0
    ldr r0, .Lloc_002e94
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_002e54
    pop {r4, lr}
    b import_veneer_0003b8

@ File offset 0x2df4.
.Lloc_002df4:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x2dfc.
.Lliteral_002dfc:
    .word 0x3f32b8c3

@ File offset 0x2e00.
.Lliteral_002e00:
    .word 0x01000193

@ File offset 0x2e04.
.Lloc_002e04:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x2e08.
.Lloc_002e08:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x2e0c.
.Lloc_002e0c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x2e10.
.Lloc_002e10:
    .fill 0x4, 1, 0x00

@ File offset 0x2e14.
.Ldata_002e14:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x2e24.
.Lloc_002e24:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x2e28.
.Lloc_002e28:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x2e2c.
.Lloc_002e2c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x2e30.
.Lloc_002e30:
    .fill 0x4, 1, 0x00

@ File offset 0x2e34.
.Ldata_002e34:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x2e50.
.Lloc_002e50:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x2e54.
.Lloc_002e54:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x2e58.
.Lloc_002e58:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x2e5c.
.Lloc_002e5c:
    .fill 0x4, 1, 0x00

@ File offset 0x2e60.
.Ldata_002e60:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x2e94.
.Lloc_002e94:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x2e98.
.type sub_002e98, %function
sub_002e98:
#ifdef CRO_USE_CPP
    cpp_body battle_royal_result_initialize_scenegraph_at_002e98, 0x2c0
    .set .Lloc_002efc, sub_002e98 + 0x64
    .set .Lloc_002f2c, sub_002e98 + 0x94
    .set .Lloc_002f54, sub_002e98 + 0xbc
    .set .Lloc_002fa8, sub_002e98 + 0x110
    .set .Lloc_002fd8, sub_002e98 + 0x140
    .set .Lloc_003000, sub_002e98 + 0x168
    .set .Lloc_003054, sub_002e98 + 0x1bc
    .set .Lloc_003084, sub_002e98 + 0x1ec
    .set .Lloc_0030b4, sub_002e98 + 0x21c
    .set .Lliteral_0030bc, sub_002e98 + 0x224
    .set .Lliteral_0030c0, sub_002e98 + 0x228
    .set .Lloc_0030c4, sub_002e98 + 0x22c
    .set .Lloc_0030c8, sub_002e98 + 0x230
    .set .Lloc_0030cc, sub_002e98 + 0x234
    .set .Lloc_0030d0, sub_002e98 + 0x238
    .set .Ldata_0030d4, sub_002e98 + 0x23c
    .set .Lloc_0030e4, sub_002e98 + 0x24c
    .set .Lloc_0030e8, sub_002e98 + 0x250
    .set .Lloc_0030ec, sub_002e98 + 0x254
    .set .Lloc_0030f0, sub_002e98 + 0x258
    .set .Ldata_0030f4, sub_002e98 + 0x25c
    .set .Lloc_003110, sub_002e98 + 0x278
    .set .Lloc_003114, sub_002e98 + 0x27c
    .set .Lloc_003118, sub_002e98 + 0x280
    .set .Lloc_00311c, sub_002e98 + 0x284
    .set .Ldata_003120, sub_002e98 + 0x288
    .set .Lloc_003154, sub_002e98 + 0x2bc
#else
    ldr r0, .Lloc_0030c4
    vldr s0, .Lliteral_0030bc
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0030c8
    ldr r4, .Lliteral_0030c0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002f54
    ldr r0, .Lloc_0030c8
    bl import_veneer_0003b0
    cmp r0, #0
    beq .Lloc_002f54
    ldr r0, .Lloc_0030cc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002f2c
    ldr r0, .Lloc_0030cc
    bl import_veneer_0003b0
    cmp r0, #0
    beq .Lloc_002f2c
    ldr r1, .Lloc_0030d0
    add r0, pc, #472  @ .Ldata_0030d4
    str r4, [r1]

@ File offset 0x2efc.
.Lloc_002efc:
    ldr r2, [r1]
    ldr r3, .Lliteral_0030c0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002efc
    ldr r0, .Lloc_0030cc
    bl import_veneer_0003b8

@ File offset 0x2f2c.
.Lloc_002f2c:
    ldr r0, .Lloc_0030d0
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003c0
    ldr r0, .Lloc_0030e4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0030c8
    bl import_veneer_0003b8

@ File offset 0x2f54.
.Lloc_002f54:
    ldr r0, .Lloc_0030e8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003000
    ldr r0, .Lloc_0030e8
    bl import_veneer_0003b0
    cmp r0, #0
    nop {0}
    beq .Lloc_003000
    ldr r0, .Lloc_0030ec
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002fd8
    ldr r0, .Lloc_0030ec
    bl import_veneer_0003b0
    cmp r0, #0
    nop {0}
    beq .Lloc_002fd8
    ldr r1, .Lloc_0030f0
    add r0, pc, #332  @ .Ldata_0030f4
    str r4, [r1]

@ File offset 0x2fa8.
.Lloc_002fa8:
    ldr r2, [r1]
    ldr r3, .Lliteral_0030c0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002fa8
    ldr r0, .Lloc_0030ec
    bl import_veneer_0003b8

@ File offset 0x2fd8.
.Lloc_002fd8:
    ldr r0, .Lloc_0030f0
    ldr r1, .Lloc_0030e4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003c0
    ldr r0, .Lloc_003110
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0030e8
    bl import_veneer_0003b8

@ File offset 0x3000.
.Lloc_003000:
    ldr r0, .Lloc_003114
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0030b4
    ldr r0, .Lloc_003114
    bl import_veneer_0003b0
    cmp r0, #0
    nop {0}
    beq .Lloc_0030b4
    ldr r0, .Lloc_003118
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003084
    ldr r0, .Lloc_003118
    bl import_veneer_0003b0
    cmp r0, #0
    nop {0}
    beq .Lloc_003084
    ldr r1, .Lloc_00311c
    add r0, pc, #204  @ .Ldata_003120
    str r4, [r1]

@ File offset 0x3054.
.Lloc_003054:
    ldr r2, [r1]
    ldr r3, .Lliteral_0030c0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003054
    ldr r0, .Lloc_003118
    bl import_veneer_0003b8

@ File offset 0x3084.
.Lloc_003084:
    ldr r0, .Lloc_00311c
    ldr r1, .Lloc_003110
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003c0
    ldr r0, .Lloc_003154
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_003114
    pop {r4, lr}
    b import_veneer_0003b8

@ File offset 0x30b4.
.Lloc_0030b4:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x30bc.
.Lliteral_0030bc:
    .word 0x3f32b8c3

@ File offset 0x30c0.
.Lliteral_0030c0:
    .word 0x01000193

@ File offset 0x30c4.
.Lloc_0030c4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x30c8.
.Lloc_0030c8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x30cc.
.Lloc_0030cc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x30d0.
.Lloc_0030d0:
    .fill 0x4, 1, 0x00

@ File offset 0x30d4.
.Ldata_0030d4:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x30e4.
.Lloc_0030e4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x30e8.
.Lloc_0030e8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x30ec.
.Lloc_0030ec:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x30f0.
.Lloc_0030f0:
    .fill 0x4, 1, 0x00

@ File offset 0x30f4.
.Ldata_0030f4:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x3110.
.Lloc_003110:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x3114.
.Lloc_003114:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x3118.
.Lloc_003118:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x311c.
.Lloc_00311c:
    .fill 0x4, 1, 0x00

@ File offset 0x3120.
.Ldata_003120:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x3154.
.Lloc_003154:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x3158.
.type sub_003158, %function
sub_003158:
#ifdef CRO_USE_CPP
    cpp_body battle_royal_result_initialize_scenegraph_at_003158, 0x2c0
    .set .Lloc_0031bc, sub_003158 + 0x64
    .set .Lloc_0031ec, sub_003158 + 0x94
    .set .Lloc_003214, sub_003158 + 0xbc
    .set .Lloc_003268, sub_003158 + 0x110
    .set .Lloc_003298, sub_003158 + 0x140
    .set .Lloc_0032c0, sub_003158 + 0x168
    .set .Lloc_003314, sub_003158 + 0x1bc
    .set .Lloc_003344, sub_003158 + 0x1ec
    .set .Lloc_003374, sub_003158 + 0x21c
    .set .Lliteral_00337c, sub_003158 + 0x224
    .set .Lliteral_003380, sub_003158 + 0x228
    .set .Lloc_003384, sub_003158 + 0x22c
    .set .Lloc_003388, sub_003158 + 0x230
    .set .Lloc_00338c, sub_003158 + 0x234
    .set .Lloc_003390, sub_003158 + 0x238
    .set .Ldata_003394, sub_003158 + 0x23c
    .set .Lloc_0033a4, sub_003158 + 0x24c
    .set .Lloc_0033a8, sub_003158 + 0x250
    .set .Lloc_0033ac, sub_003158 + 0x254
    .set .Lloc_0033b0, sub_003158 + 0x258
    .set .Ldata_0033b4, sub_003158 + 0x25c
    .set .Lloc_0033d0, sub_003158 + 0x278
    .set .Lloc_0033d4, sub_003158 + 0x27c
    .set .Lloc_0033d8, sub_003158 + 0x280
    .set .Lloc_0033dc, sub_003158 + 0x284
    .set .Ldata_0033e0, sub_003158 + 0x288
    .set .Lloc_003414, sub_003158 + 0x2bc
#else
    ldr r0, .Lloc_003384
    vldr s0, .Lliteral_00337c
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_003388
    ldr r4, .Lliteral_003380
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003214
    ldr r0, .Lloc_003388
    bl import_veneer_0003b0
    cmp r0, #0
    beq .Lloc_003214
    ldr r0, .Lloc_00338c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0031ec
    ldr r0, .Lloc_00338c
    bl import_veneer_0003b0
    cmp r0, #0
    beq .Lloc_0031ec
    ldr r1, .Lloc_003390
    add r0, pc, #472  @ .Ldata_003394
    str r4, [r1]

@ File offset 0x31bc.
.Lloc_0031bc:
    ldr r2, [r1]
    ldr r3, .Lliteral_003380
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0031bc
    ldr r0, .Lloc_00338c
    bl import_veneer_0003b8

@ File offset 0x31ec.
.Lloc_0031ec:
    ldr r0, .Lloc_003390
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003c0
    ldr r0, .Lloc_0033a4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003388
    bl import_veneer_0003b8

@ File offset 0x3214.
.Lloc_003214:
    ldr r0, .Lloc_0033a8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0032c0
    ldr r0, .Lloc_0033a8
    bl import_veneer_0003b0
    cmp r0, #0
    nop {0}
    beq .Lloc_0032c0
    ldr r0, .Lloc_0033ac
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003298
    ldr r0, .Lloc_0033ac
    bl import_veneer_0003b0
    cmp r0, #0
    nop {0}
    beq .Lloc_003298
    ldr r1, .Lloc_0033b0
    add r0, pc, #332  @ .Ldata_0033b4
    str r4, [r1]

@ File offset 0x3268.
.Lloc_003268:
    ldr r2, [r1]
    ldr r3, .Lliteral_003380
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003268
    ldr r0, .Lloc_0033ac
    bl import_veneer_0003b8

@ File offset 0x3298.
.Lloc_003298:
    ldr r0, .Lloc_0033b0
    ldr r1, .Lloc_0033a4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003c0
    ldr r0, .Lloc_0033d0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0033a8
    bl import_veneer_0003b8

@ File offset 0x32c0.
.Lloc_0032c0:
    ldr r0, .Lloc_0033d4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003374
    ldr r0, .Lloc_0033d4
    bl import_veneer_0003b0
    cmp r0, #0
    nop {0}
    beq .Lloc_003374
    ldr r0, .Lloc_0033d8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003344
    ldr r0, .Lloc_0033d8
    bl import_veneer_0003b0
    cmp r0, #0
    nop {0}
    beq .Lloc_003344
    ldr r1, .Lloc_0033dc
    add r0, pc, #204  @ .Ldata_0033e0
    str r4, [r1]

@ File offset 0x3314.
.Lloc_003314:
    ldr r2, [r1]
    ldr r3, .Lliteral_003380
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003314
    ldr r0, .Lloc_0033d8
    bl import_veneer_0003b8

@ File offset 0x3344.
.Lloc_003344:
    ldr r0, .Lloc_0033dc
    ldr r1, .Lloc_0033d0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003c0
    ldr r0, .Lloc_003414
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0033d4
    pop {r4, lr}
    b import_veneer_0003b8

@ File offset 0x3374.
.Lloc_003374:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x337c.
.Lliteral_00337c:
    .word 0x3f32b8c3

@ File offset 0x3380.
.Lliteral_003380:
    .word 0x01000193

@ File offset 0x3384.
.Lloc_003384:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x3388.
.Lloc_003388:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x338c.
.Lloc_00338c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x3390.
.Lloc_003390:
    .fill 0x4, 1, 0x00

@ File offset 0x3394.
.Ldata_003394:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x33a4.
.Lloc_0033a4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x33a8.
.Lloc_0033a8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x33ac.
.Lloc_0033ac:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x33b0.
.Lloc_0033b0:
    .fill 0x4, 1, 0x00

@ File offset 0x33b4.
.Ldata_0033b4:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x33d0.
.Lloc_0033d0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x33d4.
.Lloc_0033d4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x33d8.
.Lloc_0033d8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x33dc.
.Lloc_0033dc:
    .fill 0x4, 1, 0x00

@ File offset 0x33e0.
.Ldata_0033e0:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x3414.
.Lloc_003414:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x3418.
.type sub_003418, %function
sub_003418:
#ifdef CRO_USE_CPP
    cpp_body battle_royal_result_initialize_scenegraph_at_003418, 0x2c0
    .set .Lloc_00347c, sub_003418 + 0x64
    .set .Lloc_0034ac, sub_003418 + 0x94
    .set .Lloc_0034d4, sub_003418 + 0xbc
    .set .Lloc_003528, sub_003418 + 0x110
    .set .Lloc_003558, sub_003418 + 0x140
    .set .Lloc_003580, sub_003418 + 0x168
    .set .Lloc_0035d4, sub_003418 + 0x1bc
    .set .Lloc_003604, sub_003418 + 0x1ec
    .set .Lloc_003634, sub_003418 + 0x21c
    .set .Lliteral_00363c, sub_003418 + 0x224
    .set .Lliteral_003640, sub_003418 + 0x228
    .set .Lloc_003644, sub_003418 + 0x22c
    .set .Lloc_003648, sub_003418 + 0x230
    .set .Lloc_00364c, sub_003418 + 0x234
    .set .Lloc_003650, sub_003418 + 0x238
    .set .Ldata_003654, sub_003418 + 0x23c
    .set .Lloc_003664, sub_003418 + 0x24c
    .set .Lloc_003668, sub_003418 + 0x250
    .set .Lloc_00366c, sub_003418 + 0x254
    .set .Lloc_003670, sub_003418 + 0x258
    .set .Ldata_003674, sub_003418 + 0x25c
    .set .Lloc_003690, sub_003418 + 0x278
    .set .Lloc_003694, sub_003418 + 0x27c
    .set .Lloc_003698, sub_003418 + 0x280
    .set .Lloc_00369c, sub_003418 + 0x284
    .set .Ldata_0036a0, sub_003418 + 0x288
    .set .Lloc_0036d4, sub_003418 + 0x2bc
#else
    ldr r0, .Lloc_003644
    vldr s0, .Lliteral_00363c
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_003648
    ldr r4, .Lliteral_003640
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0034d4
    ldr r0, .Lloc_003648
    bl import_veneer_0003b0
    cmp r0, #0
    beq .Lloc_0034d4
    ldr r0, .Lloc_00364c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0034ac
    ldr r0, .Lloc_00364c
    bl import_veneer_0003b0
    cmp r0, #0
    beq .Lloc_0034ac
    ldr r1, .Lloc_003650
    add r0, pc, #472  @ .Ldata_003654
    str r4, [r1]

@ File offset 0x347c.
.Lloc_00347c:
    ldr r2, [r1]
    ldr r3, .Lliteral_003640
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00347c
    ldr r0, .Lloc_00364c
    bl import_veneer_0003b8

@ File offset 0x34ac.
.Lloc_0034ac:
    ldr r0, .Lloc_003650
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003c0
    ldr r0, .Lloc_003664
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003648
    bl import_veneer_0003b8

@ File offset 0x34d4.
.Lloc_0034d4:
    ldr r0, .Lloc_003668
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003580
    ldr r0, .Lloc_003668
    bl import_veneer_0003b0
    cmp r0, #0
    nop {0}
    beq .Lloc_003580
    ldr r0, .Lloc_00366c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003558
    ldr r0, .Lloc_00366c
    bl import_veneer_0003b0
    cmp r0, #0
    nop {0}
    beq .Lloc_003558
    ldr r1, .Lloc_003670
    add r0, pc, #332  @ .Ldata_003674
    str r4, [r1]

@ File offset 0x3528.
.Lloc_003528:
    ldr r2, [r1]
    ldr r3, .Lliteral_003640
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003528
    ldr r0, .Lloc_00366c
    bl import_veneer_0003b8

@ File offset 0x3558.
.Lloc_003558:
    ldr r0, .Lloc_003670
    ldr r1, .Lloc_003664
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003c0
    ldr r0, .Lloc_003690
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003668
    bl import_veneer_0003b8

@ File offset 0x3580.
.Lloc_003580:
    ldr r0, .Lloc_003694
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003634
    ldr r0, .Lloc_003694
    bl import_veneer_0003b0
    cmp r0, #0
    nop {0}
    beq .Lloc_003634
    ldr r0, .Lloc_003698
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003604
    ldr r0, .Lloc_003698
    bl import_veneer_0003b0
    cmp r0, #0
    nop {0}
    beq .Lloc_003604
    ldr r1, .Lloc_00369c
    add r0, pc, #204  @ .Ldata_0036a0
    str r4, [r1]

@ File offset 0x35d4.
.Lloc_0035d4:
    ldr r2, [r1]
    ldr r3, .Lliteral_003640
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0035d4
    ldr r0, .Lloc_003698
    bl import_veneer_0003b8

@ File offset 0x3604.
.Lloc_003604:
    ldr r0, .Lloc_00369c
    ldr r1, .Lloc_003690
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003c0
    ldr r0, .Lloc_0036d4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_003694
    pop {r4, lr}
    b import_veneer_0003b8

@ File offset 0x3634.
.Lloc_003634:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x363c.
.Lliteral_00363c:
    .word 0x3f32b8c3

@ File offset 0x3640.
.Lliteral_003640:
    .word 0x01000193

@ File offset 0x3644.
.Lloc_003644:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x3648.
.Lloc_003648:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x364c.
.Lloc_00364c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x3650.
.Lloc_003650:
    .fill 0x4, 1, 0x00

@ File offset 0x3654.
.Ldata_003654:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x3664.
.Lloc_003664:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x3668.
.Lloc_003668:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x366c.
.Lloc_00366c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x3670.
.Lloc_003670:
    .fill 0x4, 1, 0x00

@ File offset 0x3674.
.Ldata_003674:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x3690.
.Lloc_003690:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x3694.
.Lloc_003694:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x3698.
.Lloc_003698:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x369c.
.Lloc_00369c:
    .fill 0x4, 1, 0x00

@ File offset 0x36a0.
.Ldata_0036a0:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x36d4.
.Lloc_0036d4:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x36d8.
.type sub_0036d8, %function
sub_0036d8:
#ifdef CRO_USE_CPP
    cpp_body battle_royal_result_initialize_scenegraph_at_0036d8, 0x2c0
    .set .Lloc_00373c, sub_0036d8 + 0x64
    .set .Lloc_00376c, sub_0036d8 + 0x94
    .set .Lloc_003794, sub_0036d8 + 0xbc
    .set .Lloc_0037e8, sub_0036d8 + 0x110
    .set .Lloc_003818, sub_0036d8 + 0x140
    .set .Lloc_003840, sub_0036d8 + 0x168
    .set .Lloc_003894, sub_0036d8 + 0x1bc
    .set .Lloc_0038c4, sub_0036d8 + 0x1ec
    .set .Lloc_0038f4, sub_0036d8 + 0x21c
    .set .Lliteral_0038fc, sub_0036d8 + 0x224
    .set .Lliteral_003900, sub_0036d8 + 0x228
    .set .Lloc_003904, sub_0036d8 + 0x22c
    .set .Lloc_003908, sub_0036d8 + 0x230
    .set .Lloc_00390c, sub_0036d8 + 0x234
    .set .Lloc_003910, sub_0036d8 + 0x238
    .set .Ldata_003914, sub_0036d8 + 0x23c
    .set .Lloc_003924, sub_0036d8 + 0x24c
    .set .Lloc_003928, sub_0036d8 + 0x250
    .set .Lloc_00392c, sub_0036d8 + 0x254
    .set .Lloc_003930, sub_0036d8 + 0x258
    .set .Ldata_003934, sub_0036d8 + 0x25c
    .set .Lloc_003950, sub_0036d8 + 0x278
    .set .Lloc_003954, sub_0036d8 + 0x27c
    .set .Lloc_003958, sub_0036d8 + 0x280
    .set .Lloc_00395c, sub_0036d8 + 0x284
    .set .Ldata_003960, sub_0036d8 + 0x288
    .set .Lloc_003994, sub_0036d8 + 0x2bc
#else
    ldr r0, .Lloc_003904
    vldr s0, .Lliteral_0038fc
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_003908
    ldr r4, .Lliteral_003900
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003794
    ldr r0, .Lloc_003908
    bl import_veneer_0003b0
    cmp r0, #0
    beq .Lloc_003794
    ldr r0, .Lloc_00390c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00376c
    ldr r0, .Lloc_00390c
    bl import_veneer_0003b0
    cmp r0, #0
    beq .Lloc_00376c
    ldr r1, .Lloc_003910
    add r0, pc, #472  @ .Ldata_003914
    str r4, [r1]

@ File offset 0x373c.
.Lloc_00373c:
    ldr r2, [r1]
    ldr r3, .Lliteral_003900
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00373c
    ldr r0, .Lloc_00390c
    bl import_veneer_0003b8

@ File offset 0x376c.
.Lloc_00376c:
    ldr r0, .Lloc_003910
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003c0
    ldr r0, .Lloc_003924
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003908
    bl import_veneer_0003b8

@ File offset 0x3794.
.Lloc_003794:
    ldr r0, .Lloc_003928
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003840
    ldr r0, .Lloc_003928
    bl import_veneer_0003b0
    cmp r0, #0
    nop {0}
    beq .Lloc_003840
    ldr r0, .Lloc_00392c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003818
    ldr r0, .Lloc_00392c
    bl import_veneer_0003b0
    cmp r0, #0
    nop {0}
    beq .Lloc_003818
    ldr r1, .Lloc_003930
    add r0, pc, #332  @ .Ldata_003934
    str r4, [r1]

@ File offset 0x37e8.
.Lloc_0037e8:
    ldr r2, [r1]
    ldr r3, .Lliteral_003900
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0037e8
    ldr r0, .Lloc_00392c
    bl import_veneer_0003b8

@ File offset 0x3818.
.Lloc_003818:
    ldr r0, .Lloc_003930
    ldr r1, .Lloc_003924
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003c0
    ldr r0, .Lloc_003950
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003928
    bl import_veneer_0003b8

@ File offset 0x3840.
.Lloc_003840:
    ldr r0, .Lloc_003954
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0038f4
    ldr r0, .Lloc_003954
    bl import_veneer_0003b0
    cmp r0, #0
    nop {0}
    beq .Lloc_0038f4
    ldr r0, .Lloc_003958
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0038c4
    ldr r0, .Lloc_003958
    bl import_veneer_0003b0
    cmp r0, #0
    nop {0}
    beq .Lloc_0038c4
    ldr r1, .Lloc_00395c
    add r0, pc, #204  @ .Ldata_003960
    str r4, [r1]

@ File offset 0x3894.
.Lloc_003894:
    ldr r2, [r1]
    ldr r3, .Lliteral_003900
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003894
    ldr r0, .Lloc_003958
    bl import_veneer_0003b8

@ File offset 0x38c4.
.Lloc_0038c4:
    ldr r0, .Lloc_00395c
    ldr r1, .Lloc_003950
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003c0
    ldr r0, .Lloc_003994
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_003954
    pop {r4, lr}
    b import_veneer_0003b8

@ File offset 0x38f4.
.Lloc_0038f4:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x38fc.
.Lliteral_0038fc:
    .word 0x3f32b8c3

@ File offset 0x3900.
.Lliteral_003900:
    .word 0x01000193

@ File offset 0x3904.
.Lloc_003904:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x3908.
.Lloc_003908:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x390c.
.Lloc_00390c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x3910.
.Lloc_003910:
    .fill 0x4, 1, 0x00

@ File offset 0x3914.
.Ldata_003914:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x3924.
.Lloc_003924:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x3928.
.Lloc_003928:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x392c.
.Lloc_00392c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x3930.
.Lloc_003930:
    .fill 0x4, 1, 0x00

@ File offset 0x3934.
.Ldata_003934:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x3950.
.Lloc_003950:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x3954.
.Lloc_003954:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x3958.
.Lloc_003958:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x395c.
.Lloc_00395c:
    .fill 0x4, 1, 0x00

@ File offset 0x3960.
.Ldata_003960:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x3994.
.Lloc_003994:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x3998.
.type sub_003998, %function
sub_003998:
#ifdef CRO_USE_CPP
    cpp_body battle_royal_result_initialize_scenegraph_at_003998, 0x2c0
    .set .Lloc_0039fc, sub_003998 + 0x64
    .set .Lloc_003a2c, sub_003998 + 0x94
    .set .Lloc_003a54, sub_003998 + 0xbc
    .set .Lloc_003aa8, sub_003998 + 0x110
    .set .Lloc_003ad8, sub_003998 + 0x140
    .set .Lloc_003b00, sub_003998 + 0x168
    .set .Lloc_003b54, sub_003998 + 0x1bc
    .set .Lloc_003b84, sub_003998 + 0x1ec
    .set .Lloc_003bb4, sub_003998 + 0x21c
    .set .Lliteral_003bbc, sub_003998 + 0x224
    .set .Lliteral_003bc0, sub_003998 + 0x228
    .set .Lloc_003bc4, sub_003998 + 0x22c
    .set .Lloc_003bc8, sub_003998 + 0x230
    .set .Lloc_003bcc, sub_003998 + 0x234
    .set .Lloc_003bd0, sub_003998 + 0x238
    .set .Ldata_003bd4, sub_003998 + 0x23c
    .set .Lloc_003be4, sub_003998 + 0x24c
    .set .Lloc_003be8, sub_003998 + 0x250
    .set .Lloc_003bec, sub_003998 + 0x254
    .set .Lloc_003bf0, sub_003998 + 0x258
    .set .Ldata_003bf4, sub_003998 + 0x25c
    .set .Lloc_003c10, sub_003998 + 0x278
    .set .Lloc_003c14, sub_003998 + 0x27c
    .set .Lloc_003c18, sub_003998 + 0x280
    .set .Lloc_003c1c, sub_003998 + 0x284
    .set .Ldata_003c20, sub_003998 + 0x288
    .set .Lloc_003c54, sub_003998 + 0x2bc
#else
    ldr r0, .Lloc_003bc4
    vldr s0, .Lliteral_003bbc
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_003bc8
    ldr r4, .Lliteral_003bc0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003a54
    ldr r0, .Lloc_003bc8
    bl import_veneer_0003b0
    cmp r0, #0
    beq .Lloc_003a54
    ldr r0, .Lloc_003bcc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003a2c
    ldr r0, .Lloc_003bcc
    bl import_veneer_0003b0
    cmp r0, #0
    beq .Lloc_003a2c
    ldr r1, .Lloc_003bd0
    add r0, pc, #472  @ .Ldata_003bd4
    str r4, [r1]

@ File offset 0x39fc.
.Lloc_0039fc:
    ldr r2, [r1]
    ldr r3, .Lliteral_003bc0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0039fc
    ldr r0, .Lloc_003bcc
    bl import_veneer_0003b8

@ File offset 0x3a2c.
.Lloc_003a2c:
    ldr r0, .Lloc_003bd0
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003c0
    ldr r0, .Lloc_003be4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003bc8
    bl import_veneer_0003b8

@ File offset 0x3a54.
.Lloc_003a54:
    ldr r0, .Lloc_003be8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003b00
    ldr r0, .Lloc_003be8
    bl import_veneer_0003b0
    cmp r0, #0
    nop {0}
    beq .Lloc_003b00
    ldr r0, .Lloc_003bec
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003ad8
    ldr r0, .Lloc_003bec
    bl import_veneer_0003b0
    cmp r0, #0
    nop {0}
    beq .Lloc_003ad8
    ldr r1, .Lloc_003bf0
    add r0, pc, #332  @ .Ldata_003bf4
    str r4, [r1]

@ File offset 0x3aa8.
.Lloc_003aa8:
    ldr r2, [r1]
    ldr r3, .Lliteral_003bc0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003aa8
    ldr r0, .Lloc_003bec
    bl import_veneer_0003b8

@ File offset 0x3ad8.
.Lloc_003ad8:
    ldr r0, .Lloc_003bf0
    ldr r1, .Lloc_003be4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003c0
    ldr r0, .Lloc_003c10
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003be8
    bl import_veneer_0003b8

@ File offset 0x3b00.
.Lloc_003b00:
    ldr r0, .Lloc_003c14
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003bb4
    ldr r0, .Lloc_003c14
    bl import_veneer_0003b0
    cmp r0, #0
    nop {0}
    beq .Lloc_003bb4
    ldr r0, .Lloc_003c18
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003b84
    ldr r0, .Lloc_003c18
    bl import_veneer_0003b0
    cmp r0, #0
    nop {0}
    beq .Lloc_003b84
    ldr r1, .Lloc_003c1c
    add r0, pc, #204  @ .Ldata_003c20
    str r4, [r1]

@ File offset 0x3b54.
.Lloc_003b54:
    ldr r2, [r1]
    ldr r3, .Lliteral_003bc0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003b54
    ldr r0, .Lloc_003c18
    bl import_veneer_0003b8

@ File offset 0x3b84.
.Lloc_003b84:
    ldr r0, .Lloc_003c1c
    ldr r1, .Lloc_003c10
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003c0
    ldr r0, .Lloc_003c54
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_003c14
    pop {r4, lr}
    b import_veneer_0003b8

@ File offset 0x3bb4.
.Lloc_003bb4:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x3bbc.
.Lliteral_003bbc:
    .word 0x3f32b8c3

@ File offset 0x3bc0.
.Lliteral_003bc0:
    .word 0x01000193

@ File offset 0x3bc4.
.Lloc_003bc4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x3bc8.
.Lloc_003bc8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x3bcc.
.Lloc_003bcc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x3bd0.
.Lloc_003bd0:
    .fill 0x4, 1, 0x00

@ File offset 0x3bd4.
.Ldata_003bd4:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x3be4.
.Lloc_003be4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x3be8.
.Lloc_003be8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x3bec.
.Lloc_003bec:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x3bf0.
.Lloc_003bf0:
    .fill 0x4, 1, 0x00

@ File offset 0x3bf4.
.Ldata_003bf4:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x3c10.
.Lloc_003c10:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x3c14.
.Lloc_003c14:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x3c18.
.Lloc_003c18:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x3c1c.
.Lloc_003c1c:
    .fill 0x4, 1, 0x00

@ File offset 0x3c20.
.Ldata_003c20:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x3c54.
.Lloc_003c54:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x3c58.
.type sub_003c58, %function
sub_003c58:
#ifdef CRO_USE_CPP
    cpp_body battle_royal_result_initialize_scenegraph_at_003c58, 0x2c0
    .set .Lloc_003cbc, sub_003c58 + 0x64
    .set .Lloc_003cec, sub_003c58 + 0x94
    .set .Lloc_003d14, sub_003c58 + 0xbc
    .set .Lloc_003d68, sub_003c58 + 0x110
    .set .Lloc_003d98, sub_003c58 + 0x140
    .set .Lloc_003dc0, sub_003c58 + 0x168
    .set .Lloc_003e14, sub_003c58 + 0x1bc
    .set .Lloc_003e44, sub_003c58 + 0x1ec
    .set .Lloc_003e74, sub_003c58 + 0x21c
    .set .Lliteral_003e7c, sub_003c58 + 0x224
    .set .Lliteral_003e80, sub_003c58 + 0x228
    .set .Lloc_003e84, sub_003c58 + 0x22c
    .set .Lloc_003e88, sub_003c58 + 0x230
    .set .Lloc_003e8c, sub_003c58 + 0x234
    .set .Lloc_003e90, sub_003c58 + 0x238
    .set .Ldata_003e94, sub_003c58 + 0x23c
    .set .Lloc_003ea4, sub_003c58 + 0x24c
    .set .Lloc_003ea8, sub_003c58 + 0x250
    .set .Lloc_003eac, sub_003c58 + 0x254
    .set .Lloc_003eb0, sub_003c58 + 0x258
    .set .Ldata_003eb4, sub_003c58 + 0x25c
    .set .Lloc_003ed0, sub_003c58 + 0x278
    .set .Lloc_003ed4, sub_003c58 + 0x27c
    .set .Lloc_003ed8, sub_003c58 + 0x280
    .set .Lloc_003edc, sub_003c58 + 0x284
    .set .Ldata_003ee0, sub_003c58 + 0x288
    .set .Lloc_003f14, sub_003c58 + 0x2bc
#else
    ldr r0, .Lloc_003e84
    vldr s0, .Lliteral_003e7c
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_003e88
    ldr r4, .Lliteral_003e80
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003d14
    ldr r0, .Lloc_003e88
    bl import_veneer_0003b0
    cmp r0, #0
    beq .Lloc_003d14
    ldr r0, .Lloc_003e8c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003cec
    ldr r0, .Lloc_003e8c
    bl import_veneer_0003b0
    cmp r0, #0
    beq .Lloc_003cec
    ldr r1, .Lloc_003e90
    add r0, pc, #472  @ .Ldata_003e94
    str r4, [r1]

@ File offset 0x3cbc.
.Lloc_003cbc:
    ldr r2, [r1]
    ldr r3, .Lliteral_003e80
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003cbc
    ldr r0, .Lloc_003e8c
    bl import_veneer_0003b8

@ File offset 0x3cec.
.Lloc_003cec:
    ldr r0, .Lloc_003e90
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003c0
    ldr r0, .Lloc_003ea4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003e88
    bl import_veneer_0003b8

@ File offset 0x3d14.
.Lloc_003d14:
    ldr r0, .Lloc_003ea8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003dc0
    ldr r0, .Lloc_003ea8
    bl import_veneer_0003b0
    cmp r0, #0
    nop {0}
    beq .Lloc_003dc0
    ldr r0, .Lloc_003eac
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003d98
    ldr r0, .Lloc_003eac
    bl import_veneer_0003b0
    cmp r0, #0
    nop {0}
    beq .Lloc_003d98
    ldr r1, .Lloc_003eb0
    add r0, pc, #332  @ .Ldata_003eb4
    str r4, [r1]

@ File offset 0x3d68.
.Lloc_003d68:
    ldr r2, [r1]
    ldr r3, .Lliteral_003e80
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003d68
    ldr r0, .Lloc_003eac
    bl import_veneer_0003b8

@ File offset 0x3d98.
.Lloc_003d98:
    ldr r0, .Lloc_003eb0
    ldr r1, .Lloc_003ea4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003c0
    ldr r0, .Lloc_003ed0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003ea8
    bl import_veneer_0003b8

@ File offset 0x3dc0.
.Lloc_003dc0:
    ldr r0, .Lloc_003ed4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003e74
    ldr r0, .Lloc_003ed4
    bl import_veneer_0003b0
    cmp r0, #0
    nop {0}
    beq .Lloc_003e74
    ldr r0, .Lloc_003ed8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003e44
    ldr r0, .Lloc_003ed8
    bl import_veneer_0003b0
    cmp r0, #0
    nop {0}
    beq .Lloc_003e44
    ldr r1, .Lloc_003edc
    add r0, pc, #204  @ .Ldata_003ee0
    str r4, [r1]

@ File offset 0x3e14.
.Lloc_003e14:
    ldr r2, [r1]
    ldr r3, .Lliteral_003e80
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003e14
    ldr r0, .Lloc_003ed8
    bl import_veneer_0003b8

@ File offset 0x3e44.
.Lloc_003e44:
    ldr r0, .Lloc_003edc
    ldr r1, .Lloc_003ed0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003c0
    ldr r0, .Lloc_003f14
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_003ed4
    pop {r4, lr}
    b import_veneer_0003b8

@ File offset 0x3e74.
.Lloc_003e74:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x3e7c.
.Lliteral_003e7c:
    .word 0x3f32b8c3

@ File offset 0x3e80.
.Lliteral_003e80:
    .word 0x01000193

@ File offset 0x3e84.
.Lloc_003e84:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x3e88.
.Lloc_003e88:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x3e8c.
.Lloc_003e8c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x3e90.
.Lloc_003e90:
    .fill 0x4, 1, 0x00

@ File offset 0x3e94.
.Ldata_003e94:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x3ea4.
.Lloc_003ea4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x3ea8.
.Lloc_003ea8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x3eac.
.Lloc_003eac:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x3eb0.
.Lloc_003eb0:
    .fill 0x4, 1, 0x00

@ File offset 0x3eb4.
.Ldata_003eb4:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x3ed0.
.Lloc_003ed0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x3ed4.
.Lloc_003ed4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x3ed8.
.Lloc_003ed8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x3edc.
.Lloc_003edc:
    .fill 0x4, 1, 0x00

@ File offset 0x3ee0.
.Ldata_003ee0:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x3f14.
.Lloc_003f14:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x3f18.
.type sub_003f18, %function
sub_003f18:
#ifdef CRO_USE_CPP
    cpp_body battle_royal_result_initialize_scenegraph_at_003f18, 0x2c0
    .set .Lloc_003f7c, sub_003f18 + 0x64
    .set .Lloc_003fac, sub_003f18 + 0x94
    .set .Lloc_003fd4, sub_003f18 + 0xbc
    .set .Lloc_004028, sub_003f18 + 0x110
    .set .Lloc_004058, sub_003f18 + 0x140
    .set .Lloc_004080, sub_003f18 + 0x168
    .set .Lloc_0040d4, sub_003f18 + 0x1bc
    .set .Lloc_004104, sub_003f18 + 0x1ec
    .set .Lloc_004134, sub_003f18 + 0x21c
    .set .Lliteral_00413c, sub_003f18 + 0x224
    .set .Lliteral_004140, sub_003f18 + 0x228
    .set .Lloc_004144, sub_003f18 + 0x22c
    .set .Lloc_004148, sub_003f18 + 0x230
    .set .Lloc_00414c, sub_003f18 + 0x234
    .set .Lloc_004150, sub_003f18 + 0x238
    .set .Ldata_004154, sub_003f18 + 0x23c
    .set .Lloc_004164, sub_003f18 + 0x24c
    .set .Lloc_004168, sub_003f18 + 0x250
    .set .Lloc_00416c, sub_003f18 + 0x254
    .set .Lloc_004170, sub_003f18 + 0x258
    .set .Ldata_004174, sub_003f18 + 0x25c
    .set .Lloc_004190, sub_003f18 + 0x278
    .set .Lloc_004194, sub_003f18 + 0x27c
    .set .Lloc_004198, sub_003f18 + 0x280
    .set .Lloc_00419c, sub_003f18 + 0x284
    .set .Ldata_0041a0, sub_003f18 + 0x288
    .set .Lloc_0041d4, sub_003f18 + 0x2bc
#else
    ldr r0, .Lloc_004144
    vldr s0, .Lliteral_00413c
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_004148
    ldr r4, .Lliteral_004140
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003fd4
    ldr r0, .Lloc_004148
    bl import_veneer_0003b0
    cmp r0, #0
    beq .Lloc_003fd4
    ldr r0, .Lloc_00414c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003fac
    ldr r0, .Lloc_00414c
    bl import_veneer_0003b0
    cmp r0, #0
    beq .Lloc_003fac
    ldr r1, .Lloc_004150
    add r0, pc, #472  @ .Ldata_004154
    str r4, [r1]

@ File offset 0x3f7c.
.Lloc_003f7c:
    ldr r2, [r1]
    ldr r3, .Lliteral_004140
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003f7c
    ldr r0, .Lloc_00414c
    bl import_veneer_0003b8

@ File offset 0x3fac.
.Lloc_003fac:
    ldr r0, .Lloc_004150
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003c0
    ldr r0, .Lloc_004164
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004148
    bl import_veneer_0003b8

@ File offset 0x3fd4.
.Lloc_003fd4:
    ldr r0, .Lloc_004168
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004080
    ldr r0, .Lloc_004168
    bl import_veneer_0003b0
    cmp r0, #0
    nop {0}
    beq .Lloc_004080
    ldr r0, .Lloc_00416c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004058
    ldr r0, .Lloc_00416c
    bl import_veneer_0003b0
    cmp r0, #0
    nop {0}
    beq .Lloc_004058
    ldr r1, .Lloc_004170
    add r0, pc, #332  @ .Ldata_004174
    str r4, [r1]

@ File offset 0x4028.
.Lloc_004028:
    ldr r2, [r1]
    ldr r3, .Lliteral_004140
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004028
    ldr r0, .Lloc_00416c
    bl import_veneer_0003b8

@ File offset 0x4058.
.Lloc_004058:
    ldr r0, .Lloc_004170
    ldr r1, .Lloc_004164
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003c0
    ldr r0, .Lloc_004190
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004168
    bl import_veneer_0003b8

@ File offset 0x4080.
.Lloc_004080:
    ldr r0, .Lloc_004194
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004134
    ldr r0, .Lloc_004194
    bl import_veneer_0003b0
    cmp r0, #0
    nop {0}
    beq .Lloc_004134
    ldr r0, .Lloc_004198
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004104
    ldr r0, .Lloc_004198
    bl import_veneer_0003b0
    cmp r0, #0
    nop {0}
    beq .Lloc_004104
    ldr r1, .Lloc_00419c
    add r0, pc, #204  @ .Ldata_0041a0
    str r4, [r1]

@ File offset 0x40d4.
.Lloc_0040d4:
    ldr r2, [r1]
    ldr r3, .Lliteral_004140
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0040d4
    ldr r0, .Lloc_004198
    bl import_veneer_0003b8

@ File offset 0x4104.
.Lloc_004104:
    ldr r0, .Lloc_00419c
    ldr r1, .Lloc_004190
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003c0
    ldr r0, .Lloc_0041d4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_004194
    pop {r4, lr}
    b import_veneer_0003b8

@ File offset 0x4134.
.Lloc_004134:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x413c.
.Lliteral_00413c:
    .word 0x3f32b8c3

@ File offset 0x4140.
.Lliteral_004140:
    .word 0x01000193

@ File offset 0x4144.
.Lloc_004144:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x4148.
.Lloc_004148:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x414c.
.Lloc_00414c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x4150.
.Lloc_004150:
    .fill 0x4, 1, 0x00

@ File offset 0x4154.
.Ldata_004154:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x4164.
.Lloc_004164:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x4168.
.Lloc_004168:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x416c.
.Lloc_00416c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x4170.
.Lloc_004170:
    .fill 0x4, 1, 0x00

@ File offset 0x4174.
.Ldata_004174:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x4190.
.Lloc_004190:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x4194.
.Lloc_004194:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x4198.
.Lloc_004198:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x419c.
.Lloc_00419c:
    .fill 0x4, 1, 0x00

@ File offset 0x41a0.
.Ldata_0041a0:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x41d4.
.Lloc_0041d4:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x41d8.
.type sub_0041d8, %function
sub_0041d8:
#ifdef CRO_USE_CPP
    cpp_body battle_royal_result_initialize_scenegraph_at_0041d8, 0x2c0
    .set .Lloc_00423c, sub_0041d8 + 0x64
    .set .Lloc_00426c, sub_0041d8 + 0x94
    .set .Lloc_004294, sub_0041d8 + 0xbc
    .set .Lloc_0042e8, sub_0041d8 + 0x110
    .set .Lloc_004318, sub_0041d8 + 0x140
    .set .Lloc_004340, sub_0041d8 + 0x168
    .set .Lloc_004394, sub_0041d8 + 0x1bc
    .set .Lloc_0043c4, sub_0041d8 + 0x1ec
    .set .Lloc_0043f4, sub_0041d8 + 0x21c
    .set .Lliteral_0043fc, sub_0041d8 + 0x224
    .set .Lliteral_004400, sub_0041d8 + 0x228
    .set .Lloc_004404, sub_0041d8 + 0x22c
    .set .Lloc_004408, sub_0041d8 + 0x230
    .set .Lloc_00440c, sub_0041d8 + 0x234
    .set .Lloc_004410, sub_0041d8 + 0x238
    .set .Ldata_004414, sub_0041d8 + 0x23c
    .set .Lloc_004424, sub_0041d8 + 0x24c
    .set .Lloc_004428, sub_0041d8 + 0x250
    .set .Lloc_00442c, sub_0041d8 + 0x254
    .set .Lloc_004430, sub_0041d8 + 0x258
    .set .Ldata_004434, sub_0041d8 + 0x25c
    .set .Lloc_004450, sub_0041d8 + 0x278
    .set .Lloc_004454, sub_0041d8 + 0x27c
    .set .Lloc_004458, sub_0041d8 + 0x280
    .set .Lloc_00445c, sub_0041d8 + 0x284
    .set .Ldata_004460, sub_0041d8 + 0x288
    .set .Lloc_004494, sub_0041d8 + 0x2bc
#else
    ldr r0, .Lloc_004404
    vldr s0, .Lliteral_0043fc
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_004408
    ldr r4, .Lliteral_004400
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004294
    ldr r0, .Lloc_004408
    bl import_veneer_0003b0
    cmp r0, #0
    beq .Lloc_004294
    ldr r0, .Lloc_00440c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00426c
    ldr r0, .Lloc_00440c
    bl import_veneer_0003b0
    cmp r0, #0
    beq .Lloc_00426c
    ldr r1, .Lloc_004410
    add r0, pc, #472  @ .Ldata_004414
    str r4, [r1]

@ File offset 0x423c.
.Lloc_00423c:
    ldr r2, [r1]
    ldr r3, .Lliteral_004400
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00423c
    ldr r0, .Lloc_00440c
    bl import_veneer_0003b8

@ File offset 0x426c.
.Lloc_00426c:
    ldr r0, .Lloc_004410
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003c0
    ldr r0, .Lloc_004424
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004408
    bl import_veneer_0003b8

@ File offset 0x4294.
.Lloc_004294:
    ldr r0, .Lloc_004428
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004340
    ldr r0, .Lloc_004428
    bl import_veneer_0003b0
    cmp r0, #0
    nop {0}
    beq .Lloc_004340
    ldr r0, .Lloc_00442c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004318
    ldr r0, .Lloc_00442c
    bl import_veneer_0003b0
    cmp r0, #0
    nop {0}
    beq .Lloc_004318
    ldr r1, .Lloc_004430
    add r0, pc, #332  @ .Ldata_004434
    str r4, [r1]

@ File offset 0x42e8.
.Lloc_0042e8:
    ldr r2, [r1]
    ldr r3, .Lliteral_004400
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0042e8
    ldr r0, .Lloc_00442c
    bl import_veneer_0003b8

@ File offset 0x4318.
.Lloc_004318:
    ldr r0, .Lloc_004430
    ldr r1, .Lloc_004424
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003c0
    ldr r0, .Lloc_004450
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004428
    bl import_veneer_0003b8

@ File offset 0x4340.
.Lloc_004340:
    ldr r0, .Lloc_004454
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0043f4
    ldr r0, .Lloc_004454
    bl import_veneer_0003b0
    cmp r0, #0
    nop {0}
    beq .Lloc_0043f4
    ldr r0, .Lloc_004458
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0043c4
    ldr r0, .Lloc_004458
    bl import_veneer_0003b0
    cmp r0, #0
    nop {0}
    beq .Lloc_0043c4
    ldr r1, .Lloc_00445c
    add r0, pc, #204  @ .Ldata_004460
    str r4, [r1]

@ File offset 0x4394.
.Lloc_004394:
    ldr r2, [r1]
    ldr r3, .Lliteral_004400
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004394
    ldr r0, .Lloc_004458
    bl import_veneer_0003b8

@ File offset 0x43c4.
.Lloc_0043c4:
    ldr r0, .Lloc_00445c
    ldr r1, .Lloc_004450
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003c0
    ldr r0, .Lloc_004494
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_004454
    pop {r4, lr}
    b import_veneer_0003b8

@ File offset 0x43f4.
.Lloc_0043f4:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x43fc.
.Lliteral_0043fc:
    .word 0x3f32b8c3

@ File offset 0x4400.
.Lliteral_004400:
    .word 0x01000193

@ File offset 0x4404.
.Lloc_004404:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x4408.
.Lloc_004408:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x440c.
.Lloc_00440c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x4410.
.Lloc_004410:
    .fill 0x4, 1, 0x00

@ File offset 0x4414.
.Ldata_004414:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x4424.
.Lloc_004424:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x4428.
.Lloc_004428:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x442c.
.Lloc_00442c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x4430.
.Lloc_004430:
    .fill 0x4, 1, 0x00

@ File offset 0x4434.
.Ldata_004434:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x4450.
.Lloc_004450:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x4454.
.Lloc_004454:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x4458.
.Lloc_004458:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x445c.
.Lloc_00445c:
    .fill 0x4, 1, 0x00

@ File offset 0x4460.
.Ldata_004460:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x4494.
.Lloc_004494:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x4498.
#include "control_object.inc"
    .fill 0x4, 1, 0x00

@ File offset 0x4548.
.Lloc_004548:
    .fill 0x4, 1, 0x00

@ File offset 0x454c.
.Lloc_00454c:
    .fill 0x4, 1, 0x00

@ File offset 0x4550.
.Lloc_004550:
    .fill 0x4, 1, 0x00

@ File offset 0x4554.
.Lloc_004554:
    .fill 0x4, 1, 0x00

@ File offset 0x4558.
.Lloc_004558:
    .fill 0x4, 1, 0x00

@ File offset 0x455c.
.Lloc_00455c:
    .fill 0x4, 1, 0x00

@ File offset 0x4560.
.Lloc_004560:
    .fill 0x4, 1, 0x00

@ File offset 0x4564.
.Lloc_004564:
    .fill 0x4, 1, 0x00

@ File offset 0x4568.
.Lloc_004568:
    .fill 0x4, 1, 0x00

@ File offset 0x456c.
text_end:
    .fill 0xa94, 1, 0x00

@ File offset 0x5000.
rodata_start:
    .fill 0xc, 1, 0x00
    .word 0x00000002, 0x00000003, 0x00000004, 0x00000007
    .word 0x00000006, 0x00000005, 0x03030203, 0x00000003
    .fill 0x8, 1, 0x00
    .word 0x00000003, 0x00000004, 0x00000005, 0x00000006
    .word 0x00000007, 0x00000000, 0x00000000, 0x0000000d
    .word 0x0000000e, 0x0000000f, 0x00000010, 0x00000011
    .fill 0x8, 1, 0x00
    .word 0x00000012, 0x00000013, 0x00000014, 0x00000015
    .word 0x00000016, 0x00000000, 0x00000000, 0x00000008
    .word 0x00000009, 0x0000000a, 0x0000000b, 0x0000000c
    .word 0x0000002e, 0x00000030, 0x00000032, 0x00000034
    .word 0x00000036, 0x00000038, 0x0000003a, 0x0000003c
    .word 0x0000003e, 0x00000042, 0x00000044, 0x00000046

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000002

@ Import _ZTIN9NetAppLib6System22NetApplicationViewBaseE (VA 0x005f9a5c)
    .fill 0x4, 1, 0x00
    .word 0x00000002, 0x00000000, 0x0000a002

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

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
    .word 0x7041334e, 0x42373170, 0x6c747461, 0x796f5265
    .word 0x65526c61, 0x746c7573, 0x61423132, 0x656c7474
    .word 0x61796f52, 0x7365526c, 0x50746c75, 0x45636f72
    .word 0x41334e00, 0x37317070, 0x74746142, 0x6f52656c
    .word 0x526c6179, 0x6c757365, 0x69563474, 0x38327765
    .word 0x74746142, 0x6f52656c, 0x526c6179, 0x6c757365
    .word 0x776f4c74, 0x47427265, 0x77656956, 0x334e0045
    .word 0x31707041, 0x74614237, 0x52656c74, 0x6c61796f
    .word 0x75736552, 0x5634746c, 0x33776569, 0x74614233
    .word 0x52656c74, 0x6c61796f, 0x75736552, 0x7055746c
    .word 0x52726570, 0x696b6e61, 0x6956676e, 0x32317765
    .word 0x69617254, 0x4672656e, 0x656d6172, 0x334e0045
    .word 0x31707041, 0x74614237, 0x52656c74, 0x6c61796f
    .word 0x75736552, 0x5634746c, 0x33776569, 0x74614233
    .word 0x52656c74, 0x6c61796f, 0x75736552, 0x7055746c
    .word 0x52726570, 0x696b6e61, 0x6956676e, 0x00457765
    .word 0x7041334e, 0x42373170, 0x6c747461, 0x796f5265
    .word 0x65526c61, 0x746c7573, 0x61724635, 0x3732656d
    .word 0x74746142, 0x6f52656c, 0x526c6179, 0x6c757365
    .word 0x65764574, 0x7246746e, 0x45656d61, 0x41334e00
    .word 0x37317070, 0x74746142, 0x6f52656c, 0x526c6179
    .word 0x6c757365, 0x79533674, 0x6d657473, 0x61423132
    .word 0x656c7474, 0x61796f52, 0x7365526c, 0x57746c75
    .word 0x456b726f, 0x41334e00, 0x37317070, 0x74746142
    .word 0x6f52656c, 0x526c6179, 0x6c757365, 0x79533674
    .word 0x6d657473, 0x61423432, 0x656c7474, 0x61796f52
    .word 0x7365526c, 0x42746c75, 0x646c6975, 0x00457265
    .word 0x7041334e, 0x42373170, 0x6c747461, 0x796f5265
    .word 0x65526c61, 0x746c7573, 0x73795336, 0x326d6574
    .word 0x74614235, 0x52656c74, 0x6c61796f, 0x75736552
    .word 0x6956746c, 0x694c7765, 0x00457473, 0x7041334e
    .word 0x42373170, 0x6c747461, 0x796f5265, 0x65526c61
    .word 0x746c7573, 0x73795336, 0x326d6574, 0x74614238
    .word 0x52656c74, 0x6c61796f, 0x75736552, 0x6956746c
    .word 0x624f7765, 0x7463656a, 0x4e004573, 0x70704133
    .word 0x61423731, 0x656c7474, 0x61796f52, 0x7365526c
    .word 0x36746c75, 0x74737953, 0x39326d65, 0x74746142
    .word 0x6f52656c, 0x526c6179, 0x6c757365, 0x61724674
    .word 0x6146656d, 0x726f7463, 0x4e004579, 0x70704133
    .word 0x61423731, 0x656c7474, 0x61796f52, 0x7365526c
    .word 0x36746c75, 0x74737953, 0x30336d65, 0x74746142
    .word 0x6f52656c, 0x526c6179, 0x6c757365, 0x61724674
    .word 0x7753656d, 0x68637469, 0x00457265, 0x7041334e
    .word 0x42373170, 0x6c747461, 0x796f5265, 0x65526c61
    .word 0x746c7573, 0x73795336, 0x336d6574, 0x74614234
    .word 0x52656c74, 0x6c61796f, 0x75736552, 0x7041746c
    .word 0x63696c70, 0x6f697461, 0x7379536e, 0x456d6574
    .word 0x41334e00, 0x37317070, 0x74746142, 0x6f52656c
    .word 0x526c6179, 0x6c757365, 0x79533674, 0x6d657473
    .word 0x61423533, 0x656c7474, 0x61796f52, 0x7365526c
    .word 0x56746c75, 0x53776569, 0x65747379, 0x6363416d
    .word 0x6f737365, 0x4e004572, 0x70706133, 0x31697532
    .word 0x49495535, 0x7475706e, 0x7473694c, 0x72656e65
    .word 0x344e0045, 0x326c6667, 0x6f727034, 0x42313163
    .word 0x50657361, 0x65636f72, 0x00457373, 0x654e394e
    .word 0x70704174, 0x3262694c, 0x35314955, 0x4174654e
    .word 0x6d457070, 0x56797470, 0x45776569, 0x4e394e00
    .word 0x70417465, 0x62694c70, 0x73795336, 0x326d6574
    .word 0x70414934, 0x63696c70, 0x6f697461, 0x6172466e
    .word 0x6146656d, 0x726f7463, 0x4e004579, 0x74654e39
    .word 0x4c707041, 0x53366269, 0x65747379, 0x4935326d
    .word 0x6c707041, 0x74616369, 0x466e6f69, 0x656d6172
    .word 0x74697753, 0x72656863, 0x394e0045, 0x4174654e
    .word 0x694c7070, 0x79533662, 0x6d657473, 0x41493532
    .word 0x696c7070, 0x69746163, 0x79536e6f, 0x6d657473
    .word 0x6c697542, 0x45726564, 0xffffff00, 0x00000000
    .fill 0x24, 1, 0x00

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
    .fill 0xc, 1, 0x00
    .word 0xffffff60, 0x00000000, 0x00000000, 0x00000000
    .fill 0x2c, 1, 0x00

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
    .fill 0x730, 1, 0x00

@ File offset 0x6000.
code_range_end:
module_name:
    .asciz "BattleRoyalResult"

@ File offset 0x6012.
module_name_end:
    .byte 0x00, 0x00

@ File offset 0x6014.
segments:
    .word 0x000180, 0x43ec, 0  @ segment 0
    .word 0x005000, 0x8d4, 1  @ segment 1
    .word 0x009614, 0x68, 2  @ segment 2
    .word 0x000000, 0x0, 0  @ segment 3
    .word 0x000000, 0x0, 0  @ segment 4

@ File offset 0x6050.
segments_end:
named_exports:
    .word 0x006068, ((nnroControlObject_ - text_start) << 4)  @ nnroControlObject_

@ File offset 0x6058.
named_exports_end:
export_tree:
    .word 0x0001ffff, 0x00000000, 0x80000000, 0x00008001

@ File offset 0x6068.
export_strings:
export_tree_end:
    .asciz "nnroControlObject_"

@ File offset 0x607b.
export_strings_end:
    .byte 0x00

@ File offset 0x607c.
import_patches:
    cro_patch ((.Lloc_0002dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00031c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00008601, 2, 0, 0, 0, 0x0
    cro_patch 0x00008641, 2, 0, 0, 0, 0x0
    cro_patch 0x00008701, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002b48 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002e08 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0030c8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003388 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003648 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003908 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003bc8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003e88 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004148 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004408 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002b68 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002e28 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0030e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0033a8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003668 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003928 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003be8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003ea8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004168 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004428 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002b94 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002e54 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003114 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0033d4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003694 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003954 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003c14 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003ed4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004194 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004454 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002b4c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002e0c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0030cc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00338c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00364c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00390c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003bcc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003e8c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00414c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00440c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002b6c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002e2c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0030ec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0033ac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00366c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00392c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003bec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003eac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00416c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00442c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002b98 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002e58 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003118 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0033d8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003698 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003958 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003c18 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003ed8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004198 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004458 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00039c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000394 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000204 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000264 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00006101, 2, 0, 0, 0, 0x0
    cro_patch 0x00006ac1, 2, 0, 0, 0, 0x0
    cro_patch 0x00008981, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00025c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00005f41, 2, 0, 0, 0, 0x0
    cro_patch 0x00006901, 2, 0, 0, 0, 0x0
    cro_patch 0x000087c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00005f81, 2, 0, 0, 0, 0x0
    cro_patch 0x00006941, 2, 0, 0, 0, 0x0
    cro_patch 0x00008801, 2, 1, 0, 0, 0x0
    cro_patch 0x00006041, 2, 0, 0, 0, 0x0
    cro_patch 0x00006a01, 2, 0, 0, 0, 0x0
    cro_patch 0x000088c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00006001, 2, 0, 0, 0, 0x0
    cro_patch 0x000069c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00008881, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000334 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00006301, 2, 0, 0, 0, 0x0
    cro_patch 0x00006cc1, 2, 0, 0, 0, 0x0
    cro_patch 0x00008b81, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00034c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00006401, 2, 0, 0, 0, 0x0
    cro_patch 0x00006dc1, 2, 0, 0, 0, 0x0
    cro_patch 0x00008c81, 2, 1, 0, 0, 0x0
    cro_patch 0x00006441, 2, 0, 0, 0, 0x0
    cro_patch 0x00006e01, 2, 0, 0, 0, 0x0
    cro_patch 0x00008cc1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00033c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00020c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch 0x00008b01, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000344 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00035c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00026c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000234 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00028c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000224 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000254 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002b64 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002e24 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0030e4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0033a4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003664 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003924 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003be4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003ea4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004164 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004424 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002b90 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002e50 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003110 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0033d0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003690 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003950 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003c10 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003ed0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004190 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004450 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002bd4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002e94 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003154 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003414 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0036d4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003994 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003c54 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003f14 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0041d4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004494 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000314 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00019c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000184 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00021c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00037c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000294 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00005e81, 2, 1, 0, 0, 0x0
    cro_patch 0x00005e41, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000194 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00029c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00006fc1, 2, 1, 0, 0, 0x0
    cro_patch 0x00007041, 2, 1, 0, 0, 0x0
    cro_patch 0x00007001, 2, 1, 0, 0, 0x0
    cro_patch 0x00006f81, 2, 1, 0, 0, 0x0
    cro_patch 0x00007141, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000304 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000374 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000364 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00030c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000324 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000384 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00007f41, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00038c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch 0x00007e41, 2, 1, 0, 0, 0x0
    cro_patch 0x00008001, 2, 1, 0, 0, 0x0
    cro_patch 0x00007ec1, 2, 1, 0, 0, 0x0
    cro_patch 0x00008041, 2, 1, 0, 0, 0x0
    cro_patch 0x00007e81, 2, 1, 0, 0, 0x0
    cro_patch 0x00007f01, 2, 1, 0, 0, 0x0
    cro_patch 0x00007fc1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00006481, 2, 0, 0, 0, 0x0
    cro_patch 0x00006e41, 2, 0, 0, 0, 0x0
    cro_patch 0x00008d01, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000354 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000214 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000274 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00036c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00032c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001cc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch 0x00006141, 2, 0, 0, 0, 0x0
    cro_patch 0x00006b01, 2, 0, 0, 0, 0x0
    cro_patch 0x000089c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00006381, 2, 0, 0, 0, 0x0
    cro_patch 0x00006d41, 2, 0, 0, 0, 0x0
    cro_patch 0x00008c01, 2, 1, 0, 0, 0x0
    cro_patch 0x00006341, 2, 0, 0, 0, 0x0
    cro_patch 0x00006d01, 2, 0, 0, 0, 0x0
    cro_patch 0x00008bc1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00022c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00023c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00027c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00024c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000244 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000284 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00018c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00000d41, 2, 1, 0, 0, 0x0
    cro_patch 0x00001141, 2, 1, 0, 0, 0x0
    cro_patch 0x00001201, 2, 1, 0, 0, 0x0
    cro_patch 0x00001601, 2, 1, 0, 0, 0x0
    cro_patch 0x00000e81, 2, 0, 0, 0, 0x0
    cro_patch 0x00001081, 2, 0, 0, 0, 0x0
    cro_patch 0x00001841, 2, 1, 0, 0, 0x0
    cro_patch 0x00000f81, 2, 0, 0, 0, 0x8
    cro_patch 0x00001301, 2, 0, 0, 0, 0x8
    cro_patch 0x00001381, 2, 0, 0, 0, 0x8
    cro_patch 0x00001641, 2, 0, 0, 0, 0x8
    cro_patch 0x000016c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00001741, 2, 0, 0, 0, 0x8
    cro_patch 0x00001881, 2, 0, 0, 0, 0x8
    cro_patch 0x00001901, 2, 0, 0, 0, 0x8
    cro_patch 0x00001981, 2, 1, 0, 0, 0x8
    cro_patch 0x00000cc1, 2, 0, 0, 0, 0x8
    cro_patch 0x00001001, 2, 0, 0, 0, 0x8
    cro_patch 0x000010c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00001181, 2, 0, 0, 0, 0x8
    cro_patch 0x00001241, 2, 0, 0, 0, 0x8
    cro_patch 0x00001401, 2, 0, 0, 0, 0x8
    cro_patch 0x000014c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00001581, 2, 0, 0, 0, 0x8
    cro_patch 0x000017c1, 2, 1, 0, 0, 0x8
    cro_patch 0x00000d81, 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_002b50 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002e10 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0030d0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003390 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003650 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003910 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003bd0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003e90 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004150 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004410 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002b70 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002e30 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0030f0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0033b0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003670 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003930 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003bf0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003eb0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004170 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004430 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002b9c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002e5c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00311c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0033dc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00369c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00395c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003c1c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003edc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00419c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00445c - text_start) << 4), 2, 1, 0, 0, 0x0

@ File offset 0x6d54.
import_patches_end:
named_imports:
    .word 0x00710c, 0x00607c  @ __aeabi_memcpy4 (VA 0x00108b84 ARM)
    .word 0x00711c, 0x006088  @ __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
    .word 0x00713d, 0x006094  @ __aeabi_vec_dtor (VA 0x00100f1c Thumb)
    .word 0x00714e, 0x0060a0  @ __cxa_guard_acquire (VA 0x00302988 Thumb)
    .word 0x007162, 0x0060ac  @ __cxa_guard_release (VA 0x00103e60 Thumb)
    .word 0x007176, 0x0060b8  @ __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .word 0x007189, 0x0060dc  @ _ZdlPv (VA 0x0030181c ARM)
    .word 0x007190, 0x0060e8  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
    .word 0x0071f2, 0x006160  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
    .word 0x007266, 0x0061d8  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
    .word 0x0072e9, 0x006250  @ _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
    .word 0x00732f, 0x0062c8  @ _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
    .word 0x007384, 0x006340  @ _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
    .word 0x0073e2, 0x0063b8  @ _ZN2nw3lyt4Pane11AppendChildEPS1_ (VA 0x002a0a34 ARM)
    .word 0x007404, 0x0063c4  @ _ZN2nw3lyt4Pane11RemoveChildEPS1_ (VA 0x002a0aa0 ARM)
    .word 0x007426, 0x0063d0  @ _ZN3app2ui11UIResponder15SetInputEnabledEb (VA 0x002e6b00 ARM)
    .word 0x007451, 0x0063dc  @ _ZN3app2ui11UIResponder16GetButtonManagerEv (VA 0x002e6b20 ARM)
    .word 0x00747d, 0x0063e8  @ _ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE (VA 0x002e6b98 ARM)
    .word 0x0074bf, 0x0063f4  @ _ZN3app2ui11UIResponder17OnSetInputEnabledEb (VA 0x002e6ba0 ARM)
    .word 0x0074ec, 0x006418  @ _ZN3app2ui11UIResponder19CreateButtonManagerEPNS_4util4HeapEPN4gfl23lyt5LytWkEPKNS0_12ButtonInfoExEj (VA 0x002e6c68 ARM)
    .word 0x007551, 0x006424  @ _ZN3app2ui11UIResponder28CallbackFuncOnButtonSelectedEj (VA 0x002e6f24 ARM)
    .word 0x007589, 0x006448  @ _ZN3app2ui11UIResponder31CallbackFuncOnButtonLongPressedEj (VA 0x002e6f5c ARM)
    .word 0x0075c4, 0x00646c  @ _ZN3app2ui11UIResponder32CallBackFuncOnButtonTouchTriggerEj (VA 0x002e6f94 ARM)
    .word 0x007600, 0x006490  @ _ZN3app2ui11UIResponder39CallbackFuncOnButtonSelectedBeforeAnimeEj (VA 0x002e6fc0 ARM)
    .word 0x007643, 0x0064b4  @ _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
    .word 0x007666, 0x0064c0  @ _ZN3app2ui6UIView10SetVisibleEb (VA 0x002e738c ARM)
    .word 0x007686, 0x0064e4  @ _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
    .word 0x0076a6, 0x0064f0  @ _ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii (VA 0x002e73a8 ARM)
    .word 0x007719, 0x006514  @ _ZN3app2ui6UIView13DoInputActionEv (VA 0x002e74cc ARM)
    .word 0x00773c, 0x006538  @ _ZN3app2ui6UIView16RemoveAllSubViewEv (VA 0x002e7614 ARM)
    .word 0x007762, 0x006544  @ _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
    .word 0x00777d, 0x00655c  @ _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
    .word 0x0077b2, 0x006568  @ _ZN3app2ui6UIView8SetModalEb (VA 0x002e7fb0 ARM)
    .word 0x0077cf, 0x006574  @ _ZN3app4tool13ButtonManager16StartSelectedActEj (VA 0x002ec3ac ARM)
    .word 0x0077ff, 0x006580  @ _ZN3app4tool13ButtonManager17SetButtonSelectSEEjj (VA 0x002ec3c8 ARM)
    .word 0x007831, 0x00658c  @ _ZN3app4tool27AppToolTrainerIconRendering16ICON_OBJECT_DATA24ConvFromMyStatusIconDataERKN8Savedata8MyStatus9ICON_DATAE (VA 0x002fce84 ARM)
    .word 0x0078a8, 0x006598  @ _ZN3app4tool27AppToolTrainerIconRendering29OutputDefaultMyStatusIconDataEjPN8Savedata8MyStatus9ICON_DATAE (VA 0x002fd74c ARM)
    .word 0x007912, 0x0065a4  @ _ZN3App4Tool9TimeLimit5SetupEyNS1_8UnitTypeE (VA 0x002d3fa0 ARM)
    .word 0x00793f, 0x0065b0  @ _ZN3App4Tool9TimeLimit6UpdateEv (VA 0x002d4024 ARM)
    .word 0x00795f, 0x0065bc  @ _ZN3App4Tool9TimeLimitD1Ev (VA 0x002d430c ARM)
    .word 0x00797a, 0x0065c8  @ _ZN3app4util7G2DUtil10IsAnimeEndEjj (VA 0x0030f4fc ARM)
    .word 0x00799e, 0x0065d4  @ _ZN3app4util7G2DUtil10StartAnimeEjjbb (VA 0x0030f62c ARM)
    .word 0x0079c4, 0x0065e0  @ _ZN3app4util7G2DUtil14SetPaneVisibleEPN2nw3lyt4PaneEb (VA 0x0030fd40 ARM)
    .word 0x0079fa, 0x0065ec  @ _ZN3app4util7G2DUtil15SetRegisterWordEjRKN4gfl23str6StrBufEN5print7WordSet7GrammerENS8_4FormE (VA 0x003102a4 ARM)
    .word 0x007a58, 0x0065f8  @ _ZN3app4util7G2DUtil15StartAnimeFrameEjjfbb (VA 0x00350c08 ARM)
    .word 0x007a84, 0x006604  @ _ZN3app4util7G2DUtil19GetLayoutResourceIDEj (VA 0x00310cec ARM)
    .word 0x007ab0, 0x006610  @ _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEj (VA 0x00311080 ARM)
    .word 0x007aef, 0x00661c  @ _ZN3app4util7G2DUtil26SetTextBoxPaneStringExpandEPN2nw3lyt7TextBoxEj (VA 0x00311340 ARM)
    .word 0x007b34, 0x006628  @ _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
    .word 0x007b9e, 0x006634  @ _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
    .word 0x007bf1, 0x006640  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
    .word 0x007c51, 0x0066b8  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
    .word 0x007cc3, 0x006730  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
    .word 0x007d44, 0x0067a8  @ _ZN4gfl23str6StrBufC1ERKS1_PNS_4heap11CtrHeapBaseE (VA 0x00354600 ARM)
    .word 0x007d77, 0x0067b4  @ _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
    .word 0x007da0, 0x0067c0  @ _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
    .word 0x007dc9, 0x0067cc  @ _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
    .word 0x007deb, 0x0067d8  @ _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
    .word 0x007e1a, 0x0067e4  @ _ZN5Sound6PlaySEEjjij (VA 0x003ae7a8 ARM)
    .word 0x007e30, 0x0067f0  @ _ZN6System20DressUpParamSaveDataC1Ev (VA 0x003e6a1c ARM)
    .word 0x007e55, 0x0067fc  @ _ZN6System20DressUpParamSaveDataD1Ev (VA 0x003e6a9c ARM)
    .word 0x007e7a, 0x006808  @ _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .word 0x007eb2, 0x006814  @ _ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE (VA 0x003f3b3c ARM)
    .word 0x007ef0, 0x006820  @ _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
    .word 0x007f09, 0x00682c  @ _ZN9NetAppLib4Util24NetAppTrainerIconUtility17SetIconObjectDataEjRKN3app4tool27AppToolTrainerIconRendering16ICON_OBJECT_DATAEb (VA 0x0045dbd4 ARM)
    .word 0x007f88, 0x006838  @ _ZN9NetAppLib4Util24NetAppTrainerIconUtility19IsEndIconObjectDataEj (VA 0x0045dc1c ARM)
    .word 0x007fcc, 0x006844  @ _ZN9NetAppLib4Util24NetAppTrainerIconUtility6UpdateEv (VA 0x0045ddb0 ARM)
    .word 0x008002, 0x006850  @ _ZN9NetAppLib6System15NetAppFrameBase10UpdateFuncEv (VA 0x0045e7dc ARM)
    .word 0x008036, 0x00685c  @ _ZN9NetAppLib6System15NetAppFrameBase7EndFuncEv (VA 0x0045e974 ARM)
    .word 0x008066, 0x006868  @ _ZN9NetAppLib6System15NetAppFrameBase8DrawFuncEN4gfl23gfx12CtrDisplayNoE (VA 0x0045ebb0 ARM)
    .word 0x0080af, 0x006874  @ _ZN9NetAppLib6System15NetAppFrameBase8InitFuncEv (VA 0x0045ebb4 ARM)
    .word 0x0080e0, 0x006880  @ _ZN9NetAppLib6System15NetAppFrameBase9exitFrameEi (VA 0x0045ecb8 ARM)
    .word 0x008112, 0x00688c  @ _ZN9NetAppLib6System15NetAppFrameBaseC1EPNS0_19ApplicationWorkBaseE (VA 0x0045ece0 ARM)
    .word 0x008156, 0x006898  @ _ZN9NetAppLib6System15NetAppFrameBaseD1Ev (VA 0x0045ed4c ARM)
    .word 0x008180, 0x0068a4  @ _ZN9NetAppLib6System15ResourceManager14AddLoadRequestEijjbbN4gfl22fs10ToolDefine11ArcLangType3TagE (VA 0x0045ed6c ARM)
    .word 0x0081e3, 0x0068b0  @ _ZN9NetAppLib6System15ResourceManager17GetResourceBufferEi (VA 0x0045ef60 ARM)
    .word 0x00821e, 0x0068bc  @ _ZN9NetAppLib6System19ApplicationWorkBaseC1Ejj (VA 0x0045f5c4 ARM)
    .word 0x00824d, 0x0068c8  @ _ZN9NetAppLib6System19ApplicationWorkBaseD1Ev (VA 0x0045f6d4 ARM)
    .word 0x00827b, 0x0068d4  @ _ZN9NetAppLib6System21ApplicationSystemBase3EndEv (VA 0x0045fff4 ARM)
    .word 0x0082ad, 0x0068e0  @ _ZN9NetAppLib6System21ApplicationSystemBase4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x00460200 ARM)
    .word 0x0082f8, 0x0068ec  @ _ZN9NetAppLib6System21ApplicationSystemBase5BuildEPNS0_25IApplicationSystemBuilderE (VA 0x00460278 ARM)
    .word 0x00834c, 0x006904  @ _ZN9NetAppLib6System21ApplicationSystemBase6ResumeEv (VA 0x0046077c ARM)
    .word 0x008381, 0x006910  @ _ZN9NetAppLib6System21ApplicationSystemBase6UpdateEv (VA 0x004607b0 ARM)
    .word 0x0083b6, 0x00691c  @ _ZN9NetAppLib6System21ApplicationSystemBase7DestroyEv (VA 0x00460950 ARM)
    .word 0x0083ec, 0x006928  @ _ZN9NetAppLib6System21ApplicationSystemBase7LoadingEv (VA 0x00460abc ARM)
    .word 0x008422, 0x006934  @ _ZN9NetAppLib6System21ApplicationSystemBase7PreDrawEv (VA 0x00460d84 ARM)
    .word 0x008458, 0x006940  @ _ZN9NetAppLib6System21ApplicationSystemBase7SuspendEv (VA 0x00460dc4 ARM)
    .word 0x00848e, 0x00694c  @ _ZN9NetAppLib6System21ApplicationSystemBaseC1Ev (VA 0x00460e08 ARM)
    .word 0x0084be, 0x006958  @ _ZN9NetAppLib6System21ApplicationSystemBaseD1Ev (VA 0x00460eb8 ARM)
    .word 0x0084ee, 0x006964  @ _ZN9NetAppLib6System22NetApplicationViewBase17Create2DOneLayoutEPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj (VA 0x00460f50 ARM)
    .word 0x008592, 0x006988  @ _ZN9NetAppLib6System22NetApplicationViewBaseC2EPN3app4util4HeapE (VA 0x00461030 ARM)
    .word 0x0085d3, 0x006994  @ _ZN9NetAppLib6System22NetApplicationViewBaseC2EPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj (VA 0x00461074 ARM)
    .word 0x008666, 0x0069a0  @ _ZN9NetAppLib6System22NetApplicationViewBaseD2Ev (VA 0x004611d8 ARM)
    .word 0x008697, 0x0069ac  @ _ZN9NetAppLib7Message14MessageUtility14LoadFromMemoryEjPKv (VA 0x00461208 ARM)
    .word 0x0086d2, 0x0069b8  @ _ZnajPN4gfl24heap11CtrHeapBaseE (VA 0x004b4968 ARM)
    .word 0x0086f2, 0x0069c4  @ _ZNK3app2ui11UIResponder17IsButtonAnimationEv (VA 0x0048d354 ARM)
    .word 0x008720, 0x0069f4  @ _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
    .word 0x008741, 0x006a00  @ _ZNK3app2ui6UIView9IsDrawingEv (VA 0x0048d444 ARM)
    .word 0x008760, 0x006a24  @ _ZNK3app2ui6UIView9IsVisibleEv (VA 0x0048d460 ARM)
    .word 0x00877f, 0x006a48  @ _ZNK3app4util7G2DUtil13GetLayoutWorkEj (VA 0x0048ee3c ARM)
    .word 0x0087a6, 0x006a54  @ _ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE (VA 0x00498fd8 ARM)
    .word 0x0087d9, 0x006a60  @ _ZNK4gfl23lyt5LytWk12GetPartsPaneEj (VA 0x004995f4 ARM)
    .word 0x0087fd, 0x006a6c  @ _ZNK4gfl23lyt5LytWk14GetPicturePaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499d30 ARM)
    .word 0x008849, 0x006a78  @ _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499e3c ARM)
    .word 0x008895, 0x006a84  @ _ZNK4gfl23lyt5LytWk15GetBoundingPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499f48 ARM)
    .word 0x0088e2, 0x006a90  @ _ZNK4gfl23lyt5LytWk7GetPaneEj (VA 0x004996f0 ARM)
    .word 0x008900, 0x006a9c  @ _ZNK4gfl23lyt5LytWk7GetPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x0049a14c ARM)
    .word 0x008944, 0x006aa8  @ _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
    .word 0x008964, 0x006ab4  @ _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .word 0x00897c, 0x006ac0  @ _ZTIN9NetAppLib6System15NetAppFrameBaseE (VA 0x005f9a30)
    .word 0x0089a5, 0x006acc  @ _ZTIN9NetAppLib6System19ApplicationWorkBaseE (VA 0x005f9a44)
    .word 0x0089d2, 0x006ad8  @ _ZTIN9NetAppLib6System21ApplicationSystemBaseE (VA 0x005f9a54)
    .word 0x008a01, 0x006ae4  @ _ZTIN9NetAppLib6System22NetApplicationViewBaseE (VA 0x005f9a5c)
    .word 0x008a31, 0x006b08  @ _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .word 0x008a57, 0x006b74  @ _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .word 0x008a80, 0x006be0  @ _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .word 0x008aaa, 0x006bec  @ _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
    .word 0x008aee, 0x006c64  @ _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
    .word 0x008b41, 0x006cdc  @ _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)

@ File offset 0x710c.
named_imports_end:
import_strings:
    .asciz "__aeabi_memcpy4"
    .asciz "__aeabi_vec_ctor_nocookie_nodtor"
    .asciz "__aeabi_vec_dtor"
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
    .asciz "_ZN2nw3lyt4Pane11AppendChildEPS1_"
    .asciz "_ZN2nw3lyt4Pane11RemoveChildEPS1_"
    .asciz "_ZN3app2ui11UIResponder15SetInputEnabledEb"
    .asciz "_ZN3app2ui11UIResponder16GetButtonManagerEv"
    .asciz "_ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE"
    .asciz "_ZN3app2ui11UIResponder17OnSetInputEnabledEb"
    .asciz "_ZN3app2ui11UIResponder19CreateButtonManagerEPNS_4util4HeapEPN4gfl23lyt5LytWkEPKNS0_12ButtonInfoExEj"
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
    .asciz "_ZN3app2ui6UIView6UpdateEv"
    .asciz "_ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN3app2ui6UIView8SetModalEb"
    .asciz "_ZN3app4tool13ButtonManager16StartSelectedActEj"
    .asciz "_ZN3app4tool13ButtonManager17SetButtonSelectSEEjj"
    .asciz "_ZN3app4tool27AppToolTrainerIconRendering16ICON_OBJECT_DATA24ConvFromMyStatusIconDataERKN8Savedata8MyStatus9ICON_DATAE"
    .asciz "_ZN3app4tool27AppToolTrainerIconRendering29OutputDefaultMyStatusIconDataEjPN8Savedata8MyStatus9ICON_DATAE"
    .asciz "_ZN3App4Tool9TimeLimit5SetupEyNS1_8UnitTypeE"
    .asciz "_ZN3App4Tool9TimeLimit6UpdateEv"
    .asciz "_ZN3App4Tool9TimeLimitD1Ev"
    .asciz "_ZN3app4util7G2DUtil10IsAnimeEndEjj"
    .asciz "_ZN3app4util7G2DUtil10StartAnimeEjjbb"
    .asciz "_ZN3app4util7G2DUtil14SetPaneVisibleEPN2nw3lyt4PaneEb"
    .asciz "_ZN3app4util7G2DUtil15SetRegisterWordEjRKN4gfl23str6StrBufEN5print7WordSet7GrammerENS8_4FormE"
    .asciz "_ZN3app4util7G2DUtil15StartAnimeFrameEjjfbb"
    .asciz "_ZN3app4util7G2DUtil19GetLayoutResourceIDEj"
    .asciz "_ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEj"
    .asciz "_ZN3app4util7G2DUtil26SetTextBoxPaneStringExpandEPN2nw3lyt7TextBoxEj"
    .asciz "_ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj"
    .asciz "_ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl23str6StrBufC1ERKS1_PNS_4heap11CtrHeapBaseE"
    .asciz "_ZN4gfl24heap22GflHeapFreeMemoryBlockEPv"
    .asciz "_ZN4gfl24heap7Manager15GetHeapByHeapIdEi"
    .asciz "_ZN4gfl25debug9GFLassertEPKcjiS2_"
    .asciz "_ZN5print15GetMessageArcIdEN6System9MSGLANGIDE"
    .asciz "_ZN5Sound6PlaySEEjjij"
    .asciz "_ZN6System20DressUpParamSaveDataC1Ev"
    .asciz "_ZN6System20DressUpParamSaveDataD1Ev"
    .asciz "_ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE"
    .asciz "_ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE"
    .asciz "_ZN7GameSys8GameProcC1Ev"
    .asciz "_ZN9NetAppLib4Util24NetAppTrainerIconUtility17SetIconObjectDataEjRKN3app4tool27AppToolTrainerIconRendering16ICON_OBJECT_DATAEb"
    .asciz "_ZN9NetAppLib4Util24NetAppTrainerIconUtility19IsEndIconObjectDataEj"
    .asciz "_ZN9NetAppLib4Util24NetAppTrainerIconUtility6UpdateEv"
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
    .asciz "_ZN9NetAppLib6System22NetApplicationViewBaseC2EPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj"
    .asciz "_ZN9NetAppLib6System22NetApplicationViewBaseD2Ev"
    .asciz "_ZN9NetAppLib7Message14MessageUtility14LoadFromMemoryEjPKv"
    .asciz "_ZnajPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZNK3app2ui11UIResponder17IsButtonAnimationEv"
    .asciz "_ZNK3app2ui6UIView10GetG2DUtilEv"
    .asciz "_ZNK3app2ui6UIView9IsDrawingEv"
    .asciz "_ZNK3app2ui6UIView9IsVisibleEv"
    .asciz "_ZNK3app4util7G2DUtil13GetLayoutWorkEj"
    .asciz "_ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE"
    .asciz "_ZNK4gfl23lyt5LytWk12GetPartsPaneEj"
    .asciz "_ZNK4gfl23lyt5LytWk14GetPicturePaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23lyt5LytWk15GetBoundingPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23lyt5LytWk7GetPaneEj"
    .asciz "_ZNK4gfl23lyt5LytWk7GetPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZnwjPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZTIN7GameSys8GameProcE"
    .asciz "_ZTIN9NetAppLib6System15NetAppFrameBaseE"
    .asciz "_ZTIN9NetAppLib6System19ApplicationWorkBaseE"
    .asciz "_ZTIN9NetAppLib6System21ApplicationSystemBaseE"
    .asciz "_ZTIN9NetAppLib6System22NetApplicationViewBaseE"
    .asciz "_ZTVN10__cxxabiv117__class_type_infoE"
    .asciz "_ZTVN10__cxxabiv120__si_class_type_infoE"
    .asciz "_ZTVN10__cxxabiv121__vmi_class_type_infoE"
    .asciz "_ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash"

@ File offset 0x8b9d.
import_strings_end:
    .byte 0x00, 0x00, 0x00

@ File offset 0x8ba0.
internal_patches:
    cro_patch ((.Lloc_000908 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000c08 - text_start) << 4), 2, 1, 0, 0, 0x24
    cro_patch ((.Lloc_001110 - text_start) << 4), 2, 1, 0, 0, 0x24
    cro_patch ((.Lloc_0014cc - text_start) << 4), 2, 1, 0, 0, 0x2c
    cro_patch ((.Lloc_002b44 - text_start) << 4), 2, 2, 0, 0, 0x0
    cro_patch ((.Lloc_002e04 - text_start) << 4), 2, 2, 0, 0, 0x1c
    cro_patch ((.Lloc_0030c4 - text_start) << 4), 2, 2, 0, 0, 0xc
    cro_patch ((.Lloc_003384 - text_start) << 4), 2, 2, 0, 0, 0x14
    cro_patch ((.Lloc_003644 - text_start) << 4), 2, 2, 0, 0, 0x4
    cro_patch ((.Lloc_003904 - text_start) << 4), 2, 2, 0, 0, 0x20
    cro_patch ((.Lloc_003bc4 - text_start) << 4), 2, 2, 0, 0, 0x18
    cro_patch ((.Lloc_003e84 - text_start) << 4), 2, 2, 0, 0, 0x10
    cro_patch ((.Lloc_004144 - text_start) << 4), 2, 2, 0, 0, 0x24
    cro_patch ((.Lloc_004404 - text_start) << 4), 2, 2, 0, 0, 0x8
    cro_patch ((control_state_ptr - text_start) << 4), 2, 2, 0, 0, 0x28
    cro_patch ((control_end - text_start) << 4), 2, 0, 0, 0, 0x2798
    cro_patch ((.Lloc_004560 - text_start) << 4), 2, 0, 0, 0, 0x2a58
    cro_patch ((.Lloc_004550 - text_start) << 4), 2, 0, 0, 0, 0x2d18
    cro_patch ((.Lloc_004558 - text_start) << 4), 2, 0, 0, 0, 0x2fd8
    cro_patch ((.Lloc_004548 - text_start) << 4), 2, 0, 0, 0, 0x3298
    cro_patch ((.Lloc_004564 - text_start) << 4), 2, 0, 0, 0, 0x3558
    cro_patch ((.Lloc_00455c - text_start) << 4), 2, 0, 0, 0, 0x3818
    cro_patch ((.Lloc_004554 - text_start) << 4), 2, 0, 0, 0, 0x3ad8
    cro_patch ((.Lloc_004568 - text_start) << 4), 2, 0, 0, 0, 0x3d98
    cro_patch ((.Lloc_00454c - text_start) << 4), 2, 0, 0, 0, 0x4058
    cro_patch ((control_jump_table - text_start) << 4), 2, 0, 0, 0, 0x4340
    cro_patch 0x00043300, 2, 0, 0, 0, 0x4348
    cro_patch 0x00043340, 2, 0, 0, 0, 0x4350
    cro_patch 0x00043380, 2, 0, 0, 0, 0x435c
    cro_patch 0x000433c0, 2, 0, 0, 0, 0x436c
    cro_patch 0x00005d01, 2, 0, 0, 0, 0x248
    cro_patch 0x00005d41, 2, 0, 0, 0, 0x268
    cro_patch 0x00005dc1, 2, 0, 0, 0, 0x278
    cro_patch 0x00005d81, 2, 0, 0, 0, 0x2e0
    cro_patch 0x00005cc1, 2, 0, 0, 0, 0x2f4
    cro_patch 0x00005c81, 2, 0, 0, 0, 0x3e4
    cro_patch 0x00005c41, 2, 0, 0, 0, 0x41c
    cro_patch ((.Lloc_001a44 - text_start) << 4), 2, 0, 0, 0, 0x450
    cro_patch ((.Lloc_001af0 - text_start) << 4), 2, 0, 0, 0, 0x4a8
    cro_patch ((.Lloc_001b90 - text_start) << 4), 2, 0, 0, 0, 0x4a8
    cro_patch 0x00006501, 2, 0, 0, 0, 0x4bc
    cro_patch 0x000064c1, 2, 0, 0, 0, 0x50c
    cro_patch 0x000062c1, 2, 0, 0, 0, 0x524
    cro_patch 0x00006281, 2, 0, 0, 0, 0x55c
    cro_patch 0x000060c1, 2, 0, 0, 0, 0x790
    cro_patch 0x00006081, 2, 0, 0, 0, 0x7a0
    cro_patch 0x00006841, 2, 0, 0, 0, 0xa8c
    cro_patch 0x00006801, 2, 0, 0, 0, 0xaac
    cro_patch 0x00006c81, 2, 0, 0, 0, 0xac8
    cro_patch 0x00006c41, 2, 0, 0, 0, 0xb00
    cro_patch 0x00006a81, 2, 0, 0, 0, 0x1350
    cro_patch 0x00006a41, 2, 0, 0, 0, 0x13ac
    cro_patch 0x00007201, 2, 0, 0, 0, 0x1400
    cro_patch 0x00007241, 2, 0, 0, 0, 0x1474
    cro_patch 0x00007281, 2, 0, 0, 0, 0x1478
    cro_patch 0x000071c1, 2, 0, 0, 0, 0x1578
    cro_patch 0x00007181, 2, 0, 0, 0, 0x15dc
    cro_patch 0x00006f41, 2, 0, 0, 0, 0x1770
    cro_patch 0x00006f01, 2, 0, 0, 0, 0x1794
    cro_patch 0x00007401, 2, 0, 0, 0, 0x18cc
    cro_patch 0x000073c1, 2, 0, 0, 0, 0x1974
    cro_patch 0x00007801, 2, 0, 0, 0, 0x1a14
    cro_patch 0x00007601, 2, 0, 0, 0, 0x1a1c
    cro_patch 0x000076c1, 2, 0, 0, 0, 0x1a24
    cro_patch 0x00007641, 2, 0, 0, 0, 0x1a2c
    cro_patch 0x00007681, 2, 0, 0, 0, 0x1a34
    cro_patch 0x00007501, 2, 0, 0, 0, 0x1a3c
    cro_patch 0x00007841, 2, 0, 0, 0, 0x1a70
    cro_patch 0x000074c1, 2, 0, 0, 0, 0x1a78
    cro_patch 0x00007781, 2, 0, 0, 0, 0x1aa8
    cro_patch 0x000075c1, 2, 0, 0, 0, 0x1ab0
    cro_patch 0x00007981, 2, 0, 0, 0, 0x1b20
    cro_patch 0x00007941, 2, 0, 0, 0, 0x1b24
    cro_patch 0x00007a81, 2, 0, 0, 0, 0x1c40
    cro_patch 0x00007a41, 2, 0, 0, 0, 0x1cbc
    cro_patch 0x00007b81, 2, 0, 0, 0, 0x1ecc
    cro_patch 0x00007b41, 2, 0, 0, 0, 0x1f2c
    cro_patch 0x00007c41, 2, 0, 0, 0, 0x1f84
    cro_patch 0x00007d01, 2, 0, 0, 0, 0x1fdc
    cro_patch 0x00008101, 2, 0, 0, 0, 0x1fe4
    cro_patch 0x00008301, 2, 0, 0, 0, 0x2014
    cro_patch 0x00008281, 2, 0, 0, 0, 0x1b88
    cro_patch 0x000080c1, 2, 0, 0, 0, 0x203c
    cro_patch 0x00008081, 2, 0, 0, 0, 0x2074
    cro_patch 0x00008141, 2, 0, 0, 0, 0x20d8
    cro_patch 0x00007f81, 2, 0, 0, 0, 0x2218
    cro_patch 0x000082c1, 2, 0, 0, 0, 0x1b5c
    cro_patch 0x00007e01, 2, 0, 0, 0, 0x2374
    cro_patch 0x00007dc1, 2, 0, 0, 0, 0x23f8
    cro_patch 0x000084c1, 2, 0, 0, 0, 0x24dc
    cro_patch 0x00008481, 2, 0, 0, 0, 0x24e0
    cro_patch ((.Lloc_000624 - text_start) << 4), 2, 0, 0, 0, 0x24e4
    cro_patch ((.Lloc_000c04 - text_start) << 4), 2, 0, 0, 0, 0x24e4
    cro_patch 0x000065c1, 2, 0, 0, 0, 0x2510
    cro_patch 0x00006601, 2, 0, 0, 0, 0x2518
    cro_patch 0x00006681, 2, 0, 0, 0, 0x2520
    cro_patch 0x00006701, 2, 0, 0, 0, 0x2528
    cro_patch 0x000066c1, 2, 0, 0, 0, 0x252c
    cro_patch 0x00006181, 2, 0, 0, 0, 0x2530
    cro_patch 0x00006b41, 2, 0, 0, 0, 0x2530
    cro_patch 0x00008a01, 2, 0, 0, 0, 0x2530
    cro_patch 0x00006201, 2, 0, 0, 0, 0x2534
    cro_patch 0x00006bc1, 2, 0, 0, 0, 0x2534
    cro_patch 0x00008a81, 2, 0, 0, 0, 0x2534
    cro_patch 0x000061c1, 2, 0, 0, 0, 0x2538
    cro_patch 0x00006b81, 2, 0, 0, 0, 0x2538
    cro_patch 0x00008a41, 2, 0, 0, 0, 0x2538
    cro_patch 0x000063c1, 2, 0, 0, 0, 0x253c
    cro_patch 0x00006d81, 2, 0, 0, 0, 0x253c
    cro_patch 0x00008c41, 2, 0, 0, 0, 0x253c
    cro_patch 0x00006241, 2, 0, 0, 0, 0x2540
    cro_patch 0x00006c01, 2, 0, 0, 0, 0x2540
    cro_patch 0x00008ac1, 2, 0, 0, 0, 0x2540
    cro_patch 0x00005fc1, 2, 0, 0, 0, 0x2544
    cro_patch 0x00006981, 2, 0, 0, 0, 0x2544
    cro_patch 0x00008841, 2, 0, 0, 0, 0x2544
    cro_patch ((.Lloc_001c88 - text_start) << 4), 2, 0, 0, 0, 0x2548
    cro_patch ((.Lloc_00274c - text_start) << 4), 2, 0, 0, 0, 0x25d0
    cro_patch 0x00008681, 2, 0, 0, 0, 0x2600
    cro_patch 0x000086c1, 2, 0, 0, 0, 0x2604
    cro_patch 0x000085c1, 2, 0, 0, 0, 0x2608
    cro_patch 0x00008581, 2, 0, 0, 0, 0x2640
    cro_patch 0x00007081, 2, 0, 0, 0, 0x2674
    cro_patch 0x00008b41, 2, 0, 0, 0, 0x267c
    cro_patch 0x00008941, 2, 0, 0, 0, 0x2680
    cro_patch 0x00008901, 2, 0, 0, 0, 0x2690
    cro_patch 0x000072c1, 2, 0, 0, 0, 0x2694
    cro_patch 0x00007301, 2, 0, 0, 0, 0x2698
    cro_patch 0x00007101, 2, 0, 0, 0, 0x269c
    cro_patch 0x000070c1, 2, 0, 0, 0, 0x26a0
    cro_patch 0x000081c1, 2, 0, 0, 0, 0x26a4
    cro_patch 0x00008201, 2, 0, 0, 0, 0x26a8
    cro_patch 0x00008241, 2, 0, 0, 0, 0x26ac
    cro_patch 0x00008381, 2, 0, 0, 0, 0x26b0
    cro_patch 0x00008181, 2, 0, 0, 0, 0x26b8
    cro_patch 0x00008341, 2, 0, 0, 0, 0x26bc
    cro_patch 0x000083c1, 2, 0, 0, 0, 0x26c0
    cro_patch 0x00007741, 2, 0, 0, 0, 0x26c4
    cro_patch 0x00007701, 2, 0, 0, 0, 0x26cc
    cro_patch 0x00007901, 2, 0, 0, 0, 0x26f0
    cro_patch 0x000078c1, 2, 0, 0, 0, 0x26f8
    cro_patch 0x00007541, 2, 0, 0, 0, 0x2700
    cro_patch 0x00007881, 2, 0, 0, 0, 0x2708
    cro_patch 0x00007581, 2, 0, 0, 0, 0x2710
    cro_patch 0x00005e01, 2, 0, 0, 0, 0x2718
    cro_patch 0x000077c1, 2, 0, 0, 0, 0x2720
    cro_patch 0x00006741, 2, 0, 0, 0, 0x2728
    cro_patch 0x00006641, 2, 0, 0, 0, 0x277c
    cro_patch 0x00005c01, 2, 1, 0, 0, 0xcc
    cro_patch 0x00005f01, 2, 1, 0, 0, 0xd8
    cro_patch 0x00006581, 2, 1, 0, 0, 0xd8
    cro_patch 0x000067c1, 2, 1, 0, 0, 0xf8
    cro_patch 0x000068c1, 2, 1, 0, 0, 0x100
    cro_patch 0x00006ec1, 2, 1, 0, 0, 0x10c
    cro_patch 0x00007381, 2, 1, 0, 0, 0x118
    cro_patch 0x00007481, 2, 1, 0, 0, 0x124
    cro_patch 0x00007a01, 2, 1, 0, 0, 0x130
    cro_patch 0x00007b01, 2, 1, 0, 0, 0x138
    cro_patch 0x00007c01, 2, 1, 0, 0, 0x140
    cro_patch 0x00007cc1, 2, 1, 0, 0, 0x14c
    cro_patch 0x00007d81, 2, 1, 0, 0, 0x158
    cro_patch 0x00008441, 2, 1, 0, 0, 0x164
    cro_patch 0x00000f01, 2, 1, 0, 0, 0x16c
    cro_patch 0x00008541, 2, 1, 0, 0, 0x174
    cro_patch 0x00008781, 2, 1, 0, 0, 0x17c
    cro_patch 0x00001481, 2, 1, 0, 0, 0x188
    cro_patch 0x00001541, 2, 1, 0, 0, 0x190
    cro_patch 0x000012c1, 2, 1, 0, 0, 0x198
    cro_patch 0x00000d01, 2, 1, 0, 0, 0x1a0
    cro_patch 0x00000dc1, 2, 1, 0, 0, 0x1d1
    cro_patch 0x00000fc1, 2, 1, 0, 0, 0x20e
    cro_patch 0x00001041, 2, 1, 0, 0, 0x25e
    cro_patch 0x00001101, 2, 1, 0, 0, 0x2a0
    cro_patch 0x000011c1, 2, 1, 0, 0, 0x2dd
    cro_patch 0x00001281, 2, 1, 0, 0, 0x315
    cro_patch 0x00001341, 2, 1, 0, 0, 0x350
    cro_patch 0x000013c1, 2, 1, 0, 0, 0x38c
    cro_patch 0x00001441, 2, 1, 0, 0, 0x3cb
    cro_patch 0x00001501, 2, 1, 0, 0, 0x40b
    cro_patch 0x000015c1, 2, 1, 0, 0, 0x44c
    cro_patch 0x00001681, 2, 1, 0, 0, 0x491
    cro_patch 0x00001701, 2, 1, 0, 0, 0x4d7
    cro_patch 0x00001781, 2, 1, 0, 0, 0x4f2
    cro_patch 0x00001801, 2, 1, 0, 0, 0x50c
    cro_patch 0x000018c1, 2, 1, 0, 0, 0x52d
    cro_patch 0x00001941, 2, 1, 0, 0, 0x55b
    cro_patch 0x000019c1, 2, 1, 0, 0, 0x58a
    cro_patch ((.Lloc_000560 - text_start) << 4), 2, 1, 0, 0, 0x5c4
    cro_patch ((.Lloc_000904 - text_start) << 4), 2, 1, 0, 0, 0x5f4
    cro_patch ((.Lloc_000c00 - text_start) << 4), 2, 1, 0, 0, 0x680
    cro_patch ((.Lloc_000c28 - text_start) << 4), 2, 1, 0, 0, 0x680
    cro_patch ((.Lloc_000c44 - text_start) << 4), 2, 1, 0, 0, 0x680
    cro_patch ((.Lloc_0014c8 - text_start) << 4), 2, 1, 0, 0, 0x690
    cro_patch ((.Lloc_001528 - text_start) << 4), 2, 1, 0, 0, 0x690
    cro_patch ((.Lloc_00157c - text_start) << 4), 2, 1, 0, 0, 0x690
    cro_patch ((.Lloc_0018ec - text_start) << 4), 2, 1, 0, 0, 0x6f0
    cro_patch ((.Lloc_001910 - text_start) << 4), 2, 1, 0, 0, 0x6f0
    cro_patch ((.Lloc_001930 - text_start) << 4), 2, 1, 0, 0, 0x6f0
    cro_patch ((.Lloc_001a40 - text_start) << 4), 2, 1, 0, 0, 0x73c
    cro_patch ((.Lloc_001aec - text_start) << 4), 2, 1, 0, 0, 0x73c
    cro_patch ((.Lloc_001b8c - text_start) << 4), 2, 1, 0, 0, 0x73c
    cro_patch ((.Lloc_001c9c - text_start) << 4), 2, 1, 0, 0, 0x74c
    cro_patch ((.Lloc_001db8 - text_start) << 4), 2, 1, 0, 0, 0x7a4
    cro_patch ((.Lloc_001e38 - text_start) << 4), 2, 1, 0, 0, 0x7a4
    cro_patch ((.Lloc_001eac - text_start) << 4), 2, 1, 0, 0, 0x7a4
    cro_patch ((.Lloc_002048 - text_start) << 4), 2, 1, 0, 0, 0x7b4
    cro_patch ((.Lloc_0020a8 - text_start) << 4), 2, 1, 0, 0, 0x7b4
    cro_patch ((.Lloc_002100 - text_start) << 4), 2, 1, 0, 0, 0x7b4
    cro_patch ((.Lloc_002158 - text_start) << 4), 2, 1, 0, 0, 0x7c4
    cro_patch ((.Lloc_001c24 - text_start) << 4), 2, 1, 0, 0, 0x7d0
    cro_patch ((.Lloc_0024f0 - text_start) << 4), 2, 1, 0, 0, 0x7dc
    cro_patch ((.Lloc_002574 - text_start) << 4), 2, 1, 0, 0, 0x7dc
    cro_patch ((.Lloc_0025ec - text_start) << 4), 2, 1, 0, 0, 0x7dc
    cro_patch ((.Lloc_002658 - text_start) << 4), 2, 1, 0, 0, 0x848
    cro_patch ((.Lloc_000598 - text_start) << 4), 2, 1, 0, 0, 0x858
    cro_patch ((.Lloc_0005cc - text_start) << 4), 2, 1, 0, 0, 0x858
    cro_patch ((.Lloc_0027bc - text_start) << 4), 2, 1, 0, 0, 0x858
    cro_patch ((.Lloc_0027f0 - text_start) << 4), 2, 1, 0, 0, 0x858
    cro_patch ((.Lloc_001dbc - text_start) << 4), 2, 1, 0, 0, 0x87c
    cro_patch ((control_pair_a_start - text_start) << 4), 2, 0, 0, 0, 0x43c4
    cro_patch ((control_pair_a_end - text_start) << 4), 2, 0, 0, 0, 0x43ec
    cro_patch ((control_pair_b_start - text_start) << 4), 2, 1, 0, 0, 0x8d4
    cro_patch ((control_pair_b_end - text_start) << 4), 2, 1, 0, 0, 0x8d4

@ File offset 0x9614.
data:
internal_patches_end:
data_start:
    .fill 0x68, 1, 0x00

@ File offset 0x967c.
data_end:
    .fill 0x984, 1, 0xcc

cro_end:
