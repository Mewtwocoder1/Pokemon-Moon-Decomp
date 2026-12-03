#include "layout.inc"
#include "record_macros.inc"
#include "cpp_body.inc"

@ CRO header digests and section descriptors. Locations are file offsets.
    .word 0xc2e501d2, 0xe6ad69fb, 0xc1125023, 0x85a17ac0
    .word 0x961ec79e, 0xce598ce5, 0xa66c00eb, 0x67c97134
    .word 0x96ba2607, 0x4b43906c, 0x51544040, 0x41081066
    .word 0x9937b00f, 0xb1a32de7, 0x7a88670c, 0xc214b3ff
    .word 0x8640e895, 0x127ac922, 0x0b73acb8, 0x2ac7451b
    .word 0x9eefd054, 0x1b7c318e, 0xd5fe7ec8, 0x2373dc90
    .word 0x3511b878, 0x6752b5f3, 0xe67db4c2, 0xeb7d97c4
    .word 0xd2795c62, 0xb30098b0, 0x7776fe8d, 0x3275fd9b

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
    .word 0x006070, 0x0  @ indexed_exports
    file_range export_strings, export_strings_end  @ export_strings
    record_table export_tree, export_tree_end, 8  @ export_tree
    .word 0x006084, 0x0  @ import_modules
    record_table import_patches, import_patches_end, 12  @ import_patches
    record_table named_imports, named_imports_end, 8  @ named_imports
    .word 0x007110, 0x0  @ indexed_imports
    .word 0x007110, 0x0  @ anonymous_imports
    file_range import_strings, import_strings_end  @ import_strings
    .word 0x008e00, 0x0  @ unknown_120
    record_table internal_patches, internal_patches_end, 12  @ internal_patches
    .word 0x008e00, 0x0  @ unknown_130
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

@ Import _ZN9NetAppLib11JoinFestaUI23JoinFestaAttractionDataaSERKS1_ (VA 0x004490e8 ARM)
@ File offset 0x1a0.
import_veneer_0001a0:
    cro_import_veneer .Lloc_0001a4

@ Import _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
@ File offset 0x1a8.
import_veneer_0001a8:
    cro_import_veneer .Lloc_0001ac

@ Import _ZN9NetAppLib11JoinFestaUI23JoinFestaAttractionDataC1ERKS1_ (VA 0x00449044 ARM)
@ File offset 0x1b0.
import_veneer_0001b0:
    cro_import_veneer .Lloc_0001b4

@ Import _ZN9NetAppLib11JoinFestaUI23JoinFestaAttractionDataD1Ev (VA 0x00469354 ARM)
@ File offset 0x1b8.
import_veneer_0001b8:
    cro_import_veneer .Lloc_0001bc

@ Import _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
@ File offset 0x1c0.
import_veneer_0001c0:
    cro_import_veneer .Lloc_0001c4

@ Import _ZNK3app4util7G2DUtil13GetLayoutWorkEj (VA 0x0048ee3c ARM)
@ File offset 0x1c8.
import_veneer_0001c8:
    cro_import_veneer .Lloc_0001cc

@ Import _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEj (VA 0x00499674 ARM)
@ File offset 0x1d0.
import_veneer_0001d0:
    cro_import_veneer .Lloc_0001d4

@ Import _ZN3app4util7G2DUtil17SetRegisterNumberEjjjN5print14NumberDispTypeENS2_14NumberCodeTypeE (VA 0x00310988 ARM)
@ File offset 0x1d8.
import_veneer_0001d8:
    cro_import_veneer .Lloc_0001dc

@ Import _ZN9NetAppLib7Message14MessageUtility9GetStringEjj (VA 0x00461340 ARM)
@ File offset 0x1e0.
import_veneer_0001e0:
    cro_import_veneer .Lloc_0001e4

@ Import _ZN3app4util7G2DUtil26SetTextBoxPaneStringExpandEPN2nw3lyt7TextBoxERN4gfl23str6StrBufE (VA 0x00311314 ARM)
@ File offset 0x1e8.
import_veneer_0001e8:
    cro_import_veneer .Lloc_0001ec

@ Import _ZNK4gfl23lyt5LytWk7GetPaneEj (VA 0x004996f0 ARM)
@ File offset 0x1f0.
import_veneer_0001f0:
    cro_import_veneer .Lloc_0001f4

@ Import _ZN3app4util7G2DUtil10StartAnimeEjjbb (VA 0x0030f62c ARM)
@ File offset 0x1f8.
import_veneer_0001f8:
    cro_import_veneer .Lloc_0001fc

@ Import _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta26JoinFestaAttractionManagerEE11GetInstanceEv (VA 0x00357778 ARM)
@ File offset 0x200.
import_veneer_000200:
    cro_import_veneer .Lloc_000204

@ Import _ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager13GetResultDataEv (VA 0x0047094c ARM)
@ File offset 0x208.
import_veneer_000208:
    cro_import_veneer .Lloc_00020c

@ Import _ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager17GetAttractionDataEN15JoinFestaScript12AttractionIdE (VA 0x004715e4 ARM)
@ File offset 0x210.
import_veneer_000210:
    cro_import_veneer .Lloc_000214

@ Import _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEPN4gfl23str6StrBufE (VA 0x00311070 ARM)
@ File offset 0x218.
import_veneer_000218:
    cro_import_veneer .Lloc_00021c

@ Import _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEj (VA 0x00311080 ARM)
@ File offset 0x220.
import_veneer_000220:
    cro_import_veneer .Lloc_000224

@ Import _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
@ File offset 0x228.
import_veneer_000228:
    cro_import_veneer .Lloc_00022c

@ Import _ZN9NetAppLib6System22NetApplicationViewBaseC2EPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj (VA 0x00461074 ARM)
@ File offset 0x230.
import_veneer_000230:
    cro_import_veneer .Lloc_000234

@ Import _ZN9NetAppLib6System22NetApplicationViewBaseD2Ev (VA 0x004611d8 ARM)
@ File offset 0x238.
import_veneer_000238:
    cro_import_veneer .Lloc_00023c

@ Import _ZN5Sound11IsSEPlayingEji (VA 0x003a985c ARM)
@ File offset 0x240.
import_veneer_000240:
    cro_import_veneer .Lloc_000244

@ Import _ZN5Sound6PlaySEEjjij (VA 0x003ae7a8 ARM)
@ File offset 0x248.
import_veneer_000248:
    cro_import_veneer .Lloc_00024c

@ Import _ZN5print7WordSet14ClearAllBufferEv (VA 0x003c1394 ARM)
@ File offset 0x250.
import_veneer_000250:
    cro_import_veneer .Lloc_000254

@ Import _ZN5print7WordSet14RegisterNumberEjijNS_14NumberDispTypeENS_14NumberCodeTypeE (VA 0x003c13f0 ARM)
@ File offset 0x258.
import_veneer_000258:
    cro_import_veneer .Lloc_00025c

@ Import __hardfp_log10f (VA 0x004b61d8 ARM)
@ File offset 0x260.
import_veneer_000260:
    cro_import_veneer .Lloc_000264

@ Import _ZN5print7WordSet6ExpandEPN4gfl23str6StrBufEPKS3_ (VA 0x003c234c ARM)
@ File offset 0x268.
import_veneer_000268:
    cro_import_veneer .Lloc_00026c

@ Import _ZN9NetAppLib11JoinFestaUI39JoinFestaPlayerListMessageMenuLowerView16SetStreamMessageEjRN4gfl23str6StrBufEb (VA 0x0045551c ARM)
@ File offset 0x270.
import_veneer_000270:
    cro_import_veneer .Lloc_000274

@ Import _ZN5Sound7StartMEEj (VA 0x003ae990 ARM)
@ File offset 0x278.
import_veneer_000278:
    cro_import_veneer .Lloc_00027c

@ Import _ZN5Sound12IsMEFinishedEj (VA 0x003aa7a0 ARM)
@ File offset 0x280.
import_veneer_000280:
    cro_import_veneer .Lloc_000284

@ Import _ZN5Sound18StartBaseBGMFromMEEv (VA 0x003ada60 ARM)
@ File offset 0x288.
import_veneer_000288:
    cro_import_veneer .Lloc_00028c

@ Import _ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager13FinishRequestEv (VA 0x0046aa98 ARM)
@ File offset 0x290.
import_veneer_000290:
    cro_import_veneer .Lloc_000294

@ Import _ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager12IsEndRequestEv (VA 0x00470910 ARM)
@ File offset 0x298.
import_veneer_000298:
    cro_import_veneer .Lloc_00029c

@ Import _ZN9NetAppLib11JoinFestaUI27JoinFestaRankingListManager20SetupRankingDataListEv (VA 0x0044d1e8 ARM)
@ File offset 0x2a0.
import_veneer_0002a0:
    cro_import_veneer .Lloc_0002a4

@ Import _ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase22SetVisibleUpdateButtonEb (VA 0x00452388 ARM)
@ File offset 0x2a8.
import_veneer_0002a8:
    cro_import_veneer .Lloc_0002ac

@ Import _ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase22SetVisibleDecideButtonEb (VA 0x004522e8 ARM)
@ File offset 0x2b0.
import_veneer_0002b0:
    cro_import_veneer .Lloc_0002b4

@ Import _ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase20SetVisibleMenuCursorEb (VA 0x004522dc ARM)
@ File offset 0x2b8.
import_veneer_0002b8:
    cro_import_veneer .Lloc_0002bc

@ Import _ZN9NetAppLib11JoinFestaUI25JoinFestaRankingLowerView7SetListEPN4gfl24util4ListINS0_20JoinFestaRankingDataEEE (VA 0x0044a708 ARM)
@ File offset 0x2c0.
import_veneer_0002c0:
    cro_import_veneer .Lloc_0002c4

@ Import _ZN4gfl24math6Random10InitializeEv (VA 0x00359000 ARM)
@ File offset 0x2c8.
import_veneer_0002c8:
    cro_import_veneer .Lloc_0002cc

@ Import _ZN4gfl24math6RandomC1Ev (VA 0x003591e0 ARM)
@ File offset 0x2d0.
import_veneer_0002d0:
    cro_import_veneer .Lloc_0002d4

@ Import _ZN4gfl23str6StrBufC1EjPNS_4heap11CtrHeapBaseE (VA 0x00354664 ARM)
@ File offset 0x2d8.
import_veneer_0002d8:
    cro_import_veneer .Lloc_0002dc

@ Import _ZN4gfl23str6StrBufD1Ev (VA 0x00354704 ARM)
@ File offset 0x2e0.
import_veneer_0002e0:
    cro_import_veneer .Lloc_0002e4

@ Import _ZN9NetAppLib6System15NetAppFrameBaseC1EPNS0_19ApplicationWorkBaseE (VA 0x0045ece0 ARM)
@ File offset 0x2e8.
import_veneer_0002e8:
    cro_import_veneer .Lloc_0002ec

@ Import _ZN9NetAppLib6System15NetAppFrameBaseD1Ev (VA 0x0045ed4c ARM)
@ File offset 0x2f0.
import_veneer_0002f0:
    cro_import_veneer .Lloc_0002f4

@ Import _ZN9NetAppLib6System19ApplicationWorkBaseC1Ejj (VA 0x0045f5c4 ARM)
@ File offset 0x2f8.
import_veneer_0002f8:
    cro_import_veneer .Lloc_0002fc

@ Import _ZN9NetAppLib11JoinFestaUI23JoinFestaAttractionDataC1Ev (VA 0x004490b0 ARM)
@ File offset 0x300.
import_veneer_000300:
    cro_import_veneer .Lloc_000304

@ Import _ZN9NetAppLib11JoinFestaUI27JoinFestaRankingListManagerC1EPN4gfl24heap11CtrHeapBaseE (VA 0x0044d5fc ARM)
@ File offset 0x308.
import_veneer_000308:
    cro_import_veneer .Lloc_00030c

@ Import _ZN9NetAppLib11JoinFestaUI27JoinFestaRankingListManagerD1Ev (VA 0x0044d71c ARM)
@ File offset 0x310.
import_veneer_000310:
    cro_import_veneer .Lloc_000314

@ Import _ZN9NetAppLib6System19ApplicationWorkBaseD1Ev (VA 0x0045f6d4 ARM)
@ File offset 0x318.
import_veneer_000318:
    cro_import_veneer .Lloc_00031c

@ Import _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
@ File offset 0x320.
import_veneer_000320:
    cro_import_veneer .Lloc_000324

@ Import _ZN3app2ui6UIView12GetSuperViewEv (VA 0x002e74c4 ARM)
@ File offset 0x328.
import_veneer_000328:
    cro_import_veneer .Lloc_00032c

@ Import _ZN3app2ui6UIView19RemoveFromSuperViewEv (VA 0x002e76c0 ARM)
@ File offset 0x330.
import_veneer_000330:
    cro_import_veneer .Lloc_000334

@ Import _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
@ File offset 0x338.
import_veneer_000338:
    cro_import_veneer .Lloc_00033c

@ Import _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
@ File offset 0x340.
import_veneer_000340:
    cro_import_veneer .Lloc_000344

@ Import _ZN9NetAppLib6System22NetApplicationViewBaseC2EPN3app4util4HeapE (VA 0x00461030 ARM)
@ File offset 0x348.
import_veneer_000348:
    cro_import_veneer .Lloc_00034c

@ Import _ZN9NetAppLib11JoinFestaUI30JoinFestaPlayerListBGUpperViewC1EPNS_6System19ApplicationWorkBaseEi (VA 0x00450974 ARM)
@ File offset 0x350.
import_veneer_000350:
    cro_import_veneer .Lloc_000354

@ Import _ZN9NetAppLib11JoinFestaUI30JoinFestaPlayerListBGLowerViewC1EPNS_6System19ApplicationWorkBaseEi (VA 0x004508e4 ARM)
@ File offset 0x358.
import_veneer_000358:
    cro_import_veneer .Lloc_00035c

@ Import _ZN9NetAppLib11JoinFestaUI39JoinFestaPlayerListMessageMenuLowerViewC1EPNS_6System19ApplicationWorkBaseERNS_2UI17NetAppMessageMenuE (VA 0x00455c4c ARM)
@ File offset 0x360.
import_veneer_000360:
    cro_import_veneer .Lloc_000364

@ Import _ZN9NetAppLib11JoinFestaUI25JoinFestaRankingLowerViewC1EPNS_6System19ApplicationWorkBaseEii (VA 0x0044a7fc ARM)
@ File offset 0x368.
import_veneer_000368:
    cro_import_veneer .Lloc_00036c

@ Import _ZN3app2ui6UIView8SetModalEb (VA 0x002e7fb0 ARM)
@ File offset 0x370.
import_veneer_000370:
    cro_import_veneer .Lloc_000374

@ Import _ZN9NetAppLib6System15ResourceManager17GetResourceBufferEi (VA 0x0045ef60 ARM)
@ File offset 0x378.
import_veneer_000378:
    cro_import_veneer .Lloc_00037c

@ Import _ZN9NetAppLib7Message14MessageUtility14LoadFromMemoryEjPKv (VA 0x00461208 ARM)
@ File offset 0x380.
import_veneer_000380:
    cro_import_veneer .Lloc_000384

@ Import _ZN9NetAppLib6System15ResourceManager14AddLoadRequestEijjbbN4gfl22fs10ToolDefine11ArcLangType3TagE (VA 0x0045ed6c ARM)
@ File offset 0x388.
import_veneer_000388:
    cro_import_veneer .Lloc_00038c

@ Import _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
@ File offset 0x390.
import_veneer_000390:
    cro_import_veneer .Lloc_000394

@ Import _ZN9NetAppLib6System15NetAppFrameBase9exitFrameEi (VA 0x0045ecb8 ARM)
@ File offset 0x398.
import_veneer_000398:
    cro_import_veneer .Lloc_00039c

@ Import _ZN3app2ui11UIResponder15SetInputEnabledEb (VA 0x002e6b00 ARM)
@ File offset 0x3a0.
import_veneer_0003a0:
    cro_import_veneer .Lloc_0003a4

@ Import _ZN4gfl24math6Random4NextEj (VA 0x003590d8 ARM)
@ File offset 0x3a8.
import_veneer_0003a8:
    cro_import_veneer .Lloc_0003ac

@ Import _ZN9NetAppLib6System21ApplicationSystemBase5BuildEPNS0_25IApplicationSystemBuilderE (VA 0x00460278 ARM)
@ File offset 0x3b0.
import_veneer_0003b0:
    cro_import_veneer .Lloc_0003b4

@ Import _ZN9NetAppLib6System21ApplicationSystemBaseC1Ev (VA 0x00460e08 ARM)
@ File offset 0x3b8.
import_veneer_0003b8:
    cro_import_veneer .Lloc_0003bc

@ Import _ZN9NetAppLib6System21ApplicationSystemBaseD1Ev (VA 0x00460eb8 ARM)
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
    cpp_body join_festa_attraction_result_empty_callback_at_0003e0, 4
#else
    bx lr
#endif

@ File offset 0x3e4.
.type sub_0003e4, %function
sub_0003e4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_result_empty_callback_at_0003e0, 4
#else
    bx lr
#endif

@ File offset 0x3e8.
.type sub_0003e8, %function
sub_0003e8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_result_empty_callback_at_0003e0, 4
#else
    bx lr
#endif

@ File offset 0x3ec.
.type sub_0003ec, %function
sub_0003ec:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_result_empty_callback_at_0003e0, 4
#else
    bx lr
#endif

@ File offset 0x3f0.
.type sub_0003f0, %function
sub_0003f0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_result_empty_callback_at_0003e0, 4
#else
    bx lr
#endif

@ File offset 0x3f4.
.type sub_0003f4, %function
sub_0003f4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_result_empty_callback_at_0003e0, 4
#else
    bx lr
#endif

@ File offset 0x3f8.
.type sub_0003f8, %function
sub_0003f8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_result_empty_callback_at_0003e0, 4
#else
    bx lr
#endif

@ File offset 0x3fc.
.type sub_0003fc, %function
sub_0003fc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_result_empty_callback_at_0003e0, 4
#else
    bx lr
#endif

@ File offset 0x400.
.type sub_000400, %function
sub_000400:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_000434
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_000428
    bl import_veneer_000180
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x428.
.Lloc_000428:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x434.
.Lloc_000434:
    .fill 0x4, 1, 0x00

@ File offset 0x438.
.type sub_000438, %function
sub_000438:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #20]
    ldr r1, .Lloc_000468
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_000460
    bl import_veneer_000180
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x460.
.Lloc_000460:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x468.
.Lloc_000468:
    .fill 0x4, 1, 0x00

@ File offset 0x46c.
.type sub_00046c, %function
sub_00046c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_result_indirect_dispatch_value_at_00046c, 0x20
#else
    push {r4, lr}
    ldr r0, [r0, #628]
    ldr r1, [r0]
    ldr r1, [r1, #16]
    blx r1
    cmp r0, #0
    movne r0, #1
    pop {r4, pc}
#endif

@ File offset 0x48c.
.type sub_00048c, %function
sub_00048c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_result_indirect_dispatch_value_at_00048c, 0x10
#else
    ldr r0, [r0, #628]
    ldr r1, [r0]
    ldr r1, [r1, #20]
    bx r1
#endif

@ File offset 0x49c.
.type sub_00049c, %function
sub_00049c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #628]
    mov r5, #0
    ldr r1, [r0]
    ldr r1, [r1, #28]
    blx r1
    cmp r0, #0
    bne .Lloc_0004fc
    ldr r0, [r4, #628]
    cmp r0, #0
    beq .Lloc_0004dc
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #628]

@ File offset 0x4dc.
.Lloc_0004dc:
    ldr r0, [r4, #624]
    cmp r0, #0
    beq .Lloc_0004f8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #624]

@ File offset 0x4f8.
.Lloc_0004f8:
    mov r5, #1

@ File offset 0x4fc.
.Lloc_0004fc:
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0x504.
.type sub_000504, %function
sub_000504:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_result_indirect_dispatch_value_at_000504, 0x14
#else
    ldr r0, [r0, #628]
    mov r1, r2
    ldr r3, [r0]
    ldr r3, [r3, #24]
    bx r3
#endif

@ File offset 0x518.
.type sub_000518, %function
sub_000518:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    sub sp, sp, #16
    mov r5, #0
    cmp r0, #0
    beq .Lloc_000540
    cmp r0, #1
    bne .Lloc_0005dc
    b .Lloc_0005c4

@ File offset 0x540.
.Lloc_000540:
    mov r0, #5
    bl import_veneer_000190
    mov r1, r0
    mov r0, #680
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    blne sub_0019bc
    str r0, [r4, #624]
    add r1, r4, #32
    add r0, r0, #64
    bl import_veneer_0001a0
    ldr r1, [r4, #624]
    mov r0, sp
    ldr r6, [r1, #8]
    bl sub_001ae4
    ldr r1, [r6, #8]
    mov r0, #96
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    blne sub_0023c8
    str r0, [r4, #628]
    ldr r1, [r4, #624]
    mov r2, sp
    bl sub_002348
    mov r0, #1
    str r0, [r4, #4]
    mov r0, sp
    mov r0, r0
    nop {0}
    nop {0}
    b .Lloc_0005dc

@ File offset 0x5c4.
.Lloc_0005c4:
    ldr r0, [r4, #628]
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    cmp r0, #0
    moveq r5, #1

@ File offset 0x5dc.
.Lloc_0005dc:
    add sp, sp, #16
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0x5e8.
.type sub_0005e8, %function
sub_0005e8:
    push {r4, lr}
    mov r4, r1
    bl import_veneer_0001a8
    ldr r1, .Lloc_000618
    str r1, [r0], #32
    mov r1, r4
    bl import_veneer_0001b0
    sub r0, r0, #32
    mov r1, #0
    str r1, [r0, #624]
    str r1, [r0, #628]
    pop {r4, pc}

@ File offset 0x618.
.Lloc_000618:
    .fill 0x4, 1, 0x00

@ File offset 0x61c.
.type sub_00061c, %function
sub_00061c:
    ldr r1, .Lloc_00065c
    push {r4, lr}
    str r1, [r0], #32
    bl import_veneer_0001b8
    sub r4, r0, #32
    ldr r0, .Lloc_000660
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
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x65c.
.Lloc_00065c:
    .fill 0x4, 1, 0x00

@ File offset 0x660.
.Lloc_000660:
    .fill 0x4, 1, 0x00

@ File offset 0x664.
.type sub_000664, %function
sub_000664:
    ldr r1, .Lloc_0006a0
    push {r4, lr}
    str r1, [r0], #32
    bl import_veneer_0001b8
    sub r4, r0, #32
    ldr r0, .Lloc_0006a4
    str r0, [r4]
    ldr r0, [r4, #20]
    cmp r0, #0
    beq .Lloc_000698
    bl import_veneer_000180
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x698.
.Lloc_000698:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x6a0.
.Lloc_0006a0:
    .fill 0x4, 1, 0x00

@ File offset 0x6a4.
.Lloc_0006a4:
    .fill 0x4, 1, 0x00

@ File offset 0x6a8.
.type sub_0006a8, %function
sub_0006a8:
    push {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #8
    mov r5, r1
    mov r6, r2
    mov r4, r0
    bl import_veneer_0001c0
    mov r8, r0
    mov r1, #0
    bl import_veneer_0001c8
    ldr r1, .Lliteral_000728
    bl import_veneer_0001d0
    mov r7, r0
    ldr r0, [r4, #160]
    mov r2, #1
    mov r1, #2
    mov r3, r6
    ldr r4, [r0, #48]
    stm sp, {r1, r2}
    mov r2, r5
    mov r1, #0
    mov r0, r8
    bl import_veneer_0001d8
    mov r2, #53
    mov r1, #43
    mov r0, r4
    bl import_veneer_0001e0
    mov r2, r0
    add sp, sp, #8
    mov r1, r7
    mov r0, r8
    pop {r4, r5, r6, r7, r8, lr}
    b import_veneer_0001e8

@ File offset 0x728.
.Lliteral_000728:
    .word 0x0000016b

@ File offset 0x72c.
.type sub_00072c, %function
sub_00072c:
    push {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #8
    mov r5, r1
    mov r6, r2
    mov r4, r0
    bl import_veneer_0001c0
    mov r8, r0
    mov r1, #0
    bl import_veneer_0001c8
    ldr r1, .Lliteral_0007ac
    bl import_veneer_0001d0
    mov r7, r0
    ldr r0, [r4, #160]
    mov r2, #1
    mov r1, #2
    mov r3, r6
    ldr r4, [r0, #48]
    stm sp, {r1, r2}
    mov r2, r5
    mov r1, #0
    mov r0, r8
    bl import_veneer_0001d8
    mov r2, #47
    mov r1, #43
    mov r0, r4
    bl import_veneer_0001e0
    mov r2, r0
    add sp, sp, #8
    mov r1, r7
    mov r0, r8
    pop {r4, r5, r6, r7, r8, lr}
    b import_veneer_0001e8

@ File offset 0x7ac.
.Lliteral_0007ac:
    .word 0x00000167

@ File offset 0x7b0.
.type sub_0007b0, %function
sub_0007b0:
    push {r4, r5, r6, lr}
    mov r4, r1
    bl import_veneer_0001c0
    mov r1, #0
    bl import_veneer_0001c8
    ldr r1, .Lliteral_000808
    mov r6, r0
    bl import_veneer_0001d0
    mov r5, r0
    ldr r1, .Lliteral_00080c
    mov r0, r6
    bl import_veneer_0001d0
    ldrb r2, [r5, #68]
    mov r1, r0
    and r2, r2, #254
    orr r2, r2, r4
    strb r2, [r5, #68]
    ldrb r0, [r0, #68]
    and r0, r0, #254
    orr r0, r0, r4
    strb r0, [r1, #68]
    pop {r4, r5, r6, pc}

@ File offset 0x808.
.Lliteral_000808:
    .word 0x00000167

@ File offset 0x80c.
.Lliteral_00080c:
    .word 0x0000016b

@ File offset 0x810.
.type sub_000810, %function
sub_000810:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r1
    mov r4, r2
    bl import_veneer_0001c0
    mov r1, #0
    bl import_veneer_0001c8
    ldr r7, .Lloc_00088c
    cmp r4, #0
    mov r6, r0
    movlt r4, #0
    bge .Lloc_000868

@ File offset 0x83c.
.Lloc_00083c:
    ldr r1, [r7, r4, lsl #2]
    mov r0, r6
    bl import_veneer_0001f0
    ldrb r1, [r0, #68]
    add r4, r4, #1
    cmp r4, #5
    and r1, r1, #254
    orr r1, r1, r5
    strb r1, [r0, #68]
    blt .Lloc_00083c

@ File offset 0x864.
.Lloc_000864:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x868.
.Lloc_000868:
    cmp r4, #5
    bcs .Lloc_000864
    ldr r1, [r7, r4, lsl #2]
    bl import_veneer_0001f0
    ldrb r1, [r0, #68]
    and r1, r1, #254
    orr r1, r1, r5
    strb r1, [r0, #68]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x88c.
.Lloc_00088c:
    .fill 0x4, 1, 0x00

@ File offset 0x890.
.type sub_000890, %function
sub_000890:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r1
    mov r4, r2
    bl import_veneer_0001c0
    mov r1, #0
    bl import_veneer_0001c8
    ldr r7, .Lloc_00090c
    cmp r4, #0
    mov r6, r0
    movlt r4, #0
    bge .Lloc_0008e8

@ File offset 0x8bc.
.Lloc_0008bc:
    ldr r1, [r7, r4, lsl #2]
    mov r0, r6
    bl import_veneer_0001f0
    ldrb r1, [r0, #68]
    add r4, r4, #1
    cmp r4, #5
    and r1, r1, #254
    orr r1, r1, r5
    strb r1, [r0, #68]
    blt .Lloc_0008bc

@ File offset 0x8e4.
.Lloc_0008e4:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x8e8.
.Lloc_0008e8:
    cmp r4, #5
    bcs .Lloc_0008e4
    ldr r1, [r7, r4, lsl #2]
    bl import_veneer_0001f0
    ldrb r1, [r0, #68]
    and r1, r1, #254
    orr r1, r1, r5
    strb r1, [r0, #68]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x90c.
.Lloc_00090c:
    .fill 0x4, 1, 0x00

@ File offset 0x910.
.type sub_000910, %function
sub_000910:
    push {r3, r4, r5, lr}
    cmp r1, #6
    mov r4, #1
    ldrcc pc, [pc, r1, lsl #2]
    b sub_000958

@ File offset 0x924.
.Lloc_000924:
    .fill 0x4, 1, 0x00

@ File offset 0x928.
.Lloc_000928:
    .fill 0x4, 1, 0x00

@ File offset 0x92c.
.Lloc_00092c:
    .fill 0x4, 1, 0x00

@ File offset 0x930.
.Lloc_000930:
    .fill 0x4, 1, 0x00

@ File offset 0x934.
.Lloc_000934:
    .fill 0x4, 1, 0x00

@ File offset 0x938.
.Lloc_000938:
    .fill 0x4, 1, 0x00

@ File offset 0x93c.
.type sub_00093c, %function
sub_00093c:
    nop {0}
    bl import_veneer_0001c0
    mov r3, #1
    mov r2, r3
    mov r1, #0
    str r4, [sp]
    bl import_veneer_0001f8

@ File offset 0x958.
.type sub_000958, %function
sub_000958:
    pop {r3, r4, r5, pc}

@ File offset 0x95c.
.type sub_00095c, %function
sub_00095c:
    nop {0}
    bl import_veneer_0001c0
    mov r3, #1
    mov r2, #6
    mov r1, #0
    str r4, [sp]
    bl import_veneer_0001f8
    pop {r3, r4, r5, pc}

@ File offset 0x97c.
.type sub_00097c, %function
sub_00097c:
    nop {0}
    bl import_veneer_0001c0
    mov r3, #1
    mov r2, #7
    mov r1, #0
    str r4, [sp]
    bl import_veneer_0001f8
    pop {r3, r4, r5, pc}

@ File offset 0x99c.
.type sub_00099c, %function
sub_00099c:
    nop {0}
    bl import_veneer_0001c0
    mov r3, #1
    mov r2, #8
    mov r1, #0
    str r4, [sp]
    bl import_veneer_0001f8
    pop {r3, r4, r5, pc}

@ File offset 0x9bc.
.type sub_0009bc, %function
sub_0009bc:
    nop {0}
    bl import_veneer_0001c0
    mov r3, #1
    mov r2, #9
    mov r1, #0
    str r4, [sp]
    bl import_veneer_0001f8
    pop {r3, r4, r5, pc}

@ File offset 0x9dc.
.type sub_0009dc, %function
sub_0009dc:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #60
    mov r5, r0
    bl import_veneer_000200
    mov r6, r0
    bl import_veneer_000208
    ldrb r2, [r0]
    mov r4, r0
    mov r1, r6
    add r0, sp, #8
    bl import_veneer_000210
    mov r0, r5
    bl import_veneer_0001c0
    mov fp, r0
    mov r1, #0
    bl import_veneer_0001c8
    mov sl, r0
    ldr r0, [r5, #160]
    ldr r1, .Lliteral_000d20
    ldr r6, [r0, #48]
    mov r0, sl
    bl import_veneer_0001d0
    mov r5, r0
    ldrh r2, [sp, #10]
    mov r1, #39
    mov r0, r6
    bl import_veneer_0001e0
    mov r2, r0
    mov r1, r5
    mov r0, fp
    bl import_veneer_000218
    ldr r1, .Lliteral_000d24
    mov r0, sl
    bl import_veneer_0001d0
    mov r5, r0
    mov r2, #40
    mov r1, #43
    mov r0, r6
    bl import_veneer_0001e0
    mov r2, r0
    mov r1, r5
    mov r0, fp
    bl import_veneer_000218
    ldr r5, [r4, #4]
    ldr r1, .Lliteral_000d28
    mov r0, sl
    bl import_veneer_0001d0
    mov r9, r0
    mov r7, #1
    mov r8, #2
    mov r3, #5
    mov r2, r5
    mov r1, #0
    mov r0, fp
    str r7, [sp, #4]
    str r8, [sp]
    bl import_veneer_0001d8
    mov r2, #47
    mov r1, #43
    mov r0, r6
    bl import_veneer_0001e0
    mov r2, r0
    mov r1, r9
    mov r0, fp
    bl import_veneer_0001e8
    add r1, r7, #340
    mov r0, sl
    bl import_veneer_0001d0
    mov r5, r0
    mov r2, #41
    mov r1, #43
    mov r0, r6
    bl import_veneer_0001e0
    mov r2, r0
    mov r1, r5
    mov r0, fp
    bl import_veneer_000218
    ldr r2, .Lliteral_000d2c
    ldrh r0, [r4, #8]
    mvn r3, #224
    sub r1, r2, r2, lsr #4
    umull ip, r2, r2, r0
    lsr r2, r2, #11
    mul r2, r2, r3
    add r2, r0, r2, lsl #4
    umull r3, r2, r1, r2
    lsr r4, r2, #5
    umull r2, r1, r1, r0
    lsr r1, r1, #5
    sub r1, r1, r1, lsl #4
    add r5, r0, r1, lsl #2
    add r1, r7, #344
    mov r0, sl
    bl import_veneer_0001d0
    mov r9, r0
    mov r3, #2
    mov r2, r4
    mov r1, #0
    mov r0, fp
    str r7, [sp, #4]
    str r8, [sp]
    bl import_veneer_0001d8
    mov r2, #48
    mov r1, #43
    mov r0, r6
    bl import_veneer_0001e0
    mov r2, r0
    mov r1, r9
    mov r0, fp
    bl import_veneer_0001e8
    ldr r1, .Lliteral_000d30
    mov r0, sl
    bl import_veneer_0001d0
    mov r4, r0
    mov r2, #49
    mov r1, #43
    mov r0, r6
    bl import_veneer_0001e0
    mov r2, r0
    mov r1, r4
    mov r0, fp
    bl import_veneer_000218
    add r1, r7, #348
    mov r0, sl
    bl import_veneer_0001d0
    mov r4, r0
    mov r3, #2
    mov r2, r5
    mov r1, #0
    mov r0, fp
    str r7, [sp, #4]
    str r8, [sp]
    bl import_veneer_0001d8
    mov r2, #48
    mov r1, #43
    mov r0, r6
    bl import_veneer_0001e0
    mov r2, r0
    mov r1, r4
    mov r0, fp
    bl import_veneer_0001e8
    ldr r1, .Lliteral_000d34
    mov r0, sl
    bl import_veneer_0001d0
    mov r4, r0
    mov r2, #42
    mov r1, #43
    mov r0, r6
    bl import_veneer_0001e0
    mov r2, r0
    mov r1, r4
    mov r0, fp
    bl import_veneer_000218
    ldrb r4, [sp, #20]
    add r1, r7, #352
    add r0, r4, r4, lsl #2
    lsl r5, r0, #1
    mov r0, sl
    bl import_veneer_0001d0
    mov r9, #0
    mov r8, r0
    mov r3, #3
    mov r2, r4
    mov r1, r9
    mov r0, fp
    str r9, [sp]
    str r7, [sp, #4]
    bl import_veneer_0001d8
    mov r3, #3
    mov r2, r5
    mov r1, #1
    mov r0, fp
    str r7, [sp, #4]
    str r9, [sp]
    bl import_veneer_0001d8
    mov r2, #52
    mov r1, #43
    mov r0, r6
    bl import_veneer_0001e0
    mov r2, r0
    mov r1, r8
    mov r0, fp
    bl import_veneer_0001e8
    ldr r1, .Lliteral_000d38
    mov r0, sl
    bl import_veneer_0001d0
    mov r4, r0
    mov r2, #45
    mov r1, #43
    mov r0, r6
    bl import_veneer_0001e0
    mov r2, r0
    mov r1, r4
    mov r0, fp
    bl import_veneer_000218
    add r1, r7, #364
    mov r0, sl
    bl import_veneer_0001d0
    mov r4, r0
    mov r2, #46
    mov r1, #43
    mov r0, r6
    bl import_veneer_0001e0
    mov r2, r0
    mov r1, r4
    mov r0, fp
    bl import_veneer_000218
    add sp, sp, #60
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0xd20.
.Lliteral_000d20:
    .word 0x00000151

@ File offset 0xd24.
.Lliteral_000d24:
    .word 0x00000153

@ File offset 0xd28.
.Lliteral_000d28:
    .word 0x00000157

@ File offset 0xd2c.
.Lliteral_000d2c:
    .word 0x91a2b3c5

@ File offset 0xd30.
.Lliteral_000d30:
    .word 0x0000015b

@ File offset 0xd34.
.Lliteral_000d34:
    .word 0x0000015f

@ File offset 0xd38.
.Lliteral_000d38:
    .word 0x00000163

@ File offset 0xd3c.
.type sub_000d3c, %function
sub_000d3c:
    push {r3, r4, r5, lr}
    cmp r1, #6
    mov r4, #1
    ldrcc pc, [pc, r1, lsl #2]
    b sub_000d84

@ File offset 0xd50.
.Lloc_000d50:
    .fill 0x4, 1, 0x00

@ File offset 0xd54.
.Lloc_000d54:
    .fill 0x4, 1, 0x00

@ File offset 0xd58.
.Lloc_000d58:
    .fill 0x4, 1, 0x00

@ File offset 0xd5c.
.Lloc_000d5c:
    .fill 0x4, 1, 0x00

@ File offset 0xd60.
.Lloc_000d60:
    .fill 0x4, 1, 0x00

@ File offset 0xd64.
.Lloc_000d64:
    .fill 0x4, 1, 0x00

@ File offset 0xd68.
.type sub_000d68, %function
sub_000d68:
    nop {0}
    bl import_veneer_0001c0
    mov r2, #0
    mov r3, #1
    mov r1, r2
    str r4, [sp]
    bl import_veneer_0001f8

@ File offset 0xd84.
.type sub_000d84, %function
sub_000d84:
    pop {r3, r4, r5, pc}

@ File offset 0xd88.
.type sub_000d88, %function
sub_000d88:
    nop {0}
    bl import_veneer_0001c0
    mov r3, #1
    mov r2, #2
    mov r1, #0
    str r4, [sp]
    bl import_veneer_0001f8
    pop {r3, r4, r5, pc}

@ File offset 0xda8.
.type sub_000da8, %function
sub_000da8:
    nop {0}
    bl import_veneer_0001c0
    mov r3, #1
    mov r2, #3
    mov r1, #0
    str r4, [sp]
    bl import_veneer_0001f8
    pop {r3, r4, r5, pc}

@ File offset 0xdc8.
.type sub_000dc8, %function
sub_000dc8:
    nop {0}
    bl import_veneer_0001c0
    mov r3, #1
    mov r2, #4
    mov r1, #0
    str r4, [sp]
    bl import_veneer_0001f8
    pop {r3, r4, r5, pc}

@ File offset 0xde8.
.type sub_000de8, %function
sub_000de8:
    nop {0}
    bl import_veneer_0001c0
    mov r3, #1
    mov r2, #5
    mov r1, #0
    str r4, [sp]
    bl import_veneer_0001f8
    pop {r3, r4, r5, pc}

@ File offset 0xe08.
.type sub_000e08, %function
sub_000e08:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_result_call_sequence_at_000e08_uint32, 0x48
    .set .Lliteral_000e4c, sub_000e08 + 0x44
#else
    push {r4, r5, r6, lr}
    mov r4, r1
    bl import_veneer_0001c0
    mov r5, r0
    mov r1, #0
    bl import_veneer_0001c8
    ldr r1, .Lliteral_000e4c
    bl import_veneer_0001d0
    mov r1, r0
    ldrb r2, [r0, #68]!
    and r2, r2, #254
    orr r2, r2, r4
    strb r2, [r0]
    mov r0, r5
    pop {r4, r5, r6, lr}
    mov r2, #39
    b import_veneer_000220

@ File offset 0xe4c.
.Lliteral_000e4c:
    .word 0x00000169
#endif

@ File offset 0xe50.
.type sub_000e50, %function
sub_000e50:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_result_call_sequence_at_000e50_uint32, 0x48
    .set .Lliteral_000e94, sub_000e50 + 0x44
#else
    push {r4, r5, r6, lr}
    mov r4, r1
    bl import_veneer_0001c0
    mov r5, r0
    mov r1, #0
    bl import_veneer_0001c8
    ldr r1, .Lliteral_000e94
    bl import_veneer_0001d0
    mov r1, r0
    ldrb r2, [r0, #68]!
    and r2, r2, #254
    orr r2, r2, r4
    strb r2, [r0]
    mov r0, r5
    pop {r4, r5, r6, lr}
    mov r2, #39
    b import_veneer_000220

@ File offset 0xe94.
.Lliteral_000e94:
    .word 0x00000165
#endif

@ File offset 0xe98.
.type sub_000e98, %function
sub_000e98:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    bl import_veneer_0001c0
    ldr r1, [r4, #160]
    mov r3, #0
    mov r2, #128
    ldr r1, [r1, #44]
    strd r2, [sp]
    mov r2, r5
    bl import_veneer_000228
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0xed0.
.type sub_000ed0, %function
sub_000ed0:
    push {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #16
    mov r4, r1
    ldr r3, [r1, #48]
    mov r2, #0
    mov ip, #43
    mov r1, #12
    stm sp, {r1, r2, r3, ip}
    mov r3, #115
    mov r1, r4
    bl import_veneer_000230
    ldr r1, .Lloc_001098
    mov r5, r0
    str r1, [r0]
    str r4, [r0, #160]
    bl import_veneer_0001c0
    mov r1, #0
    bl import_veneer_0001c8
    ldr r1, .Lliteral_00109c
    mov r6, r0
    bl import_veneer_0001d0
    mov r4, r0
    ldr r1, .Lliteral_0010a0
    mov r0, r6
    bl import_veneer_0001d0
    ldrb r1, [r4, #68]
    mov r2, r0
    and r1, r1, #254
    strb r1, [r4, #68]
    ldrb r0, [r0, #68]
    and r0, r0, #254
    strb r0, [r2, #68]
    mov r0, r5
    bl import_veneer_0001c0
    mov r1, #0
    bl import_veneer_0001c8
    ldr r1, .Lliteral_0010a4
    bl import_veneer_0001d0
    ldrb r1, [r0, #68]
    mov r6, #0
    and r1, r1, #254
    orr r1, r1, #1
    strb r1, [r0, #68]
    mov r0, r5
    bl import_veneer_0001c0
    mov r1, #0
    bl import_veneer_0001c8
    ldr r8, .Lloc_0010a8
    mov r7, r0
    mov r4, #0

@ File offset 0xf98.
.Lloc_000f98:
    mov r0, r7
    ldr r1, [r8, r4, lsl #2]
    bl import_veneer_0001f0
    ldrb r1, [r0, #68]
    add r4, r4, #1
    cmp r4, #5
    and r1, r1, #254
    orr r1, r1, r6
    strb r1, [r0, #68]
    blt .Lloc_000f98
    mov r0, r5
    mov r6, #0
    bl import_veneer_0001c0
    mov r1, #0
    nop {0}
    bl import_veneer_0001c8
    ldr r8, .Lloc_0010ac
    mov r7, r0
    mov r4, #0

@ File offset 0xfe4.
.Lloc_000fe4:
    mov r0, r7
    ldr r1, [r8, r4, lsl #2]
    bl import_veneer_0001f0
    ldrb r1, [r0, #68]
    add r4, r4, #1
    cmp r4, #5
    and r1, r1, #254
    orr r1, r1, r6
    strb r1, [r0, #68]
    blt .Lloc_000fe4
    mov r0, r5
    bl import_veneer_0001c0
    mov r4, r0
    mov r1, #0
    bl import_veneer_0001c8
    ldr r1, .Lliteral_0010b0
    nop {0}
    bl import_veneer_0001d0
    mov r1, r0
    ldrb r2, [r0, #68]!
    and r2, r2, #254
    strb r2, [r0]
    mov r2, #39
    mov r0, r4
    bl import_veneer_000220
    mov r0, r5
    nop {0}
    bl import_veneer_0001c0
    mov r4, r0
    mov r1, #0
    bl import_veneer_0001c8
    ldr r1, .Lliteral_0010b4
    nop {0}
    bl import_veneer_0001d0
    mov r1, r0
    add r3, r0, #68
    ldrb r0, [r0, #68]
    mov r2, #39
    and r0, r0, #254
    strb r0, [r3]
    mov r0, r4
    bl import_veneer_000220
    add sp, sp, #16
    mov r0, r5
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x1098.
.Lloc_001098:
    .fill 0x4, 1, 0x00

@ File offset 0x109c.
.Lliteral_00109c:
    .word 0x00000167

@ File offset 0x10a0.
.Lliteral_0010a0:
    .word 0x0000016b

@ File offset 0x10a4.
.Lliteral_0010a4:
    .word 0x00000161

@ File offset 0x10a8.
.Lloc_0010a8:
    .fill 0x4, 1, 0x00

@ File offset 0x10ac.
.Lloc_0010ac:
    .fill 0x4, 1, 0x00

@ File offset 0x10b0.
.Lliteral_0010b0:
    .word 0x00000165

@ File offset 0x10b4.
.Lliteral_0010b4:
    .word 0x00000169

@ File offset 0x10b8.
.type sub_0010b8, %function
sub_0010b8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_result_release_result_at_0010b8, 0x10
#else
    push {r4, lr}
    bl import_veneer_000238
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x10c8.
.type sub_0010c8, %function
sub_0010c8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_result_forward_at_0010c8, 0x4
#else
    b import_veneer_000238
#endif

@ File offset 0x10cc.
.type sub_0010cc, %function
sub_0010cc:
    ldr r1, [r0, #44]
    add r3, r0, #48
    add r2, r0, #64
    ldr r1, [r1, #16]
    str r3, [r1, #172]
    ldr r0, [r0, #44]
    ldr r0, [r0, #20]
    str r2, [r0, #208]
    bx lr

@ File offset 0x10f0.
.type sub_0010f0, %function
sub_0010f0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_result_field_access_at_0010f0_uint32, 0x20
#else
    ldr r1, [r0, #44]
    mov r2, #0
    ldr r1, [r1, #16]
    str r2, [r1, #172]
    ldr r0, [r0, #44]
    ldr r0, [r0, #20]
    str r2, [r0, #208]
    bx lr
#endif

@ File offset 0x1110.
.type sub_001110, %function
sub_001110:
    push {r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    sub sp, sp, #12
    mov r7, #0
    ldr r0, [r0, #4]
    mov r5, #4
    mov r8, #1
    cmp r0, #9
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_0016c8

@ File offset 0x1138.
.Lloc_001138:
    .fill 0x4, 1, 0x00

@ File offset 0x113c.
.Lloc_00113c:
    .fill 0x4, 1, 0x00

@ File offset 0x1140.
.Lloc_001140:
    .fill 0x4, 1, 0x00

@ File offset 0x1144.
.Lloc_001144:
    .fill 0x4, 1, 0x00

@ File offset 0x1148.
.Lloc_001148:
    .fill 0x4, 1, 0x00

@ File offset 0x114c.
.Lloc_00114c:
    .fill 0x4, 1, 0x00

@ File offset 0x1150.
.Lloc_001150:
    .fill 0x4, 1, 0x00

@ File offset 0x1154.
.Lloc_001154:
    .fill 0x4, 1, 0x00

@ File offset 0x1158.
.Lloc_001158:
    .fill 0x4, 1, 0x00

@ File offset 0x115c.
.type sub_00115c, %function
sub_00115c:
    ldr r0, [r4, #44]
    mov r1, #1
    ldr r0, [r0, #8]
    bl sub_0007b0
    add r1, r4, #72
    ldr r3, [r4, #84]
    ldm r1, {r1, r2}
    mov r0, r4
    bl sub_00210c
    mov r5, r0
    ldr r1, [r4, #72]
    ldr r2, [r4, #80]
    ldr r3, [r4, #88]
    mov r0, r4
    bl sub_00210c
    ldr r9, .Lliteral_0016e4
    mov r6, r0
    mvn r1, #0
    mov r0, r9
    bl import_veneer_000240
    cmp r0, #0
    nop {0}
    bne .Lloc_0011cc
    mov r3, #0
    mvn r2, #0
    mov r1, r3
    mov r0, r9
    bl import_veneer_000248

@ File offset 0x11cc.
.Lloc_0011cc:
    ldr r0, [r4, #44]
    ldr r2, [r4, #84]
    mov r1, r5
    ldr r0, [r0, #8]
    bl sub_00072c
    ldr r0, [r4, #44]
    ldr r2, [r4, #88]
    mov r1, r6
    ldr r0, [r0, #8]
    bl sub_0006a8
    ldr r0, [r4, #92]
    ldr r1, [r4, #72]
    add r0, r0, r0, lsl #1
    cmp r1, r0, lsl #2
    movhi r5, #0
    strhi r7, [r4, #72]
    bls .Lloc_0016c8

@ File offset 0x1210.
.Lloc_001210:
    ldr r0, [r4, #96]
    cmp r0, r5
    bls .Lloc_001230
    ldr r0, [r4, #44]
    mov r2, r5
    mov r1, #1
    ldr r0, [r0, #8]
    bl sub_000890

@ File offset 0x1230.
.Lloc_001230:
    ldr r0, [r4, #100]
    cmp r0, r5
    bls .Lloc_001250
    ldr r0, [r4, #44]
    mov r2, r5
    mov r1, #1
    ldr r0, [r0, #8]
    bl sub_000810

@ File offset 0x1250.
.Lloc_001250:
    add r5, r5, #1
    cmp r5, #5
    bcc .Lloc_001210
    ldr r0, [r4, #44]
    ldr r1, [r4, #96]
    ldr r0, [r0, #8]
    bl sub_000d3c
    ldr r0, [r4, #44]
    ldr r1, [r4, #100]
    ldr r0, [r0, #8]
    bl sub_000910
    str r8, [r4, #4]
    nop {0}
    b .Lloc_0016c8

@ File offset 0x1288.
.type sub_001288, %function
sub_001288:
    ldr r1, .Lliteral_0016e8
    ldr r0, [r4, #72]
    umull r2, r1, r1, r0
    lsr r1, r1, #1
    sub r1, r1, r1, lsl #2
    adds r0, r0, r1
    bne .Lloc_0012b8
    mov r3, #0
    ldr r0, .Lliteral_0016ec
    mvn r2, #0
    mov r1, r3
    bl import_veneer_000248

@ File offset 0x12b8.
.Lloc_0012b8:
    ldr r0, [r4, #104]
    ldr r1, [r4, #72]
    add r0, r0, r0, lsl #1
    cmp r1, r0
    bls .Lloc_0016c8
    ldrb r0, [r4, #116]
    str r7, [r4, #72]
    cmp r0, #0
    ldrbeq r0, [r4, #117]
    cmpeq r0, #0
    movne r0, #2
    bne .Lloc_001490

@ File offset 0x12e8.
.Lloc_0012e8:
    str r5, [r4, #4]
    b .Lloc_0016c8

@ File offset 0x12f0.
.type sub_0012f0, %function
sub_0012f0:
    ldrb r0, [r4, #116]
    cmp r0, #0
    beq .Lloc_00130c
    ldr r0, [r4, #44]
    mov r1, #1
    ldr r0, [r0, #8]
    bl sub_000e50

@ File offset 0x130c.
.Lloc_00130c:
    ldrb r0, [r4, #117]
    cmp r0, #0
    beq .Lloc_0012e8
    ldr r0, [r4, #44]
    mov r1, #1
    ldr r0, [r0, #8]
    bl sub_000e08
    nop {0}
    nop {0}
    b .Lloc_0012e8

@ File offset 0x1334.
.type sub_001334, %function
sub_001334:
    mov r0, #3
    b .Lloc_001490

@ File offset 0x133c.
.type sub_00133c, %function
sub_00133c:
    ldr r0, [r4, #36]
    mov r2, #183
    mov r1, #43
    ldr r0, [r0, #48]
    bl import_veneer_0001e0
    mov r6, r0
    ldr r0, [r4, #36]
    ldr r0, [r0, #48]
    add r5, r0, #52
    mov r0, r5
    bl import_veneer_000250
    stm sp, {r7, r8}
    ldr r2, [r4, #76]
    ldr r3, [r4, #84]
    mov r1, #0
    mov r0, r5
    bl import_veneer_000258
    vldr s0, [r4, #96]
    vcvt.f32.u32 s0, s0
    bl import_veneer_000260
    vcvt.u32.f32 s0, s0
    stm sp, {r7, r8}
    ldr r2, [r4, #96]
    mov r1, #1
    vmov r0, s0
    add r3, r0, #1
    mov r0, r5
    bl import_veneer_000258
    stm sp, {r7, r8}
    ldr r2, [r4, #80]
    ldr r3, [r4, #88]
    mov r1, #2
    mov r0, r5
    bl import_veneer_000258
    vldr s0, [r4, #100]
    vcvt.f32.u32 s0, s0
    bl import_veneer_000260
    vcvt.u32.f32 s0, s0
    stm sp, {r7, r8}
    ldr r2, [r4, #100]
    mov r1, #3
    vmov r0, s0
    add r3, r0, #1
    mov r0, r5
    bl import_veneer_000258
    ldrd r0, [r4, #96]
    add r0, r0, r1
    vmov s0, r0
    vcvt.f32.u32 s0, s0
    bl import_veneer_000260
    vcvt.u32.f32 s0, s0
    stm sp, {r7, r8}
    vmov r0, s0
    add r3, r0, #1
    ldrd r0, [r4, #96]
    add r2, r0, r1
    mov r1, #4
    mov r0, r5
    bl import_veneer_000258
    vldr s0, [r4, #108]
    vcvt.f32.u32 s0, s0
    bl import_veneer_000260
    vcvt.u32.f32 s0, s0
    stm sp, {r7, r8}
    ldr r2, [r4, #108]
    mov r1, #5
    vmov r0, s0
    add r3, r0, #1
    mov r0, r5
    bl import_veneer_000258
    mov r2, r6
    add r1, r4, #148
    mov r0, r5
    bl import_veneer_000268
    ldr r0, [r4, #44]
    ldr r1, [r0, #16]
    ldr r0, [r4, #40]
    bl sub_0020e4
    ldr r0, [r4, #44]
    mov r3, #0
    add r2, r4, #148
    mov r1, #183
    ldr r0, [r0, #16]
    bl import_veneer_000270
    mov r0, #5

@ File offset 0x1490.
.Lloc_001490:
    str r0, [r4, #4]
    b .Lloc_0016c8

@ File offset 0x1498.
.type sub_001498, %function
sub_001498:
    ldr r0, [r4, #52]
    cmp r0, #0
    bne .Lloc_0016c8
    ldr r0, [r4, #108]
    cmp r0, #0
    ldrne r0, .Lliteral_0016f0
    ldreq r0, .Lliteral_0016f4
    movne r5, #1
    moveq r5, #0
    str r0, [r4, #168]
    bl import_veneer_000278
    strb r8, [r4, #164]
    ldr r0, [r4, #36]
    cmp r5, #0
    ldr r0, [r0, #48]
    beq .Lloc_001588
    mov r2, #185
    mov r1, #43
    bl import_veneer_0001e0
    mov r9, r0
    ldr r0, [r4, #36]
    add r1, r4, #96
    ldm r1, {r1, r2}
    ldr r0, [r0, #48]
    add r5, r1, r2
    add r6, r0, #52
    mov r0, r6
    bl import_veneer_000250
    vmov s0, r5
    vcvt.f32.u32 s0, s0
    bl import_veneer_000260
    vcvt.u32.f32 s0, s0
    mov r2, r5
    mov r1, #4
    stm sp, {r7, r8}
    vmov r0, s0
    add r3, r0, #1
    mov r0, r6
    bl import_veneer_000258
    vldr s0, [r4, #108]
    vcvt.f32.u32 s0, s0
    bl import_veneer_000260
    vcvt.u32.f32 s0, s0
    stm sp, {r7, r8}
    ldr r2, [r4, #108]
    mov r1, #5
    vmov r0, s0
    add r3, r0, #1
    mov r0, r6
    bl import_veneer_000258
    mov r2, r9
    add r1, r4, #148
    mov r0, r6
    bl import_veneer_000268
    ldr r0, [r4, #44]
    mov r3, #0
    add r2, r4, #148
    mov r1, #185
    ldr r0, [r0, #16]
    b .Lloc_001608

@ File offset 0x1588.
.Lloc_001588:
    mov r2, #186
    mov r1, #43
    bl import_veneer_0001e0
    mov r9, r0
    ldr r0, [r4, #36]
    add r1, r4, #96
    ldm r1, {r1, r2}
    ldr r0, [r0, #48]
    add r5, r1, r2
    add r6, r0, #52
    mov r0, r6
    bl import_veneer_000250
    vmov s0, r5
    vcvt.f32.u32 s0, s0
    bl import_veneer_000260
    vcvt.u32.f32 s0, s0
    mov r2, r5
    mov r1, #4
    stm sp, {r7, r8}
    vmov r0, s0
    add r3, r0, #1
    mov r0, r6
    bl import_veneer_000258
    mov r2, r9
    add r1, r4, #148
    mov r0, r6
    bl import_veneer_000268
    ldr r0, [r4, #44]
    mov r3, #0
    add r2, r4, #148
    mov r1, #186
    ldr r0, [r0, #16]

@ File offset 0x1608.
.Lloc_001608:
    bl import_veneer_000270
    mov r0, #6
    b .Lloc_001490

@ File offset 0x1614.
.type sub_001614, %function
sub_001614:
    ldr r0, [r4, #52]
    cmp r0, #0
    moveq r0, #7
    streq r0, [r4, #4]
    ldrb r0, [r4, #164]
    cmp r0, #0
    beq .Lloc_0016c8
    ldr r0, [r4, #168]
    bl import_veneer_000280
    cmp r0, #0
    nop {0}
    beq .Lloc_0016c8
    b .Lloc_001694

@ File offset 0x1648.
.type sub_001648, %function
sub_001648:
    ldrb r0, [r4, #164]
    cmp r0, #0
    bne .Lloc_001680
    ldr r0, [r4, #40]
    bl sub_001b24
    ldr r0, [r4, #44]
    ldr r1, [r0, #20]
    ldr r0, [r4, #40]
    bl sub_0020e4
    mov r0, #8
    str r0, [r4, #4]
    ldrb r0, [r4, #164]
    cmp r0, #0
    beq .Lloc_0016c8

@ File offset 0x1680.
.Lloc_001680:
    ldr r0, [r4, #168]
    bl import_veneer_000280
    cmp r0, #0
    nop {0}
    beq .Lloc_0016c8

@ File offset 0x1694.
.Lloc_001694:
    strb r7, [r4, #164]
    bl import_veneer_000288
    nop {0}
    nop {0}
    b .Lloc_0016c8

@ File offset 0x16a8.
.type sub_0016a8, %function
sub_0016a8:
    ldr r0, [r4, #68]
    cmp r0, #0
    bne .Lloc_0016c8
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #36]
    mov r0, r4
    blx r2

@ File offset 0x16c8.
.Lloc_0016c8:
    ldr r1, [r4, #72]
    mvn r0, #0
    str r0, [r4, #52]
    add r1, r1, #1
    strd r0, [r4, #68]
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x16e4.
.Lliteral_0016e4:
    .word 0x00050040

@ File offset 0x16e8.
.Lliteral_0016e8:
    .word 0xaaaaaaab

@ File offset 0x16ec.
.Lliteral_0016ec:
    .word 0x00050005

@ File offset 0x16f0.
.Lliteral_0016f0:
    .word 0x0004002e

@ File offset 0x16f4.
.Lliteral_0016f4:
    .word 0x0004002f

@ File offset 0x16f8.
.type sub_0016f8, %function
sub_0016f8:
    push {r4, r5, r6, lr}
    mov r4, r0
    mov r5, #0
    bl import_veneer_000200
    mov r6, r0
    ldrb r0, [r4, #172]
    cmp r0, #0
    bne .Lloc_001728
    mov r0, r6
    bl import_veneer_000290
    mov r0, #1
    strb r0, [r4, #172]

@ File offset 0x1728.
.Lloc_001728:
    mov r0, r6
    bl import_veneer_000298
    cmp r0, #0
    nop {0}
    beq .Lloc_001878
    ldr r0, [r4, #44]
    bl sub_00209c
    ldr r0, [r4, #40]
    nop {0}
    bl sub_001ff8
    ldr r0, [r4, #44]
    ldr r1, [r0, #4]
    ldr r0, [r4, #40]
    bl sub_001fdc
    ldr r0, [r4, #44]
    ldr r1, [r0, #8]
    ldr r0, [r4, #40]
    bl sub_001fdc
    ldr r0, [r4, #44]
    ldr r1, [r0, #12]
    ldr r0, [r4, #40]
    bl sub_001b08
    ldr r0, [r4, #36]
    add r5, r0, #656
    mov r0, r5
    bl import_veneer_0002a0
    ldr r0, [r4, #44]
    mov r1, #0
    ldr r0, [r0, #20]
    bl import_veneer_0002a8
    ldr r0, [r4, #44]
    mov r1, #0
    ldr r0, [r0, #20]
    bl import_veneer_0002b0
    ldr r0, [r4, #44]
    mov r1, #0
    ldr r0, [r0, #20]
    bl import_veneer_0002b8
    ldr r0, [r4, #44]
    add r1, r5, #4
    ldr r0, [r0, #20]
    bl import_veneer_0002c0
    mov r0, r6
    nop {0}
    bl import_veneer_000208
    ldr r2, [r0, #16]
    mov r5, r0
    mov r0, #5
    str r2, [r4, #76]
    ldrh r2, [r5, #12]
    mov r1, #3
    str r2, [r4, #80]
    strd r0, [r4, #84]
    str r0, [r4, #92]
    add r0, r4, #120
    bl import_veneer_0002c8
    ldrb r0, [r5, #21]
    str r0, [r4, #96]
    ldrb r1, [r5, #15]
    cmp r0, r1
    movls r0, r1
    str r1, [r4, #100]
    str r0, [r4, #104]
    ldrh r0, [r5, #10]
    vmov s0, r0
    str r0, [r4, #108]
    vcvt.f32.u32 s0, s0
    bl import_veneer_000260
    vcvt.u32.f32 s0, s0
    vmov r0, s0
    add r0, r0, #1
    str r0, [r4, #112]
    ldrb r0, [r5, #20]
    cmp r0, #0
    movne r0, #1
    strb r0, [r4, #116]
    ldrb r0, [r5, #14]
    cmp r0, #0
    movne r0, #1
    strb r0, [r4, #117]
    ldr r0, [r4, #44]
    ldr r0, [r0, #8]
    bl sub_0009dc
    mov r5, #1

@ File offset 0x1878.
.Lloc_001878:
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0x1880.
.Lloc_001880:
    push {r4, r5, r6, lr}
    mov r4, r1
    bl sub_001978
    ldr r1, .Lloc_001924
    ldr r3, .Lloc_001928
    mvn r2, #0
    str r1, [r0]
    str r2, [r0, #52]
    str r3, [r0, #48]
    str r2, [r0, #56]
    str r2, [r0, #60]
    str r2, [r0, #68]
    ldr r2, .Lloc_00192c
    mov r5, #0
    str r2, [r0, #64]
    str r5, [r0, #72]
    str r5, [r0, #76]
    str r5, [r0, #80]
    str r5, [r0, #84]
    str r5, [r0, #88]
    str r5, [r0, #92]
    str r5, [r0, #96]
    str r5, [r0, #100]
    str r5, [r0, #104]
    str r5, [r0, #108]
    str r5, [r0, #112]
    strb r5, [r0, #116]
    strb r5, [r0, #117]
    add r0, r0, #120
    bl import_veneer_0002d0
    ldr r1, [r4, #8]
    add r0, r0, #28
    ldr r2, [r1, #8]
    mov r1, #1024
    bl import_veneer_0002d8
    ldr r1, .Lliteral_001930
    sub r0, r0, #148
    strb r5, [r0, #164]
    str r1, [r0, #168]
    strb r5, [r0, #172]
    pop {r4, r5, r6, pc}

@ File offset 0x1924.
.Lloc_001924:
    .fill 0x4, 1, 0x00

@ File offset 0x1928.
.Lloc_001928:
    .fill 0x4, 1, 0x00

@ File offset 0x192c.
.Lloc_00192c:
    .fill 0x4, 1, 0x00

@ File offset 0x1930.
.Lliteral_001930:
    .word 0x0004002e

@ File offset 0x1934.
.type sub_001934, %function
sub_001934:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_result_call_sequence_at_001934_uint32, 0x24
    .set .Lloc_001954, sub_001934 + 0x20
#else
    ldr r1, .Lloc_001954
    push {r4, lr}
    str r1, [r0], #148
    bl import_veneer_0002e0
    sub r0, r0, #148
    bl sub_001fd8
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x1954.
.Lloc_001954:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x1958.
.type sub_001958, %function
sub_001958:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_result_call_and_return_at_001958_uint32, 0x20
    .set .Lloc_001974, sub_001958 + 0x1c
#else
    ldr r1, .Lloc_001974
    push {r4, lr}
    str r1, [r0], #148
    bl import_veneer_0002e0
    pop {r4, lr}
    sub r0, r0, #148
    b sub_001fd8

@ File offset 0x1974.
.Lloc_001974:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x1978.
.type sub_001978, %function
sub_001978:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_result_call_and_return_at_001978_uint32, 0x34
    .set .Lloc_0019a8, sub_001978 + 0x30
#else
    push {r4, r5, r6, lr}
    mov r5, r1
    mov r4, r2
    bl import_veneer_0002e8
    ldr r1, .Lloc_0019a8
    str r1, [r0]
    str r5, [r0, #36]
    ldr r1, [r4, #4]
    str r1, [r0, #40]
    ldr r1, [r4, #8]
    str r1, [r0, #44]
    pop {r4, r5, r6, pc}

@ File offset 0x19a8.
.Lloc_0019a8:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x19ac.
.type sub_0019ac, %function
sub_0019ac:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_result_release_result_at_0019ac, 0x10
#else
    push {r4, lr}
    bl import_veneer_0002f0
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x19bc.
.type sub_0019bc, %function
sub_0019bc:
    mov r2, #20971520
    mov r1, #1048576
    push {r4, lr}
    bl import_veneer_0002f8
    ldr r1, .Lloc_0019f4
    str r1, [r0], #64
    bl import_veneer_000300
    sub r0, r0, #64
    ldr r1, [r0, #8]
    add r0, r0, #656
    ldr r1, [r1, #8]
    bl import_veneer_000308
    sub r0, r0, #656
    pop {r4, pc}

@ File offset 0x19f4.
.Lloc_0019f4:
    .fill 0x4, 1, 0x00

@ File offset 0x19f8.
.type sub_0019f8, %function
sub_0019f8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_result_call_sequence_at_0019f8_uint32, 0x2c
    .set .Lloc_001a20, sub_0019f8 + 0x28
#else
    ldr r1, .Lloc_001a20
    push {r4, lr}
    str r1, [r0], #656
    bl import_veneer_000310
    sub r0, r0, #592
    bl import_veneer_0001b8
    sub r0, r0, #64
    bl import_veneer_000318
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x1a20.
.Lloc_001a20:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x1a24.
.type sub_001a24, %function
sub_001a24:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_result_call_sequence_at_001a24_uint32, 0x28
    .set .Lloc_001a48, sub_001a24 + 0x24
#else
    ldr r1, .Lloc_001a48
    push {r4, lr}
    str r1, [r0], #656
    bl import_veneer_000310
    sub r0, r0, #592
    bl import_veneer_0001b8
    pop {r4, lr}
    sub r0, r0, #64
    b import_veneer_000318

@ File offset 0x1a48.
.Lloc_001a48:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x1a4c.
.type sub_001a4c, %function
sub_001a4c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_result_get_word_4, 8
#else
    ldr r0, [r0, #4]
    bx lr
#endif

@ File offset 0x1a54.
.type sub_001a54, %function
sub_001a54:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_result_return_constant, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x1a5c.
.type sub_001a5c, %function
sub_001a5c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_result_return_1_at_001a5c, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x1a64.
.type sub_001a64, %function
sub_001a64:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_result_return_0_at_001a64, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x1a6c.
.type sub_001a6c, %function
sub_001a6c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_result_return_4_at_001a6c, 8
#else
    mov r0, #4
    bx lr
#endif

@ File offset 0x1a74.
.type sub_001a74, %function
sub_001a74:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    ldr r0, [r0, #8]
    ldr r1, [r0, #8]
    mov r0, #12
    bl import_veneer_000198
    cmp r0, #0
    beq .Lloc_001aa8
    add r4, r4, #4
    ldm r4, {r1, r2}
    pop {r4, lr}
    b .Lloc_001fb8

@ File offset 0x1aa8.
.Lloc_001aa8:
    pop {r4, pc}

@ File offset 0x1aac.
.type sub_001aac, %function
sub_001aac:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_result_return_1_at_001a5c, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x1ab4.
.type sub_001ab4, %function
sub_001ab4:
    push {r4, lr}
    ldr r0, [r0, #4]
    ldr r0, [r0, #8]
    ldr r1, [r0, #8]
    mov r0, #4
    bl import_veneer_000198
    cmp r0, #0
    beq .Lloc_001adc
    ldr r1, .Lloc_001ae0
    str r1, [r0]

@ File offset 0x1adc.
.Lloc_001adc:
    pop {r4, pc}

@ File offset 0x1ae0.
.Lloc_001ae0:
    .fill 0x4, 1, 0x00

@ File offset 0x1ae4.
.type sub_001ae4, %function
sub_001ae4:
    ldr r2, .Lloc_001afc
    add ip, r0, #4
    mov r3, #0
    str r2, [r0]
    stm ip, {r1, r3}
    bx lr

@ File offset 0x1afc.
.Lloc_001afc:
    .fill 0x4, 1, 0x00

@ File offset 0x1b00.
.type sub_001b00, %function
sub_001b00:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_result_forward_at_001b00, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x1b04.
.type sub_001b04, %function
sub_001b04:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_result_empty_callback_at_0003e0, 4
#else
    bx lr
#endif

@ File offset 0x1b08.
.type sub_001b08, %function
sub_001b08:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_result_call_and_return_value_at_001b08, 0x1c
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #16]
    mov r5, r1
    bl import_veneer_000320
    str r5, [r4, #16]
    pop {r4, r5, r6, pc}
#endif

@ File offset 0x1b24.
.type sub_001b24, %function
sub_001b24:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_result_call_sequence_at_001b24_uint32, 0x28
    .set .Lloc_001b48, sub_001b24 + 0x24
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #16]
    bl import_veneer_000328
    movs r5, r0
    beq .Lloc_001b48
    ldr r0, [r4, #16]
    bl import_veneer_000330
    str r5, [r4, #16]

@ File offset 0x1b48.
.Lloc_001b48:
    pop {r4, r5, r6, pc}
#endif

@ File offset 0x1b4c.
.type sub_001b4c, %function
sub_001b4c:
    ldr r0, [r0, #84]
    mov r0, r0
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    mov r5, r1
    bl import_veneer_000338
    ldr r0, [r4, #8]
    mov r1, r5
    pop {r4, r5, r6, lr}
    b import_veneer_000338

@ File offset 0x1b78.
.type sub_001b78, %function
sub_001b78:
    ldr r0, [r0, #84]
    mov r0, r0
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    bl import_veneer_000340
    ldr r0, [r4, #8]
    pop {r4, lr}
    b import_veneer_000340

@ File offset 0x1b9c.
.type sub_001b9c, %function
sub_001b9c:
    push {r4, r5, r6, lr}
    mov r5, r1
    ldr r1, .Lloc_001c28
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
    ldr r6, .Lloc_001c2c
    cmp r0, #0
    beq .Lloc_001be8
    mov r1, r5
    bl import_veneer_000348
    str r6, [r0]

@ File offset 0x1be8.
.Lloc_001be8:
    str r0, [r4, #4]
    ldr r1, [r5, #8]
    mov r0, #160
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    beq .Lloc_001c10
    mov r1, r5
    bl import_veneer_000348
    str r6, [r0]

@ File offset 0x1c10.
.Lloc_001c10:
    ldr r1, [r4, #4]
    str r0, [r4, #8]
    str r0, [r4, #16]
    mov r0, r4
    str r1, [r4, #12]
    pop {r4, r5, r6, pc}

@ File offset 0x1c28.
.Lloc_001c28:
    .fill 0x4, 1, 0x00

@ File offset 0x1c2c.
.Lloc_001c2c:
    .fill 0x4, 1, 0x00

@ File offset 0x1c30.
.type sub_001c30, %function
sub_001c30:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r2, .Lloc_001c8c
    ldr r1, [r0, #8]
    mov r5, #0
    str r2, [r0]
    cmp r1, #0
    beq .Lloc_001c64
    ldr r0, [r1]
    ldr r2, [r0, #24]
    mov r0, r1
    blx r2
    str r5, [r4, #8]

@ File offset 0x1c64.
.Lloc_001c64:
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_001c80
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #4]

@ File offset 0x1c80.
.Lloc_001c80:
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_000188

@ File offset 0x1c8c.
.Lloc_001c8c:
    .fill 0x4, 1, 0x00

@ File offset 0x1c90.
.type sub_001c90, %function
sub_001c90:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #8]
    ldr r1, .Lloc_001ce4
    mov r5, #0
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_001cc0
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #8]

@ File offset 0x1cc0.
.Lloc_001cc0:
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_001cdc
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #4]

@ File offset 0x1cdc.
.Lloc_001cdc:
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x1ce4.
.Lloc_001ce4:
    .fill 0x4, 1, 0x00

@ File offset 0x1ce8.
.type sub_001ce8, %function
sub_001ce8:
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
    bl import_veneer_000198
    cmp r0, #0
    beq .Lloc_001d2c
    mov r2, #0
    mov r1, r6
    bl import_veneer_000350

@ File offset 0x1d2c.
.Lloc_001d2c:
    str r0, [r4, #4]
    ldr r1, [r5, #8]
    mov r0, #164
    bl import_veneer_000198
    cmp r0, #0
    movne r1, r6
    blne sub_000ed0
    str r0, [r4, #8]
    ldr r1, [r5, #8]
    mov r0, #164
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    beq .Lloc_001d70
    mov r2, #0
    mov r1, r6
    bl import_veneer_000358

@ File offset 0x1d70.
.Lloc_001d70:
    str r0, [r4, #12]
    ldr r1, [r5, #8]
    mov r0, #280
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    beq .Lloc_001d98
    mov r2, r7
    mov r1, r6
    bl import_veneer_000360

@ File offset 0x1d98.
.Lloc_001d98:
    str r0, [r4, #16]
    ldr r1, [r5, #8]
    mov r0, #232
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    beq .Lloc_001dc4
    mov r3, #3
    mov r2, #0
    mov r1, r6
    bl import_veneer_000368

@ File offset 0x1dc4.
.Lloc_001dc4:
    str r0, [r4, #20]
    ldr r0, [r4, #4]
    mov r1, #1
    bl import_veneer_000370
    ldr r0, [r4, #8]
    mov r1, #1
    bl import_veneer_000370
    ldr r0, [r4, #12]
    mov r1, #1
    bl import_veneer_000370
    ldr r0, [r4, #16]
    mov r1, #1
    bl import_veneer_000370
    ldr r0, [r4, #20]
    pop {r4, r5, r6, r7, r8, lr}
    mov r1, #1
    b import_veneer_000370

@ File offset 0x1e08.
.type sub_001e08, %function
sub_001e08:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_result_indirect_dispatch_at_001e08_uint32, 0x88
    .set .Lloc_001e88, sub_001e08 + 0x80
    .set .Lloc_001e8c, sub_001e08 + 0x84
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_001e88
    ldr r0, [r4, #8]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_001e88
    ldr r0, [r4, #12]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_001e88
    ldr r0, [r4, #16]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_001e88
    ldr r0, [r4, #20]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    beq .Lloc_001e8c

@ File offset 0x1e88.
.Lloc_001e88:
    mov r0, #1

@ File offset 0x1e8c.
.Lloc_001e8c:
    pop {r4, pc}
#endif

@ File offset 0x1e90.
.type sub_001e90, %function
sub_001e90:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_result_write_fields_return_at_001e90, 0x28
    .set .Lloc_001eb4, sub_001e90 + 0x24
#else
    ldr r2, .Lloc_001eb4
    mov r1, #0
    str r1, [r0, #4]
    str r2, [r0]
    str r1, [r0, #8]
    str r1, [r0, #12]
    str r1, [r0, #16]
    str r1, [r0, #20]
    bx lr

@ File offset 0x1eb4.
.Lloc_001eb4:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x1eb8.
.type sub_001eb8, %function
sub_001eb8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_result_release_result_at_001eb8, 0x10
#else
    push {r4, lr}
    bl sub_001ec8
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x1ec8.
.type sub_001ec8, %function
sub_001ec8:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #20]
    ldr r1, .Lloc_001f70
    mov r5, #0
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_001ef8
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #20]

@ File offset 0x1ef8.
.Lloc_001ef8:
    ldr r0, [r4, #16]
    cmp r0, #0
    beq .Lloc_001f14
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #16]

@ File offset 0x1f14.
.Lloc_001f14:
    ldr r0, [r4, #12]
    cmp r0, #0
    beq .Lloc_001f30
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #12]

@ File offset 0x1f30.
.Lloc_001f30:
    ldr r0, [r4, #8]
    cmp r0, #0
    beq .Lloc_001f4c
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #8]

@ File offset 0x1f4c.
.Lloc_001f4c:
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_001f68
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #4]

@ File offset 0x1f68.
.Lloc_001f68:
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x1f70.
.Lloc_001f70:
    .fill 0x4, 1, 0x00

@ File offset 0x1f74.
.type sub_001f74, %function
sub_001f74:
    cmp r1, #0
    push {r4, lr}
    ldr r1, [r0, #4]
    mov r4, r0
    mov r0, #0
    ldr r1, [r1, #8]
    ldr r1, [r1, #8]
    bne .Lloc_001fb4
    mov r0, #176
    bl import_veneer_000198
    cmp r0, #0
    beq .Lloc_001fb4
    add r4, r4, #4
    ldm r4, {r1, r2}
    pop {r4, lr}
    b .Lloc_001880

@ File offset 0x1fb4.
.Lloc_001fb4:
    pop {r4, pc}

@ File offset 0x1fb8.
.Lloc_001fb8:
    ldr r3, .Lloc_001fcc
    add ip, r0, #4
    str r3, [r0]
    stm ip, {r1, r2}
    bx lr

@ File offset 0x1fcc.
.Lloc_001fcc:
    .fill 0x4, 1, 0x00

@ File offset 0x1fd0.
.type sub_001fd0, %function
sub_001fd0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_result_forward_at_001fd0, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x1fd4.
.type sub_001fd4, %function
sub_001fd4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_result_empty_callback_at_0003e0, 4
#else
    bx lr
#endif

@ File offset 0x1fd8.
.type sub_001fd8, %function
sub_001fd8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_result_forward_at_001fd8, 0x4
#else
    b import_veneer_0002f0
#endif

@ File offset 0x1fdc.
.type sub_001fdc, %function
sub_001fdc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_result_call_and_return_value_at_001fdc, 0x1c
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #12]
    mov r5, r1
    bl import_veneer_000320
    str r5, [r4, #12]
    pop {r4, r5, r6, pc}
#endif

@ File offset 0x1ff8.
.type sub_001ff8, %function
sub_001ff8:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    ldr r1, [r4, #12]
    cmp r0, r1
    beq .Lloc_002040

@ File offset 0x2010.
.Lloc_002010:
    mov r0, r1
    bl import_veneer_000328
    movs r5, r0
    nop {0}
    beq .Lloc_002030
    ldr r0, [r4, #12]
    bl import_veneer_000330
    str r5, [r4, #12]

@ File offset 0x2030.
.Lloc_002030:
    ldr r0, [r4, #4]
    ldr r1, [r4, #12]
    cmp r0, r1
    bne .Lloc_002010

@ File offset 0x2040.
.Lloc_002040:
    ldr r0, [r4, #8]
    ldr r1, [r4, #16]
    cmp r0, r1
    beq .Lloc_002080

@ File offset 0x2050.
.Lloc_002050:
    mov r0, r1
    bl import_veneer_000328
    movs r5, r0
    nop {0}
    beq .Lloc_002070
    ldr r0, [r4, #16]
    bl import_veneer_000330
    str r5, [r4, #16]

@ File offset 0x2070.
.Lloc_002070:
    ldr r0, [r4, #8]
    ldr r1, [r4, #16]
    cmp r0, r1
    bne .Lloc_002050

@ File offset 0x2080.
.Lloc_002080:
    pop {r4, r5, r6, pc}

@ File offset 0x2084.
.type sub_002084, %function
sub_002084:
    push {r4, lr}
    mov r4, r0
    bl import_veneer_000398
    ldr r0, [r4, #44]
    pop {r4, lr}
    mov r0, r0

@ File offset 0x209c.
.type sub_00209c, %function
sub_00209c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_result_call_sequence_at_00209c_uint32, 0x48
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    mov r1, #0
    bl import_veneer_0003a0
    ldr r0, [r4, #8]
    mov r1, #0
    bl import_veneer_0003a0
    ldr r0, [r4, #12]
    mov r1, #0
    bl import_veneer_0003a0
    ldr r0, [r4, #16]
    mov r1, #0
    bl import_veneer_0003a0
    ldr r0, [r4, #20]
    pop {r4, lr}
    mov r1, #0
    b import_veneer_0003a0
#endif

@ File offset 0x20e4.
.type sub_0020e4, %function
sub_0020e4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_result_call_and_return_at_0020e4_uint32, 0x28
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #16]
    mov r5, r1
    bl import_veneer_000320
    mov r0, r5
    str r5, [r4, #16]
    pop {r4, r5, r6, lr}
    mov r1, #1
    b import_veneer_0003a0
#endif

@ File offset 0x210c.
.type sub_00210c, %function
sub_00210c:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #44
    mov r8, r0
    mov sl, #0
    mov r7, r1
    ldr fp, .Lliteral_002204
    str sl, [sp]
    str sl, [sp, #4]
    str sl, [sp, #8]
    str sl, [sp, #12]
    str sl, [sp, #16]
    mov r5, r2
    mov r6, r3
    mov r4, sl
    mov r9, sp
    str sl, [sp, #20]
    str sl, [sp, #24]
    str sl, [sp, #28]
    str sl, [sp, #32]
    str sl, [sp, #36]

@ File offset 0x215c.
.Lloc_00215c:
    cmp r4, r6
    strcs sl, [r9, r4, lsl #2]
    bcs .Lloc_0021a8
    add r0, r4, #1
    add r0, r0, r0, lsl #1
    cmp r7, r0, lsl #2
    bcs .Lloc_002190
    mov r1, #10
    add r0, r8, #120
    bl import_veneer_0003a8
    nop {0}
    nop {0}
    b .Lloc_0021a4

@ File offset 0x2190.
.Lloc_002190:
    umull r1, r0, fp, r5
    lsr r0, r0, #3
    rsb r0, r0, #0
    add r0, r0, r0, lsl #2
    add r0, r5, r0, lsl #1

@ File offset 0x21a4.
.Lloc_0021a4:
    str r0, [r9, r4, lsl #2]

@ File offset 0x21a8.
.Lloc_0021a8:
    umull r1, r0, fp, r5
    add r4, r4, #1
    cmp r4, #10
    lsr r5, r0, #3
    bcc .Lloc_00215c
    mov r2, #0
    mov r0, #1
    mov r3, r2
    mov ip, #5
    sub r1, r9, #4

@ File offset 0x21d0.
.Lloc_0021d0:
    add r6, r0, r0, lsl #2
    ldr r5, [r1, #4]!
    subs ip, ip, #1
    ldr r4, [r1, #4]!
    mla r2, r5, r0, r2
    lsl r0, r6, #1
    mla r3, r4, r0, r3
    add r5, r0, r0, lsl #2
    lsl r0, r5, #1
    bne .Lloc_0021d0
    add sp, sp, #44
    add r0, r2, r3
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x2204.
.Lliteral_002204:
    .word 0xcccccccd

@ File offset 0x2208.
.type sub_002208, %function
sub_002208:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_result_return_minus_1_at_002208, 8
#else
    mvn r0, #0
    bx lr
#endif

@ File offset 0x2210.
.type sub_002210, %function
sub_002210:
    push {r4, lr}
    ldr r0, [r0, #88]
    mov r4, #1
    cmp r0, #0
    beq .Lloc_002230
    bl sub_001e08
    cmp r0, #0
    movne r4, #0

@ File offset 0x2230.
.Lloc_002230:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x2238.
.type sub_002238, %function
sub_002238:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #12]
    mov r1, #1
    bl import_veneer_000378
    ldr r3, [r4, #32]
    mov r2, r0
    mov r1, #43
    mov r0, r3
    bl import_veneer_000380
    ldr r0, [r4, #12]
    mov r1, #2
    bl import_veneer_000378
    ldr r3, [r4, #32]
    mov r2, r0
    mov r1, #39
    mov r0, r3
    bl import_veneer_000380
    ldr r1, [r4, #32]!
    ldr r0, [r4, #48]
    str r1, [r0, #48]
    pop {r4, pc}

@ File offset 0x2290.
.type sub_002290, %function
sub_002290:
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
    bl import_veneer_000388
    mov r0, #10
    bl import_veneer_000390
    mov r7, #0
    add r1, sp, #4
    str r7, [sp]
    stm r1, {r5, r6}
    mov r2, r0
    ldr ip, [r4, #12]
    mov r3, #43
    mov r1, #1
    mov r0, ip
    bl import_veneer_000388
    mov r0, #10
    bl import_veneer_000390
    add r1, sp, #4
    str r7, [sp]
    stm r1, {r5, r6}
    mov r2, r0
    ldr ip, [r4, #12]
    mov r3, #39
    mov r1, #2
    mov r0, ip
    bl import_veneer_000388
    add r0, sp, #4
    str r5, [sp]
    stm r0, {r5, r6}
    mov r3, #0
    ldr r0, [r4, #12]
    mov r2, #76
    mov r1, #3
    bl import_veneer_000388
    add sp, sp, #12
    pop {r4, r5, r6, r7, pc}

@ File offset 0x2348.
.type sub_002348, %function
sub_002348:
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
    blne sub_001b9c
    str r0, [r4, #84]
    ldr r1, [r5, #8]
    mov r0, #24
    bl import_veneer_000198
    cmp r0, #0
    blne sub_001e90
    str r0, [r4, #88]
    ldr r1, [r5, #8]
    mov r0, #12
    bl import_veneer_000198
    cmp r0, #0
    beq .Lloc_0023b0
    add r1, r4, #84
    ldm r1, {r1, r2}
    bl sub_002508

@ File offset 0x23b0.
.Lloc_0023b0:
    str r0, [r4, #92]
    str r0, [r6, #8]
    mov r1, r6
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_0003b0

@ File offset 0x23c8.
.type sub_0023c8, %function
sub_0023c8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_result_write_fields_return_at_0023c8, 0x2c
    .set .Lloc_0023f0, sub_0023c8 + 0x28
#else
    push {r4, lr}
    bl import_veneer_0003b8
    ldr r2, .Lloc_0023f0
    mov r1, #0
    str r1, [r0, #80]
    str r2, [r0]
    str r1, [r0, #84]
    str r1, [r0, #88]
    str r1, [r0, #92]
    pop {r4, pc}

@ File offset 0x23f0.
.Lloc_0023f0:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x23f4.
.type sub_0023f4, %function
sub_0023f4:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r2, .Lloc_002480
    ldr r1, [r0, #84]
    str r2, [r0]
    cmp r1, #0
    movne r0, r1
    blne sub_001ff8
    ldr r0, [r4, #92]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_002434
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #92]

@ File offset 0x2434.
.Lloc_002434:
    ldr r0, [r4, #88]
    cmp r0, #0
    beq .Lloc_002450
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #88]

@ File offset 0x2450.
.Lloc_002450:
    ldr r0, [r4, #84]
    cmp r0, #0
    beq .Lloc_00246c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #84]

@ File offset 0x246c.
.Lloc_00246c:
    mov r0, r4
    bl import_veneer_0003c0
    pop {r4, r5, r6, lr}
    nop {0}
    b import_veneer_000188

@ File offset 0x2480.
.Lloc_002480:
    .fill 0x4, 1, 0x00

@ File offset 0x2484.
.type sub_002484, %function
sub_002484:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #84]
    ldr r1, .Lloc_002504
    cmp r0, #0
    str r1, [r4]
    blne sub_001ff8
    ldr r0, [r4, #92]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_0024c0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #92]

@ File offset 0x24c0.
.Lloc_0024c0:
    ldr r0, [r4, #88]
    cmp r0, #0
    beq .Lloc_0024dc
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #88]

@ File offset 0x24dc.
.Lloc_0024dc:
    ldr r0, [r4, #84]
    cmp r0, #0
    beq .Lloc_0024f8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #84]

@ File offset 0x24f8.
.Lloc_0024f8:
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_0003c0

@ File offset 0x2504.
.Lloc_002504:
    .fill 0x4, 1, 0x00

@ File offset 0x2508.
.type sub_002508, %function
sub_002508:
    ldr r3, .Lloc_00251c
    add ip, r0, #4
    str r3, [r0]
    stm ip, {r1, r2}
    bx lr

@ File offset 0x251c.
.Lloc_00251c:
    .fill 0x4, 1, 0x00

@ File offset 0x2520.
.type sub_002520, %function
sub_002520:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_result_forward_at_002520, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x2524.
.type sub_002524, %function
sub_002524:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_result_empty_callback_at_0003e0, 4
#else
    bx lr
#endif

@ File offset 0x2528.
.type sub_002528, %function
sub_002528:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_result_return_0_at_001a64, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x2530.
.type sub_002530, %function
sub_002530:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_result_forward_at_002530, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x2534.
.type sub_002534, %function
sub_002534:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_result_empty_callback_at_0003e0, 4
#else
    bx lr
#endif

@ File offset 0x2538.
.type sub_002538, %function
sub_002538:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_result_forward_at_002538, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x253c.
.type sub_00253c, %function
sub_00253c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_result_empty_callback_at_0003e0, 4
#else
    bx lr
#endif

@ File offset 0x2540.
.type sub_002540, %function
sub_002540:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_result_empty_callback_at_0003e0, 4
#else
    bx lr
#endif

@ File offset 0x2544.
.type sub_002544, %function
sub_002544:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_result_release_result_at_002544, 0x10
#else
    push {r4, lr}
    bl import_veneer_000238
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x2554.
.type sub_002554, %function
sub_002554:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_result_forward_at_002554, 0x4
#else
    b import_veneer_000238
#endif

@ File offset 0x2558.
.type sub_002558, %function
sub_002558:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_result_empty_callback_at_0003e0, 4
#else
    bx lr
#endif

@ File offset 0x255c.
.type sub_00255c, %function
sub_00255c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_result_empty_callback_at_0003e0, 4
#else
    bx lr
#endif

@ File offset 0x2560.
.type sub_002560, %function
sub_002560:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_result_empty_callback_at_0003e0, 4
#else
    bx lr
#endif

@ File offset 0x2564.
.type sub_002564, %function
sub_002564:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_result_empty_callback_at_0003e0, 4
#else
    bx lr
#endif

@ File offset 0x2568.
.type sub_002568, %function
sub_002568:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_result_empty_callback_at_0003e0, 4
#else
    bx lr
#endif

@ File offset 0x256c.
.type sub_00256c, %function
sub_00256c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_result_return_1_at_001a5c, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x2574.
.type sub_002574, %function
sub_002574:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_result_return_1_at_001a5c, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x257c.
.type sub_00257c, %function
sub_00257c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_result_empty_callback_at_0003e0, 4
#else
    bx lr
#endif

@ File offset 0x2580.
.type sub_002580, %function
sub_002580:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_result_empty_callback_at_0003e0, 4
#else
    bx lr
#endif

@ File offset 0x2584.
.type sub_002584, %function
sub_002584:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_result_empty_callback_at_0003e0, 4
#else
    bx lr
#endif

@ File offset 0x2588.
.type sub_002588, %function
sub_002588:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_result_empty_callback_at_0003e0, 4
#else
    bx lr
#endif

@ File offset 0x258c.
.type sub_00258c, %function
sub_00258c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_result_empty_callback_at_0003e0, 4
#else
    bx lr
#endif

@ File offset 0x2590.
.type sub_002590, %function
sub_002590:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_result_return_1_at_001a5c, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x2598.
.type sub_002598, %function
sub_002598:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_result_return_1_at_001a5c, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x25a0.
.type sub_0025a0, %function
sub_0025a0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_result_empty_callback_at_0003e0, 4
#else
    bx lr
#endif

@ File offset 0x25a4.
.type sub_0025a4, %function
sub_0025a4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_result_empty_callback_at_0003e0, 4
#else
    bx lr
#endif

@ File offset 0x25a8.
.type sub_0025a8, %function
sub_0025a8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_result_empty_callback_at_0003e0, 4
#else
    bx lr
#endif

@ File offset 0x25ac.
.type sub_0025ac, %function
sub_0025ac:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_result_return_0_at_001a64, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x25b4.
.type sub_0025b4, %function
sub_0025b4:
    push {r4}
    mov r4, #4
    mov ip, #8
    str r4, [r1]
    mov r0, #64
    str ip, [r2]
    str r0, [r3]
    pop {r4}
    bx lr

@ File offset 0x25d8.
.type sub_0025d8, %function
sub_0025d8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_result_return_0_at_001a64, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x25e0.
.type sub_0025e0, %function
sub_0025e0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_result_return_1_at_001a5c, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x25e8.
.type sub_0025e8, %function
sub_0025e8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_result_return_1_at_001a5c, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x25f0.
.type sub_0025f0, %function
sub_0025f0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_result_return_0_at_001a64, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x25f8.
.type sub_0025f8, %function
sub_0025f8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_result_return_0_at_001a64, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x2600.
.type sub_002600, %function
sub_002600:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_result_return_0_at_001a64, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x2608.
.type sub_002608, %function
sub_002608:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_result_return_0_at_001a64, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x2610.
.type sub_002610, %function
sub_002610:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_result_return_1_at_001a5c, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x2618.
.type sub_002618, %function
sub_002618:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_result_return_0_at_001a64, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x2620.
.type sub_002620, %function
sub_002620:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_result_initialize_scenegraph_at_002620, 0x2c0
    .set .Lloc_002684, sub_002620 + 0x64
    .set .Lloc_0026b4, sub_002620 + 0x94
    .set .Lloc_0026dc, sub_002620 + 0xbc
    .set .Lloc_002730, sub_002620 + 0x110
    .set .Lloc_002760, sub_002620 + 0x140
    .set .Lloc_002788, sub_002620 + 0x168
    .set .Lloc_0027dc, sub_002620 + 0x1bc
    .set .Lloc_00280c, sub_002620 + 0x1ec
    .set .Lloc_00283c, sub_002620 + 0x21c
    .set .Lliteral_002844, sub_002620 + 0x224
    .set .Lliteral_002848, sub_002620 + 0x228
    .set .Lloc_00284c, sub_002620 + 0x22c
    .set .Lloc_002850, sub_002620 + 0x230
    .set .Lloc_002854, sub_002620 + 0x234
    .set .Lloc_002858, sub_002620 + 0x238
    .set .Ldata_00285c, sub_002620 + 0x23c
    .set .Lloc_00286c, sub_002620 + 0x24c
    .set .Lloc_002870, sub_002620 + 0x250
    .set .Lloc_002874, sub_002620 + 0x254
    .set .Lloc_002878, sub_002620 + 0x258
    .set .Ldata_00287c, sub_002620 + 0x25c
    .set .Lloc_002898, sub_002620 + 0x278
    .set .Lloc_00289c, sub_002620 + 0x27c
    .set .Lloc_0028a0, sub_002620 + 0x280
    .set .Lloc_0028a4, sub_002620 + 0x284
    .set .Ldata_0028a8, sub_002620 + 0x288
    .set .Lloc_0028dc, sub_002620 + 0x2bc
#else
    ldr r0, .Lloc_00284c
    vldr s0, .Lliteral_002844
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_002850
    ldr r4, .Lliteral_002848
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0026dc
    ldr r0, .Lloc_002850
    bl import_veneer_0003c8
    cmp r0, #0
    beq .Lloc_0026dc
    ldr r0, .Lloc_002854
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0026b4
    ldr r0, .Lloc_002854
    bl import_veneer_0003c8
    cmp r0, #0
    beq .Lloc_0026b4
    ldr r1, .Lloc_002858
    add r0, pc, #472  @ .Ldata_00285c
    str r4, [r1]

@ File offset 0x2684.
.Lloc_002684:
    ldr r2, [r1]
    ldr r3, .Lliteral_002848
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002684
    ldr r0, .Lloc_002854
    bl import_veneer_0003d0

@ File offset 0x26b4.
.Lloc_0026b4:
    ldr r0, .Lloc_002858
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003d8
    ldr r0, .Lloc_00286c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002850
    bl import_veneer_0003d0

@ File offset 0x26dc.
.Lloc_0026dc:
    ldr r0, .Lloc_002870
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002788
    ldr r0, .Lloc_002870
    bl import_veneer_0003c8
    cmp r0, #0
    nop {0}
    beq .Lloc_002788
    ldr r0, .Lloc_002874
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002760
    ldr r0, .Lloc_002874
    bl import_veneer_0003c8
    cmp r0, #0
    nop {0}
    beq .Lloc_002760
    ldr r1, .Lloc_002878
    add r0, pc, #332  @ .Ldata_00287c
    str r4, [r1]

@ File offset 0x2730.
.Lloc_002730:
    ldr r2, [r1]
    ldr r3, .Lliteral_002848
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002730
    ldr r0, .Lloc_002874
    bl import_veneer_0003d0

@ File offset 0x2760.
.Lloc_002760:
    ldr r0, .Lloc_002878
    ldr r1, .Lloc_00286c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003d8
    ldr r0, .Lloc_002898
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002870
    bl import_veneer_0003d0

@ File offset 0x2788.
.Lloc_002788:
    ldr r0, .Lloc_00289c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00283c
    ldr r0, .Lloc_00289c
    bl import_veneer_0003c8
    cmp r0, #0
    nop {0}
    beq .Lloc_00283c
    ldr r0, .Lloc_0028a0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00280c
    ldr r0, .Lloc_0028a0
    bl import_veneer_0003c8
    cmp r0, #0
    nop {0}
    beq .Lloc_00280c
    ldr r1, .Lloc_0028a4
    add r0, pc, #204  @ .Ldata_0028a8
    str r4, [r1]

@ File offset 0x27dc.
.Lloc_0027dc:
    ldr r2, [r1]
    ldr r3, .Lliteral_002848
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0027dc
    ldr r0, .Lloc_0028a0
    bl import_veneer_0003d0

@ File offset 0x280c.
.Lloc_00280c:
    ldr r0, .Lloc_0028a4
    ldr r1, .Lloc_002898
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003d8
    ldr r0, .Lloc_0028dc
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00289c
    pop {r4, lr}
    b import_veneer_0003d0

@ File offset 0x283c.
.Lloc_00283c:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x2844.
.Lliteral_002844:
    .word 0x3f32b8c3

@ File offset 0x2848.
.Lliteral_002848:
    .word 0x01000193

@ File offset 0x284c.
.Lloc_00284c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x2850.
.Lloc_002850:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x2854.
.Lloc_002854:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x2858.
.Lloc_002858:
    .fill 0x4, 1, 0x00

@ File offset 0x285c.
.Ldata_00285c:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x286c.
.Lloc_00286c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x2870.
.Lloc_002870:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x2874.
.Lloc_002874:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x2878.
.Lloc_002878:
    .fill 0x4, 1, 0x00

@ File offset 0x287c.
.Ldata_00287c:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x2898.
.Lloc_002898:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x289c.
.Lloc_00289c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x28a0.
.Lloc_0028a0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x28a4.
.Lloc_0028a4:
    .fill 0x4, 1, 0x00

@ File offset 0x28a8.
.Ldata_0028a8:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x28dc.
.Lloc_0028dc:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x28e0.
.type sub_0028e0, %function
sub_0028e0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_result_initialize_scenegraph_at_0028e0, 0x2c0
    .set .Lloc_002944, sub_0028e0 + 0x64
    .set .Lloc_002974, sub_0028e0 + 0x94
    .set .Lloc_00299c, sub_0028e0 + 0xbc
    .set .Lloc_0029f0, sub_0028e0 + 0x110
    .set .Lloc_002a20, sub_0028e0 + 0x140
    .set .Lloc_002a48, sub_0028e0 + 0x168
    .set .Lloc_002a9c, sub_0028e0 + 0x1bc
    .set .Lloc_002acc, sub_0028e0 + 0x1ec
    .set .Lloc_002afc, sub_0028e0 + 0x21c
    .set .Lliteral_002b04, sub_0028e0 + 0x224
    .set .Lliteral_002b08, sub_0028e0 + 0x228
    .set .Lloc_002b0c, sub_0028e0 + 0x22c
    .set .Lloc_002b10, sub_0028e0 + 0x230
    .set .Lloc_002b14, sub_0028e0 + 0x234
    .set .Lloc_002b18, sub_0028e0 + 0x238
    .set .Ldata_002b1c, sub_0028e0 + 0x23c
    .set .Lloc_002b2c, sub_0028e0 + 0x24c
    .set .Lloc_002b30, sub_0028e0 + 0x250
    .set .Lloc_002b34, sub_0028e0 + 0x254
    .set .Lloc_002b38, sub_0028e0 + 0x258
    .set .Ldata_002b3c, sub_0028e0 + 0x25c
    .set .Lloc_002b58, sub_0028e0 + 0x278
    .set .Lloc_002b5c, sub_0028e0 + 0x27c
    .set .Lloc_002b60, sub_0028e0 + 0x280
    .set .Lloc_002b64, sub_0028e0 + 0x284
    .set .Ldata_002b68, sub_0028e0 + 0x288
    .set .Lloc_002b9c, sub_0028e0 + 0x2bc
#else
    ldr r0, .Lloc_002b0c
    vldr s0, .Lliteral_002b04
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_002b10
    ldr r4, .Lliteral_002b08
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00299c
    ldr r0, .Lloc_002b10
    bl import_veneer_0003c8
    cmp r0, #0
    beq .Lloc_00299c
    ldr r0, .Lloc_002b14
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002974
    ldr r0, .Lloc_002b14
    bl import_veneer_0003c8
    cmp r0, #0
    beq .Lloc_002974
    ldr r1, .Lloc_002b18
    add r0, pc, #472  @ .Ldata_002b1c
    str r4, [r1]

@ File offset 0x2944.
.Lloc_002944:
    ldr r2, [r1]
    ldr r3, .Lliteral_002b08
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002944
    ldr r0, .Lloc_002b14
    bl import_veneer_0003d0

@ File offset 0x2974.
.Lloc_002974:
    ldr r0, .Lloc_002b18
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003d8
    ldr r0, .Lloc_002b2c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002b10
    bl import_veneer_0003d0

@ File offset 0x299c.
.Lloc_00299c:
    ldr r0, .Lloc_002b30
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002a48
    ldr r0, .Lloc_002b30
    bl import_veneer_0003c8
    cmp r0, #0
    nop {0}
    beq .Lloc_002a48
    ldr r0, .Lloc_002b34
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002a20
    ldr r0, .Lloc_002b34
    bl import_veneer_0003c8
    cmp r0, #0
    nop {0}
    beq .Lloc_002a20
    ldr r1, .Lloc_002b38
    add r0, pc, #332  @ .Ldata_002b3c
    str r4, [r1]

@ File offset 0x29f0.
.Lloc_0029f0:
    ldr r2, [r1]
    ldr r3, .Lliteral_002b08
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0029f0
    ldr r0, .Lloc_002b34
    bl import_veneer_0003d0

@ File offset 0x2a20.
.Lloc_002a20:
    ldr r0, .Lloc_002b38
    ldr r1, .Lloc_002b2c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003d8
    ldr r0, .Lloc_002b58
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002b30
    bl import_veneer_0003d0

@ File offset 0x2a48.
.Lloc_002a48:
    ldr r0, .Lloc_002b5c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002afc
    ldr r0, .Lloc_002b5c
    bl import_veneer_0003c8
    cmp r0, #0
    nop {0}
    beq .Lloc_002afc
    ldr r0, .Lloc_002b60
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002acc
    ldr r0, .Lloc_002b60
    bl import_veneer_0003c8
    cmp r0, #0
    nop {0}
    beq .Lloc_002acc
    ldr r1, .Lloc_002b64
    add r0, pc, #204  @ .Ldata_002b68
    str r4, [r1]

@ File offset 0x2a9c.
.Lloc_002a9c:
    ldr r2, [r1]
    ldr r3, .Lliteral_002b08
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002a9c
    ldr r0, .Lloc_002b60
    bl import_veneer_0003d0

@ File offset 0x2acc.
.Lloc_002acc:
    ldr r0, .Lloc_002b64
    ldr r1, .Lloc_002b58
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003d8
    ldr r0, .Lloc_002b9c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_002b5c
    pop {r4, lr}
    b import_veneer_0003d0

@ File offset 0x2afc.
.Lloc_002afc:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x2b04.
.Lliteral_002b04:
    .word 0x3f32b8c3

@ File offset 0x2b08.
.Lliteral_002b08:
    .word 0x01000193

@ File offset 0x2b0c.
.Lloc_002b0c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x2b10.
.Lloc_002b10:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x2b14.
.Lloc_002b14:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x2b18.
.Lloc_002b18:
    .fill 0x4, 1, 0x00

@ File offset 0x2b1c.
.Ldata_002b1c:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x2b2c.
.Lloc_002b2c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x2b30.
.Lloc_002b30:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x2b34.
.Lloc_002b34:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x2b38.
.Lloc_002b38:
    .fill 0x4, 1, 0x00

@ File offset 0x2b3c.
.Ldata_002b3c:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x2b58.
.Lloc_002b58:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x2b5c.
.Lloc_002b5c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x2b60.
.Lloc_002b60:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x2b64.
.Lloc_002b64:
    .fill 0x4, 1, 0x00

@ File offset 0x2b68.
.Ldata_002b68:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x2b9c.
.Lloc_002b9c:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x2ba0.
.type sub_002ba0, %function
sub_002ba0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_result_initialize_scenegraph_at_002ba0, 0x2c0
    .set .Lloc_002c04, sub_002ba0 + 0x64
    .set .Lloc_002c34, sub_002ba0 + 0x94
    .set .Lloc_002c5c, sub_002ba0 + 0xbc
    .set .Lloc_002cb0, sub_002ba0 + 0x110
    .set .Lloc_002ce0, sub_002ba0 + 0x140
    .set .Lloc_002d08, sub_002ba0 + 0x168
    .set .Lloc_002d5c, sub_002ba0 + 0x1bc
    .set .Lloc_002d8c, sub_002ba0 + 0x1ec
    .set .Lloc_002dbc, sub_002ba0 + 0x21c
    .set .Lliteral_002dc4, sub_002ba0 + 0x224
    .set .Lliteral_002dc8, sub_002ba0 + 0x228
    .set .Lloc_002dcc, sub_002ba0 + 0x22c
    .set .Lloc_002dd0, sub_002ba0 + 0x230
    .set .Lloc_002dd4, sub_002ba0 + 0x234
    .set .Lloc_002dd8, sub_002ba0 + 0x238
    .set .Ldata_002ddc, sub_002ba0 + 0x23c
    .set .Lloc_002dec, sub_002ba0 + 0x24c
    .set .Lloc_002df0, sub_002ba0 + 0x250
    .set .Lloc_002df4, sub_002ba0 + 0x254
    .set .Lloc_002df8, sub_002ba0 + 0x258
    .set .Ldata_002dfc, sub_002ba0 + 0x25c
    .set .Lloc_002e18, sub_002ba0 + 0x278
    .set .Lloc_002e1c, sub_002ba0 + 0x27c
    .set .Lloc_002e20, sub_002ba0 + 0x280
    .set .Lloc_002e24, sub_002ba0 + 0x284
    .set .Ldata_002e28, sub_002ba0 + 0x288
    .set .Lloc_002e5c, sub_002ba0 + 0x2bc
#else
    ldr r0, .Lloc_002dcc
    vldr s0, .Lliteral_002dc4
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_002dd0
    ldr r4, .Lliteral_002dc8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002c5c
    ldr r0, .Lloc_002dd0
    bl import_veneer_0003c8
    cmp r0, #0
    beq .Lloc_002c5c
    ldr r0, .Lloc_002dd4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002c34
    ldr r0, .Lloc_002dd4
    bl import_veneer_0003c8
    cmp r0, #0
    beq .Lloc_002c34
    ldr r1, .Lloc_002dd8
    add r0, pc, #472  @ .Ldata_002ddc
    str r4, [r1]

@ File offset 0x2c04.
.Lloc_002c04:
    ldr r2, [r1]
    ldr r3, .Lliteral_002dc8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002c04
    ldr r0, .Lloc_002dd4
    bl import_veneer_0003d0

@ File offset 0x2c34.
.Lloc_002c34:
    ldr r0, .Lloc_002dd8
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003d8
    ldr r0, .Lloc_002dec
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002dd0
    bl import_veneer_0003d0

@ File offset 0x2c5c.
.Lloc_002c5c:
    ldr r0, .Lloc_002df0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002d08
    ldr r0, .Lloc_002df0
    bl import_veneer_0003c8
    cmp r0, #0
    nop {0}
    beq .Lloc_002d08
    ldr r0, .Lloc_002df4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002ce0
    ldr r0, .Lloc_002df4
    bl import_veneer_0003c8
    cmp r0, #0
    nop {0}
    beq .Lloc_002ce0
    ldr r1, .Lloc_002df8
    add r0, pc, #332  @ .Ldata_002dfc
    str r4, [r1]

@ File offset 0x2cb0.
.Lloc_002cb0:
    ldr r2, [r1]
    ldr r3, .Lliteral_002dc8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002cb0
    ldr r0, .Lloc_002df4
    bl import_veneer_0003d0

@ File offset 0x2ce0.
.Lloc_002ce0:
    ldr r0, .Lloc_002df8
    ldr r1, .Lloc_002dec
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003d8
    ldr r0, .Lloc_002e18
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002df0
    bl import_veneer_0003d0

@ File offset 0x2d08.
.Lloc_002d08:
    ldr r0, .Lloc_002e1c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002dbc
    ldr r0, .Lloc_002e1c
    bl import_veneer_0003c8
    cmp r0, #0
    nop {0}
    beq .Lloc_002dbc
    ldr r0, .Lloc_002e20
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002d8c
    ldr r0, .Lloc_002e20
    bl import_veneer_0003c8
    cmp r0, #0
    nop {0}
    beq .Lloc_002d8c
    ldr r1, .Lloc_002e24
    add r0, pc, #204  @ .Ldata_002e28
    str r4, [r1]

@ File offset 0x2d5c.
.Lloc_002d5c:
    ldr r2, [r1]
    ldr r3, .Lliteral_002dc8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002d5c
    ldr r0, .Lloc_002e20
    bl import_veneer_0003d0

@ File offset 0x2d8c.
.Lloc_002d8c:
    ldr r0, .Lloc_002e24
    ldr r1, .Lloc_002e18
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003d8
    ldr r0, .Lloc_002e5c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_002e1c
    pop {r4, lr}
    b import_veneer_0003d0

@ File offset 0x2dbc.
.Lloc_002dbc:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x2dc4.
.Lliteral_002dc4:
    .word 0x3f32b8c3

@ File offset 0x2dc8.
.Lliteral_002dc8:
    .word 0x01000193

@ File offset 0x2dcc.
.Lloc_002dcc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x2dd0.
.Lloc_002dd0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x2dd4.
.Lloc_002dd4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x2dd8.
.Lloc_002dd8:
    .fill 0x4, 1, 0x00

@ File offset 0x2ddc.
.Ldata_002ddc:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x2dec.
.Lloc_002dec:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x2df0.
.Lloc_002df0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x2df4.
.Lloc_002df4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x2df8.
.Lloc_002df8:
    .fill 0x4, 1, 0x00

@ File offset 0x2dfc.
.Ldata_002dfc:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x2e18.
.Lloc_002e18:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x2e1c.
.Lloc_002e1c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x2e20.
.Lloc_002e20:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x2e24.
.Lloc_002e24:
    .fill 0x4, 1, 0x00

@ File offset 0x2e28.
.Ldata_002e28:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x2e5c.
.Lloc_002e5c:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x2e60.
.type sub_002e60, %function
sub_002e60:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_result_initialize_scenegraph_at_002e60, 0x2c0
    .set .Lloc_002ec4, sub_002e60 + 0x64
    .set .Lloc_002ef4, sub_002e60 + 0x94
    .set .Lloc_002f1c, sub_002e60 + 0xbc
    .set .Lloc_002f70, sub_002e60 + 0x110
    .set .Lloc_002fa0, sub_002e60 + 0x140
    .set .Lloc_002fc8, sub_002e60 + 0x168
    .set .Lloc_00301c, sub_002e60 + 0x1bc
    .set .Lloc_00304c, sub_002e60 + 0x1ec
    .set .Lloc_00307c, sub_002e60 + 0x21c
    .set .Lliteral_003084, sub_002e60 + 0x224
    .set .Lliteral_003088, sub_002e60 + 0x228
    .set .Lloc_00308c, sub_002e60 + 0x22c
    .set .Lloc_003090, sub_002e60 + 0x230
    .set .Lloc_003094, sub_002e60 + 0x234
    .set .Lloc_003098, sub_002e60 + 0x238
    .set .Ldata_00309c, sub_002e60 + 0x23c
    .set .Lloc_0030ac, sub_002e60 + 0x24c
    .set .Lloc_0030b0, sub_002e60 + 0x250
    .set .Lloc_0030b4, sub_002e60 + 0x254
    .set .Lloc_0030b8, sub_002e60 + 0x258
    .set .Ldata_0030bc, sub_002e60 + 0x25c
    .set .Lloc_0030d8, sub_002e60 + 0x278
    .set .Lloc_0030dc, sub_002e60 + 0x27c
    .set .Lloc_0030e0, sub_002e60 + 0x280
    .set .Lloc_0030e4, sub_002e60 + 0x284
    .set .Ldata_0030e8, sub_002e60 + 0x288
    .set .Lloc_00311c, sub_002e60 + 0x2bc
#else
    ldr r0, .Lloc_00308c
    vldr s0, .Lliteral_003084
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_003090
    ldr r4, .Lliteral_003088
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002f1c
    ldr r0, .Lloc_003090
    bl import_veneer_0003c8
    cmp r0, #0
    beq .Lloc_002f1c
    ldr r0, .Lloc_003094
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002ef4
    ldr r0, .Lloc_003094
    bl import_veneer_0003c8
    cmp r0, #0
    beq .Lloc_002ef4
    ldr r1, .Lloc_003098
    add r0, pc, #472  @ .Ldata_00309c
    str r4, [r1]

@ File offset 0x2ec4.
.Lloc_002ec4:
    ldr r2, [r1]
    ldr r3, .Lliteral_003088
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002ec4
    ldr r0, .Lloc_003094
    bl import_veneer_0003d0

@ File offset 0x2ef4.
.Lloc_002ef4:
    ldr r0, .Lloc_003098
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003d8
    ldr r0, .Lloc_0030ac
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003090
    bl import_veneer_0003d0

@ File offset 0x2f1c.
.Lloc_002f1c:
    ldr r0, .Lloc_0030b0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002fc8
    ldr r0, .Lloc_0030b0
    bl import_veneer_0003c8
    cmp r0, #0
    nop {0}
    beq .Lloc_002fc8
    ldr r0, .Lloc_0030b4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002fa0
    ldr r0, .Lloc_0030b4
    bl import_veneer_0003c8
    cmp r0, #0
    nop {0}
    beq .Lloc_002fa0
    ldr r1, .Lloc_0030b8
    add r0, pc, #332  @ .Ldata_0030bc
    str r4, [r1]

@ File offset 0x2f70.
.Lloc_002f70:
    ldr r2, [r1]
    ldr r3, .Lliteral_003088
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002f70
    ldr r0, .Lloc_0030b4
    bl import_veneer_0003d0

@ File offset 0x2fa0.
.Lloc_002fa0:
    ldr r0, .Lloc_0030b8
    ldr r1, .Lloc_0030ac
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003d8
    ldr r0, .Lloc_0030d8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0030b0
    bl import_veneer_0003d0

@ File offset 0x2fc8.
.Lloc_002fc8:
    ldr r0, .Lloc_0030dc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00307c
    ldr r0, .Lloc_0030dc
    bl import_veneer_0003c8
    cmp r0, #0
    nop {0}
    beq .Lloc_00307c
    ldr r0, .Lloc_0030e0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00304c
    ldr r0, .Lloc_0030e0
    bl import_veneer_0003c8
    cmp r0, #0
    nop {0}
    beq .Lloc_00304c
    ldr r1, .Lloc_0030e4
    add r0, pc, #204  @ .Ldata_0030e8
    str r4, [r1]

@ File offset 0x301c.
.Lloc_00301c:
    ldr r2, [r1]
    ldr r3, .Lliteral_003088
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00301c
    ldr r0, .Lloc_0030e0
    bl import_veneer_0003d0

@ File offset 0x304c.
.Lloc_00304c:
    ldr r0, .Lloc_0030e4
    ldr r1, .Lloc_0030d8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003d8
    ldr r0, .Lloc_00311c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0030dc
    pop {r4, lr}
    b import_veneer_0003d0

@ File offset 0x307c.
.Lloc_00307c:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x3084.
.Lliteral_003084:
    .word 0x3f32b8c3

@ File offset 0x3088.
.Lliteral_003088:
    .word 0x01000193

@ File offset 0x308c.
.Lloc_00308c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x3090.
.Lloc_003090:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x3094.
.Lloc_003094:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x3098.
.Lloc_003098:
    .fill 0x4, 1, 0x00

@ File offset 0x309c.
.Ldata_00309c:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x30ac.
.Lloc_0030ac:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x30b0.
.Lloc_0030b0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x30b4.
.Lloc_0030b4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x30b8.
.Lloc_0030b8:
    .fill 0x4, 1, 0x00

@ File offset 0x30bc.
.Ldata_0030bc:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x30d8.
.Lloc_0030d8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x30dc.
.Lloc_0030dc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x30e0.
.Lloc_0030e0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x30e4.
.Lloc_0030e4:
    .fill 0x4, 1, 0x00

@ File offset 0x30e8.
.Ldata_0030e8:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x311c.
.Lloc_00311c:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x3120.
.type sub_003120, %function
sub_003120:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_result_initialize_scenegraph_at_003120, 0x2c0
    .set .Lloc_003184, sub_003120 + 0x64
    .set .Lloc_0031b4, sub_003120 + 0x94
    .set .Lloc_0031dc, sub_003120 + 0xbc
    .set .Lloc_003230, sub_003120 + 0x110
    .set .Lloc_003260, sub_003120 + 0x140
    .set .Lloc_003288, sub_003120 + 0x168
    .set .Lloc_0032dc, sub_003120 + 0x1bc
    .set .Lloc_00330c, sub_003120 + 0x1ec
    .set .Lloc_00333c, sub_003120 + 0x21c
    .set .Lliteral_003344, sub_003120 + 0x224
    .set .Lliteral_003348, sub_003120 + 0x228
    .set .Lloc_00334c, sub_003120 + 0x22c
    .set .Lloc_003350, sub_003120 + 0x230
    .set .Lloc_003354, sub_003120 + 0x234
    .set .Lloc_003358, sub_003120 + 0x238
    .set .Ldata_00335c, sub_003120 + 0x23c
    .set .Lloc_00336c, sub_003120 + 0x24c
    .set .Lloc_003370, sub_003120 + 0x250
    .set .Lloc_003374, sub_003120 + 0x254
    .set .Lloc_003378, sub_003120 + 0x258
    .set .Ldata_00337c, sub_003120 + 0x25c
    .set .Lloc_003398, sub_003120 + 0x278
    .set .Lloc_00339c, sub_003120 + 0x27c
    .set .Lloc_0033a0, sub_003120 + 0x280
    .set .Lloc_0033a4, sub_003120 + 0x284
    .set .Ldata_0033a8, sub_003120 + 0x288
    .set .Lloc_0033dc, sub_003120 + 0x2bc
#else
    ldr r0, .Lloc_00334c
    vldr s0, .Lliteral_003344
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_003350
    ldr r4, .Lliteral_003348
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0031dc
    ldr r0, .Lloc_003350
    bl import_veneer_0003c8
    cmp r0, #0
    beq .Lloc_0031dc
    ldr r0, .Lloc_003354
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0031b4
    ldr r0, .Lloc_003354
    bl import_veneer_0003c8
    cmp r0, #0
    beq .Lloc_0031b4
    ldr r1, .Lloc_003358
    add r0, pc, #472  @ .Ldata_00335c
    str r4, [r1]

@ File offset 0x3184.
.Lloc_003184:
    ldr r2, [r1]
    ldr r3, .Lliteral_003348
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003184
    ldr r0, .Lloc_003354
    bl import_veneer_0003d0

@ File offset 0x31b4.
.Lloc_0031b4:
    ldr r0, .Lloc_003358
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003d8
    ldr r0, .Lloc_00336c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003350
    bl import_veneer_0003d0

@ File offset 0x31dc.
.Lloc_0031dc:
    ldr r0, .Lloc_003370
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003288
    ldr r0, .Lloc_003370
    bl import_veneer_0003c8
    cmp r0, #0
    nop {0}
    beq .Lloc_003288
    ldr r0, .Lloc_003374
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003260
    ldr r0, .Lloc_003374
    bl import_veneer_0003c8
    cmp r0, #0
    nop {0}
    beq .Lloc_003260
    ldr r1, .Lloc_003378
    add r0, pc, #332  @ .Ldata_00337c
    str r4, [r1]

@ File offset 0x3230.
.Lloc_003230:
    ldr r2, [r1]
    ldr r3, .Lliteral_003348
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003230
    ldr r0, .Lloc_003374
    bl import_veneer_0003d0

@ File offset 0x3260.
.Lloc_003260:
    ldr r0, .Lloc_003378
    ldr r1, .Lloc_00336c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003d8
    ldr r0, .Lloc_003398
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003370
    bl import_veneer_0003d0

@ File offset 0x3288.
.Lloc_003288:
    ldr r0, .Lloc_00339c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00333c
    ldr r0, .Lloc_00339c
    bl import_veneer_0003c8
    cmp r0, #0
    nop {0}
    beq .Lloc_00333c
    ldr r0, .Lloc_0033a0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00330c
    ldr r0, .Lloc_0033a0
    bl import_veneer_0003c8
    cmp r0, #0
    nop {0}
    beq .Lloc_00330c
    ldr r1, .Lloc_0033a4
    add r0, pc, #204  @ .Ldata_0033a8
    str r4, [r1]

@ File offset 0x32dc.
.Lloc_0032dc:
    ldr r2, [r1]
    ldr r3, .Lliteral_003348
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0032dc
    ldr r0, .Lloc_0033a0
    bl import_veneer_0003d0

@ File offset 0x330c.
.Lloc_00330c:
    ldr r0, .Lloc_0033a4
    ldr r1, .Lloc_003398
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003d8
    ldr r0, .Lloc_0033dc
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00339c
    pop {r4, lr}
    b import_veneer_0003d0

@ File offset 0x333c.
.Lloc_00333c:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x3344.
.Lliteral_003344:
    .word 0x3f32b8c3

@ File offset 0x3348.
.Lliteral_003348:
    .word 0x01000193

@ File offset 0x334c.
.Lloc_00334c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x3350.
.Lloc_003350:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x3354.
.Lloc_003354:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x3358.
.Lloc_003358:
    .fill 0x4, 1, 0x00

@ File offset 0x335c.
.Ldata_00335c:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x336c.
.Lloc_00336c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x3370.
.Lloc_003370:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x3374.
.Lloc_003374:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x3378.
.Lloc_003378:
    .fill 0x4, 1, 0x00

@ File offset 0x337c.
.Ldata_00337c:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x3398.
.Lloc_003398:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x339c.
.Lloc_00339c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x33a0.
.Lloc_0033a0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x33a4.
.Lloc_0033a4:
    .fill 0x4, 1, 0x00

@ File offset 0x33a8.
.Ldata_0033a8:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x33dc.
.Lloc_0033dc:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x33e0.
.type sub_0033e0, %function
sub_0033e0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_result_initialize_scenegraph_at_0033e0, 0x2c0
    .set .Lloc_003444, sub_0033e0 + 0x64
    .set .Lloc_003474, sub_0033e0 + 0x94
    .set .Lloc_00349c, sub_0033e0 + 0xbc
    .set .Lloc_0034f0, sub_0033e0 + 0x110
    .set .Lloc_003520, sub_0033e0 + 0x140
    .set .Lloc_003548, sub_0033e0 + 0x168
    .set .Lloc_00359c, sub_0033e0 + 0x1bc
    .set .Lloc_0035cc, sub_0033e0 + 0x1ec
    .set .Lloc_0035fc, sub_0033e0 + 0x21c
    .set .Lliteral_003604, sub_0033e0 + 0x224
    .set .Lliteral_003608, sub_0033e0 + 0x228
    .set .Lloc_00360c, sub_0033e0 + 0x22c
    .set .Lloc_003610, sub_0033e0 + 0x230
    .set .Lloc_003614, sub_0033e0 + 0x234
    .set .Lloc_003618, sub_0033e0 + 0x238
    .set .Ldata_00361c, sub_0033e0 + 0x23c
    .set .Lloc_00362c, sub_0033e0 + 0x24c
    .set .Lloc_003630, sub_0033e0 + 0x250
    .set .Lloc_003634, sub_0033e0 + 0x254
    .set .Lloc_003638, sub_0033e0 + 0x258
    .set .Ldata_00363c, sub_0033e0 + 0x25c
    .set .Lloc_003658, sub_0033e0 + 0x278
    .set .Lloc_00365c, sub_0033e0 + 0x27c
    .set .Lloc_003660, sub_0033e0 + 0x280
    .set .Lloc_003664, sub_0033e0 + 0x284
    .set .Ldata_003668, sub_0033e0 + 0x288
    .set .Lloc_00369c, sub_0033e0 + 0x2bc
#else
    ldr r0, .Lloc_00360c
    vldr s0, .Lliteral_003604
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_003610
    ldr r4, .Lliteral_003608
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00349c
    ldr r0, .Lloc_003610
    bl import_veneer_0003c8
    cmp r0, #0
    beq .Lloc_00349c
    ldr r0, .Lloc_003614
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003474
    ldr r0, .Lloc_003614
    bl import_veneer_0003c8
    cmp r0, #0
    beq .Lloc_003474
    ldr r1, .Lloc_003618
    add r0, pc, #472  @ .Ldata_00361c
    str r4, [r1]

@ File offset 0x3444.
.Lloc_003444:
    ldr r2, [r1]
    ldr r3, .Lliteral_003608
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003444
    ldr r0, .Lloc_003614
    bl import_veneer_0003d0

@ File offset 0x3474.
.Lloc_003474:
    ldr r0, .Lloc_003618
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003d8
    ldr r0, .Lloc_00362c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003610
    bl import_veneer_0003d0

@ File offset 0x349c.
.Lloc_00349c:
    ldr r0, .Lloc_003630
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003548
    ldr r0, .Lloc_003630
    bl import_veneer_0003c8
    cmp r0, #0
    nop {0}
    beq .Lloc_003548
    ldr r0, .Lloc_003634
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003520
    ldr r0, .Lloc_003634
    bl import_veneer_0003c8
    cmp r0, #0
    nop {0}
    beq .Lloc_003520
    ldr r1, .Lloc_003638
    add r0, pc, #332  @ .Ldata_00363c
    str r4, [r1]

@ File offset 0x34f0.
.Lloc_0034f0:
    ldr r2, [r1]
    ldr r3, .Lliteral_003608
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0034f0
    ldr r0, .Lloc_003634
    bl import_veneer_0003d0

@ File offset 0x3520.
.Lloc_003520:
    ldr r0, .Lloc_003638
    ldr r1, .Lloc_00362c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003d8
    ldr r0, .Lloc_003658
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003630
    bl import_veneer_0003d0

@ File offset 0x3548.
.Lloc_003548:
    ldr r0, .Lloc_00365c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0035fc
    ldr r0, .Lloc_00365c
    bl import_veneer_0003c8
    cmp r0, #0
    nop {0}
    beq .Lloc_0035fc
    ldr r0, .Lloc_003660
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0035cc
    ldr r0, .Lloc_003660
    bl import_veneer_0003c8
    cmp r0, #0
    nop {0}
    beq .Lloc_0035cc
    ldr r1, .Lloc_003664
    add r0, pc, #204  @ .Ldata_003668
    str r4, [r1]

@ File offset 0x359c.
.Lloc_00359c:
    ldr r2, [r1]
    ldr r3, .Lliteral_003608
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00359c
    ldr r0, .Lloc_003660
    bl import_veneer_0003d0

@ File offset 0x35cc.
.Lloc_0035cc:
    ldr r0, .Lloc_003664
    ldr r1, .Lloc_003658
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003d8
    ldr r0, .Lloc_00369c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00365c
    pop {r4, lr}
    b import_veneer_0003d0

@ File offset 0x35fc.
.Lloc_0035fc:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x3604.
.Lliteral_003604:
    .word 0x3f32b8c3

@ File offset 0x3608.
.Lliteral_003608:
    .word 0x01000193

@ File offset 0x360c.
.Lloc_00360c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x3610.
.Lloc_003610:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x3614.
.Lloc_003614:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x3618.
.Lloc_003618:
    .fill 0x4, 1, 0x00

@ File offset 0x361c.
.Ldata_00361c:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x362c.
.Lloc_00362c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x3630.
.Lloc_003630:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x3634.
.Lloc_003634:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x3638.
.Lloc_003638:
    .fill 0x4, 1, 0x00

@ File offset 0x363c.
.Ldata_00363c:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x3658.
.Lloc_003658:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x365c.
.Lloc_00365c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x3660.
.Lloc_003660:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x3664.
.Lloc_003664:
    .fill 0x4, 1, 0x00

@ File offset 0x3668.
.Ldata_003668:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x369c.
.Lloc_00369c:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x36a0.
.type sub_0036a0, %function
sub_0036a0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_result_initialize_scenegraph_at_0036a0, 0x2c0
    .set .Lloc_003704, sub_0036a0 + 0x64
    .set .Lloc_003734, sub_0036a0 + 0x94
    .set .Lloc_00375c, sub_0036a0 + 0xbc
    .set .Lloc_0037b0, sub_0036a0 + 0x110
    .set .Lloc_0037e0, sub_0036a0 + 0x140
    .set .Lloc_003808, sub_0036a0 + 0x168
    .set .Lloc_00385c, sub_0036a0 + 0x1bc
    .set .Lloc_00388c, sub_0036a0 + 0x1ec
    .set .Lloc_0038bc, sub_0036a0 + 0x21c
    .set .Lliteral_0038c4, sub_0036a0 + 0x224
    .set .Lliteral_0038c8, sub_0036a0 + 0x228
    .set .Lloc_0038cc, sub_0036a0 + 0x22c
    .set .Lloc_0038d0, sub_0036a0 + 0x230
    .set .Lloc_0038d4, sub_0036a0 + 0x234
    .set .Lloc_0038d8, sub_0036a0 + 0x238
    .set .Ldata_0038dc, sub_0036a0 + 0x23c
    .set .Lloc_0038ec, sub_0036a0 + 0x24c
    .set .Lloc_0038f0, sub_0036a0 + 0x250
    .set .Lloc_0038f4, sub_0036a0 + 0x254
    .set .Lloc_0038f8, sub_0036a0 + 0x258
    .set .Ldata_0038fc, sub_0036a0 + 0x25c
    .set .Lloc_003918, sub_0036a0 + 0x278
    .set .Lloc_00391c, sub_0036a0 + 0x27c
    .set .Lloc_003920, sub_0036a0 + 0x280
    .set .Lloc_003924, sub_0036a0 + 0x284
    .set .Ldata_003928, sub_0036a0 + 0x288
    .set .Lloc_00395c, sub_0036a0 + 0x2bc
#else
    ldr r0, .Lloc_0038cc
    vldr s0, .Lliteral_0038c4
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0038d0
    ldr r4, .Lliteral_0038c8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00375c
    ldr r0, .Lloc_0038d0
    bl import_veneer_0003c8
    cmp r0, #0
    beq .Lloc_00375c
    ldr r0, .Lloc_0038d4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003734
    ldr r0, .Lloc_0038d4
    bl import_veneer_0003c8
    cmp r0, #0
    beq .Lloc_003734
    ldr r1, .Lloc_0038d8
    add r0, pc, #472  @ .Ldata_0038dc
    str r4, [r1]

@ File offset 0x3704.
.Lloc_003704:
    ldr r2, [r1]
    ldr r3, .Lliteral_0038c8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003704
    ldr r0, .Lloc_0038d4
    bl import_veneer_0003d0

@ File offset 0x3734.
.Lloc_003734:
    ldr r0, .Lloc_0038d8
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003d8
    ldr r0, .Lloc_0038ec
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0038d0
    bl import_veneer_0003d0

@ File offset 0x375c.
.Lloc_00375c:
    ldr r0, .Lloc_0038f0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003808
    ldr r0, .Lloc_0038f0
    bl import_veneer_0003c8
    cmp r0, #0
    nop {0}
    beq .Lloc_003808
    ldr r0, .Lloc_0038f4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0037e0
    ldr r0, .Lloc_0038f4
    bl import_veneer_0003c8
    cmp r0, #0
    nop {0}
    beq .Lloc_0037e0
    ldr r1, .Lloc_0038f8
    add r0, pc, #332  @ .Ldata_0038fc
    str r4, [r1]

@ File offset 0x37b0.
.Lloc_0037b0:
    ldr r2, [r1]
    ldr r3, .Lliteral_0038c8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0037b0
    ldr r0, .Lloc_0038f4
    bl import_veneer_0003d0

@ File offset 0x37e0.
.Lloc_0037e0:
    ldr r0, .Lloc_0038f8
    ldr r1, .Lloc_0038ec
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003d8
    ldr r0, .Lloc_003918
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0038f0
    bl import_veneer_0003d0

@ File offset 0x3808.
.Lloc_003808:
    ldr r0, .Lloc_00391c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0038bc
    ldr r0, .Lloc_00391c
    bl import_veneer_0003c8
    cmp r0, #0
    nop {0}
    beq .Lloc_0038bc
    ldr r0, .Lloc_003920
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00388c
    ldr r0, .Lloc_003920
    bl import_veneer_0003c8
    cmp r0, #0
    nop {0}
    beq .Lloc_00388c
    ldr r1, .Lloc_003924
    add r0, pc, #204  @ .Ldata_003928
    str r4, [r1]

@ File offset 0x385c.
.Lloc_00385c:
    ldr r2, [r1]
    ldr r3, .Lliteral_0038c8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00385c
    ldr r0, .Lloc_003920
    bl import_veneer_0003d0

@ File offset 0x388c.
.Lloc_00388c:
    ldr r0, .Lloc_003924
    ldr r1, .Lloc_003918
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003d8
    ldr r0, .Lloc_00395c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00391c
    pop {r4, lr}
    b import_veneer_0003d0

@ File offset 0x38bc.
.Lloc_0038bc:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x38c4.
.Lliteral_0038c4:
    .word 0x3f32b8c3

@ File offset 0x38c8.
.Lliteral_0038c8:
    .word 0x01000193

@ File offset 0x38cc.
.Lloc_0038cc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x38d0.
.Lloc_0038d0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x38d4.
.Lloc_0038d4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x38d8.
.Lloc_0038d8:
    .fill 0x4, 1, 0x00

@ File offset 0x38dc.
.Ldata_0038dc:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x38ec.
.Lloc_0038ec:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x38f0.
.Lloc_0038f0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x38f4.
.Lloc_0038f4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x38f8.
.Lloc_0038f8:
    .fill 0x4, 1, 0x00

@ File offset 0x38fc.
.Ldata_0038fc:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x3918.
.Lloc_003918:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x391c.
.Lloc_00391c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x3920.
.Lloc_003920:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x3924.
.Lloc_003924:
    .fill 0x4, 1, 0x00

@ File offset 0x3928.
.Ldata_003928:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x395c.
.Lloc_00395c:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x3960.
.type sub_003960, %function
sub_003960:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_result_initialize_scenegraph_at_003960, 0x2c0
    .set .Lloc_0039c4, sub_003960 + 0x64
    .set .Lloc_0039f4, sub_003960 + 0x94
    .set .Lloc_003a1c, sub_003960 + 0xbc
    .set .Lloc_003a70, sub_003960 + 0x110
    .set .Lloc_003aa0, sub_003960 + 0x140
    .set .Lloc_003ac8, sub_003960 + 0x168
    .set .Lloc_003b1c, sub_003960 + 0x1bc
    .set .Lloc_003b4c, sub_003960 + 0x1ec
    .set .Lloc_003b7c, sub_003960 + 0x21c
    .set .Lliteral_003b84, sub_003960 + 0x224
    .set .Lliteral_003b88, sub_003960 + 0x228
    .set .Lloc_003b8c, sub_003960 + 0x22c
    .set .Lloc_003b90, sub_003960 + 0x230
    .set .Lloc_003b94, sub_003960 + 0x234
    .set .Lloc_003b98, sub_003960 + 0x238
    .set .Ldata_003b9c, sub_003960 + 0x23c
    .set .Lloc_003bac, sub_003960 + 0x24c
    .set .Lloc_003bb0, sub_003960 + 0x250
    .set .Lloc_003bb4, sub_003960 + 0x254
    .set .Lloc_003bb8, sub_003960 + 0x258
    .set .Ldata_003bbc, sub_003960 + 0x25c
    .set .Lloc_003bd8, sub_003960 + 0x278
    .set .Lloc_003bdc, sub_003960 + 0x27c
    .set .Lloc_003be0, sub_003960 + 0x280
    .set .Lloc_003be4, sub_003960 + 0x284
    .set .Ldata_003be8, sub_003960 + 0x288
    .set .Lloc_003c1c, sub_003960 + 0x2bc
#else
    ldr r0, .Lloc_003b8c
    vldr s0, .Lliteral_003b84
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_003b90
    ldr r4, .Lliteral_003b88
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003a1c
    ldr r0, .Lloc_003b90
    bl import_veneer_0003c8
    cmp r0, #0
    beq .Lloc_003a1c
    ldr r0, .Lloc_003b94
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0039f4
    ldr r0, .Lloc_003b94
    bl import_veneer_0003c8
    cmp r0, #0
    beq .Lloc_0039f4
    ldr r1, .Lloc_003b98
    add r0, pc, #472  @ .Ldata_003b9c
    str r4, [r1]

@ File offset 0x39c4.
.Lloc_0039c4:
    ldr r2, [r1]
    ldr r3, .Lliteral_003b88
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0039c4
    ldr r0, .Lloc_003b94
    bl import_veneer_0003d0

@ File offset 0x39f4.
.Lloc_0039f4:
    ldr r0, .Lloc_003b98
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003d8
    ldr r0, .Lloc_003bac
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003b90
    bl import_veneer_0003d0

@ File offset 0x3a1c.
.Lloc_003a1c:
    ldr r0, .Lloc_003bb0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003ac8
    ldr r0, .Lloc_003bb0
    bl import_veneer_0003c8
    cmp r0, #0
    nop {0}
    beq .Lloc_003ac8
    ldr r0, .Lloc_003bb4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003aa0
    ldr r0, .Lloc_003bb4
    bl import_veneer_0003c8
    cmp r0, #0
    nop {0}
    beq .Lloc_003aa0
    ldr r1, .Lloc_003bb8
    add r0, pc, #332  @ .Ldata_003bbc
    str r4, [r1]

@ File offset 0x3a70.
.Lloc_003a70:
    ldr r2, [r1]
    ldr r3, .Lliteral_003b88
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003a70
    ldr r0, .Lloc_003bb4
    bl import_veneer_0003d0

@ File offset 0x3aa0.
.Lloc_003aa0:
    ldr r0, .Lloc_003bb8
    ldr r1, .Lloc_003bac
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003d8
    ldr r0, .Lloc_003bd8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003bb0
    bl import_veneer_0003d0

@ File offset 0x3ac8.
.Lloc_003ac8:
    ldr r0, .Lloc_003bdc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003b7c
    ldr r0, .Lloc_003bdc
    bl import_veneer_0003c8
    cmp r0, #0
    nop {0}
    beq .Lloc_003b7c
    ldr r0, .Lloc_003be0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003b4c
    ldr r0, .Lloc_003be0
    bl import_veneer_0003c8
    cmp r0, #0
    nop {0}
    beq .Lloc_003b4c
    ldr r1, .Lloc_003be4
    add r0, pc, #204  @ .Ldata_003be8
    str r4, [r1]

@ File offset 0x3b1c.
.Lloc_003b1c:
    ldr r2, [r1]
    ldr r3, .Lliteral_003b88
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003b1c
    ldr r0, .Lloc_003be0
    bl import_veneer_0003d0

@ File offset 0x3b4c.
.Lloc_003b4c:
    ldr r0, .Lloc_003be4
    ldr r1, .Lloc_003bd8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003d8
    ldr r0, .Lloc_003c1c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_003bdc
    pop {r4, lr}
    b import_veneer_0003d0

@ File offset 0x3b7c.
.Lloc_003b7c:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x3b84.
.Lliteral_003b84:
    .word 0x3f32b8c3

@ File offset 0x3b88.
.Lliteral_003b88:
    .word 0x01000193

@ File offset 0x3b8c.
.Lloc_003b8c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x3b90.
.Lloc_003b90:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x3b94.
.Lloc_003b94:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x3b98.
.Lloc_003b98:
    .fill 0x4, 1, 0x00

@ File offset 0x3b9c.
.Ldata_003b9c:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x3bac.
.Lloc_003bac:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x3bb0.
.Lloc_003bb0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x3bb4.
.Lloc_003bb4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x3bb8.
.Lloc_003bb8:
    .fill 0x4, 1, 0x00

@ File offset 0x3bbc.
.Ldata_003bbc:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x3bd8.
.Lloc_003bd8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x3bdc.
.Lloc_003bdc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x3be0.
.Lloc_003be0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x3be4.
.Lloc_003be4:
    .fill 0x4, 1, 0x00

@ File offset 0x3be8.
.Ldata_003be8:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x3c1c.
.Lloc_003c1c:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x3c20.
.type sub_003c20, %function
sub_003c20:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_result_initialize_scenegraph_at_003c20, 0x2c0
    .set .Lloc_003c84, sub_003c20 + 0x64
    .set .Lloc_003cb4, sub_003c20 + 0x94
    .set .Lloc_003cdc, sub_003c20 + 0xbc
    .set .Lloc_003d30, sub_003c20 + 0x110
    .set .Lloc_003d60, sub_003c20 + 0x140
    .set .Lloc_003d88, sub_003c20 + 0x168
    .set .Lloc_003ddc, sub_003c20 + 0x1bc
    .set .Lloc_003e0c, sub_003c20 + 0x1ec
    .set .Lloc_003e3c, sub_003c20 + 0x21c
    .set .Lliteral_003e44, sub_003c20 + 0x224
    .set .Lliteral_003e48, sub_003c20 + 0x228
    .set .Lloc_003e4c, sub_003c20 + 0x22c
    .set .Lloc_003e50, sub_003c20 + 0x230
    .set .Lloc_003e54, sub_003c20 + 0x234
    .set .Lloc_003e58, sub_003c20 + 0x238
    .set .Ldata_003e5c, sub_003c20 + 0x23c
    .set .Lloc_003e6c, sub_003c20 + 0x24c
    .set .Lloc_003e70, sub_003c20 + 0x250
    .set .Lloc_003e74, sub_003c20 + 0x254
    .set .Lloc_003e78, sub_003c20 + 0x258
    .set .Ldata_003e7c, sub_003c20 + 0x25c
    .set .Lloc_003e98, sub_003c20 + 0x278
    .set .Lloc_003e9c, sub_003c20 + 0x27c
    .set .Lloc_003ea0, sub_003c20 + 0x280
    .set .Lloc_003ea4, sub_003c20 + 0x284
    .set .Ldata_003ea8, sub_003c20 + 0x288
    .set .Lloc_003edc, sub_003c20 + 0x2bc
#else
    ldr r0, .Lloc_003e4c
    vldr s0, .Lliteral_003e44
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_003e50
    ldr r4, .Lliteral_003e48
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003cdc
    ldr r0, .Lloc_003e50
    bl import_veneer_0003c8
    cmp r0, #0
    beq .Lloc_003cdc
    ldr r0, .Lloc_003e54
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003cb4
    ldr r0, .Lloc_003e54
    bl import_veneer_0003c8
    cmp r0, #0
    beq .Lloc_003cb4
    ldr r1, .Lloc_003e58
    add r0, pc, #472  @ .Ldata_003e5c
    str r4, [r1]

@ File offset 0x3c84.
.Lloc_003c84:
    ldr r2, [r1]
    ldr r3, .Lliteral_003e48
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003c84
    ldr r0, .Lloc_003e54
    bl import_veneer_0003d0

@ File offset 0x3cb4.
.Lloc_003cb4:
    ldr r0, .Lloc_003e58
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003d8
    ldr r0, .Lloc_003e6c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003e50
    bl import_veneer_0003d0

@ File offset 0x3cdc.
.Lloc_003cdc:
    ldr r0, .Lloc_003e70
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003d88
    ldr r0, .Lloc_003e70
    bl import_veneer_0003c8
    cmp r0, #0
    nop {0}
    beq .Lloc_003d88
    ldr r0, .Lloc_003e74
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003d60
    ldr r0, .Lloc_003e74
    bl import_veneer_0003c8
    cmp r0, #0
    nop {0}
    beq .Lloc_003d60
    ldr r1, .Lloc_003e78
    add r0, pc, #332  @ .Ldata_003e7c
    str r4, [r1]

@ File offset 0x3d30.
.Lloc_003d30:
    ldr r2, [r1]
    ldr r3, .Lliteral_003e48
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003d30
    ldr r0, .Lloc_003e74
    bl import_veneer_0003d0

@ File offset 0x3d60.
.Lloc_003d60:
    ldr r0, .Lloc_003e78
    ldr r1, .Lloc_003e6c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003d8
    ldr r0, .Lloc_003e98
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003e70
    bl import_veneer_0003d0

@ File offset 0x3d88.
.Lloc_003d88:
    ldr r0, .Lloc_003e9c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003e3c
    ldr r0, .Lloc_003e9c
    bl import_veneer_0003c8
    cmp r0, #0
    nop {0}
    beq .Lloc_003e3c
    ldr r0, .Lloc_003ea0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003e0c
    ldr r0, .Lloc_003ea0
    bl import_veneer_0003c8
    cmp r0, #0
    nop {0}
    beq .Lloc_003e0c
    ldr r1, .Lloc_003ea4
    add r0, pc, #204  @ .Ldata_003ea8
    str r4, [r1]

@ File offset 0x3ddc.
.Lloc_003ddc:
    ldr r2, [r1]
    ldr r3, .Lliteral_003e48
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003ddc
    ldr r0, .Lloc_003ea0
    bl import_veneer_0003d0

@ File offset 0x3e0c.
.Lloc_003e0c:
    ldr r0, .Lloc_003ea4
    ldr r1, .Lloc_003e98
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003d8
    ldr r0, .Lloc_003edc
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_003e9c
    pop {r4, lr}
    b import_veneer_0003d0

@ File offset 0x3e3c.
.Lloc_003e3c:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x3e44.
.Lliteral_003e44:
    .word 0x3f32b8c3

@ File offset 0x3e48.
.Lliteral_003e48:
    .word 0x01000193

@ File offset 0x3e4c.
.Lloc_003e4c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x3e50.
.Lloc_003e50:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x3e54.
.Lloc_003e54:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x3e58.
.Lloc_003e58:
    .fill 0x4, 1, 0x00

@ File offset 0x3e5c.
.Ldata_003e5c:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x3e6c.
.Lloc_003e6c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x3e70.
.Lloc_003e70:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x3e74.
.Lloc_003e74:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x3e78.
.Lloc_003e78:
    .fill 0x4, 1, 0x00

@ File offset 0x3e7c.
.Ldata_003e7c:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x3e98.
.Lloc_003e98:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x3e9c.
.Lloc_003e9c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x3ea0.
.Lloc_003ea0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x3ea4.
.Lloc_003ea4:
    .fill 0x4, 1, 0x00

@ File offset 0x3ea8.
.Ldata_003ea8:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x3edc.
.Lloc_003edc:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x3ee0.
.type sub_003ee0, %function
sub_003ee0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_result_initialize_scenegraph_at_003ee0, 0x2c0
    .set .Lloc_003f44, sub_003ee0 + 0x64
    .set .Lloc_003f74, sub_003ee0 + 0x94
    .set .Lloc_003f9c, sub_003ee0 + 0xbc
    .set .Lloc_003ff0, sub_003ee0 + 0x110
    .set .Lloc_004020, sub_003ee0 + 0x140
    .set .Lloc_004048, sub_003ee0 + 0x168
    .set .Lloc_00409c, sub_003ee0 + 0x1bc
    .set .Lloc_0040cc, sub_003ee0 + 0x1ec
    .set .Lloc_0040fc, sub_003ee0 + 0x21c
    .set .Lliteral_004104, sub_003ee0 + 0x224
    .set .Lliteral_004108, sub_003ee0 + 0x228
    .set .Lloc_00410c, sub_003ee0 + 0x22c
    .set .Lloc_004110, sub_003ee0 + 0x230
    .set .Lloc_004114, sub_003ee0 + 0x234
    .set .Lloc_004118, sub_003ee0 + 0x238
    .set .Ldata_00411c, sub_003ee0 + 0x23c
    .set .Lloc_00412c, sub_003ee0 + 0x24c
    .set .Lloc_004130, sub_003ee0 + 0x250
    .set .Lloc_004134, sub_003ee0 + 0x254
    .set .Lloc_004138, sub_003ee0 + 0x258
    .set .Ldata_00413c, sub_003ee0 + 0x25c
    .set .Lloc_004158, sub_003ee0 + 0x278
    .set .Lloc_00415c, sub_003ee0 + 0x27c
    .set .Lloc_004160, sub_003ee0 + 0x280
    .set .Lloc_004164, sub_003ee0 + 0x284
    .set .Ldata_004168, sub_003ee0 + 0x288
    .set .Lloc_00419c, sub_003ee0 + 0x2bc
#else
    ldr r0, .Lloc_00410c
    vldr s0, .Lliteral_004104
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_004110
    ldr r4, .Lliteral_004108
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003f9c
    ldr r0, .Lloc_004110
    bl import_veneer_0003c8
    cmp r0, #0
    beq .Lloc_003f9c
    ldr r0, .Lloc_004114
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003f74
    ldr r0, .Lloc_004114
    bl import_veneer_0003c8
    cmp r0, #0
    beq .Lloc_003f74
    ldr r1, .Lloc_004118
    add r0, pc, #472  @ .Ldata_00411c
    str r4, [r1]

@ File offset 0x3f44.
.Lloc_003f44:
    ldr r2, [r1]
    ldr r3, .Lliteral_004108
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003f44
    ldr r0, .Lloc_004114
    bl import_veneer_0003d0

@ File offset 0x3f74.
.Lloc_003f74:
    ldr r0, .Lloc_004118
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003d8
    ldr r0, .Lloc_00412c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004110
    bl import_veneer_0003d0

@ File offset 0x3f9c.
.Lloc_003f9c:
    ldr r0, .Lloc_004130
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004048
    ldr r0, .Lloc_004130
    bl import_veneer_0003c8
    cmp r0, #0
    nop {0}
    beq .Lloc_004048
    ldr r0, .Lloc_004134
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004020
    ldr r0, .Lloc_004134
    bl import_veneer_0003c8
    cmp r0, #0
    nop {0}
    beq .Lloc_004020
    ldr r1, .Lloc_004138
    add r0, pc, #332  @ .Ldata_00413c
    str r4, [r1]

@ File offset 0x3ff0.
.Lloc_003ff0:
    ldr r2, [r1]
    ldr r3, .Lliteral_004108
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003ff0
    ldr r0, .Lloc_004134
    bl import_veneer_0003d0

@ File offset 0x4020.
.Lloc_004020:
    ldr r0, .Lloc_004138
    ldr r1, .Lloc_00412c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003d8
    ldr r0, .Lloc_004158
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004130
    bl import_veneer_0003d0

@ File offset 0x4048.
.Lloc_004048:
    ldr r0, .Lloc_00415c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0040fc
    ldr r0, .Lloc_00415c
    bl import_veneer_0003c8
    cmp r0, #0
    nop {0}
    beq .Lloc_0040fc
    ldr r0, .Lloc_004160
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0040cc
    ldr r0, .Lloc_004160
    bl import_veneer_0003c8
    cmp r0, #0
    nop {0}
    beq .Lloc_0040cc
    ldr r1, .Lloc_004164
    add r0, pc, #204  @ .Ldata_004168
    str r4, [r1]

@ File offset 0x409c.
.Lloc_00409c:
    ldr r2, [r1]
    ldr r3, .Lliteral_004108
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00409c
    ldr r0, .Lloc_004160
    bl import_veneer_0003d0

@ File offset 0x40cc.
.Lloc_0040cc:
    ldr r0, .Lloc_004164
    ldr r1, .Lloc_004158
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003d8
    ldr r0, .Lloc_00419c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00415c
    pop {r4, lr}
    b import_veneer_0003d0

@ File offset 0x40fc.
.Lloc_0040fc:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x4104.
.Lliteral_004104:
    .word 0x3f32b8c3

@ File offset 0x4108.
.Lliteral_004108:
    .word 0x01000193

@ File offset 0x410c.
.Lloc_00410c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x4110.
.Lloc_004110:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x4114.
.Lloc_004114:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x4118.
.Lloc_004118:
    .fill 0x4, 1, 0x00

@ File offset 0x411c.
.Ldata_00411c:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x412c.
.Lloc_00412c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x4130.
.Lloc_004130:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x4134.
.Lloc_004134:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x4138.
.Lloc_004138:
    .fill 0x4, 1, 0x00

@ File offset 0x413c.
.Ldata_00413c:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x4158.
.Lloc_004158:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x415c.
.Lloc_00415c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x4160.
.Lloc_004160:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x4164.
.Lloc_004164:
    .fill 0x4, 1, 0x00

@ File offset 0x4168.
.Ldata_004168:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x419c.
.Lloc_00419c:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x41a0.
#include "control_object.inc"
    .fill 0x4, 1, 0x00

@ File offset 0x4250.
.Lloc_004250:
    .fill 0x4, 1, 0x00

@ File offset 0x4254.
.Lloc_004254:
    .fill 0x4, 1, 0x00

@ File offset 0x4258.
.Lloc_004258:
    .fill 0x4, 1, 0x00

@ File offset 0x425c.
.Lloc_00425c:
    .fill 0x4, 1, 0x00

@ File offset 0x4260.
.Lloc_004260:
    .fill 0x4, 1, 0x00

@ File offset 0x4264.
.Lloc_004264:
    .fill 0x4, 1, 0x00

@ File offset 0x4268.
.Lloc_004268:
    .fill 0x4, 1, 0x00

@ File offset 0x426c.
.Lloc_00426c:
    .fill 0x4, 1, 0x00

@ File offset 0x4270.
.Lloc_004270:
    .fill 0x4, 1, 0x00

@ File offset 0x4274.
text_end:
    .fill 0xd8c, 1, 0x00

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

@ Import _ZTIN9NetAppLib6System22NetApplicationViewBaseE (VA 0x005f9a5c)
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
    .word 0x35327070, 0x6e696f4a, 0x74736546, 0x74744161
    .word 0x74636172, 0x526e6f69, 0x6c757365, 0x4a393274
    .word 0x466e696f, 0x61747365, 0x72747441, 0x69746361
    .word 0x65526e6f, 0x746c7573, 0x636f7250, 0x364e0045
    .word 0x4174654e, 0x35327070, 0x6e696f4a, 0x74736546
    .word 0x74744161, 0x74636172, 0x526e6f69, 0x6c757365
    .word 0x69563474, 0x34337765, 0x6e696f4a, 0x74736546
    .word 0x74744161, 0x74636172, 0x526e6f69, 0x6c757365
    .word 0x70705574, 0x69567265, 0x00457765, 0x654e364e
    .word 0x70704174, 0x6f4a3532, 0x65466e69, 0x41617473
    .word 0x61727474, 0x6f697463, 0x7365526e, 0x35746c75
    .word 0x6d617246, 0x4a303365, 0x466e696f, 0x61747365
    .word 0x72747441, 0x69746361, 0x65526e6f, 0x746c7573
    .word 0x6d617246, 0x4e004565, 0x74654e36, 0x32707041
    .word 0x696f4a35, 0x7365466e, 0x74416174, 0x63617274
    .word 0x6e6f6974, 0x75736552, 0x4635746c, 0x656d6172
    .word 0x6f4a3433, 0x65466e69, 0x41617473, 0x61727474
    .word 0x6f697463, 0x7365526e, 0x46746c75, 0x656d6172
    .word 0x65736142, 0x364e0045, 0x4174654e, 0x35327070
    .word 0x6e696f4a, 0x74736546, 0x74744161, 0x74636172
    .word 0x526e6f69, 0x6c757365, 0x79533674, 0x6d657473
    .word 0x6f4a3932, 0x65466e69, 0x41617473, 0x61727474
    .word 0x6f697463, 0x7365526e, 0x57746c75, 0x456b726f
    .word 0x4e364e00, 0x70417465, 0x4a353270, 0x466e696f
    .word 0x61747365, 0x72747441, 0x69746361, 0x65526e6f
    .word 0x746c7573, 0x73795336, 0x336d6574, 0x696f4a32
    .word 0x7365466e, 0x74416174, 0x63617274, 0x6e6f6974
    .word 0x75736552, 0x7542746c, 0x65646c69, 0x4e004572
    .word 0x74654e36, 0x32707041, 0x696f4a35, 0x7365466e
    .word 0x74416174, 0x63617274, 0x6e6f6974, 0x75736552
    .word 0x5336746c, 0x65747379, 0x4a33336d, 0x466e696f
    .word 0x61747365, 0x72747441, 0x69746361, 0x65526e6f
    .word 0x746c7573, 0x77656956, 0x7473694c, 0x364e0045
    .word 0x4174654e, 0x35327070, 0x6e696f4a, 0x74736546
    .word 0x74744161, 0x74636172, 0x526e6f69, 0x6c757365
    .word 0x79533674, 0x6d657473, 0x6f4a3633, 0x65466e69
    .word 0x41617473, 0x61727474, 0x6f697463, 0x7365526e
    .word 0x56746c75, 0x4f776569, 0x63656a62, 0x00457374
    .word 0x654e364e, 0x70704174, 0x6f4a3532, 0x65466e69
    .word 0x41617473, 0x61727474, 0x6f697463, 0x7365526e
    .word 0x36746c75, 0x74737953, 0x37336d65, 0x6e696f4a
    .word 0x74736546, 0x74744161, 0x74636172, 0x526e6f69
    .word 0x6c757365, 0x61724674, 0x6146656d, 0x726f7463
    .word 0x4e004579, 0x74654e36, 0x32707041, 0x696f4a35
    .word 0x7365466e, 0x74416174, 0x63617274, 0x6e6f6974
    .word 0x75736552, 0x5336746c, 0x65747379, 0x4a38336d
    .word 0x466e696f, 0x61747365, 0x72747441, 0x69746361
    .word 0x65526e6f, 0x746c7573, 0x6d617246, 0x69775365
    .word 0x65686374, 0x4e004572, 0x74654e36, 0x32707041
    .word 0x696f4a35, 0x7365466e, 0x74416174, 0x63617274
    .word 0x6e6f6974, 0x75736552, 0x5336746c, 0x65747379
    .word 0x4a32346d, 0x466e696f, 0x61747365, 0x72747441
    .word 0x69746361, 0x65526e6f, 0x746c7573, 0x6c707041
    .word 0x74616369, 0x536e6f69, 0x65747379, 0x4e00456d
    .word 0x74654e36, 0x32707041, 0x696f4a35, 0x7365466e
    .word 0x74416174, 0x63617274, 0x6e6f6974, 0x75736552
    .word 0x5336746c, 0x65747379, 0x4a33346d, 0x466e696f
    .word 0x61747365, 0x72747441, 0x69746361, 0x65526e6f
    .word 0x746c7573, 0x77656956, 0x74737953, 0x63416d65
    .word 0x73736563, 0x0045726f, 0x654e394e, 0x70704174
    .word 0x3162694c, 0x696f4a31, 0x7365466e, 0x49556174
    .word 0x6f4a3333, 0x65466e69, 0x52617473, 0x696b6e61
    .word 0x6f4c676e, 0x56726577, 0x4c776569, 0x65747369
    .word 0x4572656e, 0x4e394e00, 0x70417465, 0x62694c70
    .word 0x6f4a3131, 0x65466e69, 0x55617473, 0x4a303449
    .word 0x466e696f, 0x61747365, 0x79616c50, 0x694c7265
    .word 0x6f4c7473, 0x56726577, 0x42776569, 0x4c657361
    .word 0x65747369, 0x4572656e, 0x4e394e00, 0x70417465
    .word 0x62694c70, 0x6f4a3131, 0x65466e69, 0x55617473
    .word 0x4a373449, 0x466e696f, 0x61747365, 0x79616c50
    .word 0x694c7265, 0x654d7473, 0x67617373, 0x6e654d65
    .word 0x776f4c75, 0x69567265, 0x694c7765, 0x6e657473
    .word 0x00457265, 0x654e394e, 0x70704174, 0x3262694c
    .word 0x35314955, 0x4174654e, 0x6d457070, 0x56797470
    .word 0x45776569, 0x4e394e00, 0x70417465, 0x62694c70
    .word 0x73795336, 0x326d6574, 0x74654e32, 0x56707041
    .word 0x4c776569, 0x65747369, 0x4272656e, 0x45657361
    .word 0x4e394e00, 0x70417465, 0x62694c70, 0x73795336
    .word 0x326d6574, 0x70414934, 0x63696c70, 0x6f697461
    .word 0x6172466e, 0x6146656d, 0x726f7463, 0x4e004579
    .word 0x74654e39, 0x4c707041, 0x53366269, 0x65747379
    .word 0x4935326d, 0x6c707041, 0x74616369, 0x466e6f69
    .word 0x656d6172, 0x74697753, 0x72656863, 0x394e0045
    .word 0x4174654e, 0x694c7070, 0x79533662, 0x6d657473
    .word 0x41493532, 0x696c7070, 0x69746163, 0x79536e6f
    .word 0x6d657473, 0x6c697542, 0x45726564, 0xffffff00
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
    .fill 0x6b8, 1, 0x00

@ File offset 0x6000.
code_range_end:
module_name:
    .asciz "JoinFestaAttractionResult"

@ File offset 0x601a.
module_name_end:
    .byte 0x00, 0x00

@ File offset 0x601c.
segments:
    .word 0x000180, 0x40f4, 0  @ segment 0
    .word 0x005000, 0x94c, 1  @ segment 1
    .word 0x00991c, 0x90, 2  @ segment 2
    .word 0x000000, 0x0, 0  @ segment 3
    .word 0x000000, 0x0, 0  @ segment 4

@ File offset 0x6058.
segments_end:
named_exports:
    .word 0x006070, ((nnroControlObject_ - text_start) << 4)  @ nnroControlObject_

@ File offset 0x6060.
named_exports_end:
export_tree:
    .word 0x0001ffff, 0x00000000, 0x80000000, 0x00008001

@ File offset 0x6070.
export_strings:
export_tree_end:
    .asciz "nnroControlObject_"

@ File offset 0x6083.
export_strings_end:
    .byte 0x00

@ File offset 0x6084.
import_patches:
    cro_patch ((.Lloc_0003cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x000066c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00006701, 2, 0, 0, 0, 0x0
    cro_patch 0x000067c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000264 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00018c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002850 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002b10 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002dd0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003090 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003350 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003610 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0038d0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003b90 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003e50 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004110 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002870 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002b30 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002df0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0030b0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003370 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003630 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0038f0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003bb0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003e70 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004130 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00289c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002b5c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002e1c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0030dc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00339c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00365c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00391c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003bdc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003e9c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00415c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002854 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002b14 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002dd4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003094 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003354 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003614 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0038d4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003b94 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003e54 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004114 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002874 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002b34 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002df4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0030b4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003374 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003634 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0038f4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003bb4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003e74 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004134 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0028a0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002b60 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002e20 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0030e0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0033a0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003660 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003920 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003be0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003ea0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004160 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00006d41, 2, 0, 0, 0, 0x0
    cro_patch 0x00009101, 2, 1, 0, 0, 0x0
    cro_patch 0x00006b81, 2, 0, 0, 0, 0x0
    cro_patch 0x00008f41, 2, 1, 0, 0, 0x0
    cro_patch 0x00006bc1, 2, 0, 0, 0, 0x0
    cro_patch 0x00008f81, 2, 1, 0, 0, 0x0
    cro_patch 0x00006c81, 2, 0, 0, 0, 0x0
    cro_patch 0x00009041, 2, 1, 0, 0, 0x0
    cro_patch 0x00006c41, 2, 0, 0, 0, 0x0
    cro_patch 0x00009001, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000324 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00006f41, 2, 0, 0, 0, 0x0
    cro_patch 0x00009301, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000344 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00007041, 2, 0, 0, 0, 0x0
    cro_patch 0x00009401, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00032c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00007081, 2, 0, 0, 0, 0x0
    cro_patch 0x00009441, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000334 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00006ec1, 2, 0, 0, 0, 0x0
    cro_patch 0x00009281, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00033c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000374 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000224 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00021c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00022c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00286c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002b2c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002dec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0030ac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00336c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00362c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0038ec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003bac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003e6c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00412c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002898 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002b58 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002e18 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0030d8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003398 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003658 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003918 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003bd8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003e98 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004158 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0028dc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002b9c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002e5c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00311c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0033dc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00369c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00395c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003c1c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003edc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00419c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000204 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000184 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000194 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000394 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000254 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00025c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00026c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000244 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000284 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00028c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00024c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00027c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00006ac1, 2, 1, 0, 0, 0x0
    cro_patch 0x00006a81, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000304 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00036c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00030c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000314 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00035c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000354 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000274 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000364 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00007241, 2, 0, 0, 0, 0x0
    cro_patch 0x00007701, 2, 1, 0, 0, 0x0
    cro_patch 0x000072c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00007781, 2, 1, 0, 0, 0x0
    cro_patch 0x00007281, 2, 0, 0, 0, 0x0
    cro_patch 0x00007741, 2, 1, 0, 0, 0x0
    cro_patch 0x00007201, 2, 0, 0, 0, 0x0
    cro_patch 0x000076c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00039c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00038c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00037c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00031c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00008741, 2, 1, 0, 0, 0x0
    cro_patch 0x00008701, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003b4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch 0x00008601, 2, 1, 0, 0, 0x0
    cro_patch 0x000087c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00008681, 2, 1, 0, 0, 0x0
    cro_patch 0x00008801, 2, 1, 0, 0, 0x0
    cro_patch 0x00008641, 2, 1, 0, 0, 0x0
    cro_patch 0x000086c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00008781, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x000070c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00009481, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00034c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000234 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00023c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000384 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00029c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000294 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00020c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000214 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00006d81, 2, 0, 0, 0, 0x0
    cro_patch 0x00009141, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00006fc1, 2, 0, 0, 0, 0x0
    cro_patch 0x00009381, 2, 1, 0, 0, 0x0
    cro_patch 0x00006f81, 2, 0, 0, 0, 0x0
    cro_patch 0x00009341, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00019c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00000101, 2, 1, 0, 0, 0x0
    cro_patch 0x00000341, 2, 1, 0, 0, 0x0
    cro_patch 0x00000401, 2, 1, 0, 0, 0x0
    cro_patch 0x00000801, 2, 1, 0, 0, 0x0
    cro_patch 0x000001c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00000b81, 2, 1, 0, 0, 0x0
    cro_patch 0x00000001, 2, 0, 0, 0, 0x8
    cro_patch 0x00000501, 2, 0, 0, 0, 0x8
    cro_patch 0x00000581, 2, 0, 0, 0, 0x8
    cro_patch 0x00000841, 2, 0, 0, 0, 0x8
    cro_patch 0x00000bc1, 2, 0, 0, 0, 0x8
    cro_patch 0x00000c41, 2, 0, 0, 0, 0x8
    cro_patch 0x00000cc1, 2, 0, 0, 0, 0x8
    cro_patch 0x00000d41, 2, 1, 0, 0, 0x8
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
    cro_patch 0x00000b01, 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_002858 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002b18 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002dd8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003098 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003358 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003618 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0038d8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003b98 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003e58 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004118 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002878 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002b38 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002df8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0030b8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003378 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003638 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0038f8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003bb8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003e78 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004138 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0028a4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002b64 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002e24 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0030e4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0033a4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003664 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003924 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003be4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003ea4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004164 - text_start) << 4), 2, 1, 0, 0, 0x0

@ File offset 0x6d38.
import_patches_end:
named_imports:
    .word 0x007110, 0x006084  @ __cxa_guard_acquire (VA 0x00302988 Thumb)
    .word 0x007124, 0x006090  @ __cxa_guard_release (VA 0x00103e60 Thumb)
    .word 0x007138, 0x00609c  @ __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .word 0x00714b, 0x0060c0  @ __hardfp_log10f (VA 0x004b61d8 ARM)
    .word 0x00715b, 0x0060cc  @ _ZdlPv (VA 0x0030181c ARM)
    .word 0x007162, 0x0060d8  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
    .word 0x0071c4, 0x006150  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
    .word 0x007238, 0x0061c8  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
    .word 0x0072bb, 0x006240  @ _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
    .word 0x007301, 0x0062b8  @ _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
    .word 0x007356, 0x006330  @ _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
    .word 0x0073b4, 0x0063a8  @ _ZN3app2ui11UIResponder15SetInputEnabledEb (VA 0x002e6b00 ARM)
    .word 0x0073df, 0x0063b4  @ _ZN3app2ui11UIResponder17OnSetInputEnabledEb (VA 0x002e6ba0 ARM)
    .word 0x00740c, 0x0063cc  @ _ZN3app2ui11UIResponder28CallbackFuncOnButtonSelectedEj (VA 0x002e6f24 ARM)
    .word 0x007444, 0x0063e4  @ _ZN3app2ui11UIResponder31CallbackFuncOnButtonLongPressedEj (VA 0x002e6f5c ARM)
    .word 0x00747f, 0x0063fc  @ _ZN3app2ui11UIResponder32CallBackFuncOnButtonTouchTriggerEj (VA 0x002e6f94 ARM)
    .word 0x0074bb, 0x006414  @ _ZN3app2ui11UIResponder39CallbackFuncOnButtonSelectedBeforeAnimeEj (VA 0x002e6fc0 ARM)
    .word 0x0074fe, 0x00642c  @ _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
    .word 0x007521, 0x006438  @ _ZN3app2ui6UIView10SetVisibleEb (VA 0x002e738c ARM)
    .word 0x007541, 0x006450  @ _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
    .word 0x007561, 0x00645c  @ _ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii (VA 0x002e73a8 ARM)
    .word 0x0075d4, 0x006474  @ _ZN3app2ui6UIView12GetSuperViewEv (VA 0x002e74c4 ARM)
    .word 0x0075f6, 0x006480  @ _ZN3app2ui6UIView13DoInputActionEv (VA 0x002e74cc ARM)
    .word 0x007619, 0x006498  @ _ZN3app2ui6UIView19RemoveFromSuperViewEv (VA 0x002e76c0 ARM)
    .word 0x007642, 0x0064a4  @ _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
    .word 0x00765d, 0x0064bc  @ _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
    .word 0x007692, 0x0064c8  @ _ZN3app2ui6UIView8SetModalEb (VA 0x002e7fb0 ARM)
    .word 0x0076af, 0x0064d4  @ _ZN3app4util7G2DUtil10StartAnimeEjjbb (VA 0x0030f62c ARM)
    .word 0x0076d5, 0x0064e0  @ _ZN3app4util7G2DUtil17SetRegisterNumberEjjjN5print14NumberDispTypeENS2_14NumberCodeTypeE (VA 0x00310988 ARM)
    .word 0x00772e, 0x0064ec  @ _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEj (VA 0x00311080 ARM)
    .word 0x00776d, 0x0064f8  @ _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEPN4gfl23str6StrBufE (VA 0x00311070 ARM)
    .word 0x0077be, 0x006504  @ _ZN3app4util7G2DUtil26SetTextBoxPaneStringExpandEPN2nw3lyt7TextBoxERN4gfl23str6StrBufE (VA 0x00311314 ARM)
    .word 0x007815, 0x006510  @ _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
    .word 0x00787f, 0x00651c  @ _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
    .word 0x0078d2, 0x006528  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
    .word 0x007932, 0x0065a0  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
    .word 0x0079a4, 0x006618  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
    .word 0x007a25, 0x006690  @ _ZN4gfl23str6StrBufC1EjPNS_4heap11CtrHeapBaseE (VA 0x00354664 ARM)
    .word 0x007a54, 0x00669c  @ _ZN4gfl23str6StrBufD1Ev (VA 0x00354704 ARM)
    .word 0x007a6c, 0x0066a8  @ _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta26JoinFestaAttractionManagerEE11GetInstanceEv (VA 0x00357778 ARM)
    .word 0x007ad0, 0x0066b4  @ _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
    .word 0x007af9, 0x0066c0  @ _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
    .word 0x007b22, 0x0066cc  @ _ZN4gfl24math6Random10InitializeEv (VA 0x00359000 ARM)
    .word 0x007b45, 0x0066d8  @ _ZN4gfl24math6Random4NextEj (VA 0x003590d8 ARM)
    .word 0x007b61, 0x0066e4  @ _ZN4gfl24math6RandomC1Ev (VA 0x003591e0 ARM)
    .word 0x007b7a, 0x0066f0  @ _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
    .word 0x007ba9, 0x0066fc  @ _ZN5print7WordSet14ClearAllBufferEv (VA 0x003c1394 ARM)
    .word 0x007bcd, 0x006708  @ _ZN5print7WordSet14RegisterNumberEjijNS_14NumberDispTypeENS_14NumberCodeTypeE (VA 0x003c13f0 ARM)
    .word 0x007c1b, 0x006714  @ _ZN5print7WordSet6ExpandEPN4gfl23str6StrBufEPKS3_ (VA 0x003c234c ARM)
    .word 0x007c4d, 0x006720  @ _ZN5Sound11IsSEPlayingEji (VA 0x003a985c ARM)
    .word 0x007c67, 0x00672c  @ _ZN5Sound12IsMEFinishedEj (VA 0x003aa7a0 ARM)
    .word 0x007c81, 0x006738  @ _ZN5Sound18StartBaseBGMFromMEEv (VA 0x003ada60 ARM)
    .word 0x007ca1, 0x006744  @ _ZN5Sound6PlaySEEjjij (VA 0x003ae7a8 ARM)
    .word 0x007cb7, 0x006750  @ _ZN5Sound7StartMEEj (VA 0x003ae990 ARM)
    .word 0x007ccb, 0x00675c  @ _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .word 0x007d03, 0x006768  @ _ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE (VA 0x003f3b3c ARM)
    .word 0x007d41, 0x006774  @ _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
    .word 0x007d5a, 0x006780  @ _ZN9NetAppLib11JoinFestaUI23JoinFestaAttractionDataaSERKS1_ (VA 0x004490e8 ARM)
    .word 0x007d96, 0x00678c  @ _ZN9NetAppLib11JoinFestaUI23JoinFestaAttractionDataC1ERKS1_ (VA 0x00449044 ARM)
    .word 0x007dd2, 0x006798  @ _ZN9NetAppLib11JoinFestaUI23JoinFestaAttractionDataC1Ev (VA 0x004490b0 ARM)
    .word 0x007e0a, 0x0067a4  @ _ZN9NetAppLib11JoinFestaUI23JoinFestaAttractionDataD1Ev (VA 0x00469354 ARM)
    .word 0x007e42, 0x0067b0  @ _ZN9NetAppLib11JoinFestaUI25JoinFestaRankingLowerView7SetListEPN4gfl24util4ListINS0_20JoinFestaRankingDataEEE (VA 0x0044a708 ARM)
    .word 0x007eb0, 0x0067bc  @ _ZN9NetAppLib11JoinFestaUI25JoinFestaRankingLowerViewC1EPNS_6System19ApplicationWorkBaseEii (VA 0x0044a7fc ARM)
    .word 0x007f0c, 0x0067c8  @ _ZN9NetAppLib11JoinFestaUI27JoinFestaRankingListManager20SetupRankingDataListEv (VA 0x0044d1e8 ARM)
    .word 0x007f5c, 0x0067d4  @ _ZN9NetAppLib11JoinFestaUI27JoinFestaRankingListManagerC1EPN4gfl24heap11CtrHeapBaseE (VA 0x0044d5fc ARM)
    .word 0x007fb1, 0x0067e0  @ _ZN9NetAppLib11JoinFestaUI27JoinFestaRankingListManagerD1Ev (VA 0x0044d71c ARM)
    .word 0x007fed, 0x0067ec  @ _ZN9NetAppLib11JoinFestaUI30JoinFestaPlayerListBGLowerViewC1EPNS_6System19ApplicationWorkBaseEi (VA 0x004508e4 ARM)
    .word 0x00804d, 0x0067f8  @ _ZN9NetAppLib11JoinFestaUI30JoinFestaPlayerListBGUpperViewC1EPNS_6System19ApplicationWorkBaseEi (VA 0x00450974 ARM)
    .word 0x0080ad, 0x006804  @ _ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase20SetVisibleMenuCursorEb (VA 0x004522dc ARM)
    .word 0x008102, 0x006810  @ _ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase22SetVisibleDecideButtonEb (VA 0x004522e8 ARM)
    .word 0x008159, 0x00681c  @ _ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase22SetVisibleUpdateButtonEb (VA 0x00452388 ARM)
    .word 0x0081b0, 0x006828  @ _ZN9NetAppLib11JoinFestaUI39JoinFestaPlayerListMessageMenuLowerView16SetStreamMessageEjRN4gfl23str6StrBufEb (VA 0x0045551c ARM)
    .word 0x00821c, 0x006834  @ _ZN9NetAppLib11JoinFestaUI39JoinFestaPlayerListMessageMenuLowerViewC1EPNS_6System19ApplicationWorkBaseERNS_2UI17NetAppMessageMenuE (VA 0x00455c4c ARM)
    .word 0x00829f, 0x006840  @ _ZN9NetAppLib6System15NetAppFrameBase10UpdateFuncEv (VA 0x0045e7dc ARM)
    .word 0x0082d3, 0x006858  @ _ZN9NetAppLib6System15NetAppFrameBase7EndFuncEv (VA 0x0045e974 ARM)
    .word 0x008303, 0x006870  @ _ZN9NetAppLib6System15NetAppFrameBase8DrawFuncEN4gfl23gfx12CtrDisplayNoE (VA 0x0045ebb0 ARM)
    .word 0x00834c, 0x006888  @ _ZN9NetAppLib6System15NetAppFrameBase8InitFuncEv (VA 0x0045ebb4 ARM)
    .word 0x00837d, 0x0068a0  @ _ZN9NetAppLib6System15NetAppFrameBase9exitFrameEi (VA 0x0045ecb8 ARM)
    .word 0x0083af, 0x0068ac  @ _ZN9NetAppLib6System15NetAppFrameBaseC1EPNS0_19ApplicationWorkBaseE (VA 0x0045ece0 ARM)
    .word 0x0083f3, 0x0068b8  @ _ZN9NetAppLib6System15NetAppFrameBaseD1Ev (VA 0x0045ed4c ARM)
    .word 0x00841d, 0x0068c4  @ _ZN9NetAppLib6System15ResourceManager14AddLoadRequestEijjbbN4gfl22fs10ToolDefine11ArcLangType3TagE (VA 0x0045ed6c ARM)
    .word 0x008480, 0x0068d0  @ _ZN9NetAppLib6System15ResourceManager17GetResourceBufferEi (VA 0x0045ef60 ARM)
    .word 0x0084bb, 0x0068dc  @ _ZN9NetAppLib6System19ApplicationWorkBaseC1Ejj (VA 0x0045f5c4 ARM)
    .word 0x0084ea, 0x0068e8  @ _ZN9NetAppLib6System19ApplicationWorkBaseD1Ev (VA 0x0045f6d4 ARM)
    .word 0x008518, 0x0068f4  @ _ZN9NetAppLib6System21ApplicationSystemBase3EndEv (VA 0x0045fff4 ARM)
    .word 0x00854a, 0x006900  @ _ZN9NetAppLib6System21ApplicationSystemBase4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x00460200 ARM)
    .word 0x008595, 0x00690c  @ _ZN9NetAppLib6System21ApplicationSystemBase5BuildEPNS0_25IApplicationSystemBuilderE (VA 0x00460278 ARM)
    .word 0x0085e9, 0x006924  @ _ZN9NetAppLib6System21ApplicationSystemBase6ResumeEv (VA 0x0046077c ARM)
    .word 0x00861e, 0x006930  @ _ZN9NetAppLib6System21ApplicationSystemBase6UpdateEv (VA 0x004607b0 ARM)
    .word 0x008653, 0x00693c  @ _ZN9NetAppLib6System21ApplicationSystemBase7DestroyEv (VA 0x00460950 ARM)
    .word 0x008689, 0x006948  @ _ZN9NetAppLib6System21ApplicationSystemBase7LoadingEv (VA 0x00460abc ARM)
    .word 0x0086bf, 0x006954  @ _ZN9NetAppLib6System21ApplicationSystemBase7PreDrawEv (VA 0x00460d84 ARM)
    .word 0x0086f5, 0x006960  @ _ZN9NetAppLib6System21ApplicationSystemBase7SuspendEv (VA 0x00460dc4 ARM)
    .word 0x00872b, 0x00696c  @ _ZN9NetAppLib6System21ApplicationSystemBaseC1Ev (VA 0x00460e08 ARM)
    .word 0x00875b, 0x006978  @ _ZN9NetAppLib6System21ApplicationSystemBaseD1Ev (VA 0x00460eb8 ARM)
    .word 0x00878b, 0x006984  @ _ZN9NetAppLib6System22NetApplicationViewBase17Create2DOneLayoutEPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj (VA 0x00460f50 ARM)
    .word 0x00882f, 0x00699c  @ _ZN9NetAppLib6System22NetApplicationViewBaseC2EPN3app4util4HeapE (VA 0x00461030 ARM)
    .word 0x008870, 0x0069a8  @ _ZN9NetAppLib6System22NetApplicationViewBaseC2EPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj (VA 0x00461074 ARM)
    .word 0x008903, 0x0069b4  @ _ZN9NetAppLib6System22NetApplicationViewBaseD2Ev (VA 0x004611d8 ARM)
    .word 0x008934, 0x0069c0  @ _ZN9NetAppLib7Message14MessageUtility14LoadFromMemoryEjPKv (VA 0x00461208 ARM)
    .word 0x00896f, 0x0069cc  @ _ZN9NetAppLib7Message14MessageUtility9GetStringEjj (VA 0x00461340 ARM)
    .word 0x0089a2, 0x0069d8  @ _ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager12IsEndRequestEv (VA 0x00470910 ARM)
    .word 0x0089e6, 0x0069e4  @ _ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager13FinishRequestEv (VA 0x0046aa98 ARM)
    .word 0x008a2b, 0x0069f0  @ _ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager13GetResultDataEv (VA 0x0047094c ARM)
    .word 0x008a70, 0x0069fc  @ _ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager17GetAttractionDataEN15JoinFestaScript12AttractionIdE (VA 0x004715e4 ARM)
    .word 0x008ad9, 0x006a08  @ _ZNK3app2ui11UIResponder17IsButtonAnimationEv (VA 0x0048d354 ARM)
    .word 0x008b07, 0x006a20  @ _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
    .word 0x008b28, 0x006a2c  @ _ZNK3app2ui6UIView9IsDrawingEv (VA 0x0048d444 ARM)
    .word 0x008b47, 0x006a44  @ _ZNK3app2ui6UIView9IsVisibleEv (VA 0x0048d460 ARM)
    .word 0x008b66, 0x006a5c  @ _ZNK3app4util7G2DUtil13GetLayoutWorkEj (VA 0x0048ee3c ARM)
    .word 0x008b8d, 0x006a68  @ _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEj (VA 0x00499674 ARM)
    .word 0x008bb3, 0x006a74  @ _ZNK4gfl23lyt5LytWk7GetPaneEj (VA 0x004996f0 ARM)
    .word 0x008bd1, 0x006a80  @ _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
    .word 0x008bf1, 0x006a8c  @ _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .word 0x008c09, 0x006a98  @ _ZTIN9NetAppLib6System15NetAppFrameBaseE (VA 0x005f9a30)
    .word 0x008c32, 0x006aa4  @ _ZTIN9NetAppLib6System19ApplicationWorkBaseE (VA 0x005f9a44)
    .word 0x008c5f, 0x006ab0  @ _ZTIN9NetAppLib6System21ApplicationSystemBaseE (VA 0x005f9a54)
    .word 0x008c8e, 0x006abc  @ _ZTIN9NetAppLib6System22NetApplicationViewBaseE (VA 0x005f9a5c)
    .word 0x008cbe, 0x006ad4  @ _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .word 0x008ce4, 0x006b34  @ _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .word 0x008d0d, 0x006bd0  @ _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
    .word 0x008d51, 0x006c48  @ _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
    .word 0x008da4, 0x006cc0  @ _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)

@ File offset 0x7110.
named_imports_end:
import_strings:
    .asciz "__cxa_guard_acquire"
    .asciz "__cxa_guard_release"
    .asciz "__cxa_pure_virtual"
    .asciz "__hardfp_log10f"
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
    .asciz "_ZN3app4util7G2DUtil10StartAnimeEjjbb"
    .asciz "_ZN3app4util7G2DUtil17SetRegisterNumberEjjjN5print14NumberDispTypeENS2_14NumberCodeTypeE"
    .asciz "_ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEj"
    .asciz "_ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEPN4gfl23str6StrBufE"
    .asciz "_ZN3app4util7G2DUtil26SetTextBoxPaneStringExpandEPN2nw3lyt7TextBoxERN4gfl23str6StrBufE"
    .asciz "_ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj"
    .asciz "_ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl23str6StrBufC1EjPNS_4heap11CtrHeapBaseE"
    .asciz "_ZN4gfl23str6StrBufD1Ev"
    .asciz "_ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta26JoinFestaAttractionManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24heap22GflHeapFreeMemoryBlockEPv"
    .asciz "_ZN4gfl24heap7Manager15GetHeapByHeapIdEi"
    .asciz "_ZN4gfl24math6Random10InitializeEv"
    .asciz "_ZN4gfl24math6Random4NextEj"
    .asciz "_ZN4gfl24math6RandomC1Ev"
    .asciz "_ZN5print15GetMessageArcIdEN6System9MSGLANGIDE"
    .asciz "_ZN5print7WordSet14ClearAllBufferEv"
    .asciz "_ZN5print7WordSet14RegisterNumberEjijNS_14NumberDispTypeENS_14NumberCodeTypeE"
    .asciz "_ZN5print7WordSet6ExpandEPN4gfl23str6StrBufEPKS3_"
    .asciz "_ZN5Sound11IsSEPlayingEji"
    .asciz "_ZN5Sound12IsMEFinishedEj"
    .asciz "_ZN5Sound18StartBaseBGMFromMEEv"
    .asciz "_ZN5Sound6PlaySEEjjij"
    .asciz "_ZN5Sound7StartMEEj"
    .asciz "_ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE"
    .asciz "_ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE"
    .asciz "_ZN7GameSys8GameProcC1Ev"
    .asciz "_ZN9NetAppLib11JoinFestaUI23JoinFestaAttractionDataaSERKS1_"
    .asciz "_ZN9NetAppLib11JoinFestaUI23JoinFestaAttractionDataC1ERKS1_"
    .asciz "_ZN9NetAppLib11JoinFestaUI23JoinFestaAttractionDataC1Ev"
    .asciz "_ZN9NetAppLib11JoinFestaUI23JoinFestaAttractionDataD1Ev"
    .asciz "_ZN9NetAppLib11JoinFestaUI25JoinFestaRankingLowerView7SetListEPN4gfl24util4ListINS0_20JoinFestaRankingDataEEE"
    .asciz "_ZN9NetAppLib11JoinFestaUI25JoinFestaRankingLowerViewC1EPNS_6System19ApplicationWorkBaseEii"
    .asciz "_ZN9NetAppLib11JoinFestaUI27JoinFestaRankingListManager20SetupRankingDataListEv"
    .asciz "_ZN9NetAppLib11JoinFestaUI27JoinFestaRankingListManagerC1EPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN9NetAppLib11JoinFestaUI27JoinFestaRankingListManagerD1Ev"
    .asciz "_ZN9NetAppLib11JoinFestaUI30JoinFestaPlayerListBGLowerViewC1EPNS_6System19ApplicationWorkBaseEi"
    .asciz "_ZN9NetAppLib11JoinFestaUI30JoinFestaPlayerListBGUpperViewC1EPNS_6System19ApplicationWorkBaseEi"
    .asciz "_ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase20SetVisibleMenuCursorEb"
    .asciz "_ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase22SetVisibleDecideButtonEb"
    .asciz "_ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase22SetVisibleUpdateButtonEb"
    .asciz "_ZN9NetAppLib11JoinFestaUI39JoinFestaPlayerListMessageMenuLowerView16SetStreamMessageEjRN4gfl23str6StrBufEb"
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
    .asciz "_ZN9NetAppLib6System22NetApplicationViewBaseC2EPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj"
    .asciz "_ZN9NetAppLib6System22NetApplicationViewBaseD2Ev"
    .asciz "_ZN9NetAppLib7Message14MessageUtility14LoadFromMemoryEjPKv"
    .asciz "_ZN9NetAppLib7Message14MessageUtility9GetStringEjj"
    .asciz "_ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager12IsEndRequestEv"
    .asciz "_ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager13FinishRequestEv"
    .asciz "_ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager13GetResultDataEv"
    .asciz "_ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager17GetAttractionDataEN15JoinFestaScript12AttractionIdE"
    .asciz "_ZNK3app2ui11UIResponder17IsButtonAnimationEv"
    .asciz "_ZNK3app2ui6UIView10GetG2DUtilEv"
    .asciz "_ZNK3app2ui6UIView9IsDrawingEv"
    .asciz "_ZNK3app2ui6UIView9IsVisibleEv"
    .asciz "_ZNK3app4util7G2DUtil13GetLayoutWorkEj"
    .asciz "_ZNK4gfl23lyt5LytWk14GetTextBoxPaneEj"
    .asciz "_ZNK4gfl23lyt5LytWk7GetPaneEj"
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

@ File offset 0x8e00.
import_strings_end:
internal_patches:
    cro_patch ((.Lloc_00088c - text_start) << 4), 2, 2, 0, 0, 0x3c
    cro_patch ((.Lloc_00090c - text_start) << 4), 2, 2, 0, 0, 0x28
    cro_patch ((.Lloc_0010a8 - text_start) << 4), 2, 2, 0, 0, 0x28
    cro_patch ((.Lloc_0010ac - text_start) << 4), 2, 2, 0, 0, 0x3c
    cro_patch ((.Lloc_0038cc - text_start) << 4), 2, 2, 0, 0, 0x24
    cro_patch ((.Lloc_00284c - text_start) << 4), 2, 2, 0, 0, 0x8
    cro_patch ((.Lloc_002b0c - text_start) << 4), 2, 2, 0, 0, 0x20
    cro_patch ((.Lloc_002dcc - text_start) << 4), 2, 2, 0, 0, 0x4
    cro_patch ((.Lloc_00308c - text_start) << 4), 2, 2, 0, 0, 0x10
    cro_patch ((.Lloc_00334c - text_start) << 4), 2, 2, 0, 0, 0x18
    cro_patch ((.Lloc_00360c - text_start) << 4), 2, 2, 0, 0, 0x0
    cro_patch ((.Lloc_003b8c - text_start) << 4), 2, 2, 0, 0, 0x1c
    cro_patch ((.Lloc_003e4c - text_start) << 4), 2, 2, 0, 0, 0x14
    cro_patch ((.Lloc_00410c - text_start) << 4), 2, 2, 0, 0, 0xc
    cro_patch ((control_state_ptr - text_start) << 4), 2, 2, 0, 0, 0x50
    cro_patch ((.Lloc_004254 - text_start) << 4), 2, 0, 0, 0, 0x24a0
    cro_patch ((.Lloc_00426c - text_start) << 4), 2, 0, 0, 0, 0x2760
    cro_patch ((.Lloc_004250 - text_start) << 4), 2, 0, 0, 0, 0x2a20
    cro_patch ((.Lloc_00425c - text_start) << 4), 2, 0, 0, 0, 0x2ce0
    cro_patch ((.Lloc_004264 - text_start) << 4), 2, 0, 0, 0, 0x2fa0
    cro_patch ((control_end - text_start) << 4), 2, 0, 0, 0, 0x3260
    cro_patch ((.Lloc_004270 - text_start) << 4), 2, 0, 0, 0, 0x3520
    cro_patch ((.Lloc_004268 - text_start) << 4), 2, 0, 0, 0, 0x37e0
    cro_patch ((.Lloc_004260 - text_start) << 4), 2, 0, 0, 0, 0x3aa0
    cro_patch ((.Lloc_004258 - text_start) << 4), 2, 0, 0, 0, 0x3d60
    cro_patch ((.Lloc_000924 - text_start) << 4), 2, 0, 0, 0, 0x7d8
    cro_patch ((.Lloc_000928 - text_start) << 4), 2, 0, 0, 0, 0x7bc
    cro_patch ((.Lloc_00092c - text_start) << 4), 2, 0, 0, 0, 0x7dc
    cro_patch ((.Lloc_000930 - text_start) << 4), 2, 0, 0, 0, 0x7fc
    cro_patch ((.Lloc_000934 - text_start) << 4), 2, 0, 0, 0, 0x81c
    cro_patch ((.Lloc_000938 - text_start) << 4), 2, 0, 0, 0, 0x83c
    cro_patch ((.Lloc_000d50 - text_start) << 4), 2, 0, 0, 0, 0xc04
    cro_patch ((.Lloc_000d54 - text_start) << 4), 2, 0, 0, 0, 0xbe8
    cro_patch ((.Lloc_000d58 - text_start) << 4), 2, 0, 0, 0, 0xc08
    cro_patch ((.Lloc_000d5c - text_start) << 4), 2, 0, 0, 0, 0xc28
    cro_patch ((.Lloc_000d60 - text_start) << 4), 2, 0, 0, 0, 0xc48
    cro_patch ((.Lloc_000d64 - text_start) << 4), 2, 0, 0, 0, 0xc68
    cro_patch ((.Lloc_001138 - text_start) << 4), 2, 0, 0, 0, 0xfdc
    cro_patch ((.Lloc_00113c - text_start) << 4), 2, 0, 0, 0, 0x1108
    cro_patch ((.Lloc_001140 - text_start) << 4), 2, 0, 0, 0, 0x1170
    cro_patch ((.Lloc_001144 - text_start) << 4), 2, 0, 0, 0, 0x11bc
    cro_patch ((.Lloc_001148 - text_start) << 4), 2, 0, 0, 0, 0x11b4
    cro_patch ((.Lloc_00114c - text_start) << 4), 2, 0, 0, 0, 0x1318
    cro_patch ((.Lloc_001150 - text_start) << 4), 2, 0, 0, 0, 0x1494
    cro_patch ((.Lloc_001154 - text_start) << 4), 2, 0, 0, 0, 0x14c8
    cro_patch ((.Lloc_001158 - text_start) << 4), 2, 0, 0, 0, 0x1528
    cro_patch ((control_jump_table - text_start) << 4), 2, 0, 0, 0, 0x4048
    cro_patch 0x00040380, 2, 0, 0, 0, 0x4050
    cro_patch 0x000403c0, 2, 0, 0, 0, 0x4058
    cro_patch 0x00040400, 2, 0, 0, 0, 0x4064
    cro_patch 0x00040440, 2, 0, 0, 0, 0x4074
    cro_patch 0x00006dc1, 2, 0, 0, 0, 0x260
    cro_patch 0x00009181, 2, 0, 0, 0, 0x260
    cro_patch 0x00006e41, 2, 0, 0, 0, 0x264
    cro_patch 0x00009201, 2, 0, 0, 0, 0x264
    cro_patch 0x00006e01, 2, 0, 0, 0, 0x268
    cro_patch 0x000091c1, 2, 0, 0, 0, 0x268
    cro_patch 0x00007001, 2, 0, 0, 0, 0x26c
    cro_patch 0x000093c1, 2, 0, 0, 0, 0x26c
    cro_patch 0x00006e81, 2, 0, 0, 0, 0x270
    cro_patch 0x00009241, 2, 0, 0, 0, 0x270
    cro_patch 0x00006c01, 2, 0, 0, 0, 0x274
    cro_patch 0x00008fc1, 2, 0, 0, 0, 0x274
    cro_patch 0x00006741, 2, 0, 0, 0, 0x278
    cro_patch 0x00006781, 2, 0, 0, 0, 0x27c
    cro_patch 0x00006681, 2, 0, 0, 0, 0x280
    cro_patch 0x00006641, 2, 0, 0, 0, 0x2b8
    cro_patch 0x00007301, 2, 0, 0, 0, 0x23a8
    cro_patch 0x000077c1, 2, 0, 0, 0, 0x23a8
    cro_patch 0x00006941, 2, 0, 0, 0, 0x2ec
    cro_patch 0x00006981, 2, 0, 0, 0, 0x30c
    cro_patch 0x00006a01, 2, 0, 0, 0, 0x31c
    cro_patch 0x000069c1, 2, 0, 0, 0, 0x384
    cro_patch 0x00006901, 2, 0, 0, 0, 0x398
    cro_patch 0x000068c1, 2, 0, 0, 0, 0x49c
    cro_patch 0x00006881, 2, 0, 0, 0, 0x4e4
    cro_patch 0x00006f01, 2, 0, 0, 0, 0xd18
    cro_patch 0x00006d01, 2, 0, 0, 0, 0xf38
    cro_patch 0x00006cc1, 2, 0, 0, 0, 0xf48
    cro_patch 0x00007481, 2, 0, 0, 0, 0xf4c
    cro_patch 0x000074c1, 2, 0, 0, 0, 0xf70
    cro_patch 0x00007501, 2, 0, 0, 0, 0xf90
    cro_patch 0x00007401, 2, 0, 0, 0, 0x1578
    cro_patch 0x000071c1, 2, 0, 0, 0, 0x17b4
    cro_patch 0x00007181, 2, 0, 0, 0, 0x17d8
    cro_patch 0x000073c1, 2, 0, 0, 0, 0x1f04
    cro_patch 0x00007881, 2, 0, 0, 0, 0x1f04
    cro_patch 0x00007681, 2, 0, 0, 0, 0x182c
    cro_patch 0x00007641, 2, 0, 0, 0, 0x1e58
    cro_patch 0x00007b41, 2, 0, 0, 0, 0x1878
    cro_patch 0x00007b01, 2, 0, 0, 0, 0x18a4
    cro_patch 0x00007d41, 2, 0, 0, 0, 0x18cc
    cro_patch 0x00007e01, 2, 0, 0, 0, 0x18d4
    cro_patch 0x00007e81, 2, 0, 0, 0, 0x18dc
    cro_patch 0x00007d81, 2, 0, 0, 0, 0x18e4
    cro_patch 0x00007dc1, 2, 0, 0, 0, 0x18ec
    cro_patch 0x00007c41, 2, 0, 0, 0, 0x18f4
    cro_patch 0x00008001, 2, 0, 0, 0, 0x192c
    cro_patch 0x00007c01, 2, 0, 0, 0, 0x1934
    cro_patch 0x000080c1, 2, 0, 0, 0, 0x1980
    cro_patch 0x00008081, 2, 0, 0, 0, 0x1984
    cro_patch 0x000081c1, 2, 0, 0, 0, 0x1ab0
    cro_patch 0x00008181, 2, 0, 0, 0, 0x1b10
    cro_patch 0x000082c1, 2, 0, 0, 0, 0x1d38
    cro_patch 0x00008281, 2, 0, 0, 0, 0x1d48
    cro_patch 0x00008381, 2, 0, 0, 0, 0x1df4
    cro_patch 0x00008401, 2, 0, 0, 0, 0x1e50
    cro_patch 0x000083c1, 2, 0, 0, 0, 0x1e54
    cro_patch 0x000084c1, 2, 0, 0, 0, 0x2088
    cro_patch 0x000088c1, 2, 0, 0, 0, 0x1b68
    cro_patch 0x00008ac1, 2, 0, 0, 0, 0x2090
    cro_patch 0x00008a41, 2, 0, 0, 0, 0x19f8
    cro_patch 0x00008881, 2, 0, 0, 0, 0x20b8
    cro_patch 0x00008841, 2, 0, 0, 0, 0x2110
    cro_patch 0x00008a81, 2, 0, 0, 0, 0x19cc
    cro_patch 0x000085c1, 2, 0, 0, 0, 0x2274
    cro_patch 0x00008581, 2, 0, 0, 0, 0x2304
    cro_patch 0x00008c81, 2, 0, 0, 0, 0x23a0
    cro_patch 0x00008c41, 2, 0, 0, 0, 0x23a4
    cro_patch 0x00008d81, 2, 0, 0, 0, 0x23b0
    cro_patch 0x00008d41, 2, 0, 0, 0, 0x23b4
    cro_patch 0x00008e81, 2, 0, 0, 0, 0x23b8
    cro_patch 0x00008e41, 2, 0, 0, 0, 0x23bc
    cro_patch 0x000092c1, 2, 0, 0, 0, 0x23c0
    cro_patch 0x000090c1, 2, 0, 0, 0, 0x23c4
    cro_patch 0x00009081, 2, 0, 0, 0, 0x23d4
    cro_patch 0x00007941, 2, 0, 0, 0, 0x23d8
    cro_patch 0x00007981, 2, 0, 0, 0, 0x23dc
    cro_patch 0x000079c1, 2, 0, 0, 0, 0x23e0
    cro_patch 0x00007541, 2, 0, 0, 0, 0x23e4
    cro_patch 0x00007a01, 2, 0, 0, 0, 0x23e4
    cro_patch 0x00007581, 2, 0, 0, 0, 0x23e8
    cro_patch 0x00007a41, 2, 0, 0, 0, 0x23e8
    cro_patch 0x00007441, 2, 0, 0, 0, 0x23ec
    cro_patch 0x00007901, 2, 0, 0, 0, 0x23ec
    cro_patch 0x000078c1, 2, 0, 0, 0, 0x23f4
    cro_patch 0x00007381, 2, 0, 0, 0, 0x23fc
    cro_patch 0x00007841, 2, 0, 0, 0, 0x23fc
    cro_patch 0x00007341, 2, 0, 0, 0, 0x2400
    cro_patch 0x00007801, 2, 0, 0, 0, 0x2400
    cro_patch 0x00008981, 2, 0, 0, 0, 0x2404
    cro_patch 0x000089c1, 2, 0, 0, 0, 0x2408
    cro_patch 0x00008a01, 2, 0, 0, 0, 0x240c
    cro_patch 0x00008b41, 2, 0, 0, 0, 0x2410
    cro_patch 0x00008901, 2, 0, 0, 0, 0x2418
    cro_patch 0x00008941, 2, 0, 0, 0, 0x2420
    cro_patch 0x00008b01, 2, 0, 0, 0, 0x2424
    cro_patch 0x00008b81, 2, 0, 0, 0, 0x2428
    cro_patch 0x00007f41, 2, 0, 0, 0, 0x242c
    cro_patch 0x00007e41, 2, 0, 0, 0, 0x2434
    cro_patch 0x00008041, 2, 0, 0, 0, 0x2458
    cro_patch 0x00007f81, 2, 0, 0, 0, 0x2460
    cro_patch 0x00007c81, 2, 0, 0, 0, 0x2468
    cro_patch 0x00007fc1, 2, 0, 0, 0, 0x2470
    cro_patch 0x00007ec1, 2, 0, 0, 0, 0x2478
    cro_patch 0x00007cc1, 2, 0, 0, 0, 0x2480
    cro_patch 0x00007d01, 2, 0, 0, 0, 0x2488
    cro_patch 0x00006a41, 2, 0, 0, 0, 0x2490
    cro_patch 0x00007f01, 2, 0, 0, 0, 0x2498
    cro_patch 0x00006601, 2, 1, 0, 0, 0x0
    cro_patch 0x00006841, 2, 1, 0, 0, 0x8
    cro_patch 0x00006b41, 2, 1, 0, 0, 0x14
    cro_patch 0x00007141, 2, 1, 0, 0, 0x20
    cro_patch 0x00000281, 2, 1, 0, 0, 0x2c
    cro_patch 0x00007601, 2, 1, 0, 0, 0x2c
    cro_patch 0x00007ac1, 2, 1, 0, 0, 0x38
    cro_patch 0x00007bc1, 2, 1, 0, 0, 0x44
    cro_patch 0x00008141, 2, 1, 0, 0, 0x50
    cro_patch 0x00008241, 2, 1, 0, 0, 0x58
    cro_patch 0x00008341, 2, 1, 0, 0, 0x60
    cro_patch 0x00008481, 2, 1, 0, 0, 0x6c
    cro_patch 0x00008541, 2, 1, 0, 0, 0x78
    cro_patch 0x00008c01, 2, 1, 0, 0, 0x84
    cro_patch 0x00008d01, 2, 1, 0, 0, 0x8c
    cro_patch 0x00000941, 2, 1, 0, 0, 0x98
    cro_patch 0x00008e01, 2, 1, 0, 0, 0xa4
    cro_patch 0x00008f01, 2, 1, 0, 0, 0xb0
    cro_patch 0x00000a01, 2, 1, 0, 0, 0xbc
    cro_patch 0x00000ac1, 2, 1, 0, 0, 0xbc
    cro_patch 0x00000681, 2, 1, 0, 0, 0xc4
    cro_patch 0x00000741, 2, 1, 0, 0, 0xcc
    cro_patch 0x000004c1, 2, 1, 0, 0, 0xd4
    cro_patch 0x00000041, 2, 1, 0, 0, 0xdc
    cro_patch 0x000000c1, 2, 1, 0, 0, 0xf6
    cro_patch 0x00000181, 2, 1, 0, 0, 0x13a
    cro_patch 0x00000241, 2, 1, 0, 0, 0x188
    cro_patch 0x00000301, 2, 1, 0, 0, 0x1d3
    cro_patch 0x000003c1, 2, 1, 0, 0, 0x222
    cro_patch 0x00000481, 2, 1, 0, 0, 0x26d
    cro_patch 0x00000541, 2, 1, 0, 0, 0x2bb
    cro_patch 0x000005c1, 2, 1, 0, 0, 0x30a
    cro_patch 0x00000641, 2, 1, 0, 0, 0x35c
    cro_patch 0x00000701, 2, 1, 0, 0, 0x3af
    cro_patch 0x000007c1, 2, 1, 0, 0, 0x403
    cro_patch 0x00000881, 2, 1, 0, 0, 0x45b
    cro_patch 0x00000901, 2, 1, 0, 0, 0x4b4
    cro_patch 0x000009c1, 2, 1, 0, 0, 0x4f1
    cro_patch 0x00000a81, 2, 1, 0, 0, 0x535
    cro_patch 0x00000b41, 2, 1, 0, 0, 0x580
    cro_patch 0x00000c01, 2, 1, 0, 0, 0x5a1
    cro_patch 0x00000c81, 2, 1, 0, 0, 0x5cd
    cro_patch 0x00000d01, 2, 1, 0, 0, 0x5fb
    cro_patch 0x00000d81, 2, 1, 0, 0, 0x62a
    cro_patch ((.Lloc_000434 - text_start) << 4), 2, 1, 0, 0, 0x664
    cro_patch ((.Lloc_000468 - text_start) << 4), 2, 1, 0, 0, 0x664
    cro_patch ((.Lloc_000660 - text_start) << 4), 2, 1, 0, 0, 0x664
    cro_patch ((.Lloc_0006a4 - text_start) << 4), 2, 1, 0, 0, 0x664
    cro_patch ((.Lloc_000618 - text_start) << 4), 2, 1, 0, 0, 0x688
    cro_patch ((.Lloc_00065c - text_start) << 4), 2, 1, 0, 0, 0x688
    cro_patch ((.Lloc_0006a0 - text_start) << 4), 2, 1, 0, 0, 0x688
    cro_patch ((.Lloc_001098 - text_start) << 4), 2, 1, 0, 0, 0x6b8
    cro_patch ((.Lloc_001924 - text_start) << 4), 2, 1, 0, 0, 0x718
    cro_patch ((.Lloc_001954 - text_start) << 4), 2, 1, 0, 0, 0x718
    cro_patch ((.Lloc_001974 - text_start) << 4), 2, 1, 0, 0, 0x718
    cro_patch ((.Lloc_0019a8 - text_start) << 4), 2, 1, 0, 0, 0x764
    cro_patch ((.Lloc_0019f4 - text_start) << 4), 2, 1, 0, 0, 0x7b0
    cro_patch ((.Lloc_001a20 - text_start) << 4), 2, 1, 0, 0, 0x7b0
    cro_patch ((.Lloc_001a48 - text_start) << 4), 2, 1, 0, 0, 0x7b0
    cro_patch ((.Lloc_001afc - text_start) << 4), 2, 1, 0, 0, 0x7c0
    cro_patch ((.Lloc_001c28 - text_start) << 4), 2, 1, 0, 0, 0x818
    cro_patch ((.Lloc_001c8c - text_start) << 4), 2, 1, 0, 0, 0x818
    cro_patch ((.Lloc_001ce4 - text_start) << 4), 2, 1, 0, 0, 0x818
    cro_patch ((.Lloc_001eb4 - text_start) << 4), 2, 1, 0, 0, 0x828
    cro_patch ((.Lloc_001f70 - text_start) << 4), 2, 1, 0, 0, 0x828
    cro_patch ((.Lloc_001fcc - text_start) << 4), 2, 1, 0, 0, 0x838
    cro_patch ((.Lloc_001ae0 - text_start) << 4), 2, 1, 0, 0, 0x84c
    cro_patch ((.Lloc_0023f0 - text_start) << 4), 2, 1, 0, 0, 0x858
    cro_patch ((.Lloc_002480 - text_start) << 4), 2, 1, 0, 0, 0x858
    cro_patch ((.Lloc_002504 - text_start) << 4), 2, 1, 0, 0, 0x858
    cro_patch ((.Lloc_00251c - text_start) << 4), 2, 1, 0, 0, 0x8c4
    cro_patch ((.Lloc_00192c - text_start) << 4), 2, 1, 0, 0, 0x8d4
    cro_patch ((.Lloc_001928 - text_start) << 4), 2, 1, 0, 0, 0x8e4
    cro_patch ((.Lloc_001c2c - text_start) << 4), 2, 1, 0, 0, 0x8f4
    cro_patch ((control_pair_a_start - text_start) << 4), 2, 0, 0, 0, 0x40cc
    cro_patch ((control_pair_a_end - text_start) << 4), 2, 0, 0, 0, 0x40f4
    cro_patch ((control_pair_b_start - text_start) << 4), 2, 1, 0, 0, 0x94c
    cro_patch ((control_pair_b_end - text_start) << 4), 2, 1, 0, 0, 0x94c

@ File offset 0x991c.
data:
internal_patches_end:
data_start:
    .fill 0x28, 1, 0x00
    .word 0x00000177, 0x00000175, 0x00000173, 0x00000171
    .word 0x0000016f, 0x00000179, 0x0000017b, 0x0000017d
    .word 0x0000017f, 0x00000181, 0x00000000, 0x00000000
    .fill 0x38, 1, 0x00

@ File offset 0x99ac.
data_end:
    .fill 0x654, 1, 0xcc

cro_end:
