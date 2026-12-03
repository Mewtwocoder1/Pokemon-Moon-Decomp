#include "layout.inc"
#include "record_macros.inc"
#include "cpp_body.inc"

@ CRO header digests and section descriptors. Locations are file offsets.
    .word 0x8ff2e60e, 0xa590a852, 0x53c6bf5b, 0x2db66211
    .word 0xd4029411, 0x412f33e6, 0x640cc288, 0x9f770623
    .word 0x99118d9d, 0x81592c08, 0x3f88af7f, 0xb3cb9a1a
    .word 0x492bb743, 0x1ed896b9, 0xbd7b8757, 0xd13c9c3b
    .word 0xfb619730, 0xb5748e3d, 0xf8087d28, 0x7b1663a4
    .word 0xee294756, 0x6e2d7727, 0xdfa30f76, 0x4959a474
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
    .word 0x005078, 0x0  @ indexed_exports
    file_range export_strings, export_strings_end  @ export_strings
    record_table export_tree, export_tree_end, 8  @ export_tree
    .word 0x00508c, 0x0  @ import_modules
    record_table import_patches, import_patches_end, 12  @ import_patches
    record_table named_imports, named_imports_end, 8  @ named_imports
    .word 0x005fe8, 0x0  @ indexed_imports
    .word 0x005fe8, 0x0  @ anonymous_imports
    file_range import_strings, import_strings_end  @ import_strings
    .word 0x007d54, 0x0  @ unknown_120
    record_table internal_patches, internal_patches_end, 12  @ internal_patches
    .word 0x007d54, 0x0  @ unknown_130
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

@ Import _ZN9NetAppLib6System15NetAppFrameBaseD1Ev (VA 0x0045ed4c ARM)
@ File offset 0x1b0.
import_veneer_0001b0:
    cro_import_veneer .Lloc_0001b4

@ Import _ZN3app2ui11UIResponder15SetInputEnabledEb (VA 0x002e6b00 ARM)
@ File offset 0x1b8.
import_veneer_0001b8:
    cro_import_veneer .Lloc_0001bc

@ Import _ZN9NetAppLib11JoinFestaUI30JoinFestaRecordDetailLowerView13SetRecordDataERNS0_19JoinFestaRecordDataE (VA 0x00450a94 ARM)
@ File offset 0x1c0.
import_veneer_0001c0:
    cro_import_veneer .Lloc_0001c4

@ Import _ZN9NetAppLib11JoinFestaUI26JoinFestaRecordListManager19SetupRecordDataListEPNS0_19JoinFestaPlayerDataE (VA 0x0044c5b8 ARM)
@ File offset 0x1c8.
import_veneer_0001c8:
    cro_import_veneer .Lloc_0001cc

@ Import _ZN9NetAppLib11JoinFestaUI26JoinFestaSurveyListManager19SetupSurveyDataListEPNS0_19JoinFestaPlayerDataE (VA 0x0044cdac ARM)
@ File offset 0x1d0.
import_veneer_0001d0:
    cro_import_veneer .Lloc_0001d4

@ Import _ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase22SetVisibleUpdateButtonEb (VA 0x00452388 ARM)
@ File offset 0x1d8.
import_veneer_0001d8:
    cro_import_veneer .Lloc_0001dc

@ Import _ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase22SetVisibleDecideButtonEb (VA 0x004522e8 ARM)
@ File offset 0x1e0.
import_veneer_0001e0:
    cro_import_veneer .Lloc_0001e4

@ Import _ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase20SetVisibleMenuCursorEb (VA 0x004522dc ARM)
@ File offset 0x1e8.
import_veneer_0001e8:
    cro_import_veneer .Lloc_0001ec

@ Import _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListPlayerInfoUpperView22SetJoinFestaPlayerDataEPNS0_19JoinFestaPlayerDataE (VA 0x00453558 ARM)
@ File offset 0x1f0.
import_veneer_0001f0:
    cro_import_veneer .Lloc_0001f4

@ Import _ZN9NetAppLib11JoinFestaUI30JoinFestaRecordSelectLowerView7SetListEPN4gfl24util4ListINS0_19JoinFestaRecordDataEEEb (VA 0x00451728 ARM)
@ File offset 0x1f8.
import_veneer_0001f8:
    cro_import_veneer .Lloc_0001fc

@ Import _ZN9NetAppLib11JoinFestaUI24JoinFestaSurveyLowerView7SetListEPN4gfl24util4ListINS0_19JoinFestaSurveyDataEEEb (VA 0x00449bc8 ARM)
@ File offset 0x200.
import_veneer_000200:
    cro_import_veneer .Lloc_000204

@ Import _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData7GetNameEv (VA 0x004ab42c ARM)
@ File offset 0x208.
import_veneer_000208:
    cro_import_veneer .Lloc_00020c

@ Import _ZN9NetAppLib11JoinFestaUI39JoinFestaPlayerListMessageMenuLowerView25SetMessageMenuBlackFilterEjPKwjjj (VA 0x0045582c ARM)
@ File offset 0x210.
import_veneer_000210:
    cro_import_veneer .Lloc_000214

@ Import _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta28JoinFestaPersonalDataManagerEE11GetInstanceEv (VA 0x00357788 ARM)
@ File offset 0x218.
import_veneer_000218:
    cro_import_veneer .Lloc_00021c

@ Import _ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager19GetPersonalDataListENS0_15JoinFestaDefine21E_JOIN_FESTA_RELATIONE (VA 0x00472ed0 ARM)
@ File offset 0x220.
import_veneer_000220:
    cro_import_veneer .Lloc_000224

@ Import _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData21GetJoinFestaFriendKeyEv (VA 0x004aaedc ARM)
@ File offset 0x228.
import_veneer_000228:
    cro_import_veneer .Lloc_00022c

@ Import _ZN9NetAppLib9JoinFesta19JoinFestaPacketUtil15IsSameFriendKeyERK18nnfriendsFriendKeyS4_ (VA 0x00465d80 ARM)
@ File offset 0x230.
import_veneer_000230:
    cro_import_veneer .Lloc_000234

@ Import _ZN9NetAppLib9JoinFesta21JoinFestaPersonalData21SetScriptListSelectedEb (VA 0x004680c0 ARM)
@ File offset 0x238.
import_veneer_000238:
    cro_import_veneer .Lloc_00023c

@ Import _ZN9NetAppLib11JoinFestaUI26JoinFestaPlayerListManager19UpdateListMode4And5Ebj (VA 0x0044b0b4 ARM)
@ File offset 0x240.
import_veneer_000240:
    cro_import_veneer .Lloc_000244

@ Import _ZN9NetAppLib6System19ApplicationWorkBaseC1Ejj (VA 0x0045f5c4 ARM)
@ File offset 0x248.
import_veneer_000248:
    cro_import_veneer .Lloc_00024c

@ Import _ZN9NetAppLib11JoinFestaUI26JoinFestaPlayerListManagerC1EPN4gfl24heap11CtrHeapBaseE (VA 0x0044c3e0 ARM)
@ File offset 0x250.
import_veneer_000250:
    cro_import_veneer .Lloc_000254

@ Import _ZN9NetAppLib11JoinFestaUI26JoinFestaRecordListManagerC1EPN4gfl24heap11CtrHeapBaseE (VA 0x0044cc48 ARM)
@ File offset 0x258.
import_veneer_000258:
    cro_import_veneer .Lloc_00025c

@ Import __aeabi_memclr4 (VA 0x002fe954 ARM)
@ File offset 0x260.
import_veneer_000260:
    cro_import_veneer .Lloc_000264

@ Import _ZN9NetAppLib11JoinFestaUI26JoinFestaSurveyListManagerC1EPN4gfl24heap11CtrHeapBaseE (VA 0x0044cfa8 ARM)
@ File offset 0x268.
import_veneer_000268:
    cro_import_veneer .Lloc_00026c

@ Import _ZN9NetAppLib11JoinFestaUI26JoinFestaSurveyListManagerD1Ev (VA 0x0044d0ac ARM)
@ File offset 0x270.
import_veneer_000270:
    cro_import_veneer .Lloc_000274

@ Import _ZN9NetAppLib11JoinFestaUI26JoinFestaRecordListManagerD1Ev (VA 0x0044cd58 ARM)
@ File offset 0x278.
import_veneer_000278:
    cro_import_veneer .Lloc_00027c

@ Import _ZN9NetAppLib11JoinFestaUI26JoinFestaPlayerListManagerD1Ev (VA 0x0044c460 ARM)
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

@ Import _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBaseC1EPNS_6System19ApplicationWorkBaseEii (VA 0x004552ec ARM)
@ File offset 0x2d0.
import_veneer_0002d0:
    cro_import_veneer .Lloc_0002d4

@ Import _ZN9NetAppLib11JoinFestaUI39JoinFestaPlayerListMessageMenuLowerViewC1EPNS_6System19ApplicationWorkBaseERNS_2UI17NetAppMessageMenuE (VA 0x00455c4c ARM)
@ File offset 0x2d8.
import_veneer_0002d8:
    cro_import_veneer .Lloc_0002dc

@ Import _ZN9NetAppLib11JoinFestaUI30JoinFestaRecordSelectLowerViewC1EPNS_6System19ApplicationWorkBaseEii (VA 0x00451860 ARM)
@ File offset 0x2e0.
import_veneer_0002e0:
    cro_import_veneer .Lloc_0002e4

@ Import _ZN9NetAppLib11JoinFestaUI30JoinFestaRecordDetailLowerViewC1EPNS_6System19ApplicationWorkBaseEii (VA 0x00450e10 ARM)
@ File offset 0x2e8.
import_veneer_0002e8:
    cro_import_veneer .Lloc_0002ec

@ Import _ZN9NetAppLib11JoinFestaUI24JoinFestaSurveyLowerViewC1EPNS_6System19ApplicationWorkBaseEii (VA 0x00449cfc ARM)
@ File offset 0x2f0.
import_veneer_0002f0:
    cro_import_veneer .Lloc_0002f4

@ Import _ZN3app2ui6UIView8SetModalEb (VA 0x002e7fb0 ARM)
@ File offset 0x2f8.
import_veneer_0002f8:
    cro_import_veneer .Lloc_0002fc

@ Import _ZN9NetAppLib6System15ResourceManager17GetResourceBufferEi (VA 0x0045ef60 ARM)
@ File offset 0x300.
import_veneer_000300:
    cro_import_veneer .Lloc_000304

@ Import _ZN9NetAppLib7Message14MessageUtility14LoadFromMemoryEjPKv (VA 0x00461208 ARM)
@ File offset 0x308.
import_veneer_000308:
    cro_import_veneer .Lloc_00030c

@ Import _ZN9NetAppLib6System15ResourceManager14AddLoadRequestEijjbbN4gfl22fs10ToolDefine11ArcLangType3TagE (VA 0x0045ed6c ARM)
@ File offset 0x310.
import_veneer_000310:
    cro_import_veneer .Lloc_000314

@ Import _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
@ File offset 0x318.
import_veneer_000318:
    cro_import_veneer .Lloc_00031c

@ Import _ZN9NetAppLib6System21ApplicationSystemBase5BuildEPNS0_25IApplicationSystemBuilderE (VA 0x00460278 ARM)
@ File offset 0x320.
import_veneer_000320:
    cro_import_veneer .Lloc_000324

@ Import _ZN9NetAppLib6System21ApplicationSystemBaseC1Ev (VA 0x00460e08 ARM)
@ File offset 0x328.
import_veneer_000328:
    cro_import_veneer .Lloc_00032c

@ Import _ZN9NetAppLib6System21ApplicationSystemBaseD1Ev (VA 0x00460eb8 ARM)
@ File offset 0x330.
import_veneer_000330:
    cro_import_veneer .Lloc_000334

@ Import _ZN9NetAppLib6System22NetApplicationViewBaseD2Ev (VA 0x004611d8 ARM)
@ File offset 0x338.
import_veneer_000338:
    cro_import_veneer .Lloc_00033c

@ Import _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase7SetListEPN4gfl24util4ListINS0_19JoinFestaPlayerDataEEEjNS1_8ListTypeE (VA 0x00455228 ARM)
@ File offset 0x340.
import_veneer_000340:
    cro_import_veneer .Lloc_000344

@ Import _ZN9NetAppLib6System15NetAppFrameBaseC1EPNS0_19ApplicationWorkBaseE (VA 0x0045ece0 ARM)
@ File offset 0x348.
import_veneer_000348:
    cro_import_veneer .Lloc_00034c

@ Import _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
@ File offset 0x350.
import_veneer_000350:
    cro_import_veneer .Lloc_000354

@ Import _ZN3app2ui6UIView12GetSuperViewEv (VA 0x002e74c4 ARM)
@ File offset 0x358.
import_veneer_000358:
    cro_import_veneer .Lloc_00035c

@ Import _ZN3app2ui6UIView19RemoveFromSuperViewEv (VA 0x002e76c0 ARM)
@ File offset 0x360.
import_veneer_000360:
    cro_import_veneer .Lloc_000364

@ Import _ZN9NetAppLib6System15NetAppFrameBase9exitFrameEi (VA 0x0045ecb8 ARM)
@ File offset 0x368.
import_veneer_000368:
    cro_import_veneer .Lloc_00036c

@ Import __cxa_guard_acquire (VA 0x00302988 Thumb)
@ File offset 0x370.
import_veneer_000370:
    cro_import_veneer .Lloc_000374

@ Import __cxa_guard_release (VA 0x00103e60 Thumb)
@ File offset 0x378.
import_veneer_000378:
    cro_import_veneer .Lloc_00037c

@ Import _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
@ File offset 0x380.
import_veneer_000380:
    cro_import_veneer .Lloc_000384

@ File offset 0x388.
.type sub_000388, %function
sub_000388:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_for_script_empty_callback_at_000388, 4
#else
    bx lr
#endif

@ File offset 0x38c.
.type sub_00038c, %function
sub_00038c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_for_script_empty_callback_at_000388, 4
#else
    bx lr
#endif

@ File offset 0x390.
.type sub_000390, %function
sub_000390:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_for_script_empty_callback_at_000388, 4
#else
    bx lr
#endif

@ File offset 0x394.
.type sub_000394, %function
sub_000394:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_for_script_empty_callback_at_000388, 4
#else
    bx lr
#endif

@ File offset 0x398.
.type sub_000398, %function
sub_000398:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_for_script_empty_callback_at_000388, 4
#else
    bx lr
#endif

@ File offset 0x39c.
.type sub_00039c, %function
sub_00039c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_for_script_empty_callback_at_000388, 4
#else
    bx lr
#endif

@ File offset 0x3a0.
.type sub_0003a0, %function
sub_0003a0:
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

@ File offset 0x3d0.
.type sub_0003d0, %function
sub_0003d0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_for_script_empty_callback_at_000388, 4
#else
    bx lr
#endif

@ File offset 0x3d4.
.type sub_0003d4, %function
sub_0003d4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_for_script_empty_callback_at_000388, 4
#else
    bx lr
#endif

@ File offset 0x3d8.
.type sub_0003d8, %function
sub_0003d8:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_00040c
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_000400
    bl import_veneer_000180
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x400.
.Lloc_000400:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x40c.
.Lloc_00040c:
    .fill 0x4, 1, 0x00

@ File offset 0x410.
.type sub_000410, %function
sub_000410:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #20]
    ldr r1, .Lloc_000440
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_000438
    bl import_veneer_000180
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x438.
.Lloc_000438:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x440.
.Lloc_000440:
    .fill 0x4, 1, 0x00

@ File offset 0x444.
.type sub_000444, %function
sub_000444:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_for_script_indirect_dispatch_value_at_000444, 0x20
#else
    push {r4, lr}
    ldr r0, [r0, #48]
    ldr r1, [r0]
    ldr r1, [r1, #16]
    blx r1
    cmp r0, #0
    movne r0, #1
    pop {r4, pc}
#endif

@ File offset 0x464.
.type sub_000464, %function
sub_000464:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_for_script_indirect_dispatch_value_at_000464, 0x10
#else
    ldr r0, [r0, #48]
    ldr r1, [r0]
    ldr r1, [r1, #20]
    bx r1
#endif

@ File offset 0x474.
.type sub_000474, %function
sub_000474:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #48]
    mov r5, #0
    ldr r1, [r0]
    ldr r1, [r1, #28]
    blx r1
    cmp r0, #0
    bne .Lloc_000510
    ldr r2, [r4, #40]
    cmp r2, #0
    ldrne r3, [r2]
    cmpne r3, #0
    beq .Lloc_0004d4
    ldr r0, [r4, #44]
    ldr r1, .Lliteral_000530
    ldr r1, [r1, r0]
    cmp r1, #0
    beq .Lloc_0004d0
    add r0, r0, #26368
    ldrb r0, [r0, #76]
    cmp r0, #0
    beq .Lloc_000518

@ File offset 0x4d0.
.Lloc_0004d0:
    strb r5, [r2, #4]

@ File offset 0x4d4.
.Lloc_0004d4:
    ldr r0, [r4, #48]
    cmp r0, #0
    beq .Lloc_0004f0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #48]

@ File offset 0x4f0.
.Lloc_0004f0:
    ldr r0, [r4, #44]
    cmp r0, #0
    beq .Lloc_00050c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #44]

@ File offset 0x50c.
.Lloc_00050c:
    mov r5, #1

@ File offset 0x510.
.Lloc_000510:
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0x518.
.Lloc_000518:
    mov r0, r3
    bl import_veneer_000190
    ldr r1, [r4, #40]
    mov r0, #1
    strb r0, [r1, #4]
    b .Lloc_0004d4

@ File offset 0x530.
.Lliteral_000530:
    .word 0x000066b0

@ File offset 0x534.
.type sub_000534, %function
sub_000534:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_for_script_indirect_dispatch_value_at_000534, 0x14
#else
    ldr r0, [r0, #48]
    mov r1, r2
    ldr r3, [r0]
    ldr r3, [r3, #24]
    bx r3
#endif

@ File offset 0x548.
.type sub_000548, %function
sub_000548:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    sub sp, sp, #16
    mov r5, #0
    cmp r0, #0
    beq .Lloc_000570
    cmp r0, #1
    bne .Lloc_00061c
    b .Lloc_000604

@ File offset 0x570.
.Lloc_000570:
    mov r0, #5
    bl import_veneer_000198
    mov r1, r0
    ldr r0, .Lliteral_000628
    bl import_veneer_0001a0
    cmp r0, #0
    nop {0}
    blne sub_001040
    str r0, [r4, #44]
    ldr r1, [r4, #32]
    strb r1, [r0, #60]
    ldr r0, [r4, #44]
    ldr r1, [r4, #36]
    add r0, r0, #25600
    add r0, r0, #840
    str r1, [r0]
    ldr r1, [r4, #44]
    mov r0, sp
    ldr r6, [r1, #8]
    bl sub_001304
    ldr r1, [r6, #8]
    mov r0, #96
    bl import_veneer_0001a0
    cmp r0, #0
    nop {0}
    blne sub_001b38
    str r0, [r4, #48]
    ldr r1, [r4, #44]
    mov r2, sp
    bl sub_001ab8
    mov r0, #1
    str r0, [r4, #4]
    mov r0, sp
    mov r0, r0
    nop {0}
    nop {0}
    b .Lloc_00061c

@ File offset 0x604.
.Lloc_000604:
    ldr r0, [r4, #48]
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    cmp r0, #0
    moveq r5, #1

@ File offset 0x61c.
.Lloc_00061c:
    add sp, sp, #16
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0x628.
.Lliteral_000628:
    .word 0x00006750

@ File offset 0x62c.
.type sub_00062c, %function
sub_00062c:
    push {r4, lr}
    mov r4, r1
    bl import_veneer_0001a8
    ldr r2, .Lloc_00065c
    mov r1, #0
    str r2, [r0]
    ldrd r2, [r4]
    str r1, [r0, #40]
    str r1, [r0, #44]
    str r1, [r0, #48]
    strd r2, [r0, #32]
    pop {r4, pc}

@ File offset 0x65c.
.Lloc_00065c:
    .fill 0x4, 1, 0x00

@ File offset 0x660.
.type sub_000660, %function
sub_000660:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_000694
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_000688
    bl import_veneer_000180
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x688.
.Lloc_000688:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x694.
.Lloc_000694:
    .fill 0x4, 1, 0x00

@ File offset 0x698.
.type sub_000698, %function
sub_000698:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_0006c8
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_0006c0
    bl import_veneer_000180
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x6c0.
.Lloc_0006c0:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x6c8.
.Lloc_0006c8:
    .fill 0x4, 1, 0x00

@ File offset 0x6cc.
.type sub_0006cc, %function
sub_0006cc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_for_script_release_result_at_0006cc, 0x10
#else
    push {r4, lr}
    bl import_veneer_0001b0
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x6dc.
.type sub_0006dc, %function
sub_0006dc:
    push {r4, lr}
    mov r4, r0
    add r1, r0, #48
    ldr r0, [r0, #44]
    ldr r0, [r0, #24]
    str r1, [r0, #208]
    ldr r0, [r4, #44]
    mov r1, #1
    ldr r0, [r0, #24]
    bl import_veneer_0001b8
    ldr r0, [r4, #44]
    add r2, r4, #60
    add r1, r4, #68
    ldr r0, [r0, #28]
    str r2, [r0, #164]
    ldr r0, [r4, #44]
    ldr r0, [r0, #32]
    str r1, [r0, #208]
    pop {r4, pc}

@ File offset 0x728.
.type sub_000728, %function
sub_000728:
    ldr r2, [r0, #44]
    mov r1, #0
    ldr r2, [r2, #24]
    str r1, [r2, #208]
    ldr r2, [r0, #44]
    ldr r2, [r2, #28]
    str r1, [r2, #164]
    ldr r0, [r0, #44]
    ldr r0, [r0, #32]
    str r1, [r0, #208]
    bx lr

@ File offset 0x754.
.type sub_000754, %function
sub_000754:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #52]
    cmp r0, #0
    moveq r1, #1
    beq .Lloc_00077c
    cmp r0, #3
    mov r1, #0
    moveq r2, #1
    beq .Lloc_00078c

@ File offset 0x77c.
.Lloc_00077c:
    cmp r0, #4
    mov r2, #0
    moveq r3, #1
    beq .Lloc_00079c

@ File offset 0x78c.
.Lloc_00078c:
    cmp r0, #6
    mov r3, #0
    moveq r0, #1
    beq .Lloc_0007a0

@ File offset 0x79c.
.Lloc_00079c:
    mov r0, #0

@ File offset 0x7a0.
.Lloc_0007a0:
    cmp r1, #0
    beq .Lloc_0007c0
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #36]
    mov r0, r4
    blx r2
    b .Lloc_000824

@ File offset 0x7c0.
.Lloc_0007c0:
    orrs r1, r2, r3
    beq .Lloc_0007ec
    ldr r0, [r4, #40]
    bl sub_001ec8
    ldr r0, [r4, #44]
    ldr r1, [r0, #32]
    ldr r0, [r4, #40]
    bl sub_001ea0
    nop {0}
    nop {0}
    b .Lloc_000824

@ File offset 0x7ec.
.Lloc_0007ec:
    cmp r0, #0
    beq .Lloc_000824
    ldr r0, [r4, #40]
    bl sub_001ec8
    ldr r0, [r4, #44]
    ldr r1, [r0, #28]
    ldr r0, [r4, #40]
    bl sub_001ea0
    ldr r1, [r4, #56]
    cmp r1, #0
    beq .Lloc_000824
    ldr r0, [r4, #44]
    ldr r0, [r0, #28]
    bl import_veneer_0001c0

@ File offset 0x824.
.Lloc_000824:
    mvn r5, #0
    str r5, [r4, #52]
    ldr r0, [r4, #64]
    cmp r0, #0
    bne .Lloc_000850
    ldr r0, [r4, #40]
    bl sub_001ec8
    ldr r0, [r4, #44]
    ldr r1, [r0, #24]
    ldr r0, [r4, #40]
    bl sub_001ea0

@ File offset 0x850.
.Lloc_000850:
    str r5, [r4, #64]
    ldr r0, [r4, #72]
    cmp r0, #0
    moveq r2, #1
    beq .Lloc_000874
    cmp r0, #3
    mov r2, #0
    moveq r1, #1
    beq .Lloc_000884

@ File offset 0x874.
.Lloc_000874:
    cmp r0, #4
    mov r1, #0
    moveq r0, #1
    beq .Lloc_000888

@ File offset 0x884.
.Lloc_000884:
    mov r0, #0

@ File offset 0x888.
.Lloc_000888:
    cmp r2, #0
    beq .Lloc_0008a8
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #36]
    mov r0, r4
    blx r2
    b .Lloc_0008c8

@ File offset 0x8a8.
.Lloc_0008a8:
    orrs r0, r0, r1
    beq .Lloc_0008c8
    ldr r0, [r4, #40]
    bl sub_001ec8
    ldr r0, [r4, #44]
    ldr r1, [r0, #24]
    ldr r0, [r4, #40]
    bl sub_001ea0

@ File offset 0x8c8.
.Lloc_0008c8:
    str r5, [r4, #72]
    pop {r4, r5, r6, pc}

@ File offset 0x8d0.
.type sub_0008d0, %function
sub_0008d0:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    ldr r0, [r0, #36]
    ldr r1, .Lliteral_000a1c
    add r6, r0, #25600
    add r7, r0, #24576
    ldr r5, [r1, r0]
    add r6, r6, #700
    add r7, r7, #1840
    mov r1, r5
    mov r0, r6
    bl import_veneer_0001c8
    mov r1, r5
    mov r0, r7
    bl import_veneer_0001d0
    ldr r0, [r4, #44]
    bl sub_001f08
    ldr r0, [r4, #40]
    bl sub_001e14
    ldr r0, [r4, #44]
    mov r1, #0
    ldr r0, [r0, #24]
    bl import_veneer_0001d8
    ldr r0, [r4, #44]
    mov r1, #0
    ldr r0, [r0, #24]
    bl import_veneer_0001e0
    ldr r0, [r4, #44]
    mov r1, #0
    ldr r0, [r0, #24]
    bl import_veneer_0001e8
    ldr r0, [r4, #44]
    mov r1, #0
    ldr r0, [r0, #32]
    bl import_veneer_0001d8
    ldr r0, [r4, #44]
    mov r1, #0
    ldr r0, [r0, #32]
    bl import_veneer_0001e0
    ldr r0, [r4, #44]
    mov r1, #0
    ldr r0, [r0, #32]
    bl import_veneer_0001e8
    ldr r0, [r4, #44]
    add r6, r6, #4
    add r7, r7, #4
    mov r1, r5
    ldr r0, [r0, #8]
    bl import_veneer_0001f0
    ldrb r1, [r5, #704]
    ldr r0, [r4, #44]
    cmp r1, #1
    moveq r2, #1
    ldr r0, [r0, #24]
    movne r2, #0
    mov r1, r6
    bl import_veneer_0001f8
    ldrb r1, [r5, #704]
    ldr r0, [r4, #44]
    cmp r1, #1
    moveq r2, #1
    ldr r0, [r0, #32]
    movne r2, #0
    mov r1, r7
    bl import_veneer_000200
    ldr r0, [r4, #44]
    ldr r1, [r0, #4]
    ldr r0, [r4, #40]
    bl sub_001df8
    ldr r0, [r4, #44]
    ldr r1, [r0, #8]
    ldr r0, [r4, #40]
    bl sub_001df8
    ldr r0, [r4, #44]
    ldr r1, [r0, #12]
    ldr r0, [r4, #40]
    bl sub_001ddc
    ldr r0, [r4, #44]
    ldr r1, [r0, #24]
    ldr r0, [r4, #40]
    bl sub_001ddc
    mov r0, #1
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xa1c.
.Lliteral_000a1c:
    .word 0x000066b0

@ File offset 0xa20.
.Lloc_000a20:
    push {r4, lr}
    bl sub_001da8
    ldr r1, .Lloc_000a64
    ldr ip, .Lloc_000a68
    mvn r2, #0
    str r1, [r0]
    add r1, r0, #48
    mov r3, #0
    str ip, [r0, #48]
    strd r2, [r1, #4]
    ldr r3, .Lloc_000a6c
    str r2, [r0, #64]
    str r3, [r0, #60]
    str r2, [r0, #72]
    ldr r2, .Lloc_000a70
    str r2, [r0, #68]
    pop {r4, pc}

@ File offset 0xa64.
.Lloc_000a64:
    .fill 0x4, 1, 0x00

@ File offset 0xa68.
.Lloc_000a68:
    .fill 0x4, 1, 0x00

@ File offset 0xa6c.
.Lloc_000a6c:
    .fill 0x4, 1, 0x00

@ File offset 0xa70.
.Lloc_000a70:
    .fill 0x4, 1, 0x00

@ File offset 0xa74.
.type sub_000a74, %function
sub_000a74:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_for_script_initialize_and_forward_write_at_000a74, 0x1c
    .set .Lloc_000a8c, sub_000a74 + 0x18
#else
    ldr r1, .Lloc_000a8c
    push {r4, lr}
    str r1, [r0]
    bl sub_001da4
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0xa8c.
.Lloc_000a8c:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0xa90.
.type sub_000a90, %function
sub_000a90:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_for_script_initialize_and_forward_write_at_000a90, 0x10
    .set .Lloc_000a9c, sub_000a90 + 0xc
#else
    ldr r1, .Lloc_000a9c
    str r1, [r0]
    b sub_001da4

@ File offset 0xa9c.
.Lloc_000a9c:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0xaa0.
.type sub_000aa0, %function
sub_000aa0:
    push {r4, lr}
    mov r4, r0
    add r1, r0, #48
    ldr r0, [r0, #44]
    ldr r0, [r0, #16]
    str r1, [r0, #248]
    ldr r0, [r4, #44]
    mov r1, #1
    ldr r0, [r0, #16]
    bl import_veneer_0001b8
    ldr r0, [r4, #44]
    add r1, r4, #68
    ldr r0, [r0, #20]
    str r1, [r0, #172]
    pop {r4, pc}

@ File offset 0xadc.
.type sub_000adc, %function
sub_000adc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_for_script_field_access_at_000adc_uint32, 0x20
#else
    ldr r1, [r0, #44]
    mov r2, #0
    ldr r1, [r1, #16]
    str r2, [r1, #248]
    ldr r0, [r0, #44]
    ldr r0, [r0, #20]
    str r2, [r0, #172]
    bx lr
#endif

@ File offset 0xafc.
.type sub_000afc, %function
sub_000afc:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r4, r0
    sub sp, sp, #8
    ldr r0, [r0, #52]
    cmp r0, #0
    moveq r5, #1
    beq .Lloc_000b28
    cmp r0, #3
    mov r5, #0
    moveq r6, #1
    beq .Lloc_000b38

@ File offset 0xb28.
.Lloc_000b28:
    cmp r0, #4
    mov r6, #0
    moveq r7, #1
    beq .Lloc_000b48

@ File offset 0xb38.
.Lloc_000b38:
    cmp r0, #6
    mov r7, #0
    moveq r8, #1
    beq .Lloc_000b4c

@ File offset 0xb48.
.Lloc_000b48:
    mov r8, #0

@ File offset 0xb4c.
.Lloc_000b4c:
    ldrb r0, [r4, #64]
    cmp r0, #0
    beq .Lloc_000b90
    ldr r0, [r4, #44]
    ldr r1, [r4, #60]
    ldr r0, [r0, #8]
    bl import_veneer_0001f0
    ldr r0, [r4, #36]
    ldr r2, .Lliteral_000d7c
    ldr r1, [r4, #60]
    ldrsb r2, [r2, r0]
    cmp r2, #0
    addne r0, r0, #25600
    addne r0, r0, #692
    addeq r0, r0, #25600
    addeq r0, r0, #696
    str r1, [r0]

@ File offset 0xb90.
.Lloc_000b90:
    cmp r5, #0
    mov sl, #1
    mov r9, #0
    beq .Lloc_000bd8
    ldr r0, [r4, #36]
    mov r1, #0
    add r0, r0, #24576
    add r0, r0, #1712
    str r9, [r0]
    ldr r0, [r4, #36]
    add r0, r0, #25600
    add r0, r0, #844
    strb sl, [r0]
    ldr r0, [r4]
    ldr r2, [r0, #36]
    mov r0, r4
    blx r2
    b .Lloc_000c68

@ File offset 0xbd8.
.Lloc_000bd8:
    orrs r0, r7, r6
    beq .Lloc_000c10
    ldr r0, [r4, #36]
    ldr r1, .Lliteral_000d7c
    ldrb r1, [r1, r0]
    add r0, r0, #26368
    add r0, r0, #77
    eor r1, r1, #1
    strb r1, [r0]
    mov r0, r4
    bl sub_001c78
    nop {0}
    nop {0}
    b .Lloc_000c68

@ File offset 0xc10.
.Lloc_000c10:
    cmp r8, #0
    beq .Lloc_000c68
    ldr r5, [r4, #56]
    cmp r5, #0
    beq .Lloc_000c68
    ldr r0, [r4, #44]
    ldr r1, [r0, #20]
    ldr r0, [r4, #40]
    bl sub_001ea0
    mov r0, r5
    nop {0}
    bl import_veneer_000208
    ldr r1, [r4, #44]
    mov ip, #137
    mov r3, #135
    stm sp, {r3, ip}
    ldr ip, [r1, #20]
    mov r2, r0
    mov r3, #140
    mov r1, #166
    mov r0, ip
    bl import_veneer_000210

@ File offset 0xc68.
.Lloc_000c68:
    mvn r5, #0
    add r0, r4, #72
    str r5, [r4, #52]
    strb r9, [r4, #64]
    ldm r0, {r0, r1, r2}
    cmp r0, #0
    beq .Lloc_000c8c
    cmp r0, #1
    beq .Lloc_000c94

@ File offset 0xc8c.
.Lloc_000c8c:
    cmp r0, #2
    beq .Lloc_000ca0

@ File offset 0xc94.
.Lloc_000c94:
    cmp r0, #3
    moveq r0, #1
    beq .Lloc_000ca4

@ File offset 0xca0.
.Lloc_000ca0:
    mov r0, #0

@ File offset 0xca4.
.Lloc_000ca4:
    cmp r1, #166
    bne .Lloc_000d70
    cmp r0, #0
    beq .Lloc_000d70
    cmp r2, #135
    beq .Lloc_000d24
    cmp r2, #137
    beq .Lloc_000d68
    cmp r2, #140
    bne .Lloc_000d70
    ldr r0, [r4, #36]
    ldr r1, [r4, #56]
    add r0, r0, #24576
    add r0, r0, #1712
    str r1, [r0]
    ldr r0, [r4, #40]
    bl sub_001ec8
    ldr r0, [r4, #36]
    ldrb r0, [r0, #60]
    cmp r0, #0
    movne r0, r4
    blne sub_000d80
    ldr r0, [r4, #36]
    mov r1, #1
    add r0, r0, #25600
    add r0, r0, #844
    strb r9, [r0]
    ldr r0, [r4]
    ldr r2, [r0, #36]
    mov r0, r4
    blx r2
    b .Lloc_000d70

@ File offset 0xd24.
.Lloc_000d24:
    ldr r0, [r4, #36]
    ldr r1, [r4, #56]
    add r0, r0, #24576
    add r0, r0, #1712
    str r1, [r0]
    ldr r0, [r4, #40]
    bl sub_001ec8
    ldr r0, [r4, #36]
    mov r1, #2
    add r0, r0, #25600
    add r0, r0, #844
    strb sl, [r0]
    ldr r0, [r4]
    ldr r2, [r0, #36]
    mov r0, r4
    blx r2
    b .Lloc_000d70

@ File offset 0xd68.
.Lloc_000d68:
    ldr r0, [r4, #40]
    bl sub_001ec8

@ File offset 0xd70.
.Lloc_000d70:
    str r5, [r4, #72]
    add sp, sp, #8
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0xd7c.
.Lliteral_000d7c:
    .word 0x0000674d

@ File offset 0xd80.
.type sub_000d80, %function
sub_000d80:
    push {r4, r5, r6, lr}
    sub sp, sp, #48
    mov r4, r0
    bl import_veneer_000218
    ldr r6, [r4, #56]
    mov r2, r0
    cmp r6, #0
    beq .Lloc_000ea4
    ldrb r0, [r6, #704]
    cmp r0, #1
    beq .Lloc_000e28
    cmp r0, #0
    bne .Lloc_000ea4
    mov r1, #1
    mov r0, r2
    bl import_veneer_000220
    mov r5, r0
    ldr r0, [r0]
    ldr r4, [r0, #4]
    ldr r0, [r5]
    cmp r4, r0
    beq .Lloc_000ea4

@ File offset 0xdd8.
.Lloc_000dd8:
    mov r1, r6
    add r0, sp, #32
    bl import_veneer_000228
    add ip, sp, #32
    ldm ip, {r0, r1, r2, r3}
    stm sp, {r0, r1, r2, r3}
    add r0, sp, #32
    ldr r1, [r4, #8]
    bl import_veneer_000228
    add ip, sp, #32
    ldm ip, {r0, r1, r2, r3}
    add ip, sp, #16
    stm ip, {r0, r1, r2, r3}
    add r1, sp, #16
    mov r0, sp
    bl import_veneer_000230
    cmp r0, #0
    nop {0}
    bne .Lloc_000e98
    b .Lloc_000ec4

@ File offset 0xe28.
.Lloc_000e28:
    mov r1, #0
    mov r0, r2
    bl import_veneer_000220
    mov r5, r0
    ldr r0, [r0]
    ldr r4, [r0, #4]
    ldr r0, [r5]
    cmp r4, r0
    beq .Lloc_000ea4

@ File offset 0xe4c.
.Lloc_000e4c:
    mov r1, r6
    add r0, sp, #32
    bl import_veneer_000228
    add ip, sp, #32
    ldm ip, {r0, r1, r2, r3}
    stm sp, {r0, r1, r2, r3}
    add r0, sp, #32
    ldr r1, [r4, #8]
    bl import_veneer_000228
    add ip, sp, #32
    ldm ip, {r0, r1, r2, r3}
    add ip, sp, #16
    stm ip, {r0, r1, r2, r3}
    add r1, sp, #16
    mov r0, sp
    bl import_veneer_000230
    cmp r0, #0
    nop {0}
    beq .Lloc_000eac

@ File offset 0xe98.
.Lloc_000e98:
    ldr r0, [r4, #8]
    mov r1, #1
    bl import_veneer_000238

@ File offset 0xea4.
.Lloc_000ea4:
    add sp, sp, #48
    pop {r4, r5, r6, pc}

@ File offset 0xeac.
.Lloc_000eac:
    ldr r4, [r4, #4]
    ldr r0, [r5]
    cmp r4, r0
    bne .Lloc_000e4c
    add sp, sp, #48
    pop {r4, r5, r6, pc}

@ File offset 0xec4.
.Lloc_000ec4:
    ldr r4, [r4, #4]
    ldr r0, [r5]
    cmp r4, r0
    bne .Lloc_000dd8
    add sp, sp, #48
    pop {r4, r5, r6, pc}

@ File offset 0xedc.
.type sub_000edc, %function
sub_000edc:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #36]
    mov r2, #0
    add r3, r0, #64
    ldrb r1, [r0, #60]
    cmp r1, #1
    addeq r0, r0, #25600
    addeq r0, r0, #840
    mov r1, #1
    ldreq r2, [r0]
    mov r0, r3
    bl import_veneer_000240
    ldr r0, [r4, #44]
    bl sub_001f08
    ldr r0, [r4, #40]
    bl sub_001e14
    ldr r0, [r4, #44]
    mov r1, #0
    ldr r0, [r0, #16]
    bl import_veneer_0001d8
    ldr r0, [r4, #44]
    mov r1, #0
    ldr r0, [r0, #16]
    bl import_veneer_0001e0
    ldr r0, [r4, #44]
    mov r1, #1
    ldr r0, [r0, #16]
    bl import_veneer_0001e8
    ldr r0, [r4, #44]
    mov r5, #0
    ldr r0, [r0, #16]
    strb r5, [r0, #284]
    ldr r0, [r4, #44]
    ldr r1, [r0, #4]
    ldr r0, [r4, #40]
    bl sub_001df8
    ldr r0, [r4, #44]
    ldr r1, [r0, #8]
    ldr r0, [r4, #40]
    bl sub_001df8
    ldr r0, [r4, #44]
    ldr r1, [r0, #12]
    ldr r0, [r4, #40]
    bl sub_001ddc
    ldr r0, [r4, #44]
    ldr r1, [r0, #16]
    ldr r0, [r4, #40]
    bl sub_001ddc
    mov r0, r4
    bl sub_001c78
    ldr r0, [r4, #36]
    add r0, r0, #24576
    add r0, r0, #1712
    str r5, [r0]
    mov r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0xfc0.
.Lloc_000fc0:
    push {r4, lr}
    bl sub_001da8
    ldr r1, .Lloc_001008
    ldr ip, .Lloc_00100c
    mvn r2, #0
    str r1, [r0]
    add r1, r0, #48
    mov r3, #0
    str ip, [r0, #48]
    strd r2, [r1, #4]
    str r3, [r0, #60]
    strb r3, [r0, #64]
    ldr r3, .Lloc_001010
    str r2, [r0, #72]
    str r3, [r0, #68]
    str r2, [r0, #76]
    str r2, [r0, #80]
    pop {r4, pc}

@ File offset 0x1008.
.Lloc_001008:
    .fill 0x4, 1, 0x00

@ File offset 0x100c.
.Lloc_00100c:
    .fill 0x4, 1, 0x00

@ File offset 0x1010.
.Lloc_001010:
    .fill 0x4, 1, 0x00

@ File offset 0x1014.
.type sub_001014, %function
sub_001014:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_for_script_initialize_and_forward_write_at_001014, 0x1c
    .set .Lloc_00102c, sub_001014 + 0x18
#else
    ldr r1, .Lloc_00102c
    push {r4, lr}
    str r1, [r0]
    bl sub_001da4
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x102c.
.Lloc_00102c:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x1030.
.type sub_001030, %function
sub_001030:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_for_script_initialize_and_forward_write_at_001030, 0x10
    .set .Lloc_00103c, sub_001030 + 0xc
#else
    ldr r1, .Lloc_00103c
    str r1, [r0]
    b sub_001da4

@ File offset 0x103c.
.Lloc_00103c:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x1040.
.type sub_001040, %function
sub_001040:
    push {r4, r5, r6, lr}
    mov r2, #20971520
    mov r1, #1048576
    bl import_veneer_000248
    ldr r1, .Lloc_0010f0
    mov r5, #0
    str r1, [r0]
    strb r5, [r0, #60]
    ldr r1, [r0, #8]
    add r0, r0, #64
    ldr r1, [r1, #8]
    bl import_veneer_000250
    ldr r1, .Lliteral_0010f4
    sub r0, r0, #64
    add r2, r1, #4
    add r3, r1, #8
    str r5, [r1, r0]
    str r5, [r2, r0]
    str r5, [r3, r0]
    ldr r1, [r0, #8]
    add r0, r0, #25600
    add r0, r0, #700
    ldr r1, [r1, #8]
    bl import_veneer_000258
    sub r4, r0, #25600
    sub r4, r4, #700
    mov r1, #92
    add r0, r0, #24
    bl import_veneer_000260
    ldr r0, [r4, #8]
    ldr r1, [r0, #8]
    add r0, r4, #24576
    add r0, r0, #1840
    bl import_veneer_000268
    ldr r1, .Lliteral_0010f8
    sub r0, r0, #24576
    sub r0, r0, #1840
    mov ip, #1
    orr r2, r1, r1, asr #11
    add r3, r1, #5
    str r5, [r1, r0]
    strb ip, [r2, r0]
    strb r5, [r3, r0]
    pop {r4, r5, r6, pc}

@ File offset 0x10f0.
.Lloc_0010f0:
    .fill 0x4, 1, 0x00

@ File offset 0x10f4.
.Lliteral_0010f4:
    .word 0x000066b0

@ File offset 0x10f8.
.Lliteral_0010f8:
    .word 0x00006748

@ File offset 0x10fc.
.type sub_0010fc, %function
sub_0010fc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_for_script_call_sequence_at_0010fc_uint32, 0x40
    .set .Lloc_001138, sub_0010fc + 0x3c
#else
    ldr r1, .Lloc_001138
    push {r4, lr}
    str r1, [r0]
    add r0, r0, #24576
    add r0, r0, #1840
    bl import_veneer_000270
    sub r0, r0, #116
    bl import_veneer_000278
    sub r0, r0, #25600
    sub r0, r0, #636
    bl import_veneer_000280
    sub r0, r0, #64
    bl import_veneer_000288
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x1138.
.Lloc_001138:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x113c.
.type sub_00113c, %function
sub_00113c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_for_script_call_sequence_at_00113c_uint32, 0x3c
    .set .Lloc_001174, sub_00113c + 0x38
#else
    ldr r1, .Lloc_001174
    push {r4, lr}
    str r1, [r0]
    add r0, r0, #24576
    add r0, r0, #1840
    bl import_veneer_000270
    sub r0, r0, #116
    bl import_veneer_000278
    sub r0, r0, #25600
    sub r0, r0, #636
    bl import_veneer_000280
    pop {r4, lr}
    sub r0, r0, #64
    b import_veneer_000288

@ File offset 0x1174.
.Lloc_001174:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x1178.
.type sub_001178, %function
sub_001178:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_for_script_return_constant, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x1180.
.type sub_001180, %function
sub_001180:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_for_script_get_word_4, 8
#else
    ldr r0, [r0, #4]
    bx lr
#endif

@ File offset 0x1188.
.type sub_001188, %function
sub_001188:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_for_script_return_1_at_001188, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x1190.
.type sub_001190, %function
sub_001190:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_for_script_return_1_at_001188, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x1198.
.type sub_001198, %function
sub_001198:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_for_script_return_0_at_001198, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x11a0.
.type sub_0011a0, %function
sub_0011a0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_for_script_return_4_at_0011a0, 8
#else
    mov r0, #4
    bx lr
#endif

@ File offset 0x11a8.
.type sub_0011a8, %function
sub_0011a8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_for_script_return_1_at_001188, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x11b0.
.type sub_0011b0, %function
sub_0011b0:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    ldr r0, [r0, #8]
    ldr r1, [r0, #8]
    mov r0, #12
    bl import_veneer_0001a0
    cmp r0, #0
    beq .Lloc_0011e4
    add r4, r4, #4
    ldm r4, {r1, r2}
    pop {r4, lr}
    b .Lloc_001924

@ File offset 0x11e4.
.Lloc_0011e4:
    pop {r4, pc}

@ File offset 0x11e8.
.type sub_0011e8, %function
sub_0011e8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_for_script_return_0_at_001198, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x11f0.
.type sub_0011f0, %function
sub_0011f0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_for_script_return_1_at_001188, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x11f8.
.type sub_0011f8, %function
sub_0011f8:
    push {r4, lr}
    ldr r0, [r0, #4]
    ldr r0, [r0, #8]
    ldr r1, [r0, #8]
    mov r0, #4
    bl import_veneer_0001a0
    cmp r0, #0
    beq .Lloc_001220
    ldr r1, .Lloc_001224
    str r1, [r0]

@ File offset 0x1220.
.Lloc_001220:
    pop {r4, pc}

@ File offset 0x1224.
.Lloc_001224:
    .fill 0x4, 1, 0x00

@ File offset 0x1228.
.type sub_001228, %function
sub_001228:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_for_script_return_1_at_001188, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x1230.
.type sub_001230, %function
sub_001230:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_for_script_return_1_at_001188, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x1238.
.type sub_001238, %function
sub_001238:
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
    bl import_veneer_0001a0
    cmp r0, #0
    mov r6, #0
    beq .Lloc_0012e0
    ldr r1, .Lloc_001300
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

@ File offset 0x12a0.
.Lloc_0012a0:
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
    blt .Lloc_0012a0
    mov r0, r5

@ File offset 0x12e0.
.Lloc_0012e0:
    mov r1, #10
    strb r1, [r0]
    mov r2, #2
    strb r1, [r0, #28]
    strb r2, [r0, #56]
    strb r6, [r0, #84]
    add sp, sp, #28
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x1300.
.Lloc_001300:
    .fill 0x4, 1, 0x00

@ File offset 0x1304.
.type sub_001304, %function
sub_001304:
    ldr r2, .Lloc_00131c
    add ip, r0, #4
    mov r3, #0
    str r2, [r0]
    stm ip, {r1, r3}
    bx lr

@ File offset 0x131c.
.Lloc_00131c:
    .fill 0x4, 1, 0x00

@ File offset 0x1320.
.type sub_001320, %function
sub_001320:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_for_script_forward_at_001320, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x1324.
.type sub_001324, %function
sub_001324:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_for_script_empty_callback_at_000388, 4
#else
    bx lr
#endif

@ File offset 0x1328.
.type sub_001328, %function
sub_001328:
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

@ File offset 0x1354.
.type sub_001354, %function
sub_001354:
    ldr r0, [r0, #84]
    mov r0, r0
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    bl import_veneer_0002a8
    ldr r0, [r4, #8]
    pop {r4, lr}
    b import_veneer_0002a8

@ File offset 0x1378.
.type sub_001378, %function
sub_001378:
    push {r4, r5, r6, lr}
    mov r5, r1
    ldr r1, .Lloc_001404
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
    ldr r6, .Lloc_001408
    cmp r0, #0
    beq .Lloc_0013c4
    mov r1, r5
    bl import_veneer_0002b0
    str r6, [r0]

@ File offset 0x13c4.
.Lloc_0013c4:
    str r0, [r4, #4]
    ldr r1, [r5, #8]
    mov r0, #160
    bl import_veneer_0001a0
    cmp r0, #0
    nop {0}
    beq .Lloc_0013ec
    mov r1, r5
    bl import_veneer_0002b0
    str r6, [r0]

@ File offset 0x13ec.
.Lloc_0013ec:
    ldr r1, [r4, #4]
    str r0, [r4, #8]
    str r0, [r4, #16]
    mov r0, r4
    str r1, [r4, #12]
    pop {r4, r5, r6, pc}

@ File offset 0x1404.
.Lloc_001404:
    .fill 0x4, 1, 0x00

@ File offset 0x1408.
.Lloc_001408:
    .fill 0x4, 1, 0x00

@ File offset 0x140c.
.type sub_00140c, %function
sub_00140c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r2, .Lloc_001468
    ldr r1, [r0, #8]
    mov r5, #0
    str r2, [r0]
    cmp r1, #0
    beq .Lloc_001440
    ldr r0, [r1]
    ldr r2, [r0, #24]
    mov r0, r1
    blx r2
    str r5, [r4, #8]

@ File offset 0x1440.
.Lloc_001440:
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_00145c
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #4]

@ File offset 0x145c.
.Lloc_00145c:
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_000188

@ File offset 0x1468.
.Lloc_001468:
    .fill 0x4, 1, 0x00

@ File offset 0x146c.
.type sub_00146c, %function
sub_00146c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #8]
    ldr r1, .Lloc_0014c0
    mov r5, #0
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_00149c
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #8]

@ File offset 0x149c.
.Lloc_00149c:
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_0014b8
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #4]

@ File offset 0x14b8.
.Lloc_0014b8:
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x14c0.
.Lloc_0014c0:
    .fill 0x4, 1, 0x00

@ File offset 0x14c4.
.type sub_0014c4, %function
sub_0014c4:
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
    beq .Lloc_00150c
    mov r2, #0
    mov r1, r6
    bl import_veneer_0002b8

@ File offset 0x150c.
.Lloc_00150c:
    str r0, [r4, #4]
    ldr r1, [r5, #8]
    mov r0, #208
    bl import_veneer_0001a0
    cmp r0, #0
    nop {0}
    beq .Lloc_001538
    mov r3, r7
    mov r2, #0
    mov r1, r6
    bl import_veneer_0002c0

@ File offset 0x1538.
.Lloc_001538:
    str r0, [r4, #8]
    ldr r1, [r5, #8]
    mov r0, #164
    bl import_veneer_0001a0
    cmp r0, #0
    nop {0}
    beq .Lloc_001560
    mov r2, #0
    mov r1, r6
    bl import_veneer_0002c8

@ File offset 0x1560.
.Lloc_001560:
    str r0, [r4, #12]
    ldr r1, [r5, #8]
    mov r0, #288
    bl import_veneer_0001a0
    cmp r0, #0
    nop {0}
    beq .Lloc_00158c
    mov r3, #3
    mov r2, #0
    mov r1, r6
    bl import_veneer_0002d0

@ File offset 0x158c.
.Lloc_00158c:
    str r0, [r4, #16]
    ldr r1, [r5, #8]
    mov r0, #280
    bl import_veneer_0001a0
    cmp r0, #0
    nop {0}
    beq .Lloc_0015b4
    mov r2, r8
    mov r1, r6
    bl import_veneer_0002d8

@ File offset 0x15b4.
.Lloc_0015b4:
    str r0, [r4, #20]
    ldr r1, [r5, #8]
    mov r0, #232
    bl import_veneer_0001a0
    cmp r0, #0
    nop {0}
    beq .Lloc_0015e0
    mov r3, #3
    mov r2, #0
    mov r1, r6
    bl import_veneer_0002e0

@ File offset 0x15e0.
.Lloc_0015e0:
    str r0, [r4, #24]
    ldr r1, [r5, #8]
    mov r0, #172
    bl import_veneer_0001a0
    cmp r0, #0
    nop {0}
    beq .Lloc_00160c
    mov r3, #3
    mov r2, #0
    mov r1, r6
    bl import_veneer_0002e8

@ File offset 0x160c.
.Lloc_00160c:
    str r0, [r4, #28]
    ldr r1, [r5, #8]
    mov r0, #232
    bl import_veneer_0001a0
    cmp r0, #0
    nop {0}
    beq .Lloc_001638
    mov r3, #3
    mov r2, #0
    mov r1, r6
    bl import_veneer_0002f0

@ File offset 0x1638.
.Lloc_001638:
    str r0, [r4, #32]
    ldr r0, [r4, #4]
    mov r1, #1
    bl import_veneer_0002f8
    ldr r0, [r4, #8]
    mov r1, #1
    bl import_veneer_0002f8
    ldr r0, [r4, #12]
    mov r1, #1
    bl import_veneer_0002f8
    ldr r0, [r4, #16]
    mov r1, #1
    bl import_veneer_0002f8
    ldr r0, [r4, #20]
    mov r1, #1
    bl import_veneer_0002f8
    ldr r0, [r4, #24]
    mov r1, #1
    bl import_veneer_0002f8
    ldr r0, [r4, #28]
    mov r1, #1
    bl import_veneer_0002f8
    ldr r0, [r4, #32]
    pop {r4, r5, r6, r7, r8, lr}
    mov r1, #1
    b import_veneer_0002f8

@ File offset 0x16a0.
.type sub_0016a0, %function
sub_0016a0:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_001768
    ldr r0, [r4, #8]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_001768
    ldr r0, [r4, #12]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_001768
    ldr r0, [r4, #16]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_001768
    ldr r0, [r4, #20]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_001768
    ldr r0, [r4, #24]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_001768
    ldr r0, [r4, #28]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_001768
    ldr r0, [r4, #32]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    beq .Lloc_00176c

@ File offset 0x1768.
.Lloc_001768:
    mov r0, #1

@ File offset 0x176c.
.Lloc_00176c:
    pop {r4, pc}

@ File offset 0x1770.
.type sub_001770, %function
sub_001770:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_for_script_write_fields_return_at_001770, 0x34
    .set .Lloc_0017a0, sub_001770 + 0x30
#else
    ldr r2, .Lloc_0017a0
    mov r1, #0
    str r1, [r0, #4]
    str r2, [r0]
    str r1, [r0, #8]
    str r1, [r0, #12]
    str r1, [r0, #16]
    str r1, [r0, #20]
    str r1, [r0, #24]
    str r1, [r0, #28]
    str r1, [r0, #32]
    bx lr

@ File offset 0x17a0.
.Lloc_0017a0:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x17a4.
.type sub_0017a4, %function
sub_0017a4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_for_script_release_result_at_0017a4, 0x10
#else
    push {r4, lr}
    bl sub_0017b4
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x17b4.
.type sub_0017b4, %function
sub_0017b4:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #32]
    ldr r1, .Lloc_0018b0
    mov r5, #0
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_0017e4
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #32]

@ File offset 0x17e4.
.Lloc_0017e4:
    ldr r0, [r4, #28]
    cmp r0, #0
    beq .Lloc_001800
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #28]

@ File offset 0x1800.
.Lloc_001800:
    ldr r0, [r4, #24]
    cmp r0, #0
    beq .Lloc_00181c
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #24]

@ File offset 0x181c.
.Lloc_00181c:
    ldr r0, [r4, #20]
    cmp r0, #0
    beq .Lloc_001838
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #20]

@ File offset 0x1838.
.Lloc_001838:
    ldr r0, [r4, #16]
    cmp r0, #0
    beq .Lloc_001854
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #16]

@ File offset 0x1854.
.Lloc_001854:
    ldr r0, [r4, #12]
    cmp r0, #0
    beq .Lloc_001870
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #12]

@ File offset 0x1870.
.Lloc_001870:
    ldr r0, [r4, #8]
    cmp r0, #0
    beq .Lloc_00188c
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #8]

@ File offset 0x188c.
.Lloc_00188c:
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_0018a8
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #4]

@ File offset 0x18a8.
.Lloc_0018a8:
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x18b0.
.Lloc_0018b0:
    .fill 0x4, 1, 0x00

@ File offset 0x18b4.
.type sub_0018b4, %function
sub_0018b4:
    movs r2, r1
    push {r4, lr}
    ldr r1, [r0, #4]
    mov r4, r0
    mov r0, #0
    ldr r1, [r1, #8]
    ldr r1, [r1, #8]
    beq .Lloc_0018fc
    cmp r2, #1
    bne .Lloc_001920
    mov r0, #76
    bl import_veneer_0001a0
    cmp r0, #0
    beq .Lloc_001920
    add r4, r4, #4
    ldm r4, {r1, r2}
    pop {r4, lr}
    b .Lloc_000a20

@ File offset 0x18fc.
.Lloc_0018fc:
    mov r0, #84
    bl import_veneer_0001a0
    cmp r0, #0
    nop {0}
    beq .Lloc_001920
    add r4, r4, #4
    ldm r4, {r1, r2}
    pop {r4, lr}
    b .Lloc_000fc0

@ File offset 0x1920.
.Lloc_001920:
    pop {r4, pc}

@ File offset 0x1924.
.Lloc_001924:
    ldr r3, .Lloc_001938
    add ip, r0, #4
    str r3, [r0]
    stm ip, {r1, r2}
    bx lr

@ File offset 0x1938.
.Lloc_001938:
    .fill 0x4, 1, 0x00

@ File offset 0x193c.
.type sub_00193c, %function
sub_00193c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_for_script_forward_at_00193c, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x1940.
.type sub_001940, %function
sub_001940:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_for_script_empty_callback_at_000388, 4
#else
    bx lr
#endif

@ File offset 0x1944.
.type sub_001944, %function
sub_001944:
    cmp r1, #0
    mvn r0, #0
    beq .Lloc_001964
    cmp r1, #1
    cmpeq r2, #0
    moveq r0, #0
    bne .Lloc_001960

@ File offset 0x1960.
.Lloc_001960:
    bx lr

@ File offset 0x1964.
.Lloc_001964:
    cmp r2, #0
    beq .Lloc_001960
    cmp r2, #1
    beq .Lloc_001960
    cmp r2, #2
    moveq r0, #1
    bx lr

@ File offset 0x1980.
.type sub_001980, %function
sub_001980:
    push {r4, lr}
    ldr r0, [r0, #88]
    mov r4, #1
    cmp r0, #0
    beq .Lloc_0019a0
    bl sub_0016a0
    cmp r0, #0
    movne r4, #0

@ File offset 0x19a0.
.Lloc_0019a0:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x19a8.
.type sub_0019a8, %function
sub_0019a8:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #12]
    mov r1, #1
    bl import_veneer_000300
    ldr r3, [r4, #32]
    mov r2, r0
    mov r1, #43
    mov r0, r3
    bl import_veneer_000308
    ldr r0, [r4, #12]
    mov r1, #2
    bl import_veneer_000300
    ldr r3, [r4, #32]
    mov r2, r0
    mov r1, #44
    mov r0, r3
    bl import_veneer_000308
    ldr r1, [r4, #32]!
    ldr r0, [r4, #48]
    str r1, [r0, #48]
    pop {r4, pc}

@ File offset 0x1a00.
.type sub_001a00, %function
sub_001a00:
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
    bl import_veneer_000310
    mov r0, #10
    bl import_veneer_000318
    mov r7, #0
    add r1, sp, #4
    str r7, [sp]
    stm r1, {r5, r6}
    mov r2, r0
    ldr ip, [r4, #12]
    mov r3, #43
    mov r1, #1
    mov r0, ip
    bl import_veneer_000310
    mov r0, #10
    bl import_veneer_000318
    add r1, sp, #4
    str r7, [sp]
    stm r1, {r5, r6}
    mov r2, r0
    ldr ip, [r4, #12]
    mov r3, #44
    mov r1, #2
    mov r0, ip
    bl import_veneer_000310
    add r0, sp, #4
    str r5, [sp]
    stm r0, {r5, r6}
    mov r3, #0
    ldr r0, [r4, #12]
    mov r2, #76
    mov r1, #3
    bl import_veneer_000310
    add sp, sp, #12
    pop {r4, r5, r6, r7, pc}

@ File offset 0x1ab8.
.type sub_001ab8, %function
sub_001ab8:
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
    blne sub_001378
    str r0, [r4, #84]
    ldr r1, [r5, #8]
    mov r0, #36
    bl import_veneer_0001a0
    cmp r0, #0
    blne sub_001770
    str r0, [r4, #88]
    ldr r1, [r5, #8]
    mov r0, #12
    bl import_veneer_0001a0
    cmp r0, #0
    beq .Lloc_001b20
    add r1, r4, #84
    ldm r1, {r1, r2}
    bl sub_001f74

@ File offset 0x1b20.
.Lloc_001b20:
    str r0, [r4, #92]
    str r0, [r6, #8]
    mov r1, r6
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_000320

@ File offset 0x1b38.
.type sub_001b38, %function
sub_001b38:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_for_script_write_fields_return_at_001b38, 0x2c
    .set .Lloc_001b60, sub_001b38 + 0x28
#else
    push {r4, lr}
    bl import_veneer_000328
    ldr r2, .Lloc_001b60
    mov r1, #0
    str r1, [r0, #80]
    str r2, [r0]
    str r1, [r0, #84]
    str r1, [r0, #88]
    str r1, [r0, #92]
    pop {r4, pc}

@ File offset 0x1b60.
.Lloc_001b60:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x1b64.
.type sub_001b64, %function
sub_001b64:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r2, .Lloc_001bf0
    ldr r1, [r0, #84]
    str r2, [r0]
    cmp r1, #0
    movne r0, r1
    blne sub_001e14
    ldr r0, [r4, #92]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_001ba4
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #92]

@ File offset 0x1ba4.
.Lloc_001ba4:
    ldr r0, [r4, #88]
    cmp r0, #0
    beq .Lloc_001bc0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #88]

@ File offset 0x1bc0.
.Lloc_001bc0:
    ldr r0, [r4, #84]
    cmp r0, #0
    beq .Lloc_001bdc
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #84]

@ File offset 0x1bdc.
.Lloc_001bdc:
    mov r0, r4
    bl import_veneer_000330
    pop {r4, r5, r6, lr}
    nop {0}
    b import_veneer_000188

@ File offset 0x1bf0.
.Lloc_001bf0:
    .fill 0x4, 1, 0x00

@ File offset 0x1bf4.
.type sub_001bf4, %function
sub_001bf4:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #84]
    ldr r1, .Lloc_001c74
    cmp r0, #0
    str r1, [r4]
    blne sub_001e14
    ldr r0, [r4, #92]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_001c30
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #92]

@ File offset 0x1c30.
.Lloc_001c30:
    ldr r0, [r4, #88]
    cmp r0, #0
    beq .Lloc_001c4c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #88]

@ File offset 0x1c4c.
.Lloc_001c4c:
    ldr r0, [r4, #84]
    cmp r0, #0
    beq .Lloc_001c68
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #84]

@ File offset 0x1c68.
.Lloc_001c68:
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_000330

@ File offset 0x1c74.
.Lloc_001c74:
    .fill 0x4, 1, 0x00

@ File offset 0x1c78.
.type sub_001c78, %function
sub_001c78:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r1, [r0, #44]
    ldr r0, [r0, #36]
    ldr ip, [r1, #16]
    add r1, r0, #26368
    add r0, r0, #64
    ldrb r1, [r1, #77]
    cmp r1, #0
    beq .Lloc_001d2c
    add r6, r0, #4
    mov r3, #0
    mov r2, #12
    mov r1, r6
    mov r0, ip
    bl import_veneer_000340
    ldr r0, [r4, #36]
    add r0, r0, #25600
    add r0, r0, #692
    ldr r5, [r0]
    cmp r5, #0
    beq .Lloc_001d00

@ File offset 0x1cd0.
.Lloc_001cd0:
    ldr r0, [r4, #44]
    mov r1, r5
    ldr r0, [r0, #8]
    bl import_veneer_0001f0
    ldr r0, [r4, #36]
    ldr r1, .Lliteral_001da0
    ldrsb r1, [r1, r0]
    cmp r1, #0
    beq .Lloc_001d1c

@ File offset 0x1cf4.
.Lloc_001cf4:
    add r0, r0, #25600
    add r0, r0, #692
    b .Lloc_001d24

@ File offset 0x1d00.
.Lloc_001d00:
    ldr r0, [r6]
    ldr r1, [r6, #16]
    ldr r0, [r0, #4]
    cmp r1, #0
    moveq r5, #0
    addne r5, r0, #8
    b .Lloc_001cd0

@ File offset 0x1d1c.
.Lloc_001d1c:
    add r0, r0, #25600
    add r0, r0, #696

@ File offset 0x1d24.
.Lloc_001d24:
    str r5, [r0]
    pop {r4, r5, r6, pc}

@ File offset 0x1d2c.
.Lloc_001d2c:
    add r6, r0, #24
    mov r3, #1
    mov r2, #11
    mov r1, r6
    mov r0, ip
    bl import_veneer_000340
    ldr r0, [r4, #36]
    add r0, r0, #25600
    add r0, r0, #696
    ldr r5, [r0]
    cmp r5, #0
    beq .Lloc_001d84

@ File offset 0x1d5c.
.Lloc_001d5c:
    ldr r0, [r4, #44]
    mov r1, r5
    ldr r0, [r0, #8]
    bl import_veneer_0001f0
    ldr r0, [r4, #36]
    ldr r1, .Lliteral_001da0
    ldrsb r1, [r1, r0]
    cmp r1, #0
    beq .Lloc_001d1c
    b .Lloc_001cf4

@ File offset 0x1d84.
.Lloc_001d84:
    ldr r0, [r6]
    ldr r1, [r6, #16]
    ldr r0, [r0, #4]
    cmp r1, #0
    moveq r5, #0
    addne r5, r0, #8
    b .Lloc_001d5c

@ File offset 0x1da0.
.Lliteral_001da0:
    .word 0x0000674d

@ File offset 0x1da4.
.type sub_001da4, %function
sub_001da4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_for_script_forward_at_001da4, 0x4
#else
    b import_veneer_0001b0
#endif

@ File offset 0x1da8.
.type sub_001da8, %function
sub_001da8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_for_script_call_and_return_at_001da8_uint32, 0x34
    .set .Lloc_001dd8, sub_001da8 + 0x30
#else
    push {r4, r5, r6, lr}
    mov r5, r1
    mov r4, r2
    bl import_veneer_000348
    ldr r1, .Lloc_001dd8
    str r1, [r0]
    str r5, [r0, #36]
    ldr r1, [r4, #4]
    str r1, [r0, #40]
    ldr r1, [r4, #8]
    str r1, [r0, #44]
    pop {r4, r5, r6, pc}

@ File offset 0x1dd8.
.Lloc_001dd8:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x1ddc.
.type sub_001ddc, %function
sub_001ddc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_for_script_call_and_return_value_at_001ddc, 0x1c
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #16]
    mov r5, r1
    bl import_veneer_000350
    str r5, [r4, #16]
    pop {r4, r5, r6, pc}
#endif

@ File offset 0x1df8.
.type sub_001df8, %function
sub_001df8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_for_script_call_and_return_value_at_001df8, 0x1c
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #12]
    mov r5, r1
    bl import_veneer_000350
    str r5, [r4, #12]
    pop {r4, r5, r6, pc}
#endif

@ File offset 0x1e14.
.type sub_001e14, %function
sub_001e14:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    ldr r1, [r4, #12]
    cmp r0, r1
    beq .Lloc_001e5c

@ File offset 0x1e2c.
.Lloc_001e2c:
    mov r0, r1
    bl import_veneer_000358
    movs r5, r0
    nop {0}
    beq .Lloc_001e4c
    ldr r0, [r4, #12]
    bl import_veneer_000360
    str r5, [r4, #12]

@ File offset 0x1e4c.
.Lloc_001e4c:
    ldr r0, [r4, #4]
    ldr r1, [r4, #12]
    cmp r0, r1
    bne .Lloc_001e2c

@ File offset 0x1e5c.
.Lloc_001e5c:
    ldr r0, [r4, #8]
    ldr r1, [r4, #16]
    cmp r0, r1
    beq .Lloc_001e9c

@ File offset 0x1e6c.
.Lloc_001e6c:
    mov r0, r1
    bl import_veneer_000358
    movs r5, r0
    nop {0}
    beq .Lloc_001e8c
    ldr r0, [r4, #16]
    bl import_veneer_000360
    str r5, [r4, #16]

@ File offset 0x1e8c.
.Lloc_001e8c:
    ldr r0, [r4, #8]
    ldr r1, [r4, #16]
    cmp r0, r1
    bne .Lloc_001e6c

@ File offset 0x1e9c.
.Lloc_001e9c:
    pop {r4, r5, r6, pc}

@ File offset 0x1ea0.
.type sub_001ea0, %function
sub_001ea0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_for_script_call_and_return_at_001ea0_uint32, 0x28
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #16]
    mov r5, r1
    bl import_veneer_000350
    mov r0, r5
    str r5, [r4, #16]
    pop {r4, r5, r6, lr}
    mov r1, #1
    b import_veneer_0001b8
#endif

@ File offset 0x1ec8.
.type sub_001ec8, %function
sub_001ec8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_for_script_call_sequence_at_001ec8_uint32, 0x28
    .set .Lloc_001eec, sub_001ec8 + 0x24
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #16]
    bl import_veneer_000358
    movs r5, r0
    beq .Lloc_001eec
    ldr r0, [r4, #16]
    bl import_veneer_000360
    str r5, [r4, #16]

@ File offset 0x1eec.
.Lloc_001eec:
    pop {r4, r5, r6, pc}
#endif

@ File offset 0x1ef0.
.type sub_001ef0, %function
sub_001ef0:
    push {r4, lr}
    mov r4, r0
    bl import_veneer_000368
    ldr r0, [r4, #44]
    pop {r4, lr}
    mov r0, r0

@ File offset 0x1f08.
.type sub_001f08, %function
sub_001f08:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_for_script_call_sequence_at_001f08_uint32, 0x6c
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    mov r1, #0
    bl import_veneer_0001b8
    ldr r0, [r4, #8]
    mov r1, #0
    bl import_veneer_0001b8
    ldr r0, [r4, #12]
    mov r1, #0
    bl import_veneer_0001b8
    ldr r0, [r4, #16]
    mov r1, #0
    bl import_veneer_0001b8
    ldr r0, [r4, #20]
    mov r1, #0
    bl import_veneer_0001b8
    ldr r0, [r4, #24]
    mov r1, #0
    bl import_veneer_0001b8
    ldr r0, [r4, #28]
    mov r1, #0
    bl import_veneer_0001b8
    ldr r0, [r4, #32]
    pop {r4, lr}
    mov r1, #0
    b import_veneer_0001b8
#endif

@ File offset 0x1f74.
.type sub_001f74, %function
sub_001f74:
    ldr r3, .Lloc_001f88
    add ip, r0, #4
    str r3, [r0]
    stm ip, {r1, r2}
    bx lr

@ File offset 0x1f88.
.Lloc_001f88:
    .fill 0x4, 1, 0x00

@ File offset 0x1f8c.
.type sub_001f8c, %function
sub_001f8c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_for_script_forward_at_001f8c, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x1f90.
.type sub_001f90, %function
sub_001f90:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_for_script_empty_callback_at_000388, 4
#else
    bx lr
#endif

@ File offset 0x1f94.
.type sub_001f94, %function
sub_001f94:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_for_script_return_0_at_001198, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x1f9c.
.type sub_001f9c, %function
sub_001f9c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_for_script_forward_at_001f9c, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x1fa0.
.type sub_001fa0, %function
sub_001fa0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_for_script_empty_callback_at_000388, 4
#else
    bx lr
#endif

@ File offset 0x1fa4.
.type sub_001fa4, %function
sub_001fa4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_for_script_forward_at_001fa4, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x1fa8.
.type sub_001fa8, %function
sub_001fa8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_for_script_empty_callback_at_000388, 4
#else
    bx lr
#endif

@ File offset 0x1fac.
.type sub_001fac, %function
sub_001fac:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_for_script_forward_at_001fac, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x1fb0.
.type sub_001fb0, %function
sub_001fb0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_for_script_empty_callback_at_000388, 4
#else
    bx lr
#endif

@ File offset 0x1fb4.
.type sub_001fb4, %function
sub_001fb4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_for_script_forward_at_001fb4, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x1fb8.
.type sub_001fb8, %function
sub_001fb8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_for_script_empty_callback_at_000388, 4
#else
    bx lr
#endif

@ File offset 0x1fbc.
.type sub_001fbc, %function
sub_001fbc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_for_script_forward_at_001fbc, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x1fc0.
.type sub_001fc0, %function
sub_001fc0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_for_script_empty_callback_at_000388, 4
#else
    bx lr
#endif

@ File offset 0x1fc4.
.type sub_001fc4, %function
sub_001fc4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_for_script_empty_callback_at_000388, 4
#else
    bx lr
#endif

@ File offset 0x1fc8.
.type sub_001fc8, %function
sub_001fc8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_for_script_release_result_at_001fc8, 0x10
#else
    push {r4, lr}
    bl import_veneer_000338
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x1fd8.
.type sub_001fd8, %function
sub_001fd8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_for_script_forward_at_001fd8, 0x4
#else
    b import_veneer_000338
#endif

@ File offset 0x1fdc.
.type sub_001fdc, %function
sub_001fdc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_for_script_empty_callback_at_000388, 4
#else
    bx lr
#endif

@ File offset 0x1fe0.
.type sub_001fe0, %function
sub_001fe0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_for_script_empty_callback_at_000388, 4
#else
    bx lr
#endif

@ File offset 0x1fe4.
.type sub_001fe4, %function
sub_001fe4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_for_script_empty_callback_at_000388, 4
#else
    bx lr
#endif

@ File offset 0x1fe8.
.type sub_001fe8, %function
sub_001fe8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_for_script_empty_callback_at_000388, 4
#else
    bx lr
#endif

@ File offset 0x1fec.
.type sub_001fec, %function
sub_001fec:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_for_script_empty_callback_at_000388, 4
#else
    bx lr
#endif

@ File offset 0x1ff0.
.type sub_001ff0, %function
sub_001ff0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_for_script_return_1_at_001188, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x1ff8.
.type sub_001ff8, %function
sub_001ff8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_for_script_return_1_at_001188, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x2000.
.type sub_002000, %function
sub_002000:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_for_script_empty_callback_at_000388, 4
#else
    bx lr
#endif

@ File offset 0x2004.
.type sub_002004, %function
sub_002004:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_for_script_empty_callback_at_000388, 4
#else
    bx lr
#endif

@ File offset 0x2008.
.type sub_002008, %function
sub_002008:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_for_script_empty_callback_at_000388, 4
#else
    bx lr
#endif

@ File offset 0x200c.
.type sub_00200c, %function
sub_00200c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_for_script_empty_callback_at_000388, 4
#else
    bx lr
#endif

@ File offset 0x2010.
.type sub_002010, %function
sub_002010:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_for_script_empty_callback_at_000388, 4
#else
    bx lr
#endif

@ File offset 0x2014.
.type sub_002014, %function
sub_002014:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_for_script_return_1_at_001188, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x201c.
.type sub_00201c, %function
sub_00201c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_for_script_return_1_at_001188, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x2024.
.type sub_002024, %function
sub_002024:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_for_script_empty_callback_at_000388, 4
#else
    bx lr
#endif

@ File offset 0x2028.
.type sub_002028, %function
sub_002028:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_for_script_empty_callback_at_000388, 4
#else
    bx lr
#endif

@ File offset 0x202c.
.type sub_00202c, %function
sub_00202c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_for_script_empty_callback_at_000388, 4
#else
    bx lr
#endif

@ File offset 0x2030.
.type sub_002030, %function
sub_002030:
    push {r4}
    mov r4, #4
    mov ip, #8
    str r4, [r1]
    mov r0, #64
    str ip, [r2]
    str r0, [r3]
    pop {r4}
    bx lr

@ File offset 0x2054.
.type sub_002054, %function
sub_002054:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_for_script_return_1_at_001188, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x205c.
.type sub_00205c, %function
sub_00205c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_for_script_return_0_at_001198, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x2064.
.type sub_002064, %function
sub_002064:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_for_script_return_1_at_001188, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x206c.
.type sub_00206c, %function
sub_00206c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_for_script_return_0_at_001198, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x2074.
.type sub_002074, %function
sub_002074:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_for_script_initialize_scenegraph_at_002074, 0x2c0
    .set .Lloc_0020d8, sub_002074 + 0x64
    .set .Lloc_002108, sub_002074 + 0x94
    .set .Lloc_002130, sub_002074 + 0xbc
    .set .Lloc_002184, sub_002074 + 0x110
    .set .Lloc_0021b4, sub_002074 + 0x140
    .set .Lloc_0021dc, sub_002074 + 0x168
    .set .Lloc_002230, sub_002074 + 0x1bc
    .set .Lloc_002260, sub_002074 + 0x1ec
    .set .Lloc_002290, sub_002074 + 0x21c
    .set .Lliteral_002298, sub_002074 + 0x224
    .set .Lliteral_00229c, sub_002074 + 0x228
    .set .Lloc_0022a0, sub_002074 + 0x22c
    .set .Lloc_0022a4, sub_002074 + 0x230
    .set .Lloc_0022a8, sub_002074 + 0x234
    .set .Lloc_0022ac, sub_002074 + 0x238
    .set .Ldata_0022b0, sub_002074 + 0x23c
    .set .Lloc_0022c0, sub_002074 + 0x24c
    .set .Lloc_0022c4, sub_002074 + 0x250
    .set .Lloc_0022c8, sub_002074 + 0x254
    .set .Lloc_0022cc, sub_002074 + 0x258
    .set .Ldata_0022d0, sub_002074 + 0x25c
    .set .Lloc_0022ec, sub_002074 + 0x278
    .set .Lloc_0022f0, sub_002074 + 0x27c
    .set .Lloc_0022f4, sub_002074 + 0x280
    .set .Lloc_0022f8, sub_002074 + 0x284
    .set .Ldata_0022fc, sub_002074 + 0x288
    .set .Lloc_002330, sub_002074 + 0x2bc
#else
    ldr r0, .Lloc_0022a0
    vldr s0, .Lliteral_002298
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0022a4
    ldr r4, .Lliteral_00229c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002130
    ldr r0, .Lloc_0022a4
    bl import_veneer_000370
    cmp r0, #0
    beq .Lloc_002130
    ldr r0, .Lloc_0022a8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002108
    ldr r0, .Lloc_0022a8
    bl import_veneer_000370
    cmp r0, #0
    beq .Lloc_002108
    ldr r1, .Lloc_0022ac
    add r0, pc, #472  @ .Ldata_0022b0
    str r4, [r1]

@ File offset 0x20d8.
.Lloc_0020d8:
    ldr r2, [r1]
    ldr r3, .Lliteral_00229c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0020d8
    ldr r0, .Lloc_0022a8
    bl import_veneer_000378

@ File offset 0x2108.
.Lloc_002108:
    ldr r0, .Lloc_0022ac
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000380
    ldr r0, .Lloc_0022c0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0022a4
    bl import_veneer_000378

@ File offset 0x2130.
.Lloc_002130:
    ldr r0, .Lloc_0022c4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0021dc
    ldr r0, .Lloc_0022c4
    bl import_veneer_000370
    cmp r0, #0
    nop {0}
    beq .Lloc_0021dc
    ldr r0, .Lloc_0022c8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0021b4
    ldr r0, .Lloc_0022c8
    bl import_veneer_000370
    cmp r0, #0
    nop {0}
    beq .Lloc_0021b4
    ldr r1, .Lloc_0022cc
    add r0, pc, #332  @ .Ldata_0022d0
    str r4, [r1]

@ File offset 0x2184.
.Lloc_002184:
    ldr r2, [r1]
    ldr r3, .Lliteral_00229c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002184
    ldr r0, .Lloc_0022c8
    bl import_veneer_000378

@ File offset 0x21b4.
.Lloc_0021b4:
    ldr r0, .Lloc_0022cc
    ldr r1, .Lloc_0022c0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000380
    ldr r0, .Lloc_0022ec
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0022c4
    bl import_veneer_000378

@ File offset 0x21dc.
.Lloc_0021dc:
    ldr r0, .Lloc_0022f0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002290
    ldr r0, .Lloc_0022f0
    bl import_veneer_000370
    cmp r0, #0
    nop {0}
    beq .Lloc_002290
    ldr r0, .Lloc_0022f4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002260
    ldr r0, .Lloc_0022f4
    bl import_veneer_000370
    cmp r0, #0
    nop {0}
    beq .Lloc_002260
    ldr r1, .Lloc_0022f8
    add r0, pc, #204  @ .Ldata_0022fc
    str r4, [r1]

@ File offset 0x2230.
.Lloc_002230:
    ldr r2, [r1]
    ldr r3, .Lliteral_00229c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002230
    ldr r0, .Lloc_0022f4
    bl import_veneer_000378

@ File offset 0x2260.
.Lloc_002260:
    ldr r0, .Lloc_0022f8
    ldr r1, .Lloc_0022ec
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000380
    ldr r0, .Lloc_002330
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0022f0
    pop {r4, lr}
    b import_veneer_000378

@ File offset 0x2290.
.Lloc_002290:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x2298.
.Lliteral_002298:
    .word 0x3f32b8c3

@ File offset 0x229c.
.Lliteral_00229c:
    .word 0x01000193

@ File offset 0x22a0.
.Lloc_0022a0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x22a4.
.Lloc_0022a4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x22a8.
.Lloc_0022a8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x22ac.
.Lloc_0022ac:
    .fill 0x4, 1, 0x00

@ File offset 0x22b0.
.Ldata_0022b0:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x22c0.
.Lloc_0022c0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x22c4.
.Lloc_0022c4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x22c8.
.Lloc_0022c8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x22cc.
.Lloc_0022cc:
    .fill 0x4, 1, 0x00

@ File offset 0x22d0.
.Ldata_0022d0:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x22ec.
.Lloc_0022ec:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x22f0.
.Lloc_0022f0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x22f4.
.Lloc_0022f4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x22f8.
.Lloc_0022f8:
    .fill 0x4, 1, 0x00

@ File offset 0x22fc.
.Ldata_0022fc:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x2330.
.Lloc_002330:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x2334.
.type sub_002334, %function
sub_002334:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_for_script_initialize_scenegraph_at_002334, 0x2c0
    .set .Lloc_002398, sub_002334 + 0x64
    .set .Lloc_0023c8, sub_002334 + 0x94
    .set .Lloc_0023f0, sub_002334 + 0xbc
    .set .Lloc_002444, sub_002334 + 0x110
    .set .Lloc_002474, sub_002334 + 0x140
    .set .Lloc_00249c, sub_002334 + 0x168
    .set .Lloc_0024f0, sub_002334 + 0x1bc
    .set .Lloc_002520, sub_002334 + 0x1ec
    .set .Lloc_002550, sub_002334 + 0x21c
    .set .Lliteral_002558, sub_002334 + 0x224
    .set .Lliteral_00255c, sub_002334 + 0x228
    .set .Lloc_002560, sub_002334 + 0x22c
    .set .Lloc_002564, sub_002334 + 0x230
    .set .Lloc_002568, sub_002334 + 0x234
    .set .Lloc_00256c, sub_002334 + 0x238
    .set .Ldata_002570, sub_002334 + 0x23c
    .set .Lloc_002580, sub_002334 + 0x24c
    .set .Lloc_002584, sub_002334 + 0x250
    .set .Lloc_002588, sub_002334 + 0x254
    .set .Lloc_00258c, sub_002334 + 0x258
    .set .Ldata_002590, sub_002334 + 0x25c
    .set .Lloc_0025ac, sub_002334 + 0x278
    .set .Lloc_0025b0, sub_002334 + 0x27c
    .set .Lloc_0025b4, sub_002334 + 0x280
    .set .Lloc_0025b8, sub_002334 + 0x284
    .set .Ldata_0025bc, sub_002334 + 0x288
    .set .Lloc_0025f0, sub_002334 + 0x2bc
#else
    ldr r0, .Lloc_002560
    vldr s0, .Lliteral_002558
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_002564
    ldr r4, .Lliteral_00255c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0023f0
    ldr r0, .Lloc_002564
    bl import_veneer_000370
    cmp r0, #0
    beq .Lloc_0023f0
    ldr r0, .Lloc_002568
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0023c8
    ldr r0, .Lloc_002568
    bl import_veneer_000370
    cmp r0, #0
    beq .Lloc_0023c8
    ldr r1, .Lloc_00256c
    add r0, pc, #472  @ .Ldata_002570
    str r4, [r1]

@ File offset 0x2398.
.Lloc_002398:
    ldr r2, [r1]
    ldr r3, .Lliteral_00255c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002398
    ldr r0, .Lloc_002568
    bl import_veneer_000378

@ File offset 0x23c8.
.Lloc_0023c8:
    ldr r0, .Lloc_00256c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000380
    ldr r0, .Lloc_002580
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002564
    bl import_veneer_000378

@ File offset 0x23f0.
.Lloc_0023f0:
    ldr r0, .Lloc_002584
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00249c
    ldr r0, .Lloc_002584
    bl import_veneer_000370
    cmp r0, #0
    nop {0}
    beq .Lloc_00249c
    ldr r0, .Lloc_002588
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002474
    ldr r0, .Lloc_002588
    bl import_veneer_000370
    cmp r0, #0
    nop {0}
    beq .Lloc_002474
    ldr r1, .Lloc_00258c
    add r0, pc, #332  @ .Ldata_002590
    str r4, [r1]

@ File offset 0x2444.
.Lloc_002444:
    ldr r2, [r1]
    ldr r3, .Lliteral_00255c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002444
    ldr r0, .Lloc_002588
    bl import_veneer_000378

@ File offset 0x2474.
.Lloc_002474:
    ldr r0, .Lloc_00258c
    ldr r1, .Lloc_002580
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000380
    ldr r0, .Lloc_0025ac
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002584
    bl import_veneer_000378

@ File offset 0x249c.
.Lloc_00249c:
    ldr r0, .Lloc_0025b0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002550
    ldr r0, .Lloc_0025b0
    bl import_veneer_000370
    cmp r0, #0
    nop {0}
    beq .Lloc_002550
    ldr r0, .Lloc_0025b4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002520
    ldr r0, .Lloc_0025b4
    bl import_veneer_000370
    cmp r0, #0
    nop {0}
    beq .Lloc_002520
    ldr r1, .Lloc_0025b8
    add r0, pc, #204  @ .Ldata_0025bc
    str r4, [r1]

@ File offset 0x24f0.
.Lloc_0024f0:
    ldr r2, [r1]
    ldr r3, .Lliteral_00255c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0024f0
    ldr r0, .Lloc_0025b4
    bl import_veneer_000378

@ File offset 0x2520.
.Lloc_002520:
    ldr r0, .Lloc_0025b8
    ldr r1, .Lloc_0025ac
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000380
    ldr r0, .Lloc_0025f0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0025b0
    pop {r4, lr}
    b import_veneer_000378

@ File offset 0x2550.
.Lloc_002550:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x2558.
.Lliteral_002558:
    .word 0x3f32b8c3

@ File offset 0x255c.
.Lliteral_00255c:
    .word 0x01000193

@ File offset 0x2560.
.Lloc_002560:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x2564.
.Lloc_002564:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x2568.
.Lloc_002568:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x256c.
.Lloc_00256c:
    .fill 0x4, 1, 0x00

@ File offset 0x2570.
.Ldata_002570:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x2580.
.Lloc_002580:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x2584.
.Lloc_002584:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x2588.
.Lloc_002588:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x258c.
.Lloc_00258c:
    .fill 0x4, 1, 0x00

@ File offset 0x2590.
.Ldata_002590:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x25ac.
.Lloc_0025ac:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x25b0.
.Lloc_0025b0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x25b4.
.Lloc_0025b4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x25b8.
.Lloc_0025b8:
    .fill 0x4, 1, 0x00

@ File offset 0x25bc.
.Ldata_0025bc:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x25f0.
.Lloc_0025f0:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x25f4.
.type sub_0025f4, %function
sub_0025f4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_for_script_initialize_scenegraph_at_0025f4, 0x2c0
    .set .Lloc_002658, sub_0025f4 + 0x64
    .set .Lloc_002688, sub_0025f4 + 0x94
    .set .Lloc_0026b0, sub_0025f4 + 0xbc
    .set .Lloc_002704, sub_0025f4 + 0x110
    .set .Lloc_002734, sub_0025f4 + 0x140
    .set .Lloc_00275c, sub_0025f4 + 0x168
    .set .Lloc_0027b0, sub_0025f4 + 0x1bc
    .set .Lloc_0027e0, sub_0025f4 + 0x1ec
    .set .Lloc_002810, sub_0025f4 + 0x21c
    .set .Lliteral_002818, sub_0025f4 + 0x224
    .set .Lliteral_00281c, sub_0025f4 + 0x228
    .set .Lloc_002820, sub_0025f4 + 0x22c
    .set .Lloc_002824, sub_0025f4 + 0x230
    .set .Lloc_002828, sub_0025f4 + 0x234
    .set .Lloc_00282c, sub_0025f4 + 0x238
    .set .Ldata_002830, sub_0025f4 + 0x23c
    .set .Lloc_002840, sub_0025f4 + 0x24c
    .set .Lloc_002844, sub_0025f4 + 0x250
    .set .Lloc_002848, sub_0025f4 + 0x254
    .set .Lloc_00284c, sub_0025f4 + 0x258
    .set .Ldata_002850, sub_0025f4 + 0x25c
    .set .Lloc_00286c, sub_0025f4 + 0x278
    .set .Lloc_002870, sub_0025f4 + 0x27c
    .set .Lloc_002874, sub_0025f4 + 0x280
    .set .Lloc_002878, sub_0025f4 + 0x284
    .set .Ldata_00287c, sub_0025f4 + 0x288
    .set .Lloc_0028b0, sub_0025f4 + 0x2bc
#else
    ldr r0, .Lloc_002820
    vldr s0, .Lliteral_002818
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_002824
    ldr r4, .Lliteral_00281c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0026b0
    ldr r0, .Lloc_002824
    bl import_veneer_000370
    cmp r0, #0
    beq .Lloc_0026b0
    ldr r0, .Lloc_002828
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002688
    ldr r0, .Lloc_002828
    bl import_veneer_000370
    cmp r0, #0
    beq .Lloc_002688
    ldr r1, .Lloc_00282c
    add r0, pc, #472  @ .Ldata_002830
    str r4, [r1]

@ File offset 0x2658.
.Lloc_002658:
    ldr r2, [r1]
    ldr r3, .Lliteral_00281c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002658
    ldr r0, .Lloc_002828
    bl import_veneer_000378

@ File offset 0x2688.
.Lloc_002688:
    ldr r0, .Lloc_00282c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000380
    ldr r0, .Lloc_002840
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002824
    bl import_veneer_000378

@ File offset 0x26b0.
.Lloc_0026b0:
    ldr r0, .Lloc_002844
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00275c
    ldr r0, .Lloc_002844
    bl import_veneer_000370
    cmp r0, #0
    nop {0}
    beq .Lloc_00275c
    ldr r0, .Lloc_002848
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002734
    ldr r0, .Lloc_002848
    bl import_veneer_000370
    cmp r0, #0
    nop {0}
    beq .Lloc_002734
    ldr r1, .Lloc_00284c
    add r0, pc, #332  @ .Ldata_002850
    str r4, [r1]

@ File offset 0x2704.
.Lloc_002704:
    ldr r2, [r1]
    ldr r3, .Lliteral_00281c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002704
    ldr r0, .Lloc_002848
    bl import_veneer_000378

@ File offset 0x2734.
.Lloc_002734:
    ldr r0, .Lloc_00284c
    ldr r1, .Lloc_002840
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000380
    ldr r0, .Lloc_00286c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002844
    bl import_veneer_000378

@ File offset 0x275c.
.Lloc_00275c:
    ldr r0, .Lloc_002870
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002810
    ldr r0, .Lloc_002870
    bl import_veneer_000370
    cmp r0, #0
    nop {0}
    beq .Lloc_002810
    ldr r0, .Lloc_002874
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0027e0
    ldr r0, .Lloc_002874
    bl import_veneer_000370
    cmp r0, #0
    nop {0}
    beq .Lloc_0027e0
    ldr r1, .Lloc_002878
    add r0, pc, #204  @ .Ldata_00287c
    str r4, [r1]

@ File offset 0x27b0.
.Lloc_0027b0:
    ldr r2, [r1]
    ldr r3, .Lliteral_00281c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0027b0
    ldr r0, .Lloc_002874
    bl import_veneer_000378

@ File offset 0x27e0.
.Lloc_0027e0:
    ldr r0, .Lloc_002878
    ldr r1, .Lloc_00286c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000380
    ldr r0, .Lloc_0028b0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_002870
    pop {r4, lr}
    b import_veneer_000378

@ File offset 0x2810.
.Lloc_002810:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x2818.
.Lliteral_002818:
    .word 0x3f32b8c3

@ File offset 0x281c.
.Lliteral_00281c:
    .word 0x01000193

@ File offset 0x2820.
.Lloc_002820:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x2824.
.Lloc_002824:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x2828.
.Lloc_002828:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x282c.
.Lloc_00282c:
    .fill 0x4, 1, 0x00

@ File offset 0x2830.
.Ldata_002830:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x2840.
.Lloc_002840:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x2844.
.Lloc_002844:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x2848.
.Lloc_002848:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x284c.
.Lloc_00284c:
    .fill 0x4, 1, 0x00

@ File offset 0x2850.
.Ldata_002850:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x286c.
.Lloc_00286c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x2870.
.Lloc_002870:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x2874.
.Lloc_002874:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x2878.
.Lloc_002878:
    .fill 0x4, 1, 0x00

@ File offset 0x287c.
.Ldata_00287c:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x28b0.
.Lloc_0028b0:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x28b4.
.type sub_0028b4, %function
sub_0028b4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_for_script_initialize_scenegraph_at_0028b4, 0x2c0
    .set .Lloc_002918, sub_0028b4 + 0x64
    .set .Lloc_002948, sub_0028b4 + 0x94
    .set .Lloc_002970, sub_0028b4 + 0xbc
    .set .Lloc_0029c4, sub_0028b4 + 0x110
    .set .Lloc_0029f4, sub_0028b4 + 0x140
    .set .Lloc_002a1c, sub_0028b4 + 0x168
    .set .Lloc_002a70, sub_0028b4 + 0x1bc
    .set .Lloc_002aa0, sub_0028b4 + 0x1ec
    .set .Lloc_002ad0, sub_0028b4 + 0x21c
    .set .Lliteral_002ad8, sub_0028b4 + 0x224
    .set .Lliteral_002adc, sub_0028b4 + 0x228
    .set .Lloc_002ae0, sub_0028b4 + 0x22c
    .set .Lloc_002ae4, sub_0028b4 + 0x230
    .set .Lloc_002ae8, sub_0028b4 + 0x234
    .set .Lloc_002aec, sub_0028b4 + 0x238
    .set .Ldata_002af0, sub_0028b4 + 0x23c
    .set .Lloc_002b00, sub_0028b4 + 0x24c
    .set .Lloc_002b04, sub_0028b4 + 0x250
    .set .Lloc_002b08, sub_0028b4 + 0x254
    .set .Lloc_002b0c, sub_0028b4 + 0x258
    .set .Ldata_002b10, sub_0028b4 + 0x25c
    .set .Lloc_002b2c, sub_0028b4 + 0x278
    .set .Lloc_002b30, sub_0028b4 + 0x27c
    .set .Lloc_002b34, sub_0028b4 + 0x280
    .set .Lloc_002b38, sub_0028b4 + 0x284
    .set .Ldata_002b3c, sub_0028b4 + 0x288
    .set .Lloc_002b70, sub_0028b4 + 0x2bc
#else
    ldr r0, .Lloc_002ae0
    vldr s0, .Lliteral_002ad8
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_002ae4
    ldr r4, .Lliteral_002adc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002970
    ldr r0, .Lloc_002ae4
    bl import_veneer_000370
    cmp r0, #0
    beq .Lloc_002970
    ldr r0, .Lloc_002ae8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002948
    ldr r0, .Lloc_002ae8
    bl import_veneer_000370
    cmp r0, #0
    beq .Lloc_002948
    ldr r1, .Lloc_002aec
    add r0, pc, #472  @ .Ldata_002af0
    str r4, [r1]

@ File offset 0x2918.
.Lloc_002918:
    ldr r2, [r1]
    ldr r3, .Lliteral_002adc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002918
    ldr r0, .Lloc_002ae8
    bl import_veneer_000378

@ File offset 0x2948.
.Lloc_002948:
    ldr r0, .Lloc_002aec
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000380
    ldr r0, .Lloc_002b00
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002ae4
    bl import_veneer_000378

@ File offset 0x2970.
.Lloc_002970:
    ldr r0, .Lloc_002b04
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002a1c
    ldr r0, .Lloc_002b04
    bl import_veneer_000370
    cmp r0, #0
    nop {0}
    beq .Lloc_002a1c
    ldr r0, .Lloc_002b08
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0029f4
    ldr r0, .Lloc_002b08
    bl import_veneer_000370
    cmp r0, #0
    nop {0}
    beq .Lloc_0029f4
    ldr r1, .Lloc_002b0c
    add r0, pc, #332  @ .Ldata_002b10
    str r4, [r1]

@ File offset 0x29c4.
.Lloc_0029c4:
    ldr r2, [r1]
    ldr r3, .Lliteral_002adc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0029c4
    ldr r0, .Lloc_002b08
    bl import_veneer_000378

@ File offset 0x29f4.
.Lloc_0029f4:
    ldr r0, .Lloc_002b0c
    ldr r1, .Lloc_002b00
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000380
    ldr r0, .Lloc_002b2c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002b04
    bl import_veneer_000378

@ File offset 0x2a1c.
.Lloc_002a1c:
    ldr r0, .Lloc_002b30
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002ad0
    ldr r0, .Lloc_002b30
    bl import_veneer_000370
    cmp r0, #0
    nop {0}
    beq .Lloc_002ad0
    ldr r0, .Lloc_002b34
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002aa0
    ldr r0, .Lloc_002b34
    bl import_veneer_000370
    cmp r0, #0
    nop {0}
    beq .Lloc_002aa0
    ldr r1, .Lloc_002b38
    add r0, pc, #204  @ .Ldata_002b3c
    str r4, [r1]

@ File offset 0x2a70.
.Lloc_002a70:
    ldr r2, [r1]
    ldr r3, .Lliteral_002adc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002a70
    ldr r0, .Lloc_002b34
    bl import_veneer_000378

@ File offset 0x2aa0.
.Lloc_002aa0:
    ldr r0, .Lloc_002b38
    ldr r1, .Lloc_002b2c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000380
    ldr r0, .Lloc_002b70
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_002b30
    pop {r4, lr}
    b import_veneer_000378

@ File offset 0x2ad0.
.Lloc_002ad0:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x2ad8.
.Lliteral_002ad8:
    .word 0x3f32b8c3

@ File offset 0x2adc.
.Lliteral_002adc:
    .word 0x01000193

@ File offset 0x2ae0.
.Lloc_002ae0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x2ae4.
.Lloc_002ae4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x2ae8.
.Lloc_002ae8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x2aec.
.Lloc_002aec:
    .fill 0x4, 1, 0x00

@ File offset 0x2af0.
.Ldata_002af0:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x2b00.
.Lloc_002b00:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x2b04.
.Lloc_002b04:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x2b08.
.Lloc_002b08:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x2b0c.
.Lloc_002b0c:
    .fill 0x4, 1, 0x00

@ File offset 0x2b10.
.Ldata_002b10:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x2b2c.
.Lloc_002b2c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x2b30.
.Lloc_002b30:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x2b34.
.Lloc_002b34:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x2b38.
.Lloc_002b38:
    .fill 0x4, 1, 0x00

@ File offset 0x2b3c.
.Ldata_002b3c:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x2b70.
.Lloc_002b70:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x2b74.
.type sub_002b74, %function
sub_002b74:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_for_script_initialize_scenegraph_at_002b74, 0x2c0
    .set .Lloc_002bd8, sub_002b74 + 0x64
    .set .Lloc_002c08, sub_002b74 + 0x94
    .set .Lloc_002c30, sub_002b74 + 0xbc
    .set .Lloc_002c84, sub_002b74 + 0x110
    .set .Lloc_002cb4, sub_002b74 + 0x140
    .set .Lloc_002cdc, sub_002b74 + 0x168
    .set .Lloc_002d30, sub_002b74 + 0x1bc
    .set .Lloc_002d60, sub_002b74 + 0x1ec
    .set .Lloc_002d90, sub_002b74 + 0x21c
    .set .Lliteral_002d98, sub_002b74 + 0x224
    .set .Lliteral_002d9c, sub_002b74 + 0x228
    .set .Lloc_002da0, sub_002b74 + 0x22c
    .set .Lloc_002da4, sub_002b74 + 0x230
    .set .Lloc_002da8, sub_002b74 + 0x234
    .set .Lloc_002dac, sub_002b74 + 0x238
    .set .Ldata_002db0, sub_002b74 + 0x23c
    .set .Lloc_002dc0, sub_002b74 + 0x24c
    .set .Lloc_002dc4, sub_002b74 + 0x250
    .set .Lloc_002dc8, sub_002b74 + 0x254
    .set .Lloc_002dcc, sub_002b74 + 0x258
    .set .Ldata_002dd0, sub_002b74 + 0x25c
    .set .Lloc_002dec, sub_002b74 + 0x278
    .set .Lloc_002df0, sub_002b74 + 0x27c
    .set .Lloc_002df4, sub_002b74 + 0x280
    .set .Lloc_002df8, sub_002b74 + 0x284
    .set .Ldata_002dfc, sub_002b74 + 0x288
    .set .Lloc_002e30, sub_002b74 + 0x2bc
#else
    ldr r0, .Lloc_002da0
    vldr s0, .Lliteral_002d98
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_002da4
    ldr r4, .Lliteral_002d9c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002c30
    ldr r0, .Lloc_002da4
    bl import_veneer_000370
    cmp r0, #0
    beq .Lloc_002c30
    ldr r0, .Lloc_002da8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002c08
    ldr r0, .Lloc_002da8
    bl import_veneer_000370
    cmp r0, #0
    beq .Lloc_002c08
    ldr r1, .Lloc_002dac
    add r0, pc, #472  @ .Ldata_002db0
    str r4, [r1]

@ File offset 0x2bd8.
.Lloc_002bd8:
    ldr r2, [r1]
    ldr r3, .Lliteral_002d9c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002bd8
    ldr r0, .Lloc_002da8
    bl import_veneer_000378

@ File offset 0x2c08.
.Lloc_002c08:
    ldr r0, .Lloc_002dac
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000380
    ldr r0, .Lloc_002dc0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002da4
    bl import_veneer_000378

@ File offset 0x2c30.
.Lloc_002c30:
    ldr r0, .Lloc_002dc4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002cdc
    ldr r0, .Lloc_002dc4
    bl import_veneer_000370
    cmp r0, #0
    nop {0}
    beq .Lloc_002cdc
    ldr r0, .Lloc_002dc8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002cb4
    ldr r0, .Lloc_002dc8
    bl import_veneer_000370
    cmp r0, #0
    nop {0}
    beq .Lloc_002cb4
    ldr r1, .Lloc_002dcc
    add r0, pc, #332  @ .Ldata_002dd0
    str r4, [r1]

@ File offset 0x2c84.
.Lloc_002c84:
    ldr r2, [r1]
    ldr r3, .Lliteral_002d9c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002c84
    ldr r0, .Lloc_002dc8
    bl import_veneer_000378

@ File offset 0x2cb4.
.Lloc_002cb4:
    ldr r0, .Lloc_002dcc
    ldr r1, .Lloc_002dc0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000380
    ldr r0, .Lloc_002dec
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002dc4
    bl import_veneer_000378

@ File offset 0x2cdc.
.Lloc_002cdc:
    ldr r0, .Lloc_002df0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002d90
    ldr r0, .Lloc_002df0
    bl import_veneer_000370
    cmp r0, #0
    nop {0}
    beq .Lloc_002d90
    ldr r0, .Lloc_002df4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002d60
    ldr r0, .Lloc_002df4
    bl import_veneer_000370
    cmp r0, #0
    nop {0}
    beq .Lloc_002d60
    ldr r1, .Lloc_002df8
    add r0, pc, #204  @ .Ldata_002dfc
    str r4, [r1]

@ File offset 0x2d30.
.Lloc_002d30:
    ldr r2, [r1]
    ldr r3, .Lliteral_002d9c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002d30
    ldr r0, .Lloc_002df4
    bl import_veneer_000378

@ File offset 0x2d60.
.Lloc_002d60:
    ldr r0, .Lloc_002df8
    ldr r1, .Lloc_002dec
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000380
    ldr r0, .Lloc_002e30
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_002df0
    pop {r4, lr}
    b import_veneer_000378

@ File offset 0x2d90.
.Lloc_002d90:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x2d98.
.Lliteral_002d98:
    .word 0x3f32b8c3

@ File offset 0x2d9c.
.Lliteral_002d9c:
    .word 0x01000193

@ File offset 0x2da0.
.Lloc_002da0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x2da4.
.Lloc_002da4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x2da8.
.Lloc_002da8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x2dac.
.Lloc_002dac:
    .fill 0x4, 1, 0x00

@ File offset 0x2db0.
.Ldata_002db0:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x2dc0.
.Lloc_002dc0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x2dc4.
.Lloc_002dc4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x2dc8.
.Lloc_002dc8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x2dcc.
.Lloc_002dcc:
    .fill 0x4, 1, 0x00

@ File offset 0x2dd0.
.Ldata_002dd0:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x2dec.
.Lloc_002dec:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x2df0.
.Lloc_002df0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x2df4.
.Lloc_002df4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x2df8.
.Lloc_002df8:
    .fill 0x4, 1, 0x00

@ File offset 0x2dfc.
.Ldata_002dfc:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x2e30.
.Lloc_002e30:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x2e34.
.type sub_002e34, %function
sub_002e34:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_for_script_initialize_scenegraph_at_002e34, 0x2c0
    .set .Lloc_002e98, sub_002e34 + 0x64
    .set .Lloc_002ec8, sub_002e34 + 0x94
    .set .Lloc_002ef0, sub_002e34 + 0xbc
    .set .Lloc_002f44, sub_002e34 + 0x110
    .set .Lloc_002f74, sub_002e34 + 0x140
    .set .Lloc_002f9c, sub_002e34 + 0x168
    .set .Lloc_002ff0, sub_002e34 + 0x1bc
    .set .Lloc_003020, sub_002e34 + 0x1ec
    .set .Lloc_003050, sub_002e34 + 0x21c
    .set .Lliteral_003058, sub_002e34 + 0x224
    .set .Lliteral_00305c, sub_002e34 + 0x228
    .set .Lloc_003060, sub_002e34 + 0x22c
    .set .Lloc_003064, sub_002e34 + 0x230
    .set .Lloc_003068, sub_002e34 + 0x234
    .set .Lloc_00306c, sub_002e34 + 0x238
    .set .Ldata_003070, sub_002e34 + 0x23c
    .set .Lloc_003080, sub_002e34 + 0x24c
    .set .Lloc_003084, sub_002e34 + 0x250
    .set .Lloc_003088, sub_002e34 + 0x254
    .set .Lloc_00308c, sub_002e34 + 0x258
    .set .Ldata_003090, sub_002e34 + 0x25c
    .set .Lloc_0030ac, sub_002e34 + 0x278
    .set .Lloc_0030b0, sub_002e34 + 0x27c
    .set .Lloc_0030b4, sub_002e34 + 0x280
    .set .Lloc_0030b8, sub_002e34 + 0x284
    .set .Ldata_0030bc, sub_002e34 + 0x288
    .set .Lloc_0030f0, sub_002e34 + 0x2bc
#else
    ldr r0, .Lloc_003060
    vldr s0, .Lliteral_003058
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_003064
    ldr r4, .Lliteral_00305c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002ef0
    ldr r0, .Lloc_003064
    bl import_veneer_000370
    cmp r0, #0
    beq .Lloc_002ef0
    ldr r0, .Lloc_003068
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002ec8
    ldr r0, .Lloc_003068
    bl import_veneer_000370
    cmp r0, #0
    beq .Lloc_002ec8
    ldr r1, .Lloc_00306c
    add r0, pc, #472  @ .Ldata_003070
    str r4, [r1]

@ File offset 0x2e98.
.Lloc_002e98:
    ldr r2, [r1]
    ldr r3, .Lliteral_00305c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002e98
    ldr r0, .Lloc_003068
    bl import_veneer_000378

@ File offset 0x2ec8.
.Lloc_002ec8:
    ldr r0, .Lloc_00306c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000380
    ldr r0, .Lloc_003080
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003064
    bl import_veneer_000378

@ File offset 0x2ef0.
.Lloc_002ef0:
    ldr r0, .Lloc_003084
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002f9c
    ldr r0, .Lloc_003084
    bl import_veneer_000370
    cmp r0, #0
    nop {0}
    beq .Lloc_002f9c
    ldr r0, .Lloc_003088
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002f74
    ldr r0, .Lloc_003088
    bl import_veneer_000370
    cmp r0, #0
    nop {0}
    beq .Lloc_002f74
    ldr r1, .Lloc_00308c
    add r0, pc, #332  @ .Ldata_003090
    str r4, [r1]

@ File offset 0x2f44.
.Lloc_002f44:
    ldr r2, [r1]
    ldr r3, .Lliteral_00305c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002f44
    ldr r0, .Lloc_003088
    bl import_veneer_000378

@ File offset 0x2f74.
.Lloc_002f74:
    ldr r0, .Lloc_00308c
    ldr r1, .Lloc_003080
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000380
    ldr r0, .Lloc_0030ac
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003084
    bl import_veneer_000378

@ File offset 0x2f9c.
.Lloc_002f9c:
    ldr r0, .Lloc_0030b0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003050
    ldr r0, .Lloc_0030b0
    bl import_veneer_000370
    cmp r0, #0
    nop {0}
    beq .Lloc_003050
    ldr r0, .Lloc_0030b4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003020
    ldr r0, .Lloc_0030b4
    bl import_veneer_000370
    cmp r0, #0
    nop {0}
    beq .Lloc_003020
    ldr r1, .Lloc_0030b8
    add r0, pc, #204  @ .Ldata_0030bc
    str r4, [r1]

@ File offset 0x2ff0.
.Lloc_002ff0:
    ldr r2, [r1]
    ldr r3, .Lliteral_00305c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002ff0
    ldr r0, .Lloc_0030b4
    bl import_veneer_000378

@ File offset 0x3020.
.Lloc_003020:
    ldr r0, .Lloc_0030b8
    ldr r1, .Lloc_0030ac
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000380
    ldr r0, .Lloc_0030f0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0030b0
    pop {r4, lr}
    b import_veneer_000378

@ File offset 0x3050.
.Lloc_003050:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x3058.
.Lliteral_003058:
    .word 0x3f32b8c3

@ File offset 0x305c.
.Lliteral_00305c:
    .word 0x01000193

@ File offset 0x3060.
.Lloc_003060:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x3064.
.Lloc_003064:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x3068.
.Lloc_003068:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x306c.
.Lloc_00306c:
    .fill 0x4, 1, 0x00

@ File offset 0x3070.
.Ldata_003070:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x3080.
.Lloc_003080:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x3084.
.Lloc_003084:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x3088.
.Lloc_003088:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x308c.
.Lloc_00308c:
    .fill 0x4, 1, 0x00

@ File offset 0x3090.
.Ldata_003090:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x30ac.
.Lloc_0030ac:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x30b0.
.Lloc_0030b0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x30b4.
.Lloc_0030b4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x30b8.
.Lloc_0030b8:
    .fill 0x4, 1, 0x00

@ File offset 0x30bc.
.Ldata_0030bc:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x30f0.
.Lloc_0030f0:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x30f4.
.type sub_0030f4, %function
sub_0030f4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_for_script_initialize_scenegraph_at_0030f4, 0x2c0
    .set .Lloc_003158, sub_0030f4 + 0x64
    .set .Lloc_003188, sub_0030f4 + 0x94
    .set .Lloc_0031b0, sub_0030f4 + 0xbc
    .set .Lloc_003204, sub_0030f4 + 0x110
    .set .Lloc_003234, sub_0030f4 + 0x140
    .set .Lloc_00325c, sub_0030f4 + 0x168
    .set .Lloc_0032b0, sub_0030f4 + 0x1bc
    .set .Lloc_0032e0, sub_0030f4 + 0x1ec
    .set .Lloc_003310, sub_0030f4 + 0x21c
    .set .Lliteral_003318, sub_0030f4 + 0x224
    .set .Lliteral_00331c, sub_0030f4 + 0x228
    .set .Lloc_003320, sub_0030f4 + 0x22c
    .set .Lloc_003324, sub_0030f4 + 0x230
    .set .Lloc_003328, sub_0030f4 + 0x234
    .set .Lloc_00332c, sub_0030f4 + 0x238
    .set .Ldata_003330, sub_0030f4 + 0x23c
    .set .Lloc_003340, sub_0030f4 + 0x24c
    .set .Lloc_003344, sub_0030f4 + 0x250
    .set .Lloc_003348, sub_0030f4 + 0x254
    .set .Lloc_00334c, sub_0030f4 + 0x258
    .set .Ldata_003350, sub_0030f4 + 0x25c
    .set .Lloc_00336c, sub_0030f4 + 0x278
    .set .Lloc_003370, sub_0030f4 + 0x27c
    .set .Lloc_003374, sub_0030f4 + 0x280
    .set .Lloc_003378, sub_0030f4 + 0x284
    .set .Ldata_00337c, sub_0030f4 + 0x288
    .set .Lloc_0033b0, sub_0030f4 + 0x2bc
#else
    ldr r0, .Lloc_003320
    vldr s0, .Lliteral_003318
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_003324
    ldr r4, .Lliteral_00331c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0031b0
    ldr r0, .Lloc_003324
    bl import_veneer_000370
    cmp r0, #0
    beq .Lloc_0031b0
    ldr r0, .Lloc_003328
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003188
    ldr r0, .Lloc_003328
    bl import_veneer_000370
    cmp r0, #0
    beq .Lloc_003188
    ldr r1, .Lloc_00332c
    add r0, pc, #472  @ .Ldata_003330
    str r4, [r1]

@ File offset 0x3158.
.Lloc_003158:
    ldr r2, [r1]
    ldr r3, .Lliteral_00331c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003158
    ldr r0, .Lloc_003328
    bl import_veneer_000378

@ File offset 0x3188.
.Lloc_003188:
    ldr r0, .Lloc_00332c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000380
    ldr r0, .Lloc_003340
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003324
    bl import_veneer_000378

@ File offset 0x31b0.
.Lloc_0031b0:
    ldr r0, .Lloc_003344
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00325c
    ldr r0, .Lloc_003344
    bl import_veneer_000370
    cmp r0, #0
    nop {0}
    beq .Lloc_00325c
    ldr r0, .Lloc_003348
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003234
    ldr r0, .Lloc_003348
    bl import_veneer_000370
    cmp r0, #0
    nop {0}
    beq .Lloc_003234
    ldr r1, .Lloc_00334c
    add r0, pc, #332  @ .Ldata_003350
    str r4, [r1]

@ File offset 0x3204.
.Lloc_003204:
    ldr r2, [r1]
    ldr r3, .Lliteral_00331c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003204
    ldr r0, .Lloc_003348
    bl import_veneer_000378

@ File offset 0x3234.
.Lloc_003234:
    ldr r0, .Lloc_00334c
    ldr r1, .Lloc_003340
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000380
    ldr r0, .Lloc_00336c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003344
    bl import_veneer_000378

@ File offset 0x325c.
.Lloc_00325c:
    ldr r0, .Lloc_003370
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003310
    ldr r0, .Lloc_003370
    bl import_veneer_000370
    cmp r0, #0
    nop {0}
    beq .Lloc_003310
    ldr r0, .Lloc_003374
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0032e0
    ldr r0, .Lloc_003374
    bl import_veneer_000370
    cmp r0, #0
    nop {0}
    beq .Lloc_0032e0
    ldr r1, .Lloc_003378
    add r0, pc, #204  @ .Ldata_00337c
    str r4, [r1]

@ File offset 0x32b0.
.Lloc_0032b0:
    ldr r2, [r1]
    ldr r3, .Lliteral_00331c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0032b0
    ldr r0, .Lloc_003374
    bl import_veneer_000378

@ File offset 0x32e0.
.Lloc_0032e0:
    ldr r0, .Lloc_003378
    ldr r1, .Lloc_00336c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000380
    ldr r0, .Lloc_0033b0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_003370
    pop {r4, lr}
    b import_veneer_000378

@ File offset 0x3310.
.Lloc_003310:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x3318.
.Lliteral_003318:
    .word 0x3f32b8c3

@ File offset 0x331c.
.Lliteral_00331c:
    .word 0x01000193

@ File offset 0x3320.
.Lloc_003320:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x3324.
.Lloc_003324:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x3328.
.Lloc_003328:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x332c.
.Lloc_00332c:
    .fill 0x4, 1, 0x00

@ File offset 0x3330.
.Ldata_003330:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x3340.
.Lloc_003340:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x3344.
.Lloc_003344:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x3348.
.Lloc_003348:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x334c.
.Lloc_00334c:
    .fill 0x4, 1, 0x00

@ File offset 0x3350.
.Ldata_003350:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x336c.
.Lloc_00336c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x3370.
.Lloc_003370:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x3374.
.Lloc_003374:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x3378.
.Lloc_003378:
    .fill 0x4, 1, 0x00

@ File offset 0x337c.
.Ldata_00337c:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x33b0.
.Lloc_0033b0:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x33b4.
.type sub_0033b4, %function
sub_0033b4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_for_script_initialize_scenegraph_at_0033b4, 0x2c0
    .set .Lloc_003418, sub_0033b4 + 0x64
    .set .Lloc_003448, sub_0033b4 + 0x94
    .set .Lloc_003470, sub_0033b4 + 0xbc
    .set .Lloc_0034c4, sub_0033b4 + 0x110
    .set .Lloc_0034f4, sub_0033b4 + 0x140
    .set .Lloc_00351c, sub_0033b4 + 0x168
    .set .Lloc_003570, sub_0033b4 + 0x1bc
    .set .Lloc_0035a0, sub_0033b4 + 0x1ec
    .set .Lloc_0035d0, sub_0033b4 + 0x21c
    .set .Lliteral_0035d8, sub_0033b4 + 0x224
    .set .Lliteral_0035dc, sub_0033b4 + 0x228
    .set .Lloc_0035e0, sub_0033b4 + 0x22c
    .set .Lloc_0035e4, sub_0033b4 + 0x230
    .set .Lloc_0035e8, sub_0033b4 + 0x234
    .set .Lloc_0035ec, sub_0033b4 + 0x238
    .set .Ldata_0035f0, sub_0033b4 + 0x23c
    .set .Lloc_003600, sub_0033b4 + 0x24c
    .set .Lloc_003604, sub_0033b4 + 0x250
    .set .Lloc_003608, sub_0033b4 + 0x254
    .set .Lloc_00360c, sub_0033b4 + 0x258
    .set .Ldata_003610, sub_0033b4 + 0x25c
    .set .Lloc_00362c, sub_0033b4 + 0x278
    .set .Lloc_003630, sub_0033b4 + 0x27c
    .set .Lloc_003634, sub_0033b4 + 0x280
    .set .Lloc_003638, sub_0033b4 + 0x284
    .set .Ldata_00363c, sub_0033b4 + 0x288
    .set .Lloc_003670, sub_0033b4 + 0x2bc
#else
    ldr r0, .Lloc_0035e0
    vldr s0, .Lliteral_0035d8
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0035e4
    ldr r4, .Lliteral_0035dc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003470
    ldr r0, .Lloc_0035e4
    bl import_veneer_000370
    cmp r0, #0
    beq .Lloc_003470
    ldr r0, .Lloc_0035e8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003448
    ldr r0, .Lloc_0035e8
    bl import_veneer_000370
    cmp r0, #0
    beq .Lloc_003448
    ldr r1, .Lloc_0035ec
    add r0, pc, #472  @ .Ldata_0035f0
    str r4, [r1]

@ File offset 0x3418.
.Lloc_003418:
    ldr r2, [r1]
    ldr r3, .Lliteral_0035dc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003418
    ldr r0, .Lloc_0035e8
    bl import_veneer_000378

@ File offset 0x3448.
.Lloc_003448:
    ldr r0, .Lloc_0035ec
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000380
    ldr r0, .Lloc_003600
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0035e4
    bl import_veneer_000378

@ File offset 0x3470.
.Lloc_003470:
    ldr r0, .Lloc_003604
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00351c
    ldr r0, .Lloc_003604
    bl import_veneer_000370
    cmp r0, #0
    nop {0}
    beq .Lloc_00351c
    ldr r0, .Lloc_003608
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0034f4
    ldr r0, .Lloc_003608
    bl import_veneer_000370
    cmp r0, #0
    nop {0}
    beq .Lloc_0034f4
    ldr r1, .Lloc_00360c
    add r0, pc, #332  @ .Ldata_003610
    str r4, [r1]

@ File offset 0x34c4.
.Lloc_0034c4:
    ldr r2, [r1]
    ldr r3, .Lliteral_0035dc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0034c4
    ldr r0, .Lloc_003608
    bl import_veneer_000378

@ File offset 0x34f4.
.Lloc_0034f4:
    ldr r0, .Lloc_00360c
    ldr r1, .Lloc_003600
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000380
    ldr r0, .Lloc_00362c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003604
    bl import_veneer_000378

@ File offset 0x351c.
.Lloc_00351c:
    ldr r0, .Lloc_003630
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0035d0
    ldr r0, .Lloc_003630
    bl import_veneer_000370
    cmp r0, #0
    nop {0}
    beq .Lloc_0035d0
    ldr r0, .Lloc_003634
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0035a0
    ldr r0, .Lloc_003634
    bl import_veneer_000370
    cmp r0, #0
    nop {0}
    beq .Lloc_0035a0
    ldr r1, .Lloc_003638
    add r0, pc, #204  @ .Ldata_00363c
    str r4, [r1]

@ File offset 0x3570.
.Lloc_003570:
    ldr r2, [r1]
    ldr r3, .Lliteral_0035dc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003570
    ldr r0, .Lloc_003634
    bl import_veneer_000378

@ File offset 0x35a0.
.Lloc_0035a0:
    ldr r0, .Lloc_003638
    ldr r1, .Lloc_00362c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000380
    ldr r0, .Lloc_003670
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_003630
    pop {r4, lr}
    b import_veneer_000378

@ File offset 0x35d0.
.Lloc_0035d0:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x35d8.
.Lliteral_0035d8:
    .word 0x3f32b8c3

@ File offset 0x35dc.
.Lliteral_0035dc:
    .word 0x01000193

@ File offset 0x35e0.
.Lloc_0035e0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x35e4.
.Lloc_0035e4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x35e8.
.Lloc_0035e8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x35ec.
.Lloc_0035ec:
    .fill 0x4, 1, 0x00

@ File offset 0x35f0.
.Ldata_0035f0:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x3600.
.Lloc_003600:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x3604.
.Lloc_003604:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x3608.
.Lloc_003608:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x360c.
.Lloc_00360c:
    .fill 0x4, 1, 0x00

@ File offset 0x3610.
.Ldata_003610:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x362c.
.Lloc_00362c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x3630.
.Lloc_003630:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x3634.
.Lloc_003634:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x3638.
.Lloc_003638:
    .fill 0x4, 1, 0x00

@ File offset 0x363c.
.Ldata_00363c:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x3670.
.Lloc_003670:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x3674.
.type sub_003674, %function
sub_003674:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_for_script_initialize_scenegraph_at_003674, 0x2c0
    .set .Lloc_0036d8, sub_003674 + 0x64
    .set .Lloc_003708, sub_003674 + 0x94
    .set .Lloc_003730, sub_003674 + 0xbc
    .set .Lloc_003784, sub_003674 + 0x110
    .set .Lloc_0037b4, sub_003674 + 0x140
    .set .Lloc_0037dc, sub_003674 + 0x168
    .set .Lloc_003830, sub_003674 + 0x1bc
    .set .Lloc_003860, sub_003674 + 0x1ec
    .set .Lloc_003890, sub_003674 + 0x21c
    .set .Lliteral_003898, sub_003674 + 0x224
    .set .Lliteral_00389c, sub_003674 + 0x228
    .set .Lloc_0038a0, sub_003674 + 0x22c
    .set .Lloc_0038a4, sub_003674 + 0x230
    .set .Lloc_0038a8, sub_003674 + 0x234
    .set .Lloc_0038ac, sub_003674 + 0x238
    .set .Ldata_0038b0, sub_003674 + 0x23c
    .set .Lloc_0038c0, sub_003674 + 0x24c
    .set .Lloc_0038c4, sub_003674 + 0x250
    .set .Lloc_0038c8, sub_003674 + 0x254
    .set .Lloc_0038cc, sub_003674 + 0x258
    .set .Ldata_0038d0, sub_003674 + 0x25c
    .set .Lloc_0038ec, sub_003674 + 0x278
    .set .Lloc_0038f0, sub_003674 + 0x27c
    .set .Lloc_0038f4, sub_003674 + 0x280
    .set .Lloc_0038f8, sub_003674 + 0x284
    .set .Ldata_0038fc, sub_003674 + 0x288
    .set .Lloc_003930, sub_003674 + 0x2bc
#else
    ldr r0, .Lloc_0038a0
    vldr s0, .Lliteral_003898
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0038a4
    ldr r4, .Lliteral_00389c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003730
    ldr r0, .Lloc_0038a4
    bl import_veneer_000370
    cmp r0, #0
    beq .Lloc_003730
    ldr r0, .Lloc_0038a8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003708
    ldr r0, .Lloc_0038a8
    bl import_veneer_000370
    cmp r0, #0
    beq .Lloc_003708
    ldr r1, .Lloc_0038ac
    add r0, pc, #472  @ .Ldata_0038b0
    str r4, [r1]

@ File offset 0x36d8.
.Lloc_0036d8:
    ldr r2, [r1]
    ldr r3, .Lliteral_00389c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0036d8
    ldr r0, .Lloc_0038a8
    bl import_veneer_000378

@ File offset 0x3708.
.Lloc_003708:
    ldr r0, .Lloc_0038ac
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000380
    ldr r0, .Lloc_0038c0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0038a4
    bl import_veneer_000378

@ File offset 0x3730.
.Lloc_003730:
    ldr r0, .Lloc_0038c4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0037dc
    ldr r0, .Lloc_0038c4
    bl import_veneer_000370
    cmp r0, #0
    nop {0}
    beq .Lloc_0037dc
    ldr r0, .Lloc_0038c8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0037b4
    ldr r0, .Lloc_0038c8
    bl import_veneer_000370
    cmp r0, #0
    nop {0}
    beq .Lloc_0037b4
    ldr r1, .Lloc_0038cc
    add r0, pc, #332  @ .Ldata_0038d0
    str r4, [r1]

@ File offset 0x3784.
.Lloc_003784:
    ldr r2, [r1]
    ldr r3, .Lliteral_00389c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003784
    ldr r0, .Lloc_0038c8
    bl import_veneer_000378

@ File offset 0x37b4.
.Lloc_0037b4:
    ldr r0, .Lloc_0038cc
    ldr r1, .Lloc_0038c0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000380
    ldr r0, .Lloc_0038ec
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0038c4
    bl import_veneer_000378

@ File offset 0x37dc.
.Lloc_0037dc:
    ldr r0, .Lloc_0038f0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003890
    ldr r0, .Lloc_0038f0
    bl import_veneer_000370
    cmp r0, #0
    nop {0}
    beq .Lloc_003890
    ldr r0, .Lloc_0038f4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003860
    ldr r0, .Lloc_0038f4
    bl import_veneer_000370
    cmp r0, #0
    nop {0}
    beq .Lloc_003860
    ldr r1, .Lloc_0038f8
    add r0, pc, #204  @ .Ldata_0038fc
    str r4, [r1]

@ File offset 0x3830.
.Lloc_003830:
    ldr r2, [r1]
    ldr r3, .Lliteral_00389c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003830
    ldr r0, .Lloc_0038f4
    bl import_veneer_000378

@ File offset 0x3860.
.Lloc_003860:
    ldr r0, .Lloc_0038f8
    ldr r1, .Lloc_0038ec
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000380
    ldr r0, .Lloc_003930
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0038f0
    pop {r4, lr}
    b import_veneer_000378

@ File offset 0x3890.
.Lloc_003890:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x3898.
.Lliteral_003898:
    .word 0x3f32b8c3

@ File offset 0x389c.
.Lliteral_00389c:
    .word 0x01000193

@ File offset 0x38a0.
.Lloc_0038a0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x38a4.
.Lloc_0038a4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x38a8.
.Lloc_0038a8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x38ac.
.Lloc_0038ac:
    .fill 0x4, 1, 0x00

@ File offset 0x38b0.
.Ldata_0038b0:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x38c0.
.Lloc_0038c0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x38c4.
.Lloc_0038c4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x38c8.
.Lloc_0038c8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x38cc.
.Lloc_0038cc:
    .fill 0x4, 1, 0x00

@ File offset 0x38d0.
.Ldata_0038d0:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x38ec.
.Lloc_0038ec:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x38f0.
.Lloc_0038f0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x38f4.
.Lloc_0038f4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x38f8.
.Lloc_0038f8:
    .fill 0x4, 1, 0x00

@ File offset 0x38fc.
.Ldata_0038fc:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x3930.
.Lloc_003930:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x3934.
.type sub_003934, %function
sub_003934:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_for_script_initialize_scenegraph_at_003934, 0x2c0
    .set .Lloc_003998, sub_003934 + 0x64
    .set .Lloc_0039c8, sub_003934 + 0x94
    .set .Lloc_0039f0, sub_003934 + 0xbc
    .set .Lloc_003a44, sub_003934 + 0x110
    .set .Lloc_003a74, sub_003934 + 0x140
    .set .Lloc_003a9c, sub_003934 + 0x168
    .set .Lloc_003af0, sub_003934 + 0x1bc
    .set .Lloc_003b20, sub_003934 + 0x1ec
    .set .Lloc_003b50, sub_003934 + 0x21c
    .set .Lliteral_003b58, sub_003934 + 0x224
    .set .Lliteral_003b5c, sub_003934 + 0x228
    .set .Lloc_003b60, sub_003934 + 0x22c
    .set .Lloc_003b64, sub_003934 + 0x230
    .set .Lloc_003b68, sub_003934 + 0x234
    .set .Lloc_003b6c, sub_003934 + 0x238
    .set .Ldata_003b70, sub_003934 + 0x23c
    .set .Lloc_003b80, sub_003934 + 0x24c
    .set .Lloc_003b84, sub_003934 + 0x250
    .set .Lloc_003b88, sub_003934 + 0x254
    .set .Lloc_003b8c, sub_003934 + 0x258
    .set .Ldata_003b90, sub_003934 + 0x25c
    .set .Lloc_003bac, sub_003934 + 0x278
    .set .Lloc_003bb0, sub_003934 + 0x27c
    .set .Lloc_003bb4, sub_003934 + 0x280
    .set .Lloc_003bb8, sub_003934 + 0x284
    .set .Ldata_003bbc, sub_003934 + 0x288
    .set .Lloc_003bf0, sub_003934 + 0x2bc
#else
    ldr r0, .Lloc_003b60
    vldr s0, .Lliteral_003b58
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_003b64
    ldr r4, .Lliteral_003b5c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0039f0
    ldr r0, .Lloc_003b64
    bl import_veneer_000370
    cmp r0, #0
    beq .Lloc_0039f0
    ldr r0, .Lloc_003b68
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0039c8
    ldr r0, .Lloc_003b68
    bl import_veneer_000370
    cmp r0, #0
    beq .Lloc_0039c8
    ldr r1, .Lloc_003b6c
    add r0, pc, #472  @ .Ldata_003b70
    str r4, [r1]

@ File offset 0x3998.
.Lloc_003998:
    ldr r2, [r1]
    ldr r3, .Lliteral_003b5c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003998
    ldr r0, .Lloc_003b68
    bl import_veneer_000378

@ File offset 0x39c8.
.Lloc_0039c8:
    ldr r0, .Lloc_003b6c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000380
    ldr r0, .Lloc_003b80
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003b64
    bl import_veneer_000378

@ File offset 0x39f0.
.Lloc_0039f0:
    ldr r0, .Lloc_003b84
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003a9c
    ldr r0, .Lloc_003b84
    bl import_veneer_000370
    cmp r0, #0
    nop {0}
    beq .Lloc_003a9c
    ldr r0, .Lloc_003b88
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003a74
    ldr r0, .Lloc_003b88
    bl import_veneer_000370
    cmp r0, #0
    nop {0}
    beq .Lloc_003a74
    ldr r1, .Lloc_003b8c
    add r0, pc, #332  @ .Ldata_003b90
    str r4, [r1]

@ File offset 0x3a44.
.Lloc_003a44:
    ldr r2, [r1]
    ldr r3, .Lliteral_003b5c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003a44
    ldr r0, .Lloc_003b88
    bl import_veneer_000378

@ File offset 0x3a74.
.Lloc_003a74:
    ldr r0, .Lloc_003b8c
    ldr r1, .Lloc_003b80
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000380
    ldr r0, .Lloc_003bac
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003b84
    bl import_veneer_000378

@ File offset 0x3a9c.
.Lloc_003a9c:
    ldr r0, .Lloc_003bb0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003b50
    ldr r0, .Lloc_003bb0
    bl import_veneer_000370
    cmp r0, #0
    nop {0}
    beq .Lloc_003b50
    ldr r0, .Lloc_003bb4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003b20
    ldr r0, .Lloc_003bb4
    bl import_veneer_000370
    cmp r0, #0
    nop {0}
    beq .Lloc_003b20
    ldr r1, .Lloc_003bb8
    add r0, pc, #204  @ .Ldata_003bbc
    str r4, [r1]

@ File offset 0x3af0.
.Lloc_003af0:
    ldr r2, [r1]
    ldr r3, .Lliteral_003b5c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003af0
    ldr r0, .Lloc_003bb4
    bl import_veneer_000378

@ File offset 0x3b20.
.Lloc_003b20:
    ldr r0, .Lloc_003bb8
    ldr r1, .Lloc_003bac
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000380
    ldr r0, .Lloc_003bf0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_003bb0
    pop {r4, lr}
    b import_veneer_000378

@ File offset 0x3b50.
.Lloc_003b50:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x3b58.
.Lliteral_003b58:
    .word 0x3f32b8c3

@ File offset 0x3b5c.
.Lliteral_003b5c:
    .word 0x01000193

@ File offset 0x3b60.
.Lloc_003b60:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x3b64.
.Lloc_003b64:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x3b68.
.Lloc_003b68:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x3b6c.
.Lloc_003b6c:
    .fill 0x4, 1, 0x00

@ File offset 0x3b70.
.Ldata_003b70:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x3b80.
.Lloc_003b80:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x3b84.
.Lloc_003b84:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x3b88.
.Lloc_003b88:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x3b8c.
.Lloc_003b8c:
    .fill 0x4, 1, 0x00

@ File offset 0x3b90.
.Ldata_003b90:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x3bac.
.Lloc_003bac:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x3bb0.
.Lloc_003bb0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x3bb4.
.Lloc_003bb4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x3bb8.
.Lloc_003bb8:
    .fill 0x4, 1, 0x00

@ File offset 0x3bbc.
.Ldata_003bbc:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x3bf0.
.Lloc_003bf0:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x3bf4.
#include "control_object.inc"
    .fill 0x4, 1, 0x00

@ File offset 0x3ca4.
.Lloc_003ca4:
    .fill 0x4, 1, 0x00

@ File offset 0x3ca8.
.Lloc_003ca8:
    .fill 0x4, 1, 0x00

@ File offset 0x3cac.
.Lloc_003cac:
    .fill 0x4, 1, 0x00

@ File offset 0x3cb0.
.Lloc_003cb0:
    .fill 0x4, 1, 0x00

@ File offset 0x3cb4.
.Lloc_003cb4:
    .fill 0x4, 1, 0x00

@ File offset 0x3cb8.
.Lloc_003cb8:
    .fill 0x4, 1, 0x00

@ File offset 0x3cbc.
.Lloc_003cbc:
    .fill 0x4, 1, 0x00

@ File offset 0x3cc0.
.Lloc_003cc0:
    .fill 0x4, 1, 0x00

@ File offset 0x3cc4.
.Lloc_003cc4:
    .fill 0x4, 1, 0x00

@ File offset 0x3cc8.
text_end:
    .fill 0x338, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
@ File offset 0x4000.
rodata_start:
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN9NetAppLib6System15NetAppFrameBaseE (VA 0x005f9a30)
    .fill 0x4, 1, 0x00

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
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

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
    .word 0x34337070, 0x6e696f4a, 0x74736546, 0x616c5061
    .word 0x4c726579, 0x53747369, 0x63656c65, 0x726f4674
    .word 0x69726353, 0x38337470, 0x6e696f4a, 0x74736546
    .word 0x616c5061, 0x4c726579, 0x53747369, 0x63656c65
    .word 0x726f4674, 0x69726353, 0x72507470, 0x0045636f
    .word 0x654e364e, 0x70704174, 0x6f4a3433, 0x65466e69
    .word 0x50617473, 0x6579616c, 0x73694c72, 0x6c655374
    .word 0x46746365, 0x6353726f, 0x74706972, 0x61724635
    .word 0x3334656d, 0x6e696f4a, 0x74736546, 0x616c5061
    .word 0x4c726579, 0x53747369, 0x63656c65, 0x726f4674
    .word 0x69726353, 0x72467470, 0x42656d61, 0x45657361
    .word 0x4e364e00, 0x70417465, 0x4a343370, 0x466e696f
    .word 0x61747365, 0x79616c50, 0x694c7265, 0x65537473
    .word 0x7463656c, 0x53726f46, 0x70697263, 0x72463574
    .word 0x34656d61, 0x696f4a35, 0x7365466e, 0x6c506174
    .word 0x72657961, 0x7473694c, 0x656c6553, 0x6f467463
    .word 0x72635372, 0x44747069, 0x69617465, 0x6172466c
    .word 0x0045656d, 0x654e364e, 0x70704174, 0x6f4a3433
    .word 0x65466e69, 0x50617473, 0x6579616c, 0x73694c72
    .word 0x6c655374, 0x46746365, 0x6353726f, 0x74706972
    .word 0x61724635, 0x3534656d, 0x6e696f4a, 0x74736546
    .word 0x616c5061, 0x4c726579, 0x53747369, 0x63656c65
    .word 0x726f4674, 0x69726353, 0x65537470, 0x7463656c
    .word 0x6d617246, 0x4e004565, 0x74654e36, 0x33707041
    .word 0x696f4a34, 0x7365466e, 0x6c506174, 0x72657961
    .word 0x7473694c, 0x656c6553, 0x6f467463, 0x72635372
    .word 0x36747069, 0x74737953, 0x38336d65, 0x6e696f4a
    .word 0x74736546, 0x616c5061, 0x4c726579, 0x53747369
    .word 0x63656c65, 0x726f4674, 0x69726353, 0x6f577470
    .word 0x00456b72, 0x654e364e, 0x70704174, 0x6f4a3433
    .word 0x65466e69, 0x50617473, 0x6579616c, 0x73694c72
    .word 0x6c655374, 0x46746365, 0x6353726f, 0x74706972
    .word 0x73795336, 0x346d6574, 0x696f4a31, 0x7365466e
    .word 0x6c506174, 0x72657961, 0x7473694c, 0x656c6553
    .word 0x6f467463, 0x72635372, 0x42747069, 0x646c6975
    .word 0x00457265, 0x654e364e, 0x70704174, 0x6f4a3433
    .word 0x65466e69, 0x50617473, 0x6579616c, 0x73694c72
    .word 0x6c655374, 0x46746365, 0x6353726f, 0x74706972
    .word 0x73795336, 0x346d6574, 0x696f4a32, 0x7365466e
    .word 0x6c506174, 0x72657961, 0x7473694c, 0x656c6553
    .word 0x6f467463, 0x72635372, 0x56747069, 0x4c776569
    .word 0x45747369, 0x4e364e00, 0x70417465, 0x4a343370
    .word 0x466e696f, 0x61747365, 0x79616c50, 0x694c7265
    .word 0x65537473, 0x7463656c, 0x53726f46, 0x70697263
    .word 0x79533674, 0x6d657473, 0x6f4a3534, 0x65466e69
    .word 0x50617473, 0x6579616c, 0x73694c72, 0x6c655374
    .word 0x46746365, 0x6353726f, 0x74706972, 0x77656956
    .word 0x656a624f, 0x45737463, 0x4e364e00, 0x70417465
    .word 0x4a343370, 0x466e696f, 0x61747365, 0x79616c50
    .word 0x694c7265, 0x65537473, 0x7463656c, 0x53726f46
    .word 0x70697263, 0x79533674, 0x6d657473, 0x6f4a3634
    .word 0x65466e69, 0x50617473, 0x6579616c, 0x73694c72
    .word 0x6c655374, 0x46746365, 0x6353726f, 0x74706972
    .word 0x6d617246, 0x63614665, 0x79726f74, 0x364e0045
    .word 0x4174654e, 0x34337070, 0x6e696f4a, 0x74736546
    .word 0x616c5061, 0x4c726579, 0x53747369, 0x63656c65
    .word 0x726f4674, 0x69726353, 0x53367470, 0x65747379
    .word 0x4a37346d, 0x466e696f, 0x61747365, 0x79616c50
    .word 0x694c7265, 0x65537473, 0x7463656c, 0x53726f46
    .word 0x70697263, 0x61724674, 0x7753656d, 0x68637469
    .word 0x00457265, 0x654e364e, 0x70704174, 0x6f4a3433
    .word 0x65466e69, 0x50617473, 0x6579616c, 0x73694c72
    .word 0x6c655374, 0x46746365, 0x6353726f, 0x74706972
    .word 0x73795336, 0x356d6574, 0x696f4a31, 0x7365466e
    .word 0x6c506174, 0x72657961, 0x7473694c, 0x656c6553
    .word 0x6f467463, 0x72635372, 0x41747069, 0x696c7070
    .word 0x69746163, 0x79536e6f, 0x6d657473, 0x364e0045
    .word 0x4174654e, 0x34337070, 0x6e696f4a, 0x74736546
    .word 0x616c5061, 0x4c726579, 0x53747369, 0x63656c65
    .word 0x726f4674, 0x69726353, 0x53367470, 0x65747379
    .word 0x4a32356d, 0x466e696f, 0x61747365, 0x79616c50
    .word 0x694c7265, 0x65537473, 0x7463656c, 0x53726f46
    .word 0x70697263, 0x65695674, 0x73795377, 0x416d6574
    .word 0x73656363, 0x45726f73, 0x4e394e00, 0x70417465
    .word 0x62694c70, 0x6f4a3131, 0x65466e69, 0x55617473
    .word 0x4a323349, 0x466e696f, 0x61747365, 0x76727553
    .word 0x6f4c7965, 0x56726577, 0x4c776569, 0x65747369
    .word 0x4572656e, 0x4e394e00, 0x70417465, 0x62694c70
    .word 0x6f4a3131, 0x65466e69, 0x55617473, 0x4a383349
    .word 0x466e696f, 0x61747365, 0x6f636552, 0x65446472
    .word 0x6c696174, 0x65776f4c, 0x65695672, 0x73694c77
    .word 0x656e6574, 0x4e004572, 0x74654e39, 0x4c707041
    .word 0x31316269, 0x6e696f4a, 0x74736546, 0x33495561
    .word 0x696f4a38, 0x7365466e, 0x65526174, 0x64726f63
    .word 0x656c6553, 0x6f4c7463, 0x56726577, 0x4c776569
    .word 0x65747369, 0x4572656e, 0x4e394e00, 0x70417465
    .word 0x62694c70, 0x6f4a3131, 0x65466e69, 0x55617473
    .word 0x4a303449, 0x466e696f, 0x61747365, 0x79616c50
    .word 0x694c7265, 0x6f4c7473, 0x56726577, 0x42776569
    .word 0x4c657361, 0x65747369, 0x4572656e, 0x4e394e00
    .word 0x70417465, 0x62694c70, 0x6f4a3131, 0x65466e69
    .word 0x55617473, 0x4a323449, 0x466e696f, 0x61747365
    .word 0x79616c50, 0x694c7265, 0x65537473, 0x7463656c
    .word 0x65776f4c, 0x65695672, 0x73694c77, 0x656e6574
    .word 0x4e004572, 0x74654e39, 0x4c707041, 0x31316269
    .word 0x6e696f4a, 0x74736546, 0x34495561, 0x696f4a37
    .word 0x7365466e, 0x6c506174, 0x72657961, 0x7473694c
    .word 0x7373654d, 0x4d656761, 0x4c756e65, 0x7265776f
    .word 0x77656956, 0x7473694c, 0x72656e65, 0x394e0045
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
    .word 0x65646c69, 0xff004572, 0x00000000, 0x00000000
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
    .fill 0xa4, 1, 0x00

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
    .fill 0x4d0, 1, 0x00

@ File offset 0x5000.
code_range_end:
module_name:
    .asciz "JoinFestaPlayerListSelectForScript"

@ File offset 0x5023.
module_name_end:
    .byte 0x00

@ File offset 0x5024.
segments:
    .word 0x000180, 0x3b48, 0  @ segment 0
    .word 0x004000, 0xb34, 1  @ segment 1
    .word 0x008864, 0x68, 2  @ segment 2
    .word 0x000000, 0x0, 0  @ segment 3
    .word 0x000000, 0x0, 0  @ segment 4

@ File offset 0x5060.
segments_end:
named_exports:
    .word 0x005078, ((nnroControlObject_ - text_start) << 4)  @ nnroControlObject_

@ File offset 0x5068.
named_exports_end:
export_tree:
    .word 0x0001ffff, 0x00000000, 0x80000000, 0x00008001

@ File offset 0x5078.
export_strings:
export_tree_end:
    .asciz "nnroControlObject_"

@ File offset 0x508b.
export_strings_end:
    .byte 0x00

@ File offset 0x508c.
import_patches:
    cro_patch ((.Lloc_000264 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00029c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000294 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000374 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00037c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00008381, 2, 0, 0, 0, 0x0
    cro_patch 0x000083c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00008481, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00018c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0022a4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002564 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002824 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002ae4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002da4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003064 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003324 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0035e4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0038a4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003b64 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0022c4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002584 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002844 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002b04 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002dc4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003084 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003344 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003604 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0038c4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003b84 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0022f0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0025b0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002870 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002b30 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002df0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0030b0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003370 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003630 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0038f0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003bb0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0022a8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002568 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002828 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002ae8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002da8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003068 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003328 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0035e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0038a8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003b68 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0022c8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002588 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002848 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002b08 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002dc8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003088 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003348 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003608 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0038c8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003b88 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0022f4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0025b4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002874 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002b34 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002df4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0030b4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003374 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003634 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0038f4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003bb4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000af81, 2, 1, 0, 0, 0x0
    cro_patch 0x0000adc1, 2, 1, 0, 0, 0x0
    cro_patch 0x0000ae01, 2, 1, 0, 0, 0x0
    cro_patch 0x0000aec1, 2, 1, 0, 0, 0x0
    cro_patch 0x0000ae81, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000354 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000b181, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000b281, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00035c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000b2c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000364 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000b101, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000384 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0022c0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002580 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002840 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002b00 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002dc0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003080 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003340 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003600 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0038c0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003b80 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0022ec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0025ac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00286c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002b2c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002dec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0030ac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00336c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00362c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0038ec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003bac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002330 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0025f0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0028b0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002b70 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002e30 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0030f0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0033b0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003670 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003930 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003bf0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00021c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000184 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00019c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00031c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00008781, 2, 1, 0, 0, 0x0
    cro_patch 0x00008741, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000204 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000244 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000254 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000284 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00025c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00027c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00026c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000274 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000344 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000214 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00008901, 2, 0, 0, 0, 0x0
    cro_patch 0x00008dc1, 2, 0, 0, 0, 0x0
    cro_patch 0x00009281, 2, 1, 0, 0, 0x0
    cro_patch 0x00008981, 2, 0, 0, 0, 0x0
    cro_patch 0x00008e41, 2, 0, 0, 0, 0x0
    cro_patch 0x00009301, 2, 1, 0, 0, 0x0
    cro_patch 0x00008941, 2, 0, 0, 0, 0x0
    cro_patch 0x00008e01, 2, 0, 0, 0, 0x0
    cro_patch 0x000092c1, 2, 1, 0, 0, 0x0
    cro_patch 0x000088c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00008d81, 2, 0, 0, 0, 0x0
    cro_patch 0x00009241, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00036c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00034c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000314 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000304 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00024c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00028c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000a2c1, 2, 1, 0, 0, 0x0
    cro_patch 0x0000a281, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000324 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch 0x0000a181, 2, 1, 0, 0, 0x0
    cro_patch 0x0000a341, 2, 1, 0, 0, 0x0
    cro_patch 0x0000a201, 2, 1, 0, 0, 0x0
    cro_patch 0x0000a381, 2, 1, 0, 0, 0x0
    cro_patch 0x0000a1c1, 2, 1, 0, 0, 0x0
    cro_patch 0x0000a241, 2, 1, 0, 0, 0x0
    cro_patch 0x0000a301, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00032c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000334 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000b301, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00033c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00030c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000234 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00023c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000194 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000224 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000afc1, 2, 1, 0, 0, 0x0
    cro_patch 0x0000b201, 2, 1, 0, 0, 0x0
    cro_patch 0x0000b1c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00022c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00020c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00000101, 2, 1, 0, 0, 0x0
    cro_patch 0x000001c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00000401, 2, 1, 0, 0, 0x0
    cro_patch 0x00000801, 2, 1, 0, 0, 0x0
    cro_patch 0x00000dc1, 2, 1, 0, 0, 0x0
    cro_patch 0x00000001, 2, 0, 0, 0, 0x8
    cro_patch 0x00000501, 2, 0, 0, 0, 0x8
    cro_patch 0x00000581, 2, 0, 0, 0, 0x8
    cro_patch 0x00000841, 2, 0, 0, 0, 0x8
    cro_patch 0x00000e01, 2, 0, 0, 0, 0x8
    cro_patch 0x00000e81, 2, 0, 0, 0, 0x8
    cro_patch 0x00000f01, 2, 0, 0, 0, 0x8
    cro_patch 0x00000f81, 2, 1, 0, 0, 0x8
    cro_patch 0x00000081, 2, 0, 0, 0, 0x8
    cro_patch 0x00000141, 2, 0, 0, 0, 0x8
    cro_patch 0x00000201, 2, 0, 0, 0, 0x8
    cro_patch 0x000002c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00000381, 2, 0, 0, 0, 0x8
    cro_patch 0x00000441, 2, 0, 0, 0, 0x8
    cro_patch 0x00000601, 2, 0, 0, 0, 0x8
    cro_patch 0x000006c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00000781, 2, 0, 0, 0, 0x8
    cro_patch 0x000008c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00000981, 2, 0, 0, 0, 0x8
    cro_patch 0x00000a41, 2, 0, 0, 0, 0x8
    cro_patch 0x00000b01, 2, 0, 0, 0, 0x8
    cro_patch 0x00000bc1, 2, 0, 0, 0, 0x8
    cro_patch 0x00000c81, 2, 0, 0, 0, 0x8
    cro_patch 0x00000d41, 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_0022ac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00256c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00282c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002aec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002dac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00306c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00332c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0035ec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0038ac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003b6c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0022cc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00258c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00284c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002b0c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002dcc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00308c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00334c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00360c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0038cc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003b8c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0022f8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0025b8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002878 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002b38 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002df8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0030b8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003378 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003638 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0038f8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003bb8 - text_start) << 4), 2, 1, 0, 0, 0x0

@ File offset 0x5c68.
import_patches_end:
named_imports:
    .word 0x005fe8, 0x00508c  @ __aeabi_memclr4 (VA 0x002fe954 ARM)
    .word 0x005ff8, 0x005098  @ __aeabi_memcpy4 (VA 0x00108b84 ARM)
    .word 0x006008, 0x0050a4  @ __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
    .word 0x006029, 0x0050b0  @ __cxa_guard_acquire (VA 0x00302988 Thumb)
    .word 0x00603d, 0x0050bc  @ __cxa_guard_release (VA 0x00103e60 Thumb)
    .word 0x006051, 0x0050c8  @ __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .word 0x006064, 0x0050ec  @ _ZdlPv (VA 0x0030181c ARM)
    .word 0x00606b, 0x0050f8  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
    .word 0x0060cd, 0x005170  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
    .word 0x006141, 0x0051e8  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
    .word 0x0061c4, 0x005260  @ _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
    .word 0x00620a, 0x0052d8  @ _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
    .word 0x00625f, 0x005350  @ _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
    .word 0x0062bd, 0x0053c8  @ _ZN3app2ui11UIResponder15SetInputEnabledEb (VA 0x002e6b00 ARM)
    .word 0x0062e8, 0x0053d4  @ _ZN3app2ui11UIResponder17OnSetInputEnabledEb (VA 0x002e6ba0 ARM)
    .word 0x006315, 0x0053e0  @ _ZN3app2ui11UIResponder28CallbackFuncOnButtonSelectedEj (VA 0x002e6f24 ARM)
    .word 0x00634d, 0x0053ec  @ _ZN3app2ui11UIResponder31CallbackFuncOnButtonLongPressedEj (VA 0x002e6f5c ARM)
    .word 0x006388, 0x0053f8  @ _ZN3app2ui11UIResponder32CallBackFuncOnButtonTouchTriggerEj (VA 0x002e6f94 ARM)
    .word 0x0063c4, 0x005404  @ _ZN3app2ui11UIResponder39CallbackFuncOnButtonSelectedBeforeAnimeEj (VA 0x002e6fc0 ARM)
    .word 0x006407, 0x005410  @ _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
    .word 0x00642a, 0x00541c  @ _ZN3app2ui6UIView10SetVisibleEb (VA 0x002e738c ARM)
    .word 0x00644a, 0x005428  @ _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
    .word 0x00646a, 0x005434  @ _ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii (VA 0x002e73a8 ARM)
    .word 0x0064dd, 0x005440  @ _ZN3app2ui6UIView12GetSuperViewEv (VA 0x002e74c4 ARM)
    .word 0x0064ff, 0x00544c  @ _ZN3app2ui6UIView13DoInputActionEv (VA 0x002e74cc ARM)
    .word 0x006522, 0x005458  @ _ZN3app2ui6UIView19RemoveFromSuperViewEv (VA 0x002e76c0 ARM)
    .word 0x00654b, 0x005464  @ _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
    .word 0x006566, 0x005470  @ _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
    .word 0x00659b, 0x00547c  @ _ZN3app2ui6UIView8SetModalEb (VA 0x002e7fb0 ARM)
    .word 0x0065b8, 0x005488  @ _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
    .word 0x00660b, 0x005494  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
    .word 0x00666b, 0x00550c  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
    .word 0x0066dd, 0x005584  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
    .word 0x00675e, 0x0055fc  @ _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta28JoinFestaPersonalDataManagerEE11GetInstanceEv (VA 0x00357788 ARM)
    .word 0x0067c4, 0x005608  @ _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
    .word 0x0067ed, 0x005614  @ _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
    .word 0x006816, 0x005620  @ _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
    .word 0x006845, 0x00562c  @ _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .word 0x00687d, 0x005638  @ _ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE (VA 0x003f3b3c ARM)
    .word 0x0068bb, 0x005644  @ _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
    .word 0x0068d4, 0x005650  @ _ZN9NetAppLib11JoinFestaUI24JoinFestaSurveyLowerView7SetListEPN4gfl24util4ListINS0_19JoinFestaSurveyDataEEEb (VA 0x00449bc8 ARM)
    .word 0x006941, 0x00565c  @ _ZN9NetAppLib11JoinFestaUI24JoinFestaSurveyLowerViewC1EPNS_6System19ApplicationWorkBaseEii (VA 0x00449cfc ARM)
    .word 0x00699c, 0x005668  @ _ZN9NetAppLib11JoinFestaUI26JoinFestaPlayerListManager19UpdateListMode4And5Ebj (VA 0x0044b0b4 ARM)
    .word 0x0069eb, 0x005674  @ _ZN9NetAppLib11JoinFestaUI26JoinFestaPlayerListManagerC1EPN4gfl24heap11CtrHeapBaseE (VA 0x0044c3e0 ARM)
    .word 0x006a3f, 0x005680  @ _ZN9NetAppLib11JoinFestaUI26JoinFestaPlayerListManagerD1Ev (VA 0x0044c460 ARM)
    .word 0x006a7a, 0x00568c  @ _ZN9NetAppLib11JoinFestaUI26JoinFestaRecordListManager19SetupRecordDataListEPNS0_19JoinFestaPlayerDataE (VA 0x0044c5b8 ARM)
    .word 0x006ae2, 0x005698  @ _ZN9NetAppLib11JoinFestaUI26JoinFestaRecordListManagerC1EPN4gfl24heap11CtrHeapBaseE (VA 0x0044cc48 ARM)
    .word 0x006b36, 0x0056a4  @ _ZN9NetAppLib11JoinFestaUI26JoinFestaRecordListManagerD1Ev (VA 0x0044cd58 ARM)
    .word 0x006b71, 0x0056b0  @ _ZN9NetAppLib11JoinFestaUI26JoinFestaSurveyListManager19SetupSurveyDataListEPNS0_19JoinFestaPlayerDataE (VA 0x0044cdac ARM)
    .word 0x006bd9, 0x0056bc  @ _ZN9NetAppLib11JoinFestaUI26JoinFestaSurveyListManagerC1EPN4gfl24heap11CtrHeapBaseE (VA 0x0044cfa8 ARM)
    .word 0x006c2d, 0x0056c8  @ _ZN9NetAppLib11JoinFestaUI26JoinFestaSurveyListManagerD1Ev (VA 0x0044d0ac ARM)
    .word 0x006c68, 0x0056d4  @ _ZN9NetAppLib11JoinFestaUI30JoinFestaPlayerListBGLowerViewC1EPNS_6System19ApplicationWorkBaseEi (VA 0x004508e4 ARM)
    .word 0x006cc8, 0x0056e0  @ _ZN9NetAppLib11JoinFestaUI30JoinFestaPlayerListBGUpperViewC1EPNS_6System19ApplicationWorkBaseEi (VA 0x00450974 ARM)
    .word 0x006d28, 0x0056ec  @ _ZN9NetAppLib11JoinFestaUI30JoinFestaRecordDetailLowerView13SetRecordDataERNS0_19JoinFestaRecordDataE (VA 0x00450a94 ARM)
    .word 0x006d8e, 0x0056f8  @ _ZN9NetAppLib11JoinFestaUI30JoinFestaRecordDetailLowerViewC1EPNS_6System19ApplicationWorkBaseEii (VA 0x00450e10 ARM)
    .word 0x006def, 0x005704  @ _ZN9NetAppLib11JoinFestaUI30JoinFestaRecordSelectLowerView7SetListEPN4gfl24util4ListINS0_19JoinFestaRecordDataEEEb (VA 0x00451728 ARM)
    .word 0x006e62, 0x005710  @ _ZN9NetAppLib11JoinFestaUI30JoinFestaRecordSelectLowerViewC1EPNS_6System19ApplicationWorkBaseEii (VA 0x00451860 ARM)
    .word 0x006ec3, 0x00571c  @ _ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase20SetVisibleMenuCursorEb (VA 0x004522dc ARM)
    .word 0x006f18, 0x005728  @ _ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase22SetVisibleDecideButtonEb (VA 0x004522e8 ARM)
    .word 0x006f6f, 0x005734  @ _ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase22SetVisibleUpdateButtonEb (VA 0x00452388 ARM)
    .word 0x006fc6, 0x005740  @ _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListPlayerInfoUpperView22SetJoinFestaPlayerDataEPNS0_19JoinFestaPlayerDataE (VA 0x00453558 ARM)
    .word 0x00703d, 0x00574c  @ _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListPlayerInfoUpperViewC1EPNS_6System19ApplicationWorkBaseEiRNS_4Util24NetAppTrainerIconUtilityE (VA 0x00454194 ARM)
    .word 0x0070c9, 0x005758  @ _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase7SetListEPN4gfl24util4ListINS0_19JoinFestaPlayerDataEEEjNS1_8ListTypeE (VA 0x00455228 ARM)
    .word 0x007152, 0x005764  @ _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBaseC1EPNS_6System19ApplicationWorkBaseEii (VA 0x004552ec ARM)
    .word 0x0071bb, 0x005770  @ _ZN9NetAppLib11JoinFestaUI39JoinFestaPlayerListMessageMenuLowerView25SetMessageMenuBlackFilterEjPKwjjj (VA 0x0045582c ARM)
    .word 0x007222, 0x00577c  @ _ZN9NetAppLib11JoinFestaUI39JoinFestaPlayerListMessageMenuLowerViewC1EPNS_6System19ApplicationWorkBaseERNS_2UI17NetAppMessageMenuE (VA 0x00455c4c ARM)
    .word 0x0072a5, 0x005788  @ _ZN9NetAppLib6System15NetAppFrameBase10UpdateFuncEv (VA 0x0045e7dc ARM)
    .word 0x0072d9, 0x0057ac  @ _ZN9NetAppLib6System15NetAppFrameBase7EndFuncEv (VA 0x0045e974 ARM)
    .word 0x007309, 0x0057d0  @ _ZN9NetAppLib6System15NetAppFrameBase8DrawFuncEN4gfl23gfx12CtrDisplayNoE (VA 0x0045ebb0 ARM)
    .word 0x007352, 0x0057f4  @ _ZN9NetAppLib6System15NetAppFrameBase8InitFuncEv (VA 0x0045ebb4 ARM)
    .word 0x007383, 0x005818  @ _ZN9NetAppLib6System15NetAppFrameBase9exitFrameEi (VA 0x0045ecb8 ARM)
    .word 0x0073b5, 0x005824  @ _ZN9NetAppLib6System15NetAppFrameBaseC1EPNS0_19ApplicationWorkBaseE (VA 0x0045ece0 ARM)
    .word 0x0073f9, 0x005830  @ _ZN9NetAppLib6System15NetAppFrameBaseD1Ev (VA 0x0045ed4c ARM)
    .word 0x007423, 0x00583c  @ _ZN9NetAppLib6System15ResourceManager14AddLoadRequestEijjbbN4gfl22fs10ToolDefine11ArcLangType3TagE (VA 0x0045ed6c ARM)
    .word 0x007486, 0x005848  @ _ZN9NetAppLib6System15ResourceManager17GetResourceBufferEi (VA 0x0045ef60 ARM)
    .word 0x0074c1, 0x005854  @ _ZN9NetAppLib6System19ApplicationWorkBaseC1Ejj (VA 0x0045f5c4 ARM)
    .word 0x0074f0, 0x005860  @ _ZN9NetAppLib6System19ApplicationWorkBaseD1Ev (VA 0x0045f6d4 ARM)
    .word 0x00751e, 0x00586c  @ _ZN9NetAppLib6System21ApplicationSystemBase3EndEv (VA 0x0045fff4 ARM)
    .word 0x007550, 0x005878  @ _ZN9NetAppLib6System21ApplicationSystemBase4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x00460200 ARM)
    .word 0x00759b, 0x005884  @ _ZN9NetAppLib6System21ApplicationSystemBase5BuildEPNS0_25IApplicationSystemBuilderE (VA 0x00460278 ARM)
    .word 0x0075ef, 0x00589c  @ _ZN9NetAppLib6System21ApplicationSystemBase6ResumeEv (VA 0x0046077c ARM)
    .word 0x007624, 0x0058a8  @ _ZN9NetAppLib6System21ApplicationSystemBase6UpdateEv (VA 0x004607b0 ARM)
    .word 0x007659, 0x0058b4  @ _ZN9NetAppLib6System21ApplicationSystemBase7DestroyEv (VA 0x00460950 ARM)
    .word 0x00768f, 0x0058c0  @ _ZN9NetAppLib6System21ApplicationSystemBase7LoadingEv (VA 0x00460abc ARM)
    .word 0x0076c5, 0x0058cc  @ _ZN9NetAppLib6System21ApplicationSystemBase7PreDrawEv (VA 0x00460d84 ARM)
    .word 0x0076fb, 0x0058d8  @ _ZN9NetAppLib6System21ApplicationSystemBase7SuspendEv (VA 0x00460dc4 ARM)
    .word 0x007731, 0x0058e4  @ _ZN9NetAppLib6System21ApplicationSystemBaseC1Ev (VA 0x00460e08 ARM)
    .word 0x007761, 0x0058f0  @ _ZN9NetAppLib6System21ApplicationSystemBaseD1Ev (VA 0x00460eb8 ARM)
    .word 0x007791, 0x0058fc  @ _ZN9NetAppLib6System22NetApplicationViewBase17Create2DOneLayoutEPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj (VA 0x00460f50 ARM)
    .word 0x007835, 0x005908  @ _ZN9NetAppLib6System22NetApplicationViewBaseC2EPN3app4util4HeapE (VA 0x00461030 ARM)
    .word 0x007876, 0x005914  @ _ZN9NetAppLib6System22NetApplicationViewBaseD2Ev (VA 0x004611d8 ARM)
    .word 0x0078a7, 0x005920  @ _ZN9NetAppLib7Message14MessageUtility14LoadFromMemoryEjPKv (VA 0x00461208 ARM)
    .word 0x0078e2, 0x00592c  @ _ZN9NetAppLib9JoinFesta19JoinFestaPacketUtil15IsSameFriendKeyERK18nnfriendsFriendKeyS4_ (VA 0x00465d80 ARM)
    .word 0x00793a, 0x005938  @ _ZN9NetAppLib9JoinFesta21JoinFestaPersonalData21SetScriptListSelectedEb (VA 0x004680c0 ARM)
    .word 0x007982, 0x005944  @ _ZN9NetAppLib9JoinFesta21JoinFestaPersonalData4CopyERKS1_ (VA 0x00468f0c ARM)
    .word 0x0079bc, 0x005950  @ _ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager19GetPersonalDataListENS0_15JoinFestaDefine21E_JOIN_FESTA_RELATIONE (VA 0x00472ed0 ARM)
    .word 0x007a35, 0x00595c  @ _ZNK3app2ui11UIResponder17IsButtonAnimationEv (VA 0x0048d354 ARM)
    .word 0x007a63, 0x005968  @ _ZNK3app2ui6UIView9IsDrawingEv (VA 0x0048d444 ARM)
    .word 0x007a82, 0x005974  @ _ZNK3app2ui6UIView9IsVisibleEv (VA 0x0048d460 ARM)
    .word 0x007aa1, 0x005980  @ _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData21GetJoinFestaFriendKeyEv (VA 0x004aaedc ARM)
    .word 0x007aea, 0x00598c  @ _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData7GetNameEv (VA 0x004ab42c ARM)
    .word 0x007b24, 0x005998  @ _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
    .word 0x007b44, 0x0059a4  @ _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .word 0x007b5c, 0x0059b0  @ _ZTIN9NetAppLib6System15NetAppFrameBaseE (VA 0x005f9a30)
    .word 0x007b85, 0x0059bc  @ _ZTIN9NetAppLib6System19ApplicationWorkBaseE (VA 0x005f9a44)
    .word 0x007bb2, 0x0059c8  @ _ZTIN9NetAppLib6System21ApplicationSystemBaseE (VA 0x005f9a54)
    .word 0x007be1, 0x0059d4  @ _ZTIN9NetAppLib6System22NetApplicationViewBaseE (VA 0x005f9a5c)
    .word 0x007c11, 0x0059e0  @ _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .word 0x007c37, 0x005a40  @ _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .word 0x007c60, 0x005b00  @ _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
    .word 0x007ca4, 0x005b78  @ _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
    .word 0x007cf7, 0x005bf0  @ _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)

@ File offset 0x5fe8.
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
    .asciz "_ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta28JoinFestaPersonalDataManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24heap22GflHeapFreeMemoryBlockEPv"
    .asciz "_ZN4gfl24heap7Manager15GetHeapByHeapIdEi"
    .asciz "_ZN5print15GetMessageArcIdEN6System9MSGLANGIDE"
    .asciz "_ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE"
    .asciz "_ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE"
    .asciz "_ZN7GameSys8GameProcC1Ev"
    .asciz "_ZN9NetAppLib11JoinFestaUI24JoinFestaSurveyLowerView7SetListEPN4gfl24util4ListINS0_19JoinFestaSurveyDataEEEb"
    .asciz "_ZN9NetAppLib11JoinFestaUI24JoinFestaSurveyLowerViewC1EPNS_6System19ApplicationWorkBaseEii"
    .asciz "_ZN9NetAppLib11JoinFestaUI26JoinFestaPlayerListManager19UpdateListMode4And5Ebj"
    .asciz "_ZN9NetAppLib11JoinFestaUI26JoinFestaPlayerListManagerC1EPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN9NetAppLib11JoinFestaUI26JoinFestaPlayerListManagerD1Ev"
    .asciz "_ZN9NetAppLib11JoinFestaUI26JoinFestaRecordListManager19SetupRecordDataListEPNS0_19JoinFestaPlayerDataE"
    .asciz "_ZN9NetAppLib11JoinFestaUI26JoinFestaRecordListManagerC1EPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN9NetAppLib11JoinFestaUI26JoinFestaRecordListManagerD1Ev"
    .asciz "_ZN9NetAppLib11JoinFestaUI26JoinFestaSurveyListManager19SetupSurveyDataListEPNS0_19JoinFestaPlayerDataE"
    .asciz "_ZN9NetAppLib11JoinFestaUI26JoinFestaSurveyListManagerC1EPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN9NetAppLib11JoinFestaUI26JoinFestaSurveyListManagerD1Ev"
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
    .asciz "_ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase7SetListEPN4gfl24util4ListINS0_19JoinFestaPlayerDataEEEjNS1_8ListTypeE"
    .asciz "_ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBaseC1EPNS_6System19ApplicationWorkBaseEii"
    .asciz "_ZN9NetAppLib11JoinFestaUI39JoinFestaPlayerListMessageMenuLowerView25SetMessageMenuBlackFilterEjPKwjjj"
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
    .asciz "_ZN9NetAppLib9JoinFesta19JoinFestaPacketUtil15IsSameFriendKeyERK18nnfriendsFriendKeyS4_"
    .asciz "_ZN9NetAppLib9JoinFesta21JoinFestaPersonalData21SetScriptListSelectedEb"
    .asciz "_ZN9NetAppLib9JoinFesta21JoinFestaPersonalData4CopyERKS1_"
    .asciz "_ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager19GetPersonalDataListENS0_15JoinFestaDefine21E_JOIN_FESTA_RELATIONE"
    .asciz "_ZNK3app2ui11UIResponder17IsButtonAnimationEv"
    .asciz "_ZNK3app2ui6UIView9IsDrawingEv"
    .asciz "_ZNK3app2ui6UIView9IsVisibleEv"
    .asciz "_ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData21GetJoinFestaFriendKeyEv"
    .asciz "_ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData7GetNameEv"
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

@ File offset 0x7d53.
import_strings_end:
    .byte 0x00

@ File offset 0x7d54.
internal_patches:
    cro_patch ((.Lloc_0022a0 - text_start) << 4), 2, 2, 0, 0, 0xc
    cro_patch ((.Lloc_002560 - text_start) << 4), 2, 2, 0, 0, 0x24
    cro_patch ((.Lloc_002820 - text_start) << 4), 2, 2, 0, 0, 0x14
    cro_patch ((.Lloc_002ae0 - text_start) << 4), 2, 2, 0, 0, 0x1c
    cro_patch ((.Lloc_002da0 - text_start) << 4), 2, 2, 0, 0, 0x0
    cro_patch ((.Lloc_003060 - text_start) << 4), 2, 2, 0, 0, 0x4
    cro_patch ((.Lloc_003320 - text_start) << 4), 2, 2, 0, 0, 0x8
    cro_patch ((.Lloc_0035e0 - text_start) << 4), 2, 2, 0, 0, 0x20
    cro_patch ((.Lloc_0038a0 - text_start) << 4), 2, 2, 0, 0, 0x18
    cro_patch ((.Lloc_003b60 - text_start) << 4), 2, 2, 0, 0, 0x10
    cro_patch ((control_state_ptr - text_start) << 4), 2, 2, 0, 0, 0x28
    cro_patch ((.Lloc_003cac - text_start) << 4), 2, 0, 0, 0, 0x1ef4
    cro_patch ((.Lloc_003cc4 - text_start) << 4), 2, 0, 0, 0, 0x21b4
    cro_patch ((.Lloc_003cb4 - text_start) << 4), 2, 0, 0, 0, 0x2474
    cro_patch ((.Lloc_003cbc - text_start) << 4), 2, 0, 0, 0, 0x2734
    cro_patch ((control_end - text_start) << 4), 2, 0, 0, 0, 0x29f4
    cro_patch ((.Lloc_003ca4 - text_start) << 4), 2, 0, 0, 0, 0x2cb4
    cro_patch ((.Lloc_003ca8 - text_start) << 4), 2, 0, 0, 0, 0x2f74
    cro_patch ((.Lloc_003cc0 - text_start) << 4), 2, 0, 0, 0, 0x3234
    cro_patch ((.Lloc_003cb8 - text_start) << 4), 2, 0, 0, 0, 0x34f4
    cro_patch ((.Lloc_003cb0 - text_start) << 4), 2, 0, 0, 0, 0x37b4
    cro_patch ((control_jump_table - text_start) << 4), 2, 0, 0, 0, 0x3a9c
    cro_patch 0x0003a8c0, 2, 0, 0, 0, 0x3aa4
    cro_patch 0x0003a900, 2, 0, 0, 0, 0x3aac
    cro_patch 0x0003a940, 2, 0, 0, 0, 0x3ab8
    cro_patch 0x0003a980, 2, 0, 0, 0, 0x3ac8
    cro_patch 0x0000b001, 2, 0, 0, 0, 0x208
    cro_patch 0x0000b081, 2, 0, 0, 0, 0x20c
    cro_patch 0x0000b041, 2, 0, 0, 0, 0x210
    cro_patch 0x0000b241, 2, 0, 0, 0, 0x214
    cro_patch 0x0000b0c1, 2, 0, 0, 0, 0x218
    cro_patch 0x0000ae41, 2, 0, 0, 0, 0x21c
    cro_patch ((.Lloc_001300 - text_start) << 4), 2, 0, 0, 0, 0x220
    cro_patch 0x00008401, 2, 0, 0, 0, 0x250
    cro_patch 0x00008441, 2, 0, 0, 0, 0x254
    cro_patch 0x00008341, 2, 0, 0, 0, 0x258
    cro_patch 0x00008301, 2, 0, 0, 0, 0x290
    cro_patch 0x000089c1, 2, 0, 0, 0, 0x1e14
    cro_patch 0x00008e81, 2, 0, 0, 0, 0x1e14
    cro_patch 0x00009341, 2, 0, 0, 0, 0x1e14
    cro_patch 0x00008601, 2, 0, 0, 0, 0x2c4
    cro_patch 0x00008641, 2, 0, 0, 0, 0x2e4
    cro_patch 0x000086c1, 2, 0, 0, 0, 0x2f4
    cro_patch 0x00008681, 2, 0, 0, 0, 0x3b4
    cro_patch 0x000085c1, 2, 0, 0, 0, 0x3c8
    cro_patch 0x00008581, 2, 0, 0, 0, 0x4e0
    cro_patch 0x00008541, 2, 0, 0, 0, 0x518
    cro_patch 0x00008a81, 2, 0, 0, 0, 0x1d70
    cro_patch 0x00008f41, 2, 0, 0, 0, 0x1d70
    cro_patch 0x00009401, 2, 0, 0, 0, 0x1d70
    cro_patch 0x00008881, 2, 0, 0, 0, 0x54c
    cro_patch 0x00008841, 2, 0, 0, 0, 0x1c24
    cro_patch 0x00009001, 2, 0, 0, 0, 0x55c
    cro_patch 0x00009041, 2, 0, 0, 0, 0x5a8
    cro_patch 0x00009081, 2, 0, 0, 0, 0x5d4
    cro_patch 0x00008f81, 2, 0, 0, 0, 0x750
    cro_patch 0x00008d41, 2, 0, 0, 0, 0x8f4
    cro_patch 0x00008d01, 2, 0, 0, 0, 0x910
    cro_patch 0x000094c1, 2, 0, 0, 0, 0x920
    cro_patch 0x00009501, 2, 0, 0, 0, 0x95c
    cro_patch 0x00009541, 2, 0, 0, 0, 0x97c
    cro_patch 0x00009441, 2, 0, 0, 0, 0xd5c
    cro_patch 0x00009201, 2, 0, 0, 0, 0xe94
    cro_patch 0x000091c1, 2, 0, 0, 0, 0xeb0
    cro_patch 0x000096c1, 2, 0, 0, 0, 0xf7c
    cro_patch 0x00009681, 2, 0, 0, 0, 0xfbc
    cro_patch 0x00009ac1, 2, 0, 0, 0, 0xff8
    cro_patch 0x000098c1, 2, 0, 0, 0, 0x1000
    cro_patch 0x00009981, 2, 0, 0, 0, 0x1008
    cro_patch 0x00009a01, 2, 0, 0, 0, 0x1010
    cro_patch 0x00009901, 2, 0, 0, 0, 0x1018
    cro_patch 0x00009941, 2, 0, 0, 0, 0x1020
    cro_patch 0x00009bc1, 2, 0, 0, 0, 0x1028
    cro_patch 0x000097c1, 2, 0, 0, 0, 0x1030
    cro_patch 0x00009b01, 2, 0, 0, 0, 0x1068
    cro_patch 0x00009b81, 2, 0, 0, 0, 0x1070
    cro_patch 0x00009781, 2, 0, 0, 0, 0x1078
    cro_patch 0x00009b41, 2, 0, 0, 0, 0x10a8
    cro_patch 0x00009a41, 2, 0, 0, 0, 0x10b0
    cro_patch 0x00009841, 2, 0, 0, 0, 0x10b8
    cro_patch 0x00009c41, 2, 0, 0, 0, 0x11a0
    cro_patch 0x00009c01, 2, 0, 0, 0, 0x11a4
    cro_patch 0x00009d41, 2, 0, 0, 0, 0x128c
    cro_patch 0x00009d01, 2, 0, 0, 0, 0x12ec
    cro_patch 0x00009e41, 2, 0, 0, 0, 0x1624
    cro_patch 0x00009e01, 2, 0, 0, 0, 0x1634
    cro_patch 0x00009f01, 2, 0, 0, 0, 0x1734
    cro_patch 0x00009f81, 2, 0, 0, 0, 0x17bc
    cro_patch 0x00009f41, 2, 0, 0, 0, 0x17c0
    cro_patch 0x0000a041, 2, 0, 0, 0, 0x17c4
    cro_patch 0x0000a441, 2, 0, 0, 0, 0x1344
    cro_patch 0x0000a641, 2, 0, 0, 0, 0x1800
    cro_patch 0x0000a5c1, 2, 0, 0, 0, 0x11d4
    cro_patch 0x0000a401, 2, 0, 0, 0, 0x1828
    cro_patch 0x0000a3c1, 2, 0, 0, 0, 0x1880
    cro_patch 0x0000a601, 2, 0, 0, 0, 0x11a8
    cro_patch 0x0000a141, 2, 0, 0, 0, 0x19e4
    cro_patch 0x0000a101, 2, 0, 0, 0, 0x1a74
    cro_patch 0x0000a801, 2, 0, 0, 0, 0x1e0c
    cro_patch 0x0000a7c1, 2, 0, 0, 0, 0x1e10
    cro_patch 0x0000a901, 2, 0, 0, 0, 0x1e1c
    cro_patch 0x0000a8c1, 2, 0, 0, 0, 0x1e20
    cro_patch 0x0000aa01, 2, 0, 0, 0, 0x1e24
    cro_patch 0x0000a9c1, 2, 0, 0, 0, 0x1e28
    cro_patch 0x0000ab01, 2, 0, 0, 0, 0x1e2c
    cro_patch 0x0000aac1, 2, 0, 0, 0, 0x1e30
    cro_patch 0x0000ac01, 2, 0, 0, 0, 0x1e34
    cro_patch 0x0000abc1, 2, 0, 0, 0, 0x1e38
    cro_patch 0x0000ad01, 2, 0, 0, 0, 0x1e3c
    cro_patch 0x0000acc1, 2, 0, 0, 0, 0x1e40
    cro_patch 0x0000b141, 2, 0, 0, 0, 0x1e44
    cro_patch 0x0000af41, 2, 0, 0, 0, 0x1e48
    cro_patch 0x0000af01, 2, 0, 0, 0, 0x1e58
    cro_patch 0x00008b41, 2, 0, 0, 0, 0x1e5c
    cro_patch 0x00008b81, 2, 0, 0, 0, 0x1e60
    cro_patch 0x00008bc1, 2, 0, 0, 0, 0x1e64
    cro_patch 0x00008c01, 2, 0, 0, 0, 0x1e68
    cro_patch 0x000090c1, 2, 0, 0, 0, 0x1e68
    cro_patch 0x00009581, 2, 0, 0, 0, 0x1e68
    cro_patch 0x00008c41, 2, 0, 0, 0, 0x1e6c
    cro_patch 0x00009101, 2, 0, 0, 0, 0x1e6c
    cro_patch 0x000095c1, 2, 0, 0, 0, 0x1e6c
    cro_patch 0x00008b01, 2, 0, 0, 0, 0x1e70
    cro_patch 0x00008fc1, 2, 0, 0, 0, 0x1e70
    cro_patch 0x00009481, 2, 0, 0, 0, 0x1e70
    cro_patch 0x00008ac1, 2, 0, 0, 0, 0x1e78
    cro_patch 0x00008a41, 2, 0, 0, 0, 0x1e80
    cro_patch 0x00008f01, 2, 0, 0, 0, 0x1e80
    cro_patch 0x000093c1, 2, 0, 0, 0, 0x1e80
    cro_patch 0x00008a01, 2, 0, 0, 0, 0x1e84
    cro_patch 0x00008ec1, 2, 0, 0, 0, 0x1e84
    cro_patch 0x00009381, 2, 0, 0, 0, 0x1e84
    cro_patch 0x0000a501, 2, 0, 0, 0, 0x1e88
    cro_patch 0x0000a541, 2, 0, 0, 0, 0x1e8c
    cro_patch 0x0000a581, 2, 0, 0, 0, 0x1e90
    cro_patch 0x0000a6c1, 2, 0, 0, 0, 0x1e94
    cro_patch 0x0000a481, 2, 0, 0, 0, 0x1e9c
    cro_patch 0x0000a4c1, 2, 0, 0, 0, 0x1ea4
    cro_patch 0x0000a681, 2, 0, 0, 0, 0x1ea8
    cro_patch 0x0000a701, 2, 0, 0, 0, 0x1eac
    cro_patch 0x000099c1, 2, 0, 0, 0, 0x1eb0
    cro_patch 0x00009801, 2, 0, 0, 0, 0x1ed4
    cro_patch 0x00009881, 2, 0, 0, 0, 0x1edc
    cro_patch 0x00008701, 2, 0, 0, 0, 0x1ee4
    cro_patch 0x00009a81, 2, 0, 0, 0, 0x1eec
    cro_patch 0x000082c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00008501, 2, 1, 0, 0, 0x8
    cro_patch 0x00000281, 2, 1, 0, 0, 0x14
    cro_patch 0x00000341, 2, 1, 0, 0, 0x14
    cro_patch 0x00008801, 2, 1, 0, 0, 0x14
    cro_patch 0x00008cc1, 2, 1, 0, 0, 0x20
    cro_patch 0x00009181, 2, 1, 0, 0, 0x2c
    cro_patch 0x00009641, 2, 1, 0, 0, 0x38
    cro_patch 0x00009741, 2, 1, 0, 0, 0x44
    cro_patch 0x00009cc1, 2, 1, 0, 0, 0x50
    cro_patch 0x00009dc1, 2, 1, 0, 0, 0x58
    cro_patch 0x00009ec1, 2, 1, 0, 0, 0x60
    cro_patch 0x0000a001, 2, 1, 0, 0, 0x6c
    cro_patch 0x0000a0c1, 2, 1, 0, 0, 0x78
    cro_patch 0x0000a781, 2, 1, 0, 0, 0x84
    cro_patch 0x0000a881, 2, 1, 0, 0, 0x8c
    cro_patch 0x0000a981, 2, 1, 0, 0, 0x98
    cro_patch 0x0000aa81, 2, 1, 0, 0, 0xa4
    cro_patch 0x00000941, 2, 1, 0, 0, 0xb0
    cro_patch 0x00000ac1, 2, 1, 0, 0, 0xb0
    cro_patch 0x00000c41, 2, 1, 0, 0, 0xb0
    cro_patch 0x0000ab81, 2, 1, 0, 0, 0xbc
    cro_patch 0x0000ac81, 2, 1, 0, 0, 0xc8
    cro_patch 0x0000ad81, 2, 1, 0, 0, 0xd4
    cro_patch 0x00000a01, 2, 1, 0, 0, 0xe0
    cro_patch 0x00000b81, 2, 1, 0, 0, 0xe0
    cro_patch 0x00000d01, 2, 1, 0, 0, 0xe0
    cro_patch 0x00000681, 2, 1, 0, 0, 0xe8
    cro_patch 0x00000741, 2, 1, 0, 0, 0xf0
    cro_patch 0x000004c1, 2, 1, 0, 0, 0xf8
    cro_patch 0x00000041, 2, 1, 0, 0, 0x100
    cro_patch 0x000000c1, 2, 1, 0, 0, 0x11a
    cro_patch 0x00000181, 2, 1, 0, 0, 0x170
    cro_patch 0x00000241, 2, 1, 0, 0, 0x1d1
    cro_patch 0x00000301, 2, 1, 0, 0, 0x234
    cro_patch 0x000003c1, 2, 1, 0, 0, 0x297
    cro_patch 0x00000481, 2, 1, 0, 0, 0x2f4
    cro_patch 0x00000541, 2, 1, 0, 0, 0x354
    cro_patch 0x000005c1, 2, 1, 0, 0, 0x3b5
    cro_patch 0x00000641, 2, 1, 0, 0, 0x419
    cro_patch 0x00000701, 2, 1, 0, 0, 0x47e
    cro_patch 0x000007c1, 2, 1, 0, 0, 0x4e4
    cro_patch 0x00000881, 2, 1, 0, 0, 0x54e
    cro_patch 0x00000901, 2, 1, 0, 0, 0x5b9
    cro_patch 0x000009c1, 2, 1, 0, 0, 0x5f5
    cro_patch 0x00000a81, 2, 1, 0, 0, 0x637
    cro_patch 0x00000b41, 2, 1, 0, 0, 0x679
    cro_patch 0x00000c01, 2, 1, 0, 0, 0x6bd
    cro_patch 0x00000cc1, 2, 1, 0, 0, 0x703
    cro_patch 0x00000d81, 2, 1, 0, 0, 0x74e
    cro_patch 0x00000e41, 2, 1, 0, 0, 0x76f
    cro_patch 0x00000ec1, 2, 1, 0, 0, 0x79b
    cro_patch 0x00000f41, 2, 1, 0, 0, 0x7c9
    cro_patch 0x00000fc1, 2, 1, 0, 0, 0x7f8
    cro_patch ((.Lloc_00040c - text_start) << 4), 2, 1, 0, 0, 0x830
    cro_patch ((.Lloc_000440 - text_start) << 4), 2, 1, 0, 0, 0x830
    cro_patch ((.Lloc_000694 - text_start) << 4), 2, 1, 0, 0, 0x830
    cro_patch ((.Lloc_0006c8 - text_start) << 4), 2, 1, 0, 0, 0x830
    cro_patch ((.Lloc_00065c - text_start) << 4), 2, 1, 0, 0, 0x854
    cro_patch ((.Lloc_001dd8 - text_start) << 4), 2, 1, 0, 0, 0x884
    cro_patch ((.Lloc_000a64 - text_start) << 4), 2, 1, 0, 0, 0x8d0
    cro_patch ((.Lloc_000a8c - text_start) << 4), 2, 1, 0, 0, 0x8d0
    cro_patch ((.Lloc_000a9c - text_start) << 4), 2, 1, 0, 0, 0x8d0
    cro_patch ((.Lloc_001008 - text_start) << 4), 2, 1, 0, 0, 0x91c
    cro_patch ((.Lloc_00102c - text_start) << 4), 2, 1, 0, 0, 0x91c
    cro_patch ((.Lloc_00103c - text_start) << 4), 2, 1, 0, 0, 0x91c
    cro_patch ((.Lloc_0010f0 - text_start) << 4), 2, 1, 0, 0, 0x968
    cro_patch ((.Lloc_001138 - text_start) << 4), 2, 1, 0, 0, 0x968
    cro_patch ((.Lloc_001174 - text_start) << 4), 2, 1, 0, 0, 0x968
    cro_patch ((.Lloc_00131c - text_start) << 4), 2, 1, 0, 0, 0x978
    cro_patch ((.Lloc_001404 - text_start) << 4), 2, 1, 0, 0, 0x9d0
    cro_patch ((.Lloc_001468 - text_start) << 4), 2, 1, 0, 0, 0x9d0
    cro_patch ((.Lloc_0014c0 - text_start) << 4), 2, 1, 0, 0, 0x9d0
    cro_patch ((.Lloc_0017a0 - text_start) << 4), 2, 1, 0, 0, 0x9e0
    cro_patch ((.Lloc_0018b0 - text_start) << 4), 2, 1, 0, 0, 0x9e0
    cro_patch ((.Lloc_001938 - text_start) << 4), 2, 1, 0, 0, 0x9f0
    cro_patch ((.Lloc_001224 - text_start) << 4), 2, 1, 0, 0, 0xa04
    cro_patch ((.Lloc_001b60 - text_start) << 4), 2, 1, 0, 0, 0xa10
    cro_patch ((.Lloc_001bf0 - text_start) << 4), 2, 1, 0, 0, 0xa10
    cro_patch ((.Lloc_001c74 - text_start) << 4), 2, 1, 0, 0, 0xa10
    cro_patch ((.Lloc_001f88 - text_start) << 4), 2, 1, 0, 0, 0xa7c
    cro_patch ((.Lloc_000a70 - text_start) << 4), 2, 1, 0, 0, 0xa8c
    cro_patch ((.Lloc_000a6c - text_start) << 4), 2, 1, 0, 0, 0xa9c
    cro_patch ((.Lloc_000a68 - text_start) << 4), 2, 1, 0, 0, 0xaac
    cro_patch ((.Lloc_00100c - text_start) << 4), 2, 1, 0, 0, 0xabc
    cro_patch ((.Lloc_001010 - text_start) << 4), 2, 1, 0, 0, 0xacc
    cro_patch ((.Lloc_001408 - text_start) << 4), 2, 1, 0, 0, 0xadc
    cro_patch ((control_pair_a_start - text_start) << 4), 2, 0, 0, 0, 0x3b20
    cro_patch ((control_pair_a_end - text_start) << 4), 2, 0, 0, 0, 0x3b48
    cro_patch ((control_pair_b_start - text_start) << 4), 2, 1, 0, 0, 0xb34
    cro_patch ((control_pair_b_end - text_start) << 4), 2, 1, 0, 0, 0xb34

@ File offset 0x8864.
data:
internal_patches_end:
data_start:
    .fill 0x68, 1, 0x00

@ File offset 0x88cc.
data_end:
    .fill 0x734, 1, 0xcc

cro_end:
