#include "layout.inc"
#include "record_macros.inc"
#include "cpp_body.inc"

@ CRO header digests and section descriptors. Locations are file offsets.
    .word 0xa57ee9d5, 0xa16fe98c, 0xf83eb682, 0xec881c1a
    .word 0xbfd392e4, 0x92274b37, 0x85ea3ddf, 0xea29ef6b
    .word 0x051e0976, 0xb93dbc08, 0x17acf342, 0x736b92cf
    .word 0xebb17169, 0xfe116416, 0xc959d033, 0xb2a6df9a
    .word 0x4b6db038, 0x94c71713, 0x2a5f2daf, 0x7700436c
    .word 0x0eab7c8f, 0xf58fe783, 0xe2e8a160, 0xfd848fbc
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
    .word 0x005070, 0x0  @ indexed_exports
    file_range export_strings, export_strings_end  @ export_strings
    record_table export_tree, export_tree_end, 8  @ export_tree
    .word 0x005084, 0x0  @ import_modules
    record_table import_patches, import_patches_end, 12  @ import_patches
    record_table named_imports, named_imports_end, 8  @ named_imports
    .word 0x005ea0, 0x0  @ indexed_imports
    .word 0x005ea0, 0x0  @ anonymous_imports
    file_range import_strings, import_strings_end  @ import_strings
    .word 0x007a64, 0x0  @ unknown_120
    record_table internal_patches, internal_patches_end, 12  @ internal_patches
    .word 0x007a64, 0x0  @ unknown_130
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

@ Import _ZN9NetAppLib9JoinFesta21JoinFestaPersonalData4CopyERKS1_ (VA 0x00468f0c ARM)
@ File offset 0x190.
import_veneer_000190:
    cro_import_veneer .Lloc_000194

@ Import _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
@ File offset 0x198.
import_veneer_000198:
    cro_import_veneer .Lloc_00019c

@ Import _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
@ File offset 0x1a0.
import_veneer_0001a0:
    cro_import_veneer .Lloc_0001a4

@ Import _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
@ File offset 0x1a8.
import_veneer_0001a8:
    cro_import_veneer .Lloc_0001ac

@ Import _ZN3app2ui11UIResponder15SetInputEnabledEb (VA 0x002e6b00 ARM)
@ File offset 0x1b0.
import_veneer_0001b0:
    cro_import_veneer .Lloc_0001b4

@ Import _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta22JoinFestaPacketManagerEE11GetInstanceEv (VA 0x00357758 ARM)
@ File offset 0x1b8.
import_veneer_0001b8:
    cro_import_veneer .Lloc_0001bc

@ Import _ZN9NetAppLib9JoinFesta22JoinFestaPacketManager22RegistPersonalListenerEPNS0_25JoinFestaPersonalListenerE (VA 0x0046aa40 ARM)
@ File offset 0x1c0.
import_veneer_0001c0:
    cro_import_veneer .Lloc_0001c4

@ Import _ZN9NetAppLib9JoinFesta22JoinFestaPacketManager22RemovePersonalListenerEPNS0_25JoinFestaPersonalListenerE (VA 0x0046aac8 ARM)
@ File offset 0x1c8.
import_veneer_0001c8:
    cro_import_veneer .Lloc_0001cc

@ Import _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListPlayerInfoUpperView22SetJoinFestaPlayerDataEPNS0_19JoinFestaPlayerDataE (VA 0x00453558 ARM)
@ File offset 0x1d0.
import_veneer_0001d0:
    cro_import_veneer .Lloc_0001d4

@ Import _ZN6NetLib17NijiNetworkSystem18IsWLANSwitchEnableEv (VA 0x003d25c8 ARM)
@ File offset 0x1d8.
import_veneer_0001d8:
    cro_import_veneer .Lloc_0001dc

@ Import _ZN9NetAppLib11JoinFestaUI26JoinFestaPlayerListManager8IsOnlineEPNS0_19JoinFestaPlayerDataE (VA 0x0044b178 ARM)
@ File offset 0x1e0.
import_veneer_0001e0:
    cro_import_veneer .Lloc_0001e4

@ Import _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData7GetNameEv (VA 0x004ab42c ARM)
@ File offset 0x1e8.
import_veneer_0001e8:
    cro_import_veneer .Lloc_0001ec

@ Import _ZN9NetAppLib11JoinFestaUI39JoinFestaPlayerListMessageMenuLowerView32SetStreamMessageYesNoBlackFilterEjPKw (VA 0x00455b9c ARM)
@ File offset 0x1f0.
import_veneer_0001f0:
    cro_import_veneer .Lloc_0001f4

@ Import _ZN9NetAppLib11JoinFestaUI39JoinFestaPlayerListMessageMenuLowerView27SetStreamMessageBlackFilterEjPKwb (VA 0x00455a68 ARM)
@ File offset 0x1f8.
import_veneer_0001f8:
    cro_import_veneer .Lloc_0001fc

@ Import _ZN9NetAppLib11JoinFestaUI39JoinFestaPlayerListMessageMenuLowerView27SetStreamMessageBlackFilterEjb (VA 0x00455ac8 ARM)
@ File offset 0x200.
import_veneer_000200:
    cro_import_veneer .Lloc_000204

@ Import _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListPlayerInfoUpperView30ResetCurrentJoinFestaFriendKeyEv (VA 0x00454100 ARM)
@ File offset 0x208.
import_veneer_000208:
    cro_import_veneer .Lloc_00020c

@ Import _ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase22SetVisibleUpdateButtonEb (VA 0x00452388 ARM)
@ File offset 0x210.
import_veneer_000210:
    cro_import_veneer .Lloc_000214

@ Import _ZN9NetAppLib11JoinFestaUI26JoinFestaPlayerListManager10UpdateListEb (VA 0x0044ab40 ARM)
@ File offset 0x218.
import_veneer_000218:
    cro_import_veneer .Lloc_00021c

@ Import _ZN9NetAppLib11JoinFestaUI26JoinFestaPlayerListManager8SortListEv (VA 0x0044bf8c ARM)
@ File offset 0x220.
import_veneer_000220:
    cro_import_veneer .Lloc_000224

@ Import _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase23ResetPaneListCursorInfoEv (VA 0x00455124 ARM)
@ File offset 0x228.
import_veneer_000228:
    cro_import_veneer .Lloc_00022c

@ Import _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase10UpdateListEv (VA 0x004542dc ARM)
@ File offset 0x230.
import_veneer_000230:
    cro_import_veneer .Lloc_000234

@ Import _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase10SetPassiveEv (VA 0x00454284 ARM)
@ File offset 0x238.
import_veneer_000238:
    cro_import_veneer .Lloc_00023c

@ Import _ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase22SetVisibleDecideButtonEb (VA 0x004522e8 ARM)
@ File offset 0x240.
import_veneer_000240:
    cro_import_veneer .Lloc_000244

@ Import _ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase20SetVisibleMenuCursorEb (VA 0x004522dc ARM)
@ File offset 0x248.
import_veneer_000248:
    cro_import_veneer .Lloc_00024c

@ Import _ZN9NetAppLib6System15NetAppFrameBaseC1EPNS0_19ApplicationWorkBaseE (VA 0x0045ece0 ARM)
@ File offset 0x250.
import_veneer_000250:
    cro_import_veneer .Lloc_000254

@ Import _ZN9NetAppLib6System15NetAppFrameBaseD1Ev (VA 0x0045ed4c ARM)
@ File offset 0x258.
import_veneer_000258:
    cro_import_veneer .Lloc_00025c

@ Import _ZN9NetAppLib6System19ApplicationWorkBaseC1Ejj (VA 0x0045f5c4 ARM)
@ File offset 0x260.
import_veneer_000260:
    cro_import_veneer .Lloc_000264

@ Import _ZN9NetAppLib11JoinFestaUI26JoinFestaPlayerListManagerC1EPN4gfl24heap11CtrHeapBaseE (VA 0x0044c3e0 ARM)
@ File offset 0x268.
import_veneer_000268:
    cro_import_veneer .Lloc_00026c

@ Import _ZN9NetAppLib11JoinFestaUI26JoinFestaPlayerListManagerD1Ev (VA 0x0044c460 ARM)
@ File offset 0x270.
import_veneer_000270:
    cro_import_veneer .Lloc_000274

@ Import _ZN9NetAppLib6System19ApplicationWorkBaseD1Ev (VA 0x0045f6d4 ARM)
@ File offset 0x278.
import_veneer_000278:
    cro_import_veneer .Lloc_00027c

@ Import __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
@ File offset 0x280.
import_veneer_000280:
    cro_import_veneer .Lloc_000284

@ Import __aeabi_memcpy4 (VA 0x00108b84 ARM)
@ File offset 0x288.
import_veneer_000288:
    cro_import_veneer .Lloc_00028c

@ Import _ZN3app2ui6UIView16RemoveAllSubViewEv (VA 0x002e7614 ARM)
@ File offset 0x290.
import_veneer_000290:
    cro_import_veneer .Lloc_000294

@ Import _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
@ File offset 0x298.
import_veneer_000298:
    cro_import_veneer .Lloc_00029c

@ Import _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
@ File offset 0x2a0.
import_veneer_0002a0:
    cro_import_veneer .Lloc_0002a4

@ Import _ZN9NetAppLib6System22NetApplicationViewBaseC2EPN3app4util4HeapE (VA 0x00461030 ARM)
@ File offset 0x2a8.
import_veneer_0002a8:
    cro_import_veneer .Lloc_0002ac

@ Import _ZN9NetAppLib11JoinFestaUI30JoinFestaPlayerListBGUpperViewC1EPNS_6System19ApplicationWorkBaseEi (VA 0x00450974 ARM)
@ File offset 0x2b0.
import_veneer_0002b0:
    cro_import_veneer .Lloc_0002b4

@ Import _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListPlayerInfoUpperViewC1EPNS_6System19ApplicationWorkBaseEiRNS_4Util24NetAppTrainerIconUtilityE (VA 0x00454194 ARM)
@ File offset 0x2b8.
import_veneer_0002b8:
    cro_import_veneer .Lloc_0002bc

@ Import _ZN9NetAppLib11JoinFestaUI30JoinFestaPlayerListBGLowerViewC1EPNS_6System19ApplicationWorkBaseEi (VA 0x004508e4 ARM)
@ File offset 0x2c0.
import_veneer_0002c0:
    cro_import_veneer .Lloc_0002c4

@ Import _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBaseC1EPNS_6System19ApplicationWorkBaseEii (VA 0x004552ec ARM)
@ File offset 0x2c8.
import_veneer_0002c8:
    cro_import_veneer .Lloc_0002cc

@ Import _ZN9NetAppLib11JoinFestaUI39JoinFestaPlayerListMessageMenuLowerViewC1EPNS_6System19ApplicationWorkBaseERNS_2UI17NetAppMessageMenuE (VA 0x00455c4c ARM)
@ File offset 0x2d0.
import_veneer_0002d0:
    cro_import_veneer .Lloc_0002d4

@ Import _ZN3app2ui6UIView8SetModalEb (VA 0x002e7fb0 ARM)
@ File offset 0x2d8.
import_veneer_0002d8:
    cro_import_veneer .Lloc_0002dc

@ Import _ZN9NetAppLib6System15ResourceManager17GetResourceBufferEi (VA 0x0045ef60 ARM)
@ File offset 0x2e0.
import_veneer_0002e0:
    cro_import_veneer .Lloc_0002e4

@ Import _ZN9NetAppLib7Message14MessageUtility14LoadFromMemoryEjPKv (VA 0x00461208 ARM)
@ File offset 0x2e8.
import_veneer_0002e8:
    cro_import_veneer .Lloc_0002ec

@ Import _ZN9NetAppLib6System15ResourceManager14AddLoadRequestEijjbbN4gfl22fs10ToolDefine11ArcLangType3TagE (VA 0x0045ed6c ARM)
@ File offset 0x2f0.
import_veneer_0002f0:
    cro_import_veneer .Lloc_0002f4

@ Import _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
@ File offset 0x2f8.
import_veneer_0002f8:
    cro_import_veneer .Lloc_0002fc

@ Import _ZN9NetAppLib6System21ApplicationSystemBase5BuildEPNS0_25IApplicationSystemBuilderE (VA 0x00460278 ARM)
@ File offset 0x300.
import_veneer_000300:
    cro_import_veneer .Lloc_000304

@ Import _ZN9NetAppLib6System21ApplicationSystemBaseC1Ev (VA 0x00460e08 ARM)
@ File offset 0x308.
import_veneer_000308:
    cro_import_veneer .Lloc_00030c

@ Import _ZN9NetAppLib6System21ApplicationSystemBaseD1Ev (VA 0x00460eb8 ARM)
@ File offset 0x310.
import_veneer_000310:
    cro_import_veneer .Lloc_000314

@ Import _ZN9NetAppLib6System22NetApplicationViewBaseD2Ev (VA 0x004611d8 ARM)
@ File offset 0x318.
import_veneer_000318:
    cro_import_veneer .Lloc_00031c

@ Import __cxa_guard_acquire (VA 0x00302988 Thumb)
@ File offset 0x320.
import_veneer_000320:
    cro_import_veneer .Lloc_000324

@ Import __cxa_guard_release (VA 0x00103e60 Thumb)
@ File offset 0x328.
import_veneer_000328:
    cro_import_veneer .Lloc_00032c

@ Import _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
@ File offset 0x330.
import_veneer_000330:
    cro_import_veneer .Lloc_000334

@ Import _ZN3app2ui6UIView19RemoveFromSuperViewEv (VA 0x002e76c0 ARM)
@ File offset 0x338.
import_veneer_000338:
    cro_import_veneer .Lloc_00033c

@ Import _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
@ File offset 0x340.
import_veneer_000340:
    cro_import_veneer .Lloc_000344

@ Import _ZN9NetAppLib6System15NetAppFrameBase9exitFrameEi (VA 0x0045ecb8 ARM)
@ File offset 0x348.
import_veneer_000348:
    cro_import_veneer .Lloc_00034c

@ Import _ZN3app2ui6UIView12GetSuperViewEv (VA 0x002e74c4 ARM)
@ File offset 0x350.
import_veneer_000350:
    cro_import_veneer .Lloc_000354

@ Import _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase7SetListEPN4gfl24util4ListINS0_19JoinFestaPlayerDataEEEjNS1_8ListTypeE (VA 0x00455228 ARM)
@ File offset 0x358.
import_veneer_000358:
    cro_import_veneer .Lloc_00035c

@ File offset 0x360.
.type sub_000360, %function
sub_000360:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_empty_callback_at_000360, 4
#else
    bx lr
#endif

@ File offset 0x364.
.type sub_000364, %function
sub_000364:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_empty_callback_at_000360, 4
#else
    bx lr
#endif

@ File offset 0x368.
.type sub_000368, %function
sub_000368:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_empty_callback_at_000360, 4
#else
    bx lr
#endif

@ File offset 0x36c.
.type sub_00036c, %function
sub_00036c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_empty_callback_at_000360, 4
#else
    bx lr
#endif

@ File offset 0x370.
.type sub_000370, %function
sub_000370:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_empty_callback_at_000360, 4
#else
    bx lr
#endif

@ File offset 0x374.
.type sub_000374, %function
sub_000374:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_empty_callback_at_000360, 4
#else
    bx lr
#endif

@ File offset 0x378.
.type sub_000378, %function
sub_000378:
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

@ File offset 0x3a8.
.type sub_0003a8, %function
sub_0003a8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_empty_callback_at_000360, 4
#else
    bx lr
#endif

@ File offset 0x3ac.
.type sub_0003ac, %function
sub_0003ac:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_empty_callback_at_000360, 4
#else
    bx lr
#endif

@ File offset 0x3b0.
.type sub_0003b0, %function
sub_0003b0:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_0003e4
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_0003d8
    bl import_veneer_000180
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x3d8.
.Lloc_0003d8:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x3e4.
.Lloc_0003e4:
    .fill 0x4, 1, 0x00

@ File offset 0x3e8.
.type sub_0003e8, %function
sub_0003e8:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #20]
    ldr r1, .Lloc_000418
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_000410
    bl import_veneer_000180
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x410.
.Lloc_000410:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x418.
.Lloc_000418:
    .fill 0x4, 1, 0x00

@ File offset 0x41c.
.type sub_00041c, %function
sub_00041c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_indirect_dispatch_value_at_00041c, 0x20
#else
    push {r4, lr}
    ldr r0, [r0, #44]
    ldr r1, [r0]
    ldr r1, [r1, #16]
    blx r1
    cmp r0, #0
    movne r0, #1
    pop {r4, pc}
#endif

@ File offset 0x43c.
.type sub_00043c, %function
sub_00043c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_indirect_dispatch_value_at_00043c, 0x10
#else
    ldr r0, [r0, #44]
    ldr r1, [r0]
    ldr r1, [r1, #20]
    bx r1
#endif

@ File offset 0x44c.
.type sub_00044c, %function
sub_00044c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #44]
    mov r5, #0
    ldr r1, [r0]
    ldr r1, [r1, #28]
    blx r1
    cmp r0, #0
    bne .Lloc_0004f0
    ldr r0, [r4, #36]
    cmp r0, #0
    ldrne r2, [r0]
    cmpne r2, #0
    beq .Lloc_0004b4
    ldr r1, [r4, #40]
    add r1, r1, #24576
    add r1, r1, #1712
    ldr r1, [r1]
    cmp r1, #0
    strbeq r5, [r0, #4]
    beq .Lloc_0004b4
    mov r0, r2
    bl import_veneer_000190
    ldr r1, [r4, #36]
    mov r0, #1
    strb r0, [r1, #4]

@ File offset 0x4b4.
.Lloc_0004b4:
    ldr r0, [r4, #44]
    cmp r0, #0
    beq .Lloc_0004d0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #44]

@ File offset 0x4d0.
.Lloc_0004d0:
    ldr r0, [r4, #40]
    cmp r0, #0
    beq .Lloc_0004ec
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #40]

@ File offset 0x4ec.
.Lloc_0004ec:
    mov r5, #1

@ File offset 0x4f0.
.Lloc_0004f0:
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0x4f8.
.type sub_0004f8, %function
sub_0004f8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_indirect_dispatch_value_at_0004f8, 0x14
#else
    ldr r0, [r0, #44]
    mov r1, r2
    ldr r3, [r0]
    ldr r3, [r3, #24]
    bx r3
#endif

@ File offset 0x50c.
.type sub_00050c, %function
sub_00050c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    sub sp, sp, #16
    mov r5, #0
    cmp r0, #0
    beq .Lloc_000534
    cmp r0, #1
    bne .Lloc_0005c4
    b .Lloc_0005ac

@ File offset 0x534.
.Lloc_000534:
    mov r0, #5
    bl import_veneer_000198
    mov r1, r0
    ldr r0, .Lliteral_0005d0
    bl import_veneer_0001a0
    cmp r0, #0
    nop {0}
    blne sub_000ccc
    str r0, [r4, #40]
    ldr r6, [r0, #8]
    mov r1, r0
    mov r0, sp
    bl sub_000ef8
    ldr r1, [r6, #8]
    mov r0, #96
    bl import_veneer_0001a0
    cmp r0, #0
    nop {0}
    blne sub_00154c
    str r0, [r4, #44]
    ldr r1, [r4, #40]
    mov r2, sp
    bl sub_0014cc
    mov r0, #1
    str r0, [r4, #4]
    mov r0, sp
    mov r0, r0
    nop {0}
    nop {0}
    b .Lloc_0005c4

@ File offset 0x5ac.
.Lloc_0005ac:
    ldr r0, [r4, #44]
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    cmp r0, #0
    moveq r5, #1

@ File offset 0x5c4.
.Lloc_0005c4:
    add sp, sp, #16
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0x5d0.
.Lliteral_0005d0:
    .word 0x000066c0

@ File offset 0x5d4.
.type sub_0005d4, %function
sub_0005d4:
    push {r4, lr}
    mov r4, r1
    bl import_veneer_0001a8
    ldr r2, .Lloc_000604
    mov r1, #0
    str r2, [r0]
    ldr r2, [r4]
    str r1, [r0, #36]
    str r2, [r0, #32]
    str r1, [r0, #40]
    str r1, [r0, #44]
    pop {r4, pc}

@ File offset 0x604.
.Lloc_000604:
    .fill 0x4, 1, 0x00

@ File offset 0x608.
.type sub_000608, %function
sub_000608:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_00063c
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_000630
    bl import_veneer_000180
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x630.
.Lloc_000630:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x63c.
.Lloc_00063c:
    .fill 0x4, 1, 0x00

@ File offset 0x640.
.type sub_000640, %function
sub_000640:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_000670
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_000668
    bl import_veneer_000180
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x668.
.Lloc_000668:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x670.
.Lloc_000670:
    .fill 0x4, 1, 0x00

@ File offset 0x674.
.type sub_000674, %function
sub_000674:
    push {r4, lr}
    mov r4, r0
    add r1, r0, #52
    ldr r0, [r0, #44]
    ldr r0, [r0, #16]
    str r1, [r0, #248]
    ldr r0, [r4, #44]
    mov r1, #1
    ldr r0, [r0, #16]
    bl import_veneer_0001b0
    ldr r0, [r4, #44]
    add r1, r4, #72
    ldr r0, [r0, #20]
    str r1, [r0, #172]
    bl import_veneer_0001b8
    add r1, r4, #48
    pop {r4, lr}
    b import_veneer_0001c0

@ File offset 0x6bc.
.type sub_0006bc, %function
sub_0006bc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_call_and_return_at_0006bc_uint32, 0x34
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #44]
    mov r1, #0
    ldr r0, [r0, #16]
    str r1, [r0, #248]
    ldr r0, [r4, #44]
    ldr r0, [r0, #20]
    str r1, [r0, #172]
    bl import_veneer_0001b8
    add r1, r4, #48
    pop {r4, lr}
    b import_veneer_0001c8
#endif

@ File offset 0x6f0.
.type sub_0006f0, %function
sub_0006f0:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r4, r0
    ldr r0, [r0, #56]
    cmp r0, #0
    moveq r5, #1
    beq .Lloc_000718
    cmp r0, #1
    mov r5, #0
    moveq r6, #1
    beq .Lloc_000728

@ File offset 0x718.
.Lloc_000718:
    cmp r0, #3
    mov r6, #0
    moveq r7, #1
    beq .Lloc_000738

@ File offset 0x728.
.Lloc_000728:
    cmp r0, #4
    mov r7, #0
    moveq r8, #1
    beq .Lloc_000748

@ File offset 0x738.
.Lloc_000738:
    cmp r0, #6
    mov r8, #0
    moveq r9, #1
    beq .Lloc_00074c

@ File offset 0x748.
.Lloc_000748:
    mov r9, #0

@ File offset 0x74c.
.Lloc_00074c:
    ldrb r0, [r4, #68]
    cmp r0, #0
    beq .Lloc_000790
    ldr r0, [r4, #44]
    ldr r1, [r4, #64]
    ldr r0, [r0, #8]
    bl import_veneer_0001d0
    ldr r0, [r4, #36]
    ldr r2, .Lliteral_000a84
    ldr r1, [r4, #64]
    ldrsb r2, [r2, r0]
    cmp r2, #0
    addne r0, r0, #25600
    addne r0, r0, #692
    addeq r0, r0, #25600
    addeq r0, r0, #696
    str r1, [r0]

@ File offset 0x790.
.Lloc_000790:
    cmp r5, #0
    beq .Lloc_0007b0
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #36]
    mov r0, r4
    blx r2
    b .Lloc_000914

@ File offset 0x7b0.
.Lloc_0007b0:
    cmp r6, #0
    beq .Lloc_0007ec
    bl import_veneer_0001d8
    cmp r0, #0
    nop {0}
    beq .Lloc_0008f0
    ldr r0, [r4, #44]
    ldr r1, [r0, #20]
    ldr r0, [r4, #40]
    bl sub_001cc4
    ldr r0, [r4, #44]
    mov r2, #0
    mov r1, #160
    ldr r0, [r0, #20]
    b .Lloc_000910

@ File offset 0x7ec.
.Lloc_0007ec:
    orrs r0, r8, r7
    beq .Lloc_000824
    ldr r0, [r4, #36]
    ldr r1, .Lliteral_000a84
    ldrb r1, [r1, r0]
    add r0, r0, #25600
    add r0, r0, #700
    eor r1, r1, #1
    strb r1, [r0]
    mov r0, r4
    bl sub_001b98
    nop {0}
    nop {0}
    b .Lloc_000914

@ File offset 0x824.
.Lloc_000824:
    cmp r9, #0
    beq .Lloc_000914
    bl import_veneer_0001d8
    cmp r0, #0
    nop {0}
    beq .Lloc_0008f0
    ldr r5, [r4, #60]
    cmp r5, #0
    beq .Lloc_000914
    ldr r0, [r4, #36]
    mov r1, r5
    add r0, r0, #64
    bl import_veneer_0001e0
    cmp r0, #0
    nop {0}
    beq .Lloc_0008a4
    ldr r0, [r4, #44]
    ldr r1, [r0, #20]
    ldr r0, [r4, #40]
    bl sub_001cc4
    mov r0, r5
    nop {0}
    bl import_veneer_0001e8
    ldr r1, [r4, #44]
    mov r2, r0
    ldr r3, [r1, #20]
    mov r1, #161
    mov r0, r3
    bl import_veneer_0001f0
    nop {0}
    nop {0}
    b .Lloc_000914

@ File offset 0x8a4.
.Lloc_0008a4:
    mov r0, #1
    strb r0, [r5, #706]
    ldr r0, [r4, #44]
    ldr r1, [r0, #20]
    ldr r0, [r4, #40]
    bl sub_001cc4
    mov r0, r5
    nop {0}
    bl import_veneer_0001e8
    ldr r1, [r4, #44]
    mov r2, r0
    mov r3, #0
    ldr ip, [r1, #20]
    mov r1, #159
    mov r0, ip
    bl import_veneer_0001f8
    nop {0}
    nop {0}
    b .Lloc_000914

@ File offset 0x8f0.
.Lloc_0008f0:
    ldr r0, [r4, #44]
    ldr r1, [r0, #20]
    ldr r0, [r4, #40]
    bl sub_001cc4
    ldr r0, [r4, #44]
    mov r2, #0
    mov r1, #190
    ldr r0, [r0, #20]

@ File offset 0x910.
.Lloc_000910:
    bl import_veneer_000200

@ File offset 0x914.
.Lloc_000914:
    mvn r6, #0
    mov r0, #0
    add r1, r4, #76
    str r6, [r4, #56]
    strb r0, [r4, #68]
    ldm r1, {r1, r3}
    cmp r1, #0
    moveq r0, #1
    beq .Lloc_000948
    cmp r1, #1
    mov r0, #0
    moveq r2, #1
    beq .Lloc_000958

@ File offset 0x948.
.Lloc_000948:
    cmp r1, #2
    mov r2, #0
    moveq r1, #1
    beq .Lloc_00095c

@ File offset 0x958.
.Lloc_000958:
    mov r1, #0

@ File offset 0x95c.
.Lloc_00095c:
    cmp r3, #159
    beq .Lloc_000a40
    cmp r3, #160
    beq .Lloc_000980
    cmp r3, #161
    beq .Lloc_000a00
    cmp r3, #190
    bne .Lloc_000a7c
    b .Lloc_000a6c

@ File offset 0x980.
.Lloc_000980:
    cmp r0, #0
    beq .Lloc_000a7c
    ldr r0, [r4, #44]
    ldr r0, [r0, #8]
    bl import_veneer_000208
    ldr r0, [r4, #44]
    mov r1, #0
    ldr r0, [r0, #16]
    bl import_veneer_000210
    ldr r0, [r4, #36]
    mov r1, #0
    add r5, r0, #64
    mov r0, r5
    bl import_veneer_000218
    mov r0, r5
    nop {0}
    bl import_veneer_000220
    ldr r0, [r4, #44]
    ldr r0, [r0, #16]
    bl import_veneer_000228
    ldr r0, [r4, #44]
    ldr r0, [r0, #16]
    bl import_veneer_000230
    ldr r0, [r4, #36]
    nop {0}
    bl sub_000cac
    ldr r0, [r4, #40]
    nop {0}
    bl sub_001b70
    nop {0}
    nop {0}
    b .Lloc_000a7c

@ File offset 0xa00.
.Lloc_000a00:
    cmp r2, #0
    beq .Lloc_000a34
    ldr r0, [r4, #36]
    ldr r1, [r4, #60]
    add r0, r0, #24576
    add r0, r0, #1712
    str r1, [r0]
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #36]
    mov r0, r4
    blx r2
    b .Lloc_000a7c

@ File offset 0xa34.
.Lloc_000a34:
    cmp r1, #0
    bne .Lloc_000a74
    b .Lloc_000a7c

@ File offset 0xa40.
.Lloc_000a40:
    cmp r0, #0
    beq .Lloc_000a7c
    ldr r0, [r4, #44]
    ldr r0, [r0, #16]
    bl import_veneer_000238
    ldr r0, [r4, #40]
    nop {0}
    bl sub_001b70
    nop {0}
    nop {0}
    b .Lloc_000a7c

@ File offset 0xa6c.
.Lloc_000a6c:
    cmp r0, #0
    beq .Lloc_000a7c

@ File offset 0xa74.
.Lloc_000a74:
    ldr r0, [r4, #40]
    bl sub_001b70

@ File offset 0xa7c.
.Lloc_000a7c:
    str r6, [r4, #76]
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0xa84.
.Lliteral_000a84:
    .word 0x000066bc

@ File offset 0xa88.
.type sub_000a88, %function
sub_000a88:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_forward_loaded_at_000a88, 0x10
#else
    ldr r0, [r0, #44]
    mov r1, #0
    ldr r0, [r0, #16]
    b import_veneer_000210
#endif

@ File offset 0xa98.
.type sub_000a98, %function
sub_000a98:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_call_and_return_at_000a98_uint32, 0x24
#else
    push {r4, lr}
    mov r4, r0
    bl import_veneer_0001d8
    ldr r2, [r4, #44]
    mov r1, r0
    ldr r2, [r2, #16]
    pop {r4, lr}
    mov r0, r2
    b import_veneer_000210
#endif

@ File offset 0xabc.
.type sub_000abc, %function
sub_000abc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_call_and_return_at_000abc_uint32, 0x24
#else
    push {r4, lr}
    mov r4, r0
    bl import_veneer_0001d8
    ldr r2, [r4, #44]
    mov r1, r0
    ldr r2, [r2, #16]
    pop {r4, lr}
    mov r0, r2
    b import_veneer_000210
#endif

@ File offset 0xae0.
.type sub_000ae0, %function
sub_000ae0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_call_and_return_at_000ae0_uint32, 0x24
#else
    push {r4, lr}
    mov r4, r0
    bl import_veneer_0001d8
    ldr r2, [r4, #44]
    mov r1, r0
    ldr r2, [r2, #16]
    pop {r4, lr}
    mov r0, r2
    b import_veneer_000210
#endif

@ File offset 0xb04.
.type sub_000b04, %function
sub_000b04:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #36]
    mov r1, #1
    add r5, r0, #64
    mov r0, r5
    bl import_veneer_000218
    mov r0, r5
    bl import_veneer_000220
    ldr r0, [r4, #44]
    bl sub_001b28
    ldr r0, [r4, #40]
    bl sub_000f1c
    bl import_veneer_0001d8
    ldr r2, [r4, #44]
    mov r1, r0
    ldr r2, [r2, #16]
    mov r0, r2
    bl import_veneer_000210
    ldr r0, [r4, #44]
    mov r1, #0
    ldr r0, [r0, #16]
    bl import_veneer_000240
    ldr r0, [r4, #44]
    mov r1, #1
    ldr r0, [r0, #16]
    bl import_veneer_000248
    ldr r0, [r4, #44]
    mov r1, #0
    ldr r0, [r0, #16]
    strb r1, [r0, #284]
    ldr r0, [r4, #44]
    ldr r1, [r0, #4]
    ldr r0, [r4, #40]
    bl sub_001af4
    ldr r0, [r4, #44]
    ldr r1, [r0, #8]
    ldr r0, [r4, #40]
    bl sub_001af4
    ldr r0, [r4, #44]
    ldr r1, [r0, #12]
    ldr r0, [r4, #40]
    bl sub_001ad8
    ldr r0, [r4, #44]
    ldr r1, [r0, #16]
    ldr r0, [r4, #40]
    bl sub_001ad8
    mov r0, r4
    bl sub_001b98
    mov r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0xbd0.
.Lloc_000bd0:
    push {r4, lr}
    bl sub_000c68
    ldr r2, .Lloc_000c20
    ldr ip, .Lloc_000c24
    mov r3, #0
    add r1, r2, #88
    str r1, [r0, #48]
    str r2, [r0]
    add r1, r0, #52
    mvn r2, #0
    str ip, [r0, #52]
    strd r2, [r1, #4]
    str r3, [r0, #64]
    strb r3, [r0, #68]
    ldr r3, .Lloc_000c28
    str r2, [r0, #76]
    str r3, [r0, #72]
    str r2, [r0, #80]
    str r2, [r0, #84]
    pop {r4, pc}

@ File offset 0xc20.
.Lloc_000c20:
    .fill 0x4, 1, 0x00

@ File offset 0xc24.
.Lloc_000c24:
    .fill 0x4, 1, 0x00

@ File offset 0xc28.
.Lloc_000c28:
    .fill 0x4, 1, 0x00

@ File offset 0xc2c.
.type sub_000c2c, %function
sub_000c2c:
    ldr r1, .Lloc_000c4c
    push {r4, lr}
    add r2, r1, #88
    str r1, [r0]
    str r2, [r0, #48]
    bl sub_001ad4
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0xc4c.
.Lloc_000c4c:
    .fill 0x4, 1, 0x00

@ File offset 0xc50.
.type sub_000c50, %function
sub_000c50:
    ldr r1, .Lloc_000c64
    add r2, r1, #88
    str r1, [r0]
    str r2, [r0, #48]
    b sub_001ad4

@ File offset 0xc64.
.Lloc_000c64:
    .fill 0x4, 1, 0x00

@ File offset 0xc68.
.type sub_000c68, %function
sub_000c68:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_call_and_return_at_000c68_uint32, 0x34
    .set .Lloc_000c98, sub_000c68 + 0x30
#else
    push {r4, r5, r6, lr}
    mov r5, r1
    mov r4, r2
    bl import_veneer_000250
    ldr r1, .Lloc_000c98
    str r1, [r0]
    str r5, [r0, #36]
    ldr r1, [r4, #4]
    str r1, [r0, #40]
    ldr r1, [r4, #8]
    str r1, [r0, #44]
    pop {r4, r5, r6, pc}

@ File offset 0xc98.
.Lloc_000c98:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0xc9c.
.type sub_000c9c, %function
sub_000c9c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_release_result_at_000c9c, 0x10
#else
    push {r4, lr}
    bl import_veneer_000258
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0xcac.
.type sub_000cac, %function
sub_000cac:
    add r2, r0, #25600
    add r2, r2, #692
    add r0, r0, #25600
    mov r1, #0
    add r0, r0, #696
    str r1, [r2]
    str r1, [r0]
    bx lr

@ File offset 0xccc.
.type sub_000ccc, %function
sub_000ccc:
    mov r2, #10485760
    mov r1, #1048576
    push {r4, lr}
    bl import_veneer_000260
    ldr r1, .Lloc_000d20
    str r1, [r0]
    ldr r1, [r0, #8]
    add r0, r0, #64
    ldr r1, [r1, #8]
    bl import_veneer_000268
    ldr r2, .Lliteral_000d24
    sub r0, r0, #64
    mov r1, #0
    add r3, r2, #4
    add ip, r2, #8
    str r1, [r2, r0]
    orr r4, r2, r2, asr #11
    str r1, [r3, r0]
    str r1, [ip, r0]
    strb r1, [r4, r0]
    pop {r4, pc}

@ File offset 0xd20.
.Lloc_000d20:
    .fill 0x4, 1, 0x00

@ File offset 0xd24.
.Lliteral_000d24:
    .word 0x000066b0

@ File offset 0xd28.
.type sub_000d28, %function
sub_000d28:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_call_sequence_at_000d28_uint32, 0x24
    .set .Lloc_000d48, sub_000d28 + 0x20
#else
    ldr r1, .Lloc_000d48
    push {r4, lr}
    str r1, [r0], #64
    bl import_veneer_000270
    sub r0, r0, #64
    bl import_veneer_000278
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0xd48.
.Lloc_000d48:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0xd4c.
.type sub_000d4c, %function
sub_000d4c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_call_and_return_at_000d4c_uint32, 0x20
    .set .Lloc_000d68, sub_000d4c + 0x1c
#else
    ldr r1, .Lloc_000d68
    push {r4, lr}
    str r1, [r0], #64
    bl import_veneer_000270
    pop {r4, lr}
    sub r0, r0, #64
    b import_veneer_000278

@ File offset 0xd68.
.Lloc_000d68:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0xd6c.
.type sub_000d6c, %function
sub_000d6c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_return_constant, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0xd74.
.type sub_000d74, %function
sub_000d74:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_get_word_4, 8
#else
    ldr r0, [r0, #4]
    bx lr
#endif

@ File offset 0xd7c.
.type sub_000d7c, %function
sub_000d7c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_return_1_at_000d7c, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0xd84.
.type sub_000d84, %function
sub_000d84:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_return_1_at_000d7c, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0xd8c.
.type sub_000d8c, %function
sub_000d8c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_return_0_at_000d8c, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0xd94.
.type sub_000d94, %function
sub_000d94:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_return_3_at_000d94, 8
#else
    mov r0, #3
    bx lr
#endif

@ File offset 0xd9c.
.type sub_000d9c, %function
sub_000d9c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_return_1_at_000d7c, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0xda4.
.type sub_000da4, %function
sub_000da4:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    ldr r0, [r0, #8]
    ldr r1, [r0, #8]
    mov r0, #12
    bl import_veneer_0001a0
    cmp r0, #0
    beq .Lloc_000dd8
    add r4, r4, #4
    ldm r4, {r1, r2}
    pop {r4, lr}
    b .Lloc_0013c0

@ File offset 0xdd8.
.Lloc_000dd8:
    pop {r4, pc}

@ File offset 0xddc.
.type sub_000ddc, %function
sub_000ddc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_return_0_at_000d8c, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0xde4.
.type sub_000de4, %function
sub_000de4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_return_1_at_000d7c, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0xdec.
.type sub_000dec, %function
sub_000dec:
    push {r4, lr}
    ldr r0, [r0, #4]
    ldr r0, [r0, #8]
    ldr r1, [r0, #8]
    mov r0, #4
    bl import_veneer_0001a0
    cmp r0, #0
    beq .Lloc_000e14
    ldr r1, .Lloc_000e18
    str r1, [r0]

@ File offset 0xe14.
.Lloc_000e14:
    pop {r4, pc}

@ File offset 0xe18.
.Lloc_000e18:
    .fill 0x4, 1, 0x00

@ File offset 0xe1c.
.type sub_000e1c, %function
sub_000e1c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_return_1_at_000d7c, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0xe24.
.type sub_000e24, %function
sub_000e24:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_return_1_at_000d7c, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0xe2c.
.type sub_000e2c, %function
sub_000e2c:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    sub sp, sp, #32
    ldr r0, [r0, #4]
    ldr r0, [r0, #8]
    ldr r0, [r0, #8]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    mov r1, r0
    mov r0, #88
    bl import_veneer_0001a0
    cmp r0, #0
    mov r8, #1
    mov r6, #0
    beq .Lloc_000ed4
    ldr r1, .Lloc_000ef4
    mov r3, #3
    mov r2, #28
    bl import_veneer_000280
    strb r8, [r0, #85]
    mov r5, r0
    mov r4, #0
    mov r9, #32
    mov r7, #4
    mov sl, #16
    strb r6, [r0, #84]

@ File offset 0xe94.
.Lloc_000e94:
    add r0, sp, #8
    strb r6, [sp]
    str r9, [sp, #4]
    stm r0, {r7, sl}
    rsb r0, r4, r4, lsl #3
    mov r1, sp
    add r0, r5, r0, lsl #2
    mov r2, #25
    str r7, [sp, #16]
    str r7, [sp, #20]
    strb r6, [sp, #24]
    bl import_veneer_000288
    add r4, r4, #1
    cmp r4, #3
    blt .Lloc_000e94
    mov r0, r5

@ File offset 0xed4.
.Lloc_000ed4:
    mov r2, #3
    strb r2, [r0]
    mov r1, #2
    strb r8, [r0, #28]
    strb r1, [r0, #56]
    strb r6, [r0, #84]
    add sp, sp, #32
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0xef4.
.Lloc_000ef4:
    .fill 0x4, 1, 0x00

@ File offset 0xef8.
.type sub_000ef8, %function
sub_000ef8:
    ldr r2, .Lloc_000f10
    add ip, r0, #4
    mov r3, #0
    str r2, [r0]
    stm ip, {r1, r3}
    bx lr

@ File offset 0xf10.
.Lloc_000f10:
    .fill 0x4, 1, 0x00

@ File offset 0xf14.
.type sub_000f14, %function
sub_000f14:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_forward_at_000f14, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0xf18.
.type sub_000f18, %function
sub_000f18:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_empty_callback_at_000360, 4
#else
    bx lr
#endif

@ File offset 0xf1c.
.type sub_000f1c, %function
sub_000f1c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_call_sequence_value_at_000f1c, 0x24
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    bl import_veneer_000290
    ldr r0, [r4, #8]
    bl import_veneer_000290
    ldrd r0, [r4, #4]
    strd r0, [r4, #12]
    pop {r4, pc}
#endif

@ File offset 0xf40.
.type sub_000f40, %function
sub_000f40:
    ldr r0, [r0, #84]
    mov r0, r0
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    mov r5, r1
    bl import_veneer_000298
    ldr r0, [r4, #8]
    mov r1, r5
    pop {r4, r5, r6, lr}
    b import_veneer_000298

@ File offset 0xf6c.
.type sub_000f6c, %function
sub_000f6c:
    ldr r0, [r0, #84]
    mov r0, r0
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    bl import_veneer_0002a0
    ldr r0, [r4, #8]
    pop {r4, lr}
    b import_veneer_0002a0

@ File offset 0xf90.
.type sub_000f90, %function
sub_000f90:
    push {r4, r5, r6, lr}
    mov r5, r1
    ldr r1, .Lloc_00101c
    mov r4, r0
    mov r0, #0
    str r0, [r4, #4]
    str r1, [r4]
    str r0, [r4, #8]
    str r0, [r4, #12]
    str r0, [r4, #16]
    ldr r1, [r5, #8]
    mov r0, #160
    bl import_veneer_0001a0
    ldr r6, .Lloc_001020
    cmp r0, #0
    beq .Lloc_000fdc
    mov r1, r5
    bl import_veneer_0002a8
    str r6, [r0]

@ File offset 0xfdc.
.Lloc_000fdc:
    str r0, [r4, #4]
    ldr r1, [r5, #8]
    mov r0, #160
    bl import_veneer_0001a0
    cmp r0, #0
    nop {0}
    beq .Lloc_001004
    mov r1, r5
    bl import_veneer_0002a8
    str r6, [r0]

@ File offset 0x1004.
.Lloc_001004:
    ldr r1, [r4, #4]
    str r0, [r4, #8]
    str r0, [r4, #16]
    mov r0, r4
    str r1, [r4, #12]
    pop {r4, r5, r6, pc}

@ File offset 0x101c.
.Lloc_00101c:
    .fill 0x4, 1, 0x00

@ File offset 0x1020.
.Lloc_001020:
    .fill 0x4, 1, 0x00

@ File offset 0x1024.
.type sub_001024, %function
sub_001024:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r2, .Lloc_001080
    ldr r1, [r0, #8]
    mov r5, #0
    str r2, [r0]
    cmp r1, #0
    beq .Lloc_001058
    ldr r0, [r1]
    ldr r2, [r0, #24]
    mov r0, r1
    blx r2
    str r5, [r4, #8]

@ File offset 0x1058.
.Lloc_001058:
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_001074
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #4]

@ File offset 0x1074.
.Lloc_001074:
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_000188

@ File offset 0x1080.
.Lloc_001080:
    .fill 0x4, 1, 0x00

@ File offset 0x1084.
.type sub_001084, %function
sub_001084:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #8]
    ldr r1, .Lloc_0010d8
    mov r5, #0
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_0010b4
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #8]

@ File offset 0x10b4.
.Lloc_0010b4:
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_0010d0
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #4]

@ File offset 0x10d0.
.Lloc_0010d0:
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x10d8.
.Lloc_0010d8:
    .fill 0x4, 1, 0x00

@ File offset 0x10dc.
.type sub_0010dc, %function
sub_0010dc:
    ldr r1, [r0, #80]
    ldrd r2, [r0, #36]
    ldr r0, [r0, #88]
    mov r0, r0
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r6, r1
    ldr r5, [r1, #8]
    mov r8, r2
    mov r7, r3
    mov r0, #164
    ldr r1, [r5, #8]
    bl import_veneer_0001a0
    cmp r0, #0
    beq .Lloc_001124
    mov r2, #0
    mov r1, r6
    bl import_veneer_0002b0

@ File offset 0x1124.
.Lloc_001124:
    str r0, [r4, #4]
    ldr r1, [r5, #8]
    mov r0, #208
    bl import_veneer_0001a0
    cmp r0, #0
    nop {0}
    beq .Lloc_001150
    mov r3, r7
    mov r2, #0
    mov r1, r6
    bl import_veneer_0002b8

@ File offset 0x1150.
.Lloc_001150:
    str r0, [r4, #8]
    ldr r1, [r5, #8]
    mov r0, #164
    bl import_veneer_0001a0
    cmp r0, #0
    nop {0}
    beq .Lloc_001178
    mov r2, #0
    mov r1, r6
    bl import_veneer_0002c0

@ File offset 0x1178.
.Lloc_001178:
    str r0, [r4, #12]
    ldr r1, [r5, #8]
    mov r0, #288
    bl import_veneer_0001a0
    cmp r0, #0
    nop {0}
    beq .Lloc_0011a4
    mov r3, #2
    mov r2, #0
    mov r1, r6
    bl import_veneer_0002c8

@ File offset 0x11a4.
.Lloc_0011a4:
    str r0, [r4, #16]
    ldr r1, [r5, #8]
    mov r0, #280
    bl import_veneer_0001a0
    cmp r0, #0
    nop {0}
    beq .Lloc_0011cc
    mov r2, r8
    mov r1, r6
    bl import_veneer_0002d0

@ File offset 0x11cc.
.Lloc_0011cc:
    str r0, [r4, #20]
    ldr r0, [r4, #4]
    mov r1, #1
    bl import_veneer_0002d8
    ldr r0, [r4, #8]
    mov r1, #1
    bl import_veneer_0002d8
    ldr r0, [r4, #12]
    mov r1, #1
    bl import_veneer_0002d8
    ldr r0, [r4, #16]
    mov r1, #1
    bl import_veneer_0002d8
    ldr r0, [r4, #20]
    pop {r4, r5, r6, r7, r8, lr}
    mov r1, #1
    b import_veneer_0002d8

@ File offset 0x1210.
.type sub_001210, %function
sub_001210:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_indirect_dispatch_at_001210_uint32, 0x88
    .set .Lloc_001290, sub_001210 + 0x80
    .set .Lloc_001294, sub_001210 + 0x84
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_001290
    ldr r0, [r4, #8]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_001290
    ldr r0, [r4, #12]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_001290
    ldr r0, [r4, #16]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_001290
    ldr r0, [r4, #20]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    beq .Lloc_001294

@ File offset 0x1290.
.Lloc_001290:
    mov r0, #1

@ File offset 0x1294.
.Lloc_001294:
    pop {r4, pc}
#endif

@ File offset 0x1298.
.type sub_001298, %function
sub_001298:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_write_fields_return_at_001298, 0x28
    .set .Lloc_0012bc, sub_001298 + 0x24
#else
    ldr r2, .Lloc_0012bc
    mov r1, #0
    str r1, [r0, #4]
    str r2, [r0]
    str r1, [r0, #8]
    str r1, [r0, #12]
    str r1, [r0, #16]
    str r1, [r0, #20]
    bx lr

@ File offset 0x12bc.
.Lloc_0012bc:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x12c0.
.type sub_0012c0, %function
sub_0012c0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_release_result_at_0012c0, 0x10
#else
    push {r4, lr}
    bl sub_0012d0
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x12d0.
.type sub_0012d0, %function
sub_0012d0:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #20]
    ldr r1, .Lloc_001378
    mov r5, #0
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_001300
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #20]

@ File offset 0x1300.
.Lloc_001300:
    ldr r0, [r4, #16]
    cmp r0, #0
    beq .Lloc_00131c
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #16]

@ File offset 0x131c.
.Lloc_00131c:
    ldr r0, [r4, #12]
    cmp r0, #0
    beq .Lloc_001338
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #12]

@ File offset 0x1338.
.Lloc_001338:
    ldr r0, [r4, #8]
    cmp r0, #0
    beq .Lloc_001354
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #8]

@ File offset 0x1354.
.Lloc_001354:
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_001370
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #4]

@ File offset 0x1370.
.Lloc_001370:
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x1378.
.Lloc_001378:
    .fill 0x4, 1, 0x00

@ File offset 0x137c.
.type sub_00137c, %function
sub_00137c:
    cmp r1, #0
    push {r4, lr}
    ldr r1, [r0, #4]
    mov r4, r0
    mov r0, #0
    ldr r1, [r1, #8]
    ldr r1, [r1, #8]
    bne .Lloc_0013bc
    mov r0, #88
    bl import_veneer_0001a0
    cmp r0, #0
    beq .Lloc_0013bc
    add r4, r4, #4
    ldm r4, {r1, r2}
    pop {r4, lr}
    b .Lloc_000bd0

@ File offset 0x13bc.
.Lloc_0013bc:
    pop {r4, pc}

@ File offset 0x13c0.
.Lloc_0013c0:
    ldr r3, .Lloc_0013d4
    add ip, r0, #4
    str r3, [r0]
    stm ip, {r1, r2}
    bx lr

@ File offset 0x13d4.
.Lloc_0013d4:
    .fill 0x4, 1, 0x00

@ File offset 0x13d8.
.type sub_0013d8, %function
sub_0013d8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_forward_at_0013d8, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x13dc.
.type sub_0013dc, %function
sub_0013dc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_empty_callback_at_000360, 4
#else
    bx lr
#endif

@ File offset 0x13e0.
.type sub_0013e0, %function
sub_0013e0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_return_minus_1_at_0013e0, 8
#else
    mvn r0, #0
    bx lr
#endif

@ File offset 0x13e8.
.type sub_0013e8, %function
sub_0013e8:
    push {r4, lr}
    ldr r0, [r0, #88]
    mov r4, #1
    cmp r0, #0
    beq .Lloc_001408
    bl sub_001210
    cmp r0, #0
    movne r4, #0

@ File offset 0x1408.
.Lloc_001408:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x1410.
.type sub_001410, %function
sub_001410:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #12]
    mov r1, #1
    bl import_veneer_0002e0
    ldr r3, [r4, #32]
    mov r2, r0
    mov r1, #43
    mov r0, r3
    bl import_veneer_0002e8
    ldr r1, [r4, #32]!
    ldr r0, [r4, #48]
    str r1, [r0, #48]
    pop {r4, pc}

@ File offset 0x1448.
.type sub_001448, %function
sub_001448:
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
    mov r2, #228
    mov r1, r3
    bl import_veneer_0002f0
    mov r0, #10
    bl import_veneer_0002f8
    mov r1, #0
    stm sp, {r1, r5, r6}
    mov r2, r0
    ldr ip, [r4, #12]
    mov r3, #43
    mov r1, #1
    mov r0, ip
    bl import_veneer_0002f0
    add r0, sp, #4
    str r5, [sp]
    stm r0, {r5, r6}
    mov r3, #0
    ldr r0, [r4, #12]
    mov r2, #76
    mov r1, #2
    bl import_veneer_0002f0
    add sp, sp, #16
    pop {r4, r5, r6, pc}

@ File offset 0x14cc.
.type sub_0014cc, %function
sub_0014cc:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r5, [r1, #8]
    str r1, [r0, #80]
    mov r6, r2
    mov r0, #20
    ldr r1, [r5, #8]
    bl import_veneer_0001a0
    cmp r0, #0
    movne r1, r5
    blne sub_000f90
    str r0, [r4, #84]
    ldr r1, [r5, #8]
    mov r0, #24
    bl import_veneer_0001a0
    cmp r0, #0
    blne sub_001298
    str r0, [r4, #88]
    ldr r1, [r5, #8]
    mov r0, #12
    bl import_veneer_0001a0
    cmp r0, #0
    beq .Lloc_001534
    add r1, r4, #84
    ldm r1, {r1, r2}
    bl sub_00168c

@ File offset 0x1534.
.Lloc_001534:
    str r0, [r4, #92]
    str r0, [r6, #8]
    mov r1, r6
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_000300

@ File offset 0x154c.
.type sub_00154c, %function
sub_00154c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_write_fields_return_at_00154c, 0x2c
    .set .Lloc_001574, sub_00154c + 0x28
#else
    push {r4, lr}
    bl import_veneer_000308
    ldr r2, .Lloc_001574
    mov r1, #0
    str r1, [r0, #80]
    str r2, [r0]
    str r1, [r0, #84]
    str r1, [r0, #88]
    str r1, [r0, #92]
    pop {r4, pc}

@ File offset 0x1574.
.Lloc_001574:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x1578.
.type sub_001578, %function
sub_001578:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r2, .Lloc_001604
    ldr r1, [r0, #88]
    str r2, [r0]
    cmp r1, #0
    movne r0, r1
    blne sub_001aa0
    ldr r0, [r4, #92]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_0015b8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #92]

@ File offset 0x15b8.
.Lloc_0015b8:
    ldr r0, [r4, #88]
    cmp r0, #0
    beq .Lloc_0015d4
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #88]

@ File offset 0x15d4.
.Lloc_0015d4:
    ldr r0, [r4, #84]
    cmp r0, #0
    beq .Lloc_0015f0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #84]

@ File offset 0x15f0.
.Lloc_0015f0:
    mov r0, r4
    bl import_veneer_000310
    pop {r4, r5, r6, lr}
    nop {0}
    b import_veneer_000188

@ File offset 0x1604.
.Lloc_001604:
    .fill 0x4, 1, 0x00

@ File offset 0x1608.
.type sub_001608, %function
sub_001608:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #88]
    ldr r1, .Lloc_001688
    cmp r0, #0
    str r1, [r4]
    blne sub_001aa0
    ldr r0, [r4, #92]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_001644
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #92]

@ File offset 0x1644.
.Lloc_001644:
    ldr r0, [r4, #88]
    cmp r0, #0
    beq .Lloc_001660
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #88]

@ File offset 0x1660.
.Lloc_001660:
    ldr r0, [r4, #84]
    cmp r0, #0
    beq .Lloc_00167c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #84]

@ File offset 0x167c.
.Lloc_00167c:
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_000310

@ File offset 0x1688.
.Lloc_001688:
    .fill 0x4, 1, 0x00

@ File offset 0x168c.
.type sub_00168c, %function
sub_00168c:
    ldr r3, .Lloc_0016a0
    add ip, r0, #4
    str r3, [r0]
    stm ip, {r1, r2}
    bx lr

@ File offset 0x16a0.
.Lloc_0016a0:
    .fill 0x4, 1, 0x00

@ File offset 0x16a4.
.type sub_0016a4, %function
sub_0016a4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_forward_at_0016a4, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x16a8.
.type sub_0016a8, %function
sub_0016a8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_empty_callback_at_000360, 4
#else
    bx lr
#endif

@ File offset 0x16ac.
.type sub_0016ac, %function
sub_0016ac:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_return_0_at_000d8c, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x16b4.
.type sub_0016b4, %function
sub_0016b4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_forward_at_0016b4, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x16b8.
.type sub_0016b8, %function
sub_0016b8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_empty_callback_at_000360, 4
#else
    bx lr
#endif

@ File offset 0x16bc.
.type sub_0016bc, %function
sub_0016bc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_forward_at_0016bc, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x16c0.
.type sub_0016c0, %function
sub_0016c0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_empty_callback_at_000360, 4
#else
    bx lr
#endif

@ File offset 0x16c4.
.type sub_0016c4, %function
sub_0016c4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_empty_callback_at_000360, 4
#else
    bx lr
#endif

@ File offset 0x16c8.
.type sub_0016c8, %function
sub_0016c8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_release_result_at_0016c8, 0x10
#else
    push {r4, lr}
    bl import_veneer_000318
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x16d8.
.type sub_0016d8, %function
sub_0016d8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_forward_at_0016d8, 0x4
#else
    b import_veneer_000318
#endif

@ File offset 0x16dc.
.type sub_0016dc, %function
sub_0016dc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_empty_callback_at_000360, 4
#else
    bx lr
#endif

@ File offset 0x16e0.
.type sub_0016e0, %function
sub_0016e0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_empty_callback_at_000360, 4
#else
    bx lr
#endif

@ File offset 0x16e4.
.type sub_0016e4, %function
sub_0016e4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_empty_callback_at_000360, 4
#else
    bx lr
#endif

@ File offset 0x16e8.
.type sub_0016e8, %function
sub_0016e8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_empty_callback_at_000360, 4
#else
    bx lr
#endif

@ File offset 0x16ec.
.type sub_0016ec, %function
sub_0016ec:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_empty_callback_at_000360, 4
#else
    bx lr
#endif

@ File offset 0x16f0.
.type sub_0016f0, %function
sub_0016f0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_return_1_at_000d7c, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x16f8.
.type sub_0016f8, %function
sub_0016f8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_return_1_at_000d7c, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x1700.
.type sub_001700, %function
sub_001700:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_empty_callback_at_000360, 4
#else
    bx lr
#endif

@ File offset 0x1704.
.type sub_001704, %function
sub_001704:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_empty_callback_at_000360, 4
#else
    bx lr
#endif

@ File offset 0x1708.
.type sub_001708, %function
sub_001708:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_empty_callback_at_000360, 4
#else
    bx lr
#endif

@ File offset 0x170c.
.type sub_00170c, %function
sub_00170c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_empty_callback_at_000360, 4
#else
    bx lr
#endif

@ File offset 0x1710.
.type sub_001710, %function
sub_001710:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_empty_callback_at_000360, 4
#else
    bx lr
#endif

@ File offset 0x1714.
.type sub_001714, %function
sub_001714:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_return_1_at_000d7c, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x171c.
.type sub_00171c, %function
sub_00171c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_return_1_at_000d7c, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x1724.
.type sub_001724, %function
sub_001724:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_empty_callback_at_000360, 4
#else
    bx lr
#endif

@ File offset 0x1728.
.type sub_001728, %function
sub_001728:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_empty_callback_at_000360, 4
#else
    bx lr
#endif

@ File offset 0x172c.
.type sub_00172c, %function
sub_00172c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_empty_callback_at_000360, 4
#else
    bx lr
#endif

@ File offset 0x1730.
.type sub_001730, %function
sub_001730:
    push {r4}
    mov r4, #4
    mov ip, #8
    str r4, [r1]
    mov r0, #64
    str ip, [r2]
    str r0, [r3]
    pop {r4}
    bx lr

@ File offset 0x1754.
.type sub_001754, %function
sub_001754:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_return_1_at_000d7c, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x175c.
.type sub_00175c, %function
sub_00175c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_return_0_at_000d8c, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x1764.
.type sub_001764, %function
sub_001764:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_return_1_at_000d7c, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x176c.
.type sub_00176c, %function
sub_00176c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_return_0_at_000d8c, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x1774.
.type sub_001774, %function
sub_001774:
    push {r4, lr}
    sub r4, r0, #48
    bl import_veneer_0001d8
    ldr r2, [r4, #44]
    mov r1, r0
    ldr r2, [r2, #16]
    pop {r4, lr}
    mov r0, r2
    b import_veneer_000210

@ File offset 0x1798.
.type sub_001798, %function
sub_001798:
    push {r4, lr}
    sub r4, r0, #48
    bl import_veneer_0001d8
    ldr r2, [r4, #44]
    mov r1, r0
    ldr r2, [r2, #16]
    pop {r4, lr}
    mov r0, r2
    b import_veneer_000210

@ File offset 0x17bc.
.type sub_0017bc, %function
sub_0017bc:
    push {r4, lr}
    sub r4, r0, #48
    bl import_veneer_0001d8
    ldr r2, [r4, #44]
    mov r1, r0
    ldr r2, [r2, #16]
    pop {r4, lr}
    mov r0, r2
    b import_veneer_000210

@ File offset 0x17e0.
.type sub_0017e0, %function
sub_0017e0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_initialize_scenegraph_at_0017e0, 0x2c0
    .set .Lloc_001844, sub_0017e0 + 0x64
    .set .Lloc_001874, sub_0017e0 + 0x94
    .set .Lloc_00189c, sub_0017e0 + 0xbc
    .set .Lloc_0018f0, sub_0017e0 + 0x110
    .set .Lloc_001920, sub_0017e0 + 0x140
    .set .Lloc_001948, sub_0017e0 + 0x168
    .set .Lloc_00199c, sub_0017e0 + 0x1bc
    .set .Lloc_0019cc, sub_0017e0 + 0x1ec
    .set .Lloc_0019fc, sub_0017e0 + 0x21c
    .set .Lliteral_001a04, sub_0017e0 + 0x224
    .set .Lliteral_001a08, sub_0017e0 + 0x228
    .set .Lloc_001a0c, sub_0017e0 + 0x22c
    .set .Lloc_001a10, sub_0017e0 + 0x230
    .set .Lloc_001a14, sub_0017e0 + 0x234
    .set .Lloc_001a18, sub_0017e0 + 0x238
    .set .Ldata_001a1c, sub_0017e0 + 0x23c
    .set .Lloc_001a2c, sub_0017e0 + 0x24c
    .set .Lloc_001a30, sub_0017e0 + 0x250
    .set .Lloc_001a34, sub_0017e0 + 0x254
    .set .Lloc_001a38, sub_0017e0 + 0x258
    .set .Ldata_001a3c, sub_0017e0 + 0x25c
    .set .Lloc_001a58, sub_0017e0 + 0x278
    .set .Lloc_001a5c, sub_0017e0 + 0x27c
    .set .Lloc_001a60, sub_0017e0 + 0x280
    .set .Lloc_001a64, sub_0017e0 + 0x284
    .set .Ldata_001a68, sub_0017e0 + 0x288
    .set .Lloc_001a9c, sub_0017e0 + 0x2bc
#else
    ldr r0, .Lloc_001a0c
    vldr s0, .Lliteral_001a04
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_001a10
    ldr r4, .Lliteral_001a08
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00189c
    ldr r0, .Lloc_001a10
    bl import_veneer_000320
    cmp r0, #0
    beq .Lloc_00189c
    ldr r0, .Lloc_001a14
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001874
    ldr r0, .Lloc_001a14
    bl import_veneer_000320
    cmp r0, #0
    beq .Lloc_001874
    ldr r1, .Lloc_001a18
    add r0, pc, #472  @ .Ldata_001a1c
    str r4, [r1]

@ File offset 0x1844.
.Lloc_001844:
    ldr r2, [r1]
    ldr r3, .Lliteral_001a08
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_001844
    ldr r0, .Lloc_001a14
    bl import_veneer_000328

@ File offset 0x1874.
.Lloc_001874:
    ldr r0, .Lloc_001a18
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000330
    ldr r0, .Lloc_001a2c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_001a10
    bl import_veneer_000328

@ File offset 0x189c.
.Lloc_00189c:
    ldr r0, .Lloc_001a30
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001948
    ldr r0, .Lloc_001a30
    bl import_veneer_000320
    cmp r0, #0
    nop {0}
    beq .Lloc_001948
    ldr r0, .Lloc_001a34
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001920
    ldr r0, .Lloc_001a34
    bl import_veneer_000320
    cmp r0, #0
    nop {0}
    beq .Lloc_001920
    ldr r1, .Lloc_001a38
    add r0, pc, #332  @ .Ldata_001a3c
    str r4, [r1]

@ File offset 0x18f0.
.Lloc_0018f0:
    ldr r2, [r1]
    ldr r3, .Lliteral_001a08
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0018f0
    ldr r0, .Lloc_001a34
    bl import_veneer_000328

@ File offset 0x1920.
.Lloc_001920:
    ldr r0, .Lloc_001a38
    ldr r1, .Lloc_001a2c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000330
    ldr r0, .Lloc_001a58
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_001a30
    bl import_veneer_000328

@ File offset 0x1948.
.Lloc_001948:
    ldr r0, .Lloc_001a5c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0019fc
    ldr r0, .Lloc_001a5c
    bl import_veneer_000320
    cmp r0, #0
    nop {0}
    beq .Lloc_0019fc
    ldr r0, .Lloc_001a60
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0019cc
    ldr r0, .Lloc_001a60
    bl import_veneer_000320
    cmp r0, #0
    nop {0}
    beq .Lloc_0019cc
    ldr r1, .Lloc_001a64
    add r0, pc, #204  @ .Ldata_001a68
    str r4, [r1]

@ File offset 0x199c.
.Lloc_00199c:
    ldr r2, [r1]
    ldr r3, .Lliteral_001a08
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00199c
    ldr r0, .Lloc_001a60
    bl import_veneer_000328

@ File offset 0x19cc.
.Lloc_0019cc:
    ldr r0, .Lloc_001a64
    ldr r1, .Lloc_001a58
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000330
    ldr r0, .Lloc_001a9c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_001a5c
    pop {r4, lr}
    b import_veneer_000328

@ File offset 0x19fc.
.Lloc_0019fc:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x1a04.
.Lliteral_001a04:
    .word 0x3f32b8c3

@ File offset 0x1a08.
.Lliteral_001a08:
    .word 0x01000193

@ File offset 0x1a0c.
.Lloc_001a0c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x1a10.
.Lloc_001a10:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x1a14.
.Lloc_001a14:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x1a18.
.Lloc_001a18:
    .fill 0x4, 1, 0x00

@ File offset 0x1a1c.
.Ldata_001a1c:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x1a2c.
.Lloc_001a2c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x1a30.
.Lloc_001a30:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x1a34.
.Lloc_001a34:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x1a38.
.Lloc_001a38:
    .fill 0x4, 1, 0x00

@ File offset 0x1a3c.
.Ldata_001a3c:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x1a58.
.Lloc_001a58:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x1a5c.
.Lloc_001a5c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x1a60.
.Lloc_001a60:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x1a64.
.Lloc_001a64:
    .fill 0x4, 1, 0x00

@ File offset 0x1a68.
.Ldata_001a68:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x1a9c.
.Lloc_001a9c:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x1aa0.
.type sub_001aa0, %function
sub_001aa0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_call_sequence_at_001aa0_uint32, 0x34
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    bl import_veneer_000338
    ldr r0, [r4, #8]
    bl import_veneer_000338
    ldr r0, [r4, #12]
    bl import_veneer_000338
    ldr r0, [r4, #16]
    bl import_veneer_000338
    ldr r0, [r4, #20]
    pop {r4, lr}
    b import_veneer_000338
#endif

@ File offset 0x1ad4.
.type sub_001ad4, %function
sub_001ad4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_forward_at_001ad4, 0x4
#else
    b import_veneer_000258
#endif

@ File offset 0x1ad8.
.type sub_001ad8, %function
sub_001ad8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_call_and_return_value_at_001ad8, 0x1c
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #16]
    mov r5, r1
    bl import_veneer_000340
    str r5, [r4, #16]
    pop {r4, r5, r6, pc}
#endif

@ File offset 0x1af4.
.type sub_001af4, %function
sub_001af4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_call_and_return_value_at_001af4, 0x1c
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #12]
    mov r5, r1
    bl import_veneer_000340
    str r5, [r4, #12]
    pop {r4, r5, r6, pc}
#endif

@ File offset 0x1b10.
.type sub_001b10, %function
sub_001b10:
    push {r4, lr}
    mov r4, r0
    bl import_veneer_000348
    ldr r0, [r4, #44]
    pop {r4, lr}
    mov r0, r0

@ File offset 0x1b28.
.type sub_001b28, %function
sub_001b28:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_call_sequence_at_001b28_uint32, 0x48
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    mov r1, #0
    bl import_veneer_0001b0
    ldr r0, [r4, #8]
    mov r1, #0
    bl import_veneer_0001b0
    ldr r0, [r4, #12]
    mov r1, #0
    bl import_veneer_0001b0
    ldr r0, [r4, #16]
    mov r1, #0
    bl import_veneer_0001b0
    ldr r0, [r4, #20]
    pop {r4, lr}
    mov r1, #0
    b import_veneer_0001b0
#endif

@ File offset 0x1b70.
.type sub_001b70, %function
sub_001b70:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_call_sequence_at_001b70_uint32, 0x28
    .set .Lloc_001b94, sub_001b70 + 0x24
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #16]
    bl import_veneer_000350
    movs r5, r0
    beq .Lloc_001b94
    ldr r0, [r4, #16]
    bl import_veneer_000338
    str r5, [r4, #16]

@ File offset 0x1b94.
.Lloc_001b94:
    pop {r4, r5, r6, pc}
#endif

@ File offset 0x1b98.
.type sub_001b98, %function
sub_001b98:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r1, [r0, #44]
    ldr r0, [r0, #36]
    ldr ip, [r1, #16]
    add r1, r0, #26112
    add r0, r0, #64
    ldrb r1, [r1, #188]
    cmp r1, #0
    beq .Lloc_001c4c
    add r6, r0, #4
    mov r3, #0
    mov r2, #12
    mov r1, r6
    mov r0, ip
    bl import_veneer_000358
    ldr r0, [r4, #36]
    add r0, r0, #25600
    add r0, r0, #692
    ldr r5, [r0]
    cmp r5, #0
    beq .Lloc_001c20

@ File offset 0x1bf0.
.Lloc_001bf0:
    ldr r0, [r4, #44]
    mov r1, r5
    ldr r0, [r0, #8]
    bl import_veneer_0001d0
    ldr r0, [r4, #36]
    ldr r1, .Lliteral_001cc0
    ldrsb r1, [r1, r0]
    cmp r1, #0
    beq .Lloc_001c3c

@ File offset 0x1c14.
.Lloc_001c14:
    add r0, r0, #25600
    add r0, r0, #692
    b .Lloc_001c44

@ File offset 0x1c20.
.Lloc_001c20:
    ldr r0, [r6]
    ldr r1, [r6, #16]
    ldr r0, [r0, #4]
    cmp r1, #0
    moveq r5, #0
    addne r5, r0, #8
    b .Lloc_001bf0

@ File offset 0x1c3c.
.Lloc_001c3c:
    add r0, r0, #25600
    add r0, r0, #696

@ File offset 0x1c44.
.Lloc_001c44:
    str r5, [r0]
    pop {r4, r5, r6, pc}

@ File offset 0x1c4c.
.Lloc_001c4c:
    add r6, r0, #24
    mov r3, #1
    mov r2, #11
    mov r1, r6
    mov r0, ip
    bl import_veneer_000358
    ldr r0, [r4, #36]
    add r0, r0, #25600
    add r0, r0, #696
    ldr r5, [r0]
    cmp r5, #0
    beq .Lloc_001ca4

@ File offset 0x1c7c.
.Lloc_001c7c:
    ldr r0, [r4, #44]
    mov r1, r5
    ldr r0, [r0, #8]
    bl import_veneer_0001d0
    ldr r0, [r4, #36]
    ldr r1, .Lliteral_001cc0
    ldrsb r1, [r1, r0]
    cmp r1, #0
    beq .Lloc_001c3c
    b .Lloc_001c14

@ File offset 0x1ca4.
.Lloc_001ca4:
    ldr r0, [r6]
    ldr r1, [r6, #16]
    ldr r0, [r0, #4]
    cmp r1, #0
    moveq r5, #0
    addne r5, r0, #8
    b .Lloc_001c7c

@ File offset 0x1cc0.
.Lliteral_001cc0:
    .word 0x000066bc

@ File offset 0x1cc4.
.type sub_001cc4, %function
sub_001cc4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_call_and_return_at_001cc4_uint32, 0x28
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #16]
    mov r5, r1
    bl import_veneer_000340
    mov r0, r5
    str r5, [r4, #16]
    pop {r4, r5, r6, lr}
    mov r1, #1
    b import_veneer_0001b0
#endif

@ File offset 0x1cec.
.type sub_001cec, %function
sub_001cec:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_initialize_scenegraph_at_001cec, 0x2c0
    .set .Lloc_001d50, sub_001cec + 0x64
    .set .Lloc_001d80, sub_001cec + 0x94
    .set .Lloc_001da8, sub_001cec + 0xbc
    .set .Lloc_001dfc, sub_001cec + 0x110
    .set .Lloc_001e2c, sub_001cec + 0x140
    .set .Lloc_001e54, sub_001cec + 0x168
    .set .Lloc_001ea8, sub_001cec + 0x1bc
    .set .Lloc_001ed8, sub_001cec + 0x1ec
    .set .Lloc_001f08, sub_001cec + 0x21c
    .set .Lliteral_001f10, sub_001cec + 0x224
    .set .Lliteral_001f14, sub_001cec + 0x228
    .set .Lloc_001f18, sub_001cec + 0x22c
    .set .Lloc_001f1c, sub_001cec + 0x230
    .set .Lloc_001f20, sub_001cec + 0x234
    .set .Lloc_001f24, sub_001cec + 0x238
    .set .Ldata_001f28, sub_001cec + 0x23c
    .set .Lloc_001f38, sub_001cec + 0x24c
    .set .Lloc_001f3c, sub_001cec + 0x250
    .set .Lloc_001f40, sub_001cec + 0x254
    .set .Lloc_001f44, sub_001cec + 0x258
    .set .Ldata_001f48, sub_001cec + 0x25c
    .set .Lloc_001f64, sub_001cec + 0x278
    .set .Lloc_001f68, sub_001cec + 0x27c
    .set .Lloc_001f6c, sub_001cec + 0x280
    .set .Lloc_001f70, sub_001cec + 0x284
    .set .Ldata_001f74, sub_001cec + 0x288
    .set .Lloc_001fa8, sub_001cec + 0x2bc
#else
    ldr r0, .Lloc_001f18
    vldr s0, .Lliteral_001f10
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_001f1c
    ldr r4, .Lliteral_001f14
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001da8
    ldr r0, .Lloc_001f1c
    bl import_veneer_000320
    cmp r0, #0
    beq .Lloc_001da8
    ldr r0, .Lloc_001f20
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001d80
    ldr r0, .Lloc_001f20
    bl import_veneer_000320
    cmp r0, #0
    beq .Lloc_001d80
    ldr r1, .Lloc_001f24
    add r0, pc, #472  @ .Ldata_001f28
    str r4, [r1]

@ File offset 0x1d50.
.Lloc_001d50:
    ldr r2, [r1]
    ldr r3, .Lliteral_001f14
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_001d50
    ldr r0, .Lloc_001f20
    bl import_veneer_000328

@ File offset 0x1d80.
.Lloc_001d80:
    ldr r0, .Lloc_001f24
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000330
    ldr r0, .Lloc_001f38
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_001f1c
    bl import_veneer_000328

@ File offset 0x1da8.
.Lloc_001da8:
    ldr r0, .Lloc_001f3c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001e54
    ldr r0, .Lloc_001f3c
    bl import_veneer_000320
    cmp r0, #0
    nop {0}
    beq .Lloc_001e54
    ldr r0, .Lloc_001f40
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001e2c
    ldr r0, .Lloc_001f40
    bl import_veneer_000320
    cmp r0, #0
    nop {0}
    beq .Lloc_001e2c
    ldr r1, .Lloc_001f44
    add r0, pc, #332  @ .Ldata_001f48
    str r4, [r1]

@ File offset 0x1dfc.
.Lloc_001dfc:
    ldr r2, [r1]
    ldr r3, .Lliteral_001f14
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_001dfc
    ldr r0, .Lloc_001f40
    bl import_veneer_000328

@ File offset 0x1e2c.
.Lloc_001e2c:
    ldr r0, .Lloc_001f44
    ldr r1, .Lloc_001f38
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000330
    ldr r0, .Lloc_001f64
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_001f3c
    bl import_veneer_000328

@ File offset 0x1e54.
.Lloc_001e54:
    ldr r0, .Lloc_001f68
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001f08
    ldr r0, .Lloc_001f68
    bl import_veneer_000320
    cmp r0, #0
    nop {0}
    beq .Lloc_001f08
    ldr r0, .Lloc_001f6c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001ed8
    ldr r0, .Lloc_001f6c
    bl import_veneer_000320
    cmp r0, #0
    nop {0}
    beq .Lloc_001ed8
    ldr r1, .Lloc_001f70
    add r0, pc, #204  @ .Ldata_001f74
    str r4, [r1]

@ File offset 0x1ea8.
.Lloc_001ea8:
    ldr r2, [r1]
    ldr r3, .Lliteral_001f14
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_001ea8
    ldr r0, .Lloc_001f6c
    bl import_veneer_000328

@ File offset 0x1ed8.
.Lloc_001ed8:
    ldr r0, .Lloc_001f70
    ldr r1, .Lloc_001f64
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000330
    ldr r0, .Lloc_001fa8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_001f68
    pop {r4, lr}
    b import_veneer_000328

@ File offset 0x1f08.
.Lloc_001f08:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x1f10.
.Lliteral_001f10:
    .word 0x3f32b8c3

@ File offset 0x1f14.
.Lliteral_001f14:
    .word 0x01000193

@ File offset 0x1f18.
.Lloc_001f18:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x1f1c.
.Lloc_001f1c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x1f20.
.Lloc_001f20:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x1f24.
.Lloc_001f24:
    .fill 0x4, 1, 0x00

@ File offset 0x1f28.
.Ldata_001f28:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x1f38.
.Lloc_001f38:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x1f3c.
.Lloc_001f3c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x1f40.
.Lloc_001f40:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x1f44.
.Lloc_001f44:
    .fill 0x4, 1, 0x00

@ File offset 0x1f48.
.Ldata_001f48:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x1f64.
.Lloc_001f64:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x1f68.
.Lloc_001f68:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x1f6c.
.Lloc_001f6c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x1f70.
.Lloc_001f70:
    .fill 0x4, 1, 0x00

@ File offset 0x1f74.
.Ldata_001f74:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x1fa8.
.Lloc_001fa8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x1fac.
.type sub_001fac, %function
sub_001fac:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_initialize_scenegraph_at_001fac, 0x2c0
    .set .Lloc_002010, sub_001fac + 0x64
    .set .Lloc_002040, sub_001fac + 0x94
    .set .Lloc_002068, sub_001fac + 0xbc
    .set .Lloc_0020bc, sub_001fac + 0x110
    .set .Lloc_0020ec, sub_001fac + 0x140
    .set .Lloc_002114, sub_001fac + 0x168
    .set .Lloc_002168, sub_001fac + 0x1bc
    .set .Lloc_002198, sub_001fac + 0x1ec
    .set .Lloc_0021c8, sub_001fac + 0x21c
    .set .Lliteral_0021d0, sub_001fac + 0x224
    .set .Lliteral_0021d4, sub_001fac + 0x228
    .set .Lloc_0021d8, sub_001fac + 0x22c
    .set .Lloc_0021dc, sub_001fac + 0x230
    .set .Lloc_0021e0, sub_001fac + 0x234
    .set .Lloc_0021e4, sub_001fac + 0x238
    .set .Ldata_0021e8, sub_001fac + 0x23c
    .set .Lloc_0021f8, sub_001fac + 0x24c
    .set .Lloc_0021fc, sub_001fac + 0x250
    .set .Lloc_002200, sub_001fac + 0x254
    .set .Lloc_002204, sub_001fac + 0x258
    .set .Ldata_002208, sub_001fac + 0x25c
    .set .Lloc_002224, sub_001fac + 0x278
    .set .Lloc_002228, sub_001fac + 0x27c
    .set .Lloc_00222c, sub_001fac + 0x280
    .set .Lloc_002230, sub_001fac + 0x284
    .set .Ldata_002234, sub_001fac + 0x288
    .set .Lloc_002268, sub_001fac + 0x2bc
#else
    ldr r0, .Lloc_0021d8
    vldr s0, .Lliteral_0021d0
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0021dc
    ldr r4, .Lliteral_0021d4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002068
    ldr r0, .Lloc_0021dc
    bl import_veneer_000320
    cmp r0, #0
    beq .Lloc_002068
    ldr r0, .Lloc_0021e0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002040
    ldr r0, .Lloc_0021e0
    bl import_veneer_000320
    cmp r0, #0
    beq .Lloc_002040
    ldr r1, .Lloc_0021e4
    add r0, pc, #472  @ .Ldata_0021e8
    str r4, [r1]

@ File offset 0x2010.
.Lloc_002010:
    ldr r2, [r1]
    ldr r3, .Lliteral_0021d4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002010
    ldr r0, .Lloc_0021e0
    bl import_veneer_000328

@ File offset 0x2040.
.Lloc_002040:
    ldr r0, .Lloc_0021e4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000330
    ldr r0, .Lloc_0021f8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0021dc
    bl import_veneer_000328

@ File offset 0x2068.
.Lloc_002068:
    ldr r0, .Lloc_0021fc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002114
    ldr r0, .Lloc_0021fc
    bl import_veneer_000320
    cmp r0, #0
    nop {0}
    beq .Lloc_002114
    ldr r0, .Lloc_002200
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0020ec
    ldr r0, .Lloc_002200
    bl import_veneer_000320
    cmp r0, #0
    nop {0}
    beq .Lloc_0020ec
    ldr r1, .Lloc_002204
    add r0, pc, #332  @ .Ldata_002208
    str r4, [r1]

@ File offset 0x20bc.
.Lloc_0020bc:
    ldr r2, [r1]
    ldr r3, .Lliteral_0021d4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0020bc
    ldr r0, .Lloc_002200
    bl import_veneer_000328

@ File offset 0x20ec.
.Lloc_0020ec:
    ldr r0, .Lloc_002204
    ldr r1, .Lloc_0021f8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000330
    ldr r0, .Lloc_002224
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0021fc
    bl import_veneer_000328

@ File offset 0x2114.
.Lloc_002114:
    ldr r0, .Lloc_002228
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0021c8
    ldr r0, .Lloc_002228
    bl import_veneer_000320
    cmp r0, #0
    nop {0}
    beq .Lloc_0021c8
    ldr r0, .Lloc_00222c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002198
    ldr r0, .Lloc_00222c
    bl import_veneer_000320
    cmp r0, #0
    nop {0}
    beq .Lloc_002198
    ldr r1, .Lloc_002230
    add r0, pc, #204  @ .Ldata_002234
    str r4, [r1]

@ File offset 0x2168.
.Lloc_002168:
    ldr r2, [r1]
    ldr r3, .Lliteral_0021d4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002168
    ldr r0, .Lloc_00222c
    bl import_veneer_000328

@ File offset 0x2198.
.Lloc_002198:
    ldr r0, .Lloc_002230
    ldr r1, .Lloc_002224
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000330
    ldr r0, .Lloc_002268
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_002228
    pop {r4, lr}
    b import_veneer_000328

@ File offset 0x21c8.
.Lloc_0021c8:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x21d0.
.Lliteral_0021d0:
    .word 0x3f32b8c3

@ File offset 0x21d4.
.Lliteral_0021d4:
    .word 0x01000193

@ File offset 0x21d8.
.Lloc_0021d8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x21dc.
.Lloc_0021dc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x21e0.
.Lloc_0021e0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x21e4.
.Lloc_0021e4:
    .fill 0x4, 1, 0x00

@ File offset 0x21e8.
.Ldata_0021e8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x21f8.
.Lloc_0021f8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x21fc.
.Lloc_0021fc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x2200.
.Lloc_002200:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x2204.
.Lloc_002204:
    .fill 0x4, 1, 0x00

@ File offset 0x2208.
.Ldata_002208:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x2224.
.Lloc_002224:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x2228.
.Lloc_002228:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x222c.
.Lloc_00222c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x2230.
.Lloc_002230:
    .fill 0x4, 1, 0x00

@ File offset 0x2234.
.Ldata_002234:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x2268.
.Lloc_002268:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x226c.
.type sub_00226c, %function
sub_00226c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_initialize_scenegraph_at_00226c, 0x2c0
    .set .Lloc_0022d0, sub_00226c + 0x64
    .set .Lloc_002300, sub_00226c + 0x94
    .set .Lloc_002328, sub_00226c + 0xbc
    .set .Lloc_00237c, sub_00226c + 0x110
    .set .Lloc_0023ac, sub_00226c + 0x140
    .set .Lloc_0023d4, sub_00226c + 0x168
    .set .Lloc_002428, sub_00226c + 0x1bc
    .set .Lloc_002458, sub_00226c + 0x1ec
    .set .Lloc_002488, sub_00226c + 0x21c
    .set .Lliteral_002490, sub_00226c + 0x224
    .set .Lliteral_002494, sub_00226c + 0x228
    .set .Lloc_002498, sub_00226c + 0x22c
    .set .Lloc_00249c, sub_00226c + 0x230
    .set .Lloc_0024a0, sub_00226c + 0x234
    .set .Lloc_0024a4, sub_00226c + 0x238
    .set .Ldata_0024a8, sub_00226c + 0x23c
    .set .Lloc_0024b8, sub_00226c + 0x24c
    .set .Lloc_0024bc, sub_00226c + 0x250
    .set .Lloc_0024c0, sub_00226c + 0x254
    .set .Lloc_0024c4, sub_00226c + 0x258
    .set .Ldata_0024c8, sub_00226c + 0x25c
    .set .Lloc_0024e4, sub_00226c + 0x278
    .set .Lloc_0024e8, sub_00226c + 0x27c
    .set .Lloc_0024ec, sub_00226c + 0x280
    .set .Lloc_0024f0, sub_00226c + 0x284
    .set .Ldata_0024f4, sub_00226c + 0x288
    .set .Lloc_002528, sub_00226c + 0x2bc
#else
    ldr r0, .Lloc_002498
    vldr s0, .Lliteral_002490
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00249c
    ldr r4, .Lliteral_002494
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002328
    ldr r0, .Lloc_00249c
    bl import_veneer_000320
    cmp r0, #0
    beq .Lloc_002328
    ldr r0, .Lloc_0024a0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002300
    ldr r0, .Lloc_0024a0
    bl import_veneer_000320
    cmp r0, #0
    beq .Lloc_002300
    ldr r1, .Lloc_0024a4
    add r0, pc, #472  @ .Ldata_0024a8
    str r4, [r1]

@ File offset 0x22d0.
.Lloc_0022d0:
    ldr r2, [r1]
    ldr r3, .Lliteral_002494
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0022d0
    ldr r0, .Lloc_0024a0
    bl import_veneer_000328

@ File offset 0x2300.
.Lloc_002300:
    ldr r0, .Lloc_0024a4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000330
    ldr r0, .Lloc_0024b8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00249c
    bl import_veneer_000328

@ File offset 0x2328.
.Lloc_002328:
    ldr r0, .Lloc_0024bc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0023d4
    ldr r0, .Lloc_0024bc
    bl import_veneer_000320
    cmp r0, #0
    nop {0}
    beq .Lloc_0023d4
    ldr r0, .Lloc_0024c0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0023ac
    ldr r0, .Lloc_0024c0
    bl import_veneer_000320
    cmp r0, #0
    nop {0}
    beq .Lloc_0023ac
    ldr r1, .Lloc_0024c4
    add r0, pc, #332  @ .Ldata_0024c8
    str r4, [r1]

@ File offset 0x237c.
.Lloc_00237c:
    ldr r2, [r1]
    ldr r3, .Lliteral_002494
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00237c
    ldr r0, .Lloc_0024c0
    bl import_veneer_000328

@ File offset 0x23ac.
.Lloc_0023ac:
    ldr r0, .Lloc_0024c4
    ldr r1, .Lloc_0024b8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000330
    ldr r0, .Lloc_0024e4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0024bc
    bl import_veneer_000328

@ File offset 0x23d4.
.Lloc_0023d4:
    ldr r0, .Lloc_0024e8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002488
    ldr r0, .Lloc_0024e8
    bl import_veneer_000320
    cmp r0, #0
    nop {0}
    beq .Lloc_002488
    ldr r0, .Lloc_0024ec
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002458
    ldr r0, .Lloc_0024ec
    bl import_veneer_000320
    cmp r0, #0
    nop {0}
    beq .Lloc_002458
    ldr r1, .Lloc_0024f0
    add r0, pc, #204  @ .Ldata_0024f4
    str r4, [r1]

@ File offset 0x2428.
.Lloc_002428:
    ldr r2, [r1]
    ldr r3, .Lliteral_002494
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002428
    ldr r0, .Lloc_0024ec
    bl import_veneer_000328

@ File offset 0x2458.
.Lloc_002458:
    ldr r0, .Lloc_0024f0
    ldr r1, .Lloc_0024e4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000330
    ldr r0, .Lloc_002528
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0024e8
    pop {r4, lr}
    b import_veneer_000328

@ File offset 0x2488.
.Lloc_002488:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x2490.
.Lliteral_002490:
    .word 0x3f32b8c3

@ File offset 0x2494.
.Lliteral_002494:
    .word 0x01000193

@ File offset 0x2498.
.Lloc_002498:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x249c.
.Lloc_00249c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x24a0.
.Lloc_0024a0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x24a4.
.Lloc_0024a4:
    .fill 0x4, 1, 0x00

@ File offset 0x24a8.
.Ldata_0024a8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x24b8.
.Lloc_0024b8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x24bc.
.Lloc_0024bc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x24c0.
.Lloc_0024c0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x24c4.
.Lloc_0024c4:
    .fill 0x4, 1, 0x00

@ File offset 0x24c8.
.Ldata_0024c8:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x24e4.
.Lloc_0024e4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x24e8.
.Lloc_0024e8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x24ec.
.Lloc_0024ec:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x24f0.
.Lloc_0024f0:
    .fill 0x4, 1, 0x00

@ File offset 0x24f4.
.Ldata_0024f4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x2528.
.Lloc_002528:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x252c.
.type sub_00252c, %function
sub_00252c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_initialize_scenegraph_at_00252c, 0x2c0
    .set .Lloc_002590, sub_00252c + 0x64
    .set .Lloc_0025c0, sub_00252c + 0x94
    .set .Lloc_0025e8, sub_00252c + 0xbc
    .set .Lloc_00263c, sub_00252c + 0x110
    .set .Lloc_00266c, sub_00252c + 0x140
    .set .Lloc_002694, sub_00252c + 0x168
    .set .Lloc_0026e8, sub_00252c + 0x1bc
    .set .Lloc_002718, sub_00252c + 0x1ec
    .set .Lloc_002748, sub_00252c + 0x21c
    .set .Lliteral_002750, sub_00252c + 0x224
    .set .Lliteral_002754, sub_00252c + 0x228
    .set .Lloc_002758, sub_00252c + 0x22c
    .set .Lloc_00275c, sub_00252c + 0x230
    .set .Lloc_002760, sub_00252c + 0x234
    .set .Lloc_002764, sub_00252c + 0x238
    .set .Ldata_002768, sub_00252c + 0x23c
    .set .Lloc_002778, sub_00252c + 0x24c
    .set .Lloc_00277c, sub_00252c + 0x250
    .set .Lloc_002780, sub_00252c + 0x254
    .set .Lloc_002784, sub_00252c + 0x258
    .set .Ldata_002788, sub_00252c + 0x25c
    .set .Lloc_0027a4, sub_00252c + 0x278
    .set .Lloc_0027a8, sub_00252c + 0x27c
    .set .Lloc_0027ac, sub_00252c + 0x280
    .set .Lloc_0027b0, sub_00252c + 0x284
    .set .Ldata_0027b4, sub_00252c + 0x288
    .set .Lloc_0027e8, sub_00252c + 0x2bc
#else
    ldr r0, .Lloc_002758
    vldr s0, .Lliteral_002750
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00275c
    ldr r4, .Lliteral_002754
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0025e8
    ldr r0, .Lloc_00275c
    bl import_veneer_000320
    cmp r0, #0
    beq .Lloc_0025e8
    ldr r0, .Lloc_002760
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0025c0
    ldr r0, .Lloc_002760
    bl import_veneer_000320
    cmp r0, #0
    beq .Lloc_0025c0
    ldr r1, .Lloc_002764
    add r0, pc, #472  @ .Ldata_002768
    str r4, [r1]

@ File offset 0x2590.
.Lloc_002590:
    ldr r2, [r1]
    ldr r3, .Lliteral_002754
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002590
    ldr r0, .Lloc_002760
    bl import_veneer_000328

@ File offset 0x25c0.
.Lloc_0025c0:
    ldr r0, .Lloc_002764
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000330
    ldr r0, .Lloc_002778
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00275c
    bl import_veneer_000328

@ File offset 0x25e8.
.Lloc_0025e8:
    ldr r0, .Lloc_00277c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002694
    ldr r0, .Lloc_00277c
    bl import_veneer_000320
    cmp r0, #0
    nop {0}
    beq .Lloc_002694
    ldr r0, .Lloc_002780
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00266c
    ldr r0, .Lloc_002780
    bl import_veneer_000320
    cmp r0, #0
    nop {0}
    beq .Lloc_00266c
    ldr r1, .Lloc_002784
    add r0, pc, #332  @ .Ldata_002788
    str r4, [r1]

@ File offset 0x263c.
.Lloc_00263c:
    ldr r2, [r1]
    ldr r3, .Lliteral_002754
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00263c
    ldr r0, .Lloc_002780
    bl import_veneer_000328

@ File offset 0x266c.
.Lloc_00266c:
    ldr r0, .Lloc_002784
    ldr r1, .Lloc_002778
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000330
    ldr r0, .Lloc_0027a4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00277c
    bl import_veneer_000328

@ File offset 0x2694.
.Lloc_002694:
    ldr r0, .Lloc_0027a8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002748
    ldr r0, .Lloc_0027a8
    bl import_veneer_000320
    cmp r0, #0
    nop {0}
    beq .Lloc_002748
    ldr r0, .Lloc_0027ac
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002718
    ldr r0, .Lloc_0027ac
    bl import_veneer_000320
    cmp r0, #0
    nop {0}
    beq .Lloc_002718
    ldr r1, .Lloc_0027b0
    add r0, pc, #204  @ .Ldata_0027b4
    str r4, [r1]

@ File offset 0x26e8.
.Lloc_0026e8:
    ldr r2, [r1]
    ldr r3, .Lliteral_002754
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0026e8
    ldr r0, .Lloc_0027ac
    bl import_veneer_000328

@ File offset 0x2718.
.Lloc_002718:
    ldr r0, .Lloc_0027b0
    ldr r1, .Lloc_0027a4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000330
    ldr r0, .Lloc_0027e8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0027a8
    pop {r4, lr}
    b import_veneer_000328

@ File offset 0x2748.
.Lloc_002748:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x2750.
.Lliteral_002750:
    .word 0x3f32b8c3

@ File offset 0x2754.
.Lliteral_002754:
    .word 0x01000193

@ File offset 0x2758.
.Lloc_002758:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x275c.
.Lloc_00275c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x2760.
.Lloc_002760:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x2764.
.Lloc_002764:
    .fill 0x4, 1, 0x00

@ File offset 0x2768.
.Ldata_002768:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x2778.
.Lloc_002778:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x277c.
.Lloc_00277c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x2780.
.Lloc_002780:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x2784.
.Lloc_002784:
    .fill 0x4, 1, 0x00

@ File offset 0x2788.
.Ldata_002788:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x27a4.
.Lloc_0027a4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x27a8.
.Lloc_0027a8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x27ac.
.Lloc_0027ac:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x27b0.
.Lloc_0027b0:
    .fill 0x4, 1, 0x00

@ File offset 0x27b4.
.Ldata_0027b4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x27e8.
.Lloc_0027e8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x27ec.
.type sub_0027ec, %function
sub_0027ec:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_initialize_scenegraph_at_0027ec, 0x2c0
    .set .Lloc_002850, sub_0027ec + 0x64
    .set .Lloc_002880, sub_0027ec + 0x94
    .set .Lloc_0028a8, sub_0027ec + 0xbc
    .set .Lloc_0028fc, sub_0027ec + 0x110
    .set .Lloc_00292c, sub_0027ec + 0x140
    .set .Lloc_002954, sub_0027ec + 0x168
    .set .Lloc_0029a8, sub_0027ec + 0x1bc
    .set .Lloc_0029d8, sub_0027ec + 0x1ec
    .set .Lloc_002a08, sub_0027ec + 0x21c
    .set .Lliteral_002a10, sub_0027ec + 0x224
    .set .Lliteral_002a14, sub_0027ec + 0x228
    .set .Lloc_002a18, sub_0027ec + 0x22c
    .set .Lloc_002a1c, sub_0027ec + 0x230
    .set .Lloc_002a20, sub_0027ec + 0x234
    .set .Lloc_002a24, sub_0027ec + 0x238
    .set .Ldata_002a28, sub_0027ec + 0x23c
    .set .Lloc_002a38, sub_0027ec + 0x24c
    .set .Lloc_002a3c, sub_0027ec + 0x250
    .set .Lloc_002a40, sub_0027ec + 0x254
    .set .Lloc_002a44, sub_0027ec + 0x258
    .set .Ldata_002a48, sub_0027ec + 0x25c
    .set .Lloc_002a64, sub_0027ec + 0x278
    .set .Lloc_002a68, sub_0027ec + 0x27c
    .set .Lloc_002a6c, sub_0027ec + 0x280
    .set .Lloc_002a70, sub_0027ec + 0x284
    .set .Ldata_002a74, sub_0027ec + 0x288
    .set .Lloc_002aa8, sub_0027ec + 0x2bc
#else
    ldr r0, .Lloc_002a18
    vldr s0, .Lliteral_002a10
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_002a1c
    ldr r4, .Lliteral_002a14
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0028a8
    ldr r0, .Lloc_002a1c
    bl import_veneer_000320
    cmp r0, #0
    beq .Lloc_0028a8
    ldr r0, .Lloc_002a20
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002880
    ldr r0, .Lloc_002a20
    bl import_veneer_000320
    cmp r0, #0
    beq .Lloc_002880
    ldr r1, .Lloc_002a24
    add r0, pc, #472  @ .Ldata_002a28
    str r4, [r1]

@ File offset 0x2850.
.Lloc_002850:
    ldr r2, [r1]
    ldr r3, .Lliteral_002a14
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002850
    ldr r0, .Lloc_002a20
    bl import_veneer_000328

@ File offset 0x2880.
.Lloc_002880:
    ldr r0, .Lloc_002a24
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000330
    ldr r0, .Lloc_002a38
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002a1c
    bl import_veneer_000328

@ File offset 0x28a8.
.Lloc_0028a8:
    ldr r0, .Lloc_002a3c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002954
    ldr r0, .Lloc_002a3c
    bl import_veneer_000320
    cmp r0, #0
    nop {0}
    beq .Lloc_002954
    ldr r0, .Lloc_002a40
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00292c
    ldr r0, .Lloc_002a40
    bl import_veneer_000320
    cmp r0, #0
    nop {0}
    beq .Lloc_00292c
    ldr r1, .Lloc_002a44
    add r0, pc, #332  @ .Ldata_002a48
    str r4, [r1]

@ File offset 0x28fc.
.Lloc_0028fc:
    ldr r2, [r1]
    ldr r3, .Lliteral_002a14
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0028fc
    ldr r0, .Lloc_002a40
    bl import_veneer_000328

@ File offset 0x292c.
.Lloc_00292c:
    ldr r0, .Lloc_002a44
    ldr r1, .Lloc_002a38
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000330
    ldr r0, .Lloc_002a64
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002a3c
    bl import_veneer_000328

@ File offset 0x2954.
.Lloc_002954:
    ldr r0, .Lloc_002a68
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002a08
    ldr r0, .Lloc_002a68
    bl import_veneer_000320
    cmp r0, #0
    nop {0}
    beq .Lloc_002a08
    ldr r0, .Lloc_002a6c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0029d8
    ldr r0, .Lloc_002a6c
    bl import_veneer_000320
    cmp r0, #0
    nop {0}
    beq .Lloc_0029d8
    ldr r1, .Lloc_002a70
    add r0, pc, #204  @ .Ldata_002a74
    str r4, [r1]

@ File offset 0x29a8.
.Lloc_0029a8:
    ldr r2, [r1]
    ldr r3, .Lliteral_002a14
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0029a8
    ldr r0, .Lloc_002a6c
    bl import_veneer_000328

@ File offset 0x29d8.
.Lloc_0029d8:
    ldr r0, .Lloc_002a70
    ldr r1, .Lloc_002a64
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000330
    ldr r0, .Lloc_002aa8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_002a68
    pop {r4, lr}
    b import_veneer_000328

@ File offset 0x2a08.
.Lloc_002a08:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x2a10.
.Lliteral_002a10:
    .word 0x3f32b8c3

@ File offset 0x2a14.
.Lliteral_002a14:
    .word 0x01000193

@ File offset 0x2a18.
.Lloc_002a18:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x2a1c.
.Lloc_002a1c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x2a20.
.Lloc_002a20:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x2a24.
.Lloc_002a24:
    .fill 0x4, 1, 0x00

@ File offset 0x2a28.
.Ldata_002a28:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x2a38.
.Lloc_002a38:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x2a3c.
.Lloc_002a3c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x2a40.
.Lloc_002a40:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x2a44.
.Lloc_002a44:
    .fill 0x4, 1, 0x00

@ File offset 0x2a48.
.Ldata_002a48:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x2a64.
.Lloc_002a64:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x2a68.
.Lloc_002a68:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x2a6c.
.Lloc_002a6c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x2a70.
.Lloc_002a70:
    .fill 0x4, 1, 0x00

@ File offset 0x2a74.
.Ldata_002a74:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x2aa8.
.Lloc_002aa8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x2aac.
.type sub_002aac, %function
sub_002aac:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_initialize_scenegraph_at_002aac, 0x2c0
    .set .Lloc_002b10, sub_002aac + 0x64
    .set .Lloc_002b40, sub_002aac + 0x94
    .set .Lloc_002b68, sub_002aac + 0xbc
    .set .Lloc_002bbc, sub_002aac + 0x110
    .set .Lloc_002bec, sub_002aac + 0x140
    .set .Lloc_002c14, sub_002aac + 0x168
    .set .Lloc_002c68, sub_002aac + 0x1bc
    .set .Lloc_002c98, sub_002aac + 0x1ec
    .set .Lloc_002cc8, sub_002aac + 0x21c
    .set .Lliteral_002cd0, sub_002aac + 0x224
    .set .Lliteral_002cd4, sub_002aac + 0x228
    .set .Lloc_002cd8, sub_002aac + 0x22c
    .set .Lloc_002cdc, sub_002aac + 0x230
    .set .Lloc_002ce0, sub_002aac + 0x234
    .set .Lloc_002ce4, sub_002aac + 0x238
    .set .Ldata_002ce8, sub_002aac + 0x23c
    .set .Lloc_002cf8, sub_002aac + 0x24c
    .set .Lloc_002cfc, sub_002aac + 0x250
    .set .Lloc_002d00, sub_002aac + 0x254
    .set .Lloc_002d04, sub_002aac + 0x258
    .set .Ldata_002d08, sub_002aac + 0x25c
    .set .Lloc_002d24, sub_002aac + 0x278
    .set .Lloc_002d28, sub_002aac + 0x27c
    .set .Lloc_002d2c, sub_002aac + 0x280
    .set .Lloc_002d30, sub_002aac + 0x284
    .set .Ldata_002d34, sub_002aac + 0x288
    .set .Lloc_002d68, sub_002aac + 0x2bc
#else
    ldr r0, .Lloc_002cd8
    vldr s0, .Lliteral_002cd0
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_002cdc
    ldr r4, .Lliteral_002cd4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002b68
    ldr r0, .Lloc_002cdc
    bl import_veneer_000320
    cmp r0, #0
    beq .Lloc_002b68
    ldr r0, .Lloc_002ce0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002b40
    ldr r0, .Lloc_002ce0
    bl import_veneer_000320
    cmp r0, #0
    beq .Lloc_002b40
    ldr r1, .Lloc_002ce4
    add r0, pc, #472  @ .Ldata_002ce8
    str r4, [r1]

@ File offset 0x2b10.
.Lloc_002b10:
    ldr r2, [r1]
    ldr r3, .Lliteral_002cd4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002b10
    ldr r0, .Lloc_002ce0
    bl import_veneer_000328

@ File offset 0x2b40.
.Lloc_002b40:
    ldr r0, .Lloc_002ce4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000330
    ldr r0, .Lloc_002cf8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002cdc
    bl import_veneer_000328

@ File offset 0x2b68.
.Lloc_002b68:
    ldr r0, .Lloc_002cfc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002c14
    ldr r0, .Lloc_002cfc
    bl import_veneer_000320
    cmp r0, #0
    nop {0}
    beq .Lloc_002c14
    ldr r0, .Lloc_002d00
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002bec
    ldr r0, .Lloc_002d00
    bl import_veneer_000320
    cmp r0, #0
    nop {0}
    beq .Lloc_002bec
    ldr r1, .Lloc_002d04
    add r0, pc, #332  @ .Ldata_002d08
    str r4, [r1]

@ File offset 0x2bbc.
.Lloc_002bbc:
    ldr r2, [r1]
    ldr r3, .Lliteral_002cd4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002bbc
    ldr r0, .Lloc_002d00
    bl import_veneer_000328

@ File offset 0x2bec.
.Lloc_002bec:
    ldr r0, .Lloc_002d04
    ldr r1, .Lloc_002cf8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000330
    ldr r0, .Lloc_002d24
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002cfc
    bl import_veneer_000328

@ File offset 0x2c14.
.Lloc_002c14:
    ldr r0, .Lloc_002d28
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002cc8
    ldr r0, .Lloc_002d28
    bl import_veneer_000320
    cmp r0, #0
    nop {0}
    beq .Lloc_002cc8
    ldr r0, .Lloc_002d2c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002c98
    ldr r0, .Lloc_002d2c
    bl import_veneer_000320
    cmp r0, #0
    nop {0}
    beq .Lloc_002c98
    ldr r1, .Lloc_002d30
    add r0, pc, #204  @ .Ldata_002d34
    str r4, [r1]

@ File offset 0x2c68.
.Lloc_002c68:
    ldr r2, [r1]
    ldr r3, .Lliteral_002cd4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002c68
    ldr r0, .Lloc_002d2c
    bl import_veneer_000328

@ File offset 0x2c98.
.Lloc_002c98:
    ldr r0, .Lloc_002d30
    ldr r1, .Lloc_002d24
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000330
    ldr r0, .Lloc_002d68
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_002d28
    pop {r4, lr}
    b import_veneer_000328

@ File offset 0x2cc8.
.Lloc_002cc8:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x2cd0.
.Lliteral_002cd0:
    .word 0x3f32b8c3

@ File offset 0x2cd4.
.Lliteral_002cd4:
    .word 0x01000193

@ File offset 0x2cd8.
.Lloc_002cd8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x2cdc.
.Lloc_002cdc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x2ce0.
.Lloc_002ce0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x2ce4.
.Lloc_002ce4:
    .fill 0x4, 1, 0x00

@ File offset 0x2ce8.
.Ldata_002ce8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x2cf8.
.Lloc_002cf8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x2cfc.
.Lloc_002cfc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x2d00.
.Lloc_002d00:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x2d04.
.Lloc_002d04:
    .fill 0x4, 1, 0x00

@ File offset 0x2d08.
.Ldata_002d08:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x2d24.
.Lloc_002d24:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x2d28.
.Lloc_002d28:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x2d2c.
.Lloc_002d2c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x2d30.
.Lloc_002d30:
    .fill 0x4, 1, 0x00

@ File offset 0x2d34.
.Ldata_002d34:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x2d68.
.Lloc_002d68:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x2d6c.
.type sub_002d6c, %function
sub_002d6c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_initialize_scenegraph_at_002d6c, 0x2c0
    .set .Lloc_002dd0, sub_002d6c + 0x64
    .set .Lloc_002e00, sub_002d6c + 0x94
    .set .Lloc_002e28, sub_002d6c + 0xbc
    .set .Lloc_002e7c, sub_002d6c + 0x110
    .set .Lloc_002eac, sub_002d6c + 0x140
    .set .Lloc_002ed4, sub_002d6c + 0x168
    .set .Lloc_002f28, sub_002d6c + 0x1bc
    .set .Lloc_002f58, sub_002d6c + 0x1ec
    .set .Lloc_002f88, sub_002d6c + 0x21c
    .set .Lliteral_002f90, sub_002d6c + 0x224
    .set .Lliteral_002f94, sub_002d6c + 0x228
    .set .Lloc_002f98, sub_002d6c + 0x22c
    .set .Lloc_002f9c, sub_002d6c + 0x230
    .set .Lloc_002fa0, sub_002d6c + 0x234
    .set .Lloc_002fa4, sub_002d6c + 0x238
    .set .Ldata_002fa8, sub_002d6c + 0x23c
    .set .Lloc_002fb8, sub_002d6c + 0x24c
    .set .Lloc_002fbc, sub_002d6c + 0x250
    .set .Lloc_002fc0, sub_002d6c + 0x254
    .set .Lloc_002fc4, sub_002d6c + 0x258
    .set .Ldata_002fc8, sub_002d6c + 0x25c
    .set .Lloc_002fe4, sub_002d6c + 0x278
    .set .Lloc_002fe8, sub_002d6c + 0x27c
    .set .Lloc_002fec, sub_002d6c + 0x280
    .set .Lloc_002ff0, sub_002d6c + 0x284
    .set .Ldata_002ff4, sub_002d6c + 0x288
    .set .Lloc_003028, sub_002d6c + 0x2bc
#else
    ldr r0, .Lloc_002f98
    vldr s0, .Lliteral_002f90
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_002f9c
    ldr r4, .Lliteral_002f94
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002e28
    ldr r0, .Lloc_002f9c
    bl import_veneer_000320
    cmp r0, #0
    beq .Lloc_002e28
    ldr r0, .Lloc_002fa0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002e00
    ldr r0, .Lloc_002fa0
    bl import_veneer_000320
    cmp r0, #0
    beq .Lloc_002e00
    ldr r1, .Lloc_002fa4
    add r0, pc, #472  @ .Ldata_002fa8
    str r4, [r1]

@ File offset 0x2dd0.
.Lloc_002dd0:
    ldr r2, [r1]
    ldr r3, .Lliteral_002f94
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002dd0
    ldr r0, .Lloc_002fa0
    bl import_veneer_000328

@ File offset 0x2e00.
.Lloc_002e00:
    ldr r0, .Lloc_002fa4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000330
    ldr r0, .Lloc_002fb8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002f9c
    bl import_veneer_000328

@ File offset 0x2e28.
.Lloc_002e28:
    ldr r0, .Lloc_002fbc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002ed4
    ldr r0, .Lloc_002fbc
    bl import_veneer_000320
    cmp r0, #0
    nop {0}
    beq .Lloc_002ed4
    ldr r0, .Lloc_002fc0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002eac
    ldr r0, .Lloc_002fc0
    bl import_veneer_000320
    cmp r0, #0
    nop {0}
    beq .Lloc_002eac
    ldr r1, .Lloc_002fc4
    add r0, pc, #332  @ .Ldata_002fc8
    str r4, [r1]

@ File offset 0x2e7c.
.Lloc_002e7c:
    ldr r2, [r1]
    ldr r3, .Lliteral_002f94
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002e7c
    ldr r0, .Lloc_002fc0
    bl import_veneer_000328

@ File offset 0x2eac.
.Lloc_002eac:
    ldr r0, .Lloc_002fc4
    ldr r1, .Lloc_002fb8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000330
    ldr r0, .Lloc_002fe4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002fbc
    bl import_veneer_000328

@ File offset 0x2ed4.
.Lloc_002ed4:
    ldr r0, .Lloc_002fe8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002f88
    ldr r0, .Lloc_002fe8
    bl import_veneer_000320
    cmp r0, #0
    nop {0}
    beq .Lloc_002f88
    ldr r0, .Lloc_002fec
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002f58
    ldr r0, .Lloc_002fec
    bl import_veneer_000320
    cmp r0, #0
    nop {0}
    beq .Lloc_002f58
    ldr r1, .Lloc_002ff0
    add r0, pc, #204  @ .Ldata_002ff4
    str r4, [r1]

@ File offset 0x2f28.
.Lloc_002f28:
    ldr r2, [r1]
    ldr r3, .Lliteral_002f94
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002f28
    ldr r0, .Lloc_002fec
    bl import_veneer_000328

@ File offset 0x2f58.
.Lloc_002f58:
    ldr r0, .Lloc_002ff0
    ldr r1, .Lloc_002fe4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000330
    ldr r0, .Lloc_003028
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_002fe8
    pop {r4, lr}
    b import_veneer_000328

@ File offset 0x2f88.
.Lloc_002f88:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x2f90.
.Lliteral_002f90:
    .word 0x3f32b8c3

@ File offset 0x2f94.
.Lliteral_002f94:
    .word 0x01000193

@ File offset 0x2f98.
.Lloc_002f98:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x2f9c.
.Lloc_002f9c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x2fa0.
.Lloc_002fa0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x2fa4.
.Lloc_002fa4:
    .fill 0x4, 1, 0x00

@ File offset 0x2fa8.
.Ldata_002fa8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x2fb8.
.Lloc_002fb8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x2fbc.
.Lloc_002fbc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x2fc0.
.Lloc_002fc0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x2fc4.
.Lloc_002fc4:
    .fill 0x4, 1, 0x00

@ File offset 0x2fc8.
.Ldata_002fc8:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x2fe4.
.Lloc_002fe4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x2fe8.
.Lloc_002fe8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x2fec.
.Lloc_002fec:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x2ff0.
.Lloc_002ff0:
    .fill 0x4, 1, 0x00

@ File offset 0x2ff4.
.Ldata_002ff4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x3028.
.Lloc_003028:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x302c.
.type sub_00302c, %function
sub_00302c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_initialize_scenegraph_at_00302c, 0x2c0
    .set .Lloc_003090, sub_00302c + 0x64
    .set .Lloc_0030c0, sub_00302c + 0x94
    .set .Lloc_0030e8, sub_00302c + 0xbc
    .set .Lloc_00313c, sub_00302c + 0x110
    .set .Lloc_00316c, sub_00302c + 0x140
    .set .Lloc_003194, sub_00302c + 0x168
    .set .Lloc_0031e8, sub_00302c + 0x1bc
    .set .Lloc_003218, sub_00302c + 0x1ec
    .set .Lloc_003248, sub_00302c + 0x21c
    .set .Lliteral_003250, sub_00302c + 0x224
    .set .Lliteral_003254, sub_00302c + 0x228
    .set .Lloc_003258, sub_00302c + 0x22c
    .set .Lloc_00325c, sub_00302c + 0x230
    .set .Lloc_003260, sub_00302c + 0x234
    .set .Lloc_003264, sub_00302c + 0x238
    .set .Ldata_003268, sub_00302c + 0x23c
    .set .Lloc_003278, sub_00302c + 0x24c
    .set .Lloc_00327c, sub_00302c + 0x250
    .set .Lloc_003280, sub_00302c + 0x254
    .set .Lloc_003284, sub_00302c + 0x258
    .set .Ldata_003288, sub_00302c + 0x25c
    .set .Lloc_0032a4, sub_00302c + 0x278
    .set .Lloc_0032a8, sub_00302c + 0x27c
    .set .Lloc_0032ac, sub_00302c + 0x280
    .set .Lloc_0032b0, sub_00302c + 0x284
    .set .Ldata_0032b4, sub_00302c + 0x288
    .set .Lloc_0032e8, sub_00302c + 0x2bc
#else
    ldr r0, .Lloc_003258
    vldr s0, .Lliteral_003250
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00325c
    ldr r4, .Lliteral_003254
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0030e8
    ldr r0, .Lloc_00325c
    bl import_veneer_000320
    cmp r0, #0
    beq .Lloc_0030e8
    ldr r0, .Lloc_003260
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0030c0
    ldr r0, .Lloc_003260
    bl import_veneer_000320
    cmp r0, #0
    beq .Lloc_0030c0
    ldr r1, .Lloc_003264
    add r0, pc, #472  @ .Ldata_003268
    str r4, [r1]

@ File offset 0x3090.
.Lloc_003090:
    ldr r2, [r1]
    ldr r3, .Lliteral_003254
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003090
    ldr r0, .Lloc_003260
    bl import_veneer_000328

@ File offset 0x30c0.
.Lloc_0030c0:
    ldr r0, .Lloc_003264
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000330
    ldr r0, .Lloc_003278
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00325c
    bl import_veneer_000328

@ File offset 0x30e8.
.Lloc_0030e8:
    ldr r0, .Lloc_00327c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003194
    ldr r0, .Lloc_00327c
    bl import_veneer_000320
    cmp r0, #0
    nop {0}
    beq .Lloc_003194
    ldr r0, .Lloc_003280
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00316c
    ldr r0, .Lloc_003280
    bl import_veneer_000320
    cmp r0, #0
    nop {0}
    beq .Lloc_00316c
    ldr r1, .Lloc_003284
    add r0, pc, #332  @ .Ldata_003288
    str r4, [r1]

@ File offset 0x313c.
.Lloc_00313c:
    ldr r2, [r1]
    ldr r3, .Lliteral_003254
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00313c
    ldr r0, .Lloc_003280
    bl import_veneer_000328

@ File offset 0x316c.
.Lloc_00316c:
    ldr r0, .Lloc_003284
    ldr r1, .Lloc_003278
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000330
    ldr r0, .Lloc_0032a4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00327c
    bl import_veneer_000328

@ File offset 0x3194.
.Lloc_003194:
    ldr r0, .Lloc_0032a8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003248
    ldr r0, .Lloc_0032a8
    bl import_veneer_000320
    cmp r0, #0
    nop {0}
    beq .Lloc_003248
    ldr r0, .Lloc_0032ac
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003218
    ldr r0, .Lloc_0032ac
    bl import_veneer_000320
    cmp r0, #0
    nop {0}
    beq .Lloc_003218
    ldr r1, .Lloc_0032b0
    add r0, pc, #204  @ .Ldata_0032b4
    str r4, [r1]

@ File offset 0x31e8.
.Lloc_0031e8:
    ldr r2, [r1]
    ldr r3, .Lliteral_003254
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0031e8
    ldr r0, .Lloc_0032ac
    bl import_veneer_000328

@ File offset 0x3218.
.Lloc_003218:
    ldr r0, .Lloc_0032b0
    ldr r1, .Lloc_0032a4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000330
    ldr r0, .Lloc_0032e8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0032a8
    pop {r4, lr}
    b import_veneer_000328

@ File offset 0x3248.
.Lloc_003248:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x3250.
.Lliteral_003250:
    .word 0x3f32b8c3

@ File offset 0x3254.
.Lliteral_003254:
    .word 0x01000193

@ File offset 0x3258.
.Lloc_003258:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x325c.
.Lloc_00325c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x3260.
.Lloc_003260:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x3264.
.Lloc_003264:
    .fill 0x4, 1, 0x00

@ File offset 0x3268.
.Ldata_003268:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x3278.
.Lloc_003278:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x327c.
.Lloc_00327c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x3280.
.Lloc_003280:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x3284.
.Lloc_003284:
    .fill 0x4, 1, 0x00

@ File offset 0x3288.
.Ldata_003288:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x32a4.
.Lloc_0032a4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x32a8.
.Lloc_0032a8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x32ac.
.Lloc_0032ac:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x32b0.
.Lloc_0032b0:
    .fill 0x4, 1, 0x00

@ File offset 0x32b4.
.Ldata_0032b4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x32e8.
.Lloc_0032e8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x32ec.
#include "control_object.inc"
    .fill 0x4, 1, 0x00

@ File offset 0x339c.
.Lloc_00339c:
    .fill 0x4, 1, 0x00

@ File offset 0x33a0.
.Lloc_0033a0:
    .fill 0x4, 1, 0x00

@ File offset 0x33a4.
.Lloc_0033a4:
    .fill 0x4, 1, 0x00

@ File offset 0x33a8.
.Lloc_0033a8:
    .fill 0x4, 1, 0x00

@ File offset 0x33ac.
.Lloc_0033ac:
    .fill 0x4, 1, 0x00

@ File offset 0x33b0.
.Lloc_0033b0:
    .fill 0x4, 1, 0x00

@ File offset 0x33b4.
.Lloc_0033b4:
    .fill 0x4, 1, 0x00

@ File offset 0x33b8.
.Lloc_0033b8:
    .fill 0x4, 1, 0x00

@ File offset 0x33bc.
text_end:
    .fill 0xc44, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
@ File offset 0x4000.
rodata_start:
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00000002, 0x00000000
    .word 0x00003002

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

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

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
    .word 0x6667344e, 0x7034326c, 0x31636f72, 0x73614231
    .word 0x6f725065, 0x73736563, 0x364e0045, 0x4174654e
    .word 0x35327070, 0x6e696f4a, 0x74736546, 0x616c5061
    .word 0x4c726579, 0x53747369, 0x63656c65, 0x4a393274
    .word 0x466e696f, 0x61747365, 0x79616c50, 0x694c7265
    .word 0x65537473, 0x7463656c, 0x636f7250, 0x364e0045
    .word 0x4174654e, 0x35327070, 0x6e696f4a, 0x74736546
    .word 0x616c5061, 0x4c726579, 0x53747369, 0x63656c65
    .word 0x72463574, 0x33656d61, 0x696f4a30, 0x7365466e
    .word 0x6c506174, 0x72657961, 0x7473694c, 0x656c6553
    .word 0x72467463, 0x45656d61, 0x4e364e00, 0x70417465
    .word 0x4a353270, 0x466e696f, 0x61747365, 0x79616c50
    .word 0x694c7265, 0x65537473, 0x7463656c, 0x61724635
    .word 0x3433656d, 0x6e696f4a, 0x74736546, 0x616c5061
    .word 0x4c726579, 0x53747369, 0x63656c65, 0x61724674
    .word 0x6142656d, 0x00456573, 0x654e364e, 0x70704174
    .word 0x6f4a3532, 0x65466e69, 0x50617473, 0x6579616c
    .word 0x73694c72, 0x6c655374, 0x36746365, 0x74737953
    .word 0x39326d65, 0x6e696f4a, 0x74736546, 0x616c5061
    .word 0x4c726579, 0x53747369, 0x63656c65, 0x726f5774
    .word 0x4e00456b, 0x74654e36, 0x32707041, 0x696f4a35
    .word 0x7365466e, 0x6c506174, 0x72657961, 0x7473694c
    .word 0x656c6553, 0x53367463, 0x65747379, 0x4a32336d
    .word 0x466e696f, 0x61747365, 0x79616c50, 0x694c7265
    .word 0x65537473, 0x7463656c, 0x6c697542, 0x45726564
    .word 0x4e364e00, 0x70417465, 0x4a353270, 0x466e696f
    .word 0x61747365, 0x79616c50, 0x694c7265, 0x65537473
    .word 0x7463656c, 0x73795336, 0x336d6574, 0x696f4a33
    .word 0x7365466e, 0x6c506174, 0x72657961, 0x7473694c
    .word 0x656c6553, 0x69567463, 0x694c7765, 0x00457473
    .word 0x654e364e, 0x70704174, 0x6f4a3532, 0x65466e69
    .word 0x50617473, 0x6579616c, 0x73694c72, 0x6c655374
    .word 0x36746365, 0x74737953, 0x36336d65, 0x6e696f4a
    .word 0x74736546, 0x616c5061, 0x4c726579, 0x53747369
    .word 0x63656c65, 0x65695674, 0x6a624f77, 0x73746365
    .word 0x364e0045, 0x4174654e, 0x35327070, 0x6e696f4a
    .word 0x74736546, 0x616c5061, 0x4c726579, 0x53747369
    .word 0x63656c65, 0x79533674, 0x6d657473, 0x6f4a3733
    .word 0x65466e69, 0x50617473, 0x6579616c, 0x73694c72
    .word 0x6c655374, 0x46746365, 0x656d6172, 0x74636146
    .word 0x4579726f, 0x4e364e00, 0x70417465, 0x4a353270
    .word 0x466e696f, 0x61747365, 0x79616c50, 0x694c7265
    .word 0x65537473, 0x7463656c, 0x73795336, 0x336d6574
    .word 0x696f4a38, 0x7365466e, 0x6c506174, 0x72657961
    .word 0x7473694c, 0x656c6553, 0x72467463, 0x53656d61
    .word 0x63746977, 0x45726568, 0x4e364e00, 0x70417465
    .word 0x4a353270, 0x466e696f, 0x61747365, 0x79616c50
    .word 0x694c7265, 0x65537473, 0x7463656c, 0x73795336
    .word 0x346d6574, 0x696f4a32, 0x7365466e, 0x6c506174
    .word 0x72657961, 0x7473694c, 0x656c6553, 0x70417463
    .word 0x63696c70, 0x6f697461, 0x7379536e, 0x456d6574
    .word 0x4e364e00, 0x70417465, 0x4a353270, 0x466e696f
    .word 0x61747365, 0x79616c50, 0x694c7265, 0x65537473
    .word 0x7463656c, 0x73795336, 0x346d6574, 0x696f4a33
    .word 0x7365466e, 0x6c506174, 0x72657961, 0x7473694c
    .word 0x656c6553, 0x69567463, 0x79537765, 0x6d657473
    .word 0x65636341, 0x726f7373, 0x394e0045, 0x4174654e
    .word 0x694c7070, 0x4a313162, 0x466e696f, 0x61747365
    .word 0x30344955, 0x6e696f4a, 0x74736546, 0x616c5061
    .word 0x4c726579, 0x4c747369, 0x7265776f, 0x77656956
    .word 0x65736142, 0x7473694c, 0x72656e65, 0x394e0045
    .word 0x4174654e, 0x694c7070, 0x4a313162, 0x466e696f
    .word 0x61747365, 0x32344955, 0x6e696f4a, 0x74736546
    .word 0x616c5061, 0x4c726579, 0x53747369, 0x63656c65
    .word 0x776f4c74, 0x69567265, 0x694c7765, 0x6e657473
    .word 0x00457265, 0x654e394e, 0x70704174, 0x3162694c
    .word 0x696f4a31, 0x7365466e, 0x49556174, 0x6f4a3734
    .word 0x65466e69, 0x50617473, 0x6579616c, 0x73694c72
    .word 0x73654d74, 0x65676173, 0x756e654d, 0x65776f4c
    .word 0x65695672, 0x73694c77, 0x656e6574, 0x4e004572
    .word 0x74654e39, 0x4c707041, 0x55326269, 0x4e353149
    .word 0x70417465, 0x706d4570, 0x69567974, 0x00457765
    .word 0x654e394e, 0x70704174, 0x3662694c, 0x74737953
    .word 0x32326d65, 0x4174654e, 0x69567070, 0x694c7765
    .word 0x6e657473, 0x61427265, 0x00456573, 0x654e394e
    .word 0x70704174, 0x3662694c, 0x74737953, 0x34326d65
    .word 0x70704149, 0x6163696c, 0x6e6f6974, 0x6d617246
    .word 0x63614665, 0x79726f74, 0x394e0045, 0x4174654e
    .word 0x694c7070, 0x79533662, 0x6d657473, 0x41493532
    .word 0x696c7070, 0x69746163, 0x72466e6f, 0x53656d61
    .word 0x63746977, 0x45726568, 0x4e394e00, 0x70417465
    .word 0x62694c70, 0x73795336, 0x326d6574, 0x70414935
    .word 0x63696c70, 0x6f697461, 0x7379536e, 0x426d6574
    .word 0x646c6975, 0x00457265, 0x654e394e, 0x70704174
    .word 0x3962694c, 0x6e696f4a, 0x74736546, 0x4a353261
    .word 0x466e696f, 0x61747365, 0x73726550, 0x6c616e6f
    .word 0x7473694c, 0x72656e65, 0xffff0045, 0x00000000
    .fill 0xc, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0x4, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0xc, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0x2c, 1, 0x00

@ Import _ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE (VA 0x003f3b3c ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .fill 0x14, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase8InitFuncEv (VA 0x0045ebb4 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase10UpdateFuncEv (VA 0x0045e7dc ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase8DrawFuncEN4gfl23gfx12CtrDisplayNoE (VA 0x0045ebb0 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase7EndFuncEv (VA 0x0045e974 ARM)
    .fill 0x3c, 1, 0x00
    .word 0xffffffd0, 0x00000000, 0x00000000, 0x00000000
    .fill 0x14, 1, 0x00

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
    .fill 0x74, 1, 0x00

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
    .fill 0x6fc, 1, 0x00

@ File offset 0x5000.
code_range_end:
module_name:
    .asciz "JoinFestaPlayerListSelect"

@ File offset 0x501a.
module_name_end:
    .byte 0x00, 0x00

@ File offset 0x501c.
segments:
    .word 0x000180, 0x323c, 0  @ segment 0
    .word 0x004000, 0x908, 1  @ segment 1
    .word 0x00840c, 0x64, 2  @ segment 2
    .word 0x000000, 0x0, 0  @ segment 3
    .word 0x000000, 0x0, 0  @ segment 4

@ File offset 0x5058.
segments_end:
named_exports:
    .word 0x005070, ((nnroControlObject_ - text_start) << 4)  @ nnroControlObject_

@ File offset 0x5060.
named_exports_end:
export_tree:
    .word 0x0001ffff, 0x00000000, 0x80000000, 0x00008001

@ File offset 0x5070.
export_strings:
export_tree_end:
    .asciz "nnroControlObject_"

@ File offset 0x5083.
export_strings_end:
    .byte 0x00

@ File offset 0x5084.
import_patches:
    cro_patch ((.Lloc_00028c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000284 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000324 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00032c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00006681, 2, 0, 0, 0, 0x0
    cro_patch 0x000066c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00006781, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00018c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001a10 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001f1c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0021dc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00249c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00275c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002a1c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002cdc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002f9c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00325c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001a30 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001f3c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0021fc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0024bc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00277c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002a3c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002cfc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002fbc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00327c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001a5c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001f68 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002228 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0024e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0027a8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002a68 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002d28 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002fe8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0032a8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001a14 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001f20 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0021e0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0024a0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002760 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002a20 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002ce0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002fa0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003260 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001a34 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001f40 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002200 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0024c0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002780 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002a40 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002d00 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002fc0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003280 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001a60 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001f6c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00222c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0024ec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0027ac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002a6c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002d2c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002fec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0032ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00008cc1, 2, 1, 0, 0, 0x0
    cro_patch 0x00008b01, 2, 1, 0, 0, 0x0
    cro_patch 0x00008b41, 2, 1, 0, 0, 0x0
    cro_patch 0x00008c01, 2, 1, 0, 0, 0x0
    cro_patch 0x00008bc1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000344 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00008ec1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00008fc1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000354 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00009001, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000294 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00033c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00008e41, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00029c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000334 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001a2c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001f38 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0021f8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0024b8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002778 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002a38 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002cf8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002fb8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003278 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001a58 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001f64 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002224 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0024e4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0027a4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002a64 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002d24 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002fe4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0032a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001a9c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001fa8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002268 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002528 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0027e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002aa8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002d68 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003028 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0032e8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000184 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00019c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00006a81, 2, 1, 0, 0, 0x0
    cro_patch 0x00006a41, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00021c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000224 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00026c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000274 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00024c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000244 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000214 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00020c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00023c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000234 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00022c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00035c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000204 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00006c01, 2, 0, 0, 0, 0x0
    cro_patch 0x000072c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00006c81, 2, 0, 0, 0, 0x0
    cro_patch 0x00007341, 2, 1, 0, 0, 0x0
    cro_patch 0x00006c41, 2, 0, 0, 0, 0x0
    cro_patch 0x00007301, 2, 1, 0, 0, 0x0
    cro_patch 0x00006bc1, 2, 0, 0, 0, 0x0
    cro_patch 0x00007281, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00034c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000254 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00025c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000264 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00027c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00008301, 2, 1, 0, 0, 0x0
    cro_patch 0x000082c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000304 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch 0x000081c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00008381, 2, 1, 0, 0, 0x0
    cro_patch 0x00008241, 2, 1, 0, 0, 0x0
    cro_patch 0x000083c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00008201, 2, 1, 0, 0, 0x0
    cro_patch 0x00008281, 2, 1, 0, 0, 0x0
    cro_patch 0x00008341, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00030c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000314 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00009041, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00031c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000194 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00008d01, 2, 1, 0, 0, 0x0
    cro_patch 0x00008f41, 2, 1, 0, 0, 0x0
    cro_patch 0x00008f01, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00000101, 2, 1, 0, 0, 0x0
    cro_patch 0x000003c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00000481, 2, 1, 0, 0, 0x0
    cro_patch 0x00000881, 2, 1, 0, 0, 0x0
    cro_patch 0x00000c01, 2, 1, 0, 0, 0x0
    cro_patch 0x00000001, 2, 0, 0, 0, 0x8
    cro_patch 0x00000581, 2, 0, 0, 0, 0x8
    cro_patch 0x00000601, 2, 0, 0, 0, 0x8
    cro_patch 0x000008c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00000c41, 2, 0, 0, 0, 0x8
    cro_patch 0x00000cc1, 2, 0, 0, 0, 0x8
    cro_patch 0x00000d41, 2, 0, 0, 0, 0x8
    cro_patch 0x00000dc1, 2, 0, 0, 0, 0x8
    cro_patch 0x00000e41, 2, 1, 0, 0, 0x8
    cro_patch 0x00000081, 2, 0, 0, 0, 0x8
    cro_patch 0x00000341, 2, 0, 0, 0, 0x8
    cro_patch 0x00000401, 2, 0, 0, 0, 0x8
    cro_patch 0x000004c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00000681, 2, 0, 0, 0, 0x8
    cro_patch 0x00000741, 2, 0, 0, 0, 0x8
    cro_patch 0x00000801, 2, 0, 0, 0, 0x8
    cro_patch 0x00000941, 2, 0, 0, 0, 0x8
    cro_patch 0x00000a01, 2, 0, 0, 0, 0x8
    cro_patch 0x00000ac1, 2, 0, 0, 0, 0x8
    cro_patch 0x00000b81, 2, 1, 0, 0, 0x8
    cro_patch 0x00000141, 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_001a18 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001f24 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0021e4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0024a4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002764 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002a24 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002ce4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002fa4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003264 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001a38 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001f44 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002204 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0024c4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002784 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002a44 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002d04 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002fc4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003284 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001a64 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001f70 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002230 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0024f0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0027b0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002a70 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002d30 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002ff0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0032b0 - text_start) << 4), 2, 1, 0, 0, 0x0

@ File offset 0x5b40.
import_patches_end:
named_imports:
    .word 0x005ea0, 0x005084  @ __aeabi_memcpy4 (VA 0x00108b84 ARM)
    .word 0x005eb0, 0x005090  @ __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
    .word 0x005ed1, 0x00509c  @ __cxa_guard_acquire (VA 0x00302988 Thumb)
    .word 0x005ee5, 0x0050a8  @ __cxa_guard_release (VA 0x00103e60 Thumb)
    .word 0x005ef9, 0x0050b4  @ __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .word 0x005f0c, 0x0050d8  @ _ZdlPv (VA 0x0030181c ARM)
    .word 0x005f13, 0x0050e4  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
    .word 0x005f75, 0x005150  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
    .word 0x005fe9, 0x0051bc  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
    .word 0x00606c, 0x005228  @ _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
    .word 0x0060b2, 0x005294  @ _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
    .word 0x006107, 0x005300  @ _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
    .word 0x006165, 0x00536c  @ _ZN3app2ui11UIResponder15SetInputEnabledEb (VA 0x002e6b00 ARM)
    .word 0x006190, 0x005378  @ _ZN3app2ui11UIResponder17OnSetInputEnabledEb (VA 0x002e6ba0 ARM)
    .word 0x0061bd, 0x005384  @ _ZN3app2ui11UIResponder28CallbackFuncOnButtonSelectedEj (VA 0x002e6f24 ARM)
    .word 0x0061f5, 0x005390  @ _ZN3app2ui11UIResponder31CallbackFuncOnButtonLongPressedEj (VA 0x002e6f5c ARM)
    .word 0x006230, 0x00539c  @ _ZN3app2ui11UIResponder32CallBackFuncOnButtonTouchTriggerEj (VA 0x002e6f94 ARM)
    .word 0x00626c, 0x0053a8  @ _ZN3app2ui11UIResponder39CallbackFuncOnButtonSelectedBeforeAnimeEj (VA 0x002e6fc0 ARM)
    .word 0x0062af, 0x0053b4  @ _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
    .word 0x0062d2, 0x0053c0  @ _ZN3app2ui6UIView10SetVisibleEb (VA 0x002e738c ARM)
    .word 0x0062f2, 0x0053cc  @ _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
    .word 0x006312, 0x0053d8  @ _ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii (VA 0x002e73a8 ARM)
    .word 0x006385, 0x0053e4  @ _ZN3app2ui6UIView12GetSuperViewEv (VA 0x002e74c4 ARM)
    .word 0x0063a7, 0x0053f0  @ _ZN3app2ui6UIView13DoInputActionEv (VA 0x002e74cc ARM)
    .word 0x0063ca, 0x0053fc  @ _ZN3app2ui6UIView16RemoveAllSubViewEv (VA 0x002e7614 ARM)
    .word 0x0063f0, 0x005408  @ _ZN3app2ui6UIView19RemoveFromSuperViewEv (VA 0x002e76c0 ARM)
    .word 0x006419, 0x005414  @ _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
    .word 0x006434, 0x005420  @ _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
    .word 0x006469, 0x00542c  @ _ZN3app2ui6UIView8SetModalEb (VA 0x002e7fb0 ARM)
    .word 0x006486, 0x005438  @ _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
    .word 0x0064d9, 0x005444  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
    .word 0x006539, 0x0054b0  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
    .word 0x0065ab, 0x00551c  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
    .word 0x00662c, 0x005588  @ _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta22JoinFestaPacketManagerEE11GetInstanceEv (VA 0x00357758 ARM)
    .word 0x00668c, 0x005594  @ _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
    .word 0x0066b5, 0x0055a0  @ _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
    .word 0x0066de, 0x0055ac  @ _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
    .word 0x00670d, 0x0055b8  @ _ZN6NetLib17NijiNetworkSystem18IsWLANSwitchEnableEv (VA 0x003d25c8 ARM)
    .word 0x006741, 0x0055c4  @ _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .word 0x006779, 0x0055d0  @ _ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE (VA 0x003f3b3c ARM)
    .word 0x0067b7, 0x0055dc  @ _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
    .word 0x0067d0, 0x0055e8  @ _ZN9NetAppLib11JoinFestaUI26JoinFestaPlayerListManager10UpdateListEb (VA 0x0044ab40 ARM)
    .word 0x006815, 0x0055f4  @ _ZN9NetAppLib11JoinFestaUI26JoinFestaPlayerListManager8IsOnlineEPNS0_19JoinFestaPlayerDataE (VA 0x0044b178 ARM)
    .word 0x006871, 0x005600  @ _ZN9NetAppLib11JoinFestaUI26JoinFestaPlayerListManager8SortListEv (VA 0x0044bf8c ARM)
    .word 0x0068b3, 0x00560c  @ _ZN9NetAppLib11JoinFestaUI26JoinFestaPlayerListManagerC1EPN4gfl24heap11CtrHeapBaseE (VA 0x0044c3e0 ARM)
    .word 0x006907, 0x005618  @ _ZN9NetAppLib11JoinFestaUI26JoinFestaPlayerListManagerD1Ev (VA 0x0044c460 ARM)
    .word 0x006942, 0x005624  @ _ZN9NetAppLib11JoinFestaUI30JoinFestaPlayerListBGLowerViewC1EPNS_6System19ApplicationWorkBaseEi (VA 0x004508e4 ARM)
    .word 0x0069a2, 0x005630  @ _ZN9NetAppLib11JoinFestaUI30JoinFestaPlayerListBGUpperViewC1EPNS_6System19ApplicationWorkBaseEi (VA 0x00450974 ARM)
    .word 0x006a02, 0x00563c  @ _ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase20SetVisibleMenuCursorEb (VA 0x004522dc ARM)
    .word 0x006a57, 0x005648  @ _ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase22SetVisibleDecideButtonEb (VA 0x004522e8 ARM)
    .word 0x006aae, 0x005654  @ _ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase22SetVisibleUpdateButtonEb (VA 0x00452388 ARM)
    .word 0x006b05, 0x005660  @ _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListPlayerInfoUpperView22SetJoinFestaPlayerDataEPNS0_19JoinFestaPlayerDataE (VA 0x00453558 ARM)
    .word 0x006b7c, 0x00566c  @ _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListPlayerInfoUpperView30ResetCurrentJoinFestaFriendKeyEv (VA 0x00454100 ARM)
    .word 0x006be1, 0x005678  @ _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListPlayerInfoUpperViewC1EPNS_6System19ApplicationWorkBaseEiRNS_4Util24NetAppTrainerIconUtilityE (VA 0x00454194 ARM)
    .word 0x006c6d, 0x005684  @ _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase10SetPassiveEv (VA 0x00454284 ARM)
    .word 0x006cbe, 0x005690  @ _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase10UpdateListEv (VA 0x004542dc ARM)
    .word 0x006d0f, 0x00569c  @ _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase23ResetPaneListCursorInfoEv (VA 0x00455124 ARM)
    .word 0x006d6d, 0x0056a8  @ _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase7SetListEPN4gfl24util4ListINS0_19JoinFestaPlayerDataEEEjNS1_8ListTypeE (VA 0x00455228 ARM)
    .word 0x006df6, 0x0056b4  @ _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBaseC1EPNS_6System19ApplicationWorkBaseEii (VA 0x004552ec ARM)
    .word 0x006e5f, 0x0056c0  @ _ZN9NetAppLib11JoinFestaUI39JoinFestaPlayerListMessageMenuLowerView27SetStreamMessageBlackFilterEjb (VA 0x00455ac8 ARM)
    .word 0x006ec3, 0x0056cc  @ _ZN9NetAppLib11JoinFestaUI39JoinFestaPlayerListMessageMenuLowerView27SetStreamMessageBlackFilterEjPKwb (VA 0x00455a68 ARM)
    .word 0x006f2a, 0x0056d8  @ _ZN9NetAppLib11JoinFestaUI39JoinFestaPlayerListMessageMenuLowerView32SetStreamMessageYesNoBlackFilterEjPKw (VA 0x00455b9c ARM)
    .word 0x006f95, 0x0056e4  @ _ZN9NetAppLib11JoinFestaUI39JoinFestaPlayerListMessageMenuLowerViewC1EPNS_6System19ApplicationWorkBaseERNS_2UI17NetAppMessageMenuE (VA 0x00455c4c ARM)
    .word 0x007018, 0x0056f0  @ _ZN9NetAppLib6System15NetAppFrameBase10UpdateFuncEv (VA 0x0045e7dc ARM)
    .word 0x00704c, 0x005708  @ _ZN9NetAppLib6System15NetAppFrameBase7EndFuncEv (VA 0x0045e974 ARM)
    .word 0x00707c, 0x005720  @ _ZN9NetAppLib6System15NetAppFrameBase8DrawFuncEN4gfl23gfx12CtrDisplayNoE (VA 0x0045ebb0 ARM)
    .word 0x0070c5, 0x005738  @ _ZN9NetAppLib6System15NetAppFrameBase8InitFuncEv (VA 0x0045ebb4 ARM)
    .word 0x0070f6, 0x005750  @ _ZN9NetAppLib6System15NetAppFrameBase9exitFrameEi (VA 0x0045ecb8 ARM)
    .word 0x007128, 0x00575c  @ _ZN9NetAppLib6System15NetAppFrameBaseC1EPNS0_19ApplicationWorkBaseE (VA 0x0045ece0 ARM)
    .word 0x00716c, 0x005768  @ _ZN9NetAppLib6System15NetAppFrameBaseD1Ev (VA 0x0045ed4c ARM)
    .word 0x007196, 0x005774  @ _ZN9NetAppLib6System15ResourceManager14AddLoadRequestEijjbbN4gfl22fs10ToolDefine11ArcLangType3TagE (VA 0x0045ed6c ARM)
    .word 0x0071f9, 0x005780  @ _ZN9NetAppLib6System15ResourceManager17GetResourceBufferEi (VA 0x0045ef60 ARM)
    .word 0x007234, 0x00578c  @ _ZN9NetAppLib6System19ApplicationWorkBaseC1Ejj (VA 0x0045f5c4 ARM)
    .word 0x007263, 0x005798  @ _ZN9NetAppLib6System19ApplicationWorkBaseD1Ev (VA 0x0045f6d4 ARM)
    .word 0x007291, 0x0057a4  @ _ZN9NetAppLib6System21ApplicationSystemBase3EndEv (VA 0x0045fff4 ARM)
    .word 0x0072c3, 0x0057b0  @ _ZN9NetAppLib6System21ApplicationSystemBase4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x00460200 ARM)
    .word 0x00730e, 0x0057bc  @ _ZN9NetAppLib6System21ApplicationSystemBase5BuildEPNS0_25IApplicationSystemBuilderE (VA 0x00460278 ARM)
    .word 0x007362, 0x0057d4  @ _ZN9NetAppLib6System21ApplicationSystemBase6ResumeEv (VA 0x0046077c ARM)
    .word 0x007397, 0x0057e0  @ _ZN9NetAppLib6System21ApplicationSystemBase6UpdateEv (VA 0x004607b0 ARM)
    .word 0x0073cc, 0x0057ec  @ _ZN9NetAppLib6System21ApplicationSystemBase7DestroyEv (VA 0x00460950 ARM)
    .word 0x007402, 0x0057f8  @ _ZN9NetAppLib6System21ApplicationSystemBase7LoadingEv (VA 0x00460abc ARM)
    .word 0x007438, 0x005804  @ _ZN9NetAppLib6System21ApplicationSystemBase7PreDrawEv (VA 0x00460d84 ARM)
    .word 0x00746e, 0x005810  @ _ZN9NetAppLib6System21ApplicationSystemBase7SuspendEv (VA 0x00460dc4 ARM)
    .word 0x0074a4, 0x00581c  @ _ZN9NetAppLib6System21ApplicationSystemBaseC1Ev (VA 0x00460e08 ARM)
    .word 0x0074d4, 0x005828  @ _ZN9NetAppLib6System21ApplicationSystemBaseD1Ev (VA 0x00460eb8 ARM)
    .word 0x007504, 0x005834  @ _ZN9NetAppLib6System22NetApplicationViewBase17Create2DOneLayoutEPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj (VA 0x00460f50 ARM)
    .word 0x0075a8, 0x005840  @ _ZN9NetAppLib6System22NetApplicationViewBaseC2EPN3app4util4HeapE (VA 0x00461030 ARM)
    .word 0x0075e9, 0x00584c  @ _ZN9NetAppLib6System22NetApplicationViewBaseD2Ev (VA 0x004611d8 ARM)
    .word 0x00761a, 0x005858  @ _ZN9NetAppLib7Message14MessageUtility14LoadFromMemoryEjPKv (VA 0x00461208 ARM)
    .word 0x007655, 0x005864  @ _ZN9NetAppLib9JoinFesta21JoinFestaPersonalData4CopyERKS1_ (VA 0x00468f0c ARM)
    .word 0x00768f, 0x005870  @ _ZN9NetAppLib9JoinFesta22JoinFestaPacketManager22RegistPersonalListenerEPNS0_25JoinFestaPersonalListenerE (VA 0x0046aa40 ARM)
    .word 0x0076f9, 0x00587c  @ _ZN9NetAppLib9JoinFesta22JoinFestaPacketManager22RemovePersonalListenerEPNS0_25JoinFestaPersonalListenerE (VA 0x0046aac8 ARM)
    .word 0x007763, 0x005888  @ _ZNK3app2ui11UIResponder17IsButtonAnimationEv (VA 0x0048d354 ARM)
    .word 0x007791, 0x005894  @ _ZNK3app2ui6UIView9IsDrawingEv (VA 0x0048d444 ARM)
    .word 0x0077b0, 0x0058a0  @ _ZNK3app2ui6UIView9IsVisibleEv (VA 0x0048d460 ARM)
    .word 0x0077cf, 0x0058ac  @ _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData7GetNameEv (VA 0x004ab42c ARM)
    .word 0x007809, 0x0058b8  @ _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
    .word 0x007829, 0x0058c4  @ _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .word 0x007841, 0x0058d0  @ _ZTIN9NetAppLib6System15NetAppFrameBaseE (VA 0x005f9a30)
    .word 0x00786a, 0x0058dc  @ _ZTIN9NetAppLib6System19ApplicationWorkBaseE (VA 0x005f9a44)
    .word 0x007897, 0x0058e8  @ _ZTIN9NetAppLib6System21ApplicationSystemBaseE (VA 0x005f9a54)
    .word 0x0078c6, 0x0058f4  @ _ZTIN9NetAppLib6System22NetApplicationViewBaseE (VA 0x005f9a5c)
    .word 0x0078f6, 0x005900  @ _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .word 0x00791c, 0x00596c  @ _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .word 0x007945, 0x0059f0  @ _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .word 0x00796f, 0x0059fc  @ _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
    .word 0x0079b3, 0x005a68  @ _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
    .word 0x007a06, 0x005ad4  @ _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)

@ File offset 0x5ea0.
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
    .asciz "_ZN3app2ui11UIResponder15SetInputEnabledEb"
    .asciz "_ZN3app2ui11UIResponder17OnSetInputEnabledEb"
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
    .asciz "_ZN3app2ui6UIView16RemoveAllSubViewEv"
    .asciz "_ZN3app2ui6UIView19RemoveFromSuperViewEv"
    .asciz "_ZN3app2ui6UIView6UpdateEv"
    .asciz "_ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN3app2ui6UIView8SetModalEb"
    .asciz "_ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta22JoinFestaPacketManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24heap22GflHeapFreeMemoryBlockEPv"
    .asciz "_ZN4gfl24heap7Manager15GetHeapByHeapIdEi"
    .asciz "_ZN5print15GetMessageArcIdEN6System9MSGLANGIDE"
    .asciz "_ZN6NetLib17NijiNetworkSystem18IsWLANSwitchEnableEv"
    .asciz "_ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE"
    .asciz "_ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE"
    .asciz "_ZN7GameSys8GameProcC1Ev"
    .asciz "_ZN9NetAppLib11JoinFestaUI26JoinFestaPlayerListManager10UpdateListEb"
    .asciz "_ZN9NetAppLib11JoinFestaUI26JoinFestaPlayerListManager8IsOnlineEPNS0_19JoinFestaPlayerDataE"
    .asciz "_ZN9NetAppLib11JoinFestaUI26JoinFestaPlayerListManager8SortListEv"
    .asciz "_ZN9NetAppLib11JoinFestaUI26JoinFestaPlayerListManagerC1EPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN9NetAppLib11JoinFestaUI26JoinFestaPlayerListManagerD1Ev"
    .asciz "_ZN9NetAppLib11JoinFestaUI30JoinFestaPlayerListBGLowerViewC1EPNS_6System19ApplicationWorkBaseEi"
    .asciz "_ZN9NetAppLib11JoinFestaUI30JoinFestaPlayerListBGUpperViewC1EPNS_6System19ApplicationWorkBaseEi"
    .asciz "_ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase20SetVisibleMenuCursorEb"
    .asciz "_ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase22SetVisibleDecideButtonEb"
    .asciz "_ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase22SetVisibleUpdateButtonEb"
    .asciz "_ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListPlayerInfoUpperView22SetJoinFestaPlayerDataEPNS0_19JoinFestaPlayerDataE"
    .asciz "_ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListPlayerInfoUpperView30ResetCurrentJoinFestaFriendKeyEv"
    .asciz "_ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListPlayerInfoUpperViewC1EPNS_6System19ApplicationWorkBaseEiRNS_4Util24NetAppTrainerIconUtilityE"
    .asciz "_ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase10SetPassiveEv"
    .asciz "_ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase10UpdateListEv"
    .asciz "_ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase23ResetPaneListCursorInfoEv"
    .asciz "_ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase7SetListEPN4gfl24util4ListINS0_19JoinFestaPlayerDataEEEjNS1_8ListTypeE"
    .asciz "_ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBaseC1EPNS_6System19ApplicationWorkBaseEii"
    .asciz "_ZN9NetAppLib11JoinFestaUI39JoinFestaPlayerListMessageMenuLowerView27SetStreamMessageBlackFilterEjb"
    .asciz "_ZN9NetAppLib11JoinFestaUI39JoinFestaPlayerListMessageMenuLowerView27SetStreamMessageBlackFilterEjPKwb"
    .asciz "_ZN9NetAppLib11JoinFestaUI39JoinFestaPlayerListMessageMenuLowerView32SetStreamMessageYesNoBlackFilterEjPKw"
    .asciz "_ZN9NetAppLib11JoinFestaUI39JoinFestaPlayerListMessageMenuLowerViewC1EPNS_6System19ApplicationWorkBaseERNS_2UI17NetAppMessageMenuE"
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
    .asciz "_ZN9NetAppLib7Message14MessageUtility14LoadFromMemoryEjPKv"
    .asciz "_ZN9NetAppLib9JoinFesta21JoinFestaPersonalData4CopyERKS1_"
    .asciz "_ZN9NetAppLib9JoinFesta22JoinFestaPacketManager22RegistPersonalListenerEPNS0_25JoinFestaPersonalListenerE"
    .asciz "_ZN9NetAppLib9JoinFesta22JoinFestaPacketManager22RemovePersonalListenerEPNS0_25JoinFestaPersonalListenerE"
    .asciz "_ZNK3app2ui11UIResponder17IsButtonAnimationEv"
    .asciz "_ZNK3app2ui6UIView9IsDrawingEv"
    .asciz "_ZNK3app2ui6UIView9IsVisibleEv"
    .asciz "_ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData7GetNameEv"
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

@ File offset 0x7a62.
import_strings_end:
    .byte 0x00, 0x00

@ File offset 0x7a64.
internal_patches:
    cro_patch ((.Lloc_001a0c - text_start) << 4), 2, 2, 0, 0, 0x8
    cro_patch ((.Lloc_001f18 - text_start) << 4), 2, 2, 0, 0, 0x20
    cro_patch ((.Lloc_0021d8 - text_start) << 4), 2, 2, 0, 0, 0x4
    cro_patch ((.Lloc_002498 - text_start) << 4), 2, 2, 0, 0, 0x10
    cro_patch ((.Lloc_002758 - text_start) << 4), 2, 2, 0, 0, 0x18
    cro_patch ((.Lloc_002a18 - text_start) << 4), 2, 2, 0, 0, 0x0
    cro_patch ((.Lloc_002cd8 - text_start) << 4), 2, 2, 0, 0, 0x1c
    cro_patch ((.Lloc_002f98 - text_start) << 4), 2, 2, 0, 0, 0x14
    cro_patch ((.Lloc_003258 - text_start) << 4), 2, 2, 0, 0, 0xc
    cro_patch ((control_state_ptr - text_start) << 4), 2, 2, 0, 0, 0x24
    cro_patch ((.Lloc_0033a0 - text_start) << 4), 2, 0, 0, 0, 0x1660
    cro_patch ((.Lloc_0033b8 - text_start) << 4), 2, 0, 0, 0, 0x1b6c
    cro_patch ((.Lloc_00339c - text_start) << 4), 2, 0, 0, 0, 0x1e2c
    cro_patch ((.Lloc_0033a8 - text_start) << 4), 2, 0, 0, 0, 0x20ec
    cro_patch ((.Lloc_0033b0 - text_start) << 4), 2, 0, 0, 0, 0x23ac
    cro_patch ((control_end - text_start) << 4), 2, 0, 0, 0, 0x266c
    cro_patch ((.Lloc_0033b4 - text_start) << 4), 2, 0, 0, 0, 0x292c
    cro_patch ((.Lloc_0033ac - text_start) << 4), 2, 0, 0, 0, 0x2bec
    cro_patch ((.Lloc_0033a4 - text_start) << 4), 2, 0, 0, 0, 0x2eac
    cro_patch ((control_jump_table - text_start) << 4), 2, 0, 0, 0, 0x3194
    cro_patch 0x00031840, 2, 0, 0, 0, 0x319c
    cro_patch 0x00031880, 2, 0, 0, 0, 0x31a4
    cro_patch 0x000318c0, 2, 0, 0, 0, 0x31b0
    cro_patch 0x00031900, 2, 0, 0, 0, 0x31c0
    cro_patch 0x00008d41, 2, 0, 0, 0, 0x1e0
    cro_patch 0x00008dc1, 2, 0, 0, 0, 0x1e4
    cro_patch 0x00008d81, 2, 0, 0, 0, 0x1e8
    cro_patch 0x00008f81, 2, 0, 0, 0, 0x1ec
    cro_patch 0x00008e01, 2, 0, 0, 0, 0x1f0
    cro_patch 0x00008b81, 2, 0, 0, 0, 0x1f4
    cro_patch ((.Lloc_000ef4 - text_start) << 4), 2, 0, 0, 0, 0x1f8
    cro_patch 0x00006701, 2, 0, 0, 0, 0x228
    cro_patch 0x00006741, 2, 0, 0, 0, 0x22c
    cro_patch 0x00006641, 2, 0, 0, 0, 0x230
    cro_patch 0x00006601, 2, 0, 0, 0, 0x268
    cro_patch 0x00006cc1, 2, 0, 0, 0, 0x152c
    cro_patch 0x00007381, 2, 0, 0, 0, 0x152c
    cro_patch 0x00006901, 2, 0, 0, 0, 0x29c
    cro_patch 0x00006941, 2, 0, 0, 0, 0x2bc
    cro_patch 0x000069c1, 2, 0, 0, 0, 0x2cc
    cro_patch 0x00006981, 2, 0, 0, 0, 0x378
    cro_patch 0x000068c1, 2, 0, 0, 0, 0x38c
    cro_patch 0x00006881, 2, 0, 0, 0, 0x488
    cro_patch 0x00006841, 2, 0, 0, 0, 0x4c0
    cro_patch 0x00006e41, 2, 0, 0, 0, 0x4f4
    cro_patch 0x00006e81, 2, 0, 0, 0, 0x53c
    cro_patch 0x00006ec1, 2, 0, 0, 0, 0x570
    cro_patch 0x00006f41, 2, 0, 0, 0, 0x908
    cro_patch 0x00006f81, 2, 0, 0, 0, 0x918
    cro_patch 0x00007001, 2, 0, 0, 0, 0x93c
    cro_patch 0x00006fc1, 2, 0, 0, 0, 0x960
    cro_patch 0x00006dc1, 2, 0, 0, 0, 0x984
    cro_patch 0x00006b81, 2, 0, 0, 0, 0xaac
    cro_patch 0x00006b41, 2, 0, 0, 0, 0xad0
    cro_patch 0x00006d81, 2, 0, 0, 0, 0x1990
    cro_patch 0x00007441, 2, 0, 0, 0, 0x1990
    cro_patch 0x00007241, 2, 0, 0, 0, 0xb1c
    cro_patch 0x00007201, 2, 0, 0, 0, 0x1954
    cro_patch 0x00007701, 2, 0, 0, 0, 0xba8
    cro_patch 0x000076c1, 2, 0, 0, 0, 0xbcc
    cro_patch 0x00007b01, 2, 0, 0, 0, 0xbec
    cro_patch 0x00007901, 2, 0, 0, 0, 0xbf4
    cro_patch 0x000079c1, 2, 0, 0, 0, 0xbfc
    cro_patch 0x00007a41, 2, 0, 0, 0, 0xc04
    cro_patch 0x00007941, 2, 0, 0, 0, 0xc0c
    cro_patch 0x00007981, 2, 0, 0, 0, 0xc14
    cro_patch 0x00007c01, 2, 0, 0, 0, 0xc1c
    cro_patch 0x00007801, 2, 0, 0, 0, 0xc24
    cro_patch 0x00007b41, 2, 0, 0, 0, 0xc5c
    cro_patch 0x00007bc1, 2, 0, 0, 0, 0xc64
    cro_patch 0x000077c1, 2, 0, 0, 0, 0xc6c
    cro_patch 0x00007b81, 2, 0, 0, 0, 0xc9c
    cro_patch 0x00007a81, 2, 0, 0, 0, 0xca4
    cro_patch 0x00007881, 2, 0, 0, 0, 0xcac
    cro_patch 0x00007c81, 2, 0, 0, 0, 0xd94
    cro_patch 0x00007c41, 2, 0, 0, 0, 0xd98
    cro_patch 0x00007d81, 2, 0, 0, 0, 0xea4
    cro_patch 0x00007d41, 2, 0, 0, 0, 0xf04
    cro_patch 0x00007e81, 2, 0, 0, 0, 0x1140
    cro_patch 0x00007e41, 2, 0, 0, 0, 0x1150
    cro_patch 0x00007f41, 2, 0, 0, 0, 0x11fc
    cro_patch 0x00007fc1, 2, 0, 0, 0, 0x1258
    cro_patch 0x00007f81, 2, 0, 0, 0, 0x125c
    cro_patch 0x00008081, 2, 0, 0, 0, 0x1260
    cro_patch 0x00008481, 2, 0, 0, 0, 0xf5c
    cro_patch 0x00008681, 2, 0, 0, 0, 0x1268
    cro_patch 0x00008601, 2, 0, 0, 0, 0xdec
    cro_patch 0x00008441, 2, 0, 0, 0, 0x1290
    cro_patch 0x00008401, 2, 0, 0, 0, 0x12c8
    cro_patch 0x00008641, 2, 0, 0, 0, 0xdc0
    cro_patch 0x00008181, 2, 0, 0, 0, 0x13f8
    cro_patch 0x00008141, 2, 0, 0, 0, 0x1488
    cro_patch 0x00008841, 2, 0, 0, 0, 0x1524
    cro_patch 0x00008801, 2, 0, 0, 0, 0x1528
    cro_patch 0x00008941, 2, 0, 0, 0, 0x1534
    cro_patch 0x00008901, 2, 0, 0, 0, 0x1538
    cro_patch 0x00008a41, 2, 0, 0, 0, 0x153c
    cro_patch 0x00008a01, 2, 0, 0, 0, 0x1540
    cro_patch 0x00008e81, 2, 0, 0, 0, 0x1544
    cro_patch 0x00008c81, 2, 0, 0, 0, 0x1548
    cro_patch 0x00008c41, 2, 0, 0, 0, 0x1558
    cro_patch 0x00007501, 2, 0, 0, 0, 0x155c
    cro_patch 0x00007541, 2, 0, 0, 0, 0x1560
    cro_patch 0x00007581, 2, 0, 0, 0, 0x1564
    cro_patch 0x00006f01, 2, 0, 0, 0, 0x1568
    cro_patch 0x000075c1, 2, 0, 0, 0, 0x1568
    cro_patch 0x00007601, 2, 0, 0, 0, 0x156c
    cro_patch 0x00006e01, 2, 0, 0, 0, 0x1570
    cro_patch 0x000074c1, 2, 0, 0, 0, 0x1570
    cro_patch 0x00007481, 2, 0, 0, 0, 0x1578
    cro_patch 0x00006d41, 2, 0, 0, 0, 0x1580
    cro_patch 0x00007401, 2, 0, 0, 0, 0x1580
    cro_patch 0x00006d01, 2, 0, 0, 0, 0x1584
    cro_patch 0x000073c1, 2, 0, 0, 0, 0x1584
    cro_patch 0x00008541, 2, 0, 0, 0, 0x1588
    cro_patch 0x00008581, 2, 0, 0, 0, 0x158c
    cro_patch 0x000085c1, 2, 0, 0, 0, 0x1590
    cro_patch 0x00008701, 2, 0, 0, 0, 0x1594
    cro_patch 0x000084c1, 2, 0, 0, 0, 0x159c
    cro_patch 0x00008501, 2, 0, 0, 0, 0x15a4
    cro_patch 0x000086c1, 2, 0, 0, 0, 0x15a8
    cro_patch 0x00008741, 2, 0, 0, 0, 0x15ac
    cro_patch 0x00007a01, 2, 0, 0, 0, 0x15b0
    cro_patch 0x00007841, 2, 0, 0, 0, 0x15d4
    cro_patch 0x000078c1, 2, 0, 0, 0, 0x15dc
    cro_patch 0x00006a01, 2, 0, 0, 0, 0x15e4
    cro_patch 0x00007ac1, 2, 0, 0, 0, 0x15ec
    cro_patch 0x000070c1, 2, 0, 0, 0, 0x15f4
    cro_patch 0x00007141, 2, 0, 0, 0, 0x1618
    cro_patch 0x00007101, 2, 0, 0, 0, 0x163c
    cro_patch 0x000065c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00006801, 2, 1, 0, 0, 0x8
    cro_patch 0x00006b01, 2, 1, 0, 0, 0x14
    cro_patch 0x00007081, 2, 1, 0, 0, 0x14
    cro_patch 0x00000241, 2, 1, 0, 0, 0x34
    cro_patch 0x000071c1, 2, 1, 0, 0, 0x34
    cro_patch 0x00007681, 2, 1, 0, 0, 0x40
    cro_patch 0x00007781, 2, 1, 0, 0, 0x4c
    cro_patch 0x00007d01, 2, 1, 0, 0, 0x58
    cro_patch 0x00007e01, 2, 1, 0, 0, 0x60
    cro_patch 0x00007f01, 2, 1, 0, 0, 0x68
    cro_patch 0x00008041, 2, 1, 0, 0, 0x74
    cro_patch 0x00008101, 2, 1, 0, 0, 0x80
    cro_patch 0x000087c1, 2, 1, 0, 0, 0x8c
    cro_patch 0x00000a81, 2, 1, 0, 0, 0x94
    cro_patch 0x000088c1, 2, 1, 0, 0, 0xa0
    cro_patch 0x000089c1, 2, 1, 0, 0, 0xac
    cro_patch 0x00008ac1, 2, 1, 0, 0, 0xb8
    cro_patch 0x000009c1, 2, 1, 0, 0, 0xc4
    cro_patch 0x00000b41, 2, 1, 0, 0, 0xc4
    cro_patch 0x00000701, 2, 1, 0, 0, 0xcc
    cro_patch 0x000007c1, 2, 1, 0, 0, 0xd4
    cro_patch 0x00000541, 2, 1, 0, 0, 0xdc
    cro_patch 0x000002c1, 2, 1, 0, 0, 0xe4
    cro_patch 0x00000041, 2, 1, 0, 0, 0xec
    cro_patch 0x000000c1, 2, 1, 0, 0, 0x106
    cro_patch 0x00000181, 2, 1, 0, 0, 0x14a
    cro_patch 0x00000381, 2, 1, 0, 0, 0x195
    cro_patch 0x00000441, 2, 1, 0, 0, 0x1e4
    cro_patch 0x00000501, 2, 1, 0, 0, 0x22f
    cro_patch 0x000005c1, 2, 1, 0, 0, 0x27d
    cro_patch 0x00000641, 2, 1, 0, 0, 0x2cc
    cro_patch 0x000006c1, 2, 1, 0, 0, 0x31e
    cro_patch 0x00000781, 2, 1, 0, 0, 0x371
    cro_patch 0x00000841, 2, 1, 0, 0, 0x3c5
    cro_patch 0x00000901, 2, 1, 0, 0, 0x41d
    cro_patch 0x00000981, 2, 1, 0, 0, 0x476
    cro_patch 0x00000a41, 2, 1, 0, 0, 0x4ba
    cro_patch 0x00000b01, 2, 1, 0, 0, 0x500
    cro_patch 0x00000bc1, 2, 1, 0, 0, 0x54b
    cro_patch 0x00000c81, 2, 1, 0, 0, 0x56c
    cro_patch 0x00000d01, 2, 1, 0, 0, 0x598
    cro_patch 0x00000d81, 2, 1, 0, 0, 0x5c6
    cro_patch 0x00000e01, 2, 1, 0, 0, 0x5f5
    cro_patch 0x00000e81, 2, 1, 0, 0, 0x624
    cro_patch ((.Lloc_0003e4 - text_start) << 4), 2, 1, 0, 0, 0x660
    cro_patch ((.Lloc_000418 - text_start) << 4), 2, 1, 0, 0, 0x660
    cro_patch ((.Lloc_00063c - text_start) << 4), 2, 1, 0, 0, 0x660
    cro_patch ((.Lloc_000670 - text_start) << 4), 2, 1, 0, 0, 0x660
    cro_patch ((.Lloc_000604 - text_start) << 4), 2, 1, 0, 0, 0x684
    cro_patch ((.Lloc_000c20 - text_start) << 4), 2, 1, 0, 0, 0x6b4
    cro_patch ((.Lloc_000c4c - text_start) << 4), 2, 1, 0, 0, 0x6b4
    cro_patch ((.Lloc_000c64 - text_start) << 4), 2, 1, 0, 0, 0x6b4
    cro_patch ((.Lloc_000c98 - text_start) << 4), 2, 1, 0, 0, 0x720
    cro_patch ((.Lloc_000d20 - text_start) << 4), 2, 1, 0, 0, 0x76c
    cro_patch ((.Lloc_000d48 - text_start) << 4), 2, 1, 0, 0, 0x76c
    cro_patch ((.Lloc_000d68 - text_start) << 4), 2, 1, 0, 0, 0x76c
    cro_patch ((.Lloc_000f10 - text_start) << 4), 2, 1, 0, 0, 0x77c
    cro_patch ((.Lloc_00101c - text_start) << 4), 2, 1, 0, 0, 0x7d4
    cro_patch ((.Lloc_001080 - text_start) << 4), 2, 1, 0, 0, 0x7d4
    cro_patch ((.Lloc_0010d8 - text_start) << 4), 2, 1, 0, 0, 0x7d4
    cro_patch ((.Lloc_0012bc - text_start) << 4), 2, 1, 0, 0, 0x7e4
    cro_patch ((.Lloc_001378 - text_start) << 4), 2, 1, 0, 0, 0x7e4
    cro_patch ((.Lloc_0013d4 - text_start) << 4), 2, 1, 0, 0, 0x7f4
    cro_patch ((.Lloc_000e18 - text_start) << 4), 2, 1, 0, 0, 0x808
    cro_patch ((.Lloc_001574 - text_start) << 4), 2, 1, 0, 0, 0x814
    cro_patch ((.Lloc_001604 - text_start) << 4), 2, 1, 0, 0, 0x814
    cro_patch ((.Lloc_001688 - text_start) << 4), 2, 1, 0, 0, 0x814
    cro_patch ((.Lloc_0016a0 - text_start) << 4), 2, 1, 0, 0, 0x880
    cro_patch ((.Lloc_000c24 - text_start) << 4), 2, 1, 0, 0, 0x890
    cro_patch ((.Lloc_000c28 - text_start) << 4), 2, 1, 0, 0, 0x8a0
    cro_patch ((.Lloc_001020 - text_start) << 4), 2, 1, 0, 0, 0x8b0
    cro_patch ((control_pair_a_start - text_start) << 4), 2, 0, 0, 0, 0x3218
    cro_patch ((control_pair_a_end - text_start) << 4), 2, 0, 0, 0, 0x323c
    cro_patch ((control_pair_b_start - text_start) << 4), 2, 1, 0, 0, 0x908
    cro_patch ((control_pair_b_end - text_start) << 4), 2, 1, 0, 0, 0x908

@ File offset 0x840c.
data:
internal_patches_end:
data_start:
    .fill 0x64, 1, 0x00

@ File offset 0x8470.
data_end:
    .fill 0xb90, 1, 0xcc

cro_end:
