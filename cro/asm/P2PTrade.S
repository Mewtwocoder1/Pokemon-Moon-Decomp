#include "layout.inc"
#include "record_macros.inc"
#include "cpp_body.inc"

@ CRO header digests and section descriptors. Locations are file offsets.
    .word 0xa2ac4208, 0x5cef86cf, 0xb04c7450, 0xa9043089
    .word 0xe47f8d1f, 0x70f98c05, 0xb1988c93, 0x40bd4dad
    .word 0x3214250b, 0x83479f65, 0x74a72f0e, 0x22e7509f
    .word 0x00855b65, 0x5dbfcf56, 0xe10ed40f, 0xc0008544
    .word 0xe399f7ff, 0x8ba3b47d, 0xed459522, 0x2c946d88
    .word 0xdf9d3a32, 0xdd168931, 0x2582ef59, 0xcb757725
    .word 0xddc88e7b, 0x4f566b83, 0x08ad850c, 0xde44c78f
    .word 0x20450382, 0xc14b154e, 0xe9043e50, 0xf1d9fdd6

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
    .word 0x006060, 0x0  @ indexed_exports
    file_range export_strings, export_strings_end  @ export_strings
    record_table export_tree, export_tree_end, 8  @ export_tree
    .word 0x006074, 0x0  @ import_modules
    record_table import_patches, import_patches_end, 12  @ import_patches
    record_table named_imports, named_imports_end, 8  @ named_imports
    .word 0x007600, 0x0  @ indexed_imports
    .word 0x007600, 0x0  @ anonymous_imports
    file_range import_strings, import_strings_end  @ import_strings
    .word 0x009124, 0x0  @ unknown_120
    record_table internal_patches, internal_patches_end, 12  @ internal_patches
    .word 0x009124, 0x0  @ unknown_130
    .fill 0x48, 1, 0x00

@ Import _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
@ File offset 0x180.
import_veneer_000180:
text_start:
    cro_import_veneer .Lloc_000184

@ Import _ZdlPv (VA 0x0030181c ARM)
@ File offset 0x188.
import_veneer_000188:
    cro_import_veneer .Lloc_00018c

@ Import _ZN9NetAppLib8P2PTrade21P2PTradeRequestClient19IsFinalTradeSuccessEv (VA 0x00464bd4 ARM)
@ File offset 0x190.
import_veneer_000190:
    cro_import_veneer .Lloc_000194

@ Import _ZN9NetAppLib8P2PTrade21P2PTradeRequestClient20IsFinalTradeCompleteEv (VA 0x00464c58 ARM)
@ File offset 0x198.
import_veneer_000198:
    cro_import_veneer .Lloc_00019c

@ Import _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
@ File offset 0x1a0.
import_veneer_0001a0:
    cro_import_veneer .Lloc_0001a4

@ Import _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
@ File offset 0x1a8.
import_veneer_0001a8:
    cro_import_veneer .Lloc_0001ac

@ Import _ZN9NetAppLib8P2PTrade21P2PTradeRequestClient27SetP2PTradeResponseListenerEPNS0_24P2PTradeResponseListenerE (VA 0x00464d8c ARM)
@ File offset 0x1b0.
import_veneer_0001b0:
    cro_import_veneer .Lloc_0001b4

@ Import _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
@ File offset 0x1b8.
import_veneer_0001b8:
    cro_import_veneer .Lloc_0001bc

@ Import _ZN9NetAppLib8P2PTrade21P2PTradeRequestClient30RemoveP2PTradeResponseListenerEv (VA 0x00464da0 ARM)
@ File offset 0x1c0.
import_veneer_0001c0:
    cro_import_veneer .Lloc_0001c4

@ Import _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
@ File offset 0x1c8.
import_veneer_0001c8:
    cro_import_veneer .Lloc_0001cc

@ Import _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
@ File offset 0x1d0.
import_veneer_0001d0:
    cro_import_veneer .Lloc_0001d4

@ Import _ZN9NetAppLib6System22NetApplicationViewBaseC2EPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj (VA 0x00461074 ARM)
@ File offset 0x1d8.
import_veneer_0001d8:
    cro_import_veneer .Lloc_0001dc

@ Import _ZN9NetAppLib6System22NetApplicationViewBase11setupLayoutEjj (VA 0x00460ef4 ARM)
@ File offset 0x1e0.
import_veneer_0001e0:
    cro_import_veneer .Lloc_0001e4

@ Import _ZN9NetAppLib6System22NetApplicationViewBaseD2Ev (VA 0x004611d8 ARM)
@ File offset 0x1e8.
import_veneer_0001e8:
    cro_import_veneer .Lloc_0001ec

@ Import _ZNK3app2ui11UIResponder14IsInputEnabledEv (VA 0x0048d34c ARM)
@ File offset 0x1f0.
import_veneer_0001f0:
    cro_import_veneer .Lloc_0001f4

@ Import _ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE (VA 0x00498fd8 ARM)
@ File offset 0x1f8.
import_veneer_0001f8:
    cro_import_veneer .Lloc_0001fc

@ Import _ZN3app4tool13ButtonManager16StartSelectedActEj (VA 0x002ec3ac ARM)
@ File offset 0x200.
import_veneer_000200:
    cro_import_veneer .Lloc_000204

@ Import _ZN3App4Tool30CommonMessageWindowManipulator18SetFinishMode_NoneEv (VA 0x00354eb4 ARM)
@ File offset 0x208.
import_veneer_000208:
    cro_import_veneer .Lloc_00020c

@ Import _ZN9NetAppLib7Message14MessageUtility9GetStringEjj (VA 0x00461340 ARM)
@ File offset 0x210.
import_veneer_000210:
    cro_import_veneer .Lloc_000214

@ Import _ZN3App4Tool15MessageMenuView11ShowMessageEPKN4gfl23str6StrBufEbbb (VA 0x002e7f38 ARM)
@ File offset 0x218.
import_veneer_000218:
    cro_import_veneer .Lloc_00021c

@ Import _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
@ File offset 0x220.
import_veneer_000220:
    cro_import_veneer .Lloc_000224

@ Import _ZNK3app4util7G2DUtil13GetLayoutWorkEj (VA 0x0048ee3c ARM)
@ File offset 0x228.
import_veneer_000228:
    cro_import_veneer .Lloc_00022c

@ Import _ZNK4gfl23lyt5LytWk12GetPartsPaneEj (VA 0x004995f4 ARM)
@ File offset 0x230.
import_veneer_000230:
    cro_import_veneer .Lloc_000234

@ Import _ZN3App4Tool15MessageMenuView13SetYNListModeEbj (VA 0x002ce0f8 ARM)
@ File offset 0x238.
import_veneer_000238:
    cro_import_veneer .Lloc_00023c

@ Import _ZN9NetAppLib2UI17NetAppMessageMenu23ShowMessageWithListMenuEjjbjjjjjjj (VA 0x00459b50 ARM)
@ File offset 0x240.
import_veneer_000240:
    cro_import_veneer .Lloc_000244

@ Import _ZN3app4util7G2DUtil19GetLayoutResourceIDEj (VA 0x00310cec ARM)
@ File offset 0x248.
import_veneer_000248:
    cro_import_veneer .Lloc_00024c

@ Import _ZNK4gfl23lyt5LytWk15GetBoundingPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499f48 ARM)
@ File offset 0x250.
import_veneer_000250:
    cro_import_veneer .Lloc_000254

@ Import _ZN3app2ui11UIResponder19CreateButtonManagerEPNS_4util4HeapEPN4gfl23lyt5LytWkEPKNS0_12ButtonInfoExEj (VA 0x002e6c68 ARM)
@ File offset 0x258.
import_veneer_000258:
    cro_import_veneer .Lloc_00025c

@ Import _ZN3app2ui11UIResponder16GetButtonManagerEv (VA 0x002e6b20 ARM)
@ File offset 0x260.
import_veneer_000260:
    cro_import_veneer .Lloc_000264

@ Import _ZN3app4tool13ButtonManager17SetButtonSelectSEEjj (VA 0x002ec3c8 ARM)
@ File offset 0x268.
import_veneer_000268:
    cro_import_veneer .Lloc_00026c

@ Import _ZN4gfl23lyt13LytMultiResIDD1Ev (VA 0x0034fed4 ARM)
@ File offset 0x270.
import_veneer_000270:
    cro_import_veneer .Lloc_000274

@ Import _ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE (VA 0x002e6b98 ARM)
@ File offset 0x278.
import_veneer_000278:
    cro_import_veneer .Lloc_00027c

@ Import _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
@ File offset 0x280.
import_veneer_000280:
    cro_import_veneer .Lloc_000284

@ Import _ZN3app2ui6UIView19RemoveFromSuperViewEv (VA 0x002e76c0 ARM)
@ File offset 0x288.
import_veneer_000288:
    cro_import_veneer .Lloc_00028c

@ Import _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499e3c ARM)
@ File offset 0x290.
import_veneer_000290:
    cro_import_veneer .Lloc_000294

@ Import _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEPN4gfl23str6StrBufE (VA 0x00311070 ARM)
@ File offset 0x298.
import_veneer_000298:
    cro_import_veneer .Lloc_00029c

@ Import _ZNK4gfl23lyt5LytWk12GetPartsPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499a98 ARM)
@ File offset 0x2a0.
import_veneer_0002a0:
    cro_import_veneer .Lloc_0002a4

@ Import _ZN3app4util7G2DUtil10StartAnimeEjjbb (VA 0x0030f62c ARM)
@ File offset 0x2a8.
import_veneer_0002a8:
    cro_import_veneer .Lloc_0002ac

@ Import _ZN9NetAppLib6System15NetAppFrameBaseD1Ev (VA 0x0045ed4c ARM)
@ File offset 0x2b0.
import_veneer_0002b0:
    cro_import_veneer .Lloc_0002b4

@ Import _ZN9NetAppLib4Util23NetAppCommonSaveUtility8SaveWaitEb (VA 0x0045d20c ARM)
@ File offset 0x2b8.
import_veneer_0002b8:
    cro_import_veneer .Lloc_0002bc

@ Import _ZN9NetAppLib4Util23NetAppCommonSaveUtilityC1Ev (VA 0x0045d368 ARM)
@ File offset 0x2c0.
import_veneer_0002c0:
    cro_import_veneer .Lloc_0002c4

@ Import _ZN9NetAppLib4Util23NetAppCommonSaveUtilityD1Ev (VA 0x0045d3a4 ARM)
@ File offset 0x2c8.
import_veneer_0002c8:
    cro_import_veneer .Lloc_0002cc

@ Import _ZN9NetAppLib4Util13NetAppTimeout9IsTimeOutEPj (VA 0x0045b468 ARM)
@ File offset 0x2d0.
import_veneer_0002d0:
    cro_import_veneer .Lloc_0002d4

@ Import _ZN9NetAppLib4Util13NetAppTimeout12TimeOutStartEj (VA 0x0045b314 ARM)
@ File offset 0x2d8.
import_veneer_0002d8:
    cro_import_veneer .Lloc_0002dc

@ Import _ZN9NetAppLib4Util13NetAppTimeoutC1Ev (VA 0x0045b56c ARM)
@ File offset 0x2e0.
import_veneer_0002e0:
    cro_import_veneer .Lloc_0002e4

@ Import _ZN9NetAppLib4Util13NetAppTimeoutD1Ev (VA 0x0045b5d4 ARM)
@ File offset 0x2e8.
import_veneer_0002e8:
    cro_import_veneer .Lloc_0002ec

@ Import _ZN3app2ui11UIResponder15SetInputEnabledEb (VA 0x002e6b00 ARM)
@ File offset 0x2f0.
import_veneer_0002f0:
    cro_import_veneer .Lloc_0002f4

@ Import _ZN9NetAppLib8P2PTrade21P2PTradeRequestClient19AddFinalSyncRequestEv (VA 0x00464b80 ARM)
@ File offset 0x2f8.
import_veneer_0002f8:
    cro_import_veneer .Lloc_0002fc

@ Import _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv (VA 0x00357688 ARM)
@ File offset 0x300.
import_veneer_000300:
    cro_import_veneer .Lloc_000304

@ Import _ZNK6NetLib5Error23NijiNetworkErrorManager7IsErrorEv (VA 0x004a2d88 ARM)
@ File offset 0x308.
import_veneer_000308:
    cro_import_veneer .Lloc_00030c

@ Import _ZN9NetAppLib8P2PTrade21P2PTradeRequestClient25AddFinalSyncCancelRequestEv (VA 0x00464d18 ARM)
@ File offset 0x310.
import_veneer_000310:
    cro_import_veneer .Lloc_000314

@ Import _ZN9NetAppLib6System19ApplicationWorkBaseC1Ejj (VA 0x0045f5c4 ARM)
@ File offset 0x318.
import_veneer_000318:
    cro_import_veneer .Lloc_00031c

@ Import _ZN9NetAppLib6System19ApplicationWorkBaseD1Ev (VA 0x0045f6d4 ARM)
@ File offset 0x320.
import_veneer_000320:
    cro_import_veneer .Lloc_000324

@ Import _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
@ File offset 0x328.
import_veneer_000328:
    cro_import_veneer .Lloc_00032c

@ Import _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
@ File offset 0x330.
import_veneer_000330:
    cro_import_veneer .Lloc_000334

@ Import _ZN9NetAppLib6System22NetApplicationViewBaseC2EPN3app4util4HeapE (VA 0x00461030 ARM)
@ File offset 0x338.
import_veneer_000338:
    cro_import_veneer .Lloc_00033c

@ Import _ZN3app2ui6UIView8SetModalEb (VA 0x002e7fb0 ARM)
@ File offset 0x340.
import_veneer_000340:
    cro_import_veneer .Lloc_000344

@ Import _ZN9NetAppLib6System15ResourceManager17GetResourceBufferEi (VA 0x0045ef60 ARM)
@ File offset 0x348.
import_veneer_000348:
    cro_import_veneer .Lloc_00034c

@ Import _ZN9NetAppLib7Message14MessageUtility14LoadFromMemoryEjPKv (VA 0x00461208 ARM)
@ File offset 0x350.
import_veneer_000350:
    cro_import_veneer .Lloc_000354

@ Import _ZN9NetAppLib6System15ResourceManager14AddLoadRequestEijjbbN4gfl22fs10ToolDefine11ArcLangType3TagE (VA 0x0045ed6c ARM)
@ File offset 0x358.
import_veneer_000358:
    cro_import_veneer .Lloc_00035c

@ Import _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
@ File offset 0x360.
import_veneer_000360:
    cro_import_veneer .Lloc_000364

@ Import _ZN9NetAppLib6System21ApplicationSystemBase5BuildEPNS0_25IApplicationSystemBuilderE (VA 0x00460278 ARM)
@ File offset 0x368.
import_veneer_000368:
    cro_import_veneer .Lloc_00036c

@ Import _ZN9NetAppLib6System21ApplicationSystemBaseC1Ev (VA 0x00460e08 ARM)
@ File offset 0x370.
import_veneer_000370:
    cro_import_veneer .Lloc_000374

@ Import _ZN9NetAppLib6System21ApplicationSystemBaseD1Ev (VA 0x00460eb8 ARM)
@ File offset 0x378.
import_veneer_000378:
    cro_import_veneer .Lloc_00037c

@ Import __cxa_guard_acquire (VA 0x00302988 Thumb)
@ File offset 0x380.
import_veneer_000380:
    cro_import_veneer .Lloc_000384

@ Import __cxa_guard_release (VA 0x00103e60 Thumb)
@ File offset 0x388.
import_veneer_000388:
    cro_import_veneer .Lloc_00038c

@ Import _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
@ File offset 0x390.
import_veneer_000390:
    cro_import_veneer .Lloc_000394

@ Import _ZN9NetAppLib6System15NetAppFrameBaseC1EPNS0_19ApplicationWorkBaseE (VA 0x0045ece0 ARM)
@ File offset 0x398.
import_veneer_000398:
    cro_import_veneer .Lloc_00039c

@ Import _ZN3app2ui6UIView12GetSuperViewEv (VA 0x002e74c4 ARM)
@ File offset 0x3a0.
import_veneer_0003a0:
    cro_import_veneer .Lloc_0003a4

@ Import _ZN9NetAppLib6System15NetAppFrameBase9exitFrameEi (VA 0x0045ecb8 ARM)
@ File offset 0x3a8.
import_veneer_0003a8:
    cro_import_veneer .Lloc_0003ac

@ File offset 0x3b0.
.type sub_0003b0, %function
sub_0003b0:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_return_constant, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x3b8.
.type sub_0003b8, %function
sub_0003b8:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_return_1_at_0003b8, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x3c0.
.type sub_0003c0, %function
sub_0003c0:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_return_1_at_0003b8, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x3c8.
.type sub_0003c8, %function
sub_0003c8:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_empty_callback_at_0003c8, 4
#else
    bx lr
#endif

@ File offset 0x3cc.
.type sub_0003cc, %function
sub_0003cc:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_empty_callback_at_0003c8, 4
#else
    bx lr
#endif

@ File offset 0x3d0.
.type sub_0003d0, %function
sub_0003d0:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_empty_callback_at_0003c8, 4
#else
    bx lr
#endif

@ File offset 0x3d4.
.type sub_0003d4, %function
sub_0003d4:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_empty_callback_at_0003c8, 4
#else
    bx lr
#endif

@ File offset 0x3d8.
.type sub_0003d8, %function
sub_0003d8:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_empty_callback_at_0003c8, 4
#else
    bx lr
#endif

@ File offset 0x3dc.
.type sub_0003dc, %function
sub_0003dc:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_empty_callback_at_0003c8, 4
#else
    bx lr
#endif

@ File offset 0x3e0.
.type sub_0003e0, %function
sub_0003e0:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_empty_callback_at_0003c8, 4
#else
    bx lr
#endif

@ File offset 0x3e4.
.type sub_0003e4, %function
sub_0003e4:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_empty_callback_at_0003c8, 4
#else
    bx lr
#endif

@ File offset 0x3e8.
.type sub_0003e8, %function
sub_0003e8:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_empty_callback_at_0003c8, 4
#else
    bx lr
#endif

@ File offset 0x3ec.
.type sub_0003ec, %function
sub_0003ec:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_empty_callback_at_0003c8, 4
#else
    bx lr
#endif

@ File offset 0x3f0.
.type sub_0003f0, %function
sub_0003f0:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_000424
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_000418
    bl import_veneer_000180
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x418.
.Lloc_000418:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x424.
.Lloc_000424:
    .fill 0x4, 1, 0x00

@ File offset 0x428.
.type sub_000428, %function
sub_000428:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #20]
    ldr r1, .Lloc_000458
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_000450
    bl import_veneer_000180
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x450.
.Lloc_000450:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x458.
.Lloc_000458:
    .fill 0x4, 1, 0x00

@ File offset 0x45c.
.type sub_00045c, %function
sub_00045c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #52]
    cmp r0, #0
    beq .Lloc_00048c
    ldr r5, [r4, #44]
    bl import_veneer_000190
    strb r0, [r5, #61]
    ldr r0, [r4, #52]
    ldr r5, [r4, #44]
    bl import_veneer_000198
    strb r0, [r5, #62]

@ File offset 0x48c.
.Lloc_00048c:
    ldr r0, [r4, #48]
    ldr r1, [r0]
    ldr r1, [r1, #16]
    blx r1
    cmp r0, #0
    movne r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0x4a8.
.type sub_0004a8, %function
sub_0004a8:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_indirect_dispatch_value_at_0004a8, 0x10
#else
    ldr r0, [r0, #48]
    ldr r1, [r0]
    ldr r1, [r1, #20]
    bx r1
#endif

@ File offset 0x4b8.
.type sub_0004b8, %function
sub_0004b8:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_set_word_28, 8
#else
    str r1, [r0, #40]
    bx lr
#endif

@ File offset 0x4c0.
.type sub_0004c0, %function
sub_0004c0:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_empty_callback_at_0003c8, 4
#else
    bx lr
#endif

@ File offset 0x4c4.
.type sub_0004c4, %function
sub_0004c4:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_empty_callback_at_0003c8, 4
#else
    bx lr
#endif

@ File offset 0x4c8.
.type sub_0004c8, %function
sub_0004c8:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_empty_callback_at_0003c8, 4
#else
    bx lr
#endif

@ File offset 0x4cc.
.type sub_0004cc, %function
sub_0004cc:
    ldr r0, [r0, #44]
    cmp r0, #0
    movne r1, #1
    strbne r1, [r0, #64]
    bx lr

@ File offset 0x4e0.
.type sub_0004e0, %function
sub_0004e0:
    ldr r0, [r0, #44]
    cmp r0, #0
    movne r1, #1
    strbne r1, [r0, #61]
    bx lr

@ File offset 0x4f4.
.type sub_0004f4, %function
sub_0004f4:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_empty_callback_at_0003c8, 4
#else
    bx lr
#endif

@ File offset 0x4f8.
.type sub_0004f8, %function
sub_0004f8:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_empty_callback_at_0003c8, 4
#else
    bx lr
#endif

@ File offset 0x4fc.
.type sub_0004fc, %function
sub_0004fc:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_empty_callback_at_0003c8, 4
#else
    bx lr
#endif

@ File offset 0x500.
.type sub_000500, %function
sub_000500:
    ldr r0, [r0, #44]
    cmp r0, #0
    movne r1, #1
    strbne r1, [r0, #62]
    bx lr

@ File offset 0x514.
.type sub_000514, %function
sub_000514:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_empty_callback_at_0003c8, 4
#else
    bx lr
#endif

@ File offset 0x518.
.type sub_000518, %function
sub_000518:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_empty_callback_at_0003c8, 4
#else
    bx lr
#endif

@ File offset 0x51c.
.type sub_00051c, %function
sub_00051c:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_set_word_34, 8
#else
    str r1, [r0, #52]
    bx lr
#endif

@ File offset 0x524.
.type sub_000524, %function
sub_000524:
    ldr r0, [r0, #44]
    cmp r0, #0
    movne r1, #1
    strbne r1, [r0, #65]
    bx lr

@ File offset 0x538.
.type sub_000538, %function
sub_000538:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_empty_callback_at_0003c8, 4
#else
    bx lr
#endif

@ File offset 0x53c.
.type sub_00053c, %function
sub_00053c:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_empty_callback_at_0003c8, 4
#else
    bx lr
#endif

@ File offset 0x540.
.type sub_000540, %function
sub_000540:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #48]
    mov r5, #0
    ldr r1, [r0]
    ldr r1, [r1, #28]
    blx r1
    cmp r0, #0
    bne .Lloc_0005bc
    ldr r0, [r4, #44]
    mov r5, #0
    ldrsb r0, [r0, #63]
    cmp r0, #0
    ldrne r1, [r4, #40]
    cmpne r1, #0
    strbne r0, [r1]
    ldr r0, [r4, #48]
    cmp r0, #0
    beq .Lloc_00059c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #48]

@ File offset 0x59c.
.Lloc_00059c:
    ldr r0, [r4, #44]
    cmp r0, #0
    beq .Lloc_0005b8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #44]

@ File offset 0x5b8.
.Lloc_0005b8:
    mov r5, #1

@ File offset 0x5bc.
.Lloc_0005bc:
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0x5c4.
.type sub_0005c4, %function
sub_0005c4:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_indirect_dispatch_value_at_0005c4, 0x14
#else
    ldr r0, [r0, #48]
    mov r1, r2
    ldr r3, [r0]
    ldr r3, [r3, #24]
    bx r3
#endif

@ File offset 0x5d8.
.type sub_0005d8, %function
sub_0005d8:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    sub sp, sp, #16
    mov r5, #0
    cmp r0, #0
    beq .Lloc_000600
    cmp r0, #1
    bne .Lloc_0006b8
    b .Lloc_0006a0

@ File offset 0x600.
.Lloc_000600:
    mov r0, #5
    bl import_veneer_0001a0
    mov r1, r0
    mov r0, #72
    bl import_veneer_0001a8
    cmp r0, #0
    nop {0}
    blne sub_001618
    str r0, [r4, #44]
    ldr r1, [r4, #36]
    strb r1, [r0, #60]
    ldr r1, [r4, #52]
    cmp r1, #0
    beq .Lloc_00064c
    ldr r0, [r4, #44]
    str r1, [r0, #68]
    ldr r0, [r4, #52]
    add r1, r4, #32
    bl import_veneer_0001b0

@ File offset 0x64c.
.Lloc_00064c:
    ldr r1, [r4, #44]
    mov r0, sp
    ldr r6, [r1, #8]
    bl sub_001720
    ldr r1, [r6, #8]
    mov r0, #96
    bl import_veneer_0001a8
    cmp r0, #0
    nop {0}
    blne sub_001d70
    str r0, [r4, #48]
    ldr r1, [r4, #44]
    mov r2, sp
    bl sub_001cf0
    mov r0, #1
    str r0, [r4, #4]
    mov r0, sp
    mov r0, r0
    nop {0}
    nop {0}
    b .Lloc_0006b8

@ File offset 0x6a0.
.Lloc_0006a0:
    ldr r0, [r4, #48]
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    cmp r0, #0
    moveq r5, #1

@ File offset 0x6b8.
.Lloc_0006b8:
    add sp, sp, #16
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0x6c4.
.type sub_0006c4, %function
sub_0006c4:
    push {r4, lr}
    mov r4, r1
    bl import_veneer_0001b8
    ldr r1, .Lloc_000700
    add r2, r1, #104
    str r1, [r0]
    str r2, [r0, #32]
    ldr r2, [r4]
    mov r1, #0
    str r1, [r0, #40]
    str r2, [r0, #36]
    str r1, [r0, #44]
    str r1, [r0, #48]
    str r1, [r0, #52]
    pop {r4, pc}

@ File offset 0x700.
.Lloc_000700:
    .fill 0x4, 1, 0x00

@ File offset 0x704.
.type sub_000704, %function
sub_000704:
    ldr r1, .Lloc_000754
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #52]
    add r2, r1, #104
    str r1, [r4]
    cmp r0, #0
    str r2, [r4, #32]
    blne import_veneer_0001c0
    ldr r1, .Lloc_000758
    ldr r0, [r4, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_000748
    bl import_veneer_000180
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x748.
.Lloc_000748:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x754.
.Lloc_000754:
    .fill 0x4, 1, 0x00

@ File offset 0x758.
.Lloc_000758:
    .fill 0x4, 1, 0x00

@ File offset 0x75c.
.type sub_00075c, %function
sub_00075c:
    ldr r1, .Lloc_0007a8
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #52]
    add r2, r1, #104
    str r1, [r4]
    cmp r0, #0
    str r2, [r4, #32]
    blne import_veneer_0001c0
    ldr r1, .Lloc_0007ac
    ldr r0, [r4, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_0007a0
    bl import_veneer_000180
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x7a0.
.Lloc_0007a0:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x7a8.
.Lloc_0007a8:
    .fill 0x4, 1, 0x00

@ File offset 0x7ac.
.Lloc_0007ac:
    .fill 0x4, 1, 0x00

@ File offset 0x7b0.
.type sub_0007b0, %function
sub_0007b0:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    bl import_veneer_0001c8
    ldr r1, [r4, #160]
    mov r3, #0
    mov r2, #128
    ldr r1, [r1, #44]
    strd r2, [sp]
    mov r2, r5
    bl import_veneer_0001d0
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x7e8.
.type sub_0007e8, %function
sub_0007e8:
    push {r4, r5, lr}
    sub sp, sp, #20
    ldr r3, [r1, #48]
    mov r5, r1
    mov ip, #61
    mov r2, #1
    mov r1, #26
    stm sp, {r1, r2, r3, ip}
    mov r3, #39
    mov r2, #0
    mov r1, r5
    bl import_veneer_0001d8
    ldr r1, .Lloc_000840
    mov r4, r0
    mov r2, #25
    str r1, [r0]
    mov r1, #0
    str r5, [r0, #160]
    bl import_veneer_0001e0
    add sp, sp, #20
    mov r0, r4
    pop {r4, r5, pc}

@ File offset 0x840.
.Lloc_000840:
    .fill 0x4, 1, 0x00

@ File offset 0x844.
.type sub_000844, %function
sub_000844:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_release_result_at_000844, 0x10
#else
    push {r4, lr}
    bl import_veneer_0001e8
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x854.
.type sub_000854, %function
sub_000854:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_forward_at_000854, 0x4
#else
    b import_veneer_0001e8
#endif

@ File offset 0x858.
.type sub_000858, %function
sub_000858:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    bl import_veneer_0001c8
    ldr r1, [r4, #160]
    mov r3, #0
    mov r2, #128
    ldr r1, [r1, #44]
    strd r2, [sp]
    mov r2, r5
    bl import_veneer_0001d0
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x890.
.type sub_000890, %function
sub_000890:
    push {r4, r5, lr}
    sub sp, sp, #20
    ldr r3, [r1, #48]
    mov r5, r1
    mov ip, #61
    mov r2, #0
    mov r1, #1
    stm sp, {r1, r2, r3, ip}
    mov r3, #40
    mov r1, r5
    bl import_veneer_0001d8
    ldr r1, .Lloc_0008e4
    mov r2, #0
    mov r4, r0
    str r1, [r0]
    mov r1, r2
    str r5, [r0, #160]
    bl import_veneer_0001e0
    add sp, sp, #20
    mov r0, r4
    pop {r4, r5, pc}

@ File offset 0x8e4.
.Lloc_0008e4:
    .fill 0x4, 1, 0x00

@ File offset 0x8e8.
.type sub_0008e8, %function
sub_0008e8:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_release_result_at_0008e8, 0x10
#else
    push {r4, lr}
    bl import_veneer_0001e8
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x8f8.
.type sub_0008f8, %function
sub_0008f8:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_forward_at_0008f8, 0x4
#else
    b import_veneer_0001e8
#endif

@ File offset 0x8fc.
.type sub_0008fc, %function
sub_0008fc:
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [r0]
    mov r6, r1
    mov r4, #1
    ldr r1, [r0, #32]
    mov r0, r5
    blx r1
    cmp r0, #0
    movne r4, #0
    bne .Lloc_000960
    mov r0, r5
    bl import_veneer_0001f0
    cmp r0, #0
    beq .Lloc_000960
    mov r2, #0
    mov r1, #32
    mov r0, r6
    bl import_veneer_0001f8
    cmp r0, #0
    beq .Lloc_000960
    ldr r0, [r5, #16]
    mov r1, #0
    bl import_veneer_000200
    mov r4, #0

@ File offset 0x960.
.Lloc_000960:
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x968.
.type sub_000968, %function
sub_000968:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    mov r6, r1
    mov r8, #0
    ldr r0, [r0, #176]
    mov r5, r2
    mov r7, r3
    strb r8, [r0, #166]
    ldr r0, [r0, #148]
    add r0, r0, #140
    bl import_veneer_000208
    ldr r0, [r4, #168]
    mov r1, r6
    mov r2, r5
    ldr r0, [r0, #48]
    bl import_veneer_000210
    str r8, [sp]
    ldr ip, [r4, #176]
    mov r1, r0
    mov r3, r7
    mov r2, r8
    mov r0, ip
    bl import_veneer_000218
    str r5, [r4, #180]
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x9cc.
.type sub_0009cc, %function
sub_0009cc:
    push {r4, r5, r6, lr}
    cmp r1, #0
    mov r1, #1
    vpush {d8}
    bne .Lloc_000a20
    ldr r4, [r0, #172]
    cmp r4, #0
    beq .Lloc_000a1c
    vldr s16, [r0, #180]
    ldr r0, [r4, #4]
    mov r5, #0
    cmn r0, #1
    beq .Lloc_000a14
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000220

@ File offset 0xa14.
.Lloc_000a14:
    str r5, [r4, #4]
    vstr s16, [r4, #8]

@ File offset 0xa1c.
.Lloc_000a1c:
    mov r1, #0

@ File offset 0xa20.
.Lloc_000a20:
    vpop {d8}
    mov r0, r1
    pop {r4, r5, r6, pc}

@ File offset 0xa2c.
.type sub_000a2c, %function
sub_000a2c:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_call_sequence_value_at_000a2c, 0x38
    .set .Lloc_000a60, sub_000a2c + 0x34
#else
    push {r4, lr}
    mov r4, r1
    bl import_veneer_0001c8
    mov r1, #0
    bl import_veneer_000228
    mov r1, #76
    bl import_veneer_000230
    cmp r0, #0
    beq .Lloc_000a60
    ldrb r1, [r0, #68]
    and r1, r1, #254
    orr r1, r1, r4
    strb r1, [r0, #68]

@ File offset 0xa60.
.Lloc_000a60:
    pop {r4, pc}
#endif

@ File offset 0xa64.
.type sub_000a64, %function
sub_000a64:
    push {r4, r5, r6, lr}
    cmp r1, #0
    vpush {d8}
    beq .Lloc_000ac4
    cmp r1, #3
    beq .Lloc_000af4
    cmp r1, #4
    bne .Lloc_000aec
    ldr r4, [r0, #172]
    cmp r4, #0
    beq .Lloc_000aec
    vldr s16, [r0, #180]
    ldr r0, [r4, #4]
    mov r5, #3
    cmn r0, #1
    beq .Lloc_000ae4

@ File offset 0xaa4.
.Lloc_000aa4:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000220
    nop {0}
    nop {0}
    b .Lloc_000ae4

@ File offset 0xac4.
.Lloc_000ac4:
    ldr r4, [r0, #172]
    cmp r4, #0
    beq .Lloc_000aec
    vldr s16, [r0, #180]
    ldr r0, [r4, #4]
    mov r5, #1
    cmn r0, #1
    bne .Lloc_000aa4

@ File offset 0xae4.
.Lloc_000ae4:
    str r5, [r4, #4]
    vstr s16, [r4, #8]

@ File offset 0xaec.
.Lloc_000aec:
    vpop {d8}
    pop {r4, r5, r6, pc}

@ File offset 0xaf4.
.Lloc_000af4:
    ldr r4, [r0, #172]
    cmp r4, #0
    beq .Lloc_000aec
    vldr s16, [r0, #180]
    ldr r0, [r4, #4]
    mov r5, #2
    cmn r0, #1
    beq .Lloc_000ae4
    b .Lloc_000aa4

@ File offset 0xb18.
.type sub_000b18, %function
sub_000b18:
    push {r4, r5, r6, lr}
    mov r6, r2
    mov r4, r0
    mov r5, r1
    mov r2, #1
    ldr r0, [r0, #176]
    sub sp, sp, #32
    mov r1, r2
    bl import_veneer_000238
    mvn r0, #0
    mov r1, #5
    mov r2, #4
    str r0, [sp, #24]
    str r0, [sp, #20]
    str r1, [sp, #8]
    str r2, [sp, #4]
    str r0, [sp, #12]
    str r0, [sp, #16]
    str r5, [sp]
    ldr r0, [r4, #176]
    mov r3, #1
    mov r2, r6
    mov r1, r5
    bl import_veneer_000240
    str r6, [r4, #180]
    add sp, sp, #32
    pop {r4, r5, r6, pc}

@ File offset 0xb84.
.type sub_000b84, %function
sub_000b84:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    bl import_veneer_0001c8
    ldr r1, [r4, #168]
    mov r3, #0
    mov r2, #128
    ldr r1, [r1, #44]
    strd r2, [sp]
    mov r2, r5
    bl import_veneer_0001d0
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0xbbc.
.type sub_000bbc, %function
sub_000bbc:
    push {r4, r5, r6, r7, lr}
    sub sp, sp, #44
    mov r5, r1
    ldr r1, [r1, #48]
    mov r7, #1
    mov r3, #6
    mov r6, r2
    add r4, sp, #8
    stm sp, {r3, r7}
    mov r2, #61
    stm r4, {r1, r2}
    mov r3, #38
    mov r2, #0
    mov r1, r5
    bl import_veneer_0001d8
    ldr ip, .Lloc_000d28
    mov r4, r0
    mvn r1, #0
    str r1, [r4, #180]
    add r3, ip, #108
    add lr, r4, #172
    str r3, [r4, #160]
    mov r0, #0
    str ip, [r4]
    stm lr, {r0, r6}
    add r1, r4, #164
    ldr r0, .Lloc_000d2c
    add r2, ip, #128
    stm r1, {r2, r5}
    add r1, sp, #4
    vldmia r0, {s0-s7}
    vstmia r1, {s0-s7}
    ldr r0, [r0, #32]
    str r0, [sp, #36]
    mov r0, r4
    bl import_veneer_0001c8
    mov r5, r0
    mov r1, #0
    bl import_veneer_000248
    ldr r0, [r0]
    mov r1, #0
    str r0, [sp, #40]
    mov r0, r5
    bl import_veneer_000228
    mov r5, r0
    mov r1, #76
    bl import_veneer_000230
    mov r1, r0
    str r0, [sp, #8]
    add r3, sp, #40
    mov r2, #9
    mov r0, r5
    bl import_veneer_000250
    str r0, [sp, #12]
    ldr r0, [r4, #168]
    add r3, sp, #4
    mov r2, r5
    ldr r1, [r0, #8]
    mov r0, r4
    str r7, [sp]
    bl import_veneer_000258
    mov r0, r4
    bl import_veneer_000260
    ldr r2, .Lliteral_000d30
    mov r1, #0
    bl import_veneer_000268
    add r0, sp, #40
    bl import_veneer_000270
    add r1, r4, #164
    mov r0, r4
    bl import_veneer_000278
    ldr r0, [r4, #176]
    add r1, r4, #160
    str r1, [r0, #144]
    ldr r1, [r4, #176]
    mov r0, r4
    bl import_veneer_000280
    mov r0, r4
    bl import_veneer_0001c8
    mov r1, #0
    bl import_veneer_000228
    mov r1, #76
    bl import_veneer_000230
    cmp r0, #0
    beq .Lloc_000d1c
    ldrb r1, [r0, #68]
    and r1, r1, #254
    strb r1, [r0, #68]

@ File offset 0xd1c.
.Lloc_000d1c:
    add sp, sp, #44
    mov r0, r4
    pop {r4, r5, r6, r7, pc}

@ File offset 0xd28.
.Lloc_000d28:
    .fill 0x4, 1, 0x00

@ File offset 0xd2c.
.Lloc_000d2c:
    .fill 0x4, 1, 0x00

@ File offset 0xd30.
.Lliteral_000d30:
    .word 0x00050007

@ File offset 0xd34.
.type sub_000d34, %function
sub_000d34:
    ldr r3, .Lloc_000d78
    push {r4, lr}
    add ip, r0, #160
    add r1, r3, #108
    add r2, r3, #128
    str r3, [r0]
    stm ip, {r1, r2}
    mov r4, r0
    ldr r0, [r0, #176]
    bl import_veneer_000288
    ldr r0, [r4, #176]
    mov r1, #0
    str r1, [r0, #144]
    mov r0, r4
    bl import_veneer_0001e8
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0xd78.
.Lloc_000d78:
    .fill 0x4, 1, 0x00

@ File offset 0xd7c.
.type sub_000d7c, %function
sub_000d7c:
    ldr r1, .Lloc_000dbc
    push {r4, lr}
    mov r4, r0
    add r3, r4, #160
    add r0, r1, #108
    add r2, r1, #128
    str r1, [r4]
    stm r3, {r0, r2}
    ldr r0, [r4, #176]
    bl import_veneer_000288
    ldr r0, [r4, #176]
    mov r1, #0
    str r1, [r0, #144]
    mov r0, r4
    pop {r4, lr}
    b import_veneer_0001e8

@ File offset 0xdbc.
.Lloc_000dbc:
    .fill 0x4, 1, 0x00

@ File offset 0xdc0.
.type sub_000dc0, %function
sub_000dc0:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r5, r1
    sub sp, sp, #8
    mov r6, r2
    ldr r1, [r0, #160]
    ldr r4, [r1, #48]
    bl import_veneer_0001c8
    mov sl, r0
    mov r1, #0
    bl import_veneer_000248
    ldr r0, [r0]
    mov r1, #0
    str r0, [sp, #4]
    mov r0, sl
    bl import_veneer_000228
    mov r9, r0
    mov r1, #81
    bl import_veneer_000230
    mov r7, r0
    mov r1, r0
    add r3, sp, #4
    mov r2, #70
    mov r0, r9
    bl import_veneer_000290
    mov r8, r0
    mov r2, r6
    mov r1, r5
    mov r0, r4
    bl import_veneer_000210
    mov r2, r0
    mov r1, r8
    mov r0, sl
    bl import_veneer_000298
    add r3, sp, #4
    mov r2, #72
    mov r1, r7
    mov r0, r9
    bl import_veneer_0002a0
    ldrb r1, [r0, #68]
    mov r4, #1
    mov r3, r4
    and r1, r1, #254
    orr r1, r1, #1
    strb r1, [r0, #68]
    mov r2, #22
    mov r1, #0
    mov r0, sl
    str r4, [sp]
    bl import_veneer_0002a8
    mov r3, #1
    mov r2, #24
    mov r1, #0
    mov r0, sl
    str r4, [sp]
    bl import_veneer_0002a8
    add r0, sp, #4
    bl import_veneer_000270
    add sp, sp, #8
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0xeac.
.type sub_000eac, %function
sub_000eac:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    bl import_veneer_0001c8
    ldr r1, [r4, #160]
    mov r3, #0
    mov r2, #128
    ldr r1, [r1, #44]
    strd r2, [sp]
    mov r2, r5
    bl import_veneer_0001d0
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0xee4.
.type sub_000ee4, %function
sub_000ee4:
    push {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #24
    mov r5, r1
    ldr r3, [r1, #48]
    mov r2, #1
    mov ip, #61
    mov r1, #26
    stm sp, {r1, r2, r3, ip}
    mov r3, #39
    mov r2, #0
    mov r1, r5
    bl import_veneer_0001d8
    ldr r1, .Lloc_000fd8
    mov r4, r0
    mov r2, #25
    str r1, [r0]
    mov r1, #0
    str r5, [r0, #160]
    bl import_veneer_0001e0
    mov r0, r4
    bl import_veneer_0001c8
    mov r5, r0
    mov r1, #0
    bl import_veneer_000248
    ldr r0, [r0]
    mov r1, #0
    str r0, [sp, #16]
    mov r0, r5
    bl import_veneer_000228
    mov r8, r0
    mov r1, #79
    bl import_veneer_000230
    mov r6, r0
    mov r1, #80
    mov r0, r8
    bl import_veneer_000230
    mov r7, r0
    mov r1, #81
    mov r0, r8
    bl import_veneer_000230
    mov r5, r0
    mov r1, r0
    add r3, sp, #16
    mov r2, #70
    mov r0, r8
    bl import_veneer_000290
    ldrb r1, [r6, #68]
    add r0, sp, #16
    and r1, r1, #254
    strb r1, [r6, #68]
    ldrb r1, [r7, #68]
    and r1, r1, #254
    strb r1, [r7, #68]
    ldrb r1, [r5, #68]
    and r1, r1, #254
    orr r1, r1, #1
    strb r1, [r5, #68]
    bl import_veneer_000270
    add sp, sp, #24
    mov r0, r4
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xfd8.
.Lloc_000fd8:
    .fill 0x4, 1, 0x00

@ File offset 0xfdc.
.type sub_000fdc, %function
sub_000fdc:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_release_result_at_000fdc, 0x10
#else
    push {r4, lr}
    bl import_veneer_0001e8
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0xfec.
.type sub_000fec, %function
sub_000fec:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_forward_at_000fec, 0x4
#else
    b import_veneer_0001e8
#endif

@ File offset 0xff0.
.type sub_000ff0, %function
sub_000ff0:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_forward_at_000ff0, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0xff4.
.type sub_000ff4, %function
sub_000ff4:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_empty_callback_at_0003c8, 4
#else
    bx lr
#endif

@ File offset 0xff8.
.type sub_000ff8, %function
sub_000ff8:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_release_result_at_000ff8, 0x10
#else
    push {r4, lr}
    bl import_veneer_0002b0
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x1008.
.type sub_001008, %function
sub_001008:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_empty_callback_at_0003c8, 4
#else
    bx lr
#endif

@ File offset 0x100c.
.type sub_00100c, %function
sub_00100c:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_empty_callback_at_0003c8, 4
#else
    bx lr
#endif

@ File offset 0x1010.
.type sub_001010, %function
sub_001010:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_indirect_dispatch_at_001010_uint32, 0x44
    .set .Lloc_001050, sub_001010 + 0x40
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    cmp r0, #0
    bne .Lloc_001050
    mov r1, #1
    add r0, r4, #48
    bl import_veneer_0002b8
    cmp r0, #0
    beq .Lloc_001050
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, lr}
    bx r2

@ File offset 0x1050.
.Lloc_001050:
    pop {r4, pc}
#endif

@ File offset 0x1054.
.type sub_001054, %function
sub_001054:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #44]
    bl sub_0029e8
    ldr r0, [r4, #40]
    bl sub_002944
    ldr r0, [r4, #44]
    ldr r1, [r0, #4]
    ldr r0, [r4, #40]
    bl sub_002928
    ldr r0, [r4, #44]
    ldr r1, [r0, #8]
    ldr r0, [r4, #40]
    bl sub_00290c
    ldr r0, [r4, #44]
    ldr r1, [r0, #12]
    ldr r0, [r4, #40]
    bl sub_00290c
    ldr r0, [r4, #44]
    mov r3, #1
    mov r2, #0
    mov r1, #61
    ldr r0, [r0, #12]
    bl sub_0028a4
    mov r0, #1
    pop {r4, pc}

@ File offset 0x10bc.
.Lloc_0010bc:
    push {r4, lr}
    bl sub_002870
    ldr r1, .Lloc_0010d8
    str r1, [r0], #48
    bl import_veneer_0002c0
    sub r0, r0, #48
    pop {r4, pc}

@ File offset 0x10d8.
.Lloc_0010d8:
    .fill 0x4, 1, 0x00

@ File offset 0x10dc.
.type sub_0010dc, %function
sub_0010dc:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_call_sequence_at_0010dc_uint32, 0x24
    .set .Lloc_0010fc, sub_0010dc + 0x20
#else
    ldr r1, .Lloc_0010fc
    push {r4, lr}
    str r1, [r0], #48
    bl import_veneer_0002c8
    sub r0, r0, #48
    bl sub_00286c
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x10fc.
.Lloc_0010fc:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x1100.
.type sub_001100, %function
sub_001100:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_call_and_return_at_001100_uint32, 0x20
    .set .Lloc_00111c, sub_001100 + 0x1c
#else
    ldr r1, .Lloc_00111c
    push {r4, lr}
    str r1, [r0], #48
    bl import_veneer_0002c8
    pop {r4, lr}
    sub r0, r0, #48
    b sub_00286c

@ File offset 0x111c.
.Lloc_00111c:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x1120.
.type sub_001120, %function
sub_001120:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_empty_callback_at_0003c8, 4
#else
    bx lr
#endif

@ File offset 0x1124.
.type sub_001124, %function
sub_001124:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_empty_callback_at_0003c8, 4
#else
    bx lr
#endif

@ File offset 0x1128.
.type sub_001128, %function
sub_001128:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    cmp r0, #0
    beq .Lloc_001180
    cmp r0, #1
    bne .Lloc_0011c8
    mov r1, #0
    add r0, r4, #48
    bl import_veneer_0002d0
    cmp r0, #0
    beq .Lloc_0011c8
    ldr r0, [r4, #36]
    ldrb r0, [r0, #62]
    cmp r0, #0
    beq .Lloc_0011c8
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, lr}
    bx r2

@ File offset 0x1180.
.Lloc_001180:
    ldr r0, [r4, #36]
    ldrb r0, [r0, #61]
    cmp r0, #0
    beq .Lloc_0011c8
    ldr r0, [r4, #44]
    ldr r1, [r0, #16]
    ldr r0, [r4, #40]
    bl sub_00290c
    ldr r0, [r4, #44]
    mov r2, #1
    mov r1, #61
    ldr r0, [r0, #16]
    bl sub_000dc0
    ldr r1, .Lliteral_0011cc
    add r0, r4, #48
    bl import_veneer_0002d8
    mov r0, #1
    str r0, [r4, #4]

@ File offset 0x11c8.
.Lloc_0011c8:
    pop {r4, pc}

@ File offset 0x11cc.
.Lliteral_0011cc:
    .word 0x00000bb8

@ File offset 0x11d0.
.type sub_0011d0, %function
sub_0011d0:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #44]
    bl sub_0029e8
    ldr r0, [r4, #40]
    bl sub_002944
    ldr r0, [r4, #44]
    ldr r1, [r0, #4]
    ldr r0, [r4, #40]
    bl sub_002928
    ldr r0, [r4, #44]
    ldr r1, [r0, #8]
    ldr r0, [r4, #40]
    bl sub_00290c
    mov r0, #1
    pop {r4, pc}

@ File offset 0x1210.
.Lloc_001210:
    push {r4, lr}
    bl sub_002870
    ldr r1, .Lloc_00122c
    str r1, [r0], #48
    bl import_veneer_0002e0
    sub r0, r0, #48
    pop {r4, pc}

@ File offset 0x122c.
.Lloc_00122c:
    .fill 0x4, 1, 0x00

@ File offset 0x1230.
.type sub_001230, %function
sub_001230:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_call_sequence_at_001230_uint32, 0x24
    .set .Lloc_001250, sub_001230 + 0x20
#else
    ldr r1, .Lloc_001250
    push {r4, lr}
    str r1, [r0], #48
    bl import_veneer_0002e8
    sub r0, r0, #48
    bl sub_00286c
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x1250.
.Lloc_001250:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x1254.
.type sub_001254, %function
sub_001254:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_call_and_return_at_001254_uint32, 0x20
    .set .Lloc_001270, sub_001254 + 0x1c
#else
    ldr r1, .Lloc_001270
    push {r4, lr}
    str r1, [r0], #48
    bl import_veneer_0002e8
    pop {r4, lr}
    sub r0, r0, #48
    b sub_00286c

@ File offset 0x1270.
.Lloc_001270:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x1274.
.type sub_001274, %function
sub_001274:
    add r1, r0, #112
    ldr r0, [r0, #44]
    ldr r0, [r0, #12]
    str r1, [r0, #172]
    bx lr

@ File offset 0x1288.
.type sub_001288, %function
sub_001288:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_field_access_at_001288_void, 0x14
#else
    ldr r0, [r0, #44]
    mov r1, #0
    ldr r0, [r0, #12]
    str r1, [r0, #172]
    bx lr
#endif

@ File offset 0x129c.
.type sub_00129c, %function
sub_00129c:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r4, r0
    add r0, r0, #116
    ldm r0, {r0, r5}
    cmp r0, #0
    moveq r7, #1
    beq .Lloc_0012c8
    cmp r0, #1
    mov r7, #0
    moveq r2, #1
    beq .Lloc_0012d8

@ File offset 0x12c8.
.Lloc_0012c8:
    cmp r0, #2
    mov r2, #0
    moveq r6, #1
    beq .Lloc_0012e8

@ File offset 0x12d8.
.Lloc_0012d8:
    cmp r0, #3
    mov r6, #0
    moveq r8, #1
    beq .Lloc_0012ec

@ File offset 0x12e8.
.Lloc_0012e8:
    mov r8, #0

@ File offset 0x12ec.
.Lloc_0012ec:
    ldr r0, [r4, #4]
    mov r9, #1
    mov r1, #4
    cmp r0, #6
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_001520

@ File offset 0x1304.
.Lloc_001304:
    .fill 0x4, 1, 0x00

@ File offset 0x1308.
.Lloc_001308:
    .fill 0x4, 1, 0x00

@ File offset 0x130c.
.Lloc_00130c:
    .fill 0x4, 1, 0x00

@ File offset 0x1310.
.Lloc_001310:
    .fill 0x4, 1, 0x00

@ File offset 0x1314.
.Lloc_001314:
    .fill 0x4, 1, 0x00

@ File offset 0x1318.
.Lloc_001318:
    .fill 0x4, 1, 0x00

@ File offset 0x131c.
.type sub_00131c, %function
sub_00131c:
    mov r1, #1
    add r0, r4, #48
    bl import_veneer_0002b8
    cmp r0, #0
    nop {0}
    beq .Lloc_001520
    ldr r0, [r4, #44]
    mov r3, #1
    mov r2, #2
    mov r1, #61
    ldr r0, [r0, #12]
    bl sub_0028a4
    ldr r0, [r4, #44]
    mov r1, #1
    ldr r0, [r0, #12]
    bl sub_000a2c
    ldr r0, [r4, #44]
    mov r1, #1
    ldr r0, [r0, #12]
    bl import_veneer_0002f0
    ldr r0, [r4, #36]
    ldr r0, [r0, #68]
    bl import_veneer_0002f8
    nop {0}
    nop {0}
    b .Lloc_001478

@ File offset 0x1384.
.type sub_001384, %function
sub_001384:
    ldr r0, [r4, #36]
    ldrb r2, [r0, #65]
    cmp r2, #0
    beq .Lloc_0013a8
    strb r9, [r0, #63]
    ldrb r0, [r4, #124]
    cmp r0, #0
    bne .Lloc_0014a0
    b .Lloc_0014b8

@ File offset 0x13a8.
.Lloc_0013a8:
    ldrb r0, [r0, #64]
    cmp r0, #0
    bne .Lloc_0014a0
    bl import_veneer_000300
    nop {0}
    nop {0}
    bl import_veneer_000308
    cmp r0, #0
    nop {0}
    bne .Lloc_0014a0
    cmp r7, #0
    beq .Lloc_001520
    cmp r5, #2
    bne .Lloc_001520
    ldr r0, [r4, #44]
    mov r2, #3
    mov r1, #61
    ldr r0, [r0, #12]
    bl sub_000b18
    mov r0, #2
    nop {0}
    b .Lloc_001450

@ File offset 0x1400.
.type sub_001400, %function
sub_001400:
    ldr r0, [r4, #36]
    ldrb r0, [r0, #64]
    cmp r0, #0
    bne .Lloc_0014a0
    bl import_veneer_000300
    nop {0}
    nop {0}
    bl import_veneer_000308
    cmp r0, #0
    nop {0}
    bne .Lloc_0014a0
    cmp r5, #3
    bne .Lloc_001520
    cmp r6, #0
    beq .Lloc_001458
    ldr r0, [r4, #36]
    ldr r0, [r0, #68]
    bl import_veneer_000310
    mov r0, #3
    strb r9, [r4, #124]

@ File offset 0x1450.
.Lloc_001450:
    str r0, [r4, #4]
    b .Lloc_001520

@ File offset 0x1458.
.Lloc_001458:
    cmp r8, #0
    beq .Lloc_001520
    ldr r0, [r4, #44]
    mov r3, #1
    mov r2, #2
    mov r1, #61
    ldr r0, [r0, #12]
    bl sub_0028a4

@ File offset 0x1478.
.Lloc_001478:
    str r9, [r4, #4]
    b .Lloc_001520

@ File offset 0x1480.
.type sub_001480, %function
sub_001480:
    ldr r0, [r4, #36]
    ldrb r2, [r0, #65]
    cmp r2, #0
    beq .Lloc_0014c0
    strb r9, [r0, #63]
    ldrb r0, [r4, #124]
    cmp r0, #0
    beq .Lloc_0014b8

@ File offset 0x14a0.
.Lloc_0014a0:
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #36]
    mov r0, r4
    blx r2
    b .Lloc_001520

@ File offset 0x14b8.
.Lloc_0014b8:
    str r1, [r4, #4]
    b .Lloc_001520

@ File offset 0x14c0.
.Lloc_0014c0:
    ldrb r0, [r0, #64]
    cmp r0, #0
    bne .Lloc_0014a0
    bl import_veneer_000300
    nop {0}
    nop {0}
    bl import_veneer_000308
    cmp r0, #0
    nop {0}
    bne .Lloc_0014a0
    b .Lloc_001520

@ File offset 0x14ec.
.type sub_0014ec, %function
sub_0014ec:
    ldr r0, [r4, #44]
    mov r3, #0
    mov r2, #6
    mov r1, #61
    ldr r0, [r0, #12]
    bl sub_000968
    mov r0, #5
    str r0, [r4, #4]
    b .Lloc_001520

@ File offset 0x1510.
.type sub_001510, %function
sub_001510:
    cmp r2, #0
    beq .Lloc_001520
    cmp r5, #6
    beq .Lloc_0014a0

@ File offset 0x1520.
.Lloc_001520:
    mvn r0, #0
    str r0, [r4, #116]
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x152c.
.type sub_00152c, %function
sub_00152c:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #44]
    bl sub_0029e8
    ldr r0, [r4, #40]
    bl sub_002944
    ldr r0, [r4, #44]
    ldr r1, [r0, #4]
    ldr r0, [r4, #40]
    bl sub_002928
    ldr r0, [r4, #44]
    ldr r1, [r0, #8]
    ldr r0, [r4, #40]
    bl sub_00290c
    ldr r0, [r4, #44]
    ldr r1, [r0, #12]
    ldr r0, [r4, #40]
    bl sub_00290c
    ldr r0, [r4, #44]
    mov r3, #1
    mov r2, #0
    mov r1, #61
    ldr r0, [r0, #12]
    bl sub_0028a4
    mov r0, #1
    pop {r4, pc}

@ File offset 0x1594.
.Lloc_001594:
    push {r4, lr}
    bl sub_002870
    ldr r1, .Lloc_0015cc
    str r1, [r0], #48
    bl import_veneer_0002c0
    ldr r3, .Lloc_0015d0
    sub r0, r0, #48
    mvn r2, #0
    str r2, [r0, #116]
    str r3, [r0, #112]
    mov r1, #0
    str r2, [r0, #120]
    strb r1, [r0, #124]
    pop {r4, pc}

@ File offset 0x15cc.
.Lloc_0015cc:
    .fill 0x4, 1, 0x00

@ File offset 0x15d0.
.Lloc_0015d0:
    .fill 0x4, 1, 0x00

@ File offset 0x15d4.
.type sub_0015d4, %function
sub_0015d4:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_call_sequence_at_0015d4_uint32, 0x24
    .set .Lloc_0015f4, sub_0015d4 + 0x20
#else
    ldr r1, .Lloc_0015f4
    push {r4, lr}
    str r1, [r0], #48
    bl import_veneer_0002c8
    sub r0, r0, #48
    bl sub_00286c
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x15f4.
.Lloc_0015f4:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x15f8.
.type sub_0015f8, %function
sub_0015f8:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_call_and_return_at_0015f8_uint32, 0x20
    .set .Lloc_001614, sub_0015f8 + 0x1c
#else
    ldr r1, .Lloc_001614
    push {r4, lr}
    str r1, [r0], #48
    bl import_veneer_0002c8
    pop {r4, lr}
    sub r0, r0, #48
    b sub_00286c

@ File offset 0x1614.
.Lloc_001614:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x1618.
.type sub_001618, %function
sub_001618:
    mov r2, #10485760
    mov r1, #1048576
    push {r4, lr}
    bl import_veneer_000318
    ldr r2, .Lloc_001654
    mov r1, #0
    str r2, [r0]
    strb r1, [r0, #60]
    strb r1, [r0, #61]
    strb r1, [r0, #62]
    strb r1, [r0, #63]
    strb r1, [r0, #64]
    strb r1, [r0, #65]
    str r1, [r0, #68]
    pop {r4, pc}

@ File offset 0x1654.
.Lloc_001654:
    .fill 0x4, 1, 0x00

@ File offset 0x1658.
.type sub_001658, %function
sub_001658:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_release_result_at_001658, 0x10
#else
    push {r4, lr}
    bl import_veneer_000320
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x1668.
.type sub_001668, %function
sub_001668:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_forward_at_001668, 0x4
#else
    b import_veneer_000320
#endif

@ File offset 0x166c.
.type sub_00166c, %function
sub_00166c:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_get_word_4, 8
#else
    ldr r0, [r0, #4]
    bx lr
#endif

@ File offset 0x1674.
.type sub_001674, %function
sub_001674:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_return_1_at_0003b8, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x167c.
.type sub_00167c, %function
sub_00167c:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_return_1_at_0003b8, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x1684.
.type sub_001684, %function
sub_001684:
    ldr r1, [r0, #4]
    mov r0, #0
    ldrb r1, [r1, #60]
    cmp r1, #0
    beq .Lloc_0016ac
    cmp r1, #1
    moveq r0, #1
    beq .Lloc_0016ac
    cmp r1, #2
    moveq r0, #2

@ File offset 0x16ac.
.Lloc_0016ac:
    bx lr

@ File offset 0x16b0.
.type sub_0016b0, %function
sub_0016b0:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_return_2_at_0016b0, 8
#else
    mov r0, #2
    bx lr
#endif

@ File offset 0x16b8.
.type sub_0016b8, %function
sub_0016b8:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    ldr r0, [r0, #8]
    ldr r1, [r0, #8]
    mov r0, #12
    bl import_veneer_0001a8
    cmp r0, #0
    beq .Lloc_0016ec
    add r4, r4, #4
    ldm r4, {r1, r2}
    pop {r4, lr}
    b .Lloc_001c04

@ File offset 0x16ec.
.Lloc_0016ec:
    pop {r4, pc}

@ File offset 0x16f0.
.type sub_0016f0, %function
sub_0016f0:
    push {r4, lr}
    ldr r0, [r0, #4]
    ldr r0, [r0, #8]
    ldr r1, [r0, #8]
    mov r0, #4
    bl import_veneer_0001a8
    cmp r0, #0
    beq .Lloc_001718
    ldr r1, .Lloc_00171c
    str r1, [r0]

@ File offset 0x1718.
.Lloc_001718:
    pop {r4, pc}

@ File offset 0x171c.
.Lloc_00171c:
    .fill 0x4, 1, 0x00

@ File offset 0x1720.
.type sub_001720, %function
sub_001720:
    ldr r2, .Lloc_001738
    add ip, r0, #4
    mov r3, #0
    str r2, [r0]
    stm ip, {r1, r3}
    bx lr

@ File offset 0x1738.
.Lloc_001738:
    .fill 0x4, 1, 0x00

@ File offset 0x173c.
.type sub_00173c, %function
sub_00173c:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_forward_at_00173c, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x1740.
.type sub_001740, %function
sub_001740:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_empty_callback_at_0003c8, 4
#else
    bx lr
#endif

@ File offset 0x1744.
.type sub_001744, %function
sub_001744:
    ldr r0, [r0, #84]
    mov r0, r0
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    mov r5, r1
    bl import_veneer_000328
    ldr r0, [r4, #8]
    mov r1, r5
    pop {r4, r5, r6, lr}
    b import_veneer_000328

@ File offset 0x1770.
.type sub_001770, %function
sub_001770:
    ldr r0, [r0, #84]
    mov r0, r0
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    bl import_veneer_000330
    ldr r0, [r4, #8]
    pop {r4, lr}
    b import_veneer_000330

@ File offset 0x1794.
.type sub_001794, %function
sub_001794:
    push {r4, r5, r6, lr}
    mov r5, r1
    ldr r1, .Lloc_001820
    mov r4, r0
    mov r0, #0
    str r0, [r4, #4]
    str r1, [r4]
    str r0, [r4, #8]
    str r0, [r4, #12]
    str r0, [r4, #16]
    ldr r1, [r5, #8]
    mov r0, #160
    bl import_veneer_0001a8
    ldr r6, .Lloc_001824
    cmp r0, #0
    beq .Lloc_0017e0
    mov r1, r5
    bl import_veneer_000338
    str r6, [r0]

@ File offset 0x17e0.
.Lloc_0017e0:
    str r0, [r4, #4]
    ldr r1, [r5, #8]
    mov r0, #160
    bl import_veneer_0001a8
    cmp r0, #0
    nop {0}
    beq .Lloc_001808
    mov r1, r5
    bl import_veneer_000338
    str r6, [r0]

@ File offset 0x1808.
.Lloc_001808:
    ldr r1, [r4, #4]
    str r0, [r4, #8]
    str r0, [r4, #16]
    mov r0, r4
    str r1, [r4, #12]
    pop {r4, r5, r6, pc}

@ File offset 0x1820.
.Lloc_001820:
    .fill 0x4, 1, 0x00

@ File offset 0x1824.
.Lloc_001824:
    .fill 0x4, 1, 0x00

@ File offset 0x1828.
.type sub_001828, %function
sub_001828:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r2, .Lloc_001884
    ldr r1, [r0, #8]
    mov r5, #0
    str r2, [r0]
    cmp r1, #0
    beq .Lloc_00185c
    ldr r0, [r1]
    ldr r2, [r0, #24]
    mov r0, r1
    blx r2
    str r5, [r4, #8]

@ File offset 0x185c.
.Lloc_00185c:
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_001878
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #4]

@ File offset 0x1878.
.Lloc_001878:
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_000188

@ File offset 0x1884.
.Lloc_001884:
    .fill 0x4, 1, 0x00

@ File offset 0x1888.
.type sub_001888, %function
sub_001888:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #8]
    ldr r1, .Lloc_0018dc
    mov r5, #0
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_0018b8
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #8]

@ File offset 0x18b8.
.Lloc_0018b8:
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_0018d4
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #4]

@ File offset 0x18d4.
.Lloc_0018d4:
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x18dc.
.Lloc_0018dc:
    .fill 0x4, 1, 0x00

@ File offset 0x18e0.
.type sub_0018e0, %function
sub_0018e0:
    ldr r1, [r0, #80]
    ldr r2, [r0, #36]
    ldr r0, [r0, #88]
    mov r0, r0
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r6, r1
    ldr r5, [r1, #8]
    mov r7, r2
    mov r0, #164
    ldr r1, [r5, #8]
    bl import_veneer_0001a8
    cmp r0, #0
    movne r1, r6
    blne sub_000890
    str r0, [r4, #4]
    ldr r1, [r5, #8]
    mov r0, #164
    bl import_veneer_0001a8
    cmp r0, #0
    movne r1, r6
    blne sub_0007e8
    str r0, [r4, #8]
    ldr r1, [r5, #8]
    mov r0, #184
    bl import_veneer_0001a8
    cmp r0, #0
    beq .Lloc_00195c
    mov r2, r7
    mov r1, r6
    bl sub_000bbc

@ File offset 0x195c.
.Lloc_00195c:
    str r0, [r4, #12]
    ldr r1, [r5, #8]
    mov r0, #164
    bl import_veneer_0001a8
    cmp r0, #0
    movne r1, r6
    blne sub_000ee4
    str r0, [r4, #16]
    ldr r0, [r4, #4]
    mov r1, #1
    bl import_veneer_000340
    ldr r0, [r4, #8]
    mov r1, #1
    bl import_veneer_000340
    ldr r0, [r4, #12]
    mov r1, #1
    bl import_veneer_000340
    ldr r0, [r4, #16]
    pop {r4, r5, r6, r7, r8, lr}
    mov r1, #1
    b import_veneer_000340

@ File offset 0x19b0.
.type sub_0019b0, %function
sub_0019b0:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_indirect_dispatch_at_0019b0_uint32, 0x70
    .set .Lloc_001a18, sub_0019b0 + 0x68
    .set .Lloc_001a1c, sub_0019b0 + 0x6c
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_001a18
    ldr r0, [r4, #8]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_001a18
    ldr r0, [r4, #12]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_001a18
    ldr r0, [r4, #16]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    beq .Lloc_001a1c

@ File offset 0x1a18.
.Lloc_001a18:
    mov r0, #1

@ File offset 0x1a1c.
.Lloc_001a1c:
    pop {r4, pc}
#endif

@ File offset 0x1a20.
.type sub_001a20, %function
sub_001a20:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_write_fields_return_at_001a20, 0x24
    .set .Lloc_001a40, sub_001a20 + 0x20
#else
    ldr r2, .Lloc_001a40
    mov r1, #0
    str r1, [r0, #4]
    str r2, [r0]
    str r1, [r0, #8]
    str r1, [r0, #12]
    str r1, [r0, #16]
    bx lr

@ File offset 0x1a40.
.Lloc_001a40:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x1a44.
.type sub_001a44, %function
sub_001a44:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #16]
    ldr r1, .Lloc_001ad4
    mov r5, #0
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_001a74
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #16]

@ File offset 0x1a74.
.Lloc_001a74:
    ldr r0, [r4, #12]
    cmp r0, #0
    beq .Lloc_001a90
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #12]

@ File offset 0x1a90.
.Lloc_001a90:
    ldr r0, [r4, #8]
    cmp r0, #0
    beq .Lloc_001aac
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #8]

@ File offset 0x1aac.
.Lloc_001aac:
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_001ac8
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #4]

@ File offset 0x1ac8.
.Lloc_001ac8:
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_000188

@ File offset 0x1ad4.
.Lloc_001ad4:
    .fill 0x4, 1, 0x00

@ File offset 0x1ad8.
.type sub_001ad8, %function
sub_001ad8:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #16]
    ldr r1, .Lloc_001b64
    mov r5, #0
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_001b08
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #16]

@ File offset 0x1b08.
.Lloc_001b08:
    ldr r0, [r4, #12]
    cmp r0, #0
    beq .Lloc_001b24
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #12]

@ File offset 0x1b24.
.Lloc_001b24:
    ldr r0, [r4, #8]
    cmp r0, #0
    beq .Lloc_001b40
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #8]

@ File offset 0x1b40.
.Lloc_001b40:
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_001b5c
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #4]

@ File offset 0x1b5c.
.Lloc_001b5c:
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x1b64.
.Lloc_001b64:
    .fill 0x4, 1, 0x00

@ File offset 0x1b68.
.type sub_001b68, %function
sub_001b68:
    movs r2, r1
    push {r4, lr}
    ldr r1, [r0, #4]
    mov r4, r0
    mov r0, #0
    ldr r1, [r1, #8]
    ldr r1, [r1, #8]
    beq .Lloc_001bb8
    cmp r2, #1
    beq .Lloc_001bdc
    cmp r2, #2
    bne .Lloc_001c00
    mov r0, #112
    bl import_veneer_0001a8
    cmp r0, #0
    beq .Lloc_001c00
    add r4, r4, #4
    ldm r4, {r1, r2}
    pop {r4, lr}
    b .Lloc_0010bc

@ File offset 0x1bb8.
.Lloc_001bb8:
    mov r0, #96
    bl import_veneer_0001a8
    cmp r0, #0
    nop {0}
    beq .Lloc_001c00
    add r4, r4, #4
    ldm r4, {r1, r2}
    pop {r4, lr}
    b .Lloc_001210

@ File offset 0x1bdc.
.Lloc_001bdc:
    mov r0, #128
    bl import_veneer_0001a8
    cmp r0, #0
    nop {0}
    beq .Lloc_001c00
    add r4, r4, #4
    ldm r4, {r1, r2}
    pop {r4, lr}
    b .Lloc_001594

@ File offset 0x1c00.
.Lloc_001c00:
    pop {r4, pc}

@ File offset 0x1c04.
.Lloc_001c04:
    ldr r3, .Lloc_001c18
    add ip, r0, #4
    str r3, [r0]
    stm ip, {r1, r2}
    bx lr

@ File offset 0x1c18.
.Lloc_001c18:
    .fill 0x4, 1, 0x00

@ File offset 0x1c1c.
.type sub_001c1c, %function
sub_001c1c:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_forward_at_001c1c, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x1c20.
.type sub_001c20, %function
sub_001c20:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_empty_callback_at_0003c8, 4
#else
    bx lr
#endif

@ File offset 0x1c24.
.type sub_001c24, %function
sub_001c24:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_return_minus_1_at_001c24, 8
#else
    mvn r0, #0
    bx lr
#endif

@ File offset 0x1c2c.
.type sub_001c2c, %function
sub_001c2c:
    push {r4, lr}
    ldr r0, [r0, #88]
    mov r4, #1
    cmp r0, #0
    beq .Lloc_001c4c
    bl sub_0019b0
    cmp r0, #0
    movne r4, #0

@ File offset 0x1c4c.
.Lloc_001c4c:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x1c54.
.type sub_001c54, %function
sub_001c54:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #12]
    mov r1, #1
    bl import_veneer_000348
    ldr r3, [r4, #32]
    mov r2, r0
    mov r1, #61
    mov r0, r3
    bl import_veneer_000350
    ldr r1, [r4, #32]!
    ldr r0, [r4, #48]
    str r1, [r0, #48]
    pop {r4, pc}

@ File offset 0x1c8c.
.type sub_001c8c, %function
sub_001c8c:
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
    mov r2, #157
    mov r1, r3
    bl import_veneer_000358
    mov r0, #10
    bl import_veneer_000360
    mov r1, #0
    stm sp, {r1, r5, r6}
    mov r2, r0
    ldr ip, [r4, #12]
    mov r3, #61
    mov r1, #1
    mov r0, ip
    bl import_veneer_000358
    add sp, sp, #16
    pop {r4, r5, r6, pc}

@ File offset 0x1cf0.
.type sub_001cf0, %function
sub_001cf0:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r5, [r1, #8]
    str r1, [r0, #80]
    mov r6, r2
    mov r0, #20
    ldr r1, [r5, #8]
    bl import_veneer_0001a8
    cmp r0, #0
    movne r1, r5
    blne sub_001794
    str r0, [r4, #84]
    ldr r1, [r5, #8]
    mov r0, #20
    bl import_veneer_0001a8
    cmp r0, #0
    blne sub_001a20
    str r0, [r4, #88]
    ldr r1, [r5, #8]
    mov r0, #12
    bl import_veneer_0001a8
    cmp r0, #0
    beq .Lloc_001d58
    add r1, r4, #84
    ldm r1, {r1, r2}
    bl sub_001eb0

@ File offset 0x1d58.
.Lloc_001d58:
    str r0, [r4, #92]
    str r0, [r6, #8]
    mov r1, r6
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_000368

@ File offset 0x1d70.
.type sub_001d70, %function
sub_001d70:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_write_fields_return_at_001d70, 0x2c
    .set .Lloc_001d98, sub_001d70 + 0x28
#else
    push {r4, lr}
    bl import_veneer_000370
    ldr r2, .Lloc_001d98
    mov r1, #0
    str r1, [r0, #80]
    str r2, [r0]
    str r1, [r0, #84]
    str r1, [r0, #88]
    str r1, [r0, #92]
    pop {r4, pc}

@ File offset 0x1d98.
.Lloc_001d98:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x1d9c.
.type sub_001d9c, %function
sub_001d9c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r2, .Lloc_001e28
    ldr r1, [r0, #84]
    str r2, [r0]
    cmp r1, #0
    movne r0, r1
    blne sub_002944
    ldr r0, [r4, #92]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_001ddc
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #92]

@ File offset 0x1ddc.
.Lloc_001ddc:
    ldr r0, [r4, #88]
    cmp r0, #0
    beq .Lloc_001df8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #88]

@ File offset 0x1df8.
.Lloc_001df8:
    ldr r0, [r4, #84]
    cmp r0, #0
    beq .Lloc_001e14
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #84]

@ File offset 0x1e14.
.Lloc_001e14:
    mov r0, r4
    bl import_veneer_000378
    pop {r4, r5, r6, lr}
    nop {0}
    b import_veneer_000188

@ File offset 0x1e28.
.Lloc_001e28:
    .fill 0x4, 1, 0x00

@ File offset 0x1e2c.
.type sub_001e2c, %function
sub_001e2c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #84]
    ldr r1, .Lloc_001eac
    cmp r0, #0
    str r1, [r4]
    blne sub_002944
    ldr r0, [r4, #92]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_001e68
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #92]

@ File offset 0x1e68.
.Lloc_001e68:
    ldr r0, [r4, #88]
    cmp r0, #0
    beq .Lloc_001e84
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #88]

@ File offset 0x1e84.
.Lloc_001e84:
    ldr r0, [r4, #84]
    cmp r0, #0
    beq .Lloc_001ea0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #84]

@ File offset 0x1ea0.
.Lloc_001ea0:
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_000378

@ File offset 0x1eac.
.Lloc_001eac:
    .fill 0x4, 1, 0x00

@ File offset 0x1eb0.
.type sub_001eb0, %function
sub_001eb0:
    ldr r3, .Lloc_001ec4
    add ip, r0, #4
    str r3, [r0]
    stm ip, {r1, r2}
    bx lr

@ File offset 0x1ec4.
.Lloc_001ec4:
    .fill 0x4, 1, 0x00

@ File offset 0x1ec8.
.type sub_001ec8, %function
sub_001ec8:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_forward_at_001ec8, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x1ecc.
.type sub_001ecc, %function
sub_001ecc:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_empty_callback_at_0003c8, 4
#else
    bx lr
#endif

@ File offset 0x1ed0.
.type sub_001ed0, %function
sub_001ed0:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_return_0_at_001ed0, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x1ed8.
.type sub_001ed8, %function
sub_001ed8:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_empty_callback_at_0003c8, 4
#else
    bx lr
#endif

@ File offset 0x1edc.
.type sub_001edc, %function
sub_001edc:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_release_result_at_001edc, 0x10
#else
    push {r4, lr}
    bl import_veneer_0001e8
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x1eec.
.type sub_001eec, %function
sub_001eec:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_forward_at_001eec, 0x4
#else
    b import_veneer_0001e8
#endif

@ File offset 0x1ef0.
.type sub_001ef0, %function
sub_001ef0:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_empty_callback_at_0003c8, 4
#else
    bx lr
#endif

@ File offset 0x1ef4.
.type sub_001ef4, %function
sub_001ef4:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_empty_callback_at_0003c8, 4
#else
    bx lr
#endif

@ File offset 0x1ef8.
.type sub_001ef8, %function
sub_001ef8:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_empty_callback_at_0003c8, 4
#else
    bx lr
#endif

@ File offset 0x1efc.
.type sub_001efc, %function
sub_001efc:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_empty_callback_at_0003c8, 4
#else
    bx lr
#endif

@ File offset 0x1f00.
.type sub_001f00, %function
sub_001f00:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_empty_callback_at_0003c8, 4
#else
    bx lr
#endif

@ File offset 0x1f04.
.type sub_001f04, %function
sub_001f04:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_return_1_at_0003b8, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x1f0c.
.type sub_001f0c, %function
sub_001f0c:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_return_1_at_0003b8, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x1f14.
.type sub_001f14, %function
sub_001f14:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_empty_callback_at_0003c8, 4
#else
    bx lr
#endif

@ File offset 0x1f18.
.type sub_001f18, %function
sub_001f18:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_empty_callback_at_0003c8, 4
#else
    bx lr
#endif

@ File offset 0x1f1c.
.type sub_001f1c, %function
sub_001f1c:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_empty_callback_at_0003c8, 4
#else
    bx lr
#endif

@ File offset 0x1f20.
.type sub_001f20, %function
sub_001f20:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_empty_callback_at_0003c8, 4
#else
    bx lr
#endif

@ File offset 0x1f24.
.type sub_001f24, %function
sub_001f24:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_empty_callback_at_0003c8, 4
#else
    bx lr
#endif

@ File offset 0x1f28.
.type sub_001f28, %function
sub_001f28:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_return_1_at_0003b8, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x1f30.
.type sub_001f30, %function
sub_001f30:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_return_1_at_0003b8, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x1f38.
.type sub_001f38, %function
sub_001f38:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_empty_callback_at_0003c8, 4
#else
    bx lr
#endif

@ File offset 0x1f3c.
.type sub_001f3c, %function
sub_001f3c:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_empty_callback_at_0003c8, 4
#else
    bx lr
#endif

@ File offset 0x1f40.
.type sub_001f40, %function
sub_001f40:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_empty_callback_at_0003c8, 4
#else
    bx lr
#endif

@ File offset 0x1f44.
.type sub_001f44, %function
sub_001f44:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_return_0_at_001ed0, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x1f4c.
.type sub_001f4c, %function
sub_001f4c:
    push {r4}
    mov r4, #4
    mov ip, #8
    str r4, [r1]
    mov r0, #64
    str ip, [r2]
    str r0, [r3]
    pop {r4}
    bx lr

@ File offset 0x1f70.
.type sub_001f70, %function
sub_001f70:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_return_0_at_001ed0, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x1f78.
.type sub_001f78, %function
sub_001f78:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_return_1_at_0003b8, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x1f80.
.type sub_001f80, %function
sub_001f80:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_return_0_at_001ed0, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x1f88.
.type sub_001f88, %function
sub_001f88:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_return_1_at_0003b8, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x1f90.
.type sub_001f90, %function
sub_001f90:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_return_0_at_001ed0, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x1f98.
.type sub_001f98, %function
sub_001f98:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_return_0_at_001ed0, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x1fa0.
.type sub_001fa0, %function
sub_001fa0:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_return_0_at_001ed0, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x1fa8.
.type sub_001fa8, %function
sub_001fa8:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_return_0_at_001ed0, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x1fb0.
.type sub_001fb0, %function
sub_001fb0:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_return_1_at_0003b8, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x1fb8.
.type sub_001fb8, %function
sub_001fb8:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_return_0_at_001ed0, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x1fc0.
.type sub_001fc0, %function
sub_001fc0:
    push {r4, r5, r6, lr}
    cmp r1, #0
    sub r0, r0, #160
    vpush {d8}
    beq .Lloc_002024
    cmp r1, #3
    beq .Lloc_002054
    cmp r1, #4
    bne .Lloc_00204c
    ldr r4, [r0, #172]
    cmp r4, #0
    beq .Lloc_00204c
    vldr s16, [r0, #180]
    ldr r0, [r4, #4]
    mov r5, #3
    cmn r0, #1
    beq .Lloc_002044

@ File offset 0x2004.
.Lloc_002004:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000220
    nop {0}
    nop {0}
    b .Lloc_002044

@ File offset 0x2024.
.Lloc_002024:
    ldr r4, [r0, #172]
    cmp r4, #0
    beq .Lloc_00204c
    vldr s16, [r0, #180]
    ldr r0, [r4, #4]
    mov r5, #1
    cmn r0, #1
    bne .Lloc_002004

@ File offset 0x2044.
.Lloc_002044:
    str r5, [r4, #4]
    vstr s16, [r4, #8]

@ File offset 0x204c.
.Lloc_00204c:
    vpop {d8}
    pop {r4, r5, r6, pc}

@ File offset 0x2054.
.Lloc_002054:
    ldr r4, [r0, #172]
    cmp r4, #0
    beq .Lloc_00204c
    vldr s16, [r0, #180]
    ldr r0, [r4, #4]
    mov r5, #2
    cmn r0, #1
    beq .Lloc_002044
    b .Lloc_002004

@ File offset 0x2078.
.type sub_002078, %function
sub_002078:
    ldr r2, .Lloc_0020b8
    push {r4, lr}
    sub r4, r0, #160
    add r1, r2, #108
    add r3, r2, #128
    str r2, [r0, #-160]
    stm r0, {r1, r3}
    ldr r0, [r0, #16]
    bl import_veneer_000288
    ldr r0, [r4, #176]
    mov r1, #0
    str r1, [r0, #144]
    mov r0, r4
    bl import_veneer_0001e8
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x20b8.
.Lloc_0020b8:
    .fill 0x4, 1, 0x00

@ File offset 0x20bc.
.type sub_0020bc, %function
sub_0020bc:
    ldr r3, .Lloc_0020f8
    push {r4, lr}
    sub r4, r0, #160
    add r1, r3, #108
    add r2, r3, #128
    str r3, [r0, #-160]
    stm r0, {r1, r2}
    ldr r0, [r0, #16]
    bl import_veneer_000288
    ldr r0, [r4, #176]
    mov r1, #0
    str r1, [r0, #144]
    mov r0, r4
    pop {r4, lr}
    b import_veneer_0001e8

@ File offset 0x20f8.
.Lloc_0020f8:
    .fill 0x4, 1, 0x00

@ File offset 0x20fc.
.type sub_0020fc, %function
sub_0020fc:
    push {r4, r5, r6, lr}
    sub r5, r0, #164
    ldr r0, [r0, #-164]
    mov r6, r1
    mov r4, #1
    ldr r1, [r0, #32]
    mov r0, r5
    blx r1
    cmp r0, #0
    movne r4, #0
    bne .Lloc_002160
    mov r0, r5
    bl import_veneer_0001f0
    cmp r0, #0
    beq .Lloc_002160
    mov r2, #0
    mov r1, #32
    mov r0, r6
    bl import_veneer_0001f8
    cmp r0, #0
    beq .Lloc_002160
    ldr r0, [r5, #16]
    mov r1, #0
    bl import_veneer_000200
    mov r4, #0

@ File offset 0x2160.
.Lloc_002160:
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x2168.
.type sub_002168, %function
sub_002168:
    push {r4, r5, r6, lr}
    sub r2, r0, #164
    cmp r1, #0
    vpush {d8}
    mov r0, #1
    bne .Lloc_0021c0
    ldr r4, [r2, #172]
    cmp r4, #0
    beq .Lloc_0021bc
    ldr r0, [r4, #4]
    vldr s16, [r2, #180]
    mov r5, #0
    cmn r0, #1
    beq .Lloc_0021b4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000220

@ File offset 0x21b4.
.Lloc_0021b4:
    str r5, [r4, #4]
    vstr s16, [r4, #8]

@ File offset 0x21bc.
.Lloc_0021bc:
    mov r0, #0

@ File offset 0x21c0.
.Lloc_0021c0:
    vpop {d8}
    pop {r4, r5, r6, pc}

@ File offset 0x21c8.
.type sub_0021c8, %function
sub_0021c8:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_empty_callback_at_0003c8, 4
#else
    bx lr
#endif

@ File offset 0x21cc.
.type sub_0021cc, %function
sub_0021cc:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_empty_callback_at_0003c8, 4
#else
    bx lr
#endif

@ File offset 0x21d0.
.type sub_0021d0, %function
sub_0021d0:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_empty_callback_at_0003c8, 4
#else
    bx lr
#endif

@ File offset 0x21d4.
.type sub_0021d4, %function
sub_0021d4:
    ldr r0, [r0, #12]
    cmp r0, #0
    movne r1, #1
    strbne r1, [r0, #64]
    bx lr

@ File offset 0x21e8.
.type sub_0021e8, %function
sub_0021e8:
    ldr r0, [r0, #12]
    cmp r0, #0
    movne r1, #1
    strbne r1, [r0, #61]
    bx lr

@ File offset 0x21fc.
.type sub_0021fc, %function
sub_0021fc:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_empty_callback_at_0003c8, 4
#else
    bx lr
#endif

@ File offset 0x2200.
.type sub_002200, %function
sub_002200:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_empty_callback_at_0003c8, 4
#else
    bx lr
#endif

@ File offset 0x2204.
.type sub_002204, %function
sub_002204:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_empty_callback_at_0003c8, 4
#else
    bx lr
#endif

@ File offset 0x2208.
.type sub_002208, %function
sub_002208:
    ldr r0, [r0, #12]
    cmp r0, #0
    movne r1, #1
    strbne r1, [r0, #62]
    bx lr

@ File offset 0x221c.
.type sub_00221c, %function
sub_00221c:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_empty_callback_at_0003c8, 4
#else
    bx lr
#endif

@ File offset 0x2220.
.type sub_002220, %function
sub_002220:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_empty_callback_at_0003c8, 4
#else
    bx lr
#endif

@ File offset 0x2224.
.type sub_002224, %function
sub_002224:
    ldr r0, [r0, #12]
    cmp r0, #0
    movne r1, #1
    strbne r1, [r0, #65]
    bx lr

@ File offset 0x2238.
.type sub_002238, %function
sub_002238:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_empty_callback_at_0003c8, 4
#else
    bx lr
#endif

@ File offset 0x223c.
.type sub_00223c, %function
sub_00223c:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_empty_callback_at_0003c8, 4
#else
    bx lr
#endif

@ File offset 0x2240.
.type sub_002240, %function
sub_002240:
    ldr r2, .Lloc_002290
    push {r4, lr}
    sub r4, r0, #32
    ldr r0, [r0, #20]
    add r1, r2, #104
    str r1, [r4, #32]
    cmp r0, #0
    str r2, [r4]
    blne import_veneer_0001c0
    ldr r1, .Lloc_002294
    ldr r0, [r4, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_002284
    bl import_veneer_000180
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x2284.
.Lloc_002284:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x2290.
.Lloc_002290:
    .fill 0x4, 1, 0x00

@ File offset 0x2294.
.Lloc_002294:
    .fill 0x4, 1, 0x00

@ File offset 0x2298.
.type sub_002298, %function
sub_002298:
    ldr r1, .Lloc_0022e4
    push {r4, lr}
    sub r4, r0, #32
    ldr r0, [r0, #20]
    add r2, r1, #104
    str r1, [r4]
    cmp r0, #0
    str r2, [r4, #32]
    blne import_veneer_0001c0
    ldr r1, .Lloc_0022e8
    ldr r0, [r4, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_0022dc
    bl import_veneer_000180
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x22dc.
.Lloc_0022dc:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x22e4.
.Lloc_0022e4:
    .fill 0x4, 1, 0x00

@ File offset 0x22e8.
.Lloc_0022e8:
    .fill 0x4, 1, 0x00

@ File offset 0x22ec.
.type sub_0022ec, %function
sub_0022ec:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_initialize_scenegraph_at_0022ec, 0x2c0
    .set .Lloc_002350, sub_0022ec + 0x64
    .set .Lloc_002380, sub_0022ec + 0x94
    .set .Lloc_0023a8, sub_0022ec + 0xbc
    .set .Lloc_0023fc, sub_0022ec + 0x110
    .set .Lloc_00242c, sub_0022ec + 0x140
    .set .Lloc_002454, sub_0022ec + 0x168
    .set .Lloc_0024a8, sub_0022ec + 0x1bc
    .set .Lloc_0024d8, sub_0022ec + 0x1ec
    .set .Lloc_002508, sub_0022ec + 0x21c
    .set .Lliteral_002510, sub_0022ec + 0x224
    .set .Lliteral_002514, sub_0022ec + 0x228
    .set .Lloc_002518, sub_0022ec + 0x22c
    .set .Lloc_00251c, sub_0022ec + 0x230
    .set .Lloc_002520, sub_0022ec + 0x234
    .set .Lloc_002524, sub_0022ec + 0x238
    .set .Ldata_002528, sub_0022ec + 0x23c
    .set .Lloc_002538, sub_0022ec + 0x24c
    .set .Lloc_00253c, sub_0022ec + 0x250
    .set .Lloc_002540, sub_0022ec + 0x254
    .set .Lloc_002544, sub_0022ec + 0x258
    .set .Ldata_002548, sub_0022ec + 0x25c
    .set .Lloc_002564, sub_0022ec + 0x278
    .set .Lloc_002568, sub_0022ec + 0x27c
    .set .Lloc_00256c, sub_0022ec + 0x280
    .set .Lloc_002570, sub_0022ec + 0x284
    .set .Ldata_002574, sub_0022ec + 0x288
    .set .Lloc_0025a8, sub_0022ec + 0x2bc
#else
    ldr r0, .Lloc_002518
    vldr s0, .Lliteral_002510
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00251c
    ldr r4, .Lliteral_002514
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0023a8
    ldr r0, .Lloc_00251c
    bl import_veneer_000380
    cmp r0, #0
    beq .Lloc_0023a8
    ldr r0, .Lloc_002520
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002380
    ldr r0, .Lloc_002520
    bl import_veneer_000380
    cmp r0, #0
    beq .Lloc_002380
    ldr r1, .Lloc_002524
    add r0, pc, #472  @ .Ldata_002528
    str r4, [r1]

@ File offset 0x2350.
.Lloc_002350:
    ldr r2, [r1]
    ldr r3, .Lliteral_002514
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002350
    ldr r0, .Lloc_002520
    bl import_veneer_000388

@ File offset 0x2380.
.Lloc_002380:
    ldr r0, .Lloc_002524
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000390
    ldr r0, .Lloc_002538
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00251c
    bl import_veneer_000388

@ File offset 0x23a8.
.Lloc_0023a8:
    ldr r0, .Lloc_00253c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002454
    ldr r0, .Lloc_00253c
    bl import_veneer_000380
    cmp r0, #0
    nop {0}
    beq .Lloc_002454
    ldr r0, .Lloc_002540
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00242c
    ldr r0, .Lloc_002540
    bl import_veneer_000380
    cmp r0, #0
    nop {0}
    beq .Lloc_00242c
    ldr r1, .Lloc_002544
    add r0, pc, #332  @ .Ldata_002548
    str r4, [r1]

@ File offset 0x23fc.
.Lloc_0023fc:
    ldr r2, [r1]
    ldr r3, .Lliteral_002514
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0023fc
    ldr r0, .Lloc_002540
    bl import_veneer_000388

@ File offset 0x242c.
.Lloc_00242c:
    ldr r0, .Lloc_002544
    ldr r1, .Lloc_002538
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000390
    ldr r0, .Lloc_002564
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00253c
    bl import_veneer_000388

@ File offset 0x2454.
.Lloc_002454:
    ldr r0, .Lloc_002568
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002508
    ldr r0, .Lloc_002568
    bl import_veneer_000380
    cmp r0, #0
    nop {0}
    beq .Lloc_002508
    ldr r0, .Lloc_00256c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0024d8
    ldr r0, .Lloc_00256c
    bl import_veneer_000380
    cmp r0, #0
    nop {0}
    beq .Lloc_0024d8
    ldr r1, .Lloc_002570
    add r0, pc, #204  @ .Ldata_002574
    str r4, [r1]

@ File offset 0x24a8.
.Lloc_0024a8:
    ldr r2, [r1]
    ldr r3, .Lliteral_002514
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0024a8
    ldr r0, .Lloc_00256c
    bl import_veneer_000388

@ File offset 0x24d8.
.Lloc_0024d8:
    ldr r0, .Lloc_002570
    ldr r1, .Lloc_002564
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000390
    ldr r0, .Lloc_0025a8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_002568
    pop {r4, lr}
    b import_veneer_000388

@ File offset 0x2508.
.Lloc_002508:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x2510.
.Lliteral_002510:
    .word 0x3f32b8c3

@ File offset 0x2514.
.Lliteral_002514:
    .word 0x01000193

@ File offset 0x2518.
.Lloc_002518:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x251c.
.Lloc_00251c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x2520.
.Lloc_002520:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x2524.
.Lloc_002524:
    .fill 0x4, 1, 0x00

@ File offset 0x2528.
.Ldata_002528:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x2538.
.Lloc_002538:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x253c.
.Lloc_00253c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x2540.
.Lloc_002540:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x2544.
.Lloc_002544:
    .fill 0x4, 1, 0x00

@ File offset 0x2548.
.Ldata_002548:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x2564.
.Lloc_002564:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x2568.
.Lloc_002568:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x256c.
.Lloc_00256c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x2570.
.Lloc_002570:
    .fill 0x4, 1, 0x00

@ File offset 0x2574.
.Ldata_002574:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x25a8.
.Lloc_0025a8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x25ac.
.type sub_0025ac, %function
sub_0025ac:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_initialize_scenegraph_at_0025ac, 0x2c0
    .set .Lloc_002610, sub_0025ac + 0x64
    .set .Lloc_002640, sub_0025ac + 0x94
    .set .Lloc_002668, sub_0025ac + 0xbc
    .set .Lloc_0026bc, sub_0025ac + 0x110
    .set .Lloc_0026ec, sub_0025ac + 0x140
    .set .Lloc_002714, sub_0025ac + 0x168
    .set .Lloc_002768, sub_0025ac + 0x1bc
    .set .Lloc_002798, sub_0025ac + 0x1ec
    .set .Lloc_0027c8, sub_0025ac + 0x21c
    .set .Lliteral_0027d0, sub_0025ac + 0x224
    .set .Lliteral_0027d4, sub_0025ac + 0x228
    .set .Lloc_0027d8, sub_0025ac + 0x22c
    .set .Lloc_0027dc, sub_0025ac + 0x230
    .set .Lloc_0027e0, sub_0025ac + 0x234
    .set .Lloc_0027e4, sub_0025ac + 0x238
    .set .Ldata_0027e8, sub_0025ac + 0x23c
    .set .Lloc_0027f8, sub_0025ac + 0x24c
    .set .Lloc_0027fc, sub_0025ac + 0x250
    .set .Lloc_002800, sub_0025ac + 0x254
    .set .Lloc_002804, sub_0025ac + 0x258
    .set .Ldata_002808, sub_0025ac + 0x25c
    .set .Lloc_002824, sub_0025ac + 0x278
    .set .Lloc_002828, sub_0025ac + 0x27c
    .set .Lloc_00282c, sub_0025ac + 0x280
    .set .Lloc_002830, sub_0025ac + 0x284
    .set .Ldata_002834, sub_0025ac + 0x288
    .set .Lloc_002868, sub_0025ac + 0x2bc
#else
    ldr r0, .Lloc_0027d8
    vldr s0, .Lliteral_0027d0
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0027dc
    ldr r4, .Lliteral_0027d4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002668
    ldr r0, .Lloc_0027dc
    bl import_veneer_000380
    cmp r0, #0
    beq .Lloc_002668
    ldr r0, .Lloc_0027e0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002640
    ldr r0, .Lloc_0027e0
    bl import_veneer_000380
    cmp r0, #0
    beq .Lloc_002640
    ldr r1, .Lloc_0027e4
    add r0, pc, #472  @ .Ldata_0027e8
    str r4, [r1]

@ File offset 0x2610.
.Lloc_002610:
    ldr r2, [r1]
    ldr r3, .Lliteral_0027d4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002610
    ldr r0, .Lloc_0027e0
    bl import_veneer_000388

@ File offset 0x2640.
.Lloc_002640:
    ldr r0, .Lloc_0027e4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000390
    ldr r0, .Lloc_0027f8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0027dc
    bl import_veneer_000388

@ File offset 0x2668.
.Lloc_002668:
    ldr r0, .Lloc_0027fc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002714
    ldr r0, .Lloc_0027fc
    bl import_veneer_000380
    cmp r0, #0
    nop {0}
    beq .Lloc_002714
    ldr r0, .Lloc_002800
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0026ec
    ldr r0, .Lloc_002800
    bl import_veneer_000380
    cmp r0, #0
    nop {0}
    beq .Lloc_0026ec
    ldr r1, .Lloc_002804
    add r0, pc, #332  @ .Ldata_002808
    str r4, [r1]

@ File offset 0x26bc.
.Lloc_0026bc:
    ldr r2, [r1]
    ldr r3, .Lliteral_0027d4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0026bc
    ldr r0, .Lloc_002800
    bl import_veneer_000388

@ File offset 0x26ec.
.Lloc_0026ec:
    ldr r0, .Lloc_002804
    ldr r1, .Lloc_0027f8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000390
    ldr r0, .Lloc_002824
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0027fc
    bl import_veneer_000388

@ File offset 0x2714.
.Lloc_002714:
    ldr r0, .Lloc_002828
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0027c8
    ldr r0, .Lloc_002828
    bl import_veneer_000380
    cmp r0, #0
    nop {0}
    beq .Lloc_0027c8
    ldr r0, .Lloc_00282c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002798
    ldr r0, .Lloc_00282c
    bl import_veneer_000380
    cmp r0, #0
    nop {0}
    beq .Lloc_002798
    ldr r1, .Lloc_002830
    add r0, pc, #204  @ .Ldata_002834
    str r4, [r1]

@ File offset 0x2768.
.Lloc_002768:
    ldr r2, [r1]
    ldr r3, .Lliteral_0027d4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002768
    ldr r0, .Lloc_00282c
    bl import_veneer_000388

@ File offset 0x2798.
.Lloc_002798:
    ldr r0, .Lloc_002830
    ldr r1, .Lloc_002824
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000390
    ldr r0, .Lloc_002868
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_002828
    pop {r4, lr}
    b import_veneer_000388

@ File offset 0x27c8.
.Lloc_0027c8:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x27d0.
.Lliteral_0027d0:
    .word 0x3f32b8c3

@ File offset 0x27d4.
.Lliteral_0027d4:
    .word 0x01000193

@ File offset 0x27d8.
.Lloc_0027d8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x27dc.
.Lloc_0027dc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x27e0.
.Lloc_0027e0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x27e4.
.Lloc_0027e4:
    .fill 0x4, 1, 0x00

@ File offset 0x27e8.
.Ldata_0027e8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x27f8.
.Lloc_0027f8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x27fc.
.Lloc_0027fc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x2800.
.Lloc_002800:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x2804.
.Lloc_002804:
    .fill 0x4, 1, 0x00

@ File offset 0x2808.
.Ldata_002808:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x2824.
.Lloc_002824:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x2828.
.Lloc_002828:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x282c.
.Lloc_00282c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x2830.
.Lloc_002830:
    .fill 0x4, 1, 0x00

@ File offset 0x2834.
.Ldata_002834:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x2868.
.Lloc_002868:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x286c.
.type sub_00286c, %function
sub_00286c:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_forward_at_00286c, 0x4
#else
    b import_veneer_0002b0
#endif

@ File offset 0x2870.
.type sub_002870, %function
sub_002870:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_call_and_return_at_002870_uint32, 0x34
    .set .Lloc_0028a0, sub_002870 + 0x30
#else
    push {r4, r5, r6, lr}
    mov r5, r1
    mov r4, r2
    bl import_veneer_000398
    ldr r1, .Lloc_0028a0
    str r1, [r0]
    str r5, [r0, #36]
    ldr r1, [r4, #4]
    str r1, [r0, #40]
    ldr r1, [r4, #8]
    str r1, [r0, #44]
    pop {r4, r5, r6, pc}

@ File offset 0x28a0.
.Lloc_0028a0:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x28a4.
.type sub_0028a4, %function
sub_0028a4:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    mov r7, r1
    mov r9, #0
    ldr r0, [r0, #176]
    mov r5, r2
    mov r6, r3
    strb r9, [r0, #166]
    ldr r0, [r0, #148]
    add r0, r0, #140
    bl import_veneer_000208
    ldr r0, [r4, #168]
    mov r1, r7
    mov r8, #1
    mov r2, r5
    ldr r0, [r0, #48]
    bl import_veneer_000210
    str r9, [sp]
    ldr ip, [r4, #176]
    mov r1, r0
    mov r3, r6
    mov r2, r8
    mov r0, ip
    bl import_veneer_000218
    str r5, [r4, #180]
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x290c.
.type sub_00290c, %function
sub_00290c:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_call_and_return_value_at_00290c, 0x1c
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #16]
    mov r5, r1
    bl import_veneer_000280
    str r5, [r4, #16]
    pop {r4, r5, r6, pc}
#endif

@ File offset 0x2928.
.type sub_002928, %function
sub_002928:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_call_and_return_value_at_002928, 0x1c
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #12]
    mov r5, r1
    bl import_veneer_000280
    str r5, [r4, #12]
    pop {r4, r5, r6, pc}
#endif

@ File offset 0x2944.
.type sub_002944, %function
sub_002944:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    ldr r1, [r4, #12]
    cmp r0, r1
    beq .Lloc_00298c

@ File offset 0x295c.
.Lloc_00295c:
    mov r0, r1
    bl import_veneer_0003a0
    movs r5, r0
    nop {0}
    beq .Lloc_00297c
    ldr r0, [r4, #12]
    bl import_veneer_000288
    str r5, [r4, #12]

@ File offset 0x297c.
.Lloc_00297c:
    ldr r0, [r4, #4]
    ldr r1, [r4, #12]
    cmp r0, r1
    bne .Lloc_00295c

@ File offset 0x298c.
.Lloc_00298c:
    ldr r0, [r4, #8]
    ldr r1, [r4, #16]
    cmp r0, r1
    beq .Lloc_0029cc

@ File offset 0x299c.
.Lloc_00299c:
    mov r0, r1
    bl import_veneer_0003a0
    movs r5, r0
    nop {0}
    beq .Lloc_0029bc
    ldr r0, [r4, #16]
    bl import_veneer_000288
    str r5, [r4, #16]

@ File offset 0x29bc.
.Lloc_0029bc:
    ldr r0, [r4, #8]
    ldr r1, [r4, #16]
    cmp r0, r1
    bne .Lloc_00299c

@ File offset 0x29cc.
.Lloc_0029cc:
    pop {r4, r5, r6, pc}

@ File offset 0x29d0.
.type sub_0029d0, %function
sub_0029d0:
    push {r4, lr}
    mov r4, r0
    bl import_veneer_0003a8
    ldr r0, [r4, #44]
    pop {r4, lr}
    mov r0, r0

@ File offset 0x29e8.
.type sub_0029e8, %function
sub_0029e8:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_call_sequence_at_0029e8_uint32, 0x3c
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    mov r1, #0
    bl import_veneer_0002f0
    ldr r0, [r4, #8]
    mov r1, #0
    bl import_veneer_0002f0
    ldr r0, [r4, #12]
    mov r1, #0
    bl import_veneer_0002f0
    ldr r0, [r4, #16]
    pop {r4, lr}
    mov r1, #0
    b import_veneer_0002f0
#endif

@ File offset 0x2a24.
.type sub_002a24, %function
sub_002a24:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_initialize_scenegraph_at_002a24, 0x2c0
    .set .Lloc_002a88, sub_002a24 + 0x64
    .set .Lloc_002ab8, sub_002a24 + 0x94
    .set .Lloc_002ae0, sub_002a24 + 0xbc
    .set .Lloc_002b34, sub_002a24 + 0x110
    .set .Lloc_002b64, sub_002a24 + 0x140
    .set .Lloc_002b8c, sub_002a24 + 0x168
    .set .Lloc_002be0, sub_002a24 + 0x1bc
    .set .Lloc_002c10, sub_002a24 + 0x1ec
    .set .Lloc_002c40, sub_002a24 + 0x21c
    .set .Lliteral_002c48, sub_002a24 + 0x224
    .set .Lliteral_002c4c, sub_002a24 + 0x228
    .set .Lloc_002c50, sub_002a24 + 0x22c
    .set .Lloc_002c54, sub_002a24 + 0x230
    .set .Lloc_002c58, sub_002a24 + 0x234
    .set .Lloc_002c5c, sub_002a24 + 0x238
    .set .Ldata_002c60, sub_002a24 + 0x23c
    .set .Lloc_002c70, sub_002a24 + 0x24c
    .set .Lloc_002c74, sub_002a24 + 0x250
    .set .Lloc_002c78, sub_002a24 + 0x254
    .set .Lloc_002c7c, sub_002a24 + 0x258
    .set .Ldata_002c80, sub_002a24 + 0x25c
    .set .Lloc_002c9c, sub_002a24 + 0x278
    .set .Lloc_002ca0, sub_002a24 + 0x27c
    .set .Lloc_002ca4, sub_002a24 + 0x280
    .set .Lloc_002ca8, sub_002a24 + 0x284
    .set .Ldata_002cac, sub_002a24 + 0x288
    .set .Lloc_002ce0, sub_002a24 + 0x2bc
#else
    ldr r0, .Lloc_002c50
    vldr s0, .Lliteral_002c48
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_002c54
    ldr r4, .Lliteral_002c4c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002ae0
    ldr r0, .Lloc_002c54
    bl import_veneer_000380
    cmp r0, #0
    beq .Lloc_002ae0
    ldr r0, .Lloc_002c58
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002ab8
    ldr r0, .Lloc_002c58
    bl import_veneer_000380
    cmp r0, #0
    beq .Lloc_002ab8
    ldr r1, .Lloc_002c5c
    add r0, pc, #472  @ .Ldata_002c60
    str r4, [r1]

@ File offset 0x2a88.
.Lloc_002a88:
    ldr r2, [r1]
    ldr r3, .Lliteral_002c4c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002a88
    ldr r0, .Lloc_002c58
    bl import_veneer_000388

@ File offset 0x2ab8.
.Lloc_002ab8:
    ldr r0, .Lloc_002c5c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000390
    ldr r0, .Lloc_002c70
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002c54
    bl import_veneer_000388

@ File offset 0x2ae0.
.Lloc_002ae0:
    ldr r0, .Lloc_002c74
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002b8c
    ldr r0, .Lloc_002c74
    bl import_veneer_000380
    cmp r0, #0
    nop {0}
    beq .Lloc_002b8c
    ldr r0, .Lloc_002c78
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002b64
    ldr r0, .Lloc_002c78
    bl import_veneer_000380
    cmp r0, #0
    nop {0}
    beq .Lloc_002b64
    ldr r1, .Lloc_002c7c
    add r0, pc, #332  @ .Ldata_002c80
    str r4, [r1]

@ File offset 0x2b34.
.Lloc_002b34:
    ldr r2, [r1]
    ldr r3, .Lliteral_002c4c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002b34
    ldr r0, .Lloc_002c78
    bl import_veneer_000388

@ File offset 0x2b64.
.Lloc_002b64:
    ldr r0, .Lloc_002c7c
    ldr r1, .Lloc_002c70
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000390
    ldr r0, .Lloc_002c9c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002c74
    bl import_veneer_000388

@ File offset 0x2b8c.
.Lloc_002b8c:
    ldr r0, .Lloc_002ca0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002c40
    ldr r0, .Lloc_002ca0
    bl import_veneer_000380
    cmp r0, #0
    nop {0}
    beq .Lloc_002c40
    ldr r0, .Lloc_002ca4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002c10
    ldr r0, .Lloc_002ca4
    bl import_veneer_000380
    cmp r0, #0
    nop {0}
    beq .Lloc_002c10
    ldr r1, .Lloc_002ca8
    add r0, pc, #204  @ .Ldata_002cac
    str r4, [r1]

@ File offset 0x2be0.
.Lloc_002be0:
    ldr r2, [r1]
    ldr r3, .Lliteral_002c4c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002be0
    ldr r0, .Lloc_002ca4
    bl import_veneer_000388

@ File offset 0x2c10.
.Lloc_002c10:
    ldr r0, .Lloc_002ca8
    ldr r1, .Lloc_002c9c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000390
    ldr r0, .Lloc_002ce0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_002ca0
    pop {r4, lr}
    b import_veneer_000388

@ File offset 0x2c40.
.Lloc_002c40:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x2c48.
.Lliteral_002c48:
    .word 0x3f32b8c3

@ File offset 0x2c4c.
.Lliteral_002c4c:
    .word 0x01000193

@ File offset 0x2c50.
.Lloc_002c50:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x2c54.
.Lloc_002c54:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x2c58.
.Lloc_002c58:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x2c5c.
.Lloc_002c5c:
    .fill 0x4, 1, 0x00

@ File offset 0x2c60.
.Ldata_002c60:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x2c70.
.Lloc_002c70:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x2c74.
.Lloc_002c74:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x2c78.
.Lloc_002c78:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x2c7c.
.Lloc_002c7c:
    .fill 0x4, 1, 0x00

@ File offset 0x2c80.
.Ldata_002c80:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x2c9c.
.Lloc_002c9c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x2ca0.
.Lloc_002ca0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x2ca4.
.Lloc_002ca4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x2ca8.
.Lloc_002ca8:
    .fill 0x4, 1, 0x00

@ File offset 0x2cac.
.Ldata_002cac:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x2ce0.
.Lloc_002ce0:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x2ce4.
.type sub_002ce4, %function
sub_002ce4:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_initialize_scenegraph_at_002ce4, 0x2c0
    .set .Lloc_002d48, sub_002ce4 + 0x64
    .set .Lloc_002d78, sub_002ce4 + 0x94
    .set .Lloc_002da0, sub_002ce4 + 0xbc
    .set .Lloc_002df4, sub_002ce4 + 0x110
    .set .Lloc_002e24, sub_002ce4 + 0x140
    .set .Lloc_002e4c, sub_002ce4 + 0x168
    .set .Lloc_002ea0, sub_002ce4 + 0x1bc
    .set .Lloc_002ed0, sub_002ce4 + 0x1ec
    .set .Lloc_002f00, sub_002ce4 + 0x21c
    .set .Lliteral_002f08, sub_002ce4 + 0x224
    .set .Lliteral_002f0c, sub_002ce4 + 0x228
    .set .Lloc_002f10, sub_002ce4 + 0x22c
    .set .Lloc_002f14, sub_002ce4 + 0x230
    .set .Lloc_002f18, sub_002ce4 + 0x234
    .set .Lloc_002f1c, sub_002ce4 + 0x238
    .set .Ldata_002f20, sub_002ce4 + 0x23c
    .set .Lloc_002f30, sub_002ce4 + 0x24c
    .set .Lloc_002f34, sub_002ce4 + 0x250
    .set .Lloc_002f38, sub_002ce4 + 0x254
    .set .Lloc_002f3c, sub_002ce4 + 0x258
    .set .Ldata_002f40, sub_002ce4 + 0x25c
    .set .Lloc_002f5c, sub_002ce4 + 0x278
    .set .Lloc_002f60, sub_002ce4 + 0x27c
    .set .Lloc_002f64, sub_002ce4 + 0x280
    .set .Lloc_002f68, sub_002ce4 + 0x284
    .set .Ldata_002f6c, sub_002ce4 + 0x288
    .set .Lloc_002fa0, sub_002ce4 + 0x2bc
#else
    ldr r0, .Lloc_002f10
    vldr s0, .Lliteral_002f08
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_002f14
    ldr r4, .Lliteral_002f0c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002da0
    ldr r0, .Lloc_002f14
    bl import_veneer_000380
    cmp r0, #0
    beq .Lloc_002da0
    ldr r0, .Lloc_002f18
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002d78
    ldr r0, .Lloc_002f18
    bl import_veneer_000380
    cmp r0, #0
    beq .Lloc_002d78
    ldr r1, .Lloc_002f1c
    add r0, pc, #472  @ .Ldata_002f20
    str r4, [r1]

@ File offset 0x2d48.
.Lloc_002d48:
    ldr r2, [r1]
    ldr r3, .Lliteral_002f0c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002d48
    ldr r0, .Lloc_002f18
    bl import_veneer_000388

@ File offset 0x2d78.
.Lloc_002d78:
    ldr r0, .Lloc_002f1c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000390
    ldr r0, .Lloc_002f30
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002f14
    bl import_veneer_000388

@ File offset 0x2da0.
.Lloc_002da0:
    ldr r0, .Lloc_002f34
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002e4c
    ldr r0, .Lloc_002f34
    bl import_veneer_000380
    cmp r0, #0
    nop {0}
    beq .Lloc_002e4c
    ldr r0, .Lloc_002f38
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002e24
    ldr r0, .Lloc_002f38
    bl import_veneer_000380
    cmp r0, #0
    nop {0}
    beq .Lloc_002e24
    ldr r1, .Lloc_002f3c
    add r0, pc, #332  @ .Ldata_002f40
    str r4, [r1]

@ File offset 0x2df4.
.Lloc_002df4:
    ldr r2, [r1]
    ldr r3, .Lliteral_002f0c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002df4
    ldr r0, .Lloc_002f38
    bl import_veneer_000388

@ File offset 0x2e24.
.Lloc_002e24:
    ldr r0, .Lloc_002f3c
    ldr r1, .Lloc_002f30
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000390
    ldr r0, .Lloc_002f5c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002f34
    bl import_veneer_000388

@ File offset 0x2e4c.
.Lloc_002e4c:
    ldr r0, .Lloc_002f60
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002f00
    ldr r0, .Lloc_002f60
    bl import_veneer_000380
    cmp r0, #0
    nop {0}
    beq .Lloc_002f00
    ldr r0, .Lloc_002f64
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002ed0
    ldr r0, .Lloc_002f64
    bl import_veneer_000380
    cmp r0, #0
    nop {0}
    beq .Lloc_002ed0
    ldr r1, .Lloc_002f68
    add r0, pc, #204  @ .Ldata_002f6c
    str r4, [r1]

@ File offset 0x2ea0.
.Lloc_002ea0:
    ldr r2, [r1]
    ldr r3, .Lliteral_002f0c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002ea0
    ldr r0, .Lloc_002f64
    bl import_veneer_000388

@ File offset 0x2ed0.
.Lloc_002ed0:
    ldr r0, .Lloc_002f68
    ldr r1, .Lloc_002f5c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000390
    ldr r0, .Lloc_002fa0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_002f60
    pop {r4, lr}
    b import_veneer_000388

@ File offset 0x2f00.
.Lloc_002f00:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x2f08.
.Lliteral_002f08:
    .word 0x3f32b8c3

@ File offset 0x2f0c.
.Lliteral_002f0c:
    .word 0x01000193

@ File offset 0x2f10.
.Lloc_002f10:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x2f14.
.Lloc_002f14:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x2f18.
.Lloc_002f18:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x2f1c.
.Lloc_002f1c:
    .fill 0x4, 1, 0x00

@ File offset 0x2f20.
.Ldata_002f20:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x2f30.
.Lloc_002f30:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x2f34.
.Lloc_002f34:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x2f38.
.Lloc_002f38:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x2f3c.
.Lloc_002f3c:
    .fill 0x4, 1, 0x00

@ File offset 0x2f40.
.Ldata_002f40:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x2f5c.
.Lloc_002f5c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x2f60.
.Lloc_002f60:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x2f64.
.Lloc_002f64:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x2f68.
.Lloc_002f68:
    .fill 0x4, 1, 0x00

@ File offset 0x2f6c.
.Ldata_002f6c:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x2fa0.
.Lloc_002fa0:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x2fa4.
.type sub_002fa4, %function
sub_002fa4:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_initialize_scenegraph_at_002fa4, 0x2c0
    .set .Lloc_003008, sub_002fa4 + 0x64
    .set .Lloc_003038, sub_002fa4 + 0x94
    .set .Lloc_003060, sub_002fa4 + 0xbc
    .set .Lloc_0030b4, sub_002fa4 + 0x110
    .set .Lloc_0030e4, sub_002fa4 + 0x140
    .set .Lloc_00310c, sub_002fa4 + 0x168
    .set .Lloc_003160, sub_002fa4 + 0x1bc
    .set .Lloc_003190, sub_002fa4 + 0x1ec
    .set .Lloc_0031c0, sub_002fa4 + 0x21c
    .set .Lliteral_0031c8, sub_002fa4 + 0x224
    .set .Lliteral_0031cc, sub_002fa4 + 0x228
    .set .Lloc_0031d0, sub_002fa4 + 0x22c
    .set .Lloc_0031d4, sub_002fa4 + 0x230
    .set .Lloc_0031d8, sub_002fa4 + 0x234
    .set .Lloc_0031dc, sub_002fa4 + 0x238
    .set .Ldata_0031e0, sub_002fa4 + 0x23c
    .set .Lloc_0031f0, sub_002fa4 + 0x24c
    .set .Lloc_0031f4, sub_002fa4 + 0x250
    .set .Lloc_0031f8, sub_002fa4 + 0x254
    .set .Lloc_0031fc, sub_002fa4 + 0x258
    .set .Ldata_003200, sub_002fa4 + 0x25c
    .set .Lloc_00321c, sub_002fa4 + 0x278
    .set .Lloc_003220, sub_002fa4 + 0x27c
    .set .Lloc_003224, sub_002fa4 + 0x280
    .set .Lloc_003228, sub_002fa4 + 0x284
    .set .Ldata_00322c, sub_002fa4 + 0x288
    .set .Lloc_003260, sub_002fa4 + 0x2bc
#else
    ldr r0, .Lloc_0031d0
    vldr s0, .Lliteral_0031c8
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0031d4
    ldr r4, .Lliteral_0031cc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003060
    ldr r0, .Lloc_0031d4
    bl import_veneer_000380
    cmp r0, #0
    beq .Lloc_003060
    ldr r0, .Lloc_0031d8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003038
    ldr r0, .Lloc_0031d8
    bl import_veneer_000380
    cmp r0, #0
    beq .Lloc_003038
    ldr r1, .Lloc_0031dc
    add r0, pc, #472  @ .Ldata_0031e0
    str r4, [r1]

@ File offset 0x3008.
.Lloc_003008:
    ldr r2, [r1]
    ldr r3, .Lliteral_0031cc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003008
    ldr r0, .Lloc_0031d8
    bl import_veneer_000388

@ File offset 0x3038.
.Lloc_003038:
    ldr r0, .Lloc_0031dc
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000390
    ldr r0, .Lloc_0031f0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0031d4
    bl import_veneer_000388

@ File offset 0x3060.
.Lloc_003060:
    ldr r0, .Lloc_0031f4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00310c
    ldr r0, .Lloc_0031f4
    bl import_veneer_000380
    cmp r0, #0
    nop {0}
    beq .Lloc_00310c
    ldr r0, .Lloc_0031f8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0030e4
    ldr r0, .Lloc_0031f8
    bl import_veneer_000380
    cmp r0, #0
    nop {0}
    beq .Lloc_0030e4
    ldr r1, .Lloc_0031fc
    add r0, pc, #332  @ .Ldata_003200
    str r4, [r1]

@ File offset 0x30b4.
.Lloc_0030b4:
    ldr r2, [r1]
    ldr r3, .Lliteral_0031cc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0030b4
    ldr r0, .Lloc_0031f8
    bl import_veneer_000388

@ File offset 0x30e4.
.Lloc_0030e4:
    ldr r0, .Lloc_0031fc
    ldr r1, .Lloc_0031f0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000390
    ldr r0, .Lloc_00321c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0031f4
    bl import_veneer_000388

@ File offset 0x310c.
.Lloc_00310c:
    ldr r0, .Lloc_003220
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0031c0
    ldr r0, .Lloc_003220
    bl import_veneer_000380
    cmp r0, #0
    nop {0}
    beq .Lloc_0031c0
    ldr r0, .Lloc_003224
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003190
    ldr r0, .Lloc_003224
    bl import_veneer_000380
    cmp r0, #0
    nop {0}
    beq .Lloc_003190
    ldr r1, .Lloc_003228
    add r0, pc, #204  @ .Ldata_00322c
    str r4, [r1]

@ File offset 0x3160.
.Lloc_003160:
    ldr r2, [r1]
    ldr r3, .Lliteral_0031cc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003160
    ldr r0, .Lloc_003224
    bl import_veneer_000388

@ File offset 0x3190.
.Lloc_003190:
    ldr r0, .Lloc_003228
    ldr r1, .Lloc_00321c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000390
    ldr r0, .Lloc_003260
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_003220
    pop {r4, lr}
    b import_veneer_000388

@ File offset 0x31c0.
.Lloc_0031c0:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x31c8.
.Lliteral_0031c8:
    .word 0x3f32b8c3

@ File offset 0x31cc.
.Lliteral_0031cc:
    .word 0x01000193

@ File offset 0x31d0.
.Lloc_0031d0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x31d4.
.Lloc_0031d4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x31d8.
.Lloc_0031d8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x31dc.
.Lloc_0031dc:
    .fill 0x4, 1, 0x00

@ File offset 0x31e0.
.Ldata_0031e0:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x31f0.
.Lloc_0031f0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x31f4.
.Lloc_0031f4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x31f8.
.Lloc_0031f8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x31fc.
.Lloc_0031fc:
    .fill 0x4, 1, 0x00

@ File offset 0x3200.
.Ldata_003200:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x321c.
.Lloc_00321c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x3220.
.Lloc_003220:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x3224.
.Lloc_003224:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x3228.
.Lloc_003228:
    .fill 0x4, 1, 0x00

@ File offset 0x322c.
.Ldata_00322c:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x3260.
.Lloc_003260:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x3264.
.type sub_003264, %function
sub_003264:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_initialize_scenegraph_at_003264, 0x2c0
    .set .Lloc_0032c8, sub_003264 + 0x64
    .set .Lloc_0032f8, sub_003264 + 0x94
    .set .Lloc_003320, sub_003264 + 0xbc
    .set .Lloc_003374, sub_003264 + 0x110
    .set .Lloc_0033a4, sub_003264 + 0x140
    .set .Lloc_0033cc, sub_003264 + 0x168
    .set .Lloc_003420, sub_003264 + 0x1bc
    .set .Lloc_003450, sub_003264 + 0x1ec
    .set .Lloc_003480, sub_003264 + 0x21c
    .set .Lliteral_003488, sub_003264 + 0x224
    .set .Lliteral_00348c, sub_003264 + 0x228
    .set .Lloc_003490, sub_003264 + 0x22c
    .set .Lloc_003494, sub_003264 + 0x230
    .set .Lloc_003498, sub_003264 + 0x234
    .set .Lloc_00349c, sub_003264 + 0x238
    .set .Ldata_0034a0, sub_003264 + 0x23c
    .set .Lloc_0034b0, sub_003264 + 0x24c
    .set .Lloc_0034b4, sub_003264 + 0x250
    .set .Lloc_0034b8, sub_003264 + 0x254
    .set .Lloc_0034bc, sub_003264 + 0x258
    .set .Ldata_0034c0, sub_003264 + 0x25c
    .set .Lloc_0034dc, sub_003264 + 0x278
    .set .Lloc_0034e0, sub_003264 + 0x27c
    .set .Lloc_0034e4, sub_003264 + 0x280
    .set .Lloc_0034e8, sub_003264 + 0x284
    .set .Ldata_0034ec, sub_003264 + 0x288
    .set .Lloc_003520, sub_003264 + 0x2bc
#else
    ldr r0, .Lloc_003490
    vldr s0, .Lliteral_003488
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_003494
    ldr r4, .Lliteral_00348c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003320
    ldr r0, .Lloc_003494
    bl import_veneer_000380
    cmp r0, #0
    beq .Lloc_003320
    ldr r0, .Lloc_003498
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0032f8
    ldr r0, .Lloc_003498
    bl import_veneer_000380
    cmp r0, #0
    beq .Lloc_0032f8
    ldr r1, .Lloc_00349c
    add r0, pc, #472  @ .Ldata_0034a0
    str r4, [r1]

@ File offset 0x32c8.
.Lloc_0032c8:
    ldr r2, [r1]
    ldr r3, .Lliteral_00348c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0032c8
    ldr r0, .Lloc_003498
    bl import_veneer_000388

@ File offset 0x32f8.
.Lloc_0032f8:
    ldr r0, .Lloc_00349c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000390
    ldr r0, .Lloc_0034b0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003494
    bl import_veneer_000388

@ File offset 0x3320.
.Lloc_003320:
    ldr r0, .Lloc_0034b4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0033cc
    ldr r0, .Lloc_0034b4
    bl import_veneer_000380
    cmp r0, #0
    nop {0}
    beq .Lloc_0033cc
    ldr r0, .Lloc_0034b8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0033a4
    ldr r0, .Lloc_0034b8
    bl import_veneer_000380
    cmp r0, #0
    nop {0}
    beq .Lloc_0033a4
    ldr r1, .Lloc_0034bc
    add r0, pc, #332  @ .Ldata_0034c0
    str r4, [r1]

@ File offset 0x3374.
.Lloc_003374:
    ldr r2, [r1]
    ldr r3, .Lliteral_00348c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003374
    ldr r0, .Lloc_0034b8
    bl import_veneer_000388

@ File offset 0x33a4.
.Lloc_0033a4:
    ldr r0, .Lloc_0034bc
    ldr r1, .Lloc_0034b0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000390
    ldr r0, .Lloc_0034dc
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0034b4
    bl import_veneer_000388

@ File offset 0x33cc.
.Lloc_0033cc:
    ldr r0, .Lloc_0034e0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003480
    ldr r0, .Lloc_0034e0
    bl import_veneer_000380
    cmp r0, #0
    nop {0}
    beq .Lloc_003480
    ldr r0, .Lloc_0034e4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003450
    ldr r0, .Lloc_0034e4
    bl import_veneer_000380
    cmp r0, #0
    nop {0}
    beq .Lloc_003450
    ldr r1, .Lloc_0034e8
    add r0, pc, #204  @ .Ldata_0034ec
    str r4, [r1]

@ File offset 0x3420.
.Lloc_003420:
    ldr r2, [r1]
    ldr r3, .Lliteral_00348c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003420
    ldr r0, .Lloc_0034e4
    bl import_veneer_000388

@ File offset 0x3450.
.Lloc_003450:
    ldr r0, .Lloc_0034e8
    ldr r1, .Lloc_0034dc
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000390
    ldr r0, .Lloc_003520
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0034e0
    pop {r4, lr}
    b import_veneer_000388

@ File offset 0x3480.
.Lloc_003480:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x3488.
.Lliteral_003488:
    .word 0x3f32b8c3

@ File offset 0x348c.
.Lliteral_00348c:
    .word 0x01000193

@ File offset 0x3490.
.Lloc_003490:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x3494.
.Lloc_003494:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x3498.
.Lloc_003498:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x349c.
.Lloc_00349c:
    .fill 0x4, 1, 0x00

@ File offset 0x34a0.
.Ldata_0034a0:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x34b0.
.Lloc_0034b0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x34b4.
.Lloc_0034b4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x34b8.
.Lloc_0034b8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x34bc.
.Lloc_0034bc:
    .fill 0x4, 1, 0x00

@ File offset 0x34c0.
.Ldata_0034c0:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x34dc.
.Lloc_0034dc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x34e0.
.Lloc_0034e0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x34e4.
.Lloc_0034e4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x34e8.
.Lloc_0034e8:
    .fill 0x4, 1, 0x00

@ File offset 0x34ec.
.Ldata_0034ec:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x3520.
.Lloc_003520:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x3524.
.type sub_003524, %function
sub_003524:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_initialize_scenegraph_at_003524, 0x2c0
    .set .Lloc_003588, sub_003524 + 0x64
    .set .Lloc_0035b8, sub_003524 + 0x94
    .set .Lloc_0035e0, sub_003524 + 0xbc
    .set .Lloc_003634, sub_003524 + 0x110
    .set .Lloc_003664, sub_003524 + 0x140
    .set .Lloc_00368c, sub_003524 + 0x168
    .set .Lloc_0036e0, sub_003524 + 0x1bc
    .set .Lloc_003710, sub_003524 + 0x1ec
    .set .Lloc_003740, sub_003524 + 0x21c
    .set .Lliteral_003748, sub_003524 + 0x224
    .set .Lliteral_00374c, sub_003524 + 0x228
    .set .Lloc_003750, sub_003524 + 0x22c
    .set .Lloc_003754, sub_003524 + 0x230
    .set .Lloc_003758, sub_003524 + 0x234
    .set .Lloc_00375c, sub_003524 + 0x238
    .set .Ldata_003760, sub_003524 + 0x23c
    .set .Lloc_003770, sub_003524 + 0x24c
    .set .Lloc_003774, sub_003524 + 0x250
    .set .Lloc_003778, sub_003524 + 0x254
    .set .Lloc_00377c, sub_003524 + 0x258
    .set .Ldata_003780, sub_003524 + 0x25c
    .set .Lloc_00379c, sub_003524 + 0x278
    .set .Lloc_0037a0, sub_003524 + 0x27c
    .set .Lloc_0037a4, sub_003524 + 0x280
    .set .Lloc_0037a8, sub_003524 + 0x284
    .set .Ldata_0037ac, sub_003524 + 0x288
    .set .Lloc_0037e0, sub_003524 + 0x2bc
#else
    ldr r0, .Lloc_003750
    vldr s0, .Lliteral_003748
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_003754
    ldr r4, .Lliteral_00374c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0035e0
    ldr r0, .Lloc_003754
    bl import_veneer_000380
    cmp r0, #0
    beq .Lloc_0035e0
    ldr r0, .Lloc_003758
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0035b8
    ldr r0, .Lloc_003758
    bl import_veneer_000380
    cmp r0, #0
    beq .Lloc_0035b8
    ldr r1, .Lloc_00375c
    add r0, pc, #472  @ .Ldata_003760
    str r4, [r1]

@ File offset 0x3588.
.Lloc_003588:
    ldr r2, [r1]
    ldr r3, .Lliteral_00374c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003588
    ldr r0, .Lloc_003758
    bl import_veneer_000388

@ File offset 0x35b8.
.Lloc_0035b8:
    ldr r0, .Lloc_00375c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000390
    ldr r0, .Lloc_003770
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003754
    bl import_veneer_000388

@ File offset 0x35e0.
.Lloc_0035e0:
    ldr r0, .Lloc_003774
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00368c
    ldr r0, .Lloc_003774
    bl import_veneer_000380
    cmp r0, #0
    nop {0}
    beq .Lloc_00368c
    ldr r0, .Lloc_003778
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003664
    ldr r0, .Lloc_003778
    bl import_veneer_000380
    cmp r0, #0
    nop {0}
    beq .Lloc_003664
    ldr r1, .Lloc_00377c
    add r0, pc, #332  @ .Ldata_003780
    str r4, [r1]

@ File offset 0x3634.
.Lloc_003634:
    ldr r2, [r1]
    ldr r3, .Lliteral_00374c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003634
    ldr r0, .Lloc_003778
    bl import_veneer_000388

@ File offset 0x3664.
.Lloc_003664:
    ldr r0, .Lloc_00377c
    ldr r1, .Lloc_003770
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000390
    ldr r0, .Lloc_00379c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003774
    bl import_veneer_000388

@ File offset 0x368c.
.Lloc_00368c:
    ldr r0, .Lloc_0037a0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003740
    ldr r0, .Lloc_0037a0
    bl import_veneer_000380
    cmp r0, #0
    nop {0}
    beq .Lloc_003740
    ldr r0, .Lloc_0037a4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003710
    ldr r0, .Lloc_0037a4
    bl import_veneer_000380
    cmp r0, #0
    nop {0}
    beq .Lloc_003710
    ldr r1, .Lloc_0037a8
    add r0, pc, #204  @ .Ldata_0037ac
    str r4, [r1]

@ File offset 0x36e0.
.Lloc_0036e0:
    ldr r2, [r1]
    ldr r3, .Lliteral_00374c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0036e0
    ldr r0, .Lloc_0037a4
    bl import_veneer_000388

@ File offset 0x3710.
.Lloc_003710:
    ldr r0, .Lloc_0037a8
    ldr r1, .Lloc_00379c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000390
    ldr r0, .Lloc_0037e0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0037a0
    pop {r4, lr}
    b import_veneer_000388

@ File offset 0x3740.
.Lloc_003740:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x3748.
.Lliteral_003748:
    .word 0x3f32b8c3

@ File offset 0x374c.
.Lliteral_00374c:
    .word 0x01000193

@ File offset 0x3750.
.Lloc_003750:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x3754.
.Lloc_003754:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x3758.
.Lloc_003758:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x375c.
.Lloc_00375c:
    .fill 0x4, 1, 0x00

@ File offset 0x3760.
.Ldata_003760:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x3770.
.Lloc_003770:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x3774.
.Lloc_003774:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x3778.
.Lloc_003778:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x377c.
.Lloc_00377c:
    .fill 0x4, 1, 0x00

@ File offset 0x3780.
.Ldata_003780:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x379c.
.Lloc_00379c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x37a0.
.Lloc_0037a0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x37a4.
.Lloc_0037a4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x37a8.
.Lloc_0037a8:
    .fill 0x4, 1, 0x00

@ File offset 0x37ac.
.Ldata_0037ac:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x37e0.
.Lloc_0037e0:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x37e4.
.type sub_0037e4, %function
sub_0037e4:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_initialize_scenegraph_at_0037e4, 0x2c0
    .set .Lloc_003848, sub_0037e4 + 0x64
    .set .Lloc_003878, sub_0037e4 + 0x94
    .set .Lloc_0038a0, sub_0037e4 + 0xbc
    .set .Lloc_0038f4, sub_0037e4 + 0x110
    .set .Lloc_003924, sub_0037e4 + 0x140
    .set .Lloc_00394c, sub_0037e4 + 0x168
    .set .Lloc_0039a0, sub_0037e4 + 0x1bc
    .set .Lloc_0039d0, sub_0037e4 + 0x1ec
    .set .Lloc_003a00, sub_0037e4 + 0x21c
    .set .Lliteral_003a08, sub_0037e4 + 0x224
    .set .Lliteral_003a0c, sub_0037e4 + 0x228
    .set .Lloc_003a10, sub_0037e4 + 0x22c
    .set .Lloc_003a14, sub_0037e4 + 0x230
    .set .Lloc_003a18, sub_0037e4 + 0x234
    .set .Lloc_003a1c, sub_0037e4 + 0x238
    .set .Ldata_003a20, sub_0037e4 + 0x23c
    .set .Lloc_003a30, sub_0037e4 + 0x24c
    .set .Lloc_003a34, sub_0037e4 + 0x250
    .set .Lloc_003a38, sub_0037e4 + 0x254
    .set .Lloc_003a3c, sub_0037e4 + 0x258
    .set .Ldata_003a40, sub_0037e4 + 0x25c
    .set .Lloc_003a5c, sub_0037e4 + 0x278
    .set .Lloc_003a60, sub_0037e4 + 0x27c
    .set .Lloc_003a64, sub_0037e4 + 0x280
    .set .Lloc_003a68, sub_0037e4 + 0x284
    .set .Ldata_003a6c, sub_0037e4 + 0x288
    .set .Lloc_003aa0, sub_0037e4 + 0x2bc
#else
    ldr r0, .Lloc_003a10
    vldr s0, .Lliteral_003a08
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_003a14
    ldr r4, .Lliteral_003a0c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0038a0
    ldr r0, .Lloc_003a14
    bl import_veneer_000380
    cmp r0, #0
    beq .Lloc_0038a0
    ldr r0, .Lloc_003a18
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003878
    ldr r0, .Lloc_003a18
    bl import_veneer_000380
    cmp r0, #0
    beq .Lloc_003878
    ldr r1, .Lloc_003a1c
    add r0, pc, #472  @ .Ldata_003a20
    str r4, [r1]

@ File offset 0x3848.
.Lloc_003848:
    ldr r2, [r1]
    ldr r3, .Lliteral_003a0c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003848
    ldr r0, .Lloc_003a18
    bl import_veneer_000388

@ File offset 0x3878.
.Lloc_003878:
    ldr r0, .Lloc_003a1c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000390
    ldr r0, .Lloc_003a30
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003a14
    bl import_veneer_000388

@ File offset 0x38a0.
.Lloc_0038a0:
    ldr r0, .Lloc_003a34
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00394c
    ldr r0, .Lloc_003a34
    bl import_veneer_000380
    cmp r0, #0
    nop {0}
    beq .Lloc_00394c
    ldr r0, .Lloc_003a38
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003924
    ldr r0, .Lloc_003a38
    bl import_veneer_000380
    cmp r0, #0
    nop {0}
    beq .Lloc_003924
    ldr r1, .Lloc_003a3c
    add r0, pc, #332  @ .Ldata_003a40
    str r4, [r1]

@ File offset 0x38f4.
.Lloc_0038f4:
    ldr r2, [r1]
    ldr r3, .Lliteral_003a0c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0038f4
    ldr r0, .Lloc_003a38
    bl import_veneer_000388

@ File offset 0x3924.
.Lloc_003924:
    ldr r0, .Lloc_003a3c
    ldr r1, .Lloc_003a30
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000390
    ldr r0, .Lloc_003a5c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003a34
    bl import_veneer_000388

@ File offset 0x394c.
.Lloc_00394c:
    ldr r0, .Lloc_003a60
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003a00
    ldr r0, .Lloc_003a60
    bl import_veneer_000380
    cmp r0, #0
    nop {0}
    beq .Lloc_003a00
    ldr r0, .Lloc_003a64
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0039d0
    ldr r0, .Lloc_003a64
    bl import_veneer_000380
    cmp r0, #0
    nop {0}
    beq .Lloc_0039d0
    ldr r1, .Lloc_003a68
    add r0, pc, #204  @ .Ldata_003a6c
    str r4, [r1]

@ File offset 0x39a0.
.Lloc_0039a0:
    ldr r2, [r1]
    ldr r3, .Lliteral_003a0c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0039a0
    ldr r0, .Lloc_003a64
    bl import_veneer_000388

@ File offset 0x39d0.
.Lloc_0039d0:
    ldr r0, .Lloc_003a68
    ldr r1, .Lloc_003a5c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000390
    ldr r0, .Lloc_003aa0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_003a60
    pop {r4, lr}
    b import_veneer_000388

@ File offset 0x3a00.
.Lloc_003a00:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x3a08.
.Lliteral_003a08:
    .word 0x3f32b8c3

@ File offset 0x3a0c.
.Lliteral_003a0c:
    .word 0x01000193

@ File offset 0x3a10.
.Lloc_003a10:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x3a14.
.Lloc_003a14:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x3a18.
.Lloc_003a18:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x3a1c.
.Lloc_003a1c:
    .fill 0x4, 1, 0x00

@ File offset 0x3a20.
.Ldata_003a20:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x3a30.
.Lloc_003a30:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x3a34.
.Lloc_003a34:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x3a38.
.Lloc_003a38:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x3a3c.
.Lloc_003a3c:
    .fill 0x4, 1, 0x00

@ File offset 0x3a40.
.Ldata_003a40:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x3a5c.
.Lloc_003a5c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x3a60.
.Lloc_003a60:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x3a64.
.Lloc_003a64:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x3a68.
.Lloc_003a68:
    .fill 0x4, 1, 0x00

@ File offset 0x3a6c.
.Ldata_003a6c:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x3aa0.
.Lloc_003aa0:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x3aa4.
.type sub_003aa4, %function
sub_003aa4:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_initialize_scenegraph_at_003aa4, 0x2c0
    .set .Lloc_003b08, sub_003aa4 + 0x64
    .set .Lloc_003b38, sub_003aa4 + 0x94
    .set .Lloc_003b60, sub_003aa4 + 0xbc
    .set .Lloc_003bb4, sub_003aa4 + 0x110
    .set .Lloc_003be4, sub_003aa4 + 0x140
    .set .Lloc_003c0c, sub_003aa4 + 0x168
    .set .Lloc_003c60, sub_003aa4 + 0x1bc
    .set .Lloc_003c90, sub_003aa4 + 0x1ec
    .set .Lloc_003cc0, sub_003aa4 + 0x21c
    .set .Lliteral_003cc8, sub_003aa4 + 0x224
    .set .Lliteral_003ccc, sub_003aa4 + 0x228
    .set .Lloc_003cd0, sub_003aa4 + 0x22c
    .set .Lloc_003cd4, sub_003aa4 + 0x230
    .set .Lloc_003cd8, sub_003aa4 + 0x234
    .set .Lloc_003cdc, sub_003aa4 + 0x238
    .set .Ldata_003ce0, sub_003aa4 + 0x23c
    .set .Lloc_003cf0, sub_003aa4 + 0x24c
    .set .Lloc_003cf4, sub_003aa4 + 0x250
    .set .Lloc_003cf8, sub_003aa4 + 0x254
    .set .Lloc_003cfc, sub_003aa4 + 0x258
    .set .Ldata_003d00, sub_003aa4 + 0x25c
    .set .Lloc_003d1c, sub_003aa4 + 0x278
    .set .Lloc_003d20, sub_003aa4 + 0x27c
    .set .Lloc_003d24, sub_003aa4 + 0x280
    .set .Lloc_003d28, sub_003aa4 + 0x284
    .set .Ldata_003d2c, sub_003aa4 + 0x288
    .set .Lloc_003d60, sub_003aa4 + 0x2bc
#else
    ldr r0, .Lloc_003cd0
    vldr s0, .Lliteral_003cc8
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_003cd4
    ldr r4, .Lliteral_003ccc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003b60
    ldr r0, .Lloc_003cd4
    bl import_veneer_000380
    cmp r0, #0
    beq .Lloc_003b60
    ldr r0, .Lloc_003cd8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003b38
    ldr r0, .Lloc_003cd8
    bl import_veneer_000380
    cmp r0, #0
    beq .Lloc_003b38
    ldr r1, .Lloc_003cdc
    add r0, pc, #472  @ .Ldata_003ce0
    str r4, [r1]

@ File offset 0x3b08.
.Lloc_003b08:
    ldr r2, [r1]
    ldr r3, .Lliteral_003ccc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003b08
    ldr r0, .Lloc_003cd8
    bl import_veneer_000388

@ File offset 0x3b38.
.Lloc_003b38:
    ldr r0, .Lloc_003cdc
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000390
    ldr r0, .Lloc_003cf0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003cd4
    bl import_veneer_000388

@ File offset 0x3b60.
.Lloc_003b60:
    ldr r0, .Lloc_003cf4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003c0c
    ldr r0, .Lloc_003cf4
    bl import_veneer_000380
    cmp r0, #0
    nop {0}
    beq .Lloc_003c0c
    ldr r0, .Lloc_003cf8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003be4
    ldr r0, .Lloc_003cf8
    bl import_veneer_000380
    cmp r0, #0
    nop {0}
    beq .Lloc_003be4
    ldr r1, .Lloc_003cfc
    add r0, pc, #332  @ .Ldata_003d00
    str r4, [r1]

@ File offset 0x3bb4.
.Lloc_003bb4:
    ldr r2, [r1]
    ldr r3, .Lliteral_003ccc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003bb4
    ldr r0, .Lloc_003cf8
    bl import_veneer_000388

@ File offset 0x3be4.
.Lloc_003be4:
    ldr r0, .Lloc_003cfc
    ldr r1, .Lloc_003cf0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000390
    ldr r0, .Lloc_003d1c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003cf4
    bl import_veneer_000388

@ File offset 0x3c0c.
.Lloc_003c0c:
    ldr r0, .Lloc_003d20
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003cc0
    ldr r0, .Lloc_003d20
    bl import_veneer_000380
    cmp r0, #0
    nop {0}
    beq .Lloc_003cc0
    ldr r0, .Lloc_003d24
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003c90
    ldr r0, .Lloc_003d24
    bl import_veneer_000380
    cmp r0, #0
    nop {0}
    beq .Lloc_003c90
    ldr r1, .Lloc_003d28
    add r0, pc, #204  @ .Ldata_003d2c
    str r4, [r1]

@ File offset 0x3c60.
.Lloc_003c60:
    ldr r2, [r1]
    ldr r3, .Lliteral_003ccc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003c60
    ldr r0, .Lloc_003d24
    bl import_veneer_000388

@ File offset 0x3c90.
.Lloc_003c90:
    ldr r0, .Lloc_003d28
    ldr r1, .Lloc_003d1c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000390
    ldr r0, .Lloc_003d60
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_003d20
    pop {r4, lr}
    b import_veneer_000388

@ File offset 0x3cc0.
.Lloc_003cc0:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x3cc8.
.Lliteral_003cc8:
    .word 0x3f32b8c3

@ File offset 0x3ccc.
.Lliteral_003ccc:
    .word 0x01000193

@ File offset 0x3cd0.
.Lloc_003cd0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x3cd4.
.Lloc_003cd4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x3cd8.
.Lloc_003cd8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x3cdc.
.Lloc_003cdc:
    .fill 0x4, 1, 0x00

@ File offset 0x3ce0.
.Ldata_003ce0:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x3cf0.
.Lloc_003cf0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x3cf4.
.Lloc_003cf4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x3cf8.
.Lloc_003cf8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x3cfc.
.Lloc_003cfc:
    .fill 0x4, 1, 0x00

@ File offset 0x3d00.
.Ldata_003d00:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x3d1c.
.Lloc_003d1c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x3d20.
.Lloc_003d20:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x3d24.
.Lloc_003d24:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x3d28.
.Lloc_003d28:
    .fill 0x4, 1, 0x00

@ File offset 0x3d2c.
.Ldata_003d2c:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x3d60.
.Lloc_003d60:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x3d64.
.type sub_003d64, %function
sub_003d64:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_initialize_scenegraph_at_003d64, 0x2c0
    .set .Lloc_003dc8, sub_003d64 + 0x64
    .set .Lloc_003df8, sub_003d64 + 0x94
    .set .Lloc_003e20, sub_003d64 + 0xbc
    .set .Lloc_003e74, sub_003d64 + 0x110
    .set .Lloc_003ea4, sub_003d64 + 0x140
    .set .Lloc_003ecc, sub_003d64 + 0x168
    .set .Lloc_003f20, sub_003d64 + 0x1bc
    .set .Lloc_003f50, sub_003d64 + 0x1ec
    .set .Lloc_003f80, sub_003d64 + 0x21c
    .set .Lliteral_003f88, sub_003d64 + 0x224
    .set .Lliteral_003f8c, sub_003d64 + 0x228
    .set .Lloc_003f90, sub_003d64 + 0x22c
    .set .Lloc_003f94, sub_003d64 + 0x230
    .set .Lloc_003f98, sub_003d64 + 0x234
    .set .Lloc_003f9c, sub_003d64 + 0x238
    .set .Ldata_003fa0, sub_003d64 + 0x23c
    .set .Lloc_003fb0, sub_003d64 + 0x24c
    .set .Lloc_003fb4, sub_003d64 + 0x250
    .set .Lloc_003fb8, sub_003d64 + 0x254
    .set .Lloc_003fbc, sub_003d64 + 0x258
    .set .Ldata_003fc0, sub_003d64 + 0x25c
    .set .Lloc_003fdc, sub_003d64 + 0x278
    .set .Lloc_003fe0, sub_003d64 + 0x27c
    .set .Lloc_003fe4, sub_003d64 + 0x280
    .set .Lloc_003fe8, sub_003d64 + 0x284
    .set .Ldata_003fec, sub_003d64 + 0x288
    .set .Lloc_004020, sub_003d64 + 0x2bc
#else
    ldr r0, .Lloc_003f90
    vldr s0, .Lliteral_003f88
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_003f94
    ldr r4, .Lliteral_003f8c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003e20
    ldr r0, .Lloc_003f94
    bl import_veneer_000380
    cmp r0, #0
    beq .Lloc_003e20
    ldr r0, .Lloc_003f98
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003df8
    ldr r0, .Lloc_003f98
    bl import_veneer_000380
    cmp r0, #0
    beq .Lloc_003df8
    ldr r1, .Lloc_003f9c
    add r0, pc, #472  @ .Ldata_003fa0
    str r4, [r1]

@ File offset 0x3dc8.
.Lloc_003dc8:
    ldr r2, [r1]
    ldr r3, .Lliteral_003f8c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003dc8
    ldr r0, .Lloc_003f98
    bl import_veneer_000388

@ File offset 0x3df8.
.Lloc_003df8:
    ldr r0, .Lloc_003f9c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000390
    ldr r0, .Lloc_003fb0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003f94
    bl import_veneer_000388

@ File offset 0x3e20.
.Lloc_003e20:
    ldr r0, .Lloc_003fb4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003ecc
    ldr r0, .Lloc_003fb4
    bl import_veneer_000380
    cmp r0, #0
    nop {0}
    beq .Lloc_003ecc
    ldr r0, .Lloc_003fb8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003ea4
    ldr r0, .Lloc_003fb8
    bl import_veneer_000380
    cmp r0, #0
    nop {0}
    beq .Lloc_003ea4
    ldr r1, .Lloc_003fbc
    add r0, pc, #332  @ .Ldata_003fc0
    str r4, [r1]

@ File offset 0x3e74.
.Lloc_003e74:
    ldr r2, [r1]
    ldr r3, .Lliteral_003f8c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003e74
    ldr r0, .Lloc_003fb8
    bl import_veneer_000388

@ File offset 0x3ea4.
.Lloc_003ea4:
    ldr r0, .Lloc_003fbc
    ldr r1, .Lloc_003fb0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000390
    ldr r0, .Lloc_003fdc
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003fb4
    bl import_veneer_000388

@ File offset 0x3ecc.
.Lloc_003ecc:
    ldr r0, .Lloc_003fe0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003f80
    ldr r0, .Lloc_003fe0
    bl import_veneer_000380
    cmp r0, #0
    nop {0}
    beq .Lloc_003f80
    ldr r0, .Lloc_003fe4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003f50
    ldr r0, .Lloc_003fe4
    bl import_veneer_000380
    cmp r0, #0
    nop {0}
    beq .Lloc_003f50
    ldr r1, .Lloc_003fe8
    add r0, pc, #204  @ .Ldata_003fec
    str r4, [r1]

@ File offset 0x3f20.
.Lloc_003f20:
    ldr r2, [r1]
    ldr r3, .Lliteral_003f8c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003f20
    ldr r0, .Lloc_003fe4
    bl import_veneer_000388

@ File offset 0x3f50.
.Lloc_003f50:
    ldr r0, .Lloc_003fe8
    ldr r1, .Lloc_003fdc
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000390
    ldr r0, .Lloc_004020
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_003fe0
    pop {r4, lr}
    b import_veneer_000388

@ File offset 0x3f80.
.Lloc_003f80:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x3f88.
.Lliteral_003f88:
    .word 0x3f32b8c3

@ File offset 0x3f8c.
.Lliteral_003f8c:
    .word 0x01000193

@ File offset 0x3f90.
.Lloc_003f90:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x3f94.
.Lloc_003f94:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x3f98.
.Lloc_003f98:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x3f9c.
.Lloc_003f9c:
    .fill 0x4, 1, 0x00

@ File offset 0x3fa0.
.Ldata_003fa0:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x3fb0.
.Lloc_003fb0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x3fb4.
.Lloc_003fb4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x3fb8.
.Lloc_003fb8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x3fbc.
.Lloc_003fbc:
    .fill 0x4, 1, 0x00

@ File offset 0x3fc0.
.Ldata_003fc0:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x3fdc.
.Lloc_003fdc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x3fe0.
.Lloc_003fe0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x3fe4.
.Lloc_003fe4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x3fe8.
.Lloc_003fe8:
    .fill 0x4, 1, 0x00

@ File offset 0x3fec.
.Ldata_003fec:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x4020.
.Lloc_004020:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x4024.
.type sub_004024, %function
sub_004024:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_initialize_scenegraph_at_004024, 0x2c0
    .set .Lloc_004088, sub_004024 + 0x64
    .set .Lloc_0040b8, sub_004024 + 0x94
    .set .Lloc_0040e0, sub_004024 + 0xbc
    .set .Lloc_004134, sub_004024 + 0x110
    .set .Lloc_004164, sub_004024 + 0x140
    .set .Lloc_00418c, sub_004024 + 0x168
    .set .Lloc_0041e0, sub_004024 + 0x1bc
    .set .Lloc_004210, sub_004024 + 0x1ec
    .set .Lloc_004240, sub_004024 + 0x21c
    .set .Lliteral_004248, sub_004024 + 0x224
    .set .Lliteral_00424c, sub_004024 + 0x228
    .set .Lloc_004250, sub_004024 + 0x22c
    .set .Lloc_004254, sub_004024 + 0x230
    .set .Lloc_004258, sub_004024 + 0x234
    .set .Lloc_00425c, sub_004024 + 0x238
    .set .Ldata_004260, sub_004024 + 0x23c
    .set .Lloc_004270, sub_004024 + 0x24c
    .set .Lloc_004274, sub_004024 + 0x250
    .set .Lloc_004278, sub_004024 + 0x254
    .set .Lloc_00427c, sub_004024 + 0x258
    .set .Ldata_004280, sub_004024 + 0x25c
    .set .Lloc_00429c, sub_004024 + 0x278
    .set .Lloc_0042a0, sub_004024 + 0x27c
    .set .Lloc_0042a4, sub_004024 + 0x280
    .set .Lloc_0042a8, sub_004024 + 0x284
    .set .Ldata_0042ac, sub_004024 + 0x288
    .set .Lloc_0042e0, sub_004024 + 0x2bc
#else
    ldr r0, .Lloc_004250
    vldr s0, .Lliteral_004248
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_004254
    ldr r4, .Lliteral_00424c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0040e0
    ldr r0, .Lloc_004254
    bl import_veneer_000380
    cmp r0, #0
    beq .Lloc_0040e0
    ldr r0, .Lloc_004258
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0040b8
    ldr r0, .Lloc_004258
    bl import_veneer_000380
    cmp r0, #0
    beq .Lloc_0040b8
    ldr r1, .Lloc_00425c
    add r0, pc, #472  @ .Ldata_004260
    str r4, [r1]

@ File offset 0x4088.
.Lloc_004088:
    ldr r2, [r1]
    ldr r3, .Lliteral_00424c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004088
    ldr r0, .Lloc_004258
    bl import_veneer_000388

@ File offset 0x40b8.
.Lloc_0040b8:
    ldr r0, .Lloc_00425c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000390
    ldr r0, .Lloc_004270
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004254
    bl import_veneer_000388

@ File offset 0x40e0.
.Lloc_0040e0:
    ldr r0, .Lloc_004274
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00418c
    ldr r0, .Lloc_004274
    bl import_veneer_000380
    cmp r0, #0
    nop {0}
    beq .Lloc_00418c
    ldr r0, .Lloc_004278
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004164
    ldr r0, .Lloc_004278
    bl import_veneer_000380
    cmp r0, #0
    nop {0}
    beq .Lloc_004164
    ldr r1, .Lloc_00427c
    add r0, pc, #332  @ .Ldata_004280
    str r4, [r1]

@ File offset 0x4134.
.Lloc_004134:
    ldr r2, [r1]
    ldr r3, .Lliteral_00424c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004134
    ldr r0, .Lloc_004278
    bl import_veneer_000388

@ File offset 0x4164.
.Lloc_004164:
    ldr r0, .Lloc_00427c
    ldr r1, .Lloc_004270
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000390
    ldr r0, .Lloc_00429c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004274
    bl import_veneer_000388

@ File offset 0x418c.
.Lloc_00418c:
    ldr r0, .Lloc_0042a0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004240
    ldr r0, .Lloc_0042a0
    bl import_veneer_000380
    cmp r0, #0
    nop {0}
    beq .Lloc_004240
    ldr r0, .Lloc_0042a4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004210
    ldr r0, .Lloc_0042a4
    bl import_veneer_000380
    cmp r0, #0
    nop {0}
    beq .Lloc_004210
    ldr r1, .Lloc_0042a8
    add r0, pc, #204  @ .Ldata_0042ac
    str r4, [r1]

@ File offset 0x41e0.
.Lloc_0041e0:
    ldr r2, [r1]
    ldr r3, .Lliteral_00424c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0041e0
    ldr r0, .Lloc_0042a4
    bl import_veneer_000388

@ File offset 0x4210.
.Lloc_004210:
    ldr r0, .Lloc_0042a8
    ldr r1, .Lloc_00429c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000390
    ldr r0, .Lloc_0042e0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0042a0
    pop {r4, lr}
    b import_veneer_000388

@ File offset 0x4240.
.Lloc_004240:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x4248.
.Lliteral_004248:
    .word 0x3f32b8c3

@ File offset 0x424c.
.Lliteral_00424c:
    .word 0x01000193

@ File offset 0x4250.
.Lloc_004250:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x4254.
.Lloc_004254:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x4258.
.Lloc_004258:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x425c.
.Lloc_00425c:
    .fill 0x4, 1, 0x00

@ File offset 0x4260.
.Ldata_004260:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x4270.
.Lloc_004270:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x4274.
.Lloc_004274:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x4278.
.Lloc_004278:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x427c.
.Lloc_00427c:
    .fill 0x4, 1, 0x00

@ File offset 0x4280.
.Ldata_004280:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x429c.
.Lloc_00429c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x42a0.
.Lloc_0042a0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x42a4.
.Lloc_0042a4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x42a8.
.Lloc_0042a8:
    .fill 0x4, 1, 0x00

@ File offset 0x42ac.
.Ldata_0042ac:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x42e0.
.Lloc_0042e0:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x42e4.
.type sub_0042e4, %function
sub_0042e4:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_initialize_scenegraph_at_0042e4, 0x2c0
    .set .Lloc_004348, sub_0042e4 + 0x64
    .set .Lloc_004378, sub_0042e4 + 0x94
    .set .Lloc_0043a0, sub_0042e4 + 0xbc
    .set .Lloc_0043f4, sub_0042e4 + 0x110
    .set .Lloc_004424, sub_0042e4 + 0x140
    .set .Lloc_00444c, sub_0042e4 + 0x168
    .set .Lloc_0044a0, sub_0042e4 + 0x1bc
    .set .Lloc_0044d0, sub_0042e4 + 0x1ec
    .set .Lloc_004500, sub_0042e4 + 0x21c
    .set .Lliteral_004508, sub_0042e4 + 0x224
    .set .Lliteral_00450c, sub_0042e4 + 0x228
    .set .Lloc_004510, sub_0042e4 + 0x22c
    .set .Lloc_004514, sub_0042e4 + 0x230
    .set .Lloc_004518, sub_0042e4 + 0x234
    .set .Lloc_00451c, sub_0042e4 + 0x238
    .set .Ldata_004520, sub_0042e4 + 0x23c
    .set .Lloc_004530, sub_0042e4 + 0x24c
    .set .Lloc_004534, sub_0042e4 + 0x250
    .set .Lloc_004538, sub_0042e4 + 0x254
    .set .Lloc_00453c, sub_0042e4 + 0x258
    .set .Ldata_004540, sub_0042e4 + 0x25c
    .set .Lloc_00455c, sub_0042e4 + 0x278
    .set .Lloc_004560, sub_0042e4 + 0x27c
    .set .Lloc_004564, sub_0042e4 + 0x280
    .set .Lloc_004568, sub_0042e4 + 0x284
    .set .Ldata_00456c, sub_0042e4 + 0x288
    .set .Lloc_0045a0, sub_0042e4 + 0x2bc
#else
    ldr r0, .Lloc_004510
    vldr s0, .Lliteral_004508
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_004514
    ldr r4, .Lliteral_00450c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0043a0
    ldr r0, .Lloc_004514
    bl import_veneer_000380
    cmp r0, #0
    beq .Lloc_0043a0
    ldr r0, .Lloc_004518
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004378
    ldr r0, .Lloc_004518
    bl import_veneer_000380
    cmp r0, #0
    beq .Lloc_004378
    ldr r1, .Lloc_00451c
    add r0, pc, #472  @ .Ldata_004520
    str r4, [r1]

@ File offset 0x4348.
.Lloc_004348:
    ldr r2, [r1]
    ldr r3, .Lliteral_00450c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004348
    ldr r0, .Lloc_004518
    bl import_veneer_000388

@ File offset 0x4378.
.Lloc_004378:
    ldr r0, .Lloc_00451c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000390
    ldr r0, .Lloc_004530
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004514
    bl import_veneer_000388

@ File offset 0x43a0.
.Lloc_0043a0:
    ldr r0, .Lloc_004534
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00444c
    ldr r0, .Lloc_004534
    bl import_veneer_000380
    cmp r0, #0
    nop {0}
    beq .Lloc_00444c
    ldr r0, .Lloc_004538
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004424
    ldr r0, .Lloc_004538
    bl import_veneer_000380
    cmp r0, #0
    nop {0}
    beq .Lloc_004424
    ldr r1, .Lloc_00453c
    add r0, pc, #332  @ .Ldata_004540
    str r4, [r1]

@ File offset 0x43f4.
.Lloc_0043f4:
    ldr r2, [r1]
    ldr r3, .Lliteral_00450c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0043f4
    ldr r0, .Lloc_004538
    bl import_veneer_000388

@ File offset 0x4424.
.Lloc_004424:
    ldr r0, .Lloc_00453c
    ldr r1, .Lloc_004530
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000390
    ldr r0, .Lloc_00455c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004534
    bl import_veneer_000388

@ File offset 0x444c.
.Lloc_00444c:
    ldr r0, .Lloc_004560
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004500
    ldr r0, .Lloc_004560
    bl import_veneer_000380
    cmp r0, #0
    nop {0}
    beq .Lloc_004500
    ldr r0, .Lloc_004564
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0044d0
    ldr r0, .Lloc_004564
    bl import_veneer_000380
    cmp r0, #0
    nop {0}
    beq .Lloc_0044d0
    ldr r1, .Lloc_004568
    add r0, pc, #204  @ .Ldata_00456c
    str r4, [r1]

@ File offset 0x44a0.
.Lloc_0044a0:
    ldr r2, [r1]
    ldr r3, .Lliteral_00450c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0044a0
    ldr r0, .Lloc_004564
    bl import_veneer_000388

@ File offset 0x44d0.
.Lloc_0044d0:
    ldr r0, .Lloc_004568
    ldr r1, .Lloc_00455c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000390
    ldr r0, .Lloc_0045a0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_004560
    pop {r4, lr}
    b import_veneer_000388

@ File offset 0x4500.
.Lloc_004500:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x4508.
.Lliteral_004508:
    .word 0x3f32b8c3

@ File offset 0x450c.
.Lliteral_00450c:
    .word 0x01000193

@ File offset 0x4510.
.Lloc_004510:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x4514.
.Lloc_004514:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x4518.
.Lloc_004518:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x451c.
.Lloc_00451c:
    .fill 0x4, 1, 0x00

@ File offset 0x4520.
.Ldata_004520:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x4530.
.Lloc_004530:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x4534.
.Lloc_004534:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x4538.
.Lloc_004538:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x453c.
.Lloc_00453c:
    .fill 0x4, 1, 0x00

@ File offset 0x4540.
.Ldata_004540:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x455c.
.Lloc_00455c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x4560.
.Lloc_004560:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x4564.
.Lloc_004564:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x4568.
.Lloc_004568:
    .fill 0x4, 1, 0x00

@ File offset 0x456c.
.Ldata_00456c:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x45a0.
.Lloc_0045a0:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x45a4.
.type sub_0045a4, %function
sub_0045a4:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_initialize_scenegraph_at_0045a4, 0x2c0
    .set .Lloc_004608, sub_0045a4 + 0x64
    .set .Lloc_004638, sub_0045a4 + 0x94
    .set .Lloc_004660, sub_0045a4 + 0xbc
    .set .Lloc_0046b4, sub_0045a4 + 0x110
    .set .Lloc_0046e4, sub_0045a4 + 0x140
    .set .Lloc_00470c, sub_0045a4 + 0x168
    .set .Lloc_004760, sub_0045a4 + 0x1bc
    .set .Lloc_004790, sub_0045a4 + 0x1ec
    .set .Lloc_0047c0, sub_0045a4 + 0x21c
    .set .Lliteral_0047c8, sub_0045a4 + 0x224
    .set .Lliteral_0047cc, sub_0045a4 + 0x228
    .set .Lloc_0047d0, sub_0045a4 + 0x22c
    .set .Lloc_0047d4, sub_0045a4 + 0x230
    .set .Lloc_0047d8, sub_0045a4 + 0x234
    .set .Lloc_0047dc, sub_0045a4 + 0x238
    .set .Ldata_0047e0, sub_0045a4 + 0x23c
    .set .Lloc_0047f0, sub_0045a4 + 0x24c
    .set .Lloc_0047f4, sub_0045a4 + 0x250
    .set .Lloc_0047f8, sub_0045a4 + 0x254
    .set .Lloc_0047fc, sub_0045a4 + 0x258
    .set .Ldata_004800, sub_0045a4 + 0x25c
    .set .Lloc_00481c, sub_0045a4 + 0x278
    .set .Lloc_004820, sub_0045a4 + 0x27c
    .set .Lloc_004824, sub_0045a4 + 0x280
    .set .Lloc_004828, sub_0045a4 + 0x284
    .set .Ldata_00482c, sub_0045a4 + 0x288
    .set .Lloc_004860, sub_0045a4 + 0x2bc
#else
    ldr r0, .Lloc_0047d0
    vldr s0, .Lliteral_0047c8
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0047d4
    ldr r4, .Lliteral_0047cc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004660
    ldr r0, .Lloc_0047d4
    bl import_veneer_000380
    cmp r0, #0
    beq .Lloc_004660
    ldr r0, .Lloc_0047d8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004638
    ldr r0, .Lloc_0047d8
    bl import_veneer_000380
    cmp r0, #0
    beq .Lloc_004638
    ldr r1, .Lloc_0047dc
    add r0, pc, #472  @ .Ldata_0047e0
    str r4, [r1]

@ File offset 0x4608.
.Lloc_004608:
    ldr r2, [r1]
    ldr r3, .Lliteral_0047cc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004608
    ldr r0, .Lloc_0047d8
    bl import_veneer_000388

@ File offset 0x4638.
.Lloc_004638:
    ldr r0, .Lloc_0047dc
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000390
    ldr r0, .Lloc_0047f0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0047d4
    bl import_veneer_000388

@ File offset 0x4660.
.Lloc_004660:
    ldr r0, .Lloc_0047f4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00470c
    ldr r0, .Lloc_0047f4
    bl import_veneer_000380
    cmp r0, #0
    nop {0}
    beq .Lloc_00470c
    ldr r0, .Lloc_0047f8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0046e4
    ldr r0, .Lloc_0047f8
    bl import_veneer_000380
    cmp r0, #0
    nop {0}
    beq .Lloc_0046e4
    ldr r1, .Lloc_0047fc
    add r0, pc, #332  @ .Ldata_004800
    str r4, [r1]

@ File offset 0x46b4.
.Lloc_0046b4:
    ldr r2, [r1]
    ldr r3, .Lliteral_0047cc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0046b4
    ldr r0, .Lloc_0047f8
    bl import_veneer_000388

@ File offset 0x46e4.
.Lloc_0046e4:
    ldr r0, .Lloc_0047fc
    ldr r1, .Lloc_0047f0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000390
    ldr r0, .Lloc_00481c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0047f4
    bl import_veneer_000388

@ File offset 0x470c.
.Lloc_00470c:
    ldr r0, .Lloc_004820
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0047c0
    ldr r0, .Lloc_004820
    bl import_veneer_000380
    cmp r0, #0
    nop {0}
    beq .Lloc_0047c0
    ldr r0, .Lloc_004824
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004790
    ldr r0, .Lloc_004824
    bl import_veneer_000380
    cmp r0, #0
    nop {0}
    beq .Lloc_004790
    ldr r1, .Lloc_004828
    add r0, pc, #204  @ .Ldata_00482c
    str r4, [r1]

@ File offset 0x4760.
.Lloc_004760:
    ldr r2, [r1]
    ldr r3, .Lliteral_0047cc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004760
    ldr r0, .Lloc_004824
    bl import_veneer_000388

@ File offset 0x4790.
.Lloc_004790:
    ldr r0, .Lloc_004828
    ldr r1, .Lloc_00481c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000390
    ldr r0, .Lloc_004860
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_004820
    pop {r4, lr}
    b import_veneer_000388

@ File offset 0x47c0.
.Lloc_0047c0:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x47c8.
.Lliteral_0047c8:
    .word 0x3f32b8c3

@ File offset 0x47cc.
.Lliteral_0047cc:
    .word 0x01000193

@ File offset 0x47d0.
.Lloc_0047d0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x47d4.
.Lloc_0047d4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x47d8.
.Lloc_0047d8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x47dc.
.Lloc_0047dc:
    .fill 0x4, 1, 0x00

@ File offset 0x47e0.
.Ldata_0047e0:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x47f0.
.Lloc_0047f0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x47f4.
.Lloc_0047f4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x47f8.
.Lloc_0047f8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x47fc.
.Lloc_0047fc:
    .fill 0x4, 1, 0x00

@ File offset 0x4800.
.Ldata_004800:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x481c.
.Lloc_00481c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x4820.
.Lloc_004820:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x4824.
.Lloc_004824:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x4828.
.Lloc_004828:
    .fill 0x4, 1, 0x00

@ File offset 0x482c.
.Ldata_00482c:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x4860.
.Lloc_004860:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x4864.
.type sub_004864, %function
sub_004864:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_initialize_scenegraph_at_004864, 0x2c0
    .set .Lloc_0048c8, sub_004864 + 0x64
    .set .Lloc_0048f8, sub_004864 + 0x94
    .set .Lloc_004920, sub_004864 + 0xbc
    .set .Lloc_004974, sub_004864 + 0x110
    .set .Lloc_0049a4, sub_004864 + 0x140
    .set .Lloc_0049cc, sub_004864 + 0x168
    .set .Lloc_004a20, sub_004864 + 0x1bc
    .set .Lloc_004a50, sub_004864 + 0x1ec
    .set .Lloc_004a80, sub_004864 + 0x21c
    .set .Lliteral_004a88, sub_004864 + 0x224
    .set .Lliteral_004a8c, sub_004864 + 0x228
    .set .Lloc_004a90, sub_004864 + 0x22c
    .set .Lloc_004a94, sub_004864 + 0x230
    .set .Lloc_004a98, sub_004864 + 0x234
    .set .Lloc_004a9c, sub_004864 + 0x238
    .set .Ldata_004aa0, sub_004864 + 0x23c
    .set .Lloc_004ab0, sub_004864 + 0x24c
    .set .Lloc_004ab4, sub_004864 + 0x250
    .set .Lloc_004ab8, sub_004864 + 0x254
    .set .Lloc_004abc, sub_004864 + 0x258
    .set .Ldata_004ac0, sub_004864 + 0x25c
    .set .Lloc_004adc, sub_004864 + 0x278
    .set .Lloc_004ae0, sub_004864 + 0x27c
    .set .Lloc_004ae4, sub_004864 + 0x280
    .set .Lloc_004ae8, sub_004864 + 0x284
    .set .Ldata_004aec, sub_004864 + 0x288
    .set .Lloc_004b20, sub_004864 + 0x2bc
#else
    ldr r0, .Lloc_004a90
    vldr s0, .Lliteral_004a88
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_004a94
    ldr r4, .Lliteral_004a8c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004920
    ldr r0, .Lloc_004a94
    bl import_veneer_000380
    cmp r0, #0
    beq .Lloc_004920
    ldr r0, .Lloc_004a98
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0048f8
    ldr r0, .Lloc_004a98
    bl import_veneer_000380
    cmp r0, #0
    beq .Lloc_0048f8
    ldr r1, .Lloc_004a9c
    add r0, pc, #472  @ .Ldata_004aa0
    str r4, [r1]

@ File offset 0x48c8.
.Lloc_0048c8:
    ldr r2, [r1]
    ldr r3, .Lliteral_004a8c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0048c8
    ldr r0, .Lloc_004a98
    bl import_veneer_000388

@ File offset 0x48f8.
.Lloc_0048f8:
    ldr r0, .Lloc_004a9c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000390
    ldr r0, .Lloc_004ab0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004a94
    bl import_veneer_000388

@ File offset 0x4920.
.Lloc_004920:
    ldr r0, .Lloc_004ab4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0049cc
    ldr r0, .Lloc_004ab4
    bl import_veneer_000380
    cmp r0, #0
    nop {0}
    beq .Lloc_0049cc
    ldr r0, .Lloc_004ab8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0049a4
    ldr r0, .Lloc_004ab8
    bl import_veneer_000380
    cmp r0, #0
    nop {0}
    beq .Lloc_0049a4
    ldr r1, .Lloc_004abc
    add r0, pc, #332  @ .Ldata_004ac0
    str r4, [r1]

@ File offset 0x4974.
.Lloc_004974:
    ldr r2, [r1]
    ldr r3, .Lliteral_004a8c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004974
    ldr r0, .Lloc_004ab8
    bl import_veneer_000388

@ File offset 0x49a4.
.Lloc_0049a4:
    ldr r0, .Lloc_004abc
    ldr r1, .Lloc_004ab0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000390
    ldr r0, .Lloc_004adc
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004ab4
    bl import_veneer_000388

@ File offset 0x49cc.
.Lloc_0049cc:
    ldr r0, .Lloc_004ae0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004a80
    ldr r0, .Lloc_004ae0
    bl import_veneer_000380
    cmp r0, #0
    nop {0}
    beq .Lloc_004a80
    ldr r0, .Lloc_004ae4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004a50
    ldr r0, .Lloc_004ae4
    bl import_veneer_000380
    cmp r0, #0
    nop {0}
    beq .Lloc_004a50
    ldr r1, .Lloc_004ae8
    add r0, pc, #204  @ .Ldata_004aec
    str r4, [r1]

@ File offset 0x4a20.
.Lloc_004a20:
    ldr r2, [r1]
    ldr r3, .Lliteral_004a8c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004a20
    ldr r0, .Lloc_004ae4
    bl import_veneer_000388

@ File offset 0x4a50.
.Lloc_004a50:
    ldr r0, .Lloc_004ae8
    ldr r1, .Lloc_004adc
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000390
    ldr r0, .Lloc_004b20
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_004ae0
    pop {r4, lr}
    b import_veneer_000388

@ File offset 0x4a80.
.Lloc_004a80:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x4a88.
.Lliteral_004a88:
    .word 0x3f32b8c3

@ File offset 0x4a8c.
.Lliteral_004a8c:
    .word 0x01000193

@ File offset 0x4a90.
.Lloc_004a90:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x4a94.
.Lloc_004a94:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x4a98.
.Lloc_004a98:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x4a9c.
.Lloc_004a9c:
    .fill 0x4, 1, 0x00

@ File offset 0x4aa0.
.Ldata_004aa0:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x4ab0.
.Lloc_004ab0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x4ab4.
.Lloc_004ab4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x4ab8.
.Lloc_004ab8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x4abc.
.Lloc_004abc:
    .fill 0x4, 1, 0x00

@ File offset 0x4ac0.
.Ldata_004ac0:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x4adc.
.Lloc_004adc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x4ae0.
.Lloc_004ae0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x4ae4.
.Lloc_004ae4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x4ae8.
.Lloc_004ae8:
    .fill 0x4, 1, 0x00

@ File offset 0x4aec.
.Ldata_004aec:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x4b20.
.Lloc_004b20:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x4b24.
.type sub_004b24, %function
sub_004b24:
#ifdef CRO_USE_CPP
    cpp_body p2_p_trade_initialize_scenegraph_at_004b24, 0x2c0
    .set .Lloc_004b88, sub_004b24 + 0x64
    .set .Lloc_004bb8, sub_004b24 + 0x94
    .set .Lloc_004be0, sub_004b24 + 0xbc
    .set .Lloc_004c34, sub_004b24 + 0x110
    .set .Lloc_004c64, sub_004b24 + 0x140
    .set .Lloc_004c8c, sub_004b24 + 0x168
    .set .Lloc_004ce0, sub_004b24 + 0x1bc
    .set .Lloc_004d10, sub_004b24 + 0x1ec
    .set .Lloc_004d40, sub_004b24 + 0x21c
    .set .Lliteral_004d48, sub_004b24 + 0x224
    .set .Lliteral_004d4c, sub_004b24 + 0x228
    .set .Lloc_004d50, sub_004b24 + 0x22c
    .set .Lloc_004d54, sub_004b24 + 0x230
    .set .Lloc_004d58, sub_004b24 + 0x234
    .set .Lloc_004d5c, sub_004b24 + 0x238
    .set .Ldata_004d60, sub_004b24 + 0x23c
    .set .Lloc_004d70, sub_004b24 + 0x24c
    .set .Lloc_004d74, sub_004b24 + 0x250
    .set .Lloc_004d78, sub_004b24 + 0x254
    .set .Lloc_004d7c, sub_004b24 + 0x258
    .set .Ldata_004d80, sub_004b24 + 0x25c
    .set .Lloc_004d9c, sub_004b24 + 0x278
    .set .Lloc_004da0, sub_004b24 + 0x27c
    .set .Lloc_004da4, sub_004b24 + 0x280
    .set .Lloc_004da8, sub_004b24 + 0x284
    .set .Ldata_004dac, sub_004b24 + 0x288
    .set .Lloc_004de0, sub_004b24 + 0x2bc
#else
    ldr r0, .Lloc_004d50
    vldr s0, .Lliteral_004d48
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_004d54
    ldr r4, .Lliteral_004d4c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004be0
    ldr r0, .Lloc_004d54
    bl import_veneer_000380
    cmp r0, #0
    beq .Lloc_004be0
    ldr r0, .Lloc_004d58
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004bb8
    ldr r0, .Lloc_004d58
    bl import_veneer_000380
    cmp r0, #0
    beq .Lloc_004bb8
    ldr r1, .Lloc_004d5c
    add r0, pc, #472  @ .Ldata_004d60
    str r4, [r1]

@ File offset 0x4b88.
.Lloc_004b88:
    ldr r2, [r1]
    ldr r3, .Lliteral_004d4c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004b88
    ldr r0, .Lloc_004d58
    bl import_veneer_000388

@ File offset 0x4bb8.
.Lloc_004bb8:
    ldr r0, .Lloc_004d5c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000390
    ldr r0, .Lloc_004d70
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004d54
    bl import_veneer_000388

@ File offset 0x4be0.
.Lloc_004be0:
    ldr r0, .Lloc_004d74
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004c8c
    ldr r0, .Lloc_004d74
    bl import_veneer_000380
    cmp r0, #0
    nop {0}
    beq .Lloc_004c8c
    ldr r0, .Lloc_004d78
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004c64
    ldr r0, .Lloc_004d78
    bl import_veneer_000380
    cmp r0, #0
    nop {0}
    beq .Lloc_004c64
    ldr r1, .Lloc_004d7c
    add r0, pc, #332  @ .Ldata_004d80
    str r4, [r1]

@ File offset 0x4c34.
.Lloc_004c34:
    ldr r2, [r1]
    ldr r3, .Lliteral_004d4c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004c34
    ldr r0, .Lloc_004d78
    bl import_veneer_000388

@ File offset 0x4c64.
.Lloc_004c64:
    ldr r0, .Lloc_004d7c
    ldr r1, .Lloc_004d70
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000390
    ldr r0, .Lloc_004d9c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004d74
    bl import_veneer_000388

@ File offset 0x4c8c.
.Lloc_004c8c:
    ldr r0, .Lloc_004da0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004d40
    ldr r0, .Lloc_004da0
    bl import_veneer_000380
    cmp r0, #0
    nop {0}
    beq .Lloc_004d40
    ldr r0, .Lloc_004da4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004d10
    ldr r0, .Lloc_004da4
    bl import_veneer_000380
    cmp r0, #0
    nop {0}
    beq .Lloc_004d10
    ldr r1, .Lloc_004da8
    add r0, pc, #204  @ .Ldata_004dac
    str r4, [r1]

@ File offset 0x4ce0.
.Lloc_004ce0:
    ldr r2, [r1]
    ldr r3, .Lliteral_004d4c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004ce0
    ldr r0, .Lloc_004da4
    bl import_veneer_000388

@ File offset 0x4d10.
.Lloc_004d10:
    ldr r0, .Lloc_004da8
    ldr r1, .Lloc_004d9c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000390
    ldr r0, .Lloc_004de0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_004da0
    pop {r4, lr}
    b import_veneer_000388

@ File offset 0x4d40.
.Lloc_004d40:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x4d48.
.Lliteral_004d48:
    .word 0x3f32b8c3

@ File offset 0x4d4c.
.Lliteral_004d4c:
    .word 0x01000193

@ File offset 0x4d50.
.Lloc_004d50:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x4d54.
.Lloc_004d54:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x4d58.
.Lloc_004d58:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x4d5c.
.Lloc_004d5c:
    .fill 0x4, 1, 0x00

@ File offset 0x4d60.
.Ldata_004d60:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x4d70.
.Lloc_004d70:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x4d74.
.Lloc_004d74:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x4d78.
.Lloc_004d78:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x4d7c.
.Lloc_004d7c:
    .fill 0x4, 1, 0x00

@ File offset 0x4d80.
.Ldata_004d80:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x4d9c.
.Lloc_004d9c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x4da0.
.Lloc_004da0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x4da4.
.Lloc_004da4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x4da8.
.Lloc_004da8:
    .fill 0x4, 1, 0x00

@ File offset 0x4dac.
.Ldata_004dac:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x4de0.
.Lloc_004de0:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x4de4.
#include "control_object.inc"
    .fill 0x4, 1, 0x00

@ File offset 0x4e94.
.Lloc_004e94:
    .fill 0x4, 1, 0x00

@ File offset 0x4e98.
.Lloc_004e98:
    .fill 0x4, 1, 0x00

@ File offset 0x4e9c.
.Lloc_004e9c:
    .fill 0x4, 1, 0x00

@ File offset 0x4ea0.
.Lloc_004ea0:
    .fill 0x4, 1, 0x00

@ File offset 0x4ea4.
.Lloc_004ea4:
    .fill 0x4, 1, 0x00

@ File offset 0x4ea8.
.Lloc_004ea8:
    .fill 0x4, 1, 0x00

@ File offset 0x4eac.
.Lloc_004eac:
    .fill 0x4, 1, 0x00

@ File offset 0x4eb0.
.Lloc_004eb0:
    .fill 0x4, 1, 0x00

@ File offset 0x4eb4.
.Lloc_004eb4:
    .fill 0x4, 1, 0x00

@ File offset 0x4eb8.
.Lloc_004eb8:
    .fill 0x4, 1, 0x00

@ File offset 0x4ebc.
.Lloc_004ebc:
    .fill 0x4, 1, 0x00

@ File offset 0x4ec0.
.Lloc_004ec0:
    .fill 0x4, 1, 0x00

@ File offset 0x4ec4.
.Lloc_004ec4:
    .fill 0x4, 1, 0x00

@ File offset 0x4ec8.
.Lloc_004ec8:
    .fill 0x4, 1, 0x00

@ File offset 0x4ecc.
text_end:
    .fill 0x134, 1, 0x00

@ File offset 0x5000.
rodata_start:
    .fill 0x10, 1, 0x00
    .word 0x00000001, 0x00000002, 0x00000005, 0x00000004
    .word 0x00000003

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000002

@ Import _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .fill 0x4, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00002000

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN9NetAppLib6System22NetApplicationViewBaseE (VA 0x005f9a5c)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN9NetAppLib6System22NetApplicationViewBaseE (VA 0x005f9a5c)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000003

@ Import _ZTIN9NetAppLib6System22NetApplicationViewBaseE (VA 0x005f9a5c)
    .fill 0x4, 1, 0x00
    .word 0x00000002, 0x00000000, 0x0000a002, 0x00000000
    .word 0x0000a402

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN9NetAppLib6System22NetApplicationViewBaseE (VA 0x005f9a5c)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN9NetAppLib6System15NetAppFrameBaseE (VA 0x005f9a30)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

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

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00
    .word 0x7041334e, 0x6f543470, 0x35316c6f, 0x7373654d
    .word 0x4d656761, 0x56756e65, 0x31776569, 0x76454933
    .word 0x48746e65, 0x6c646e61, 0x00457265, 0x7061334e
    .word 0x69753270, 0x49553531, 0x75706e49, 0x73694c74
    .word 0x656e6574, 0x4e004572, 0x6c666734, 0x72703432
    .word 0x3131636f, 0x65736142, 0x636f7250, 0x45737365
    .word 0x4e364e00, 0x70417465, 0x32503870, 0x61725450
    .word 0x32316564, 0x54503250, 0x65646172, 0x636f7250
    .word 0x364e0045, 0x4174654e, 0x50387070, 0x72545032
    .word 0x34656461, 0x77656956, 0x32503731, 0x61725450
    .word 0x6f4c6564, 0x56726577, 0x45776569, 0x4e364e00
    .word 0x70417465, 0x32503870, 0x61725450, 0x56346564
    .word 0x31776569, 0x50325037, 0x64617254, 0x70705565
    .word 0x69567265, 0x00457765, 0x654e364e, 0x70704174
    .word 0x50325038, 0x64617254, 0x69563465, 0x34327765
    .word 0x54503250, 0x65646172, 0x7373654d, 0x4c656761
    .word 0x7265776f, 0x77656956, 0x364e0045, 0x4174654e
    .word 0x50387070, 0x72545032, 0x34656461, 0x77656956
    .word 0x32503133, 0x61725450, 0x61576564, 0x6e696e72
    .word 0x73654d67, 0x65676173, 0x65776f4c, 0x65695672
    .word 0x4e004577, 0x74654e36, 0x38707041, 0x54503250
    .word 0x65646172, 0x65695634, 0x50323377, 0x72545032
    .word 0x4d656461, 0x61737365, 0x6f4c6567, 0x56726577
    .word 0x4c776569, 0x65747369, 0x4572656e, 0x4e364e00
    .word 0x70417465, 0x32503870, 0x61725450, 0x46356564
    .word 0x656d6172, 0x32503731, 0x61725450, 0x72466564
    .word 0x42656d61, 0x45657361, 0x4e364e00, 0x70417465
    .word 0x32503870, 0x61725450, 0x46356564, 0x656d6172
    .word 0x32503731, 0x61725450, 0x61536564, 0x72466576
    .word 0x45656d61, 0x4e364e00, 0x70417465, 0x32503870
    .word 0x61725450, 0x46356564, 0x656d6172, 0x32503032
    .word 0x61725450, 0x61576564, 0x6e696e72, 0x61724667
    .word 0x0045656d, 0x654e364e, 0x70704174, 0x50325038
    .word 0x64617254, 0x72463565, 0x32656d61, 0x50325031
    .word 0x64617254, 0x6e795365, 0x76615363, 0x61724665
    .word 0x0045656d, 0x654e364e, 0x70704174, 0x50325038
    .word 0x64617254, 0x79533665, 0x6d657473, 0x32503231
    .word 0x61725450, 0x6f576564, 0x00456b72, 0x654e364e
    .word 0x70704174, 0x50325038, 0x64617254, 0x79533665
    .word 0x6d657473, 0x32503531, 0x61725450, 0x75426564
    .word 0x65646c69, 0x4e004572, 0x74654e36, 0x38707041
    .word 0x54503250, 0x65646172, 0x73795336, 0x316d6574
    .word 0x50325036, 0x64617254, 0x65695665, 0x73694c77
    .word 0x4e004574, 0x74654e36, 0x38707041, 0x54503250
    .word 0x65646172, 0x73795336, 0x316d6574, 0x50325039
    .word 0x64617254, 0x65695665, 0x6a624f77, 0x73746365
    .word 0x364e0045, 0x4174654e, 0x50387070, 0x72545032
    .word 0x36656461, 0x74737953, 0x30326d65, 0x54503250
    .word 0x65646172, 0x6d617246, 0x63614665, 0x79726f74
    .word 0x364e0045, 0x4174654e, 0x50387070, 0x72545032
    .word 0x36656461, 0x74737953, 0x31326d65, 0x54503250
    .word 0x65646172, 0x6d617246, 0x69775365, 0x65686374
    .word 0x4e004572, 0x74654e36, 0x38707041, 0x54503250
    .word 0x65646172, 0x73795336, 0x326d6574, 0x50325035
    .word 0x64617254, 0x70704165, 0x6163696c, 0x6e6f6974
    .word 0x74737953, 0x00456d65, 0x654e364e, 0x70704174
    .word 0x50325038, 0x64617254, 0x79533665, 0x6d657473
    .word 0x32503632, 0x61725450, 0x69566564, 0x79537765
    .word 0x6d657473, 0x65636341, 0x726f7373, 0x394e0045
    .word 0x4174654e, 0x694c7070, 0x49553262, 0x654e3531
    .word 0x70704174, 0x74706d45, 0x65695679, 0x4e004577
    .word 0x74654e39, 0x4c707041, 0x53366269, 0x65747379
    .word 0x4e32326d, 0x70417465, 0x65695670, 0x73694c77
    .word 0x656e6574, 0x73614272, 0x4e004565, 0x74654e39
    .word 0x4c707041, 0x53366269, 0x65747379, 0x4934326d
    .word 0x6c707041, 0x74616369, 0x466e6f69, 0x656d6172
    .word 0x74636146, 0x4579726f, 0x4e394e00, 0x70417465
    .word 0x62694c70, 0x73795336, 0x326d6574, 0x70414935
    .word 0x63696c70, 0x6f697461, 0x6172466e, 0x7753656d
    .word 0x68637469, 0x00457265, 0x654e394e, 0x70704174
    .word 0x3662694c, 0x74737953, 0x35326d65, 0x70704149
    .word 0x6163696c, 0x6e6f6974, 0x74737953, 0x75426d65
    .word 0x65646c69, 0x4e004572, 0x74654e39, 0x4c707041
    .word 0x50386269, 0x72545032, 0x32656461, 0x50325034
    .word 0x64617254, 0x73655265, 0x736e6f70, 0x73694c65
    .word 0x656e6574, 0xff004572, 0x00000000, 0x00000000
    .fill 0x8, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0x4, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0xc, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0x2c, 1, 0x00

@ Import _ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE (VA 0x003f3b3c ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .fill 0x3c, 1, 0x00
    .word 0xffffffe0, 0x00000000, 0x00000000, 0x00000000
    .fill 0x40, 1, 0x00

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
    .fill 0x10, 1, 0x00
    .word 0xffffff60, 0x00000000, 0x00000000, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0xffffff5c, 0x00000000, 0x00000000, 0x00000000
    .fill 0x1c, 1, 0x00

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
    .fill 0x24, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase8InitFuncEv (VA 0x0045ebb4 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase10UpdateFuncEv (VA 0x0045e7dc ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase8DrawFuncEN4gfl23gfx12CtrDisplayNoE (VA 0x0045ebb0 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase7EndFuncEv (VA 0x0045e974 ARM)
    .fill 0x40, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase8InitFuncEv (VA 0x0045ebb4 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase10UpdateFuncEv (VA 0x0045e7dc ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase8DrawFuncEN4gfl23gfx12CtrDisplayNoE (VA 0x0045ebb0 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase7EndFuncEv (VA 0x0045e974 ARM)
    .fill 0x40, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase8InitFuncEv (VA 0x0045ebb4 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase10UpdateFuncEv (VA 0x0045e7dc ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase8DrawFuncEN4gfl23gfx12CtrDisplayNoE (VA 0x0045ebb0 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase7EndFuncEv (VA 0x0045e974 ARM)
    .fill 0x40, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase8InitFuncEv (VA 0x0045ebb4 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase10UpdateFuncEv (VA 0x0045e7dc ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase8DrawFuncEN4gfl23gfx12CtrDisplayNoE (VA 0x0045ebb0 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase7EndFuncEv (VA 0x0045e974 ARM)
    .fill 0xe8, 1, 0x00

@ Import _ZN9NetAppLib6System21ApplicationSystemBase5BuildEPNS0_25IApplicationSystemBuilderE (VA 0x00460278 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System21ApplicationSystemBase7LoadingEv (VA 0x00460abc ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System21ApplicationSystemBase6UpdateEv (VA 0x004607b0 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System21ApplicationSystemBase7PreDrawEv (VA 0x00460d84 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System21ApplicationSystemBase4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x00460200 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System21ApplicationSystemBase3EndEv (VA 0x0045fff4 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System21ApplicationSystemBase7SuspendEv (VA 0x00460dc4 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System21ApplicationSystemBase6ResumeEv (VA 0x0046077c ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System21ApplicationSystemBase7DestroyEv (VA 0x00460950 ARM)
    .fill 0x54, 1, 0x00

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
    .fill 0x484, 1, 0x00

@ File offset 0x6000.
code_range_end:
module_name:
    .asciz "P2PTrade"

@ File offset 0x6009.
module_name_end:
    .byte 0x00, 0x00, 0x00

@ File offset 0x600c.
segments:
    .word 0x000180, 0x4d4c, 0  @ segment 0
    .word 0x005000, 0xb80, 1  @ segment 1
    .word 0x00a1bc, 0x7c, 2  @ segment 2
    .word 0x000000, 0x0, 0  @ segment 3
    .word 0x000000, 0x0, 0  @ segment 4

@ File offset 0x6048.
segments_end:
named_exports:
    .word 0x006060, ((nnroControlObject_ - text_start) << 4)  @ nnroControlObject_

@ File offset 0x6050.
named_exports_end:
export_tree:
    .word 0x0001ffff, 0x00000000, 0x80000000, 0x00008001

@ File offset 0x6060.
export_strings:
export_tree_end:
    .asciz "nnroControlObject_"

@ File offset 0x6073.
export_strings_end:
    .byte 0x00

@ File offset 0x6074.
import_patches:
    cro_patch ((.Lloc_000384 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00038c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00006341, 2, 0, 0, 0, 0x0
    cro_patch 0x00006381, 2, 0, 0, 0, 0x0
    cro_patch 0x00006441, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00018c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00251c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0027dc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002c54 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002f14 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0031d4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003494 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003754 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003a14 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003cd4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003f94 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004254 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004514 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0047d4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004a94 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004d54 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00253c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0027fc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002c74 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002f34 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0031f4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0034b4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003774 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003a34 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003cf4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003fb4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004274 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004534 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0047f4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004ab4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004d74 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002568 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002828 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002ca0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002f60 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003220 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0034e0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0037a0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003a60 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003d20 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003fe0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0042a0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004560 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004820 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004ae0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004da0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002520 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0027e0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002c58 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002f18 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0031d8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003498 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003758 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003a18 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003cd8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003f98 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004258 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004518 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0047d8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004a98 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004d58 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002540 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002800 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002c78 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002f38 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0031f8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0034b8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003778 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003a38 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003cf8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003fb8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004278 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004538 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0047f8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004ab8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004d78 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00256c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00282c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002ca4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002f64 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003224 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0034e4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0037a4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003a64 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003d24 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003fe4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0042a4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004564 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004824 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004ae4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004da4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000264 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00027c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x000071c1, 2, 0, 0, 0, 0x0
    cro_patch 0x000077c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00007dc1, 2, 0, 0, 0, 0x0
    cro_patch 0x00008801, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b441, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00025c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00007001, 2, 0, 0, 0, 0x0
    cro_patch 0x00007601, 2, 0, 0, 0, 0x0
    cro_patch 0x00007c01, 2, 0, 0, 0, 0x0
    cro_patch 0x00008641, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b281, 2, 1, 0, 0, 0x0
    cro_patch 0x00007041, 2, 0, 0, 0, 0x0
    cro_patch 0x00007641, 2, 0, 0, 0, 0x0
    cro_patch 0x00007c41, 2, 0, 0, 0, 0x0
    cro_patch 0x00008681, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b2c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00007101, 2, 0, 0, 0, 0x0
    cro_patch 0x00007701, 2, 0, 0, 0, 0x0
    cro_patch 0x00007d01, 2, 0, 0, 0, 0x0
    cro_patch 0x00008741, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b381, 2, 1, 0, 0, 0x0
    cro_patch 0x000070c1, 2, 0, 0, 0, 0x0
    cro_patch 0x000076c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00007cc1, 2, 0, 0, 0, 0x0
    cro_patch 0x00008701, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b341, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000284 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x000073c1, 2, 0, 0, 0, 0x0
    cro_patch 0x000079c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00007fc1, 2, 0, 0, 0, 0x0
    cro_patch 0x00008a01, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b641, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000334 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x000074c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00007ac1, 2, 0, 0, 0, 0x0
    cro_patch 0x000080c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00008b01, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b741, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00007501, 2, 0, 0, 0, 0x0
    cro_patch 0x00007b01, 2, 0, 0, 0, 0x0
    cro_patch 0x00008101, 2, 0, 0, 0, 0x0
    cro_patch 0x00008b41, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b781, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00028c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00007341, 2, 0, 0, 0, 0x0
    cro_patch 0x00007941, 2, 0, 0, 0, 0x0
    cro_patch 0x00007f41, 2, 0, 0, 0, 0x0
    cro_patch 0x00008981, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b5c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00032c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000344 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000204 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00026c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00021c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00023c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00020c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00024c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00029c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000394 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002538 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0027f8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002c70 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002f30 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0031f0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0034b0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003770 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003a30 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003cf0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003fb0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004270 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004530 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0047f0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004ab0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004d70 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002564 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002824 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002c9c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002f5c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00321c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0034dc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00379c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003a5c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003d1c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003fdc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00429c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00455c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00481c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004adc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004d9c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0025a8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002868 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002ce0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002fa0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003260 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003520 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0037e0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003aa0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003d60 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004020 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0042e0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0045a0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004860 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004b20 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004de0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000274 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000304 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000184 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000224 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000364 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00006741, 2, 1, 0, 0, 0x0
    cro_patch 0x00006701, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000244 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00008e01, 2, 0, 0, 0, 0x0
    cro_patch 0x000092c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00009781, 2, 0, 0, 0, 0x0
    cro_patch 0x00009c41, 2, 1, 0, 0, 0x0
    cro_patch 0x00008e81, 2, 0, 0, 0, 0x0
    cro_patch 0x00009341, 2, 0, 0, 0, 0x0
    cro_patch 0x00009801, 2, 0, 0, 0, 0x0
    cro_patch 0x00009cc1, 2, 1, 0, 0, 0x0
    cro_patch 0x00008e41, 2, 0, 0, 0, 0x0
    cro_patch 0x00009301, 2, 0, 0, 0, 0x0
    cro_patch 0x000097c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00009c81, 2, 1, 0, 0, 0x0
    cro_patch 0x00008dc1, 2, 0, 0, 0, 0x0
    cro_patch 0x00009281, 2, 0, 0, 0, 0x0
    cro_patch 0x00009741, 2, 0, 0, 0, 0x0
    cro_patch 0x00009c01, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00039c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00035c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00034c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00031c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000324 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000ac81, 2, 1, 0, 0, 0x0
    cro_patch 0x0000ac41, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00036c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch 0x0000ab41, 2, 1, 0, 0, 0x0
    cro_patch 0x0000ad01, 2, 1, 0, 0, 0x0
    cro_patch 0x0000abc1, 2, 1, 0, 0, 0x0
    cro_patch 0x0000ad41, 2, 1, 0, 0, 0x0
    cro_patch 0x0000ab81, 2, 1, 0, 0, 0x0
    cro_patch 0x0000ac01, 2, 1, 0, 0, 0x0
    cro_patch 0x0000acc1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000374 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00037c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00007541, 2, 0, 0, 0, 0x0
    cro_patch 0x00007b41, 2, 0, 0, 0, 0x0
    cro_patch 0x00008141, 2, 0, 0, 0, 0x0
    cro_patch 0x00008b81, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b7c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00033c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000354 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000214 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000194 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00019c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000314 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00007201, 2, 0, 0, 0, 0x0
    cro_patch 0x00007801, 2, 0, 0, 0, 0x0
    cro_patch 0x00007e01, 2, 0, 0, 0, 0x0
    cro_patch 0x00008841, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b481, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00007441, 2, 0, 0, 0, 0x0
    cro_patch 0x00007a41, 2, 0, 0, 0, 0x0
    cro_patch 0x00008041, 2, 0, 0, 0, 0x0
    cro_patch 0x00008a81, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b6c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00007401, 2, 0, 0, 0, 0x0
    cro_patch 0x00007a01, 2, 0, 0, 0, 0x0
    cro_patch 0x00008001, 2, 0, 0, 0, 0x0
    cro_patch 0x00008a41, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b681, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00022c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000234 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000294 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000254 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00030c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x000004c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00000bc1, 2, 1, 0, 0, 0x0
    cro_patch 0x00000ec1, 2, 1, 0, 0, 0x0
    cro_patch 0x000012c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00000641, 2, 0, 0, 0, 0x0
    cro_patch 0x00000701, 2, 0, 0, 0, 0x0
    cro_patch 0x00000841, 2, 0, 0, 0, 0x0
    cro_patch 0x00000a41, 2, 0, 0, 0, 0x0
    cro_patch 0x00001401, 2, 1, 0, 0, 0x0
    cro_patch 0x00000241, 2, 0, 0, 0, 0x8
    cro_patch 0x000002c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00000341, 2, 0, 0, 0, 0x8
    cro_patch 0x00000fc1, 2, 0, 0, 0, 0x8
    cro_patch 0x00001041, 2, 0, 0, 0, 0x8
    cro_patch 0x00001301, 2, 0, 0, 0, 0x8
    cro_patch 0x00001441, 2, 0, 0, 0, 0x8
    cro_patch 0x000014c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00001541, 2, 0, 0, 0, 0x8
    cro_patch 0x000015c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00001641, 2, 1, 0, 0, 0x8
    cro_patch 0x000005c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00000681, 2, 0, 0, 0, 0x8
    cro_patch 0x000009c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00000a81, 2, 0, 0, 0, 0x8
    cro_patch 0x00000b41, 2, 0, 0, 0, 0x8
    cro_patch 0x00000c01, 2, 0, 0, 0, 0x8
    cro_patch 0x00000cc1, 2, 0, 0, 0, 0x8
    cro_patch 0x00000d81, 2, 0, 0, 0, 0x8
    cro_patch 0x00000e41, 2, 0, 0, 0, 0x8
    cro_patch 0x00000f01, 2, 0, 0, 0, 0x8
    cro_patch 0x000010c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00001181, 2, 0, 0, 0, 0x8
    cro_patch 0x00001241, 2, 0, 0, 0, 0x8
    cro_patch 0x00001381, 2, 1, 0, 0, 0x8
    cro_patch 0x000003c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00000741, 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_002524 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0027e4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002c5c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002f1c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0031dc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00349c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00375c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003a1c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003cdc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003f9c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00425c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00451c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0047dc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004a9c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004d5c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002544 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002804 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002c7c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002f3c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0031fc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0034bc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00377c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003a3c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003cfc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003fbc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00427c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00453c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0047fc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004abc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004d7c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002570 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002830 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002ca8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002f68 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003228 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0034e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0037a8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003a68 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003d28 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003fe8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0042a8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004568 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004828 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004ae8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004da8 - text_start) << 4), 2, 1, 0, 0, 0x0

@ File offset 0x7250.
import_patches_end:
named_imports:
    .word 0x007600, 0x006074  @ __cxa_guard_acquire (VA 0x00302988 Thumb)
    .word 0x007614, 0x006080  @ __cxa_guard_release (VA 0x00103e60 Thumb)
    .word 0x007628, 0x00608c  @ __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .word 0x00763b, 0x0060b0  @ _ZdlPv (VA 0x0030181c ARM)
    .word 0x007642, 0x0060bc  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
    .word 0x0076a4, 0x006170  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
    .word 0x007718, 0x006224  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
    .word 0x00779b, 0x0062d8  @ _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
    .word 0x0077e1, 0x00638c  @ _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
    .word 0x007836, 0x006440  @ _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
    .word 0x007894, 0x0064f4  @ _ZN3app2ui11UIResponder15SetInputEnabledEb (VA 0x002e6b00 ARM)
    .word 0x0078bf, 0x006500  @ _ZN3app2ui11UIResponder16GetButtonManagerEv (VA 0x002e6b20 ARM)
    .word 0x0078eb, 0x00650c  @ _ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE (VA 0x002e6b98 ARM)
    .word 0x00792d, 0x006518  @ _ZN3app2ui11UIResponder17OnSetInputEnabledEb (VA 0x002e6ba0 ARM)
    .word 0x00795a, 0x006554  @ _ZN3app2ui11UIResponder19CreateButtonManagerEPNS_4util4HeapEPN4gfl23lyt5LytWkEPKNS0_12ButtonInfoExEj (VA 0x002e6c68 ARM)
    .word 0x0079bf, 0x006560  @ _ZN3app2ui11UIResponder28CallbackFuncOnButtonSelectedEj (VA 0x002e6f24 ARM)
    .word 0x0079f7, 0x00659c  @ _ZN3app2ui11UIResponder31CallbackFuncOnButtonLongPressedEj (VA 0x002e6f5c ARM)
    .word 0x007a32, 0x0065d8  @ _ZN3app2ui11UIResponder32CallBackFuncOnButtonTouchTriggerEj (VA 0x002e6f94 ARM)
    .word 0x007a6e, 0x006614  @ _ZN3app2ui11UIResponder39CallbackFuncOnButtonSelectedBeforeAnimeEj (VA 0x002e6fc0 ARM)
    .word 0x007ab1, 0x006650  @ _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
    .word 0x007ad4, 0x00665c  @ _ZN3app2ui6UIView10SetVisibleEb (VA 0x002e738c ARM)
    .word 0x007af4, 0x006698  @ _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
    .word 0x007b14, 0x0066a4  @ _ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii (VA 0x002e73a8 ARM)
    .word 0x007b87, 0x0066e0  @ _ZN3app2ui6UIView12GetSuperViewEv (VA 0x002e74c4 ARM)
    .word 0x007ba9, 0x0066ec  @ _ZN3app2ui6UIView13DoInputActionEv (VA 0x002e74cc ARM)
    .word 0x007bcc, 0x006728  @ _ZN3app2ui6UIView19RemoveFromSuperViewEv (VA 0x002e76c0 ARM)
    .word 0x007bf5, 0x006734  @ _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
    .word 0x007c10, 0x006770  @ _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
    .word 0x007c45, 0x00677c  @ _ZN3app2ui6UIView8SetModalEb (VA 0x002e7fb0 ARM)
    .word 0x007c62, 0x006788  @ _ZN3app4tool13ButtonManager16StartSelectedActEj (VA 0x002ec3ac ARM)
    .word 0x007c92, 0x006794  @ _ZN3app4tool13ButtonManager17SetButtonSelectSEEjj (VA 0x002ec3c8 ARM)
    .word 0x007cc4, 0x0067a0  @ _ZN3App4Tool15MessageMenuView11ShowMessageEPKN4gfl23str6StrBufEbbb (VA 0x002e7f38 ARM)
    .word 0x007d07, 0x0067ac  @ _ZN3App4Tool15MessageMenuView13SetYNListModeEbj (VA 0x002ce0f8 ARM)
    .word 0x007d37, 0x0067b8  @ _ZN3App4Tool30CommonMessageWindowManipulator18SetFinishMode_NoneEv (VA 0x00354eb4 ARM)
    .word 0x007d7a, 0x0067c4  @ _ZN3app4util7G2DUtil10StartAnimeEjjbb (VA 0x0030f62c ARM)
    .word 0x007da0, 0x0067d0  @ _ZN3app4util7G2DUtil19GetLayoutResourceIDEj (VA 0x00310cec ARM)
    .word 0x007dcc, 0x0067dc  @ _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEPN4gfl23str6StrBufE (VA 0x00311070 ARM)
    .word 0x007e1d, 0x0067e8  @ _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
    .word 0x007e87, 0x0067f4  @ _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
    .word 0x007eda, 0x006800  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
    .word 0x007f3a, 0x0068b4  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
    .word 0x007fac, 0x006968  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
    .word 0x00802d, 0x006a1c  @ _ZN4gfl23lyt13LytMultiResIDD1Ev (VA 0x0034fed4 ARM)
    .word 0x00804d, 0x006a28  @ _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv (VA 0x00357688 ARM)
    .word 0x0080a7, 0x006a34  @ _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
    .word 0x0080d0, 0x006a40  @ _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
    .word 0x0080f9, 0x006a4c  @ _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
    .word 0x00811b, 0x006a58  @ _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
    .word 0x00814a, 0x006a64  @ _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .word 0x008182, 0x006a70  @ _ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE (VA 0x003f3b3c ARM)
    .word 0x0081c0, 0x006a7c  @ _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
    .word 0x0081d9, 0x006a88  @ _ZN9NetAppLib2UI17NetAppMessageMenu23ShowMessageWithListMenuEjjbjjjjjjj (VA 0x00459b50 ARM)
    .word 0x008221, 0x006a94  @ _ZN9NetAppLib4Util13NetAppTimeout12TimeOutStartEj (VA 0x0045b314 ARM)
    .word 0x008253, 0x006aa0  @ _ZN9NetAppLib4Util13NetAppTimeout9IsTimeOutEPj (VA 0x0045b468 ARM)
    .word 0x008282, 0x006aac  @ _ZN9NetAppLib4Util13NetAppTimeoutC1Ev (VA 0x0045b56c ARM)
    .word 0x0082a8, 0x006ab8  @ _ZN9NetAppLib4Util13NetAppTimeoutD1Ev (VA 0x0045b5d4 ARM)
    .word 0x0082ce, 0x006ac4  @ _ZN9NetAppLib4Util23NetAppCommonSaveUtility8SaveWaitEb (VA 0x0045d20c ARM)
    .word 0x008305, 0x006ad0  @ _ZN9NetAppLib4Util23NetAppCommonSaveUtilityC1Ev (VA 0x0045d368 ARM)
    .word 0x008335, 0x006adc  @ _ZN9NetAppLib4Util23NetAppCommonSaveUtilityD1Ev (VA 0x0045d3a4 ARM)
    .word 0x008365, 0x006ae8  @ _ZN9NetAppLib6System15NetAppFrameBase10UpdateFuncEv (VA 0x0045e7dc ARM)
    .word 0x008399, 0x006b18  @ _ZN9NetAppLib6System15NetAppFrameBase7EndFuncEv (VA 0x0045e974 ARM)
    .word 0x0083c9, 0x006b48  @ _ZN9NetAppLib6System15NetAppFrameBase8DrawFuncEN4gfl23gfx12CtrDisplayNoE (VA 0x0045ebb0 ARM)
    .word 0x008412, 0x006b78  @ _ZN9NetAppLib6System15NetAppFrameBase8InitFuncEv (VA 0x0045ebb4 ARM)
    .word 0x008443, 0x006ba8  @ _ZN9NetAppLib6System15NetAppFrameBase9exitFrameEi (VA 0x0045ecb8 ARM)
    .word 0x008475, 0x006bb4  @ _ZN9NetAppLib6System15NetAppFrameBaseC1EPNS0_19ApplicationWorkBaseE (VA 0x0045ece0 ARM)
    .word 0x0084b9, 0x006bc0  @ _ZN9NetAppLib6System15NetAppFrameBaseD1Ev (VA 0x0045ed4c ARM)
    .word 0x0084e3, 0x006bcc  @ _ZN9NetAppLib6System15ResourceManager14AddLoadRequestEijjbbN4gfl22fs10ToolDefine11ArcLangType3TagE (VA 0x0045ed6c ARM)
    .word 0x008546, 0x006bd8  @ _ZN9NetAppLib6System15ResourceManager17GetResourceBufferEi (VA 0x0045ef60 ARM)
    .word 0x008581, 0x006be4  @ _ZN9NetAppLib6System19ApplicationWorkBaseC1Ejj (VA 0x0045f5c4 ARM)
    .word 0x0085b0, 0x006bf0  @ _ZN9NetAppLib6System19ApplicationWorkBaseD1Ev (VA 0x0045f6d4 ARM)
    .word 0x0085de, 0x006bfc  @ _ZN9NetAppLib6System21ApplicationSystemBase3EndEv (VA 0x0045fff4 ARM)
    .word 0x008610, 0x006c08  @ _ZN9NetAppLib6System21ApplicationSystemBase4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x00460200 ARM)
    .word 0x00865b, 0x006c14  @ _ZN9NetAppLib6System21ApplicationSystemBase5BuildEPNS0_25IApplicationSystemBuilderE (VA 0x00460278 ARM)
    .word 0x0086af, 0x006c2c  @ _ZN9NetAppLib6System21ApplicationSystemBase6ResumeEv (VA 0x0046077c ARM)
    .word 0x0086e4, 0x006c38  @ _ZN9NetAppLib6System21ApplicationSystemBase6UpdateEv (VA 0x004607b0 ARM)
    .word 0x008719, 0x006c44  @ _ZN9NetAppLib6System21ApplicationSystemBase7DestroyEv (VA 0x00460950 ARM)
    .word 0x00874f, 0x006c50  @ _ZN9NetAppLib6System21ApplicationSystemBase7LoadingEv (VA 0x00460abc ARM)
    .word 0x008785, 0x006c5c  @ _ZN9NetAppLib6System21ApplicationSystemBase7PreDrawEv (VA 0x00460d84 ARM)
    .word 0x0087bb, 0x006c68  @ _ZN9NetAppLib6System21ApplicationSystemBase7SuspendEv (VA 0x00460dc4 ARM)
    .word 0x0087f1, 0x006c74  @ _ZN9NetAppLib6System21ApplicationSystemBaseC1Ev (VA 0x00460e08 ARM)
    .word 0x008821, 0x006c80  @ _ZN9NetAppLib6System21ApplicationSystemBaseD1Ev (VA 0x00460eb8 ARM)
    .word 0x008851, 0x006c8c  @ _ZN9NetAppLib6System22NetApplicationViewBase11setupLayoutEjj (VA 0x00460ef4 ARM)
    .word 0x00888e, 0x006c98  @ _ZN9NetAppLib6System22NetApplicationViewBase17Create2DOneLayoutEPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj (VA 0x00460f50 ARM)
    .word 0x008932, 0x006cd4  @ _ZN9NetAppLib6System22NetApplicationViewBaseC2EPN3app4util4HeapE (VA 0x00461030 ARM)
    .word 0x008973, 0x006ce0  @ _ZN9NetAppLib6System22NetApplicationViewBaseC2EPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj (VA 0x00461074 ARM)
    .word 0x008a06, 0x006cec  @ _ZN9NetAppLib6System22NetApplicationViewBaseD2Ev (VA 0x004611d8 ARM)
    .word 0x008a37, 0x006cf8  @ _ZN9NetAppLib7Message14MessageUtility14LoadFromMemoryEjPKv (VA 0x00461208 ARM)
    .word 0x008a72, 0x006d04  @ _ZN9NetAppLib7Message14MessageUtility9GetStringEjj (VA 0x00461340 ARM)
    .word 0x008aa5, 0x006d10  @ _ZN9NetAppLib8P2PTrade21P2PTradeRequestClient19AddFinalSyncRequestEv (VA 0x00464b80 ARM)
    .word 0x008aea, 0x006d1c  @ _ZN9NetAppLib8P2PTrade21P2PTradeRequestClient19IsFinalTradeSuccessEv (VA 0x00464bd4 ARM)
    .word 0x008b2f, 0x006d28  @ _ZN9NetAppLib8P2PTrade21P2PTradeRequestClient20IsFinalTradeCompleteEv (VA 0x00464c58 ARM)
    .word 0x008b75, 0x006d34  @ _ZN9NetAppLib8P2PTrade21P2PTradeRequestClient25AddFinalSyncCancelRequestEv (VA 0x00464d18 ARM)
    .word 0x008bc0, 0x006d40  @ _ZN9NetAppLib8P2PTrade21P2PTradeRequestClient27SetP2PTradeResponseListenerEPNS0_24P2PTradeResponseListenerE (VA 0x00464d8c ARM)
    .word 0x008c2c, 0x006d4c  @ _ZN9NetAppLib8P2PTrade21P2PTradeRequestClient30RemoveP2PTradeResponseListenerEv (VA 0x00464da0 ARM)
    .word 0x008c7c, 0x006d58  @ _ZNK3app2ui11UIResponder14IsInputEnabledEv (VA 0x0048d34c ARM)
    .word 0x008ca7, 0x006d64  @ _ZNK3app2ui11UIResponder17IsButtonAnimationEv (VA 0x0048d354 ARM)
    .word 0x008cd5, 0x006da0  @ _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
    .word 0x008cf6, 0x006dac  @ _ZNK3app2ui6UIView9IsDrawingEv (VA 0x0048d444 ARM)
    .word 0x008d15, 0x006de8  @ _ZNK3app2ui6UIView9IsVisibleEv (VA 0x0048d460 ARM)
    .word 0x008d34, 0x006e24  @ _ZNK3app4util7G2DUtil13GetLayoutWorkEj (VA 0x0048ee3c ARM)
    .word 0x008d5b, 0x006e30  @ _ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE (VA 0x00498fd8 ARM)
    .word 0x008d8e, 0x006e3c  @ _ZNK4gfl23lyt5LytWk12GetPartsPaneEj (VA 0x004995f4 ARM)
    .word 0x008db2, 0x006e48  @ _ZNK4gfl23lyt5LytWk12GetPartsPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499a98 ARM)
    .word 0x008dfc, 0x006e54  @ _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499e3c ARM)
    .word 0x008e48, 0x006e60  @ _ZNK4gfl23lyt5LytWk15GetBoundingPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499f48 ARM)
    .word 0x008e95, 0x006e6c  @ _ZNK6NetLib5Error23NijiNetworkErrorManager7IsErrorEv (VA 0x004a2d88 ARM)
    .word 0x008eca, 0x006e78  @ _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
    .word 0x008eea, 0x006e84  @ _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .word 0x008f02, 0x006e90  @ _ZTIN9NetAppLib6System15NetAppFrameBaseE (VA 0x005f9a30)
    .word 0x008f2b, 0x006e9c  @ _ZTIN9NetAppLib6System19ApplicationWorkBaseE (VA 0x005f9a44)
    .word 0x008f58, 0x006ea8  @ _ZTIN9NetAppLib6System21ApplicationSystemBaseE (VA 0x005f9a54)
    .word 0x008f87, 0x006eb4  @ _ZTIN9NetAppLib6System22NetApplicationViewBaseE (VA 0x005f9a5c)
    .word 0x008fb7, 0x006ef0  @ _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .word 0x008fdd, 0x006f74  @ _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .word 0x009006, 0x00701c  @ _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .word 0x009030, 0x007034  @ _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
    .word 0x009074, 0x0070e8  @ _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
    .word 0x0090c7, 0x00719c  @ _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)

@ File offset 0x7600.
named_imports_end:
import_strings:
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
    .asciz "_ZN3app2ui6UIView12GetSuperViewEv"
    .asciz "_ZN3app2ui6UIView13DoInputActionEv"
    .asciz "_ZN3app2ui6UIView19RemoveFromSuperViewEv"
    .asciz "_ZN3app2ui6UIView6UpdateEv"
    .asciz "_ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN3app2ui6UIView8SetModalEb"
    .asciz "_ZN3app4tool13ButtonManager16StartSelectedActEj"
    .asciz "_ZN3app4tool13ButtonManager17SetButtonSelectSEEjj"
    .asciz "_ZN3App4Tool15MessageMenuView11ShowMessageEPKN4gfl23str6StrBufEbbb"
    .asciz "_ZN3App4Tool15MessageMenuView13SetYNListModeEbj"
    .asciz "_ZN3App4Tool30CommonMessageWindowManipulator18SetFinishMode_NoneEv"
    .asciz "_ZN3app4util7G2DUtil10StartAnimeEjjbb"
    .asciz "_ZN3app4util7G2DUtil19GetLayoutResourceIDEj"
    .asciz "_ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEPN4gfl23str6StrBufE"
    .asciz "_ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj"
    .asciz "_ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl23lyt13LytMultiResIDD1Ev"
    .asciz "_ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24heap22GflHeapFreeMemoryBlockEPv"
    .asciz "_ZN4gfl24heap7Manager15GetHeapByHeapIdEi"
    .asciz "_ZN4gfl25debug9GFLassertEPKcjiS2_"
    .asciz "_ZN5print15GetMessageArcIdEN6System9MSGLANGIDE"
    .asciz "_ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE"
    .asciz "_ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE"
    .asciz "_ZN7GameSys8GameProcC1Ev"
    .asciz "_ZN9NetAppLib2UI17NetAppMessageMenu23ShowMessageWithListMenuEjjbjjjjjjj"
    .asciz "_ZN9NetAppLib4Util13NetAppTimeout12TimeOutStartEj"
    .asciz "_ZN9NetAppLib4Util13NetAppTimeout9IsTimeOutEPj"
    .asciz "_ZN9NetAppLib4Util13NetAppTimeoutC1Ev"
    .asciz "_ZN9NetAppLib4Util13NetAppTimeoutD1Ev"
    .asciz "_ZN9NetAppLib4Util23NetAppCommonSaveUtility8SaveWaitEb"
    .asciz "_ZN9NetAppLib4Util23NetAppCommonSaveUtilityC1Ev"
    .asciz "_ZN9NetAppLib4Util23NetAppCommonSaveUtilityD1Ev"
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
    .asciz "_ZN9NetAppLib6System22NetApplicationViewBase11setupLayoutEjj"
    .asciz "_ZN9NetAppLib6System22NetApplicationViewBase17Create2DOneLayoutEPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj"
    .asciz "_ZN9NetAppLib6System22NetApplicationViewBaseC2EPN3app4util4HeapE"
    .asciz "_ZN9NetAppLib6System22NetApplicationViewBaseC2EPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj"
    .asciz "_ZN9NetAppLib6System22NetApplicationViewBaseD2Ev"
    .asciz "_ZN9NetAppLib7Message14MessageUtility14LoadFromMemoryEjPKv"
    .asciz "_ZN9NetAppLib7Message14MessageUtility9GetStringEjj"
    .asciz "_ZN9NetAppLib8P2PTrade21P2PTradeRequestClient19AddFinalSyncRequestEv"
    .asciz "_ZN9NetAppLib8P2PTrade21P2PTradeRequestClient19IsFinalTradeSuccessEv"
    .asciz "_ZN9NetAppLib8P2PTrade21P2PTradeRequestClient20IsFinalTradeCompleteEv"
    .asciz "_ZN9NetAppLib8P2PTrade21P2PTradeRequestClient25AddFinalSyncCancelRequestEv"
    .asciz "_ZN9NetAppLib8P2PTrade21P2PTradeRequestClient27SetP2PTradeResponseListenerEPNS0_24P2PTradeResponseListenerE"
    .asciz "_ZN9NetAppLib8P2PTrade21P2PTradeRequestClient30RemoveP2PTradeResponseListenerEv"
    .asciz "_ZNK3app2ui11UIResponder14IsInputEnabledEv"
    .asciz "_ZNK3app2ui11UIResponder17IsButtonAnimationEv"
    .asciz "_ZNK3app2ui6UIView10GetG2DUtilEv"
    .asciz "_ZNK3app2ui6UIView9IsDrawingEv"
    .asciz "_ZNK3app2ui6UIView9IsVisibleEv"
    .asciz "_ZNK3app4util7G2DUtil13GetLayoutWorkEj"
    .asciz "_ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE"
    .asciz "_ZNK4gfl23lyt5LytWk12GetPartsPaneEj"
    .asciz "_ZNK4gfl23lyt5LytWk12GetPartsPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23lyt5LytWk15GetBoundingPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK6NetLib5Error23NijiNetworkErrorManager7IsErrorEv"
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

@ File offset 0x9123.
import_strings_end:
    .byte 0x00

@ File offset 0x9124.
internal_patches:
    cro_patch ((.Lloc_000d2c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002518 - text_start) << 4), 2, 2, 0, 0, 0x10
    cro_patch ((.Lloc_0027d8 - text_start) << 4), 2, 2, 0, 0, 0x28
    cro_patch ((.Lloc_002c50 - text_start) << 4), 2, 2, 0, 0, 0x18
    cro_patch ((.Lloc_002f10 - text_start) << 4), 2, 2, 0, 0, 0x20
    cro_patch ((.Lloc_0031d0 - text_start) << 4), 2, 2, 0, 0, 0x0
    cro_patch ((.Lloc_003490 - text_start) << 4), 2, 2, 0, 0, 0x2c
    cro_patch ((.Lloc_003750 - text_start) << 4), 2, 2, 0, 0, 0x4
    cro_patch ((.Lloc_003a10 - text_start) << 4), 2, 2, 0, 0, 0x38
    cro_patch ((.Lloc_003cd0 - text_start) << 4), 2, 2, 0, 0, 0x24
    cro_patch ((.Lloc_003f90 - text_start) << 4), 2, 2, 0, 0, 0x1c
    cro_patch ((.Lloc_004250 - text_start) << 4), 2, 2, 0, 0, 0xc
    cro_patch ((.Lloc_004510 - text_start) << 4), 2, 2, 0, 0, 0x8
    cro_patch ((.Lloc_0047d0 - text_start) << 4), 2, 2, 0, 0, 0x30
    cro_patch ((.Lloc_004a90 - text_start) << 4), 2, 2, 0, 0, 0x14
    cro_patch ((.Lloc_004d50 - text_start) << 4), 2, 2, 0, 0, 0x34
    cro_patch ((control_state_ptr - text_start) << 4), 2, 2, 0, 0, 0x3c
    cro_patch ((.Lloc_004ea0 - text_start) << 4), 2, 0, 0, 0, 0x216c
    cro_patch ((.Lloc_004eb8 - text_start) << 4), 2, 0, 0, 0, 0x242c
    cro_patch ((.Lloc_004ea8 - text_start) << 4), 2, 0, 0, 0, 0x28a4
    cro_patch ((.Lloc_004eb0 - text_start) << 4), 2, 0, 0, 0, 0x2b64
    cro_patch ((control_end - text_start) << 4), 2, 0, 0, 0, 0x2e24
    cro_patch ((.Lloc_004ebc - text_start) << 4), 2, 0, 0, 0, 0x30e4
    cro_patch ((.Lloc_004e94 - text_start) << 4), 2, 0, 0, 0, 0x33a4
    cro_patch ((.Lloc_004ec8 - text_start) << 4), 2, 0, 0, 0, 0x3664
    cro_patch ((.Lloc_004eb4 - text_start) << 4), 2, 0, 0, 0, 0x3924
    cro_patch ((.Lloc_004eac - text_start) << 4), 2, 0, 0, 0, 0x3be4
    cro_patch ((.Lloc_004e9c - text_start) << 4), 2, 0, 0, 0, 0x3ea4
    cro_patch ((.Lloc_004e98 - text_start) << 4), 2, 0, 0, 0, 0x4164
    cro_patch ((.Lloc_004ec0 - text_start) << 4), 2, 0, 0, 0, 0x4424
    cro_patch ((.Lloc_004ea4 - text_start) << 4), 2, 0, 0, 0, 0x46e4
    cro_patch ((.Lloc_004ec4 - text_start) << 4), 2, 0, 0, 0, 0x49a4
    cro_patch ((.Lloc_001304 - text_start) << 4), 2, 0, 0, 0, 0x119c
    cro_patch ((.Lloc_001308 - text_start) << 4), 2, 0, 0, 0, 0x1204
    cro_patch ((.Lloc_00130c - text_start) << 4), 2, 0, 0, 0, 0x1280
    cro_patch ((.Lloc_001310 - text_start) << 4), 2, 0, 0, 0, 0x1300
    cro_patch ((.Lloc_001314 - text_start) << 4), 2, 0, 0, 0, 0x136c
    cro_patch ((.Lloc_001318 - text_start) << 4), 2, 0, 0, 0, 0x1390
    cro_patch ((control_jump_table - text_start) << 4), 2, 0, 0, 0, 0x4c8c
    cro_patch 0x0004c7c0, 2, 0, 0, 0, 0x4c94
    cro_patch 0x0004c800, 2, 0, 0, 0, 0x4c9c
    cro_patch 0x0004c840, 2, 0, 0, 0, 0x4ca8
    cro_patch 0x0004c880, 2, 0, 0, 0, 0x4cb8
    cro_patch 0x00008401, 2, 0, 0, 0, 0x230
    cro_patch 0x00008441, 2, 0, 0, 0, 0x238
    cro_patch 0x000084c1, 2, 0, 0, 0, 0x240
    cro_patch 0x00008541, 2, 0, 0, 0, 0x248
    cro_patch 0x00008501, 2, 0, 0, 0, 0x24c
    cro_patch 0x00007241, 2, 0, 0, 0, 0x250
    cro_patch 0x00007841, 2, 0, 0, 0, 0x250
    cro_patch 0x00007e41, 2, 0, 0, 0, 0x250
    cro_patch 0x00008881, 2, 0, 0, 0, 0x250
    cro_patch 0x0000b4c1, 2, 0, 0, 0, 0x250
    cro_patch 0x000072c1, 2, 0, 0, 0, 0x254
    cro_patch 0x000078c1, 2, 0, 0, 0, 0x254
    cro_patch 0x00007ec1, 2, 0, 0, 0, 0x254
    cro_patch 0x00008901, 2, 0, 0, 0, 0x254
    cro_patch 0x0000b541, 2, 0, 0, 0, 0x254
    cro_patch 0x00007281, 2, 0, 0, 0, 0x258
    cro_patch 0x00007881, 2, 0, 0, 0, 0x258
    cro_patch 0x00007e81, 2, 0, 0, 0, 0x258
    cro_patch 0x000088c1, 2, 0, 0, 0, 0x258
    cro_patch 0x0000b501, 2, 0, 0, 0, 0x258
    cro_patch 0x00007481, 2, 0, 0, 0, 0x25c
    cro_patch 0x00007a81, 2, 0, 0, 0, 0x25c
    cro_patch 0x00008081, 2, 0, 0, 0, 0x25c
    cro_patch 0x00008ac1, 2, 0, 0, 0, 0x25c
    cro_patch 0x0000b701, 2, 0, 0, 0, 0x25c
    cro_patch 0x00007301, 2, 0, 0, 0, 0x260
    cro_patch 0x00007901, 2, 0, 0, 0, 0x260
    cro_patch 0x00007f01, 2, 0, 0, 0, 0x260
    cro_patch 0x00008941, 2, 0, 0, 0, 0x260
    cro_patch 0x0000b581, 2, 0, 0, 0, 0x260
    cro_patch 0x00007081, 2, 0, 0, 0, 0x264
    cro_patch 0x00007681, 2, 0, 0, 0, 0x264
    cro_patch 0x00007c81, 2, 0, 0, 0, 0x264
    cro_patch 0x000086c1, 2, 0, 0, 0, 0x264
    cro_patch 0x0000b301, 2, 0, 0, 0, 0x264
    cro_patch 0x000063c1, 2, 0, 0, 0, 0x268
    cro_patch 0x00006401, 2, 0, 0, 0, 0x26c
    cro_patch 0x00006301, 2, 0, 0, 0, 0x270
    cro_patch 0x000062c1, 2, 0, 0, 0, 0x2a8
    cro_patch 0x00008ec1, 2, 0, 0, 0, 0x1d50
    cro_patch 0x00009381, 2, 0, 0, 0, 0x1d50
    cro_patch 0x00009841, 2, 0, 0, 0, 0x1d50
    cro_patch 0x00009d01, 2, 0, 0, 0, 0x1d50
    cro_patch 0x000065c1, 2, 0, 0, 0, 0x2dc
    cro_patch 0x00006601, 2, 0, 0, 0, 0x328
    cro_patch 0x00006981, 2, 0, 0, 0, 0x340
    cro_patch 0x000068c1, 2, 0, 0, 0, 0x344
    cro_patch 0x00006a41, 2, 0, 0, 0, 0x348
    cro_patch 0x00006a81, 2, 0, 0, 0, 0x34c
    cro_patch 0x00006901, 2, 0, 0, 0, 0x360
    cro_patch 0x00006801, 2, 0, 0, 0, 0x374
    cro_patch 0x00006781, 2, 0, 0, 0, 0x378
    cro_patch 0x00006a01, 2, 0, 0, 0, 0x37c
    cro_patch 0x00006941, 2, 0, 0, 0, 0x380
    cro_patch 0x000069c1, 2, 0, 0, 0, 0x394
    cro_patch 0x000067c1, 2, 0, 0, 0, 0x398
    cro_patch 0x00006ac1, 2, 0, 0, 0, 0x3a4
    cro_patch 0x00006841, 2, 0, 0, 0, 0x3b8
    cro_patch 0x00006881, 2, 0, 0, 0, 0x3bc
    cro_patch 0x00006681, 2, 0, 0, 0, 0x3c0
    cro_patch 0x00006641, 2, 0, 0, 0, 0x444
    cro_patch 0x00006581, 2, 0, 0, 0, 0x458
    cro_patch 0x00006541, 2, 0, 0, 0, 0x584
    cro_patch 0x00006501, 2, 0, 0, 0, 0x5dc
    cro_patch 0x00007381, 2, 0, 0, 0, 0x630
    cro_patch 0x00007181, 2, 0, 0, 0, 0x6c4
    cro_patch 0x00007141, 2, 0, 0, 0, 0x6d4
    cro_patch 0x00007981, 2, 0, 0, 0, 0x6d8
    cro_patch 0x00007781, 2, 0, 0, 0, 0x768
    cro_patch 0x00007741, 2, 0, 0, 0, 0x778
    cro_patch 0x00008201, 2, 0, 0, 0, 0x77c
    cro_patch 0x000081c1, 2, 0, 0, 0, 0x84c
    cro_patch 0x00008181, 2, 0, 0, 0, 0x8e4
    cro_patch 0x00007f81, 2, 0, 0, 0, 0xa04
    cro_patch 0x00007d81, 2, 0, 0, 0, 0xbb4
    cro_patch 0x00007d41, 2, 0, 0, 0, 0xbfc
    cro_patch 0x000089c1, 2, 0, 0, 0, 0xd2c
    cro_patch 0x000087c1, 2, 0, 0, 0, 0xe5c
    cro_patch 0x00008781, 2, 0, 0, 0, 0xe6c
    cro_patch 0x00008c81, 2, 0, 0, 0, 0xe70
    cro_patch 0x00008c41, 2, 0, 0, 0, 0xe74
    cro_patch 0x00008f81, 2, 0, 0, 0, 0x2850
    cro_patch 0x00009441, 2, 0, 0, 0, 0x2850
    cro_patch 0x00009901, 2, 0, 0, 0, 0x2850
    cro_patch 0x00009dc1, 2, 0, 0, 0, 0x2850
    cro_patch 0x00008d81, 2, 0, 0, 0, 0xe78
    cro_patch 0x00008d41, 2, 0, 0, 0, 0x26ec
    cro_patch 0x00009501, 2, 0, 0, 0, 0xe88
    cro_patch 0x00009541, 2, 0, 0, 0, 0xe8c
    cro_patch 0x00009581, 2, 0, 0, 0, 0xe90
    cro_patch 0x00009481, 2, 0, 0, 0, 0xed4
    cro_patch 0x00009241, 2, 0, 0, 0, 0xf5c
    cro_patch 0x00009201, 2, 0, 0, 0, 0xf80
    cro_patch 0x000099c1, 2, 0, 0, 0, 0xfa0
    cro_patch 0x00009a01, 2, 0, 0, 0, 0xfa4
    cro_patch 0x00009a41, 2, 0, 0, 0, 0xfa8
    cro_patch 0x00009941, 2, 0, 0, 0, 0x1050
    cro_patch 0x00009701, 2, 0, 0, 0, 0x10b0
    cro_patch 0x000096c1, 2, 0, 0, 0, 0x10d4
    cro_patch 0x00009e81, 2, 0, 0, 0, 0x10f4
    cro_patch 0x00009ec1, 2, 0, 0, 0, 0x1108
    cro_patch 0x00009f01, 2, 0, 0, 0, 0x111c
    cro_patch 0x00009e01, 2, 0, 0, 0, 0x13ac
    cro_patch 0x00009bc1, 2, 0, 0, 0, 0x1454
    cro_patch 0x00009b81, 2, 0, 0, 0, 0x1478
    cro_patch 0x0000a081, 2, 0, 0, 0, 0x14d8
    cro_patch 0x0000a041, 2, 0, 0, 0, 0x14e8
    cro_patch 0x0000a281, 2, 0, 0, 0, 0x14ec
    cro_patch 0x0000a341, 2, 0, 0, 0, 0x14f4
    cro_patch 0x0000a3c1, 2, 0, 0, 0, 0x14fc
    cro_patch 0x0000a2c1, 2, 0, 0, 0, 0x1504
    cro_patch 0x0000a301, 2, 0, 0, 0, 0x1530
    cro_patch 0x0000a181, 2, 0, 0, 0, 0x1538
    cro_patch 0x0000a141, 2, 0, 0, 0, 0x1570
    cro_patch 0x0000a601, 2, 0, 0, 0, 0x15bc
    cro_patch 0x0000a5c1, 2, 0, 0, 0, 0x15c0
    cro_patch 0x0000a701, 2, 0, 0, 0, 0x16a8
    cro_patch 0x0000a6c1, 2, 0, 0, 0, 0x1708
    cro_patch 0x0000a801, 2, 0, 0, 0, 0x18c4
    cro_patch 0x0000a7c1, 2, 0, 0, 0, 0x1958
    cro_patch 0x0000a8c1, 2, 0, 0, 0, 0x19e8
    cro_patch 0x0000a941, 2, 0, 0, 0, 0x1a9c
    cro_patch 0x0000a901, 2, 0, 0, 0, 0x1aa0
    cro_patch 0x0000aa01, 2, 0, 0, 0, 0x1aa4
    cro_patch 0x0000ae01, 2, 0, 0, 0, 0x1760
    cro_patch 0x0000b001, 2, 0, 0, 0, 0x1aac
    cro_patch 0x0000af81, 2, 0, 0, 0, 0x15f0
    cro_patch 0x0000adc1, 2, 0, 0, 0, 0x1ad4
    cro_patch 0x0000ad81, 2, 0, 0, 0, 0x1b0c
    cro_patch 0x0000afc1, 2, 0, 0, 0, 0x15c4
    cro_patch 0x0000ab01, 2, 0, 0, 0, 0x1c1c
    cro_patch 0x0000aac1, 2, 0, 0, 0, 0x1cac
    cro_patch 0x0000b1c1, 2, 0, 0, 0, 0x1d48
    cro_patch 0x0000b181, 2, 0, 0, 0, 0x1d4c
    cro_patch 0x0000b601, 2, 0, 0, 0, 0x1d58
    cro_patch 0x0000b401, 2, 0, 0, 0, 0x1d5c
    cro_patch 0x0000b3c1, 2, 0, 0, 0, 0x1d6c
    cro_patch 0x00009041, 2, 0, 0, 0, 0x1d70
    cro_patch 0x00009081, 2, 0, 0, 0, 0x1d74
    cro_patch 0x000090c1, 2, 0, 0, 0, 0x1d78
    cro_patch 0x00009101, 2, 0, 0, 0, 0x1d7c
    cro_patch 0x000095c1, 2, 0, 0, 0, 0x1d7c
    cro_patch 0x00009a81, 2, 0, 0, 0, 0x1d7c
    cro_patch 0x00009f41, 2, 0, 0, 0, 0x1d7c
    cro_patch 0x00009141, 2, 0, 0, 0, 0x1d80
    cro_patch 0x00009601, 2, 0, 0, 0, 0x1d80
    cro_patch 0x00009ac1, 2, 0, 0, 0, 0x1d80
    cro_patch 0x00009f81, 2, 0, 0, 0, 0x1d80
    cro_patch 0x00009001, 2, 0, 0, 0, 0x1d84
    cro_patch 0x000094c1, 2, 0, 0, 0, 0x1d84
    cro_patch 0x00009981, 2, 0, 0, 0, 0x1d84
    cro_patch 0x00009e41, 2, 0, 0, 0, 0x1d84
    cro_patch 0x00008fc1, 2, 0, 0, 0, 0x1d8c
    cro_patch 0x00008f41, 2, 0, 0, 0, 0x1d94
    cro_patch 0x00009401, 2, 0, 0, 0, 0x1d94
    cro_patch 0x000098c1, 2, 0, 0, 0, 0x1d94
    cro_patch 0x00009d81, 2, 0, 0, 0, 0x1d94
    cro_patch 0x00008f01, 2, 0, 0, 0, 0x1d98
    cro_patch 0x000093c1, 2, 0, 0, 0, 0x1d98
    cro_patch 0x00009881, 2, 0, 0, 0, 0x1d98
    cro_patch 0x00009d41, 2, 0, 0, 0, 0x1d98
    cro_patch 0x0000aec1, 2, 0, 0, 0, 0x1d9c
    cro_patch 0x0000af01, 2, 0, 0, 0, 0x1da0
    cro_patch 0x0000af41, 2, 0, 0, 0, 0x1da4
    cro_patch 0x0000b081, 2, 0, 0, 0, 0x1da8
    cro_patch 0x0000ae41, 2, 0, 0, 0, 0x1db0
    cro_patch 0x0000ae81, 2, 0, 0, 0, 0x1db8
    cro_patch 0x0000b041, 2, 0, 0, 0, 0x1dbc
    cro_patch 0x0000b0c1, 2, 0, 0, 0, 0x1dc0
    cro_patch 0x0000a481, 2, 0, 0, 0, 0x1dc4
    cro_patch 0x0000a381, 2, 0, 0, 0, 0x1dcc
    cro_patch 0x0000a581, 2, 0, 0, 0, 0x1df0
    cro_patch 0x0000a4c1, 2, 0, 0, 0, 0x1df8
    cro_patch 0x0000a541, 2, 0, 0, 0, 0x1e00
    cro_patch 0x0000a1c1, 2, 0, 0, 0, 0x1e08
    cro_patch 0x0000a501, 2, 0, 0, 0, 0x1e10
    cro_patch 0x0000a401, 2, 0, 0, 0, 0x1e18
    cro_patch 0x0000a201, 2, 0, 0, 0, 0x1e20
    cro_patch 0x0000a241, 2, 0, 0, 0, 0x1e28
    cro_patch 0x000066c1, 2, 0, 0, 0, 0x1e30
    cro_patch 0x0000a441, 2, 0, 0, 0, 0x1e38
    cro_patch 0x00008341, 2, 0, 0, 0, 0x1e40
    cro_patch 0x00008301, 2, 0, 0, 0, 0x1ef8
    cro_patch 0x000082c1, 2, 0, 0, 0, 0x1f3c
    cro_patch 0x00008581, 2, 0, 0, 0, 0x1f7c
    cro_patch 0x00008481, 2, 0, 0, 0, 0x1fe8
    cro_patch 0x00006e01, 2, 0, 0, 0, 0x2048
    cro_patch 0x00006d41, 2, 0, 0, 0, 0x204c
    cro_patch 0x00006ec1, 2, 0, 0, 0, 0x2050
    cro_patch 0x00006f01, 2, 0, 0, 0, 0x2054
    cro_patch 0x00006d81, 2, 0, 0, 0, 0x2068
    cro_patch 0x00006c81, 2, 0, 0, 0, 0x207c
    cro_patch 0x00006c01, 2, 0, 0, 0, 0x2080
    cro_patch 0x00006e81, 2, 0, 0, 0, 0x2084
    cro_patch 0x00006dc1, 2, 0, 0, 0, 0x2088
    cro_patch 0x00006e41, 2, 0, 0, 0, 0x209c
    cro_patch 0x00006c41, 2, 0, 0, 0, 0x20a0
    cro_patch 0x00006f41, 2, 0, 0, 0, 0x20a4
    cro_patch 0x00006cc1, 2, 0, 0, 0, 0x20b8
    cro_patch 0x00006d01, 2, 0, 0, 0, 0x20bc
    cro_patch 0x00006bc1, 2, 0, 0, 0, 0x20c0
    cro_patch 0x00006b81, 2, 0, 0, 0, 0x2118
    cro_patch 0x00000941, 2, 1, 0, 0, 0x2c
    cro_patch 0x000008c1, 2, 1, 0, 0, 0x24
    cro_patch 0x00006281, 2, 1, 0, 0, 0x34
    cro_patch 0x000064c1, 2, 1, 0, 0, 0x3c
    cro_patch 0x00006b41, 2, 1, 0, 0, 0x3c
    cro_patch 0x00006fc1, 2, 1, 0, 0, 0x5c
    cro_patch 0x000075c1, 2, 1, 0, 0, 0x68
    cro_patch 0x00007bc1, 2, 1, 0, 0, 0x74
    cro_patch 0x00008281, 2, 1, 0, 0, 0x74
    cro_patch 0x000083c1, 2, 1, 0, 0, 0x74
    cro_patch 0x00008601, 2, 1, 0, 0, 0x9c
    cro_patch 0x00008c01, 2, 1, 0, 0, 0xa8
    cro_patch 0x00000c81, 2, 1, 0, 0, 0xb4
    cro_patch 0x00000d41, 2, 1, 0, 0, 0xb4
    cro_patch 0x00000e01, 2, 1, 0, 0, 0xb4
    cro_patch 0x00008d01, 2, 1, 0, 0, 0xb4
    cro_patch 0x000091c1, 2, 1, 0, 0, 0xc0
    cro_patch 0x00009681, 2, 1, 0, 0, 0xcc
    cro_patch 0x00009b41, 2, 1, 0, 0, 0xd8
    cro_patch 0x0000a001, 2, 1, 0, 0, 0xe4
    cro_patch 0x0000a101, 2, 1, 0, 0, 0xf0
    cro_patch 0x0000a681, 2, 1, 0, 0, 0xfc
    cro_patch 0x0000a781, 2, 1, 0, 0, 0x104
    cro_patch 0x0000a881, 2, 1, 0, 0, 0x10c
    cro_patch 0x0000a9c1, 2, 1, 0, 0, 0x118
    cro_patch 0x0000aa81, 2, 1, 0, 0, 0x124
    cro_patch 0x0000b141, 2, 1, 0, 0, 0x130
    cro_patch 0x0000b241, 2, 1, 0, 0, 0x138
    cro_patch 0x00000b01, 2, 1, 0, 0, 0x144
    cro_patch 0x00001141, 2, 1, 0, 0, 0x14c
    cro_patch 0x00001201, 2, 1, 0, 0, 0x154
    cro_patch 0x00000f81, 2, 1, 0, 0, 0x15c
    cro_patch 0x00000541, 2, 1, 0, 0, 0x164
    cro_patch 0x00000301, 2, 1, 0, 0, 0x198
    cro_patch 0x00000281, 2, 1, 0, 0, 0x16c
    cro_patch 0x00000381, 2, 1, 0, 0, 0x1b3
    cro_patch 0x00000401, 2, 1, 0, 0, 0x1cd
    cro_patch 0x00000601, 2, 1, 0, 0, 0x1ee
    cro_patch 0x000006c1, 2, 1, 0, 0, 0x219
    cro_patch 0x00000781, 2, 1, 0, 0, 0x244
    cro_patch 0x00000a01, 2, 1, 0, 0, 0x276
    cro_patch 0x00000ac1, 2, 1, 0, 0, 0x2af
    cro_patch 0x00000b81, 2, 1, 0, 0, 0x2e9
    cro_patch 0x00000c41, 2, 1, 0, 0, 0x315
    cro_patch 0x00000d01, 2, 1, 0, 0, 0x341
    cro_patch 0x00000dc1, 2, 1, 0, 0, 0x370
    cro_patch 0x00000e81, 2, 1, 0, 0, 0x3a0
    cro_patch 0x00000f41, 2, 1, 0, 0, 0x3c8
    cro_patch 0x00001001, 2, 1, 0, 0, 0x3f3
    cro_patch 0x00001081, 2, 1, 0, 0, 0x41f
    cro_patch 0x00001101, 2, 1, 0, 0, 0x44e
    cro_patch 0x000011c1, 2, 1, 0, 0, 0x47e
    cro_patch 0x00001281, 2, 1, 0, 0, 0x4af
    cro_patch 0x00001341, 2, 1, 0, 0, 0x4e4
    cro_patch 0x000013c1, 2, 1, 0, 0, 0x51a
    cro_patch 0x00001481, 2, 1, 0, 0, 0x53b
    cro_patch 0x00001501, 2, 1, 0, 0, 0x567
    cro_patch 0x00001581, 2, 1, 0, 0, 0x595
    cro_patch 0x00001601, 2, 1, 0, 0, 0x5c4
    cro_patch 0x00001681, 2, 1, 0, 0, 0x5f3
    cro_patch ((.Lloc_000424 - text_start) << 4), 2, 1, 0, 0, 0x62c
    cro_patch ((.Lloc_000458 - text_start) << 4), 2, 1, 0, 0, 0x62c
    cro_patch ((.Lloc_000758 - text_start) << 4), 2, 1, 0, 0, 0x62c
    cro_patch ((.Lloc_0007ac - text_start) << 4), 2, 1, 0, 0, 0x62c
    cro_patch ((.Lloc_002294 - text_start) << 4), 2, 1, 0, 0, 0x62c
    cro_patch ((.Lloc_0022e8 - text_start) << 4), 2, 1, 0, 0, 0x62c
    cro_patch ((.Lloc_000700 - text_start) << 4), 2, 1, 0, 0, 0x650
    cro_patch ((.Lloc_000754 - text_start) << 4), 2, 1, 0, 0, 0x650
    cro_patch ((.Lloc_0007a8 - text_start) << 4), 2, 1, 0, 0, 0x650
    cro_patch ((.Lloc_002290 - text_start) << 4), 2, 1, 0, 0, 0x650
    cro_patch ((.Lloc_0022e4 - text_start) << 4), 2, 1, 0, 0, 0x650
    cro_patch ((.Lloc_000840 - text_start) << 4), 2, 1, 0, 0, 0x700
    cro_patch ((.Lloc_0008e4 - text_start) << 4), 2, 1, 0, 0, 0x760
    cro_patch ((.Lloc_000d28 - text_start) << 4), 2, 1, 0, 0, 0x7c0
    cro_patch ((.Lloc_000d78 - text_start) << 4), 2, 1, 0, 0, 0x7c0
    cro_patch ((.Lloc_000dbc - text_start) << 4), 2, 1, 0, 0, 0x7c0
    cro_patch ((.Lloc_0020b8 - text_start) << 4), 2, 1, 0, 0, 0x7c0
    cro_patch ((.Lloc_0020f8 - text_start) << 4), 2, 1, 0, 0, 0x7c0
    cro_patch ((.Lloc_000fd8 - text_start) << 4), 2, 1, 0, 0, 0x864
    cro_patch ((.Lloc_0015d0 - text_start) << 4), 2, 1, 0, 0, 0x8c4
    cro_patch ((.Lloc_0028a0 - text_start) << 4), 2, 1, 0, 0, 0x8d4
    cro_patch ((.Lloc_0010d8 - text_start) << 4), 2, 1, 0, 0, 0x920
    cro_patch ((.Lloc_0010fc - text_start) << 4), 2, 1, 0, 0, 0x920
    cro_patch ((.Lloc_00111c - text_start) << 4), 2, 1, 0, 0, 0x920
    cro_patch ((.Lloc_00122c - text_start) << 4), 2, 1, 0, 0, 0x96c
    cro_patch ((.Lloc_001250 - text_start) << 4), 2, 1, 0, 0, 0x96c
    cro_patch ((.Lloc_001270 - text_start) << 4), 2, 1, 0, 0, 0x96c
    cro_patch ((.Lloc_0015cc - text_start) << 4), 2, 1, 0, 0, 0x9b8
    cro_patch ((.Lloc_0015f4 - text_start) << 4), 2, 1, 0, 0, 0x9b8
    cro_patch ((.Lloc_001614 - text_start) << 4), 2, 1, 0, 0, 0x9b8
    cro_patch ((.Lloc_001654 - text_start) << 4), 2, 1, 0, 0, 0xa04
    cro_patch ((.Lloc_001738 - text_start) << 4), 2, 1, 0, 0, 0xa14
    cro_patch ((.Lloc_001820 - text_start) << 4), 2, 1, 0, 0, 0xa6c
    cro_patch ((.Lloc_001884 - text_start) << 4), 2, 1, 0, 0, 0xa6c
    cro_patch ((.Lloc_0018dc - text_start) << 4), 2, 1, 0, 0, 0xa6c
    cro_patch ((.Lloc_001a40 - text_start) << 4), 2, 1, 0, 0, 0xa7c
    cro_patch ((.Lloc_001ad4 - text_start) << 4), 2, 1, 0, 0, 0xa7c
    cro_patch ((.Lloc_001b64 - text_start) << 4), 2, 1, 0, 0, 0xa7c
    cro_patch ((.Lloc_001c18 - text_start) << 4), 2, 1, 0, 0, 0xa8c
    cro_patch ((.Lloc_00171c - text_start) << 4), 2, 1, 0, 0, 0xaa0
    cro_patch ((.Lloc_001d98 - text_start) << 4), 2, 1, 0, 0, 0xaac
    cro_patch ((.Lloc_001e28 - text_start) << 4), 2, 1, 0, 0, 0xaac
    cro_patch ((.Lloc_001eac - text_start) << 4), 2, 1, 0, 0, 0xaac
    cro_patch ((.Lloc_001ec4 - text_start) << 4), 2, 1, 0, 0, 0xb18
    cro_patch ((.Lloc_001824 - text_start) << 4), 2, 1, 0, 0, 0xb28
    cro_patch ((control_pair_a_start - text_start) << 4), 2, 0, 0, 0, 0x4d10
    cro_patch ((control_pair_a_end - text_start) << 4), 2, 0, 0, 0, 0x4d4c
    cro_patch ((control_pair_b_start - text_start) << 4), 2, 1, 0, 0, 0xb80
    cro_patch ((control_pair_b_end - text_start) << 4), 2, 1, 0, 0, 0xb80

@ File offset 0xa1bc.
data:
internal_patches_end:
data_start:
    .fill 0x7c, 1, 0x00

@ File offset 0xa238.
data_end:
    .fill 0xdc8, 1, 0xcc

cro_end:
