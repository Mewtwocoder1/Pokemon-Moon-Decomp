#include "layout.inc"
#include "record_macros.inc"
#include "cpp_body.inc"

@ CRO header digests and section descriptors. Locations are file offsets.
    .word 0x7d6e1499, 0x7f6cae64, 0x36a090a4, 0xc3483a9f
    .word 0x3837c5e6, 0xffd6ca8c, 0x7efd9231, 0x40cfd1c3
    .word 0x20daf435, 0x691be024, 0xecc41afd, 0xffc8f417
    .word 0x59342f3c, 0x1439156f, 0x5290fd29, 0x9ba3f3cc
    .word 0xecd8c994, 0x6a29bce5, 0xd2fb3640, 0x141f2e5d
    .word 0x319dc13b, 0x365038a4, 0x88062c06, 0xdd883518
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
    .word 0x00506c, 0x0  @ indexed_exports
    file_range export_strings, export_strings_end  @ export_strings
    record_table export_tree, export_tree_end, 8  @ export_tree
    .word 0x005080, 0x0  @ import_modules
    record_table import_patches, import_patches_end, 12  @ import_patches
    record_table named_imports, named_imports_end, 8  @ named_imports
    .word 0x005ea8, 0x0  @ indexed_imports
    .word 0x005ea8, 0x0  @ anonymous_imports
    file_range import_strings, import_strings_end  @ import_strings
    .word 0x007a14, 0x0  @ unknown_120
    record_table internal_patches, internal_patches_end, 12  @ internal_patches
    .word 0x007a14, 0x0  @ unknown_130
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

@ Import _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
@ File offset 0x190.
import_veneer_000190:
    cro_import_veneer .Lloc_000194

@ Import _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
@ File offset 0x198.
import_veneer_000198:
    cro_import_veneer .Lloc_00019c

@ Import _ZN9NetAppLib11JoinFestaUI19JoinFestaPlayerDataaSERKS1_ (VA 0x00448a0c ARM)
@ File offset 0x1a0.
import_veneer_0001a0:
    cro_import_veneer .Lloc_0001a4

@ Import _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
@ File offset 0x1a8.
import_veneer_0001a8:
    cro_import_veneer .Lloc_0001ac

@ Import _ZN9NetAppLib11JoinFestaUI19JoinFestaPlayerDataC1ERKS1_ (VA 0x004488e4 ARM)
@ File offset 0x1b0.
import_veneer_0001b0:
    cro_import_veneer .Lloc_0001b4

@ Import _ZN9NetAppLib11JoinFestaUI19JoinFestaPlayerDataD1Ev (VA 0x004489ec ARM)
@ File offset 0x1b8.
import_veneer_0001b8:
    cro_import_veneer .Lloc_0001bc

@ Import _ZN3app2ui11UIResponder15SetInputEnabledEb (VA 0x002e6b00 ARM)
@ File offset 0x1c0.
import_veneer_0001c0:
    cro_import_veneer .Lloc_0001c4

@ Import _ZN9NetAppLib11JoinFestaUI30JoinFestaRecordDetailLowerView13SetRecordDataERNS0_19JoinFestaRecordDataE (VA 0x00450a94 ARM)
@ File offset 0x1c8.
import_veneer_0001c8:
    cro_import_veneer .Lloc_0001cc

@ Import _ZN9NetAppLib11JoinFestaUI29JoinFestaRecordRankingManagerC1Ev (VA 0x0044f5bc ARM)
@ File offset 0x1d0.
import_veneer_0001d0:
    cro_import_veneer .Lloc_0001d4

@ Import _ZN9NetAppLib11JoinFestaUI29JoinFestaRecordRankingManager17UpdateRankingListEPNS_9JoinFesta21JoinFestaPersonalDataE (VA 0x0044dc9c ARM)
@ File offset 0x1d8.
import_veneer_0001d8:
    cro_import_veneer .Lloc_0001dc

@ Import _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData12IsRelatonVipEv (VA 0x004aa744 ARM)
@ File offset 0x1e0.
import_veneer_0001e0:
    cro_import_veneer .Lloc_0001e4

@ Import _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData21GetJoinFestaFriendKeyEv (VA 0x004aaedc ARM)
@ File offset 0x1e8.
import_veneer_0001e8:
    cro_import_veneer .Lloc_0001ec

@ Import _ZN9NetAppLib11JoinFestaUI29JoinFestaRecordRankingManager10GetVipRankENS1_14RecordCategoryE18nnfriendsFriendKey (VA 0x0044d770 ARM)
@ File offset 0x1f0.
import_veneer_0001f0:
    cro_import_veneer .Lloc_0001f4

@ Import _ZN9NetAppLib11JoinFestaUI29JoinFestaRecordRankingManager12GetGuestRankENS1_14RecordCategoryE18nnfriendsFriendKey (VA 0x0044da08 ARM)
@ File offset 0x1f8.
import_veneer_0001f8:
    cro_import_veneer .Lloc_0001fc

@ Import _ZN9NetAppLib11JoinFestaUI26JoinFestaRecordListManager19SetupRecordDataListEPNS0_19JoinFestaPlayerDataE (VA 0x0044c5b8 ARM)
@ File offset 0x200.
import_veneer_000200:
    cro_import_veneer .Lloc_000204

@ Import _ZN9NetAppLib11JoinFestaUI26JoinFestaSurveyListManager19SetupSurveyDataListEPNS0_19JoinFestaPlayerDataE (VA 0x0044cdac ARM)
@ File offset 0x208.
import_veneer_000208:
    cro_import_veneer .Lloc_00020c

@ Import _ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase22SetVisibleUpdateButtonEb (VA 0x00452388 ARM)
@ File offset 0x210.
import_veneer_000210:
    cro_import_veneer .Lloc_000214

@ Import _ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase22SetVisibleDecideButtonEb (VA 0x004522e8 ARM)
@ File offset 0x218.
import_veneer_000218:
    cro_import_veneer .Lloc_00021c

@ Import _ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase20SetVisibleMenuCursorEb (VA 0x004522dc ARM)
@ File offset 0x220.
import_veneer_000220:
    cro_import_veneer .Lloc_000224

@ Import _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListPlayerInfoUpperView22SetJoinFestaPlayerDataEPNS0_19JoinFestaPlayerDataE (VA 0x00453558 ARM)
@ File offset 0x228.
import_veneer_000228:
    cro_import_veneer .Lloc_00022c

@ Import _ZN9NetAppLib11JoinFestaUI30JoinFestaRecordSelectLowerView7SetListEPN4gfl24util4ListINS0_19JoinFestaRecordDataEEEb (VA 0x00451728 ARM)
@ File offset 0x230.
import_veneer_000230:
    cro_import_veneer .Lloc_000234

@ Import _ZN9NetAppLib11JoinFestaUI24JoinFestaSurveyLowerView7SetListEPN4gfl24util4ListINS0_19JoinFestaSurveyDataEEEb (VA 0x00449bc8 ARM)
@ File offset 0x238.
import_veneer_000238:
    cro_import_veneer .Lloc_00023c

@ Import _ZN9NetAppLib6System15NetAppFrameBaseC1EPNS0_19ApplicationWorkBaseE (VA 0x0045ece0 ARM)
@ File offset 0x240.
import_veneer_000240:
    cro_import_veneer .Lloc_000244

@ Import _ZN9NetAppLib6System15NetAppFrameBaseD1Ev (VA 0x0045ed4c ARM)
@ File offset 0x248.
import_veneer_000248:
    cro_import_veneer .Lloc_00024c

@ Import _ZN9NetAppLib6System19ApplicationWorkBaseC1Ejj (VA 0x0045f5c4 ARM)
@ File offset 0x250.
import_veneer_000250:
    cro_import_veneer .Lloc_000254

@ Import _ZN9NetAppLib11JoinFestaUI19JoinFestaPlayerDataC1Ev (VA 0x00448978 ARM)
@ File offset 0x258.
import_veneer_000258:
    cro_import_veneer .Lloc_00025c

@ Import _ZN9NetAppLib11JoinFestaUI26JoinFestaRecordListManagerC1EPN4gfl24heap11CtrHeapBaseE (VA 0x0044cc48 ARM)
@ File offset 0x260.
import_veneer_000260:
    cro_import_veneer .Lloc_000264

@ Import __aeabi_memclr4 (VA 0x002fe954 ARM)
@ File offset 0x268.
import_veneer_000268:
    cro_import_veneer .Lloc_00026c

@ Import _ZN9NetAppLib11JoinFestaUI26JoinFestaSurveyListManagerC1EPN4gfl24heap11CtrHeapBaseE (VA 0x0044cfa8 ARM)
@ File offset 0x270.
import_veneer_000270:
    cro_import_veneer .Lloc_000274

@ Import _ZN9NetAppLib11JoinFestaUI26JoinFestaSurveyListManagerD1Ev (VA 0x0044d0ac ARM)
@ File offset 0x278.
import_veneer_000278:
    cro_import_veneer .Lloc_00027c

@ Import _ZN9NetAppLib11JoinFestaUI26JoinFestaRecordListManagerD1Ev (VA 0x0044cd58 ARM)
@ File offset 0x280.
import_veneer_000280:
    cro_import_veneer .Lloc_000284

@ Import _ZN9NetAppLib6System19ApplicationWorkBaseD1Ev (VA 0x0045f6d4 ARM)
@ File offset 0x288.
import_veneer_000288:
    cro_import_veneer .Lloc_00028c

@ Import __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
@ File offset 0x290.
import_veneer_000290:
    cro_import_veneer .Lloc_000294

@ Import __aeabi_memcpy4 (VA 0x00108b84 ARM)
@ File offset 0x298.
import_veneer_000298:
    cro_import_veneer .Lloc_00029c

@ Import _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
@ File offset 0x2a0.
import_veneer_0002a0:
    cro_import_veneer .Lloc_0002a4

@ Import _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
@ File offset 0x2a8.
import_veneer_0002a8:
    cro_import_veneer .Lloc_0002ac

@ Import _ZN9NetAppLib6System22NetApplicationViewBaseC2EPN3app4util4HeapE (VA 0x00461030 ARM)
@ File offset 0x2b0.
import_veneer_0002b0:
    cro_import_veneer .Lloc_0002b4

@ Import _ZN9NetAppLib11JoinFestaUI30JoinFestaPlayerListBGUpperViewC1EPNS_6System19ApplicationWorkBaseEi (VA 0x00450974 ARM)
@ File offset 0x2b8.
import_veneer_0002b8:
    cro_import_veneer .Lloc_0002bc

@ Import _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListPlayerInfoUpperViewC1EPNS_6System19ApplicationWorkBaseEiRNS_4Util24NetAppTrainerIconUtilityE (VA 0x00454194 ARM)
@ File offset 0x2c0.
import_veneer_0002c0:
    cro_import_veneer .Lloc_0002c4

@ Import _ZN9NetAppLib11JoinFestaUI30JoinFestaPlayerListBGLowerViewC1EPNS_6System19ApplicationWorkBaseEi (VA 0x004508e4 ARM)
@ File offset 0x2c8.
import_veneer_0002c8:
    cro_import_veneer .Lloc_0002cc

@ Import _ZN9NetAppLib11JoinFestaUI30JoinFestaRecordSelectLowerViewC1EPNS_6System19ApplicationWorkBaseEii (VA 0x00451860 ARM)
@ File offset 0x2d0.
import_veneer_0002d0:
    cro_import_veneer .Lloc_0002d4

@ Import _ZN9NetAppLib11JoinFestaUI30JoinFestaRecordDetailLowerViewC1EPNS_6System19ApplicationWorkBaseEii (VA 0x00450e10 ARM)
@ File offset 0x2d8.
import_veneer_0002d8:
    cro_import_veneer .Lloc_0002dc

@ Import _ZN9NetAppLib11JoinFestaUI24JoinFestaSurveyLowerViewC1EPNS_6System19ApplicationWorkBaseEii (VA 0x00449cfc ARM)
@ File offset 0x2e0.
import_veneer_0002e0:
    cro_import_veneer .Lloc_0002e4

@ Import _ZN3app2ui6UIView8SetModalEb (VA 0x002e7fb0 ARM)
@ File offset 0x2e8.
import_veneer_0002e8:
    cro_import_veneer .Lloc_0002ec

@ Import _ZN9NetAppLib6System15ResourceManager17GetResourceBufferEi (VA 0x0045ef60 ARM)
@ File offset 0x2f0.
import_veneer_0002f0:
    cro_import_veneer .Lloc_0002f4

@ Import _ZN9NetAppLib7Message14MessageUtility14LoadFromMemoryEjPKv (VA 0x00461208 ARM)
@ File offset 0x2f8.
import_veneer_0002f8:
    cro_import_veneer .Lloc_0002fc

@ Import _ZN9NetAppLib6System15ResourceManager14AddLoadRequestEijjbbN4gfl22fs10ToolDefine11ArcLangType3TagE (VA 0x0045ed6c ARM)
@ File offset 0x300.
import_veneer_000300:
    cro_import_veneer .Lloc_000304

@ Import _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
@ File offset 0x308.
import_veneer_000308:
    cro_import_veneer .Lloc_00030c

@ Import _ZN9NetAppLib6System21ApplicationSystemBase5BuildEPNS0_25IApplicationSystemBuilderE (VA 0x00460278 ARM)
@ File offset 0x310.
import_veneer_000310:
    cro_import_veneer .Lloc_000314

@ Import _ZN9NetAppLib6System21ApplicationSystemBaseC1Ev (VA 0x00460e08 ARM)
@ File offset 0x318.
import_veneer_000318:
    cro_import_veneer .Lloc_00031c

@ Import _ZN9NetAppLib6System21ApplicationSystemBaseD1Ev (VA 0x00460eb8 ARM)
@ File offset 0x320.
import_veneer_000320:
    cro_import_veneer .Lloc_000324

@ Import _ZN9NetAppLib6System22NetApplicationViewBaseD2Ev (VA 0x004611d8 ARM)
@ File offset 0x328.
import_veneer_000328:
    cro_import_veneer .Lloc_00032c

@ Import __cxa_guard_acquire (VA 0x00302988 Thumb)
@ File offset 0x330.
import_veneer_000330:
    cro_import_veneer .Lloc_000334

@ Import __cxa_guard_release (VA 0x00103e60 Thumb)
@ File offset 0x338.
import_veneer_000338:
    cro_import_veneer .Lloc_00033c

@ Import _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
@ File offset 0x340.
import_veneer_000340:
    cro_import_veneer .Lloc_000344

@ Import _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
@ File offset 0x348.
import_veneer_000348:
    cro_import_veneer .Lloc_00034c

@ Import _ZN3app2ui6UIView12GetSuperViewEv (VA 0x002e74c4 ARM)
@ File offset 0x350.
import_veneer_000350:
    cro_import_veneer .Lloc_000354

@ Import _ZN3app2ui6UIView19RemoveFromSuperViewEv (VA 0x002e76c0 ARM)
@ File offset 0x358.
import_veneer_000358:
    cro_import_veneer .Lloc_00035c

@ Import _ZN9NetAppLib6System15NetAppFrameBase9exitFrameEi (VA 0x0045ecb8 ARM)
@ File offset 0x360.
import_veneer_000360:
    cro_import_veneer .Lloc_000364

@ File offset 0x368.
.type sub_000368, %function
sub_000368:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_detail_empty_callback_at_000368, 4
#else
    bx lr
#endif

@ File offset 0x36c.
.type sub_00036c, %function
sub_00036c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_detail_empty_callback_at_000368, 4
#else
    bx lr
#endif

@ File offset 0x370.
.type sub_000370, %function
sub_000370:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_detail_empty_callback_at_000368, 4
#else
    bx lr
#endif

@ File offset 0x374.
.type sub_000374, %function
sub_000374:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_detail_empty_callback_at_000368, 4
#else
    bx lr
#endif

@ File offset 0x378.
.type sub_000378, %function
sub_000378:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_detail_empty_callback_at_000368, 4
#else
    bx lr
#endif

@ File offset 0x37c.
.type sub_00037c, %function
sub_00037c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_detail_empty_callback_at_000368, 4
#else
    bx lr
#endif

@ File offset 0x380.
.type sub_000380, %function
sub_000380:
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

@ File offset 0x3b0.
.type sub_0003b0, %function
sub_0003b0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_detail_empty_callback_at_000368, 4
#else
    bx lr
#endif

@ File offset 0x3b4.
.type sub_0003b4, %function
sub_0003b4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_detail_empty_callback_at_000368, 4
#else
    bx lr
#endif

@ File offset 0x3b8.
.type sub_0003b8, %function
sub_0003b8:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_0003ec
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_0003e0
    bl import_veneer_000180
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x3e0.
.Lloc_0003e0:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x3ec.
.Lloc_0003ec:
    .fill 0x4, 1, 0x00

@ File offset 0x3f0.
.type sub_0003f0, %function
sub_0003f0:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #20]
    ldr r1, .Lloc_000420
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_000418
    bl import_veneer_000180
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x418.
.Lloc_000418:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x420.
.Lloc_000420:
    .fill 0x4, 1, 0x00

@ File offset 0x424.
.type sub_000424, %function
sub_000424:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_detail_indirect_dispatch_value_at_000424, 0x20
#else
    push {r4, lr}
    ldr r0, [r0, #748]
    ldr r1, [r0]
    ldr r1, [r1, #16]
    blx r1
    cmp r0, #0
    movne r0, #1
    pop {r4, pc}
#endif

@ File offset 0x444.
.type sub_000444, %function
sub_000444:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_detail_indirect_dispatch_value_at_000444, 0x10
#else
    ldr r0, [r0, #748]
    ldr r1, [r0]
    ldr r1, [r1, #20]
    bx r1
#endif

@ File offset 0x454.
.type sub_000454, %function
sub_000454:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #748]
    mov r5, #0
    ldr r1, [r0]
    ldr r1, [r1, #28]
    blx r1
    cmp r0, #0
    bne .Lloc_0004b4
    ldr r0, [r4, #748]
    cmp r0, #0
    beq .Lloc_000494
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #748]

@ File offset 0x494.
.Lloc_000494:
    ldr r0, [r4, #744]
    cmp r0, #0
    beq .Lloc_0004b0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #744]

@ File offset 0x4b0.
.Lloc_0004b0:
    mov r5, #1

@ File offset 0x4b4.
.Lloc_0004b4:
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0x4bc.
.type sub_0004bc, %function
sub_0004bc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_detail_indirect_dispatch_value_at_0004bc, 0x14
#else
    ldr r0, [r0, #748]
    mov r1, r2
    ldr r3, [r0]
    ldr r3, [r3, #24]
    bx r3
#endif

@ File offset 0x4d0.
.type sub_0004d0, %function
sub_0004d0:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    sub sp, sp, #16
    mov r5, #0
    cmp r0, #0
    beq .Lloc_0004f8
    cmp r0, #1
    bne .Lloc_000594
    b .Lloc_00057c

@ File offset 0x4f8.
.Lloc_0004f8:
    mov r0, #5
    bl import_veneer_000190
    mov r1, r0
    mov r0, #920
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    blne sub_000d64
    str r0, [r4, #744]
    add r1, r4, #32
    add r0, r0, #64
    bl import_veneer_0001a0
    ldr r1, [r4, #744]
    mov r0, sp
    ldr r6, [r1, #8]
    bl sub_000fa8
    ldr r1, [r6, #8]
    mov r0, #96
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    blne sub_00169c
    str r0, [r4, #748]
    ldr r1, [r4, #744]
    mov r2, sp
    bl sub_00161c
    mov r0, #1
    str r0, [r4, #4]
    mov r0, sp
    mov r0, r0
    nop {0}
    nop {0}
    b .Lloc_000594

@ File offset 0x57c.
.Lloc_00057c:
    ldr r0, [r4, #748]
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    cmp r0, #0
    moveq r5, #1

@ File offset 0x594.
.Lloc_000594:
    add sp, sp, #16
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0x5a0.
.type sub_0005a0, %function
sub_0005a0:
    push {r4, lr}
    mov r4, r1
    bl import_veneer_0001a8
    ldr r1, .Lloc_0005d0
    str r1, [r0], #32
    mov r1, r4
    bl import_veneer_0001b0
    sub r0, r0, #32
    mov r1, #0
    str r1, [r0, #744]
    str r1, [r0, #748]
    pop {r4, pc}

@ File offset 0x5d0.
.Lloc_0005d0:
    .fill 0x4, 1, 0x00

@ File offset 0x5d4.
.type sub_0005d4, %function
sub_0005d4:
    ldr r1, .Lloc_000614
    push {r4, lr}
    str r1, [r0], #32
    bl import_veneer_0001b8
    sub r4, r0, #32
    ldr r0, .Lloc_000618
    str r0, [r4]
    ldr r0, [r4, #20]
    cmp r0, #0
    beq .Lloc_000608
    bl import_veneer_000180
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x608.
.Lloc_000608:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x614.
.Lloc_000614:
    .fill 0x4, 1, 0x00

@ File offset 0x618.
.Lloc_000618:
    .fill 0x4, 1, 0x00

@ File offset 0x61c.
.type sub_00061c, %function
sub_00061c:
    ldr r1, .Lloc_000658
    push {r4, lr}
    str r1, [r0], #32
    bl import_veneer_0001b8
    sub r4, r0, #32
    ldr r0, .Lloc_00065c
    str r0, [r4]
    ldr r0, [r4, #20]
    cmp r0, #0
    beq .Lloc_000650
    bl import_veneer_000180
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x650.
.Lloc_000650:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x658.
.Lloc_000658:
    .fill 0x4, 1, 0x00

@ File offset 0x65c.
.Lloc_00065c:
    .fill 0x4, 1, 0x00

@ File offset 0x660.
.type sub_000660, %function
sub_000660:
    push {r4, lr}
    mov r4, r0
    add r1, r0, #48
    ldr r0, [r0, #44]
    ldr r0, [r0, #16]
    str r1, [r0, #208]
    ldr r0, [r4, #44]
    mov r1, #1
    ldr r0, [r0, #16]
    bl import_veneer_0001c0
    ldr r0, [r4, #44]
    add r2, r4, #60
    add r1, r4, #68
    ldr r0, [r0, #20]
    str r2, [r0, #164]
    ldr r0, [r4, #44]
    ldr r0, [r0, #24]
    str r1, [r0, #208]
    pop {r4, pc}

@ File offset 0x6ac.
.type sub_0006ac, %function
sub_0006ac:
    ldr r2, [r0, #44]
    mov r1, #0
    ldr r2, [r2, #16]
    str r1, [r2, #208]
    ldr r2, [r0, #44]
    ldr r2, [r2, #20]
    str r1, [r2, #164]
    ldr r0, [r0, #44]
    ldr r0, [r0, #24]
    str r1, [r0, #208]
    bx lr

@ File offset 0x6d8.
.type sub_0006d8, %function
sub_0006d8:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #52]
    cmp r0, #0
    moveq r1, #1
    beq .Lloc_000700
    cmp r0, #3
    mov r1, #0
    moveq r2, #1
    beq .Lloc_000710

@ File offset 0x700.
.Lloc_000700:
    cmp r0, #4
    mov r2, #0
    moveq r3, #1
    beq .Lloc_000720

@ File offset 0x710.
.Lloc_000710:
    cmp r0, #6
    mov r3, #0
    moveq r0, #1
    beq .Lloc_000724

@ File offset 0x720.
.Lloc_000720:
    mov r0, #0

@ File offset 0x724.
.Lloc_000724:
    cmp r1, #0
    beq .Lloc_000744
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #36]
    mov r0, r4
    blx r2
    b .Lloc_0007a8

@ File offset 0x744.
.Lloc_000744:
    orrs r1, r2, r3
    beq .Lloc_000770
    ldr r0, [r4, #40]
    bl sub_001cf0
    ldr r0, [r4, #44]
    ldr r1, [r0, #24]
    ldr r0, [r4, #40]
    bl sub_001cc8
    nop {0}
    nop {0}
    b .Lloc_0007a8

@ File offset 0x770.
.Lloc_000770:
    cmp r0, #0
    beq .Lloc_0007a8
    ldr r0, [r4, #40]
    bl sub_001cf0
    ldr r0, [r4, #44]
    ldr r1, [r0, #20]
    ldr r0, [r4, #40]
    bl sub_001cc8
    ldr r1, [r4, #56]
    cmp r1, #0
    beq .Lloc_0007a8
    ldr r0, [r4, #44]
    ldr r0, [r0, #20]
    bl import_veneer_0001c8

@ File offset 0x7a8.
.Lloc_0007a8:
    mvn r5, #0
    str r5, [r4, #52]
    ldr r0, [r4, #64]
    cmp r0, #0
    bne .Lloc_0007d4
    ldr r0, [r4, #40]
    bl sub_001cf0
    ldr r0, [r4, #44]
    ldr r1, [r0, #16]
    ldr r0, [r4, #40]
    bl sub_001cc8

@ File offset 0x7d4.
.Lloc_0007d4:
    str r5, [r4, #64]
    ldr r0, [r4, #72]
    cmp r0, #0
    moveq r2, #1
    beq .Lloc_0007f8
    cmp r0, #3
    mov r2, #0
    moveq r1, #1
    beq .Lloc_000808

@ File offset 0x7f8.
.Lloc_0007f8:
    cmp r0, #4
    mov r1, #0
    moveq r0, #1
    beq .Lloc_00080c

@ File offset 0x808.
.Lloc_000808:
    mov r0, #0

@ File offset 0x80c.
.Lloc_00080c:
    cmp r2, #0
    beq .Lloc_00082c
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #36]
    mov r0, r4
    blx r2
    b .Lloc_00084c

@ File offset 0x82c.
.Lloc_00082c:
    orrs r0, r0, r1
    beq .Lloc_00084c
    ldr r0, [r4, #40]
    bl sub_001cf0
    ldr r0, [r4, #44]
    ldr r1, [r0, #16]
    ldr r0, [r4, #40]
    bl sub_001cc8

@ File offset 0x84c.
.Lloc_00084c:
    str r5, [r4, #72]
    pop {r4, r5, r6, pc}

@ File offset 0x854.
.type sub_000854, %function
sub_000854:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    sub sp, sp, #24
    ldr r0, [r0, #36]
    add r7, r0, #776
    ldr r1, [r0, #8]
    add r8, r0, #892
    add r4, r0, #64
    ldr r1, [r1, #8]
    ldr r0, [r1]
    ldr r2, [r0, #52]
    mov r0, r1
    blx r2
    mov r1, r0
    ldr r0, .Lliteral_000c9c
    bl import_veneer_000198
    cmp r0, #0
    moveq r6, #0
    beq .Lloc_0008a8
    bl import_veneer_0001d0
    mov r6, r0

@ File offset 0x8a8.
.Lloc_0008a8:
    mov r1, r4
    mov r0, r6
    bl import_veneer_0001d8
    mov r0, r4
    nop {0}
    bl import_veneer_0001e0
    cmp r0, #0
    movne r0, #1
    moveq r0, #0
    strb r0, [r4, #704]
    mov r1, r4
    add r0, sp, #8
    beq .Lloc_000a1c
    bl import_veneer_0001e8
    ldrd r0, [sp, #16]
    ldrd r2, [sp, #8]
    strd r0, [sp]
    mov r1, #0
    mov r0, r6
    bl import_veneer_0001f0
    str r0, [r4, #672]
    mov r1, r4
    add r0, sp, #8
    bl import_veneer_0001e8
    ldrd r0, [sp, #16]
    ldrd r2, [sp, #8]
    strd r0, [sp]
    mov r1, #1
    mov r0, r6
    bl import_veneer_0001f0
    str r0, [r4, #676]
    mov r1, r4
    add r0, sp, #8
    bl import_veneer_0001e8
    ldrd r0, [sp, #16]
    ldrd r2, [sp, #8]
    strd r0, [sp]
    mov r1, #2
    mov r0, r6
    bl import_veneer_0001f0
    str r0, [r4, #680]
    mov r1, r4
    add r0, sp, #8
    bl import_veneer_0001e8
    ldrd r0, [sp, #16]
    ldrd r2, [sp, #8]
    strd r0, [sp]
    mov r1, #3
    mov r0, r6
    bl import_veneer_0001f0
    str r0, [r4, #684]
    mov r1, r4
    add r0, sp, #8
    bl import_veneer_0001e8
    ldrd r0, [sp, #16]
    ldrd r2, [sp, #8]
    strd r0, [sp]
    mov r1, #4
    mov r0, r6
    bl import_veneer_0001f0
    str r0, [r4, #688]
    mov r1, r4
    add r0, sp, #8
    bl import_veneer_0001e8
    ldrd r0, [sp, #16]
    ldrd r2, [sp, #8]
    strd r0, [sp]
    mov r1, #5
    mov r0, r6
    bl import_veneer_0001f0
    str r0, [r4, #692]
    mov r1, r4
    add r0, sp, #8
    bl import_veneer_0001e8
    ldrd r0, [sp, #16]
    ldrd r2, [sp, #8]
    strd r0, [sp]
    mov r1, #6
    mov r0, r6
    bl import_veneer_0001f0
    str r0, [r4, #696]
    mov r1, r4
    add r0, sp, #8
    bl import_veneer_0001e8
    ldrd r0, [sp, #16]
    ldrd r2, [sp, #8]
    strd r0, [sp]
    mov r1, #7
    mov r0, r6
    bl import_veneer_0001f0
    nop {0}
    nop {0}
    b .Lloc_000b54

@ File offset 0xa1c.
.Lloc_000a1c:
    nop {0}
    bl import_veneer_0001e8
    ldrd r0, [sp, #16]
    ldrd r2, [sp, #8]
    strd r0, [sp]
    mov r1, #0
    mov r0, r6
    bl import_veneer_0001f8
    str r0, [r4, #672]
    mov r1, r4
    add r0, sp, #8
    bl import_veneer_0001e8
    ldrd r0, [sp, #16]
    ldrd r2, [sp, #8]
    strd r0, [sp]
    mov r1, #1
    mov r0, r6
    bl import_veneer_0001f8
    str r0, [r4, #676]
    mov r1, r4
    add r0, sp, #8
    bl import_veneer_0001e8
    ldrd r0, [sp, #16]
    ldrd r2, [sp, #8]
    strd r0, [sp]
    mov r1, #2
    mov r0, r6
    bl import_veneer_0001f8
    str r0, [r4, #680]
    mov r1, r4
    add r0, sp, #8
    bl import_veneer_0001e8
    ldrd r0, [sp, #16]
    ldrd r2, [sp, #8]
    strd r0, [sp]
    mov r1, #3
    mov r0, r6
    bl import_veneer_0001f8
    str r0, [r4, #684]
    mov r1, r4
    add r0, sp, #8
    bl import_veneer_0001e8
    ldrd r0, [sp, #16]
    ldrd r2, [sp, #8]
    strd r0, [sp]
    mov r1, #4
    mov r0, r6
    bl import_veneer_0001f8
    str r0, [r4, #688]
    mov r1, r4
    add r0, sp, #8
    bl import_veneer_0001e8
    ldrd r0, [sp, #16]
    ldrd r2, [sp, #8]
    strd r0, [sp]
    mov r1, #5
    mov r0, r6
    bl import_veneer_0001f8
    str r0, [r4, #692]
    mov r1, r4
    add r0, sp, #8
    bl import_veneer_0001e8
    ldrd r0, [sp, #16]
    ldrd r2, [sp, #8]
    strd r0, [sp]
    mov r1, #6
    mov r0, r6
    bl import_veneer_0001f8
    str r0, [r4, #696]
    mov r1, r4
    add r0, sp, #8
    bl import_veneer_0001e8
    ldrd r0, [sp, #16]
    ldrd r2, [sp, #8]
    strd r0, [sp]
    mov r1, #7
    mov r0, r6
    bl import_veneer_0001f8

@ File offset 0xb54.
.Lloc_000b54:
    str r0, [r4, #700]
    mov r1, r4
    mov r0, r7
    bl import_veneer_000200
    mov r1, r4
    mov r0, r8
    bl import_veneer_000208
    ldr r0, [r5, #44]
    bl sub_001c74
    ldr r0, [r5, #40]
    bl sub_001bd0
    ldr r0, [r5, #44]
    mov r1, #0
    ldr r0, [r0, #16]
    bl import_veneer_000210
    ldr r0, [r5, #44]
    mov r1, #0
    ldr r0, [r0, #16]
    bl import_veneer_000218
    ldr r0, [r5, #44]
    mov r1, #0
    ldr r0, [r0, #16]
    bl import_veneer_000220
    ldr r0, [r5, #44]
    mov r1, #0
    ldr r0, [r0, #24]
    bl import_veneer_000210
    ldr r0, [r5, #44]
    mov r1, #0
    ldr r0, [r0, #24]
    bl import_veneer_000218
    ldr r0, [r5, #44]
    mov r1, #0
    ldr r0, [r0, #24]
    bl import_veneer_000220
    ldr r0, [r5, #44]
    add r7, r7, #4
    add r8, r8, #4
    mov r1, r4
    ldr r0, [r0, #8]
    bl import_veneer_000228
    ldrb r1, [r4, #704]
    ldr r0, [r5, #44]
    cmp r1, #1
    moveq r2, #1
    ldr r0, [r0, #16]
    movne r2, #0
    mov r1, r7
    bl import_veneer_000230
    ldrb r1, [r4, #704]
    ldr r0, [r5, #44]
    cmp r1, #1
    moveq r2, #1
    ldr r0, [r0, #24]
    movne r2, #0
    mov r1, r8
    bl import_veneer_000238
    ldr r0, [r5, #44]
    ldr r1, [r0, #4]
    ldr r0, [r5, #40]
    bl sub_001bb4
    ldr r0, [r5, #44]
    ldr r1, [r0, #8]
    ldr r0, [r5, #40]
    bl sub_001bb4
    ldr r0, [r5, #44]
    ldr r1, [r0, #12]
    ldr r0, [r5, #40]
    bl sub_001b98
    ldr r0, [r5, #44]
    ldr r1, [r0, #16]
    ldr r0, [r5, #40]
    bl sub_001b98
    cmp r6, #0
    beq .Lloc_000c90
    ldr r0, [r6]
    ldr r1, [r0, #4]
    mov r0, r6
    blx r1

@ File offset 0xc90.
.Lloc_000c90:
    add sp, sp, #24
    mov r0, #1
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xc9c.
.Lliteral_000c9c:
    .word 0x00006610

@ File offset 0xca0.
.Lloc_000ca0:
    push {r4, lr}
    bl sub_000d20
    ldr r1, .Lloc_000ce4
    ldr ip, .Lloc_000ce8
    mvn r2, #0
    str r1, [r0]
    add r1, r0, #48
    mov r3, #0
    str ip, [r0, #48]
    strd r2, [r1, #4]
    ldr r3, .Lloc_000cec
    str r2, [r0, #64]
    str r3, [r0, #60]
    str r2, [r0, #72]
    ldr r2, .Lloc_000cf0
    str r2, [r0, #68]
    pop {r4, pc}

@ File offset 0xce4.
.Lloc_000ce4:
    .fill 0x4, 1, 0x00

@ File offset 0xce8.
.Lloc_000ce8:
    .fill 0x4, 1, 0x00

@ File offset 0xcec.
.Lloc_000cec:
    .fill 0x4, 1, 0x00

@ File offset 0xcf0.
.Lloc_000cf0:
    .fill 0x4, 1, 0x00

@ File offset 0xcf4.
.type sub_000cf4, %function
sub_000cf4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_detail_initialize_and_forward_write_at_000cf4, 0x1c
    .set .Lloc_000d0c, sub_000cf4 + 0x18
#else
    ldr r1, .Lloc_000d0c
    push {r4, lr}
    str r1, [r0]
    bl sub_001b94
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0xd0c.
.Lloc_000d0c:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0xd10.
.type sub_000d10, %function
sub_000d10:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_detail_initialize_and_forward_write_at_000d10, 0x10
    .set .Lloc_000d1c, sub_000d10 + 0xc
#else
    ldr r1, .Lloc_000d1c
    str r1, [r0]
    b sub_001b94

@ File offset 0xd1c.
.Lloc_000d1c:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0xd20.
.type sub_000d20, %function
sub_000d20:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_detail_call_and_return_at_000d20_uint32, 0x34
    .set .Lloc_000d50, sub_000d20 + 0x30
#else
    push {r4, r5, r6, lr}
    mov r5, r1
    mov r4, r2
    bl import_veneer_000240
    ldr r1, .Lloc_000d50
    str r1, [r0]
    str r5, [r0, #36]
    ldr r1, [r4, #4]
    str r1, [r0, #40]
    ldr r1, [r4, #8]
    str r1, [r0, #44]
    pop {r4, r5, r6, pc}

@ File offset 0xd50.
.Lloc_000d50:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0xd54.
.type sub_000d54, %function
sub_000d54:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_detail_release_result_at_000d54, 0x10
#else
    push {r4, lr}
    bl import_veneer_000248
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0xd64.
.type sub_000d64, %function
sub_000d64:
    mov r2, #10485760
    mov r1, #1048576
    push {r4, lr}
    bl import_veneer_000250
    ldr r1, .Lloc_000dbc
    str r1, [r0], #64
    bl import_veneer_000258
    sub r0, r0, #64
    ldr r1, [r0, #8]
    add r0, r0, #776
    ldr r1, [r1, #8]
    bl import_veneer_000260
    sub r4, r0, #776
    mov r1, #92
    add r0, r0, #24
    bl import_veneer_000268
    ldr r0, [r4, #8]
    ldr r1, [r0, #8]
    add r0, r4, #892
    bl import_veneer_000270
    sub r0, r0, #892
    pop {r4, pc}

@ File offset 0xdbc.
.Lloc_000dbc:
    .fill 0x4, 1, 0x00

@ File offset 0xdc0.
.type sub_000dc0, %function
sub_000dc0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_detail_call_sequence_at_000dc0_uint32, 0x34
    .set .Lloc_000df0, sub_000dc0 + 0x30
#else
    ldr r1, .Lloc_000df0
    push {r4, lr}
    str r1, [r0], #892
    bl import_veneer_000278
    sub r0, r0, #116
    bl import_veneer_000280
    sub r0, r0, #712
    bl import_veneer_0001b8
    sub r0, r0, #64
    bl import_veneer_000288
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0xdf0.
.Lloc_000df0:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0xdf4.
.type sub_000df4, %function
sub_000df4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_detail_call_sequence_at_000df4_uint32, 0x30
    .set .Lloc_000e20, sub_000df4 + 0x2c
#else
    ldr r1, .Lloc_000e20
    push {r4, lr}
    str r1, [r0], #892
    bl import_veneer_000278
    sub r0, r0, #116
    bl import_veneer_000280
    sub r0, r0, #712
    bl import_veneer_0001b8
    pop {r4, lr}
    sub r0, r0, #64
    b import_veneer_000288

@ File offset 0xe20.
.Lloc_000e20:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0xe24.
.type sub_000e24, %function
sub_000e24:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_detail_return_constant, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0xe2c.
.type sub_000e2c, %function
sub_000e2c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_detail_get_word_4, 8
#else
    ldr r0, [r0, #4]
    bx lr
#endif

@ File offset 0xe34.
.type sub_000e34, %function
sub_000e34:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_detail_return_1_at_000e34, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0xe3c.
.type sub_000e3c, %function
sub_000e3c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_detail_return_0_at_000e3c, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0xe44.
.type sub_000e44, %function
sub_000e44:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_detail_return_4_at_000e44, 8
#else
    mov r0, #4
    bx lr
#endif

@ File offset 0xe4c.
.type sub_000e4c, %function
sub_000e4c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_detail_return_1_at_000e34, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0xe54.
.type sub_000e54, %function
sub_000e54:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    ldr r0, [r0, #8]
    ldr r1, [r0, #8]
    mov r0, #12
    bl import_veneer_000198
    cmp r0, #0
    beq .Lloc_000e88
    add r4, r4, #4
    ldm r4, {r1, r2}
    pop {r4, lr}
    b .Lloc_0014bc

@ File offset 0xe88.
.Lloc_000e88:
    pop {r4, pc}

@ File offset 0xe8c.
.type sub_000e8c, %function
sub_000e8c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_detail_return_0_at_000e3c, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0xe94.
.type sub_000e94, %function
sub_000e94:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_detail_return_1_at_000e34, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0xe9c.
.type sub_000e9c, %function
sub_000e9c:
    push {r4, lr}
    ldr r0, [r0, #4]
    ldr r0, [r0, #8]
    ldr r1, [r0, #8]
    mov r0, #4
    bl import_veneer_000198
    cmp r0, #0
    beq .Lloc_000ec4
    ldr r1, .Lloc_000ec8
    str r1, [r0]

@ File offset 0xec4.
.Lloc_000ec4:
    pop {r4, pc}

@ File offset 0xec8.
.Lloc_000ec8:
    .fill 0x4, 1, 0x00

@ File offset 0xecc.
.type sub_000ecc, %function
sub_000ecc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_detail_return_1_at_000e34, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0xed4.
.type sub_000ed4, %function
sub_000ed4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_detail_return_1_at_000e34, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0xedc.
.type sub_000edc, %function
sub_000edc:
    push {r4, r5, r6, r7, r8, r9, lr}
    sub sp, sp, #28
    ldr r0, [r0, #4]
    ldr r0, [r0, #8]
    ldr r0, [r0, #8]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    mov r1, r0
    mov r0, #88
    bl import_veneer_000198
    cmp r0, #0
    mov r6, #0
    beq .Lloc_000f84
    ldr r1, .Lloc_000fa4
    mov r3, #3
    mov r2, #28
    bl import_veneer_000290
    mov r5, r0
    mov r0, #1
    strb r0, [r5, #85]
    mov r4, #0
    mov r8, #32
    mov r7, #4
    mov r9, #16
    strb r6, [r5, #84]

@ File offset 0xf44.
.Lloc_000f44:
    add r0, sp, #8
    strb r6, [sp]
    str r8, [sp, #4]
    stm r0, {r7, r9}
    rsb r0, r4, r4, lsl #3
    mov r1, sp
    add r0, r5, r0, lsl #2
    mov r2, #25
    str r7, [sp, #16]
    str r7, [sp, #20]
    strb r6, [sp, #24]
    bl import_veneer_000298
    add r4, r4, #1
    cmp r4, #3
    blt .Lloc_000f44
    mov r0, r5

@ File offset 0xf84.
.Lloc_000f84:
    mov r1, #10
    strb r1, [r0]
    mov r2, #2
    strb r1, [r0, #28]
    strb r2, [r0, #56]
    strb r6, [r0, #84]
    add sp, sp, #28
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0xfa4.
.Lloc_000fa4:
    .fill 0x4, 1, 0x00

@ File offset 0xfa8.
.type sub_000fa8, %function
sub_000fa8:
    ldr r2, .Lloc_000fc0
    add ip, r0, #4
    mov r3, #0
    str r2, [r0]
    stm ip, {r1, r3}
    bx lr

@ File offset 0xfc0.
.Lloc_000fc0:
    .fill 0x4, 1, 0x00

@ File offset 0xfc4.
.type sub_000fc4, %function
sub_000fc4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_detail_forward_at_000fc4, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0xfc8.
.type sub_000fc8, %function
sub_000fc8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_detail_empty_callback_at_000368, 4
#else
    bx lr
#endif

@ File offset 0xfcc.
.type sub_000fcc, %function
sub_000fcc:
    ldr r0, [r0, #84]
    mov r0, r0
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    mov r5, r1
    bl import_veneer_0002a0
    ldr r0, [r4, #8]
    mov r1, r5
    pop {r4, r5, r6, lr}
    b import_veneer_0002a0

@ File offset 0xff8.
.type sub_000ff8, %function
sub_000ff8:
    ldr r0, [r0, #84]
    mov r0, r0
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    bl import_veneer_0002a8
    ldr r0, [r4, #8]
    pop {r4, lr}
    b import_veneer_0002a8

@ File offset 0x101c.
.type sub_00101c, %function
sub_00101c:
    push {r4, r5, r6, lr}
    mov r5, r1
    ldr r1, .Lloc_0010a8
    mov r4, r0
    mov r0, #0
    str r0, [r4, #4]
    str r1, [r4]
    str r0, [r4, #8]
    str r0, [r4, #12]
    str r0, [r4, #16]
    ldr r1, [r5, #8]
    mov r0, #160
    bl import_veneer_000198
    ldr r6, .Lloc_0010ac
    cmp r0, #0
    beq .Lloc_001068
    mov r1, r5
    bl import_veneer_0002b0
    str r6, [r0]

@ File offset 0x1068.
.Lloc_001068:
    str r0, [r4, #4]
    ldr r1, [r5, #8]
    mov r0, #160
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    beq .Lloc_001090
    mov r1, r5
    bl import_veneer_0002b0
    str r6, [r0]

@ File offset 0x1090.
.Lloc_001090:
    ldr r1, [r4, #4]
    str r0, [r4, #8]
    str r0, [r4, #16]
    mov r0, r4
    str r1, [r4, #12]
    pop {r4, r5, r6, pc}

@ File offset 0x10a8.
.Lloc_0010a8:
    .fill 0x4, 1, 0x00

@ File offset 0x10ac.
.Lloc_0010ac:
    .fill 0x4, 1, 0x00

@ File offset 0x10b0.
.type sub_0010b0, %function
sub_0010b0:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r2, .Lloc_00110c
    ldr r1, [r0, #8]
    mov r5, #0
    str r2, [r0]
    cmp r1, #0
    beq .Lloc_0010e4
    ldr r0, [r1]
    ldr r2, [r0, #24]
    mov r0, r1
    blx r2
    str r5, [r4, #8]

@ File offset 0x10e4.
.Lloc_0010e4:
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_001100
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #4]

@ File offset 0x1100.
.Lloc_001100:
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_000188

@ File offset 0x110c.
.Lloc_00110c:
    .fill 0x4, 1, 0x00

@ File offset 0x1110.
.type sub_001110, %function
sub_001110:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #8]
    ldr r1, .Lloc_001164
    mov r5, #0
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_001140
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #8]

@ File offset 0x1140.
.Lloc_001140:
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_00115c
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #4]

@ File offset 0x115c.
.Lloc_00115c:
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x1164.
.Lloc_001164:
    .fill 0x4, 1, 0x00

@ File offset 0x1168.
.type sub_001168, %function
sub_001168:
    ldr r1, [r0, #80]
    ldr r2, [r0, #40]
    ldr r0, [r0, #88]
    mov r0, r0
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r6, r1
    ldr r5, [r1, #8]
    mov r7, r2
    mov r0, #164
    ldr r1, [r5, #8]
    bl import_veneer_000198
    cmp r0, #0
    beq .Lloc_0011ac
    mov r2, #0
    mov r1, r6
    bl import_veneer_0002b8

@ File offset 0x11ac.
.Lloc_0011ac:
    str r0, [r4, #4]
    ldr r1, [r5, #8]
    mov r0, #208
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    beq .Lloc_0011d8
    mov r3, r7
    mov r2, #0
    mov r1, r6
    bl import_veneer_0002c0

@ File offset 0x11d8.
.Lloc_0011d8:
    str r0, [r4, #8]
    ldr r1, [r5, #8]
    mov r0, #164
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    beq .Lloc_001200
    mov r2, #0
    mov r1, r6
    bl import_veneer_0002c8

@ File offset 0x1200.
.Lloc_001200:
    str r0, [r4, #12]
    ldr r1, [r5, #8]
    mov r0, #232
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    beq .Lloc_00122c
    mov r3, #3
    mov r2, #0
    mov r1, r6
    bl import_veneer_0002d0

@ File offset 0x122c.
.Lloc_00122c:
    str r0, [r4, #16]
    ldr r1, [r5, #8]
    mov r0, #172
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    beq .Lloc_001258
    mov r3, #3
    mov r2, #0
    mov r1, r6
    bl import_veneer_0002d8

@ File offset 0x1258.
.Lloc_001258:
    str r0, [r4, #20]
    ldr r1, [r5, #8]
    mov r0, #232
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    beq .Lloc_001284
    mov r3, #3
    mov r2, #0
    mov r1, r6
    bl import_veneer_0002e0

@ File offset 0x1284.
.Lloc_001284:
    str r0, [r4, #24]
    ldr r0, [r4, #4]
    mov r1, #1
    bl import_veneer_0002e8
    ldr r0, [r4, #8]
    mov r1, #1
    bl import_veneer_0002e8
    ldr r0, [r4, #12]
    mov r1, #1
    bl import_veneer_0002e8
    ldr r0, [r4, #16]
    mov r1, #1
    bl import_veneer_0002e8
    ldr r0, [r4, #20]
    mov r1, #1
    bl import_veneer_0002e8
    ldr r0, [r4, #24]
    pop {r4, r5, r6, r7, r8, lr}
    mov r1, #1
    b import_veneer_0002e8

@ File offset 0x12d4.
.type sub_0012d4, %function
sub_0012d4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_detail_indirect_dispatch_at_0012d4_uint32, 0xa0
    .set .Lloc_00136c, sub_0012d4 + 0x98
    .set .Lloc_001370, sub_0012d4 + 0x9c
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_00136c
    ldr r0, [r4, #8]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_00136c
    ldr r0, [r4, #12]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_00136c
    ldr r0, [r4, #16]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_00136c
    ldr r0, [r4, #20]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_00136c
    ldr r0, [r4, #24]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    beq .Lloc_001370

@ File offset 0x136c.
.Lloc_00136c:
    mov r0, #1

@ File offset 0x1370.
.Lloc_001370:
    pop {r4, pc}
#endif

@ File offset 0x1374.
.type sub_001374, %function
sub_001374:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_detail_write_fields_return_at_001374, 0x2c
    .set .Lloc_00139c, sub_001374 + 0x28
#else
    ldr r2, .Lloc_00139c
    mov r1, #0
    str r1, [r0, #4]
    str r2, [r0]
    str r1, [r0, #8]
    str r1, [r0, #12]
    str r1, [r0, #16]
    str r1, [r0, #20]
    str r1, [r0, #24]
    bx lr

@ File offset 0x139c.
.Lloc_00139c:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x13a0.
.type sub_0013a0, %function
sub_0013a0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_detail_release_result_at_0013a0, 0x10
#else
    push {r4, lr}
    bl sub_0013b0
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x13b0.
.type sub_0013b0, %function
sub_0013b0:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #24]
    ldr r1, .Lloc_001474
    mov r5, #0
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_0013e0
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #24]

@ File offset 0x13e0.
.Lloc_0013e0:
    ldr r0, [r4, #20]
    cmp r0, #0
    beq .Lloc_0013fc
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #20]

@ File offset 0x13fc.
.Lloc_0013fc:
    ldr r0, [r4, #16]
    cmp r0, #0
    beq .Lloc_001418
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #16]

@ File offset 0x1418.
.Lloc_001418:
    ldr r0, [r4, #12]
    cmp r0, #0
    beq .Lloc_001434
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #12]

@ File offset 0x1434.
.Lloc_001434:
    ldr r0, [r4, #8]
    cmp r0, #0
    beq .Lloc_001450
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #8]

@ File offset 0x1450.
.Lloc_001450:
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_00146c
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #4]

@ File offset 0x146c.
.Lloc_00146c:
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x1474.
.Lloc_001474:
    .fill 0x4, 1, 0x00

@ File offset 0x1478.
.type sub_001478, %function
sub_001478:
    cmp r1, #0
    push {r4, lr}
    ldr r1, [r0, #4]
    mov r4, r0
    mov r0, #0
    ldr r1, [r1, #8]
    ldr r1, [r1, #8]
    bne .Lloc_0014b8
    mov r0, #76
    bl import_veneer_000198
    cmp r0, #0
    beq .Lloc_0014b8
    add r4, r4, #4
    ldm r4, {r1, r2}
    pop {r4, lr}
    b .Lloc_000ca0

@ File offset 0x14b8.
.Lloc_0014b8:
    pop {r4, pc}

@ File offset 0x14bc.
.Lloc_0014bc:
    ldr r3, .Lloc_0014d0
    add ip, r0, #4
    str r3, [r0]
    stm ip, {r1, r2}
    bx lr

@ File offset 0x14d0.
.Lloc_0014d0:
    .fill 0x4, 1, 0x00

@ File offset 0x14d4.
.type sub_0014d4, %function
sub_0014d4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_detail_forward_at_0014d4, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x14d8.
.type sub_0014d8, %function
sub_0014d8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_detail_empty_callback_at_000368, 4
#else
    bx lr
#endif

@ File offset 0x14dc.
.type sub_0014dc, %function
sub_0014dc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_detail_return_minus_1_at_0014dc, 8
#else
    mvn r0, #0
    bx lr
#endif

@ File offset 0x14e4.
.type sub_0014e4, %function
sub_0014e4:
    push {r4, lr}
    ldr r0, [r0, #88]
    mov r4, #1
    cmp r0, #0
    beq .Lloc_001504
    bl sub_0012d4
    cmp r0, #0
    movne r4, #0

@ File offset 0x1504.
.Lloc_001504:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x150c.
.type sub_00150c, %function
sub_00150c:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #12]
    mov r1, #1
    bl import_veneer_0002f0
    ldr r3, [r4, #32]
    mov r2, r0
    mov r1, #43
    mov r0, r3
    bl import_veneer_0002f8
    ldr r0, [r4, #12]
    mov r1, #2
    bl import_veneer_0002f0
    ldr r3, [r4, #32]
    mov r2, r0
    mov r1, #44
    mov r0, r3
    bl import_veneer_0002f8
    ldr r1, [r4, #32]!
    ldr r0, [r4, #48]
    str r1, [r0, #48]
    pop {r4, pc}

@ File offset 0x1564.
.type sub_001564, %function
sub_001564:
    push {r4, r5, r6, r7, lr}
    sub sp, sp, #12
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
    bl import_veneer_000300
    mov r0, #10
    bl import_veneer_000308
    mov r7, #0
    add r1, sp, #4
    str r7, [sp]
    stm r1, {r5, r6}
    mov r2, r0
    ldr ip, [r4, #12]
    mov r3, #43
    mov r1, #1
    mov r0, ip
    bl import_veneer_000300
    mov r0, #10
    bl import_veneer_000308
    add r1, sp, #4
    str r7, [sp]
    stm r1, {r5, r6}
    mov r2, r0
    ldr ip, [r4, #12]
    mov r3, #44
    mov r1, #2
    mov r0, ip
    bl import_veneer_000300
    add r0, sp, #4
    str r5, [sp]
    stm r0, {r5, r6}
    mov r3, #0
    ldr r0, [r4, #12]
    mov r2, #76
    mov r1, #3
    bl import_veneer_000300
    add sp, sp, #12
    pop {r4, r5, r6, r7, pc}

@ File offset 0x161c.
.type sub_00161c, %function
sub_00161c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r5, [r1, #8]
    str r1, [r0, #80]
    mov r6, r2
    mov r0, #20
    ldr r1, [r5, #8]
    bl import_veneer_000198
    cmp r0, #0
    movne r1, r5
    blne sub_00101c
    str r0, [r4, #84]
    ldr r1, [r5, #8]
    mov r0, #28
    bl import_veneer_000198
    cmp r0, #0
    blne sub_001374
    str r0, [r4, #88]
    ldr r1, [r5, #8]
    mov r0, #12
    bl import_veneer_000198
    cmp r0, #0
    beq .Lloc_001684
    add r1, r4, #84
    ldm r1, {r1, r2}
    bl sub_0017dc

@ File offset 0x1684.
.Lloc_001684:
    str r0, [r4, #92]
    str r0, [r6, #8]
    mov r1, r6
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_000310

@ File offset 0x169c.
.type sub_00169c, %function
sub_00169c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_detail_write_fields_return_at_00169c, 0x2c
    .set .Lloc_0016c4, sub_00169c + 0x28
#else
    push {r4, lr}
    bl import_veneer_000318
    ldr r2, .Lloc_0016c4
    mov r1, #0
    str r1, [r0, #80]
    str r2, [r0]
    str r1, [r0, #84]
    str r1, [r0, #88]
    str r1, [r0, #92]
    pop {r4, pc}

@ File offset 0x16c4.
.Lloc_0016c4:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x16c8.
.type sub_0016c8, %function
sub_0016c8:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r2, .Lloc_001754
    ldr r1, [r0, #84]
    str r2, [r0]
    cmp r1, #0
    movne r0, r1
    blne sub_001bd0
    ldr r0, [r4, #92]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_001708
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #92]

@ File offset 0x1708.
.Lloc_001708:
    ldr r0, [r4, #88]
    cmp r0, #0
    beq .Lloc_001724
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #88]

@ File offset 0x1724.
.Lloc_001724:
    ldr r0, [r4, #84]
    cmp r0, #0
    beq .Lloc_001740
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #84]

@ File offset 0x1740.
.Lloc_001740:
    mov r0, r4
    bl import_veneer_000320
    pop {r4, r5, r6, lr}
    nop {0}
    b import_veneer_000188

@ File offset 0x1754.
.Lloc_001754:
    .fill 0x4, 1, 0x00

@ File offset 0x1758.
.type sub_001758, %function
sub_001758:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #84]
    ldr r1, .Lloc_0017d8
    cmp r0, #0
    str r1, [r4]
    blne sub_001bd0
    ldr r0, [r4, #92]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_001794
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #92]

@ File offset 0x1794.
.Lloc_001794:
    ldr r0, [r4, #88]
    cmp r0, #0
    beq .Lloc_0017b0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #88]

@ File offset 0x17b0.
.Lloc_0017b0:
    ldr r0, [r4, #84]
    cmp r0, #0
    beq .Lloc_0017cc
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #84]

@ File offset 0x17cc.
.Lloc_0017cc:
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_000320

@ File offset 0x17d8.
.Lloc_0017d8:
    .fill 0x4, 1, 0x00

@ File offset 0x17dc.
.type sub_0017dc, %function
sub_0017dc:
    ldr r3, .Lloc_0017f0
    add ip, r0, #4
    str r3, [r0]
    stm ip, {r1, r2}
    bx lr

@ File offset 0x17f0.
.Lloc_0017f0:
    .fill 0x4, 1, 0x00

@ File offset 0x17f4.
.type sub_0017f4, %function
sub_0017f4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_detail_forward_at_0017f4, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x17f8.
.type sub_0017f8, %function
sub_0017f8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_detail_empty_callback_at_000368, 4
#else
    bx lr
#endif

@ File offset 0x17fc.
.type sub_0017fc, %function
sub_0017fc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_detail_return_0_at_000e3c, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x1804.
.type sub_001804, %function
sub_001804:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_detail_forward_at_001804, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x1808.
.type sub_001808, %function
sub_001808:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_detail_empty_callback_at_000368, 4
#else
    bx lr
#endif

@ File offset 0x180c.
.type sub_00180c, %function
sub_00180c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_detail_forward_at_00180c, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x1810.
.type sub_001810, %function
sub_001810:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_detail_empty_callback_at_000368, 4
#else
    bx lr
#endif

@ File offset 0x1814.
.type sub_001814, %function
sub_001814:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_detail_forward_at_001814, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x1818.
.type sub_001818, %function
sub_001818:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_detail_empty_callback_at_000368, 4
#else
    bx lr
#endif

@ File offset 0x181c.
.type sub_00181c, %function
sub_00181c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_detail_empty_callback_at_000368, 4
#else
    bx lr
#endif

@ File offset 0x1820.
.type sub_001820, %function
sub_001820:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_detail_release_result_at_001820, 0x10
#else
    push {r4, lr}
    bl import_veneer_000328
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x1830.
.type sub_001830, %function
sub_001830:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_detail_forward_at_001830, 0x4
#else
    b import_veneer_000328
#endif

@ File offset 0x1834.
.type sub_001834, %function
sub_001834:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_detail_empty_callback_at_000368, 4
#else
    bx lr
#endif

@ File offset 0x1838.
.type sub_001838, %function
sub_001838:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_detail_empty_callback_at_000368, 4
#else
    bx lr
#endif

@ File offset 0x183c.
.type sub_00183c, %function
sub_00183c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_detail_empty_callback_at_000368, 4
#else
    bx lr
#endif

@ File offset 0x1840.
.type sub_001840, %function
sub_001840:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_detail_empty_callback_at_000368, 4
#else
    bx lr
#endif

@ File offset 0x1844.
.type sub_001844, %function
sub_001844:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_detail_empty_callback_at_000368, 4
#else
    bx lr
#endif

@ File offset 0x1848.
.type sub_001848, %function
sub_001848:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_detail_return_1_at_000e34, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x1850.
.type sub_001850, %function
sub_001850:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_detail_return_1_at_000e34, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x1858.
.type sub_001858, %function
sub_001858:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_detail_empty_callback_at_000368, 4
#else
    bx lr
#endif

@ File offset 0x185c.
.type sub_00185c, %function
sub_00185c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_detail_empty_callback_at_000368, 4
#else
    bx lr
#endif

@ File offset 0x1860.
.type sub_001860, %function
sub_001860:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_detail_empty_callback_at_000368, 4
#else
    bx lr
#endif

@ File offset 0x1864.
.type sub_001864, %function
sub_001864:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_detail_empty_callback_at_000368, 4
#else
    bx lr
#endif

@ File offset 0x1868.
.type sub_001868, %function
sub_001868:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_detail_empty_callback_at_000368, 4
#else
    bx lr
#endif

@ File offset 0x186c.
.type sub_00186c, %function
sub_00186c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_detail_return_1_at_000e34, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x1874.
.type sub_001874, %function
sub_001874:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_detail_return_1_at_000e34, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x187c.
.type sub_00187c, %function
sub_00187c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_detail_empty_callback_at_000368, 4
#else
    bx lr
#endif

@ File offset 0x1880.
.type sub_001880, %function
sub_001880:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_detail_empty_callback_at_000368, 4
#else
    bx lr
#endif

@ File offset 0x1884.
.type sub_001884, %function
sub_001884:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_detail_empty_callback_at_000368, 4
#else
    bx lr
#endif

@ File offset 0x1888.
.type sub_001888, %function
sub_001888:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_detail_return_0_at_000e3c, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x1890.
.type sub_001890, %function
sub_001890:
    push {r4}
    mov r4, #4
    mov ip, #8
    str r4, [r1]
    mov r0, #64
    str ip, [r2]
    str r0, [r3]
    pop {r4}
    bx lr

@ File offset 0x18b4.
.type sub_0018b4, %function
sub_0018b4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_detail_return_1_at_000e34, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x18bc.
.type sub_0018bc, %function
sub_0018bc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_detail_return_0_at_000e3c, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x18c4.
.type sub_0018c4, %function
sub_0018c4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_detail_return_1_at_000e34, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x18cc.
.type sub_0018cc, %function
sub_0018cc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_detail_return_0_at_000e3c, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x18d4.
.type sub_0018d4, %function
sub_0018d4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_detail_initialize_scenegraph_at_0018d4, 0x2c0
    .set .Lloc_001938, sub_0018d4 + 0x64
    .set .Lloc_001968, sub_0018d4 + 0x94
    .set .Lloc_001990, sub_0018d4 + 0xbc
    .set .Lloc_0019e4, sub_0018d4 + 0x110
    .set .Lloc_001a14, sub_0018d4 + 0x140
    .set .Lloc_001a3c, sub_0018d4 + 0x168
    .set .Lloc_001a90, sub_0018d4 + 0x1bc
    .set .Lloc_001ac0, sub_0018d4 + 0x1ec
    .set .Lloc_001af0, sub_0018d4 + 0x21c
    .set .Lliteral_001af8, sub_0018d4 + 0x224
    .set .Lliteral_001afc, sub_0018d4 + 0x228
    .set .Lloc_001b00, sub_0018d4 + 0x22c
    .set .Lloc_001b04, sub_0018d4 + 0x230
    .set .Lloc_001b08, sub_0018d4 + 0x234
    .set .Lloc_001b0c, sub_0018d4 + 0x238
    .set .Ldata_001b10, sub_0018d4 + 0x23c
    .set .Lloc_001b20, sub_0018d4 + 0x24c
    .set .Lloc_001b24, sub_0018d4 + 0x250
    .set .Lloc_001b28, sub_0018d4 + 0x254
    .set .Lloc_001b2c, sub_0018d4 + 0x258
    .set .Ldata_001b30, sub_0018d4 + 0x25c
    .set .Lloc_001b4c, sub_0018d4 + 0x278
    .set .Lloc_001b50, sub_0018d4 + 0x27c
    .set .Lloc_001b54, sub_0018d4 + 0x280
    .set .Lloc_001b58, sub_0018d4 + 0x284
    .set .Ldata_001b5c, sub_0018d4 + 0x288
    .set .Lloc_001b90, sub_0018d4 + 0x2bc
#else
    ldr r0, .Lloc_001b00
    vldr s0, .Lliteral_001af8
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_001b04
    ldr r4, .Lliteral_001afc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001990
    ldr r0, .Lloc_001b04
    bl import_veneer_000330
    cmp r0, #0
    beq .Lloc_001990
    ldr r0, .Lloc_001b08
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001968
    ldr r0, .Lloc_001b08
    bl import_veneer_000330
    cmp r0, #0
    beq .Lloc_001968
    ldr r1, .Lloc_001b0c
    add r0, pc, #472  @ .Ldata_001b10
    str r4, [r1]

@ File offset 0x1938.
.Lloc_001938:
    ldr r2, [r1]
    ldr r3, .Lliteral_001afc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_001938
    ldr r0, .Lloc_001b08
    bl import_veneer_000338

@ File offset 0x1968.
.Lloc_001968:
    ldr r0, .Lloc_001b0c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000340
    ldr r0, .Lloc_001b20
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_001b04
    bl import_veneer_000338

@ File offset 0x1990.
.Lloc_001990:
    ldr r0, .Lloc_001b24
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001a3c
    ldr r0, .Lloc_001b24
    bl import_veneer_000330
    cmp r0, #0
    nop {0}
    beq .Lloc_001a3c
    ldr r0, .Lloc_001b28
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001a14
    ldr r0, .Lloc_001b28
    bl import_veneer_000330
    cmp r0, #0
    nop {0}
    beq .Lloc_001a14
    ldr r1, .Lloc_001b2c
    add r0, pc, #332  @ .Ldata_001b30
    str r4, [r1]

@ File offset 0x19e4.
.Lloc_0019e4:
    ldr r2, [r1]
    ldr r3, .Lliteral_001afc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0019e4
    ldr r0, .Lloc_001b28
    bl import_veneer_000338

@ File offset 0x1a14.
.Lloc_001a14:
    ldr r0, .Lloc_001b2c
    ldr r1, .Lloc_001b20
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000340
    ldr r0, .Lloc_001b4c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_001b24
    bl import_veneer_000338

@ File offset 0x1a3c.
.Lloc_001a3c:
    ldr r0, .Lloc_001b50
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001af0
    ldr r0, .Lloc_001b50
    bl import_veneer_000330
    cmp r0, #0
    nop {0}
    beq .Lloc_001af0
    ldr r0, .Lloc_001b54
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001ac0
    ldr r0, .Lloc_001b54
    bl import_veneer_000330
    cmp r0, #0
    nop {0}
    beq .Lloc_001ac0
    ldr r1, .Lloc_001b58
    add r0, pc, #204  @ .Ldata_001b5c
    str r4, [r1]

@ File offset 0x1a90.
.Lloc_001a90:
    ldr r2, [r1]
    ldr r3, .Lliteral_001afc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_001a90
    ldr r0, .Lloc_001b54
    bl import_veneer_000338

@ File offset 0x1ac0.
.Lloc_001ac0:
    ldr r0, .Lloc_001b58
    ldr r1, .Lloc_001b4c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000340
    ldr r0, .Lloc_001b90
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_001b50
    pop {r4, lr}
    b import_veneer_000338

@ File offset 0x1af0.
.Lloc_001af0:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x1af8.
.Lliteral_001af8:
    .word 0x3f32b8c3

@ File offset 0x1afc.
.Lliteral_001afc:
    .word 0x01000193

@ File offset 0x1b00.
.Lloc_001b00:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x1b04.
.Lloc_001b04:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x1b08.
.Lloc_001b08:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x1b0c.
.Lloc_001b0c:
    .fill 0x4, 1, 0x00

@ File offset 0x1b10.
.Ldata_001b10:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x1b20.
.Lloc_001b20:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x1b24.
.Lloc_001b24:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x1b28.
.Lloc_001b28:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x1b2c.
.Lloc_001b2c:
    .fill 0x4, 1, 0x00

@ File offset 0x1b30.
.Ldata_001b30:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x1b4c.
.Lloc_001b4c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x1b50.
.Lloc_001b50:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x1b54.
.Lloc_001b54:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x1b58.
.Lloc_001b58:
    .fill 0x4, 1, 0x00

@ File offset 0x1b5c.
.Ldata_001b5c:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x1b90.
.Lloc_001b90:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x1b94.
.type sub_001b94, %function
sub_001b94:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_detail_forward_at_001b94, 0x4
#else
    b import_veneer_000248
#endif

@ File offset 0x1b98.
.type sub_001b98, %function
sub_001b98:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_detail_call_and_return_value_at_001b98, 0x1c
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #16]
    mov r5, r1
    bl import_veneer_000348
    str r5, [r4, #16]
    pop {r4, r5, r6, pc}
#endif

@ File offset 0x1bb4.
.type sub_001bb4, %function
sub_001bb4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_detail_call_and_return_value_at_001bb4, 0x1c
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #12]
    mov r5, r1
    bl import_veneer_000348
    str r5, [r4, #12]
    pop {r4, r5, r6, pc}
#endif

@ File offset 0x1bd0.
.type sub_001bd0, %function
sub_001bd0:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    ldr r1, [r4, #12]
    cmp r0, r1
    beq .Lloc_001c18

@ File offset 0x1be8.
.Lloc_001be8:
    mov r0, r1
    bl import_veneer_000350
    movs r5, r0
    nop {0}
    beq .Lloc_001c08
    ldr r0, [r4, #12]
    bl import_veneer_000358
    str r5, [r4, #12]

@ File offset 0x1c08.
.Lloc_001c08:
    ldr r0, [r4, #4]
    ldr r1, [r4, #12]
    cmp r0, r1
    bne .Lloc_001be8

@ File offset 0x1c18.
.Lloc_001c18:
    ldr r0, [r4, #8]
    ldr r1, [r4, #16]
    cmp r0, r1
    beq .Lloc_001c58

@ File offset 0x1c28.
.Lloc_001c28:
    mov r0, r1
    bl import_veneer_000350
    movs r5, r0
    nop {0}
    beq .Lloc_001c48
    ldr r0, [r4, #16]
    bl import_veneer_000358
    str r5, [r4, #16]

@ File offset 0x1c48.
.Lloc_001c48:
    ldr r0, [r4, #8]
    ldr r1, [r4, #16]
    cmp r0, r1
    bne .Lloc_001c28

@ File offset 0x1c58.
.Lloc_001c58:
    pop {r4, r5, r6, pc}

@ File offset 0x1c5c.
.type sub_001c5c, %function
sub_001c5c:
    push {r4, lr}
    mov r4, r0
    bl import_veneer_000360
    ldr r0, [r4, #44]
    pop {r4, lr}
    mov r0, r0

@ File offset 0x1c74.
.type sub_001c74, %function
sub_001c74:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_detail_call_sequence_at_001c74_uint32, 0x54
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    mov r1, #0
    bl import_veneer_0001c0
    ldr r0, [r4, #8]
    mov r1, #0
    bl import_veneer_0001c0
    ldr r0, [r4, #12]
    mov r1, #0
    bl import_veneer_0001c0
    ldr r0, [r4, #16]
    mov r1, #0
    bl import_veneer_0001c0
    ldr r0, [r4, #20]
    mov r1, #0
    bl import_veneer_0001c0
    ldr r0, [r4, #24]
    pop {r4, lr}
    mov r1, #0
    b import_veneer_0001c0
#endif

@ File offset 0x1cc8.
.type sub_001cc8, %function
sub_001cc8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_detail_call_and_return_at_001cc8_uint32, 0x28
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #16]
    mov r5, r1
    bl import_veneer_000348
    mov r0, r5
    str r5, [r4, #16]
    pop {r4, r5, r6, lr}
    mov r1, #1
    b import_veneer_0001c0
#endif

@ File offset 0x1cf0.
.type sub_001cf0, %function
sub_001cf0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_detail_call_sequence_at_001cf0_uint32, 0x28
    .set .Lloc_001d14, sub_001cf0 + 0x24
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #16]
    bl import_veneer_000350
    movs r5, r0
    beq .Lloc_001d14
    ldr r0, [r4, #16]
    bl import_veneer_000358
    str r5, [r4, #16]

@ File offset 0x1d14.
.Lloc_001d14:
    pop {r4, r5, r6, pc}
#endif

@ File offset 0x1d18.
.type sub_001d18, %function
sub_001d18:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_detail_initialize_scenegraph_at_001d18, 0x2c0
    .set .Lloc_001d7c, sub_001d18 + 0x64
    .set .Lloc_001dac, sub_001d18 + 0x94
    .set .Lloc_001dd4, sub_001d18 + 0xbc
    .set .Lloc_001e28, sub_001d18 + 0x110
    .set .Lloc_001e58, sub_001d18 + 0x140
    .set .Lloc_001e80, sub_001d18 + 0x168
    .set .Lloc_001ed4, sub_001d18 + 0x1bc
    .set .Lloc_001f04, sub_001d18 + 0x1ec
    .set .Lloc_001f34, sub_001d18 + 0x21c
    .set .Lliteral_001f3c, sub_001d18 + 0x224
    .set .Lliteral_001f40, sub_001d18 + 0x228
    .set .Lloc_001f44, sub_001d18 + 0x22c
    .set .Lloc_001f48, sub_001d18 + 0x230
    .set .Lloc_001f4c, sub_001d18 + 0x234
    .set .Lloc_001f50, sub_001d18 + 0x238
    .set .Ldata_001f54, sub_001d18 + 0x23c
    .set .Lloc_001f64, sub_001d18 + 0x24c
    .set .Lloc_001f68, sub_001d18 + 0x250
    .set .Lloc_001f6c, sub_001d18 + 0x254
    .set .Lloc_001f70, sub_001d18 + 0x258
    .set .Ldata_001f74, sub_001d18 + 0x25c
    .set .Lloc_001f90, sub_001d18 + 0x278
    .set .Lloc_001f94, sub_001d18 + 0x27c
    .set .Lloc_001f98, sub_001d18 + 0x280
    .set .Lloc_001f9c, sub_001d18 + 0x284
    .set .Ldata_001fa0, sub_001d18 + 0x288
    .set .Lloc_001fd4, sub_001d18 + 0x2bc
#else
    ldr r0, .Lloc_001f44
    vldr s0, .Lliteral_001f3c
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_001f48
    ldr r4, .Lliteral_001f40
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001dd4
    ldr r0, .Lloc_001f48
    bl import_veneer_000330
    cmp r0, #0
    beq .Lloc_001dd4
    ldr r0, .Lloc_001f4c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001dac
    ldr r0, .Lloc_001f4c
    bl import_veneer_000330
    cmp r0, #0
    beq .Lloc_001dac
    ldr r1, .Lloc_001f50
    add r0, pc, #472  @ .Ldata_001f54
    str r4, [r1]

@ File offset 0x1d7c.
.Lloc_001d7c:
    ldr r2, [r1]
    ldr r3, .Lliteral_001f40
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_001d7c
    ldr r0, .Lloc_001f4c
    bl import_veneer_000338

@ File offset 0x1dac.
.Lloc_001dac:
    ldr r0, .Lloc_001f50
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000340
    ldr r0, .Lloc_001f64
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_001f48
    bl import_veneer_000338

@ File offset 0x1dd4.
.Lloc_001dd4:
    ldr r0, .Lloc_001f68
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001e80
    ldr r0, .Lloc_001f68
    bl import_veneer_000330
    cmp r0, #0
    nop {0}
    beq .Lloc_001e80
    ldr r0, .Lloc_001f6c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001e58
    ldr r0, .Lloc_001f6c
    bl import_veneer_000330
    cmp r0, #0
    nop {0}
    beq .Lloc_001e58
    ldr r1, .Lloc_001f70
    add r0, pc, #332  @ .Ldata_001f74
    str r4, [r1]

@ File offset 0x1e28.
.Lloc_001e28:
    ldr r2, [r1]
    ldr r3, .Lliteral_001f40
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_001e28
    ldr r0, .Lloc_001f6c
    bl import_veneer_000338

@ File offset 0x1e58.
.Lloc_001e58:
    ldr r0, .Lloc_001f70
    ldr r1, .Lloc_001f64
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000340
    ldr r0, .Lloc_001f90
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_001f68
    bl import_veneer_000338

@ File offset 0x1e80.
.Lloc_001e80:
    ldr r0, .Lloc_001f94
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001f34
    ldr r0, .Lloc_001f94
    bl import_veneer_000330
    cmp r0, #0
    nop {0}
    beq .Lloc_001f34
    ldr r0, .Lloc_001f98
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001f04
    ldr r0, .Lloc_001f98
    bl import_veneer_000330
    cmp r0, #0
    nop {0}
    beq .Lloc_001f04
    ldr r1, .Lloc_001f9c
    add r0, pc, #204  @ .Ldata_001fa0
    str r4, [r1]

@ File offset 0x1ed4.
.Lloc_001ed4:
    ldr r2, [r1]
    ldr r3, .Lliteral_001f40
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_001ed4
    ldr r0, .Lloc_001f98
    bl import_veneer_000338

@ File offset 0x1f04.
.Lloc_001f04:
    ldr r0, .Lloc_001f9c
    ldr r1, .Lloc_001f90
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000340
    ldr r0, .Lloc_001fd4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_001f94
    pop {r4, lr}
    b import_veneer_000338

@ File offset 0x1f34.
.Lloc_001f34:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x1f3c.
.Lliteral_001f3c:
    .word 0x3f32b8c3

@ File offset 0x1f40.
.Lliteral_001f40:
    .word 0x01000193

@ File offset 0x1f44.
.Lloc_001f44:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x1f48.
.Lloc_001f48:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x1f4c.
.Lloc_001f4c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x1f50.
.Lloc_001f50:
    .fill 0x4, 1, 0x00

@ File offset 0x1f54.
.Ldata_001f54:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x1f64.
.Lloc_001f64:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x1f68.
.Lloc_001f68:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x1f6c.
.Lloc_001f6c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x1f70.
.Lloc_001f70:
    .fill 0x4, 1, 0x00

@ File offset 0x1f74.
.Ldata_001f74:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x1f90.
.Lloc_001f90:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x1f94.
.Lloc_001f94:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x1f98.
.Lloc_001f98:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x1f9c.
.Lloc_001f9c:
    .fill 0x4, 1, 0x00

@ File offset 0x1fa0.
.Ldata_001fa0:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x1fd4.
.Lloc_001fd4:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x1fd8.
.type sub_001fd8, %function
sub_001fd8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_detail_initialize_scenegraph_at_001fd8, 0x2c0
    .set .Lloc_00203c, sub_001fd8 + 0x64
    .set .Lloc_00206c, sub_001fd8 + 0x94
    .set .Lloc_002094, sub_001fd8 + 0xbc
    .set .Lloc_0020e8, sub_001fd8 + 0x110
    .set .Lloc_002118, sub_001fd8 + 0x140
    .set .Lloc_002140, sub_001fd8 + 0x168
    .set .Lloc_002194, sub_001fd8 + 0x1bc
    .set .Lloc_0021c4, sub_001fd8 + 0x1ec
    .set .Lloc_0021f4, sub_001fd8 + 0x21c
    .set .Lliteral_0021fc, sub_001fd8 + 0x224
    .set .Lliteral_002200, sub_001fd8 + 0x228
    .set .Lloc_002204, sub_001fd8 + 0x22c
    .set .Lloc_002208, sub_001fd8 + 0x230
    .set .Lloc_00220c, sub_001fd8 + 0x234
    .set .Lloc_002210, sub_001fd8 + 0x238
    .set .Ldata_002214, sub_001fd8 + 0x23c
    .set .Lloc_002224, sub_001fd8 + 0x24c
    .set .Lloc_002228, sub_001fd8 + 0x250
    .set .Lloc_00222c, sub_001fd8 + 0x254
    .set .Lloc_002230, sub_001fd8 + 0x258
    .set .Ldata_002234, sub_001fd8 + 0x25c
    .set .Lloc_002250, sub_001fd8 + 0x278
    .set .Lloc_002254, sub_001fd8 + 0x27c
    .set .Lloc_002258, sub_001fd8 + 0x280
    .set .Lloc_00225c, sub_001fd8 + 0x284
    .set .Ldata_002260, sub_001fd8 + 0x288
    .set .Lloc_002294, sub_001fd8 + 0x2bc
#else
    ldr r0, .Lloc_002204
    vldr s0, .Lliteral_0021fc
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_002208
    ldr r4, .Lliteral_002200
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002094
    ldr r0, .Lloc_002208
    bl import_veneer_000330
    cmp r0, #0
    beq .Lloc_002094
    ldr r0, .Lloc_00220c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00206c
    ldr r0, .Lloc_00220c
    bl import_veneer_000330
    cmp r0, #0
    beq .Lloc_00206c
    ldr r1, .Lloc_002210
    add r0, pc, #472  @ .Ldata_002214
    str r4, [r1]

@ File offset 0x203c.
.Lloc_00203c:
    ldr r2, [r1]
    ldr r3, .Lliteral_002200
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00203c
    ldr r0, .Lloc_00220c
    bl import_veneer_000338

@ File offset 0x206c.
.Lloc_00206c:
    ldr r0, .Lloc_002210
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000340
    ldr r0, .Lloc_002224
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002208
    bl import_veneer_000338

@ File offset 0x2094.
.Lloc_002094:
    ldr r0, .Lloc_002228
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002140
    ldr r0, .Lloc_002228
    bl import_veneer_000330
    cmp r0, #0
    nop {0}
    beq .Lloc_002140
    ldr r0, .Lloc_00222c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002118
    ldr r0, .Lloc_00222c
    bl import_veneer_000330
    cmp r0, #0
    nop {0}
    beq .Lloc_002118
    ldr r1, .Lloc_002230
    add r0, pc, #332  @ .Ldata_002234
    str r4, [r1]

@ File offset 0x20e8.
.Lloc_0020e8:
    ldr r2, [r1]
    ldr r3, .Lliteral_002200
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0020e8
    ldr r0, .Lloc_00222c
    bl import_veneer_000338

@ File offset 0x2118.
.Lloc_002118:
    ldr r0, .Lloc_002230
    ldr r1, .Lloc_002224
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000340
    ldr r0, .Lloc_002250
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002228
    bl import_veneer_000338

@ File offset 0x2140.
.Lloc_002140:
    ldr r0, .Lloc_002254
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0021f4
    ldr r0, .Lloc_002254
    bl import_veneer_000330
    cmp r0, #0
    nop {0}
    beq .Lloc_0021f4
    ldr r0, .Lloc_002258
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0021c4
    ldr r0, .Lloc_002258
    bl import_veneer_000330
    cmp r0, #0
    nop {0}
    beq .Lloc_0021c4
    ldr r1, .Lloc_00225c
    add r0, pc, #204  @ .Ldata_002260
    str r4, [r1]

@ File offset 0x2194.
.Lloc_002194:
    ldr r2, [r1]
    ldr r3, .Lliteral_002200
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002194
    ldr r0, .Lloc_002258
    bl import_veneer_000338

@ File offset 0x21c4.
.Lloc_0021c4:
    ldr r0, .Lloc_00225c
    ldr r1, .Lloc_002250
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000340
    ldr r0, .Lloc_002294
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_002254
    pop {r4, lr}
    b import_veneer_000338

@ File offset 0x21f4.
.Lloc_0021f4:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x21fc.
.Lliteral_0021fc:
    .word 0x3f32b8c3

@ File offset 0x2200.
.Lliteral_002200:
    .word 0x01000193

@ File offset 0x2204.
.Lloc_002204:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x2208.
.Lloc_002208:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x220c.
.Lloc_00220c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x2210.
.Lloc_002210:
    .fill 0x4, 1, 0x00

@ File offset 0x2214.
.Ldata_002214:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x2224.
.Lloc_002224:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x2228.
.Lloc_002228:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x222c.
.Lloc_00222c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x2230.
.Lloc_002230:
    .fill 0x4, 1, 0x00

@ File offset 0x2234.
.Ldata_002234:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x2250.
.Lloc_002250:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x2254.
.Lloc_002254:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x2258.
.Lloc_002258:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x225c.
.Lloc_00225c:
    .fill 0x4, 1, 0x00

@ File offset 0x2260.
.Ldata_002260:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x2294.
.Lloc_002294:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x2298.
.type sub_002298, %function
sub_002298:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_detail_initialize_scenegraph_at_002298, 0x2c0
    .set .Lloc_0022fc, sub_002298 + 0x64
    .set .Lloc_00232c, sub_002298 + 0x94
    .set .Lloc_002354, sub_002298 + 0xbc
    .set .Lloc_0023a8, sub_002298 + 0x110
    .set .Lloc_0023d8, sub_002298 + 0x140
    .set .Lloc_002400, sub_002298 + 0x168
    .set .Lloc_002454, sub_002298 + 0x1bc
    .set .Lloc_002484, sub_002298 + 0x1ec
    .set .Lloc_0024b4, sub_002298 + 0x21c
    .set .Lliteral_0024bc, sub_002298 + 0x224
    .set .Lliteral_0024c0, sub_002298 + 0x228
    .set .Lloc_0024c4, sub_002298 + 0x22c
    .set .Lloc_0024c8, sub_002298 + 0x230
    .set .Lloc_0024cc, sub_002298 + 0x234
    .set .Lloc_0024d0, sub_002298 + 0x238
    .set .Ldata_0024d4, sub_002298 + 0x23c
    .set .Lloc_0024e4, sub_002298 + 0x24c
    .set .Lloc_0024e8, sub_002298 + 0x250
    .set .Lloc_0024ec, sub_002298 + 0x254
    .set .Lloc_0024f0, sub_002298 + 0x258
    .set .Ldata_0024f4, sub_002298 + 0x25c
    .set .Lloc_002510, sub_002298 + 0x278
    .set .Lloc_002514, sub_002298 + 0x27c
    .set .Lloc_002518, sub_002298 + 0x280
    .set .Lloc_00251c, sub_002298 + 0x284
    .set .Ldata_002520, sub_002298 + 0x288
    .set .Lloc_002554, sub_002298 + 0x2bc
#else
    ldr r0, .Lloc_0024c4
    vldr s0, .Lliteral_0024bc
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0024c8
    ldr r4, .Lliteral_0024c0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002354
    ldr r0, .Lloc_0024c8
    bl import_veneer_000330
    cmp r0, #0
    beq .Lloc_002354
    ldr r0, .Lloc_0024cc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00232c
    ldr r0, .Lloc_0024cc
    bl import_veneer_000330
    cmp r0, #0
    beq .Lloc_00232c
    ldr r1, .Lloc_0024d0
    add r0, pc, #472  @ .Ldata_0024d4
    str r4, [r1]

@ File offset 0x22fc.
.Lloc_0022fc:
    ldr r2, [r1]
    ldr r3, .Lliteral_0024c0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0022fc
    ldr r0, .Lloc_0024cc
    bl import_veneer_000338

@ File offset 0x232c.
.Lloc_00232c:
    ldr r0, .Lloc_0024d0
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000340
    ldr r0, .Lloc_0024e4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0024c8
    bl import_veneer_000338

@ File offset 0x2354.
.Lloc_002354:
    ldr r0, .Lloc_0024e8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002400
    ldr r0, .Lloc_0024e8
    bl import_veneer_000330
    cmp r0, #0
    nop {0}
    beq .Lloc_002400
    ldr r0, .Lloc_0024ec
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0023d8
    ldr r0, .Lloc_0024ec
    bl import_veneer_000330
    cmp r0, #0
    nop {0}
    beq .Lloc_0023d8
    ldr r1, .Lloc_0024f0
    add r0, pc, #332  @ .Ldata_0024f4
    str r4, [r1]

@ File offset 0x23a8.
.Lloc_0023a8:
    ldr r2, [r1]
    ldr r3, .Lliteral_0024c0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0023a8
    ldr r0, .Lloc_0024ec
    bl import_veneer_000338

@ File offset 0x23d8.
.Lloc_0023d8:
    ldr r0, .Lloc_0024f0
    ldr r1, .Lloc_0024e4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000340
    ldr r0, .Lloc_002510
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0024e8
    bl import_veneer_000338

@ File offset 0x2400.
.Lloc_002400:
    ldr r0, .Lloc_002514
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0024b4
    ldr r0, .Lloc_002514
    bl import_veneer_000330
    cmp r0, #0
    nop {0}
    beq .Lloc_0024b4
    ldr r0, .Lloc_002518
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002484
    ldr r0, .Lloc_002518
    bl import_veneer_000330
    cmp r0, #0
    nop {0}
    beq .Lloc_002484
    ldr r1, .Lloc_00251c
    add r0, pc, #204  @ .Ldata_002520
    str r4, [r1]

@ File offset 0x2454.
.Lloc_002454:
    ldr r2, [r1]
    ldr r3, .Lliteral_0024c0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002454
    ldr r0, .Lloc_002518
    bl import_veneer_000338

@ File offset 0x2484.
.Lloc_002484:
    ldr r0, .Lloc_00251c
    ldr r1, .Lloc_002510
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000340
    ldr r0, .Lloc_002554
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_002514
    pop {r4, lr}
    b import_veneer_000338

@ File offset 0x24b4.
.Lloc_0024b4:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x24bc.
.Lliteral_0024bc:
    .word 0x3f32b8c3

@ File offset 0x24c0.
.Lliteral_0024c0:
    .word 0x01000193

@ File offset 0x24c4.
.Lloc_0024c4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x24c8.
.Lloc_0024c8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x24cc.
.Lloc_0024cc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x24d0.
.Lloc_0024d0:
    .fill 0x4, 1, 0x00

@ File offset 0x24d4.
.Ldata_0024d4:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x24e4.
.Lloc_0024e4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x24e8.
.Lloc_0024e8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x24ec.
.Lloc_0024ec:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x24f0.
.Lloc_0024f0:
    .fill 0x4, 1, 0x00

@ File offset 0x24f4.
.Ldata_0024f4:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x2510.
.Lloc_002510:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x2514.
.Lloc_002514:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x2518.
.Lloc_002518:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x251c.
.Lloc_00251c:
    .fill 0x4, 1, 0x00

@ File offset 0x2520.
.Ldata_002520:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x2554.
.Lloc_002554:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x2558.
.type sub_002558, %function
sub_002558:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_detail_initialize_scenegraph_at_002558, 0x2c0
    .set .Lloc_0025bc, sub_002558 + 0x64
    .set .Lloc_0025ec, sub_002558 + 0x94
    .set .Lloc_002614, sub_002558 + 0xbc
    .set .Lloc_002668, sub_002558 + 0x110
    .set .Lloc_002698, sub_002558 + 0x140
    .set .Lloc_0026c0, sub_002558 + 0x168
    .set .Lloc_002714, sub_002558 + 0x1bc
    .set .Lloc_002744, sub_002558 + 0x1ec
    .set .Lloc_002774, sub_002558 + 0x21c
    .set .Lliteral_00277c, sub_002558 + 0x224
    .set .Lliteral_002780, sub_002558 + 0x228
    .set .Lloc_002784, sub_002558 + 0x22c
    .set .Lloc_002788, sub_002558 + 0x230
    .set .Lloc_00278c, sub_002558 + 0x234
    .set .Lloc_002790, sub_002558 + 0x238
    .set .Ldata_002794, sub_002558 + 0x23c
    .set .Lloc_0027a4, sub_002558 + 0x24c
    .set .Lloc_0027a8, sub_002558 + 0x250
    .set .Lloc_0027ac, sub_002558 + 0x254
    .set .Lloc_0027b0, sub_002558 + 0x258
    .set .Ldata_0027b4, sub_002558 + 0x25c
    .set .Lloc_0027d0, sub_002558 + 0x278
    .set .Lloc_0027d4, sub_002558 + 0x27c
    .set .Lloc_0027d8, sub_002558 + 0x280
    .set .Lloc_0027dc, sub_002558 + 0x284
    .set .Ldata_0027e0, sub_002558 + 0x288
    .set .Lloc_002814, sub_002558 + 0x2bc
#else
    ldr r0, .Lloc_002784
    vldr s0, .Lliteral_00277c
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_002788
    ldr r4, .Lliteral_002780
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002614
    ldr r0, .Lloc_002788
    bl import_veneer_000330
    cmp r0, #0
    beq .Lloc_002614
    ldr r0, .Lloc_00278c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0025ec
    ldr r0, .Lloc_00278c
    bl import_veneer_000330
    cmp r0, #0
    beq .Lloc_0025ec
    ldr r1, .Lloc_002790
    add r0, pc, #472  @ .Ldata_002794
    str r4, [r1]

@ File offset 0x25bc.
.Lloc_0025bc:
    ldr r2, [r1]
    ldr r3, .Lliteral_002780
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0025bc
    ldr r0, .Lloc_00278c
    bl import_veneer_000338

@ File offset 0x25ec.
.Lloc_0025ec:
    ldr r0, .Lloc_002790
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000340
    ldr r0, .Lloc_0027a4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002788
    bl import_veneer_000338

@ File offset 0x2614.
.Lloc_002614:
    ldr r0, .Lloc_0027a8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0026c0
    ldr r0, .Lloc_0027a8
    bl import_veneer_000330
    cmp r0, #0
    nop {0}
    beq .Lloc_0026c0
    ldr r0, .Lloc_0027ac
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002698
    ldr r0, .Lloc_0027ac
    bl import_veneer_000330
    cmp r0, #0
    nop {0}
    beq .Lloc_002698
    ldr r1, .Lloc_0027b0
    add r0, pc, #332  @ .Ldata_0027b4
    str r4, [r1]

@ File offset 0x2668.
.Lloc_002668:
    ldr r2, [r1]
    ldr r3, .Lliteral_002780
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002668
    ldr r0, .Lloc_0027ac
    bl import_veneer_000338

@ File offset 0x2698.
.Lloc_002698:
    ldr r0, .Lloc_0027b0
    ldr r1, .Lloc_0027a4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000340
    ldr r0, .Lloc_0027d0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0027a8
    bl import_veneer_000338

@ File offset 0x26c0.
.Lloc_0026c0:
    ldr r0, .Lloc_0027d4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002774
    ldr r0, .Lloc_0027d4
    bl import_veneer_000330
    cmp r0, #0
    nop {0}
    beq .Lloc_002774
    ldr r0, .Lloc_0027d8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002744
    ldr r0, .Lloc_0027d8
    bl import_veneer_000330
    cmp r0, #0
    nop {0}
    beq .Lloc_002744
    ldr r1, .Lloc_0027dc
    add r0, pc, #204  @ .Ldata_0027e0
    str r4, [r1]

@ File offset 0x2714.
.Lloc_002714:
    ldr r2, [r1]
    ldr r3, .Lliteral_002780
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002714
    ldr r0, .Lloc_0027d8
    bl import_veneer_000338

@ File offset 0x2744.
.Lloc_002744:
    ldr r0, .Lloc_0027dc
    ldr r1, .Lloc_0027d0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000340
    ldr r0, .Lloc_002814
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0027d4
    pop {r4, lr}
    b import_veneer_000338

@ File offset 0x2774.
.Lloc_002774:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x277c.
.Lliteral_00277c:
    .word 0x3f32b8c3

@ File offset 0x2780.
.Lliteral_002780:
    .word 0x01000193

@ File offset 0x2784.
.Lloc_002784:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x2788.
.Lloc_002788:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x278c.
.Lloc_00278c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x2790.
.Lloc_002790:
    .fill 0x4, 1, 0x00

@ File offset 0x2794.
.Ldata_002794:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x27a4.
.Lloc_0027a4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x27a8.
.Lloc_0027a8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x27ac.
.Lloc_0027ac:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x27b0.
.Lloc_0027b0:
    .fill 0x4, 1, 0x00

@ File offset 0x27b4.
.Ldata_0027b4:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x27d0.
.Lloc_0027d0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x27d4.
.Lloc_0027d4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x27d8.
.Lloc_0027d8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x27dc.
.Lloc_0027dc:
    .fill 0x4, 1, 0x00

@ File offset 0x27e0.
.Ldata_0027e0:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x2814.
.Lloc_002814:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x2818.
.type sub_002818, %function
sub_002818:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_detail_initialize_scenegraph_at_002818, 0x2c0
    .set .Lloc_00287c, sub_002818 + 0x64
    .set .Lloc_0028ac, sub_002818 + 0x94
    .set .Lloc_0028d4, sub_002818 + 0xbc
    .set .Lloc_002928, sub_002818 + 0x110
    .set .Lloc_002958, sub_002818 + 0x140
    .set .Lloc_002980, sub_002818 + 0x168
    .set .Lloc_0029d4, sub_002818 + 0x1bc
    .set .Lloc_002a04, sub_002818 + 0x1ec
    .set .Lloc_002a34, sub_002818 + 0x21c
    .set .Lliteral_002a3c, sub_002818 + 0x224
    .set .Lliteral_002a40, sub_002818 + 0x228
    .set .Lloc_002a44, sub_002818 + 0x22c
    .set .Lloc_002a48, sub_002818 + 0x230
    .set .Lloc_002a4c, sub_002818 + 0x234
    .set .Lloc_002a50, sub_002818 + 0x238
    .set .Ldata_002a54, sub_002818 + 0x23c
    .set .Lloc_002a64, sub_002818 + 0x24c
    .set .Lloc_002a68, sub_002818 + 0x250
    .set .Lloc_002a6c, sub_002818 + 0x254
    .set .Lloc_002a70, sub_002818 + 0x258
    .set .Ldata_002a74, sub_002818 + 0x25c
    .set .Lloc_002a90, sub_002818 + 0x278
    .set .Lloc_002a94, sub_002818 + 0x27c
    .set .Lloc_002a98, sub_002818 + 0x280
    .set .Lloc_002a9c, sub_002818 + 0x284
    .set .Ldata_002aa0, sub_002818 + 0x288
    .set .Lloc_002ad4, sub_002818 + 0x2bc
#else
    ldr r0, .Lloc_002a44
    vldr s0, .Lliteral_002a3c
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_002a48
    ldr r4, .Lliteral_002a40
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0028d4
    ldr r0, .Lloc_002a48
    bl import_veneer_000330
    cmp r0, #0
    beq .Lloc_0028d4
    ldr r0, .Lloc_002a4c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0028ac
    ldr r0, .Lloc_002a4c
    bl import_veneer_000330
    cmp r0, #0
    beq .Lloc_0028ac
    ldr r1, .Lloc_002a50
    add r0, pc, #472  @ .Ldata_002a54
    str r4, [r1]

@ File offset 0x287c.
.Lloc_00287c:
    ldr r2, [r1]
    ldr r3, .Lliteral_002a40
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00287c
    ldr r0, .Lloc_002a4c
    bl import_veneer_000338

@ File offset 0x28ac.
.Lloc_0028ac:
    ldr r0, .Lloc_002a50
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000340
    ldr r0, .Lloc_002a64
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002a48
    bl import_veneer_000338

@ File offset 0x28d4.
.Lloc_0028d4:
    ldr r0, .Lloc_002a68
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002980
    ldr r0, .Lloc_002a68
    bl import_veneer_000330
    cmp r0, #0
    nop {0}
    beq .Lloc_002980
    ldr r0, .Lloc_002a6c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002958
    ldr r0, .Lloc_002a6c
    bl import_veneer_000330
    cmp r0, #0
    nop {0}
    beq .Lloc_002958
    ldr r1, .Lloc_002a70
    add r0, pc, #332  @ .Ldata_002a74
    str r4, [r1]

@ File offset 0x2928.
.Lloc_002928:
    ldr r2, [r1]
    ldr r3, .Lliteral_002a40
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002928
    ldr r0, .Lloc_002a6c
    bl import_veneer_000338

@ File offset 0x2958.
.Lloc_002958:
    ldr r0, .Lloc_002a70
    ldr r1, .Lloc_002a64
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000340
    ldr r0, .Lloc_002a90
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002a68
    bl import_veneer_000338

@ File offset 0x2980.
.Lloc_002980:
    ldr r0, .Lloc_002a94
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002a34
    ldr r0, .Lloc_002a94
    bl import_veneer_000330
    cmp r0, #0
    nop {0}
    beq .Lloc_002a34
    ldr r0, .Lloc_002a98
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002a04
    ldr r0, .Lloc_002a98
    bl import_veneer_000330
    cmp r0, #0
    nop {0}
    beq .Lloc_002a04
    ldr r1, .Lloc_002a9c
    add r0, pc, #204  @ .Ldata_002aa0
    str r4, [r1]

@ File offset 0x29d4.
.Lloc_0029d4:
    ldr r2, [r1]
    ldr r3, .Lliteral_002a40
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0029d4
    ldr r0, .Lloc_002a98
    bl import_veneer_000338

@ File offset 0x2a04.
.Lloc_002a04:
    ldr r0, .Lloc_002a9c
    ldr r1, .Lloc_002a90
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000340
    ldr r0, .Lloc_002ad4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_002a94
    pop {r4, lr}
    b import_veneer_000338

@ File offset 0x2a34.
.Lloc_002a34:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x2a3c.
.Lliteral_002a3c:
    .word 0x3f32b8c3

@ File offset 0x2a40.
.Lliteral_002a40:
    .word 0x01000193

@ File offset 0x2a44.
.Lloc_002a44:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x2a48.
.Lloc_002a48:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x2a4c.
.Lloc_002a4c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x2a50.
.Lloc_002a50:
    .fill 0x4, 1, 0x00

@ File offset 0x2a54.
.Ldata_002a54:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x2a64.
.Lloc_002a64:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x2a68.
.Lloc_002a68:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x2a6c.
.Lloc_002a6c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x2a70.
.Lloc_002a70:
    .fill 0x4, 1, 0x00

@ File offset 0x2a74.
.Ldata_002a74:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x2a90.
.Lloc_002a90:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x2a94.
.Lloc_002a94:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x2a98.
.Lloc_002a98:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x2a9c.
.Lloc_002a9c:
    .fill 0x4, 1, 0x00

@ File offset 0x2aa0.
.Ldata_002aa0:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x2ad4.
.Lloc_002ad4:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x2ad8.
.type sub_002ad8, %function
sub_002ad8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_detail_initialize_scenegraph_at_002ad8, 0x2c0
    .set .Lloc_002b3c, sub_002ad8 + 0x64
    .set .Lloc_002b6c, sub_002ad8 + 0x94
    .set .Lloc_002b94, sub_002ad8 + 0xbc
    .set .Lloc_002be8, sub_002ad8 + 0x110
    .set .Lloc_002c18, sub_002ad8 + 0x140
    .set .Lloc_002c40, sub_002ad8 + 0x168
    .set .Lloc_002c94, sub_002ad8 + 0x1bc
    .set .Lloc_002cc4, sub_002ad8 + 0x1ec
    .set .Lloc_002cf4, sub_002ad8 + 0x21c
    .set .Lliteral_002cfc, sub_002ad8 + 0x224
    .set .Lliteral_002d00, sub_002ad8 + 0x228
    .set .Lloc_002d04, sub_002ad8 + 0x22c
    .set .Lloc_002d08, sub_002ad8 + 0x230
    .set .Lloc_002d0c, sub_002ad8 + 0x234
    .set .Lloc_002d10, sub_002ad8 + 0x238
    .set .Ldata_002d14, sub_002ad8 + 0x23c
    .set .Lloc_002d24, sub_002ad8 + 0x24c
    .set .Lloc_002d28, sub_002ad8 + 0x250
    .set .Lloc_002d2c, sub_002ad8 + 0x254
    .set .Lloc_002d30, sub_002ad8 + 0x258
    .set .Ldata_002d34, sub_002ad8 + 0x25c
    .set .Lloc_002d50, sub_002ad8 + 0x278
    .set .Lloc_002d54, sub_002ad8 + 0x27c
    .set .Lloc_002d58, sub_002ad8 + 0x280
    .set .Lloc_002d5c, sub_002ad8 + 0x284
    .set .Ldata_002d60, sub_002ad8 + 0x288
    .set .Lloc_002d94, sub_002ad8 + 0x2bc
#else
    ldr r0, .Lloc_002d04
    vldr s0, .Lliteral_002cfc
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_002d08
    ldr r4, .Lliteral_002d00
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002b94
    ldr r0, .Lloc_002d08
    bl import_veneer_000330
    cmp r0, #0
    beq .Lloc_002b94
    ldr r0, .Lloc_002d0c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002b6c
    ldr r0, .Lloc_002d0c
    bl import_veneer_000330
    cmp r0, #0
    beq .Lloc_002b6c
    ldr r1, .Lloc_002d10
    add r0, pc, #472  @ .Ldata_002d14
    str r4, [r1]

@ File offset 0x2b3c.
.Lloc_002b3c:
    ldr r2, [r1]
    ldr r3, .Lliteral_002d00
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002b3c
    ldr r0, .Lloc_002d0c
    bl import_veneer_000338

@ File offset 0x2b6c.
.Lloc_002b6c:
    ldr r0, .Lloc_002d10
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000340
    ldr r0, .Lloc_002d24
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002d08
    bl import_veneer_000338

@ File offset 0x2b94.
.Lloc_002b94:
    ldr r0, .Lloc_002d28
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002c40
    ldr r0, .Lloc_002d28
    bl import_veneer_000330
    cmp r0, #0
    nop {0}
    beq .Lloc_002c40
    ldr r0, .Lloc_002d2c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002c18
    ldr r0, .Lloc_002d2c
    bl import_veneer_000330
    cmp r0, #0
    nop {0}
    beq .Lloc_002c18
    ldr r1, .Lloc_002d30
    add r0, pc, #332  @ .Ldata_002d34
    str r4, [r1]

@ File offset 0x2be8.
.Lloc_002be8:
    ldr r2, [r1]
    ldr r3, .Lliteral_002d00
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002be8
    ldr r0, .Lloc_002d2c
    bl import_veneer_000338

@ File offset 0x2c18.
.Lloc_002c18:
    ldr r0, .Lloc_002d30
    ldr r1, .Lloc_002d24
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000340
    ldr r0, .Lloc_002d50
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002d28
    bl import_veneer_000338

@ File offset 0x2c40.
.Lloc_002c40:
    ldr r0, .Lloc_002d54
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002cf4
    ldr r0, .Lloc_002d54
    bl import_veneer_000330
    cmp r0, #0
    nop {0}
    beq .Lloc_002cf4
    ldr r0, .Lloc_002d58
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002cc4
    ldr r0, .Lloc_002d58
    bl import_veneer_000330
    cmp r0, #0
    nop {0}
    beq .Lloc_002cc4
    ldr r1, .Lloc_002d5c
    add r0, pc, #204  @ .Ldata_002d60
    str r4, [r1]

@ File offset 0x2c94.
.Lloc_002c94:
    ldr r2, [r1]
    ldr r3, .Lliteral_002d00
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002c94
    ldr r0, .Lloc_002d58
    bl import_veneer_000338

@ File offset 0x2cc4.
.Lloc_002cc4:
    ldr r0, .Lloc_002d5c
    ldr r1, .Lloc_002d50
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000340
    ldr r0, .Lloc_002d94
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_002d54
    pop {r4, lr}
    b import_veneer_000338

@ File offset 0x2cf4.
.Lloc_002cf4:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x2cfc.
.Lliteral_002cfc:
    .word 0x3f32b8c3

@ File offset 0x2d00.
.Lliteral_002d00:
    .word 0x01000193

@ File offset 0x2d04.
.Lloc_002d04:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x2d08.
.Lloc_002d08:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x2d0c.
.Lloc_002d0c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x2d10.
.Lloc_002d10:
    .fill 0x4, 1, 0x00

@ File offset 0x2d14.
.Ldata_002d14:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x2d24.
.Lloc_002d24:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x2d28.
.Lloc_002d28:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x2d2c.
.Lloc_002d2c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x2d30.
.Lloc_002d30:
    .fill 0x4, 1, 0x00

@ File offset 0x2d34.
.Ldata_002d34:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x2d50.
.Lloc_002d50:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x2d54.
.Lloc_002d54:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x2d58.
.Lloc_002d58:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x2d5c.
.Lloc_002d5c:
    .fill 0x4, 1, 0x00

@ File offset 0x2d60.
.Ldata_002d60:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x2d94.
.Lloc_002d94:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x2d98.
.type sub_002d98, %function
sub_002d98:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_detail_initialize_scenegraph_at_002d98, 0x2c0
    .set .Lloc_002dfc, sub_002d98 + 0x64
    .set .Lloc_002e2c, sub_002d98 + 0x94
    .set .Lloc_002e54, sub_002d98 + 0xbc
    .set .Lloc_002ea8, sub_002d98 + 0x110
    .set .Lloc_002ed8, sub_002d98 + 0x140
    .set .Lloc_002f00, sub_002d98 + 0x168
    .set .Lloc_002f54, sub_002d98 + 0x1bc
    .set .Lloc_002f84, sub_002d98 + 0x1ec
    .set .Lloc_002fb4, sub_002d98 + 0x21c
    .set .Lliteral_002fbc, sub_002d98 + 0x224
    .set .Lliteral_002fc0, sub_002d98 + 0x228
    .set .Lloc_002fc4, sub_002d98 + 0x22c
    .set .Lloc_002fc8, sub_002d98 + 0x230
    .set .Lloc_002fcc, sub_002d98 + 0x234
    .set .Lloc_002fd0, sub_002d98 + 0x238
    .set .Ldata_002fd4, sub_002d98 + 0x23c
    .set .Lloc_002fe4, sub_002d98 + 0x24c
    .set .Lloc_002fe8, sub_002d98 + 0x250
    .set .Lloc_002fec, sub_002d98 + 0x254
    .set .Lloc_002ff0, sub_002d98 + 0x258
    .set .Ldata_002ff4, sub_002d98 + 0x25c
    .set .Lloc_003010, sub_002d98 + 0x278
    .set .Lloc_003014, sub_002d98 + 0x27c
    .set .Lloc_003018, sub_002d98 + 0x280
    .set .Lloc_00301c, sub_002d98 + 0x284
    .set .Ldata_003020, sub_002d98 + 0x288
    .set .Lloc_003054, sub_002d98 + 0x2bc
#else
    ldr r0, .Lloc_002fc4
    vldr s0, .Lliteral_002fbc
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_002fc8
    ldr r4, .Lliteral_002fc0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002e54
    ldr r0, .Lloc_002fc8
    bl import_veneer_000330
    cmp r0, #0
    beq .Lloc_002e54
    ldr r0, .Lloc_002fcc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002e2c
    ldr r0, .Lloc_002fcc
    bl import_veneer_000330
    cmp r0, #0
    beq .Lloc_002e2c
    ldr r1, .Lloc_002fd0
    add r0, pc, #472  @ .Ldata_002fd4
    str r4, [r1]

@ File offset 0x2dfc.
.Lloc_002dfc:
    ldr r2, [r1]
    ldr r3, .Lliteral_002fc0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002dfc
    ldr r0, .Lloc_002fcc
    bl import_veneer_000338

@ File offset 0x2e2c.
.Lloc_002e2c:
    ldr r0, .Lloc_002fd0
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000340
    ldr r0, .Lloc_002fe4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002fc8
    bl import_veneer_000338

@ File offset 0x2e54.
.Lloc_002e54:
    ldr r0, .Lloc_002fe8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002f00
    ldr r0, .Lloc_002fe8
    bl import_veneer_000330
    cmp r0, #0
    nop {0}
    beq .Lloc_002f00
    ldr r0, .Lloc_002fec
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002ed8
    ldr r0, .Lloc_002fec
    bl import_veneer_000330
    cmp r0, #0
    nop {0}
    beq .Lloc_002ed8
    ldr r1, .Lloc_002ff0
    add r0, pc, #332  @ .Ldata_002ff4
    str r4, [r1]

@ File offset 0x2ea8.
.Lloc_002ea8:
    ldr r2, [r1]
    ldr r3, .Lliteral_002fc0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002ea8
    ldr r0, .Lloc_002fec
    bl import_veneer_000338

@ File offset 0x2ed8.
.Lloc_002ed8:
    ldr r0, .Lloc_002ff0
    ldr r1, .Lloc_002fe4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000340
    ldr r0, .Lloc_003010
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002fe8
    bl import_veneer_000338

@ File offset 0x2f00.
.Lloc_002f00:
    ldr r0, .Lloc_003014
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002fb4
    ldr r0, .Lloc_003014
    bl import_veneer_000330
    cmp r0, #0
    nop {0}
    beq .Lloc_002fb4
    ldr r0, .Lloc_003018
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002f84
    ldr r0, .Lloc_003018
    bl import_veneer_000330
    cmp r0, #0
    nop {0}
    beq .Lloc_002f84
    ldr r1, .Lloc_00301c
    add r0, pc, #204  @ .Ldata_003020
    str r4, [r1]

@ File offset 0x2f54.
.Lloc_002f54:
    ldr r2, [r1]
    ldr r3, .Lliteral_002fc0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002f54
    ldr r0, .Lloc_003018
    bl import_veneer_000338

@ File offset 0x2f84.
.Lloc_002f84:
    ldr r0, .Lloc_00301c
    ldr r1, .Lloc_003010
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000340
    ldr r0, .Lloc_003054
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_003014
    pop {r4, lr}
    b import_veneer_000338

@ File offset 0x2fb4.
.Lloc_002fb4:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x2fbc.
.Lliteral_002fbc:
    .word 0x3f32b8c3

@ File offset 0x2fc0.
.Lliteral_002fc0:
    .word 0x01000193

@ File offset 0x2fc4.
.Lloc_002fc4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x2fc8.
.Lloc_002fc8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x2fcc.
.Lloc_002fcc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x2fd0.
.Lloc_002fd0:
    .fill 0x4, 1, 0x00

@ File offset 0x2fd4.
.Ldata_002fd4:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x2fe4.
.Lloc_002fe4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x2fe8.
.Lloc_002fe8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x2fec.
.Lloc_002fec:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x2ff0.
.Lloc_002ff0:
    .fill 0x4, 1, 0x00

@ File offset 0x2ff4.
.Ldata_002ff4:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x3010.
.Lloc_003010:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x3014.
.Lloc_003014:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x3018.
.Lloc_003018:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x301c.
.Lloc_00301c:
    .fill 0x4, 1, 0x00

@ File offset 0x3020.
.Ldata_003020:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x3054.
.Lloc_003054:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x3058.
.type sub_003058, %function
sub_003058:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_detail_initialize_scenegraph_at_003058, 0x2c0
    .set .Lloc_0030bc, sub_003058 + 0x64
    .set .Lloc_0030ec, sub_003058 + 0x94
    .set .Lloc_003114, sub_003058 + 0xbc
    .set .Lloc_003168, sub_003058 + 0x110
    .set .Lloc_003198, sub_003058 + 0x140
    .set .Lloc_0031c0, sub_003058 + 0x168
    .set .Lloc_003214, sub_003058 + 0x1bc
    .set .Lloc_003244, sub_003058 + 0x1ec
    .set .Lloc_003274, sub_003058 + 0x21c
    .set .Lliteral_00327c, sub_003058 + 0x224
    .set .Lliteral_003280, sub_003058 + 0x228
    .set .Lloc_003284, sub_003058 + 0x22c
    .set .Lloc_003288, sub_003058 + 0x230
    .set .Lloc_00328c, sub_003058 + 0x234
    .set .Lloc_003290, sub_003058 + 0x238
    .set .Ldata_003294, sub_003058 + 0x23c
    .set .Lloc_0032a4, sub_003058 + 0x24c
    .set .Lloc_0032a8, sub_003058 + 0x250
    .set .Lloc_0032ac, sub_003058 + 0x254
    .set .Lloc_0032b0, sub_003058 + 0x258
    .set .Ldata_0032b4, sub_003058 + 0x25c
    .set .Lloc_0032d0, sub_003058 + 0x278
    .set .Lloc_0032d4, sub_003058 + 0x27c
    .set .Lloc_0032d8, sub_003058 + 0x280
    .set .Lloc_0032dc, sub_003058 + 0x284
    .set .Ldata_0032e0, sub_003058 + 0x288
    .set .Lloc_003314, sub_003058 + 0x2bc
#else
    ldr r0, .Lloc_003284
    vldr s0, .Lliteral_00327c
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_003288
    ldr r4, .Lliteral_003280
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003114
    ldr r0, .Lloc_003288
    bl import_veneer_000330
    cmp r0, #0
    beq .Lloc_003114
    ldr r0, .Lloc_00328c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0030ec
    ldr r0, .Lloc_00328c
    bl import_veneer_000330
    cmp r0, #0
    beq .Lloc_0030ec
    ldr r1, .Lloc_003290
    add r0, pc, #472  @ .Ldata_003294
    str r4, [r1]

@ File offset 0x30bc.
.Lloc_0030bc:
    ldr r2, [r1]
    ldr r3, .Lliteral_003280
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0030bc
    ldr r0, .Lloc_00328c
    bl import_veneer_000338

@ File offset 0x30ec.
.Lloc_0030ec:
    ldr r0, .Lloc_003290
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000340
    ldr r0, .Lloc_0032a4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003288
    bl import_veneer_000338

@ File offset 0x3114.
.Lloc_003114:
    ldr r0, .Lloc_0032a8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0031c0
    ldr r0, .Lloc_0032a8
    bl import_veneer_000330
    cmp r0, #0
    nop {0}
    beq .Lloc_0031c0
    ldr r0, .Lloc_0032ac
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003198
    ldr r0, .Lloc_0032ac
    bl import_veneer_000330
    cmp r0, #0
    nop {0}
    beq .Lloc_003198
    ldr r1, .Lloc_0032b0
    add r0, pc, #332  @ .Ldata_0032b4
    str r4, [r1]

@ File offset 0x3168.
.Lloc_003168:
    ldr r2, [r1]
    ldr r3, .Lliteral_003280
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003168
    ldr r0, .Lloc_0032ac
    bl import_veneer_000338

@ File offset 0x3198.
.Lloc_003198:
    ldr r0, .Lloc_0032b0
    ldr r1, .Lloc_0032a4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000340
    ldr r0, .Lloc_0032d0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0032a8
    bl import_veneer_000338

@ File offset 0x31c0.
.Lloc_0031c0:
    ldr r0, .Lloc_0032d4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003274
    ldr r0, .Lloc_0032d4
    bl import_veneer_000330
    cmp r0, #0
    nop {0}
    beq .Lloc_003274
    ldr r0, .Lloc_0032d8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003244
    ldr r0, .Lloc_0032d8
    bl import_veneer_000330
    cmp r0, #0
    nop {0}
    beq .Lloc_003244
    ldr r1, .Lloc_0032dc
    add r0, pc, #204  @ .Ldata_0032e0
    str r4, [r1]

@ File offset 0x3214.
.Lloc_003214:
    ldr r2, [r1]
    ldr r3, .Lliteral_003280
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003214
    ldr r0, .Lloc_0032d8
    bl import_veneer_000338

@ File offset 0x3244.
.Lloc_003244:
    ldr r0, .Lloc_0032dc
    ldr r1, .Lloc_0032d0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000340
    ldr r0, .Lloc_003314
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0032d4
    pop {r4, lr}
    b import_veneer_000338

@ File offset 0x3274.
.Lloc_003274:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x327c.
.Lliteral_00327c:
    .word 0x3f32b8c3

@ File offset 0x3280.
.Lliteral_003280:
    .word 0x01000193

@ File offset 0x3284.
.Lloc_003284:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x3288.
.Lloc_003288:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x328c.
.Lloc_00328c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x3290.
.Lloc_003290:
    .fill 0x4, 1, 0x00

@ File offset 0x3294.
.Ldata_003294:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x32a4.
.Lloc_0032a4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x32a8.
.Lloc_0032a8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x32ac.
.Lloc_0032ac:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x32b0.
.Lloc_0032b0:
    .fill 0x4, 1, 0x00

@ File offset 0x32b4.
.Ldata_0032b4:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x32d0.
.Lloc_0032d0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x32d4.
.Lloc_0032d4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x32d8.
.Lloc_0032d8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x32dc.
.Lloc_0032dc:
    .fill 0x4, 1, 0x00

@ File offset 0x32e0.
.Ldata_0032e0:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x3314.
.Lloc_003314:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x3318.
#include "control_object.inc"
    .fill 0x4, 1, 0x00

@ File offset 0x33c8.
.Lloc_0033c8:
    .fill 0x4, 1, 0x00

@ File offset 0x33cc.
.Lloc_0033cc:
    .fill 0x4, 1, 0x00

@ File offset 0x33d0.
.Lloc_0033d0:
    .fill 0x4, 1, 0x00

@ File offset 0x33d4.
.Lloc_0033d4:
    .fill 0x4, 1, 0x00

@ File offset 0x33d8.
.Lloc_0033d8:
    .fill 0x4, 1, 0x00

@ File offset 0x33dc.
.Lloc_0033dc:
    .fill 0x4, 1, 0x00

@ File offset 0x33e0.
.Lloc_0033e0:
    .fill 0x4, 1, 0x00

@ File offset 0x33e4.
.Lloc_0033e4:
    .fill 0x4, 1, 0x00

@ File offset 0x33e8.
text_end:
    .fill 0xc18, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
@ File offset 0x4000.
rodata_start:
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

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
    .word 0x6667344e, 0x7034326c, 0x31636f72, 0x73614231
    .word 0x6f725065, 0x73736563, 0x364e0045, 0x4174654e
    .word 0x31327070, 0x6e696f4a, 0x74736546, 0x616c5061
    .word 0x44726579, 0x69617465, 0x4a35326c, 0x466e696f
    .word 0x61747365, 0x79616c50, 0x65447265, 0x6c696174
    .word 0x636f7250, 0x364e0045, 0x4174654e, 0x31327070
    .word 0x6e696f4a, 0x74736546, 0x616c5061, 0x44726579
    .word 0x69617465, 0x7246356c, 0x32656d61, 0x696f4a36
    .word 0x7365466e, 0x6c506174, 0x72657961, 0x61746544
    .word 0x72466c69, 0x45656d61, 0x4e364e00, 0x70417465
    .word 0x4a313270, 0x466e696f, 0x61747365, 0x79616c50
    .word 0x65447265, 0x6c696174, 0x61724635, 0x3033656d
    .word 0x6e696f4a, 0x74736546, 0x616c5061, 0x44726579
    .word 0x69617465, 0x6172466c, 0x6142656d, 0x00456573
    .word 0x654e364e, 0x70704174, 0x6f4a3132, 0x65466e69
    .word 0x50617473, 0x6579616c, 0x74654472, 0x366c6961
    .word 0x74737953, 0x35326d65, 0x6e696f4a, 0x74736546
    .word 0x616c5061, 0x44726579, 0x69617465, 0x726f576c
    .word 0x4e00456b, 0x74654e36, 0x32707041, 0x696f4a31
    .word 0x7365466e, 0x6c506174, 0x72657961, 0x61746544
    .word 0x53366c69, 0x65747379, 0x4a38326d, 0x466e696f
    .word 0x61747365, 0x79616c50, 0x65447265, 0x6c696174
    .word 0x6c697542, 0x45726564, 0x4e364e00, 0x70417465
    .word 0x4a313270, 0x466e696f, 0x61747365, 0x79616c50
    .word 0x65447265, 0x6c696174, 0x73795336, 0x326d6574
    .word 0x696f4a39, 0x7365466e, 0x6c506174, 0x72657961
    .word 0x61746544, 0x69566c69, 0x694c7765, 0x00457473
    .word 0x654e364e, 0x70704174, 0x6f4a3132, 0x65466e69
    .word 0x50617473, 0x6579616c, 0x74654472, 0x366c6961
    .word 0x74737953, 0x32336d65, 0x6e696f4a, 0x74736546
    .word 0x616c5061, 0x44726579, 0x69617465, 0x6569566c
    .word 0x6a624f77, 0x73746365, 0x364e0045, 0x4174654e
    .word 0x31327070, 0x6e696f4a, 0x74736546, 0x616c5061
    .word 0x44726579, 0x69617465, 0x7953366c, 0x6d657473
    .word 0x6f4a3333, 0x65466e69, 0x50617473, 0x6579616c
    .word 0x74654472, 0x466c6961, 0x656d6172, 0x74636146
    .word 0x4579726f, 0x4e364e00, 0x70417465, 0x4a313270
    .word 0x466e696f, 0x61747365, 0x79616c50, 0x65447265
    .word 0x6c696174, 0x73795336, 0x336d6574, 0x696f4a34
    .word 0x7365466e, 0x6c506174, 0x72657961, 0x61746544
    .word 0x72466c69, 0x53656d61, 0x63746977, 0x45726568
    .word 0x4e364e00, 0x70417465, 0x4a313270, 0x466e696f
    .word 0x61747365, 0x79616c50, 0x65447265, 0x6c696174
    .word 0x73795336, 0x336d6574, 0x696f4a38, 0x7365466e
    .word 0x6c506174, 0x72657961, 0x61746544, 0x70416c69
    .word 0x63696c70, 0x6f697461, 0x7379536e, 0x456d6574
    .word 0x4e364e00, 0x70417465, 0x4a313270, 0x466e696f
    .word 0x61747365, 0x79616c50, 0x65447265, 0x6c696174
    .word 0x73795336, 0x336d6574, 0x696f4a39, 0x7365466e
    .word 0x6c506174, 0x72657961, 0x61746544, 0x69566c69
    .word 0x79537765, 0x6d657473, 0x65636341, 0x726f7373
    .word 0x394e0045, 0x4174654e, 0x694c7070, 0x4a313162
    .word 0x466e696f, 0x61747365, 0x32334955, 0x6e696f4a
    .word 0x74736546, 0x72755361, 0x4c796576, 0x7265776f
    .word 0x77656956, 0x7473694c, 0x72656e65, 0x394e0045
    .word 0x4174654e, 0x694c7070, 0x4a313162, 0x466e696f
    .word 0x61747365, 0x38334955, 0x6e696f4a, 0x74736546
    .word 0x63655261, 0x4464726f, 0x69617465, 0x776f4c6c
    .word 0x69567265, 0x694c7765, 0x6e657473, 0x00457265
    .word 0x654e394e, 0x70704174, 0x3162694c, 0x696f4a31
    .word 0x7365466e, 0x49556174, 0x6f4a3833, 0x65466e69
    .word 0x52617473, 0x726f6365, 0x6c655364, 0x4c746365
    .word 0x7265776f, 0x77656956, 0x7473694c, 0x72656e65
    .word 0x394e0045, 0x4174654e, 0x694c7070, 0x4a313162
    .word 0x466e696f, 0x61747365, 0x30344955, 0x6e696f4a
    .word 0x74736546, 0x616c5061, 0x4c726579, 0x4c747369
    .word 0x7265776f, 0x77656956, 0x65736142, 0x7473694c
    .word 0x72656e65, 0x394e0045, 0x4174654e, 0x694c7070
    .word 0x49553262, 0x654e3531, 0x70704174, 0x74706d45
    .word 0x65695679, 0x4e004577, 0x74654e39, 0x4c707041
    .word 0x53366269, 0x65747379, 0x4e32326d, 0x70417465
    .word 0x65695670, 0x73694c77, 0x656e6574, 0x73614272
    .word 0x4e004565, 0x74654e39, 0x4c707041, 0x53366269
    .word 0x65747379, 0x4934326d, 0x6c707041, 0x74616369
    .word 0x466e6f69, 0x656d6172, 0x74636146, 0x4579726f
    .word 0x4e394e00, 0x70417465, 0x62694c70, 0x73795336
    .word 0x326d6574, 0x70414935, 0x63696c70, 0x6f697461
    .word 0x6172466e, 0x7753656d, 0x68637469, 0x00457265
    .word 0x654e394e, 0x70704174, 0x3662694c, 0x74737953
    .word 0x35326d65, 0x70704149, 0x6163696c, 0x6e6f6974
    .word 0x74737953, 0x75426d65, 0x65646c69, 0xff004572
    .fill 0x10, 1, 0x00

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
    .fill 0x84, 1, 0x00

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
    .fill 0x778, 1, 0x00

@ File offset 0x5000.
code_range_end:
module_name:
    .asciz "JoinFestaPlayerDetail"

@ File offset 0x5016.
module_name_end:
    .byte 0x00, 0x00

@ File offset 0x5018.
segments:
    .word 0x000180, 0x3268, 0  @ segment 0
    .word 0x004000, 0x88c, 1  @ segment 1
    .word 0x0083b0, 0x64, 2  @ segment 2
    .word 0x000000, 0x0, 0  @ segment 3
    .word 0x000000, 0x0, 0  @ segment 4

@ File offset 0x5054.
segments_end:
named_exports:
    .word 0x00506c, ((nnroControlObject_ - text_start) << 4)  @ nnroControlObject_

@ File offset 0x505c.
named_exports_end:
export_tree:
    .word 0x0001ffff, 0x00000000, 0x80000000, 0x00008001

@ File offset 0x506c.
export_strings:
export_tree_end:
    .asciz "nnroControlObject_"

@ File offset 0x507f.
export_strings_end:
    .byte 0x00

@ File offset 0x5080.
import_patches:
    cro_patch ((.Lloc_00026c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00029c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000294 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000334 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00033c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00005fc1, 2, 0, 0, 0, 0x0
    cro_patch 0x00006001, 2, 0, 0, 0, 0x0
    cro_patch 0x000060c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00018c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001b04 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001f48 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002208 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0024c8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002788 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002a48 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002d08 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002fc8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003288 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001b24 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001f68 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002228 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0024e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0027a8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002a68 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002d28 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002fe8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0032a8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001b50 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001f94 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002254 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002514 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0027d4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002a94 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002d54 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003014 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0032d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001b08 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001f4c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00220c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0024cc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00278c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002a4c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002d0c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002fcc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00328c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001b28 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001f6c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00222c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0024ec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0027ac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002a6c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002d2c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002fec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0032ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001b54 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001f98 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002258 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002518 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0027d8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002a98 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002d58 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003018 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0032d8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00008501, 2, 1, 0, 0, 0x0
    cro_patch 0x00008341, 2, 1, 0, 0, 0x0
    cro_patch 0x00008381, 2, 1, 0, 0, 0x0
    cro_patch 0x00008441, 2, 1, 0, 0, 0x0
    cro_patch 0x00008401, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00034c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00008701, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00008801, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000354 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00008841, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00035c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00008681, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000344 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001b20 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001f64 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002224 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0024e4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0027a4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002a64 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002d24 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002fe4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0032a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001b4c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001f90 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002250 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002510 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0027d0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002a90 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002d50 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003010 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0032d0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001b90 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001fd4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002294 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002554 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002814 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002ad4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002d94 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003054 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003314 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000184 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000194 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00030c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x000063c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00006381, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00025c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00023c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000204 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000264 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000284 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00020c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000274 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00027c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000234 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000224 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00021c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000214 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00022c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00006541, 2, 0, 0, 0, 0x0
    cro_patch 0x00006a01, 2, 1, 0, 0, 0x0
    cro_patch 0x000065c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00006a81, 2, 1, 0, 0, 0x0
    cro_patch 0x00006581, 2, 0, 0, 0, 0x0
    cro_patch 0x00006a41, 2, 1, 0, 0, 0x0
    cro_patch 0x00006501, 2, 0, 0, 0, 0x0
    cro_patch 0x000069c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000364 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000244 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00024c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000304 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000254 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00028c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00007a41, 2, 1, 0, 0, 0x0
    cro_patch 0x00007a01, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000314 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch 0x00007901, 2, 1, 0, 0, 0x0
    cro_patch 0x00007ac1, 2, 1, 0, 0, 0x0
    cro_patch 0x00007981, 2, 1, 0, 0, 0x0
    cro_patch 0x00007b01, 2, 1, 0, 0, 0x0
    cro_patch 0x00007941, 2, 1, 0, 0, 0x0
    cro_patch 0x000079c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00007a81, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00031c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000324 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00008881, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00032c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00008541, 2, 1, 0, 0, 0x0
    cro_patch 0x00008781, 2, 1, 0, 0, 0x0
    cro_patch 0x00008741, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00019c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00000101, 2, 1, 0, 0, 0x0
    cro_patch 0x00000281, 2, 1, 0, 0, 0x0
    cro_patch 0x00000341, 2, 1, 0, 0, 0x0
    cro_patch 0x00000741, 2, 1, 0, 0, 0x0
    cro_patch 0x00000b81, 2, 1, 0, 0, 0x0
    cro_patch 0x00000001, 2, 0, 0, 0, 0x8
    cro_patch 0x00000441, 2, 0, 0, 0, 0x8
    cro_patch 0x000004c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00000781, 2, 0, 0, 0, 0x8
    cro_patch 0x00000bc1, 2, 0, 0, 0, 0x8
    cro_patch 0x00000c41, 2, 0, 0, 0, 0x8
    cro_patch 0x00000cc1, 2, 0, 0, 0, 0x8
    cro_patch 0x00000d41, 2, 1, 0, 0, 0x8
    cro_patch 0x00000081, 2, 0, 0, 0, 0x8
    cro_patch 0x00000141, 2, 0, 0, 0, 0x8
    cro_patch 0x00000201, 2, 0, 0, 0, 0x8
    cro_patch 0x000002c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00000381, 2, 0, 0, 0, 0x8
    cro_patch 0x00000541, 2, 0, 0, 0, 0x8
    cro_patch 0x00000601, 2, 0, 0, 0, 0x8
    cro_patch 0x000006c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00000801, 2, 0, 0, 0, 0x8
    cro_patch 0x000008c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00000981, 2, 0, 0, 0, 0x8
    cro_patch 0x00000a41, 2, 0, 0, 0, 0x8
    cro_patch 0x00000b01, 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_001b0c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001f50 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002210 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0024d0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002790 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002a50 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002d10 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002fd0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003290 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001b2c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001f70 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002230 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0024f0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0027b0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002a70 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002d30 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002ff0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0032b0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001b58 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001f9c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00225c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00251c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0027dc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002a9c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002d5c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00301c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0032dc - text_start) << 4), 2, 1, 0, 0, 0x0

@ File offset 0x5b48.
import_patches_end:
named_imports:
    .word 0x005ea8, 0x005080  @ __aeabi_memclr4 (VA 0x002fe954 ARM)
    .word 0x005eb8, 0x00508c  @ __aeabi_memcpy4 (VA 0x00108b84 ARM)
    .word 0x005ec8, 0x005098  @ __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
    .word 0x005ee9, 0x0050a4  @ __cxa_guard_acquire (VA 0x00302988 Thumb)
    .word 0x005efd, 0x0050b0  @ __cxa_guard_release (VA 0x00103e60 Thumb)
    .word 0x005f11, 0x0050bc  @ __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .word 0x005f24, 0x0050e0  @ _ZdlPv (VA 0x0030181c ARM)
    .word 0x005f2b, 0x0050ec  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
    .word 0x005f8d, 0x005158  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
    .word 0x006001, 0x0051c4  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
    .word 0x006084, 0x005230  @ _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
    .word 0x0060ca, 0x00529c  @ _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
    .word 0x00611f, 0x005308  @ _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
    .word 0x00617d, 0x005374  @ _ZN3app2ui11UIResponder15SetInputEnabledEb (VA 0x002e6b00 ARM)
    .word 0x0061a8, 0x005380  @ _ZN3app2ui11UIResponder17OnSetInputEnabledEb (VA 0x002e6ba0 ARM)
    .word 0x0061d5, 0x00538c  @ _ZN3app2ui11UIResponder28CallbackFuncOnButtonSelectedEj (VA 0x002e6f24 ARM)
    .word 0x00620d, 0x005398  @ _ZN3app2ui11UIResponder31CallbackFuncOnButtonLongPressedEj (VA 0x002e6f5c ARM)
    .word 0x006248, 0x0053a4  @ _ZN3app2ui11UIResponder32CallBackFuncOnButtonTouchTriggerEj (VA 0x002e6f94 ARM)
    .word 0x006284, 0x0053b0  @ _ZN3app2ui11UIResponder39CallbackFuncOnButtonSelectedBeforeAnimeEj (VA 0x002e6fc0 ARM)
    .word 0x0062c7, 0x0053bc  @ _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
    .word 0x0062ea, 0x0053c8  @ _ZN3app2ui6UIView10SetVisibleEb (VA 0x002e738c ARM)
    .word 0x00630a, 0x0053d4  @ _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
    .word 0x00632a, 0x0053e0  @ _ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii (VA 0x002e73a8 ARM)
    .word 0x00639d, 0x0053ec  @ _ZN3app2ui6UIView12GetSuperViewEv (VA 0x002e74c4 ARM)
    .word 0x0063bf, 0x0053f8  @ _ZN3app2ui6UIView13DoInputActionEv (VA 0x002e74cc ARM)
    .word 0x0063e2, 0x005404  @ _ZN3app2ui6UIView19RemoveFromSuperViewEv (VA 0x002e76c0 ARM)
    .word 0x00640b, 0x005410  @ _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
    .word 0x006426, 0x00541c  @ _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
    .word 0x00645b, 0x005428  @ _ZN3app2ui6UIView8SetModalEb (VA 0x002e7fb0 ARM)
    .word 0x006478, 0x005434  @ _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
    .word 0x0064cb, 0x005440  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
    .word 0x00652b, 0x0054ac  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
    .word 0x00659d, 0x005518  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
    .word 0x00661e, 0x005584  @ _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
    .word 0x006647, 0x005590  @ _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
    .word 0x006670, 0x00559c  @ _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
    .word 0x00669f, 0x0055a8  @ _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .word 0x0066d7, 0x0055b4  @ _ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE (VA 0x003f3b3c ARM)
    .word 0x006715, 0x0055c0  @ _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
    .word 0x00672e, 0x0055cc  @ _ZN9NetAppLib11JoinFestaUI19JoinFestaPlayerDataaSERKS1_ (VA 0x00448a0c ARM)
    .word 0x006766, 0x0055d8  @ _ZN9NetAppLib11JoinFestaUI19JoinFestaPlayerDataC1ERKS1_ (VA 0x004488e4 ARM)
    .word 0x00679e, 0x0055e4  @ _ZN9NetAppLib11JoinFestaUI19JoinFestaPlayerDataC1Ev (VA 0x00448978 ARM)
    .word 0x0067d2, 0x0055f0  @ _ZN9NetAppLib11JoinFestaUI19JoinFestaPlayerDataD1Ev (VA 0x004489ec ARM)
    .word 0x006806, 0x0055fc  @ _ZN9NetAppLib11JoinFestaUI24JoinFestaSurveyLowerView7SetListEPN4gfl24util4ListINS0_19JoinFestaSurveyDataEEEb (VA 0x00449bc8 ARM)
    .word 0x006873, 0x005608  @ _ZN9NetAppLib11JoinFestaUI24JoinFestaSurveyLowerViewC1EPNS_6System19ApplicationWorkBaseEii (VA 0x00449cfc ARM)
    .word 0x0068ce, 0x005614  @ _ZN9NetAppLib11JoinFestaUI26JoinFestaRecordListManager19SetupRecordDataListEPNS0_19JoinFestaPlayerDataE (VA 0x0044c5b8 ARM)
    .word 0x006936, 0x005620  @ _ZN9NetAppLib11JoinFestaUI26JoinFestaRecordListManagerC1EPN4gfl24heap11CtrHeapBaseE (VA 0x0044cc48 ARM)
    .word 0x00698a, 0x00562c  @ _ZN9NetAppLib11JoinFestaUI26JoinFestaRecordListManagerD1Ev (VA 0x0044cd58 ARM)
    .word 0x0069c5, 0x005638  @ _ZN9NetAppLib11JoinFestaUI26JoinFestaSurveyListManager19SetupSurveyDataListEPNS0_19JoinFestaPlayerDataE (VA 0x0044cdac ARM)
    .word 0x006a2d, 0x005644  @ _ZN9NetAppLib11JoinFestaUI26JoinFestaSurveyListManagerC1EPN4gfl24heap11CtrHeapBaseE (VA 0x0044cfa8 ARM)
    .word 0x006a81, 0x005650  @ _ZN9NetAppLib11JoinFestaUI26JoinFestaSurveyListManagerD1Ev (VA 0x0044d0ac ARM)
    .word 0x006abc, 0x00565c  @ _ZN9NetAppLib11JoinFestaUI29JoinFestaRecordRankingManager10GetVipRankENS1_14RecordCategoryE18nnfriendsFriendKey (VA 0x0044d770 ARM)
    .word 0x006b2c, 0x005668  @ _ZN9NetAppLib11JoinFestaUI29JoinFestaRecordRankingManager12GetGuestRankENS1_14RecordCategoryE18nnfriendsFriendKey (VA 0x0044da08 ARM)
    .word 0x006b9e, 0x005674  @ _ZN9NetAppLib11JoinFestaUI29JoinFestaRecordRankingManager17UpdateRankingListEPNS_9JoinFesta21JoinFestaPersonalDataE (VA 0x0044dc9c ARM)
    .word 0x006c12, 0x005680  @ _ZN9NetAppLib11JoinFestaUI29JoinFestaRecordRankingManagerC1Ev (VA 0x0044f5bc ARM)
    .word 0x006c50, 0x00568c  @ _ZN9NetAppLib11JoinFestaUI30JoinFestaPlayerListBGLowerViewC1EPNS_6System19ApplicationWorkBaseEi (VA 0x004508e4 ARM)
    .word 0x006cb0, 0x005698  @ _ZN9NetAppLib11JoinFestaUI30JoinFestaPlayerListBGUpperViewC1EPNS_6System19ApplicationWorkBaseEi (VA 0x00450974 ARM)
    .word 0x006d10, 0x0056a4  @ _ZN9NetAppLib11JoinFestaUI30JoinFestaRecordDetailLowerView13SetRecordDataERNS0_19JoinFestaRecordDataE (VA 0x00450a94 ARM)
    .word 0x006d76, 0x0056b0  @ _ZN9NetAppLib11JoinFestaUI30JoinFestaRecordDetailLowerViewC1EPNS_6System19ApplicationWorkBaseEii (VA 0x00450e10 ARM)
    .word 0x006dd7, 0x0056bc  @ _ZN9NetAppLib11JoinFestaUI30JoinFestaRecordSelectLowerView7SetListEPN4gfl24util4ListINS0_19JoinFestaRecordDataEEEb (VA 0x00451728 ARM)
    .word 0x006e4a, 0x0056c8  @ _ZN9NetAppLib11JoinFestaUI30JoinFestaRecordSelectLowerViewC1EPNS_6System19ApplicationWorkBaseEii (VA 0x00451860 ARM)
    .word 0x006eab, 0x0056d4  @ _ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase20SetVisibleMenuCursorEb (VA 0x004522dc ARM)
    .word 0x006f00, 0x0056e0  @ _ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase22SetVisibleDecideButtonEb (VA 0x004522e8 ARM)
    .word 0x006f57, 0x0056ec  @ _ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase22SetVisibleUpdateButtonEb (VA 0x00452388 ARM)
    .word 0x006fae, 0x0056f8  @ _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListPlayerInfoUpperView22SetJoinFestaPlayerDataEPNS0_19JoinFestaPlayerDataE (VA 0x00453558 ARM)
    .word 0x007025, 0x005704  @ _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListPlayerInfoUpperViewC1EPNS_6System19ApplicationWorkBaseEiRNS_4Util24NetAppTrainerIconUtilityE (VA 0x00454194 ARM)
    .word 0x0070b1, 0x005710  @ _ZN9NetAppLib6System15NetAppFrameBase10UpdateFuncEv (VA 0x0045e7dc ARM)
    .word 0x0070e5, 0x005728  @ _ZN9NetAppLib6System15NetAppFrameBase7EndFuncEv (VA 0x0045e974 ARM)
    .word 0x007115, 0x005740  @ _ZN9NetAppLib6System15NetAppFrameBase8DrawFuncEN4gfl23gfx12CtrDisplayNoE (VA 0x0045ebb0 ARM)
    .word 0x00715e, 0x005758  @ _ZN9NetAppLib6System15NetAppFrameBase8InitFuncEv (VA 0x0045ebb4 ARM)
    .word 0x00718f, 0x005770  @ _ZN9NetAppLib6System15NetAppFrameBase9exitFrameEi (VA 0x0045ecb8 ARM)
    .word 0x0071c1, 0x00577c  @ _ZN9NetAppLib6System15NetAppFrameBaseC1EPNS0_19ApplicationWorkBaseE (VA 0x0045ece0 ARM)
    .word 0x007205, 0x005788  @ _ZN9NetAppLib6System15NetAppFrameBaseD1Ev (VA 0x0045ed4c ARM)
    .word 0x00722f, 0x005794  @ _ZN9NetAppLib6System15ResourceManager14AddLoadRequestEijjbbN4gfl22fs10ToolDefine11ArcLangType3TagE (VA 0x0045ed6c ARM)
    .word 0x007292, 0x0057a0  @ _ZN9NetAppLib6System15ResourceManager17GetResourceBufferEi (VA 0x0045ef60 ARM)
    .word 0x0072cd, 0x0057ac  @ _ZN9NetAppLib6System19ApplicationWorkBaseC1Ejj (VA 0x0045f5c4 ARM)
    .word 0x0072fc, 0x0057b8  @ _ZN9NetAppLib6System19ApplicationWorkBaseD1Ev (VA 0x0045f6d4 ARM)
    .word 0x00732a, 0x0057c4  @ _ZN9NetAppLib6System21ApplicationSystemBase3EndEv (VA 0x0045fff4 ARM)
    .word 0x00735c, 0x0057d0  @ _ZN9NetAppLib6System21ApplicationSystemBase4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x00460200 ARM)
    .word 0x0073a7, 0x0057dc  @ _ZN9NetAppLib6System21ApplicationSystemBase5BuildEPNS0_25IApplicationSystemBuilderE (VA 0x00460278 ARM)
    .word 0x0073fb, 0x0057f4  @ _ZN9NetAppLib6System21ApplicationSystemBase6ResumeEv (VA 0x0046077c ARM)
    .word 0x007430, 0x005800  @ _ZN9NetAppLib6System21ApplicationSystemBase6UpdateEv (VA 0x004607b0 ARM)
    .word 0x007465, 0x00580c  @ _ZN9NetAppLib6System21ApplicationSystemBase7DestroyEv (VA 0x00460950 ARM)
    .word 0x00749b, 0x005818  @ _ZN9NetAppLib6System21ApplicationSystemBase7LoadingEv (VA 0x00460abc ARM)
    .word 0x0074d1, 0x005824  @ _ZN9NetAppLib6System21ApplicationSystemBase7PreDrawEv (VA 0x00460d84 ARM)
    .word 0x007507, 0x005830  @ _ZN9NetAppLib6System21ApplicationSystemBase7SuspendEv (VA 0x00460dc4 ARM)
    .word 0x00753d, 0x00583c  @ _ZN9NetAppLib6System21ApplicationSystemBaseC1Ev (VA 0x00460e08 ARM)
    .word 0x00756d, 0x005848  @ _ZN9NetAppLib6System21ApplicationSystemBaseD1Ev (VA 0x00460eb8 ARM)
    .word 0x00759d, 0x005854  @ _ZN9NetAppLib6System22NetApplicationViewBase17Create2DOneLayoutEPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj (VA 0x00460f50 ARM)
    .word 0x007641, 0x005860  @ _ZN9NetAppLib6System22NetApplicationViewBaseC2EPN3app4util4HeapE (VA 0x00461030 ARM)
    .word 0x007682, 0x00586c  @ _ZN9NetAppLib6System22NetApplicationViewBaseD2Ev (VA 0x004611d8 ARM)
    .word 0x0076b3, 0x005878  @ _ZN9NetAppLib7Message14MessageUtility14LoadFromMemoryEjPKv (VA 0x00461208 ARM)
    .word 0x0076ee, 0x005884  @ _ZNK3app2ui11UIResponder17IsButtonAnimationEv (VA 0x0048d354 ARM)
    .word 0x00771c, 0x005890  @ _ZNK3app2ui6UIView9IsDrawingEv (VA 0x0048d444 ARM)
    .word 0x00773b, 0x00589c  @ _ZNK3app2ui6UIView9IsVisibleEv (VA 0x0048d460 ARM)
    .word 0x00775a, 0x0058a8  @ _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData12IsRelatonVipEv (VA 0x004aa744 ARM)
    .word 0x00779a, 0x0058b4  @ _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData21GetJoinFestaFriendKeyEv (VA 0x004aaedc ARM)
    .word 0x0077e3, 0x0058c0  @ _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
    .word 0x007803, 0x0058cc  @ _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .word 0x00781b, 0x0058d8  @ _ZTIN9NetAppLib6System15NetAppFrameBaseE (VA 0x005f9a30)
    .word 0x007844, 0x0058e4  @ _ZTIN9NetAppLib6System19ApplicationWorkBaseE (VA 0x005f9a44)
    .word 0x007871, 0x0058f0  @ _ZTIN9NetAppLib6System21ApplicationSystemBaseE (VA 0x005f9a54)
    .word 0x0078a0, 0x0058fc  @ _ZTIN9NetAppLib6System22NetApplicationViewBaseE (VA 0x005f9a5c)
    .word 0x0078d0, 0x005908  @ _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .word 0x0078f6, 0x005968  @ _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .word 0x00791f, 0x005a04  @ _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
    .word 0x007963, 0x005a70  @ _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
    .word 0x0079b6, 0x005adc  @ _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)

@ File offset 0x5ea8.
named_imports_end:
import_strings:
    .asciz "__aeabi_memclr4"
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
    .asciz "_ZN3app2ui6UIView19RemoveFromSuperViewEv"
    .asciz "_ZN3app2ui6UIView6UpdateEv"
    .asciz "_ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN3app2ui6UIView8SetModalEb"
    .asciz "_ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl24heap22GflHeapFreeMemoryBlockEPv"
    .asciz "_ZN4gfl24heap7Manager15GetHeapByHeapIdEi"
    .asciz "_ZN5print15GetMessageArcIdEN6System9MSGLANGIDE"
    .asciz "_ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE"
    .asciz "_ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE"
    .asciz "_ZN7GameSys8GameProcC1Ev"
    .asciz "_ZN9NetAppLib11JoinFestaUI19JoinFestaPlayerDataaSERKS1_"
    .asciz "_ZN9NetAppLib11JoinFestaUI19JoinFestaPlayerDataC1ERKS1_"
    .asciz "_ZN9NetAppLib11JoinFestaUI19JoinFestaPlayerDataC1Ev"
    .asciz "_ZN9NetAppLib11JoinFestaUI19JoinFestaPlayerDataD1Ev"
    .asciz "_ZN9NetAppLib11JoinFestaUI24JoinFestaSurveyLowerView7SetListEPN4gfl24util4ListINS0_19JoinFestaSurveyDataEEEb"
    .asciz "_ZN9NetAppLib11JoinFestaUI24JoinFestaSurveyLowerViewC1EPNS_6System19ApplicationWorkBaseEii"
    .asciz "_ZN9NetAppLib11JoinFestaUI26JoinFestaRecordListManager19SetupRecordDataListEPNS0_19JoinFestaPlayerDataE"
    .asciz "_ZN9NetAppLib11JoinFestaUI26JoinFestaRecordListManagerC1EPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN9NetAppLib11JoinFestaUI26JoinFestaRecordListManagerD1Ev"
    .asciz "_ZN9NetAppLib11JoinFestaUI26JoinFestaSurveyListManager19SetupSurveyDataListEPNS0_19JoinFestaPlayerDataE"
    .asciz "_ZN9NetAppLib11JoinFestaUI26JoinFestaSurveyListManagerC1EPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN9NetAppLib11JoinFestaUI26JoinFestaSurveyListManagerD1Ev"
    .asciz "_ZN9NetAppLib11JoinFestaUI29JoinFestaRecordRankingManager10GetVipRankENS1_14RecordCategoryE18nnfriendsFriendKey"
    .asciz "_ZN9NetAppLib11JoinFestaUI29JoinFestaRecordRankingManager12GetGuestRankENS1_14RecordCategoryE18nnfriendsFriendKey"
    .asciz "_ZN9NetAppLib11JoinFestaUI29JoinFestaRecordRankingManager17UpdateRankingListEPNS_9JoinFesta21JoinFestaPersonalDataE"
    .asciz "_ZN9NetAppLib11JoinFestaUI29JoinFestaRecordRankingManagerC1Ev"
    .asciz "_ZN9NetAppLib11JoinFestaUI30JoinFestaPlayerListBGLowerViewC1EPNS_6System19ApplicationWorkBaseEi"
    .asciz "_ZN9NetAppLib11JoinFestaUI30JoinFestaPlayerListBGUpperViewC1EPNS_6System19ApplicationWorkBaseEi"
    .asciz "_ZN9NetAppLib11JoinFestaUI30JoinFestaRecordDetailLowerView13SetRecordDataERNS0_19JoinFestaRecordDataE"
    .asciz "_ZN9NetAppLib11JoinFestaUI30JoinFestaRecordDetailLowerViewC1EPNS_6System19ApplicationWorkBaseEii"
    .asciz "_ZN9NetAppLib11JoinFestaUI30JoinFestaRecordSelectLowerView7SetListEPN4gfl24util4ListINS0_19JoinFestaRecordDataEEEb"
    .asciz "_ZN9NetAppLib11JoinFestaUI30JoinFestaRecordSelectLowerViewC1EPNS_6System19ApplicationWorkBaseEii"
    .asciz "_ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase20SetVisibleMenuCursorEb"
    .asciz "_ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase22SetVisibleDecideButtonEb"
    .asciz "_ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase22SetVisibleUpdateButtonEb"
    .asciz "_ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListPlayerInfoUpperView22SetJoinFestaPlayerDataEPNS0_19JoinFestaPlayerDataE"
    .asciz "_ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListPlayerInfoUpperViewC1EPNS_6System19ApplicationWorkBaseEiRNS_4Util24NetAppTrainerIconUtilityE"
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
    .asciz "_ZNK3app2ui11UIResponder17IsButtonAnimationEv"
    .asciz "_ZNK3app2ui6UIView9IsDrawingEv"
    .asciz "_ZNK3app2ui6UIView9IsVisibleEv"
    .asciz "_ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData12IsRelatonVipEv"
    .asciz "_ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData21GetJoinFestaFriendKeyEv"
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

@ File offset 0x7a12.
import_strings_end:
    .byte 0x00, 0x00

@ File offset 0x7a14.
internal_patches:
    cro_patch ((.Lloc_001b00 - text_start) << 4), 2, 2, 0, 0, 0x8
    cro_patch ((.Lloc_001f44 - text_start) << 4), 2, 2, 0, 0, 0x20
    cro_patch ((.Lloc_002204 - text_start) << 4), 2, 2, 0, 0, 0x4
    cro_patch ((.Lloc_0024c4 - text_start) << 4), 2, 2, 0, 0, 0x10
    cro_patch ((.Lloc_002784 - text_start) << 4), 2, 2, 0, 0, 0x18
    cro_patch ((.Lloc_002a44 - text_start) << 4), 2, 2, 0, 0, 0x0
    cro_patch ((.Lloc_002d04 - text_start) << 4), 2, 2, 0, 0, 0x1c
    cro_patch ((.Lloc_002fc4 - text_start) << 4), 2, 2, 0, 0, 0x14
    cro_patch ((.Lloc_003284 - text_start) << 4), 2, 2, 0, 0, 0xc
    cro_patch ((control_state_ptr - text_start) << 4), 2, 2, 0, 0, 0x24
    cro_patch ((.Lloc_0033cc - text_start) << 4), 2, 0, 0, 0, 0x1754
    cro_patch ((.Lloc_0033e4 - text_start) << 4), 2, 0, 0, 0, 0x1b98
    cro_patch ((.Lloc_0033c8 - text_start) << 4), 2, 0, 0, 0, 0x1e58
    cro_patch ((.Lloc_0033d4 - text_start) << 4), 2, 0, 0, 0, 0x2118
    cro_patch ((.Lloc_0033dc - text_start) << 4), 2, 0, 0, 0, 0x23d8
    cro_patch ((control_end - text_start) << 4), 2, 0, 0, 0, 0x2698
    cro_patch ((.Lloc_0033e0 - text_start) << 4), 2, 0, 0, 0, 0x2958
    cro_patch ((.Lloc_0033d8 - text_start) << 4), 2, 0, 0, 0, 0x2c18
    cro_patch ((.Lloc_0033d0 - text_start) << 4), 2, 0, 0, 0, 0x2ed8
    cro_patch ((control_jump_table - text_start) << 4), 2, 0, 0, 0, 0x31c0
    cro_patch 0x00031b00, 2, 0, 0, 0, 0x31c8
    cro_patch 0x00031b40, 2, 0, 0, 0, 0x31d0
    cro_patch 0x00031b80, 2, 0, 0, 0, 0x31dc
    cro_patch 0x00031bc0, 2, 0, 0, 0, 0x31ec
    cro_patch 0x00008581, 2, 0, 0, 0, 0x1e8
    cro_patch 0x00008601, 2, 0, 0, 0, 0x1ec
    cro_patch 0x000085c1, 2, 0, 0, 0, 0x1f0
    cro_patch 0x000087c1, 2, 0, 0, 0, 0x1f4
    cro_patch 0x00008641, 2, 0, 0, 0, 0x1f8
    cro_patch 0x000083c1, 2, 0, 0, 0, 0x1fc
    cro_patch ((.Lloc_000fa4 - text_start) << 4), 2, 0, 0, 0, 0x200
    cro_patch 0x00006041, 2, 0, 0, 0, 0x230
    cro_patch 0x00006081, 2, 0, 0, 0, 0x234
    cro_patch 0x00005f81, 2, 0, 0, 0, 0x238
    cro_patch 0x00005f41, 2, 0, 0, 0, 0x270
    cro_patch 0x00006601, 2, 0, 0, 0, 0x167c
    cro_patch 0x00006ac1, 2, 0, 0, 0, 0x167c
    cro_patch 0x00006241, 2, 0, 0, 0, 0x2a4
    cro_patch 0x00006281, 2, 0, 0, 0, 0x2c4
    cro_patch 0x00006301, 2, 0, 0, 0, 0x2d4
    cro_patch 0x000062c1, 2, 0, 0, 0, 0x33c
    cro_patch 0x00006201, 2, 0, 0, 0, 0x350
    cro_patch 0x000061c1, 2, 0, 0, 0, 0x454
    cro_patch 0x00006181, 2, 0, 0, 0, 0x49c
    cro_patch 0x00006781, 2, 0, 0, 0, 0x4e0
    cro_patch 0x000067c1, 2, 0, 0, 0, 0x52c
    cro_patch 0x00006801, 2, 0, 0, 0, 0x558
    cro_patch 0x00006701, 2, 0, 0, 0, 0x6d4
    cro_patch 0x000064c1, 2, 0, 0, 0, 0xb74
    cro_patch 0x00006481, 2, 0, 0, 0, 0xb90
    cro_patch 0x000066c1, 2, 0, 0, 0, 0x1adc
    cro_patch 0x00006b81, 2, 0, 0, 0, 0x1adc
    cro_patch 0x00006981, 2, 0, 0, 0, 0xbd4
    cro_patch 0x00006941, 2, 0, 0, 0, 0x1a14
    cro_patch 0x00006e41, 2, 0, 0, 0, 0xc40
    cro_patch 0x00006e01, 2, 0, 0, 0, 0xc74
    cro_patch 0x00007241, 2, 0, 0, 0, 0xca4
    cro_patch 0x00007041, 2, 0, 0, 0, 0xcac
    cro_patch 0x00007101, 2, 0, 0, 0, 0xcb4
    cro_patch 0x00007081, 2, 0, 0, 0, 0xcbc
    cro_patch 0x000070c1, 2, 0, 0, 0, 0xcc4
    cro_patch 0x00007341, 2, 0, 0, 0, 0xccc
    cro_patch 0x00006f41, 2, 0, 0, 0, 0xcd4
    cro_patch 0x00007281, 2, 0, 0, 0, 0xd0c
    cro_patch 0x00007301, 2, 0, 0, 0, 0xd14
    cro_patch 0x00006f01, 2, 0, 0, 0, 0xd1c
    cro_patch 0x000072c1, 2, 0, 0, 0, 0xd4c
    cro_patch 0x000071c1, 2, 0, 0, 0, 0xd54
    cro_patch 0x00006fc1, 2, 0, 0, 0, 0xd5c
    cro_patch 0x000073c1, 2, 0, 0, 0, 0xe44
    cro_patch 0x00007381, 2, 0, 0, 0, 0xe48
    cro_patch 0x000074c1, 2, 0, 0, 0, 0xf30
    cro_patch 0x00007481, 2, 0, 0, 0, 0xf90
    cro_patch 0x000075c1, 2, 0, 0, 0, 0x1220
    cro_patch 0x00007581, 2, 0, 0, 0, 0x1230
    cro_patch 0x00007681, 2, 0, 0, 0, 0x12f8
    cro_patch 0x00007701, 2, 0, 0, 0, 0x1354
    cro_patch 0x000076c1, 2, 0, 0, 0, 0x1358
    cro_patch 0x000077c1, 2, 0, 0, 0, 0x135c
    cro_patch 0x00007bc1, 2, 0, 0, 0, 0xfe8
    cro_patch 0x00007dc1, 2, 0, 0, 0, 0x1364
    cro_patch 0x00007d41, 2, 0, 0, 0, 0xe78
    cro_patch 0x00007b81, 2, 0, 0, 0, 0x138c
    cro_patch 0x00007b41, 2, 0, 0, 0, 0x13e4
    cro_patch 0x00007d81, 2, 0, 0, 0, 0xe4c
    cro_patch 0x000078c1, 2, 0, 0, 0, 0x1548
    cro_patch 0x00007881, 2, 0, 0, 0, 0x15d8
    cro_patch 0x00007f81, 2, 0, 0, 0, 0x1674
    cro_patch 0x00007f41, 2, 0, 0, 0, 0x1678
    cro_patch 0x00008081, 2, 0, 0, 0, 0x1684
    cro_patch 0x00008041, 2, 0, 0, 0, 0x1688
    cro_patch 0x00008181, 2, 0, 0, 0, 0x168c
    cro_patch 0x00008141, 2, 0, 0, 0, 0x1690
    cro_patch 0x00008281, 2, 0, 0, 0, 0x1694
    cro_patch 0x00008241, 2, 0, 0, 0, 0x1698
    cro_patch 0x000086c1, 2, 0, 0, 0, 0x169c
    cro_patch 0x000084c1, 2, 0, 0, 0, 0x16a0
    cro_patch 0x00008481, 2, 0, 0, 0, 0x16b0
    cro_patch 0x00006c41, 2, 0, 0, 0, 0x16b4
    cro_patch 0x00006c81, 2, 0, 0, 0, 0x16b8
    cro_patch 0x00006cc1, 2, 0, 0, 0, 0x16bc
    cro_patch 0x00006841, 2, 0, 0, 0, 0x16c0
    cro_patch 0x00006d01, 2, 0, 0, 0, 0x16c0
    cro_patch 0x00006881, 2, 0, 0, 0, 0x16c4
    cro_patch 0x00006d41, 2, 0, 0, 0, 0x16c4
    cro_patch 0x00006741, 2, 0, 0, 0, 0x16c8
    cro_patch 0x00006c01, 2, 0, 0, 0, 0x16c8
    cro_patch 0x00006bc1, 2, 0, 0, 0, 0x16d0
    cro_patch 0x00006681, 2, 0, 0, 0, 0x16d8
    cro_patch 0x00006b41, 2, 0, 0, 0, 0x16d8
    cro_patch 0x00006641, 2, 0, 0, 0, 0x16dc
    cro_patch 0x00006b01, 2, 0, 0, 0, 0x16dc
    cro_patch 0x00007c81, 2, 0, 0, 0, 0x16e0
    cro_patch 0x00007cc1, 2, 0, 0, 0, 0x16e4
    cro_patch 0x00007d01, 2, 0, 0, 0, 0x16e8
    cro_patch 0x00007e41, 2, 0, 0, 0, 0x16ec
    cro_patch 0x00007c01, 2, 0, 0, 0, 0x16f4
    cro_patch 0x00007c41, 2, 0, 0, 0, 0x16fc
    cro_patch 0x00007e01, 2, 0, 0, 0, 0x1700
    cro_patch 0x00007e81, 2, 0, 0, 0, 0x1704
    cro_patch 0x00007181, 2, 0, 0, 0, 0x1708
    cro_patch 0x00007141, 2, 0, 0, 0, 0x1710
    cro_patch 0x00006f81, 2, 0, 0, 0, 0x1734
    cro_patch 0x00007001, 2, 0, 0, 0, 0x173c
    cro_patch 0x00006341, 2, 0, 0, 0, 0x1744
    cro_patch 0x00007201, 2, 0, 0, 0, 0x174c
    cro_patch 0x00005f01, 2, 1, 0, 0, 0x0
    cro_patch 0x00006141, 2, 1, 0, 0, 0x8
    cro_patch 0x00006441, 2, 1, 0, 0, 0x14
    cro_patch 0x000001c1, 2, 1, 0, 0, 0x20
    cro_patch 0x00006901, 2, 1, 0, 0, 0x20
    cro_patch 0x00006dc1, 2, 1, 0, 0, 0x2c
    cro_patch 0x00006ec1, 2, 1, 0, 0, 0x38
    cro_patch 0x00007441, 2, 1, 0, 0, 0x44
    cro_patch 0x00007541, 2, 1, 0, 0, 0x4c
    cro_patch 0x00007641, 2, 1, 0, 0, 0x54
    cro_patch 0x00007781, 2, 1, 0, 0, 0x60
    cro_patch 0x00007841, 2, 1, 0, 0, 0x6c
    cro_patch 0x00007f01, 2, 1, 0, 0, 0x78
    cro_patch 0x00008001, 2, 1, 0, 0, 0x80
    cro_patch 0x00008101, 2, 1, 0, 0, 0x8c
    cro_patch 0x00008201, 2, 1, 0, 0, 0x98
    cro_patch 0x00000881, 2, 1, 0, 0, 0xa4
    cro_patch 0x00000a01, 2, 1, 0, 0, 0xa4
    cro_patch 0x00008301, 2, 1, 0, 0, 0xb0
    cro_patch 0x00000941, 2, 1, 0, 0, 0xbc
    cro_patch 0x00000ac1, 2, 1, 0, 0, 0xbc
    cro_patch 0x000005c1, 2, 1, 0, 0, 0xc4
    cro_patch 0x00000681, 2, 1, 0, 0, 0xcc
    cro_patch 0x00000401, 2, 1, 0, 0, 0xd4
    cro_patch 0x00000041, 2, 1, 0, 0, 0xdc
    cro_patch 0x000000c1, 2, 1, 0, 0, 0xf6
    cro_patch 0x00000181, 2, 1, 0, 0, 0x132
    cro_patch 0x00000241, 2, 1, 0, 0, 0x175
    cro_patch 0x00000301, 2, 1, 0, 0, 0x1bc
    cro_patch 0x000003c1, 2, 1, 0, 0, 0x1ff
    cro_patch 0x00000481, 2, 1, 0, 0, 0x245
    cro_patch 0x00000501, 2, 1, 0, 0, 0x28c
    cro_patch 0x00000581, 2, 1, 0, 0, 0x2d6
    cro_patch 0x00000641, 2, 1, 0, 0, 0x321
    cro_patch 0x00000701, 2, 1, 0, 0, 0x36d
    cro_patch 0x000007c1, 2, 1, 0, 0, 0x3bd
    cro_patch 0x00000841, 2, 1, 0, 0, 0x40e
    cro_patch 0x00000901, 2, 1, 0, 0, 0x44a
    cro_patch 0x000009c1, 2, 1, 0, 0, 0x48c
    cro_patch 0x00000a81, 2, 1, 0, 0, 0x4ce
    cro_patch 0x00000b41, 2, 1, 0, 0, 0x512
    cro_patch 0x00000c01, 2, 1, 0, 0, 0x533
    cro_patch 0x00000c81, 2, 1, 0, 0, 0x55f
    cro_patch 0x00000d01, 2, 1, 0, 0, 0x58d
    cro_patch 0x00000d81, 2, 1, 0, 0, 0x5bc
    cro_patch ((.Lloc_0003ec - text_start) << 4), 2, 1, 0, 0, 0x5f4
    cro_patch ((.Lloc_000420 - text_start) << 4), 2, 1, 0, 0, 0x5f4
    cro_patch ((.Lloc_000618 - text_start) << 4), 2, 1, 0, 0, 0x5f4
    cro_patch ((.Lloc_00065c - text_start) << 4), 2, 1, 0, 0, 0x5f4
    cro_patch ((.Lloc_0005d0 - text_start) << 4), 2, 1, 0, 0, 0x618
    cro_patch ((.Lloc_000614 - text_start) << 4), 2, 1, 0, 0, 0x618
    cro_patch ((.Lloc_000658 - text_start) << 4), 2, 1, 0, 0, 0x618
    cro_patch ((.Lloc_000ce4 - text_start) << 4), 2, 1, 0, 0, 0x648
    cro_patch ((.Lloc_000d0c - text_start) << 4), 2, 1, 0, 0, 0x648
    cro_patch ((.Lloc_000d1c - text_start) << 4), 2, 1, 0, 0, 0x648
    cro_patch ((.Lloc_000d50 - text_start) << 4), 2, 1, 0, 0, 0x694
    cro_patch ((.Lloc_000dbc - text_start) << 4), 2, 1, 0, 0, 0x6e0
    cro_patch ((.Lloc_000df0 - text_start) << 4), 2, 1, 0, 0, 0x6e0
    cro_patch ((.Lloc_000e20 - text_start) << 4), 2, 1, 0, 0, 0x6e0
    cro_patch ((.Lloc_000fc0 - text_start) << 4), 2, 1, 0, 0, 0x6f0
    cro_patch ((.Lloc_0010a8 - text_start) << 4), 2, 1, 0, 0, 0x748
    cro_patch ((.Lloc_00110c - text_start) << 4), 2, 1, 0, 0, 0x748
    cro_patch ((.Lloc_001164 - text_start) << 4), 2, 1, 0, 0, 0x748
    cro_patch ((.Lloc_00139c - text_start) << 4), 2, 1, 0, 0, 0x758
    cro_patch ((.Lloc_001474 - text_start) << 4), 2, 1, 0, 0, 0x758
    cro_patch ((.Lloc_0014d0 - text_start) << 4), 2, 1, 0, 0, 0x768
    cro_patch ((.Lloc_000ec8 - text_start) << 4), 2, 1, 0, 0, 0x77c
    cro_patch ((.Lloc_0016c4 - text_start) << 4), 2, 1, 0, 0, 0x788
    cro_patch ((.Lloc_001754 - text_start) << 4), 2, 1, 0, 0, 0x788
    cro_patch ((.Lloc_0017d8 - text_start) << 4), 2, 1, 0, 0, 0x788
    cro_patch ((.Lloc_0017f0 - text_start) << 4), 2, 1, 0, 0, 0x7f4
    cro_patch ((.Lloc_000cf0 - text_start) << 4), 2, 1, 0, 0, 0x804
    cro_patch ((.Lloc_000cec - text_start) << 4), 2, 1, 0, 0, 0x814
    cro_patch ((.Lloc_000ce8 - text_start) << 4), 2, 1, 0, 0, 0x824
    cro_patch ((.Lloc_0010ac - text_start) << 4), 2, 1, 0, 0, 0x834
    cro_patch ((control_pair_a_start - text_start) << 4), 2, 0, 0, 0, 0x3244
    cro_patch ((control_pair_a_end - text_start) << 4), 2, 0, 0, 0, 0x3268
    cro_patch ((control_pair_b_start - text_start) << 4), 2, 1, 0, 0, 0x88c
    cro_patch ((control_pair_b_end - text_start) << 4), 2, 1, 0, 0, 0x88c

@ File offset 0x83b0.
data:
internal_patches_end:
data_start:
    .fill 0x64, 1, 0x00

@ File offset 0x8414.
data_end:
    .fill 0xbec, 1, 0xcc

cro_end:
