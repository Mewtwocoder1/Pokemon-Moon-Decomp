#include "layout.inc"
#include "record_macros.inc"
#include "cpp_body.inc"

@ CRO header digests and section descriptors. Locations are file offsets.
    .word 0x23098a20, 0x62d35dd1, 0xe5aa54cb, 0xb95cc043
    .word 0xc3421c04, 0x2f6c9d44, 0xa2700b41, 0xfc1900fe
    .word 0x06ea88f2, 0xca957673, 0xe091a135, 0x2aab3a5b
    .word 0xc6ab1a9c, 0x2d7c9a1b, 0x37fff564, 0xa69cab21
    .word 0xf4c7194b, 0xb15fcbb9, 0xd8e61ac4, 0x607ec36b
    .word 0xee96b36b, 0xc266af60, 0xf78b39cd, 0xa14cd2ff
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
    .word 0x006074, 0x0  @ indexed_exports
    file_range export_strings, export_strings_end  @ export_strings
    record_table export_tree, export_tree_end, 8  @ export_tree
    .word 0x006088, 0x0  @ import_modules
    record_table import_patches, import_patches_end, 12  @ import_patches
    record_table named_imports, named_imports_end, 8  @ named_imports
    .word 0x00724c, 0x0  @ indexed_imports
    .word 0x00724c, 0x0  @ anonymous_imports
    file_range import_strings, import_strings_end  @ import_strings
    .word 0x0098c8, 0x0  @ unknown_120
    record_table internal_patches, internal_patches_end, 12  @ internal_patches
    .word 0x0098c8, 0x0  @ unknown_130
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

@ Import _ZN9NetAppLib11JoinFestaUI19JoinFestaPlayerDataD1Ev (VA 0x004489ec ARM)
@ File offset 0x190.
import_veneer_000190:
    cro_import_veneer .Lloc_000194

@ Import _ZN9NetAppLib9JoinFesta21JoinFestaPersonalData4CopyERKS1_ (VA 0x00468f0c ARM)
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

@ Import _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
@ File offset 0x1b0.
import_veneer_0001b0:
    cro_import_veneer .Lloc_0001b4

@ Import _ZN6NetLib17NijiNetworkSystem18IsWLANSwitchEnableEv (VA 0x003d25c8 ARM)
@ File offset 0x1b8.
import_veneer_0001b8:
    cro_import_veneer .Lloc_0001bc

@ Import _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase22getJoinFestaPlayerDataEj (VA 0x004550a0 ARM)
@ File offset 0x1c0.
import_veneer_0001c0:
    cro_import_veneer .Lloc_0001c4

@ Import _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData8IsOnlineEv (VA 0x004ab458 ARM)
@ File offset 0x1c8.
import_veneer_0001c8:
    cro_import_veneer .Lloc_0001cc

@ Import _ZN3app4tool12PaneListView11GetPaneListEv (VA 0x002ebbb8 ARM)
@ File offset 0x1d0.
import_veneer_0001d0:
    cro_import_veneer .Lloc_0001d4

@ Import _ZNK3app4tool8PaneList13GetCursorDataEPjPf (VA 0x0048e6fc ARM)
@ File offset 0x1d8.
import_veneer_0001d8:
    cro_import_veneer .Lloc_0001dc

@ Import _ZN3app4tool8PaneList15GetPosPaneIndexEi (VA 0x0030252c ARM)
@ File offset 0x1e0.
import_veneer_0001e0:
    cro_import_veneer .Lloc_0001e4

@ Import _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase26PaneListItemSelectListenerEj (VA 0x00455158 ARM)
@ File offset 0x1e8.
import_veneer_0001e8:
    cro_import_veneer .Lloc_0001ec

@ Import _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBaseC1EPNS_6System19ApplicationWorkBaseEii (VA 0x004552ec ARM)
@ File offset 0x1f0.
import_veneer_0001f0:
    cro_import_veneer .Lloc_0001f4

@ Import _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBaseD1Ev (VA 0x0045547c ARM)
@ File offset 0x1f8.
import_veneer_0001f8:
    cro_import_veneer .Lloc_0001fc

@ Import _ZN9NetAppLib11JoinFestaUI26JoinFestaPlayerListManager8IsOnlineEPNS0_19JoinFestaPlayerDataE (VA 0x0044b178 ARM)
@ File offset 0x200.
import_veneer_000200:
    cro_import_veneer .Lloc_000204

@ Import _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
@ File offset 0x208.
import_veneer_000208:
    cro_import_veneer .Lloc_00020c

@ Import _ZN9NetAppLib11JoinFestaUI19JoinFestaPlayerDataaSERKS1_ (VA 0x00448a0c ARM)
@ File offset 0x210.
import_veneer_000210:
    cro_import_veneer .Lloc_000214

@ Import _ZN3app2ui11UIResponder15SetInputEnabledEb (VA 0x002e6b00 ARM)
@ File offset 0x218.
import_veneer_000218:
    cro_import_veneer .Lloc_00021c

@ Import _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta22JoinFestaPacketManagerEE11GetInstanceEv (VA 0x00357758 ARM)
@ File offset 0x220.
import_veneer_000220:
    cro_import_veneer .Lloc_000224

@ Import _ZN9NetAppLib9JoinFesta22JoinFestaPacketManager22RegistPersonalListenerEPNS0_25JoinFestaPersonalListenerE (VA 0x0046aa40 ARM)
@ File offset 0x228.
import_veneer_000228:
    cro_import_veneer .Lloc_00022c

@ Import _ZN9NetAppLib9JoinFesta22JoinFestaPacketManager22RemovePersonalListenerEPNS0_25JoinFestaPersonalListenerE (VA 0x0046aac8 ARM)
@ File offset 0x230.
import_veneer_000230:
    cro_import_veneer .Lloc_000234

@ Import _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListPlayerInfoUpperView22SetJoinFestaPlayerDataEPNS0_19JoinFestaPlayerDataE (VA 0x00453558 ARM)
@ File offset 0x238.
import_veneer_000238:
    cro_import_veneer .Lloc_00023c

@ Import _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData7GetNameEv (VA 0x004ab42c ARM)
@ File offset 0x240.
import_veneer_000240:
    cro_import_veneer .Lloc_000244

@ Import _ZN9NetAppLib11JoinFestaUI39JoinFestaPlayerListMessageMenuLowerView27SetStreamMessageBlackFilterEjPKwb (VA 0x00455a68 ARM)
@ File offset 0x248.
import_veneer_000248:
    cro_import_veneer .Lloc_00024c

@ Import _ZN9NetAppLib11JoinFestaUI39JoinFestaPlayerListMessageMenuLowerView27SetStreamMessageBlackFilterEjb (VA 0x00455ac8 ARM)
@ File offset 0x250.
import_veneer_000250:
    cro_import_veneer .Lloc_000254

@ Import _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListPlayerInfoUpperView30ResetCurrentJoinFestaFriendKeyEv (VA 0x00454100 ARM)
@ File offset 0x258.
import_veneer_000258:
    cro_import_veneer .Lloc_00025c

@ Import _ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase22SetVisibleUpdateButtonEb (VA 0x00452388 ARM)
@ File offset 0x260.
import_veneer_000260:
    cro_import_veneer .Lloc_000264

@ Import _ZN9NetAppLib11JoinFestaUI26JoinFestaPlayerListManager10UpdateListEb (VA 0x0044ab40 ARM)
@ File offset 0x268.
import_veneer_000268:
    cro_import_veneer .Lloc_00026c

@ Import _ZN9NetAppLib11JoinFestaUI26JoinFestaPlayerListManager8SortListEv (VA 0x0044bf8c ARM)
@ File offset 0x270.
import_veneer_000270:
    cro_import_veneer .Lloc_000274

@ Import _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase23ResetPaneListCursorInfoEv (VA 0x00455124 ARM)
@ File offset 0x278.
import_veneer_000278:
    cro_import_veneer .Lloc_00027c

@ Import _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase10UpdateListEv (VA 0x004542dc ARM)
@ File offset 0x280.
import_veneer_000280:
    cro_import_veneer .Lloc_000284

@ Import _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase10SetPassiveEv (VA 0x00454284 ARM)
@ File offset 0x288.
import_veneer_000288:
    cro_import_veneer .Lloc_00028c

@ Import _ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase22SetVisibleDecideButtonEb (VA 0x004522e8 ARM)
@ File offset 0x290.
import_veneer_000290:
    cro_import_veneer .Lloc_000294

@ Import _ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase20SetVisibleMenuCursorEb (VA 0x004522dc ARM)
@ File offset 0x298.
import_veneer_000298:
    cro_import_veneer .Lloc_00029c

@ Import _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase22SetPassiveDecideButtonEv (VA 0x002ec124 ARM)
@ File offset 0x2a0.
import_veneer_0002a0:
    cro_import_veneer .Lloc_0002a4

@ Import _ZN9NetAppLib11JoinFestaUI19JoinFestaPlayerDataC1Ev (VA 0x00448978 ARM)
@ File offset 0x2a8.
import_veneer_0002a8:
    cro_import_veneer .Lloc_0002ac

@ Import _ZnajPN4gfl24heap11CtrHeapBaseE (VA 0x004b4968 ARM)
@ File offset 0x2b0.
import_veneer_0002b0:
    cro_import_veneer .Lloc_0002b4

@ Import __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
@ File offset 0x2b8.
import_veneer_0002b8:
    cro_import_veneer .Lloc_0002bc

@ Import __aeabi_vec_delete (VA 0x00301a78 Thumb)
@ File offset 0x2c0.
import_veneer_0002c0:
    cro_import_veneer .Lloc_0002c4

@ Import _ZN9NetAppLib6System15NetAppFrameBaseC1EPNS0_19ApplicationWorkBaseE (VA 0x0045ece0 ARM)
@ File offset 0x2c8.
import_veneer_0002c8:
    cro_import_veneer .Lloc_0002cc

@ Import _ZN9NetAppLib6System15NetAppFrameBaseD1Ev (VA 0x0045ed4c ARM)
@ File offset 0x2d0.
import_veneer_0002d0:
    cro_import_veneer .Lloc_0002d4

@ Import _ZN9NetAppLib6System19ApplicationWorkBaseC1Ejj (VA 0x0045f5c4 ARM)
@ File offset 0x2d8.
import_veneer_0002d8:
    cro_import_veneer .Lloc_0002dc

@ Import _ZN9NetAppLib11JoinFestaUI26JoinFestaPlayerListManagerC1EPN4gfl24heap11CtrHeapBaseE (VA 0x0044c3e0 ARM)
@ File offset 0x2e0.
import_veneer_0002e0:
    cro_import_veneer .Lloc_0002e4

@ Import _ZN9NetAppLib11JoinFestaUI26JoinFestaPlayerListManagerD1Ev (VA 0x0044c460 ARM)
@ File offset 0x2e8.
import_veneer_0002e8:
    cro_import_veneer .Lloc_0002ec

@ Import _ZN9NetAppLib6System19ApplicationWorkBaseD1Ev (VA 0x0045f6d4 ARM)
@ File offset 0x2f0.
import_veneer_0002f0:
    cro_import_veneer .Lloc_0002f4

@ Import __aeabi_memcpy4 (VA 0x00108b84 ARM)
@ File offset 0x2f8.
import_veneer_0002f8:
    cro_import_veneer .Lloc_0002fc

@ Import _ZN3app2ui6UIView16RemoveAllSubViewEv (VA 0x002e7614 ARM)
@ File offset 0x300.
import_veneer_000300:
    cro_import_veneer .Lloc_000304

@ Import _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
@ File offset 0x308.
import_veneer_000308:
    cro_import_veneer .Lloc_00030c

@ Import _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
@ File offset 0x310.
import_veneer_000310:
    cro_import_veneer .Lloc_000314

@ Import _ZN9NetAppLib6System22NetApplicationViewBaseC2EPN3app4util4HeapE (VA 0x00461030 ARM)
@ File offset 0x318.
import_veneer_000318:
    cro_import_veneer .Lloc_00031c

@ Import _ZN9NetAppLib11JoinFestaUI30JoinFestaPlayerListBGUpperViewC1EPNS_6System19ApplicationWorkBaseEi (VA 0x00450974 ARM)
@ File offset 0x320.
import_veneer_000320:
    cro_import_veneer .Lloc_000324

@ Import _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListPlayerInfoUpperViewC1EPNS_6System19ApplicationWorkBaseEiRNS_4Util24NetAppTrainerIconUtilityE (VA 0x00454194 ARM)
@ File offset 0x328.
import_veneer_000328:
    cro_import_veneer .Lloc_00032c

@ Import _ZN9NetAppLib11JoinFestaUI30JoinFestaPlayerListBGLowerViewC1EPNS_6System19ApplicationWorkBaseEi (VA 0x004508e4 ARM)
@ File offset 0x330.
import_veneer_000330:
    cro_import_veneer .Lloc_000334

@ Import _ZN9NetAppLib11JoinFestaUI39JoinFestaPlayerListMessageMenuLowerViewC1EPNS_6System19ApplicationWorkBaseERNS_2UI17NetAppMessageMenuE (VA 0x00455c4c ARM)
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

@ Import _ZN3app2ui6UIView19RemoveFromSuperViewEv (VA 0x002e76c0 ARM)
@ File offset 0x380.
import_veneer_000380:
    cro_import_veneer .Lloc_000384

@ Import _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
@ File offset 0x388.
import_veneer_000388:
    cro_import_veneer .Lloc_00038c

@ Import _ZN9NetAppLib6System15NetAppFrameBase9exitFrameEi (VA 0x0045ecb8 ARM)
@ File offset 0x390.
import_veneer_000390:
    cro_import_veneer .Lloc_000394

@ Import _ZN3app2ui6UIView12GetSuperViewEv (VA 0x002e74c4 ARM)
@ File offset 0x398.
import_veneer_000398:
    cro_import_veneer .Lloc_00039c

@ Import _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase21SetActiveDecideButtonEv (VA 0x002ec06c ARM)
@ File offset 0x3a0.
import_veneer_0003a0:
    cro_import_veneer .Lloc_0003a4

@ Import _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase7SetListEPN4gfl24util4ListINS0_19JoinFestaPlayerDataEEEjNS1_8ListTypeE (VA 0x00455228 ARM)
@ File offset 0x3a8.
import_veneer_0003a8:
    cro_import_veneer .Lloc_0003ac

@ Import _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase22setInputEnablePaneListEb (VA 0x004550ec ARM)
@ File offset 0x3b0.
import_veneer_0003b0:
    cro_import_veneer .Lloc_0003b4

@ Import _ZN9NetAppLib6System22NetApplicationViewBaseD2Ev (VA 0x004611d8 ARM)
@ File offset 0x3b8.
import_veneer_0003b8:
    cro_import_veneer .Lloc_0003bc

@ Import __cxa_guard_acquire (VA 0x00302988 Thumb)
@ File offset 0x3c0.
import_veneer_0003c0:
    cro_import_veneer .Lloc_0003c4

@ Import __cxa_guard_release (VA 0x00103e60 Thumb)
@ File offset 0x3c8.
import_veneer_0003c8:
    cro_import_veneer .Lloc_0003cc

@ Import _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
@ File offset 0x3d0.
import_veneer_0003d0:
    cro_import_veneer .Lloc_0003d4

@ File offset 0x3d8.
.type sub_0003d8, %function
sub_0003d8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_multi_return_constant, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x3e0.
.type sub_0003e0, %function
sub_0003e0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_multi_return_1_at_0003e0, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x3e8.
.type sub_0003e8, %function
sub_0003e8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_multi_return_1_at_0003e0, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x3f0.
.type sub_0003f0, %function
sub_0003f0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_multi_empty_callback_at_0003f0, 4
#else
    bx lr
#endif

@ File offset 0x3f4.
.type sub_0003f4, %function
sub_0003f4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_multi_empty_callback_at_0003f0, 4
#else
    bx lr
#endif

@ File offset 0x3f8.
.type sub_0003f8, %function
sub_0003f8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_multi_empty_callback_at_0003f0, 4
#else
    bx lr
#endif

@ File offset 0x3fc.
.type sub_0003fc, %function
sub_0003fc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_multi_empty_callback_at_0003f0, 4
#else
    bx lr
#endif

@ File offset 0x400.
.type sub_000400, %function
sub_000400:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_multi_empty_callback_at_0003f0, 4
#else
    bx lr
#endif

@ File offset 0x404.
.type sub_000404, %function
sub_000404:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_multi_empty_callback_at_0003f0, 4
#else
    bx lr
#endif

@ File offset 0x408.
.type sub_000408, %function
sub_000408:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_multi_empty_callback_at_0003f0, 4
#else
    bx lr
#endif

@ File offset 0x40c.
.type sub_00040c, %function
sub_00040c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_multi_empty_callback_at_0003f0, 4
#else
    bx lr
#endif

@ File offset 0x410.
.type sub_000410, %function
sub_000410:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_multi_empty_callback_at_0003f0, 4
#else
    bx lr
#endif

@ File offset 0x414.
.type sub_000414, %function
sub_000414:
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

@ File offset 0x444.
.type sub_000444, %function
sub_000444:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_multi_empty_callback_at_0003f0, 4
#else
    bx lr
#endif

@ File offset 0x448.
.type sub_000448, %function
sub_000448:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_multi_empty_callback_at_0003f0, 4
#else
    bx lr
#endif

@ File offset 0x44c.
.type sub_00044c, %function
sub_00044c:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_000480
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_000474
    bl import_veneer_000180
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x474.
.Lloc_000474:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x480.
.Lloc_000480:
    .fill 0x4, 1, 0x00

@ File offset 0x484.
.type sub_000484, %function
sub_000484:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #20]
    ldr r1, .Lloc_0004b4
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_0004ac
    bl import_veneer_000180
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x4ac.
.Lloc_0004ac:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x4b4.
.Lloc_0004b4:
    .fill 0x4, 1, 0x00

@ File offset 0x4b8.
.type sub_0004b8, %function
sub_0004b8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_multi_call_and_return_value_at_0004b8, 0x14
#else
    add r0, r0, #8
    push {r4, lr}
    bl import_veneer_000190
    sub r0, r0, #8
    pop {r4, pc}
#endif

@ File offset 0x4cc.
.type sub_0004cc, %function
sub_0004cc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_multi_indirect_dispatch_value_at_0004cc, 0x20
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

@ File offset 0x4ec.
.type sub_0004ec, %function
sub_0004ec:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_multi_indirect_dispatch_value_at_0004ec, 0x10
#else
    ldr r0, [r0, #44]
    ldr r1, [r0]
    ldr r1, [r1, #20]
    bx r1
#endif

@ File offset 0x4fc.
.type sub_0004fc, %function
sub_0004fc:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #44]
    mov r5, #0
    ldr r1, [r0]
    ldr r1, [r1, #28]
    blx r1
    cmp r0, #0
    bne .Lloc_0005b4
    ldr r0, [r4, #36]
    mov r6, #0
    cmp r0, #0
    beq .Lloc_000578
    ldr r2, [r0]
    ldr r1, [r4, #40]
    cmp r2, #0
    ldrne r3, [r0, #4]
    add r2, r1, #24576
    add r2, r2, #1712
    cmpne r3, #0
    ldrne r3, [r0, #8]
    cmpne r3, #0
    beq .Lloc_000574
    ldr r3, [r2, #16]
    cmp r3, #3
    bne .Lloc_000574
    add r1, r1, #26112
    ldrb r1, [r1, #204]
    cmp r1, #0
    beq .Lloc_0005bc

@ File offset 0x574.
.Lloc_000574:
    strb r6, [r0, #12]

@ File offset 0x578.
.Lloc_000578:
    ldr r0, [r4, #44]
    cmp r0, #0
    beq .Lloc_000594
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r6, [r4, #44]

@ File offset 0x594.
.Lloc_000594:
    ldr r0, [r4, #40]
    cmp r0, #0
    beq .Lloc_0005b0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r6, [r4, #40]

@ File offset 0x5b0.
.Lloc_0005b0:
    mov r5, #1

@ File offset 0x5b4.
.Lloc_0005b4:
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0x5bc.
.Lloc_0005bc:
    ldr r1, [r2]
    ldr r0, [r0]
    ldr r5, [r1, #4]
    add r1, r5, #8
    bl import_veneer_000198
    ldr r0, [r4, #36]
    ldr r5, [r5, #4]
    ldr r0, [r0, #4]
    add r1, r5, #8
    bl import_veneer_000198
    ldr r0, [r5, #4]
    add r1, r0, #8
    ldr r0, [r4, #36]
    ldr r0, [r0, #8]
    bl import_veneer_000198
    ldr r1, [r4, #36]
    mov r0, #1
    strb r0, [r1, #12]
    b .Lloc_000578

@ File offset 0x608.
.type sub_000608, %function
sub_000608:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_multi_indirect_dispatch_value_at_000608, 0x14
#else
    ldr r0, [r0, #44]
    mov r1, r2
    ldr r3, [r0]
    ldr r3, [r3, #24]
    bx r3
#endif

@ File offset 0x61c.
.type sub_00061c, %function
sub_00061c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    sub sp, sp, #16
    mov r5, #0
    cmp r0, #0
    beq .Lloc_000644
    cmp r0, #1
    bne .Lloc_0006d4
    b .Lloc_0006bc

@ File offset 0x644.
.Lloc_000644:
    mov r0, #5
    bl import_veneer_0001a0
    mov r1, r0
    ldr r0, .Lliteral_0006e0
    bl import_veneer_0001a8
    cmp r0, #0
    nop {0}
    blne sub_00137c
    str r0, [r4, #40]
    ldr r6, [r0, #8]
    mov r1, r0
    mov r0, sp
    bl sub_001714
    ldr r1, [r6, #8]
    mov r0, #96
    bl import_veneer_0001a8
    cmp r0, #0
    nop {0}
    blne sub_00223c
    str r0, [r4, #44]
    ldr r1, [r4, #40]
    mov r2, sp
    bl sub_0021bc
    mov r0, #1
    str r0, [r4, #4]
    mov r0, sp
    mov r0, r0
    nop {0}
    nop {0}
    b .Lloc_0006d4

@ File offset 0x6bc.
.Lloc_0006bc:
    ldr r0, [r4, #44]
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    cmp r0, #0
    moveq r5, #1

@ File offset 0x6d4.
.Lloc_0006d4:
    add sp, sp, #16
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0x6e0.
.Lliteral_0006e0:
    .word 0x000066d0

@ File offset 0x6e4.
.type sub_0006e4, %function
sub_0006e4:
    push {r4, lr}
    mov r4, r1
    bl import_veneer_0001b0
    ldr r2, .Lloc_000714
    mov r1, #0
    str r2, [r0]
    ldr r2, [r4]
    str r1, [r0, #36]
    str r2, [r0, #32]
    str r1, [r0, #40]
    str r1, [r0, #44]
    pop {r4, pc}

@ File offset 0x714.
.Lloc_000714:
    .fill 0x4, 1, 0x00

@ File offset 0x718.
.type sub_000718, %function
sub_000718:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_00074c
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_000740
    bl import_veneer_000180
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x740.
.Lloc_000740:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x74c.
.Lloc_00074c:
    .fill 0x4, 1, 0x00

@ File offset 0x750.
.type sub_000750, %function
sub_000750:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_000780
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_000778
    bl import_veneer_000180
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x778.
.Lloc_000778:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x780.
.Lloc_000780:
    .fill 0x4, 1, 0x00

@ File offset 0x784.
.type sub_000784, %function
sub_000784:
    sub r0, r0, #204
    mov r0, r0

@ File offset 0x78c.
.type sub_00078c, %function
sub_00078c:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    mov r7, r1
    ldr r0, [r0]
    ldr r1, [r0, #32]
    mov r0, r4
    blx r1
    cmp r0, #0
    bne .Lloc_000890
    bl import_veneer_0001b8
    cmp r0, #0
    beq .Lloc_000880
    mov r1, r7
    mov r0, r4
    bl import_veneer_0001c0
    movs r5, r0
    beq .Lloc_000880
    ldrb r0, [r5, #705]
    mov r8, #0
    mov r9, #1
    cmp r0, #0
    add r6, r5, #512
    strbne r8, [r5, #705]
    bne .Lloc_000818
    ldr r0, [r4, #288]
    add r0, r0, #24576
    add r0, r0, #1712
    ldr r1, [r0, #16]
    ldr r0, [r0, #8]
    cmp r1, r0
    bcs .Lloc_000880
    mov r0, r5
    bl import_veneer_0001c8
    cmp r0, #0
    strbne r9, [r5, #705]

@ File offset 0x818.
.Lloc_000818:
    ldr r0, [r4, #252]
    cmp r0, #0
    beq .Lloc_000880
    bl import_veneer_0001d0
    movs r5, r0
    nop {0}
    beq .Lloc_000880
    mov r2, #0
    mov r1, sp
    str r8, [sp]
    bl import_veneer_0001d8
    ldr r1, [sp]
    mov r0, r5
    bl import_veneer_0001e0
    cmp r0, #8
    nop {0}
    bcs .Lloc_000880
    ldr r1, [r4, #260]
    mov r2, #12
    add r0, r2, r0, lsl #4
    ldr r0, [r1, r0]
    ldrb r1, [r6, #193]
    ldrb r2, [r0, #68]
    and r2, r2, #254
    orr r1, r1, r2
    strb r1, [r0, #68]

@ File offset 0x880.
.Lloc_000880:
    mov r1, r7
    mov r0, r4
    pop {r3, r4, r5, r6, r7, r8, r9, lr}
    b import_veneer_0001e8

@ File offset 0x890.
.Lloc_000890:
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x894.
.type sub_000894, %function
sub_000894:
    push {r4, lr}
    mov r4, r1
    mov r3, #2
    mov r2, #0
    bl import_veneer_0001f0
    ldr r2, .Lloc_0008d0
    add lr, r0, #200
    add r3, r2, #124
    str r2, [r0]
    str r3, [r0, #196]
    add r1, r3, #36
    add ip, r3, #60
    str r4, [r0, #288]
    stm lr, {r1, ip}
    pop {r4, pc}

@ File offset 0x8d0.
.Lloc_0008d0:
    .fill 0x4, 1, 0x00

@ File offset 0x8d4.
.type sub_0008d4, %function
sub_0008d4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_multi_release_result_at_0008d4, 0x10
#else
    push {r4, lr}
    bl import_veneer_0001f8
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x8e4.
.type sub_0008e4, %function
sub_0008e4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_multi_forward_at_0008e4, 0x4
#else
    b import_veneer_0001f8
#endif

@ File offset 0x8e8.
.type sub_0008e8, %function
sub_0008e8:
    push {r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r9, r0
    mov sl, #1
    ldr r0, [r0, #36]
    add r8, r0, #24576
    add r8, r8, #1712
    add r0, r0, #64
    str r0, [sp]
    ldr r0, [r8, #16]
    ldr r1, [r8, #8]
    cmp r0, r1
    movcc sl, #0
    bcc .Lloc_000a58
    ldr r0, [r9, #88]
    add r3, r9, #88
    mov ip, #0
    ldr r1, [r0, #4]

@ File offset 0x92c.
.Lloc_00092c:
    ldr r0, [r3]
    cmp r1, r0
    beq .Lloc_000974
    cmp r1, r0
    mov r2, r1
    ldreq r1, [r3]
    beq .Lloc_00092c
    ldrd r0, [r2]
    str r1, [r0, #4]
    ldm r2, {r0, r4}
    str r0, [r4]
    strb ip, [r2, #720]
    str ip, [r2]
    str ip, [r2, #4]
    ldr r0, [r3, #16]
    sub r0, r0, #1
    str r0, [r3, #16]
    b .Lloc_00092c

@ File offset 0x974.
.Lloc_000974:
    ldr r0, [r8]
    ldr r5, [r0, #4]
    cmp r5, r0
    movne fp, #1
    beq .Lloc_000a58

@ File offset 0x988.
.Lloc_000988:
    ldr r0, [sp]
    add r1, r5, #8
    bl import_veneer_000200
    cmp r0, #0
    nop {0}
    bne .Lloc_000a48
    ldr r2, [r9, #96]
    add r6, r9, #88
    ldr r0, [r9, #100]
    cmp r2, #0
    ldr r7, [r9, #88]
    ldrhi r3, [r6, #4]
    mov r1, #0
    add sl, r5, #8
    movhi ip, #720
    bls .Lloc_0009f8

@ File offset 0x9c8.
.Lloc_0009c8:
    mov r4, #91
    mul r4, r0, r4
    add r4, ip, r4, lsl #3
    ldrb r4, [r3, r4]
    cmp r4, #0
    beq .Lloc_000a60
    add r0, r0, #1
    cmp r2, r0
    movls r0, #0
    add r1, r1, #1
    cmp r2, r1
    bhi .Lloc_0009c8

@ File offset 0x9f8.
.Lloc_0009f8:
    mov r4, #0

@ File offset 0x9fc.
.Lloc_0009fc:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000208

@ File offset 0xa10.
.Lloc_000a10:
    mov r1, sl
    add r0, r4, #8
    strb fp, [r4, #720]
    bl import_veneer_000210
    str r7, [r4, #4]
    ldr r0, [r7]
    mov sl, #0
    str r0, [r4]
    ldr r0, [r7]
    str r4, [r0, #4]
    str r4, [r7]
    ldr r0, [r6, #16]
    add r0, r0, #1
    str r0, [r6, #16]

@ File offset 0xa48.
.Lloc_000a48:
    ldr r5, [r5, #4]
    ldr r0, [r8]
    cmp r5, r0
    bne .Lloc_000988

@ File offset 0xa58.
.Lloc_000a58:
    mov r0, sl
    pop {r3, r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0xa60.
.Lloc_000a60:
    add r1, r0, #1
    cmp r1, r2
    mov r2, #91
    str r1, [r6, #12]
    mul r0, r0, r2
    movcs r1, #0
    str r1, [r6, #12]
    adds r4, r3, r0, lsl #3
    bne .Lloc_000a10
    b .Lloc_0009fc

@ File offset 0xa88.
.type sub_000a88, %function
sub_000a88:
    push {r4, lr}
    mov r4, r0
    add r1, r0, #52
    ldr r0, [r0, #44]
    ldr r0, [r0, #20]
    str r1, [r0, #248]
    ldr r0, [r4, #44]
    mov r1, #1
    ldr r0, [r0, #20]
    bl import_veneer_000218
    ldr r0, [r4, #44]
    add r1, r4, #72
    ldr r0, [r0, #16]
    str r1, [r0, #172]
    bl import_veneer_000220
    add r1, r4, #48
    pop {r4, lr}
    b import_veneer_000228

@ File offset 0xad0.
.type sub_000ad0, %function
sub_000ad0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_multi_call_and_return_at_000ad0_uint32, 0x34
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #44]
    mov r1, #0
    ldr r0, [r0, #20]
    str r1, [r0, #248]
    ldr r0, [r4, #44]
    ldr r0, [r0, #16]
    str r1, [r0, #172]
    bl import_veneer_000220
    add r1, r4, #48
    pop {r4, lr}
    b import_veneer_000230
#endif

@ File offset 0xb04.
.type sub_000b04, %function
sub_000b04:
    push {r4, r5, r6, r7, r8, r9, sl, fp, ip, lr}
    mov r4, r0
    ldr r0, [r0, #56]
    cmp r0, #0
    moveq r5, #1
    beq .Lloc_000b2c
    cmp r0, #1
    mov r5, #0
    moveq r6, #1
    beq .Lloc_000b3c

@ File offset 0xb2c.
.Lloc_000b2c:
    cmp r0, #2
    mov r6, #0
    moveq r7, #1
    beq .Lloc_000b4c

@ File offset 0xb3c.
.Lloc_000b3c:
    cmp r0, #3
    mov r7, #0
    moveq r8, #1
    beq .Lloc_000b5c

@ File offset 0xb4c.
.Lloc_000b4c:
    cmp r0, #4
    mov r8, #0
    moveq r9, #1
    beq .Lloc_000b6c

@ File offset 0xb5c.
.Lloc_000b5c:
    cmp r0, #6
    mov r9, #0
    moveq sl, #1
    beq .Lloc_000b70

@ File offset 0xb6c.
.Lloc_000b6c:
    mov sl, #0

@ File offset 0xb70.
.Lloc_000b70:
    ldrb r0, [r4, #68]
    cmp r0, #0
    beq .Lloc_000bb4
    ldr r0, [r4, #44]
    ldr r1, [r4, #64]
    ldr r0, [r0, #8]
    bl import_veneer_000238
    ldr r0, [r4, #36]
    ldr r2, .Lliteral_000fb4
    ldr r1, [r4, #64]
    ldrsb r2, [r2, r0]
    cmp r2, #0
    addne r0, r0, #25600
    addne r0, r0, #708
    addeq r0, r0, #25600
    addeq r0, r0, #712
    str r1, [r0]

@ File offset 0xbb4.
.Lloc_000bb4:
    cmp r5, #0
    mov fp, #0
    beq .Lloc_000bec
    ldr r0, [r4, #36]
    mov r1, #1
    add r0, r0, #25600
    add r0, r0, #716
    strb r1, [r0]
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #36]
    mov r0, r4
    blx r2
    b .Lloc_000d50

@ File offset 0xbec.
.Lloc_000bec:
    cmp r6, #0
    beq .Lloc_000c28
    bl import_veneer_0001b8
    cmp r0, #0
    nop {0}
    beq .Lloc_000d90
    ldr r0, [r4, #44]
    ldr r1, [r0, #16]
    ldr r0, [r4, #40]
    bl sub_002194
    ldr r0, [r4, #44]
    mov r2, #0
    mov r1, #160
    ldr r0, [r0, #16]
    b .Lloc_000cf0

@ File offset 0xc28.
.Lloc_000c28:
    cmp r7, #0
    beq .Lloc_000cf8
    bl import_veneer_0001b8
    cmp r0, #0
    nop {0}
    beq .Lloc_000d90
    mov r0, r4
    bl sub_0008e8
    cmp r0, #0
    nop {0}
    beq .Lloc_000c7c
    ldr r0, [r4, #36]
    mov r1, #0
    add r0, r0, #25600
    add r0, r0, #716
    strb fp, [r0]
    ldr r0, [r4]
    ldr r2, [r0, #36]
    mov r0, r4
    blx r2
    b .Lloc_000d50

@ File offset 0xc7c.
.Lloc_000c7c:
    ldr r0, [r4, #104]
    cmp r0, #0
    beq .Lloc_000cd0
    ldr r0, [r4, #88]
    ldr r5, [r0, #4]
    ldr r0, [r4, #44]
    ldr r1, [r0, #16]
    ldr r0, [r4, #40]
    bl sub_002194
    add r0, r5, #8
    nop {0}
    bl import_veneer_000240
    mov r2, r0
    ldr r0, [r4, #44]
    mov r3, #0
    mov r1, #162
    ldr r0, [r0, #16]
    bl import_veneer_000248
    nop {0}
    nop {0}
    b .Lloc_000d50

@ File offset 0xcd0.
.Lloc_000cd0:
    ldr r0, [r4, #44]
    ldr r1, [r0, #16]
    ldr r0, [r4, #40]
    bl sub_002194
    ldr r0, [r4, #44]
    mov r2, #0
    mov r1, #163
    ldr r0, [r0, #16]

@ File offset 0xcf0.
.Lloc_000cf0:
    bl import_veneer_000250
    b .Lloc_000d50

@ File offset 0xcf8.
.Lloc_000cf8:
    orrs r0, r9, r8
    beq .Lloc_000d30
    ldr r0, [r4, #36]
    ldr r1, .Lliteral_000fb4
    ldrb r1, [r1, r0]
    add r0, r0, #26112
    add r0, r0, #205
    eor r1, r1, #1
    strb r1, [r0]
    mov r0, r4
    bl sub_002068
    nop {0}
    nop {0}
    b .Lloc_000d50

@ File offset 0xd30.
.Lloc_000d30:
    cmp sl, #0
    beq .Lloc_000d50
    bl import_veneer_0001b8
    cmp r0, #0
    nop {0}
    beq .Lloc_000d90
    mov r0, r4
    bl sub_001dd0

@ File offset 0xd50.
.Lloc_000d50:
    mvn r6, #0
    add r1, r4, #76
    str r6, [r4, #56]
    strb fp, [r4, #68]
    ldm r1, {r1, r2}
    cmp r1, #0
    moveq r0, #1
    movne r0, #0
    cmp r2, #162
    beq .Lloc_000e80
    bge .Lloc_000db4
    cmp r2, #159
    beq .Lloc_000e54
    cmp r2, #160
    bne .Lloc_000fac
    b .Lloc_000dc8

@ File offset 0xd90.
.Lloc_000d90:
    ldr r0, [r4, #44]
    ldr r1, [r0, #16]
    ldr r0, [r4, #40]
    bl sub_002194
    ldr r0, [r4, #44]
    mov r2, #0
    mov r1, #190
    ldr r0, [r0, #16]
    b .Lloc_000cf0

@ File offset 0xdb4.
.Lloc_000db4:
    cmp r2, #163
    beq .Lloc_000f4c
    cmp r2, #190
    bne .Lloc_000fac
    b .Lloc_000fa0

@ File offset 0xdc8.
.Lloc_000dc8:
    cmp r0, #0
    beq .Lloc_000fac
    ldr r0, [r4, #44]
    ldr r0, [r0, #8]
    bl import_veneer_000258
    ldr r0, [r4, #44]
    mov r1, #0
    ldr r0, [r0, #20]
    bl import_veneer_000260
    ldr r0, [r4, #36]
    mov r1, #0
    add r5, r0, #64
    mov r0, r5
    bl import_veneer_000268
    mov r0, r5
    nop {0}
    bl import_veneer_000270
    ldr r0, [r4, #44]
    ldr r0, [r0, #20]
    bl import_veneer_000278
    ldr r0, [r4, #44]
    ldr r0, [r0, #20]
    bl import_veneer_000280
    ldr r0, [r4, #36]
    nop {0}
    bl sub_00135c
    ldr r0, [r4, #40]
    nop {0}
    bl sub_001da8
    mov r0, r4
    nop {0}
    bl sub_001dd0
    nop {0}
    nop {0}
    b .Lloc_000fac

@ File offset 0xe54.
.Lloc_000e54:
    cmp r0, #0
    beq .Lloc_000fac
    ldr r0, [r4, #44]
    ldr r0, [r0, #20]
    bl import_veneer_000288
    ldr r0, [r4, #40]
    nop {0}
    bl sub_001da8
    nop {0}
    nop {0}
    b .Lloc_000fac

@ File offset 0xe80.
.Lloc_000e80:
    cmp r0, #0
    beq .Lloc_000fac
    ldr r0, [r4, #40]
    bl sub_001da8
    ldr r1, [r4, #88]
    ldr r0, [r1, #4]
    cmp r0, r1
    ldreq r0, [r4, #104]
    beq .Lloc_000ecc
    ldm r0, {r1, r2}
    str r2, [r1, #4]
    ldm r0, {r1, r2}
    str r1, [r2]
    strb fp, [r0, #720]
    str fp, [r0]
    str fp, [r0, #4]
    ldr r0, [r4, #104]
    sub r0, r0, #1
    str r0, [r4, #104]

@ File offset 0xecc.
.Lloc_000ecc:
    cmp r0, #0
    beq .Lloc_000f1c
    ldr r0, [r4, #88]
    ldr r5, [r0, #4]
    ldr r0, [r4, #44]
    ldr r1, [r0, #16]
    ldr r0, [r4, #40]
    bl sub_002194
    add r0, r5, #8
    nop {0}
    bl import_veneer_000240
    mov r2, r0
    ldr r0, [r4, #44]
    mov r3, #0
    mov r1, #162
    ldr r0, [r0, #16]
    bl import_veneer_000248
    nop {0}
    nop {0}
    b .Lloc_000fac

@ File offset 0xf1c.
.Lloc_000f1c:
    ldr r0, [r4, #44]
    ldr r1, [r0, #16]
    ldr r0, [r4, #40]
    bl sub_002194
    ldr r0, [r4, #44]
    mov r2, #0
    mov r1, #163
    ldr r0, [r0, #16]
    bl import_veneer_000250
    nop {0}
    nop {0}
    b .Lloc_000fac

@ File offset 0xf4c.
.Lloc_000f4c:
    cmp r0, #0
    beq .Lloc_000fac
    ldr r0, [r4, #40]
    bl sub_001da8
    ldr r0, [r4, #36]
    mov r1, #0
    add r5, r0, #64
    mov r0, r5
    bl import_veneer_000268
    mov r0, r5
    nop {0}
    bl import_veneer_000270
    ldr r0, [r4, #44]
    ldr r0, [r0, #20]
    bl import_veneer_000280
    mov r0, r4
    nop {0}
    bl sub_001dd0
    nop {0}
    nop {0}
    b .Lloc_000fac

@ File offset 0xfa0.
.Lloc_000fa0:
    cmp r0, #0
    ldrne r0, [r4, #40]
    blne sub_001da8

@ File offset 0xfac.
.Lloc_000fac:
    str r6, [r4, #76]
    pop {r4, r5, r6, r7, r8, r9, sl, fp, ip, pc}

@ File offset 0xfb4.
.Lliteral_000fb4:
    .word 0x000066cd

@ File offset 0xfb8.
.type sub_000fb8, %function
sub_000fb8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_multi_forward_loaded_at_000fb8, 0x10
#else
    ldr r0, [r0, #44]
    mov r1, #0
    ldr r0, [r0, #20]
    b import_veneer_000260
#endif

@ File offset 0xfc8.
.type sub_000fc8, %function
sub_000fc8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_multi_call_and_return_at_000fc8_uint32, 0x24
#else
    push {r4, lr}
    mov r4, r0
    bl import_veneer_0001b8
    ldr r2, [r4, #44]
    mov r1, r0
    ldr r2, [r2, #20]
    pop {r4, lr}
    mov r0, r2
    b import_veneer_000260
#endif

@ File offset 0xfec.
.type sub_000fec, %function
sub_000fec:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_multi_call_and_return_at_000fec_uint32, 0x24
#else
    push {r4, lr}
    mov r4, r0
    bl import_veneer_0001b8
    ldr r2, [r4, #44]
    mov r1, r0
    ldr r2, [r2, #20]
    pop {r4, lr}
    mov r0, r2
    b import_veneer_000260
#endif

@ File offset 0x1010.
.type sub_001010, %function
sub_001010:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_multi_call_and_return_at_001010_uint32, 0x24
#else
    push {r4, lr}
    mov r4, r0
    bl import_veneer_0001b8
    ldr r2, [r4, #44]
    mov r1, r0
    ldr r2, [r2, #20]
    pop {r4, lr}
    mov r0, r2
    b import_veneer_000260
#endif

@ File offset 0x1034.
.type sub_001034, %function
sub_001034:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #36]
    mov r1, #1
    add r5, r0, #64
    mov r0, r5
    bl import_veneer_000268
    mov r0, r5
    bl import_veneer_000270
    ldr r0, [r4, #44]
    bl sub_001d60
    ldr r0, [r4, #40]
    bl sub_001738
    bl import_veneer_0001b8
    ldr r2, [r4, #44]
    mov r1, r0
    ldr r2, [r2, #20]
    mov r0, r2
    bl import_veneer_000260
    ldr r0, [r4, #44]
    mov r1, #1
    ldr r0, [r0, #20]
    bl import_veneer_000290
    ldr r0, [r4, #44]
    mov r1, #1
    ldr r0, [r0, #20]
    bl import_veneer_000298
    ldr r0, [r4, #44]
    mov r1, #1
    ldr r0, [r0, #20]
    strb r1, [r0, #284]
    ldr r0, [r4, #44]
    ldr r1, [r0, #4]
    ldr r0, [r4, #40]
    bl sub_001d2c
    ldr r0, [r4, #44]
    ldr r1, [r0, #8]
    ldr r0, [r4, #40]
    bl sub_001d2c
    ldr r0, [r4, #44]
    ldr r1, [r0, #12]
    ldr r0, [r4, #40]
    bl sub_001d10
    ldr r0, [r4, #44]
    ldr r1, [r0, #20]
    ldr r0, [r4, #40]
    bl sub_001d10
    ldr r0, [r4, #44]
    ldr r0, [r0, #20]
    bl import_veneer_0002a0
    mov r0, r4
    bl sub_002068
    mov r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0x110c.
.Lloc_00110c:
    push {r4, r5, r6, r7, r8, lr}
    mov r7, r1
    bl sub_001318
    ldr r2, .Lloc_00120c
    mov r5, r0
    add r3, r5, #56
    add r1, r2, #88
    str r1, [r0, #48]
    str r2, [r0]
    ldr r2, .Lloc_001210
    mvn r1, #0
    mov r8, #0
    str r2, [r0, #52]!
    stm r3, {r1, r8}
    mov r6, #3
    ldr r2, .Lloc_001214
    str r8, [r0, #12]
    strb r8, [r0, #16]
    str r1, [r5, #76]
    str r2, [r5, #72]
    str r1, [r5, #80]
    str r1, [r5, #84]
    ldr r1, [r7, #8]
    add r4, r5, #88
    mov r0, #728
    ldr r7, [r1, #8]
    str r8, [r5, #88]
    str r8, [r5, #92]
    str r8, [r5, #96]
    str r8, [r5, #100]
    mov r1, r7
    str r8, [r5, #104]
    bl import_veneer_0001a8
    cmp r0, #0
    beq .Lloc_0011b0
    str r8, [r0]
    str r8, [r0, #4]!
    add r0, r0, #4
    bl import_veneer_0002a8
    sub r0, r0, #8
    strb r8, [r0, #720]

@ File offset 0x11b0.
.Lloc_0011b0:
    str r0, [r4]
    mov r0, #2192
    mov r1, r7
    bl import_veneer_0002b0
    cmp r0, #0
    nop {0}
    beq .Lloc_0011ec
    add r0, r0, #8
    sub r7, r0, #8
    mov r1, #728
    stm r7, {r1, r6}
    mov r2, r1
    ldr r1, .Lloc_001218
    mov r3, r6
    bl import_veneer_0002b8

@ File offset 0x11ec.
.Lloc_0011ec:
    add r1, r4, #4
    stm r1, {r0, r6}
    ldr r0, [r4]
    str r0, [r0]
    ldr r0, [r4]
    str r0, [r0, #4]
    mov r0, r5
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x120c.
.Lloc_00120c:
    .fill 0x4, 1, 0x00

@ File offset 0x1210.
.Lloc_001210:
    .fill 0x4, 1, 0x00

@ File offset 0x1214.
.Lloc_001214:
    .fill 0x4, 1, 0x00

@ File offset 0x1218.
.Lloc_001218:
    .fill 0x4, 1, 0x00

@ File offset 0x121c.
.type sub_00121c, %function
sub_00121c:
    ldr r1, .Lloc_001298
    push {r4, r5, r6, lr}
    mov r5, r0
    add r2, r1, #88
    str r1, [r0]
    add r4, r0, #88
    str r2, [r0, #48]
    ldr r0, [r0, #92]
    mov r6, #0
    cmp r0, #0
    beq .Lloc_001254
    ldr r1, .Lloc_00129c
    bl import_veneer_0002c0
    str r6, [r4, #4]

@ File offset 0x1254.
.Lloc_001254:
    ldr r0, [r4]
    cmp r0, #0
    beq .Lloc_001278
    add r0, r0, #8
    bl import_veneer_000190
    sub r0, r0, #8
    nop {0}
    bl import_veneer_000188
    str r6, [r4]

@ File offset 0x1278.
.Lloc_001278:
    str r6, [r4, #8]
    str r6, [r4, #12]
    mov r0, r5
    str r6, [r4, #16]
    bl sub_001d0c
    pop {r4, r5, r6, lr}
    nop {0}
    b import_veneer_000188

@ File offset 0x1298.
.Lloc_001298:
    .fill 0x4, 1, 0x00

@ File offset 0x129c.
.Lloc_00129c:
    .fill 0x4, 1, 0x00

@ File offset 0x12a0.
.type sub_0012a0, %function
sub_0012a0:
    ldr r1, .Lloc_001310
    push {r4, r5, r6, lr}
    add r4, r0, #88
    add r2, r1, #88
    str r1, [r0]
    str r2, [r0, #48]
    ldr r0, [r0, #92]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_0012d4
    ldr r1, .Lloc_001314
    bl import_veneer_0002c0
    str r5, [r4, #4]

@ File offset 0x12d4.
.Lloc_0012d4:
    ldr r0, [r4]
    cmp r0, #0
    beq .Lloc_0012f8
    add r0, r0, #8
    bl import_veneer_000190
    sub r0, r0, #8
    nop {0}
    bl import_veneer_000188
    str r5, [r4]

@ File offset 0x12f8.
.Lloc_0012f8:
    str r5, [r4, #8]
    str r5, [r4, #12]
    sub r0, r4, #88
    str r5, [r4, #16]
    pop {r4, r5, r6, lr}
    b sub_001d0c

@ File offset 0x1310.
.Lloc_001310:
    .fill 0x4, 1, 0x00

@ File offset 0x1314.
.Lloc_001314:
    .fill 0x4, 1, 0x00

@ File offset 0x1318.
.type sub_001318, %function
sub_001318:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_multi_call_and_return_at_001318_uint32, 0x34
    .set .Lloc_001348, sub_001318 + 0x30
#else
    push {r4, r5, r6, lr}
    mov r5, r1
    mov r4, r2
    bl import_veneer_0002c8
    ldr r1, .Lloc_001348
    str r1, [r0]
    str r5, [r0, #36]
    ldr r1, [r4, #4]
    str r1, [r0, #40]
    ldr r1, [r4, #8]
    str r1, [r0, #44]
    pop {r4, r5, r6, pc}

@ File offset 0x1348.
.Lloc_001348:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x134c.
.type sub_00134c, %function
sub_00134c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_multi_release_result_at_00134c, 0x10
#else
    push {r4, lr}
    bl import_veneer_0002d0
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x135c.
.type sub_00135c, %function
sub_00135c:
    add r2, r0, #25600
    add r2, r2, #708
    add r0, r0, #25600
    mov r1, #0
    add r0, r0, #712
    str r1, [r2]
    str r1, [r0]
    bx lr

@ File offset 0x137c.
.type sub_00137c, %function
sub_00137c:
    push {r4, r5, r6, r7, r8, lr}
    mov r2, #10485760
    mov r1, #1048576
    bl import_veneer_0002d8
    ldr r1, .Lloc_001474
    str r1, [r0]
    ldr r1, [r0, #8]
    add r0, r0, #64
    ldr r1, [r1, #8]
    bl import_veneer_0002e0
    sub r4, r0, #64
    ldr r0, [r0, #-56]
    add r4, r4, #24576
    add r4, r4, #1712
    mov r7, #0
    ldr r6, [r0, #8]
    str r7, [r4]
    str r7, [r4, #4]
    str r7, [r4, #8]
    str r7, [r4, #12]
    mov r5, #3
    mov r1, r6
    mov r0, #728
    str r7, [r4, #16]
    bl import_veneer_0001a8
    cmp r0, #0
    beq .Lloc_001400
    str r7, [r0]
    str r7, [r0, #4]!
    add r0, r0, #4
    bl import_veneer_0002a8
    sub r0, r0, #8
    strb r7, [r0, #720]

@ File offset 0x1400.
.Lloc_001400:
    str r0, [r4]
    mov r0, #2192
    mov r1, r6
    bl import_veneer_0002b0
    cmp r0, #0
    nop {0}
    beq .Lloc_00143c
    add r0, r0, #8
    sub r6, r0, #8
    mov r1, #728
    stm r6, {r1, r5}
    mov r2, r1
    ldr r1, .Lloc_001478
    mov r3, r5
    bl import_veneer_0002b8

@ File offset 0x143c.
.Lloc_00143c:
    add r1, r4, #4
    stm r1, {r0, r5}
    mov r5, #1
    ldr r0, [r4]
    str r0, [r0]
    ldr r0, [r4]
    str r0, [r0, #4]
    str r7, [r4, #20]
    str r7, [r4, #24]
    sub r0, r4, #24576
    strb r5, [r4, #28]
    sub r0, r0, #1712
    strb r7, [r4, #29]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x1474.
.Lloc_001474:
    .fill 0x4, 1, 0x00

@ File offset 0x1478.
.Lloc_001478:
    .fill 0x4, 1, 0x00

@ File offset 0x147c.
.type sub_00147c, %function
sub_00147c:
    push {r4, r5, r6, lr}
    add r4, r0, #24576
    ldr r1, .Lloc_001500
    add r4, r4, #1712
    mov r5, r0
    str r1, [r0]
    ldr r0, [r4, #4]
    mov r6, #0
    cmp r0, #0
    beq .Lloc_0014b0
    ldr r1, .Lloc_001504
    bl import_veneer_0002c0
    str r6, [r4, #4]

@ File offset 0x14b0.
.Lloc_0014b0:
    ldr r0, [r4]
    cmp r0, #0
    beq .Lloc_0014d4
    add r0, r0, #8
    bl import_veneer_000190
    sub r0, r0, #8
    nop {0}
    bl import_veneer_000188
    str r6, [r4]

@ File offset 0x14d4.
.Lloc_0014d4:
    str r6, [r4, #8]
    str r6, [r4, #12]
    add r0, r5, #64
    str r6, [r4, #16]
    bl import_veneer_0002e8
    sub r0, r0, #64
    nop {0}
    bl import_veneer_0002f0
    pop {r4, r5, r6, lr}
    nop {0}
    b import_veneer_000188

@ File offset 0x1500.
.Lloc_001500:
    .fill 0x4, 1, 0x00

@ File offset 0x1504.
.Lloc_001504:
    .fill 0x4, 1, 0x00

@ File offset 0x1508.
.type sub_001508, %function
sub_001508:
    ldr r1, .Lloc_001580
    push {r4, r5, r6, lr}
    add r4, r0, #24576
    add r4, r4, #1712
    str r1, [r0]
    ldr r0, [r4, #4]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_001538
    ldr r1, .Lloc_001584
    bl import_veneer_0002c0
    str r5, [r4, #4]

@ File offset 0x1538.
.Lloc_001538:
    ldr r0, [r4]
    cmp r0, #0
    beq .Lloc_00155c
    add r0, r0, #8
    bl import_veneer_000190
    sub r0, r0, #8
    nop {0}
    bl import_veneer_000188
    str r5, [r4]

@ File offset 0x155c.
.Lloc_00155c:
    str r5, [r4, #8]
    sub r0, r4, #24576
    str r5, [r4, #12]
    sub r0, r0, #1648
    str r5, [r4, #16]
    bl import_veneer_0002e8
    pop {r4, r5, r6, lr}
    sub r0, r0, #64
    b import_veneer_0002f0

@ File offset 0x1580.
.Lloc_001580:
    .fill 0x4, 1, 0x00

@ File offset 0x1584.
.Lloc_001584:
    .fill 0x4, 1, 0x00

@ File offset 0x1588.
.type sub_001588, %function
sub_001588:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_multi_return_1_at_0003e0, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x1590.
.type sub_001590, %function
sub_001590:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_multi_get_word_4, 8
#else
    ldr r0, [r0, #4]
    bx lr
#endif

@ File offset 0x1598.
.type sub_001598, %function
sub_001598:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_multi_return_1_at_0003e0, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x15a0.
.type sub_0015a0, %function
sub_0015a0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_multi_return_1_at_0003e0, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x15a8.
.type sub_0015a8, %function
sub_0015a8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_multi_return_0_at_0015a8, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x15b0.
.type sub_0015b0, %function
sub_0015b0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_multi_return_3_at_0015b0, 8
#else
    mov r0, #3
    bx lr
#endif

@ File offset 0x15b8.
.type sub_0015b8, %function
sub_0015b8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_multi_return_1_at_0003e0, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x15c0.
.type sub_0015c0, %function
sub_0015c0:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    ldr r0, [r0, #8]
    ldr r1, [r0, #8]
    mov r0, #12
    bl import_veneer_0001a8
    cmp r0, #0
    beq .Lloc_0015f4
    add r4, r4, #4
    ldm r4, {r1, r2}
    pop {r4, lr}
    b .Lloc_001bcc

@ File offset 0x15f4.
.Lloc_0015f4:
    pop {r4, pc}

@ File offset 0x15f8.
.type sub_0015f8, %function
sub_0015f8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_multi_return_0_at_0015a8, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x1600.
.type sub_001600, %function
sub_001600:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_multi_return_1_at_0003e0, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x1608.
.type sub_001608, %function
sub_001608:
    push {r4, lr}
    ldr r0, [r0, #4]
    ldr r0, [r0, #8]
    ldr r1, [r0, #8]
    mov r0, #4
    bl import_veneer_0001a8
    cmp r0, #0
    beq .Lloc_001630
    ldr r1, .Lloc_001634
    str r1, [r0]

@ File offset 0x1630.
.Lloc_001630:
    pop {r4, pc}

@ File offset 0x1634.
.Lloc_001634:
    .fill 0x4, 1, 0x00

@ File offset 0x1638.
.type sub_001638, %function
sub_001638:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_multi_return_1_at_0003e0, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x1640.
.type sub_001640, %function
sub_001640:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_multi_return_1_at_0003e0, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x1648.
.type sub_001648, %function
sub_001648:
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
    bl import_veneer_0001a8
    cmp r0, #0
    mov r6, #0
    beq .Lloc_0016f0
    ldr r1, .Lloc_001710
    mov r3, #3
    mov r2, #28
    bl import_veneer_0002b8
    mov r5, r0
    mov r0, #1
    strb r0, [r5, #85]
    mov r4, #0
    mov r8, #32
    mov r7, #4
    mov r9, #16
    strb r6, [r5, #84]

@ File offset 0x16b0.
.Lloc_0016b0:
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
    bl import_veneer_0002f8
    add r4, r4, #1
    cmp r4, #3
    blt .Lloc_0016b0
    mov r0, r5

@ File offset 0x16f0.
.Lloc_0016f0:
    mov r1, #10
    strb r1, [r0]
    mov r2, #2
    strb r1, [r0, #28]
    strb r2, [r0, #56]
    strb r6, [r0, #84]
    add sp, sp, #28
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x1710.
.Lloc_001710:
    .fill 0x4, 1, 0x00

@ File offset 0x1714.
.type sub_001714, %function
sub_001714:
    ldr r2, .Lloc_00172c
    add ip, r0, #4
    mov r3, #0
    str r2, [r0]
    stm ip, {r1, r3}
    bx lr

@ File offset 0x172c.
.Lloc_00172c:
    .fill 0x4, 1, 0x00

@ File offset 0x1730.
.type sub_001730, %function
sub_001730:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_multi_forward_at_001730, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x1734.
.type sub_001734, %function
sub_001734:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_multi_empty_callback_at_0003f0, 4
#else
    bx lr
#endif

@ File offset 0x1738.
.type sub_001738, %function
sub_001738:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_multi_call_sequence_value_at_001738, 0x24
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    bl import_veneer_000300
    ldr r0, [r4, #8]
    bl import_veneer_000300
    ldrd r0, [r4, #4]
    strd r0, [r4, #12]
    pop {r4, pc}
#endif

@ File offset 0x175c.
.type sub_00175c, %function
sub_00175c:
    ldr r0, [r0, #84]
    mov r0, r0
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    mov r5, r1
    bl import_veneer_000308
    ldr r0, [r4, #8]
    mov r1, r5
    pop {r4, r5, r6, lr}
    b import_veneer_000308

@ File offset 0x1788.
.type sub_001788, %function
sub_001788:
    ldr r0, [r0, #84]
    mov r0, r0
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    bl import_veneer_000310
    ldr r0, [r4, #8]
    pop {r4, lr}
    b import_veneer_000310

@ File offset 0x17ac.
.type sub_0017ac, %function
sub_0017ac:
    push {r4, r5, r6, lr}
    mov r5, r1
    ldr r1, .Lloc_001838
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
    ldr r6, .Lloc_00183c
    cmp r0, #0
    beq .Lloc_0017f8
    mov r1, r5
    bl import_veneer_000318
    str r6, [r0]

@ File offset 0x17f8.
.Lloc_0017f8:
    str r0, [r4, #4]
    ldr r1, [r5, #8]
    mov r0, #160
    bl import_veneer_0001a8
    cmp r0, #0
    nop {0}
    beq .Lloc_001820
    mov r1, r5
    bl import_veneer_000318
    str r6, [r0]

@ File offset 0x1820.
.Lloc_001820:
    ldr r1, [r4, #4]
    str r0, [r4, #8]
    str r0, [r4, #16]
    mov r0, r4
    str r1, [r4, #12]
    pop {r4, r5, r6, pc}

@ File offset 0x1838.
.Lloc_001838:
    .fill 0x4, 1, 0x00

@ File offset 0x183c.
.Lloc_00183c:
    .fill 0x4, 1, 0x00

@ File offset 0x1840.
.type sub_001840, %function
sub_001840:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r2, .Lloc_00189c
    ldr r1, [r0, #8]
    mov r5, #0
    str r2, [r0]
    cmp r1, #0
    beq .Lloc_001874
    ldr r0, [r1]
    ldr r2, [r0, #24]
    mov r0, r1
    blx r2
    str r5, [r4, #8]

@ File offset 0x1874.
.Lloc_001874:
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_001890
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #4]

@ File offset 0x1890.
.Lloc_001890:
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_000188

@ File offset 0x189c.
.Lloc_00189c:
    .fill 0x4, 1, 0x00

@ File offset 0x18a0.
.type sub_0018a0, %function
sub_0018a0:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #8]
    ldr r1, .Lloc_0018f4
    mov r5, #0
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_0018d0
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #8]

@ File offset 0x18d0.
.Lloc_0018d0:
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_0018ec
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #4]

@ File offset 0x18ec.
.Lloc_0018ec:
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x18f4.
.Lloc_0018f4:
    .fill 0x4, 1, 0x00

@ File offset 0x18f8.
.type sub_0018f8, %function
sub_0018f8:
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
    bl import_veneer_0001a8
    cmp r0, #0
    beq .Lloc_001940
    mov r2, #0
    mov r1, r6
    bl import_veneer_000320

@ File offset 0x1940.
.Lloc_001940:
    str r0, [r4, #4]
    ldr r1, [r5, #8]
    mov r0, #208
    bl import_veneer_0001a8
    cmp r0, #0
    nop {0}
    beq .Lloc_00196c
    mov r3, r7
    mov r2, #0
    mov r1, r6
    bl import_veneer_000328

@ File offset 0x196c.
.Lloc_00196c:
    str r0, [r4, #8]
    ldr r1, [r5, #8]
    mov r0, #164
    bl import_veneer_0001a8
    cmp r0, #0
    nop {0}
    beq .Lloc_001994
    mov r2, #0
    mov r1, r6
    bl import_veneer_000330

@ File offset 0x1994.
.Lloc_001994:
    str r0, [r4, #12]
    ldr r1, [r5, #8]
    mov r0, #280
    bl import_veneer_0001a8
    cmp r0, #0
    nop {0}
    beq .Lloc_0019bc
    mov r2, r8
    mov r1, r6
    bl import_veneer_000338

@ File offset 0x19bc.
.Lloc_0019bc:
    str r0, [r4, #16]
    ldr r1, [r5, #8]
    mov r0, #292
    bl import_veneer_0001a8
    cmp r0, #0
    movne r1, r6
    blne sub_000894
    str r0, [r4, #20]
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
    mov r1, #1
    bl import_veneer_000340
    ldr r0, [r4, #20]
    pop {r4, r5, r6, r7, r8, lr}
    mov r1, #1
    b import_veneer_000340

@ File offset 0x1a1c.
.type sub_001a1c, %function
sub_001a1c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_multi_indirect_dispatch_at_001a1c_uint32, 0x88
    .set .Lloc_001a9c, sub_001a1c + 0x80
    .set .Lloc_001aa0, sub_001a1c + 0x84
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_001a9c
    ldr r0, [r4, #8]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_001a9c
    ldr r0, [r4, #12]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_001a9c
    ldr r0, [r4, #16]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_001a9c
    ldr r0, [r4, #20]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    beq .Lloc_001aa0

@ File offset 0x1a9c.
.Lloc_001a9c:
    mov r0, #1

@ File offset 0x1aa0.
.Lloc_001aa0:
    pop {r4, pc}
#endif

@ File offset 0x1aa4.
.type sub_001aa4, %function
sub_001aa4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_multi_write_fields_return_at_001aa4, 0x28
    .set .Lloc_001ac8, sub_001aa4 + 0x24
#else
    ldr r2, .Lloc_001ac8
    mov r1, #0
    str r1, [r0, #4]
    str r2, [r0]
    str r1, [r0, #8]
    str r1, [r0, #12]
    str r1, [r0, #16]
    str r1, [r0, #20]
    bx lr

@ File offset 0x1ac8.
.Lloc_001ac8:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x1acc.
.type sub_001acc, %function
sub_001acc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_multi_release_result_at_001acc, 0x10
#else
    push {r4, lr}
    bl sub_001adc
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x1adc.
.type sub_001adc, %function
sub_001adc:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #20]
    ldr r1, .Lloc_001b84
    mov r5, #0
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_001b0c
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #20]

@ File offset 0x1b0c.
.Lloc_001b0c:
    ldr r0, [r4, #16]
    cmp r0, #0
    beq .Lloc_001b28
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #16]

@ File offset 0x1b28.
.Lloc_001b28:
    ldr r0, [r4, #12]
    cmp r0, #0
    beq .Lloc_001b44
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #12]

@ File offset 0x1b44.
.Lloc_001b44:
    ldr r0, [r4, #8]
    cmp r0, #0
    beq .Lloc_001b60
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #8]

@ File offset 0x1b60.
.Lloc_001b60:
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_001b7c
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #4]

@ File offset 0x1b7c.
.Lloc_001b7c:
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x1b84.
.Lloc_001b84:
    .fill 0x4, 1, 0x00

@ File offset 0x1b88.
.type sub_001b88, %function
sub_001b88:
    cmp r1, #0
    push {r4, lr}
    ldr r1, [r0, #4]
    mov r4, r0
    mov r0, #0
    ldr r1, [r1, #8]
    ldr r1, [r1, #8]
    bne .Lloc_001bc8
    mov r0, #108
    bl import_veneer_0001a8
    cmp r0, #0
    beq .Lloc_001bc8
    add r4, r4, #4
    ldm r4, {r1, r2}
    pop {r4, lr}
    b .Lloc_00110c

@ File offset 0x1bc8.
.Lloc_001bc8:
    pop {r4, pc}

@ File offset 0x1bcc.
.Lloc_001bcc:
    ldr r3, .Lloc_001be0
    add ip, r0, #4
    str r3, [r0]
    stm ip, {r1, r2}
    bx lr

@ File offset 0x1be0.
.Lloc_001be0:
    .fill 0x4, 1, 0x00

@ File offset 0x1be4.
.type sub_001be4, %function
sub_001be4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_multi_forward_at_001be4, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x1be8.
.type sub_001be8, %function
sub_001be8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_multi_empty_callback_at_0003f0, 4
#else
    bx lr
#endif

@ File offset 0x1bec.
.type sub_001bec, %function
sub_001bec:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_multi_return_minus_1_at_001bec, 8
#else
    mvn r0, #0
    bx lr
#endif

@ File offset 0x1bf4.
.type sub_001bf4, %function
sub_001bf4:
    push {r4, lr}
    ldr r0, [r0, #88]
    mov r4, #1
    cmp r0, #0
    beq .Lloc_001c14
    bl sub_001a1c
    cmp r0, #0
    movne r4, #0

@ File offset 0x1c14.
.Lloc_001c14:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x1c1c.
.type sub_001c1c, %function
sub_001c1c:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #12]
    mov r1, #1
    bl import_veneer_000348
    ldr r3, [r4, #32]
    mov r2, r0
    mov r1, #43
    mov r0, r3
    bl import_veneer_000350
    ldr r1, [r4, #32]!
    ldr r0, [r4, #48]
    str r1, [r0, #48]
    pop {r4, pc}

@ File offset 0x1c54.
.type sub_001c54, %function
sub_001c54:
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
    bl import_veneer_000358
    mov r0, #10
    bl import_veneer_000360
    mov r1, #0
    stm sp, {r1, r5, r6}
    mov r2, r0
    ldr ip, [r4, #12]
    mov r3, #43
    mov r1, #1
    mov r0, ip
    bl import_veneer_000358
    add r0, sp, #4
    str r5, [sp]
    stm r0, {r5, r6}
    mov r3, #0
    ldr r0, [r4, #12]
    mov r2, #76
    mov r1, #2
    bl import_veneer_000358
    add sp, sp, #16
    pop {r4, r5, r6, pc}

@ File offset 0x1cd8.
.type sub_001cd8, %function
sub_001cd8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_multi_call_sequence_at_001cd8_uint32, 0x34
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    bl import_veneer_000380
    ldr r0, [r4, #8]
    bl import_veneer_000380
    ldr r0, [r4, #12]
    bl import_veneer_000380
    ldr r0, [r4, #16]
    bl import_veneer_000380
    ldr r0, [r4, #20]
    pop {r4, lr}
    b import_veneer_000380
#endif

@ File offset 0x1d0c.
.type sub_001d0c, %function
sub_001d0c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_multi_forward_at_001d0c, 0x4
#else
    b import_veneer_0002d0
#endif

@ File offset 0x1d10.
.type sub_001d10, %function
sub_001d10:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_multi_call_and_return_value_at_001d10, 0x1c
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #16]
    mov r5, r1
    bl import_veneer_000388
    str r5, [r4, #16]
    pop {r4, r5, r6, pc}
#endif

@ File offset 0x1d2c.
.type sub_001d2c, %function
sub_001d2c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_multi_call_and_return_value_at_001d2c, 0x1c
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #12]
    mov r5, r1
    bl import_veneer_000388
    str r5, [r4, #12]
    pop {r4, r5, r6, pc}
#endif

@ File offset 0x1d48.
.type sub_001d48, %function
sub_001d48:
    push {r4, lr}
    mov r4, r0
    bl import_veneer_000390
    ldr r0, [r4, #44]
    pop {r4, lr}
    mov r0, r0

@ File offset 0x1d60.
.type sub_001d60, %function
sub_001d60:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_multi_call_sequence_at_001d60_uint32, 0x48
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    mov r1, #0
    bl import_veneer_000218
    ldr r0, [r4, #8]
    mov r1, #0
    bl import_veneer_000218
    ldr r0, [r4, #12]
    mov r1, #0
    bl import_veneer_000218
    ldr r0, [r4, #16]
    mov r1, #0
    bl import_veneer_000218
    ldr r0, [r4, #20]
    pop {r4, lr}
    mov r1, #0
    b import_veneer_000218
#endif

@ File offset 0x1da8.
.type sub_001da8, %function
sub_001da8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_multi_call_sequence_at_001da8_uint32, 0x28
    .set .Lloc_001dcc, sub_001da8 + 0x24
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #16]
    bl import_veneer_000398
    movs r5, r0
    beq .Lloc_001dcc
    ldr r0, [r4, #16]
    bl import_veneer_000380
    str r5, [r4, #16]

@ File offset 0x1dcc.
.Lloc_001dcc:
    pop {r4, r5, r6, pc}
#endif

@ File offset 0x1dd0.
.type sub_001dd0, %function
sub_001dd0:
    push {r0, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r2, #0
    ldr r0, [sp]
    ldr r5, [r0, #36]
    add r0, r5, #64
    add r5, r5, #24576
    add r5, r5, #1712
    add r8, r0, #24
    add r9, r0, #4
    ldr r0, [r5]
    ldr r0, [r0, #4]

@ File offset 0x1dfc.
.Lloc_001dfc:
    ldr r1, [r5]
    cmp r0, r1
    beq .Lloc_001e4c
    ldr r1, [r5]
    mov r3, r5
    cmp r0, r1
    beq .Lloc_001e44
    ldr ip, [r0]
    ldr r1, [r0, #4]
    str r1, [ip, #4]
    ldm r0, {r4, ip}
    str r4, [ip]
    strb r2, [r0, #720]
    str r2, [r0]
    str r2, [r0, #4]
    ldr r0, [r3, #16]
    sub r0, r0, #1
    str r0, [r5, #16]

@ File offset 0x1e44.
.Lloc_001e44:
    mov r0, r1
    b .Lloc_001dfc

@ File offset 0x1e4c.
.Lloc_001e4c:
    ldr r0, [r8]
    mov fp, #720
    ldr r6, [r0, #4]
    cmp r6, r0
    beq .Lloc_001f1c

@ File offset 0x1e60.
.Lloc_001e60:
    ldrb r0, [r6, #713]
    cmp r0, #0
    beq .Lloc_001f0c
    ldr r7, [r5]
    ldrd r0, [r5, #8]
    mov r2, #0
    add sl, r6, #8
    cmp r0, #0
    ldrhi r3, [r5, #8]
    ldrhi ip, [r5, #4]
    bls .Lloc_001ebc

@ File offset 0x1e8c.
.Lloc_001e8c:
    mov r4, #91
    mul r4, r1, r4
    add r4, fp, r4, lsl #3
    ldrb r0, [ip, r4]
    cmp r0, #0
    beq .Lloc_002010
    add r1, r1, #1
    cmp r3, r1
    movls r1, #0
    add r2, r2, #1
    cmp r3, r2
    bhi .Lloc_001e8c

@ File offset 0x1ebc.
.Lloc_001ebc:
    mov r4, #0

@ File offset 0x1ec0.
.Lloc_001ec0:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000208

@ File offset 0x1ed4.
.Lloc_001ed4:
    mov r0, #1
    strb r0, [r4, #720]
    mov r1, sl
    add r0, r4, #8
    bl import_veneer_000210
    str r7, [r4, #4]
    ldr r0, [r7]
    str r0, [r4]
    ldr r0, [r7]
    str r4, [r0, #4]
    str r4, [r7]
    ldr r0, [r5, #16]
    add r1, r0, #1
    str r1, [r5, #16]

@ File offset 0x1f0c.
.Lloc_001f0c:
    ldr r6, [r6, #4]
    ldr r0, [r8]
    cmp r6, r0
    bne .Lloc_001e60

@ File offset 0x1f1c.
.Lloc_001f1c:
    ldr r0, [r9]
    ldr r6, [r0, #4]
    cmp r6, r0
    movne sl, #1
    beq .Lloc_001fec

@ File offset 0x1f30.
.Lloc_001f30:
    ldrb r0, [r6, #713]
    cmp r0, #0
    beq .Lloc_001fdc
    ldr r2, [r5, #8]
    ldr r0, [r5, #12]
    ldr r7, [r5]
    cmp r2, #0
    ldrhi r2, [r5, #8]
    ldrhi r3, [r5, #4]
    mov r1, #0
    add r8, r6, #8
    bls .Lloc_001f90

@ File offset 0x1f60.
.Lloc_001f60:
    mov ip, #91
    mul ip, r0, ip
    add ip, fp, ip, lsl #3
    ldrb ip, [r3, ip]
    cmp ip, #0
    beq .Lloc_002038
    add r0, r0, #1
    cmp r2, r0
    movls r0, #0
    add r1, r1, #1
    cmp r2, r1
    bhi .Lloc_001f60

@ File offset 0x1f90.
.Lloc_001f90:
    mov r4, #0

@ File offset 0x1f94.
.Lloc_001f94:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000208

@ File offset 0x1fa8.
.Lloc_001fa8:
    mov r1, r8
    add r0, r4, #8
    strb sl, [r4, #720]
    bl import_veneer_000210
    str r7, [r4, #4]
    ldr r0, [r7]
    str r0, [r4]
    ldr r0, [r7]
    str r4, [r0, #4]
    str r4, [r7]
    ldr r0, [r5, #16]
    add r1, r0, #1
    str r1, [r5, #16]

@ File offset 0x1fdc.
.Lloc_001fdc:
    ldr r6, [r6, #4]
    ldr r0, [r9]
    cmp r6, r0
    bne .Lloc_001f30

@ File offset 0x1fec.
.Lloc_001fec:
    ldr r1, [r5, #8]!
    ldr r0, [r5, #8]
    cmp r0, r1
    ldr r0, [sp]
    ldr r0, [r0, #44]
    ldr r0, [r0, #20]
    bcc .Lloc_002060
    pop {r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    b import_veneer_0003a0

@ File offset 0x2010.
.Lloc_002010:
    add r0, r1, #1
    cmp r0, r3
    str r0, [r5, #12]
    movcs r0, #0
    mov r2, #91
    str r0, [r5, #12]
    mul r0, r1, r2
    adds r4, ip, r0, lsl #3
    bne .Lloc_001ed4
    b .Lloc_001ec0

@ File offset 0x2038.
.Lloc_002038:
    add r1, r0, #1
    cmp r1, r2
    mov r2, #91
    str r1, [r5, #12]
    mul r0, r0, r2
    movcs r1, #0
    str r1, [r5, #12]
    adds r4, r3, r0, lsl #3
    bne .Lloc_001fa8
    b .Lloc_001f94

@ File offset 0x2060.
.Lloc_002060:
    pop {r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    b import_veneer_0002a0

@ File offset 0x2068.
.type sub_002068, %function
sub_002068:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r1, [r0, #44]
    ldr r0, [r0, #36]
    ldr ip, [r1, #20]
    add r1, r0, #26112
    add r0, r0, #64
    ldrb r1, [r1, #205]
    cmp r1, #0
    beq .Lloc_00211c
    add r6, r0, #4
    mov r3, #0
    mov r2, #12
    mov r1, r6
    mov r0, ip
    bl import_veneer_0003a8
    ldr r0, [r4, #36]
    add r0, r0, #25600
    add r0, r0, #708
    ldr r5, [r0]
    cmp r5, #0
    beq .Lloc_0020f0

@ File offset 0x20c0.
.Lloc_0020c0:
    ldr r0, [r4, #44]
    mov r1, r5
    ldr r0, [r0, #8]
    bl import_veneer_000238
    ldr r0, [r4, #36]
    ldr r1, .Lliteral_002190
    ldrsb r1, [r1, r0]
    cmp r1, #0
    beq .Lloc_00210c

@ File offset 0x20e4.
.Lloc_0020e4:
    add r0, r0, #25600
    add r0, r0, #708
    b .Lloc_002114

@ File offset 0x20f0.
.Lloc_0020f0:
    ldr r0, [r6]
    ldr r1, [r6, #16]
    ldr r0, [r0, #4]
    cmp r1, #0
    moveq r5, #0
    addne r5, r0, #8
    b .Lloc_0020c0

@ File offset 0x210c.
.Lloc_00210c:
    add r0, r0, #25600
    add r0, r0, #712

@ File offset 0x2114.
.Lloc_002114:
    str r5, [r0]
    pop {r4, r5, r6, pc}

@ File offset 0x211c.
.Lloc_00211c:
    add r6, r0, #24
    mov r3, #1
    mov r2, #11
    mov r1, r6
    mov r0, ip
    bl import_veneer_0003a8
    ldr r0, [r4, #36]
    add r0, r0, #25600
    add r0, r0, #712
    ldr r5, [r0]
    cmp r5, #0
    beq .Lloc_002174

@ File offset 0x214c.
.Lloc_00214c:
    ldr r0, [r4, #44]
    mov r1, r5
    ldr r0, [r0, #8]
    bl import_veneer_000238
    ldr r0, [r4, #36]
    ldr r1, .Lliteral_002190
    ldrsb r1, [r1, r0]
    cmp r1, #0
    beq .Lloc_00210c
    b .Lloc_0020e4

@ File offset 0x2174.
.Lloc_002174:
    ldr r0, [r6]
    ldr r1, [r6, #16]
    ldr r0, [r0, #4]
    cmp r1, #0
    moveq r5, #0
    addne r5, r0, #8
    b .Lloc_00214c

@ File offset 0x2190.
.Lliteral_002190:
    .word 0x000066cd

@ File offset 0x2194.
.type sub_002194, %function
sub_002194:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_multi_call_and_return_at_002194_uint32, 0x28
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #16]
    mov r5, r1
    bl import_veneer_000388
    mov r0, r5
    str r5, [r4, #16]
    pop {r4, r5, r6, lr}
    mov r1, #1
    b import_veneer_000218
#endif

@ File offset 0x21bc.
.type sub_0021bc, %function
sub_0021bc:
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
    blne sub_0017ac
    str r0, [r4, #84]
    ldr r1, [r5, #8]
    mov r0, #24
    bl import_veneer_0001a8
    cmp r0, #0
    blne sub_001aa4
    str r0, [r4, #88]
    ldr r1, [r5, #8]
    mov r0, #12
    bl import_veneer_0001a8
    cmp r0, #0
    beq .Lloc_002224
    add r1, r4, #84
    ldm r1, {r1, r2}
    bl sub_00237c

@ File offset 0x2224.
.Lloc_002224:
    str r0, [r4, #92]
    str r0, [r6, #8]
    mov r1, r6
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_000368

@ File offset 0x223c.
.type sub_00223c, %function
sub_00223c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_multi_write_fields_return_at_00223c, 0x2c
    .set .Lloc_002264, sub_00223c + 0x28
#else
    push {r4, lr}
    bl import_veneer_000370
    ldr r2, .Lloc_002264
    mov r1, #0
    str r1, [r0, #80]
    str r2, [r0]
    str r1, [r0, #84]
    str r1, [r0, #88]
    str r1, [r0, #92]
    pop {r4, pc}

@ File offset 0x2264.
.Lloc_002264:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x2268.
.type sub_002268, %function
sub_002268:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r2, .Lloc_0022f4
    ldr r1, [r0, #88]
    str r2, [r0]
    cmp r1, #0
    movne r0, r1
    blne sub_001cd8
    ldr r0, [r4, #92]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_0022a8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #92]

@ File offset 0x22a8.
.Lloc_0022a8:
    ldr r0, [r4, #88]
    cmp r0, #0
    beq .Lloc_0022c4
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #88]

@ File offset 0x22c4.
.Lloc_0022c4:
    ldr r0, [r4, #84]
    cmp r0, #0
    beq .Lloc_0022e0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #84]

@ File offset 0x22e0.
.Lloc_0022e0:
    mov r0, r4
    bl import_veneer_000378
    pop {r4, r5, r6, lr}
    nop {0}
    b import_veneer_000188

@ File offset 0x22f4.
.Lloc_0022f4:
    .fill 0x4, 1, 0x00

@ File offset 0x22f8.
.type sub_0022f8, %function
sub_0022f8:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #88]
    ldr r1, .Lloc_002378
    cmp r0, #0
    str r1, [r4]
    blne sub_001cd8
    ldr r0, [r4, #92]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_002334
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #92]

@ File offset 0x2334.
.Lloc_002334:
    ldr r0, [r4, #88]
    cmp r0, #0
    beq .Lloc_002350
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #88]

@ File offset 0x2350.
.Lloc_002350:
    ldr r0, [r4, #84]
    cmp r0, #0
    beq .Lloc_00236c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #84]

@ File offset 0x236c.
.Lloc_00236c:
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_000378

@ File offset 0x2378.
.Lloc_002378:
    .fill 0x4, 1, 0x00

@ File offset 0x237c.
.type sub_00237c, %function
sub_00237c:
    ldr r3, .Lloc_002390
    add ip, r0, #4
    str r3, [r0]
    stm ip, {r1, r2}
    bx lr

@ File offset 0x2390.
.Lloc_002390:
    .fill 0x4, 1, 0x00

@ File offset 0x2394.
.type sub_002394, %function
sub_002394:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_multi_forward_at_002394, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x2398.
.type sub_002398, %function
sub_002398:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_multi_empty_callback_at_0003f0, 4
#else
    bx lr
#endif

@ File offset 0x239c.
.type sub_00239c, %function
sub_00239c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_multi_return_0_at_0015a8, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x23a4.
.type sub_0023a4, %function
sub_0023a4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_multi_forward_at_0023a4, 0x4
#else
    b import_veneer_0003b0
#endif

@ File offset 0x23a8.
.type sub_0023a8, %function
sub_0023a8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_multi_forward_at_0023a8, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x23ac.
.type sub_0023ac, %function
sub_0023ac:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_multi_empty_callback_at_0003f0, 4
#else
    bx lr
#endif

@ File offset 0x23b0.
.type sub_0023b0, %function
sub_0023b0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_multi_forward_at_0023b0, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x23b4.
.type sub_0023b4, %function
sub_0023b4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_multi_empty_callback_at_0003f0, 4
#else
    bx lr
#endif

@ File offset 0x23b8.
.type sub_0023b8, %function
sub_0023b8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_multi_empty_callback_at_0003f0, 4
#else
    bx lr
#endif

@ File offset 0x23bc.
.type sub_0023bc, %function
sub_0023bc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_multi_release_result_at_0023bc, 0x10
#else
    push {r4, lr}
    bl import_veneer_0003b8
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x23cc.
.type sub_0023cc, %function
sub_0023cc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_multi_forward_at_0023cc, 0x4
#else
    b import_veneer_0003b8
#endif

@ File offset 0x23d0.
.type sub_0023d0, %function
sub_0023d0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_multi_empty_callback_at_0003f0, 4
#else
    bx lr
#endif

@ File offset 0x23d4.
.type sub_0023d4, %function
sub_0023d4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_multi_empty_callback_at_0003f0, 4
#else
    bx lr
#endif

@ File offset 0x23d8.
.type sub_0023d8, %function
sub_0023d8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_multi_empty_callback_at_0003f0, 4
#else
    bx lr
#endif

@ File offset 0x23dc.
.type sub_0023dc, %function
sub_0023dc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_multi_empty_callback_at_0003f0, 4
#else
    bx lr
#endif

@ File offset 0x23e0.
.type sub_0023e0, %function
sub_0023e0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_multi_empty_callback_at_0003f0, 4
#else
    bx lr
#endif

@ File offset 0x23e4.
.type sub_0023e4, %function
sub_0023e4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_multi_return_1_at_0003e0, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x23ec.
.type sub_0023ec, %function
sub_0023ec:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_multi_return_1_at_0003e0, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x23f4.
.type sub_0023f4, %function
sub_0023f4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_multi_empty_callback_at_0003f0, 4
#else
    bx lr
#endif

@ File offset 0x23f8.
.type sub_0023f8, %function
sub_0023f8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_multi_empty_callback_at_0003f0, 4
#else
    bx lr
#endif

@ File offset 0x23fc.
.type sub_0023fc, %function
sub_0023fc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_multi_empty_callback_at_0003f0, 4
#else
    bx lr
#endif

@ File offset 0x2400.
.type sub_002400, %function
sub_002400:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_multi_empty_callback_at_0003f0, 4
#else
    bx lr
#endif

@ File offset 0x2404.
.type sub_002404, %function
sub_002404:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_multi_empty_callback_at_0003f0, 4
#else
    bx lr
#endif

@ File offset 0x2408.
.type sub_002408, %function
sub_002408:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_multi_return_1_at_0003e0, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x2410.
.type sub_002410, %function
sub_002410:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_multi_return_1_at_0003e0, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x2418.
.type sub_002418, %function
sub_002418:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_multi_empty_callback_at_0003f0, 4
#else
    bx lr
#endif

@ File offset 0x241c.
.type sub_00241c, %function
sub_00241c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_multi_empty_callback_at_0003f0, 4
#else
    bx lr
#endif

@ File offset 0x2420.
.type sub_002420, %function
sub_002420:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_multi_empty_callback_at_0003f0, 4
#else
    bx lr
#endif

@ File offset 0x2424.
.type sub_002424, %function
sub_002424:
    push {r4}
    mov r4, #4
    mov ip, #8
    str r4, [r1]
    mov r0, #64
    str ip, [r2]
    str r0, [r3]
    pop {r4}
    bx lr

@ File offset 0x2448.
.type sub_002448, %function
sub_002448:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_multi_return_1_at_0003e0, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x2450.
.type sub_002450, %function
sub_002450:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_multi_return_0_at_0015a8, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x2458.
.type sub_002458, %function
sub_002458:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_multi_return_1_at_0003e0, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x2460.
.type sub_002460, %function
sub_002460:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_multi_return_0_at_0015a8, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x2468.
.type sub_002468, %function
sub_002468:
    push {r4, lr}
    sub r4, r0, #48
    bl import_veneer_0001b8
    ldr r2, [r4, #44]
    mov r1, r0
    ldr r2, [r2, #20]
    pop {r4, lr}
    mov r0, r2
    b import_veneer_000260

@ File offset 0x248c.
.type sub_00248c, %function
sub_00248c:
    push {r4, lr}
    sub r4, r0, #48
    bl import_veneer_0001b8
    ldr r2, [r4, #44]
    mov r1, r0
    ldr r2, [r2, #20]
    pop {r4, lr}
    mov r0, r2
    b import_veneer_000260

@ File offset 0x24b0.
.type sub_0024b0, %function
sub_0024b0:
    push {r4, lr}
    sub r4, r0, #48
    bl import_veneer_0001b8
    ldr r2, [r4, #44]
    mov r1, r0
    ldr r2, [r2, #20]
    pop {r4, lr}
    mov r0, r2
    b import_veneer_000260

@ File offset 0x24d4.
.type sub_0024d4, %function
sub_0024d4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_multi_initialize_scenegraph_at_0024d4, 0x2c0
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
    bl import_veneer_0003c0
    cmp r0, #0
    beq .Lloc_002590
    ldr r0, .Lloc_002708
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002568
    ldr r0, .Lloc_002708
    bl import_veneer_0003c0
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
    bl import_veneer_0003c8

@ File offset 0x2568.
.Lloc_002568:
    ldr r0, .Lloc_00270c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003d0
    ldr r0, .Lloc_002720
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002704
    bl import_veneer_0003c8

@ File offset 0x2590.
.Lloc_002590:
    ldr r0, .Lloc_002724
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00263c
    ldr r0, .Lloc_002724
    bl import_veneer_0003c0
    cmp r0, #0
    nop {0}
    beq .Lloc_00263c
    ldr r0, .Lloc_002728
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002614
    ldr r0, .Lloc_002728
    bl import_veneer_0003c0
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
    bl import_veneer_0003c8

@ File offset 0x2614.
.Lloc_002614:
    ldr r0, .Lloc_00272c
    ldr r1, .Lloc_002720
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003d0
    ldr r0, .Lloc_00274c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002724
    bl import_veneer_0003c8

@ File offset 0x263c.
.Lloc_00263c:
    ldr r0, .Lloc_002750
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0026f0
    ldr r0, .Lloc_002750
    bl import_veneer_0003c0
    cmp r0, #0
    nop {0}
    beq .Lloc_0026f0
    ldr r0, .Lloc_002754
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0026c0
    ldr r0, .Lloc_002754
    bl import_veneer_0003c0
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
    bl import_veneer_0003c8

@ File offset 0x26c0.
.Lloc_0026c0:
    ldr r0, .Lloc_002758
    ldr r1, .Lloc_00274c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003d0
    ldr r0, .Lloc_002790
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_002750
    pop {r4, lr}
    b import_veneer_0003c8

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
    cpp_body join_festa_player_list_select_multi_initialize_scenegraph_at_002794, 0x2c0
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
    bl import_veneer_0003c0
    cmp r0, #0
    beq .Lloc_002850
    ldr r0, .Lloc_0029c8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002828
    ldr r0, .Lloc_0029c8
    bl import_veneer_0003c0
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
    bl import_veneer_0003c8

@ File offset 0x2828.
.Lloc_002828:
    ldr r0, .Lloc_0029cc
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003d0
    ldr r0, .Lloc_0029e0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0029c4
    bl import_veneer_0003c8

@ File offset 0x2850.
.Lloc_002850:
    ldr r0, .Lloc_0029e4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0028fc
    ldr r0, .Lloc_0029e4
    bl import_veneer_0003c0
    cmp r0, #0
    nop {0}
    beq .Lloc_0028fc
    ldr r0, .Lloc_0029e8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0028d4
    ldr r0, .Lloc_0029e8
    bl import_veneer_0003c0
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
    bl import_veneer_0003c8

@ File offset 0x28d4.
.Lloc_0028d4:
    ldr r0, .Lloc_0029ec
    ldr r1, .Lloc_0029e0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003d0
    ldr r0, .Lloc_002a0c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0029e4
    bl import_veneer_0003c8

@ File offset 0x28fc.
.Lloc_0028fc:
    ldr r0, .Lloc_002a10
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0029b0
    ldr r0, .Lloc_002a10
    bl import_veneer_0003c0
    cmp r0, #0
    nop {0}
    beq .Lloc_0029b0
    ldr r0, .Lloc_002a14
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002980
    ldr r0, .Lloc_002a14
    bl import_veneer_0003c0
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
    bl import_veneer_0003c8

@ File offset 0x2980.
.Lloc_002980:
    ldr r0, .Lloc_002a18
    ldr r1, .Lloc_002a0c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003d0
    ldr r0, .Lloc_002a50
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_002a10
    pop {r4, lr}
    b import_veneer_0003c8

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
    cpp_body join_festa_player_list_select_multi_initialize_scenegraph_at_002a54, 0x2c0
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
    bl import_veneer_0003c0
    cmp r0, #0
    beq .Lloc_002b10
    ldr r0, .Lloc_002c88
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002ae8
    ldr r0, .Lloc_002c88
    bl import_veneer_0003c0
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
    bl import_veneer_0003c8

@ File offset 0x2ae8.
.Lloc_002ae8:
    ldr r0, .Lloc_002c8c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003d0
    ldr r0, .Lloc_002ca0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002c84
    bl import_veneer_0003c8

@ File offset 0x2b10.
.Lloc_002b10:
    ldr r0, .Lloc_002ca4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002bbc
    ldr r0, .Lloc_002ca4
    bl import_veneer_0003c0
    cmp r0, #0
    nop {0}
    beq .Lloc_002bbc
    ldr r0, .Lloc_002ca8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002b94
    ldr r0, .Lloc_002ca8
    bl import_veneer_0003c0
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
    bl import_veneer_0003c8

@ File offset 0x2b94.
.Lloc_002b94:
    ldr r0, .Lloc_002cac
    ldr r1, .Lloc_002ca0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003d0
    ldr r0, .Lloc_002ccc
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002ca4
    bl import_veneer_0003c8

@ File offset 0x2bbc.
.Lloc_002bbc:
    ldr r0, .Lloc_002cd0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002c70
    ldr r0, .Lloc_002cd0
    bl import_veneer_0003c0
    cmp r0, #0
    nop {0}
    beq .Lloc_002c70
    ldr r0, .Lloc_002cd4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002c40
    ldr r0, .Lloc_002cd4
    bl import_veneer_0003c0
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
    bl import_veneer_0003c8

@ File offset 0x2c40.
.Lloc_002c40:
    ldr r0, .Lloc_002cd8
    ldr r1, .Lloc_002ccc
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003d0
    ldr r0, .Lloc_002d10
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_002cd0
    pop {r4, lr}
    b import_veneer_0003c8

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
    cpp_body join_festa_player_list_select_multi_initialize_scenegraph_at_002d14, 0x2c0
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
    bl import_veneer_0003c0
    cmp r0, #0
    beq .Lloc_002dd0
    ldr r0, .Lloc_002f48
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002da8
    ldr r0, .Lloc_002f48
    bl import_veneer_0003c0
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
    bl import_veneer_0003c8

@ File offset 0x2da8.
.Lloc_002da8:
    ldr r0, .Lloc_002f4c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003d0
    ldr r0, .Lloc_002f60
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002f44
    bl import_veneer_0003c8

@ File offset 0x2dd0.
.Lloc_002dd0:
    ldr r0, .Lloc_002f64
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002e7c
    ldr r0, .Lloc_002f64
    bl import_veneer_0003c0
    cmp r0, #0
    nop {0}
    beq .Lloc_002e7c
    ldr r0, .Lloc_002f68
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002e54
    ldr r0, .Lloc_002f68
    bl import_veneer_0003c0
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
    bl import_veneer_0003c8

@ File offset 0x2e54.
.Lloc_002e54:
    ldr r0, .Lloc_002f6c
    ldr r1, .Lloc_002f60
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003d0
    ldr r0, .Lloc_002f8c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002f64
    bl import_veneer_0003c8

@ File offset 0x2e7c.
.Lloc_002e7c:
    ldr r0, .Lloc_002f90
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002f30
    ldr r0, .Lloc_002f90
    bl import_veneer_0003c0
    cmp r0, #0
    nop {0}
    beq .Lloc_002f30
    ldr r0, .Lloc_002f94
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002f00
    ldr r0, .Lloc_002f94
    bl import_veneer_0003c0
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
    bl import_veneer_0003c8

@ File offset 0x2f00.
.Lloc_002f00:
    ldr r0, .Lloc_002f98
    ldr r1, .Lloc_002f8c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003d0
    ldr r0, .Lloc_002fd0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_002f90
    pop {r4, lr}
    b import_veneer_0003c8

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
.type sub_002fd4, %function
sub_002fd4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_multi_initialize_scenegraph_at_002fd4, 0x2c0
    .set .Lloc_003038, sub_002fd4 + 0x64
    .set .Lloc_003068, sub_002fd4 + 0x94
    .set .Lloc_003090, sub_002fd4 + 0xbc
    .set .Lloc_0030e4, sub_002fd4 + 0x110
    .set .Lloc_003114, sub_002fd4 + 0x140
    .set .Lloc_00313c, sub_002fd4 + 0x168
    .set .Lloc_003190, sub_002fd4 + 0x1bc
    .set .Lloc_0031c0, sub_002fd4 + 0x1ec
    .set .Lloc_0031f0, sub_002fd4 + 0x21c
    .set .Lliteral_0031f8, sub_002fd4 + 0x224
    .set .Lliteral_0031fc, sub_002fd4 + 0x228
    .set .Lloc_003200, sub_002fd4 + 0x22c
    .set .Lloc_003204, sub_002fd4 + 0x230
    .set .Lloc_003208, sub_002fd4 + 0x234
    .set .Lloc_00320c, sub_002fd4 + 0x238
    .set .Ldata_003210, sub_002fd4 + 0x23c
    .set .Lloc_003220, sub_002fd4 + 0x24c
    .set .Lloc_003224, sub_002fd4 + 0x250
    .set .Lloc_003228, sub_002fd4 + 0x254
    .set .Lloc_00322c, sub_002fd4 + 0x258
    .set .Ldata_003230, sub_002fd4 + 0x25c
    .set .Lloc_00324c, sub_002fd4 + 0x278
    .set .Lloc_003250, sub_002fd4 + 0x27c
    .set .Lloc_003254, sub_002fd4 + 0x280
    .set .Lloc_003258, sub_002fd4 + 0x284
    .set .Ldata_00325c, sub_002fd4 + 0x288
    .set .Lloc_003290, sub_002fd4 + 0x2bc
#else
    ldr r0, .Lloc_003200
    vldr s0, .Lliteral_0031f8
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_003204
    ldr r4, .Lliteral_0031fc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003090
    ldr r0, .Lloc_003204
    bl import_veneer_0003c0
    cmp r0, #0
    beq .Lloc_003090
    ldr r0, .Lloc_003208
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003068
    ldr r0, .Lloc_003208
    bl import_veneer_0003c0
    cmp r0, #0
    beq .Lloc_003068
    ldr r1, .Lloc_00320c
    add r0, pc, #472  @ .Ldata_003210
    str r4, [r1]

@ File offset 0x3038.
.Lloc_003038:
    ldr r2, [r1]
    ldr r3, .Lliteral_0031fc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003038
    ldr r0, .Lloc_003208
    bl import_veneer_0003c8

@ File offset 0x3068.
.Lloc_003068:
    ldr r0, .Lloc_00320c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003d0
    ldr r0, .Lloc_003220
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003204
    bl import_veneer_0003c8

@ File offset 0x3090.
.Lloc_003090:
    ldr r0, .Lloc_003224
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00313c
    ldr r0, .Lloc_003224
    bl import_veneer_0003c0
    cmp r0, #0
    nop {0}
    beq .Lloc_00313c
    ldr r0, .Lloc_003228
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003114
    ldr r0, .Lloc_003228
    bl import_veneer_0003c0
    cmp r0, #0
    nop {0}
    beq .Lloc_003114
    ldr r1, .Lloc_00322c
    add r0, pc, #332  @ .Ldata_003230
    str r4, [r1]

@ File offset 0x30e4.
.Lloc_0030e4:
    ldr r2, [r1]
    ldr r3, .Lliteral_0031fc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0030e4
    ldr r0, .Lloc_003228
    bl import_veneer_0003c8

@ File offset 0x3114.
.Lloc_003114:
    ldr r0, .Lloc_00322c
    ldr r1, .Lloc_003220
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003d0
    ldr r0, .Lloc_00324c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003224
    bl import_veneer_0003c8

@ File offset 0x313c.
.Lloc_00313c:
    ldr r0, .Lloc_003250
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0031f0
    ldr r0, .Lloc_003250
    bl import_veneer_0003c0
    cmp r0, #0
    nop {0}
    beq .Lloc_0031f0
    ldr r0, .Lloc_003254
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0031c0
    ldr r0, .Lloc_003254
    bl import_veneer_0003c0
    cmp r0, #0
    nop {0}
    beq .Lloc_0031c0
    ldr r1, .Lloc_003258
    add r0, pc, #204  @ .Ldata_00325c
    str r4, [r1]

@ File offset 0x3190.
.Lloc_003190:
    ldr r2, [r1]
    ldr r3, .Lliteral_0031fc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003190
    ldr r0, .Lloc_003254
    bl import_veneer_0003c8

@ File offset 0x31c0.
.Lloc_0031c0:
    ldr r0, .Lloc_003258
    ldr r1, .Lloc_00324c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003d0
    ldr r0, .Lloc_003290
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_003250
    pop {r4, lr}
    b import_veneer_0003c8

@ File offset 0x31f0.
.Lloc_0031f0:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x31f8.
.Lliteral_0031f8:
    .word 0x3f32b8c3

@ File offset 0x31fc.
.Lliteral_0031fc:
    .word 0x01000193

@ File offset 0x3200.
.Lloc_003200:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x3204.
.Lloc_003204:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x3208.
.Lloc_003208:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x320c.
.Lloc_00320c:
    .fill 0x4, 1, 0x00

@ File offset 0x3210.
.Ldata_003210:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x3220.
.Lloc_003220:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x3224.
.Lloc_003224:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x3228.
.Lloc_003228:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x322c.
.Lloc_00322c:
    .fill 0x4, 1, 0x00

@ File offset 0x3230.
.Ldata_003230:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x324c.
.Lloc_00324c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x3250.
.Lloc_003250:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x3254.
.Lloc_003254:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x3258.
.Lloc_003258:
    .fill 0x4, 1, 0x00

@ File offset 0x325c.
.Ldata_00325c:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x3290.
.Lloc_003290:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x3294.
.type sub_003294, %function
sub_003294:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_multi_initialize_scenegraph_at_003294, 0x2c0
    .set .Lloc_0032f8, sub_003294 + 0x64
    .set .Lloc_003328, sub_003294 + 0x94
    .set .Lloc_003350, sub_003294 + 0xbc
    .set .Lloc_0033a4, sub_003294 + 0x110
    .set .Lloc_0033d4, sub_003294 + 0x140
    .set .Lloc_0033fc, sub_003294 + 0x168
    .set .Lloc_003450, sub_003294 + 0x1bc
    .set .Lloc_003480, sub_003294 + 0x1ec
    .set .Lloc_0034b0, sub_003294 + 0x21c
    .set .Lliteral_0034b8, sub_003294 + 0x224
    .set .Lliteral_0034bc, sub_003294 + 0x228
    .set .Lloc_0034c0, sub_003294 + 0x22c
    .set .Lloc_0034c4, sub_003294 + 0x230
    .set .Lloc_0034c8, sub_003294 + 0x234
    .set .Lloc_0034cc, sub_003294 + 0x238
    .set .Ldata_0034d0, sub_003294 + 0x23c
    .set .Lloc_0034e0, sub_003294 + 0x24c
    .set .Lloc_0034e4, sub_003294 + 0x250
    .set .Lloc_0034e8, sub_003294 + 0x254
    .set .Lloc_0034ec, sub_003294 + 0x258
    .set .Ldata_0034f0, sub_003294 + 0x25c
    .set .Lloc_00350c, sub_003294 + 0x278
    .set .Lloc_003510, sub_003294 + 0x27c
    .set .Lloc_003514, sub_003294 + 0x280
    .set .Lloc_003518, sub_003294 + 0x284
    .set .Ldata_00351c, sub_003294 + 0x288
    .set .Lloc_003550, sub_003294 + 0x2bc
#else
    ldr r0, .Lloc_0034c0
    vldr s0, .Lliteral_0034b8
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0034c4
    ldr r4, .Lliteral_0034bc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003350
    ldr r0, .Lloc_0034c4
    bl import_veneer_0003c0
    cmp r0, #0
    beq .Lloc_003350
    ldr r0, .Lloc_0034c8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003328
    ldr r0, .Lloc_0034c8
    bl import_veneer_0003c0
    cmp r0, #0
    beq .Lloc_003328
    ldr r1, .Lloc_0034cc
    add r0, pc, #472  @ .Ldata_0034d0
    str r4, [r1]

@ File offset 0x32f8.
.Lloc_0032f8:
    ldr r2, [r1]
    ldr r3, .Lliteral_0034bc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0032f8
    ldr r0, .Lloc_0034c8
    bl import_veneer_0003c8

@ File offset 0x3328.
.Lloc_003328:
    ldr r0, .Lloc_0034cc
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003d0
    ldr r0, .Lloc_0034e0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0034c4
    bl import_veneer_0003c8

@ File offset 0x3350.
.Lloc_003350:
    ldr r0, .Lloc_0034e4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0033fc
    ldr r0, .Lloc_0034e4
    bl import_veneer_0003c0
    cmp r0, #0
    nop {0}
    beq .Lloc_0033fc
    ldr r0, .Lloc_0034e8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0033d4
    ldr r0, .Lloc_0034e8
    bl import_veneer_0003c0
    cmp r0, #0
    nop {0}
    beq .Lloc_0033d4
    ldr r1, .Lloc_0034ec
    add r0, pc, #332  @ .Ldata_0034f0
    str r4, [r1]

@ File offset 0x33a4.
.Lloc_0033a4:
    ldr r2, [r1]
    ldr r3, .Lliteral_0034bc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0033a4
    ldr r0, .Lloc_0034e8
    bl import_veneer_0003c8

@ File offset 0x33d4.
.Lloc_0033d4:
    ldr r0, .Lloc_0034ec
    ldr r1, .Lloc_0034e0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003d0
    ldr r0, .Lloc_00350c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0034e4
    bl import_veneer_0003c8

@ File offset 0x33fc.
.Lloc_0033fc:
    ldr r0, .Lloc_003510
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0034b0
    ldr r0, .Lloc_003510
    bl import_veneer_0003c0
    cmp r0, #0
    nop {0}
    beq .Lloc_0034b0
    ldr r0, .Lloc_003514
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003480
    ldr r0, .Lloc_003514
    bl import_veneer_0003c0
    cmp r0, #0
    nop {0}
    beq .Lloc_003480
    ldr r1, .Lloc_003518
    add r0, pc, #204  @ .Ldata_00351c
    str r4, [r1]

@ File offset 0x3450.
.Lloc_003450:
    ldr r2, [r1]
    ldr r3, .Lliteral_0034bc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003450
    ldr r0, .Lloc_003514
    bl import_veneer_0003c8

@ File offset 0x3480.
.Lloc_003480:
    ldr r0, .Lloc_003518
    ldr r1, .Lloc_00350c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003d0
    ldr r0, .Lloc_003550
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_003510
    pop {r4, lr}
    b import_veneer_0003c8

@ File offset 0x34b0.
.Lloc_0034b0:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x34b8.
.Lliteral_0034b8:
    .word 0x3f32b8c3

@ File offset 0x34bc.
.Lliteral_0034bc:
    .word 0x01000193

@ File offset 0x34c0.
.Lloc_0034c0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x34c4.
.Lloc_0034c4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x34c8.
.Lloc_0034c8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x34cc.
.Lloc_0034cc:
    .fill 0x4, 1, 0x00

@ File offset 0x34d0.
.Ldata_0034d0:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x34e0.
.Lloc_0034e0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x34e4.
.Lloc_0034e4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x34e8.
.Lloc_0034e8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x34ec.
.Lloc_0034ec:
    .fill 0x4, 1, 0x00

@ File offset 0x34f0.
.Ldata_0034f0:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x350c.
.Lloc_00350c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x3510.
.Lloc_003510:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x3514.
.Lloc_003514:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x3518.
.Lloc_003518:
    .fill 0x4, 1, 0x00

@ File offset 0x351c.
.Ldata_00351c:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x3550.
.Lloc_003550:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x3554.
.type sub_003554, %function
sub_003554:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_multi_initialize_scenegraph_at_003554, 0x2c0
    .set .Lloc_0035b8, sub_003554 + 0x64
    .set .Lloc_0035e8, sub_003554 + 0x94
    .set .Lloc_003610, sub_003554 + 0xbc
    .set .Lloc_003664, sub_003554 + 0x110
    .set .Lloc_003694, sub_003554 + 0x140
    .set .Lloc_0036bc, sub_003554 + 0x168
    .set .Lloc_003710, sub_003554 + 0x1bc
    .set .Lloc_003740, sub_003554 + 0x1ec
    .set .Lloc_003770, sub_003554 + 0x21c
    .set .Lliteral_003778, sub_003554 + 0x224
    .set .Lliteral_00377c, sub_003554 + 0x228
    .set .Lloc_003780, sub_003554 + 0x22c
    .set .Lloc_003784, sub_003554 + 0x230
    .set .Lloc_003788, sub_003554 + 0x234
    .set .Lloc_00378c, sub_003554 + 0x238
    .set .Ldata_003790, sub_003554 + 0x23c
    .set .Lloc_0037a0, sub_003554 + 0x24c
    .set .Lloc_0037a4, sub_003554 + 0x250
    .set .Lloc_0037a8, sub_003554 + 0x254
    .set .Lloc_0037ac, sub_003554 + 0x258
    .set .Ldata_0037b0, sub_003554 + 0x25c
    .set .Lloc_0037cc, sub_003554 + 0x278
    .set .Lloc_0037d0, sub_003554 + 0x27c
    .set .Lloc_0037d4, sub_003554 + 0x280
    .set .Lloc_0037d8, sub_003554 + 0x284
    .set .Ldata_0037dc, sub_003554 + 0x288
    .set .Lloc_003810, sub_003554 + 0x2bc
#else
    ldr r0, .Lloc_003780
    vldr s0, .Lliteral_003778
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_003784
    ldr r4, .Lliteral_00377c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003610
    ldr r0, .Lloc_003784
    bl import_veneer_0003c0
    cmp r0, #0
    beq .Lloc_003610
    ldr r0, .Lloc_003788
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0035e8
    ldr r0, .Lloc_003788
    bl import_veneer_0003c0
    cmp r0, #0
    beq .Lloc_0035e8
    ldr r1, .Lloc_00378c
    add r0, pc, #472  @ .Ldata_003790
    str r4, [r1]

@ File offset 0x35b8.
.Lloc_0035b8:
    ldr r2, [r1]
    ldr r3, .Lliteral_00377c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0035b8
    ldr r0, .Lloc_003788
    bl import_veneer_0003c8

@ File offset 0x35e8.
.Lloc_0035e8:
    ldr r0, .Lloc_00378c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003d0
    ldr r0, .Lloc_0037a0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003784
    bl import_veneer_0003c8

@ File offset 0x3610.
.Lloc_003610:
    ldr r0, .Lloc_0037a4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0036bc
    ldr r0, .Lloc_0037a4
    bl import_veneer_0003c0
    cmp r0, #0
    nop {0}
    beq .Lloc_0036bc
    ldr r0, .Lloc_0037a8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003694
    ldr r0, .Lloc_0037a8
    bl import_veneer_0003c0
    cmp r0, #0
    nop {0}
    beq .Lloc_003694
    ldr r1, .Lloc_0037ac
    add r0, pc, #332  @ .Ldata_0037b0
    str r4, [r1]

@ File offset 0x3664.
.Lloc_003664:
    ldr r2, [r1]
    ldr r3, .Lliteral_00377c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003664
    ldr r0, .Lloc_0037a8
    bl import_veneer_0003c8

@ File offset 0x3694.
.Lloc_003694:
    ldr r0, .Lloc_0037ac
    ldr r1, .Lloc_0037a0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003d0
    ldr r0, .Lloc_0037cc
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0037a4
    bl import_veneer_0003c8

@ File offset 0x36bc.
.Lloc_0036bc:
    ldr r0, .Lloc_0037d0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003770
    ldr r0, .Lloc_0037d0
    bl import_veneer_0003c0
    cmp r0, #0
    nop {0}
    beq .Lloc_003770
    ldr r0, .Lloc_0037d4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003740
    ldr r0, .Lloc_0037d4
    bl import_veneer_0003c0
    cmp r0, #0
    nop {0}
    beq .Lloc_003740
    ldr r1, .Lloc_0037d8
    add r0, pc, #204  @ .Ldata_0037dc
    str r4, [r1]

@ File offset 0x3710.
.Lloc_003710:
    ldr r2, [r1]
    ldr r3, .Lliteral_00377c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003710
    ldr r0, .Lloc_0037d4
    bl import_veneer_0003c8

@ File offset 0x3740.
.Lloc_003740:
    ldr r0, .Lloc_0037d8
    ldr r1, .Lloc_0037cc
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003d0
    ldr r0, .Lloc_003810
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0037d0
    pop {r4, lr}
    b import_veneer_0003c8

@ File offset 0x3770.
.Lloc_003770:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x3778.
.Lliteral_003778:
    .word 0x3f32b8c3

@ File offset 0x377c.
.Lliteral_00377c:
    .word 0x01000193

@ File offset 0x3780.
.Lloc_003780:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x3784.
.Lloc_003784:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x3788.
.Lloc_003788:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x378c.
.Lloc_00378c:
    .fill 0x4, 1, 0x00

@ File offset 0x3790.
.Ldata_003790:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x37a0.
.Lloc_0037a0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x37a4.
.Lloc_0037a4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x37a8.
.Lloc_0037a8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x37ac.
.Lloc_0037ac:
    .fill 0x4, 1, 0x00

@ File offset 0x37b0.
.Ldata_0037b0:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x37cc.
.Lloc_0037cc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x37d0.
.Lloc_0037d0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x37d4.
.Lloc_0037d4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x37d8.
.Lloc_0037d8:
    .fill 0x4, 1, 0x00

@ File offset 0x37dc.
.Ldata_0037dc:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x3810.
.Lloc_003810:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x3814.
.type sub_003814, %function
sub_003814:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_multi_initialize_scenegraph_at_003814, 0x2c0
    .set .Lloc_003878, sub_003814 + 0x64
    .set .Lloc_0038a8, sub_003814 + 0x94
    .set .Lloc_0038d0, sub_003814 + 0xbc
    .set .Lloc_003924, sub_003814 + 0x110
    .set .Lloc_003954, sub_003814 + 0x140
    .set .Lloc_00397c, sub_003814 + 0x168
    .set .Lloc_0039d0, sub_003814 + 0x1bc
    .set .Lloc_003a00, sub_003814 + 0x1ec
    .set .Lloc_003a30, sub_003814 + 0x21c
    .set .Lliteral_003a38, sub_003814 + 0x224
    .set .Lliteral_003a3c, sub_003814 + 0x228
    .set .Lloc_003a40, sub_003814 + 0x22c
    .set .Lloc_003a44, sub_003814 + 0x230
    .set .Lloc_003a48, sub_003814 + 0x234
    .set .Lloc_003a4c, sub_003814 + 0x238
    .set .Ldata_003a50, sub_003814 + 0x23c
    .set .Lloc_003a60, sub_003814 + 0x24c
    .set .Lloc_003a64, sub_003814 + 0x250
    .set .Lloc_003a68, sub_003814 + 0x254
    .set .Lloc_003a6c, sub_003814 + 0x258
    .set .Ldata_003a70, sub_003814 + 0x25c
    .set .Lloc_003a8c, sub_003814 + 0x278
    .set .Lloc_003a90, sub_003814 + 0x27c
    .set .Lloc_003a94, sub_003814 + 0x280
    .set .Lloc_003a98, sub_003814 + 0x284
    .set .Ldata_003a9c, sub_003814 + 0x288
    .set .Lloc_003ad0, sub_003814 + 0x2bc
#else
    ldr r0, .Lloc_003a40
    vldr s0, .Lliteral_003a38
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_003a44
    ldr r4, .Lliteral_003a3c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0038d0
    ldr r0, .Lloc_003a44
    bl import_veneer_0003c0
    cmp r0, #0
    beq .Lloc_0038d0
    ldr r0, .Lloc_003a48
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0038a8
    ldr r0, .Lloc_003a48
    bl import_veneer_0003c0
    cmp r0, #0
    beq .Lloc_0038a8
    ldr r1, .Lloc_003a4c
    add r0, pc, #472  @ .Ldata_003a50
    str r4, [r1]

@ File offset 0x3878.
.Lloc_003878:
    ldr r2, [r1]
    ldr r3, .Lliteral_003a3c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003878
    ldr r0, .Lloc_003a48
    bl import_veneer_0003c8

@ File offset 0x38a8.
.Lloc_0038a8:
    ldr r0, .Lloc_003a4c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003d0
    ldr r0, .Lloc_003a60
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003a44
    bl import_veneer_0003c8

@ File offset 0x38d0.
.Lloc_0038d0:
    ldr r0, .Lloc_003a64
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00397c
    ldr r0, .Lloc_003a64
    bl import_veneer_0003c0
    cmp r0, #0
    nop {0}
    beq .Lloc_00397c
    ldr r0, .Lloc_003a68
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003954
    ldr r0, .Lloc_003a68
    bl import_veneer_0003c0
    cmp r0, #0
    nop {0}
    beq .Lloc_003954
    ldr r1, .Lloc_003a6c
    add r0, pc, #332  @ .Ldata_003a70
    str r4, [r1]

@ File offset 0x3924.
.Lloc_003924:
    ldr r2, [r1]
    ldr r3, .Lliteral_003a3c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003924
    ldr r0, .Lloc_003a68
    bl import_veneer_0003c8

@ File offset 0x3954.
.Lloc_003954:
    ldr r0, .Lloc_003a6c
    ldr r1, .Lloc_003a60
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003d0
    ldr r0, .Lloc_003a8c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003a64
    bl import_veneer_0003c8

@ File offset 0x397c.
.Lloc_00397c:
    ldr r0, .Lloc_003a90
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003a30
    ldr r0, .Lloc_003a90
    bl import_veneer_0003c0
    cmp r0, #0
    nop {0}
    beq .Lloc_003a30
    ldr r0, .Lloc_003a94
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003a00
    ldr r0, .Lloc_003a94
    bl import_veneer_0003c0
    cmp r0, #0
    nop {0}
    beq .Lloc_003a00
    ldr r1, .Lloc_003a98
    add r0, pc, #204  @ .Ldata_003a9c
    str r4, [r1]

@ File offset 0x39d0.
.Lloc_0039d0:
    ldr r2, [r1]
    ldr r3, .Lliteral_003a3c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0039d0
    ldr r0, .Lloc_003a94
    bl import_veneer_0003c8

@ File offset 0x3a00.
.Lloc_003a00:
    ldr r0, .Lloc_003a98
    ldr r1, .Lloc_003a8c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003d0
    ldr r0, .Lloc_003ad0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_003a90
    pop {r4, lr}
    b import_veneer_0003c8

@ File offset 0x3a30.
.Lloc_003a30:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x3a38.
.Lliteral_003a38:
    .word 0x3f32b8c3

@ File offset 0x3a3c.
.Lliteral_003a3c:
    .word 0x01000193

@ File offset 0x3a40.
.Lloc_003a40:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x3a44.
.Lloc_003a44:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x3a48.
.Lloc_003a48:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x3a4c.
.Lloc_003a4c:
    .fill 0x4, 1, 0x00

@ File offset 0x3a50.
.Ldata_003a50:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x3a60.
.Lloc_003a60:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x3a64.
.Lloc_003a64:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x3a68.
.Lloc_003a68:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x3a6c.
.Lloc_003a6c:
    .fill 0x4, 1, 0x00

@ File offset 0x3a70.
.Ldata_003a70:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x3a8c.
.Lloc_003a8c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x3a90.
.Lloc_003a90:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x3a94.
.Lloc_003a94:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x3a98.
.Lloc_003a98:
    .fill 0x4, 1, 0x00

@ File offset 0x3a9c.
.Ldata_003a9c:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x3ad0.
.Lloc_003ad0:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x3ad4.
.type sub_003ad4, %function
sub_003ad4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_multi_initialize_scenegraph_at_003ad4, 0x2c0
    .set .Lloc_003b38, sub_003ad4 + 0x64
    .set .Lloc_003b68, sub_003ad4 + 0x94
    .set .Lloc_003b90, sub_003ad4 + 0xbc
    .set .Lloc_003be4, sub_003ad4 + 0x110
    .set .Lloc_003c14, sub_003ad4 + 0x140
    .set .Lloc_003c3c, sub_003ad4 + 0x168
    .set .Lloc_003c90, sub_003ad4 + 0x1bc
    .set .Lloc_003cc0, sub_003ad4 + 0x1ec
    .set .Lloc_003cf0, sub_003ad4 + 0x21c
    .set .Lliteral_003cf8, sub_003ad4 + 0x224
    .set .Lliteral_003cfc, sub_003ad4 + 0x228
    .set .Lloc_003d00, sub_003ad4 + 0x22c
    .set .Lloc_003d04, sub_003ad4 + 0x230
    .set .Lloc_003d08, sub_003ad4 + 0x234
    .set .Lloc_003d0c, sub_003ad4 + 0x238
    .set .Ldata_003d10, sub_003ad4 + 0x23c
    .set .Lloc_003d20, sub_003ad4 + 0x24c
    .set .Lloc_003d24, sub_003ad4 + 0x250
    .set .Lloc_003d28, sub_003ad4 + 0x254
    .set .Lloc_003d2c, sub_003ad4 + 0x258
    .set .Ldata_003d30, sub_003ad4 + 0x25c
    .set .Lloc_003d4c, sub_003ad4 + 0x278
    .set .Lloc_003d50, sub_003ad4 + 0x27c
    .set .Lloc_003d54, sub_003ad4 + 0x280
    .set .Lloc_003d58, sub_003ad4 + 0x284
    .set .Ldata_003d5c, sub_003ad4 + 0x288
    .set .Lloc_003d90, sub_003ad4 + 0x2bc
#else
    ldr r0, .Lloc_003d00
    vldr s0, .Lliteral_003cf8
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_003d04
    ldr r4, .Lliteral_003cfc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003b90
    ldr r0, .Lloc_003d04
    bl import_veneer_0003c0
    cmp r0, #0
    beq .Lloc_003b90
    ldr r0, .Lloc_003d08
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003b68
    ldr r0, .Lloc_003d08
    bl import_veneer_0003c0
    cmp r0, #0
    beq .Lloc_003b68
    ldr r1, .Lloc_003d0c
    add r0, pc, #472  @ .Ldata_003d10
    str r4, [r1]

@ File offset 0x3b38.
.Lloc_003b38:
    ldr r2, [r1]
    ldr r3, .Lliteral_003cfc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003b38
    ldr r0, .Lloc_003d08
    bl import_veneer_0003c8

@ File offset 0x3b68.
.Lloc_003b68:
    ldr r0, .Lloc_003d0c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003d0
    ldr r0, .Lloc_003d20
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003d04
    bl import_veneer_0003c8

@ File offset 0x3b90.
.Lloc_003b90:
    ldr r0, .Lloc_003d24
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003c3c
    ldr r0, .Lloc_003d24
    bl import_veneer_0003c0
    cmp r0, #0
    nop {0}
    beq .Lloc_003c3c
    ldr r0, .Lloc_003d28
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003c14
    ldr r0, .Lloc_003d28
    bl import_veneer_0003c0
    cmp r0, #0
    nop {0}
    beq .Lloc_003c14
    ldr r1, .Lloc_003d2c
    add r0, pc, #332  @ .Ldata_003d30
    str r4, [r1]

@ File offset 0x3be4.
.Lloc_003be4:
    ldr r2, [r1]
    ldr r3, .Lliteral_003cfc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003be4
    ldr r0, .Lloc_003d28
    bl import_veneer_0003c8

@ File offset 0x3c14.
.Lloc_003c14:
    ldr r0, .Lloc_003d2c
    ldr r1, .Lloc_003d20
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003d0
    ldr r0, .Lloc_003d4c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003d24
    bl import_veneer_0003c8

@ File offset 0x3c3c.
.Lloc_003c3c:
    ldr r0, .Lloc_003d50
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003cf0
    ldr r0, .Lloc_003d50
    bl import_veneer_0003c0
    cmp r0, #0
    nop {0}
    beq .Lloc_003cf0
    ldr r0, .Lloc_003d54
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003cc0
    ldr r0, .Lloc_003d54
    bl import_veneer_0003c0
    cmp r0, #0
    nop {0}
    beq .Lloc_003cc0
    ldr r1, .Lloc_003d58
    add r0, pc, #204  @ .Ldata_003d5c
    str r4, [r1]

@ File offset 0x3c90.
.Lloc_003c90:
    ldr r2, [r1]
    ldr r3, .Lliteral_003cfc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003c90
    ldr r0, .Lloc_003d54
    bl import_veneer_0003c8

@ File offset 0x3cc0.
.Lloc_003cc0:
    ldr r0, .Lloc_003d58
    ldr r1, .Lloc_003d4c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003d0
    ldr r0, .Lloc_003d90
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_003d50
    pop {r4, lr}
    b import_veneer_0003c8

@ File offset 0x3cf0.
.Lloc_003cf0:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x3cf8.
.Lliteral_003cf8:
    .word 0x3f32b8c3

@ File offset 0x3cfc.
.Lliteral_003cfc:
    .word 0x01000193

@ File offset 0x3d00.
.Lloc_003d00:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x3d04.
.Lloc_003d04:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x3d08.
.Lloc_003d08:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x3d0c.
.Lloc_003d0c:
    .fill 0x4, 1, 0x00

@ File offset 0x3d10.
.Ldata_003d10:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x3d20.
.Lloc_003d20:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x3d24.
.Lloc_003d24:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x3d28.
.Lloc_003d28:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x3d2c.
.Lloc_003d2c:
    .fill 0x4, 1, 0x00

@ File offset 0x3d30.
.Ldata_003d30:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x3d4c.
.Lloc_003d4c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x3d50.
.Lloc_003d50:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x3d54.
.Lloc_003d54:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x3d58.
.Lloc_003d58:
    .fill 0x4, 1, 0x00

@ File offset 0x3d5c.
.Ldata_003d5c:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x3d90.
.Lloc_003d90:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x3d94.
.type sub_003d94, %function
sub_003d94:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_select_multi_initialize_scenegraph_at_003d94, 0x2c0
    .set .Lloc_003df8, sub_003d94 + 0x64
    .set .Lloc_003e28, sub_003d94 + 0x94
    .set .Lloc_003e50, sub_003d94 + 0xbc
    .set .Lloc_003ea4, sub_003d94 + 0x110
    .set .Lloc_003ed4, sub_003d94 + 0x140
    .set .Lloc_003efc, sub_003d94 + 0x168
    .set .Lloc_003f50, sub_003d94 + 0x1bc
    .set .Lloc_003f80, sub_003d94 + 0x1ec
    .set .Lloc_003fb0, sub_003d94 + 0x21c
    .set .Lliteral_003fb8, sub_003d94 + 0x224
    .set .Lliteral_003fbc, sub_003d94 + 0x228
    .set .Lloc_003fc0, sub_003d94 + 0x22c
    .set .Lloc_003fc4, sub_003d94 + 0x230
    .set .Lloc_003fc8, sub_003d94 + 0x234
    .set .Lloc_003fcc, sub_003d94 + 0x238
    .set .Ldata_003fd0, sub_003d94 + 0x23c
    .set .Lloc_003fe0, sub_003d94 + 0x24c
    .set .Lloc_003fe4, sub_003d94 + 0x250
    .set .Lloc_003fe8, sub_003d94 + 0x254
    .set .Lloc_003fec, sub_003d94 + 0x258
    .set .Ldata_003ff0, sub_003d94 + 0x25c
    .set .Lloc_00400c, sub_003d94 + 0x278
    .set .Lloc_004010, sub_003d94 + 0x27c
    .set .Lloc_004014, sub_003d94 + 0x280
    .set .Lloc_004018, sub_003d94 + 0x284
    .set .Ldata_00401c, sub_003d94 + 0x288
    .set .Lloc_004050, sub_003d94 + 0x2bc
#else
    ldr r0, .Lloc_003fc0
    vldr s0, .Lliteral_003fb8
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_003fc4
    ldr r4, .Lliteral_003fbc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003e50
    ldr r0, .Lloc_003fc4
    bl import_veneer_0003c0
    cmp r0, #0
    beq .Lloc_003e50
    ldr r0, .Lloc_003fc8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003e28
    ldr r0, .Lloc_003fc8
    bl import_veneer_0003c0
    cmp r0, #0
    beq .Lloc_003e28
    ldr r1, .Lloc_003fcc
    add r0, pc, #472  @ .Ldata_003fd0
    str r4, [r1]

@ File offset 0x3df8.
.Lloc_003df8:
    ldr r2, [r1]
    ldr r3, .Lliteral_003fbc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003df8
    ldr r0, .Lloc_003fc8
    bl import_veneer_0003c8

@ File offset 0x3e28.
.Lloc_003e28:
    ldr r0, .Lloc_003fcc
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003d0
    ldr r0, .Lloc_003fe0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003fc4
    bl import_veneer_0003c8

@ File offset 0x3e50.
.Lloc_003e50:
    ldr r0, .Lloc_003fe4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003efc
    ldr r0, .Lloc_003fe4
    bl import_veneer_0003c0
    cmp r0, #0
    nop {0}
    beq .Lloc_003efc
    ldr r0, .Lloc_003fe8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003ed4
    ldr r0, .Lloc_003fe8
    bl import_veneer_0003c0
    cmp r0, #0
    nop {0}
    beq .Lloc_003ed4
    ldr r1, .Lloc_003fec
    add r0, pc, #332  @ .Ldata_003ff0
    str r4, [r1]

@ File offset 0x3ea4.
.Lloc_003ea4:
    ldr r2, [r1]
    ldr r3, .Lliteral_003fbc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003ea4
    ldr r0, .Lloc_003fe8
    bl import_veneer_0003c8

@ File offset 0x3ed4.
.Lloc_003ed4:
    ldr r0, .Lloc_003fec
    ldr r1, .Lloc_003fe0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003d0
    ldr r0, .Lloc_00400c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003fe4
    bl import_veneer_0003c8

@ File offset 0x3efc.
.Lloc_003efc:
    ldr r0, .Lloc_004010
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003fb0
    ldr r0, .Lloc_004010
    bl import_veneer_0003c0
    cmp r0, #0
    nop {0}
    beq .Lloc_003fb0
    ldr r0, .Lloc_004014
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003f80
    ldr r0, .Lloc_004014
    bl import_veneer_0003c0
    cmp r0, #0
    nop {0}
    beq .Lloc_003f80
    ldr r1, .Lloc_004018
    add r0, pc, #204  @ .Ldata_00401c
    str r4, [r1]

@ File offset 0x3f50.
.Lloc_003f50:
    ldr r2, [r1]
    ldr r3, .Lliteral_003fbc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003f50
    ldr r0, .Lloc_004014
    bl import_veneer_0003c8

@ File offset 0x3f80.
.Lloc_003f80:
    ldr r0, .Lloc_004018
    ldr r1, .Lloc_00400c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003d0
    ldr r0, .Lloc_004050
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_004010
    pop {r4, lr}
    b import_veneer_0003c8

@ File offset 0x3fb0.
.Lloc_003fb0:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x3fb8.
.Lliteral_003fb8:
    .word 0x3f32b8c3

@ File offset 0x3fbc.
.Lliteral_003fbc:
    .word 0x01000193

@ File offset 0x3fc0.
.Lloc_003fc0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x3fc4.
.Lloc_003fc4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x3fc8.
.Lloc_003fc8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x3fcc.
.Lloc_003fcc:
    .fill 0x4, 1, 0x00

@ File offset 0x3fd0.
.Ldata_003fd0:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x3fe0.
.Lloc_003fe0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x3fe4.
.Lloc_003fe4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x3fe8.
.Lloc_003fe8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x3fec.
.Lloc_003fec:
    .fill 0x4, 1, 0x00

@ File offset 0x3ff0.
.Ldata_003ff0:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x400c.
.Lloc_00400c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x4010.
.Lloc_004010:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x4014.
.Lloc_004014:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x4018.
.Lloc_004018:
    .fill 0x4, 1, 0x00

@ File offset 0x401c.
.Ldata_00401c:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x4050.
.Lloc_004050:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x4054.
#include "control_object.inc"

@ File offset 0x4100.
.type sub_004100, %function
sub_004100:
    push {r4, lr}
    mov r4, #0
    str r4, [r0]
    str r4, [r0, #4]!
    add r0, r0, #4
    bl import_veneer_0002a8
    sub r0, r0, #8
    strb r4, [r0, #720]
    pop {r4, pc}

@ File offset 0x4124.
.Lloc_004124:
    .fill 0x4, 1, 0x00

@ File offset 0x4128.
.Lloc_004128:
    .fill 0x4, 1, 0x00

@ File offset 0x412c.
.Lloc_00412c:
    .fill 0x4, 1, 0x00

@ File offset 0x4130.
.Lloc_004130:
    .fill 0x4, 1, 0x00

@ File offset 0x4134.
.Lloc_004134:
    .fill 0x4, 1, 0x00

@ File offset 0x4138.
.Lloc_004138:
    .fill 0x4, 1, 0x00

@ File offset 0x413c.
.Lloc_00413c:
    .fill 0x4, 1, 0x00

@ File offset 0x4140.
.Lloc_004140:
    .fill 0x4, 1, 0x00

@ File offset 0x4144.
.Lloc_004144:
    .fill 0x4, 1, 0x00

@ File offset 0x4148.
.Lloc_004148:
    .fill 0x4, 1, 0x00

@ File offset 0x414c.
text_end:
    .fill 0xeb4, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
@ File offset 0x5000.
rodata_start:
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBaseE (VA 0x005f98b4)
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
    .word 0x30337070, 0x6e696f4a, 0x74736546, 0x616c5061
    .word 0x4c726579, 0x53747369, 0x63656c65, 0x6c754d74
    .word 0x34336974, 0x6e696f4a, 0x74736546, 0x616c5061
    .word 0x4c726579, 0x53747369, 0x63656c65, 0x6c754d74
    .word 0x72506974, 0x0045636f, 0x654e364e, 0x70704174
    .word 0x6f4a3033, 0x65466e69, 0x50617473, 0x6579616c
    .word 0x73694c72, 0x6c655374, 0x4d746365, 0x69746c75
    .word 0x65695634, 0x4a393377, 0x466e696f, 0x61747365
    .word 0x79616c50, 0x694c7265, 0x65537473, 0x7463656c
    .word 0x746c754d, 0x776f4c69, 0x69567265, 0x00457765
    .word 0x654e364e, 0x70704174, 0x6f4a3033, 0x65466e69
    .word 0x50617473, 0x6579616c, 0x73694c72, 0x6c655374
    .word 0x4d746365, 0x69746c75, 0x61724635, 0x3533656d
    .word 0x6e696f4a, 0x74736546, 0x616c5061, 0x4c726579
    .word 0x53747369, 0x63656c65, 0x6c754d74, 0x72466974
    .word 0x45656d61, 0x4e364e00, 0x70417465, 0x4a303370
    .word 0x466e696f, 0x61747365, 0x79616c50, 0x694c7265
    .word 0x65537473, 0x7463656c, 0x746c754d, 0x72463569
    .word 0x33656d61, 0x696f4a39, 0x7365466e, 0x6c506174
    .word 0x72657961, 0x7473694c, 0x656c6553, 0x754d7463
    .word 0x4669746c, 0x656d6172, 0x65736142, 0x364e0045
    .word 0x4174654e, 0x30337070, 0x6e696f4a, 0x74736546
    .word 0x616c5061, 0x4c726579, 0x53747369, 0x63656c65
    .word 0x6c754d74, 0x53366974, 0x65747379, 0x4a34336d
    .word 0x466e696f, 0x61747365, 0x79616c50, 0x694c7265
    .word 0x65537473, 0x7463656c, 0x746c754d, 0x726f5769
    .word 0x4e00456b, 0x74654e36, 0x33707041, 0x696f4a30
    .word 0x7365466e, 0x6c506174, 0x72657961, 0x7473694c
    .word 0x656c6553, 0x754d7463, 0x3669746c, 0x74737953
    .word 0x37336d65, 0x6e696f4a, 0x74736546, 0x616c5061
    .word 0x4c726579, 0x53747369, 0x63656c65, 0x6c754d74
    .word 0x75426974, 0x65646c69, 0x4e004572, 0x74654e36
    .word 0x33707041, 0x696f4a30, 0x7365466e, 0x6c506174
    .word 0x72657961, 0x7473694c, 0x656c6553, 0x754d7463
    .word 0x3669746c, 0x74737953, 0x38336d65, 0x6e696f4a
    .word 0x74736546, 0x616c5061, 0x4c726579, 0x53747369
    .word 0x63656c65, 0x6c754d74, 0x69566974, 0x694c7765
    .word 0x00457473, 0x654e364e, 0x70704174, 0x6f4a3033
    .word 0x65466e69, 0x50617473, 0x6579616c, 0x73694c72
    .word 0x6c655374, 0x4d746365, 0x69746c75, 0x73795336
    .word 0x346d6574, 0x696f4a31, 0x7365466e, 0x6c506174
    .word 0x72657961, 0x7473694c, 0x656c6553, 0x754d7463
    .word 0x5669746c, 0x4f776569, 0x63656a62, 0x00457374
    .word 0x654e364e, 0x70704174, 0x6f4a3033, 0x65466e69
    .word 0x50617473, 0x6579616c, 0x73694c72, 0x6c655374
    .word 0x4d746365, 0x69746c75, 0x73795336, 0x346d6574
    .word 0x696f4a32, 0x7365466e, 0x6c506174, 0x72657961
    .word 0x7473694c, 0x656c6553, 0x754d7463, 0x4669746c
    .word 0x656d6172, 0x74636146, 0x4579726f, 0x4e364e00
    .word 0x70417465, 0x4a303370, 0x466e696f, 0x61747365
    .word 0x79616c50, 0x694c7265, 0x65537473, 0x7463656c
    .word 0x746c754d, 0x79533669, 0x6d657473, 0x6f4a3334
    .word 0x65466e69, 0x50617473, 0x6579616c, 0x73694c72
    .word 0x6c655374, 0x4d746365, 0x69746c75, 0x6d617246
    .word 0x69775365, 0x65686374, 0x4e004572, 0x74654e36
    .word 0x33707041, 0x696f4a30, 0x7365466e, 0x6c506174
    .word 0x72657961, 0x7473694c, 0x656c6553, 0x754d7463
    .word 0x3669746c, 0x74737953, 0x37346d65, 0x6e696f4a
    .word 0x74736546, 0x616c5061, 0x4c726579, 0x53747369
    .word 0x63656c65, 0x6c754d74, 0x70416974, 0x63696c70
    .word 0x6f697461, 0x7379536e, 0x456d6574, 0x4e364e00
    .word 0x70417465, 0x4a303370, 0x466e696f, 0x61747365
    .word 0x79616c50, 0x694c7265, 0x65537473, 0x7463656c
    .word 0x746c754d, 0x79533669, 0x6d657473, 0x6f4a3834
    .word 0x65466e69, 0x50617473, 0x6579616c, 0x73694c72
    .word 0x6c655374, 0x4d746365, 0x69746c75, 0x77656956
    .word 0x74737953, 0x63416d65, 0x73736563, 0x0045726f
    .word 0x654e394e, 0x70704174, 0x3162694c, 0x696f4a31
    .word 0x7365466e, 0x49556174, 0x6f4a3034, 0x65466e69
    .word 0x50617473, 0x6579616c, 0x73694c72, 0x776f4c74
    .word 0x69567265, 0x61427765, 0x694c6573, 0x6e657473
    .word 0x00457265, 0x654e394e, 0x70704174, 0x3162694c
    .word 0x696f4a31, 0x7365466e, 0x49556174, 0x6f4a3234
    .word 0x65466e69, 0x50617473, 0x6579616c, 0x73694c72
    .word 0x6c655374, 0x4c746365, 0x7265776f, 0x77656956
    .word 0x7473694c, 0x72656e65, 0x394e0045, 0x4174654e
    .word 0x694c7070, 0x4a313162, 0x466e696f, 0x61747365
    .word 0x37344955, 0x6e696f4a, 0x74736546, 0x616c5061
    .word 0x4c726579, 0x4d747369, 0x61737365, 0x654d6567
    .word 0x6f4c756e, 0x56726577, 0x4c776569, 0x65747369
    .word 0x4572656e, 0x4e394e00, 0x70417465, 0x62694c70
    .word 0x31495532, 0x74654e35, 0x45707041, 0x7974706d
    .word 0x77656956, 0x394e0045, 0x4174654e, 0x694c7070
    .word 0x79533662, 0x6d657473, 0x654e3232, 0x70704174
    .word 0x77656956, 0x7473694c, 0x72656e65, 0x65736142
    .word 0x394e0045, 0x4174654e, 0x694c7070, 0x79533662
    .word 0x6d657473, 0x41493432, 0x696c7070, 0x69746163
    .word 0x72466e6f, 0x46656d61, 0x6f746361, 0x00457972
    .word 0x654e394e, 0x70704174, 0x3662694c, 0x74737953
    .word 0x35326d65, 0x70704149, 0x6163696c, 0x6e6f6974
    .word 0x6d617246, 0x69775365, 0x65686374, 0x4e004572
    .word 0x74654e39, 0x4c707041, 0x53366269, 0x65747379
    .word 0x4935326d, 0x6c707041, 0x74616369, 0x536e6f69
    .word 0x65747379, 0x6975426d, 0x7265646c, 0x394e0045
    .word 0x4174654e, 0x694c7070, 0x6f4a3962, 0x65466e69
    .word 0x32617473, 0x696f4a35, 0x7365466e, 0x65506174
    .word 0x6e6f7372, 0x694c6c61, 0x6e657473, 0x00457265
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
    .fill 0xc, 1, 0x00

@ Import _ZN3app2ui11UIResponder28CallbackFuncOnButtonSelectedEj (VA 0x002e6f24 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN3app2ui11UIResponder31CallbackFuncOnButtonLongPressedEj (VA 0x002e6f5c ARM)
    .fill 0x8, 1, 0x00

@ Import _ZN3app2ui11UIResponder39CallbackFuncOnButtonSelectedBeforeAnimeEj (VA 0x002e6fc0 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN3app2ui11UIResponder32CallBackFuncOnButtonTouchTriggerEj (VA 0x002e6f94 ARM)
    .fill 0x10, 1, 0x00

@ Import _ZNK3app2ui11UIResponder17IsButtonAnimationEv (VA 0x0048d354 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase10OnAddChildEv (VA 0x0045424c ARM)
    .fill 0x8, 1, 0x00

@ Import _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase13OnRemoveChildEv (VA 0x00454818 ARM)
    .fill 0x8, 1, 0x00

@ Import _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase6UpdateEv (VA 0x00455224 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x00455220 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN3app2ui6UIView10SetVisibleEb (VA 0x002e738c ARM)
    .fill 0x4, 1, 0x00

@ Import _ZNK3app2ui6UIView9IsVisibleEv (VA 0x0048d460 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZNK9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase9IsDrawingEv (VA 0x004aa54c ARM)
    .fill 0x8, 1, 0x00

@ Import _ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii (VA 0x002e73a8 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN3app2ui6UIView13DoInputActionEv (VA 0x002e74cc ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System22NetApplicationViewBase17Create2DOneLayoutEPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj (VA 0x00460f50 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase17OnLayoutPaneEventEj (VA 0x00454be8 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase11OnKeyActionEPN4gfl22ui6ButtonEPNS3_12VectorDeviceES7_ (VA 0x004544f0 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase19CallBack_CursorMoveEPvPKN3app4tool8PaneList9PANE_DATAEjj (VA 0x0045506c ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase18CallBack_CursorOffEPvPKN3app4tool8PaneList9PANE_DATAEjj (VA 0x00454ec4 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase18CallBack_ListWriteEPvPKN3app4tool8PaneList9PANE_DATAEjj (VA 0x00454ec8 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase19CallBack_ItemChangeEPvjj (VA 0x0045509c ARM)
    .fill 0x8, 1, 0x00
    .word 0xffffff3c, 0x00000000, 0x00000000, 0x00000000

@ Import _ZThn196_N9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase17OnLayoutPaneEventEj (VA 0x00454be0 ARM)
    .fill 0x10, 1, 0x00

@ Import _ZThn196_N9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase11OnKeyActionEPN4gfl22ui6ButtonEPNS3_12VectorDeviceES7_ (VA 0x004aed28 ARM)
    .fill 0x4, 1, 0x00
    .word 0xffffff38, 0x00000000

@ Import _ZThn200_N9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase19CallBack_CursorMoveEPvPKN3app4tool8PaneList9PANE_DATAEjj (VA 0x004af4f8 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZThn200_N9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase18CallBack_CursorOffEPvPKN3app4tool8PaneList9PANE_DATAEjj (VA 0x004af348 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZThn200_N9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase18CallBack_ListWriteEPvPKN3app4tool8PaneList9PANE_DATAEjj (VA 0x004af34c ARM)
    .fill 0x4, 1, 0x00

@ Import _ZThn200_N9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase19CallBack_ItemChangeEPvjj (VA 0x004af52c ARM)
    .fill 0x4, 1, 0x00
    .word 0xffffff34, 0x00000000, 0x00000000, 0x00000000
    .fill 0x10, 1, 0x00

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
    .fill 0x564, 1, 0x00

@ File offset 0x6000.
code_range_end:
module_name:
    .asciz "JoinFestaPlayerListSelectMulti"

@ File offset 0x601f.
module_name_end:
    .byte 0x00

@ File offset 0x6020.
segments:
    .word 0x000180, 0x3fcc, 0  @ segment 0
    .word 0x005000, 0xaa0, 1  @ segment 1
    .word 0x00a3cc, 0x68, 2  @ segment 2
    .word 0x000000, 0x0, 0  @ segment 3
    .word 0x000000, 0x0, 0  @ segment 4

@ File offset 0x605c.
segments_end:
named_exports:
    .word 0x006074, ((nnroControlObject_ - text_start) << 4)  @ nnroControlObject_

@ File offset 0x6064.
named_exports_end:
export_tree:
    .word 0x0001ffff, 0x00000000, 0x80000000, 0x00008001

@ File offset 0x6074.
export_strings:
export_tree_end:
    .asciz "nnroControlObject_"

@ File offset 0x6087.
export_strings_end:
    .byte 0x00

@ File offset 0x6088.
import_patches:
    cro_patch ((.Lloc_0002fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00007381, 2, 0, 0, 0, 0x0
    cro_patch 0x000073c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00007481, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00018c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002704 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0029c4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002c84 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002f44 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003204 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0034c4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003784 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003a44 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003d04 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003fc4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002724 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0029e4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002ca4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002f64 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003224 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0034e4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0037a4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003a64 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003d24 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003fe4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002750 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002a10 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002cd0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002f90 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003250 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003510 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0037d0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003a90 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003d50 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004010 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002708 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0029c8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002c88 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002f48 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003208 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0034c8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003788 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003a48 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003d08 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003fc8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002728 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0029e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002ca8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002f68 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003228 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0034e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0037a8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003a68 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003d28 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003fe8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002754 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002a14 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002cd4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002f94 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003254 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003514 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0037d4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003a94 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003d54 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004014 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00021c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000a641, 2, 1, 0, 0, 0x0
    cro_patch 0x00007841, 2, 0, 0, 0, 0x0
    cro_patch 0x0000a481, 2, 1, 0, 0, 0x0
    cro_patch 0x00007881, 2, 0, 0, 0, 0x0
    cro_patch 0x0000a4c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00007941, 2, 0, 0, 0, 0x0
    cro_patch 0x0000a581, 2, 1, 0, 0, 0x0
    cro_patch 0x00007901, 2, 0, 0, 0, 0x0
    cro_patch 0x0000a541, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00038c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00007c01, 2, 0, 0, 0, 0x0
    cro_patch 0x0000a841, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000314 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00007d01, 2, 0, 0, 0, 0x0
    cro_patch 0x0000a941, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00039c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00007d41, 2, 0, 0, 0, 0x0
    cro_patch 0x0000a981, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000304 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000384 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000a7c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00030c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000344 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002720 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0029e0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002ca0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002f60 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003220 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0034e0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0037a0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003a60 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003d20 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003fe0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00274c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002a0c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002ccc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002f8c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00324c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00350c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0037cc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003a8c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003d4c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00400c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002790 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002a50 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002d10 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002fd0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003290 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003550 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003810 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003ad0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003d90 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004050 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000224 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000184 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00020c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000364 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00007781, 2, 1, 0, 0, 0x0
    cro_patch 0x00007741, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000214 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000194 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00026c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000204 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000274 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000334 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000324 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00029c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000294 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000264 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00023c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00025c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00032c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00007a81, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00028c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000284 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00007e01, 2, 1, 0, 0, 0x0
    cro_patch 0x00007b01, 2, 1, 0, 0, 0x0
    cro_patch 0x00007dc1, 2, 1, 0, 0, 0x0
    cro_patch 0x00007e81, 2, 1, 0, 0, 0x0
    cro_patch 0x00007ec1, 2, 1, 0, 0, 0x0
    cro_patch 0x00007e41, 2, 1, 0, 0, 0x0
    cro_patch 0x00007f01, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00027c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00007bc1, 2, 1, 0, 0, 0x0
    cro_patch 0x00007b81, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000254 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00024c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00033c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00008581, 2, 0, 0, 0, 0x0
    cro_patch 0x00008c41, 2, 1, 0, 0, 0x0
    cro_patch 0x00008601, 2, 0, 0, 0, 0x0
    cro_patch 0x00008cc1, 2, 1, 0, 0, 0x0
    cro_patch 0x000085c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00008c81, 2, 1, 0, 0, 0x0
    cro_patch 0x00008541, 2, 0, 0, 0, 0x0
    cro_patch 0x00008c01, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000394 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00035c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00034c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00009c81, 2, 1, 0, 0, 0x0
    cro_patch 0x00009c41, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00036c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch 0x00009b41, 2, 1, 0, 0, 0x0
    cro_patch 0x00009d01, 2, 1, 0, 0, 0x0
    cro_patch 0x00009bc1, 2, 1, 0, 0, 0x0
    cro_patch 0x00009d41, 2, 1, 0, 0, 0x0
    cro_patch 0x00009b81, 2, 1, 0, 0, 0x0
    cro_patch 0x00009c01, 2, 1, 0, 0, 0x0
    cro_patch 0x00009cc1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000374 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00037c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00007d81, 2, 0, 0, 0, 0x0
    cro_patch 0x0000a9c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00031c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000354 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00019c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00022c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000234 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00007a41, 2, 0, 0, 0, 0x0
    cro_patch 0x0000a681, 2, 1, 0, 0, 0x0
    cro_patch 0x0000a8c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00007c41, 2, 0, 0, 0, 0x0
    cro_patch 0x0000a881, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00007c81, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000244 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00008181, 2, 1, 0, 0, 0x0
    cro_patch 0x00008081, 2, 1, 0, 0, 0x0
    cro_patch 0x00008281, 2, 1, 0, 0, 0x0
    cro_patch 0x000082c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00008241, 2, 1, 0, 0, 0x0
    cro_patch 0x00008301, 2, 1, 0, 0, 0x0
    cro_patch 0x00000101, 2, 1, 0, 0, 0x0
    cro_patch 0x000001c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00000481, 2, 1, 0, 0, 0x0
    cro_patch 0x00000541, 2, 1, 0, 0, 0x0
    cro_patch 0x00000941, 2, 1, 0, 0, 0x0
    cro_patch 0x00000cc1, 2, 1, 0, 0, 0x0
    cro_patch 0x00000001, 2, 0, 0, 0, 0x8
    cro_patch 0x00000641, 2, 0, 0, 0, 0x8
    cro_patch 0x000006c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00000981, 2, 0, 0, 0, 0x8
    cro_patch 0x00000d01, 2, 0, 0, 0, 0x8
    cro_patch 0x00000d81, 2, 0, 0, 0, 0x8
    cro_patch 0x00000e01, 2, 0, 0, 0, 0x8
    cro_patch 0x00000e81, 2, 0, 0, 0, 0x8
    cro_patch 0x00000f01, 2, 1, 0, 0, 0x8
    cro_patch 0x00000081, 2, 0, 0, 0, 0x8
    cro_patch 0x00000141, 2, 0, 0, 0, 0x8
    cro_patch 0x00000401, 2, 0, 0, 0, 0x8
    cro_patch 0x000004c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00000581, 2, 0, 0, 0, 0x8
    cro_patch 0x00000741, 2, 0, 0, 0, 0x8
    cro_patch 0x00000801, 2, 0, 0, 0, 0x8
    cro_patch 0x000008c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00000a01, 2, 0, 0, 0, 0x8
    cro_patch 0x00000ac1, 2, 0, 0, 0, 0x8
    cro_patch 0x00000b81, 2, 0, 0, 0, 0x8
    cro_patch 0x00000c41, 2, 1, 0, 0, 0x8
    cro_patch 0x00000201, 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_00270c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0029cc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002c8c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002f4c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00320c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0034cc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00378c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003a4c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003d0c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003fcc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00272c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0029ec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002cac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002f6c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00322c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0034ec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0037ac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003a6c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003d2c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003fec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002758 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002a18 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002cd8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002f98 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003258 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003518 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0037d8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003a98 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003d58 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004018 - text_start) << 4), 2, 1, 0, 0, 0x0

@ File offset 0x6de4.
import_patches_end:
named_imports:
    .word 0x00724c, 0x006088  @ __aeabi_memcpy4 (VA 0x00108b84 ARM)
    .word 0x00725c, 0x006094  @ __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
    .word 0x00727d, 0x0060a0  @ __aeabi_vec_delete (VA 0x00301a78 Thumb)
    .word 0x007290, 0x0060ac  @ __cxa_guard_acquire (VA 0x00302988 Thumb)
    .word 0x0072a4, 0x0060b8  @ __cxa_guard_release (VA 0x00103e60 Thumb)
    .word 0x0072b8, 0x0060c4  @ __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .word 0x0072cb, 0x0060e8  @ _ZdlPv (VA 0x0030181c ARM)
    .word 0x0072d2, 0x0060f4  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
    .word 0x007334, 0x00616c  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
    .word 0x0073a8, 0x0061e4  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
    .word 0x00742b, 0x00625c  @ _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
    .word 0x007471, 0x0062d4  @ _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
    .word 0x0074c6, 0x00634c  @ _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
    .word 0x007524, 0x0063c4  @ _ZN3app2ui11UIResponder15SetInputEnabledEb (VA 0x002e6b00 ARM)
    .word 0x00754f, 0x0063d0  @ _ZN3app2ui11UIResponder17OnSetInputEnabledEb (VA 0x002e6ba0 ARM)
    .word 0x00757c, 0x0063dc  @ _ZN3app2ui11UIResponder28CallbackFuncOnButtonSelectedEj (VA 0x002e6f24 ARM)
    .word 0x0075b4, 0x0063f4  @ _ZN3app2ui11UIResponder31CallbackFuncOnButtonLongPressedEj (VA 0x002e6f5c ARM)
    .word 0x0075ef, 0x00640c  @ _ZN3app2ui11UIResponder32CallBackFuncOnButtonTouchTriggerEj (VA 0x002e6f94 ARM)
    .word 0x00762b, 0x006424  @ _ZN3app2ui11UIResponder39CallbackFuncOnButtonSelectedBeforeAnimeEj (VA 0x002e6fc0 ARM)
    .word 0x00766e, 0x00643c  @ _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
    .word 0x007691, 0x006448  @ _ZN3app2ui6UIView10SetVisibleEb (VA 0x002e738c ARM)
    .word 0x0076b1, 0x006460  @ _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
    .word 0x0076d1, 0x00646c  @ _ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii (VA 0x002e73a8 ARM)
    .word 0x007744, 0x006484  @ _ZN3app2ui6UIView12GetSuperViewEv (VA 0x002e74c4 ARM)
    .word 0x007766, 0x006490  @ _ZN3app2ui6UIView13DoInputActionEv (VA 0x002e74cc ARM)
    .word 0x007789, 0x0064a8  @ _ZN3app2ui6UIView16RemoveAllSubViewEv (VA 0x002e7614 ARM)
    .word 0x0077af, 0x0064b4  @ _ZN3app2ui6UIView19RemoveFromSuperViewEv (VA 0x002e76c0 ARM)
    .word 0x0077d8, 0x0064c0  @ _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
    .word 0x0077f3, 0x0064cc  @ _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
    .word 0x007828, 0x0064d8  @ _ZN3app2ui6UIView8SetModalEb (VA 0x002e7fb0 ARM)
    .word 0x007845, 0x0064e4  @ _ZN3app4tool12PaneListView11GetPaneListEv (VA 0x002ebbb8 ARM)
    .word 0x00786f, 0x0064f0  @ _ZN3app4tool8PaneList15GetPosPaneIndexEi (VA 0x0030252c ARM)
    .word 0x007898, 0x0064fc  @ _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
    .word 0x0078eb, 0x006508  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
    .word 0x00794b, 0x006580  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
    .word 0x0079bd, 0x0065f8  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
    .word 0x007a3e, 0x006670  @ _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta22JoinFestaPacketManagerEE11GetInstanceEv (VA 0x00357758 ARM)
    .word 0x007a9e, 0x00667c  @ _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
    .word 0x007ac7, 0x006688  @ _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
    .word 0x007af0, 0x006694  @ _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
    .word 0x007b12, 0x0066a0  @ _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
    .word 0x007b41, 0x0066ac  @ _ZN6NetLib17NijiNetworkSystem18IsWLANSwitchEnableEv (VA 0x003d25c8 ARM)
    .word 0x007b75, 0x0066b8  @ _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .word 0x007bad, 0x0066c4  @ _ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE (VA 0x003f3b3c ARM)
    .word 0x007beb, 0x0066d0  @ _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
    .word 0x007c04, 0x0066dc  @ _ZN9NetAppLib11JoinFestaUI19JoinFestaPlayerDataaSERKS1_ (VA 0x00448a0c ARM)
    .word 0x007c3c, 0x0066e8  @ _ZN9NetAppLib11JoinFestaUI19JoinFestaPlayerDataC1Ev (VA 0x00448978 ARM)
    .word 0x007c70, 0x0066f4  @ _ZN9NetAppLib11JoinFestaUI19JoinFestaPlayerDataD1Ev (VA 0x004489ec ARM)
    .word 0x007ca4, 0x006700  @ _ZN9NetAppLib11JoinFestaUI26JoinFestaPlayerListManager10UpdateListEb (VA 0x0044ab40 ARM)
    .word 0x007ce9, 0x00670c  @ _ZN9NetAppLib11JoinFestaUI26JoinFestaPlayerListManager8IsOnlineEPNS0_19JoinFestaPlayerDataE (VA 0x0044b178 ARM)
    .word 0x007d45, 0x006718  @ _ZN9NetAppLib11JoinFestaUI26JoinFestaPlayerListManager8SortListEv (VA 0x0044bf8c ARM)
    .word 0x007d87, 0x006724  @ _ZN9NetAppLib11JoinFestaUI26JoinFestaPlayerListManagerC1EPN4gfl24heap11CtrHeapBaseE (VA 0x0044c3e0 ARM)
    .word 0x007ddb, 0x006730  @ _ZN9NetAppLib11JoinFestaUI26JoinFestaPlayerListManagerD1Ev (VA 0x0044c460 ARM)
    .word 0x007e16, 0x00673c  @ _ZN9NetAppLib11JoinFestaUI30JoinFestaPlayerListBGLowerViewC1EPNS_6System19ApplicationWorkBaseEi (VA 0x004508e4 ARM)
    .word 0x007e76, 0x006748  @ _ZN9NetAppLib11JoinFestaUI30JoinFestaPlayerListBGUpperViewC1EPNS_6System19ApplicationWorkBaseEi (VA 0x00450974 ARM)
    .word 0x007ed6, 0x006754  @ _ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase20SetVisibleMenuCursorEb (VA 0x004522dc ARM)
    .word 0x007f2b, 0x006760  @ _ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase22SetVisibleDecideButtonEb (VA 0x004522e8 ARM)
    .word 0x007f82, 0x00676c  @ _ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase22SetVisibleUpdateButtonEb (VA 0x00452388 ARM)
    .word 0x007fd9, 0x006778  @ _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListPlayerInfoUpperView22SetJoinFestaPlayerDataEPNS0_19JoinFestaPlayerDataE (VA 0x00453558 ARM)
    .word 0x008050, 0x006784  @ _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListPlayerInfoUpperView30ResetCurrentJoinFestaFriendKeyEv (VA 0x00454100 ARM)
    .word 0x0080b5, 0x006790  @ _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListPlayerInfoUpperViewC1EPNS_6System19ApplicationWorkBaseEiRNS_4Util24NetAppTrainerIconUtilityE (VA 0x00454194 ARM)
    .word 0x008141, 0x00679c  @ _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase10OnAddChildEv (VA 0x0045424c ARM)
    .word 0x008192, 0x0067a8  @ _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase10SetPassiveEv (VA 0x00454284 ARM)
    .word 0x0081e3, 0x0067b4  @ _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase10UpdateListEv (VA 0x004542dc ARM)
    .word 0x008234, 0x0067c0  @ _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase11OnKeyActionEPN4gfl22ui6ButtonEPNS3_12VectorDeviceES7_ (VA 0x004544f0 ARM)
    .word 0x0082ae, 0x0067cc  @ _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase13OnRemoveChildEv (VA 0x00454818 ARM)
    .word 0x008302, 0x0067d8  @ _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase17OnLayoutPaneEventEj (VA 0x00454be8 ARM)
    .word 0x00835a, 0x0067e4  @ _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase18CallBack_CursorOffEPvPKN3app4tool8PaneList9PANE_DATAEjj (VA 0x00454ec4 ARM)
    .word 0x0083d6, 0x0067f0  @ _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase18CallBack_ListWriteEPvPKN3app4tool8PaneList9PANE_DATAEjj (VA 0x00454ec8 ARM)
    .word 0x008452, 0x0067fc  @ _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase19CallBack_CursorMoveEPvPKN3app4tool8PaneList9PANE_DATAEjj (VA 0x0045506c ARM)
    .word 0x0084cf, 0x006808  @ _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase19CallBack_ItemChangeEPvjj (VA 0x0045509c ARM)
    .word 0x00852c, 0x006814  @ _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase21SetActiveDecideButtonEv (VA 0x002ec06c ARM)
    .word 0x008588, 0x006820  @ _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase22getJoinFestaPlayerDataEj (VA 0x004550a0 ARM)
    .word 0x0085e5, 0x00682c  @ _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase22setInputEnablePaneListEb (VA 0x004550ec ARM)
    .word 0x008642, 0x006838  @ _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase22SetPassiveDecideButtonEv (VA 0x002ec124 ARM)
    .word 0x00869f, 0x006844  @ _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase23ResetPaneListCursorInfoEv (VA 0x00455124 ARM)
    .word 0x0086fd, 0x006850  @ _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase26PaneListItemSelectListenerEj (VA 0x00455158 ARM)
    .word 0x00875e, 0x00685c  @ _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x00455220 ARM)
    .word 0x0087c0, 0x006868  @ _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase6UpdateEv (VA 0x00455224 ARM)
    .word 0x00880c, 0x006874  @ _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase7SetListEPN4gfl24util4ListINS0_19JoinFestaPlayerDataEEEjNS1_8ListTypeE (VA 0x00455228 ARM)
    .word 0x008895, 0x006880  @ _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBaseC1EPNS_6System19ApplicationWorkBaseEii (VA 0x004552ec ARM)
    .word 0x0088fe, 0x00688c  @ _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBaseD1Ev (VA 0x0045547c ARM)
    .word 0x008945, 0x006898  @ _ZN9NetAppLib11JoinFestaUI39JoinFestaPlayerListMessageMenuLowerView27SetStreamMessageBlackFilterEjb (VA 0x00455ac8 ARM)
    .word 0x0089a9, 0x0068a4  @ _ZN9NetAppLib11JoinFestaUI39JoinFestaPlayerListMessageMenuLowerView27SetStreamMessageBlackFilterEjPKwb (VA 0x00455a68 ARM)
    .word 0x008a10, 0x0068b0  @ _ZN9NetAppLib11JoinFestaUI39JoinFestaPlayerListMessageMenuLowerViewC1EPNS_6System19ApplicationWorkBaseERNS_2UI17NetAppMessageMenuE (VA 0x00455c4c ARM)
    .word 0x008a93, 0x0068bc  @ _ZN9NetAppLib6System15NetAppFrameBase10UpdateFuncEv (VA 0x0045e7dc ARM)
    .word 0x008ac7, 0x0068d4  @ _ZN9NetAppLib6System15NetAppFrameBase7EndFuncEv (VA 0x0045e974 ARM)
    .word 0x008af7, 0x0068ec  @ _ZN9NetAppLib6System15NetAppFrameBase8DrawFuncEN4gfl23gfx12CtrDisplayNoE (VA 0x0045ebb0 ARM)
    .word 0x008b40, 0x006904  @ _ZN9NetAppLib6System15NetAppFrameBase8InitFuncEv (VA 0x0045ebb4 ARM)
    .word 0x008b71, 0x00691c  @ _ZN9NetAppLib6System15NetAppFrameBase9exitFrameEi (VA 0x0045ecb8 ARM)
    .word 0x008ba3, 0x006928  @ _ZN9NetAppLib6System15NetAppFrameBaseC1EPNS0_19ApplicationWorkBaseE (VA 0x0045ece0 ARM)
    .word 0x008be7, 0x006934  @ _ZN9NetAppLib6System15NetAppFrameBaseD1Ev (VA 0x0045ed4c ARM)
    .word 0x008c11, 0x006940  @ _ZN9NetAppLib6System15ResourceManager14AddLoadRequestEijjbbN4gfl22fs10ToolDefine11ArcLangType3TagE (VA 0x0045ed6c ARM)
    .word 0x008c74, 0x00694c  @ _ZN9NetAppLib6System15ResourceManager17GetResourceBufferEi (VA 0x0045ef60 ARM)
    .word 0x008caf, 0x006958  @ _ZN9NetAppLib6System19ApplicationWorkBaseC1Ejj (VA 0x0045f5c4 ARM)
    .word 0x008cde, 0x006964  @ _ZN9NetAppLib6System19ApplicationWorkBaseD1Ev (VA 0x0045f6d4 ARM)
    .word 0x008d0c, 0x006970  @ _ZN9NetAppLib6System21ApplicationSystemBase3EndEv (VA 0x0045fff4 ARM)
    .word 0x008d3e, 0x00697c  @ _ZN9NetAppLib6System21ApplicationSystemBase4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x00460200 ARM)
    .word 0x008d89, 0x006988  @ _ZN9NetAppLib6System21ApplicationSystemBase5BuildEPNS0_25IApplicationSystemBuilderE (VA 0x00460278 ARM)
    .word 0x008ddd, 0x0069a0  @ _ZN9NetAppLib6System21ApplicationSystemBase6ResumeEv (VA 0x0046077c ARM)
    .word 0x008e12, 0x0069ac  @ _ZN9NetAppLib6System21ApplicationSystemBase6UpdateEv (VA 0x004607b0 ARM)
    .word 0x008e47, 0x0069b8  @ _ZN9NetAppLib6System21ApplicationSystemBase7DestroyEv (VA 0x00460950 ARM)
    .word 0x008e7d, 0x0069c4  @ _ZN9NetAppLib6System21ApplicationSystemBase7LoadingEv (VA 0x00460abc ARM)
    .word 0x008eb3, 0x0069d0  @ _ZN9NetAppLib6System21ApplicationSystemBase7PreDrawEv (VA 0x00460d84 ARM)
    .word 0x008ee9, 0x0069dc  @ _ZN9NetAppLib6System21ApplicationSystemBase7SuspendEv (VA 0x00460dc4 ARM)
    .word 0x008f1f, 0x0069e8  @ _ZN9NetAppLib6System21ApplicationSystemBaseC1Ev (VA 0x00460e08 ARM)
    .word 0x008f4f, 0x0069f4  @ _ZN9NetAppLib6System21ApplicationSystemBaseD1Ev (VA 0x00460eb8 ARM)
    .word 0x008f7f, 0x006a00  @ _ZN9NetAppLib6System22NetApplicationViewBase17Create2DOneLayoutEPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj (VA 0x00460f50 ARM)
    .word 0x009023, 0x006a18  @ _ZN9NetAppLib6System22NetApplicationViewBaseC2EPN3app4util4HeapE (VA 0x00461030 ARM)
    .word 0x009064, 0x006a24  @ _ZN9NetAppLib6System22NetApplicationViewBaseD2Ev (VA 0x004611d8 ARM)
    .word 0x009095, 0x006a30  @ _ZN9NetAppLib7Message14MessageUtility14LoadFromMemoryEjPKv (VA 0x00461208 ARM)
    .word 0x0090d0, 0x006a3c  @ _ZN9NetAppLib9JoinFesta21JoinFestaPersonalData4CopyERKS1_ (VA 0x00468f0c ARM)
    .word 0x00910a, 0x006a48  @ _ZN9NetAppLib9JoinFesta22JoinFestaPacketManager22RegistPersonalListenerEPNS0_25JoinFestaPersonalListenerE (VA 0x0046aa40 ARM)
    .word 0x009174, 0x006a54  @ _ZN9NetAppLib9JoinFesta22JoinFestaPacketManager22RemovePersonalListenerEPNS0_25JoinFestaPersonalListenerE (VA 0x0046aac8 ARM)
    .word 0x0091de, 0x006a60  @ _ZnajPN4gfl24heap11CtrHeapBaseE (VA 0x004b4968 ARM)
    .word 0x0091fe, 0x006a6c  @ _ZNK3app2ui11UIResponder17IsButtonAnimationEv (VA 0x0048d354 ARM)
    .word 0x00922c, 0x006a84  @ _ZNK3app2ui6UIView9IsDrawingEv (VA 0x0048d444 ARM)
    .word 0x00924b, 0x006a90  @ _ZNK3app2ui6UIView9IsVisibleEv (VA 0x0048d460 ARM)
    .word 0x00926a, 0x006aa8  @ _ZNK3app4tool8PaneList13GetCursorDataEPjPf (VA 0x0048e6fc ARM)
    .word 0x009295, 0x006ab4  @ _ZNK9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase9IsDrawingEv (VA 0x004aa54c ARM)
    .word 0x0092e5, 0x006ac0  @ _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData7GetNameEv (VA 0x004ab42c ARM)
    .word 0x00931f, 0x006acc  @ _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData8IsOnlineEv (VA 0x004ab458 ARM)
    .word 0x00935a, 0x006ad8  @ _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
    .word 0x00937a, 0x006ae4  @ _ZThn196_N9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase11OnKeyActionEPN4gfl22ui6ButtonEPNS3_12VectorDeviceES7_ (VA 0x004aed28 ARM)
    .word 0x0093fb, 0x006af0  @ _ZThn196_N9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase17OnLayoutPaneEventEj (VA 0x00454be0 ARM)
    .word 0x00945a, 0x006afc  @ _ZThn200_N9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase18CallBack_CursorOffEPvPKN3app4tool8PaneList9PANE_DATAEjj (VA 0x004af348 ARM)
    .word 0x0094dd, 0x006b08  @ _ZThn200_N9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase18CallBack_ListWriteEPvPKN3app4tool8PaneList9PANE_DATAEjj (VA 0x004af34c ARM)
    .word 0x009560, 0x006b14  @ _ZThn200_N9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase19CallBack_CursorMoveEPvPKN3app4tool8PaneList9PANE_DATAEjj (VA 0x004af4f8 ARM)
    .word 0x0095e4, 0x006b20  @ _ZThn200_N9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase19CallBack_ItemChangeEPvjj (VA 0x004af52c ARM)
    .word 0x009648, 0x006b2c  @ _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .word 0x009660, 0x006b38  @ _ZTIN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBaseE (VA 0x005f98b4)
    .word 0x0096a6, 0x006b44  @ _ZTIN9NetAppLib6System15NetAppFrameBaseE (VA 0x005f9a30)
    .word 0x0096cf, 0x006b50  @ _ZTIN9NetAppLib6System19ApplicationWorkBaseE (VA 0x005f9a44)
    .word 0x0096fc, 0x006b5c  @ _ZTIN9NetAppLib6System21ApplicationSystemBaseE (VA 0x005f9a54)
    .word 0x00972b, 0x006b68  @ _ZTIN9NetAppLib6System22NetApplicationViewBaseE (VA 0x005f9a5c)
    .word 0x00975b, 0x006b74  @ _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .word 0x009781, 0x006be0  @ _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .word 0x0097aa, 0x006c70  @ _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .word 0x0097d4, 0x006c7c  @ _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
    .word 0x009818, 0x006cf4  @ _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
    .word 0x00986b, 0x006d6c  @ _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)

@ File offset 0x724c.
named_imports_end:
import_strings:
    .asciz "__aeabi_memcpy4"
    .asciz "__aeabi_vec_ctor_nocookie_nodtor"
    .asciz "__aeabi_vec_delete"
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
    .asciz "_ZN3app4tool12PaneListView11GetPaneListEv"
    .asciz "_ZN3app4tool8PaneList15GetPosPaneIndexEi"
    .asciz "_ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta22JoinFestaPacketManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24heap22GflHeapFreeMemoryBlockEPv"
    .asciz "_ZN4gfl24heap7Manager15GetHeapByHeapIdEi"
    .asciz "_ZN4gfl25debug9GFLassertEPKcjiS2_"
    .asciz "_ZN5print15GetMessageArcIdEN6System9MSGLANGIDE"
    .asciz "_ZN6NetLib17NijiNetworkSystem18IsWLANSwitchEnableEv"
    .asciz "_ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE"
    .asciz "_ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE"
    .asciz "_ZN7GameSys8GameProcC1Ev"
    .asciz "_ZN9NetAppLib11JoinFestaUI19JoinFestaPlayerDataaSERKS1_"
    .asciz "_ZN9NetAppLib11JoinFestaUI19JoinFestaPlayerDataC1Ev"
    .asciz "_ZN9NetAppLib11JoinFestaUI19JoinFestaPlayerDataD1Ev"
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
    .asciz "_ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase10OnAddChildEv"
    .asciz "_ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase10SetPassiveEv"
    .asciz "_ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase10UpdateListEv"
    .asciz "_ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase11OnKeyActionEPN4gfl22ui6ButtonEPNS3_12VectorDeviceES7_"
    .asciz "_ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase13OnRemoveChildEv"
    .asciz "_ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase17OnLayoutPaneEventEj"
    .asciz "_ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase18CallBack_CursorOffEPvPKN3app4tool8PaneList9PANE_DATAEjj"
    .asciz "_ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase18CallBack_ListWriteEPvPKN3app4tool8PaneList9PANE_DATAEjj"
    .asciz "_ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase19CallBack_CursorMoveEPvPKN3app4tool8PaneList9PANE_DATAEjj"
    .asciz "_ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase19CallBack_ItemChangeEPvjj"
    .asciz "_ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase21SetActiveDecideButtonEv"
    .asciz "_ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase22getJoinFestaPlayerDataEj"
    .asciz "_ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase22setInputEnablePaneListEb"
    .asciz "_ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase22SetPassiveDecideButtonEv"
    .asciz "_ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase23ResetPaneListCursorInfoEv"
    .asciz "_ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase26PaneListItemSelectListenerEj"
    .asciz "_ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase4DrawEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase6UpdateEv"
    .asciz "_ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase7SetListEPN4gfl24util4ListINS0_19JoinFestaPlayerDataEEEjNS1_8ListTypeE"
    .asciz "_ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBaseC1EPNS_6System19ApplicationWorkBaseEii"
    .asciz "_ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBaseD1Ev"
    .asciz "_ZN9NetAppLib11JoinFestaUI39JoinFestaPlayerListMessageMenuLowerView27SetStreamMessageBlackFilterEjb"
    .asciz "_ZN9NetAppLib11JoinFestaUI39JoinFestaPlayerListMessageMenuLowerView27SetStreamMessageBlackFilterEjPKwb"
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
    .asciz "_ZnajPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZNK3app2ui11UIResponder17IsButtonAnimationEv"
    .asciz "_ZNK3app2ui6UIView9IsDrawingEv"
    .asciz "_ZNK3app2ui6UIView9IsVisibleEv"
    .asciz "_ZNK3app4tool8PaneList13GetCursorDataEPjPf"
    .asciz "_ZNK9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase9IsDrawingEv"
    .asciz "_ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData7GetNameEv"
    .asciz "_ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData8IsOnlineEv"
    .asciz "_ZnwjPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZThn196_N9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase11OnKeyActionEPN4gfl22ui6ButtonEPNS3_12VectorDeviceES7_"
    .asciz "_ZThn196_N9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase17OnLayoutPaneEventEj"
    .asciz "_ZThn200_N9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase18CallBack_CursorOffEPvPKN3app4tool8PaneList9PANE_DATAEjj"
    .asciz "_ZThn200_N9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase18CallBack_ListWriteEPvPKN3app4tool8PaneList9PANE_DATAEjj"
    .asciz "_ZThn200_N9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase19CallBack_CursorMoveEPvPKN3app4tool8PaneList9PANE_DATAEjj"
    .asciz "_ZThn200_N9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase19CallBack_ItemChangeEPvjj"
    .asciz "_ZTIN7GameSys8GameProcE"
    .asciz "_ZTIN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBaseE"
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

@ File offset 0x98c7.
import_strings_end:
    .byte 0x00

@ File offset 0x98c8.
internal_patches:
    cro_patch ((.Lloc_002700 - text_start) << 4), 2, 2, 0, 0, 0x8
    cro_patch ((.Lloc_0029c0 - text_start) << 4), 2, 2, 0, 0, 0x20
    cro_patch ((.Lloc_002c80 - text_start) << 4), 2, 2, 0, 0, 0x4
    cro_patch ((.Lloc_002f40 - text_start) << 4), 2, 2, 0, 0, 0x10
    cro_patch ((.Lloc_003200 - text_start) << 4), 2, 2, 0, 0, 0x18
    cro_patch ((.Lloc_0034c0 - text_start) << 4), 2, 2, 0, 0, 0x0
    cro_patch ((.Lloc_003780 - text_start) << 4), 2, 2, 0, 0, 0x24
    cro_patch ((.Lloc_003a40 - text_start) << 4), 2, 2, 0, 0, 0x1c
    cro_patch ((.Lloc_003d00 - text_start) << 4), 2, 2, 0, 0, 0x14
    cro_patch ((.Lloc_003fc0 - text_start) << 4), 2, 2, 0, 0, 0xc
    cro_patch ((control_state_ptr - text_start) << 4), 2, 2, 0, 0, 0x28
    cro_patch ((.Lloc_00412c - text_start) << 4), 2, 0, 0, 0, 0x2354
    cro_patch ((.Lloc_004144 - text_start) << 4), 2, 0, 0, 0, 0x2614
    cro_patch ((.Lloc_004128 - text_start) << 4), 2, 0, 0, 0, 0x28d4
    cro_patch ((.Lloc_004134 - text_start) << 4), 2, 0, 0, 0, 0x2b94
    cro_patch ((.Lloc_00413c - text_start) << 4), 2, 0, 0, 0, 0x2e54
    cro_patch ((.Lloc_004124 - text_start) << 4), 2, 0, 0, 0, 0x3114
    cro_patch ((.Lloc_004148 - text_start) << 4), 2, 0, 0, 0, 0x33d4
    cro_patch ((.Lloc_004140 - text_start) << 4), 2, 0, 0, 0, 0x3694
    cro_patch ((.Lloc_004138 - text_start) << 4), 2, 0, 0, 0, 0x3954
    cro_patch ((.Lloc_004130 - text_start) << 4), 2, 0, 0, 0, 0x3c14
    cro_patch ((control_jump_table - text_start) << 4), 2, 0, 0, 0, 0x3efc
    cro_patch 0x0003eec0, 2, 0, 0, 0, 0x3f04
    cro_patch 0x0003ef00, 2, 0, 0, 0, 0x3f0c
    cro_patch 0x0003ef40, 2, 0, 0, 0, 0x3f18
    cro_patch 0x0003ef80, 2, 0, 0, 0, 0x3f28
    cro_patch 0x00008001, 2, 0, 0, 0, 0x258
    cro_patch 0x00008041, 2, 0, 0, 0, 0x260
    cro_patch 0x000080c1, 2, 0, 0, 0, 0x268
    cro_patch 0x00008141, 2, 0, 0, 0, 0x270
    cro_patch 0x00008101, 2, 0, 0, 0, 0x274
    cro_patch 0x0000a6c1, 2, 0, 0, 0, 0x278
    cro_patch 0x0000a741, 2, 0, 0, 0, 0x27c
    cro_patch 0x00007ac1, 2, 0, 0, 0, 0x280
    cro_patch 0x0000a701, 2, 0, 0, 0, 0x280
    cro_patch 0x00007cc1, 2, 0, 0, 0, 0x284
    cro_patch 0x0000a901, 2, 0, 0, 0, 0x284
    cro_patch 0x00007b41, 2, 0, 0, 0, 0x288
    cro_patch 0x0000a781, 2, 0, 0, 0, 0x288
    cro_patch 0x00008401, 2, 0, 0, 0, 0x28c
    cro_patch 0x000078c1, 2, 0, 0, 0, 0x290
    cro_patch 0x0000a501, 2, 0, 0, 0, 0x290
    cro_patch ((.Lloc_001710 - text_start) << 4), 2, 0, 0, 0, 0x294
    cro_patch 0x00007401, 2, 0, 0, 0, 0x2c4
    cro_patch 0x00007441, 2, 0, 0, 0, 0x2c8
    cro_patch 0x00007341, 2, 0, 0, 0, 0x2cc
    cro_patch 0x00007301, 2, 0, 0, 0, 0x304
    cro_patch ((.Lloc_001218 - text_start) << 4), 2, 0, 0, 0, 0x3f80
    cro_patch ((.Lloc_001478 - text_start) << 4), 2, 0, 0, 0, 0x3f80
    cro_patch ((.Lloc_00129c - text_start) << 4), 2, 0, 0, 0, 0x338
    cro_patch ((.Lloc_001314 - text_start) << 4), 2, 0, 0, 0, 0x338
    cro_patch ((.Lloc_001504 - text_start) << 4), 2, 0, 0, 0, 0x338
    cro_patch ((.Lloc_001584 - text_start) << 4), 2, 0, 0, 0, 0x338
    cro_patch 0x00008641, 2, 0, 0, 0, 0x221c
    cro_patch 0x00008d01, 2, 0, 0, 0, 0x221c
    cro_patch 0x00007601, 2, 0, 0, 0, 0x34c
    cro_patch 0x00007641, 2, 0, 0, 0, 0x36c
    cro_patch 0x000076c1, 2, 0, 0, 0, 0x37c
    cro_patch 0x00007681, 2, 0, 0, 0, 0x488
    cro_patch 0x000075c1, 2, 0, 0, 0, 0x49c
    cro_patch 0x00007581, 2, 0, 0, 0, 0x598
    cro_patch 0x00007541, 2, 0, 0, 0, 0x5d0
    cro_patch 0x00007f41, 2, 0, 0, 0, 0x60c
    cro_patch 0x000079c1, 2, 0, 0, 0, 0x754
    cro_patch 0x00007981, 2, 0, 0, 0, 0x764
    cro_patch 0x000087c1, 2, 0, 0, 0, 0x908
    cro_patch 0x00008801, 2, 0, 0, 0, 0x950
    cro_patch 0x00008841, 2, 0, 0, 0, 0x984
    cro_patch 0x000088c1, 2, 0, 0, 0, 0xe38
    cro_patch 0x00008901, 2, 0, 0, 0, 0xe48
    cro_patch 0x00008981, 2, 0, 0, 0, 0xe6c
    cro_patch 0x00008941, 2, 0, 0, 0, 0xe90
    cro_patch 0x00008741, 2, 0, 0, 0, 0xeb4
    cro_patch 0x00008501, 2, 0, 0, 0, 0x109c
    cro_patch 0x000084c1, 2, 0, 0, 0, 0x1120
    cro_patch 0x00008701, 2, 0, 0, 0, 0x1bc8
    cro_patch 0x00008dc1, 2, 0, 0, 0, 0x1bc8
    cro_patch 0x00008bc1, 2, 0, 0, 0, 0x11cc
    cro_patch 0x00008b81, 2, 0, 0, 0, 0x1b8c
    cro_patch 0x00009081, 2, 0, 0, 0, 0x12fc
    cro_patch 0x00009041, 2, 0, 0, 0, 0x1388
    cro_patch 0x00009481, 2, 0, 0, 0, 0x1408
    cro_patch 0x00009281, 2, 0, 0, 0, 0x1410
    cro_patch 0x00009341, 2, 0, 0, 0, 0x1418
    cro_patch 0x000093c1, 2, 0, 0, 0, 0x1420
    cro_patch 0x000092c1, 2, 0, 0, 0, 0x1428
    cro_patch 0x00009301, 2, 0, 0, 0, 0x1430
    cro_patch 0x00009581, 2, 0, 0, 0, 0x1438
    cro_patch 0x00009181, 2, 0, 0, 0, 0x1440
    cro_patch 0x000094c1, 2, 0, 0, 0, 0x1478
    cro_patch 0x00009541, 2, 0, 0, 0, 0x1480
    cro_patch 0x00009141, 2, 0, 0, 0, 0x1488
    cro_patch 0x00009501, 2, 0, 0, 0, 0x14b8
    cro_patch 0x00009401, 2, 0, 0, 0, 0x14c0
    cro_patch 0x00009201, 2, 0, 0, 0, 0x14c8
    cro_patch 0x00009601, 2, 0, 0, 0, 0x15b0
    cro_patch 0x000095c1, 2, 0, 0, 0, 0x15b4
    cro_patch 0x00009701, 2, 0, 0, 0, 0x16c0
    cro_patch 0x000096c1, 2, 0, 0, 0, 0x1720
    cro_patch 0x00009801, 2, 0, 0, 0, 0x194c
    cro_patch 0x000097c1, 2, 0, 0, 0, 0x195c
    cro_patch 0x000098c1, 2, 0, 0, 0, 0x1a08
    cro_patch 0x00009941, 2, 0, 0, 0, 0x1a64
    cro_patch 0x00009901, 2, 0, 0, 0, 0x1a68
    cro_patch 0x00009a01, 2, 0, 0, 0, 0x1a6c
    cro_patch 0x00009e01, 2, 0, 0, 0, 0x1778
    cro_patch 0x0000a001, 2, 0, 0, 0, 0x1a74
    cro_patch 0x00009f81, 2, 0, 0, 0, 0x1608
    cro_patch 0x00009dc1, 2, 0, 0, 0, 0x1a9c
    cro_patch 0x00009d81, 2, 0, 0, 0, 0x1ad4
    cro_patch 0x00009fc1, 2, 0, 0, 0, 0x15dc
    cro_patch 0x00009b01, 2, 0, 0, 0, 0x20e8
    cro_patch 0x00009ac1, 2, 0, 0, 0, 0x2178
    cro_patch 0x0000a1c1, 2, 0, 0, 0, 0x2214
    cro_patch 0x0000a181, 2, 0, 0, 0, 0x2218
    cro_patch 0x00007a01, 2, 0, 0, 0, 0x2224
    cro_patch 0x0000a2c1, 2, 0, 0, 0, 0x2228
    cro_patch 0x0000a281, 2, 0, 0, 0, 0x222c
    cro_patch 0x0000a3c1, 2, 0, 0, 0, 0x2230
    cro_patch 0x0000a381, 2, 0, 0, 0, 0x2234
    cro_patch 0x0000a801, 2, 0, 0, 0, 0x2238
    cro_patch 0x0000a601, 2, 0, 0, 0, 0x223c
    cro_patch 0x0000a5c1, 2, 0, 0, 0, 0x224c
    cro_patch 0x00008e81, 2, 0, 0, 0, 0x2250
    cro_patch 0x00008ec1, 2, 0, 0, 0, 0x2254
    cro_patch 0x00008f01, 2, 0, 0, 0, 0x2258
    cro_patch 0x00008881, 2, 0, 0, 0, 0x225c
    cro_patch 0x00008f41, 2, 0, 0, 0, 0x225c
    cro_patch 0x00008f81, 2, 0, 0, 0, 0x2260
    cro_patch 0x00008781, 2, 0, 0, 0, 0x2264
    cro_patch 0x00008e41, 2, 0, 0, 0, 0x2264
    cro_patch 0x00008e01, 2, 0, 0, 0, 0x226c
    cro_patch 0x000086c1, 2, 0, 0, 0, 0x2274
    cro_patch 0x00008d81, 2, 0, 0, 0, 0x2274
    cro_patch 0x00008681, 2, 0, 0, 0, 0x2278
    cro_patch 0x00008d41, 2, 0, 0, 0, 0x2278
    cro_patch 0x00009ec1, 2, 0, 0, 0, 0x227c
    cro_patch 0x00009f01, 2, 0, 0, 0, 0x2280
    cro_patch 0x00009f41, 2, 0, 0, 0, 0x2284
    cro_patch 0x0000a081, 2, 0, 0, 0, 0x2288
    cro_patch 0x00009e41, 2, 0, 0, 0, 0x2290
    cro_patch 0x00009e81, 2, 0, 0, 0, 0x2298
    cro_patch 0x0000a041, 2, 0, 0, 0, 0x229c
    cro_patch 0x0000a0c1, 2, 0, 0, 0, 0x22a0
    cro_patch 0x00009381, 2, 0, 0, 0, 0x22a4
    cro_patch 0x000091c1, 2, 0, 0, 0, 0x22c8
    cro_patch 0x00009241, 2, 0, 0, 0, 0x22d0
    cro_patch 0x00007701, 2, 0, 0, 0, 0x22d8
    cro_patch 0x00009441, 2, 0, 0, 0, 0x22e0
    cro_patch 0x000083c1, 2, 0, 0, 0, 0x604
    cro_patch 0x00008a41, 2, 0, 0, 0, 0x22e8
    cro_patch 0x00008ac1, 2, 0, 0, 0, 0x230c
    cro_patch 0x00008a81, 2, 0, 0, 0, 0x2330
    cro_patch 0x000072c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00007501, 2, 1, 0, 0, 0x8
    cro_patch 0x00007801, 2, 1, 0, 0, 0x14
    cro_patch 0x00007fc1, 2, 1, 0, 0, 0x14
    cro_patch 0x00008201, 2, 1, 0, 0, 0x14
    cro_patch 0x00008381, 2, 1, 0, 0, 0x14
    cro_patch 0x00008481, 2, 1, 0, 0, 0x20
    cro_patch 0x00008a01, 2, 1, 0, 0, 0x20
    cro_patch 0x00000301, 2, 1, 0, 0, 0x40
    cro_patch 0x00008b41, 2, 1, 0, 0, 0x40
    cro_patch 0x00009001, 2, 1, 0, 0, 0x4c
    cro_patch 0x00009101, 2, 1, 0, 0, 0x58
    cro_patch 0x00009681, 2, 1, 0, 0, 0x64
    cro_patch 0x00009781, 2, 1, 0, 0, 0x6c
    cro_patch 0x00009881, 2, 1, 0, 0, 0x74
    cro_patch 0x000099c1, 2, 1, 0, 0, 0x80
    cro_patch 0x00009a81, 2, 1, 0, 0, 0x8c
    cro_patch 0x0000a141, 2, 1, 0, 0, 0x98
    cro_patch 0x00000b41, 2, 1, 0, 0, 0xa0
    cro_patch 0x0000a241, 2, 1, 0, 0, 0xac
    cro_patch 0x0000a341, 2, 1, 0, 0, 0xb8
    cro_patch 0x0000a441, 2, 1, 0, 0, 0xc4
    cro_patch 0x00000a81, 2, 1, 0, 0, 0xd0
    cro_patch 0x00000c01, 2, 1, 0, 0, 0xd0
    cro_patch 0x000007c1, 2, 1, 0, 0, 0xd8
    cro_patch 0x00000881, 2, 1, 0, 0, 0xe0
    cro_patch 0x00000601, 2, 1, 0, 0, 0xe8
    cro_patch 0x00000381, 2, 1, 0, 0, 0xf0
    cro_patch 0x00000041, 2, 1, 0, 0, 0xf8
    cro_patch 0x000000c1, 2, 1, 0, 0, 0x112
    cro_patch 0x00000181, 2, 1, 0, 0, 0x160
    cro_patch 0x00000241, 2, 1, 0, 0, 0x1b8
    cro_patch 0x00000441, 2, 1, 0, 0, 0x20d
    cro_patch 0x00000501, 2, 1, 0, 0, 0x266
    cro_patch 0x000005c1, 2, 1, 0, 0, 0x2bb
    cro_patch 0x00000681, 2, 1, 0, 0, 0x313
    cro_patch 0x00000701, 2, 1, 0, 0, 0x36c
    cro_patch 0x00000781, 2, 1, 0, 0, 0x3c8
    cro_patch 0x00000841, 2, 1, 0, 0, 0x425
    cro_patch 0x00000901, 2, 1, 0, 0, 0x483
    cro_patch 0x000009c1, 2, 1, 0, 0, 0x4e5
    cro_patch 0x00000a41, 2, 1, 0, 0, 0x548
    cro_patch 0x00000b01, 2, 1, 0, 0, 0x58c
    cro_patch 0x00000bc1, 2, 1, 0, 0, 0x5d2
    cro_patch 0x00000c81, 2, 1, 0, 0, 0x61d
    cro_patch 0x00000d41, 2, 1, 0, 0, 0x63e
    cro_patch 0x00000dc1, 2, 1, 0, 0, 0x66a
    cro_patch 0x00000e41, 2, 1, 0, 0, 0x698
    cro_patch 0x00000ec1, 2, 1, 0, 0, 0x6c7
    cro_patch 0x00000f41, 2, 1, 0, 0, 0x6f6
    cro_patch ((.Lloc_000480 - text_start) << 4), 2, 1, 0, 0, 0x730
    cro_patch ((.Lloc_0004b4 - text_start) << 4), 2, 1, 0, 0, 0x730
    cro_patch ((.Lloc_00074c - text_start) << 4), 2, 1, 0, 0, 0x730
    cro_patch ((.Lloc_000780 - text_start) << 4), 2, 1, 0, 0, 0x730
    cro_patch ((.Lloc_000714 - text_start) << 4), 2, 1, 0, 0, 0x754
    cro_patch ((.Lloc_0008d0 - text_start) << 4), 2, 1, 0, 0, 0x784
    cro_patch ((.Lloc_00120c - text_start) << 4), 2, 1, 0, 0, 0x84c
    cro_patch ((.Lloc_001298 - text_start) << 4), 2, 1, 0, 0, 0x84c
    cro_patch ((.Lloc_001310 - text_start) << 4), 2, 1, 0, 0, 0x84c
    cro_patch ((.Lloc_001348 - text_start) << 4), 2, 1, 0, 0, 0x8b8
    cro_patch ((.Lloc_001474 - text_start) << 4), 2, 1, 0, 0, 0x904
    cro_patch ((.Lloc_001500 - text_start) << 4), 2, 1, 0, 0, 0x904
    cro_patch ((.Lloc_001580 - text_start) << 4), 2, 1, 0, 0, 0x904
    cro_patch ((.Lloc_00172c - text_start) << 4), 2, 1, 0, 0, 0x914
    cro_patch ((.Lloc_001838 - text_start) << 4), 2, 1, 0, 0, 0x96c
    cro_patch ((.Lloc_00189c - text_start) << 4), 2, 1, 0, 0, 0x96c
    cro_patch ((.Lloc_0018f4 - text_start) << 4), 2, 1, 0, 0, 0x96c
    cro_patch ((.Lloc_001ac8 - text_start) << 4), 2, 1, 0, 0, 0x97c
    cro_patch ((.Lloc_001b84 - text_start) << 4), 2, 1, 0, 0, 0x97c
    cro_patch ((.Lloc_001be0 - text_start) << 4), 2, 1, 0, 0, 0x98c
    cro_patch ((.Lloc_001634 - text_start) << 4), 2, 1, 0, 0, 0x9a0
    cro_patch ((.Lloc_002264 - text_start) << 4), 2, 1, 0, 0, 0x9ac
    cro_patch ((.Lloc_0022f4 - text_start) << 4), 2, 1, 0, 0, 0x9ac
    cro_patch ((.Lloc_002378 - text_start) << 4), 2, 1, 0, 0, 0x9ac
    cro_patch ((.Lloc_002390 - text_start) << 4), 2, 1, 0, 0, 0xa18
    cro_patch ((.Lloc_001210 - text_start) << 4), 2, 1, 0, 0, 0xa28
    cro_patch ((.Lloc_001214 - text_start) << 4), 2, 1, 0, 0, 0xa38
    cro_patch ((.Lloc_00183c - text_start) << 4), 2, 1, 0, 0, 0xa48
    cro_patch ((control_pair_a_start - text_start) << 4), 2, 0, 0, 0, 0x3fa4
    cro_patch ((control_pair_a_end - text_start) << 4), 2, 0, 0, 0, 0x3fcc
    cro_patch ((control_pair_b_start - text_start) << 4), 2, 1, 0, 0, 0xaa0
    cro_patch ((control_pair_b_end - text_start) << 4), 2, 1, 0, 0, 0xaa0

@ File offset 0xa3cc.
data:
internal_patches_end:
data_start:
    .fill 0x68, 1, 0x00

@ File offset 0xa434.
data_end:
    .fill 0xbcc, 1, 0xcc

cro_end:
