#include "layout.inc"
#include "record_macros.inc"
#include "cpp_body.inc"

@ CRO header digests and section descriptors. Locations are file offsets.
    .word 0x779f44ae, 0xa1291aef, 0xca816bbb, 0xd05a8593
    .word 0x661aa729, 0x591466a1, 0x04047464, 0xa8b7779f
    .word 0xacaae3d9, 0x35b0832c, 0x3727cff0, 0x9939ecd7
    .word 0x10da756a, 0xcc06a6ed, 0xe9da9637, 0xaaff3774
    .word 0x59dbcfc9, 0xc9305e0a, 0xad5381c1, 0x43a06b7f
    .word 0xe28d1bc6, 0x452d1cb8, 0xfc1a1f14, 0x02c8f9ec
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
    record_table import_modules, import_modules_end, 20  @ import_modules
    record_table import_patches, import_patches_end, 12  @ import_patches
    record_table named_imports, named_imports_end, 8  @ named_imports
    .word 0x004950, 0x0  @ indexed_imports
    record_table anonymous_imports, anonymous_imports_end, 8  @ anonymous_imports
    file_range import_strings, import_strings_end  @ import_strings
    .word 0x005e2c, 0x0  @ unknown_120
    record_table internal_patches, internal_patches_end, 12  @ internal_patches
    .word 0x005e2c, 0x0  @ unknown_130
    .fill 0x48, 1, 0x00

@ Import _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
@ File offset 0x180.
import_veneer_000180:
text_start:
    cro_import_veneer .Lloc_000184

@ Import _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
@ File offset 0x188.
import_veneer_000188:
    cro_import_veneer .Lloc_00018c

@ Import _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
@ File offset 0x190.
import_veneer_000190:
    cro_import_veneer .Lloc_000194

@ Import _ZdlPv (VA 0x0030181c ARM)
@ File offset 0x198.
import_veneer_000198:
    cro_import_veneer .Lloc_00019c

@ Import _ZN3app2ui6UIView8Delete2DEv (VA 0x002e7dec ARM)
@ File offset 0x1a0.
import_veneer_0001a0:
    cro_import_veneer .Lloc_0001a4

@ Import _ZN4gfl23lyt13LytMultiResIDC1Ev (VA 0x0034fec0 ARM)
@ File offset 0x1a8.
import_veneer_0001a8:
    cro_import_veneer .Lloc_0001ac

@ Import _ZNK3app2ui6UIView13GetLayoutWorkEj (VA 0x0048d384 ARM)
@ File offset 0x1b0.
import_veneer_0001b0:
    cro_import_veneer .Lloc_0001b4

@ Import _ZN3app4util7G2DUtil19GetLayoutResourceIDEj (VA 0x00310cec ARM)
@ File offset 0x1b8.
import_veneer_0001b8:
    cro_import_veneer .Lloc_0001bc

@ Import _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
@ File offset 0x1c0.
import_veneer_0001c0:
    cro_import_veneer .Lloc_0001c4

@ Import _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
@ File offset 0x1c8.
import_veneer_0001c8:
    cro_import_veneer .Lloc_0001cc

@ Import _ZN4gfl23lyt13LytMultiResIDD1Ev (VA 0x0034fed4 ARM)
@ File offset 0x1d0.
import_veneer_0001d0:
    cro_import_veneer .Lloc_0001d4

@ Import _ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjPNS5_3str7MsgDataEPN5print7WordSetEiii (VA 0x002e7b30 ARM)
@ File offset 0x1d8.
import_veneer_0001d8:
    cro_import_veneer .Lloc_0001dc

@ Import _ZNK4gfl23lyt5LytWk12GetPartsPaneEj (VA 0x004995f4 ARM)
@ File offset 0x1e0.
import_veneer_0001e0:
    cro_import_veneer .Lloc_0001e4

@ Import _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499e3c ARM)
@ File offset 0x1e8.
import_veneer_0001e8:
    cro_import_veneer .Lloc_0001ec

@ Import _ZN3app2ui6UIView21SetTextboxPaneMessageEPN2nw3lyt7TextBoxEi (VA 0x002e7918 ARM)
@ File offset 0x1f0.
import_veneer_0001f0:
    cro_import_veneer .Lloc_0001f4

@ Import _ZN3app4util7G2DUtil14SetPaneVisibleEPN2nw3lyt4PaneEb (VA 0x0030fd40 ARM)
@ File offset 0x1f8.
import_veneer_0001f8:
    cro_import_veneer .Lloc_0001fc

@ Import _ZN3app4util7G2DUtil10StartAnimeEjjbb (VA 0x0030f62c ARM)
@ File offset 0x200.
import_veneer_000200:
    cro_import_veneer .Lloc_000204

@ Import _ZN3app2ui6UIViewC2EPNS_4util4HeapEPN4gfl24heap11NwAllocatorES8_ (VA 0x002e7fb8 ARM)
@ File offset 0x208.
import_veneer_000208:
    cro_import_veneer .Lloc_00020c

@ Import _ZN3app2ui6UIViewD2Ev (VA 0x002e806c ARM)
@ File offset 0x210.
import_veneer_000210:
    cro_import_veneer .Lloc_000214

@ Import _ZN3app4tool23AppToolGaugePartsLayoutC1ERKNS1_10INIT_PARAMEPN4gfl24heap11CtrHeapBaseE (VA 0x002fb73c ARM)
@ File offset 0x218.
import_veneer_000218:
    cro_import_veneer .Lloc_00021c

@ Import _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEj (VA 0x00499674 ARM)
@ File offset 0x220.
import_veneer_000220:
    cro_import_veneer .Lloc_000224

@ Import _ZNK4gfl23lyt5LytWk14GetPicturePaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499d30 ARM)
@ File offset 0x228.
import_veneer_000228:
    cro_import_veneer .Lloc_00022c

@ Import _ZNK3pml8pokepara9CoreParam13StartFastModeEv (VA 0x0049255c ARM)
@ File offset 0x230.
import_veneer_000230:
    cro_import_veneer .Lloc_000234

@ Import _ZNK3pml8pokepara9CoreParam9GetMonsNoEv (VA 0x004935ac ARM)
@ File offset 0x238.
import_veneer_000238:
    cro_import_veneer .Lloc_00023c

@ Import _ZN8PokeTool10ExtendData23IsExistLocalZukanStaticEjNS0_9LocalAreaE (VA 0x0042a538 ARM)
@ File offset 0x240.
import_veneer_000240:
    cro_import_veneer .Lloc_000244

@ Import _ZN8PokeTool10ExtendData20GetLocalNumberStaticEjNS0_9LocalAreaE (VA 0x0042a4ec ARM)
@ File offset 0x248.
import_veneer_000248:
    cro_import_veneer .Lloc_00024c

@ Import _ZN3app2ui6UIView20SetTextboxPaneNumberEPN2nw3lyt7TextBoxEjjjjN5print14NumberDispTypeENS6_14NumberCodeTypeE (VA 0x002e782c ARM)
@ File offset 0x250.
import_veneer_000250:
    cro_import_veneer .Lloc_000254

@ Import _ZN5print7WordSet28RegisterPokeMonsNameOrTamagoEjPKN3pml8pokepara9CoreParamE (VA 0x003c1f70 ARM)
@ File offset 0x258.
import_veneer_000258:
    cro_import_veneer .Lloc_00025c

@ Import _ZN5print7WordSet19RegisterPokeOyaNameEjPKN3pml8pokepara9CoreParamE (VA 0x003c181c ARM)
@ File offset 0x260.
import_veneer_000260:
    cro_import_veneer .Lloc_000264

@ Import _ZN8PokeTool9GetDrawIDEPKN3pml8pokepara9CoreParamEPj (VA 0x00432608 ARM)
@ File offset 0x268.
import_veneer_000268:
    cro_import_veneer .Lloc_00026c

@ Import _ZNK3pml8pokepara9CoreParam8GetType1Ev (VA 0x004931f4 ARM)
@ File offset 0x270.
import_veneer_000270:
    cro_import_veneer .Lloc_000274

@ Import _ZNK3pml8pokepara9CoreParam8GetType2Ev (VA 0x00493288 ARM)
@ File offset 0x278.
import_veneer_000278:
    cro_import_veneer .Lloc_00027c

@ Import _ZN3app4tool20AppCommonGrpIconData32ReplacePaneTextureByWazaTypeIconE12PokeType_tagPN2nw3lyt7PictureE (VA 0x002faa9c ARM)
@ File offset 0x280.
import_veneer_000280:
    cro_import_veneer .Lloc_000284

@ Import _ZNK3pml8pokepara9CoreParam6GetExpEv (VA 0x00491bdc ARM)
@ File offset 0x288.
import_veneer_000288:
    cro_import_veneer .Lloc_00028c

@ Import _ZNK3pml8pokepara9CoreParam21GetExpForCurrentLevelEv (VA 0x00492aa4 ARM)
@ File offset 0x290.
import_veneer_000290:
    cro_import_veneer .Lloc_000294

@ Import _ZNK3pml8pokepara9CoreParam18GetExpForNextLevelEv (VA 0x00316758 ARM)
@ File offset 0x298.
import_veneer_000298:
    cro_import_veneer .Lloc_00029c

@ Import _ZN3app4tool23AppToolGaugePartsLayout9SetNumberEii (VA 0x002fb6fc ARM)
@ File offset 0x2a0.
import_veneer_0002a0:
    cro_import_veneer .Lloc_0002a4

@ Import _ZN3app4tool23AppToolGaugePartsLayout6UpdateEv (VA 0x002fb6a0 ARM)
@ File offset 0x2a8.
import_veneer_0002a8:
    cro_import_veneer .Lloc_0002ac

@ Import _ZNK3pml8pokepara9CoreParam9GetLangIdEv (VA 0x00491f54 ARM)
@ File offset 0x2b0.
import_veneer_0002b0:
    cro_import_veneer .Lloc_0002b4

@ Import _ZN6System7GetLangEv (VA 0x003ed8d8 ARM)
@ File offset 0x2b8.
import_veneer_0002b8:
    cro_import_veneer .Lloc_0002bc

@ Import _ZN3app4tool20AppCommonGrpIconData28ReplacePaneTextureByLangIconEjPN2nw3lyt7PictureE (VA 0x002fa9c8 ARM)
@ File offset 0x2c0.
import_veneer_0002c0:
    cro_import_veneer .Lloc_0002c4

@ Import _ZNK3pml8pokepara9CoreParam11EndFastModeEb (VA 0x004920c4 ARM)
@ File offset 0x2c8.
import_veneer_0002c8:
    cro_import_veneer .Lloc_0002cc

@ Import _ZNK3pml8pokepara9CoreParam5GetHpEv (VA 0x00492c28 ARM)
@ File offset 0x2d0.
import_veneer_0002d0:
    cro_import_veneer .Lloc_0002d4

@ Import _ZNK3pml8pokepara9CoreParam8GetMaxHpEv (VA 0x00492de8 ARM)
@ File offset 0x2d8.
import_veneer_0002d8:
    cro_import_veneer .Lloc_0002dc

@ Import _ZNK3pml8pokepara9CoreParam8GetPowerENS0_7PowerIDE (VA 0x00492e84 ARM)
@ File offset 0x2e0.
import_veneer_0002e0:
    cro_import_veneer .Lloc_0002e4

@ Import _ZN3app4util19AppRenderingManager13SetRaderChartENS1_15RenderPlaceType3TagEPNS_4tool10RaderChartE (VA 0x00308020 ARM)
@ File offset 0x2e8.
import_veneer_0002e8:
    cro_import_veneer .Lloc_0002ec

@ Import _ZNK3pml8pokepara9CoreParam14GetEffortPowerENS0_7PowerIDE (VA 0x00492588 ARM)
@ File offset 0x2f0.
import_veneer_0002f0:
    cro_import_veneer .Lloc_0002f4

@ Import RaderChart anonymous export (segment 0+0x5c8)
@ File offset 0x2f8.
import_veneer_0002f8:
    cro_import_veneer .Lloc_0002fc

@ Import _ZN3app4util19AppRenderingManager15UnsetRaderChartENS1_15RenderPlaceType3TagE (VA 0x003083e0 ARM)
@ File offset 0x300.
import_veneer_000300:
    cro_import_veneer .Lloc_000304

@ Import _ZNK3pml8pokepara9CoreParam9GetFormNoEv (VA 0x00491ef0 ARM)
@ File offset 0x308.
import_veneer_000308:
    cro_import_veneer .Lloc_00030c

@ Import _ZN3pml8personal16LoadPersonalDataE6MonsNoh (VA 0x003158a4 ARM)
@ File offset 0x310.
import_veneer_000310:
    cro_import_veneer .Lloc_000314

@ Import _ZN3pml8personal16GetPersonalParamENS0_7ParamIDE (VA 0x0031587c ARM)
@ File offset 0x318.
import_veneer_000318:
    cro_import_veneer .Lloc_00031c

@ Import RaderChart anonymous export (segment 0+0xbbc)
@ File offset 0x320.
import_veneer_000320:
    cro_import_veneer .Lloc_000324

@ Import _ZN3app4util7G2DUtil9StopAnimeEjjb (VA 0x003118e0 ARM)
@ File offset 0x328.
import_veneer_000328:
    cro_import_veneer .Lloc_00032c

@ Import RaderChart anonymous export (segment 0+0xadc)
@ File offset 0x330.
import_veneer_000330:
    cro_import_veneer .Lloc_000334

@ Import _ZNK3pml8pokepara9CoreParam10GetSeikakuEv (VA 0x0049206c ARM)
@ File offset 0x338.
import_veneer_000338:
    cro_import_veneer .Lloc_00033c

@ Import _ZN3app4util30OutputSpecialPointPokemSeikakuEN3pml8pokepara7SeikakuEPNS2_7PowerIDES5_ (VA 0x0030e3c4 ARM)
@ File offset 0x340.
import_veneer_000340:
    cro_import_veneer .Lloc_000344

@ Import _ZN3app4util7G2DUtil13SetAnimeFrameEjjf (VA 0x0030f9a4 ARM)
@ File offset 0x348.
import_veneer_000348:
    cro_import_veneer .Lloc_00034c

@ Import RaderChart anonymous export (segment 0+0x380)
@ File offset 0x350.
import_veneer_000350:
    cro_import_veneer .Lloc_000354

@ Import RaderChart anonymous export (segment 0+0x1d54)
@ File offset 0x358.
import_veneer_000358:
    cro_import_veneer .Lloc_00035c

@ Import RaderChart anonymous export (segment 0+0x3e8)
@ File offset 0x360.
import_veneer_000360:
    cro_import_veneer .Lloc_000364

@ Import __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
@ File offset 0x368.
import_veneer_000368:
    cro_import_veneer .Lloc_00036c

@ Import RaderChart anonymous export (segment 0+0x26c)
@ File offset 0x370.
import_veneer_000370:
    cro_import_veneer .Lloc_000374

@ Import RaderChart anonymous export (segment 0+0x1db8)
@ File offset 0x378.
import_veneer_000378:
    cro_import_veneer .Lloc_00037c

@ Import _ZNK4gfl23lyt5LytWk7GetPaneEj (VA 0x004996f0 ARM)
@ File offset 0x380.
import_veneer_000380:
    cro_import_veneer .Lloc_000384

@ Import RaderChart anonymous export (segment 0+0x314)
@ File offset 0x388.
import_veneer_000388:
    cro_import_veneer .Lloc_00038c

@ Import RaderChart anonymous export (segment 0+0x64c)
@ File offset 0x390.
import_veneer_000390:
    cro_import_veneer .Lloc_000394

@ Import _ZNK4gfl23lyt5LytWk14GetPicturePaneEj (VA 0x00499634 ARM)
@ File offset 0x398.
import_veneer_000398:
    cro_import_veneer .Lloc_00039c

@ Import _ZN3app4tool20AppCommonGrpIconData33ReplacePaneTextureByPokeParamIconEN3pml8pokepara7PowerIDEPN2nw3lyt7PictureE (VA 0x002faaf8 ARM)
@ File offset 0x3a0.
import_veneer_0003a0:
    cro_import_veneer .Lloc_0003a4

@ Import _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
@ File offset 0x3a8.
import_veneer_0003a8:
    cro_import_veneer .Lloc_0003ac

@ Import _ZNK7GameSys11GameManager19GetAsyncFileManagerEv (VA 0x004a3220 ARM)
@ File offset 0x3b0.
import_veneer_0003b0:
    cro_import_veneer .Lloc_0003b4

@ Import __cxa_guard_acquire (VA 0x00302988 Thumb)
@ File offset 0x3b8.
import_veneer_0003b8:
    cro_import_veneer .Lloc_0003bc

@ Import __cxa_guard_release (VA 0x00103e60 Thumb)
@ File offset 0x3c0.
import_veneer_0003c0:
    cro_import_veneer .Lloc_0003c4

@ Import _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
@ File offset 0x3c8.
import_veneer_0003c8:
    cro_import_veneer .Lloc_0003cc

@ File offset 0x3d0.
.type sub_0003d0, %function
sub_0003d0:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #152]
    mov r5, r1
    cmp r0, #0
    blne sub_000ae4
    ldr r0, [r4, #156]
    cmp r0, #0
    beq .Lloc_000400
    mov r1, r5
    pop {r4, r5, r6, lr}
    b .Lloc_00131c

@ File offset 0x400.
.Lloc_000400:
    pop {r4, r5, r6, pc}

@ File offset 0x404.
.type sub_000404, %function
sub_000404:
    ldr r0, [r0, #156]
    cmp r0, #0
    beq .Lloc_000414
    b .Lloc_0012a4

@ File offset 0x414.
.Lloc_000414:
    bx lr

@ File offset 0x418.
.type sub_000418, %function
sub_000418:
    ldr r0, [r0, #156]
    cmp r0, #0
    beq .Lloc_000438
    cmp r1, #0
    beq .Lloc_000430
    b .Lloc_000fd4

@ File offset 0x430.
.Lloc_000430:
    nop {0}
    b .Lloc_00110c

@ File offset 0x438.
.Lloc_000438:
    bx lr

@ File offset 0x43c.
.type sub_00043c, %function
sub_00043c:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    bl import_veneer_000180
    mov r2, #0
    mov r1, #128
    stm sp, {r1, r2}
    mov r3, r2
    ldr r1, [r4, #132]
    mov r2, r5
    bl import_veneer_000188
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x474.
.type sub_000474, %function
sub_000474:
#ifdef CRO_USE_CPP
    cpp_body status_upper_call_and_return_at_000474_uint32, 0x24
    .set .Lloc_000494, sub_000474 + 0x20
#else
    push {r4, lr}
    mov r4, r0
    bl import_veneer_000190
    ldr r0, [r4, #156]
    cmp r0, #0
    beq .Lloc_000494
    pop {r4, lr}
    b sub_001290

@ File offset 0x494.
.Lloc_000494:
    pop {r4, pc}
#endif

@ File offset 0x498.
.type sub_000498, %function
sub_000498:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #156]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_0004dc
    bl sub_001290
    ldr r0, [r4, #156]
    bl sub_0014fc
    cmp r0, #0
    beq .Lloc_000508
    ldr r0, [r4, #156]
    cmp r0, #0
    beq .Lloc_0004dc
    bl sub_00194c
    bl import_veneer_000198
    str r5, [r4, #156]

@ File offset 0x4dc.
.Lloc_0004dc:
    ldr r0, [r4, #152]
    cmp r0, #0
    beq .Lloc_0004fc
    bl sub_000e2c
    nop {0}
    nop {0}
    bl import_veneer_000198
    str r5, [r4, #152]

@ File offset 0x4fc.
.Lloc_0004fc:
    mov r0, r4
    bl import_veneer_0001a0
    mov r0, #1

@ File offset 0x508.
.Lloc_000508:
    pop {r4, r5, r6, pc}

@ File offset 0x50c.
.type sub_00050c, %function
sub_00050c:
    push {r4, r5, lr}
    sub sp, sp, #28
    ldrb r1, [r0, #160]
    cmp r1, #0
    beq .Lloc_000538
    cmp r1, #1
    beq .Lloc_000600
    cmp r1, #2
    moveq r0, #1
    beq .Lloc_000708
    b .Lloc_000704

@ File offset 0x538.
.Lloc_000538:
    ldrb r1, [r0, #161]
    mov r4, r0
    cmp r1, #0
    beq .Lloc_000554
    cmp r1, #1
    bne .Lloc_000704
    b .Lloc_000700

@ File offset 0x554.
.Lloc_000554:
    nop {0}
    bl import_veneer_000180
    mov r5, r0
    add r0, sp, #16
    bl import_veneer_0001a8
    str r4, [sp]
    ldr r0, [r4, #128]
    mov r1, #0
    str r0, [sp, #4]
    ldr r0, [r4, #136]
    str r0, [sp, #8]
    mov r0, r4
    bl import_veneer_0001b0
    str r0, [sp, #12]
    mov r1, #0
    mov r0, r5
    bl import_veneer_0001b8
    ldr r0, [r0]
    str r0, [sp, #16]
    ldr r0, [r4, #144]
    str r0, [sp, #20]
    ldr r0, [r4, #128]
    ldr r1, [r0, #8]
    mov r0, #80
    bl import_veneer_0001c0
    cmp r0, #0
    movne r1, sp
    blne sub_000dd0
    cmp r0, #0
    str r0, [r4, #152]
    bne .Lloc_0005e4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x5e4.
.Lloc_0005e4:
    ldr r0, [r4, #152]
    bl sub_0008f0
    ldrb r0, [r4, #161]
    add r0, r0, #1
    strb r0, [r4, #161]
    add r0, sp, #16
    b .Lloc_0006c8

@ File offset 0x600.
.Lloc_000600:
    ldrb r1, [r0, #162]
    mov r4, r0
    cmp r1, #0
    beq .Lloc_000624
    cmp r1, #1
    beq .Lloc_0006d0
    cmp r1, #2
    bne .Lloc_000704
    b .Lloc_000700

@ File offset 0x624.
.Lloc_000624:
    nop {0}
    bl import_veneer_000180
    mov r5, r0
    add r0, sp, #20
    bl import_veneer_0001a8
    str r4, [sp]
    ldr r0, [r4, #128]
    mov r1, #0
    str r0, [sp, #4]
    ldr r0, [r4, #132]
    str r0, [sp, #8]
    ldr r0, [r4, #136]
    str r0, [sp, #12]
    mov r0, r4
    bl import_veneer_0001b0
    str r0, [sp, #16]
    mov r1, #0
    mov r0, r5
    bl import_veneer_0001b8
    ldr r0, [r0]
    mov r1, #0
    strd r0, [sp, #20]
    ldr r0, [r4, #128]
    ldr r1, [r0, #8]
    mov r0, #108
    bl import_veneer_0001c0
    cmp r0, #0
    movne r1, sp
    blne sub_0018ec
    cmp r0, #0
    str r0, [r4, #156]
    bne .Lloc_0006b8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x6b8.
.Lloc_0006b8:
    ldrb r0, [r4, #162]
    add r0, r0, #1
    strb r0, [r4, #162]
    add r0, sp, #20

@ File offset 0x6c8.
.Lloc_0006c8:
    bl import_veneer_0001d0
    b .Lloc_000704

@ File offset 0x6d0.
.Lloc_0006d0:
    ldr r0, [r4, #156]
    bl sub_001290
    ldr r0, [r4, #156]
    nop {0}
    bl sub_0015b4
    cmp r0, #0
    nop {0}
    beq .Lloc_000704
    ldrb r0, [r4, #162]
    add r0, r0, #1
    strb r0, [r4, #162]
    b .Lloc_000704

@ File offset 0x700.
.Lloc_000700:
    strb r1, [r4, #160]

@ File offset 0x704.
.Lloc_000704:
    mov r0, #0

@ File offset 0x708.
.Lloc_000708:
    add sp, sp, #28
    pop {r4, r5, pc}

@ File offset 0x710.
.type sub_000710, %function
sub_000710:
    ldr r1, .Lloc_000858

@ File offset 0x714.
.type sub_000714, %function
sub_000714:
    push {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #72
    add r3, r1, #4
    add r5, sp, #60
    ldm r3, {r3, ip}
    mov r4, r0
    mov r0, #0
    mov r2, #8
    stm r5, {r3, ip}
    add r5, r1, #20
    ldr r3, [r4, #148]
    mov r8, #1
    str r3, [sp, #56]
    add r3, r1, #12
    ldr r1, [r1, #28]
    ldm r3, {r3, ip}
    ldm r5, {r5, r6}
    str r1, [sp, #52]
    add r1, sp, #36
    stm r1, {r3, ip}
    add r1, sp, #44
    add r3, sp, #36
    stm r1, {r5, r6}
    add r5, sp, #28
    ldr r1, [r4, #148]
    str r1, [sp, #48]
    ldr r1, [r4, #144]
    str r0, [sp, #24]
    str r1, [sp, #20]
    stm r5, {r0, r2}
    add r1, sp, #56
    ldr r0, [r4, #140]
    mov r2, #0
    str r0, [sp, #16]
    add r0, sp, #8
    stm sp, {r1, r8}
    stm r0, {r3, r8}
    mov r3, r8
    ldr r1, [r4, #128]
    mov r0, r4
    bl import_veneer_0001d8
    mov r0, r4
    bl import_veneer_000180
    mov r7, r0
    mov r1, #0
    mov r0, r4
    bl import_veneer_0001b0
    mov r6, r0
    mov r1, #0
    mov r0, r7
    bl import_veneer_0001b8
    ldr r0, [r0]
    mov r1, #292
    str r0, [sp, #4]
    mov r0, r6
    bl import_veneer_0001e0
    mov r5, r0
    mov r1, r0
    add r3, sp, #4
    mov r2, #90
    mov r0, r6
    bl import_veneer_0001e8
    mov r1, r0
    mov r2, #41
    mov r0, r4
    bl import_veneer_0001f0
    ldrsb r2, [r4, #163]
    mov r1, r5
    mov r0, r7
    bl import_veneer_0001f8
    mov r3, #1
    mov r2, #38
    mov r1, #0
    mov r0, r7
    str r8, [sp]
    bl import_veneer_000200
    add r0, sp, #4
    bl import_veneer_0001d0
    add sp, sp, #72
    mov r0, #1
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x858.
.Lloc_000858:
    .fill 0x4, 1, 0x00

@ File offset 0x85c.
.type sub_00085c, %function
sub_00085c:
    push {r4, r5, r6, lr}
    mov r5, r1
    ldr r1, [r1]
    ldr r2, [r1, #20]
    mov r3, r2
    bl import_veneer_000208
    ldr r2, .Lloc_0008d8
    mov r1, #0
    mov r4, r0
    str r2, [r0]
    ldr r2, [r5]
    str r2, [r0, #128]
    ldr r2, [r5, #4]
    str r2, [r0, #132]
    ldr r2, [r5, #8]
    str r2, [r0, #136]
    ldr r2, [r5, #12]
    str r2, [r0, #140]
    ldr r2, [r5, #16]
    str r2, [r0, #144]
    ldr r2, [r5, #20]
    str r1, [r0, #152]
    str r2, [r0, #148]
    ldrb r2, [r5, #24]
    strb r2, [r4, #163]
    strb r1, [r4, #160]
    strb r1, [r4, #161]
    strb r1, [r4, #162]
    bl sub_000710
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x8d8.
.Lloc_0008d8:
    .fill 0x4, 1, 0x00

@ File offset 0x8dc.
.type sub_0008dc, %function
sub_0008dc:
#ifdef CRO_USE_CPP
    cpp_body status_upper_release_result_at_0008dc, 0x10
#else
    push {r4, lr}
    bl import_veneer_000210
    pop {r4, lr}
    b import_veneer_000198
#endif

@ File offset 0x8ec.
.type sub_0008ec, %function
sub_0008ec:
#ifdef CRO_USE_CPP
    cpp_body status_upper_forward_at_0008ec, 0x4
#else
    b import_veneer_000210
#endif

@ File offset 0x8f0.
.type sub_0008f0, %function
sub_0008f0:
    push {r4, r5, r6, r7, r8, r9, lr}
    mov r5, r0
    sub sp, sp, #60
    ldr r6, [r0, #12]
    ldrd r0, [r5]
    ldr r4, [r1, #8]
    bl import_veneer_000180
    mov r1, #0
    strd r0, [sp]
    ldr r1, .Lliteral_000acc
    mov r0, r6
    bl import_veneer_0001e0
    mov r1, #8
    strd r0, [sp, #8]
    mov r1, r4
    mov r0, #28
    bl import_veneer_0001c0
    cmp r0, #0
    beq .Lloc_000948
    mov r2, r4
    mov r1, sp
    bl import_veneer_000218

@ File offset 0x948.
.Lloc_000948:
    cmp r0, #0
    str r0, [r5, #32]
    bne .Lloc_000968
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x968.
.Lloc_000968:
    ldr r0, [r5, #16]
    ldr r7, [r5, #12]
    mov r1, #264
    str r0, [sp]
    mov r0, r7
    bl import_veneer_000220
    str r0, [r5, #36]
    ldr r1, .Lliteral_000ad0
    mov r0, r7
    bl import_veneer_000220
    str r0, [r5, #40]
    mov r1, #268
    mov r0, r7
    bl import_veneer_000220
    str r0, [r5, #44]
    ldr r1, .Lliteral_000ad4
    mov r0, r7
    bl import_veneer_000220
    str r0, [r5, #48]
    mov r1, #256
    mov r0, r7
    bl import_veneer_000220
    str r0, [r5, #52]
    mov r1, #260
    mov r0, r7
    bl import_veneer_000220
    str r0, [r5, #56]
    ldr r1, .Lliteral_000ad8
    mov r0, r7
    bl import_veneer_0001e0
    mov r1, r0
    mov r3, sp
    mov r2, #73
    mov r0, r7
    bl import_veneer_000228
    ldr r8, .Lloc_000adc
    str r0, [r5, #60]
    mov r4, #0
    add r9, sp, #8
    ldrd r0, [r8]
    strd r0, [sp, #8]

@ File offset 0xa0c.
.Lloc_000a0c:
    ldr r1, [r9, r4, lsl #2]
    mov r0, r7
    bl import_veneer_0001e0
    add r6, r5, r4, lsl #2
    mov r1, r0
    str r0, [r6, #64]
    mov r3, sp
    mov r2, #66
    mov r0, r7
    bl import_veneer_000228
    add r1, r4, #1
    and r4, r1, #255
    cmp r4, #2
    str r0, [r6, #72]
    bcc .Lloc_000a0c
    mov r0, sp
    bl import_veneer_0001d0
    add r0, r8, #8
    ldr r6, [r5, #12]
    ldm r0, {r0, r1, r2, r3, r4, r7, ip}
    add r8, r8, #36
    add r9, sp, #28
    ldr r5, [r5]
    stm sp, {r0, r1, r2, r3, r4, r7, ip}
    ldm r8, {r0, r1, r2, r3, r4, r7, ip}
    mov r8, sp
    stm r9, {r0, r1, r2, r3, r4, r7, ip}
    mov r4, #0
    add r7, sp, #28

@ File offset 0xa80.
.Lloc_000a80:
    ldr r1, [r8, r4, lsl #2]
    mov r0, r6
    bl import_veneer_000220
    mov r1, r0
    ldr r2, [r7, r4, lsl #2]
    mov r0, r5
    bl import_veneer_0001f0
    add r4, r4, #1
    cmp r4, #7
    bcc .Lloc_000a80
    ldr r1, .Lliteral_000ae0
    mov r0, r6
    bl import_veneer_000220
    mov r1, r0
    mov r2, #18
    mov r0, r5
    bl import_veneer_0001f0
    add sp, sp, #60
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0xacc.
.Lliteral_000acc:
    .word 0x00000122

@ File offset 0xad0.
.Lliteral_000ad0:
    .word 0x0000010a

@ File offset 0xad4.
.Lliteral_000ad4:
    .word 0x0000010e

@ File offset 0xad8.
.Lliteral_000ad8:
    .word 0x00000123

@ File offset 0xadc.
.Lloc_000adc:
    .fill 0x4, 1, 0x00

@ File offset 0xae0.
.Lliteral_000ae0:
    .word 0x00000106

@ File offset 0xae4.
.type sub_000ae4, %function
sub_000ae4:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    movs r5, r1
    sub sp, sp, #36
    mov r4, r0
    bne .Lloc_000b0c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0xb0c.
.Lloc_000b0c:
    ldr r6, [r4, #20]
    ldr r7, [r4]
    mov r0, r5
    bl import_veneer_000230
    str r0, [sp, #20]
    ldr r0, [r4]
    bl import_veneer_000180
    mov sl, r0
    mov r0, r5
    bl import_veneer_000238
    mov r1, #1
    nop {0}
    bl import_veneer_000240
    cmp r0, #0
    mov fp, #2
    mov r8, #0
    mov r9, #1
    beq .Lloc_000bac
    mov r0, r5
    bl import_veneer_000238
    mov r1, #1
    nop {0}
    bl import_veneer_000248
    mov r1, #3
    str r9, [sp, #12]
    stm sp, {r1, r8, fp}
    mov r3, r0
    ldr r1, [r4, #36]
    mov r2, #21
    mov r0, r7
    bl import_veneer_000250
    mov r3, #1
    mov r2, r3
    mov r1, #0
    mov r0, sl
    str r9, [sp]
    bl import_veneer_000200
    nop {0}
    nop {0}
    b .Lloc_000bc4

@ File offset 0xbac.
.Lloc_000bac:
    mov r2, #0
    mov r3, #1
    mov r1, r2
    mov r0, sl
    str r9, [sp]
    bl import_veneer_000200

@ File offset 0xbc4.
.Lloc_000bc4:
    mov r2, r5
    mov r1, #0
    mov r0, r6
    bl import_veneer_000258
    ldr r1, [r4, #40]
    mov r2, #0
    mov r0, r7
    bl import_veneer_0001f0
    mov r2, r5
    mov r1, #0
    mov r0, r6
    bl import_veneer_000260
    ldr r1, [r4, #44]
    mov r2, #2
    mov r0, r7
    bl import_veneer_0001f0
    add r1, sp, #16
    mov r0, r5
    str r8, [sp, #16]
    bl import_veneer_000268
    cmp r0, #0
    nop {0}
    beq .Lloc_000c4c
    mov r0, #6
    str r9, [sp, #12]
    stm sp, {r0, r8, fp}
    mov r2, #14
    ldr r1, [r4, #48]
    ldr r3, [sp, #16]
    mov r0, r7
    bl import_veneer_000250
    nop {0}
    nop {0}
    b .Lloc_000c6c

@ File offset 0xc4c.
.Lloc_000c4c:
    mov r0, #5
    str r9, [sp, #12]
    stm sp, {r0, r8, fp}
    mov r2, #14
    ldr r1, [r4, #48]
    ldr r3, [sp, #16]
    mov r0, r7
    bl import_veneer_000250

@ File offset 0xc6c.
.Lloc_000c6c:
    mov r0, r5
    bl import_veneer_000270
    mov r7, r0
    mov r0, r5
    bl import_veneer_000278
    mov r6, r0
    ldr r0, [r4, #28]
    ldr r2, [r4, #72]
    mov r1, r7
    bl import_veneer_000280
    ldr r0, [r4, #28]
    ldr r2, [r4, #76]
    mov r1, r6
    bl import_veneer_000280
    ldr r0, [r4]
    nop {0}
    bl import_veneer_000180
    cmp r7, r6
    ldr r1, [r4, #68]
    movne r2, #1
    moveq r2, #0
    bl import_veneer_0001f8
    ldr fp, [r4]
    mov r0, r5
    bl import_veneer_000288
    str r0, [sp, #24]
    mov r0, r5
    bl import_veneer_000290
    mov r6, r0
    mov r0, r5
    bl import_veneer_000298
    str r0, [sp, #28]
    mov r0, r5
    bl import_veneer_000288
    mov r7, #7
    stm sp, {r7, r8}
    mov r3, r0
    strd r8, [sp, #8]
    ldr r1, [r4, #52]
    mov r2, #16
    mov r0, fp
    bl import_veneer_000250
    mov r0, r5
    nop {0}
    bl import_veneer_000298
    mov sl, r0
    mov r0, r5
    bl import_veneer_000288
    stm sp, {r7, r8}
    sub r3, sl, r0
    strd r8, [sp, #8]
    ldr r1, [r4, #56]
    mov r2, #19
    mov r0, fp
    bl import_veneer_000250
    ldr r1, [sp, #28]
    ldr r0, [r4, #32]
    sub r2, r1, r6
    ldr r1, [sp, #24]
    sub r1, r1, r6
    bl import_veneer_0002a0
    ldr r0, [r4, #32]
    nop {0}
    bl import_veneer_0002a8
    mov r0, r5
    nop {0}
    bl import_veneer_0002b0
    mov r6, r0
    nop {0}
    bl import_veneer_0002b8
    mov r7, r0
    ldr r0, [r4, #28]
    ldr r2, [r4, #60]
    mov r1, r6
    bl import_veneer_0002c0
    ldr r0, [r4]
    nop {0}
    bl import_veneer_000180
    cmp r6, r7
    ldr r1, [r4, #60]
    movne r2, #1
    moveq r2, #0
    bl import_veneer_0001f8
    ldr r1, [sp, #20]
    mov r0, r5
    bl import_veneer_0002c8
    str r5, [r4, #24]
    add sp, sp, #36
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0xdd0.
.type sub_000dd0, %function
sub_000dd0:
    vldmia r1, {s0-s5}
    mov r2, #0
    add r3, r0, #28
    vstmia r0, {s0-s5}
    str r2, [r0, #24]
    ldr r1, [r1, #8]
    stm r3, {r1, r2}
    mov r1, r2
    str r2, [r0, #36]
    str r2, [r0, #40]
    str r2, [r0, #44]
    str r2, [r0, #48]
    str r2, [r0, #52]
    str r2, [r0, #56]
    str r2, [r0, #60]

@ File offset 0xe0c.
.Lloc_000e0c:
    add r3, r0, r1, lsl #2
    add ip, r1, #1
    and r1, ip, #255
    str r2, [r3, #64]
    cmp r1, #2
    str r2, [r3, #72]
    bcc .Lloc_000e0c
    bx lr

@ File offset 0xe2c.
.type sub_000e2c, %function
sub_000e2c:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #32]
    cmp r0, #0
    beq .Lloc_000e54
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, #0
    str r0, [r4, #32]

@ File offset 0xe54.
.Lloc_000e54:
    add r0, r4, #16
    bl import_veneer_0001d0
    sub r0, r0, #16
    pop {r4, pc}

@ File offset 0xe64.
.type sub_000e64, %function
sub_000e64:
    push {r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    sub sp, sp, #20
    mov r6, r1
    ldr r5, [r0]
    mov r0, r1
    bl import_veneer_0002d0
    mov r7, #0
    mov r9, #3
    add r2, sp, #8
    mov r8, #1
    str r7, [sp, #4]
    str r9, [sp]
    stm r2, {r7, r8}
    mov r3, r0
    ldr r1, [r4, #48]
    mov r2, #21
    mov r0, r5
    bl import_veneer_000250
    mov r0, r6
    bl import_veneer_0002d8
    add r2, sp, #8
    str r7, [sp, #4]
    str r9, [sp]
    stm r2, {r7, r8}
    mov r3, r0
    ldr r1, [r4, #52]
    mov r2, #21
    mov r0, r5
    bl import_veneer_000250
    mov r1, #1
    mov r0, r6
    bl import_veneer_0002e0
    add r2, sp, #8
    str r7, [sp, #4]
    str r9, [sp]
    stm r2, {r7, r8}
    mov r3, r0
    ldr r1, [r4, #56]
    mov r2, #21
    mov r0, r5
    bl import_veneer_000250
    mov r1, #2
    mov r0, r6
    bl import_veneer_0002e0
    add r2, sp, #8
    str r7, [sp, #4]
    str r9, [sp]
    stm r2, {r7, r8}
    mov r3, r0
    ldr r1, [r4, #60]
    mov r2, #21
    mov r0, r5
    bl import_veneer_000250
    mov r1, #3
    mov r0, r6
    bl import_veneer_0002e0
    add r2, sp, #8
    str r7, [sp, #4]
    str r9, [sp]
    stm r2, {r7, r8}
    mov r3, r0
    ldr r1, [r4, #72]
    mov r2, #21
    mov r0, r5
    bl import_veneer_000250
    mov r1, #4
    mov r0, r6
    bl import_veneer_0002e0
    add r2, sp, #8
    str r7, [sp, #4]
    str r9, [sp]
    stm r2, {r7, r8}
    mov r3, r0
    ldr r1, [r4, #68]
    mov r2, #21
    mov r0, r5
    bl import_veneer_000250
    mov r1, #5
    mov r0, r6
    bl import_veneer_0002e0
    add r2, sp, #8
    str r7, [sp, #4]
    str r9, [sp]
    stm r2, {r7, r8}
    mov r3, r0
    ldr r1, [r4, #64]
    mov r2, #21
    mov r0, r5
    bl import_veneer_000250
    add sp, sp, #20
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0xfd4.
.Lloc_000fd4:
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #30]
    cmp r0, #0
    bne .Lloc_001000
    ldr r0, [r4, #8]
    ldr r2, [r4, #36]
    mov r1, #0
    bl import_veneer_0002e8
    mov r0, #1
    strb r0, [r4, #30]

@ File offset 0x1000.
.Lloc_001000:
    pop {r4, pc}

@ File offset 0x1004.
.type sub_001004, %function
sub_001004:
    push {r4, r5, r6, r7, r8, r9, lr}
    mov r5, #0
    sub sp, sp, #52
    mov r6, r0
    ldr r8, .Lliteral_0010f4
    ldr r9, .Lloc_0010f8
    mov r7, r1
    mov r4, r5

@ File offset 0x1024.
.Lloc_001024:
    mov r0, r7
    ldrb r1, [r9, r4]
    bl import_veneer_0002f0
    add r4, r4, #1
    cmp r4, #6
    add r5, r5, r0
    bcc .Lloc_001024
    ldr r0, .Lloc_0010fc
    cmp r5, r8
    ldr r1, [r0]
    str r1, [sp, #16]
    ldr r1, [r0, #4]
    str r1, [sp, #20]
    ldr r1, [r0, #8]
    str r1, [sp, #24]
    ldr r0, [r0, #12]
    str r0, [sp, #28]
    ldr r0, .Lloc_001100
    ldr r1, [r0]
    str r1, [sp, #32]
    ldr r1, [r0, #4]
    str r1, [sp, #36]
    ldr r1, [r0, #8]
    str r1, [sp, #40]
    ldr r0, [r0, #12]
    str r0, [sp, #44]
    ldr r0, .Lloc_001104
    ldr r1, [r0]
    str r1, [sp]
    ldr r1, [r0, #4]
    str r1, [sp, #4]
    ldr r1, [r0, #8]
    str r1, [sp, #8]
    ldr r0, [r0, #12]
    str r0, [sp, #12]
    bne .Lloc_0010d8
    ldr r0, .Lloc_001108
    ldr r1, [r0]
    str r1, [sp]
    ldr r1, [r0, #4]
    str r1, [sp, #4]
    ldr r1, [r0, #8]
    str r1, [sp, #8]
    ldr r0, [r0, #12]
    str r0, [sp, #12]

@ File offset 0x10d8.
.Lloc_0010d8:
    ldr r0, [r6, #36]
    add r3, sp, #16
    mov r2, sp
    add r1, sp, #32
    bl import_veneer_0002f8
    add sp, sp, #52
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x10f4.
.Lliteral_0010f4:
    .word 0x000001fe

@ File offset 0x10f8.
.Lloc_0010f8:
    .fill 0x4, 1, 0x00

@ Import RaderChart anonymous export (segment 3+0x48)
@ File offset 0x10fc.
.Lloc_0010fc:
    .fill 0x4, 1, 0x00

@ Import RaderChart anonymous export (segment 3+0x58)
@ File offset 0x1100.
.Lloc_001100:
    .fill 0x4, 1, 0x00

@ Import RaderChart anonymous export (segment 3+0x68)
@ File offset 0x1104.
.Lloc_001104:
    .fill 0x4, 1, 0x00

@ Import RaderChart anonymous export (segment 3+0x78)
@ File offset 0x1108.
.Lloc_001108:
    .fill 0x4, 1, 0x00

@ File offset 0x110c.
.Lloc_00110c:
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #30]
    cmp r0, #0
    beq .Lloc_001134
    ldr r0, [r4, #8]
    mov r1, #0
    bl import_veneer_000300
    mov r0, #0
    strb r0, [r4, #30]

@ File offset 0x1134.
.Lloc_001134:
    pop {r4, pc}

@ File offset 0x1138.
.type sub_001138, %function
sub_001138:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #12
    mov r5, r0
    mov fp, r1
    ldr r1, .Lloc_001288
    ldrd r0, [r1, #8]
    strd r0, [sp, #4]
    mov r0, fp
    bl import_veneer_000308
    mov r4, r0
    mov r0, fp
    bl import_veneer_000238
    mov r1, r4
    bl import_veneer_000310
    ldr r8, .Lloc_00128c
    mov r4, #0
    add r9, sp, #4
    mov sl, #1
    sub r7, r8, #88

@ File offset 0x1184.
.Lloc_001184:
    ldrb r0, [r9, r4]
    bl import_veneer_000318
    str r0, [sp]
    ldrb r1, [r7, r4]
    mov r0, fp
    bl import_veneer_0002f0
    mov r6, r0
    ldr r0, [r5, #36]
    ldr r3, [sp]
    mov r2, r4
    mov r1, #0
    bl import_veneer_000320
    ldr r0, [r5, #36]
    mov r3, r6
    mov r2, r4
    mov r1, #1
    bl import_veneer_000320
    ldr r0, [r5]
    cmp r6, #252
    bcc .Lloc_001210
    bl import_veneer_000180
    ldr r1, [r5, #24]
    str sl, [sp]
    ldr r2, [r8, r4, lsl #2]
    mov r6, r0
    mov r3, #1
    bl import_veneer_000200
    add r0, r5, r4, lsl #2
    mov r2, #1
    ldr r1, [r0, #76]
    mov r0, r6
    bl import_veneer_0001f8
    nop {0}
    nop {0}
    b .Lloc_001240

@ File offset 0x1210.
.Lloc_001210:
    nop {0}
    bl import_veneer_000180
    ldr r1, [r5, #24]
    ldr r2, [r8, r4, lsl #2]
    mov r6, r0
    mov r3, #0
    bl import_veneer_000328
    add r0, r5, r4, lsl #2
    mov r2, #0
    ldr r1, [r0, #76]
    mov r0, r6
    bl import_veneer_0001f8

@ File offset 0x1240.
.Lloc_001240:
    add r4, r4, #1
    cmp r4, #6
    bcc .Lloc_001184
    mov r4, #0

@ File offset 0x1250.
.Lloc_001250:
    mov r0, fp
    ldrb r1, [r7, r4]
    bl import_veneer_0002e0
    ldr ip, [r5, #36]
    mov r3, r0
    mov r2, r4
    mov r1, #2
    mov r0, ip
    bl import_veneer_000320
    add r4, r4, #1
    cmp r4, #6
    bcc .Lloc_001250
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x1288.
.Lloc_001288:
    .fill 0x4, 1, 0x00

@ File offset 0x128c.
.Lloc_00128c:
    .fill 0x4, 1, 0x00

@ File offset 0x1290.
.type sub_001290, %function
sub_001290:
#ifdef CRO_USE_CPP
    cpp_body status_upper_forward_present_member_at_001290, 0x14
    .set .Lloc_0012a0, sub_001290 + 0x10
#else
    ldr r0, [r0, #36]
    cmp r0, #0
    beq .Lloc_0012a0
    b import_veneer_000350

@ File offset 0x12a0.
.Lloc_0012a0:
    bx lr
#endif

@ File offset 0x12a4.
.Lloc_0012a4:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldrb r1, [r0, #44]
    mov r0, #1
    cmp r1, #1
    moveq r0, #0
    strb r0, [r4, #44]
    ldr r0, [r4, #36]
    ldrb r5, [r4, #44]
    cmp r0, #0
    beq .Lloc_001318
    mov r1, r5
    bl import_veneer_000330
    ldr r0, [r4, #100]
    cmp r5, #0
    moveq r1, #1
    movne r1, #0
    ldrb r2, [r0, #68]
    cmp r5, #1
    and r2, r2, #254
    orr r1, r1, r2
    strb r1, [r0, #68]
    ldr r0, [r4, #104]
    moveq r1, #1
    movne r1, #0
    ldrb r2, [r0, #68]
    and r2, r2, #254
    orr r1, r1, r2
    strb r1, [r0, #68]

@ File offset 0x1318.
.Lloc_001318:
    pop {r4, r5, r6, pc}

@ File offset 0x131c.
.Lloc_00131c:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r6, r0
    mov r7, r1
    mov r0, r1
    vpush {d8-d9}
    sub sp, sp, #60
    bl import_veneer_000230
    str r0, [sp, #44]
    mov r1, r7
    mov r0, r6
    bl sub_001004
    mov r1, r7
    mov r0, r6
    bl sub_001138
    ldr r4, .Lloc_0014ec
    add r5, sp, #16
    add r0, r4, #16
    ldr r4, [r4, #36]
    ldm r0, {r0, r1, r2, r3, ip}
    str r4, [sp, #36]
    stm r5, {r0, r1, r2, r3, ip}
    ldr r0, [r6]
    bl import_veneer_000180
    str r0, [sp, #4]
    ldr r8, [r6, #24]
    mov r4, #0
    add r9, sp, #16

@ File offset 0x1388.
.Lloc_001388:
    ldr r0, [sp, #4]
    ldr r2, [r9, r4, lsl #2]
    mov r3, #0
    mov r1, r8
    bl import_veneer_000328
    add r4, r4, #1
    cmp r4, #6
    bcc .Lloc_001388
    mov r0, r7
    bl import_veneer_000338
    add r2, sp, #40
    add r1, sp, #48
    bl import_veneer_000340
    ldr sl, .Lloc_0014ec
    vldr s16, .Lliteral_0014f0
    vldr s17, .Lliteral_0014f4
    vldr s18, .Lliteral_0014f8
    mov r4, #0
    mov fp, #1

@ File offset 0x13d4.
.Lloc_0013d4:
    ldr r5, [r9, r4, lsl #2]
    ldr r0, [sp, #4]
    mov r3, #0
    mov r2, r5
    mov r1, r8
    str fp, [sp]
    bl import_veneer_000200
    ldrb r1, [sp, #48]
    ldrb r0, [sl, r4]
    cmp r0, r1
    bne .Lloc_001420
    vmov.f32 s0, s16
    ldr r0, [sp, #4]
    mov r2, r5
    mov r1, r8
    bl import_veneer_000348
    nop {0}
    nop {0}
    b .Lloc_001460

@ File offset 0x1420.
.Lloc_001420:
    ldrb r1, [sp, #40]
    cmp r0, r1
    bne .Lloc_00144c
    vmov.f32 s0, s17
    ldr r0, [sp, #4]
    mov r2, r5
    mov r1, r8
    bl import_veneer_000348
    nop {0}
    nop {0}
    b .Lloc_001460

@ File offset 0x144c.
.Lloc_00144c:
    vmov.f32 s0, s18
    ldr r0, [sp, #4]
    mov r2, r5
    mov r1, r8
    bl import_veneer_000348

@ File offset 0x1460.
.Lloc_001460:
    add r4, r4, #1
    cmp r4, #6
    bcc .Lloc_0013d4
    mov r1, r7
    mov r0, r6
    bl sub_000e64
    ldr r1, [sp, #44]
    mov r0, r7
    bl import_veneer_0002c8
    ldr r0, [r6, #36]
    ldrb r4, [r6, #44]
    cmp r0, #0
    beq .Lloc_0014dc
    mov r1, r4
    bl import_veneer_000330
    ldr r1, [r6, #100]
    cmp r4, #0
    moveq r0, #1
    movne r0, #0
    ldrb r2, [r1, #68]
    cmp r4, #1
    and r2, r2, #254
    orr r0, r0, r2
    strb r0, [r1, #68]
    ldr r1, [r6, #104]
    moveq r0, #1
    movne r0, #0
    ldrb r2, [r1, #68]
    and r2, r2, #254
    orr r0, r0, r2
    strb r0, [r1, #68]

@ File offset 0x14dc.
.Lloc_0014dc:
    str r7, [r6, #40]
    add sp, sp, #60
    vpop {d8-d9}
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x14ec.
.Lloc_0014ec:
    .fill 0x4, 1, 0x00

@ File offset 0x14f0.
.Lliteral_0014f0:
    .word 0x3f800000

@ File offset 0x14f4.
.Lliteral_0014f4:
    .word 0x40000000

@ File offset 0x14f8.
.Lliteral_0014f8:
    .fill 0x4, 1, 0x00

@ File offset 0x14fc.
.type sub_0014fc, %function
sub_0014fc:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldrb r0, [r0, #29]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_001530
    cmp r0, #1
    beq .Lloc_00155c
    cmp r0, #2
    beq .Lloc_00157c
    cmp r0, #3
    bne .Lloc_0015ac
    b .Lloc_0015a4

@ File offset 0x1530.
.Lloc_001530:
    ldrb r0, [r4, #30]
    cmp r0, #0
    beq .Lloc_00154c
    ldr r0, [r4, #8]
    mov r1, #0
    bl import_veneer_000300
    strb r5, [r4, #30]

@ File offset 0x154c.
.Lloc_00154c:
    ldrb r0, [r4, #29]
    add r0, r0, #1
    strb r0, [r4, #29]
    b .Lloc_0015ac

@ File offset 0x155c.
.Lloc_00155c:
    ldr r0, [r4, #36]
    bl import_veneer_000358
    cmp r0, #0
    nop {0}
    beq .Lloc_0015ac
    ldrb r0, [r4, #29]
    add r0, r0, #1
    strb r0, [r4, #29]

@ File offset 0x157c.
.Lloc_00157c:
    ldr r0, [r4, #36]
    cmp r0, #0
    beq .Lloc_001598
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #36]

@ File offset 0x1598.
.Lloc_001598:
    ldrb r0, [r4, #29]
    add r0, r0, #1
    strb r0, [r4, #29]

@ File offset 0x15a4.
.Lloc_0015a4:
    mov r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0x15ac.
.Lloc_0015ac:
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x15b4.
.type sub_0015b4, %function
sub_0015b4:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldrb r0, [r0, #28]
    sub sp, sp, #8
    cmp r0, #0
    beq .Lloc_0015e8
    cmp r0, #1
    beq .Lloc_0016c0
    cmp r0, #2
    beq .Lloc_0016e0
    cmp r0, #3
    bne .Lloc_001778
    b .Lloc_00176c

@ File offset 0x15e8.
.Lloc_0015e8:
    mov r0, r4
    bl sub_00179c
    ldr r0, [r4, #4]
    ldr r1, [r0, #8]
    mov r0, #224
    bl import_veneer_0001c0
    cmp r0, #0
    nop {0}
    beq .Lloc_001684
    bl import_veneer_000360
    ldr r1, .Lloc_001784
    mov r5, #0
    mov r3, #3
    str r1, [r0]
    strb r5, [r0, #100]
    ldr r1, .Lloc_001788
    mov r2, #16
    add r0, r0, #104
    bl import_veneer_000368
    vldr s0, .Lliteral_00178c
    sub r0, r0, #104
    mov r1, #0

@ File offset 0x1640.
.Lloc_001640:
    add r2, r0, r1, lsl #4
    add r2, r2, #104
    vstr s0, [r2]
    vstr s0, [r2, #4]
    vstr s0, [r2, #8]
    vstr s0, [r2, #12]
    add r2, r1, r1, lsl #1
    add r1, r1, #1
    add r2, r0, r2, lsl #3
    cmp r1, #3
    str r5, [r2, #152]
    str r5, [r2, #156]
    str r5, [r2, #160]
    str r5, [r2, #164]
    str r5, [r2, #168]
    str r5, [r2, #172]
    bcc .Lloc_001640

@ File offset 0x1684.
.Lloc_001684:
    cmp r0, #0
    str r0, [r4, #36]
    bne .Lloc_0016a4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x16a4.
.Lloc_0016a4:
    ldr r0, [r4, #36]
    ldr r1, [r4, #4]
    ldr r2, [r4, #32]
    bl import_veneer_000370
    ldrb r0, [r4, #28]
    add r0, r0, #1
    strb r0, [r4, #28]

@ File offset 0x16c0.
.Lloc_0016c0:
    ldr r0, [r4, #36]
    bl import_veneer_000378
    cmp r0, #0
    nop {0}
    beq .Lloc_001778
    ldrb r0, [r4, #28]
    add r0, r0, #1
    strb r0, [r4, #28]

@ File offset 0x16e0.
.Lloc_0016e0:
    ldr r5, .Lliteral_001790
    ldr r0, [r4, #16]
    mov r1, r5
    bl import_veneer_000380
    movs r2, r0
    nop {0}
    beq .Lloc_001714
    add r2, r2, #28
    mov r1, sp
    ldm r2, {r0, r2}
    stm sp, {r0, r2}
    ldr r0, [r4, #36]
    bl import_veneer_000388

@ File offset 0x1714.
.Lloc_001714:
    ldr r6, [r4, #16]
    mov r1, r5
    mov r0, r6
    bl import_veneer_000380
    mov r5, r0
    ldr r1, .Lliteral_001794
    mov r0, r6
    bl import_veneer_000380
    cmp r5, #0
    cmpne r0, #0
    beq .Lloc_001760
    vldr s0, [r5, #32]
    vldr s1, [r0, #32]
    vldr s2, .Lliteral_001798
    ldr r0, [r4, #36]
    vsub.f32 s0, s1, s0
    vabs.f32 s0, s0
    vadd.f32 s0, s0, s2
    bl import_veneer_000390

@ File offset 0x1760.
.Lloc_001760:
    ldrb r0, [r4, #28]
    add r0, r0, #1
    strb r0, [r4, #28]

@ File offset 0x176c.
.Lloc_00176c:
    add sp, sp, #8
    mov r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0x1778.
.Lloc_001778:
    add sp, sp, #8
    mov r0, #0
    pop {r4, r5, r6, pc}

@ Import RaderChart anonymous export (segment 1+0x21c)
@ File offset 0x1784.
.Lloc_001784:
    .fill 0x4, 1, 0x00

@ File offset 0x1788.
.Lloc_001788:
    .fill 0x4, 1, 0x00

@ File offset 0x178c.
.Lliteral_00178c:
    .fill 0x4, 1, 0x00

@ File offset 0x1790.
.Lliteral_001790:
    .word 0x0000012d

@ File offset 0x1794.
.Lliteral_001794:
    .word 0x0000012e

@ File offset 0x1798.
.Lliteral_001798:
    .word 0x3f800000

@ File offset 0x179c.
.type sub_00179c, %function
sub_00179c:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    mov r4, #0
    ldr r7, .Lloc_0018cc
    ldr r6, [r0, #16]
    sub r8, r7, #64

@ File offset 0x17b4.
.Lloc_0017b4:
    ldr r1, [r7, r4, lsl #2]
    mov r0, r6
    bl import_veneer_000398
    ldr r3, [r5, #12]
    mov r2, r0
    ldrb r1, [r8, r4]
    mov r0, r3
    bl import_veneer_0003a0
    add r4, r4, #1
    cmp r4, #6
    bcc .Lloc_0017b4
    ldr r1, .Lliteral_0018d0
    mov r0, r6
    bl import_veneer_000220
    str r0, [r5, #48]
    ldr r1, .Lliteral_0018d4
    mov r0, r6
    bl import_veneer_000220
    str r0, [r5, #52]
    mov r1, #280
    mov r0, r6
    bl import_veneer_000220
    str r0, [r5, #56]
    ldr r1, .Lliteral_0018d8
    mov r0, r6
    bl import_veneer_000220
    str r0, [r5, #60]
    mov r1, #284
    mov r0, r6
    bl import_veneer_000220
    str r0, [r5, #64]
    mov r1, #288
    mov r0, r6
    bl import_veneer_000220
    str r0, [r5, #68]
    ldr r1, .Lliteral_0018dc
    mov r0, r6
    bl import_veneer_000220
    ldr r7, .Lloc_0018e0
    mov r4, #0
    str r0, [r5, #72]

@ File offset 0x1858.
.Lloc_001858:
    mov r0, r6
    ldr r1, [r7, r4, lsl #2]
    bl import_veneer_000380
    add r2, r5, r4, lsl #2
    mov r1, r0
    str r1, [r2, #76]
    ldrb r1, [r0, #68]!
    add r4, r4, #1
    cmp r4, #6
    and r1, r1, #254
    strb r1, [r0]
    bcc .Lloc_001858
    ldr r1, .Lliteral_0018e4
    mov r0, r6
    bl import_veneer_000380
    str r0, [r5, #100]
    ldr r1, .Lliteral_0018e8
    mov r0, r6
    bl import_veneer_000380
    ldr r4, [r5]
    str r0, [r5, #104]
    mov r1, #276
    mov r0, r6
    bl import_veneer_000220
    mov r1, r0
    mov r0, r4
    pop {r4, r5, r6, r7, r8, lr}
    mov r2, #22
    b import_veneer_0001f0

@ File offset 0x18cc.
.Lloc_0018cc:
    .fill 0x4, 1, 0x00

@ File offset 0x18d0.
.Lliteral_0018d0:
    .word 0x00000112

@ File offset 0x18d4.
.Lliteral_0018d4:
    .word 0x00000116

@ File offset 0x18d8.
.Lliteral_0018d8:
    .word 0x0000011a

@ File offset 0x18dc.
.Lliteral_0018dc:
    .word 0x0000011e

@ File offset 0x18e0.
.Lloc_0018e0:
    .fill 0x4, 1, 0x00

@ File offset 0x18e4.
.Lliteral_0018e4:
    .word 0x00000151

@ File offset 0x18e8.
.Lliteral_0018e8:
    .word 0x00000152

@ File offset 0x18ec.
.type sub_0018ec, %function
sub_0018ec:
    push {r4, r5, r6, lr}
    mov r5, #0
    mov r4, r0
    vldmia r1, {s0-s6}
    vstmia r0, {s0-s6}
    strb r5, [r0, #28]
    strb r5, [r0, #29]
    strb r5, [r0, #30]
    bl import_veneer_0003a8
    bl import_veneer_0003b0
    add r2, r4, #32
    mov r1, #1
    stm r2, {r0, r5}
    mov r0, r4
    str r5, [r4, #40]
    strb r1, [r4, #44]
    str r5, [r4, #48]
    str r5, [r4, #52]
    str r5, [r4, #56]
    str r5, [r4, #60]
    str r5, [r4, #64]
    str r5, [r4, #68]
    str r5, [r4, #72]
    pop {r4, r5, r6, pc}

@ File offset 0x194c.
.type sub_00194c, %function
sub_00194c:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #36]
    cmp r0, #0
    beq .Lloc_001974
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x1974.
.Lloc_001974:
    add r0, r4, #20
    bl import_veneer_0001d0
    sub r0, r0, #20
    pop {r4, pc}

@ File offset 0x1984.
.type sub_001984, %function
sub_001984:
#ifdef CRO_USE_CPP
    cpp_body status_upper_empty_callback_at_001984, 4
#else
    bx lr
#endif

@ File offset 0x1988.
.type sub_001988, %function
sub_001988:
#ifdef CRO_USE_CPP
    cpp_body status_upper_empty_callback_at_001984, 4
#else
    bx lr
#endif

@ File offset 0x198c.
.type sub_00198c, %function
sub_00198c:
#ifdef CRO_USE_CPP
    cpp_body status_upper_empty_callback_at_001984, 4
#else
    bx lr
#endif

@ File offset 0x1990.
.type sub_001990, %function
sub_001990:
#ifdef CRO_USE_CPP
    cpp_body status_upper_empty_callback_at_001984, 4
#else
    bx lr
#endif

@ File offset 0x1994.
.type sub_001994, %function
sub_001994:
#ifdef CRO_USE_CPP
    cpp_body status_upper_empty_callback_at_001984, 4
#else
    bx lr
#endif

@ File offset 0x1998.
.type sub_001998, %function
sub_001998:
#ifdef CRO_USE_CPP
    cpp_body status_upper_empty_callback_at_001984, 4
#else
    bx lr
#endif

@ File offset 0x199c.
.type sub_00199c, %function
sub_00199c:
#ifdef CRO_USE_CPP
    cpp_body status_upper_reset_values, 0x24
    .set .Lliteral_0019b8, sub_00199c + 0x1c
    .set .Lliteral_0019bc, sub_00199c + 0x20
#else
    vldr s0, .Lliteral_0019b8
    vldr s1, .Lliteral_0019bc
    vstr s0, [r0]
    vstr s0, [r0, #4]
    add r1, r0, #8
    vstmia r1, {s0-s1}
    bx lr

@ File offset 0x19b8.
.Lliteral_0019b8:
    .fill 0x4, 1, 0x00

@ File offset 0x19bc.
.Lliteral_0019bc:
    .word 0x3f800000
#endif

@ File offset 0x19c0.
.type sub_0019c0, %function
sub_0019c0:
#ifdef CRO_USE_CPP
    cpp_body status_upper_initialize_scenegraph_at_0019c0, 0x2c0
    .set .Lloc_001a24, sub_0019c0 + 0x64
    .set .Lloc_001a54, sub_0019c0 + 0x94
    .set .Lloc_001a7c, sub_0019c0 + 0xbc
    .set .Lloc_001ad0, sub_0019c0 + 0x110
    .set .Lloc_001b00, sub_0019c0 + 0x140
    .set .Lloc_001b28, sub_0019c0 + 0x168
    .set .Lloc_001b7c, sub_0019c0 + 0x1bc
    .set .Lloc_001bac, sub_0019c0 + 0x1ec
    .set .Lloc_001bdc, sub_0019c0 + 0x21c
    .set .Lliteral_001be4, sub_0019c0 + 0x224
    .set .Lliteral_001be8, sub_0019c0 + 0x228
    .set .Lloc_001bec, sub_0019c0 + 0x22c
    .set .Lloc_001bf0, sub_0019c0 + 0x230
    .set .Lloc_001bf4, sub_0019c0 + 0x234
    .set .Lloc_001bf8, sub_0019c0 + 0x238
    .set .Ldata_001bfc, sub_0019c0 + 0x23c
    .set .Lloc_001c0c, sub_0019c0 + 0x24c
    .set .Lloc_001c10, sub_0019c0 + 0x250
    .set .Lloc_001c14, sub_0019c0 + 0x254
    .set .Lloc_001c18, sub_0019c0 + 0x258
    .set .Ldata_001c1c, sub_0019c0 + 0x25c
    .set .Lloc_001c38, sub_0019c0 + 0x278
    .set .Lloc_001c3c, sub_0019c0 + 0x27c
    .set .Lloc_001c40, sub_0019c0 + 0x280
    .set .Lloc_001c44, sub_0019c0 + 0x284
    .set .Ldata_001c48, sub_0019c0 + 0x288
    .set .Lloc_001c7c, sub_0019c0 + 0x2bc
#else
    ldr r0, .Lloc_001bec
    vldr s0, .Lliteral_001be4
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_001bf0
    ldr r4, .Lliteral_001be8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001a7c
    ldr r0, .Lloc_001bf0
    bl import_veneer_0003b8
    cmp r0, #0
    beq .Lloc_001a7c
    ldr r0, .Lloc_001bf4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001a54
    ldr r0, .Lloc_001bf4
    bl import_veneer_0003b8
    cmp r0, #0
    beq .Lloc_001a54
    ldr r1, .Lloc_001bf8
    add r0, pc, #472  @ .Ldata_001bfc
    str r4, [r1]

@ File offset 0x1a24.
.Lloc_001a24:
    ldr r2, [r1]
    ldr r3, .Lliteral_001be8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_001a24
    ldr r0, .Lloc_001bf4
    bl import_veneer_0003c0

@ File offset 0x1a54.
.Lloc_001a54:
    ldr r0, .Lloc_001bf8
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003c8
    ldr r0, .Lloc_001c0c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_001bf0
    bl import_veneer_0003c0

@ File offset 0x1a7c.
.Lloc_001a7c:
    ldr r0, .Lloc_001c10
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001b28
    ldr r0, .Lloc_001c10
    bl import_veneer_0003b8
    cmp r0, #0
    nop {0}
    beq .Lloc_001b28
    ldr r0, .Lloc_001c14
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001b00
    ldr r0, .Lloc_001c14
    bl import_veneer_0003b8
    cmp r0, #0
    nop {0}
    beq .Lloc_001b00
    ldr r1, .Lloc_001c18
    add r0, pc, #332  @ .Ldata_001c1c
    str r4, [r1]

@ File offset 0x1ad0.
.Lloc_001ad0:
    ldr r2, [r1]
    ldr r3, .Lliteral_001be8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_001ad0
    ldr r0, .Lloc_001c14
    bl import_veneer_0003c0

@ File offset 0x1b00.
.Lloc_001b00:
    ldr r0, .Lloc_001c18
    ldr r1, .Lloc_001c0c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003c8
    ldr r0, .Lloc_001c38
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_001c10
    bl import_veneer_0003c0

@ File offset 0x1b28.
.Lloc_001b28:
    ldr r0, .Lloc_001c3c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001bdc
    ldr r0, .Lloc_001c3c
    bl import_veneer_0003b8
    cmp r0, #0
    nop {0}
    beq .Lloc_001bdc
    ldr r0, .Lloc_001c40
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001bac
    ldr r0, .Lloc_001c40
    bl import_veneer_0003b8
    cmp r0, #0
    nop {0}
    beq .Lloc_001bac
    ldr r1, .Lloc_001c44
    add r0, pc, #204  @ .Ldata_001c48
    str r4, [r1]

@ File offset 0x1b7c.
.Lloc_001b7c:
    ldr r2, [r1]
    ldr r3, .Lliteral_001be8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_001b7c
    ldr r0, .Lloc_001c40
    bl import_veneer_0003c0

@ File offset 0x1bac.
.Lloc_001bac:
    ldr r0, .Lloc_001c44
    ldr r1, .Lloc_001c38
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003c8
    ldr r0, .Lloc_001c7c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_001c3c
    pop {r4, lr}
    b import_veneer_0003c0

@ File offset 0x1bdc.
.Lloc_001bdc:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x1be4.
.Lliteral_001be4:
    .word 0x3f32b8c3

@ File offset 0x1be8.
.Lliteral_001be8:
    .word 0x01000193

@ File offset 0x1bec.
.Lloc_001bec:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x1bf0.
.Lloc_001bf0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x1bf4.
.Lloc_001bf4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x1bf8.
.Lloc_001bf8:
    .fill 0x4, 1, 0x00

@ File offset 0x1bfc.
.Ldata_001bfc:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x1c0c.
.Lloc_001c0c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x1c10.
.Lloc_001c10:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x1c14.
.Lloc_001c14:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x1c18.
.Lloc_001c18:
    .fill 0x4, 1, 0x00

@ File offset 0x1c1c.
.Ldata_001c1c:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x1c38.
.Lloc_001c38:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x1c3c.
.Lloc_001c3c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x1c40.
.Lloc_001c40:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x1c44.
.Lloc_001c44:
    .fill 0x4, 1, 0x00

@ File offset 0x1c48.
.Ldata_001c48:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x1c7c.
.Lloc_001c7c:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x1c80.
.type sub_001c80, %function
sub_001c80:
#ifdef CRO_USE_CPP
    cpp_body status_upper_initialize_scenegraph_at_001c80, 0x2c0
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
    bl import_veneer_0003b8
    cmp r0, #0
    beq .Lloc_001d3c
    ldr r0, .Lloc_001eb4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001d14
    ldr r0, .Lloc_001eb4
    bl import_veneer_0003b8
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
    bl import_veneer_0003c0

@ File offset 0x1d14.
.Lloc_001d14:
    ldr r0, .Lloc_001eb8
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003c8
    ldr r0, .Lloc_001ecc
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_001eb0
    bl import_veneer_0003c0

@ File offset 0x1d3c.
.Lloc_001d3c:
    ldr r0, .Lloc_001ed0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001de8
    ldr r0, .Lloc_001ed0
    bl import_veneer_0003b8
    cmp r0, #0
    nop {0}
    beq .Lloc_001de8
    ldr r0, .Lloc_001ed4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001dc0
    ldr r0, .Lloc_001ed4
    bl import_veneer_0003b8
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
    bl import_veneer_0003c0

@ File offset 0x1dc0.
.Lloc_001dc0:
    ldr r0, .Lloc_001ed8
    ldr r1, .Lloc_001ecc
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003c8
    ldr r0, .Lloc_001ef8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_001ed0
    bl import_veneer_0003c0

@ File offset 0x1de8.
.Lloc_001de8:
    ldr r0, .Lloc_001efc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001e9c
    ldr r0, .Lloc_001efc
    bl import_veneer_0003b8
    cmp r0, #0
    nop {0}
    beq .Lloc_001e9c
    ldr r0, .Lloc_001f00
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001e6c
    ldr r0, .Lloc_001f00
    bl import_veneer_0003b8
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
    bl import_veneer_0003c0

@ File offset 0x1e6c.
.Lloc_001e6c:
    ldr r0, .Lloc_001f04
    ldr r1, .Lloc_001ef8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003c8
    ldr r0, .Lloc_001f3c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_001efc
    pop {r4, lr}
    b import_veneer_0003c0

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
    cpp_body status_upper_initialize_scenegraph_at_001f40, 0x2c0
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
    bl import_veneer_0003b8
    cmp r0, #0
    beq .Lloc_001ffc
    ldr r0, .Lloc_002174
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001fd4
    ldr r0, .Lloc_002174
    bl import_veneer_0003b8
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
    bl import_veneer_0003c0

@ File offset 0x1fd4.
.Lloc_001fd4:
    ldr r0, .Lloc_002178
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003c8
    ldr r0, .Lloc_00218c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002170
    bl import_veneer_0003c0

@ File offset 0x1ffc.
.Lloc_001ffc:
    ldr r0, .Lloc_002190
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0020a8
    ldr r0, .Lloc_002190
    bl import_veneer_0003b8
    cmp r0, #0
    nop {0}
    beq .Lloc_0020a8
    ldr r0, .Lloc_002194
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002080
    ldr r0, .Lloc_002194
    bl import_veneer_0003b8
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
    bl import_veneer_0003c0

@ File offset 0x2080.
.Lloc_002080:
    ldr r0, .Lloc_002198
    ldr r1, .Lloc_00218c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003c8
    ldr r0, .Lloc_0021b8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002190
    bl import_veneer_0003c0

@ File offset 0x20a8.
.Lloc_0020a8:
    ldr r0, .Lloc_0021bc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00215c
    ldr r0, .Lloc_0021bc
    bl import_veneer_0003b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00215c
    ldr r0, .Lloc_0021c0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00212c
    ldr r0, .Lloc_0021c0
    bl import_veneer_0003b8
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
    bl import_veneer_0003c0

@ File offset 0x212c.
.Lloc_00212c:
    ldr r0, .Lloc_0021c4
    ldr r1, .Lloc_0021b8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003c8
    ldr r0, .Lloc_0021fc
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0021bc
    pop {r4, lr}
    b import_veneer_0003c0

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
    .word 0x00000001, 0xffffffff, 0x00000000, 0x00000064
    .word 0x00000027, 0x00000000, 0x00010001, 0x00000110
    .word 0x00000111, 0x000000f4, 0x000000f6, 0x000000f8
    .word 0x000000fa, 0x000000fc, 0x000000fe, 0x00000102
    .word 0x00000006, 0x00000007, 0x00000008, 0x0000000c
    .word 0x0000000d, 0x0000000f, 0x00000011, 0x05020100
    .word 0x00000304, 0x03020100, 0x00000405, 0x00000002
    .word 0x00000003, 0x00000004, 0x00000007, 0x00000006
    .word 0x00000005, 0x00000136, 0x00000137, 0x00000138
    .word 0x0000013b, 0x0000013a, 0x00000139, 0x0000013c
    .word 0x0000013e, 0x00000140, 0x00000146, 0x00000144
    .word 0x00000142, 0x00000020, 0x00000021, 0x00000022
    .word 0x00000025, 0x00000024, 0x00000023

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN3app2ui6UIViewE (VA 0x005f68a8)
    .fill 0x4, 1, 0x00
    .word 0x7041334e, 0x6f543470, 0x30326c6f, 0x6c656946
    .word 0x61745364, 0x55737574, 0x72657070, 0x77617244
    .word 0xffff0045, 0x00000000, 0x00000000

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
    .fill 0xea8, 1, 0x00

@ File offset 0x4000.
code_range_end:
module_name:
    .asciz "StatusUpper"

@ File offset 0x400c.
module_name_end:
segments:
    .word 0x000180, 0x2138, 0  @ segment 0
    .word 0x003000, 0x15c, 1  @ segment 1
    .word 0x005ff4, 0x4c, 2  @ segment 2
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
import_modules:
    .word 0x0049c8, 0x004950, 0, 0x004950, 15  @ RaderChart

@ File offset 0x4088.
import_modules_end:
import_patches:
    cro_patch ((.Lloc_00036c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00019c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001bf0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001eb0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002170 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001c10 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001ed0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002190 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001c3c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001efc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0021bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001bf4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001eb4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002174 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001c14 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001ed4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002194 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001c40 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001f00 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0021c0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00001241, 2, 1, 0, 0, 0x0
    cro_patch 0x00001081, 2, 1, 0, 0, 0x0
    cro_patch 0x000010c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00001181, 2, 1, 0, 0, 0x0
    cro_patch 0x00001141, 2, 1, 0, 0, 0x0
    cro_patch 0x00001441, 2, 1, 0, 0, 0x0
    cro_patch 0x00001541, 2, 1, 0, 0, 0x0
    cro_patch 0x00001581, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000254 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000194 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00020c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000214 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000374 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00038c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000354 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000364 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000324 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000334 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000394 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001100 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001104 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0010fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001108 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000284 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00021c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000304 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000344 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000204 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00034c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00018c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00032c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00031c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000314 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001c0c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001ecc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00218c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001c38 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001ef8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0021b8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001c7c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001f3c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0021fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000264 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00025c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00024c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000244 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00026c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00001281, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000184 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x000014c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00001481, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00035c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00037c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00033c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000234 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00029c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000294 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00028c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000274 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00027c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00030c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00023c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00039c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00022c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000224 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000384 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00000d81, 2, 1, 0, 0, 0x0
    cro_patch 0x00000d01, 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_001784 - text_start) << 4), 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_001bf8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001eb8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002178 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001c18 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001ed8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002198 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001c44 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001f04 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0021c4 - text_start) << 4), 2, 1, 0, 0, 0x0

@ File offset 0x4688.
import_patches_end:
named_imports:
    .word 0x0049d3, 0x004088  @ __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
    .word 0x0049f4, 0x004094  @ __cxa_guard_acquire (VA 0x00302988 Thumb)
    .word 0x004a08, 0x0040a0  @ __cxa_guard_release (VA 0x00103e60 Thumb)
    .word 0x004a1c, 0x0040ac  @ _ZdlPv (VA 0x0030181c ARM)
    .word 0x004a23, 0x0040b8  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
    .word 0x004a85, 0x0040dc  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
    .word 0x004af9, 0x004100  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
    .word 0x004b7c, 0x004124  @ _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
    .word 0x004bc2, 0x004148  @ _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
    .word 0x004c17, 0x00416c  @ _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
    .word 0x004c75, 0x004190  @ _ZN3app2ui11UIResponder17OnSetInputEnabledEb (VA 0x002e6ba0 ARM)
    .word 0x004ca2, 0x00419c  @ _ZN3app2ui11UIResponder28CallbackFuncOnButtonSelectedEj (VA 0x002e6f24 ARM)
    .word 0x004cda, 0x0041a8  @ _ZN3app2ui11UIResponder31CallbackFuncOnButtonLongPressedEj (VA 0x002e6f5c ARM)
    .word 0x004d15, 0x0041b4  @ _ZN3app2ui11UIResponder32CallBackFuncOnButtonTouchTriggerEj (VA 0x002e6f94 ARM)
    .word 0x004d51, 0x0041c0  @ _ZN3app2ui11UIResponder39CallbackFuncOnButtonSelectedBeforeAnimeEj (VA 0x002e6fc0 ARM)
    .word 0x004d94, 0x0041cc  @ _ZN3app2ui6UIView10SetVisibleEb (VA 0x002e738c ARM)
    .word 0x004db4, 0x0041d8  @ _ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii (VA 0x002e73a8 ARM)
    .word 0x004e27, 0x0041e4  @ _ZN3app2ui6UIView13DoInputActionEv (VA 0x002e74cc ARM)
    .word 0x004e4a, 0x0041f0  @ _ZN3app2ui6UIView20SetTextboxPaneNumberEPN2nw3lyt7TextBoxEjjjjN5print14NumberDispTypeENS6_14NumberCodeTypeE (VA 0x002e782c ARM)
    .word 0x004eb6, 0x0041fc  @ _ZN3app2ui6UIView21SetTextboxPaneMessageEPN2nw3lyt7TextBoxEi (VA 0x002e7918 ARM)
    .word 0x004ef3, 0x004208  @ _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
    .word 0x004f0e, 0x004214  @ _ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjPNS5_3str7MsgDataEPN5print7WordSetEiii (VA 0x002e7b30 ARM)
    .word 0x004fa1, 0x004220  @ _ZN3app2ui6UIView8Delete2DEv (VA 0x002e7dec ARM)
    .word 0x004fbe, 0x00422c  @ _ZN3app2ui6UIViewC2EPNS_4util4HeapEPN4gfl24heap11NwAllocatorES8_ (VA 0x002e7fb8 ARM)
    .word 0x004fff, 0x004238  @ _ZN3app2ui6UIViewD2Ev (VA 0x002e806c ARM)
    .word 0x005015, 0x0042d4  @ _ZN3app4tool20AppCommonGrpIconData28ReplacePaneTextureByLangIconEjPN2nw3lyt7PictureE (VA 0x002fa9c8 ARM)
    .word 0x00506a, 0x0042e0  @ _ZN3app4tool20AppCommonGrpIconData32ReplacePaneTextureByWazaTypeIconE12PokeType_tagPN2nw3lyt7PictureE (VA 0x002faa9c ARM)
    .word 0x0050d0, 0x0042ec  @ _ZN3app4tool20AppCommonGrpIconData33ReplacePaneTextureByPokeParamIconEN3pml8pokepara7PowerIDEPN2nw3lyt7PictureE (VA 0x002faaf8 ARM)
    .word 0x005140, 0x0042f8  @ _ZN3app4tool23AppToolGaugePartsLayout6UpdateEv (VA 0x002fb6a0 ARM)
    .word 0x00516f, 0x004304  @ _ZN3app4tool23AppToolGaugePartsLayout9SetNumberEii (VA 0x002fb6fc ARM)
    .word 0x0051a2, 0x004310  @ _ZN3app4tool23AppToolGaugePartsLayoutC1ERKNS1_10INIT_PARAMEPN4gfl24heap11CtrHeapBaseE (VA 0x002fb73c ARM)
    .word 0x0051f8, 0x00431c  @ _ZN3app4util19AppRenderingManager13SetRaderChartENS1_15RenderPlaceType3TagEPNS_4tool10RaderChartE (VA 0x00308020 ARM)
    .word 0x00525a, 0x004328  @ _ZN3app4util19AppRenderingManager15UnsetRaderChartENS1_15RenderPlaceType3TagE (VA 0x003083e0 ARM)
    .word 0x0052a8, 0x004334  @ _ZN3app4util30OutputSpecialPointPokemSeikakuEN3pml8pokepara7SeikakuEPNS2_7PowerIDES5_ (VA 0x0030e3c4 ARM)
    .word 0x0052fe, 0x004340  @ _ZN3app4util7G2DUtil10StartAnimeEjjbb (VA 0x0030f62c ARM)
    .word 0x005324, 0x00434c  @ _ZN3app4util7G2DUtil13SetAnimeFrameEjjf (VA 0x0030f9a4 ARM)
    .word 0x00534c, 0x004358  @ _ZN3app4util7G2DUtil14SetPaneVisibleEPN2nw3lyt4PaneEb (VA 0x0030fd40 ARM)
    .word 0x005382, 0x004364  @ _ZN3app4util7G2DUtil19GetLayoutResourceIDEj (VA 0x00310cec ARM)
    .word 0x0053ae, 0x004370  @ _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
    .word 0x005418, 0x00437c  @ _ZN3app4util7G2DUtil9StopAnimeEjjb (VA 0x003118e0 ARM)
    .word 0x00543b, 0x004388  @ _ZN3pml8personal16GetPersonalParamENS0_7ParamIDE (VA 0x0031587c ARM)
    .word 0x00546c, 0x004394  @ _ZN3pml8personal16LoadPersonalDataE6MonsNoh (VA 0x003158a4 ARM)
    .word 0x005498, 0x0043a0  @ _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
    .word 0x0054eb, 0x0043ac  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
    .word 0x00554b, 0x0043d0  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
    .word 0x0055bd, 0x0043f4  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
    .word 0x00563e, 0x004418  @ _ZN4gfl23lyt13LytMultiResIDC1Ev (VA 0x0034fec0 ARM)
    .word 0x00565e, 0x004424  @ _ZN4gfl23lyt13LytMultiResIDD1Ev (VA 0x0034fed4 ARM)
    .word 0x00567e, 0x004430  @ _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
    .word 0x0056c7, 0x00443c  @ _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
    .word 0x0056e9, 0x004448  @ _ZN5print7WordSet19RegisterPokeOyaNameEjPKN3pml8pokepara9CoreParamE (VA 0x003c181c ARM)
    .word 0x00572d, 0x004454  @ _ZN5print7WordSet28RegisterPokeMonsNameOrTamagoEjPKN3pml8pokepara9CoreParamE (VA 0x003c1f70 ARM)
    .word 0x00577a, 0x004460  @ _ZN6System7GetLangEv (VA 0x003ed8d8 ARM)
    .word 0x00578f, 0x00446c  @ _ZN8PokeTool10ExtendData20GetLocalNumberStaticEjNS0_9LocalAreaE (VA 0x0042a4ec ARM)
    .word 0x0057cf, 0x004478  @ _ZN8PokeTool10ExtendData23IsExistLocalZukanStaticEjNS0_9LocalAreaE (VA 0x0042a538 ARM)
    .word 0x005812, 0x004484  @ _ZN8PokeTool9GetDrawIDEPKN3pml8pokepara9CoreParamEPj (VA 0x00432608 ARM)
    .word 0x005847, 0x004490  @ _ZNK3app2ui11UIResponder17IsButtonAnimationEv (VA 0x0048d354 ARM)
    .word 0x005875, 0x00449c  @ _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
    .word 0x005896, 0x0044a8  @ _ZNK3app2ui6UIView13GetLayoutWorkEj (VA 0x0048d384 ARM)
    .word 0x0058ba, 0x0044b4  @ _ZNK3app2ui6UIView9IsDrawingEv (VA 0x0048d444 ARM)
    .word 0x0058d9, 0x0044c0  @ _ZNK3app2ui6UIView9IsVisibleEv (VA 0x0048d460 ARM)
    .word 0x0058f8, 0x0044e4  @ _ZNK3pml8pokepara9CoreParam10GetSeikakuEv (VA 0x0049206c ARM)
    .word 0x005922, 0x0044f0  @ _ZNK3pml8pokepara9CoreParam11EndFastModeEb (VA 0x004920c4 ARM)
    .word 0x00594d, 0x0044fc  @ _ZNK3pml8pokepara9CoreParam13StartFastModeEv (VA 0x0049255c ARM)
    .word 0x00597a, 0x004508  @ _ZNK3pml8pokepara9CoreParam14GetEffortPowerENS0_7PowerIDE (VA 0x00492588 ARM)
    .word 0x0059b4, 0x004514  @ _ZNK3pml8pokepara9CoreParam18GetExpForNextLevelEv (VA 0x00316758 ARM)
    .word 0x0059e6, 0x004520  @ _ZNK3pml8pokepara9CoreParam21GetExpForCurrentLevelEv (VA 0x00492aa4 ARM)
    .word 0x005a1b, 0x00452c  @ _ZNK3pml8pokepara9CoreParam5GetHpEv (VA 0x00492c28 ARM)
    .word 0x005a3f, 0x004538  @ _ZNK3pml8pokepara9CoreParam6GetExpEv (VA 0x00491bdc ARM)
    .word 0x005a64, 0x004544  @ _ZNK3pml8pokepara9CoreParam8GetMaxHpEv (VA 0x00492de8 ARM)
    .word 0x005a8b, 0x004550  @ _ZNK3pml8pokepara9CoreParam8GetPowerENS0_7PowerIDE (VA 0x00492e84 ARM)
    .word 0x005abe, 0x00455c  @ _ZNK3pml8pokepara9CoreParam8GetType1Ev (VA 0x004931f4 ARM)
    .word 0x005ae5, 0x004568  @ _ZNK3pml8pokepara9CoreParam8GetType2Ev (VA 0x00493288 ARM)
    .word 0x005b0c, 0x004574  @ _ZNK3pml8pokepara9CoreParam9GetFormNoEv (VA 0x00491ef0 ARM)
    .word 0x005b34, 0x004580  @ _ZNK3pml8pokepara9CoreParam9GetLangIdEv (VA 0x00491f54 ARM)
    .word 0x005b5c, 0x00458c  @ _ZNK3pml8pokepara9CoreParam9GetMonsNoEv (VA 0x004935ac ARM)
    .word 0x005b84, 0x004598  @ _ZNK4gfl23lyt5LytWk12GetPartsPaneEj (VA 0x004995f4 ARM)
    .word 0x005ba8, 0x0045a4  @ _ZNK4gfl23lyt5LytWk14GetPicturePaneEj (VA 0x00499634 ARM)
    .word 0x005bce, 0x0045b0  @ _ZNK4gfl23lyt5LytWk14GetPicturePaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499d30 ARM)
    .word 0x005c1a, 0x0045bc  @ _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEj (VA 0x00499674 ARM)
    .word 0x005c40, 0x0045c8  @ _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499e3c ARM)
    .word 0x005c8c, 0x0045d4  @ _ZNK4gfl23lyt5LytWk7GetPaneEj (VA 0x004996f0 ARM)
    .word 0x005caa, 0x0045e0  @ _ZNK7GameSys11GameManager19GetAsyncFileManagerEv (VA 0x004a3220 ARM)
    .word 0x005cdb, 0x0045ec  @ _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
    .word 0x005cfb, 0x0045f8  @ _ZTIN3app2ui6UIViewE (VA 0x005f68a8)
    .word 0x005d10, 0x004604  @ _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .word 0x005d39, 0x00461c  @ _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
    .word 0x005d7d, 0x004640  @ _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
    .word 0x005dd0, 0x004664  @ _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)

@ File offset 0x4950.
named_imports_end:
anonymous_imports:
    .word 0x0026c0, 0x004244  @ RaderChart anonymous export (segment 0+0x26c)
    .word 0x003140, 0x004250  @ RaderChart anonymous export (segment 0+0x314)
    .word 0x003800, 0x00425c  @ RaderChart anonymous export (segment 0+0x380)
    .word 0x003e80, 0x004268  @ RaderChart anonymous export (segment 0+0x3e8)
    .word 0x00bbc0, 0x004274  @ RaderChart anonymous export (segment 0+0xbbc)
    .word 0x00adc0, 0x004280  @ RaderChart anonymous export (segment 0+0xadc)
    .word 0x005c80, 0x00428c  @ RaderChart anonymous export (segment 0+0x5c8)
    .word 0x0064c0, 0x004298  @ RaderChart anonymous export (segment 0+0x64c)
    .word 0x000583, 0x0042a4  @ RaderChart anonymous export (segment 3+0x58)
    .word 0x000683, 0x0042b0  @ RaderChart anonymous export (segment 3+0x68)
    .word 0x000483, 0x0042bc  @ RaderChart anonymous export (segment 3+0x48)
    .word 0x000783, 0x0042c8  @ RaderChart anonymous export (segment 3+0x78)
    .word 0x01d540, 0x0044cc  @ RaderChart anonymous export (segment 0+0x1d54)
    .word 0x01db80, 0x0044d8  @ RaderChart anonymous export (segment 0+0x1db8)
    .word 0x0021c1, 0x004610  @ RaderChart anonymous export (segment 1+0x21c)

@ File offset 0x49c8.
anonymous_imports_end:
import_strings:
    .asciz "RaderChart"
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
    .asciz "_ZN3app2ui11UIResponder17OnSetInputEnabledEb"
    .asciz "_ZN3app2ui11UIResponder28CallbackFuncOnButtonSelectedEj"
    .asciz "_ZN3app2ui11UIResponder31CallbackFuncOnButtonLongPressedEj"
    .asciz "_ZN3app2ui11UIResponder32CallBackFuncOnButtonTouchTriggerEj"
    .asciz "_ZN3app2ui11UIResponder39CallbackFuncOnButtonSelectedBeforeAnimeEj"
    .asciz "_ZN3app2ui6UIView10SetVisibleEb"
    .asciz "_ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii"
    .asciz "_ZN3app2ui6UIView13DoInputActionEv"
    .asciz "_ZN3app2ui6UIView20SetTextboxPaneNumberEPN2nw3lyt7TextBoxEjjjjN5print14NumberDispTypeENS6_14NumberCodeTypeE"
    .asciz "_ZN3app2ui6UIView21SetTextboxPaneMessageEPN2nw3lyt7TextBoxEi"
    .asciz "_ZN3app2ui6UIView6UpdateEv"
    .asciz "_ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjPNS5_3str7MsgDataEPN5print7WordSetEiii"
    .asciz "_ZN3app2ui6UIView8Delete2DEv"
    .asciz "_ZN3app2ui6UIViewC2EPNS_4util4HeapEPN4gfl24heap11NwAllocatorES8_"
    .asciz "_ZN3app2ui6UIViewD2Ev"
    .asciz "_ZN3app4tool20AppCommonGrpIconData28ReplacePaneTextureByLangIconEjPN2nw3lyt7PictureE"
    .asciz "_ZN3app4tool20AppCommonGrpIconData32ReplacePaneTextureByWazaTypeIconE12PokeType_tagPN2nw3lyt7PictureE"
    .asciz "_ZN3app4tool20AppCommonGrpIconData33ReplacePaneTextureByPokeParamIconEN3pml8pokepara7PowerIDEPN2nw3lyt7PictureE"
    .asciz "_ZN3app4tool23AppToolGaugePartsLayout6UpdateEv"
    .asciz "_ZN3app4tool23AppToolGaugePartsLayout9SetNumberEii"
    .asciz "_ZN3app4tool23AppToolGaugePartsLayoutC1ERKNS1_10INIT_PARAMEPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN3app4util19AppRenderingManager13SetRaderChartENS1_15RenderPlaceType3TagEPNS_4tool10RaderChartE"
    .asciz "_ZN3app4util19AppRenderingManager15UnsetRaderChartENS1_15RenderPlaceType3TagE"
    .asciz "_ZN3app4util30OutputSpecialPointPokemSeikakuEN3pml8pokepara7SeikakuEPNS2_7PowerIDES5_"
    .asciz "_ZN3app4util7G2DUtil10StartAnimeEjjbb"
    .asciz "_ZN3app4util7G2DUtil13SetAnimeFrameEjjf"
    .asciz "_ZN3app4util7G2DUtil14SetPaneVisibleEPN2nw3lyt4PaneEb"
    .asciz "_ZN3app4util7G2DUtil19GetLayoutResourceIDEj"
    .asciz "_ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj"
    .asciz "_ZN3app4util7G2DUtil9StopAnimeEjjb"
    .asciz "_ZN3pml8personal16GetPersonalParamENS0_7ParamIDE"
    .asciz "_ZN3pml8personal16LoadPersonalDataE6MonsNoh"
    .asciz "_ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl23lyt13LytMultiResIDC1Ev"
    .asciz "_ZN4gfl23lyt13LytMultiResIDD1Ev"
    .asciz "_ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl25debug9GFLassertEPKcjiS2_"
    .asciz "_ZN5print7WordSet19RegisterPokeOyaNameEjPKN3pml8pokepara9CoreParamE"
    .asciz "_ZN5print7WordSet28RegisterPokeMonsNameOrTamagoEjPKN3pml8pokepara9CoreParamE"
    .asciz "_ZN6System7GetLangEv"
    .asciz "_ZN8PokeTool10ExtendData20GetLocalNumberStaticEjNS0_9LocalAreaE"
    .asciz "_ZN8PokeTool10ExtendData23IsExistLocalZukanStaticEjNS0_9LocalAreaE"
    .asciz "_ZN8PokeTool9GetDrawIDEPKN3pml8pokepara9CoreParamEPj"
    .asciz "_ZNK3app2ui11UIResponder17IsButtonAnimationEv"
    .asciz "_ZNK3app2ui6UIView10GetG2DUtilEv"
    .asciz "_ZNK3app2ui6UIView13GetLayoutWorkEj"
    .asciz "_ZNK3app2ui6UIView9IsDrawingEv"
    .asciz "_ZNK3app2ui6UIView9IsVisibleEv"
    .asciz "_ZNK3pml8pokepara9CoreParam10GetSeikakuEv"
    .asciz "_ZNK3pml8pokepara9CoreParam11EndFastModeEb"
    .asciz "_ZNK3pml8pokepara9CoreParam13StartFastModeEv"
    .asciz "_ZNK3pml8pokepara9CoreParam14GetEffortPowerENS0_7PowerIDE"
    .asciz "_ZNK3pml8pokepara9CoreParam18GetExpForNextLevelEv"
    .asciz "_ZNK3pml8pokepara9CoreParam21GetExpForCurrentLevelEv"
    .asciz "_ZNK3pml8pokepara9CoreParam5GetHpEv"
    .asciz "_ZNK3pml8pokepara9CoreParam6GetExpEv"
    .asciz "_ZNK3pml8pokepara9CoreParam8GetMaxHpEv"
    .asciz "_ZNK3pml8pokepara9CoreParam8GetPowerENS0_7PowerIDE"
    .asciz "_ZNK3pml8pokepara9CoreParam8GetType1Ev"
    .asciz "_ZNK3pml8pokepara9CoreParam8GetType2Ev"
    .asciz "_ZNK3pml8pokepara9CoreParam9GetFormNoEv"
    .asciz "_ZNK3pml8pokepara9CoreParam9GetLangIdEv"
    .asciz "_ZNK3pml8pokepara9CoreParam9GetMonsNoEv"
    .asciz "_ZNK4gfl23lyt5LytWk12GetPartsPaneEj"
    .asciz "_ZNK4gfl23lyt5LytWk14GetPicturePaneEj"
    .asciz "_ZNK4gfl23lyt5LytWk14GetPicturePaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23lyt5LytWk14GetTextBoxPaneEj"
    .asciz "_ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23lyt5LytWk7GetPaneEj"
    .asciz "_ZNK7GameSys11GameManager19GetAsyncFileManagerEv"
    .asciz "_ZnwjPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZTIN3app2ui6UIViewE"
    .asciz "_ZTVN10__cxxabiv120__si_class_type_infoE"
    .asciz "_ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash"

@ File offset 0x5e2c.
import_strings_end:
internal_patches:
    cro_patch ((.Lloc_000858 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000adc - text_start) << 4), 2, 1, 0, 0, 0x20
    cro_patch ((.Lloc_0010f8 - text_start) << 4), 2, 1, 0, 0, 0x60
    cro_patch ((.Lloc_001288 - text_start) << 4), 2, 1, 0, 0, 0x60
    cro_patch ((.Lloc_00128c - text_start) << 4), 2, 1, 0, 0, 0xb8
    cro_patch ((.Lloc_0014ec - text_start) << 4), 2, 1, 0, 0, 0x60
    cro_patch ((.Lloc_0018cc - text_start) << 4), 2, 1, 0, 0, 0xa0
    cro_patch ((.Lloc_0018e0 - text_start) << 4), 2, 1, 0, 0, 0x88
    cro_patch ((.Lloc_001bec - text_start) << 4), 2, 2, 0, 0, 0x0
    cro_patch ((.Lloc_001eac - text_start) << 4), 2, 2, 0, 0, 0x4
    cro_patch ((.Lloc_00216c - text_start) << 4), 2, 2, 0, 0, 0x8
    cro_patch ((control_state_ptr - text_start) << 4), 2, 2, 0, 0, 0xc
    cro_patch ((control_end - text_start) << 4), 2, 0, 0, 0, 0x1840
    cro_patch ((.Lloc_0022b0 - text_start) << 4), 2, 0, 0, 0, 0x1b00
    cro_patch ((.Lloc_0022b4 - text_start) << 4), 2, 0, 0, 0, 0x1dc0
    cro_patch ((control_jump_table - text_start) << 4), 2, 0, 0, 0, 0x20a8
    cro_patch 0x00020980, 2, 0, 0, 0, 0x20b0
    cro_patch 0x000209c0, 2, 0, 0, 0, 0x20b8
    cro_patch 0x00020a00, 2, 0, 0, 0, 0x20c4
    cro_patch 0x00020a40, 2, 0, 0, 0, 0x20d4
    cro_patch 0x000012c1, 2, 0, 0, 0, 0x1804
    cro_patch 0x00001341, 2, 0, 0, 0, 0x1808
    cro_patch 0x00001301, 2, 0, 0, 0, 0x180c
    cro_patch 0x00001501, 2, 0, 0, 0, 0x1810
    cro_patch 0x00001381, 2, 0, 0, 0, 0x1814
    cro_patch 0x00001101, 2, 0, 0, 0, 0x1818
    cro_patch 0x00001401, 2, 0, 0, 0, 0x2bc
    cro_patch 0x000013c1, 2, 0, 0, 0, 0x2f4
    cro_patch 0x00001201, 2, 0, 0, 0, 0x75c
    cro_patch 0x000011c1, 2, 0, 0, 0, 0x76c
    cro_patch ((.Lloc_001788 - text_start) << 4), 2, 0, 0, 0, 0x181c
    cro_patch 0x00001041, 2, 1, 0, 0, 0xd0
    cro_patch 0x00000d41, 2, 1, 0, 0, 0xdc
    cro_patch ((.Lloc_0008d8 - text_start) << 4), 2, 1, 0, 0, 0x108
    cro_patch ((control_pair_a_start - text_start) << 4), 2, 0, 0, 0, 0x212c
    cro_patch ((control_pair_a_end - text_start) << 4), 2, 0, 0, 0, 0x2138
    cro_patch ((control_pair_b_start - text_start) << 4), 2, 1, 0, 0, 0x15c
    cro_patch ((control_pair_b_end - text_start) << 4), 2, 1, 0, 0, 0x15c

@ File offset 0x5ff4.
data:
internal_patches_end:
data_start:
    .fill 0x4c, 1, 0x00

@ File offset 0x6040.
data_end:
    .fill 0xfc0, 1, 0xcc

cro_end:
