#include "layout.inc"
#include "record_macros.inc"
#include "cpp_body.inc"

@ CRO header digests and section descriptors. Locations are file offsets.
    .word 0x678a893b, 0x10a971dd, 0xac14149b, 0xa1108a64
    .word 0x798bd49d, 0x1355431e, 0xf7b4507d, 0xdce0cd70
    .word 0xb6ab25ea, 0xf6ab4276, 0x200cc0e2, 0x9ae1a261
    .word 0xe7399940, 0xed93429a, 0x5d025996, 0xf47a54fb
    .word 0x3a81b1a7, 0x6ecd3654, 0x0fc85973, 0xf48601f8
    .word 0xd6d491f6, 0xff312d53, 0xf88a5152, 0x691786e3
    .word 0x433f1377, 0xdd125e1d, 0xc0020085, 0xfee0d4d3
    .word 0xa6a7e3cb, 0xdc04d699, 0x99ae5e8c, 0x60d2e176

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
    .word 0x005068, 0x0  @ indexed_exports
    file_range export_strings, export_strings_end  @ export_strings
    record_table export_tree, export_tree_end, 8  @ export_tree
    .word 0x00507c, 0x0  @ import_modules
    record_table import_patches, import_patches_end, 12  @ import_patches
    record_table named_imports, named_imports_end, 8  @ named_imports
    .word 0x0060c8, 0x0  @ indexed_imports
    .word 0x0060c8, 0x0  @ anonymous_imports
    file_range import_strings, import_strings_end  @ import_strings
    .word 0x00817c, 0x0  @ unknown_120
    record_table internal_patches, internal_patches_end, 12  @ internal_patches
    .word 0x00817c, 0x0  @ unknown_130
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

@ Import _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
@ File offset 0x1a0.
import_veneer_0001a0:
    cro_import_veneer .Lloc_0001a4

@ Import _ZN9NetAppLib6System15NetAppFrameBaseD1Ev (VA 0x0045ed4c ARM)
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

@ Import _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta26JoinFestaAttractionManagerEE11GetInstanceEv (VA 0x00357778 ARM)
@ File offset 0x1d0.
import_veneer_0001d0:
    cro_import_veneer .Lloc_0001d4

@ Import _ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager11JoinRequestERKNS0_21JoinFestaPersonalDataE (VA 0x0047077c ARM)
@ File offset 0x1d8.
import_veneer_0001d8:
    cro_import_veneer .Lloc_0001dc

@ Import _ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager12IsEndRequestEv (VA 0x00470910 ARM)
@ File offset 0x1e0.
import_veneer_0001e0:
    cro_import_veneer .Lloc_0001e4

@ Import _ZN9NetAppLib4Util13NetAppTimeout9IsTimeOutEPj (VA 0x0045b468 ARM)
@ File offset 0x1e8.
import_veneer_0001e8:
    cro_import_veneer .Lloc_0001ec

@ Import _ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager16GetRequestResultEv (VA 0x004715b8 ARM)
@ File offset 0x1f0.
import_veneer_0001f0:
    cro_import_veneer .Lloc_0001f4

@ Import _ZN9NetAppLib11JoinFestaUI39JoinFestaPlayerListMessageMenuLowerView27SetStreamMessageBlackFilterEjb (VA 0x00455ac8 ARM)
@ File offset 0x1f8.
import_veneer_0001f8:
    cro_import_veneer .Lloc_0001fc

@ Import _ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase22SetVisibleUpdateButtonEb (VA 0x00452388 ARM)
@ File offset 0x200.
import_veneer_000200:
    cro_import_veneer .Lloc_000204

@ Import _ZN6NetLib17NijiNetworkSystem18IsWLANSwitchEnableEv (VA 0x003d25c8 ARM)
@ File offset 0x208.
import_veneer_000208:
    cro_import_veneer .Lloc_00020c

@ Import _ZN9NetAppLib11JoinFestaUI30JoinFestaAttractionListManager10UpdateListEb (VA 0x0044f774 ARM)
@ File offset 0x210.
import_veneer_000210:
    cro_import_veneer .Lloc_000214

@ Import _ZN9NetAppLib11JoinFestaUI30JoinFestaAttractionListManager8SortListEv (VA 0x00450234 ARM)
@ File offset 0x218.
import_veneer_000218:
    cro_import_veneer .Lloc_00021c

@ Import _ZN9NetAppLib11JoinFestaUI34JoinFestaAttractionSelectLowerView23ResetPaneListCursorInfoEv (VA 0x00453250 ARM)
@ File offset 0x220.
import_veneer_000220:
    cro_import_veneer .Lloc_000224

@ Import _ZN9NetAppLib11JoinFestaUI34JoinFestaAttractionSelectLowerView12SetEntryListEPN4gfl24util4ListINS0_23JoinFestaAttractionDataEEE (VA 0x00452aa8 ARM)
@ File offset 0x228.
import_veneer_000228:
    cro_import_veneer .Lloc_00022c

@ Import _ZN9NetAppLib11JoinFestaUI34JoinFestaAttractionSelectLowerView10SetPassiveEv (VA 0x004525a0 ARM)
@ File offset 0x230.
import_veneer_000230:
    cro_import_veneer .Lloc_000234

@ Import _ZN9NetAppLib9JoinFesta19JoinFestaPacketUtil25CheckAttractionJoinEnableEPNS0_21JoinFestaPersonalDataE (VA 0x00465f24 ARM)
@ File offset 0x238.
import_veneer_000238:
    cro_import_veneer .Lloc_00023c

@ Import _ZN9NetAppLib11JoinFestaUI23JoinFestaAttractionData15GetAttractionIDEv (VA 0x00449010 ARM)
@ File offset 0x240.
import_veneer_000240:
    cro_import_veneer .Lloc_000244

@ Import _ZN9NetAppLib9JoinFesta23JoinFestaAttractionUtil25CheckAttractionPlayEnableEN15JoinFestaScript12AttractionIdE (VA 0x0046d1d4 ARM)
@ File offset 0x248.
import_veneer_000248:
    cro_import_veneer .Lloc_00024c

@ Import _ZN9NetAppLib11JoinFestaUI39JoinFestaPlayerListMessageMenuLowerView21SetMessageBlackFilterEjb (VA 0x004555f8 ARM)
@ File offset 0x250.
import_veneer_000250:
    cro_import_veneer .Lloc_000254

@ Import _ZN9NetAppLib4Util13NetAppTimeout12TimeOutStartEj (VA 0x0045b314 ARM)
@ File offset 0x258.
import_veneer_000258:
    cro_import_veneer .Lloc_00025c

@ Import _ZN9NetAppLib11JoinFestaUI32JoinFestaAttractionInfoUpperView26SetJoinFestaAttractionDataEPNS0_23JoinFestaAttractionDataE (VA 0x00451ca8 ARM)
@ File offset 0x260.
import_veneer_000260:
    cro_import_veneer .Lloc_000264

@ Import _ZN9NetAppLib11JoinFestaUI39JoinFestaPlayerListMessageMenuLowerView25SetMessageMenuBlackFilterEjjjj (VA 0x004558f0 ARM)
@ File offset 0x268.
import_veneer_000268:
    cro_import_veneer .Lloc_00026c

@ Import _ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase22SetVisibleDecideButtonEb (VA 0x004522e8 ARM)
@ File offset 0x270.
import_veneer_000270:
    cro_import_veneer .Lloc_000274

@ Import _ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase20SetVisibleMenuCursorEb (VA 0x004522dc ARM)
@ File offset 0x278.
import_veneer_000278:
    cro_import_veneer .Lloc_00027c

@ Import _ZN9NetAppLib11JoinFestaUI34JoinFestaAttractionSelectLowerView19SetVisibleArrowIconEb (VA 0x004531f8 ARM)
@ File offset 0x280.
import_veneer_000280:
    cro_import_veneer .Lloc_000284

@ Import _ZN9NetAppLib4Util13NetAppTimeoutC1Ev (VA 0x0045b56c ARM)
@ File offset 0x288.
import_veneer_000288:
    cro_import_veneer .Lloc_00028c

@ Import _ZN9NetAppLib4Util13NetAppTimeoutD1Ev (VA 0x0045b5d4 ARM)
@ File offset 0x290.
import_veneer_000290:
    cro_import_veneer .Lloc_000294

@ Import _ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager17GetAttractionDataEN15JoinFestaScript12AttractionIdE (VA 0x004715e4 ARM)
@ File offset 0x298.
import_veneer_000298:
    cro_import_veneer .Lloc_00029c

@ Import _ZN9NetAppLib7Message14MessageUtility9GetStringEjj (VA 0x00461340 ARM)
@ File offset 0x2a0.
import_veneer_0002a0:
    cro_import_veneer .Lloc_0002a4

@ Import _ZN3app4tool18InfoWindowBookType14SetTextContentEjPKN4gfl23str6StrBufES6_ (VA 0x002f7858 ARM)
@ File offset 0x2a8.
import_veneer_0002a8:
    cro_import_veneer .Lloc_0002ac

@ Import _ZN3app4tool18InfoWindowBookTypeC1EPNS_4util4HeapE (VA 0x002f8990 ARM)
@ File offset 0x2b0.
import_veneer_0002b0:
    cro_import_veneer .Lloc_0002b4

@ Import _ZN3app4tool18InfoWindowBookType10SyncCreateEPNS_4util4HeapEPNS2_19AppRenderingManagerEjPNS0_21InfoWindowDataManagerE (VA 0x002ee994 ARM)
@ File offset 0x2b8.
import_veneer_0002b8:
    cro_import_veneer .Lloc_0002bc

@ Import _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
@ File offset 0x2c0.
import_veneer_0002c0:
    cro_import_veneer .Lloc_0002c4

@ Import _ZN3app4tool18InfoWindowBookType13ResetContentsEjb (VA 0x002f765c ARM)
@ File offset 0x2c8.
import_veneer_0002c8:
    cro_import_veneer .Lloc_0002cc

@ Import _ZN3app4tool18InfoWindowBookType9StartOpenEPNS0_26InfoWindowBookTypeListenerERKN4gfl24math7Vector3ENS1_8OpenTypeE (VA 0x002f8874 ARM)
@ File offset 0x2d0.
import_veneer_0002d0:
    cro_import_veneer .Lloc_0002d4

@ Import _ZN3app2ui6UIView19RemoveFromSuperViewEv (VA 0x002e76c0 ARM)
@ File offset 0x2d8.
import_veneer_0002d8:
    cro_import_veneer .Lloc_0002dc

@ Import _ZN9NetAppLib6System19ApplicationWorkBaseC1Ejj (VA 0x0045f5c4 ARM)
@ File offset 0x2e0.
import_veneer_0002e0:
    cro_import_veneer .Lloc_0002e4

@ Import _ZN9NetAppLib11JoinFestaUI30JoinFestaAttractionListManagerC1EPN4gfl24heap11CtrHeapBaseE (VA 0x004504d0 ARM)
@ File offset 0x2e8.
import_veneer_0002e8:
    cro_import_veneer .Lloc_0002ec

@ Import _ZN9NetAppLib11JoinFestaUI30JoinFestaAttractionListManagerD1Ev (VA 0x00450770 ARM)
@ File offset 0x2f0.
import_veneer_0002f0:
    cro_import_veneer .Lloc_0002f4

@ Import _ZN9NetAppLib6System19ApplicationWorkBaseD1Ev (VA 0x0045f6d4 ARM)
@ File offset 0x2f8.
import_veneer_0002f8:
    cro_import_veneer .Lloc_0002fc

@ Import __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
@ File offset 0x300.
import_veneer_000300:
    cro_import_veneer .Lloc_000304

@ Import __aeabi_memcpy4 (VA 0x00108b84 ARM)
@ File offset 0x308.
import_veneer_000308:
    cro_import_veneer .Lloc_00030c

@ Import _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
@ File offset 0x310.
import_veneer_000310:
    cro_import_veneer .Lloc_000314

@ Import _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
@ File offset 0x318.
import_veneer_000318:
    cro_import_veneer .Lloc_00031c

@ Import _ZN9NetAppLib6System22NetApplicationViewBaseC2EPN3app4util4HeapE (VA 0x00461030 ARM)
@ File offset 0x320.
import_veneer_000320:
    cro_import_veneer .Lloc_000324

@ Import _ZN9NetAppLib11JoinFestaUI30JoinFestaPlayerListBGUpperViewC1EPNS_6System19ApplicationWorkBaseEi (VA 0x00450974 ARM)
@ File offset 0x328.
import_veneer_000328:
    cro_import_veneer .Lloc_00032c

@ Import _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListPlayerInfoUpperViewC1EPNS_6System19ApplicationWorkBaseEiRNS_4Util24NetAppTrainerIconUtilityE (VA 0x00454194 ARM)
@ File offset 0x330.
import_veneer_000330:
    cro_import_veneer .Lloc_000334

@ Import _ZN9NetAppLib11JoinFestaUI32JoinFestaAttractionInfoUpperViewC1EPNS_6System19ApplicationWorkBaseEi (VA 0x004521a4 ARM)
@ File offset 0x338.
import_veneer_000338:
    cro_import_veneer .Lloc_00033c

@ Import _ZN9NetAppLib11JoinFestaUI30JoinFestaPlayerListBGLowerViewC1EPNS_6System19ApplicationWorkBaseEi (VA 0x004508e4 ARM)
@ File offset 0x340.
import_veneer_000340:
    cro_import_veneer .Lloc_000344

@ Import _ZN9NetAppLib11JoinFestaUI39JoinFestaPlayerListMessageMenuLowerViewC1EPNS_6System19ApplicationWorkBaseERNS_2UI17NetAppMessageMenuE (VA 0x00455c4c ARM)
@ File offset 0x348.
import_veneer_000348:
    cro_import_veneer .Lloc_00034c

@ Import _ZN9NetAppLib11JoinFestaUI34JoinFestaAttractionSelectLowerViewC1EPNS_6System19ApplicationWorkBaseEii (VA 0x00453388 ARM)
@ File offset 0x350.
import_veneer_000350:
    cro_import_veneer .Lloc_000354

@ Import _ZN9NetAppLib11JoinFestaUI23JoinFestaAlertLowerViewC1EPNS_6System19ApplicationWorkBaseEi (VA 0x00448d74 ARM)
@ File offset 0x358.
import_veneer_000358:
    cro_import_veneer .Lloc_00035c

@ Import _ZN3app2ui6UIView8SetModalEb (VA 0x002e7fb0 ARM)
@ File offset 0x360.
import_veneer_000360:
    cro_import_veneer .Lloc_000364

@ Import _ZN9NetAppLib11JoinFestaUI30JoinFestaAttractionListManager20UpdateEntryTimeLimitEv (VA 0x0044fc78 ARM)
@ File offset 0x368.
import_veneer_000368:
    cro_import_veneer .Lloc_00036c

@ Import _ZN9NetAppLib6System15ResourceManager17GetResourceBufferEi (VA 0x0045ef60 ARM)
@ File offset 0x370.
import_veneer_000370:
    cro_import_veneer .Lloc_000374

@ Import _ZN9NetAppLib7Message14MessageUtility14LoadFromMemoryEjPKv (VA 0x00461208 ARM)
@ File offset 0x378.
import_veneer_000378:
    cro_import_veneer .Lloc_00037c

@ Import _ZN9NetAppLib6System15ResourceManager14AddLoadRequestEijjbbN4gfl22fs10ToolDefine11ArcLangType3TagE (VA 0x0045ed6c ARM)
@ File offset 0x380.
import_veneer_000380:
    cro_import_veneer .Lloc_000384

@ Import _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
@ File offset 0x388.
import_veneer_000388:
    cro_import_veneer .Lloc_00038c

@ Import _ZN9NetAppLib6System21ApplicationSystemBase5BuildEPNS0_25IApplicationSystemBuilderE (VA 0x00460278 ARM)
@ File offset 0x390.
import_veneer_000390:
    cro_import_veneer .Lloc_000394

@ Import _ZN9NetAppLib6System21ApplicationSystemBaseC1Ev (VA 0x00460e08 ARM)
@ File offset 0x398.
import_veneer_000398:
    cro_import_veneer .Lloc_00039c

@ Import _ZN9NetAppLib6System21ApplicationSystemBaseD1Ev (VA 0x00460eb8 ARM)
@ File offset 0x3a0.
import_veneer_0003a0:
    cro_import_veneer .Lloc_0003a4

@ Import _ZN9NetAppLib6System22NetApplicationViewBaseD2Ev (VA 0x004611d8 ARM)
@ File offset 0x3a8.
import_veneer_0003a8:
    cro_import_veneer .Lloc_0003ac

@ Import _ZN9NetAppLib6System15NetAppFrameBaseC1EPNS0_19ApplicationWorkBaseE (VA 0x0045ece0 ARM)
@ File offset 0x3b0.
import_veneer_0003b0:
    cro_import_veneer .Lloc_0003b4

@ Import _ZN3app2ui6UIView12GetSuperViewEv (VA 0x002e74c4 ARM)
@ File offset 0x3b8.
import_veneer_0003b8:
    cro_import_veneer .Lloc_0003bc

@ Import _ZN9NetAppLib6System15NetAppFrameBase9exitFrameEi (VA 0x0045ecb8 ARM)
@ File offset 0x3c0.
import_veneer_0003c0:
    cro_import_veneer .Lloc_0003c4

@ Import __cxa_guard_acquire (VA 0x00302988 Thumb)
@ File offset 0x3c8.
import_veneer_0003c8:
    cro_import_veneer .Lloc_0003cc

@ Import __cxa_guard_release (VA 0x00103e60 Thumb)
@ File offset 0x3d0.
import_veneer_0003d0:
    cro_import_veneer .Lloc_0003d4

@ Import _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
@ File offset 0x3d8.
import_veneer_0003d8:
    cro_import_veneer .Lloc_0003dc

@ File offset 0x3e0.
.type sub_0003e0, %function
sub_0003e0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_empty_callback_at_0003e0, 4
#else
    bx lr
#endif

@ File offset 0x3e4.
.type sub_0003e4, %function
sub_0003e4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_empty_callback_at_0003e0, 4
#else
    bx lr
#endif

@ File offset 0x3e8.
.type sub_0003e8, %function
sub_0003e8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_empty_callback_at_0003e0, 4
#else
    bx lr
#endif

@ File offset 0x3ec.
.type sub_0003ec, %function
sub_0003ec:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_empty_callback_at_0003e0, 4
#else
    bx lr
#endif

@ File offset 0x3f0.
.type sub_0003f0, %function
sub_0003f0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_empty_callback_at_0003e0, 4
#else
    bx lr
#endif

@ File offset 0x3f4.
.type sub_0003f4, %function
sub_0003f4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_empty_callback_at_0003e0, 4
#else
    bx lr
#endif

@ File offset 0x3f8.
.type sub_0003f8, %function
sub_0003f8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_empty_callback_at_0003e0, 4
#else
    bx lr
#endif

@ File offset 0x3fc.
.type sub_0003fc, %function
sub_0003fc:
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

@ File offset 0x42c.
.type sub_00042c, %function
sub_00042c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_empty_callback_at_0003e0, 4
#else
    bx lr
#endif

@ File offset 0x430.
.type sub_000430, %function
sub_000430:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_empty_callback_at_0003e0, 4
#else
    bx lr
#endif

@ File offset 0x434.
.type sub_000434, %function
sub_000434:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_000468
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_00045c
    bl import_veneer_000180
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x45c.
.Lloc_00045c:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x468.
.Lloc_000468:
    .fill 0x4, 1, 0x00

@ File offset 0x46c.
.type sub_00046c, %function
sub_00046c:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #20]
    ldr r1, .Lloc_00049c
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_000494
    bl import_veneer_000180
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x494.
.Lloc_000494:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x49c.
.Lloc_00049c:
    .fill 0x4, 1, 0x00

@ File offset 0x4a0.
.type sub_0004a0, %function
sub_0004a0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_indirect_dispatch_value_at_0004a0, 0x20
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

@ File offset 0x4c0.
.type sub_0004c0, %function
sub_0004c0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_indirect_dispatch_value_at_0004c0, 0x10
#else
    ldr r0, [r0, #44]
    ldr r1, [r0]
    ldr r1, [r1, #20]
    bx r1
#endif

@ File offset 0x4d0.
.type sub_0004d0, %function
sub_0004d0:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #44]
    mov r5, #0
    ldr r1, [r0]
    ldr r1, [r1, #28]
    blx r1
    cmp r0, #0
    bne .Lloc_000554
    ldr r0, [r4, #36]
    cmp r0, #0
    beq .Lloc_000518
    ldr r1, [r4, #40]
    ldr r1, [r1, #180]
    cmp r1, #0
    movne r1, #1
    strbne r1, [r0]
    strbeq r5, [r0]

@ File offset 0x518.
.Lloc_000518:
    ldr r0, [r4, #44]
    cmp r0, #0
    beq .Lloc_000534
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #44]

@ File offset 0x534.
.Lloc_000534:
    ldr r0, [r4, #40]
    cmp r0, #0
    beq .Lloc_000550
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #40]

@ File offset 0x550.
.Lloc_000550:
    mov r5, #1

@ File offset 0x554.
.Lloc_000554:
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0x55c.
.type sub_00055c, %function
sub_00055c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_indirect_dispatch_value_at_00055c, 0x14
#else
    ldr r0, [r0, #44]
    mov r1, r2
    ldr r3, [r0]
    ldr r3, [r3, #24]
    bx r3
#endif

@ File offset 0x570.
.type sub_000570, %function
sub_000570:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    sub sp, sp, #16
    mov r5, #0
    cmp r0, #0
    beq .Lloc_000598
    cmp r0, #1
    bne .Lloc_000628
    b .Lloc_000610

@ File offset 0x598.
.Lloc_000598:
    mov r0, #5
    bl import_veneer_000190
    mov r1, r0
    mov r0, #188
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    blne sub_0011b4
    str r0, [r4, #40]
    ldr r6, [r0, #8]
    mov r1, r0
    mov r0, sp
    bl sub_0013c4
    ldr r1, [r6, #8]
    mov r0, #96
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    blne sub_001b90
    str r0, [r4, #44]
    ldr r1, [r4, #40]
    mov r2, sp
    bl sub_001b10
    mov r0, #1
    str r0, [r4, #4]
    mov r0, sp
    mov r0, r0
    nop {0}
    nop {0}
    b .Lloc_000628

@ File offset 0x610.
.Lloc_000610:
    ldr r0, [r4, #44]
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    cmp r0, #0
    moveq r5, #1

@ File offset 0x628.
.Lloc_000628:
    add sp, sp, #16
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0x634.
.type sub_000634, %function
sub_000634:
    push {r4, lr}
    mov r4, r1
    bl import_veneer_0001a0
    ldr r2, .Lloc_000664
    mov r1, #0
    str r2, [r0]
    ldr r2, [r4]
    str r1, [r0, #36]
    str r2, [r0, #32]
    str r1, [r0, #40]
    str r1, [r0, #44]
    pop {r4, pc}

@ File offset 0x664.
.Lloc_000664:
    .fill 0x4, 1, 0x00

@ File offset 0x668.
.type sub_000668, %function
sub_000668:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_00069c
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_000690
    bl import_veneer_000180
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x690.
.Lloc_000690:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x69c.
.Lloc_00069c:
    .fill 0x4, 1, 0x00

@ File offset 0x6a0.
.type sub_0006a0, %function
sub_0006a0:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_0006d0
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_0006c8
    bl import_veneer_000180
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x6c8.
.Lloc_0006c8:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x6d0.
.Lloc_0006d0:
    .fill 0x4, 1, 0x00

@ File offset 0x6d4.
.type sub_0006d4, %function
sub_0006d4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_release_result_at_0006d4, 0x10
#else
    push {r4, lr}
    bl import_veneer_0001a8
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x6e4.
.type sub_0006e4, %function
sub_0006e4:
    push {r4, lr}
    mov r4, r0
    add r2, r0, #52
    add r1, r0, #72
    ldr r0, [r0, #44]
    ldr r0, [r0, #24]
    str r2, [r0, #236]
    ldr r0, [r4, #44]
    ldr r0, [r0, #20]
    str r1, [r0, #172]
    ldr r0, [r4, #44]
    mov r1, #1
    ldr r0, [r0, #24]
    bl import_veneer_0001b0
    bl import_veneer_0001b8
    add r1, r4, #48
    pop {r4, lr}
    b import_veneer_0001c0

@ File offset 0x72c.
.type sub_00072c, %function
sub_00072c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_call_and_return_at_00072c_uint32, 0x34
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #44]
    mov r1, #0
    ldr r0, [r0, #24]
    str r1, [r0, #236]
    ldr r0, [r4, #44]
    ldr r0, [r0, #20]
    str r1, [r0, #172]
    bl import_veneer_0001b8
    add r1, r4, #48
    pop {r4, lr}
    b import_veneer_0001c8
#endif

@ File offset 0x760.
.type sub_000760, %function
sub_000760:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r7, #0
    ldr r0, [r0, #4]
    cmp r0, #0
    beq .Lloc_000790
    ldr r6, .Lloc_0008e8
    cmp r0, #1
    beq .Lloc_0007c0
    cmp r0, #2
    bne .Lloc_0008ac
    b .Lloc_000800

@ File offset 0x790.
.Lloc_000790:
    mov r0, r4
    bl sub_000c18
    mov r0, r4
    nop {0}
    bl sub_000920
    ldr r0, [r4, #92]
    cmp r0, #0
    ldreq r0, [r4, #40]
    bleq sub_001ecc
    nop {0}
    nop {0}
    b .Lloc_0008ac

@ File offset 0x7c0.
.Lloc_0007c0:
    nop {0}
    bl import_veneer_0001d0
    ldr r1, [r4, #60]
    mov r5, r0
    bl import_veneer_0001d8
    mov r0, #2
    str r0, [r4, #4]
    mov r0, r5
    bl import_veneer_0001e0
    strb r0, [r6]
    mov r1, #0
    add r0, r4, #104
    bl import_veneer_0001e8
    strb r0, [r6, #1]
    nop {0}
    b .Lloc_0008ac

@ File offset 0x800.
.Lloc_000800:
    nop {0}
    bl import_veneer_0001d0
    mov r5, r0
    nop {0}
    bl import_veneer_0001e0
    ldrsb r1, [r6]
    cmp r0, r1
    beq .Lloc_00082c
    mov r0, r5
    bl import_veneer_0001e0
    strb r0, [r6]

@ File offset 0x82c.
.Lloc_00082c:
    mov r1, #0
    add r0, r4, #104
    bl import_veneer_0001e8
    ldrsb r1, [r6, #1]
    cmp r0, r1
    beq .Lloc_000854
    mov r1, #0
    add r0, r4, #104
    bl import_veneer_0001e8
    strb r0, [r6, #1]

@ File offset 0x854.
.Lloc_000854:
    mov r0, r5
    bl import_veneer_0001e0
    cmp r0, #0
    nop {0}
    beq .Lloc_0008ac
    mov r1, #0
    add r0, r4, #104
    bl import_veneer_0001e8
    cmp r0, #0
    nop {0}
    beq .Lloc_0008ac
    mov r0, r5
    bl import_veneer_0001f0
    cmp r0, #0
    nop {0}
    beq .Lloc_0008c4
    ldr r0, [r4, #44]
    mov r2, #0
    mov r1, #187
    ldr r0, [r0, #20]
    bl import_veneer_0001f8
    str r7, [r4, #4]

@ File offset 0x8ac.
.Lloc_0008ac:
    mvn r0, #0
    str r0, [r4, #56]
    strb r7, [r4, #68]
    str r0, [r4, #76]
    str r0, [r4, #92]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x8c4.
.Lloc_0008c4:
    ldr r0, [r4, #36]
    ldr r1, [r4, #60]
    str r1, [r0, #180]
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #36]
    mov r0, r4
    blx r2
    b .Lloc_0008ac

@ File offset 0x8e8.
.Lloc_0008e8:
    .fill 0x4, 1, 0x00

@ File offset 0x8ec.
.type sub_0008ec, %function
sub_0008ec:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_forward_loaded_at_0008ec, 0x10
#else
    ldr r0, [r0, #44]
    mov r1, #0
    ldr r0, [r0, #24]
    b import_veneer_000200
#endif

@ File offset 0x8fc.
.type sub_0008fc, %function
sub_0008fc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_call_and_return_at_0008fc_uint32, 0x24
#else
    push {r4, lr}
    mov r4, r0
    bl import_veneer_000208
    ldr r2, [r4, #44]
    mov r1, r0
    ldr r2, [r2, #24]
    pop {r4, lr}
    mov r0, r2
    b import_veneer_000200
#endif

@ File offset 0x920.
.type sub_000920, %function
sub_000920:
    push {r4, r5, r6, r7, r8, lr}
    add r1, r0, #76
    mov r4, r0
    ldm r1, {r1, r2, r3}
    cmp r1, #0
    moveq r0, #1
    beq .Lloc_00094c
    cmp r1, #3
    mov r0, #0
    moveq r1, #1
    beq .Lloc_000950

@ File offset 0x94c.
.Lloc_00094c:
    mov r1, #0

@ File offset 0x950.
.Lloc_000950:
    cmp r2, #187
    mov r7, #0
    beq .Lloc_000b1c
    bge .Lloc_00099c
    cmp r2, #160
    beq .Lloc_0009c8
    cmp r2, #171
    beq .Lloc_000a54
    cmp r2, #177
    bne .Lloc_000acc
    cmp r1, #0
    beq .Lloc_000acc
    cmp r3, #141
    beq .Lloc_000a74
    cmp r3, #142
    beq .Lloc_000af8
    cmp r3, #143
    bne .Lloc_000acc
    b .Lloc_0009bc

@ File offset 0x99c.
.Lloc_00099c:
    cmp r2, #188
    beq .Lloc_000b28
    cmp r2, #190
    beq .Lloc_000bc0
    cmp r2, #191
    bne .Lloc_000acc
    cmp r0, #0
    beq .Lloc_000acc

@ File offset 0x9bc.
.Lloc_0009bc:
    ldr r0, [r4, #40]
    pop {r4, r5, r6, r7, r8, lr}
    b sub_001ecc

@ File offset 0x9c8.
.Lloc_0009c8:
    cmp r0, #0
    beq .Lloc_000acc
    ldr r0, [r4, #44]
    mov r1, #0
    ldr r0, [r0, #24]
    bl import_veneer_000200
    ldr r0, [r4, #36]
    mov r1, #0
    add r5, r0, #60
    mov r0, r5
    bl import_veneer_000210
    mov r0, r5
    nop {0}
    bl import_veneer_000218
    ldr r0, [r4, #44]
    ldr r0, [r0, #24]
    bl import_veneer_000220
    ldr r5, [r4, #36]
    ldr r0, [r5, #136]!
    mov r1, r5
    ldr r6, [r0, #4]
    ldr r0, [r4, #44]
    ldr r0, [r0, #24]
    bl import_veneer_000228
    ldr r0, [r5, #16]
    ldr r2, [r4, #36]
    cmp r0, #0
    addne r1, r6, #8
    ldr r0, [r2, #184]
    moveq r1, #0
    cmp r0, #0
    beq .Lloc_000ba8

@ File offset 0xa48.
.Lloc_000a48:
    mov r1, r0
    str r7, [r2, #184]
    b .Lloc_000ba8

@ File offset 0xa54.
.Lloc_000a54:
    cmp r0, #0
    beq .Lloc_000acc
    ldr r0, [r4, #44]
    ldr r0, [r0, #24]
    bl import_veneer_000230
    ldr r0, [r4, #40]
    pop {r4, r5, r6, r7, r8, lr}
    b sub_001ecc

@ File offset 0xa74.
.Lloc_000a74:
    ldr r0, [r4, #60]
    bl import_veneer_000238
    cmp r0, #0
    nop {0}
    beq .Lloc_000ae0
    ldr r0, [r4, #60]
    bl import_veneer_000240
    nop {0}
    nop {0}
    bl import_veneer_000248
    cmp r0, #0
    ldr r0, [r4, #44]
    ldr r0, [r0, #20]
    beq .Lloc_000ad0
    mov r2, #1
    mov r1, #184
    bl import_veneer_000250
    ldr r1, .Lliteral_000bcc
    add r0, r4, #104
    bl import_veneer_000258
    mov r0, #1
    str r0, [r4, #4]

@ File offset 0xacc.
.Lloc_000acc:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xad0.
.Lloc_000ad0:
    pop {r4, r5, r6, r7, r8, lr}
    mov r2, #0
    mov r1, #191
    b import_veneer_0001f8

@ File offset 0xae0.
.Lloc_000ae0:
    ldr r0, [r4, #44]
    mov r2, #0
    mov r1, #188
    ldr r0, [r0, #20]
    pop {r4, r5, r6, r7, r8, lr}
    b import_veneer_0001f8

@ File offset 0xaf8.
.Lloc_000af8:
    ldr r0, [r4, #36]
    ldr r1, [r4, #60]
    str r1, [r0, #184]
    ldr r0, [r4]
    mov r1, #1
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, r5, r6, r7, r8, lr}
    bx r2

@ File offset 0xb1c.
.Lloc_000b1c:
    cmp r0, #0
    bne .Lloc_0009bc
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xb28.
.Lloc_000b28:
    cmp r0, #0
    beq .Lloc_000acc
    ldr r0, [r4, #44]
    mov r1, #0
    ldr r0, [r0, #24]
    bl import_veneer_000200
    ldr r0, [r4, #36]
    mov r1, #0
    add r5, r0, #60
    mov r0, r5
    bl import_veneer_000210
    mov r0, r5
    nop {0}
    bl import_veneer_000218
    ldr r0, [r4, #44]
    ldr r0, [r0, #24]
    bl import_veneer_000220
    ldr r5, [r4, #36]
    ldr r0, [r5, #136]!
    mov r1, r5
    ldr r6, [r0, #4]
    ldr r0, [r4, #44]
    ldr r0, [r0, #24]
    bl import_veneer_000228
    ldr r0, [r5, #16]
    ldr r2, [r4, #36]
    cmp r0, #0
    addne r1, r6, #8
    ldr r0, [r2, #184]
    moveq r1, #0
    cmp r0, #0
    bne .Lloc_000a48

@ File offset 0xba8.
.Lloc_000ba8:
    ldr r0, [r4, #44]
    ldr r0, [r0, #12]
    bl import_veneer_000260
    ldr r0, [r4, #40]
    pop {r4, r5, r6, r7, r8, lr}
    b sub_001ecc

@ File offset 0xbc0.
.Lloc_000bc0:
    cmp r0, #0
    bne .Lloc_0009bc
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xbcc.
.Lliteral_000bcc:
    .word 0x000005dc

@ File offset 0xbd0.
.type sub_000bd0, %function
sub_000bd0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_call_and_return_at_000bd0_uint32, 0x24
#else
    push {r4, lr}
    mov r4, r0
    bl import_veneer_000208
    ldr r2, [r4, #44]
    mov r1, r0
    ldr r2, [r2, #24]
    pop {r4, lr}
    mov r0, r2
    b import_veneer_000200
#endif

@ File offset 0xbf4.
.type sub_000bf4, %function
sub_000bf4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_call_and_return_at_000bf4_uint32, 0x24
#else
    push {r4, lr}
    mov r4, r0
    bl import_veneer_000208
    ldr r2, [r4, #44]
    mov r1, r0
    ldr r2, [r2, #24]
    pop {r4, lr}
    mov r0, r2
    b import_veneer_000200
#endif

@ File offset 0xc18.
.type sub_000c18, %function
sub_000c18:
    push {r3, r4, r5, r6, r7, lr}
    mov r4, r0
    ldr r0, [r0, #56]
    cmp r0, #0
    moveq r5, #1
    beq .Lloc_000c40
    cmp r0, #1
    mov r5, #0
    moveq r6, #1
    beq .Lloc_000c50

@ File offset 0xc40.
.Lloc_000c40:
    cmp r0, #6
    mov r6, #0
    moveq r7, #1
    beq .Lloc_000c54

@ File offset 0xc50.
.Lloc_000c50:
    mov r7, #0

@ File offset 0xc54.
.Lloc_000c54:
    ldrb r0, [r4, #68]
    cmp r0, #0
    beq .Lloc_000c70
    ldr r0, [r4, #44]
    ldr r1, [r4, #64]
    ldr r0, [r0, #12]
    bl import_veneer_000260

@ File offset 0xc70.
.Lloc_000c70:
    cmp r5, #0
    beq .Lloc_000c94
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #36]
    add sp, sp, #4
    mov r0, r4
    pop {r4, r5, r6, r7, lr}
    bx r2

@ File offset 0xc94.
.Lloc_000c94:
    cmp r6, #0
    beq .Lloc_000cd4
    bl import_veneer_000208
    cmp r0, #0
    nop {0}
    beq .Lloc_000d2c
    ldr r0, [r4, #44]
    ldr r1, [r0, #20]
    ldr r0, [r4, #40]
    bl sub_001ea4
    ldr r0, [r4, #44]
    mov r2, #0
    mov r1, #160
    ldr r0, [r0, #20]
    pop {r3, r4, r5, r6, r7, lr}
    b import_veneer_0001f8

@ File offset 0xcd4.
.Lloc_000cd4:
    cmp r7, #0
    beq .Lloc_000d28
    bl import_veneer_000208
    cmp r0, #0
    nop {0}
    beq .Lloc_000d2c
    ldr r0, [r4, #60]
    cmp r0, #0
    beq .Lloc_000d28
    ldr r0, [r4, #44]
    ldr r1, [r0, #20]
    ldr r0, [r4, #40]
    bl sub_001ea4
    ldr r0, [r4, #44]
    mov r1, #143
    str r1, [sp]
    mov r3, #142
    ldr r0, [r0, #20]
    mov r2, #141
    mov r1, #177
    bl import_veneer_000268

@ File offset 0xd28.
.Lloc_000d28:
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0xd2c.
.Lloc_000d2c:
    ldr r0, [r4, #44]
    ldr r1, [r0, #20]
    ldr r0, [r4, #40]
    bl sub_001ea4
    ldr r0, [r4, #44]
    mov r2, #0
    mov r1, #190
    ldr r0, [r0, #20]
    pop {r3, r4, r5, r6, r7, lr}
    b import_veneer_0001f8

@ File offset 0xd54.
.type sub_000d54, %function
sub_000d54:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #36]
    mov r1, #1
    add r5, r0, #60
    mov r0, r5
    bl import_veneer_000210
    mov r0, r5
    bl import_veneer_000218
    ldr r0, [r4, #44]
    bl sub_001f0c
    ldr r0, [r4, #40]
    bl sub_001e18
    bl import_veneer_000208
    ldr r2, [r4, #44]
    mov r1, r0
    ldr r2, [r2, #24]
    mov r0, r2
    bl import_veneer_000200
    ldr r0, [r4, #44]
    mov r1, #0
    ldr r0, [r0, #24]
    bl import_veneer_000270
    ldr r0, [r4, #44]
    mov r1, #1
    ldr r0, [r0, #24]
    bl import_veneer_000278
    ldr r0, [r4, #44]
    mov r1, #0
    ldr r0, [r0, #24]
    bl import_veneer_000280
    ldr r0, [r4, #44]
    ldr r1, [r0, #4]
    ldr r0, [r4, #40]
    bl sub_001dfc
    ldr r0, [r4, #44]
    ldr r1, [r0, #12]
    ldr r0, [r4, #40]
    bl sub_001dfc
    ldr r0, [r4, #44]
    ldr r1, [r0, #16]
    ldr r0, [r4, #40]
    bl sub_001de0
    ldr r0, [r4, #44]
    ldr r1, [r0, #24]
    ldr r0, [r4, #40]
    bl sub_001de0
    ldr r5, [r4, #36]
    ldr r0, [r5, #136]!
    mov r1, r5
    ldr r6, [r0, #4]
    ldr r0, [r4, #44]
    ldr r0, [r0, #24]
    bl import_veneer_000228
    ldr r0, [r5, #16]
    ldr r2, [r4, #36]
    cmp r0, #0
    addne r1, r6, #8
    ldr r0, [r2, #184]
    moveq r1, #0
    cmp r0, #0
    beq .Lloc_000e58
    mov r3, #0
    mov r1, r0
    str r3, [r2, #184]

@ File offset 0xe58.
.Lloc_000e58:
    ldr r0, [r4, #44]
    ldr r0, [r0, #12]
    bl import_veneer_000260
    mov r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0xe6c.
.Lloc_000e6c:
    push {r4, lr}
    bl sub_001dac
    ldr r2, .Lloc_000ed8
    ldr ip, .Lloc_000edc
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
    ldr r3, .Lloc_000ee0
    str r2, [r0, #76]
    str r3, [r0, #72]
    ldr r3, .Lloc_000ee4
    str r2, [r0, #80]
    str r2, [r0, #84]
    str r2, [r0, #92]
    str r3, [r0, #88]
    str r2, [r0, #96]!
    add r0, r0, #8
    bl import_veneer_000288
    sub r0, r0, #104
    pop {r4, pc}

@ File offset 0xed8.
.Lloc_000ed8:
    .fill 0x4, 1, 0x00

@ File offset 0xedc.
.Lloc_000edc:
    .fill 0x4, 1, 0x00

@ File offset 0xee0.
.Lloc_000ee0:
    .fill 0x4, 1, 0x00

@ File offset 0xee4.
.Lloc_000ee4:
    .fill 0x4, 1, 0x00

@ File offset 0xee8.
.type sub_000ee8, %function
sub_000ee8:
    ldr r1, .Lloc_000f10
    push {r4, lr}
    str r1, [r0], #48
    add r2, r1, #88
    str r2, [r0], #56
    bl import_veneer_000290
    sub r0, r0, #104
    bl sub_001da8
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0xf10.
.Lloc_000f10:
    .fill 0x4, 1, 0x00

@ File offset 0xf14.
.type sub_000f14, %function
sub_000f14:
    ldr r1, .Lloc_000f38
    push {r4, lr}
    str r1, [r0], #48
    add r2, r1, #88
    str r2, [r0], #56
    bl import_veneer_000290
    pop {r4, lr}
    sub r0, r0, #104
    b sub_001da8

@ File offset 0xf38.
.Lloc_000f38:
    .fill 0x4, 1, 0x00

@ File offset 0xf3c.
.type sub_000f3c, %function
sub_000f3c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_empty_callback_at_0003e0, 4
#else
    bx lr
#endif

@ File offset 0xf40.
.type sub_000f40, %function
sub_000f40:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    sub sp, sp, #48
    ldr r0, [r0, #36]
    mov r7, r1
    ldr r5, [r0, #184]
    cmp r5, #0
    beq .Lloc_000fac
    ldr r6, [r0, #48]
    bl import_veneer_0001d0
    mov r8, r0
    mov r0, r5
    bl import_veneer_000240
    mov r2, r0
    mov r1, r8
    mov r0, sp
    bl import_veneer_000298
    ldrh r2, [sp, #4]
    mov r1, #39
    mov r0, r6
    bl import_veneer_0002a0
    ldr ip, [r4, #52]
    mov r2, r0
    mov r3, #0
    mov r1, r7
    mov r0, ip
    bl import_veneer_0002a8

@ File offset 0xfac.
.Lloc_000fac:
    add sp, sp, #48
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xfb4.
.type sub_000fb4, %function
sub_000fb4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_empty_callback_at_0003e0, 4
#else
    bx lr
#endif

@ File offset 0xfb8.
.type sub_000fb8, %function
sub_000fb8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_empty_callback_at_0003e0, 4
#else
    bx lr
#endif

@ File offset 0xfbc.
.type sub_000fbc, %function
sub_000fbc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_indirect_dispatch_value_at_000fbc, 0x10
#else
    ldr r1, [r0]
    ldr r2, [r1, #36]
    mov r1, #0
    bx r2
#endif

@ File offset 0xfcc.
.type sub_000fcc, %function
sub_000fcc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_indirect_dispatch_value_at_000fcc, 0x10
#else
    ldr r0, [r0, #52]
    ldr r1, [r0]
    ldr r1, [r1, #84]
    bx r1
#endif

@ File offset 0xfdc.
.type sub_000fdc, %function
sub_000fdc:
    push {r4, r5, lr}
    mov r4, r0
    ldr r0, [r0, #44]
    sub sp, sp, #20
    bl sub_001f0c
    ldr r0, [r4, #40]
    bl sub_001e18
    ldr r0, [r4, #44]
    ldr r1, [r0, #4]
    ldr r0, [r4, #40]
    bl sub_001dfc
    ldr r0, [r4, #44]
    ldr r1, [r0, #12]
    ldr r0, [r4, #40]
    bl sub_001dfc
    ldr r0, [r4, #44]
    ldr r1, [r0, #16]
    ldr r0, [r4, #40]
    bl sub_001de0
    ldr r0, [r4, #36]
    ldr r5, [r0, #8]
    mov r0, #440
    ldr r1, [r5, #8]
    bl import_veneer_000198
    cmp r0, #0
    movne r1, r5
    blne import_veneer_0002b0
    str r0, [r4, #52]
    ldr r1, [r4, #36]
    mov r2, #0
    str r2, [sp]
    mov r3, #1
    ldr r2, [r1, #44]
    mov r1, r5
    bl import_veneer_0002b8
    ldr r0, [r4, #44]
    ldr r1, [r4, #52]
    ldr r0, [r0, #16]
    bl import_veneer_0002c0
    ldr r0, [r4, #52]
    mov r2, #0
    mov r1, #1
    bl import_veneer_0002c8
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #72]
    mov r0, r4
    blx r2
    vldr s0, .Lliteral_0010cc
    add r2, sp, #4
    vstr s0, [sp, #4]
    vstr s0, [sp, #8]
    vstr s0, [sp, #12]
    ldr r0, [r4, #52]
    mov r3, #1
    add r1, r4, #48
    bl import_veneer_0002d0
    add sp, sp, #20
    mov r0, #1
    pop {r4, r5, pc}

@ File offset 0x10cc.
.Lliteral_0010cc:
    .fill 0x4, 1, 0x00

@ File offset 0x10d0.
.Lloc_0010d0:
    push {r4, lr}
    bl sub_001dac
    ldr r3, .Lloc_0010f4
    add r4, r0, #48
    mov r2, #0
    add r1, r3, #84
    str r3, [r0]
    stm r4, {r1, r2}
    pop {r4, pc}

@ File offset 0x10f4.
.Lloc_0010f4:
    .fill 0x4, 1, 0x00

@ File offset 0x10f8.
.type sub_0010f8, %function
sub_0010f8:
    push {r4, lr}
    ldr r2, .Lloc_001158
    ldr r1, [r0, #52]
    mov r4, r0
    str r2, [r0], #48
    add r3, r2, #84
    cmp r1, #0
    str r3, [r0]
    beq .Lloc_001144
    mov r0, r1
    bl import_veneer_0002d8
    ldr r0, [r4, #52]
    cmp r0, #0
    beq .Lloc_001144
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    mov r0, #0
    str r0, [r4, #52]

@ File offset 0x1144.
.Lloc_001144:
    mov r0, r4
    bl sub_001da8
    pop {r4, lr}
    nop {0}
    b import_veneer_000188

@ File offset 0x1158.
.Lloc_001158:
    .fill 0x4, 1, 0x00

@ File offset 0x115c.
.type sub_00115c, %function
sub_00115c:
    ldr r1, .Lloc_0011b0
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #52]
    add r2, r1, #84
    str r1, [r4]
    cmp r0, #0
    str r2, [r4, #48]
    beq .Lloc_0011a4
    bl import_veneer_0002d8
    ldr r0, [r4, #52]
    cmp r0, #0
    beq .Lloc_0011a4
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    mov r0, #0
    str r0, [r4, #52]

@ File offset 0x11a4.
.Lloc_0011a4:
    mov r0, r4
    pop {r4, lr}
    b sub_001da8

@ File offset 0x11b0.
.Lloc_0011b0:
    .fill 0x4, 1, 0x00

@ File offset 0x11b4.
.type sub_0011b4, %function
sub_0011b4:
    mov r2, #20971520
    mov r1, #1048576
    push {r4, lr}
    bl import_veneer_0002e0
    ldr r1, .Lloc_0011f0
    str r1, [r0]
    ldr r1, [r0, #8]
    add r0, r0, #60
    ldr r1, [r1, #8]
    bl import_veneer_0002e8
    sub r0, r0, #60
    mov r1, #0
    str r1, [r0, #180]
    str r1, [r0, #184]
    pop {r4, pc}

@ File offset 0x11f0.
.Lloc_0011f0:
    .fill 0x4, 1, 0x00

@ File offset 0x11f4.
.type sub_0011f4, %function
sub_0011f4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_call_sequence_at_0011f4_uint32, 0x24
    .set .Lloc_001214, sub_0011f4 + 0x20
#else
    ldr r1, .Lloc_001214
    push {r4, lr}
    str r1, [r0], #60
    bl import_veneer_0002f0
    sub r0, r0, #60
    bl import_veneer_0002f8
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x1214.
.Lloc_001214:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x1218.
.type sub_001218, %function
sub_001218:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_call_and_return_at_001218_uint32, 0x20
    .set .Lloc_001234, sub_001218 + 0x1c
#else
    ldr r1, .Lloc_001234
    push {r4, lr}
    str r1, [r0], #60
    bl import_veneer_0002f0
    pop {r4, lr}
    sub r0, r0, #60
    b import_veneer_0002f8

@ File offset 0x1234.
.Lloc_001234:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x1238.
.type sub_001238, %function
sub_001238:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_return_constant, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x1240.
.type sub_001240, %function
sub_001240:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_get_word_4, 8
#else
    ldr r0, [r0, #4]
    bx lr
#endif

@ File offset 0x1248.
.type sub_001248, %function
sub_001248:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_return_1_at_001248, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x1250.
.type sub_001250, %function
sub_001250:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_return_1_at_001248, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x1258.
.type sub_001258, %function
sub_001258:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_return_0_at_001258, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x1260.
.type sub_001260, %function
sub_001260:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_return_4_at_001260, 8
#else
    mov r0, #4
    bx lr
#endif

@ File offset 0x1268.
.type sub_001268, %function
sub_001268:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_return_1_at_001248, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x1270.
.type sub_001270, %function
sub_001270:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    ldr r0, [r0, #8]
    ldr r1, [r0, #8]
    mov r0, #12
    bl import_veneer_000198
    cmp r0, #0
    beq .Lloc_0012a4
    add r4, r4, #4
    ldm r4, {r1, r2}
    pop {r4, lr}
    b .Lloc_001964

@ File offset 0x12a4.
.Lloc_0012a4:
    pop {r4, pc}

@ File offset 0x12a8.
.type sub_0012a8, %function
sub_0012a8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_return_0_at_001258, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x12b0.
.type sub_0012b0, %function
sub_0012b0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_return_1_at_001248, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x12b8.
.type sub_0012b8, %function
sub_0012b8:
    push {r4, lr}
    ldr r0, [r0, #4]
    ldr r0, [r0, #8]
    ldr r1, [r0, #8]
    mov r0, #4
    bl import_veneer_000198
    cmp r0, #0
    beq .Lloc_0012e0
    ldr r1, .Lloc_0012e4
    str r1, [r0]

@ File offset 0x12e0.
.Lloc_0012e0:
    pop {r4, pc}

@ File offset 0x12e4.
.Lloc_0012e4:
    .fill 0x4, 1, 0x00

@ File offset 0x12e8.
.type sub_0012e8, %function
sub_0012e8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_return_1_at_001248, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x12f0.
.type sub_0012f0, %function
sub_0012f0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_return_1_at_001248, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x12f8.
.type sub_0012f8, %function
sub_0012f8:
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
    beq .Lloc_0013a0
    ldr r1, .Lloc_0013c0
    mov r3, #3
    mov r2, #28
    bl import_veneer_000300
    mov r5, r0
    mov r0, #1
    strb r0, [r5, #85]
    mov r4, #0
    mov r8, #32
    mov r7, #4
    mov r9, #16
    strb r6, [r5, #84]

@ File offset 0x1360.
.Lloc_001360:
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
    bl import_veneer_000308
    add r4, r4, #1
    cmp r4, #3
    blt .Lloc_001360
    mov r0, r5

@ File offset 0x13a0.
.Lloc_0013a0:
    mov r1, #10
    strb r1, [r0]
    mov r2, #2
    strb r1, [r0, #28]
    strb r2, [r0, #56]
    strb r6, [r0, #84]
    add sp, sp, #28
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x13c0.
.Lloc_0013c0:
    .fill 0x4, 1, 0x00

@ File offset 0x13c4.
.type sub_0013c4, %function
sub_0013c4:
    ldr r2, .Lloc_0013dc
    add ip, r0, #4
    mov r3, #0
    str r2, [r0]
    stm ip, {r1, r3}
    bx lr

@ File offset 0x13dc.
.Lloc_0013dc:
    .fill 0x4, 1, 0x00

@ File offset 0x13e0.
.type sub_0013e0, %function
sub_0013e0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_forward_at_0013e0, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x13e4.
.type sub_0013e4, %function
sub_0013e4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_empty_callback_at_0003e0, 4
#else
    bx lr
#endif

@ File offset 0x13e8.
.type sub_0013e8, %function
sub_0013e8:
    ldr r0, [r0, #84]
    mov r0, r0
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    mov r5, r1
    bl import_veneer_000310
    ldr r0, [r4, #8]
    mov r1, r5
    pop {r4, r5, r6, lr}
    b import_veneer_000310

@ File offset 0x1414.
.type sub_001414, %function
sub_001414:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_call_and_return_at_001414_uint32, 0x1c
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    bl import_veneer_000318
    ldr r0, [r4, #8]
    pop {r4, lr}
    b import_veneer_000318
#endif

@ File offset 0x1430.
.type sub_001430, %function
sub_001430:
    push {r4, r5, r6, lr}
    mov r5, r1
    ldr r1, .Lloc_0014bc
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
    ldr r6, .Lloc_0014c0
    cmp r0, #0
    beq .Lloc_00147c
    mov r1, r5
    bl import_veneer_000320
    str r6, [r0]

@ File offset 0x147c.
.Lloc_00147c:
    str r0, [r4, #4]
    ldr r1, [r5, #8]
    mov r0, #160
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    beq .Lloc_0014a4
    mov r1, r5
    bl import_veneer_000320
    str r6, [r0]

@ File offset 0x14a4.
.Lloc_0014a4:
    ldr r1, [r4, #4]
    str r0, [r4, #8]
    str r0, [r4, #16]
    mov r0, r4
    str r1, [r4, #12]
    pop {r4, r5, r6, pc}

@ File offset 0x14bc.
.Lloc_0014bc:
    .fill 0x4, 1, 0x00

@ File offset 0x14c0.
.Lloc_0014c0:
    .fill 0x4, 1, 0x00

@ File offset 0x14c4.
.type sub_0014c4, %function
sub_0014c4:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r2, .Lloc_001520
    ldr r1, [r0, #8]
    mov r5, #0
    str r2, [r0]
    cmp r1, #0
    beq .Lloc_0014f8
    ldr r0, [r1]
    ldr r2, [r0, #24]
    mov r0, r1
    blx r2
    str r5, [r4, #8]

@ File offset 0x14f8.
.Lloc_0014f8:
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_001514
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #4]

@ File offset 0x1514.
.Lloc_001514:
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_000188

@ File offset 0x1520.
.Lloc_001520:
    .fill 0x4, 1, 0x00

@ File offset 0x1524.
.type sub_001524, %function
sub_001524:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #8]
    ldr r1, .Lloc_001578
    mov r5, #0
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_001554
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #8]

@ File offset 0x1554.
.Lloc_001554:
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_001570
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #4]

@ File offset 0x1570.
.Lloc_001570:
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x1578.
.Lloc_001578:
    .fill 0x4, 1, 0x00

@ File offset 0x157c.
.type sub_00157c, %function
sub_00157c:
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
    bl import_veneer_000198
    cmp r0, #0
    beq .Lloc_0015c4
    mov r2, #0
    mov r1, r6
    bl import_veneer_000328

@ File offset 0x15c4.
.Lloc_0015c4:
    str r0, [r4, #4]
    ldr r1, [r5, #8]
    mov r0, #208
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    beq .Lloc_0015f0
    mov r3, r7
    mov r2, #0
    mov r1, r6
    bl import_veneer_000330

@ File offset 0x15f0.
.Lloc_0015f0:
    str r0, [r4, #8]
    ldr r1, [r5, #8]
    mov r0, #172
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    beq .Lloc_001618
    mov r2, #0
    mov r1, r6
    bl import_veneer_000338

@ File offset 0x1618.
.Lloc_001618:
    str r0, [r4, #12]
    ldr r1, [r5, #8]
    mov r0, #164
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    beq .Lloc_001640
    mov r2, #0
    mov r1, r6
    bl import_veneer_000340

@ File offset 0x1640.
.Lloc_001640:
    str r0, [r4, #16]
    ldr r1, [r5, #8]
    mov r0, #280
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    beq .Lloc_001668
    mov r2, r8
    mov r1, r6
    bl import_veneer_000348

@ File offset 0x1668.
.Lloc_001668:
    str r0, [r4, #20]
    ldr r1, [r5, #8]
    mov r0, #256
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    beq .Lloc_001694
    mov r3, #3
    mov r2, #0
    mov r1, r6
    bl import_veneer_000350

@ File offset 0x1694.
.Lloc_001694:
    str r0, [r4, #24]
    ldr r1, [r5, #8]
    mov r0, #176
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    beq .Lloc_0016bc
    mov r2, #0
    mov r1, r6
    bl import_veneer_000358

@ File offset 0x16bc.
.Lloc_0016bc:
    str r0, [r4, #28]
    ldr r0, [r4, #4]
    mov r1, #1
    bl import_veneer_000360
    ldr r0, [r4, #8]
    mov r1, #1
    bl import_veneer_000360
    ldr r0, [r4, #12]
    mov r1, #1
    bl import_veneer_000360
    ldr r0, [r4, #16]
    mov r1, #1
    bl import_veneer_000360
    ldr r0, [r4, #20]
    mov r1, #1
    bl import_veneer_000360
    ldr r0, [r4, #24]
    mov r1, #1
    bl import_veneer_000360
    ldr r0, [r4, #28]
    pop {r4, r5, r6, r7, r8, lr}
    mov r1, #1
    b import_veneer_000360

@ File offset 0x1718.
.type sub_001718, %function
sub_001718:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_indirect_dispatch_at_001718_uint32, 0xb8
    .set .Lloc_0017c8, sub_001718 + 0xb0
    .set .Lloc_0017cc, sub_001718 + 0xb4
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_0017c8
    ldr r0, [r4, #8]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_0017c8
    ldr r0, [r4, #12]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_0017c8
    ldr r0, [r4, #16]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_0017c8
    ldr r0, [r4, #20]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_0017c8
    ldr r0, [r4, #24]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_0017c8
    ldr r0, [r4, #28]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    beq .Lloc_0017cc

@ File offset 0x17c8.
.Lloc_0017c8:
    mov r0, #1

@ File offset 0x17cc.
.Lloc_0017cc:
    pop {r4, pc}
#endif

@ File offset 0x17d0.
.type sub_0017d0, %function
sub_0017d0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_write_fields_return_at_0017d0, 0x30
    .set .Lloc_0017fc, sub_0017d0 + 0x2c
#else
    ldr r2, .Lloc_0017fc
    mov r1, #0
    str r1, [r0, #4]
    str r2, [r0]
    str r1, [r0, #8]
    str r1, [r0, #12]
    str r1, [r0, #16]
    str r1, [r0, #20]
    str r1, [r0, #24]
    str r1, [r0, #28]
    bx lr

@ File offset 0x17fc.
.Lloc_0017fc:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x1800.
.type sub_001800, %function
sub_001800:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_release_result_at_001800, 0x10
#else
    push {r4, lr}
    bl sub_001810
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x1810.
.type sub_001810, %function
sub_001810:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #28]
    ldr r1, .Lloc_0018f0
    mov r5, #0
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_001840
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #28]

@ File offset 0x1840.
.Lloc_001840:
    ldr r0, [r4, #24]
    cmp r0, #0
    beq .Lloc_00185c
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #24]

@ File offset 0x185c.
.Lloc_00185c:
    ldr r0, [r4, #20]
    cmp r0, #0
    beq .Lloc_001878
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #20]

@ File offset 0x1878.
.Lloc_001878:
    ldr r0, [r4, #16]
    cmp r0, #0
    beq .Lloc_001894
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #16]

@ File offset 0x1894.
.Lloc_001894:
    ldr r0, [r4, #12]
    cmp r0, #0
    beq .Lloc_0018b0
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #12]

@ File offset 0x18b0.
.Lloc_0018b0:
    ldr r0, [r4, #8]
    cmp r0, #0
    beq .Lloc_0018cc
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #8]

@ File offset 0x18cc.
.Lloc_0018cc:
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_0018e8
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #4]

@ File offset 0x18e8.
.Lloc_0018e8:
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x18f0.
.Lloc_0018f0:
    .fill 0x4, 1, 0x00

@ File offset 0x18f4.
.type sub_0018f4, %function
sub_0018f4:
    movs r2, r1
    push {r4, lr}
    ldr r1, [r0, #4]
    mov r4, r0
    mov r0, #0
    ldr r1, [r1, #8]
    ldr r1, [r1, #8]
    beq .Lloc_00193c
    cmp r2, #1
    bne .Lloc_001960
    mov r0, #56
    bl import_veneer_000198
    cmp r0, #0
    beq .Lloc_001960
    add r4, r4, #4
    ldm r4, {r1, r2}
    pop {r4, lr}
    b .Lloc_0010d0

@ File offset 0x193c.
.Lloc_00193c:
    mov r0, #152
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    beq .Lloc_001960
    add r4, r4, #4
    ldm r4, {r1, r2}
    pop {r4, lr}
    b .Lloc_000e6c

@ File offset 0x1960.
.Lloc_001960:
    pop {r4, pc}

@ File offset 0x1964.
.Lloc_001964:
    ldr r3, .Lloc_001978
    add ip, r0, #4
    str r3, [r0]
    stm ip, {r1, r2}
    bx lr

@ File offset 0x1978.
.Lloc_001978:
    .fill 0x4, 1, 0x00

@ File offset 0x197c.
.type sub_00197c, %function
sub_00197c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_forward_at_00197c, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x1980.
.type sub_001980, %function
sub_001980:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_empty_callback_at_0003e0, 4
#else
    bx lr
#endif

@ File offset 0x1984.
.type sub_001984, %function
sub_001984:
    cmp r1, #0
    mvn r0, #0
    beq .Lloc_0019a4
    cmp r1, #1
    cmpeq r2, #0
    moveq r0, #0
    bne .Lloc_0019a0

@ File offset 0x19a0.
.Lloc_0019a0:
    bx lr

@ File offset 0x19a4.
.Lloc_0019a4:
    cmp r2, #0
    beq .Lloc_0019a0
    cmp r2, #1
    moveq r0, #1
    bx lr

@ File offset 0x19b8.
.type sub_0019b8, %function
sub_0019b8:
    push {r4, lr}
    ldr r0, [r0, #88]
    mov r4, #1
    cmp r0, #0
    beq .Lloc_0019d8
    bl sub_001718
    cmp r0, #0
    movne r4, #0

@ File offset 0x19d8.
.Lloc_0019d8:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x19e0.
.type sub_0019e0, %function
sub_0019e0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_call_and_return_at_0019e0_uint32, 0x20
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #84]
    bl sub_001414
    ldr r0, [r4, #80]
    pop {r4, lr}
    add r0, r0, #60
    b import_veneer_000368
#endif

@ File offset 0x1a00.
.type sub_001a00, %function
sub_001a00:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #12]
    mov r1, #1
    bl import_veneer_000370
    ldr r3, [r4, #32]
    mov r2, r0
    mov r1, #43
    mov r0, r3
    bl import_veneer_000378
    ldr r0, [r4, #12]
    mov r1, #2
    bl import_veneer_000370
    ldr r3, [r4, #32]
    mov r2, r0
    mov r1, #39
    mov r0, r3
    bl import_veneer_000378
    ldr r1, [r4, #32]!
    ldr r0, [r4, #48]
    str r1, [r0, #48]
    pop {r4, pc}

@ File offset 0x1a58.
.type sub_001a58, %function
sub_001a58:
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
    bl import_veneer_000380
    mov r0, #10
    bl import_veneer_000388
    mov r7, #0
    add r1, sp, #4
    str r7, [sp]
    stm r1, {r5, r6}
    mov r2, r0
    ldr ip, [r4, #12]
    mov r3, #43
    mov r1, #1
    mov r0, ip
    bl import_veneer_000380
    mov r0, #10
    bl import_veneer_000388
    add r1, sp, #4
    str r7, [sp]
    stm r1, {r5, r6}
    mov r2, r0
    ldr ip, [r4, #12]
    mov r3, #39
    mov r1, #2
    mov r0, ip
    bl import_veneer_000380
    add r0, sp, #4
    str r5, [sp]
    stm r0, {r5, r6}
    mov r3, #0
    ldr r0, [r4, #12]
    mov r2, #76
    mov r1, #3
    bl import_veneer_000380
    add sp, sp, #12
    pop {r4, r5, r6, r7, pc}

@ File offset 0x1b10.
.type sub_001b10, %function
sub_001b10:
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
    blne sub_001430
    str r0, [r4, #84]
    ldr r1, [r5, #8]
    mov r0, #32
    bl import_veneer_000198
    cmp r0, #0
    blne sub_0017d0
    str r0, [r4, #88]
    ldr r1, [r5, #8]
    mov r0, #12
    bl import_veneer_000198
    cmp r0, #0
    beq .Lloc_001b78
    add r1, r4, #84
    ldm r1, {r1, r2}
    bl sub_001cd0

@ File offset 0x1b78.
.Lloc_001b78:
    str r0, [r4, #92]
    str r0, [r6, #8]
    mov r1, r6
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_000390

@ File offset 0x1b90.
.type sub_001b90, %function
sub_001b90:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_write_fields_return_at_001b90, 0x2c
    .set .Lloc_001bb8, sub_001b90 + 0x28
#else
    push {r4, lr}
    bl import_veneer_000398
    ldr r2, .Lloc_001bb8
    mov r1, #0
    str r1, [r0, #80]
    str r2, [r0]
    str r1, [r0, #84]
    str r1, [r0, #88]
    str r1, [r0, #92]
    pop {r4, pc}

@ File offset 0x1bb8.
.Lloc_001bb8:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x1bbc.
.type sub_001bbc, %function
sub_001bbc:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r2, .Lloc_001c48
    ldr r1, [r0, #84]
    str r2, [r0]
    cmp r1, #0
    movne r0, r1
    blne sub_001e18
    ldr r0, [r4, #92]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_001bfc
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #92]

@ File offset 0x1bfc.
.Lloc_001bfc:
    ldr r0, [r4, #88]
    cmp r0, #0
    beq .Lloc_001c18
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #88]

@ File offset 0x1c18.
.Lloc_001c18:
    ldr r0, [r4, #84]
    cmp r0, #0
    beq .Lloc_001c34
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #84]

@ File offset 0x1c34.
.Lloc_001c34:
    mov r0, r4
    bl import_veneer_0003a0
    pop {r4, r5, r6, lr}
    nop {0}
    b import_veneer_000188

@ File offset 0x1c48.
.Lloc_001c48:
    .fill 0x4, 1, 0x00

@ File offset 0x1c4c.
.type sub_001c4c, %function
sub_001c4c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #84]
    ldr r1, .Lloc_001ccc
    cmp r0, #0
    str r1, [r4]
    blne sub_001e18
    ldr r0, [r4, #92]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_001c88
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #92]

@ File offset 0x1c88.
.Lloc_001c88:
    ldr r0, [r4, #88]
    cmp r0, #0
    beq .Lloc_001ca4
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #88]

@ File offset 0x1ca4.
.Lloc_001ca4:
    ldr r0, [r4, #84]
    cmp r0, #0
    beq .Lloc_001cc0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #84]

@ File offset 0x1cc0.
.Lloc_001cc0:
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_0003a0

@ File offset 0x1ccc.
.Lloc_001ccc:
    .fill 0x4, 1, 0x00

@ File offset 0x1cd0.
.type sub_001cd0, %function
sub_001cd0:
    ldr r3, .Lloc_001ce4
    add ip, r0, #4
    str r3, [r0]
    stm ip, {r1, r2}
    bx lr

@ File offset 0x1ce4.
.Lloc_001ce4:
    .fill 0x4, 1, 0x00

@ File offset 0x1ce8.
.type sub_001ce8, %function
sub_001ce8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_forward_at_001ce8, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x1cec.
.type sub_001cec, %function
sub_001cec:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_empty_callback_at_0003e0, 4
#else
    bx lr
#endif

@ File offset 0x1cf0.
.type sub_001cf0, %function
sub_001cf0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_return_0_at_001258, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x1cf8.
.type sub_001cf8, %function
sub_001cf8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_forward_at_001cf8, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x1cfc.
.type sub_001cfc, %function
sub_001cfc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_empty_callback_at_0003e0, 4
#else
    bx lr
#endif

@ File offset 0x1d00.
.type sub_001d00, %function
sub_001d00:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_forward_at_001d00, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x1d04.
.type sub_001d04, %function
sub_001d04:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_empty_callback_at_0003e0, 4
#else
    bx lr
#endif

@ File offset 0x1d08.
.type sub_001d08, %function
sub_001d08:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_forward_at_001d08, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x1d0c.
.type sub_001d0c, %function
sub_001d0c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_empty_callback_at_0003e0, 4
#else
    bx lr
#endif

@ File offset 0x1d10.
.type sub_001d10, %function
sub_001d10:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_empty_callback_at_0003e0, 4
#else
    bx lr
#endif

@ File offset 0x1d14.
.type sub_001d14, %function
sub_001d14:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_release_result_at_001d14, 0x10
#else
    push {r4, lr}
    bl import_veneer_0003a8
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x1d24.
.type sub_001d24, %function
sub_001d24:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_forward_at_001d24, 0x4
#else
    b import_veneer_0003a8
#endif

@ File offset 0x1d28.
.type sub_001d28, %function
sub_001d28:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_empty_callback_at_0003e0, 4
#else
    bx lr
#endif

@ File offset 0x1d2c.
.type sub_001d2c, %function
sub_001d2c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_empty_callback_at_0003e0, 4
#else
    bx lr
#endif

@ File offset 0x1d30.
.type sub_001d30, %function
sub_001d30:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_empty_callback_at_0003e0, 4
#else
    bx lr
#endif

@ File offset 0x1d34.
.type sub_001d34, %function
sub_001d34:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_empty_callback_at_0003e0, 4
#else
    bx lr
#endif

@ File offset 0x1d38.
.type sub_001d38, %function
sub_001d38:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_empty_callback_at_0003e0, 4
#else
    bx lr
#endif

@ File offset 0x1d3c.
.type sub_001d3c, %function
sub_001d3c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_return_1_at_001248, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x1d44.
.type sub_001d44, %function
sub_001d44:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_return_1_at_001248, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x1d4c.
.type sub_001d4c, %function
sub_001d4c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_empty_callback_at_0003e0, 4
#else
    bx lr
#endif

@ File offset 0x1d50.
.type sub_001d50, %function
sub_001d50:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_empty_callback_at_0003e0, 4
#else
    bx lr
#endif

@ File offset 0x1d54.
.type sub_001d54, %function
sub_001d54:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_empty_callback_at_0003e0, 4
#else
    bx lr
#endif

@ File offset 0x1d58.
.type sub_001d58, %function
sub_001d58:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_empty_callback_at_0003e0, 4
#else
    bx lr
#endif

@ File offset 0x1d5c.
.type sub_001d5c, %function
sub_001d5c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_empty_callback_at_0003e0, 4
#else
    bx lr
#endif

@ File offset 0x1d60.
.type sub_001d60, %function
sub_001d60:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_return_1_at_001248, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x1d68.
.type sub_001d68, %function
sub_001d68:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_return_1_at_001248, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x1d70.
.type sub_001d70, %function
sub_001d70:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_empty_callback_at_0003e0, 4
#else
    bx lr
#endif

@ File offset 0x1d74.
.type sub_001d74, %function
sub_001d74:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_empty_callback_at_0003e0, 4
#else
    bx lr
#endif

@ File offset 0x1d78.
.type sub_001d78, %function
sub_001d78:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_empty_callback_at_0003e0, 4
#else
    bx lr
#endif

@ File offset 0x1d7c.
.type sub_001d7c, %function
sub_001d7c:
    push {r4}
    mov r4, #4
    mov ip, #8
    str r4, [r1]
    mov r0, #64
    str ip, [r2]
    str r0, [r3]
    pop {r4}
    bx lr

@ File offset 0x1da0.
.type sub_001da0, %function
sub_001da0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_return_1_at_001248, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x1da8.
.type sub_001da8, %function
sub_001da8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_forward_at_001da8, 0x4
#else
    b import_veneer_0001a8
#endif

@ File offset 0x1dac.
.type sub_001dac, %function
sub_001dac:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_call_and_return_at_001dac_uint32, 0x34
    .set .Lloc_001ddc, sub_001dac + 0x30
#else
    push {r4, r5, r6, lr}
    mov r5, r1
    mov r4, r2
    bl import_veneer_0003b0
    ldr r1, .Lloc_001ddc
    str r1, [r0]
    str r5, [r0, #36]
    ldr r1, [r4, #4]
    str r1, [r0, #40]
    ldr r1, [r4, #8]
    str r1, [r0, #44]
    pop {r4, r5, r6, pc}

@ File offset 0x1ddc.
.Lloc_001ddc:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x1de0.
.type sub_001de0, %function
sub_001de0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_call_and_return_value_at_001de0, 0x1c
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #16]
    mov r5, r1
    bl import_veneer_0002c0
    str r5, [r4, #16]
    pop {r4, r5, r6, pc}
#endif

@ File offset 0x1dfc.
.type sub_001dfc, %function
sub_001dfc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_call_and_return_value_at_001dfc, 0x1c
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #12]
    mov r5, r1
    bl import_veneer_0002c0
    str r5, [r4, #12]
    pop {r4, r5, r6, pc}
#endif

@ File offset 0x1e18.
.type sub_001e18, %function
sub_001e18:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    ldr r1, [r4, #12]
    cmp r0, r1
    beq .Lloc_001e60

@ File offset 0x1e30.
.Lloc_001e30:
    mov r0, r1
    bl import_veneer_0003b8
    movs r5, r0
    nop {0}
    beq .Lloc_001e50
    ldr r0, [r4, #12]
    bl import_veneer_0002d8
    str r5, [r4, #12]

@ File offset 0x1e50.
.Lloc_001e50:
    ldr r0, [r4, #4]
    ldr r1, [r4, #12]
    cmp r0, r1
    bne .Lloc_001e30

@ File offset 0x1e60.
.Lloc_001e60:
    ldr r0, [r4, #8]
    ldr r1, [r4, #16]
    cmp r0, r1
    beq .Lloc_001ea0

@ File offset 0x1e70.
.Lloc_001e70:
    mov r0, r1
    bl import_veneer_0003b8
    movs r5, r0
    nop {0}
    beq .Lloc_001e90
    ldr r0, [r4, #16]
    bl import_veneer_0002d8
    str r5, [r4, #16]

@ File offset 0x1e90.
.Lloc_001e90:
    ldr r0, [r4, #8]
    ldr r1, [r4, #16]
    cmp r0, r1
    bne .Lloc_001e70

@ File offset 0x1ea0.
.Lloc_001ea0:
    pop {r4, r5, r6, pc}

@ File offset 0x1ea4.
.type sub_001ea4, %function
sub_001ea4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_call_and_return_at_001ea4_uint32, 0x28
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #16]
    mov r5, r1
    bl import_veneer_0002c0
    mov r0, r5
    str r5, [r4, #16]
    pop {r4, r5, r6, lr}
    mov r1, #1
    b import_veneer_0001b0
#endif

@ File offset 0x1ecc.
.type sub_001ecc, %function
sub_001ecc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_call_sequence_at_001ecc_uint32, 0x28
    .set .Lloc_001ef0, sub_001ecc + 0x24
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #16]
    bl import_veneer_0003b8
    movs r5, r0
    beq .Lloc_001ef0
    ldr r0, [r4, #16]
    bl import_veneer_0002d8
    str r5, [r4, #16]

@ File offset 0x1ef0.
.Lloc_001ef0:
    pop {r4, r5, r6, pc}
#endif

@ File offset 0x1ef4.
.type sub_001ef4, %function
sub_001ef4:
    push {r4, lr}
    mov r4, r0
    bl import_veneer_0003c0
    ldr r0, [r4, #44]
    pop {r4, lr}
    mov r0, r0

@ File offset 0x1f0c.
.type sub_001f0c, %function
sub_001f0c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_call_sequence_at_001f0c_uint32, 0x60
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
    mov r1, #0
    bl import_veneer_0001b0
    ldr r0, [r4, #24]
    mov r1, #0
    bl import_veneer_0001b0
    ldr r0, [r4, #28]
    pop {r4, lr}
    mov r1, #0
    b import_veneer_0001b0
#endif

@ File offset 0x1f6c.
.type sub_001f6c, %function
sub_001f6c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_return_0_at_001258, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x1f74.
.type sub_001f74, %function
sub_001f74:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_return_1_at_001248, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x1f7c.
.type sub_001f7c, %function
sub_001f7c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_return_0_at_001258, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x1f84.
.type sub_001f84, %function
sub_001f84:
    push {r4, lr}
    sub r4, r0, #48
    bl import_veneer_000208
    ldr r2, [r4, #44]
    mov r1, r0
    ldr r2, [r2, #24]
    pop {r4, lr}
    mov r0, r2
    b import_veneer_000200

@ File offset 0x1fa8.
.type sub_001fa8, %function
sub_001fa8:
    push {r4, lr}
    sub r4, r0, #48
    bl import_veneer_000208
    ldr r2, [r4, #44]
    mov r1, r0
    ldr r2, [r2, #24]
    pop {r4, lr}
    mov r0, r2
    b import_veneer_000200

@ File offset 0x1fcc.
.type sub_001fcc, %function
sub_001fcc:
    push {r4, lr}
    sub r4, r0, #48
    bl import_veneer_000208
    ldr r2, [r4, #44]
    mov r1, r0
    ldr r2, [r2, #24]
    pop {r4, lr}
    mov r0, r2
    b import_veneer_000200

@ File offset 0x1ff0.
.type sub_001ff0, %function
sub_001ff0:
    push {r4, r5, r6, r7, r8, lr}
    sub r4, r0, #48
    sub sp, sp, #48
    ldr r0, [r0, #-12]
    mov r6, r1
    ldr r5, [r0, #184]
    cmp r5, #0
    beq .Lloc_00205c
    ldr r7, [r0, #48]
    bl import_veneer_0001d0
    mov r8, r0
    mov r0, r5
    bl import_veneer_000240
    mov r2, r0
    mov r1, r8
    mov r0, sp
    bl import_veneer_000298
    ldrh r2, [sp, #4]
    mov r1, #39
    mov r0, r7
    bl import_veneer_0002a0
    ldr ip, [r4, #52]
    mov r2, r0
    mov r3, #0
    mov r1, r6
    mov r0, ip
    bl import_veneer_0002a8

@ File offset 0x205c.
.Lloc_00205c:
    add sp, sp, #48
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x2064.
.type sub_002064, %function
sub_002064:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_indirect_dispatch_value_at_002064, 0x10
#else
    ldr r1, [r0, #-48]!
    ldr r2, [r1, #36]
    mov r1, #0
    bx r2
#endif

@ File offset 0x2074.
.type sub_002074, %function
sub_002074:
    ldr r1, .Lloc_0020d0
    push {r4, lr}
    sub r4, r0, #48
    ldr r0, [r0, #4]
    add r2, r1, #84
    str r1, [r4]
    cmp r0, #0
    str r2, [r4, #48]
    beq .Lloc_0020bc
    bl import_veneer_0002d8
    ldr r0, [r4, #52]
    cmp r0, #0
    beq .Lloc_0020bc
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    mov r0, #0
    str r0, [r4, #52]

@ File offset 0x20bc.
.Lloc_0020bc:
    mov r0, r4
    bl sub_001da8
    pop {r4, lr}
    nop {0}
    b import_veneer_000188

@ File offset 0x20d0.
.Lloc_0020d0:
    .fill 0x4, 1, 0x00

@ File offset 0x20d4.
.type sub_0020d4, %function
sub_0020d4:
    ldr r1, .Lloc_002128
    push {r4, lr}
    sub r4, r0, #48
    ldr r0, [r0, #4]
    add r2, r1, #84
    str r1, [r4]
    cmp r0, #0
    str r2, [r4, #48]
    beq .Lloc_00211c
    bl import_veneer_0002d8
    ldr r0, [r4, #52]
    cmp r0, #0
    beq .Lloc_00211c
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    mov r0, #0
    str r0, [r4, #52]

@ File offset 0x211c.
.Lloc_00211c:
    mov r0, r4
    pop {r4, lr}
    b sub_001da8

@ File offset 0x2128.
.Lloc_002128:
    .fill 0x4, 1, 0x00

@ File offset 0x212c.
.type sub_00212c, %function
sub_00212c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_initialize_scenegraph_at_00212c, 0x2c0
    .set .Lloc_002190, sub_00212c + 0x64
    .set .Lloc_0021c0, sub_00212c + 0x94
    .set .Lloc_0021e8, sub_00212c + 0xbc
    .set .Lloc_00223c, sub_00212c + 0x110
    .set .Lloc_00226c, sub_00212c + 0x140
    .set .Lloc_002294, sub_00212c + 0x168
    .set .Lloc_0022e8, sub_00212c + 0x1bc
    .set .Lloc_002318, sub_00212c + 0x1ec
    .set .Lloc_002348, sub_00212c + 0x21c
    .set .Lliteral_002350, sub_00212c + 0x224
    .set .Lliteral_002354, sub_00212c + 0x228
    .set .Lloc_002358, sub_00212c + 0x22c
    .set .Lloc_00235c, sub_00212c + 0x230
    .set .Lloc_002360, sub_00212c + 0x234
    .set .Lloc_002364, sub_00212c + 0x238
    .set .Ldata_002368, sub_00212c + 0x23c
    .set .Lloc_002378, sub_00212c + 0x24c
    .set .Lloc_00237c, sub_00212c + 0x250
    .set .Lloc_002380, sub_00212c + 0x254
    .set .Lloc_002384, sub_00212c + 0x258
    .set .Ldata_002388, sub_00212c + 0x25c
    .set .Lloc_0023a4, sub_00212c + 0x278
    .set .Lloc_0023a8, sub_00212c + 0x27c
    .set .Lloc_0023ac, sub_00212c + 0x280
    .set .Lloc_0023b0, sub_00212c + 0x284
    .set .Ldata_0023b4, sub_00212c + 0x288
    .set .Lloc_0023e8, sub_00212c + 0x2bc
#else
    ldr r0, .Lloc_002358
    vldr s0, .Lliteral_002350
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00235c
    ldr r4, .Lliteral_002354
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0021e8
    ldr r0, .Lloc_00235c
    bl import_veneer_0003c8
    cmp r0, #0
    beq .Lloc_0021e8
    ldr r0, .Lloc_002360
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0021c0
    ldr r0, .Lloc_002360
    bl import_veneer_0003c8
    cmp r0, #0
    beq .Lloc_0021c0
    ldr r1, .Lloc_002364
    add r0, pc, #472  @ .Ldata_002368
    str r4, [r1]

@ File offset 0x2190.
.Lloc_002190:
    ldr r2, [r1]
    ldr r3, .Lliteral_002354
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002190
    ldr r0, .Lloc_002360
    bl import_veneer_0003d0

@ File offset 0x21c0.
.Lloc_0021c0:
    ldr r0, .Lloc_002364
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003d8
    ldr r0, .Lloc_002378
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00235c
    bl import_veneer_0003d0

@ File offset 0x21e8.
.Lloc_0021e8:
    ldr r0, .Lloc_00237c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002294
    ldr r0, .Lloc_00237c
    bl import_veneer_0003c8
    cmp r0, #0
    nop {0}
    beq .Lloc_002294
    ldr r0, .Lloc_002380
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00226c
    ldr r0, .Lloc_002380
    bl import_veneer_0003c8
    cmp r0, #0
    nop {0}
    beq .Lloc_00226c
    ldr r1, .Lloc_002384
    add r0, pc, #332  @ .Ldata_002388
    str r4, [r1]

@ File offset 0x223c.
.Lloc_00223c:
    ldr r2, [r1]
    ldr r3, .Lliteral_002354
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00223c
    ldr r0, .Lloc_002380
    bl import_veneer_0003d0

@ File offset 0x226c.
.Lloc_00226c:
    ldr r0, .Lloc_002384
    ldr r1, .Lloc_002378
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003d8
    ldr r0, .Lloc_0023a4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00237c
    bl import_veneer_0003d0

@ File offset 0x2294.
.Lloc_002294:
    ldr r0, .Lloc_0023a8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002348
    ldr r0, .Lloc_0023a8
    bl import_veneer_0003c8
    cmp r0, #0
    nop {0}
    beq .Lloc_002348
    ldr r0, .Lloc_0023ac
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002318
    ldr r0, .Lloc_0023ac
    bl import_veneer_0003c8
    cmp r0, #0
    nop {0}
    beq .Lloc_002318
    ldr r1, .Lloc_0023b0
    add r0, pc, #204  @ .Ldata_0023b4
    str r4, [r1]

@ File offset 0x22e8.
.Lloc_0022e8:
    ldr r2, [r1]
    ldr r3, .Lliteral_002354
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0022e8
    ldr r0, .Lloc_0023ac
    bl import_veneer_0003d0

@ File offset 0x2318.
.Lloc_002318:
    ldr r0, .Lloc_0023b0
    ldr r1, .Lloc_0023a4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003d8
    ldr r0, .Lloc_0023e8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0023a8
    pop {r4, lr}
    b import_veneer_0003d0

@ File offset 0x2348.
.Lloc_002348:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x2350.
.Lliteral_002350:
    .word 0x3f32b8c3

@ File offset 0x2354.
.Lliteral_002354:
    .word 0x01000193

@ File offset 0x2358.
.Lloc_002358:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x235c.
.Lloc_00235c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x2360.
.Lloc_002360:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x2364.
.Lloc_002364:
    .fill 0x4, 1, 0x00

@ File offset 0x2368.
.Ldata_002368:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x2378.
.Lloc_002378:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x237c.
.Lloc_00237c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x2380.
.Lloc_002380:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x2384.
.Lloc_002384:
    .fill 0x4, 1, 0x00

@ File offset 0x2388.
.Ldata_002388:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x23a4.
.Lloc_0023a4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x23a8.
.Lloc_0023a8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x23ac.
.Lloc_0023ac:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x23b0.
.Lloc_0023b0:
    .fill 0x4, 1, 0x00

@ File offset 0x23b4.
.Ldata_0023b4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x23e8.
.Lloc_0023e8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x23ec.
.type sub_0023ec, %function
sub_0023ec:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_initialize_scenegraph_at_0023ec, 0x2c0
    .set .Lloc_002450, sub_0023ec + 0x64
    .set .Lloc_002480, sub_0023ec + 0x94
    .set .Lloc_0024a8, sub_0023ec + 0xbc
    .set .Lloc_0024fc, sub_0023ec + 0x110
    .set .Lloc_00252c, sub_0023ec + 0x140
    .set .Lloc_002554, sub_0023ec + 0x168
    .set .Lloc_0025a8, sub_0023ec + 0x1bc
    .set .Lloc_0025d8, sub_0023ec + 0x1ec
    .set .Lloc_002608, sub_0023ec + 0x21c
    .set .Lliteral_002610, sub_0023ec + 0x224
    .set .Lliteral_002614, sub_0023ec + 0x228
    .set .Lloc_002618, sub_0023ec + 0x22c
    .set .Lloc_00261c, sub_0023ec + 0x230
    .set .Lloc_002620, sub_0023ec + 0x234
    .set .Lloc_002624, sub_0023ec + 0x238
    .set .Ldata_002628, sub_0023ec + 0x23c
    .set .Lloc_002638, sub_0023ec + 0x24c
    .set .Lloc_00263c, sub_0023ec + 0x250
    .set .Lloc_002640, sub_0023ec + 0x254
    .set .Lloc_002644, sub_0023ec + 0x258
    .set .Ldata_002648, sub_0023ec + 0x25c
    .set .Lloc_002664, sub_0023ec + 0x278
    .set .Lloc_002668, sub_0023ec + 0x27c
    .set .Lloc_00266c, sub_0023ec + 0x280
    .set .Lloc_002670, sub_0023ec + 0x284
    .set .Ldata_002674, sub_0023ec + 0x288
    .set .Lloc_0026a8, sub_0023ec + 0x2bc
#else
    ldr r0, .Lloc_002618
    vldr s0, .Lliteral_002610
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00261c
    ldr r4, .Lliteral_002614
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0024a8
    ldr r0, .Lloc_00261c
    bl import_veneer_0003c8
    cmp r0, #0
    beq .Lloc_0024a8
    ldr r0, .Lloc_002620
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002480
    ldr r0, .Lloc_002620
    bl import_veneer_0003c8
    cmp r0, #0
    beq .Lloc_002480
    ldr r1, .Lloc_002624
    add r0, pc, #472  @ .Ldata_002628
    str r4, [r1]

@ File offset 0x2450.
.Lloc_002450:
    ldr r2, [r1]
    ldr r3, .Lliteral_002614
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002450
    ldr r0, .Lloc_002620
    bl import_veneer_0003d0

@ File offset 0x2480.
.Lloc_002480:
    ldr r0, .Lloc_002624
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003d8
    ldr r0, .Lloc_002638
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00261c
    bl import_veneer_0003d0

@ File offset 0x24a8.
.Lloc_0024a8:
    ldr r0, .Lloc_00263c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002554
    ldr r0, .Lloc_00263c
    bl import_veneer_0003c8
    cmp r0, #0
    nop {0}
    beq .Lloc_002554
    ldr r0, .Lloc_002640
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00252c
    ldr r0, .Lloc_002640
    bl import_veneer_0003c8
    cmp r0, #0
    nop {0}
    beq .Lloc_00252c
    ldr r1, .Lloc_002644
    add r0, pc, #332  @ .Ldata_002648
    str r4, [r1]

@ File offset 0x24fc.
.Lloc_0024fc:
    ldr r2, [r1]
    ldr r3, .Lliteral_002614
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0024fc
    ldr r0, .Lloc_002640
    bl import_veneer_0003d0

@ File offset 0x252c.
.Lloc_00252c:
    ldr r0, .Lloc_002644
    ldr r1, .Lloc_002638
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003d8
    ldr r0, .Lloc_002664
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00263c
    bl import_veneer_0003d0

@ File offset 0x2554.
.Lloc_002554:
    ldr r0, .Lloc_002668
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002608
    ldr r0, .Lloc_002668
    bl import_veneer_0003c8
    cmp r0, #0
    nop {0}
    beq .Lloc_002608
    ldr r0, .Lloc_00266c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0025d8
    ldr r0, .Lloc_00266c
    bl import_veneer_0003c8
    cmp r0, #0
    nop {0}
    beq .Lloc_0025d8
    ldr r1, .Lloc_002670
    add r0, pc, #204  @ .Ldata_002674
    str r4, [r1]

@ File offset 0x25a8.
.Lloc_0025a8:
    ldr r2, [r1]
    ldr r3, .Lliteral_002614
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0025a8
    ldr r0, .Lloc_00266c
    bl import_veneer_0003d0

@ File offset 0x25d8.
.Lloc_0025d8:
    ldr r0, .Lloc_002670
    ldr r1, .Lloc_002664
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003d8
    ldr r0, .Lloc_0026a8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_002668
    pop {r4, lr}
    b import_veneer_0003d0

@ File offset 0x2608.
.Lloc_002608:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x2610.
.Lliteral_002610:
    .word 0x3f32b8c3

@ File offset 0x2614.
.Lliteral_002614:
    .word 0x01000193

@ File offset 0x2618.
.Lloc_002618:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x261c.
.Lloc_00261c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x2620.
.Lloc_002620:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x2624.
.Lloc_002624:
    .fill 0x4, 1, 0x00

@ File offset 0x2628.
.Ldata_002628:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x2638.
.Lloc_002638:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x263c.
.Lloc_00263c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x2640.
.Lloc_002640:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x2644.
.Lloc_002644:
    .fill 0x4, 1, 0x00

@ File offset 0x2648.
.Ldata_002648:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x2664.
.Lloc_002664:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x2668.
.Lloc_002668:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x266c.
.Lloc_00266c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x2670.
.Lloc_002670:
    .fill 0x4, 1, 0x00

@ File offset 0x2674.
.Ldata_002674:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x26a8.
.Lloc_0026a8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x26ac.
.type sub_0026ac, %function
sub_0026ac:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_initialize_scenegraph_at_0026ac, 0x2c0
    .set .Lloc_002710, sub_0026ac + 0x64
    .set .Lloc_002740, sub_0026ac + 0x94
    .set .Lloc_002768, sub_0026ac + 0xbc
    .set .Lloc_0027bc, sub_0026ac + 0x110
    .set .Lloc_0027ec, sub_0026ac + 0x140
    .set .Lloc_002814, sub_0026ac + 0x168
    .set .Lloc_002868, sub_0026ac + 0x1bc
    .set .Lloc_002898, sub_0026ac + 0x1ec
    .set .Lloc_0028c8, sub_0026ac + 0x21c
    .set .Lliteral_0028d0, sub_0026ac + 0x224
    .set .Lliteral_0028d4, sub_0026ac + 0x228
    .set .Lloc_0028d8, sub_0026ac + 0x22c
    .set .Lloc_0028dc, sub_0026ac + 0x230
    .set .Lloc_0028e0, sub_0026ac + 0x234
    .set .Lloc_0028e4, sub_0026ac + 0x238
    .set .Ldata_0028e8, sub_0026ac + 0x23c
    .set .Lloc_0028f8, sub_0026ac + 0x24c
    .set .Lloc_0028fc, sub_0026ac + 0x250
    .set .Lloc_002900, sub_0026ac + 0x254
    .set .Lloc_002904, sub_0026ac + 0x258
    .set .Ldata_002908, sub_0026ac + 0x25c
    .set .Lloc_002924, sub_0026ac + 0x278
    .set .Lloc_002928, sub_0026ac + 0x27c
    .set .Lloc_00292c, sub_0026ac + 0x280
    .set .Lloc_002930, sub_0026ac + 0x284
    .set .Ldata_002934, sub_0026ac + 0x288
    .set .Lloc_002968, sub_0026ac + 0x2bc
#else
    ldr r0, .Lloc_0028d8
    vldr s0, .Lliteral_0028d0
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0028dc
    ldr r4, .Lliteral_0028d4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002768
    ldr r0, .Lloc_0028dc
    bl import_veneer_0003c8
    cmp r0, #0
    beq .Lloc_002768
    ldr r0, .Lloc_0028e0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002740
    ldr r0, .Lloc_0028e0
    bl import_veneer_0003c8
    cmp r0, #0
    beq .Lloc_002740
    ldr r1, .Lloc_0028e4
    add r0, pc, #472  @ .Ldata_0028e8
    str r4, [r1]

@ File offset 0x2710.
.Lloc_002710:
    ldr r2, [r1]
    ldr r3, .Lliteral_0028d4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002710
    ldr r0, .Lloc_0028e0
    bl import_veneer_0003d0

@ File offset 0x2740.
.Lloc_002740:
    ldr r0, .Lloc_0028e4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003d8
    ldr r0, .Lloc_0028f8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0028dc
    bl import_veneer_0003d0

@ File offset 0x2768.
.Lloc_002768:
    ldr r0, .Lloc_0028fc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002814
    ldr r0, .Lloc_0028fc
    bl import_veneer_0003c8
    cmp r0, #0
    nop {0}
    beq .Lloc_002814
    ldr r0, .Lloc_002900
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0027ec
    ldr r0, .Lloc_002900
    bl import_veneer_0003c8
    cmp r0, #0
    nop {0}
    beq .Lloc_0027ec
    ldr r1, .Lloc_002904
    add r0, pc, #332  @ .Ldata_002908
    str r4, [r1]

@ File offset 0x27bc.
.Lloc_0027bc:
    ldr r2, [r1]
    ldr r3, .Lliteral_0028d4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0027bc
    ldr r0, .Lloc_002900
    bl import_veneer_0003d0

@ File offset 0x27ec.
.Lloc_0027ec:
    ldr r0, .Lloc_002904
    ldr r1, .Lloc_0028f8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003d8
    ldr r0, .Lloc_002924
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0028fc
    bl import_veneer_0003d0

@ File offset 0x2814.
.Lloc_002814:
    ldr r0, .Lloc_002928
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0028c8
    ldr r0, .Lloc_002928
    bl import_veneer_0003c8
    cmp r0, #0
    nop {0}
    beq .Lloc_0028c8
    ldr r0, .Lloc_00292c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002898
    ldr r0, .Lloc_00292c
    bl import_veneer_0003c8
    cmp r0, #0
    nop {0}
    beq .Lloc_002898
    ldr r1, .Lloc_002930
    add r0, pc, #204  @ .Ldata_002934
    str r4, [r1]

@ File offset 0x2868.
.Lloc_002868:
    ldr r2, [r1]
    ldr r3, .Lliteral_0028d4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002868
    ldr r0, .Lloc_00292c
    bl import_veneer_0003d0

@ File offset 0x2898.
.Lloc_002898:
    ldr r0, .Lloc_002930
    ldr r1, .Lloc_002924
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003d8
    ldr r0, .Lloc_002968
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_002928
    pop {r4, lr}
    b import_veneer_0003d0

@ File offset 0x28c8.
.Lloc_0028c8:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x28d0.
.Lliteral_0028d0:
    .word 0x3f32b8c3

@ File offset 0x28d4.
.Lliteral_0028d4:
    .word 0x01000193

@ File offset 0x28d8.
.Lloc_0028d8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x28dc.
.Lloc_0028dc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x28e0.
.Lloc_0028e0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x28e4.
.Lloc_0028e4:
    .fill 0x4, 1, 0x00

@ File offset 0x28e8.
.Ldata_0028e8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x28f8.
.Lloc_0028f8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x28fc.
.Lloc_0028fc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x2900.
.Lloc_002900:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x2904.
.Lloc_002904:
    .fill 0x4, 1, 0x00

@ File offset 0x2908.
.Ldata_002908:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x2924.
.Lloc_002924:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x2928.
.Lloc_002928:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x292c.
.Lloc_00292c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x2930.
.Lloc_002930:
    .fill 0x4, 1, 0x00

@ File offset 0x2934.
.Ldata_002934:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x2968.
.Lloc_002968:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x296c.
.type sub_00296c, %function
sub_00296c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_initialize_scenegraph_at_00296c, 0x2c0
    .set .Lloc_0029d0, sub_00296c + 0x64
    .set .Lloc_002a00, sub_00296c + 0x94
    .set .Lloc_002a28, sub_00296c + 0xbc
    .set .Lloc_002a7c, sub_00296c + 0x110
    .set .Lloc_002aac, sub_00296c + 0x140
    .set .Lloc_002ad4, sub_00296c + 0x168
    .set .Lloc_002b28, sub_00296c + 0x1bc
    .set .Lloc_002b58, sub_00296c + 0x1ec
    .set .Lloc_002b88, sub_00296c + 0x21c
    .set .Lliteral_002b90, sub_00296c + 0x224
    .set .Lliteral_002b94, sub_00296c + 0x228
    .set .Lloc_002b98, sub_00296c + 0x22c
    .set .Lloc_002b9c, sub_00296c + 0x230
    .set .Lloc_002ba0, sub_00296c + 0x234
    .set .Lloc_002ba4, sub_00296c + 0x238
    .set .Ldata_002ba8, sub_00296c + 0x23c
    .set .Lloc_002bb8, sub_00296c + 0x24c
    .set .Lloc_002bbc, sub_00296c + 0x250
    .set .Lloc_002bc0, sub_00296c + 0x254
    .set .Lloc_002bc4, sub_00296c + 0x258
    .set .Ldata_002bc8, sub_00296c + 0x25c
    .set .Lloc_002be4, sub_00296c + 0x278
    .set .Lloc_002be8, sub_00296c + 0x27c
    .set .Lloc_002bec, sub_00296c + 0x280
    .set .Lloc_002bf0, sub_00296c + 0x284
    .set .Ldata_002bf4, sub_00296c + 0x288
    .set .Lloc_002c28, sub_00296c + 0x2bc
#else
    ldr r0, .Lloc_002b98
    vldr s0, .Lliteral_002b90
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_002b9c
    ldr r4, .Lliteral_002b94
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002a28
    ldr r0, .Lloc_002b9c
    bl import_veneer_0003c8
    cmp r0, #0
    beq .Lloc_002a28
    ldr r0, .Lloc_002ba0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002a00
    ldr r0, .Lloc_002ba0
    bl import_veneer_0003c8
    cmp r0, #0
    beq .Lloc_002a00
    ldr r1, .Lloc_002ba4
    add r0, pc, #472  @ .Ldata_002ba8
    str r4, [r1]

@ File offset 0x29d0.
.Lloc_0029d0:
    ldr r2, [r1]
    ldr r3, .Lliteral_002b94
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0029d0
    ldr r0, .Lloc_002ba0
    bl import_veneer_0003d0

@ File offset 0x2a00.
.Lloc_002a00:
    ldr r0, .Lloc_002ba4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003d8
    ldr r0, .Lloc_002bb8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002b9c
    bl import_veneer_0003d0

@ File offset 0x2a28.
.Lloc_002a28:
    ldr r0, .Lloc_002bbc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002ad4
    ldr r0, .Lloc_002bbc
    bl import_veneer_0003c8
    cmp r0, #0
    nop {0}
    beq .Lloc_002ad4
    ldr r0, .Lloc_002bc0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002aac
    ldr r0, .Lloc_002bc0
    bl import_veneer_0003c8
    cmp r0, #0
    nop {0}
    beq .Lloc_002aac
    ldr r1, .Lloc_002bc4
    add r0, pc, #332  @ .Ldata_002bc8
    str r4, [r1]

@ File offset 0x2a7c.
.Lloc_002a7c:
    ldr r2, [r1]
    ldr r3, .Lliteral_002b94
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002a7c
    ldr r0, .Lloc_002bc0
    bl import_veneer_0003d0

@ File offset 0x2aac.
.Lloc_002aac:
    ldr r0, .Lloc_002bc4
    ldr r1, .Lloc_002bb8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003d8
    ldr r0, .Lloc_002be4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002bbc
    bl import_veneer_0003d0

@ File offset 0x2ad4.
.Lloc_002ad4:
    ldr r0, .Lloc_002be8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002b88
    ldr r0, .Lloc_002be8
    bl import_veneer_0003c8
    cmp r0, #0
    nop {0}
    beq .Lloc_002b88
    ldr r0, .Lloc_002bec
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002b58
    ldr r0, .Lloc_002bec
    bl import_veneer_0003c8
    cmp r0, #0
    nop {0}
    beq .Lloc_002b58
    ldr r1, .Lloc_002bf0
    add r0, pc, #204  @ .Ldata_002bf4
    str r4, [r1]

@ File offset 0x2b28.
.Lloc_002b28:
    ldr r2, [r1]
    ldr r3, .Lliteral_002b94
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002b28
    ldr r0, .Lloc_002bec
    bl import_veneer_0003d0

@ File offset 0x2b58.
.Lloc_002b58:
    ldr r0, .Lloc_002bf0
    ldr r1, .Lloc_002be4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003d8
    ldr r0, .Lloc_002c28
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_002be8
    pop {r4, lr}
    b import_veneer_0003d0

@ File offset 0x2b88.
.Lloc_002b88:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x2b90.
.Lliteral_002b90:
    .word 0x3f32b8c3

@ File offset 0x2b94.
.Lliteral_002b94:
    .word 0x01000193

@ File offset 0x2b98.
.Lloc_002b98:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x2b9c.
.Lloc_002b9c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x2ba0.
.Lloc_002ba0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x2ba4.
.Lloc_002ba4:
    .fill 0x4, 1, 0x00

@ File offset 0x2ba8.
.Ldata_002ba8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x2bb8.
.Lloc_002bb8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x2bbc.
.Lloc_002bbc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x2bc0.
.Lloc_002bc0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x2bc4.
.Lloc_002bc4:
    .fill 0x4, 1, 0x00

@ File offset 0x2bc8.
.Ldata_002bc8:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x2be4.
.Lloc_002be4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x2be8.
.Lloc_002be8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x2bec.
.Lloc_002bec:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x2bf0.
.Lloc_002bf0:
    .fill 0x4, 1, 0x00

@ File offset 0x2bf4.
.Ldata_002bf4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x2c28.
.Lloc_002c28:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x2c2c.
.type sub_002c2c, %function
sub_002c2c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_initialize_scenegraph_at_002c2c, 0x2c0
    .set .Lloc_002c90, sub_002c2c + 0x64
    .set .Lloc_002cc0, sub_002c2c + 0x94
    .set .Lloc_002ce8, sub_002c2c + 0xbc
    .set .Lloc_002d3c, sub_002c2c + 0x110
    .set .Lloc_002d6c, sub_002c2c + 0x140
    .set .Lloc_002d94, sub_002c2c + 0x168
    .set .Lloc_002de8, sub_002c2c + 0x1bc
    .set .Lloc_002e18, sub_002c2c + 0x1ec
    .set .Lloc_002e48, sub_002c2c + 0x21c
    .set .Lliteral_002e50, sub_002c2c + 0x224
    .set .Lliteral_002e54, sub_002c2c + 0x228
    .set .Lloc_002e58, sub_002c2c + 0x22c
    .set .Lloc_002e5c, sub_002c2c + 0x230
    .set .Lloc_002e60, sub_002c2c + 0x234
    .set .Lloc_002e64, sub_002c2c + 0x238
    .set .Ldata_002e68, sub_002c2c + 0x23c
    .set .Lloc_002e78, sub_002c2c + 0x24c
    .set .Lloc_002e7c, sub_002c2c + 0x250
    .set .Lloc_002e80, sub_002c2c + 0x254
    .set .Lloc_002e84, sub_002c2c + 0x258
    .set .Ldata_002e88, sub_002c2c + 0x25c
    .set .Lloc_002ea4, sub_002c2c + 0x278
    .set .Lloc_002ea8, sub_002c2c + 0x27c
    .set .Lloc_002eac, sub_002c2c + 0x280
    .set .Lloc_002eb0, sub_002c2c + 0x284
    .set .Ldata_002eb4, sub_002c2c + 0x288
    .set .Lloc_002ee8, sub_002c2c + 0x2bc
#else
    ldr r0, .Lloc_002e58
    vldr s0, .Lliteral_002e50
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_002e5c
    ldr r4, .Lliteral_002e54
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002ce8
    ldr r0, .Lloc_002e5c
    bl import_veneer_0003c8
    cmp r0, #0
    beq .Lloc_002ce8
    ldr r0, .Lloc_002e60
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002cc0
    ldr r0, .Lloc_002e60
    bl import_veneer_0003c8
    cmp r0, #0
    beq .Lloc_002cc0
    ldr r1, .Lloc_002e64
    add r0, pc, #472  @ .Ldata_002e68
    str r4, [r1]

@ File offset 0x2c90.
.Lloc_002c90:
    ldr r2, [r1]
    ldr r3, .Lliteral_002e54
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002c90
    ldr r0, .Lloc_002e60
    bl import_veneer_0003d0

@ File offset 0x2cc0.
.Lloc_002cc0:
    ldr r0, .Lloc_002e64
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003d8
    ldr r0, .Lloc_002e78
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002e5c
    bl import_veneer_0003d0

@ File offset 0x2ce8.
.Lloc_002ce8:
    ldr r0, .Lloc_002e7c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002d94
    ldr r0, .Lloc_002e7c
    bl import_veneer_0003c8
    cmp r0, #0
    nop {0}
    beq .Lloc_002d94
    ldr r0, .Lloc_002e80
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002d6c
    ldr r0, .Lloc_002e80
    bl import_veneer_0003c8
    cmp r0, #0
    nop {0}
    beq .Lloc_002d6c
    ldr r1, .Lloc_002e84
    add r0, pc, #332  @ .Ldata_002e88
    str r4, [r1]

@ File offset 0x2d3c.
.Lloc_002d3c:
    ldr r2, [r1]
    ldr r3, .Lliteral_002e54
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002d3c
    ldr r0, .Lloc_002e80
    bl import_veneer_0003d0

@ File offset 0x2d6c.
.Lloc_002d6c:
    ldr r0, .Lloc_002e84
    ldr r1, .Lloc_002e78
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003d8
    ldr r0, .Lloc_002ea4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002e7c
    bl import_veneer_0003d0

@ File offset 0x2d94.
.Lloc_002d94:
    ldr r0, .Lloc_002ea8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002e48
    ldr r0, .Lloc_002ea8
    bl import_veneer_0003c8
    cmp r0, #0
    nop {0}
    beq .Lloc_002e48
    ldr r0, .Lloc_002eac
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002e18
    ldr r0, .Lloc_002eac
    bl import_veneer_0003c8
    cmp r0, #0
    nop {0}
    beq .Lloc_002e18
    ldr r1, .Lloc_002eb0
    add r0, pc, #204  @ .Ldata_002eb4
    str r4, [r1]

@ File offset 0x2de8.
.Lloc_002de8:
    ldr r2, [r1]
    ldr r3, .Lliteral_002e54
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002de8
    ldr r0, .Lloc_002eac
    bl import_veneer_0003d0

@ File offset 0x2e18.
.Lloc_002e18:
    ldr r0, .Lloc_002eb0
    ldr r1, .Lloc_002ea4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003d8
    ldr r0, .Lloc_002ee8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_002ea8
    pop {r4, lr}
    b import_veneer_0003d0

@ File offset 0x2e48.
.Lloc_002e48:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x2e50.
.Lliteral_002e50:
    .word 0x3f32b8c3

@ File offset 0x2e54.
.Lliteral_002e54:
    .word 0x01000193

@ File offset 0x2e58.
.Lloc_002e58:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x2e5c.
.Lloc_002e5c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x2e60.
.Lloc_002e60:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x2e64.
.Lloc_002e64:
    .fill 0x4, 1, 0x00

@ File offset 0x2e68.
.Ldata_002e68:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x2e78.
.Lloc_002e78:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x2e7c.
.Lloc_002e7c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x2e80.
.Lloc_002e80:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x2e84.
.Lloc_002e84:
    .fill 0x4, 1, 0x00

@ File offset 0x2e88.
.Ldata_002e88:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x2ea4.
.Lloc_002ea4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x2ea8.
.Lloc_002ea8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x2eac.
.Lloc_002eac:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x2eb0.
.Lloc_002eb0:
    .fill 0x4, 1, 0x00

@ File offset 0x2eb4.
.Ldata_002eb4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x2ee8.
.Lloc_002ee8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x2eec.
.type sub_002eec, %function
sub_002eec:
    ldr r0, .Lloc_003118
    vldr s0, .Lliteral_003110
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0, #4]
    ldr r0, .Lloc_00311c
    ldr r4, .Lliteral_003114
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002fa8
    ldr r0, .Lloc_00311c
    bl import_veneer_0003c8
    cmp r0, #0
    beq .Lloc_002fa8
    ldr r0, .Lloc_003120
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002f80
    ldr r0, .Lloc_003120
    bl import_veneer_0003c8
    cmp r0, #0
    beq .Lloc_002f80
    ldr r1, .Lloc_003124
    add r0, pc, #472  @ .Ldata_003128
    str r4, [r1]

@ File offset 0x2f50.
.Lloc_002f50:
    ldr r2, [r1]
    ldr r3, .Lliteral_003114
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002f50
    ldr r0, .Lloc_003120
    bl import_veneer_0003d0

@ File offset 0x2f80.
.Lloc_002f80:
    ldr r0, .Lloc_003124
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003d8
    ldr r0, .Lloc_003138
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00311c
    bl import_veneer_0003d0

@ File offset 0x2fa8.
.Lloc_002fa8:
    ldr r0, .Lloc_00313c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003054
    ldr r0, .Lloc_00313c
    bl import_veneer_0003c8
    cmp r0, #0
    nop {0}
    beq .Lloc_003054
    ldr r0, .Lloc_003140
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00302c
    ldr r0, .Lloc_003140
    bl import_veneer_0003c8
    cmp r0, #0
    nop {0}
    beq .Lloc_00302c
    ldr r1, .Lloc_003144
    add r0, pc, #332  @ .Ldata_003148
    str r4, [r1]

@ File offset 0x2ffc.
.Lloc_002ffc:
    ldr r2, [r1]
    ldr r3, .Lliteral_003114
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002ffc
    ldr r0, .Lloc_003140
    bl import_veneer_0003d0

@ File offset 0x302c.
.Lloc_00302c:
    ldr r0, .Lloc_003144
    ldr r1, .Lloc_003138
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003d8
    ldr r0, .Lloc_003164
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00313c
    bl import_veneer_0003d0

@ File offset 0x3054.
.Lloc_003054:
    ldr r0, .Lloc_003168
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003108
    ldr r0, .Lloc_003168
    bl import_veneer_0003c8
    cmp r0, #0
    nop {0}
    beq .Lloc_003108
    ldr r0, .Lloc_00316c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0030d8
    ldr r0, .Lloc_00316c
    bl import_veneer_0003c8
    cmp r0, #0
    nop {0}
    beq .Lloc_0030d8
    ldr r1, .Lloc_003170
    add r0, pc, #204  @ .Ldata_003174
    str r4, [r1]

@ File offset 0x30a8.
.Lloc_0030a8:
    ldr r2, [r1]
    ldr r3, .Lliteral_003114
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0030a8
    ldr r0, .Lloc_00316c
    bl import_veneer_0003d0

@ File offset 0x30d8.
.Lloc_0030d8:
    ldr r0, .Lloc_003170
    ldr r1, .Lloc_003164
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003d8
    ldr r0, .Lloc_0031a8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_003168
    pop {r4, lr}
    b import_veneer_0003d0

@ File offset 0x3108.
.Lloc_003108:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x3110.
.Lliteral_003110:
    .word 0x3f32b8c3

@ File offset 0x3114.
.Lliteral_003114:
    .word 0x01000193

@ File offset 0x3118.
.Lloc_003118:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x311c.
.Lloc_00311c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x3120.
.Lloc_003120:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x3124.
.Lloc_003124:
    .fill 0x4, 1, 0x00

@ File offset 0x3128.
.Ldata_003128:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x3138.
.Lloc_003138:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x313c.
.Lloc_00313c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x3140.
.Lloc_003140:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x3144.
.Lloc_003144:
    .fill 0x4, 1, 0x00

@ File offset 0x3148.
.Ldata_003148:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x3164.
.Lloc_003164:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x3168.
.Lloc_003168:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x316c.
.Lloc_00316c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x3170.
.Lloc_003170:
    .fill 0x4, 1, 0x00

@ File offset 0x3174.
.Ldata_003174:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x31a8.
.Lloc_0031a8:
    .fill 0x4, 1, 0x00

@ File offset 0x31ac.
.type sub_0031ac, %function
sub_0031ac:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_initialize_scenegraph_at_0031ac, 0x2c0
    .set .Lloc_003210, sub_0031ac + 0x64
    .set .Lloc_003240, sub_0031ac + 0x94
    .set .Lloc_003268, sub_0031ac + 0xbc
    .set .Lloc_0032bc, sub_0031ac + 0x110
    .set .Lloc_0032ec, sub_0031ac + 0x140
    .set .Lloc_003314, sub_0031ac + 0x168
    .set .Lloc_003368, sub_0031ac + 0x1bc
    .set .Lloc_003398, sub_0031ac + 0x1ec
    .set .Lloc_0033c8, sub_0031ac + 0x21c
    .set .Lliteral_0033d0, sub_0031ac + 0x224
    .set .Lliteral_0033d4, sub_0031ac + 0x228
    .set .Lloc_0033d8, sub_0031ac + 0x22c
    .set .Lloc_0033dc, sub_0031ac + 0x230
    .set .Lloc_0033e0, sub_0031ac + 0x234
    .set .Lloc_0033e4, sub_0031ac + 0x238
    .set .Ldata_0033e8, sub_0031ac + 0x23c
    .set .Lloc_0033f8, sub_0031ac + 0x24c
    .set .Lloc_0033fc, sub_0031ac + 0x250
    .set .Lloc_003400, sub_0031ac + 0x254
    .set .Lloc_003404, sub_0031ac + 0x258
    .set .Ldata_003408, sub_0031ac + 0x25c
    .set .Lloc_003424, sub_0031ac + 0x278
    .set .Lloc_003428, sub_0031ac + 0x27c
    .set .Lloc_00342c, sub_0031ac + 0x280
    .set .Lloc_003430, sub_0031ac + 0x284
    .set .Ldata_003434, sub_0031ac + 0x288
    .set .Lloc_003468, sub_0031ac + 0x2bc
#else
    ldr r0, .Lloc_0033d8
    vldr s0, .Lliteral_0033d0
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0033dc
    ldr r4, .Lliteral_0033d4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003268
    ldr r0, .Lloc_0033dc
    bl import_veneer_0003c8
    cmp r0, #0
    beq .Lloc_003268
    ldr r0, .Lloc_0033e0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003240
    ldr r0, .Lloc_0033e0
    bl import_veneer_0003c8
    cmp r0, #0
    beq .Lloc_003240
    ldr r1, .Lloc_0033e4
    add r0, pc, #472  @ .Ldata_0033e8
    str r4, [r1]

@ File offset 0x3210.
.Lloc_003210:
    ldr r2, [r1]
    ldr r3, .Lliteral_0033d4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003210
    ldr r0, .Lloc_0033e0
    bl import_veneer_0003d0

@ File offset 0x3240.
.Lloc_003240:
    ldr r0, .Lloc_0033e4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003d8
    ldr r0, .Lloc_0033f8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0033dc
    bl import_veneer_0003d0

@ File offset 0x3268.
.Lloc_003268:
    ldr r0, .Lloc_0033fc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003314
    ldr r0, .Lloc_0033fc
    bl import_veneer_0003c8
    cmp r0, #0
    nop {0}
    beq .Lloc_003314
    ldr r0, .Lloc_003400
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0032ec
    ldr r0, .Lloc_003400
    bl import_veneer_0003c8
    cmp r0, #0
    nop {0}
    beq .Lloc_0032ec
    ldr r1, .Lloc_003404
    add r0, pc, #332  @ .Ldata_003408
    str r4, [r1]

@ File offset 0x32bc.
.Lloc_0032bc:
    ldr r2, [r1]
    ldr r3, .Lliteral_0033d4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0032bc
    ldr r0, .Lloc_003400
    bl import_veneer_0003d0

@ File offset 0x32ec.
.Lloc_0032ec:
    ldr r0, .Lloc_003404
    ldr r1, .Lloc_0033f8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003d8
    ldr r0, .Lloc_003424
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0033fc
    bl import_veneer_0003d0

@ File offset 0x3314.
.Lloc_003314:
    ldr r0, .Lloc_003428
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0033c8
    ldr r0, .Lloc_003428
    bl import_veneer_0003c8
    cmp r0, #0
    nop {0}
    beq .Lloc_0033c8
    ldr r0, .Lloc_00342c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003398
    ldr r0, .Lloc_00342c
    bl import_veneer_0003c8
    cmp r0, #0
    nop {0}
    beq .Lloc_003398
    ldr r1, .Lloc_003430
    add r0, pc, #204  @ .Ldata_003434
    str r4, [r1]

@ File offset 0x3368.
.Lloc_003368:
    ldr r2, [r1]
    ldr r3, .Lliteral_0033d4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003368
    ldr r0, .Lloc_00342c
    bl import_veneer_0003d0

@ File offset 0x3398.
.Lloc_003398:
    ldr r0, .Lloc_003430
    ldr r1, .Lloc_003424
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003d8
    ldr r0, .Lloc_003468
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_003428
    pop {r4, lr}
    b import_veneer_0003d0

@ File offset 0x33c8.
.Lloc_0033c8:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x33d0.
.Lliteral_0033d0:
    .word 0x3f32b8c3

@ File offset 0x33d4.
.Lliteral_0033d4:
    .word 0x01000193

@ File offset 0x33d8.
.Lloc_0033d8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x33dc.
.Lloc_0033dc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x33e0.
.Lloc_0033e0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x33e4.
.Lloc_0033e4:
    .fill 0x4, 1, 0x00

@ File offset 0x33e8.
.Ldata_0033e8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x33f8.
.Lloc_0033f8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x33fc.
.Lloc_0033fc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x3400.
.Lloc_003400:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x3404.
.Lloc_003404:
    .fill 0x4, 1, 0x00

@ File offset 0x3408.
.Ldata_003408:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x3424.
.Lloc_003424:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x3428.
.Lloc_003428:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x342c.
.Lloc_00342c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x3430.
.Lloc_003430:
    .fill 0x4, 1, 0x00

@ File offset 0x3434.
.Ldata_003434:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x3468.
.Lloc_003468:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x346c.
.type sub_00346c, %function
sub_00346c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_initialize_scenegraph_at_00346c, 0x2c0
    .set .Lloc_0034d0, sub_00346c + 0x64
    .set .Lloc_003500, sub_00346c + 0x94
    .set .Lloc_003528, sub_00346c + 0xbc
    .set .Lloc_00357c, sub_00346c + 0x110
    .set .Lloc_0035ac, sub_00346c + 0x140
    .set .Lloc_0035d4, sub_00346c + 0x168
    .set .Lloc_003628, sub_00346c + 0x1bc
    .set .Lloc_003658, sub_00346c + 0x1ec
    .set .Lloc_003688, sub_00346c + 0x21c
    .set .Lliteral_003690, sub_00346c + 0x224
    .set .Lliteral_003694, sub_00346c + 0x228
    .set .Lloc_003698, sub_00346c + 0x22c
    .set .Lloc_00369c, sub_00346c + 0x230
    .set .Lloc_0036a0, sub_00346c + 0x234
    .set .Lloc_0036a4, sub_00346c + 0x238
    .set .Ldata_0036a8, sub_00346c + 0x23c
    .set .Lloc_0036b8, sub_00346c + 0x24c
    .set .Lloc_0036bc, sub_00346c + 0x250
    .set .Lloc_0036c0, sub_00346c + 0x254
    .set .Lloc_0036c4, sub_00346c + 0x258
    .set .Ldata_0036c8, sub_00346c + 0x25c
    .set .Lloc_0036e4, sub_00346c + 0x278
    .set .Lloc_0036e8, sub_00346c + 0x27c
    .set .Lloc_0036ec, sub_00346c + 0x280
    .set .Lloc_0036f0, sub_00346c + 0x284
    .set .Ldata_0036f4, sub_00346c + 0x288
    .set .Lloc_003728, sub_00346c + 0x2bc
#else
    ldr r0, .Lloc_003698
    vldr s0, .Lliteral_003690
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00369c
    ldr r4, .Lliteral_003694
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003528
    ldr r0, .Lloc_00369c
    bl import_veneer_0003c8
    cmp r0, #0
    beq .Lloc_003528
    ldr r0, .Lloc_0036a0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003500
    ldr r0, .Lloc_0036a0
    bl import_veneer_0003c8
    cmp r0, #0
    beq .Lloc_003500
    ldr r1, .Lloc_0036a4
    add r0, pc, #472  @ .Ldata_0036a8
    str r4, [r1]

@ File offset 0x34d0.
.Lloc_0034d0:
    ldr r2, [r1]
    ldr r3, .Lliteral_003694
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0034d0
    ldr r0, .Lloc_0036a0
    bl import_veneer_0003d0

@ File offset 0x3500.
.Lloc_003500:
    ldr r0, .Lloc_0036a4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003d8
    ldr r0, .Lloc_0036b8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00369c
    bl import_veneer_0003d0

@ File offset 0x3528.
.Lloc_003528:
    ldr r0, .Lloc_0036bc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0035d4
    ldr r0, .Lloc_0036bc
    bl import_veneer_0003c8
    cmp r0, #0
    nop {0}
    beq .Lloc_0035d4
    ldr r0, .Lloc_0036c0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0035ac
    ldr r0, .Lloc_0036c0
    bl import_veneer_0003c8
    cmp r0, #0
    nop {0}
    beq .Lloc_0035ac
    ldr r1, .Lloc_0036c4
    add r0, pc, #332  @ .Ldata_0036c8
    str r4, [r1]

@ File offset 0x357c.
.Lloc_00357c:
    ldr r2, [r1]
    ldr r3, .Lliteral_003694
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00357c
    ldr r0, .Lloc_0036c0
    bl import_veneer_0003d0

@ File offset 0x35ac.
.Lloc_0035ac:
    ldr r0, .Lloc_0036c4
    ldr r1, .Lloc_0036b8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003d8
    ldr r0, .Lloc_0036e4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0036bc
    bl import_veneer_0003d0

@ File offset 0x35d4.
.Lloc_0035d4:
    ldr r0, .Lloc_0036e8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003688
    ldr r0, .Lloc_0036e8
    bl import_veneer_0003c8
    cmp r0, #0
    nop {0}
    beq .Lloc_003688
    ldr r0, .Lloc_0036ec
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003658
    ldr r0, .Lloc_0036ec
    bl import_veneer_0003c8
    cmp r0, #0
    nop {0}
    beq .Lloc_003658
    ldr r1, .Lloc_0036f0
    add r0, pc, #204  @ .Ldata_0036f4
    str r4, [r1]

@ File offset 0x3628.
.Lloc_003628:
    ldr r2, [r1]
    ldr r3, .Lliteral_003694
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003628
    ldr r0, .Lloc_0036ec
    bl import_veneer_0003d0

@ File offset 0x3658.
.Lloc_003658:
    ldr r0, .Lloc_0036f0
    ldr r1, .Lloc_0036e4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003d8
    ldr r0, .Lloc_003728
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0036e8
    pop {r4, lr}
    b import_veneer_0003d0

@ File offset 0x3688.
.Lloc_003688:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x3690.
.Lliteral_003690:
    .word 0x3f32b8c3

@ File offset 0x3694.
.Lliteral_003694:
    .word 0x01000193

@ File offset 0x3698.
.Lloc_003698:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x369c.
.Lloc_00369c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x36a0.
.Lloc_0036a0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x36a4.
.Lloc_0036a4:
    .fill 0x4, 1, 0x00

@ File offset 0x36a8.
.Ldata_0036a8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x36b8.
.Lloc_0036b8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x36bc.
.Lloc_0036bc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x36c0.
.Lloc_0036c0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x36c4.
.Lloc_0036c4:
    .fill 0x4, 1, 0x00

@ File offset 0x36c8.
.Ldata_0036c8:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x36e4.
.Lloc_0036e4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x36e8.
.Lloc_0036e8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x36ec.
.Lloc_0036ec:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x36f0.
.Lloc_0036f0:
    .fill 0x4, 1, 0x00

@ File offset 0x36f4.
.Ldata_0036f4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x3728.
.Lloc_003728:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x372c.
.type sub_00372c, %function
sub_00372c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_initialize_scenegraph_at_00372c, 0x2c0
    .set .Lloc_003790, sub_00372c + 0x64
    .set .Lloc_0037c0, sub_00372c + 0x94
    .set .Lloc_0037e8, sub_00372c + 0xbc
    .set .Lloc_00383c, sub_00372c + 0x110
    .set .Lloc_00386c, sub_00372c + 0x140
    .set .Lloc_003894, sub_00372c + 0x168
    .set .Lloc_0038e8, sub_00372c + 0x1bc
    .set .Lloc_003918, sub_00372c + 0x1ec
    .set .Lloc_003948, sub_00372c + 0x21c
    .set .Lliteral_003950, sub_00372c + 0x224
    .set .Lliteral_003954, sub_00372c + 0x228
    .set .Lloc_003958, sub_00372c + 0x22c
    .set .Lloc_00395c, sub_00372c + 0x230
    .set .Lloc_003960, sub_00372c + 0x234
    .set .Lloc_003964, sub_00372c + 0x238
    .set .Ldata_003968, sub_00372c + 0x23c
    .set .Lloc_003978, sub_00372c + 0x24c
    .set .Lloc_00397c, sub_00372c + 0x250
    .set .Lloc_003980, sub_00372c + 0x254
    .set .Lloc_003984, sub_00372c + 0x258
    .set .Ldata_003988, sub_00372c + 0x25c
    .set .Lloc_0039a4, sub_00372c + 0x278
    .set .Lloc_0039a8, sub_00372c + 0x27c
    .set .Lloc_0039ac, sub_00372c + 0x280
    .set .Lloc_0039b0, sub_00372c + 0x284
    .set .Ldata_0039b4, sub_00372c + 0x288
    .set .Lloc_0039e8, sub_00372c + 0x2bc
#else
    ldr r0, .Lloc_003958
    vldr s0, .Lliteral_003950
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00395c
    ldr r4, .Lliteral_003954
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0037e8
    ldr r0, .Lloc_00395c
    bl import_veneer_0003c8
    cmp r0, #0
    beq .Lloc_0037e8
    ldr r0, .Lloc_003960
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0037c0
    ldr r0, .Lloc_003960
    bl import_veneer_0003c8
    cmp r0, #0
    beq .Lloc_0037c0
    ldr r1, .Lloc_003964
    add r0, pc, #472  @ .Ldata_003968
    str r4, [r1]

@ File offset 0x3790.
.Lloc_003790:
    ldr r2, [r1]
    ldr r3, .Lliteral_003954
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003790
    ldr r0, .Lloc_003960
    bl import_veneer_0003d0

@ File offset 0x37c0.
.Lloc_0037c0:
    ldr r0, .Lloc_003964
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003d8
    ldr r0, .Lloc_003978
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00395c
    bl import_veneer_0003d0

@ File offset 0x37e8.
.Lloc_0037e8:
    ldr r0, .Lloc_00397c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003894
    ldr r0, .Lloc_00397c
    bl import_veneer_0003c8
    cmp r0, #0
    nop {0}
    beq .Lloc_003894
    ldr r0, .Lloc_003980
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00386c
    ldr r0, .Lloc_003980
    bl import_veneer_0003c8
    cmp r0, #0
    nop {0}
    beq .Lloc_00386c
    ldr r1, .Lloc_003984
    add r0, pc, #332  @ .Ldata_003988
    str r4, [r1]

@ File offset 0x383c.
.Lloc_00383c:
    ldr r2, [r1]
    ldr r3, .Lliteral_003954
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00383c
    ldr r0, .Lloc_003980
    bl import_veneer_0003d0

@ File offset 0x386c.
.Lloc_00386c:
    ldr r0, .Lloc_003984
    ldr r1, .Lloc_003978
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003d8
    ldr r0, .Lloc_0039a4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00397c
    bl import_veneer_0003d0

@ File offset 0x3894.
.Lloc_003894:
    ldr r0, .Lloc_0039a8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003948
    ldr r0, .Lloc_0039a8
    bl import_veneer_0003c8
    cmp r0, #0
    nop {0}
    beq .Lloc_003948
    ldr r0, .Lloc_0039ac
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003918
    ldr r0, .Lloc_0039ac
    bl import_veneer_0003c8
    cmp r0, #0
    nop {0}
    beq .Lloc_003918
    ldr r1, .Lloc_0039b0
    add r0, pc, #204  @ .Ldata_0039b4
    str r4, [r1]

@ File offset 0x38e8.
.Lloc_0038e8:
    ldr r2, [r1]
    ldr r3, .Lliteral_003954
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0038e8
    ldr r0, .Lloc_0039ac
    bl import_veneer_0003d0

@ File offset 0x3918.
.Lloc_003918:
    ldr r0, .Lloc_0039b0
    ldr r1, .Lloc_0039a4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003d8
    ldr r0, .Lloc_0039e8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0039a8
    pop {r4, lr}
    b import_veneer_0003d0

@ File offset 0x3948.
.Lloc_003948:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x3950.
.Lliteral_003950:
    .word 0x3f32b8c3

@ File offset 0x3954.
.Lliteral_003954:
    .word 0x01000193

@ File offset 0x3958.
.Lloc_003958:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x395c.
.Lloc_00395c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x3960.
.Lloc_003960:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x3964.
.Lloc_003964:
    .fill 0x4, 1, 0x00

@ File offset 0x3968.
.Ldata_003968:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x3978.
.Lloc_003978:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x397c.
.Lloc_00397c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x3980.
.Lloc_003980:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x3984.
.Lloc_003984:
    .fill 0x4, 1, 0x00

@ File offset 0x3988.
.Ldata_003988:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x39a4.
.Lloc_0039a4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x39a8.
.Lloc_0039a8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x39ac.
.Lloc_0039ac:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x39b0.
.Lloc_0039b0:
    .fill 0x4, 1, 0x00

@ File offset 0x39b4.
.Ldata_0039b4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x39e8.
.Lloc_0039e8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x39ec.
.type sub_0039ec, %function
sub_0039ec:
#ifdef CRO_USE_CPP
    cpp_body join_festa_open_list_initialize_scenegraph_at_0039ec, 0x2c0
    .set .Lloc_003a50, sub_0039ec + 0x64
    .set .Lloc_003a80, sub_0039ec + 0x94
    .set .Lloc_003aa8, sub_0039ec + 0xbc
    .set .Lloc_003afc, sub_0039ec + 0x110
    .set .Lloc_003b2c, sub_0039ec + 0x140
    .set .Lloc_003b54, sub_0039ec + 0x168
    .set .Lloc_003ba8, sub_0039ec + 0x1bc
    .set .Lloc_003bd8, sub_0039ec + 0x1ec
    .set .Lloc_003c08, sub_0039ec + 0x21c
    .set .Lliteral_003c10, sub_0039ec + 0x224
    .set .Lliteral_003c14, sub_0039ec + 0x228
    .set .Lloc_003c18, sub_0039ec + 0x22c
    .set .Lloc_003c1c, sub_0039ec + 0x230
    .set .Lloc_003c20, sub_0039ec + 0x234
    .set .Lloc_003c24, sub_0039ec + 0x238
    .set .Ldata_003c28, sub_0039ec + 0x23c
    .set .Lloc_003c38, sub_0039ec + 0x24c
    .set .Lloc_003c3c, sub_0039ec + 0x250
    .set .Lloc_003c40, sub_0039ec + 0x254
    .set .Lloc_003c44, sub_0039ec + 0x258
    .set .Ldata_003c48, sub_0039ec + 0x25c
    .set .Lloc_003c64, sub_0039ec + 0x278
    .set .Lloc_003c68, sub_0039ec + 0x27c
    .set .Lloc_003c6c, sub_0039ec + 0x280
    .set .Lloc_003c70, sub_0039ec + 0x284
    .set .Ldata_003c74, sub_0039ec + 0x288
    .set .Lloc_003ca8, sub_0039ec + 0x2bc
#else
    ldr r0, .Lloc_003c18
    vldr s0, .Lliteral_003c10
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_003c1c
    ldr r4, .Lliteral_003c14
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003aa8
    ldr r0, .Lloc_003c1c
    bl import_veneer_0003c8
    cmp r0, #0
    beq .Lloc_003aa8
    ldr r0, .Lloc_003c20
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003a80
    ldr r0, .Lloc_003c20
    bl import_veneer_0003c8
    cmp r0, #0
    beq .Lloc_003a80
    ldr r1, .Lloc_003c24
    add r0, pc, #472  @ .Ldata_003c28
    str r4, [r1]

@ File offset 0x3a50.
.Lloc_003a50:
    ldr r2, [r1]
    ldr r3, .Lliteral_003c14
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003a50
    ldr r0, .Lloc_003c20
    bl import_veneer_0003d0

@ File offset 0x3a80.
.Lloc_003a80:
    ldr r0, .Lloc_003c24
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003d8
    ldr r0, .Lloc_003c38
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003c1c
    bl import_veneer_0003d0

@ File offset 0x3aa8.
.Lloc_003aa8:
    ldr r0, .Lloc_003c3c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003b54
    ldr r0, .Lloc_003c3c
    bl import_veneer_0003c8
    cmp r0, #0
    nop {0}
    beq .Lloc_003b54
    ldr r0, .Lloc_003c40
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003b2c
    ldr r0, .Lloc_003c40
    bl import_veneer_0003c8
    cmp r0, #0
    nop {0}
    beq .Lloc_003b2c
    ldr r1, .Lloc_003c44
    add r0, pc, #332  @ .Ldata_003c48
    str r4, [r1]

@ File offset 0x3afc.
.Lloc_003afc:
    ldr r2, [r1]
    ldr r3, .Lliteral_003c14
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003afc
    ldr r0, .Lloc_003c40
    bl import_veneer_0003d0

@ File offset 0x3b2c.
.Lloc_003b2c:
    ldr r0, .Lloc_003c44
    ldr r1, .Lloc_003c38
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003d8
    ldr r0, .Lloc_003c64
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003c3c
    bl import_veneer_0003d0

@ File offset 0x3b54.
.Lloc_003b54:
    ldr r0, .Lloc_003c68
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003c08
    ldr r0, .Lloc_003c68
    bl import_veneer_0003c8
    cmp r0, #0
    nop {0}
    beq .Lloc_003c08
    ldr r0, .Lloc_003c6c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003bd8
    ldr r0, .Lloc_003c6c
    bl import_veneer_0003c8
    cmp r0, #0
    nop {0}
    beq .Lloc_003bd8
    ldr r1, .Lloc_003c70
    add r0, pc, #204  @ .Ldata_003c74
    str r4, [r1]

@ File offset 0x3ba8.
.Lloc_003ba8:
    ldr r2, [r1]
    ldr r3, .Lliteral_003c14
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003ba8
    ldr r0, .Lloc_003c6c
    bl import_veneer_0003d0

@ File offset 0x3bd8.
.Lloc_003bd8:
    ldr r0, .Lloc_003c70
    ldr r1, .Lloc_003c64
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003d8
    ldr r0, .Lloc_003ca8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_003c68
    pop {r4, lr}
    b import_veneer_0003d0

@ File offset 0x3c08.
.Lloc_003c08:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x3c10.
.Lliteral_003c10:
    .word 0x3f32b8c3

@ File offset 0x3c14.
.Lliteral_003c14:
    .word 0x01000193

@ File offset 0x3c18.
.Lloc_003c18:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x3c1c.
.Lloc_003c1c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x3c20.
.Lloc_003c20:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x3c24.
.Lloc_003c24:
    .fill 0x4, 1, 0x00

@ File offset 0x3c28.
.Ldata_003c28:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x3c38.
.Lloc_003c38:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x3c3c.
.Lloc_003c3c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x3c40.
.Lloc_003c40:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x3c44.
.Lloc_003c44:
    .fill 0x4, 1, 0x00

@ File offset 0x3c48.
.Ldata_003c48:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x3c64.
.Lloc_003c64:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x3c68.
.Lloc_003c68:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x3c6c.
.Lloc_003c6c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x3c70.
.Lloc_003c70:
    .fill 0x4, 1, 0x00

@ File offset 0x3c74.
.Ldata_003c74:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x3ca8.
.Lloc_003ca8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x3cac.
#include "control_object.inc"
    .fill 0x4, 1, 0x00

@ File offset 0x3d5c.
.Lloc_003d5c:
    .fill 0x4, 1, 0x00

@ File offset 0x3d60.
.Lloc_003d60:
    .fill 0x4, 1, 0x00

@ File offset 0x3d64.
.Lloc_003d64:
    .fill 0x4, 1, 0x00

@ File offset 0x3d68.
.Lloc_003d68:
    .fill 0x4, 1, 0x00

@ File offset 0x3d6c.
.Lloc_003d6c:
    .fill 0x4, 1, 0x00

@ File offset 0x3d70.
.Lloc_003d70:
    .fill 0x4, 1, 0x00

@ File offset 0x3d74.
.Lloc_003d74:
    .fill 0x4, 1, 0x00

@ File offset 0x3d78.
.Lloc_003d78:
    .fill 0x4, 1, 0x00

@ File offset 0x3d7c.
.Lloc_003d7c:
    .fill 0x4, 1, 0x00

@ File offset 0x3d80.
text_end:
    .fill 0x280, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
@ File offset 0x4000.
rodata_start:
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN9NetAppLib6System15NetAppFrameBaseE (VA 0x005f9a30)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00000002, 0x00000000
    .word 0x00003002

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00000002, 0x00000000
    .word 0x00003002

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

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00
    .word 0x7061334e, 0x6f743470, 0x32326c6f, 0x6f666e49
    .word 0x646e6957, 0x6142776f, 0x694c6573, 0x6e657473
    .word 0x00457265, 0x7061334e, 0x6f743470, 0x36326c6f
    .word 0x6f666e49, 0x646e6957, 0x6f42776f, 0x79546b6f
    .word 0x694c6570, 0x6e657473, 0x00457265, 0x6667344e
    .word 0x7034326c, 0x31636f72, 0x73614231, 0x6f725065
    .word 0x73736563, 0x364e0045, 0x4174654e, 0x37317070
    .word 0x6e696f4a, 0x74736546, 0x65704f61, 0x73694c6e
    .word 0x4a313274, 0x466e696f, 0x61747365, 0x6e65704f
    .word 0x7473694c, 0x636f7250, 0x364e0045, 0x4174654e
    .word 0x37317070, 0x6e696f4a, 0x74736546, 0x65704f61
    .word 0x73694c6e, 0x72463574, 0x32656d61, 0x696f4a36
    .word 0x7365466e, 0x704f6174, 0x694c6e65, 0x72467473
    .word 0x42656d61, 0x45657361, 0x4e364e00, 0x70417465
    .word 0x4a373170, 0x466e696f, 0x61747365, 0x6e65704f
    .word 0x7473694c, 0x61724635, 0x3832656d, 0x6e696f4a
    .word 0x74736546, 0x65704f61, 0x73694c6e, 0x6c655374
    .word 0x46746365, 0x656d6172, 0x364e0045, 0x4174654e
    .word 0x37317070, 0x6e696f4a, 0x74736546, 0x65704f61
    .word 0x73694c6e, 0x72463574, 0x33656d61, 0x696f4a33
    .word 0x7365466e, 0x704f6174, 0x694c6e65, 0x65447473
    .word 0x69726373, 0x6f697470, 0x6172466e, 0x0045656d
    .word 0x654e364e, 0x70704174, 0x6f4a3731, 0x65466e69
    .word 0x4f617473, 0x4c6e6570, 0x36747369, 0x74737953
    .word 0x31326d65, 0x6e696f4a, 0x74736546, 0x65704f61
    .word 0x73694c6e, 0x726f5774, 0x4e00456b, 0x74654e36
    .word 0x31707041, 0x696f4a37, 0x7365466e, 0x704f6174
    .word 0x694c6e65, 0x53367473, 0x65747379, 0x4a34326d
    .word 0x466e696f, 0x61747365, 0x6e65704f, 0x7473694c
    .word 0x6c697542, 0x45726564, 0x4e364e00, 0x70417465
    .word 0x4a373170, 0x466e696f, 0x61747365, 0x6e65704f
    .word 0x7473694c, 0x73795336, 0x326d6574, 0x696f4a35
    .word 0x7365466e, 0x704f6174, 0x694c6e65, 0x69567473
    .word 0x694c7765, 0x00457473, 0x654e364e, 0x70704174
    .word 0x6f4a3731, 0x65466e69, 0x4f617473, 0x4c6e6570
    .word 0x36747369, 0x74737953, 0x38326d65, 0x6e696f4a
    .word 0x74736546, 0x65704f61, 0x73694c6e, 0x65695674
    .word 0x6a624f77, 0x73746365, 0x364e0045, 0x4174654e
    .word 0x37317070, 0x6e696f4a, 0x74736546, 0x65704f61
    .word 0x73694c6e, 0x79533674, 0x6d657473, 0x6f4a3932
    .word 0x65466e69, 0x4f617473, 0x4c6e6570, 0x46747369
    .word 0x656d6172, 0x74636146, 0x4579726f, 0x4e364e00
    .word 0x70417465, 0x4a373170, 0x466e696f, 0x61747365
    .word 0x6e65704f, 0x7473694c, 0x73795336, 0x336d6574
    .word 0x696f4a30, 0x7365466e, 0x704f6174, 0x694c6e65
    .word 0x72467473, 0x53656d61, 0x63746977, 0x45726568
    .word 0x4e364e00, 0x70417465, 0x4a373170, 0x466e696f
    .word 0x61747365, 0x6e65704f, 0x7473694c, 0x73795336
    .word 0x336d6574, 0x696f4a34, 0x7365466e, 0x704f6174
    .word 0x694c6e65, 0x70417473, 0x63696c70, 0x6f697461
    .word 0x7379536e, 0x456d6574, 0x4e364e00, 0x70417465
    .word 0x4a373170, 0x466e696f, 0x61747365, 0x6e65704f
    .word 0x7473694c, 0x73795336, 0x336d6574, 0x696f4a35
    .word 0x7365466e, 0x704f6174, 0x694c6e65, 0x69567473
    .word 0x79537765, 0x6d657473, 0x65636341, 0x726f7373
    .word 0x394e0045, 0x4174654e, 0x694c7070, 0x4a313162
    .word 0x466e696f, 0x61747365, 0x31334955, 0x6e696f4a
    .word 0x74736546, 0x656c4161, 0x6f4c7472, 0x56726577
    .word 0x4c776569, 0x65747369, 0x4572656e, 0x4e394e00
    .word 0x70417465, 0x62694c70, 0x6f4a3131, 0x65466e69
    .word 0x55617473, 0x4a303449, 0x466e696f, 0x61747365
    .word 0x79616c50, 0x694c7265, 0x6f4c7473, 0x56726577
    .word 0x42776569, 0x4c657361, 0x65747369, 0x4572656e
    .word 0x4e394e00, 0x70417465, 0x62694c70, 0x6f4a3131
    .word 0x65466e69, 0x55617473, 0x4a323449, 0x466e696f
    .word 0x61747365, 0x72747441, 0x69746361, 0x65536e6f
    .word 0x7463656c, 0x65776f4c, 0x65695672, 0x73694c77
    .word 0x656e6574, 0x4e004572, 0x74654e39, 0x4c707041
    .word 0x31316269, 0x6e696f4a, 0x74736546, 0x34495561
    .word 0x696f4a37, 0x7365466e, 0x6c506174, 0x72657961
    .word 0x7473694c, 0x7373654d, 0x4d656761, 0x4c756e65
    .word 0x7265776f, 0x77656956, 0x7473694c, 0x72656e65
    .word 0x394e0045, 0x4174654e, 0x694c7070, 0x49553262
    .word 0x654e3531, 0x70704174, 0x74706d45, 0x65695679
    .word 0x4e004577, 0x74654e39, 0x4c707041, 0x53366269
    .word 0x65747379, 0x4e32326d, 0x70417465, 0x65695670
    .word 0x73694c77, 0x656e6574, 0x73614272, 0x4e004565
    .word 0x74654e39, 0x4c707041, 0x53366269, 0x65747379
    .word 0x4934326d, 0x6c707041, 0x74616369, 0x466e6f69
    .word 0x656d6172, 0x74636146, 0x4579726f, 0x4e394e00
    .word 0x70417465, 0x62694c70, 0x73795336, 0x326d6574
    .word 0x70414935, 0x63696c70, 0x6f697461, 0x6172466e
    .word 0x7753656d, 0x68637469, 0x00457265, 0x654e394e
    .word 0x70704174, 0x3662694c, 0x74737953, 0x35326d65
    .word 0x70704149, 0x6163696c, 0x6e6f6974, 0x74737953
    .word 0x75426d65, 0x65646c69, 0x4e004572, 0x74654e39
    .word 0x4c707041, 0x4a396269, 0x466e696f, 0x61747365
    .word 0x6f4a3532, 0x65466e69, 0x50617473, 0x6f737265
    .word 0x4c6c616e, 0x65747369, 0x4572656e, 0xffffff00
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
    .fill 0x38, 1, 0x00
    .word 0xffffffd0, 0x00000000, 0x00000000, 0x00000000
    .fill 0xc4, 1, 0x00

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
    .fill 0x618, 1, 0x00

@ File offset 0x5000.
code_range_end:
module_name:
    .asciz "JoinFestaOpenList"

@ File offset 0x5012.
module_name_end:
    .byte 0x00, 0x00

@ File offset 0x5014.
segments:
    .word 0x000180, 0x3c00, 0  @ segment 0
    .word 0x004000, 0x9ec, 1  @ segment 1
    .word 0x008d1c, 0x6c, 2  @ segment 2
    .word 0x000000, 0x0, 0  @ segment 3
    .word 0x000000, 0x0, 0  @ segment 4

@ File offset 0x5050.
segments_end:
named_exports:
    .word 0x005068, ((nnroControlObject_ - text_start) << 4)  @ nnroControlObject_

@ File offset 0x5058.
named_exports_end:
export_tree:
    .word 0x0001ffff, 0x00000000, 0x80000000, 0x00008001

@ File offset 0x5068.
export_strings:
export_tree_end:
    .asciz "nnroControlObject_"

@ File offset 0x507b.
export_strings_end:
    .byte 0x00

@ File offset 0x507c.
import_patches:
    cro_patch ((.Lloc_00030c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000304 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00006cc1, 2, 0, 0, 0, 0x0
    cro_patch 0x00006d01, 2, 0, 0, 0, 0x0
    cro_patch 0x00006dc1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00018c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00235c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00261c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0028dc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002b9c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002e5c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00311c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0033dc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00369c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00395c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003c1c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00237c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00263c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0028fc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002bbc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002e7c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00313c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0033fc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0036bc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00397c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003c3c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0023a8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002668 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002928 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002be8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002ea8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003168 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003428 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0036e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0039a8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003c68 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002360 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002620 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0028e0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002ba0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002e60 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003120 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0033e0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0036a0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003960 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003c20 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002380 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002640 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002900 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002bc0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002e80 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003140 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003400 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0036c0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003980 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003c40 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0023ac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00266c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00292c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002bec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002eac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00316c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00342c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0036ec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0039ac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003c6c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00009b01, 2, 1, 0, 0, 0x0
    cro_patch 0x00009941, 2, 1, 0, 0, 0x0
    cro_patch 0x00009981, 2, 1, 0, 0, 0x0
    cro_patch 0x00009a41, 2, 1, 0, 0, 0x0
    cro_patch 0x00009a01, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00009d01, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00031c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00009e01, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00009e41, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00009c81, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000314 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000364 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002378 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002638 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0028f8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002bb8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002e78 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003138 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0033f8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0036b8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003978 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003c38 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0023a4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002664 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002924 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002be4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002ea4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003164 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003424 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0036e4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0039a4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003c64 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0023e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0026a8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002968 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002c28 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002ee8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0031a8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003468 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003728 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0039e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003ca8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000184 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000194 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00038c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00020c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x000070c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00007081, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00035c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000244 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000214 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00036c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00021c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000344 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00032c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000264 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00033c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00027c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000274 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000204 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000234 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00022c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000284 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000224 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000354 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000334 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000254 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00026c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00034c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00025c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00028c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000294 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00007241, 2, 0, 0, 0, 0x0
    cro_patch 0x00007701, 2, 0, 0, 0, 0x0
    cro_patch 0x00007dc1, 2, 1, 0, 0, 0x0
    cro_patch 0x000072c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00007781, 2, 0, 0, 0, 0x0
    cro_patch 0x00007e41, 2, 1, 0, 0, 0x0
    cro_patch 0x00007281, 2, 0, 0, 0, 0x0
    cro_patch 0x00007741, 2, 0, 0, 0, 0x0
    cro_patch 0x00007e01, 2, 1, 0, 0, 0x0
    cro_patch 0x00007201, 2, 0, 0, 0, 0x0
    cro_patch 0x000076c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00007d81, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000384 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000374 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00009041, 2, 1, 0, 0, 0x0
    cro_patch 0x00009001, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000394 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch 0x00008f01, 2, 1, 0, 0, 0x0
    cro_patch 0x000090c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00008f81, 2, 1, 0, 0, 0x0
    cro_patch 0x00009101, 2, 1, 0, 0, 0x0
    cro_patch 0x00008f41, 2, 1, 0, 0, 0x0
    cro_patch 0x00008fc1, 2, 1, 0, 0, 0x0
    cro_patch 0x00009081, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00039c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00009e81, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000324 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00037c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00023c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00024c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00029c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00009b41, 2, 1, 0, 0, 0x0
    cro_patch 0x00009d81, 2, 1, 0, 0, 0x0
    cro_patch 0x00009d41, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00019c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00000241, 2, 1, 0, 0, 0x0
    cro_patch 0x00000301, 2, 1, 0, 0, 0x0
    cro_patch 0x000007c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00000bc1, 2, 1, 0, 0, 0x0
    cro_patch 0x00001001, 2, 1, 0, 0, 0x0
    cro_patch 0x00000001, 2, 0, 0, 0, 0x8
    cro_patch 0x00000141, 2, 0, 0, 0, 0x8
    cro_patch 0x000008c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00000941, 2, 0, 0, 0, 0x8
    cro_patch 0x00000c01, 2, 0, 0, 0, 0x8
    cro_patch 0x00001041, 2, 0, 0, 0, 0x8
    cro_patch 0x000010c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00001141, 2, 0, 0, 0, 0x8
    cro_patch 0x000011c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00001241, 2, 1, 0, 0, 0x8
    cro_patch 0x00000081, 2, 0, 0, 0, 0x8
    cro_patch 0x000001c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00000281, 2, 0, 0, 0, 0x8
    cro_patch 0x00000741, 2, 0, 0, 0, 0x8
    cro_patch 0x00000801, 2, 0, 0, 0, 0x8
    cro_patch 0x000009c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00000a81, 2, 0, 0, 0, 0x8
    cro_patch 0x00000b41, 2, 0, 0, 0, 0x8
    cro_patch 0x00000c81, 2, 0, 0, 0, 0x8
    cro_patch 0x00000d41, 2, 0, 0, 0, 0x8
    cro_patch 0x00000e01, 2, 0, 0, 0, 0x8
    cro_patch 0x00000ec1, 2, 0, 0, 0, 0x8
    cro_patch 0x00000f81, 2, 1, 0, 0, 0x8
    cro_patch 0x00000341, 2, 0, 0, 0, 0x8
    cro_patch 0x00000541, 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_002364 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002624 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0028e4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002ba4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002e64 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003124 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0033e4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0036a4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003964 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003c24 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002384 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002644 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002904 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002bc4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002e84 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003144 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003404 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0036c4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003984 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003c44 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0023b0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002670 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002930 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002bf0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002eb0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003170 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003430 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0036f0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0039b0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003c70 - text_start) << 4), 2, 1, 0, 0, 0x0

@ File offset 0x5ce8.
import_patches_end:
named_imports:
    .word 0x0060c8, 0x00507c  @ __aeabi_memcpy4 (VA 0x00108b84 ARM)
    .word 0x0060d8, 0x005088  @ __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
    .word 0x0060f9, 0x005094  @ __cxa_guard_acquire (VA 0x00302988 Thumb)
    .word 0x00610d, 0x0050a0  @ __cxa_guard_release (VA 0x00103e60 Thumb)
    .word 0x006121, 0x0050ac  @ __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .word 0x006134, 0x0050d0  @ _ZdlPv (VA 0x0030181c ARM)
    .word 0x00613b, 0x0050dc  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
    .word 0x00619d, 0x005154  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
    .word 0x006211, 0x0051cc  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
    .word 0x006294, 0x005244  @ _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
    .word 0x0062da, 0x0052bc  @ _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
    .word 0x00632f, 0x005334  @ _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
    .word 0x00638d, 0x0053ac  @ _ZN3app2ui11UIResponder15SetInputEnabledEb (VA 0x002e6b00 ARM)
    .word 0x0063b8, 0x0053b8  @ _ZN3app2ui11UIResponder17OnSetInputEnabledEb (VA 0x002e6ba0 ARM)
    .word 0x0063e5, 0x0053c4  @ _ZN3app2ui11UIResponder28CallbackFuncOnButtonSelectedEj (VA 0x002e6f24 ARM)
    .word 0x00641d, 0x0053d0  @ _ZN3app2ui11UIResponder31CallbackFuncOnButtonLongPressedEj (VA 0x002e6f5c ARM)
    .word 0x006458, 0x0053dc  @ _ZN3app2ui11UIResponder32CallBackFuncOnButtonTouchTriggerEj (VA 0x002e6f94 ARM)
    .word 0x006494, 0x0053e8  @ _ZN3app2ui11UIResponder39CallbackFuncOnButtonSelectedBeforeAnimeEj (VA 0x002e6fc0 ARM)
    .word 0x0064d7, 0x0053f4  @ _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
    .word 0x0064fa, 0x005400  @ _ZN3app2ui6UIView10SetVisibleEb (VA 0x002e738c ARM)
    .word 0x00651a, 0x00540c  @ _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
    .word 0x00653a, 0x005418  @ _ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii (VA 0x002e73a8 ARM)
    .word 0x0065ad, 0x005424  @ _ZN3app2ui6UIView12GetSuperViewEv (VA 0x002e74c4 ARM)
    .word 0x0065cf, 0x005430  @ _ZN3app2ui6UIView13DoInputActionEv (VA 0x002e74cc ARM)
    .word 0x0065f2, 0x00543c  @ _ZN3app2ui6UIView19RemoveFromSuperViewEv (VA 0x002e76c0 ARM)
    .word 0x00661b, 0x005448  @ _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
    .word 0x006636, 0x005454  @ _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
    .word 0x00666b, 0x005460  @ _ZN3app2ui6UIView8SetModalEb (VA 0x002e7fb0 ARM)
    .word 0x006688, 0x00546c  @ _ZN3app4tool18InfoWindowBookType10SyncCreateEPNS_4util4HeapEPNS2_19AppRenderingManagerEjPNS0_21InfoWindowDataManagerE (VA 0x002ee994 ARM)
    .word 0x0066fe, 0x005478  @ _ZN3app4tool18InfoWindowBookType13ResetContentsEjb (VA 0x002f765c ARM)
    .word 0x006731, 0x005484  @ _ZN3app4tool18InfoWindowBookType14SetTextContentEjPKN4gfl23str6StrBufES6_ (VA 0x002f7858 ARM)
    .word 0x00677b, 0x005490  @ _ZN3app4tool18InfoWindowBookType9StartOpenEPNS0_26InfoWindowBookTypeListenerERKN4gfl24math7Vector3ENS1_8OpenTypeE (VA 0x002f8874 ARM)
    .word 0x0067ed, 0x00549c  @ _ZN3app4tool18InfoWindowBookTypeC1EPNS_4util4HeapE (VA 0x002f8990 ARM)
    .word 0x006820, 0x0054a8  @ _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
    .word 0x006873, 0x0054b4  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
    .word 0x0068d3, 0x00552c  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
    .word 0x006945, 0x0055a4  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
    .word 0x0069c6, 0x00561c  @ _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta22JoinFestaPacketManagerEE11GetInstanceEv (VA 0x00357758 ARM)
    .word 0x006a26, 0x005628  @ _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta26JoinFestaAttractionManagerEE11GetInstanceEv (VA 0x00357778 ARM)
    .word 0x006a8a, 0x005634  @ _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
    .word 0x006ab3, 0x005640  @ _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
    .word 0x006adc, 0x00564c  @ _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
    .word 0x006b0b, 0x005658  @ _ZN6NetLib17NijiNetworkSystem18IsWLANSwitchEnableEv (VA 0x003d25c8 ARM)
    .word 0x006b3f, 0x005664  @ _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .word 0x006b77, 0x005670  @ _ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE (VA 0x003f3b3c ARM)
    .word 0x006bb5, 0x00567c  @ _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
    .word 0x006bce, 0x005688  @ _ZN9NetAppLib11JoinFestaUI23JoinFestaAlertLowerViewC1EPNS_6System19ApplicationWorkBaseEi (VA 0x00448d74 ARM)
    .word 0x006c27, 0x005694  @ _ZN9NetAppLib11JoinFestaUI23JoinFestaAttractionData15GetAttractionIDEv (VA 0x00449010 ARM)
    .word 0x006c6e, 0x0056a0  @ _ZN9NetAppLib11JoinFestaUI30JoinFestaAttractionListManager10UpdateListEb (VA 0x0044f774 ARM)
    .word 0x006cb7, 0x0056ac  @ _ZN9NetAppLib11JoinFestaUI30JoinFestaAttractionListManager20UpdateEntryTimeLimitEv (VA 0x0044fc78 ARM)
    .word 0x006d0a, 0x0056b8  @ _ZN9NetAppLib11JoinFestaUI30JoinFestaAttractionListManager8SortListEv (VA 0x00450234 ARM)
    .word 0x006d50, 0x0056c4  @ _ZN9NetAppLib11JoinFestaUI30JoinFestaAttractionListManagerC1EPN4gfl24heap11CtrHeapBaseE (VA 0x004504d0 ARM)
    .word 0x006da8, 0x0056d0  @ _ZN9NetAppLib11JoinFestaUI30JoinFestaAttractionListManagerD1Ev (VA 0x00450770 ARM)
    .word 0x006de7, 0x0056dc  @ _ZN9NetAppLib11JoinFestaUI30JoinFestaPlayerListBGLowerViewC1EPNS_6System19ApplicationWorkBaseEi (VA 0x004508e4 ARM)
    .word 0x006e47, 0x0056e8  @ _ZN9NetAppLib11JoinFestaUI30JoinFestaPlayerListBGUpperViewC1EPNS_6System19ApplicationWorkBaseEi (VA 0x00450974 ARM)
    .word 0x006ea7, 0x0056f4  @ _ZN9NetAppLib11JoinFestaUI32JoinFestaAttractionInfoUpperView26SetJoinFestaAttractionDataEPNS0_23JoinFestaAttractionDataE (VA 0x00451ca8 ARM)
    .word 0x006f20, 0x005700  @ _ZN9NetAppLib11JoinFestaUI32JoinFestaAttractionInfoUpperViewC1EPNS_6System19ApplicationWorkBaseEi (VA 0x004521a4 ARM)
    .word 0x006f82, 0x00570c  @ _ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase20SetVisibleMenuCursorEb (VA 0x004522dc ARM)
    .word 0x006fd7, 0x005718  @ _ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase22SetVisibleDecideButtonEb (VA 0x004522e8 ARM)
    .word 0x00702e, 0x005724  @ _ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase22SetVisibleUpdateButtonEb (VA 0x00452388 ARM)
    .word 0x007085, 0x005730  @ _ZN9NetAppLib11JoinFestaUI34JoinFestaAttractionSelectLowerView10SetPassiveEv (VA 0x004525a0 ARM)
    .word 0x0070d2, 0x00573c  @ _ZN9NetAppLib11JoinFestaUI34JoinFestaAttractionSelectLowerView12SetEntryListEPN4gfl24util4ListINS0_23JoinFestaAttractionDataEEE (VA 0x00452aa8 ARM)
    .word 0x007152, 0x005748  @ _ZN9NetAppLib11JoinFestaUI34JoinFestaAttractionSelectLowerView19SetVisibleArrowIconEb (VA 0x004531f8 ARM)
    .word 0x0071a8, 0x005754  @ _ZN9NetAppLib11JoinFestaUI34JoinFestaAttractionSelectLowerView23ResetPaneListCursorInfoEv (VA 0x00453250 ARM)
    .word 0x007202, 0x005760  @ _ZN9NetAppLib11JoinFestaUI34JoinFestaAttractionSelectLowerViewC1EPNS_6System19ApplicationWorkBaseEii (VA 0x00453388 ARM)
    .word 0x007267, 0x00576c  @ _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListPlayerInfoUpperViewC1EPNS_6System19ApplicationWorkBaseEiRNS_4Util24NetAppTrainerIconUtilityE (VA 0x00454194 ARM)
    .word 0x0072f3, 0x005778  @ _ZN9NetAppLib11JoinFestaUI39JoinFestaPlayerListMessageMenuLowerView21SetMessageBlackFilterEjb (VA 0x004555f8 ARM)
    .word 0x007351, 0x005784  @ _ZN9NetAppLib11JoinFestaUI39JoinFestaPlayerListMessageMenuLowerView25SetMessageMenuBlackFilterEjjjj (VA 0x004558f0 ARM)
    .word 0x0073b5, 0x005790  @ _ZN9NetAppLib11JoinFestaUI39JoinFestaPlayerListMessageMenuLowerView27SetStreamMessageBlackFilterEjb (VA 0x00455ac8 ARM)
    .word 0x007419, 0x00579c  @ _ZN9NetAppLib11JoinFestaUI39JoinFestaPlayerListMessageMenuLowerViewC1EPNS_6System19ApplicationWorkBaseERNS_2UI17NetAppMessageMenuE (VA 0x00455c4c ARM)
    .word 0x00749c, 0x0057a8  @ _ZN9NetAppLib4Util13NetAppTimeout12TimeOutStartEj (VA 0x0045b314 ARM)
    .word 0x0074ce, 0x0057b4  @ _ZN9NetAppLib4Util13NetAppTimeout9IsTimeOutEPj (VA 0x0045b468 ARM)
    .word 0x0074fd, 0x0057c0  @ _ZN9NetAppLib4Util13NetAppTimeoutC1Ev (VA 0x0045b56c ARM)
    .word 0x007523, 0x0057cc  @ _ZN9NetAppLib4Util13NetAppTimeoutD1Ev (VA 0x0045b5d4 ARM)
    .word 0x007549, 0x0057d8  @ _ZN9NetAppLib6System15NetAppFrameBase10UpdateFuncEv (VA 0x0045e7dc ARM)
    .word 0x00757d, 0x0057fc  @ _ZN9NetAppLib6System15NetAppFrameBase7EndFuncEv (VA 0x0045e974 ARM)
    .word 0x0075ad, 0x005820  @ _ZN9NetAppLib6System15NetAppFrameBase8DrawFuncEN4gfl23gfx12CtrDisplayNoE (VA 0x0045ebb0 ARM)
    .word 0x0075f6, 0x005844  @ _ZN9NetAppLib6System15NetAppFrameBase8InitFuncEv (VA 0x0045ebb4 ARM)
    .word 0x007627, 0x005868  @ _ZN9NetAppLib6System15NetAppFrameBase9exitFrameEi (VA 0x0045ecb8 ARM)
    .word 0x007659, 0x005874  @ _ZN9NetAppLib6System15NetAppFrameBaseC1EPNS0_19ApplicationWorkBaseE (VA 0x0045ece0 ARM)
    .word 0x00769d, 0x005880  @ _ZN9NetAppLib6System15NetAppFrameBaseD1Ev (VA 0x0045ed4c ARM)
    .word 0x0076c7, 0x00588c  @ _ZN9NetAppLib6System15ResourceManager14AddLoadRequestEijjbbN4gfl22fs10ToolDefine11ArcLangType3TagE (VA 0x0045ed6c ARM)
    .word 0x00772a, 0x005898  @ _ZN9NetAppLib6System15ResourceManager17GetResourceBufferEi (VA 0x0045ef60 ARM)
    .word 0x007765, 0x0058a4  @ _ZN9NetAppLib6System19ApplicationWorkBaseC1Ejj (VA 0x0045f5c4 ARM)
    .word 0x007794, 0x0058b0  @ _ZN9NetAppLib6System19ApplicationWorkBaseD1Ev (VA 0x0045f6d4 ARM)
    .word 0x0077c2, 0x0058bc  @ _ZN9NetAppLib6System21ApplicationSystemBase3EndEv (VA 0x0045fff4 ARM)
    .word 0x0077f4, 0x0058c8  @ _ZN9NetAppLib6System21ApplicationSystemBase4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x00460200 ARM)
    .word 0x00783f, 0x0058d4  @ _ZN9NetAppLib6System21ApplicationSystemBase5BuildEPNS0_25IApplicationSystemBuilderE (VA 0x00460278 ARM)
    .word 0x007893, 0x0058ec  @ _ZN9NetAppLib6System21ApplicationSystemBase6ResumeEv (VA 0x0046077c ARM)
    .word 0x0078c8, 0x0058f8  @ _ZN9NetAppLib6System21ApplicationSystemBase6UpdateEv (VA 0x004607b0 ARM)
    .word 0x0078fd, 0x005904  @ _ZN9NetAppLib6System21ApplicationSystemBase7DestroyEv (VA 0x00460950 ARM)
    .word 0x007933, 0x005910  @ _ZN9NetAppLib6System21ApplicationSystemBase7LoadingEv (VA 0x00460abc ARM)
    .word 0x007969, 0x00591c  @ _ZN9NetAppLib6System21ApplicationSystemBase7PreDrawEv (VA 0x00460d84 ARM)
    .word 0x00799f, 0x005928  @ _ZN9NetAppLib6System21ApplicationSystemBase7SuspendEv (VA 0x00460dc4 ARM)
    .word 0x0079d5, 0x005934  @ _ZN9NetAppLib6System21ApplicationSystemBaseC1Ev (VA 0x00460e08 ARM)
    .word 0x007a05, 0x005940  @ _ZN9NetAppLib6System21ApplicationSystemBaseD1Ev (VA 0x00460eb8 ARM)
    .word 0x007a35, 0x00594c  @ _ZN9NetAppLib6System22NetApplicationViewBase17Create2DOneLayoutEPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj (VA 0x00460f50 ARM)
    .word 0x007ad9, 0x005958  @ _ZN9NetAppLib6System22NetApplicationViewBaseC2EPN3app4util4HeapE (VA 0x00461030 ARM)
    .word 0x007b1a, 0x005964  @ _ZN9NetAppLib6System22NetApplicationViewBaseD2Ev (VA 0x004611d8 ARM)
    .word 0x007b4b, 0x005970  @ _ZN9NetAppLib7Message14MessageUtility14LoadFromMemoryEjPKv (VA 0x00461208 ARM)
    .word 0x007b86, 0x00597c  @ _ZN9NetAppLib7Message14MessageUtility9GetStringEjj (VA 0x00461340 ARM)
    .word 0x007bb9, 0x005988  @ _ZN9NetAppLib9JoinFesta19JoinFestaPacketUtil25CheckAttractionJoinEnableEPNS0_21JoinFestaPersonalDataE (VA 0x00465f24 ARM)
    .word 0x007c1f, 0x005994  @ _ZN9NetAppLib9JoinFesta22JoinFestaPacketManager22RegistPersonalListenerEPNS0_25JoinFestaPersonalListenerE (VA 0x0046aa40 ARM)
    .word 0x007c89, 0x0059a0  @ _ZN9NetAppLib9JoinFesta22JoinFestaPacketManager22RemovePersonalListenerEPNS0_25JoinFestaPersonalListenerE (VA 0x0046aac8 ARM)
    .word 0x007cf3, 0x0059ac  @ _ZN9NetAppLib9JoinFesta23JoinFestaAttractionUtil25CheckAttractionPlayEnableEN15JoinFestaScript12AttractionIdE (VA 0x0046d1d4 ARM)
    .word 0x007d61, 0x0059b8  @ _ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager11JoinRequestERKNS0_21JoinFestaPersonalDataE (VA 0x0047077c ARM)
    .word 0x007dc1, 0x0059c4  @ _ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager12IsEndRequestEv (VA 0x00470910 ARM)
    .word 0x007e05, 0x0059d0  @ _ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager16GetRequestResultEv (VA 0x004715b8 ARM)
    .word 0x007e4d, 0x0059dc  @ _ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager17GetAttractionDataEN15JoinFestaScript12AttractionIdE (VA 0x004715e4 ARM)
    .word 0x007eb6, 0x0059e8  @ _ZNK3app2ui11UIResponder17IsButtonAnimationEv (VA 0x0048d354 ARM)
    .word 0x007ee4, 0x0059f4  @ _ZNK3app2ui6UIView9IsDrawingEv (VA 0x0048d444 ARM)
    .word 0x007f03, 0x005a00  @ _ZNK3app2ui6UIView9IsVisibleEv (VA 0x0048d460 ARM)
    .word 0x007f22, 0x005a0c  @ _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
    .word 0x007f42, 0x005a18  @ _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .word 0x007f5a, 0x005a24  @ _ZTIN9NetAppLib6System15NetAppFrameBaseE (VA 0x005f9a30)
    .word 0x007f83, 0x005a30  @ _ZTIN9NetAppLib6System19ApplicationWorkBaseE (VA 0x005f9a44)
    .word 0x007fb0, 0x005a3c  @ _ZTIN9NetAppLib6System21ApplicationSystemBaseE (VA 0x005f9a54)
    .word 0x007fdf, 0x005a48  @ _ZTIN9NetAppLib6System22NetApplicationViewBaseE (VA 0x005f9a5c)
    .word 0x00800f, 0x005a54  @ _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .word 0x008035, 0x005acc  @ _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .word 0x00805e, 0x005b68  @ _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .word 0x008088, 0x005b80  @ _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
    .word 0x0080cc, 0x005bf8  @ _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
    .word 0x00811f, 0x005c70  @ _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)

@ File offset 0x60c8.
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
    .asciz "_ZN3app2ui6UIView19RemoveFromSuperViewEv"
    .asciz "_ZN3app2ui6UIView6UpdateEv"
    .asciz "_ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN3app2ui6UIView8SetModalEb"
    .asciz "_ZN3app4tool18InfoWindowBookType10SyncCreateEPNS_4util4HeapEPNS2_19AppRenderingManagerEjPNS0_21InfoWindowDataManagerE"
    .asciz "_ZN3app4tool18InfoWindowBookType13ResetContentsEjb"
    .asciz "_ZN3app4tool18InfoWindowBookType14SetTextContentEjPKN4gfl23str6StrBufES6_"
    .asciz "_ZN3app4tool18InfoWindowBookType9StartOpenEPNS0_26InfoWindowBookTypeListenerERKN4gfl24math7Vector3ENS1_8OpenTypeE"
    .asciz "_ZN3app4tool18InfoWindowBookTypeC1EPNS_4util4HeapE"
    .asciz "_ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta22JoinFestaPacketManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta26JoinFestaAttractionManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24heap22GflHeapFreeMemoryBlockEPv"
    .asciz "_ZN4gfl24heap7Manager15GetHeapByHeapIdEi"
    .asciz "_ZN5print15GetMessageArcIdEN6System9MSGLANGIDE"
    .asciz "_ZN6NetLib17NijiNetworkSystem18IsWLANSwitchEnableEv"
    .asciz "_ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE"
    .asciz "_ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE"
    .asciz "_ZN7GameSys8GameProcC1Ev"
    .asciz "_ZN9NetAppLib11JoinFestaUI23JoinFestaAlertLowerViewC1EPNS_6System19ApplicationWorkBaseEi"
    .asciz "_ZN9NetAppLib11JoinFestaUI23JoinFestaAttractionData15GetAttractionIDEv"
    .asciz "_ZN9NetAppLib11JoinFestaUI30JoinFestaAttractionListManager10UpdateListEb"
    .asciz "_ZN9NetAppLib11JoinFestaUI30JoinFestaAttractionListManager20UpdateEntryTimeLimitEv"
    .asciz "_ZN9NetAppLib11JoinFestaUI30JoinFestaAttractionListManager8SortListEv"
    .asciz "_ZN9NetAppLib11JoinFestaUI30JoinFestaAttractionListManagerC1EPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN9NetAppLib11JoinFestaUI30JoinFestaAttractionListManagerD1Ev"
    .asciz "_ZN9NetAppLib11JoinFestaUI30JoinFestaPlayerListBGLowerViewC1EPNS_6System19ApplicationWorkBaseEi"
    .asciz "_ZN9NetAppLib11JoinFestaUI30JoinFestaPlayerListBGUpperViewC1EPNS_6System19ApplicationWorkBaseEi"
    .asciz "_ZN9NetAppLib11JoinFestaUI32JoinFestaAttractionInfoUpperView26SetJoinFestaAttractionDataEPNS0_23JoinFestaAttractionDataE"
    .asciz "_ZN9NetAppLib11JoinFestaUI32JoinFestaAttractionInfoUpperViewC1EPNS_6System19ApplicationWorkBaseEi"
    .asciz "_ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase20SetVisibleMenuCursorEb"
    .asciz "_ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase22SetVisibleDecideButtonEb"
    .asciz "_ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase22SetVisibleUpdateButtonEb"
    .asciz "_ZN9NetAppLib11JoinFestaUI34JoinFestaAttractionSelectLowerView10SetPassiveEv"
    .asciz "_ZN9NetAppLib11JoinFestaUI34JoinFestaAttractionSelectLowerView12SetEntryListEPN4gfl24util4ListINS0_23JoinFestaAttractionDataEEE"
    .asciz "_ZN9NetAppLib11JoinFestaUI34JoinFestaAttractionSelectLowerView19SetVisibleArrowIconEb"
    .asciz "_ZN9NetAppLib11JoinFestaUI34JoinFestaAttractionSelectLowerView23ResetPaneListCursorInfoEv"
    .asciz "_ZN9NetAppLib11JoinFestaUI34JoinFestaAttractionSelectLowerViewC1EPNS_6System19ApplicationWorkBaseEii"
    .asciz "_ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListPlayerInfoUpperViewC1EPNS_6System19ApplicationWorkBaseEiRNS_4Util24NetAppTrainerIconUtilityE"
    .asciz "_ZN9NetAppLib11JoinFestaUI39JoinFestaPlayerListMessageMenuLowerView21SetMessageBlackFilterEjb"
    .asciz "_ZN9NetAppLib11JoinFestaUI39JoinFestaPlayerListMessageMenuLowerView25SetMessageMenuBlackFilterEjjjj"
    .asciz "_ZN9NetAppLib11JoinFestaUI39JoinFestaPlayerListMessageMenuLowerView27SetStreamMessageBlackFilterEjb"
    .asciz "_ZN9NetAppLib11JoinFestaUI39JoinFestaPlayerListMessageMenuLowerViewC1EPNS_6System19ApplicationWorkBaseERNS_2UI17NetAppMessageMenuE"
    .asciz "_ZN9NetAppLib4Util13NetAppTimeout12TimeOutStartEj"
    .asciz "_ZN9NetAppLib4Util13NetAppTimeout9IsTimeOutEPj"
    .asciz "_ZN9NetAppLib4Util13NetAppTimeoutC1Ev"
    .asciz "_ZN9NetAppLib4Util13NetAppTimeoutD1Ev"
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
    .asciz "_ZN9NetAppLib7Message14MessageUtility9GetStringEjj"
    .asciz "_ZN9NetAppLib9JoinFesta19JoinFestaPacketUtil25CheckAttractionJoinEnableEPNS0_21JoinFestaPersonalDataE"
    .asciz "_ZN9NetAppLib9JoinFesta22JoinFestaPacketManager22RegistPersonalListenerEPNS0_25JoinFestaPersonalListenerE"
    .asciz "_ZN9NetAppLib9JoinFesta22JoinFestaPacketManager22RemovePersonalListenerEPNS0_25JoinFestaPersonalListenerE"
    .asciz "_ZN9NetAppLib9JoinFesta23JoinFestaAttractionUtil25CheckAttractionPlayEnableEN15JoinFestaScript12AttractionIdE"
    .asciz "_ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager11JoinRequestERKNS0_21JoinFestaPersonalDataE"
    .asciz "_ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager12IsEndRequestEv"
    .asciz "_ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager16GetRequestResultEv"
    .asciz "_ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager17GetAttractionDataEN15JoinFestaScript12AttractionIdE"
    .asciz "_ZNK3app2ui11UIResponder17IsButtonAnimationEv"
    .asciz "_ZNK3app2ui6UIView9IsDrawingEv"
    .asciz "_ZNK3app2ui6UIView9IsVisibleEv"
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

@ File offset 0x817b.
import_strings_end:
    .byte 0x00

@ File offset 0x817c.
internal_patches:
    cro_patch ((.Lloc_0008e8 - text_start) << 4), 2, 2, 0, 0, 0x8
    cro_patch ((.Lloc_003118 - text_start) << 4), 2, 2, 0, 0, 0x8
    cro_patch ((.Lloc_002358 - text_start) << 4), 2, 2, 0, 0, 0x10
    cro_patch ((.Lloc_002618 - text_start) << 4), 2, 2, 0, 0, 0x28
    cro_patch ((.Lloc_0028d8 - text_start) << 4), 2, 2, 0, 0, 0x18
    cro_patch ((.Lloc_002b98 - text_start) << 4), 2, 2, 0, 0, 0x20
    cro_patch ((.Lloc_002e58 - text_start) << 4), 2, 2, 0, 0, 0x4
    cro_patch ((.Lloc_0033d8 - text_start) << 4), 2, 2, 0, 0, 0x24
    cro_patch ((.Lloc_003698 - text_start) << 4), 2, 2, 0, 0, 0x1c
    cro_patch ((.Lloc_003958 - text_start) << 4), 2, 2, 0, 0, 0x0
    cro_patch ((.Lloc_003c18 - text_start) << 4), 2, 2, 0, 0, 0x14
    cro_patch ((control_state_ptr - text_start) << 4), 2, 2, 0, 0, 0x2c
    cro_patch ((.Lloc_003d64 - text_start) << 4), 2, 0, 0, 0, 0x1fac
    cro_patch ((.Lloc_003d7c - text_start) << 4), 2, 0, 0, 0, 0x226c
    cro_patch ((.Lloc_003d6c - text_start) << 4), 2, 0, 0, 0, 0x252c
    cro_patch ((.Lloc_003d74 - text_start) << 4), 2, 0, 0, 0, 0x27ec
    cro_patch ((.Lloc_003d5c - text_start) << 4), 2, 0, 0, 0, 0x2aac
    cro_patch ((.Lloc_003d60 - text_start) << 4), 2, 0, 0, 0, 0x2d6c
    cro_patch ((.Lloc_003d78 - text_start) << 4), 2, 0, 0, 0, 0x302c
    cro_patch ((.Lloc_003d70 - text_start) << 4), 2, 0, 0, 0, 0x32ec
    cro_patch ((control_end - text_start) << 4), 2, 0, 0, 0, 0x35ac
    cro_patch ((.Lloc_003d68 - text_start) << 4), 2, 0, 0, 0, 0x386c
    cro_patch ((control_jump_table - text_start) << 4), 2, 0, 0, 0, 0x3b54
    cro_patch 0x0003b440, 2, 0, 0, 0, 0x3b5c
    cro_patch 0x0003b480, 2, 0, 0, 0, 0x3b64
    cro_patch 0x0003b4c0, 2, 0, 0, 0, 0x3b70
    cro_patch 0x0003b500, 2, 0, 0, 0, 0x3b80
    cro_patch 0x00009b81, 2, 0, 0, 0, 0x260
    cro_patch 0x00009c01, 2, 0, 0, 0, 0x264
    cro_patch 0x00009bc1, 2, 0, 0, 0, 0x268
    cro_patch 0x00009dc1, 2, 0, 0, 0, 0x26c
    cro_patch 0x00009c41, 2, 0, 0, 0, 0x270
    cro_patch 0x000099c1, 2, 0, 0, 0, 0x274
    cro_patch 0x00008341, 2, 0, 0, 0, 0x278
    cro_patch ((.Lloc_0013c0 - text_start) << 4), 2, 0, 0, 0, 0x27c
    cro_patch 0x00006d41, 2, 0, 0, 0, 0x2ac
    cro_patch 0x00006d81, 2, 0, 0, 0, 0x2b0
    cro_patch 0x00006c81, 2, 0, 0, 0, 0x2b4
    cro_patch 0x00006c41, 2, 0, 0, 0, 0x2ec
    cro_patch 0x00007301, 2, 0, 0, 0, 0x1b70
    cro_patch 0x000077c1, 2, 0, 0, 0, 0x1b70
    cro_patch 0x00007e81, 2, 0, 0, 0, 0x1b70
    cro_patch 0x00006f41, 2, 0, 0, 0, 0x320
    cro_patch 0x00006f81, 2, 0, 0, 0, 0x340
    cro_patch 0x00007001, 2, 0, 0, 0, 0x350
    cro_patch 0x00006fc1, 2, 0, 0, 0, 0x3dc
    cro_patch 0x00006f01, 2, 0, 0, 0, 0x3f0
    cro_patch 0x00006ec1, 2, 0, 0, 0, 0x4e8
    cro_patch 0x00006e81, 2, 0, 0, 0, 0x520
    cro_patch 0x000073c1, 2, 0, 0, 0, 0x1d74
    cro_patch 0x00007881, 2, 0, 0, 0, 0x1d74
    cro_patch 0x00007f41, 2, 0, 0, 0, 0x1d74
    cro_patch 0x000071c1, 2, 0, 0, 0, 0x554
    cro_patch 0x00007181, 2, 0, 0, 0, 0x1c28
    cro_patch 0x00007941, 2, 0, 0, 0, 0x564
    cro_patch 0x00007981, 2, 0, 0, 0, 0x5ac
    cro_patch 0x000079c1, 2, 0, 0, 0, 0x5e0
    cro_patch 0x00007a41, 2, 0, 0, 0, 0x76c
    cro_patch 0x00007a81, 2, 0, 0, 0, 0x77c
    cro_patch 0x00007b01, 2, 0, 0, 0, 0xa50
    cro_patch 0x00007ac1, 2, 0, 0, 0, 0xa74
    cro_patch 0x000078c1, 2, 0, 0, 0, 0xbd4
    cro_patch 0x00007681, 2, 0, 0, 0, 0xd68
    cro_patch 0x00007641, 2, 0, 0, 0, 0xd94
    cro_patch 0x00008001, 2, 0, 0, 0, 0xdbc
    cro_patch 0x00008181, 2, 0, 0, 0, 0xdc0
    cro_patch 0x00008041, 2, 0, 0, 0, 0xe34
    cro_patch 0x00008081, 2, 0, 0, 0, 0xe38
    cro_patch 0x00007fc1, 2, 0, 0, 0, 0xe4c
    cro_patch 0x00008141, 2, 0, 0, 0, 0xe3c
    cro_patch 0x00007f81, 2, 0, 0, 0, 0xe5c
    cro_patch 0x00007d41, 2, 0, 0, 0, 0xf78
    cro_patch 0x00007d01, 2, 0, 0, 0, 0xfdc
    cro_patch 0x00008441, 2, 0, 0, 0, 0x1074
    cro_patch 0x00008401, 2, 0, 0, 0, 0x1098
    cro_patch 0x00008841, 2, 0, 0, 0, 0x10b8
    cro_patch 0x00008641, 2, 0, 0, 0, 0x10c0
    cro_patch 0x00008701, 2, 0, 0, 0, 0x10c8
    cro_patch 0x00008781, 2, 0, 0, 0, 0x10d0
    cro_patch 0x00008681, 2, 0, 0, 0, 0x10d8
    cro_patch 0x000086c1, 2, 0, 0, 0, 0x10e0
    cro_patch 0x00008941, 2, 0, 0, 0, 0x10e8
    cro_patch 0x00008541, 2, 0, 0, 0, 0x10f0
    cro_patch 0x00008881, 2, 0, 0, 0, 0x1128
    cro_patch 0x00008901, 2, 0, 0, 0, 0x1130
    cro_patch 0x00008501, 2, 0, 0, 0, 0x1138
    cro_patch 0x000088c1, 2, 0, 0, 0, 0x1168
    cro_patch 0x000087c1, 2, 0, 0, 0, 0x1170
    cro_patch 0x000085c1, 2, 0, 0, 0, 0x1178
    cro_patch 0x000089c1, 2, 0, 0, 0, 0x1260
    cro_patch 0x00008981, 2, 0, 0, 0, 0x1264
    cro_patch 0x00008ac1, 2, 0, 0, 0, 0x1344
    cro_patch 0x00008a81, 2, 0, 0, 0, 0x13a4
    cro_patch 0x00008bc1, 2, 0, 0, 0, 0x1680
    cro_patch 0x00008b81, 2, 0, 0, 0, 0x1690
    cro_patch 0x00008c81, 2, 0, 0, 0, 0x1774
    cro_patch 0x00008d01, 2, 0, 0, 0, 0x17fc
    cro_patch 0x00008cc1, 2, 0, 0, 0, 0x1800
    cro_patch 0x00008dc1, 2, 0, 0, 0, 0x1804
    cro_patch 0x000091c1, 2, 0, 0, 0, 0x13fc
    cro_patch 0x000093c1, 2, 0, 0, 0, 0x1838
    cro_patch 0x00009341, 2, 0, 0, 0, 0x1860
    cro_patch 0x00009181, 2, 0, 0, 0, 0x1880
    cro_patch 0x00009141, 2, 0, 0, 0, 0x18d8
    cro_patch 0x00009381, 2, 0, 0, 0, 0x1268
    cro_patch 0x00008ec1, 2, 0, 0, 0, 0x1a3c
    cro_patch 0x00008e81, 2, 0, 0, 0, 0x1acc
    cro_patch 0x00009581, 2, 0, 0, 0, 0x1b68
    cro_patch 0x00009541, 2, 0, 0, 0, 0x1b6c
    cro_patch 0x00009681, 2, 0, 0, 0, 0x1b78
    cro_patch 0x00009641, 2, 0, 0, 0, 0x1b7c
    cro_patch 0x00009781, 2, 0, 0, 0, 0x1b80
    cro_patch 0x00009741, 2, 0, 0, 0, 0x1b84
    cro_patch 0x00009881, 2, 0, 0, 0, 0x1b88
    cro_patch 0x00009841, 2, 0, 0, 0, 0x1b8c
    cro_patch 0x00009cc1, 2, 0, 0, 0, 0x1b90
    cro_patch 0x00009ac1, 2, 0, 0, 0, 0x1b94
    cro_patch 0x00009a81, 2, 0, 0, 0, 0x1ba4
    cro_patch 0x00007481, 2, 0, 0, 0, 0x1ba8
    cro_patch 0x000074c1, 2, 0, 0, 0, 0x1bac
    cro_patch 0x00007501, 2, 0, 0, 0, 0x1bb0
    cro_patch 0x00007541, 2, 0, 0, 0, 0x1bb4
    cro_patch 0x00007a01, 2, 0, 0, 0, 0x1bb4
    cro_patch 0x000080c1, 2, 0, 0, 0, 0x1bb4
    cro_patch 0x00007581, 2, 0, 0, 0, 0x1bb8
    cro_patch 0x00008101, 2, 0, 0, 0, 0x1bb8
    cro_patch 0x00007441, 2, 0, 0, 0, 0x1bbc
    cro_patch 0x00007901, 2, 0, 0, 0, 0x1bbc
    cro_patch 0x00007401, 2, 0, 0, 0, 0x1bc4
    cro_patch 0x00007381, 2, 0, 0, 0, 0x1bcc
    cro_patch 0x00007841, 2, 0, 0, 0, 0x1bcc
    cro_patch 0x00007f01, 2, 0, 0, 0, 0x1bcc
    cro_patch 0x00007341, 2, 0, 0, 0, 0x1bd0
    cro_patch 0x00007801, 2, 0, 0, 0, 0x1bd0
    cro_patch 0x00007ec1, 2, 0, 0, 0, 0x1bd0
    cro_patch 0x00009281, 2, 0, 0, 0, 0x1bd4
    cro_patch 0x000092c1, 2, 0, 0, 0, 0x1bd8
    cro_patch 0x00009301, 2, 0, 0, 0, 0x1bdc
    cro_patch 0x00009441, 2, 0, 0, 0, 0x1be0
    cro_patch 0x00009201, 2, 0, 0, 0, 0x1be8
    cro_patch 0x00009241, 2, 0, 0, 0, 0x1bf0
    cro_patch 0x00009401, 2, 0, 0, 0, 0x1bf4
    cro_patch 0x00009481, 2, 0, 0, 0, 0x1bf8
    cro_patch 0x00008741, 2, 0, 0, 0, 0x1bfc
    cro_patch 0x00008581, 2, 0, 0, 0, 0x1c20
    cro_patch 0x00008601, 2, 0, 0, 0, 0x1dec
    cro_patch 0x00007041, 2, 0, 0, 0, 0x1df4
    cro_patch 0x00008801, 2, 0, 0, 0, 0x1dfc
    cro_patch 0x00007bc1, 2, 0, 0, 0, 0x1e04
    cro_patch 0x00007c41, 2, 0, 0, 0, 0x1e28
    cro_patch 0x00007c01, 2, 0, 0, 0, 0x1e4c
    cro_patch 0x00008301, 2, 0, 0, 0, 0x1e70
    cro_patch 0x000082c1, 2, 0, 0, 0, 0x1ee4
    cro_patch 0x00008281, 2, 0, 0, 0, 0x1ef4
    cro_patch 0x00008241, 2, 0, 0, 0, 0x1f54
    cro_patch 0x00000101, 2, 1, 0, 0, 0x0
    cro_patch 0x000006c1, 2, 1, 0, 0, 0x8
    cro_patch 0x00006c01, 2, 1, 0, 0, 0x14
    cro_patch 0x00006e41, 2, 1, 0, 0, 0x1c
    cro_patch 0x00000441, 2, 1, 0, 0, 0x28
    cro_patch 0x00000641, 2, 1, 0, 0, 0x28
    cro_patch 0x00007141, 2, 1, 0, 0, 0x28
    cro_patch 0x00007601, 2, 1, 0, 0, 0x34
    cro_patch 0x00007b81, 2, 1, 0, 0, 0x34
    cro_patch 0x00007cc1, 2, 1, 0, 0, 0x54
    cro_patch 0x00008201, 2, 1, 0, 0, 0x54
    cro_patch 0x000083c1, 2, 1, 0, 0, 0x74
    cro_patch 0x000084c1, 2, 1, 0, 0, 0x80
    cro_patch 0x00008a41, 2, 1, 0, 0, 0x8c
    cro_patch 0x00008b41, 2, 1, 0, 0, 0x94
    cro_patch 0x00008c41, 2, 1, 0, 0, 0x9c
    cro_patch 0x00008d81, 2, 1, 0, 0, 0xa8
    cro_patch 0x00008e41, 2, 1, 0, 0, 0xb4
    cro_patch 0x00009501, 2, 1, 0, 0, 0xc0
    cro_patch 0x00009601, 2, 1, 0, 0, 0xc8
    cro_patch 0x00000e81, 2, 1, 0, 0, 0xd4
    cro_patch 0x00009701, 2, 1, 0, 0, 0xe0
    cro_patch 0x00009801, 2, 1, 0, 0, 0xec
    cro_patch 0x00009901, 2, 1, 0, 0, 0xf8
    cro_patch 0x00000d01, 2, 1, 0, 0, 0x104
    cro_patch 0x00000dc1, 2, 1, 0, 0, 0x104
    cro_patch 0x00000f41, 2, 1, 0, 0, 0x104
    cro_patch 0x00000a41, 2, 1, 0, 0, 0x10c
    cro_patch 0x00000b01, 2, 1, 0, 0, 0x114
    cro_patch 0x00000881, 2, 1, 0, 0, 0x11c
    cro_patch 0x000004c1, 2, 1, 0, 0, 0x124
    cro_patch 0x00000041, 2, 1, 0, 0, 0x12c
    cro_patch 0x000000c1, 2, 1, 0, 0, 0x150
    cro_patch 0x00000181, 2, 1, 0, 0, 0x178
    cro_patch 0x00000201, 2, 1, 0, 0, 0x192
    cro_patch 0x000002c1, 2, 1, 0, 0, 0x1c6
    cro_patch 0x00000381, 2, 1, 0, 0, 0x205
    cro_patch 0x00000581, 2, 1, 0, 0, 0x246
    cro_patch 0x00000781, 2, 1, 0, 0, 0x28c
    cro_patch 0x00000841, 2, 1, 0, 0, 0x2c7
    cro_patch 0x00000901, 2, 1, 0, 0, 0x305
    cro_patch 0x00000981, 2, 1, 0, 0, 0x344
    cro_patch 0x00000a01, 2, 1, 0, 0, 0x386
    cro_patch 0x00000ac1, 2, 1, 0, 0, 0x3c9
    cro_patch 0x00000b81, 2, 1, 0, 0, 0x40d
    cro_patch 0x00000c41, 2, 1, 0, 0, 0x455
    cro_patch 0x00000cc1, 2, 1, 0, 0, 0x49e
    cro_patch 0x00000d81, 2, 1, 0, 0, 0x4d9
    cro_patch 0x00000e41, 2, 1, 0, 0, 0x51d
    cro_patch 0x00000f01, 2, 1, 0, 0, 0x563
    cro_patch 0x00000fc1, 2, 1, 0, 0, 0x5ae
    cro_patch 0x00001081, 2, 1, 0, 0, 0x5cf
    cro_patch 0x00001101, 2, 1, 0, 0, 0x5fb
    cro_patch 0x00001181, 2, 1, 0, 0, 0x629
    cro_patch 0x00001201, 2, 1, 0, 0, 0x658
    cro_patch 0x00001281, 2, 1, 0, 0, 0x687
    cro_patch ((.Lloc_000468 - text_start) << 4), 2, 1, 0, 0, 0x6c4
    cro_patch ((.Lloc_00049c - text_start) << 4), 2, 1, 0, 0, 0x6c4
    cro_patch ((.Lloc_00069c - text_start) << 4), 2, 1, 0, 0, 0x6c4
    cro_patch ((.Lloc_0006d0 - text_start) << 4), 2, 1, 0, 0, 0x6c4
    cro_patch ((.Lloc_000664 - text_start) << 4), 2, 1, 0, 0, 0x6e8
    cro_patch ((.Lloc_001ddc - text_start) << 4), 2, 1, 0, 0, 0x718
    cro_patch ((.Lloc_000ed8 - text_start) << 4), 2, 1, 0, 0, 0x764
    cro_patch ((.Lloc_000f10 - text_start) << 4), 2, 1, 0, 0, 0x764
    cro_patch ((.Lloc_000f38 - text_start) << 4), 2, 1, 0, 0, 0x764
    cro_patch ((.Lloc_0010f4 - text_start) << 4), 2, 1, 0, 0, 0x7d0
    cro_patch ((.Lloc_001158 - text_start) << 4), 2, 1, 0, 0, 0x7d0
    cro_patch ((.Lloc_0011b0 - text_start) << 4), 2, 1, 0, 0, 0x7d0
    cro_patch ((.Lloc_0020d0 - text_start) << 4), 2, 1, 0, 0, 0x7d0
    cro_patch ((.Lloc_002128 - text_start) << 4), 2, 1, 0, 0, 0x7d0
    cro_patch ((.Lloc_0011f0 - text_start) << 4), 2, 1, 0, 0, 0x840
    cro_patch ((.Lloc_001214 - text_start) << 4), 2, 1, 0, 0, 0x840
    cro_patch ((.Lloc_001234 - text_start) << 4), 2, 1, 0, 0, 0x840
    cro_patch ((.Lloc_0013dc - text_start) << 4), 2, 1, 0, 0, 0x850
    cro_patch ((.Lloc_0014bc - text_start) << 4), 2, 1, 0, 0, 0x8a8
    cro_patch ((.Lloc_001520 - text_start) << 4), 2, 1, 0, 0, 0x8a8
    cro_patch ((.Lloc_001578 - text_start) << 4), 2, 1, 0, 0, 0x8a8
    cro_patch ((.Lloc_0017fc - text_start) << 4), 2, 1, 0, 0, 0x8b8
    cro_patch ((.Lloc_0018f0 - text_start) << 4), 2, 1, 0, 0, 0x8b8
    cro_patch ((.Lloc_001978 - text_start) << 4), 2, 1, 0, 0, 0x8c8
    cro_patch ((.Lloc_0012e4 - text_start) << 4), 2, 1, 0, 0, 0x8dc
    cro_patch ((.Lloc_001bb8 - text_start) << 4), 2, 1, 0, 0, 0x8e8
    cro_patch ((.Lloc_001c48 - text_start) << 4), 2, 1, 0, 0, 0x8e8
    cro_patch ((.Lloc_001ccc - text_start) << 4), 2, 1, 0, 0, 0x8e8
    cro_patch ((.Lloc_001ce4 - text_start) << 4), 2, 1, 0, 0, 0x954
    cro_patch ((.Lloc_000ee4 - text_start) << 4), 2, 1, 0, 0, 0x964
    cro_patch ((.Lloc_000edc - text_start) << 4), 2, 1, 0, 0, 0x974
    cro_patch ((.Lloc_000ee0 - text_start) << 4), 2, 1, 0, 0, 0x984
    cro_patch ((.Lloc_0014c0 - text_start) << 4), 2, 1, 0, 0, 0x994
    cro_patch ((control_pair_a_start - text_start) << 4), 2, 0, 0, 0, 0x3bd8
    cro_patch ((control_pair_a_end - text_start) << 4), 2, 0, 0, 0, 0x3c00
    cro_patch ((control_pair_b_start - text_start) << 4), 2, 1, 0, 0, 0x9ec
    cro_patch ((control_pair_b_end - text_start) << 4), 2, 1, 0, 0, 0x9ec

@ File offset 0x8d1c.
data:
internal_patches_end:
data_start:
    .fill 0x6c, 1, 0x00

@ File offset 0x8d88.
data_end:
    .fill 0x278, 1, 0xcc

cro_end:
