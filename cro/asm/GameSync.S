#include "layout.inc"
#include "record_macros.inc"
#include "cpp_body.inc"

@ CRO header digests and section descriptors. Locations are file offsets.
    .word 0xabf5f737, 0xb1ac61ee, 0x9529fde1, 0x7524d58c
    .word 0x962d67c2, 0x91fa1053, 0xfc5498f5, 0xdc6b917e
    .word 0xd6453e3d, 0x874a4065, 0x4bcf50ff, 0x3294dca9
    .word 0x1d22ec86, 0xccc76545, 0xfab8b4ed, 0x69034def
    .word 0xa97d7927, 0x7a1b61ee, 0xe162c095, 0x56458899
    .word 0x631ba44c, 0xffe07812, 0x2e017b92, 0x37a66559
    .word 0x152407b7, 0x2646a345, 0xfb1fab5a, 0xb564ff32
    .word 0xdcf8f85b, 0x6ea4561b, 0xd1e33cf3, 0x331db15d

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
    .word 0x00a060, 0x0  @ indexed_exports
    file_range export_strings, export_strings_end  @ export_strings
    record_table export_tree, export_tree_end, 8  @ export_tree
    .word 0x00a074, 0x0  @ import_modules
    record_table import_patches, import_patches_end, 12  @ import_patches
    record_table named_imports, named_imports_end, 8  @ named_imports
    .word 0x00bcd4, 0x0  @ indexed_imports
    .word 0x00bcd4, 0x0  @ anonymous_imports
    file_range import_strings, import_strings_end  @ import_strings
    .word 0x00df7c, 0x0  @ unknown_120
    record_table internal_patches, internal_patches_end, 12  @ internal_patches
    .word 0x00df7c, 0x0  @ unknown_130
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

@ Import _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
@ File offset 0x1a8.
import_veneer_0001a8:
    cro_import_veneer .Lloc_0001ac

@ Import _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
@ File offset 0x1b0.
import_veneer_0001b0:
    cro_import_veneer .Lloc_0001b4

@ Import _ZN9NetAppLib6System22NetApplicationViewBaseC2EPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj (VA 0x00461074 ARM)
@ File offset 0x1b8.
import_veneer_0001b8:
    cro_import_veneer .Lloc_0001bc

@ Import _ZN9NetAppLib6System22NetApplicationViewBase11setupLayoutEjj (VA 0x00460ef4 ARM)
@ File offset 0x1c0.
import_veneer_0001c0:
    cro_import_veneer .Lloc_0001c4

@ Import _ZN3app4util7G2DUtil10StartAnimeEjjbb (VA 0x0030f62c ARM)
@ File offset 0x1c8.
import_veneer_0001c8:
    cro_import_veneer .Lloc_0001cc

@ Import _ZNK3app4util7G2DUtil13GetLayoutWorkEj (VA 0x0048ee3c ARM)
@ File offset 0x1d0.
import_veneer_0001d0:
    cro_import_veneer .Lloc_0001d4

@ Import _ZNK4gfl23lyt5LytWk7GetPaneEj (VA 0x004996f0 ARM)
@ File offset 0x1d8.
import_veneer_0001d8:
    cro_import_veneer .Lloc_0001dc

@ Import _ZN9NetAppLib6System22NetApplicationViewBaseD2Ev (VA 0x004611d8 ARM)
@ File offset 0x1e0.
import_veneer_0001e0:
    cro_import_veneer .Lloc_0001e4

@ Import _ZN4gfl23str6StrBufC1EjPNS_4heap11CtrHeapBaseE (VA 0x00354664 ARM)
@ File offset 0x1e8.
import_veneer_0001e8:
    cro_import_veneer .Lloc_0001ec

@ Import _ZN4gfl23str6StrBufD1Ev (VA 0x00354704 ARM)
@ File offset 0x1f0.
import_veneer_0001f0:
    cro_import_veneer .Lloc_0001f4

@ Import _ZN3App4Tool30CommonMessageWindowManipulator18SetFinishMode_NoneEv (VA 0x00354eb4 ARM)
@ File offset 0x1f8.
import_veneer_0001f8:
    cro_import_veneer .Lloc_0001fc

@ Import _ZN9NetAppLib7Message14MessageUtility9GetStringEjj (VA 0x00461340 ARM)
@ File offset 0x200.
import_veneer_000200:
    cro_import_veneer .Lloc_000204

@ Import _ZN3App4Tool15MessageMenuView11ShowMessageEPKN4gfl23str6StrBufEbbb (VA 0x002e7f38 ARM)
@ File offset 0x208.
import_veneer_000208:
    cro_import_veneer .Lloc_00020c

@ Import _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
@ File offset 0x210.
import_veneer_000210:
    cro_import_veneer .Lloc_000214

@ Import _ZN3App4Tool15MessageMenuView13SetYNListModeEbj (VA 0x002ce0f8 ARM)
@ File offset 0x218.
import_veneer_000218:
    cro_import_veneer .Lloc_00021c

@ Import _ZN9NetAppLib2UI17NetAppMessageMenu23ShowMessageWithListMenuEjjbjjjjjjj (VA 0x00459b50 ARM)
@ File offset 0x220.
import_veneer_000220:
    cro_import_veneer .Lloc_000224

@ Import _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
@ File offset 0x228.
import_veneer_000228:
    cro_import_veneer .Lloc_00022c

@ Import _ZN3app2ui6UIView19RemoveFromSuperViewEv (VA 0x002e76c0 ARM)
@ File offset 0x230.
import_veneer_000230:
    cro_import_veneer .Lloc_000234

@ Import _ZN9NetAppLib2UI16NetAppCursorView4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x00459624 ARM)
@ File offset 0x238.
import_veneer_000238:
    cro_import_veneer .Lloc_00023c

@ Import _ZN9NetAppLib2UI16NetAppCursorView6UpdateEv (VA 0x00459644 ARM)
@ File offset 0x240.
import_veneer_000240:
    cro_import_veneer .Lloc_000244

@ Import _ZN9NetAppLib2UI16NetAppCursorViewC1EPNS_6System19ApplicationWorkBaseE (VA 0x00459674 ARM)
@ File offset 0x248.
import_veneer_000248:
    cro_import_veneer .Lloc_00024c

@ Import _ZN9NetAppLib6System22NetApplicationViewBase17Create2DOneLayoutEPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj (VA 0x00460f50 ARM)
@ File offset 0x250.
import_veneer_000250:
    cro_import_veneer .Lloc_000254

@ Import _ZN9NetAppLib2UI16NetAppCursorView12CreateCursorEijjPKjS3_S3_i (VA 0x0045921c ARM)
@ File offset 0x258.
import_veneer_000258:
    cro_import_veneer .Lloc_00025c

@ Import __aeabi_memcpy4 (VA 0x00108b84 ARM)
@ File offset 0x260.
import_veneer_000260:
    cro_import_veneer .Lloc_000264

@ Import _ZN3app4util7G2DUtil19GetLayoutResourceIDEj (VA 0x00310cec ARM)
@ File offset 0x268.
import_veneer_000268:
    cro_import_veneer .Lloc_00026c

@ Import _ZNK4gfl23lyt5LytWk12GetPartsPaneEj (VA 0x004995f4 ARM)
@ File offset 0x270.
import_veneer_000270:
    cro_import_veneer .Lloc_000274

@ Import _ZNK4gfl23lyt5LytWk15GetBoundingPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499f48 ARM)
@ File offset 0x278.
import_veneer_000278:
    cro_import_veneer .Lloc_00027c

@ Import _ZN3app2ui11UIResponder19CreateButtonManagerEPNS_4util4HeapEPN4gfl23lyt5LytWkEPKNS0_12ButtonInfoExEj (VA 0x002e6c68 ARM)
@ File offset 0x280.
import_veneer_000280:
    cro_import_veneer .Lloc_000284

@ Import _ZN3app2ui11UIResponder16GetButtonManagerEv (VA 0x002e6b20 ARM)
@ File offset 0x288.
import_veneer_000288:
    cro_import_veneer .Lloc_00028c

@ Import _ZN3app4tool13ButtonManager17SetButtonSelectSEEjj (VA 0x002ec3c8 ARM)
@ File offset 0x290.
import_veneer_000290:
    cro_import_veneer .Lloc_000294

@ Import _ZN4gfl23lyt13LytMultiResIDD1Ev (VA 0x0034fed4 ARM)
@ File offset 0x298.
import_veneer_000298:
    cro_import_veneer .Lloc_00029c

@ Import _ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE (VA 0x002e6b98 ARM)
@ File offset 0x2a0.
import_veneer_0002a0:
    cro_import_veneer .Lloc_0002a4

@ Import _ZN9NetAppLib2UI16NetAppCursorView13ReleaseCursorEv (VA 0x00459400 ARM)
@ File offset 0x2a8.
import_veneer_0002a8:
    cro_import_veneer .Lloc_0002ac

@ Import _ZN9NetAppLib2UI16NetAppCursorViewD1Ev (VA 0x00459778 ARM)
@ File offset 0x2b0.
import_veneer_0002b0:
    cro_import_veneer .Lloc_0002b4

@ Import _ZN9NetAppLib6System15NetAppFrameBaseD1Ev (VA 0x0045ed4c ARM)
@ File offset 0x2b8.
import_veneer_0002b8:
    cro_import_veneer .Lloc_0002bc

@ Import _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
@ File offset 0x2c0.
import_veneer_0002c0:
    cro_import_veneer .Lloc_0002c4

@ Import _ZN3app2ui11UIResponder15SetInputEnabledEb (VA 0x002e6b00 ARM)
@ File offset 0x2c8.
import_veneer_0002c8:
    cro_import_veneer .Lloc_0002cc

@ Import _ZN9NetAppLib4Util23NetAppCommonSaveUtility4SaveEb (VA 0x0045d0dc ARM)
@ File offset 0x2d0.
import_veneer_0002d0:
    cro_import_veneer .Lloc_0002d4

@ Import _ZN9NetAppLib8GameSync21GameSyncRequestFacade27AddConfirmPlayStatusRequestEPNS0_41GameSyncConfirmPlayStatusResponseListenerEPNS0_19GETPLAYSTATUS_PARAME (VA 0x004618b8 ARM)
@ File offset 0x2d8.
import_veneer_0002d8:
    cro_import_veneer .Lloc_0002dc

@ Import _ZN8Savedata12GameSyncSave23SetDispedFirstGuideFlagEb (VA 0x0043a2e8 ARM)
@ File offset 0x2e0.
import_veneer_0002e0:
    cro_import_veneer .Lloc_0002e4

@ Import _ZN8Savedata12GameSyncSave16SetIsNoRegistPGLEb (VA 0x0043a2cc ARM)
@ File offset 0x2e8.
import_veneer_0002e8:
    cro_import_veneer .Lloc_0002ec

@ Import _ZN8Savedata12GameSyncSave32CheckLockGameSyncSaveFor5xxErrorEv (VA 0x0043a400 ARM)
@ File offset 0x2f0.
import_veneer_0002f0:
    cro_import_veneer .Lloc_0002f4

@ Import _ZN9NetAppLib8GameSync21GameSyncRequestFacade24AddCreateSaveDataRequestEPNS0_38GameSyncCreateSaveDataResponseListenerEPNS0_14GAMESYNC_PARAME (VA 0x00461830 ARM)
@ File offset 0x2f8.
import_veneer_0002f8:
    cro_import_veneer .Lloc_0002fc

@ Import _ZNK8Savedata12GameSyncSave25GetIsCreateGameSyncSaveIDEv (VA 0x004a6cb4 ARM)
@ File offset 0x300.
import_veneer_000300:
    cro_import_veneer .Lloc_000304

@ Import _ZN9NetAppLib8GameSync21GameSyncRequestFacade22AddSaveDataSyncRequestEPNS0_36GameSyncSaveDataSyncResponseListenerEPNS0_14GAMESYNC_PARAME (VA 0x004617a4 ARM)
@ File offset 0x308.
import_veneer_000308:
    cro_import_veneer .Lloc_00030c

@ Import _ZN9NetAppLib4Util23NetAppCommonSaveUtilityC1Ev (VA 0x0045d368 ARM)
@ File offset 0x310.
import_veneer_000310:
    cro_import_veneer .Lloc_000314

@ Import _ZN9NetAppLib4Util23NetAppCommonSaveUtilityD1Ev (VA 0x0045d3a4 ARM)
@ File offset 0x318.
import_veneer_000318:
    cro_import_veneer .Lloc_00031c

@ Import _ZN3app4tool18InfoWindowBookType14SetTextContentEjPKN4gfl23str6StrBufES6_ (VA 0x002f7858 ARM)
@ File offset 0x320.
import_veneer_000320:
    cro_import_veneer .Lloc_000324

@ Import _ZN3app4tool18InfoWindowBookTypeC1EPNS_4util4HeapE (VA 0x002f8990 ARM)
@ File offset 0x328.
import_veneer_000328:
    cro_import_veneer .Lloc_00032c

@ Import _ZN3app4tool18InfoWindowBookType10SyncCreateEPNS_4util4HeapEPNS2_19AppRenderingManagerEjPNS0_21InfoWindowDataManagerE (VA 0x002ee994 ARM)
@ File offset 0x330.
import_veneer_000330:
    cro_import_veneer .Lloc_000334

@ Import _ZN3app4tool18InfoWindowBookType13ResetContentsEjb (VA 0x002f765c ARM)
@ File offset 0x338.
import_veneer_000338:
    cro_import_veneer .Lloc_00033c

@ Import _ZN3app4tool18InfoWindowBookType9StartOpenEPNS0_26InfoWindowBookTypeListenerERKN4gfl24math7Vector3ENS1_8OpenTypeE (VA 0x002f8874 ARM)
@ File offset 0x340.
import_veneer_000340:
    cro_import_veneer .Lloc_000344

@ Import _ZN9NetAppLib6System19ApplicationWorkBaseC1Ejj (VA 0x0045f5c4 ARM)
@ File offset 0x348.
import_veneer_000348:
    cro_import_veneer .Lloc_00034c

@ Import _ZN9NetAppLib6System19ApplicationWorkBaseD1Ev (VA 0x0045f6d4 ARM)
@ File offset 0x350.
import_veneer_000350:
    cro_import_veneer .Lloc_000354

@ Import __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
@ File offset 0x358.
import_veneer_000358:
    cro_import_veneer .Lloc_00035c

@ Import _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
@ File offset 0x360.
import_veneer_000360:
    cro_import_veneer .Lloc_000364

@ Import _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
@ File offset 0x368.
import_veneer_000368:
    cro_import_veneer .Lloc_00036c

@ Import _ZN9NetAppLib6System22NetApplicationViewBaseC2EPN3app4util4HeapE (VA 0x00461030 ARM)
@ File offset 0x370.
import_veneer_000370:
    cro_import_veneer .Lloc_000374

@ Import _ZN3app2ui6UIView8SetModalEb (VA 0x002e7fb0 ARM)
@ File offset 0x378.
import_veneer_000378:
    cro_import_veneer .Lloc_00037c

@ Import _ZN9NetAppLib6System15ResourceManager17GetResourceBufferEi (VA 0x0045ef60 ARM)
@ File offset 0x380.
import_veneer_000380:
    cro_import_veneer .Lloc_000384

@ Import _ZN9NetAppLib7Message14MessageUtility14LoadFromMemoryEjPKv (VA 0x00461208 ARM)
@ File offset 0x388.
import_veneer_000388:
    cro_import_veneer .Lloc_00038c

@ Import _ZN9NetAppLib6System15ResourceManager14AddLoadRequestEijjbbN4gfl22fs10ToolDefine11ArcLangType3TagE (VA 0x0045ed6c ARM)
@ File offset 0x390.
import_veneer_000390:
    cro_import_veneer .Lloc_000394

@ Import _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
@ File offset 0x398.
import_veneer_000398:
    cro_import_veneer .Lloc_00039c

@ Import _ZN9NetAppLib6System21ApplicationSystemBase5BuildEPNS0_25IApplicationSystemBuilderE (VA 0x00460278 ARM)
@ File offset 0x3a0.
import_veneer_0003a0:
    cro_import_veneer .Lloc_0003a4

@ Import _ZN9NetAppLib6System21ApplicationSystemBaseC1Ev (VA 0x00460e08 ARM)
@ File offset 0x3a8.
import_veneer_0003a8:
    cro_import_veneer .Lloc_0003ac

@ Import _ZN9NetAppLib6System21ApplicationSystemBaseD1Ev (VA 0x00460eb8 ARM)
@ File offset 0x3b0.
import_veneer_0003b0:
    cro_import_veneer .Lloc_0003b4

@ Import _ZN9NetAppLib6System15NetAppFrameBaseC1EPNS0_19ApplicationWorkBaseE (VA 0x0045ece0 ARM)
@ File offset 0x3b8.
import_veneer_0003b8:
    cro_import_veneer .Lloc_0003bc

@ Import _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499e3c ARM)
@ File offset 0x3c0.
import_veneer_0003c0:
    cro_import_veneer .Lloc_0003c4

@ Import _ZN3app4util7G2DUtil26SetTextBoxPaneStringExpandEPN2nw3lyt7TextBoxEj (VA 0x00311340 ARM)
@ File offset 0x3c8.
import_veneer_0003c8:
    cro_import_veneer .Lloc_0003cc

@ Import _ZNK4gfl23lyt5LytWk14GetPicturePaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499d30 ARM)
@ File offset 0x3d0.
import_veneer_0003d0:
    cro_import_veneer .Lloc_0003d4

@ Import _ZN3app4tool20AppCommonGrpIconData27ReplacePaneTextureByNewIconEPN2nw3lyt7PictureE (VA 0x002fa984 ARM)
@ File offset 0x3d8.
import_veneer_0003d8:
    cro_import_veneer .Lloc_0003dc

@ Import _ZNK4gfl23lyt5LytWk14GetPicturePaneEj (VA 0x00499634 ARM)
@ File offset 0x3e0.
import_veneer_0003e0:
    cro_import_veneer .Lloc_0003e4

@ Import _ZN3app2ui6UIView12GetSuperViewEv (VA 0x002e74c4 ARM)
@ File offset 0x3e8.
import_veneer_0003e8:
    cro_import_veneer .Lloc_0003ec

@ Import _ZNK8Savedata12GameSyncSave11IsSignedPGLEv (VA 0x004a6ca4 ARM)
@ File offset 0x3f0.
import_veneer_0003f0:
    cro_import_veneer .Lloc_0003f4

@ Import _ZNK8Savedata15MysteryGiftSave11GetGiftDataEj (VA 0x004a6f14 ARM)
@ File offset 0x3f8.
import_veneer_0003f8:
    cro_import_veneer .Lloc_0003fc

@ Import _ZNK8Savedata8MyStatus14GetNexUniqueIDEv (VA 0x004a8518 ARM)
@ File offset 0x400.
import_veneer_000400:
    cro_import_veneer .Lloc_000404

@ Import _ZN6NetApp4Util14ConvertUtility8U64ToStrEyPN4gfl23str6StrBufEb (VA 0x003cff50 ARM)
@ File offset 0x408.
import_veneer_000408:
    cro_import_veneer .Lloc_00040c

@ Import _ZNK4gfl23str6StrBuf6GetPtrEv (VA 0x0049a7ac ARM)
@ File offset 0x410.
import_veneer_000410:
    cro_import_veneer .Lloc_000414

@ Import _ZN3app4util7G2DUtil20SetTextBoxPaneStringEjjj (VA 0x00311148 ARM)
@ File offset 0x418.
import_veneer_000418:
    cro_import_veneer .Lloc_00041c

@ Import _ZN3app4util7G2DUtil20SetTextBoxPaneStringEjjPKw (VA 0x003110b8 ARM)
@ File offset 0x420.
import_veneer_000420:
    cro_import_veneer .Lloc_000424

@ Import _ZN3app4util7G2DUtil17SetRegisterNumberEjjjN5print14NumberDispTypeENS2_14NumberCodeTypeE (VA 0x00310988 ARM)
@ File offset 0x428.
import_veneer_000428:
    cro_import_veneer .Lloc_00042c

@ Import _ZN3app4util7G2DUtil26SetTextBoxPaneStringExpandEjjj (VA 0x00311380 ARM)
@ File offset 0x430.
import_veneer_000430:
    cro_import_veneer .Lloc_000434

@ Import _ZN9NetAppLib6System15NetAppFrameBase9exitFrameEi (VA 0x0045ecb8 ARM)
@ File offset 0x438.
import_veneer_000438:
    cro_import_veneer .Lloc_00043c

@ Import __cxa_guard_acquire (VA 0x00302988 Thumb)
@ File offset 0x440.
import_veneer_000440:
    cro_import_veneer .Lloc_000444

@ Import __cxa_guard_release (VA 0x00103e60 Thumb)
@ File offset 0x448.
import_veneer_000448:
    cro_import_veneer .Lloc_00044c

@ Import _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
@ File offset 0x450.
import_veneer_000450:
    cro_import_veneer .Lloc_000454

@ File offset 0x458.
.type sub_000458, %function
sub_000458:
#ifdef CRO_USE_CPP
    cpp_body game_sync_return_constant, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x460.
.type sub_000460, %function
sub_000460:
#ifdef CRO_USE_CPP
    cpp_body game_sync_return_1_at_000460, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x468.
.type sub_000468, %function
sub_000468:
#ifdef CRO_USE_CPP
    cpp_body game_sync_return_1_at_000460, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x470.
.type sub_000470, %function
sub_000470:
#ifdef CRO_USE_CPP
    cpp_body game_sync_empty_callback_at_000470, 4
#else
    bx lr
#endif

@ File offset 0x474.
.type sub_000474, %function
sub_000474:
#ifdef CRO_USE_CPP
    cpp_body game_sync_empty_callback_at_000470, 4
#else
    bx lr
#endif

@ File offset 0x478.
.type sub_000478, %function
sub_000478:
#ifdef CRO_USE_CPP
    cpp_body game_sync_empty_callback_at_000470, 4
#else
    bx lr
#endif

@ File offset 0x47c.
.type sub_00047c, %function
sub_00047c:
#ifdef CRO_USE_CPP
    cpp_body game_sync_empty_callback_at_000470, 4
#else
    bx lr
#endif

@ File offset 0x480.
.type sub_000480, %function
sub_000480:
#ifdef CRO_USE_CPP
    cpp_body game_sync_empty_callback_at_000470, 4
#else
    bx lr
#endif

@ File offset 0x484.
.type sub_000484, %function
sub_000484:
#ifdef CRO_USE_CPP
    cpp_body game_sync_empty_callback_at_000470, 4
#else
    bx lr
#endif

@ File offset 0x488.
.type sub_000488, %function
sub_000488:
#ifdef CRO_USE_CPP
    cpp_body game_sync_empty_callback_at_000470, 4
#else
    bx lr
#endif

@ File offset 0x48c.
.type sub_00048c, %function
sub_00048c:
#ifdef CRO_USE_CPP
    cpp_body game_sync_empty_callback_at_000470, 4
#else
    bx lr
#endif

@ File offset 0x490.
.type sub_000490, %function
sub_000490:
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

@ File offset 0x4c0.
.type sub_0004c0, %function
sub_0004c0:
#ifdef CRO_USE_CPP
    cpp_body game_sync_empty_callback_at_000470, 4
#else
    bx lr
#endif

@ File offset 0x4c4.
.type sub_0004c4, %function
sub_0004c4:
#ifdef CRO_USE_CPP
    cpp_body game_sync_empty_callback_at_000470, 4
#else
    bx lr
#endif

@ File offset 0x4c8.
.type sub_0004c8, %function
sub_0004c8:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_0004fc
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_0004f0
    bl import_veneer_000180
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x4f0.
.Lloc_0004f0:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x4fc.
.Lloc_0004fc:
    .fill 0x4, 1, 0x00

@ File offset 0x500.
.type sub_000500, %function
sub_000500:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #20]
    ldr r1, .Lloc_000530
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_000528
    bl import_veneer_000180
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x528.
.Lloc_000528:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x530.
.Lloc_000530:
    .fill 0x4, 1, 0x00

@ File offset 0x534.
.type sub_000534, %function
sub_000534:
#ifdef CRO_USE_CPP
    cpp_body game_sync_indirect_dispatch_value_at_000534, 0x20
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

@ File offset 0x554.
.type sub_000554, %function
sub_000554:
#ifdef CRO_USE_CPP
    cpp_body game_sync_indirect_dispatch_value_at_000554, 0x10
#else
    ldr r0, [r0, #40]
    ldr r1, [r0]
    ldr r1, [r1, #20]
    bx r1
#endif

@ File offset 0x564.
.type sub_000564, %function
sub_000564:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #40]
    mov r5, #0
    ldr r1, [r0]
    ldr r1, [r1, #28]
    blx r1
    cmp r0, #0
    bne .Lloc_0005c4
    ldr r0, [r4, #40]
    cmp r0, #0
    beq .Lloc_0005a4
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #40]

@ File offset 0x5a4.
.Lloc_0005a4:
    ldr r0, [r4, #36]
    cmp r0, #0
    beq .Lloc_0005c0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #36]

@ File offset 0x5c0.
.Lloc_0005c0:
    mov r5, #1

@ File offset 0x5c4.
.Lloc_0005c4:
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0x5cc.
.type sub_0005cc, %function
sub_0005cc:
#ifdef CRO_USE_CPP
    cpp_body game_sync_indirect_dispatch_value_at_0005cc, 0x14
#else
    ldr r0, [r0, #40]
    mov r1, r2
    ldr r3, [r0]
    ldr r3, [r3, #24]
    bx r3
#endif

@ File offset 0x5e0.
.type sub_0005e0, %function
sub_0005e0:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    sub sp, sp, #16
    mov r5, #0
    cmp r0, #0
    beq .Lloc_000608
    cmp r0, #1
    bne .Lloc_000698
    b .Lloc_000680

@ File offset 0x608.
.Lloc_000608:
    mov r0, #5
    bl import_veneer_000190
    mov r1, r0
    mov r0, #72
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    blne sub_0025dc
    str r0, [r4, #36]
    ldr r6, [r0, #8]
    mov r1, r0
    mov r0, sp
    bl sub_0027a0
    ldr r1, [r6, #8]
    mov r0, #96
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    blne sub_002f18
    str r0, [r4, #40]
    ldr r1, [r4, #36]
    mov r2, sp
    bl sub_002e98
    mov r0, #1
    str r0, [r4, #4]
    mov r0, sp
    mov r0, r0
    nop {0}
    nop {0}
    b .Lloc_000698

@ File offset 0x680.
.Lloc_000680:
    ldr r0, [r4, #40]
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    cmp r0, #0
    moveq r5, #1

@ File offset 0x698.
.Lloc_000698:
    add sp, sp, #16
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0x6a4.
.type sub_0006a4, %function
sub_0006a4:
    push {r4, lr}
    mov r4, r1
    bl import_veneer_0001a0
    ldr r2, .Lloc_0006d0
    mov r1, #0
    str r2, [r0]
    ldr r2, [r4]
    str r1, [r0, #36]
    str r2, [r0, #32]
    str r1, [r0, #40]
    pop {r4, pc}

@ File offset 0x6d0.
.Lloc_0006d0:
    .fill 0x4, 1, 0x00

@ File offset 0x6d4.
.type sub_0006d4, %function
sub_0006d4:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_000708
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_0006fc
    bl import_veneer_000180
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x6fc.
.Lloc_0006fc:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x708.
.Lloc_000708:
    .fill 0x4, 1, 0x00

@ File offset 0x70c.
.type sub_00070c, %function
sub_00070c:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_00073c
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_000734
    bl import_veneer_000180
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x734.
.Lloc_000734:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x73c.
.Lloc_00073c:
    .fill 0x4, 1, 0x00

@ File offset 0x740.
.type sub_000740, %function
sub_000740:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    bl import_veneer_0001a8
    ldr r1, [r4, #160]
    mov r3, #0
    mov r2, #128
    ldr r1, [r1, #44]
    strd r2, [sp]
    mov r2, r5
    bl import_veneer_0001b0
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x778.
.type sub_000778, %function
sub_000778:
    push {r4, r5, r6, lr}
    sub sp, sp, #16
    mov r5, r1
    ldr r1, [r1, #48]
    mov r6, #1
    mov r3, #52
    add r4, sp, #8
    stm sp, {r3, r6}
    mov r2, #27
    stm r4, {r1, r2}
    mov r3, #62
    mov r2, #0
    mov r1, r5
    bl import_veneer_0001b8
    ldr r1, .Lloc_000818
    mov r4, r0
    mov r2, #2
    str r1, [r0]
    mov r1, #0
    str r5, [r0, #160]
    bl import_veneer_0001c0
    mov r0, r4
    bl import_veneer_0001a8
    mov r3, #1
    mov r2, #51
    mov r1, #0
    str r6, [sp]
    bl import_veneer_0001c8
    mov r0, r4
    bl import_veneer_0001a8
    mov r1, #0
    bl import_veneer_0001d0
    mov r1, #186
    bl import_veneer_0001d8
    ldrb r1, [r0, #68]
    and r1, r1, #254
    strb r1, [r0, #68]
    add sp, sp, #16
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x818.
.Lloc_000818:
    .fill 0x4, 1, 0x00

@ File offset 0x81c.
.type sub_00081c, %function
sub_00081c:
#ifdef CRO_USE_CPP
    cpp_body game_sync_release_result_at_00081c, 0x10
#else
    push {r4, lr}
    bl import_veneer_0001e0
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x82c.
.type sub_00082c, %function
sub_00082c:
#ifdef CRO_USE_CPP
    cpp_body game_sync_forward_at_00082c, 0x4
#else
    b import_veneer_0001e0
#endif

@ File offset 0x830.
.type sub_000830, %function
sub_000830:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    bl import_veneer_0001a8
    ldr r1, [r4, #160]
    mov r3, #0
    mov r2, #128
    ldr r1, [r1, #44]
    strd r2, [sp]
    mov r2, r5
    bl import_veneer_0001b0
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x868.
.type sub_000868, %function
sub_000868:
    push {r4, r5, r6, lr}
    sub sp, sp, #16
    ldr r3, [r1, #48]
    mov r5, r1
    mov r2, #0
    mov ip, #27
    mov r1, #4
    stm sp, {r1, r2, r3, ip}
    mov r3, #58
    mov r1, r5
    bl import_veneer_0001b8
    ldr r1, .Lloc_000920
    mov r2, #0
    mov r4, r0
    str r1, [r0]
    mov r1, r2
    str r5, [r0, #160]
    bl import_veneer_0001c0
    mov r0, r4
    bl import_veneer_0001a8
    mov r1, #1
    mov r3, r1
    str r1, [sp]
    mov r2, #3
    mov r1, #0
    bl import_veneer_0001c8
    mov r0, r4
    bl import_veneer_0001a8
    mov r1, #0
    bl import_veneer_0001d0
    mov r6, r0
    mov r1, #168
    bl import_veneer_0001d8
    mov r5, r0
    mov r1, #169
    mov r0, r6
    bl import_veneer_0001d8
    ldrb r1, [r5, #68]
    and r1, r1, #254
    strb r1, [r5, #68]
    ldrb r1, [r0, #68]
    and r1, r1, #254
    strb r1, [r0, #68]
    add sp, sp, #16
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x920.
.Lloc_000920:
    .fill 0x4, 1, 0x00

@ File offset 0x924.
.type sub_000924, %function
sub_000924:
#ifdef CRO_USE_CPP
    cpp_body game_sync_release_result_at_000924, 0x10
#else
    push {r4, lr}
    bl import_veneer_0001e0
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x934.
.type sub_000934, %function
sub_000934:
#ifdef CRO_USE_CPP
    cpp_body game_sync_forward_at_000934, 0x4
#else
    b import_veneer_0001e0
#endif

@ File offset 0x938.
.type sub_000938, %function
sub_000938:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    bl import_veneer_0001a8
    ldr r1, [r4, #160]
    mov r3, #0
    mov r2, #128
    ldr r1, [r1, #44]
    strd r2, [sp]
    mov r2, r5
    bl import_veneer_0001b0
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x970.
.type sub_000970, %function
sub_000970:
    push {r4, r5, lr}
    sub sp, sp, #20
    mov r4, r1
    ldr r1, [r1, #48]
    mov r3, #0
    mov r5, #1
    add ip, sp, #8
    str r3, [sp, #4]
    mov r2, #27
    str r5, [sp]
    stm ip, {r1, r2}
    mov r3, #57
    mov r2, #0
    mov r1, r4
    bl import_veneer_0001b8
    ldr r1, .Lloc_0009f8
    str r1, [r0]
    str r4, [r0, #160]
    ldr r1, [r4, #8]
    add r0, r0, #164
    ldr r2, [r1, #8]
    mov r1, #64
    bl import_veneer_0001e8
    sub r4, r0, #164
    mov r0, r4
    bl import_veneer_0001a8
    mov r2, #0
    mov r3, #1
    mov r1, r2
    str r5, [sp]
    bl import_veneer_0001c8
    add sp, sp, #20
    mov r0, r4
    pop {r4, r5, pc}

@ File offset 0x9f8.
.Lloc_0009f8:
    .fill 0x4, 1, 0x00

@ File offset 0x9fc.
.type sub_0009fc, %function
sub_0009fc:
#ifdef CRO_USE_CPP
    cpp_body game_sync_call_sequence_at_0009fc_uint32, 0x24
    .set .Lloc_000a1c, sub_0009fc + 0x20
#else
    ldr r1, .Lloc_000a1c
    push {r4, lr}
    str r1, [r0], #164
    bl import_veneer_0001f0
    sub r0, r0, #164
    bl import_veneer_0001e0
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0xa1c.
.Lloc_000a1c:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0xa20.
.type sub_000a20, %function
sub_000a20:
#ifdef CRO_USE_CPP
    cpp_body game_sync_call_and_return_at_000a20_uint32, 0x20
    .set .Lloc_000a3c, sub_000a20 + 0x1c
#else
    ldr r1, .Lloc_000a3c
    push {r4, lr}
    str r1, [r0], #164
    bl import_veneer_0001f0
    pop {r4, lr}
    sub r0, r0, #164
    b import_veneer_0001e0

@ File offset 0xa3c.
.Lloc_000a3c:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0xa40.
.type sub_000a40, %function
sub_000a40:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    bl import_veneer_0001a8
    ldr r1, [r4, #160]
    mov r3, #0
    mov r2, #128
    ldr r1, [r1, #44]
    strd r2, [sp]
    mov r2, r5
    bl import_veneer_0001b0
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0xa78.
.type sub_000a78, %function
sub_000a78:
    push {r4, r5, lr}
    sub sp, sp, #20
    ldr r3, [r1, #48]
    mov r5, r1
    mov ip, #27
    mov r2, #0
    mov r1, #4
    stm sp, {r1, r2, r3, ip}
    mov r3, #58
    mov r1, r5
    bl import_veneer_0001b8
    ldr r1, .Lloc_000af8
    mov r4, r0
    str r1, [r0]
    str r5, [r0, #160]
    bl import_veneer_0001a8
    mov r5, #1
    mov r3, r5
    mov r2, #3
    mov r1, #0
    str r5, [sp]
    bl import_veneer_0001c8
    mov r0, r4
    bl import_veneer_0001a8
    mov r3, #1
    mov r2, r3
    mov r1, #0
    str r5, [sp]
    bl import_veneer_0001c8
    add sp, sp, #20
    mov r0, r4
    pop {r4, r5, pc}

@ File offset 0xaf8.
.Lloc_000af8:
    .fill 0x4, 1, 0x00

@ File offset 0xafc.
.type sub_000afc, %function
sub_000afc:
#ifdef CRO_USE_CPP
    cpp_body game_sync_release_result_at_000afc, 0x10
#else
    push {r4, lr}
    bl import_veneer_0001e0
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0xb0c.
.type sub_000b0c, %function
sub_000b0c:
#ifdef CRO_USE_CPP
    cpp_body game_sync_forward_at_000b0c, 0x4
#else
    b import_veneer_0001e0
#endif

@ File offset 0xb10.
.type sub_000b10, %function
sub_000b10:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    bl import_veneer_0001a8
    ldr r1, [r4, #160]
    mov r3, #0
    mov r2, #128
    ldr r1, [r1, #44]
    strd r2, [sp]
    mov r2, r5
    bl import_veneer_0001b0
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0xb48.
.type sub_000b48, %function
sub_000b48:
    push {r4, r5, lr}
    sub sp, sp, #20
    ldr r3, [r1, #48]
    mov r5, r1
    mov ip, #27
    mov r2, #0
    mov r1, #4
    stm sp, {r1, r2, r3, ip}
    mov r3, #58
    mov r1, r5
    bl import_veneer_0001b8
    ldr r1, .Lloc_000bc8
    mov r4, r0
    str r1, [r0]
    str r5, [r0, #160]
    bl import_veneer_0001a8
    mov r5, #1
    mov r3, r5
    mov r2, #3
    mov r1, #0
    str r5, [sp]
    bl import_veneer_0001c8
    mov r0, r4
    bl import_veneer_0001a8
    mov r2, #0
    mov r3, #1
    mov r1, r2
    str r5, [sp]
    bl import_veneer_0001c8
    add sp, sp, #20
    mov r0, r4
    pop {r4, r5, pc}

@ File offset 0xbc8.
.Lloc_000bc8:
    .fill 0x4, 1, 0x00

@ File offset 0xbcc.
.type sub_000bcc, %function
sub_000bcc:
#ifdef CRO_USE_CPP
    cpp_body game_sync_release_result_at_000bcc, 0x10
#else
    push {r4, lr}
    bl import_veneer_0001e0
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0xbdc.
.type sub_000bdc, %function
sub_000bdc:
#ifdef CRO_USE_CPP
    cpp_body game_sync_forward_at_000bdc, 0x4
#else
    b import_veneer_0001e0
#endif

@ File offset 0xbe0.
.type sub_000be0, %function
sub_000be0:
    push {r3, r4, r5, r6, r7, lr}
    mov r4, r0
    mov r7, #0
    ldr r0, [r0, #172]
    mov r5, r1
    mov r6, r2
    strb r7, [r0, #166]
    ldr r0, [r0, #148]
    add r0, r0, #140
    bl import_veneer_0001f8
    ldr r0, [r4, #164]
    mov r2, r5
    mov r1, #27
    ldr r0, [r0, #48]
    bl import_veneer_000200
    str r7, [sp]
    ldr ip, [r4, #172]
    mov r1, r0
    mov r3, r6
    mov r2, r7
    mov r0, ip
    bl import_veneer_000208
    str r5, [r4, #176]
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0xc40.
.type sub_000c40, %function
sub_000c40:
    push {r4, r5, r6, lr}
    cmp r1, #0
    vpush {d8}
    beq .Lloc_000ca0
    cmp r1, #3
    beq .Lloc_000cd0
    cmp r1, #4
    bne .Lloc_000cc8
    ldr r4, [r0, #168]
    cmp r4, #0
    beq .Lloc_000cc8
    vldr s16, [r0, #176]
    ldr r0, [r4, #4]
    mov r5, #2
    cmn r0, #1
    beq .Lloc_000cc0

@ File offset 0xc80.
.Lloc_000c80:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000210
    nop {0}
    nop {0}
    b .Lloc_000cc0

@ File offset 0xca0.
.Lloc_000ca0:
    ldr r4, [r0, #168]
    cmp r4, #0
    beq .Lloc_000cc8
    vldr s16, [r0, #176]
    ldr r0, [r4, #4]
    mov r5, #0
    cmn r0, #1
    bne .Lloc_000c80

@ File offset 0xcc0.
.Lloc_000cc0:
    str r5, [r4, #4]
    vstr s16, [r4, #8]

@ File offset 0xcc8.
.Lloc_000cc8:
    vpop {d8}
    pop {r4, r5, r6, pc}

@ File offset 0xcd0.
.Lloc_000cd0:
    ldr r4, [r0, #168]
    cmp r4, #0
    beq .Lloc_000cc8
    vldr s16, [r0, #176]
    ldr r0, [r4, #4]
    mov r5, #1
    cmn r0, #1
    beq .Lloc_000cc0
    b .Lloc_000c80

@ File offset 0xcf4.
.type sub_000cf4, %function
sub_000cf4:
    push {r4, r5, lr}
    mov r4, r0
    mov r5, r1
    mov r2, #1
    ldr r0, [r0, #172]
    sub sp, sp, #28
    mov r1, r2
    bl import_veneer_000218
    mvn r0, #0
    mov r1, #7
    mov r2, #6
    mov r3, #27
    str r0, [sp, #20]
    str r0, [sp, #24]
    str r1, [sp, #8]
    str r2, [sp, #4]
    str r3, [sp]
    str r0, [sp, #12]
    str r0, [sp, #16]
    ldr r0, [r4, #172]
    mov r3, #0
    mov r2, r5
    mov r1, #27
    bl import_veneer_000220
    str r5, [r4, #176]
    add sp, sp, #28
    pop {r4, r5, pc}

@ File offset 0xd60.
.type sub_000d60, %function
sub_000d60:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    bl import_veneer_0001a8
    ldr r1, [r4, #164]
    mov r3, #0
    mov r2, #128
    ldr r1, [r1, #44]
    strd r2, [sp]
    mov r2, r5
    bl import_veneer_0001b0
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0xd98.
.type sub_000d98, %function
sub_000d98:
    push {r4, r5, r6, r7, lr}
    sub sp, sp, #20
    mov r5, r1
    ldr r1, [r1, #48]
    mov r7, #1
    mov r3, #52
    mov r6, r2
    add r4, sp, #8
    stm sp, {r3, r7}
    mov r2, #27
    stm r4, {r1, r2}
    mov r3, #62
    mov r2, #0
    mov r1, r5
    bl import_veneer_0001b8
    ldr r3, .Lloc_000ea8
    mvn r2, #0
    str r2, [r0, #176]
    str r3, [r0]
    add ip, r3, #100
    add lr, r0, #168
    str r5, [r0, #164]
    mov r1, #0
    str ip, [r0, #160]
    mov r4, r0
    mov r2, #2
    stm lr, {r1, r6}
    bl import_veneer_0001c0
    mov r0, r4
    bl import_veneer_0001a8
    mov r3, #1
    mov r2, #51
    mov r1, #0
    str r7, [sp]
    bl import_veneer_0001c8
    mov r0, r4
    bl import_veneer_0001a8
    mov r1, #0
    bl import_veneer_0001d0
    mov r7, r0
    mov r1, #186
    bl import_veneer_0001d8
    mov r5, r0
    mov r1, #198
    mov r0, r7
    bl import_veneer_0001d8
    mov r6, r0
    mov r1, #197
    mov r0, r7
    bl import_veneer_0001d8
    ldrb r1, [r5, #68]
    and r1, r1, #254
    strb r1, [r5, #68]
    ldrb r1, [r6, #68]
    and r1, r1, #254
    strb r1, [r6, #68]
    ldrb r1, [r0, #68]
    and r1, r1, #254
    strb r1, [r0, #68]
    ldr r0, [r4, #172]
    add r1, r4, #160
    str r1, [r0, #144]
    ldr r1, [r4, #172]
    mov r0, r4
    bl import_veneer_000228
    add sp, sp, #20
    mov r0, r4
    pop {r4, r5, r6, r7, pc}

@ File offset 0xea8.
.Lloc_000ea8:
    .fill 0x4, 1, 0x00

@ File offset 0xeac.
.type sub_000eac, %function
sub_000eac:
    ldr r1, .Lloc_000ee8
    push {r4, lr}
    mov r4, r0
    add r2, r1, #100
    str r1, [r0]
    str r2, [r0, #160]
    ldr r0, [r0, #172]
    bl import_veneer_000230
    ldr r0, [r4, #172]
    mov r1, #0
    str r1, [r0, #144]
    mov r0, r4
    bl import_veneer_0001e0
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0xee8.
.Lloc_000ee8:
    .fill 0x4, 1, 0x00

@ File offset 0xeec.
.type sub_000eec, %function
sub_000eec:
    push {r4, lr}
    mov r4, r0
    ldr r0, .Lloc_000f24
    add r1, r0, #100
    str r0, [r4]
    str r1, [r4, #160]
    ldr r0, [r4, #172]
    bl import_veneer_000230
    ldr r0, [r4, #172]
    mov r1, #0
    str r1, [r0, #144]
    mov r0, r4
    pop {r4, lr}
    b import_veneer_0001e0

@ File offset 0xf24.
.Lloc_000f24:
    .fill 0x4, 1, 0x00

@ File offset 0xf28.
.type sub_000f28, %function
sub_000f28:
    push {r4, r5, r6, lr}
    cmp r1, #0
    mov r2, #1
    vpush {d8}
    beq .Lloc_000f50
    cmp r1, #1
    beq .Lloc_000f90
    cmp r1, #2
    bne .Lloc_00100c
    b .Lloc_000fc4

@ File offset 0xf50.
.Lloc_000f50:
    ldr r4, [r0, #324]
    cmp r4, #0
    beq .Lloc_001008
    vldr s16, [r0, #328]
    ldr r0, [r4, #4]
    mov r5, #0
    cmn r0, #1
    beq .Lloc_000f84
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000210

@ File offset 0xf84.
.Lloc_000f84:
    str r5, [r4, #4]
    vstr s16, [r4, #8]
    b .Lloc_001008

@ File offset 0xf90.
.Lloc_000f90:
    ldr r4, [r0, #324]
    cmp r4, #0
    beq .Lloc_001008
    add r0, r0, #328
    mov r5, #1
    vldmia r0, {s16-s17}
    ldr r0, [r4, #4]
    cmn r0, #1
    bne .Lloc_000fe8

@ File offset 0xfb4.
.Lloc_000fb4:
    str r5, [r4, #4]!
    add r4, r4, #4
    vstmia r4, {s16-s17}
    b .Lloc_001008

@ File offset 0xfc4.
.Lloc_000fc4:
    ldr r4, [r0, #324]
    cmp r4, #0
    beq .Lloc_001008
    vldr s16, [r0, #328]
    vldr s17, [r0, #336]
    ldr r0, [r4, #4]
    mov r5, #1
    cmn r0, #1
    beq .Lloc_000fb4

@ File offset 0xfe8.
.Lloc_000fe8:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000210
    nop {0}
    nop {0}
    b .Lloc_000fb4

@ File offset 0x1008.
.Lloc_001008:
    mov r2, #0

@ File offset 0x100c.
.Lloc_00100c:
    vpop {d8}
    mov r0, r2
    pop {r4, r5, r6, pc}

@ File offset 0x1018.
.type sub_001018, %function
sub_001018:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    bl import_veneer_0001a8
    ldr r1, [r4, #320]
    mov r3, #0
    mov r2, #128
    ldr r1, [r1, #44]
    strd r2, [sp]
    mov r2, r5
    bl import_veneer_0001b0
    add sp, sp, #12
    mov r1, r5
    mov r0, r4
    pop {r4, r5, lr}
    b import_veneer_000238

@ File offset 0x105c.
.type sub_00105c, %function
sub_00105c:
#ifdef CRO_USE_CPP
    cpp_body game_sync_two_select_menu_lower_view_update, 0x4
#else
    b import_veneer_000240
#endif

@ File offset 0x1060.
.type sub_001060, %function
sub_001060:
    push {r4, r5, r6, r7, lr}
    sub sp, sp, #140
    mov r5, r1
    bl import_veneer_000248
    ldr r2, .Lloc_001270
    mov r4, r0
    mvn r1, #0
    add r3, r2, #112
    add r0, r3, #36
    str r0, [r4, #164]
    str r1, [r4, #328]
    str r2, [r4]
    str r3, [r4, #160]
    str r1, [r4, #332]
    add r2, r4, #320
    str r1, [r4, #336]
    mov r6, #0
    stm r2, {r5, r6}
    mov r7, #1
    ldr r0, [r5, #48]
    mov r2, #52
    stm sp, {r2, r7}
    mov r1, #27
    strd r0, [sp, #8]
    mov r3, #62
    mov r2, #0
    mov r1, r5
    mov r0, r4
    bl import_veneer_000250
    mov r2, #0
    mov r1, r2
    mov r0, r4
    bl import_veneer_0001c0
    mov r0, r4
    bl import_veneer_0001a8
    mov r3, #1
    mov r2, #51
    mov r1, #0
    str r7, [sp]
    bl import_veneer_0001c8
    ldr r3, .Lloc_001274
    add r2, sp, #128
    mov r1, #2
    sub ip, r3, #8
    add r5, ip, #16
    add r7, sp, #128
    ldm r5, {r0, r5}
    str r3, [sp, #4]
    str r2, [sp, #8]
    str r1, [sp, #12]
    str ip, [sp]
    mov r3, #0
    stm r7, {r0, r5}
    mov r2, r3
    mov r0, r4
    bl import_veneer_000258
    ldr r1, .Lloc_001278
    mov r2, #108
    add r0, sp, #4
    bl import_veneer_000260
    mov r0, r4
    bl import_veneer_0001a8
    mov r5, r0
    mov r1, #0
    bl import_veneer_000268
    ldr r0, [r0]
    mov r1, #0
    str r0, [sp, #116]
    mov r0, r5
    bl import_veneer_0001d0
    mov r5, r0
    mov r1, #193
    bl import_veneer_000270
    mov r1, r0
    str r0, [sp, #8]
    add r3, sp, #116
    mov r2, #9
    mov r0, r5
    bl import_veneer_000278
    str r0, [sp, #12]
    mov r1, #187
    mov r0, r5
    bl import_veneer_000270
    mov r1, r0
    str r0, [sp, #44]
    add r3, sp, #116
    mov r2, #21
    mov r0, r5
    bl import_veneer_000278
    str r0, [sp, #48]
    mov r1, #188
    mov r0, r5
    bl import_veneer_000270
    mov r1, r0
    str r0, [sp, #80]
    add r3, sp, #116
    mov r2, #21
    mov r0, r5
    bl import_veneer_000278
    str r0, [sp, #84]
    ldr r0, [r4, #320]
    mov r2, #3
    add r3, sp, #4
    ldr r1, [r0, #8]
    str r2, [sp]
    mov r2, r5
    mov r0, r4
    bl import_veneer_000280
    mov r0, r4
    bl import_veneer_000288
    ldr r2, .Lliteral_00127c
    mov r5, r0
    mov r1, #0
    bl import_veneer_000290
    ldr r7, .Lliteral_001280
    mov r1, #1
    mov r0, r5
    mov r2, r7
    bl import_veneer_000290
    mov r2, r7
    mov r1, #2
    mov r0, r5
    bl import_veneer_000290
    add r0, sp, #116
    str r6, [r4, #292]
    bl import_veneer_000298
    add r1, r4, #160
    mov r0, r4
    bl import_veneer_0002a0
    add sp, sp, #140
    mov r0, r4
    pop {r4, r5, r6, r7, pc}

@ File offset 0x1270.
.Lloc_001270:
    .fill 0x4, 1, 0x00

@ File offset 0x1274.
.Lloc_001274:
    .fill 0x4, 1, 0x00

@ File offset 0x1278.
.Lloc_001278:
    .fill 0x4, 1, 0x00

@ File offset 0x127c.
.Lliteral_00127c:
    .word 0x00050007

@ File offset 0x1280.
.Lliteral_001280:
    .word 0x00050006

@ File offset 0x1284.
.type sub_001284, %function
sub_001284:
    ldr r2, .Lloc_0012b8
    push {r4, lr}
    add ip, r0, #160
    add r1, r2, #112
    add r3, r2, #148
    str r2, [r0]
    mov r4, r0
    stm ip, {r1, r3}
    bl import_veneer_0002a8
    mov r0, r4
    bl import_veneer_0002b0
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x12b8.
.Lloc_0012b8:
    .fill 0x4, 1, 0x00

@ File offset 0x12bc.
.type sub_0012bc, %function
sub_0012bc:
    ldr r1, .Lloc_0012f0
    push {r4, lr}
    mov r4, r0
    add r3, r4, #160
    add r0, r1, #112
    add r2, r1, #148
    str r1, [r4]
    stm r3, {r0, r2}
    mov r0, r4
    bl import_veneer_0002a8
    mov r0, r4
    pop {r4, lr}
    b import_veneer_0002b0

@ File offset 0x12f0.
.Lloc_0012f0:
    .fill 0x4, 1, 0x00

@ File offset 0x12f4.
.type sub_0012f4, %function
sub_0012f4:
    push {r4, r5, r6, lr}
    sub sp, sp, #152
    mov r4, r0
    ldr r1, .Lloc_00145c
    mov r2, #144
    add r0, sp, #8
    bl import_veneer_000260
    mov r0, r4
    bl import_veneer_0001a8
    mov r5, r0
    mov r1, #0
    bl import_veneer_000268
    ldr r0, [r0]
    mov r1, #0
    str r0, [sp, #4]
    mov r0, r5
    bl import_veneer_0001d0
    mov r5, r0
    mov r1, #193
    bl import_veneer_000270
    mov r1, r0
    str r0, [sp, #12]
    add r3, sp, #4
    mov r2, #9
    mov r0, r5
    bl import_veneer_000278
    str r0, [sp, #16]
    mov r1, #187
    mov r0, r5
    bl import_veneer_000270
    mov r1, r0
    str r0, [sp, #48]
    add r3, sp, #4
    mov r2, #21
    mov r0, r5
    bl import_veneer_000278
    str r0, [sp, #52]
    mov r1, #188
    mov r0, r5
    bl import_veneer_000270
    mov r1, r0
    str r0, [sp, #84]
    add r3, sp, #4
    mov r2, #21
    mov r0, r5
    bl import_veneer_000278
    str r0, [sp, #88]
    mov r1, #195
    mov r0, r5
    bl import_veneer_000270
    mov r1, r0
    str r0, [sp, #120]
    add r3, sp, #4
    mov r2, #21
    mov r0, r5
    bl import_veneer_000278
    str r0, [sp, #124]
    ldr r0, [r4, #320]
    mov r2, #4
    add r3, sp, #8
    ldr r1, [r0, #8]
    str r2, [sp]
    mov r2, r5
    mov r0, r4
    bl import_veneer_000280
    mov r0, r4
    bl import_veneer_000288
    ldr r2, .Lliteral_001460
    mov r5, r0
    mov r1, #0
    bl import_veneer_000290
    ldr r6, .Lliteral_001464
    mov r1, #1
    mov r0, r5
    mov r2, r6
    bl import_veneer_000290
    mov r2, r6
    mov r1, #2
    mov r0, r5
    bl import_veneer_000290
    mov r2, r6
    mov r1, #3
    mov r0, r5
    bl import_veneer_000290
    mov r0, #0
    str r0, [r4, #292]
    add r0, sp, #4
    bl import_veneer_000298
    add sp, sp, #152
    pop {r4, r5, r6, pc}

@ File offset 0x145c.
.Lloc_00145c:
    .fill 0x4, 1, 0x00

@ File offset 0x1460.
.Lliteral_001460:
    .word 0x00050007

@ File offset 0x1464.
.Lliteral_001464:
    .word 0x00050006

@ File offset 0x1468.
.type sub_001468, %function
sub_001468:
    sub r0, r0, #160
    mov r0, r0

@ File offset 0x1470.
.type sub_001470, %function
sub_001470:
    push {r4, r5, r6, lr}
    cmp r1, #0
    mov r2, #1
    vpush {d8}
    beq .Lloc_0014a0
    cmp r1, #1
    beq .Lloc_0014e0
    cmp r1, #2
    beq .Lloc_001514
    cmp r1, #3
    bne .Lloc_001584
    b .Lloc_00153c

@ File offset 0x14a0.
.Lloc_0014a0:
    ldr r4, [r0, #324]
    cmp r4, #0
    beq .Lloc_001580
    vldr s16, [r0, #328]
    ldr r0, [r4, #4]
    mov r5, #0
    cmn r0, #1
    beq .Lloc_0014d4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000210

@ File offset 0x14d4.
.Lloc_0014d4:
    str r5, [r4, #4]
    vstr s16, [r4, #8]
    b .Lloc_001580

@ File offset 0x14e0.
.Lloc_0014e0:
    ldr r4, [r0, #324]
    cmp r4, #0
    beq .Lloc_001580
    add r0, r0, #328
    mov r5, #1
    vldmia r0, {s16-s17}
    ldr r0, [r4, #4]
    cmn r0, #1
    bne .Lloc_001560

@ File offset 0x1504.
.Lloc_001504:
    str r5, [r4, #4]!
    add r4, r4, #4
    vstmia r4, {s16-s17}
    b .Lloc_001580

@ File offset 0x1514.
.Lloc_001514:
    ldr r4, [r0, #324]
    cmp r4, #0
    beq .Lloc_001580
    vldr s16, [r0, #328]
    vldr s17, [r0, #336]
    ldr r0, [r4, #4]
    mov r5, #1
    cmn r0, #1
    beq .Lloc_001504
    b .Lloc_001560

@ File offset 0x153c.
.Lloc_00153c:
    ldr r4, [r0, #324]
    cmp r4, #0
    beq .Lloc_001580
    vldr s16, [r0, #328]
    vldr s17, [r0, #340]
    ldr r0, [r4, #4]
    mov r5, #1
    cmn r0, #1
    beq .Lloc_001504

@ File offset 0x1560.
.Lloc_001560:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000210
    nop {0}
    nop {0}
    b .Lloc_001504

@ File offset 0x1580.
.Lloc_001580:
    mov r2, #0

@ File offset 0x1584.
.Lloc_001584:
    vpop {d8}
    mov r0, r2
    pop {r4, r5, r6, pc}

@ File offset 0x1590.
.type sub_001590, %function
sub_001590:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    bl import_veneer_0001a8
    ldr r1, [r4, #320]
    mov r3, #0
    mov r2, #128
    ldr r1, [r1, #44]
    strd r2, [sp]
    mov r2, r5
    bl import_veneer_0001b0
    add sp, sp, #12
    mov r1, r5
    mov r0, r4
    pop {r4, r5, lr}
    b import_veneer_000238

@ File offset 0x15d4.
.type sub_0015d4, %function
sub_0015d4:
#ifdef CRO_USE_CPP
    cpp_body game_sync_three_select_menu_lower_view_update, 0x4
#else
    b import_veneer_000240
#endif

@ File offset 0x15d8.
.type sub_0015d8, %function
sub_0015d8:
    push {r4, r5, r6, lr}
    sub sp, sp, #32
    mov r5, r1
    bl import_veneer_000248
    ldr r3, .Lloc_0016d4
    mvn r1, #0
    mov r2, #0
    str r1, [r0, #328]
    str r2, [r0, #324]
    add ip, r3, #112
    str r3, [r0]
    add r6, ip, #36
    str r5, [r0, #320]
    str r6, [r0, #164]
    str ip, [r0, #160]
    str r1, [r0, #332]
    str r1, [r0, #336]
    str r1, [r0, #340]
    mov r4, r0
    ldr r0, [r5, #48]
    mov r6, #1
    mov r2, #52
    stm sp, {r2, r6}
    mov r1, #27
    strd r0, [sp, #8]
    mov r3, #62
    mov r2, #0
    mov r1, r5
    mov r0, r4
    bl import_veneer_000250
    mov r2, #1
    mov r1, #0
    mov r0, r4
    bl import_veneer_0001c0
    mov r0, r4
    bl import_veneer_0001a8
    mov r3, #1
    mov r2, #51
    mov r1, #0
    str r6, [sp]
    bl import_veneer_0001c8
    ldr r3, .Lloc_0016d8
    add lr, sp, #16
    mov ip, #3
    sub r5, r3, #12
    ldm r3, {r0, r1, r3}
    add r6, sp, #16
    sub r2, r5, #12
    stm lr, {r0, r1, r3}
    mov r3, #0
    stm sp, {r2, r5, r6, ip}
    mov r2, r3
    mov r1, #2
    mov r0, r4
    bl import_veneer_000258
    mov r0, r4
    bl sub_0012f4
    mov r0, r4
    add r1, r4, #160
    bl import_veneer_0002a0
    add sp, sp, #32
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x16d4.
.Lloc_0016d4:
    .fill 0x4, 1, 0x00

@ File offset 0x16d8.
.Lloc_0016d8:
    .fill 0x4, 1, 0x00

@ File offset 0x16dc.
.type sub_0016dc, %function
sub_0016dc:
    ldr r2, .Lloc_001710
    push {r4, lr}
    add ip, r0, #160
    add r1, r2, #112
    add r3, r2, #148
    str r2, [r0]
    mov r4, r0
    stm ip, {r1, r3}
    bl import_veneer_0002a8
    mov r0, r4
    bl import_veneer_0002b0
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x1710.
.Lloc_001710:
    .fill 0x4, 1, 0x00

@ File offset 0x1714.
.type sub_001714, %function
sub_001714:
    ldr r1, .Lloc_001748
    push {r4, lr}
    mov r4, r0
    add r3, r4, #160
    add r0, r1, #112
    add r2, r1, #148
    str r1, [r4]
    stm r3, {r0, r2}
    mov r0, r4
    bl import_veneer_0002a8
    mov r0, r4
    pop {r4, lr}
    b import_veneer_0002b0

@ File offset 0x1748.
.Lloc_001748:
    .fill 0x4, 1, 0x00

@ File offset 0x174c.
.type sub_00174c, %function
sub_00174c:
#ifdef CRO_USE_CPP
    cpp_body game_sync_forward_at_00174c, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x1750.
.type sub_001750, %function
sub_001750:
#ifdef CRO_USE_CPP
    cpp_body game_sync_empty_callback_at_000470, 4
#else
    bx lr
#endif

@ File offset 0x1754.
.type sub_001754, %function
sub_001754:
#ifdef CRO_USE_CPP
    cpp_body game_sync_forward_at_001754, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x1758.
.type sub_001758, %function
sub_001758:
#ifdef CRO_USE_CPP
    cpp_body game_sync_empty_callback_at_000470, 4
#else
    bx lr
#endif

@ File offset 0x175c.
.type sub_00175c, %function
sub_00175c:
#ifdef CRO_USE_CPP
    cpp_body game_sync_forward_at_00175c, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x1760.
.type sub_001760, %function
sub_001760:
#ifdef CRO_USE_CPP
    cpp_body game_sync_empty_callback_at_000470, 4
#else
    bx lr
#endif

@ File offset 0x1764.
.type sub_001764, %function
sub_001764:
#ifdef CRO_USE_CPP
    cpp_body game_sync_release_result_at_001764, 0x10
#else
    push {r4, lr}
    bl import_veneer_0002b8
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x1774.
.type sub_001774, %function
sub_001774:
    push {r4, lr}
    mov r4, r0
    bl import_veneer_0002c0
    ldr r0, [r0, #36]
    ldr r1, .Lliteral_001848
    ldr r0, [r0, #4]
    add r0, r0, r1
    add r0, r0, #260
    ldrh r0, [r0, #164]
    and r1, r0, #128
    and r0, r0, #2
    lsrs r1, r1, #7
    lsr r0, r0, #1
    beq .Lloc_0017b4
    cmp r0, #0
    beq .Lloc_0017d0

@ File offset 0x17b4.
.Lloc_0017b4:
    ldr r0, [r4, #44]
    mov r1, #1
    ldr r0, [r0, #32]
    bl import_veneer_0002c8
    nop {0}
    nop {0}
    b .Lloc_0017f0

@ File offset 0x17d0.
.Lloc_0017d0:
    ldr r0, [r4, #36]
    ldrb r0, [r0, #64]
    cmp r0, #2
    ldr r0, [r4, #44]
    beq .Lloc_001830
    mov r1, #1
    ldr r0, [r0, #24]
    bl import_veneer_0002c8

@ File offset 0x17f0.
.Lloc_0017f0:
    ldr r0, [r4, #44]
    add ip, r4, #60
    add r1, r4, #72
    add r2, r4, #88
    ldr r0, [r0, #32]
    mov r3, #0
    str ip, [r0, #168]
    ldr r0, [r4, #44]
    ldr r0, [r0, #24]
    str r1, [r0, #324]
    ldr r0, [r4, #44]
    ldr r0, [r0, #28]
    str r2, [r0, #324]
    ldr r0, [r4, #36]
    strb r3, [r0, #64]
    pop {r4, pc}

@ File offset 0x1830.
.Lloc_001830:
    ldr r0, [r0, #28]
    mov r1, #1
    bl import_veneer_0002c8
    nop {0}
    nop {0}
    b .Lloc_0017f0

@ File offset 0x1848.
.Lliteral_001848:
    .word 0x00068798

@ File offset 0x184c.
.type sub_00184c, %function
sub_00184c:
    ldr r2, [r0, #44]
    mov r1, #0
    ldr r2, [r2, #32]
    str r1, [r2, #168]
    ldr r2, [r0, #44]
    ldr r2, [r2, #24]
    str r1, [r2, #324]
    ldr r0, [r0, #44]
    ldr r0, [r0, #28]
    str r1, [r0, #324]
    bx lr

@ File offset 0x1878.
.type sub_001878, %function
sub_001878:
    push {r4, r5, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    sub sp, sp, #12
    cmp r0, #0
    beq .Lloc_0018a8
    cmp r0, #1
    mov r5, #0
    beq .Lloc_0018bc
    cmp r0, #2
    bne .Lloc_001940
    b .Lloc_001910

@ File offset 0x18a8.
.Lloc_0018a8:
    mov r0, r4
    bl sub_001958
    nop {0}
    nop {0}
    b .Lloc_001940

@ File offset 0x18bc.
.Lloc_0018bc:
    mov r1, #1
    add r0, r4, #104
    bl import_veneer_0002d0
    cmp r0, #0
    nop {0}
    beq .Lloc_001940
    ldr r0, [r4, #44]
    mov r2, #1
    mov r1, #29
    ldr r0, [r0, #32]
    bl sub_0035fc
    str r5, [sp, #4]
    str r5, [sp, #8]
    ldr r0, [r4, #36]
    mov r1, sp
    str r0, [sp]
    add r0, r4, #52
    bl import_veneer_0002d8
    mov r0, #3
    str r0, [r4, #4]
    b .Lloc_001940

@ File offset 0x1910.
.Lloc_001910:
    mov r1, #1
    add r0, r4, #104
    bl import_veneer_0002d0
    cmp r0, #0
    nop {0}
    beq .Lloc_001940
    ldr r0, [r4, #44]
    mov r2, #0
    mov r1, #33
    ldr r0, [r0, #32]
    bl sub_003594
    str r5, [r4, #4]

@ File offset 0x1940.
.Lloc_001940:
    mvn r0, #0
    str r0, [r4, #64]
    str r0, [r4, #76]
    str r0, [r4, #92]
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x1958.
.type sub_001958, %function
sub_001958:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    sub sp, sp, #16
    ldrd r0, [r4, #64]
    cmp r0, #0
    moveq r2, #1
    beq .Lloc_001984
    cmp r0, #1
    mov r2, #0
    moveq r3, #1
    beq .Lloc_001994

@ File offset 0x1984.
.Lloc_001984:
    cmp r0, #2
    mov r3, #0
    moveq r0, #1
    beq .Lloc_001998

@ File offset 0x1994.
.Lloc_001994:
    mov r0, #0

@ File offset 0x1998.
.Lloc_001998:
    ldr r6, .Lliteral_001e28
    cmp r2, #0
    beq sub_001ab4
    sub r2, r1, #25
    cmp r2, #11
    ldrcc pc, [pc, r2, lsl #2]
    b sub_001ab4

@ File offset 0x19b4.
.Lloc_0019b4:
    .fill 0x4, 1, 0x00

@ File offset 0x19b8.
.Lloc_0019b8:
    .fill 0x4, 1, 0x00

@ File offset 0x19bc.
.Lloc_0019bc:
    .fill 0x4, 1, 0x00

@ File offset 0x19c0.
.Lloc_0019c0:
    .fill 0x4, 1, 0x00

@ File offset 0x19c4.
.Lloc_0019c4:
    .fill 0x4, 1, 0x00

@ File offset 0x19c8.
.Lloc_0019c8:
    .fill 0x4, 1, 0x00

@ File offset 0x19cc.
.Lloc_0019cc:
    .fill 0x4, 1, 0x00

@ File offset 0x19d0.
.Lloc_0019d0:
    .fill 0x4, 1, 0x00

@ File offset 0x19d4.
.Lloc_0019d4:
    .fill 0x4, 1, 0x00

@ File offset 0x19d8.
.Lloc_0019d8:
    .fill 0x4, 1, 0x00

@ File offset 0x19dc.
.Lloc_0019dc:
    .fill 0x4, 1, 0x00

@ File offset 0x19e0.
.type sub_0019e0, %function
sub_0019e0:
    nop {0}
    bl import_veneer_0002c0
    ldr r0, [r0, #36]
    ldr r0, [r0, #4]
    add r0, r0, r6
    add r0, r0, #260
    ldrh r0, [r0, #164]
    and r0, r0, #2
    lsrs r0, r0, #1
    beq .Lloc_001a28
    ldr r0, [r4, #44]
    mov r2, #0
    mov r1, #26
    ldr r0, [r0, #32]
    bl sub_003594
    nop {0}
    nop {0}
    b .Lloc_001a30

@ File offset 0x1a28.
.Lloc_001a28:
    mov r0, r4
    bl sub_0032fc

@ File offset 0x1a30.
.Lloc_001a30:
    nop {0}
    bl import_veneer_0002c0
    ldr r0, [r0, #36]
    mov r1, #1
    ldr r0, [r0, #4]
    add r0, r0, r6
    bl import_veneer_0002e0
    nop {0}
    nop {0}
    b .Lloc_001b5c

@ File offset 0x1a58.
.type sub_001a58, %function
sub_001a58:
    mov r0, r4
    bl sub_0032fc
    nop {0}
    nop {0}
    bl import_veneer_0002c0
    ldr r0, [r0, #36]
    mov r1, #0
    ldr r0, [r0, #4]
    add r0, r0, r6
    bl import_veneer_0002e8
    nop {0}
    nop {0}
    b .Lloc_001b5c

@ File offset 0x1a8c.
.type sub_001a8c, %function
sub_001a8c:
    ldr r0, [r4, #40]
    bl sub_0032d4
    nop {0}
    nop {0}
    b .Lloc_001b5c

@ File offset 0x1aa0.
.type sub_001aa0, %function
sub_001aa0:
    mov r0, r4
    bl sub_0032fc
    nop {0}
    nop {0}
    b .Lloc_001b5c

@ File offset 0x1ab4.
.type sub_001ab4, %function
sub_001ab4:
    cmp r1, #28
    bne .Lloc_001b5c
    cmp r3, #0
    beq .Lloc_001b54
    bl import_veneer_0002c0
    ldr r0, [r0, #36]
    ldr r0, [r0, #4]
    add r0, r0, r6
    bl import_veneer_0002f0
    cmp r0, #0
    ldr r0, [r4, #44]
    ldr r0, [r0, #32]
    beq .Lloc_001b00
    mov r2, #0
    mov r1, #31
    bl sub_003594
    nop {0}
    nop {0}
    b .Lloc_001b5c

@ File offset 0x1b00.
.Lloc_001b00:
    mov r2, #1
    mov r1, #29
    bl sub_0035fc
    mov r0, #0
    str r0, [sp, #4]
    str r0, [sp, #8]
    str r0, [sp, #12]
    ldr r0, [r4, #36]
    str r0, [sp]
    ldr r0, [r0, #68]
    str r0, [sp, #8]
    ldr r0, [r4, #44]
    ldr r0, [r0, #16]
    bl sub_0032b0
    str r0, [sp, #4]
    mov r1, sp
    add r0, r4, #48
    bl import_veneer_0002f8
    nop {0}
    nop {0}
    b .Lloc_001b5c

@ File offset 0x1b54.
.Lloc_001b54:
    cmp r0, #0
    bne sub_001a8c

@ File offset 0x1b5c.
.Lloc_001b5c:
    ldr r2, [r4, #76]
    ldr r0, [r4, #84]
    ldr r1, [r4, #80]
    cmp r2, #0
    moveq r3, #1
    beq .Lloc_001b80
    cmp r2, #1
    mov r3, #0
    beq .Lloc_001b84

@ File offset 0x1b80.
.Lloc_001b80:
    mov r2, #0

@ File offset 0x1b84.
.Lloc_001b84:
    cmp r3, #0
    beq .Lloc_001bc0
    cmp r1, #36
    beq .Lloc_001bac
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #36]
    mov r0, r4
    blx r2
    b .Lloc_001d8c

@ File offset 0x1bac.
.Lloc_001bac:
    mov r0, r4
    bl sub_0032fc
    nop {0}
    nop {0}
    b .Lloc_001d8c

@ File offset 0x1bc0.
.Lloc_001bc0:
    cmp r2, #0
    beq .Lloc_001d8c
    cmp r1, #27
    mov r7, #1
    beq .Lloc_001be0
    cmp r1, #36
    bne .Lloc_001d8c
    b .Lloc_001d58

@ File offset 0x1be0.
.Lloc_001be0:
    cmp r0, #0
    beq .Lloc_001bfc
    cmp r0, #1
    beq .Lloc_001c28
    cmp r0, #2
    bne .Lloc_001d8c
    b .Lloc_001d28

@ File offset 0x1bfc.
.Lloc_001bfc:
    ldr r0, [r4, #44]
    ldr r1, [r0, #32]
    ldr r0, [r4, #40]
    bl sub_0039dc
    ldr r0, [r4, #44]
    mov r1, #28
    ldr r0, [r0, #32]
    bl sub_000cf4
    nop {0}
    nop {0}
    b .Lloc_001d8c

@ File offset 0x1c28.
.Lloc_001c28:
    nop {0}
    bl import_veneer_0002c0
    ldr r0, [r0, #36]
    ldr r0, [r0, #4]
    add r0, r0, r6
    add r5, r0, #4
    bl import_veneer_0002c0
    ldr r0, [r0, #36]
    ldr r0, [r0, #4]
    add r0, r0, r6
    bl import_veneer_000300
    mov r6, r0
    ldr r0, [r4, #44]
    bl sub_003ac4
    ldr r0, [r4, #40]
    nop {0}
    bl sub_003a20
    ldr r0, [r4, #44]
    ldr r1, [r0, #4]
    ldr r0, [r4, #40]
    bl sub_003a04
    ldr r0, [r4, #44]
    cmp r6, #0
    mov r8, #4
    beq .Lloc_001ce4
    ldr r1, [r0, #28]
    ldr r0, [r4, #40]
    bl sub_0039dc
    mov r0, #420
    ldr r1, [r4, #44]
    ldrh r0, [r0, r5]
    mov ip, #5
    str r8, [sp]
    bic r2, r7, r0, lsr #6
    str r2, [sp, #12]
    add r2, sp, #4
    bic r3, r7, r0, lsr #5
    stm r2, {r3, ip}
    bic r3, r7, r0, lsr #4
    ldr ip, [r1, #28]
    mov r2, #3
    mov r1, #36
    mov r0, ip
    bl sub_0030ac
    nop {0}
    nop {0}
    b .Lloc_001d8c

@ File offset 0x1ce4.
.Lloc_001ce4:
    ldr r1, [r0, #24]
    ldr r0, [r4, #40]
    bl sub_0039dc
    mov r0, #420
    ldrh r1, [r0, r5]
    ldr r0, [r4, #44]
    str r8, [sp]
    bic r2, r7, r1, lsr #5
    str r2, [sp, #4]
    bic r3, r7, r1, lsr #4
    ldr r0, [r0, #24]
    mov r2, #3
    mov r1, #36
    bl sub_003850
    nop {0}
    nop {0}
    b .Lloc_001d8c

@ File offset 0x1d28.
.Lloc_001d28:
    ldr r0, [r4, #44]
    ldr r1, [r0, #32]
    ldr r0, [r4, #40]
    bl sub_0039dc
    ldr r0, [r4, #44]
    mov r2, #1
    mov r1, #32
    ldr r0, [r0, #32]
    bl sub_0035fc
    str r7, [r4, #4]
    nop {0}
    b .Lloc_001d8c

@ File offset 0x1d58.
.Lloc_001d58:
    cmp r0, #3
    beq .Lloc_001d68
    cmp r0, #4
    bne .Lloc_001d8c

@ File offset 0x1d68.
.Lloc_001d68:
    ldr r1, [r4, #36]
    str r0, [r1, #60]
    ldr r0, [r4, #36]
    mov r1, #1
    strb r7, [r0, #64]
    ldr r0, [r4]
    ldr r2, [r0, #36]
    mov r0, r4
    blx r2

@ File offset 0x1d8c.
.Lloc_001d8c:
    add r0, r4, #92
    ldr r1, [r4, #100]
    ldm r0, {r0, r3}
    cmp r0, #0
    moveq r2, #1
    beq .Lloc_001db0
    cmp r0, #1
    mov r2, #0
    beq .Lloc_001db4

@ File offset 0x1db0.
.Lloc_001db0:
    mov r0, #0

@ File offset 0x1db4.
.Lloc_001db4:
    cmp r2, #0
    beq .Lloc_001dcc
    add sp, sp, #16
    mov r0, r4
    pop {r4, r5, r6, r7, r8, lr}
    b sub_0032fc

@ File offset 0x1dcc.
.Lloc_001dcc:
    cmp r0, #0
    beq .Lloc_001e20
    cmp r3, #36
    bne .Lloc_001e20
    cmp r1, #3
    beq .Lloc_001df0
    cmp r1, #4
    cmpne r1, #5
    bne .Lloc_001e20

@ File offset 0x1df0.
.Lloc_001df0:
    ldr r0, [r4, #36]
    mov r2, #2
    str r1, [r0, #60]
    ldr r0, [r4, #36]
    mov r1, #1
    strb r2, [r0, #64]
    ldr r0, [r4]
    ldr r2, [r0, #36]
    add sp, sp, #16
    mov r0, r4
    pop {r4, r5, r6, r7, r8, lr}
    bx r2

@ File offset 0x1e20.
.Lloc_001e20:
    add sp, sp, #16
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x1e28.
.Lliteral_001e28:
    .word 0x00068798

@ File offset 0x1e2c.
.type sub_001e2c, %function
sub_001e2c:
#ifdef CRO_USE_CPP
    cpp_body game_sync_call_and_return_value_at_001e2c, 0x18
#else
    push {r4, lr}
    mov r4, r0
    bl sub_0032fc
    mov r0, #0
    str r0, [r4, #4]
    pop {r4, pc}
#endif

@ File offset 0x1e44.
.type sub_001e44, %function
sub_001e44:
#ifdef CRO_USE_CPP
    cpp_body game_sync_call_and_return_value_at_001e44, 0x28
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #44]
    mov r2, #0
    mov r1, #35
    ldr r0, [r0, #32]
    bl sub_003594
    mov r0, #0
    str r0, [r4, #4]
    pop {r4, pc}
#endif

@ File offset 0x1e6c.
.type sub_001e6c, %function
sub_001e6c:
    push {r4, lr}
    mov r4, r0
    bl import_veneer_0002c0
    ldr r0, [r0, #36]
    ldr r1, .Lliteral_001eb8
    mov r2, #1
    ldr r0, [r0, #4]
    add r0, r0, r1
    add r0, r0, #424
    ldrh r1, [r0]
    orr r1, r1, #1
    strh r1, [r0]
    ldr r0, [r4, #44]
    mov r1, #32
    ldr r0, [r0, #32]
    bl sub_0035fc
    mov r0, #2
    str r0, [r4, #4]
    pop {r4, pc}

@ File offset 0x1eb8.
.Lliteral_001eb8:
    .word 0x00068798

@ File offset 0x1ebc.
.type sub_001ebc, %function
sub_001ebc:
#ifdef CRO_USE_CPP
    cpp_body game_sync_call_and_return_value_at_001ebc, 0x18
#else
    push {r4, lr}
    mov r4, r0
    bl sub_0032fc
    mov r0, #0
    str r0, [r4, #4]
    pop {r4, pc}
#endif

@ File offset 0x1ed4.
.type sub_001ed4, %function
sub_001ed4:
    push {r4, r5, lr}
    sub sp, sp, #20
    mov r4, r0
    bl import_veneer_0002c0
    ldr r0, [r0, #36]
    ldr r1, .Lliteral_001f78
    mov r5, #0
    ldr r0, [r0, #4]
    add r0, r0, r1
    ldrb r0, [r0, #4]
    cmp r0, #0
    ldr r0, [r4, #44]
    ldr r0, [r0, #32]
    beq .Lloc_001f60
    mov r2, #1
    mov r1, #30
    bl sub_0035fc
    str r5, [sp, #4]
    str r5, [sp, #8]
    str r5, [sp, #12]
    ldr r0, [r4, #36]
    str r0, [sp]
    ldr r0, [r0, #68]
    str r0, [sp, #8]
    ldr r0, [r4, #44]
    ldr r0, [r0, #16]
    bl sub_0032b0
    str r0, [sp, #4]
    mov r1, sp
    add r0, r4, #56
    bl import_veneer_000308
    mov r0, #4
    str r0, [r4, #4]
    add sp, sp, #20
    pop {r4, r5, pc}

@ File offset 0x1f60.
.Lloc_001f60:
    mov r2, #0
    mov r1, #26
    bl sub_003594
    str r5, [r4, #4]
    add sp, sp, #20
    pop {r4, r5, pc}

@ File offset 0x1f78.
.Lliteral_001f78:
    .word 0x00068798

@ File offset 0x1f7c.
.type sub_001f7c, %function
sub_001f7c:
    push {r4, r5, r6, r7, lr}
    mov r4, r0
    sub sp, sp, #20
    ldr r0, [r0, #44]
    bl sub_003ac4
    ldr r0, [r4, #40]
    bl sub_003a20
    ldr r0, [r4, #36]
    ldr r5, .Lliteral_002188
    mov r6, #1
    ldrb r0, [r0, #65]
    cmp r0, #0
    beq .Lloc_0020a8
    bl import_veneer_0002c0
    ldr r1, [r0, #36]
    ldr r0, [r4, #36]
    mov r7, #4
    ldr r1, [r1, #4]
    ldrb r0, [r0, #64]
    add r1, r1, r5
    cmp r0, #1
    add r5, r1, #4
    beq .Lloc_001fec
    cmp r0, #2
    beq .Lloc_002044
    mov r0, r4
    bl sub_0032fc
    b .Lloc_00217c

@ File offset 0x1fec.
.Lloc_001fec:
    ldr r0, [r4, #44]
    ldr r1, [r0, #4]
    ldr r0, [r4, #40]
    bl sub_003a04
    ldr r0, [r4, #44]
    ldr r1, [r0, #24]
    ldr r0, [r4, #40]
    bl sub_003090
    mov r0, #420
    ldrh r1, [r0, r5]
    ldr r0, [r4, #44]
    str r7, [sp]
    bic r2, r6, r1, lsr #5
    str r2, [sp, #4]
    bic r3, r6, r1, lsr #4
    ldr r0, [r0, #24]
    mov r2, #3
    mov r1, #36
    bl sub_003850
    nop {0}
    nop {0}
    b .Lloc_00217c

@ File offset 0x2044.
.Lloc_002044:
    ldr r0, [r4, #44]
    ldr r1, [r0, #4]
    ldr r0, [r4, #40]
    bl sub_003a04
    ldr r0, [r4, #44]
    ldr r1, [r0, #28]
    ldr r0, [r4, #40]
    bl sub_003090
    mov r0, #420
    mov r3, #5
    ldrh r1, [r0, r5]
    ldr r0, [r4, #44]
    str r3, [sp, #8]
    bic r2, r6, r1, lsr #6
    bic ip, r6, r1, lsr #5
    str r2, [sp, #12]
    bic r3, r6, r1, lsr #4
    stm sp, {r7, ip}
    ldr r0, [r0, #28]
    mov r2, #3
    mov r1, #36
    bl sub_0030ac
    nop {0}
    nop {0}
    b .Lloc_00217c

@ File offset 0x20a8.
.Lloc_0020a8:
    nop {0}
    bl import_veneer_0002c0
    ldr r0, [r0, #36]
    ldr r0, [r0, #4]
    add r0, r0, r5
    add r0, r0, #260
    ldrh r0, [r0, #164]
    and r1, r0, #128
    and r0, r0, #2
    lsrs r1, r1, #7
    lsr r0, r0, #1
    beq .Lloc_002128
    cmp r0, #0
    beq .Lloc_00216c
    ldr r0, [r4, #44]
    ldr r1, [r0, #4]
    ldr r0, [r4, #40]
    bl sub_003a04
    ldr r0, [r4, #44]
    ldr r1, [r0, #20]
    ldr r0, [r4, #40]
    bl sub_003090
    ldr r0, [r4, #44]
    ldr r1, [r0, #32]
    ldr r0, [r4, #40]
    bl sub_003090
    ldr r0, [r4, #44]
    mov r2, #0
    mov r1, #26
    ldr r0, [r0, #32]

@ File offset 0x2120.
.Lloc_002120:
    bl sub_000be0
    b .Lloc_002174

@ File offset 0x2128.
.Lloc_002128:
    ldr r0, [r4, #44]
    ldr r1, [r0, #4]
    ldr r0, [r4, #40]
    bl sub_003a04
    ldr r0, [r4, #44]
    ldr r1, [r0, #20]
    ldr r0, [r4, #40]
    bl sub_003090
    ldr r0, [r4, #44]
    ldr r1, [r0, #32]
    ldr r0, [r4, #40]
    bl sub_003090
    ldr r0, [r4, #44]
    mov r2, #0
    mov r1, #25
    ldr r0, [r0, #32]
    b .Lloc_002120

@ File offset 0x216c.
.Lloc_00216c:
    mov r0, r4
    bl sub_0032fc

@ File offset 0x2174.
.Lloc_002174:
    ldr r0, [r4, #36]
    strb r6, [r0, #65]

@ File offset 0x217c.
.Lloc_00217c:
    add sp, sp, #20
    mov r0, #1
    pop {r4, r5, r6, r7, pc}

@ File offset 0x2188.
.Lliteral_002188:
    .word 0x00068798

@ File offset 0x218c.
.Lloc_00218c:
    push {r4, lr}
    bl sub_00305c
    ldr ip, .Lloc_002200
    add r1, ip, #136
    str r1, [r0, #56]
    add r3, ip, #100
    str r3, [r0, #48]
    ldr r3, .Lloc_002204
    mvn r1, #0
    add r2, ip, #116
    str r1, [r0, #64]
    str r2, [r0, #52]
    str r3, [r0, #60]
    ldr r3, .Lloc_002208
    str ip, [r0]
    str r1, [r0, #68]
    str r1, [r0, #76]
    str r3, [r0, #72]
    ldr r3, .Lloc_00220c
    str r1, [r0, #80]
    str r1, [r0, #84]
    str r1, [r0, #92]
    str r3, [r0, #88]
    str r1, [r0, #96]
    str r1, [r0, #100]!
    add r0, r0, #4
    bl import_veneer_000310
    sub r0, r0, #104
    pop {r4, pc}

@ File offset 0x2200.
.Lloc_002200:
    .fill 0x4, 1, 0x00

@ File offset 0x2204.
.Lloc_002204:
    .fill 0x4, 1, 0x00

@ File offset 0x2208.
.Lloc_002208:
    .fill 0x4, 1, 0x00

@ File offset 0x220c.
.Lloc_00220c:
    .fill 0x4, 1, 0x00

@ File offset 0x2210.
.type sub_002210, %function
sub_002210:
    ldr r2, .Lloc_002248
    push {r4, lr}
    add r4, r0, #48
    add r3, r2, #116
    str r2, [r0]
    add r1, r2, #100
    add ip, r3, #20
    add r0, r0, #104
    stm r4, {r1, r3, ip}
    bl import_veneer_000318
    sub r0, r0, #104
    bl sub_003058
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x2248.
.Lloc_002248:
    .fill 0x4, 1, 0x00

@ File offset 0x224c.
.type sub_00224c, %function
sub_00224c:
    ldr r1, .Lloc_002284
    push {r4, lr}
    add r3, r1, #100
    str r1, [r0]
    add r1, r0, #52
    str r3, [r0, #48]
    add r2, r3, #16
    add ip, r3, #36
    add r0, r0, #104
    stm r1, {r2, ip}
    bl import_veneer_000318
    pop {r4, lr}
    sub r0, r0, #104
    b sub_003058

@ File offset 0x2284.
.Lloc_002284:
    .fill 0x4, 1, 0x00

@ File offset 0x2288.
.type sub_002288, %function
sub_002288:
#ifdef CRO_USE_CPP
    cpp_body game_sync_empty_callback_at_000470, 4
#else
    bx lr
#endif

@ File offset 0x228c.
.type sub_00228c, %function
sub_00228c:
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [r0, #36]
    mov r4, r1
    ldr r1, [r0, #60]
    cmp r1, #3
    beq .Lloc_002310
    cmp r1, #4
    beq .Lloc_002338
    cmp r1, #5
    bne .Lloc_002334
    cmp r4, #0
    moveq r2, #21
    beq .Lloc_0022e8
    cmp r4, #1
    moveq r2, #22
    beq .Lloc_0022e8
    cmp r4, #2
    moveq r2, #23
    beq .Lloc_0022e8
    cmp r4, #3
    moveq r2, #24
    bne .Lloc_002334

@ File offset 0x22e8.
.Lloc_0022e8:
    ldr r0, [r0, #48]
    mov r1, #27
    bl import_veneer_000200
    ldr ip, [r5, #52]
    mov r1, r4
    pop {r4, r5, r6, lr}
    mov r2, r0
    mov r3, #0
    mov r0, ip
    b import_veneer_000320

@ File offset 0x2310.
.Lloc_002310:
    cmp r4, #0
    moveq r2, #14
    beq .Lloc_0022e8
    cmp r4, #1
    moveq r2, #15
    beq .Lloc_0022e8
    cmp r4, #2
    moveq r2, #16
    beq .Lloc_0022e8

@ File offset 0x2334.
.Lloc_002334:
    pop {r4, r5, r6, pc}

@ File offset 0x2338.
.Lloc_002338:
    cmp r4, #0
    moveq r2, #17
    beq .Lloc_0022e8
    cmp r4, #1
    moveq r2, #18
    beq .Lloc_0022e8
    cmp r4, #2
    moveq r2, #19
    beq .Lloc_0022e8
    cmp r4, #3
    moveq r2, #20
    beq .Lloc_0022e8
    pop {r4, r5, r6, pc}

@ File offset 0x236c.
.type sub_00236c, %function
sub_00236c:
#ifdef CRO_USE_CPP
    cpp_body game_sync_empty_callback_at_000470, 4
#else
    bx lr
#endif

@ File offset 0x2370.
.type sub_002370, %function
sub_002370:
#ifdef CRO_USE_CPP
    cpp_body game_sync_empty_callback_at_000470, 4
#else
    bx lr
#endif

@ File offset 0x2374.
.type sub_002374, %function
sub_002374:
#ifdef CRO_USE_CPP
    cpp_body game_sync_indirect_dispatch_value_at_002374, 0x10
#else
    ldr r1, [r0]
    ldr r2, [r1, #36]
    mov r1, #0
    bx r2
#endif

@ File offset 0x2384.
.type sub_002384, %function
sub_002384:
#ifdef CRO_USE_CPP
    cpp_body game_sync_indirect_dispatch_value_at_002384, 0x10
#else
    ldr r0, [r0, #52]
    ldr r1, [r0]
    ldr r1, [r1, #84]
    bx r1
#endif

@ File offset 0x2394.
.type sub_002394, %function
sub_002394:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #44]
    sub sp, sp, #16
    bl sub_003ac4
    ldr r0, [r4, #40]
    bl sub_003a20
    ldr r0, [r4, #44]
    ldr r1, [r0, #4]
    ldr r0, [r4, #40]
    bl sub_003a04
    ldr r0, [r4, #44]
    ldr r1, [r0, #20]
    ldr r0, [r4, #40]
    bl sub_003090
    bl import_veneer_0002c0
    ldr r1, [r0, #36]
    ldr r0, [r4, #36]
    ldr r3, .Lliteral_0024f0
    mov r5, #0
    ldr r2, [r1, #4]
    ldr r6, [r0, #8]!
    ldr r1, [r0, #52]
    add r0, r2, r3
    add r0, r0, #4
    cmp r1, #3
    beq .Lloc_002414
    cmp r1, #4
    beq .Lloc_002428
    cmp r1, #5
    bne .Lloc_002454
    b .Lloc_002440

@ File offset 0x2414.
.Lloc_002414:
    add r0, r0, #256
    mov r5, #3
    ldrh r1, [r0, #164]
    orr r1, r1, #16
    b .Lloc_002438

@ File offset 0x2428.
.Lloc_002428:
    add r0, r0, #256
    mov r5, #4
    ldrh r1, [r0, #164]
    orr r1, r1, #32

@ File offset 0x2438.
.Lloc_002438:
    strh r1, [r0, #164]
    b .Lloc_002454

@ File offset 0x2440.
.Lloc_002440:
    add r0, r0, #256
    mov r5, #4
    ldrh r1, [r0, #164]
    orr r1, r1, #64
    strh r1, [r0, #164]

@ File offset 0x2454.
.Lloc_002454:
    ldr r1, [r6, #8]
    mov r0, #440
    bl import_veneer_000198
    cmp r0, #0
    movne r1, r6
    blne import_veneer_000328
    str r0, [r4, #52]
    ldr r1, [r4, #36]
    mov r2, #0
    str r2, [sp]
    mov r3, r5
    ldr r2, [r1, #44]
    mov r1, r6
    bl import_veneer_000330
    ldr r0, [r4, #44]
    ldr r1, [r4, #52]
    ldr r0, [r0, #20]
    bl import_veneer_000228
    ldr r0, [r4, #52]
    mov r2, #0
    mov r1, r5
    bl import_veneer_000338
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #72]
    mov r0, r4
    blx r2
    vldr s0, .Lliteral_0024f4
    add r2, sp, #4
    vstr s0, [sp, #4]
    vstr s0, [sp, #8]
    vstr s0, [sp, #12]
    ldr r0, [r4, #52]
    mov r3, #1
    add r1, r4, #48
    bl import_veneer_000340
    add sp, sp, #16
    mov r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0x24f0.
.Lliteral_0024f0:
    .word 0x00068798

@ File offset 0x24f4.
.Lliteral_0024f4:
    .fill 0x4, 1, 0x00

@ File offset 0x24f8.
.Lloc_0024f8:
    push {r4, lr}
    bl sub_00305c
    ldr r3, .Lloc_00251c
    add r4, r0, #48
    mov r2, #0
    add r1, r3, #84
    str r3, [r0]
    stm r4, {r1, r2}
    pop {r4, pc}

@ File offset 0x251c.
.Lloc_00251c:
    .fill 0x4, 1, 0x00

@ File offset 0x2520.
.type sub_002520, %function
sub_002520:
    push {r4, lr}
    ldr r2, .Lloc_002580
    ldr r1, [r0, #52]
    mov r4, r0
    str r2, [r0], #48
    add r3, r2, #84
    cmp r1, #0
    str r3, [r0]
    beq .Lloc_00256c
    mov r0, r1
    bl import_veneer_000230
    ldr r0, [r4, #52]
    cmp r0, #0
    beq .Lloc_00256c
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    mov r0, #0
    str r0, [r4, #52]

@ File offset 0x256c.
.Lloc_00256c:
    mov r0, r4
    bl sub_003058
    pop {r4, lr}
    nop {0}
    b import_veneer_000188

@ File offset 0x2580.
.Lloc_002580:
    .fill 0x4, 1, 0x00

@ File offset 0x2584.
.type sub_002584, %function
sub_002584:
    ldr r1, .Lloc_0025d8
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #52]
    add r2, r1, #84
    str r1, [r4]
    cmp r0, #0
    str r2, [r4, #48]
    beq .Lloc_0025cc
    bl import_veneer_000230
    ldr r0, [r4, #52]
    cmp r0, #0
    beq .Lloc_0025cc
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    mov r0, #0
    str r0, [r4, #52]

@ File offset 0x25cc.
.Lloc_0025cc:
    mov r0, r4
    pop {r4, lr}
    b sub_003058

@ File offset 0x25d8.
.Lloc_0025d8:
    .fill 0x4, 1, 0x00

@ File offset 0x25dc.
.type sub_0025dc, %function
sub_0025dc:
#ifdef CRO_USE_CPP
    cpp_body game_sync_write_fields_return_at_0025dc, 0x34
    .set .Lloc_00260c, sub_0025dc + 0x30
#else
    mov r2, #20971520
    mov r1, #1048576
    push {r4, lr}
    bl import_veneer_000348
    ldr r2, .Lloc_00260c
    mov r1, #0
    str r1, [r0, #60]
    str r2, [r0]
    strb r1, [r0, #64]
    strb r1, [r0, #65]
    str r1, [r0, #68]
    pop {r4, pc}

@ File offset 0x260c.
.Lloc_00260c:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x2610.
.type sub_002610, %function
sub_002610:
#ifdef CRO_USE_CPP
    cpp_body game_sync_release_result_at_002610, 0x10
#else
    push {r4, lr}
    bl import_veneer_000350
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x2620.
.type sub_002620, %function
sub_002620:
#ifdef CRO_USE_CPP
    cpp_body game_sync_forward_at_002620, 0x4
#else
    b import_veneer_000350
#endif

@ File offset 0x2624.
.type sub_002624, %function
sub_002624:
#ifdef CRO_USE_CPP
    cpp_body game_sync_return_1_at_000460, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x262c.
.type sub_00262c, %function
sub_00262c:
#ifdef CRO_USE_CPP
    cpp_body game_sync_get_word_4, 8
#else
    ldr r0, [r0, #4]
    bx lr
#endif

@ File offset 0x2634.
.type sub_002634, %function
sub_002634:
#ifdef CRO_USE_CPP
    cpp_body game_sync_return_1_at_000460, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x263c.
.type sub_00263c, %function
sub_00263c:
#ifdef CRO_USE_CPP
    cpp_body game_sync_return_1_at_000460, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x2644.
.type sub_002644, %function
sub_002644:
#ifdef CRO_USE_CPP
    cpp_body game_sync_return_0_at_002644, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x264c.
.type sub_00264c, %function
sub_00264c:
#ifdef CRO_USE_CPP
    cpp_body game_sync_return_3_at_00264c, 8
#else
    mov r0, #3
    bx lr
#endif

@ File offset 0x2654.
.type sub_002654, %function
sub_002654:
#ifdef CRO_USE_CPP
    cpp_body game_sync_return_1_at_000460, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x265c.
.type sub_00265c, %function
sub_00265c:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    ldr r0, [r0, #8]
    ldr r1, [r0, #8]
    mov r0, #12
    bl import_veneer_000198
    cmp r0, #0
    beq .Lloc_002690
    add r4, r4, #4
    ldm r4, {r1, r2}
    pop {r4, lr}
    b .Lloc_002d60

@ File offset 0x2690.
.Lloc_002690:
    pop {r4, pc}

@ File offset 0x2694.
.type sub_002694, %function
sub_002694:
#ifdef CRO_USE_CPP
    cpp_body game_sync_return_0_at_002644, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x269c.
.type sub_00269c, %function
sub_00269c:
    push {r4, lr}
    ldr r0, [r0, #4]
    ldr r0, [r0, #8]
    ldr r1, [r0, #8]
    mov r0, #4
    bl import_veneer_000198
    cmp r0, #0
    beq .Lloc_0026c4
    ldr r1, .Lloc_0026c8
    str r1, [r0]

@ File offset 0x26c4.
.Lloc_0026c4:
    pop {r4, pc}

@ File offset 0x26c8.
.Lloc_0026c8:
    .fill 0x4, 1, 0x00

@ File offset 0x26cc.
.type sub_0026cc, %function
sub_0026cc:
#ifdef CRO_USE_CPP
    cpp_body game_sync_return_1_at_000460, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x26d4.
.type sub_0026d4, %function
sub_0026d4:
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
    bl import_veneer_000198
    cmp r0, #0
    mov r8, #1
    mov r6, #0
    beq .Lloc_00277c
    ldr r1, .Lloc_00279c
    mov r3, #3
    mov r2, #28
    bl import_veneer_000358
    strb r8, [r0, #85]
    mov r5, r0
    mov r4, #0
    mov r9, #32
    mov r7, #4
    mov sl, #16
    strb r6, [r0, #84]

@ File offset 0x273c.
.Lloc_00273c:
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
    bl import_veneer_000260
    add r4, r4, #1
    cmp r4, #3
    blt .Lloc_00273c
    mov r0, r5

@ File offset 0x277c.
.Lloc_00277c:
    mov r2, #3
    strb r2, [r0]
    mov r1, #2
    strb r8, [r0, #28]
    strb r1, [r0, #56]
    strb r6, [r0, #84]
    add sp, sp, #32
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x279c.
.Lloc_00279c:
    .fill 0x4, 1, 0x00

@ File offset 0x27a0.
.type sub_0027a0, %function
sub_0027a0:
    ldr r2, .Lloc_0027b8
    add ip, r0, #4
    mov r3, #0
    str r2, [r0]
    stm ip, {r1, r3}
    bx lr

@ File offset 0x27b8.
.Lloc_0027b8:
    .fill 0x4, 1, 0x00

@ File offset 0x27bc.
.type sub_0027bc, %function
sub_0027bc:
#ifdef CRO_USE_CPP
    cpp_body game_sync_forward_at_0027bc, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x27c0.
.type sub_0027c0, %function
sub_0027c0:
#ifdef CRO_USE_CPP
    cpp_body game_sync_empty_callback_at_000470, 4
#else
    bx lr
#endif

@ File offset 0x27c4.
.type sub_0027c4, %function
sub_0027c4:
    ldr r0, [r0, #84]
    mov r0, r0
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    mov r5, r1
    bl import_veneer_000360
    ldr r0, [r4, #8]
    mov r1, r5
    pop {r4, r5, r6, lr}
    b import_veneer_000360

@ File offset 0x27f0.
.type sub_0027f0, %function
sub_0027f0:
    ldr r0, [r0, #84]
    mov r0, r0
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    bl import_veneer_000368
    ldr r0, [r4, #8]
    pop {r4, lr}
    b import_veneer_000368

@ File offset 0x2814.
.type sub_002814, %function
sub_002814:
    push {r4, r5, r6, lr}
    mov r5, r1
    ldr r1, .Lloc_0028a0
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
    ldr r6, .Lloc_0028a4
    cmp r0, #0
    beq .Lloc_002860
    mov r1, r5
    bl import_veneer_000370
    str r6, [r0]

@ File offset 0x2860.
.Lloc_002860:
    str r0, [r4, #4]
    ldr r1, [r5, #8]
    mov r0, #160
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    beq .Lloc_002888
    mov r1, r5
    bl import_veneer_000370
    str r6, [r0]

@ File offset 0x2888.
.Lloc_002888:
    ldr r1, [r4, #4]
    str r0, [r4, #8]
    str r0, [r4, #16]
    mov r0, r4
    str r1, [r4, #12]
    pop {r4, r5, r6, pc}

@ File offset 0x28a0.
.Lloc_0028a0:
    .fill 0x4, 1, 0x00

@ File offset 0x28a4.
.Lloc_0028a4:
    .fill 0x4, 1, 0x00

@ File offset 0x28a8.
.type sub_0028a8, %function
sub_0028a8:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r2, .Lloc_002904
    ldr r1, [r0, #8]
    mov r5, #0
    str r2, [r0]
    cmp r1, #0
    beq .Lloc_0028dc
    ldr r0, [r1]
    ldr r2, [r0, #24]
    mov r0, r1
    blx r2
    str r5, [r4, #8]

@ File offset 0x28dc.
.Lloc_0028dc:
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_0028f8
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #4]

@ File offset 0x28f8.
.Lloc_0028f8:
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_000188

@ File offset 0x2904.
.Lloc_002904:
    .fill 0x4, 1, 0x00

@ File offset 0x2908.
.type sub_002908, %function
sub_002908:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #8]
    ldr r1, .Lloc_00295c
    mov r5, #0
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_002938
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #8]

@ File offset 0x2938.
.Lloc_002938:
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_002954
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #4]

@ File offset 0x2954.
.Lloc_002954:
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x295c.
.Lloc_00295c:
    .fill 0x4, 1, 0x00

@ File offset 0x2960.
.type sub_002960, %function
sub_002960:
    ldr r1, [r0, #80]
    ldr r2, [r0, #40]
    str r2, [r1, #68]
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
    movne r1, r6
    blne sub_000868
    str r0, [r4, #4]
    ldr r1, [r5, #8]
    mov r0, #164
    bl import_veneer_000198
    cmp r0, #0
    movne r1, r6
    blne sub_000b48
    str r0, [r4, #8]
    ldr r1, [r5, #8]
    mov r0, #164
    bl import_veneer_000198
    cmp r0, #0
    movne r1, r6
    blne sub_000a78
    str r0, [r4, #12]
    ldr r1, [r5, #8]
    mov r0, #180
    bl import_veneer_000198
    cmp r0, #0
    movne r1, r6
    blne sub_000970
    str r0, [r4, #16]
    ldr r1, [r5, #8]
    mov r0, #164
    bl import_veneer_000198
    cmp r0, #0
    movne r1, r6
    blne sub_000778
    str r0, [r4, #20]
    ldr r1, [r5, #8]
    mov r0, #340
    bl import_veneer_000198
    cmp r0, #0
    movne r1, r6
    blne sub_001060
    str r0, [r4, #24]
    ldr r1, [r5, #8]
    mov r0, #344
    bl import_veneer_000198
    cmp r0, #0
    movne r1, r6
    blne sub_0015d8
    str r0, [r4, #28]
    ldr r1, [r5, #8]
    mov r0, #180
    bl import_veneer_000198
    cmp r0, #0
    beq .Lloc_002a74
    mov r2, r7
    mov r1, r6
    bl sub_000d98

@ File offset 0x2a74.
.Lloc_002a74:
    str r0, [r4, #32]
    ldr r0, [r4, #4]
    mov r1, #1
    bl import_veneer_000378
    ldr r0, [r4, #8]
    mov r1, #1
    bl import_veneer_000378
    ldr r0, [r4, #12]
    mov r1, #1
    bl import_veneer_000378
    ldr r0, [r4, #16]
    mov r1, #1
    bl import_veneer_000378
    ldr r0, [r4, #20]
    mov r1, #1
    bl import_veneer_000378
    ldr r0, [r4, #24]
    mov r1, #1
    bl import_veneer_000378
    ldr r0, [r4, #28]
    mov r1, #1
    bl import_veneer_000378
    ldr r0, [r4, #32]
    pop {r4, r5, r6, r7, r8, lr}
    mov r1, #1
    b import_veneer_000378

@ File offset 0x2adc.
.type sub_002adc, %function
sub_002adc:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_002ba4
    ldr r0, [r4, #8]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_002ba4
    ldr r0, [r4, #12]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_002ba4
    ldr r0, [r4, #16]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_002ba4
    ldr r0, [r4, #20]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_002ba4
    ldr r0, [r4, #24]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_002ba4
    ldr r0, [r4, #28]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_002ba4
    ldr r0, [r4, #32]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    beq .Lloc_002ba8

@ File offset 0x2ba4.
.Lloc_002ba4:
    mov r0, #1

@ File offset 0x2ba8.
.Lloc_002ba8:
    pop {r4, pc}

@ File offset 0x2bac.
.type sub_002bac, %function
sub_002bac:
#ifdef CRO_USE_CPP
    cpp_body game_sync_write_fields_return_at_002bac, 0x34
    .set .Lloc_002bdc, sub_002bac + 0x30
#else
    ldr r2, .Lloc_002bdc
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

@ File offset 0x2bdc.
.Lloc_002bdc:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x2be0.
.type sub_002be0, %function
sub_002be0:
#ifdef CRO_USE_CPP
    cpp_body game_sync_release_result_at_002be0, 0x10
#else
    push {r4, lr}
    bl sub_002bf0
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x2bf0.
.type sub_002bf0, %function
sub_002bf0:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #32]
    ldr r1, .Lloc_002cec
    mov r5, #0
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_002c20
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #32]

@ File offset 0x2c20.
.Lloc_002c20:
    ldr r0, [r4, #28]
    cmp r0, #0
    beq .Lloc_002c3c
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #28]

@ File offset 0x2c3c.
.Lloc_002c3c:
    ldr r0, [r4, #24]
    cmp r0, #0
    beq .Lloc_002c58
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #24]

@ File offset 0x2c58.
.Lloc_002c58:
    ldr r0, [r4, #20]
    cmp r0, #0
    beq .Lloc_002c74
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #20]

@ File offset 0x2c74.
.Lloc_002c74:
    ldr r0, [r4, #16]
    cmp r0, #0
    beq .Lloc_002c90
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #16]

@ File offset 0x2c90.
.Lloc_002c90:
    ldr r0, [r4, #12]
    cmp r0, #0
    beq .Lloc_002cac
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #12]

@ File offset 0x2cac.
.Lloc_002cac:
    ldr r0, [r4, #8]
    cmp r0, #0
    beq .Lloc_002cc8
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #8]

@ File offset 0x2cc8.
.Lloc_002cc8:
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_002ce4
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #4]

@ File offset 0x2ce4.
.Lloc_002ce4:
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x2cec.
.Lloc_002cec:
    .fill 0x4, 1, 0x00

@ File offset 0x2cf0.
.type sub_002cf0, %function
sub_002cf0:
    movs r2, r1
    push {r4, lr}
    ldr r1, [r0, #4]
    mov r4, r0
    mov r0, #0
    ldr r1, [r1, #8]
    ldr r1, [r1, #8]
    beq .Lloc_002d38
    cmp r2, #1
    bne .Lloc_002d5c
    mov r0, #56
    bl import_veneer_000198
    cmp r0, #0
    beq .Lloc_002d5c
    add r4, r4, #4
    ldm r4, {r1, r2}
    pop {r4, lr}
    b .Lloc_0024f8

@ File offset 0x2d38.
.Lloc_002d38:
    mov r0, #168
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    beq .Lloc_002d5c
    add r4, r4, #4
    ldm r4, {r1, r2}
    pop {r4, lr}
    b .Lloc_00218c

@ File offset 0x2d5c.
.Lloc_002d5c:
    pop {r4, pc}

@ File offset 0x2d60.
.Lloc_002d60:
    ldr r3, .Lloc_002d74
    add ip, r0, #4
    str r3, [r0]
    stm ip, {r1, r2}
    bx lr

@ File offset 0x2d74.
.Lloc_002d74:
    .fill 0x4, 1, 0x00

@ File offset 0x2d78.
.type sub_002d78, %function
sub_002d78:
#ifdef CRO_USE_CPP
    cpp_body game_sync_forward_at_002d78, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x2d7c.
.type sub_002d7c, %function
sub_002d7c:
#ifdef CRO_USE_CPP
    cpp_body game_sync_empty_callback_at_000470, 4
#else
    bx lr
#endif

@ File offset 0x2d80.
.type sub_002d80, %function
sub_002d80:
    cmp r1, #0
    mvn r0, #0
    beq .Lloc_002da0
    cmp r1, #1
    cmpeq r2, #0
    moveq r0, #0
    bne .Lloc_002d9c

@ File offset 0x2d9c.
.Lloc_002d9c:
    bx lr

@ File offset 0x2da0.
.Lloc_002da0:
    cmp r2, #0
    beq .Lloc_002d9c
    cmp r2, #1
    moveq r0, #1
    bx lr

@ File offset 0x2db4.
.type sub_002db4, %function
sub_002db4:
    push {r4, lr}
    ldr r0, [r0, #88]
    mov r4, #1
    cmp r0, #0
    beq .Lloc_002dd4
    bl sub_002adc
    cmp r0, #0
    movne r4, #0

@ File offset 0x2dd4.
.Lloc_002dd4:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x2ddc.
.type sub_002ddc, %function
sub_002ddc:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #12]
    mov r1, #1
    bl import_veneer_000380
    ldr r3, [r4, #32]
    mov r2, r0
    mov r1, #27
    mov r0, r3
    bl import_veneer_000388
    ldr r1, [r4, #32]!
    ldr r0, [r4, #48]
    str r1, [r0, #48]
    pop {r4, pc}

@ File offset 0x2e14.
.type sub_002e14, %function
sub_002e14:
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
    mov r2, #264
    mov r1, r3
    bl import_veneer_000390
    mov r0, #10
    bl import_veneer_000398
    mov r1, #0
    stm sp, {r1, r5, r6}
    mov r2, r0
    ldr ip, [r4, #12]
    mov r3, #27
    mov r1, #1
    mov r0, ip
    bl import_veneer_000390
    add r0, sp, #4
    str r5, [sp]
    stm r0, {r5, r6}
    mov r3, #0
    ldr r0, [r4, #12]
    mov r2, #76
    mov r1, #2
    bl import_veneer_000390
    add sp, sp, #16
    pop {r4, r5, r6, pc}

@ File offset 0x2e98.
.type sub_002e98, %function
sub_002e98:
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
    blne sub_002814
    str r0, [r4, #84]
    ldr r1, [r5, #8]
    mov r0, #36
    bl import_veneer_000198
    cmp r0, #0
    blne sub_002bac
    str r0, [r4, #88]
    ldr r1, [r5, #8]
    mov r0, #12
    bl import_veneer_000198
    cmp r0, #0
    beq .Lloc_002f00
    add r1, r4, #84
    ldm r1, {r1, r2}
    bl sub_003b44

@ File offset 0x2f00.
.Lloc_002f00:
    str r0, [r4, #92]
    str r0, [r6, #8]
    mov r1, r6
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_0003a0

@ File offset 0x2f18.
.type sub_002f18, %function
sub_002f18:
#ifdef CRO_USE_CPP
    cpp_body game_sync_initialize_network_application_system, 0x2c
    .set .Lloc_002f40, sub_002f18 + 0x28
#else
    push {r4, lr}
    bl import_veneer_0003a8
    ldr r2, .Lloc_002f40
    mov r1, #0
    str r1, [r0, #80]
    str r2, [r0]
    str r1, [r0, #84]
    str r1, [r0, #88]
    str r1, [r0, #92]
    pop {r4, pc}

@ File offset 0x2f40.
.Lloc_002f40:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x2f44.
.type sub_002f44, %function
sub_002f44:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r2, .Lloc_002fd0
    ldr r1, [r0, #84]
    str r2, [r0]
    cmp r1, #0
    movne r0, r1
    blne sub_003a20
    ldr r0, [r4, #92]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_002f84
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #92]

@ File offset 0x2f84.
.Lloc_002f84:
    ldr r0, [r4, #88]
    cmp r0, #0
    beq .Lloc_002fa0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #88]

@ File offset 0x2fa0.
.Lloc_002fa0:
    ldr r0, [r4, #84]
    cmp r0, #0
    beq .Lloc_002fbc
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #84]

@ File offset 0x2fbc.
.Lloc_002fbc:
    mov r0, r4
    bl import_veneer_0003b0
    pop {r4, r5, r6, lr}
    nop {0}
    b import_veneer_000188

@ File offset 0x2fd0.
.Lloc_002fd0:
    .fill 0x4, 1, 0x00

@ File offset 0x2fd4.
.type sub_002fd4, %function
sub_002fd4:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #84]
    ldr r1, .Lloc_003054
    cmp r0, #0
    str r1, [r4]
    blne sub_003a20
    ldr r0, [r4, #92]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_003010
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #92]

@ File offset 0x3010.
.Lloc_003010:
    ldr r0, [r4, #88]
    cmp r0, #0
    beq .Lloc_00302c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #88]

@ File offset 0x302c.
.Lloc_00302c:
    ldr r0, [r4, #84]
    cmp r0, #0
    beq .Lloc_003048
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #84]

@ File offset 0x3048.
.Lloc_003048:
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_0003b0

@ File offset 0x3054.
.Lloc_003054:
    .fill 0x4, 1, 0x00

@ File offset 0x3058.
.type sub_003058, %function
sub_003058:
#ifdef CRO_USE_CPP
    cpp_body game_sync_forward_at_003058, 0x4
#else
    b import_veneer_0002b8
#endif

@ File offset 0x305c.
.type sub_00305c, %function
sub_00305c:
#ifdef CRO_USE_CPP
    cpp_body game_sync_initialize_network_frame_from_work, 0x34
    .set .Lloc_00308c, sub_00305c + 0x30
#else
    push {r4, r5, r6, lr}
    mov r5, r1
    mov r4, r2
    bl import_veneer_0003b8
    ldr r1, .Lloc_00308c
    str r1, [r0]
    str r5, [r0, #36]
    ldr r1, [r4, #4]
    str r1, [r0, #40]
    ldr r1, [r4, #8]
    str r1, [r0, #44]
    pop {r4, r5, r6, pc}

@ File offset 0x308c.
.Lloc_00308c:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x3090.
.type sub_003090, %function
sub_003090:
#ifdef CRO_USE_CPP
    cpp_body game_sync_push_second_subview, 0x1c
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #16]
    mov r5, r1
    bl import_veneer_000228
    str r5, [r4, #16]
    pop {r4, r5, r6, pc}
#endif

@ File offset 0x30ac.
.type sub_0030ac, %function
sub_0030ac:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #28
    mov r4, r0
    mov sl, r1
    add r1, sp, #64
    mov fp, r2
    ldm r1, {r5, r6, r7, r8}
    add r1, r0, #336
    mov r9, r3
    stm r1, {r5, r7}
    add r1, r0, #328
    stm r1, {sl, fp}
    bl import_veneer_0001a8
    mov r1, #0
    str r0, [sp, #4]
    bl import_veneer_000268
    ldr r0, [r0]
    mov r1, #0
    str r0, [sp, #16]
    ldr r0, [sp, #4]
    bl import_veneer_0001d0
    str r0, [sp]
    ldr r0, [r4, #320]
    mov r1, #186
    ldr r0, [r0, #56]
    str r0, [sp, #12]
    ldr r0, [sp]
    bl import_veneer_000270
    mov r1, r0
    ldr r0, [sp]
    add r3, sp, #16
    mov r2, #68
    bl import_veneer_0003c0
    mov r1, r0
    ldrb r2, [r0, #68]!
    and r2, r2, #254
    orr r2, r2, #1
    strb r2, [r0]
    ldr r0, [sp, #4]
    mov r2, sl
    bl import_veneer_0003c8
    ldr r0, [sp]
    mov r1, #187
    bl import_veneer_000270
    mov r1, r0
    ldr r0, [sp]
    add r3, sp, #16
    mov r2, #19
    bl import_veneer_0003c0
    mov r1, r0
    ldr r0, [sp, #4]
    mov r2, fp
    bl import_veneer_0003c8
    ldr r0, [sp]
    mov r1, #189
    bl import_veneer_000270
    mov r4, r0
    mov r1, r0
    ldr r0, [sp]
    add r3, sp, #16
    mov r2, #64
    bl import_veneer_0003d0
    mov r1, r0
    ldr r0, [sp, #12]
    bl import_veneer_0003d8
    ldrb r1, [r4, #68]
    and r1, r1, #254
    orr r1, r1, r9
    strb r1, [r4, #68]
    ldr r0, [sp]
    mov r1, #188
    bl import_veneer_000270
    mov r1, r0
    ldr r0, [sp]
    add r3, sp, #16
    mov r2, #19
    bl import_veneer_0003c0
    mov r1, r0
    ldr r0, [sp, #4]
    mov r2, r5
    bl import_veneer_0003c8
    ldr r0, [sp]
    mov r1, #190
    bl import_veneer_000270
    mov r4, r0
    mov r1, r0
    ldr r0, [sp]
    add r3, sp, #16
    mov r2, #64
    bl import_veneer_0003d0
    mov r1, r0
    ldr r0, [sp, #12]
    bl import_veneer_0003d8
    ldrb r1, [r4, #68]
    and r1, r1, #254
    orr r1, r1, r6
    strb r1, [r4, #68]
    ldr r0, [sp]
    mov r1, #195
    bl import_veneer_000270
    mov r1, r0
    ldr r0, [sp]
    add r3, sp, #16
    mov r2, #19
    bl import_veneer_0003c0
    mov r1, r0
    ldr r0, [sp, #4]
    mov r2, r7
    bl import_veneer_0003c8
    ldr r0, [sp]
    mov r1, #196
    bl import_veneer_000270
    mov r4, r0
    mov r1, r0
    ldr r0, [sp]
    add r3, sp, #16
    mov r2, #64
    bl import_veneer_0003d0
    mov r1, r0
    ldr r0, [sp, #12]
    bl import_veneer_0003d8
    ldrb r1, [r4, #68]
    add r0, sp, #16
    and r1, r1, #254
    orr r1, r1, r8
    strb r1, [r4, #68]
    bl import_veneer_000298
    add sp, sp, #28
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x32b0.
.type sub_0032b0, %function
sub_0032b0:
#ifdef CRO_USE_CPP
    cpp_body game_sync_get_picture_pane, 0x1c
#else
    push {r4, lr}
    bl import_veneer_0001a8
    mov r1, #0
    bl import_veneer_0001d0
    pop {r4, lr}
    mov r1, #155
    b import_veneer_0003e0
#endif

@ File offset 0x32cc.
.type sub_0032cc, %function
sub_0032cc:
    ldr r0, [r0, #40]
    mov r0, r0

@ File offset 0x32d4.
.type sub_0032d4, %function
sub_0032d4:
#ifdef CRO_USE_CPP
    cpp_body game_sync_pop_second_subview_if_parent_present, 0x28
    .set .Lloc_0032f8, sub_0032d4 + 0x24
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #16]
    bl import_veneer_0003e8
    movs r5, r0
    beq .Lloc_0032f8
    ldr r0, [r4, #16]
    bl import_veneer_000230
    str r5, [r4, #16]

@ File offset 0x32f8.
.Lloc_0032f8:
    pop {r4, r5, r6, pc}
#endif

@ File offset 0x32fc.
.type sub_0032fc, %function
sub_0032fc:
    push {r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    sub sp, sp, #12
    ldr r0, [r0, #44]
    bl sub_003ac4
    ldr r0, [r4, #40]
    bl sub_003a20
    bl import_veneer_0002c0
    ldr r0, [r0, #36]
    ldr r8, .Lliteral_003588
    ldr r0, [r0, #4]
    add r0, r0, r8
    add r6, r0, #4
    bl import_veneer_0002c0
    ldr r0, [r0, #36]
    ldr r1, .Lliteral_00358c
    ldr r0, [r0, #4]
    sub r9, r0, r1
    bl import_veneer_0002c0
    ldr r0, [r0, #36]
    ldr r0, [r0, #4]
    add r0, r0, r8
    bl import_veneer_000300
    add r6, r6, #256
    mov r5, r0
    ldrh r0, [r6, #164]
    and r0, r0, #512
    lsr r7, r0, #9
    bl import_veneer_0002c0
    ldr r0, [r0, #36]
    ldr r0, [r0, #4]
    add r0, r0, r8
    bl import_veneer_0003f0
    cmp r5, #0
    mov r8, #1
    beq .Lloc_0033ac
    ldrh r1, [r6, #164]
    tst r1, #16
    tstne r1, #32
    beq .Lloc_00340c
    tst r1, #64
    movne r6, #1
    beq .Lloc_00340c
    b .Lloc_003410

@ File offset 0x33ac.
.Lloc_0033ac:
    ldrh r0, [r6, #164]
    tst r0, #16
    tstne r0, #32
    ldr r0, [r4, #44]
    moveq r5, #0
    movne r5, #1
    ldr r1, [r0, #4]
    ldr r0, [r4, #40]
    bl sub_003a04
    ldr r0, [r4, #44]
    ldr r1, [r0, #24]
    ldr r0, [r4, #40]
    bl sub_0039dc
    ldr r0, [r4, #44]
    eor r1, r5, #1
    str r1, [sp, #4]
    mov r3, #0
    str r8, [sp]
    ldr r0, [r0, #24]
    mov r2, r3
    mov r1, #27
    bl sub_003850
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x340c.
.Lloc_00340c:
    mov r6, #0

@ File offset 0x3410.
.Lloc_003410:
    bic r1, r5, r7
    bics r0, r0, r1
    beq .Lloc_0034c8
    tst r5, r7
    ldrne r7, .Lliteral_003590
    movne r5, #0
    beq .Lloc_003468

@ File offset 0x342c.
.Lloc_00342c:
    mov r1, r5
    mov r0, r9
    bl import_veneer_0003f8
    ldrh r0, [r0]
    cmp r0, r7
    bne .Lloc_00345c
    mov r1, r5
    mov r0, r9
    bl import_veneer_0003f8
    ldrb r0, [r0, #82]
    tst r0, #2
    beq .Lloc_003528

@ File offset 0x345c.
.Lloc_00345c:
    add r5, r5, #1
    cmp r5, #48
    bcc .Lloc_00342c

@ File offset 0x3468.
.Lloc_003468:
    ldr r0, [r4, #44]
    ldr r1, [r0, #16]
    ldr r0, [r4, #40]
    bl sub_003a04
    ldr r0, [r4, #44]
    ldr r1, [r0, #24]
    ldr r0, [r4, #40]
    bl sub_0039dc
    ldr r0, [r4, #44]
    mov r2, #1
    mov r1, #12
    ldr r0, [r0, #16]
    bl sub_003668
    ldr r0, [r4, #44]
    eor r1, r6, #1
    str r1, [sp, #4]
    str r8, [sp]
    ldr r0, [r0, #24]
    mov r3, #0
    mov r2, #2
    mov r1, #27
    bl sub_003850
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x34c8.
.Lloc_0034c8:
    ldr r0, [r4, #44]
    ldr r1, [r0, #16]
    ldr r0, [r4, #40]
    bl sub_003a04
    ldr r0, [r4, #44]
    ldr r1, [r0, #24]
    ldr r0, [r4, #40]
    bl sub_0039dc
    ldr r0, [r4, #44]
    mov r2, #0
    mov r1, #9
    ldr r0, [r0, #16]
    bl sub_003668
    ldr r0, [r4, #44]
    eor r1, r6, #1
    str r1, [sp, #4]
    str r8, [sp]
    ldr r0, [r0, #24]
    mov r3, #0
    mov r2, #2
    mov r1, #27
    bl sub_003850
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x3528.
.Lloc_003528:
    ldr r0, [r4, #44]
    ldr r1, [r0, #16]
    ldr r0, [r4, #40]
    bl sub_003a04
    ldr r0, [r4, #44]
    ldr r1, [r0, #24]
    ldr r0, [r4, #40]
    bl sub_0039dc
    ldr r0, [r4, #44]
    mov r2, #1
    mov r1, #11
    ldr r0, [r0, #16]
    bl sub_003668
    ldr r0, [r4, #44]
    eor r1, r6, #1
    str r1, [sp, #4]
    str r8, [sp]
    ldr r0, [r0, #24]
    mov r3, #0
    mov r2, #2
    mov r1, #27
    bl sub_003850
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x3588.
.Lliteral_003588:
    .word 0x00068798

@ File offset 0x358c.
.Lliteral_00358c:
    .word 0xfff9c248

@ File offset 0x3590.
.Lliteral_003590:
    .word 0x000007ff

@ File offset 0x3594.
.type sub_003594, %function
sub_003594:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    mov r5, r1
    mov r8, #0
    ldr r0, [r0, #172]
    mov r6, r2
    strb r8, [r0, #166]
    ldr r0, [r0, #148]
    add r0, r0, #140
    bl import_veneer_0001f8
    ldr r0, [r4, #164]
    mov r7, r6
    mov r6, #1
    mov r2, r5
    ldr r0, [r0, #48]
    mov r1, #27
    bl import_veneer_000200
    str r6, [sp]
    ldr ip, [r4, #172]
    mov r1, r0
    mov r3, r7
    mov r2, r8
    mov r0, ip
    bl import_veneer_000208
    str r5, [r4, #176]
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x35fc.
.type sub_0035fc, %function
sub_0035fc:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    mov r5, r1
    mov r1, #0
    ldr r0, [r0, #172]
    mov r6, r2
    strb r1, [r0, #166]
    ldr r0, [r0, #148]
    add r0, r0, #140
    bl import_veneer_0001f8
    ldr r0, [r4, #164]
    mov r7, r6
    mov r8, #1
    mov r6, r8
    ldr r0, [r0, #48]
    mov r2, r5
    mov r1, #27
    bl import_veneer_000200
    str r6, [sp]
    ldr ip, [r4, #172]
    mov r1, r0
    mov r3, r7
    mov r2, r8
    mov r0, ip
    bl import_veneer_000208
    str r5, [r4, #176]
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x3668.
.type sub_003668, %function
sub_003668:
    push {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #56
    mov r5, r0
    mov r7, r1
    mov r6, r2
    bl import_veneer_0002c0
    ldr r0, [r0, #36]
    ldr r0, [r0, #4]
    add r0, r0, #3744
    bl import_veneer_000400
    mov r3, #0
    add r2, r5, #164
    bl import_veneer_000408
    add r0, r5, #164
    bl import_veneer_000410
    mov r4, r0
    mov r0, #0
    str r0, [sp, #8]
    str r0, [sp, #12]
    str r0, [sp, #16]
    str r0, [sp, #20]
    str r0, [sp, #24]
    str r0, [sp, #28]
    str r0, [sp, #32]
    str r0, [sp, #36]
    str r0, [sp, #40]
    str r0, [sp, #44]
    str r0, [sp, #48]
    str r0, [sp, #52]
    mov r1, r4
    add r0, sp, #8
    bl sub_003b30
    add r1, r4, #8
    add r0, sp, #20
    bl sub_003b30
    add r1, r4, #16
    add r0, sp, #32
    bl sub_003b30
    add r1, r4, #24
    add r0, sp, #44
    bl sub_003b30
    mov r0, r5
    bl import_veneer_0001a8
    mov r5, r0
    mov r3, #8
    mov r2, #140
    mov r1, #0
    bl import_veneer_000418
    add r3, sp, #8
    mov r2, #142
    mov r1, #0
    mov r0, r5
    bl import_veneer_000420
    add r3, sp, #20
    mov r2, #144
    mov r1, #0
    mov r0, r5
    bl import_veneer_000420
    add r3, sp, #32
    mov r2, #146
    mov r1, #0
    mov r0, r5
    bl import_veneer_000420
    add r3, sp, #44
    mov r2, #148
    mov r1, #0
    mov r0, r5
    bl import_veneer_000420
    cmp r6, #0
    beq .Lloc_003830
    bl import_veneer_0002c0
    ldr r0, [r0, #36]
    ldr r1, .Lliteral_00384c
    mov r6, #2
    mov r8, #1
    ldr r0, [r0, #4]
    stm sp, {r6, r8}
    mov r3, r6
    add r4, r0, r1
    mov r1, #0
    ldrb r2, [r4, #416]
    mov r0, r5
    bl import_veneer_000428
    stm sp, {r6, r8}
    ldrb r2, [r4, #417]
    mov r3, #2
    mov r1, #1
    mov r0, r5
    bl import_veneer_000428
    mov r3, #2
    stm sp, {r6, r8}
    ldrb r2, [r4, #418]
    mov r1, r3
    mov r0, r5
    bl import_veneer_000428
    stm sp, {r6, r8}
    ldrb r2, [r4, #419]
    mov r3, #2
    mov r1, #3
    mov r0, r5
    bl import_veneer_000428
    stm sp, {r6, r8}
    ldrb r2, [r4, #420]
    mov r3, #2
    mov r1, #4
    mov r0, r5
    bl import_veneer_000428
    mov r3, r7
    mov r2, #138
    mov r1, #0
    mov r0, r5
    bl import_veneer_000430
    add sp, sp, #56
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x3830.
.Lloc_003830:
    mov r3, r7
    mov r2, #138
    mov r1, #0
    mov r0, r5
    bl import_veneer_000418
    add sp, sp, #56
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x384c.
.Lliteral_00384c:
    .word 0x00068798

@ File offset 0x3850.
.type sub_003850, %function
sub_003850:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #12
    mov r8, r1
    add r1, sp, #48
    mov r9, r2
    ldm r1, {r5, r6}
    add r1, r0, #328
    mov r4, r0
    str r5, [r0, #336]
    mov r7, r3
    stm r1, {r8, r9}
    bl import_veneer_0001a8
    mov r1, #0
    str r0, [sp, #4]
    bl import_veneer_000268
    ldr r0, [r0]
    mov r1, #0
    str r0, [sp]
    ldr r0, [sp, #4]
    bl import_veneer_0001d0
    mov fp, r0
    ldr r0, [r4, #320]
    mov r1, #186
    ldr sl, [r0, #56]
    mov r0, fp
    bl import_veneer_000270
    mov r1, r0
    mov r3, sp
    mov r2, #68
    mov r0, fp
    bl import_veneer_0003c0
    mov r1, r0
    ldrb r2, [r0, #68]!
    and r2, r2, #254
    orr r2, r2, #1
    strb r2, [r0]
    ldr r0, [sp, #4]
    mov r2, r8
    bl import_veneer_0003c8
    mov r1, #187
    mov r0, fp
    bl import_veneer_000270
    mov r1, r0
    mov r3, sp
    mov r2, #19
    mov r0, fp
    bl import_veneer_0003c0
    mov r1, r0
    ldr r0, [sp, #4]
    mov r2, r9
    bl import_veneer_0003c8
    mov r1, #189
    mov r0, fp
    bl import_veneer_000270
    mov r4, r0
    mov r1, r0
    mov r3, sp
    mov r2, #64
    mov r0, fp
    bl import_veneer_0003d0
    mov r1, r0
    mov r0, sl
    bl import_veneer_0003d8
    ldrb r1, [r4, #68]
    mov r0, fp
    and r1, r1, #254
    orr r1, r1, r7
    strb r1, [r4, #68]
    mov r1, #188
    bl import_veneer_000270
    mov r1, r0
    mov r3, sp
    mov r2, #19
    mov r0, fp
    bl import_veneer_0003c0
    mov r1, r0
    ldr r0, [sp, #4]
    mov r2, r5
    bl import_veneer_0003c8
    mov r1, #190
    mov r0, fp
    bl import_veneer_000270
    mov r4, r0
    mov r1, r0
    mov r3, sp
    mov r2, #64
    mov r0, fp
    bl import_veneer_0003d0
    mov r1, r0
    mov r0, sl
    bl import_veneer_0003d8
    ldrb r1, [r4, #68]
    mov r0, sp
    and r1, r1, #254
    orr r1, r1, r6
    strb r1, [r4, #68]
    bl import_veneer_000298
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x39dc.
.type sub_0039dc, %function
sub_0039dc:
#ifdef CRO_USE_CPP
    cpp_body game_sync_push_and_enable_second_subview, 0x28
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #16]
    mov r5, r1
    bl import_veneer_000228
    mov r0, r5
    str r5, [r4, #16]
    pop {r4, r5, r6, lr}
    mov r1, #1
    b import_veneer_0002c8
#endif

@ File offset 0x3a04.
.type sub_003a04, %function
sub_003a04:
#ifdef CRO_USE_CPP
    cpp_body game_sync_push_first_subview, 0x1c
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #12]
    mov r5, r1
    bl import_veneer_000228
    str r5, [r4, #12]
    pop {r4, r5, r6, pc}
#endif

@ File offset 0x3a20.
.type sub_003a20, %function
sub_003a20:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    ldr r1, [r4, #12]
    cmp r0, r1
    beq .Lloc_003a68

@ File offset 0x3a38.
.Lloc_003a38:
    mov r0, r1
    bl import_veneer_0003e8
    movs r5, r0
    nop {0}
    beq .Lloc_003a58
    ldr r0, [r4, #12]
    bl import_veneer_000230
    str r5, [r4, #12]

@ File offset 0x3a58.
.Lloc_003a58:
    ldr r0, [r4, #4]
    ldr r1, [r4, #12]
    cmp r0, r1
    bne .Lloc_003a38

@ File offset 0x3a68.
.Lloc_003a68:
    ldr r0, [r4, #8]
    ldr r1, [r4, #16]
    cmp r0, r1
    beq .Lloc_003aa8

@ File offset 0x3a78.
.Lloc_003a78:
    mov r0, r1
    bl import_veneer_0003e8
    movs r5, r0
    nop {0}
    beq .Lloc_003a98
    ldr r0, [r4, #16]
    bl import_veneer_000230
    str r5, [r4, #16]

@ File offset 0x3a98.
.Lloc_003a98:
    ldr r0, [r4, #8]
    ldr r1, [r4, #16]
    cmp r0, r1
    bne .Lloc_003a78

@ File offset 0x3aa8.
.Lloc_003aa8:
    pop {r4, r5, r6, pc}

@ File offset 0x3aac.
.type sub_003aac, %function
sub_003aac:
    push {r4, lr}
    mov r4, r0
    bl import_veneer_000438
    ldr r0, [r4, #44]
    pop {r4, lr}
    mov r0, r0

@ File offset 0x3ac4.
.type sub_003ac4, %function
sub_003ac4:
#ifdef CRO_USE_CPP
    cpp_body game_sync_call_sequence_at_003ac4_uint32, 0x6c
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    mov r1, #0
    bl import_veneer_0002c8
    ldr r0, [r4, #8]
    mov r1, #0
    bl import_veneer_0002c8
    ldr r0, [r4, #12]
    mov r1, #0
    bl import_veneer_0002c8
    ldr r0, [r4, #16]
    mov r1, #0
    bl import_veneer_0002c8
    ldr r0, [r4, #20]
    mov r1, #0
    bl import_veneer_0002c8
    ldr r0, [r4, #24]
    mov r1, #0
    bl import_veneer_0002c8
    ldr r0, [r4, #28]
    mov r1, #0
    bl import_veneer_0002c8
    ldr r0, [r4, #32]
    pop {r4, lr}
    mov r1, #0
    b import_veneer_0002c8
#endif

@ File offset 0x3b30.
.type sub_003b30, %function
sub_003b30:
    ldr r2, [r1]
    ldr r3, [r1, #4]
    str r2, [r0]
    str r3, [r0, #4]
    bx lr

@ File offset 0x3b44.
.type sub_003b44, %function
sub_003b44:
    ldr r3, .Lloc_003b58
    add ip, r0, #4
    str r3, [r0]
    stm ip, {r1, r2}
    bx lr

@ File offset 0x3b58.
.Lloc_003b58:
    .fill 0x4, 1, 0x00

@ File offset 0x3b5c.
.type sub_003b5c, %function
sub_003b5c:
#ifdef CRO_USE_CPP
    cpp_body game_sync_forward_at_003b5c, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x3b60.
.type sub_003b60, %function
sub_003b60:
#ifdef CRO_USE_CPP
    cpp_body game_sync_empty_callback_at_000470, 4
#else
    bx lr
#endif

@ File offset 0x3b64.
.type sub_003b64, %function
sub_003b64:
#ifdef CRO_USE_CPP
    cpp_body game_sync_return_0_at_002644, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x3b6c.
.type sub_003b6c, %function
sub_003b6c:
#ifdef CRO_USE_CPP
    cpp_body game_sync_empty_callback_at_000470, 4
#else
    bx lr
#endif

@ File offset 0x3b70.
.type sub_003b70, %function
sub_003b70:
#ifdef CRO_USE_CPP
    cpp_body game_sync_release_result_at_003b70, 0x10
#else
    push {r4, lr}
    bl import_veneer_0001e0
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x3b80.
.type sub_003b80, %function
sub_003b80:
#ifdef CRO_USE_CPP
    cpp_body game_sync_forward_at_003b80, 0x4
#else
    b import_veneer_0001e0
#endif

@ File offset 0x3b84.
.type sub_003b84, %function
sub_003b84:
#ifdef CRO_USE_CPP
    cpp_body game_sync_empty_callback_at_000470, 4
#else
    bx lr
#endif

@ File offset 0x3b88.
.type sub_003b88, %function
sub_003b88:
#ifdef CRO_USE_CPP
    cpp_body game_sync_empty_callback_at_000470, 4
#else
    bx lr
#endif

@ File offset 0x3b8c.
.type sub_003b8c, %function
sub_003b8c:
#ifdef CRO_USE_CPP
    cpp_body game_sync_empty_callback_at_000470, 4
#else
    bx lr
#endif

@ File offset 0x3b90.
.type sub_003b90, %function
sub_003b90:
#ifdef CRO_USE_CPP
    cpp_body game_sync_empty_callback_at_000470, 4
#else
    bx lr
#endif

@ File offset 0x3b94.
.type sub_003b94, %function
sub_003b94:
#ifdef CRO_USE_CPP
    cpp_body game_sync_empty_callback_at_000470, 4
#else
    bx lr
#endif

@ File offset 0x3b98.
.type sub_003b98, %function
sub_003b98:
#ifdef CRO_USE_CPP
    cpp_body game_sync_return_1_at_000460, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x3ba0.
.type sub_003ba0, %function
sub_003ba0:
#ifdef CRO_USE_CPP
    cpp_body game_sync_return_1_at_000460, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x3ba8.
.type sub_003ba8, %function
sub_003ba8:
#ifdef CRO_USE_CPP
    cpp_body game_sync_empty_callback_at_000470, 4
#else
    bx lr
#endif

@ File offset 0x3bac.
.type sub_003bac, %function
sub_003bac:
#ifdef CRO_USE_CPP
    cpp_body game_sync_empty_callback_at_000470, 4
#else
    bx lr
#endif

@ File offset 0x3bb0.
.type sub_003bb0, %function
sub_003bb0:
#ifdef CRO_USE_CPP
    cpp_body game_sync_empty_callback_at_000470, 4
#else
    bx lr
#endif

@ File offset 0x3bb4.
.type sub_003bb4, %function
sub_003bb4:
#ifdef CRO_USE_CPP
    cpp_body game_sync_empty_callback_at_000470, 4
#else
    bx lr
#endif

@ File offset 0x3bb8.
.type sub_003bb8, %function
sub_003bb8:
#ifdef CRO_USE_CPP
    cpp_body game_sync_empty_callback_at_000470, 4
#else
    bx lr
#endif

@ File offset 0x3bbc.
.type sub_003bbc, %function
sub_003bbc:
#ifdef CRO_USE_CPP
    cpp_body game_sync_return_1_at_000460, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x3bc4.
.type sub_003bc4, %function
sub_003bc4:
#ifdef CRO_USE_CPP
    cpp_body game_sync_return_1_at_000460, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x3bcc.
.type sub_003bcc, %function
sub_003bcc:
#ifdef CRO_USE_CPP
    cpp_body game_sync_empty_callback_at_000470, 4
#else
    bx lr
#endif

@ File offset 0x3bd0.
.type sub_003bd0, %function
sub_003bd0:
#ifdef CRO_USE_CPP
    cpp_body game_sync_empty_callback_at_000470, 4
#else
    bx lr
#endif

@ File offset 0x3bd4.
.type sub_003bd4, %function
sub_003bd4:
#ifdef CRO_USE_CPP
    cpp_body game_sync_empty_callback_at_000470, 4
#else
    bx lr
#endif

@ File offset 0x3bd8.
.type sub_003bd8, %function
sub_003bd8:
    push {r4}
    mov r4, #4
    mov ip, #8
    str r4, [r1]
    mov r0, #64
    str ip, [r2]
    str r0, [r3]
    pop {r4}
    bx lr

@ File offset 0x3bfc.
.type sub_003bfc, %function
sub_003bfc:
#ifdef CRO_USE_CPP
    cpp_body game_sync_return_0_at_002644, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x3c04.
.type sub_003c04, %function
sub_003c04:
#ifdef CRO_USE_CPP
    cpp_body game_sync_return_1_at_000460, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x3c0c.
.type sub_003c0c, %function
sub_003c0c:
#ifdef CRO_USE_CPP
    cpp_body game_sync_return_0_at_002644, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x3c14.
.type sub_003c14, %function
sub_003c14:
#ifdef CRO_USE_CPP
    cpp_body game_sync_return_0_at_002644, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x3c1c.
.type sub_003c1c, %function
sub_003c1c:
#ifdef CRO_USE_CPP
    cpp_body game_sync_empty_callback_at_000470, 4
#else
    bx lr
#endif

@ File offset 0x3c20.
.type sub_003c20, %function
sub_003c20:
#ifdef CRO_USE_CPP
    cpp_body game_sync_empty_callback_at_000470, 4
#else
    bx lr
#endif

@ File offset 0x3c24.
.type sub_003c24, %function
sub_003c24:
#ifdef CRO_USE_CPP
    cpp_body game_sync_return_1_at_000460, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x3c2c.
.type sub_003c2c, %function
sub_003c2c:
#ifdef CRO_USE_CPP
    cpp_body game_sync_return_0_at_002644, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x3c34.
.type sub_003c34, %function
sub_003c34:
    push {r4, r5, r6, lr}
    cmp r1, #0
    sub r0, r0, #160
    vpush {d8}
    beq .Lloc_003c98
    cmp r1, #3
    beq .Lloc_003cc8
    cmp r1, #4
    bne .Lloc_003cc0
    ldr r4, [r0, #168]
    cmp r4, #0
    beq .Lloc_003cc0
    vldr s16, [r0, #176]
    ldr r0, [r4, #4]
    mov r5, #2
    cmn r0, #1
    beq .Lloc_003cb8

@ File offset 0x3c78.
.Lloc_003c78:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000210
    nop {0}
    nop {0}
    b .Lloc_003cb8

@ File offset 0x3c98.
.Lloc_003c98:
    ldr r4, [r0, #168]
    cmp r4, #0
    beq .Lloc_003cc0
    vldr s16, [r0, #176]
    ldr r0, [r4, #4]
    mov r5, #0
    cmn r0, #1
    bne .Lloc_003c78

@ File offset 0x3cb8.
.Lloc_003cb8:
    str r5, [r4, #4]
    vstr s16, [r4, #8]

@ File offset 0x3cc0.
.Lloc_003cc0:
    vpop {d8}
    pop {r4, r5, r6, pc}

@ File offset 0x3cc8.
.Lloc_003cc8:
    ldr r4, [r0, #168]
    cmp r4, #0
    beq .Lloc_003cc0
    vldr s16, [r0, #176]
    ldr r0, [r4, #4]
    mov r5, #1
    cmn r0, #1
    beq .Lloc_003cb8
    b .Lloc_003c78

@ File offset 0x3cec.
.type sub_003cec, %function
sub_003cec:
    ldr r2, .Lloc_003d28
    push {r4, lr}
    sub r4, r0, #160
    add r1, r2, #100
    str r1, [r0]
    str r2, [r0, #-160]
    ldr r0, [r0, #12]
    bl import_veneer_000230
    ldr r0, [r4, #172]
    mov r1, #0
    str r1, [r0, #144]
    mov r0, r4
    bl import_veneer_0001e0
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x3d28.
.Lloc_003d28:
    .fill 0x4, 1, 0x00

@ File offset 0x3d2c.
.type sub_003d2c, %function
sub_003d2c:
    ldr r1, .Lloc_003d64
    push {r4, lr}
    sub r4, r0, #160
    add r2, r1, #100
    str r1, [r0, #-160]
    str r2, [r0]
    ldr r0, [r0, #12]
    bl import_veneer_000230
    ldr r0, [r4, #172]
    mov r1, #0
    str r1, [r0, #144]
    mov r0, r4
    pop {r4, lr}
    b import_veneer_0001e0

@ File offset 0x3d64.
.Lloc_003d64:
    .fill 0x4, 1, 0x00

@ File offset 0x3d68.
.type sub_003d68, %function
sub_003d68:
    push {r4, r5, r6, lr}
    sub r2, r0, #160
    cmp r1, #0
    vpush {d8}
    mov r0, #1
    beq .Lloc_003db8
    cmp r1, #1
    beq .Lloc_003e00
    cmp r1, #2
    bne .Lloc_003df8
    ldr r4, [r2, #324]
    cmp r4, #0
    beq .Lloc_003df4
    ldr r0, [r4, #4]
    vldr s16, [r2, #328]
    vldr s17, [r2, #336]
    cmn r0, #1
    mov r5, #1
    beq .Lloc_003e38
    b .Lloc_003e24

@ File offset 0x3db8.
.Lloc_003db8:
    ldr r4, [r2, #324]
    cmp r4, #0
    beq .Lloc_003df4
    ldr r0, [r4, #4]
    vldr s16, [r2, #328]
    mov r5, #0
    cmn r0, #1
    beq .Lloc_003dec
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000210

@ File offset 0x3dec.
.Lloc_003dec:
    str r5, [r4, #4]
    vstr s16, [r4, #8]

@ File offset 0x3df4.
.Lloc_003df4:
    mov r0, #0

@ File offset 0x3df8.
.Lloc_003df8:
    vpop {d8}
    pop {r4, r5, r6, pc}

@ File offset 0x3e00.
.Lloc_003e00:
    ldr r4, [r2, #324]
    cmp r4, #0
    beq .Lloc_003df4
    add r2, r2, #328
    ldr r0, [r4, #4]
    mov r5, #1
    vldmia r2, {s16-s17}
    cmn r0, #1
    beq .Lloc_003e38

@ File offset 0x3e24.
.Lloc_003e24:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000210

@ File offset 0x3e38.
.Lloc_003e38:
    str r5, [r4, #4]!
    add r4, r4, #4
    vstmia r4, {s16-s17}
    b .Lloc_003df4

@ File offset 0x3e48.
.type sub_003e48, %function
sub_003e48:
    ldr r2, .Lloc_003e80
    push {r4, lr}
    sub r4, r0, #164
    add ip, r4, #160
    add r1, r2, #112
    add r3, r2, #148
    str r2, [r4]
    mov r0, r4
    stm ip, {r1, r3}
    bl import_veneer_0002a8
    mov r0, r4
    bl import_veneer_0002b0
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x3e80.
.Lloc_003e80:
    .fill 0x4, 1, 0x00

@ File offset 0x3e84.
.type sub_003e84, %function
sub_003e84:
    ldr r2, .Lloc_003eb8
    sub r0, r0, #164
    push {r4, lr}
    add ip, r0, #160
    add r1, r2, #112
    add r3, r2, #148
    str r2, [r0]
    mov r4, r0
    stm ip, {r1, r3}
    bl import_veneer_0002a8
    mov r0, r4
    pop {r4, lr}
    b import_veneer_0002b0

@ File offset 0x3eb8.
.Lloc_003eb8:
    .fill 0x4, 1, 0x00

@ File offset 0x3ebc.
.type sub_003ebc, %function
sub_003ebc:
    ldr r2, .Lloc_003ef4
    push {r4, lr}
    sub r4, r0, #164
    add ip, r4, #160
    add r1, r2, #112
    add r3, r2, #148
    str r2, [r4]
    mov r0, r4
    stm ip, {r1, r3}
    bl import_veneer_0002a8
    mov r0, r4
    bl import_veneer_0002b0
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x3ef4.
.Lloc_003ef4:
    .fill 0x4, 1, 0x00

@ File offset 0x3ef8.
.type sub_003ef8, %function
sub_003ef8:
    ldr r2, .Lloc_003f2c
    sub r0, r0, #164
    push {r4, lr}
    add ip, r0, #160
    add r1, r2, #112
    add r3, r2, #148
    str r2, [r0]
    mov r4, r0
    stm ip, {r1, r3}
    bl import_veneer_0002a8
    mov r0, r4
    pop {r4, lr}
    b import_veneer_0002b0

@ File offset 0x3f2c.
.Lloc_003f2c:
    .fill 0x4, 1, 0x00

@ File offset 0x3f30.
.type sub_003f30, %function
sub_003f30:
#ifdef CRO_USE_CPP
    cpp_body game_sync_bound_reference_at_003f30_uint32, 0x8
#else
    ldr r0, [r0, #-8]
    b sub_0032d4
#endif

@ File offset 0x3f38.
.type sub_003f38, %function
sub_003f38:
    push {r4, lr}
    sub r4, r0, #48
    bl import_veneer_0002c0
    ldr r0, [r0, #36]
    ldr r1, .Lliteral_003f84
    mov r2, #1
    ldr r0, [r0, #4]
    add r0, r0, r1
    add r0, r0, #424
    ldrh r1, [r0]
    orr r1, r1, #1
    strh r1, [r0]
    ldr r0, [r4, #44]
    mov r1, #32
    ldr r0, [r0, #32]
    bl sub_0035fc
    mov r0, #2
    str r0, [r4, #4]
    pop {r4, pc}

@ File offset 0x3f84.
.Lliteral_003f84:
    .word 0x00068798

@ File offset 0x3f88.
.type sub_003f88, %function
sub_003f88:
    push {r4, r5, r6, lr}
    sub r5, r0, #48
    ldr r0, [r0, #-12]
    mov r4, r1
    ldr r1, [r0, #60]
    cmp r1, #3
    beq .Lloc_00400c
    cmp r1, #4
    beq .Lloc_004034
    cmp r1, #5
    bne .Lloc_004030
    cmp r4, #0
    moveq r2, #21
    beq .Lloc_003fe4
    cmp r4, #1
    moveq r2, #22
    beq .Lloc_003fe4
    cmp r4, #2
    moveq r2, #23
    beq .Lloc_003fe4
    cmp r4, #3
    moveq r2, #24
    bne .Lloc_004030

@ File offset 0x3fe4.
.Lloc_003fe4:
    ldr r0, [r0, #48]
    mov r1, #27
    bl import_veneer_000200
    ldr ip, [r5, #52]
    mov r1, r4
    pop {r4, r5, r6, lr}
    mov r2, r0
    mov r3, #0
    mov r0, ip
    b import_veneer_000320

@ File offset 0x400c.
.Lloc_00400c:
    cmp r4, #0
    moveq r2, #14
    beq .Lloc_003fe4
    cmp r4, #1
    moveq r2, #15
    beq .Lloc_003fe4
    cmp r4, #2
    moveq r2, #16
    beq .Lloc_003fe4

@ File offset 0x4030.
.Lloc_004030:
    pop {r4, r5, r6, pc}

@ File offset 0x4034.
.Lloc_004034:
    cmp r4, #0
    moveq r2, #17
    beq .Lloc_003fe4
    cmp r4, #1
    moveq r2, #18
    beq .Lloc_003fe4
    cmp r4, #2
    moveq r2, #19
    beq .Lloc_003fe4
    cmp r4, #3
    moveq r2, #20
    beq .Lloc_003fe4
    pop {r4, r5, r6, pc}

@ File offset 0x4068.
.type sub_004068, %function
sub_004068:
#ifdef CRO_USE_CPP
    cpp_body game_sync_indirect_dispatch_value_at_004068, 0x10
#else
    ldr r1, [r0, #-48]!
    ldr r2, [r1, #36]
    mov r1, #0
    bx r2
#endif

@ File offset 0x4078.
.type sub_004078, %function
sub_004078:
    ldr r1, .Lloc_0040d4
    push {r4, lr}
    sub r4, r0, #48
    ldr r0, [r0, #4]
    add r2, r1, #84
    str r1, [r4]
    cmp r0, #0
    str r2, [r4, #48]
    beq .Lloc_0040c0
    bl import_veneer_000230
    ldr r0, [r4, #52]
    cmp r0, #0
    beq .Lloc_0040c0
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    mov r0, #0
    str r0, [r4, #52]

@ File offset 0x40c0.
.Lloc_0040c0:
    mov r0, r4
    bl sub_003058
    pop {r4, lr}
    nop {0}
    b import_veneer_000188

@ File offset 0x40d4.
.Lloc_0040d4:
    .fill 0x4, 1, 0x00

@ File offset 0x40d8.
.type sub_0040d8, %function
sub_0040d8:
    ldr r1, .Lloc_00412c
    push {r4, lr}
    sub r4, r0, #48
    ldr r0, [r0, #4]
    add r2, r1, #84
    str r1, [r4]
    cmp r0, #0
    str r2, [r4, #48]
    beq .Lloc_004120
    bl import_veneer_000230
    ldr r0, [r4, #52]
    cmp r0, #0
    beq .Lloc_004120
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    mov r0, #0
    str r0, [r4, #52]

@ File offset 0x4120.
.Lloc_004120:
    mov r0, r4
    pop {r4, lr}
    b sub_003058

@ File offset 0x412c.
.Lloc_00412c:
    .fill 0x4, 1, 0x00

@ File offset 0x4130.
.type sub_004130, %function
sub_004130:
#ifdef CRO_USE_CPP
    cpp_body game_sync_call_and_return_value_at_004130, 0x1c
#else
    push {r4, lr}
    sub r4, r0, #52
    mov r0, r4
    bl sub_0032fc
    mov r0, #0
    str r0, [r4, #4]
    pop {r4, pc}
#endif

@ File offset 0x414c.
.type sub_00414c, %function
sub_00414c:
    push {r4, r5, lr}
    sub sp, sp, #20
    sub r4, r0, #52
    bl import_veneer_0002c0
    ldr r0, [r0, #36]
    ldr r1, .Lliteral_0041f0
    mov r5, #0
    ldr r0, [r0, #4]
    add r0, r0, r1
    ldrb r0, [r0, #4]
    cmp r0, #0
    ldr r0, [r4, #44]
    ldr r0, [r0, #32]
    beq .Lloc_0041d8
    mov r2, #1
    mov r1, #30
    bl sub_0035fc
    str r5, [sp, #4]
    str r5, [sp, #8]
    str r5, [sp, #12]
    ldr r0, [r4, #36]
    str r0, [sp]
    ldr r0, [r0, #68]
    str r0, [sp, #8]
    ldr r0, [r4, #44]
    ldr r0, [r0, #16]
    bl sub_0032b0
    str r0, [sp, #4]
    mov r1, sp
    add r0, r4, #56
    bl import_veneer_000308
    mov r0, #4
    str r0, [r4, #4]
    add sp, sp, #20
    pop {r4, r5, pc}

@ File offset 0x41d8.
.Lloc_0041d8:
    mov r2, #0
    mov r1, #26
    bl sub_003594
    str r5, [r4, #4]
    add sp, sp, #20
    pop {r4, r5, pc}

@ File offset 0x41f0.
.Lliteral_0041f0:
    .word 0x00068798

@ File offset 0x41f4.
.type sub_0041f4, %function
sub_0041f4:
#ifdef CRO_USE_CPP
    cpp_body game_sync_call_and_return_value_at_0041f4, 0x1c
#else
    push {r4, lr}
    sub r4, r0, #56
    mov r0, r4
    bl sub_0032fc
    mov r0, #0
    str r0, [r4, #4]
    pop {r4, pc}
#endif

@ File offset 0x4210.
.type sub_004210, %function
sub_004210:
    push {r4, lr}
    sub r4, r0, #56
    ldr r0, [r0, #-12]
    mov r2, #0
    mov r1, #35
    ldr r0, [r0, #32]
    bl sub_003594
    mov r0, #0
    str r0, [r4, #4]
    pop {r4, pc}

@ File offset 0x4238.
.type sub_004238, %function
sub_004238:
#ifdef CRO_USE_CPP
    cpp_body game_sync_initialize_scenegraph_at_004238, 0x2c0
    .set .Lloc_00429c, sub_004238 + 0x64
    .set .Lloc_0042cc, sub_004238 + 0x94
    .set .Lloc_0042f4, sub_004238 + 0xbc
    .set .Lloc_004348, sub_004238 + 0x110
    .set .Lloc_004378, sub_004238 + 0x140
    .set .Lloc_0043a0, sub_004238 + 0x168
    .set .Lloc_0043f4, sub_004238 + 0x1bc
    .set .Lloc_004424, sub_004238 + 0x1ec
    .set .Lloc_004454, sub_004238 + 0x21c
    .set .Lliteral_00445c, sub_004238 + 0x224
    .set .Lliteral_004460, sub_004238 + 0x228
    .set .Lloc_004464, sub_004238 + 0x22c
    .set .Lloc_004468, sub_004238 + 0x230
    .set .Lloc_00446c, sub_004238 + 0x234
    .set .Lloc_004470, sub_004238 + 0x238
    .set .Ldata_004474, sub_004238 + 0x23c
    .set .Lloc_004484, sub_004238 + 0x24c
    .set .Lloc_004488, sub_004238 + 0x250
    .set .Lloc_00448c, sub_004238 + 0x254
    .set .Lloc_004490, sub_004238 + 0x258
    .set .Ldata_004494, sub_004238 + 0x25c
    .set .Lloc_0044b0, sub_004238 + 0x278
    .set .Lloc_0044b4, sub_004238 + 0x27c
    .set .Lloc_0044b8, sub_004238 + 0x280
    .set .Lloc_0044bc, sub_004238 + 0x284
    .set .Ldata_0044c0, sub_004238 + 0x288
    .set .Lloc_0044f4, sub_004238 + 0x2bc
#else
    ldr r0, .Lloc_004464
    vldr s0, .Lliteral_00445c
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_004468
    ldr r4, .Lliteral_004460
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0042f4
    ldr r0, .Lloc_004468
    bl import_veneer_000440
    cmp r0, #0
    beq .Lloc_0042f4
    ldr r0, .Lloc_00446c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0042cc
    ldr r0, .Lloc_00446c
    bl import_veneer_000440
    cmp r0, #0
    beq .Lloc_0042cc
    ldr r1, .Lloc_004470
    add r0, pc, #472  @ .Ldata_004474
    str r4, [r1]

@ File offset 0x429c.
.Lloc_00429c:
    ldr r2, [r1]
    ldr r3, .Lliteral_004460
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00429c
    ldr r0, .Lloc_00446c
    bl import_veneer_000448

@ File offset 0x42cc.
.Lloc_0042cc:
    ldr r0, .Lloc_004470
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000450
    ldr r0, .Lloc_004484
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004468
    bl import_veneer_000448

@ File offset 0x42f4.
.Lloc_0042f4:
    ldr r0, .Lloc_004488
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0043a0
    ldr r0, .Lloc_004488
    bl import_veneer_000440
    cmp r0, #0
    nop {0}
    beq .Lloc_0043a0
    ldr r0, .Lloc_00448c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004378
    ldr r0, .Lloc_00448c
    bl import_veneer_000440
    cmp r0, #0
    nop {0}
    beq .Lloc_004378
    ldr r1, .Lloc_004490
    add r0, pc, #332  @ .Ldata_004494
    str r4, [r1]

@ File offset 0x4348.
.Lloc_004348:
    ldr r2, [r1]
    ldr r3, .Lliteral_004460
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004348
    ldr r0, .Lloc_00448c
    bl import_veneer_000448

@ File offset 0x4378.
.Lloc_004378:
    ldr r0, .Lloc_004490
    ldr r1, .Lloc_004484
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000450
    ldr r0, .Lloc_0044b0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004488
    bl import_veneer_000448

@ File offset 0x43a0.
.Lloc_0043a0:
    ldr r0, .Lloc_0044b4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004454
    ldr r0, .Lloc_0044b4
    bl import_veneer_000440
    cmp r0, #0
    nop {0}
    beq .Lloc_004454
    ldr r0, .Lloc_0044b8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004424
    ldr r0, .Lloc_0044b8
    bl import_veneer_000440
    cmp r0, #0
    nop {0}
    beq .Lloc_004424
    ldr r1, .Lloc_0044bc
    add r0, pc, #204  @ .Ldata_0044c0
    str r4, [r1]

@ File offset 0x43f4.
.Lloc_0043f4:
    ldr r2, [r1]
    ldr r3, .Lliteral_004460
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0043f4
    ldr r0, .Lloc_0044b8
    bl import_veneer_000448

@ File offset 0x4424.
.Lloc_004424:
    ldr r0, .Lloc_0044bc
    ldr r1, .Lloc_0044b0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000450
    ldr r0, .Lloc_0044f4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0044b4
    pop {r4, lr}
    b import_veneer_000448

@ File offset 0x4454.
.Lloc_004454:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x445c.
.Lliteral_00445c:
    .word 0x3f32b8c3

@ File offset 0x4460.
.Lliteral_004460:
    .word 0x01000193

@ File offset 0x4464.
.Lloc_004464:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x4468.
.Lloc_004468:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x446c.
.Lloc_00446c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x4470.
.Lloc_004470:
    .fill 0x4, 1, 0x00

@ File offset 0x4474.
.Ldata_004474:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x4484.
.Lloc_004484:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x4488.
.Lloc_004488:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x448c.
.Lloc_00448c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x4490.
.Lloc_004490:
    .fill 0x4, 1, 0x00

@ File offset 0x4494.
.Ldata_004494:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x44b0.
.Lloc_0044b0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x44b4.
.Lloc_0044b4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x44b8.
.Lloc_0044b8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x44bc.
.Lloc_0044bc:
    .fill 0x4, 1, 0x00

@ File offset 0x44c0.
.Ldata_0044c0:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x44f4.
.Lloc_0044f4:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x44f8.
.type sub_0044f8, %function
sub_0044f8:
#ifdef CRO_USE_CPP
    cpp_body game_sync_initialize_scenegraph_at_0044f8, 0x2c0
    .set .Lloc_00455c, sub_0044f8 + 0x64
    .set .Lloc_00458c, sub_0044f8 + 0x94
    .set .Lloc_0045b4, sub_0044f8 + 0xbc
    .set .Lloc_004608, sub_0044f8 + 0x110
    .set .Lloc_004638, sub_0044f8 + 0x140
    .set .Lloc_004660, sub_0044f8 + 0x168
    .set .Lloc_0046b4, sub_0044f8 + 0x1bc
    .set .Lloc_0046e4, sub_0044f8 + 0x1ec
    .set .Lloc_004714, sub_0044f8 + 0x21c
    .set .Lliteral_00471c, sub_0044f8 + 0x224
    .set .Lliteral_004720, sub_0044f8 + 0x228
    .set .Lloc_004724, sub_0044f8 + 0x22c
    .set .Lloc_004728, sub_0044f8 + 0x230
    .set .Lloc_00472c, sub_0044f8 + 0x234
    .set .Lloc_004730, sub_0044f8 + 0x238
    .set .Ldata_004734, sub_0044f8 + 0x23c
    .set .Lloc_004744, sub_0044f8 + 0x24c
    .set .Lloc_004748, sub_0044f8 + 0x250
    .set .Lloc_00474c, sub_0044f8 + 0x254
    .set .Lloc_004750, sub_0044f8 + 0x258
    .set .Ldata_004754, sub_0044f8 + 0x25c
    .set .Lloc_004770, sub_0044f8 + 0x278
    .set .Lloc_004774, sub_0044f8 + 0x27c
    .set .Lloc_004778, sub_0044f8 + 0x280
    .set .Lloc_00477c, sub_0044f8 + 0x284
    .set .Ldata_004780, sub_0044f8 + 0x288
    .set .Lloc_0047b4, sub_0044f8 + 0x2bc
#else
    ldr r0, .Lloc_004724
    vldr s0, .Lliteral_00471c
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_004728
    ldr r4, .Lliteral_004720
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0045b4
    ldr r0, .Lloc_004728
    bl import_veneer_000440
    cmp r0, #0
    beq .Lloc_0045b4
    ldr r0, .Lloc_00472c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00458c
    ldr r0, .Lloc_00472c
    bl import_veneer_000440
    cmp r0, #0
    beq .Lloc_00458c
    ldr r1, .Lloc_004730
    add r0, pc, #472  @ .Ldata_004734
    str r4, [r1]

@ File offset 0x455c.
.Lloc_00455c:
    ldr r2, [r1]
    ldr r3, .Lliteral_004720
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00455c
    ldr r0, .Lloc_00472c
    bl import_veneer_000448

@ File offset 0x458c.
.Lloc_00458c:
    ldr r0, .Lloc_004730
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000450
    ldr r0, .Lloc_004744
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004728
    bl import_veneer_000448

@ File offset 0x45b4.
.Lloc_0045b4:
    ldr r0, .Lloc_004748
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004660
    ldr r0, .Lloc_004748
    bl import_veneer_000440
    cmp r0, #0
    nop {0}
    beq .Lloc_004660
    ldr r0, .Lloc_00474c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004638
    ldr r0, .Lloc_00474c
    bl import_veneer_000440
    cmp r0, #0
    nop {0}
    beq .Lloc_004638
    ldr r1, .Lloc_004750
    add r0, pc, #332  @ .Ldata_004754
    str r4, [r1]

@ File offset 0x4608.
.Lloc_004608:
    ldr r2, [r1]
    ldr r3, .Lliteral_004720
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004608
    ldr r0, .Lloc_00474c
    bl import_veneer_000448

@ File offset 0x4638.
.Lloc_004638:
    ldr r0, .Lloc_004750
    ldr r1, .Lloc_004744
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000450
    ldr r0, .Lloc_004770
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004748
    bl import_veneer_000448

@ File offset 0x4660.
.Lloc_004660:
    ldr r0, .Lloc_004774
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004714
    ldr r0, .Lloc_004774
    bl import_veneer_000440
    cmp r0, #0
    nop {0}
    beq .Lloc_004714
    ldr r0, .Lloc_004778
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0046e4
    ldr r0, .Lloc_004778
    bl import_veneer_000440
    cmp r0, #0
    nop {0}
    beq .Lloc_0046e4
    ldr r1, .Lloc_00477c
    add r0, pc, #204  @ .Ldata_004780
    str r4, [r1]

@ File offset 0x46b4.
.Lloc_0046b4:
    ldr r2, [r1]
    ldr r3, .Lliteral_004720
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0046b4
    ldr r0, .Lloc_004778
    bl import_veneer_000448

@ File offset 0x46e4.
.Lloc_0046e4:
    ldr r0, .Lloc_00477c
    ldr r1, .Lloc_004770
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000450
    ldr r0, .Lloc_0047b4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_004774
    pop {r4, lr}
    b import_veneer_000448

@ File offset 0x4714.
.Lloc_004714:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x471c.
.Lliteral_00471c:
    .word 0x3f32b8c3

@ File offset 0x4720.
.Lliteral_004720:
    .word 0x01000193

@ File offset 0x4724.
.Lloc_004724:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x4728.
.Lloc_004728:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x472c.
.Lloc_00472c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x4730.
.Lloc_004730:
    .fill 0x4, 1, 0x00

@ File offset 0x4734.
.Ldata_004734:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x4744.
.Lloc_004744:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x4748.
.Lloc_004748:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x474c.
.Lloc_00474c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x4750.
.Lloc_004750:
    .fill 0x4, 1, 0x00

@ File offset 0x4754.
.Ldata_004754:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x4770.
.Lloc_004770:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x4774.
.Lloc_004774:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x4778.
.Lloc_004778:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x477c.
.Lloc_00477c:
    .fill 0x4, 1, 0x00

@ File offset 0x4780.
.Ldata_004780:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x47b4.
.Lloc_0047b4:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x47b8.
.type sub_0047b8, %function
sub_0047b8:
#ifdef CRO_USE_CPP
    cpp_body game_sync_initialize_scenegraph_at_0047b8, 0x2c0
    .set .Lloc_00481c, sub_0047b8 + 0x64
    .set .Lloc_00484c, sub_0047b8 + 0x94
    .set .Lloc_004874, sub_0047b8 + 0xbc
    .set .Lloc_0048c8, sub_0047b8 + 0x110
    .set .Lloc_0048f8, sub_0047b8 + 0x140
    .set .Lloc_004920, sub_0047b8 + 0x168
    .set .Lloc_004974, sub_0047b8 + 0x1bc
    .set .Lloc_0049a4, sub_0047b8 + 0x1ec
    .set .Lloc_0049d4, sub_0047b8 + 0x21c
    .set .Lliteral_0049dc, sub_0047b8 + 0x224
    .set .Lliteral_0049e0, sub_0047b8 + 0x228
    .set .Lloc_0049e4, sub_0047b8 + 0x22c
    .set .Lloc_0049e8, sub_0047b8 + 0x230
    .set .Lloc_0049ec, sub_0047b8 + 0x234
    .set .Lloc_0049f0, sub_0047b8 + 0x238
    .set .Ldata_0049f4, sub_0047b8 + 0x23c
    .set .Lloc_004a04, sub_0047b8 + 0x24c
    .set .Lloc_004a08, sub_0047b8 + 0x250
    .set .Lloc_004a0c, sub_0047b8 + 0x254
    .set .Lloc_004a10, sub_0047b8 + 0x258
    .set .Ldata_004a14, sub_0047b8 + 0x25c
    .set .Lloc_004a30, sub_0047b8 + 0x278
    .set .Lloc_004a34, sub_0047b8 + 0x27c
    .set .Lloc_004a38, sub_0047b8 + 0x280
    .set .Lloc_004a3c, sub_0047b8 + 0x284
    .set .Ldata_004a40, sub_0047b8 + 0x288
    .set .Lloc_004a74, sub_0047b8 + 0x2bc
#else
    ldr r0, .Lloc_0049e4
    vldr s0, .Lliteral_0049dc
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0049e8
    ldr r4, .Lliteral_0049e0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004874
    ldr r0, .Lloc_0049e8
    bl import_veneer_000440
    cmp r0, #0
    beq .Lloc_004874
    ldr r0, .Lloc_0049ec
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00484c
    ldr r0, .Lloc_0049ec
    bl import_veneer_000440
    cmp r0, #0
    beq .Lloc_00484c
    ldr r1, .Lloc_0049f0
    add r0, pc, #472  @ .Ldata_0049f4
    str r4, [r1]

@ File offset 0x481c.
.Lloc_00481c:
    ldr r2, [r1]
    ldr r3, .Lliteral_0049e0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00481c
    ldr r0, .Lloc_0049ec
    bl import_veneer_000448

@ File offset 0x484c.
.Lloc_00484c:
    ldr r0, .Lloc_0049f0
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000450
    ldr r0, .Lloc_004a04
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0049e8
    bl import_veneer_000448

@ File offset 0x4874.
.Lloc_004874:
    ldr r0, .Lloc_004a08
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004920
    ldr r0, .Lloc_004a08
    bl import_veneer_000440
    cmp r0, #0
    nop {0}
    beq .Lloc_004920
    ldr r0, .Lloc_004a0c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0048f8
    ldr r0, .Lloc_004a0c
    bl import_veneer_000440
    cmp r0, #0
    nop {0}
    beq .Lloc_0048f8
    ldr r1, .Lloc_004a10
    add r0, pc, #332  @ .Ldata_004a14
    str r4, [r1]

@ File offset 0x48c8.
.Lloc_0048c8:
    ldr r2, [r1]
    ldr r3, .Lliteral_0049e0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0048c8
    ldr r0, .Lloc_004a0c
    bl import_veneer_000448

@ File offset 0x48f8.
.Lloc_0048f8:
    ldr r0, .Lloc_004a10
    ldr r1, .Lloc_004a04
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000450
    ldr r0, .Lloc_004a30
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004a08
    bl import_veneer_000448

@ File offset 0x4920.
.Lloc_004920:
    ldr r0, .Lloc_004a34
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0049d4
    ldr r0, .Lloc_004a34
    bl import_veneer_000440
    cmp r0, #0
    nop {0}
    beq .Lloc_0049d4
    ldr r0, .Lloc_004a38
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0049a4
    ldr r0, .Lloc_004a38
    bl import_veneer_000440
    cmp r0, #0
    nop {0}
    beq .Lloc_0049a4
    ldr r1, .Lloc_004a3c
    add r0, pc, #204  @ .Ldata_004a40
    str r4, [r1]

@ File offset 0x4974.
.Lloc_004974:
    ldr r2, [r1]
    ldr r3, .Lliteral_0049e0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004974
    ldr r0, .Lloc_004a38
    bl import_veneer_000448

@ File offset 0x49a4.
.Lloc_0049a4:
    ldr r0, .Lloc_004a3c
    ldr r1, .Lloc_004a30
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000450
    ldr r0, .Lloc_004a74
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_004a34
    pop {r4, lr}
    b import_veneer_000448

@ File offset 0x49d4.
.Lloc_0049d4:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x49dc.
.Lliteral_0049dc:
    .word 0x3f32b8c3

@ File offset 0x49e0.
.Lliteral_0049e0:
    .word 0x01000193

@ File offset 0x49e4.
.Lloc_0049e4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x49e8.
.Lloc_0049e8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x49ec.
.Lloc_0049ec:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x49f0.
.Lloc_0049f0:
    .fill 0x4, 1, 0x00

@ File offset 0x49f4.
.Ldata_0049f4:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x4a04.
.Lloc_004a04:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x4a08.
.Lloc_004a08:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x4a0c.
.Lloc_004a0c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x4a10.
.Lloc_004a10:
    .fill 0x4, 1, 0x00

@ File offset 0x4a14.
.Ldata_004a14:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x4a30.
.Lloc_004a30:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x4a34.
.Lloc_004a34:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x4a38.
.Lloc_004a38:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x4a3c.
.Lloc_004a3c:
    .fill 0x4, 1, 0x00

@ File offset 0x4a40.
.Ldata_004a40:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x4a74.
.Lloc_004a74:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x4a78.
.type sub_004a78, %function
sub_004a78:
#ifdef CRO_USE_CPP
    cpp_body game_sync_initialize_scenegraph_at_004a78, 0x2c0
    .set .Lloc_004adc, sub_004a78 + 0x64
    .set .Lloc_004b0c, sub_004a78 + 0x94
    .set .Lloc_004b34, sub_004a78 + 0xbc
    .set .Lloc_004b88, sub_004a78 + 0x110
    .set .Lloc_004bb8, sub_004a78 + 0x140
    .set .Lloc_004be0, sub_004a78 + 0x168
    .set .Lloc_004c34, sub_004a78 + 0x1bc
    .set .Lloc_004c64, sub_004a78 + 0x1ec
    .set .Lloc_004c94, sub_004a78 + 0x21c
    .set .Lliteral_004c9c, sub_004a78 + 0x224
    .set .Lliteral_004ca0, sub_004a78 + 0x228
    .set .Lloc_004ca4, sub_004a78 + 0x22c
    .set .Lloc_004ca8, sub_004a78 + 0x230
    .set .Lloc_004cac, sub_004a78 + 0x234
    .set .Lloc_004cb0, sub_004a78 + 0x238
    .set .Ldata_004cb4, sub_004a78 + 0x23c
    .set .Lloc_004cc4, sub_004a78 + 0x24c
    .set .Lloc_004cc8, sub_004a78 + 0x250
    .set .Lloc_004ccc, sub_004a78 + 0x254
    .set .Lloc_004cd0, sub_004a78 + 0x258
    .set .Ldata_004cd4, sub_004a78 + 0x25c
    .set .Lloc_004cf0, sub_004a78 + 0x278
    .set .Lloc_004cf4, sub_004a78 + 0x27c
    .set .Lloc_004cf8, sub_004a78 + 0x280
    .set .Lloc_004cfc, sub_004a78 + 0x284
    .set .Ldata_004d00, sub_004a78 + 0x288
    .set .Lloc_004d34, sub_004a78 + 0x2bc
#else
    ldr r0, .Lloc_004ca4
    vldr s0, .Lliteral_004c9c
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_004ca8
    ldr r4, .Lliteral_004ca0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004b34
    ldr r0, .Lloc_004ca8
    bl import_veneer_000440
    cmp r0, #0
    beq .Lloc_004b34
    ldr r0, .Lloc_004cac
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004b0c
    ldr r0, .Lloc_004cac
    bl import_veneer_000440
    cmp r0, #0
    beq .Lloc_004b0c
    ldr r1, .Lloc_004cb0
    add r0, pc, #472  @ .Ldata_004cb4
    str r4, [r1]

@ File offset 0x4adc.
.Lloc_004adc:
    ldr r2, [r1]
    ldr r3, .Lliteral_004ca0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004adc
    ldr r0, .Lloc_004cac
    bl import_veneer_000448

@ File offset 0x4b0c.
.Lloc_004b0c:
    ldr r0, .Lloc_004cb0
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000450
    ldr r0, .Lloc_004cc4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004ca8
    bl import_veneer_000448

@ File offset 0x4b34.
.Lloc_004b34:
    ldr r0, .Lloc_004cc8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004be0
    ldr r0, .Lloc_004cc8
    bl import_veneer_000440
    cmp r0, #0
    nop {0}
    beq .Lloc_004be0
    ldr r0, .Lloc_004ccc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004bb8
    ldr r0, .Lloc_004ccc
    bl import_veneer_000440
    cmp r0, #0
    nop {0}
    beq .Lloc_004bb8
    ldr r1, .Lloc_004cd0
    add r0, pc, #332  @ .Ldata_004cd4
    str r4, [r1]

@ File offset 0x4b88.
.Lloc_004b88:
    ldr r2, [r1]
    ldr r3, .Lliteral_004ca0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004b88
    ldr r0, .Lloc_004ccc
    bl import_veneer_000448

@ File offset 0x4bb8.
.Lloc_004bb8:
    ldr r0, .Lloc_004cd0
    ldr r1, .Lloc_004cc4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000450
    ldr r0, .Lloc_004cf0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004cc8
    bl import_veneer_000448

@ File offset 0x4be0.
.Lloc_004be0:
    ldr r0, .Lloc_004cf4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004c94
    ldr r0, .Lloc_004cf4
    bl import_veneer_000440
    cmp r0, #0
    nop {0}
    beq .Lloc_004c94
    ldr r0, .Lloc_004cf8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004c64
    ldr r0, .Lloc_004cf8
    bl import_veneer_000440
    cmp r0, #0
    nop {0}
    beq .Lloc_004c64
    ldr r1, .Lloc_004cfc
    add r0, pc, #204  @ .Ldata_004d00
    str r4, [r1]

@ File offset 0x4c34.
.Lloc_004c34:
    ldr r2, [r1]
    ldr r3, .Lliteral_004ca0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004c34
    ldr r0, .Lloc_004cf8
    bl import_veneer_000448

@ File offset 0x4c64.
.Lloc_004c64:
    ldr r0, .Lloc_004cfc
    ldr r1, .Lloc_004cf0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000450
    ldr r0, .Lloc_004d34
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_004cf4
    pop {r4, lr}
    b import_veneer_000448

@ File offset 0x4c94.
.Lloc_004c94:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x4c9c.
.Lliteral_004c9c:
    .word 0x3f32b8c3

@ File offset 0x4ca0.
.Lliteral_004ca0:
    .word 0x01000193

@ File offset 0x4ca4.
.Lloc_004ca4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x4ca8.
.Lloc_004ca8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x4cac.
.Lloc_004cac:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x4cb0.
.Lloc_004cb0:
    .fill 0x4, 1, 0x00

@ File offset 0x4cb4.
.Ldata_004cb4:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x4cc4.
.Lloc_004cc4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x4cc8.
.Lloc_004cc8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x4ccc.
.Lloc_004ccc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x4cd0.
.Lloc_004cd0:
    .fill 0x4, 1, 0x00

@ File offset 0x4cd4.
.Ldata_004cd4:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x4cf0.
.Lloc_004cf0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x4cf4.
.Lloc_004cf4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x4cf8.
.Lloc_004cf8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x4cfc.
.Lloc_004cfc:
    .fill 0x4, 1, 0x00

@ File offset 0x4d00.
.Ldata_004d00:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x4d34.
.Lloc_004d34:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x4d38.
.type sub_004d38, %function
sub_004d38:
#ifdef CRO_USE_CPP
    cpp_body game_sync_initialize_scenegraph_at_004d38, 0x2c0
    .set .Lloc_004d9c, sub_004d38 + 0x64
    .set .Lloc_004dcc, sub_004d38 + 0x94
    .set .Lloc_004df4, sub_004d38 + 0xbc
    .set .Lloc_004e48, sub_004d38 + 0x110
    .set .Lloc_004e78, sub_004d38 + 0x140
    .set .Lloc_004ea0, sub_004d38 + 0x168
    .set .Lloc_004ef4, sub_004d38 + 0x1bc
    .set .Lloc_004f24, sub_004d38 + 0x1ec
    .set .Lloc_004f54, sub_004d38 + 0x21c
    .set .Lliteral_004f5c, sub_004d38 + 0x224
    .set .Lliteral_004f60, sub_004d38 + 0x228
    .set .Lloc_004f64, sub_004d38 + 0x22c
    .set .Lloc_004f68, sub_004d38 + 0x230
    .set .Lloc_004f6c, sub_004d38 + 0x234
    .set .Lloc_004f70, sub_004d38 + 0x238
    .set .Ldata_004f74, sub_004d38 + 0x23c
    .set .Lloc_004f84, sub_004d38 + 0x24c
    .set .Lloc_004f88, sub_004d38 + 0x250
    .set .Lloc_004f8c, sub_004d38 + 0x254
    .set .Lloc_004f90, sub_004d38 + 0x258
    .set .Ldata_004f94, sub_004d38 + 0x25c
    .set .Lloc_004fb0, sub_004d38 + 0x278
    .set .Lloc_004fb4, sub_004d38 + 0x27c
    .set .Lloc_004fb8, sub_004d38 + 0x280
    .set .Lloc_004fbc, sub_004d38 + 0x284
    .set .Ldata_004fc0, sub_004d38 + 0x288
    .set .Lloc_004ff4, sub_004d38 + 0x2bc
#else
    ldr r0, .Lloc_004f64
    vldr s0, .Lliteral_004f5c
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_004f68
    ldr r4, .Lliteral_004f60
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004df4
    ldr r0, .Lloc_004f68
    bl import_veneer_000440
    cmp r0, #0
    beq .Lloc_004df4
    ldr r0, .Lloc_004f6c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004dcc
    ldr r0, .Lloc_004f6c
    bl import_veneer_000440
    cmp r0, #0
    beq .Lloc_004dcc
    ldr r1, .Lloc_004f70
    add r0, pc, #472  @ .Ldata_004f74
    str r4, [r1]

@ File offset 0x4d9c.
.Lloc_004d9c:
    ldr r2, [r1]
    ldr r3, .Lliteral_004f60
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004d9c
    ldr r0, .Lloc_004f6c
    bl import_veneer_000448

@ File offset 0x4dcc.
.Lloc_004dcc:
    ldr r0, .Lloc_004f70
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000450
    ldr r0, .Lloc_004f84
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004f68
    bl import_veneer_000448

@ File offset 0x4df4.
.Lloc_004df4:
    ldr r0, .Lloc_004f88
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004ea0
    ldr r0, .Lloc_004f88
    bl import_veneer_000440
    cmp r0, #0
    nop {0}
    beq .Lloc_004ea0
    ldr r0, .Lloc_004f8c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004e78
    ldr r0, .Lloc_004f8c
    bl import_veneer_000440
    cmp r0, #0
    nop {0}
    beq .Lloc_004e78
    ldr r1, .Lloc_004f90
    add r0, pc, #332  @ .Ldata_004f94
    str r4, [r1]

@ File offset 0x4e48.
.Lloc_004e48:
    ldr r2, [r1]
    ldr r3, .Lliteral_004f60
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004e48
    ldr r0, .Lloc_004f8c
    bl import_veneer_000448

@ File offset 0x4e78.
.Lloc_004e78:
    ldr r0, .Lloc_004f90
    ldr r1, .Lloc_004f84
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000450
    ldr r0, .Lloc_004fb0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004f88
    bl import_veneer_000448

@ File offset 0x4ea0.
.Lloc_004ea0:
    ldr r0, .Lloc_004fb4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004f54
    ldr r0, .Lloc_004fb4
    bl import_veneer_000440
    cmp r0, #0
    nop {0}
    beq .Lloc_004f54
    ldr r0, .Lloc_004fb8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004f24
    ldr r0, .Lloc_004fb8
    bl import_veneer_000440
    cmp r0, #0
    nop {0}
    beq .Lloc_004f24
    ldr r1, .Lloc_004fbc
    add r0, pc, #204  @ .Ldata_004fc0
    str r4, [r1]

@ File offset 0x4ef4.
.Lloc_004ef4:
    ldr r2, [r1]
    ldr r3, .Lliteral_004f60
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004ef4
    ldr r0, .Lloc_004fb8
    bl import_veneer_000448

@ File offset 0x4f24.
.Lloc_004f24:
    ldr r0, .Lloc_004fbc
    ldr r1, .Lloc_004fb0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000450
    ldr r0, .Lloc_004ff4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_004fb4
    pop {r4, lr}
    b import_veneer_000448

@ File offset 0x4f54.
.Lloc_004f54:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x4f5c.
.Lliteral_004f5c:
    .word 0x3f32b8c3

@ File offset 0x4f60.
.Lliteral_004f60:
    .word 0x01000193

@ File offset 0x4f64.
.Lloc_004f64:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x4f68.
.Lloc_004f68:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x4f6c.
.Lloc_004f6c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x4f70.
.Lloc_004f70:
    .fill 0x4, 1, 0x00

@ File offset 0x4f74.
.Ldata_004f74:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x4f84.
.Lloc_004f84:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x4f88.
.Lloc_004f88:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x4f8c.
.Lloc_004f8c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x4f90.
.Lloc_004f90:
    .fill 0x4, 1, 0x00

@ File offset 0x4f94.
.Ldata_004f94:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x4fb0.
.Lloc_004fb0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x4fb4.
.Lloc_004fb4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x4fb8.
.Lloc_004fb8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x4fbc.
.Lloc_004fbc:
    .fill 0x4, 1, 0x00

@ File offset 0x4fc0.
.Ldata_004fc0:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x4ff4.
.Lloc_004ff4:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x4ff8.
.type sub_004ff8, %function
sub_004ff8:
#ifdef CRO_USE_CPP
    cpp_body game_sync_initialize_scenegraph_at_004ff8, 0x2c0
    .set .Lloc_00505c, sub_004ff8 + 0x64
    .set .Lloc_00508c, sub_004ff8 + 0x94
    .set .Lloc_0050b4, sub_004ff8 + 0xbc
    .set .Lloc_005108, sub_004ff8 + 0x110
    .set .Lloc_005138, sub_004ff8 + 0x140
    .set .Lloc_005160, sub_004ff8 + 0x168
    .set .Lloc_0051b4, sub_004ff8 + 0x1bc
    .set .Lloc_0051e4, sub_004ff8 + 0x1ec
    .set .Lloc_005214, sub_004ff8 + 0x21c
    .set .Lliteral_00521c, sub_004ff8 + 0x224
    .set .Lliteral_005220, sub_004ff8 + 0x228
    .set .Lloc_005224, sub_004ff8 + 0x22c
    .set .Lloc_005228, sub_004ff8 + 0x230
    .set .Lloc_00522c, sub_004ff8 + 0x234
    .set .Lloc_005230, sub_004ff8 + 0x238
    .set .Ldata_005234, sub_004ff8 + 0x23c
    .set .Lloc_005244, sub_004ff8 + 0x24c
    .set .Lloc_005248, sub_004ff8 + 0x250
    .set .Lloc_00524c, sub_004ff8 + 0x254
    .set .Lloc_005250, sub_004ff8 + 0x258
    .set .Ldata_005254, sub_004ff8 + 0x25c
    .set .Lloc_005270, sub_004ff8 + 0x278
    .set .Lloc_005274, sub_004ff8 + 0x27c
    .set .Lloc_005278, sub_004ff8 + 0x280
    .set .Lloc_00527c, sub_004ff8 + 0x284
    .set .Ldata_005280, sub_004ff8 + 0x288
    .set .Lloc_0052b4, sub_004ff8 + 0x2bc
#else
    ldr r0, .Lloc_005224
    vldr s0, .Lliteral_00521c
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_005228
    ldr r4, .Lliteral_005220
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0050b4
    ldr r0, .Lloc_005228
    bl import_veneer_000440
    cmp r0, #0
    beq .Lloc_0050b4
    ldr r0, .Lloc_00522c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00508c
    ldr r0, .Lloc_00522c
    bl import_veneer_000440
    cmp r0, #0
    beq .Lloc_00508c
    ldr r1, .Lloc_005230
    add r0, pc, #472  @ .Ldata_005234
    str r4, [r1]

@ File offset 0x505c.
.Lloc_00505c:
    ldr r2, [r1]
    ldr r3, .Lliteral_005220
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00505c
    ldr r0, .Lloc_00522c
    bl import_veneer_000448

@ File offset 0x508c.
.Lloc_00508c:
    ldr r0, .Lloc_005230
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000450
    ldr r0, .Lloc_005244
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_005228
    bl import_veneer_000448

@ File offset 0x50b4.
.Lloc_0050b4:
    ldr r0, .Lloc_005248
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005160
    ldr r0, .Lloc_005248
    bl import_veneer_000440
    cmp r0, #0
    nop {0}
    beq .Lloc_005160
    ldr r0, .Lloc_00524c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005138
    ldr r0, .Lloc_00524c
    bl import_veneer_000440
    cmp r0, #0
    nop {0}
    beq .Lloc_005138
    ldr r1, .Lloc_005250
    add r0, pc, #332  @ .Ldata_005254
    str r4, [r1]

@ File offset 0x5108.
.Lloc_005108:
    ldr r2, [r1]
    ldr r3, .Lliteral_005220
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005108
    ldr r0, .Lloc_00524c
    bl import_veneer_000448

@ File offset 0x5138.
.Lloc_005138:
    ldr r0, .Lloc_005250
    ldr r1, .Lloc_005244
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000450
    ldr r0, .Lloc_005270
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_005248
    bl import_veneer_000448

@ File offset 0x5160.
.Lloc_005160:
    ldr r0, .Lloc_005274
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005214
    ldr r0, .Lloc_005274
    bl import_veneer_000440
    cmp r0, #0
    nop {0}
    beq .Lloc_005214
    ldr r0, .Lloc_005278
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0051e4
    ldr r0, .Lloc_005278
    bl import_veneer_000440
    cmp r0, #0
    nop {0}
    beq .Lloc_0051e4
    ldr r1, .Lloc_00527c
    add r0, pc, #204  @ .Ldata_005280
    str r4, [r1]

@ File offset 0x51b4.
.Lloc_0051b4:
    ldr r2, [r1]
    ldr r3, .Lliteral_005220
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0051b4
    ldr r0, .Lloc_005278
    bl import_veneer_000448

@ File offset 0x51e4.
.Lloc_0051e4:
    ldr r0, .Lloc_00527c
    ldr r1, .Lloc_005270
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000450
    ldr r0, .Lloc_0052b4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_005274
    pop {r4, lr}
    b import_veneer_000448

@ File offset 0x5214.
.Lloc_005214:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x521c.
.Lliteral_00521c:
    .word 0x3f32b8c3

@ File offset 0x5220.
.Lliteral_005220:
    .word 0x01000193

@ File offset 0x5224.
.Lloc_005224:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x5228.
.Lloc_005228:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x522c.
.Lloc_00522c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x5230.
.Lloc_005230:
    .fill 0x4, 1, 0x00

@ File offset 0x5234.
.Ldata_005234:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x5244.
.Lloc_005244:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x5248.
.Lloc_005248:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x524c.
.Lloc_00524c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x5250.
.Lloc_005250:
    .fill 0x4, 1, 0x00

@ File offset 0x5254.
.Ldata_005254:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x5270.
.Lloc_005270:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x5274.
.Lloc_005274:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x5278.
.Lloc_005278:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x527c.
.Lloc_00527c:
    .fill 0x4, 1, 0x00

@ File offset 0x5280.
.Ldata_005280:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x52b4.
.Lloc_0052b4:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x52b8.
.type sub_0052b8, %function
sub_0052b8:
#ifdef CRO_USE_CPP
    cpp_body game_sync_initialize_scenegraph_at_0052b8, 0x2c0
    .set .Lloc_00531c, sub_0052b8 + 0x64
    .set .Lloc_00534c, sub_0052b8 + 0x94
    .set .Lloc_005374, sub_0052b8 + 0xbc
    .set .Lloc_0053c8, sub_0052b8 + 0x110
    .set .Lloc_0053f8, sub_0052b8 + 0x140
    .set .Lloc_005420, sub_0052b8 + 0x168
    .set .Lloc_005474, sub_0052b8 + 0x1bc
    .set .Lloc_0054a4, sub_0052b8 + 0x1ec
    .set .Lloc_0054d4, sub_0052b8 + 0x21c
    .set .Lliteral_0054dc, sub_0052b8 + 0x224
    .set .Lliteral_0054e0, sub_0052b8 + 0x228
    .set .Lloc_0054e4, sub_0052b8 + 0x22c
    .set .Lloc_0054e8, sub_0052b8 + 0x230
    .set .Lloc_0054ec, sub_0052b8 + 0x234
    .set .Lloc_0054f0, sub_0052b8 + 0x238
    .set .Ldata_0054f4, sub_0052b8 + 0x23c
    .set .Lloc_005504, sub_0052b8 + 0x24c
    .set .Lloc_005508, sub_0052b8 + 0x250
    .set .Lloc_00550c, sub_0052b8 + 0x254
    .set .Lloc_005510, sub_0052b8 + 0x258
    .set .Ldata_005514, sub_0052b8 + 0x25c
    .set .Lloc_005530, sub_0052b8 + 0x278
    .set .Lloc_005534, sub_0052b8 + 0x27c
    .set .Lloc_005538, sub_0052b8 + 0x280
    .set .Lloc_00553c, sub_0052b8 + 0x284
    .set .Ldata_005540, sub_0052b8 + 0x288
    .set .Lloc_005574, sub_0052b8 + 0x2bc
#else
    ldr r0, .Lloc_0054e4
    vldr s0, .Lliteral_0054dc
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0054e8
    ldr r4, .Lliteral_0054e0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005374
    ldr r0, .Lloc_0054e8
    bl import_veneer_000440
    cmp r0, #0
    beq .Lloc_005374
    ldr r0, .Lloc_0054ec
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00534c
    ldr r0, .Lloc_0054ec
    bl import_veneer_000440
    cmp r0, #0
    beq .Lloc_00534c
    ldr r1, .Lloc_0054f0
    add r0, pc, #472  @ .Ldata_0054f4
    str r4, [r1]

@ File offset 0x531c.
.Lloc_00531c:
    ldr r2, [r1]
    ldr r3, .Lliteral_0054e0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00531c
    ldr r0, .Lloc_0054ec
    bl import_veneer_000448

@ File offset 0x534c.
.Lloc_00534c:
    ldr r0, .Lloc_0054f0
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000450
    ldr r0, .Lloc_005504
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0054e8
    bl import_veneer_000448

@ File offset 0x5374.
.Lloc_005374:
    ldr r0, .Lloc_005508
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005420
    ldr r0, .Lloc_005508
    bl import_veneer_000440
    cmp r0, #0
    nop {0}
    beq .Lloc_005420
    ldr r0, .Lloc_00550c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0053f8
    ldr r0, .Lloc_00550c
    bl import_veneer_000440
    cmp r0, #0
    nop {0}
    beq .Lloc_0053f8
    ldr r1, .Lloc_005510
    add r0, pc, #332  @ .Ldata_005514
    str r4, [r1]

@ File offset 0x53c8.
.Lloc_0053c8:
    ldr r2, [r1]
    ldr r3, .Lliteral_0054e0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0053c8
    ldr r0, .Lloc_00550c
    bl import_veneer_000448

@ File offset 0x53f8.
.Lloc_0053f8:
    ldr r0, .Lloc_005510
    ldr r1, .Lloc_005504
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000450
    ldr r0, .Lloc_005530
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_005508
    bl import_veneer_000448

@ File offset 0x5420.
.Lloc_005420:
    ldr r0, .Lloc_005534
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0054d4
    ldr r0, .Lloc_005534
    bl import_veneer_000440
    cmp r0, #0
    nop {0}
    beq .Lloc_0054d4
    ldr r0, .Lloc_005538
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0054a4
    ldr r0, .Lloc_005538
    bl import_veneer_000440
    cmp r0, #0
    nop {0}
    beq .Lloc_0054a4
    ldr r1, .Lloc_00553c
    add r0, pc, #204  @ .Ldata_005540
    str r4, [r1]

@ File offset 0x5474.
.Lloc_005474:
    ldr r2, [r1]
    ldr r3, .Lliteral_0054e0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005474
    ldr r0, .Lloc_005538
    bl import_veneer_000448

@ File offset 0x54a4.
.Lloc_0054a4:
    ldr r0, .Lloc_00553c
    ldr r1, .Lloc_005530
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000450
    ldr r0, .Lloc_005574
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_005534
    pop {r4, lr}
    b import_veneer_000448

@ File offset 0x54d4.
.Lloc_0054d4:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x54dc.
.Lliteral_0054dc:
    .word 0x3f32b8c3

@ File offset 0x54e0.
.Lliteral_0054e0:
    .word 0x01000193

@ File offset 0x54e4.
.Lloc_0054e4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x54e8.
.Lloc_0054e8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x54ec.
.Lloc_0054ec:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x54f0.
.Lloc_0054f0:
    .fill 0x4, 1, 0x00

@ File offset 0x54f4.
.Ldata_0054f4:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x5504.
.Lloc_005504:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x5508.
.Lloc_005508:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x550c.
.Lloc_00550c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x5510.
.Lloc_005510:
    .fill 0x4, 1, 0x00

@ File offset 0x5514.
.Ldata_005514:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x5530.
.Lloc_005530:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x5534.
.Lloc_005534:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x5538.
.Lloc_005538:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x553c.
.Lloc_00553c:
    .fill 0x4, 1, 0x00

@ File offset 0x5540.
.Ldata_005540:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x5574.
.Lloc_005574:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x5578.
.type sub_005578, %function
sub_005578:
#ifdef CRO_USE_CPP
    cpp_body game_sync_initialize_scenegraph_at_005578, 0x2c0
    .set .Lloc_0055dc, sub_005578 + 0x64
    .set .Lloc_00560c, sub_005578 + 0x94
    .set .Lloc_005634, sub_005578 + 0xbc
    .set .Lloc_005688, sub_005578 + 0x110
    .set .Lloc_0056b8, sub_005578 + 0x140
    .set .Lloc_0056e0, sub_005578 + 0x168
    .set .Lloc_005734, sub_005578 + 0x1bc
    .set .Lloc_005764, sub_005578 + 0x1ec
    .set .Lloc_005794, sub_005578 + 0x21c
    .set .Lliteral_00579c, sub_005578 + 0x224
    .set .Lliteral_0057a0, sub_005578 + 0x228
    .set .Lloc_0057a4, sub_005578 + 0x22c
    .set .Lloc_0057a8, sub_005578 + 0x230
    .set .Lloc_0057ac, sub_005578 + 0x234
    .set .Lloc_0057b0, sub_005578 + 0x238
    .set .Ldata_0057b4, sub_005578 + 0x23c
    .set .Lloc_0057c4, sub_005578 + 0x24c
    .set .Lloc_0057c8, sub_005578 + 0x250
    .set .Lloc_0057cc, sub_005578 + 0x254
    .set .Lloc_0057d0, sub_005578 + 0x258
    .set .Ldata_0057d4, sub_005578 + 0x25c
    .set .Lloc_0057f0, sub_005578 + 0x278
    .set .Lloc_0057f4, sub_005578 + 0x27c
    .set .Lloc_0057f8, sub_005578 + 0x280
    .set .Lloc_0057fc, sub_005578 + 0x284
    .set .Ldata_005800, sub_005578 + 0x288
    .set .Lloc_005834, sub_005578 + 0x2bc
#else
    ldr r0, .Lloc_0057a4
    vldr s0, .Lliteral_00579c
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0057a8
    ldr r4, .Lliteral_0057a0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005634
    ldr r0, .Lloc_0057a8
    bl import_veneer_000440
    cmp r0, #0
    beq .Lloc_005634
    ldr r0, .Lloc_0057ac
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00560c
    ldr r0, .Lloc_0057ac
    bl import_veneer_000440
    cmp r0, #0
    beq .Lloc_00560c
    ldr r1, .Lloc_0057b0
    add r0, pc, #472  @ .Ldata_0057b4
    str r4, [r1]

@ File offset 0x55dc.
.Lloc_0055dc:
    ldr r2, [r1]
    ldr r3, .Lliteral_0057a0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0055dc
    ldr r0, .Lloc_0057ac
    bl import_veneer_000448

@ File offset 0x560c.
.Lloc_00560c:
    ldr r0, .Lloc_0057b0
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000450
    ldr r0, .Lloc_0057c4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0057a8
    bl import_veneer_000448

@ File offset 0x5634.
.Lloc_005634:
    ldr r0, .Lloc_0057c8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0056e0
    ldr r0, .Lloc_0057c8
    bl import_veneer_000440
    cmp r0, #0
    nop {0}
    beq .Lloc_0056e0
    ldr r0, .Lloc_0057cc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0056b8
    ldr r0, .Lloc_0057cc
    bl import_veneer_000440
    cmp r0, #0
    nop {0}
    beq .Lloc_0056b8
    ldr r1, .Lloc_0057d0
    add r0, pc, #332  @ .Ldata_0057d4
    str r4, [r1]

@ File offset 0x5688.
.Lloc_005688:
    ldr r2, [r1]
    ldr r3, .Lliteral_0057a0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005688
    ldr r0, .Lloc_0057cc
    bl import_veneer_000448

@ File offset 0x56b8.
.Lloc_0056b8:
    ldr r0, .Lloc_0057d0
    ldr r1, .Lloc_0057c4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000450
    ldr r0, .Lloc_0057f0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0057c8
    bl import_veneer_000448

@ File offset 0x56e0.
.Lloc_0056e0:
    ldr r0, .Lloc_0057f4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005794
    ldr r0, .Lloc_0057f4
    bl import_veneer_000440
    cmp r0, #0
    nop {0}
    beq .Lloc_005794
    ldr r0, .Lloc_0057f8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005764
    ldr r0, .Lloc_0057f8
    bl import_veneer_000440
    cmp r0, #0
    nop {0}
    beq .Lloc_005764
    ldr r1, .Lloc_0057fc
    add r0, pc, #204  @ .Ldata_005800
    str r4, [r1]

@ File offset 0x5734.
.Lloc_005734:
    ldr r2, [r1]
    ldr r3, .Lliteral_0057a0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005734
    ldr r0, .Lloc_0057f8
    bl import_veneer_000448

@ File offset 0x5764.
.Lloc_005764:
    ldr r0, .Lloc_0057fc
    ldr r1, .Lloc_0057f0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000450
    ldr r0, .Lloc_005834
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0057f4
    pop {r4, lr}
    b import_veneer_000448

@ File offset 0x5794.
.Lloc_005794:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x579c.
.Lliteral_00579c:
    .word 0x3f32b8c3

@ File offset 0x57a0.
.Lliteral_0057a0:
    .word 0x01000193

@ File offset 0x57a4.
.Lloc_0057a4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x57a8.
.Lloc_0057a8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x57ac.
.Lloc_0057ac:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x57b0.
.Lloc_0057b0:
    .fill 0x4, 1, 0x00

@ File offset 0x57b4.
.Ldata_0057b4:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x57c4.
.Lloc_0057c4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x57c8.
.Lloc_0057c8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x57cc.
.Lloc_0057cc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x57d0.
.Lloc_0057d0:
    .fill 0x4, 1, 0x00

@ File offset 0x57d4.
.Ldata_0057d4:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x57f0.
.Lloc_0057f0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x57f4.
.Lloc_0057f4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x57f8.
.Lloc_0057f8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x57fc.
.Lloc_0057fc:
    .fill 0x4, 1, 0x00

@ File offset 0x5800.
.Ldata_005800:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x5834.
.Lloc_005834:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x5838.
.type sub_005838, %function
sub_005838:
#ifdef CRO_USE_CPP
    cpp_body game_sync_initialize_scenegraph_at_005838, 0x2c0
    .set .Lloc_00589c, sub_005838 + 0x64
    .set .Lloc_0058cc, sub_005838 + 0x94
    .set .Lloc_0058f4, sub_005838 + 0xbc
    .set .Lloc_005948, sub_005838 + 0x110
    .set .Lloc_005978, sub_005838 + 0x140
    .set .Lloc_0059a0, sub_005838 + 0x168
    .set .Lloc_0059f4, sub_005838 + 0x1bc
    .set .Lloc_005a24, sub_005838 + 0x1ec
    .set .Lloc_005a54, sub_005838 + 0x21c
    .set .Lliteral_005a5c, sub_005838 + 0x224
    .set .Lliteral_005a60, sub_005838 + 0x228
    .set .Lloc_005a64, sub_005838 + 0x22c
    .set .Lloc_005a68, sub_005838 + 0x230
    .set .Lloc_005a6c, sub_005838 + 0x234
    .set .Lloc_005a70, sub_005838 + 0x238
    .set .Ldata_005a74, sub_005838 + 0x23c
    .set .Lloc_005a84, sub_005838 + 0x24c
    .set .Lloc_005a88, sub_005838 + 0x250
    .set .Lloc_005a8c, sub_005838 + 0x254
    .set .Lloc_005a90, sub_005838 + 0x258
    .set .Ldata_005a94, sub_005838 + 0x25c
    .set .Lloc_005ab0, sub_005838 + 0x278
    .set .Lloc_005ab4, sub_005838 + 0x27c
    .set .Lloc_005ab8, sub_005838 + 0x280
    .set .Lloc_005abc, sub_005838 + 0x284
    .set .Ldata_005ac0, sub_005838 + 0x288
    .set .Lloc_005af4, sub_005838 + 0x2bc
#else
    ldr r0, .Lloc_005a64
    vldr s0, .Lliteral_005a5c
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_005a68
    ldr r4, .Lliteral_005a60
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0058f4
    ldr r0, .Lloc_005a68
    bl import_veneer_000440
    cmp r0, #0
    beq .Lloc_0058f4
    ldr r0, .Lloc_005a6c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0058cc
    ldr r0, .Lloc_005a6c
    bl import_veneer_000440
    cmp r0, #0
    beq .Lloc_0058cc
    ldr r1, .Lloc_005a70
    add r0, pc, #472  @ .Ldata_005a74
    str r4, [r1]

@ File offset 0x589c.
.Lloc_00589c:
    ldr r2, [r1]
    ldr r3, .Lliteral_005a60
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00589c
    ldr r0, .Lloc_005a6c
    bl import_veneer_000448

@ File offset 0x58cc.
.Lloc_0058cc:
    ldr r0, .Lloc_005a70
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000450
    ldr r0, .Lloc_005a84
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_005a68
    bl import_veneer_000448

@ File offset 0x58f4.
.Lloc_0058f4:
    ldr r0, .Lloc_005a88
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0059a0
    ldr r0, .Lloc_005a88
    bl import_veneer_000440
    cmp r0, #0
    nop {0}
    beq .Lloc_0059a0
    ldr r0, .Lloc_005a8c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005978
    ldr r0, .Lloc_005a8c
    bl import_veneer_000440
    cmp r0, #0
    nop {0}
    beq .Lloc_005978
    ldr r1, .Lloc_005a90
    add r0, pc, #332  @ .Ldata_005a94
    str r4, [r1]

@ File offset 0x5948.
.Lloc_005948:
    ldr r2, [r1]
    ldr r3, .Lliteral_005a60
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005948
    ldr r0, .Lloc_005a8c
    bl import_veneer_000448

@ File offset 0x5978.
.Lloc_005978:
    ldr r0, .Lloc_005a90
    ldr r1, .Lloc_005a84
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000450
    ldr r0, .Lloc_005ab0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_005a88
    bl import_veneer_000448

@ File offset 0x59a0.
.Lloc_0059a0:
    ldr r0, .Lloc_005ab4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005a54
    ldr r0, .Lloc_005ab4
    bl import_veneer_000440
    cmp r0, #0
    nop {0}
    beq .Lloc_005a54
    ldr r0, .Lloc_005ab8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005a24
    ldr r0, .Lloc_005ab8
    bl import_veneer_000440
    cmp r0, #0
    nop {0}
    beq .Lloc_005a24
    ldr r1, .Lloc_005abc
    add r0, pc, #204  @ .Ldata_005ac0
    str r4, [r1]

@ File offset 0x59f4.
.Lloc_0059f4:
    ldr r2, [r1]
    ldr r3, .Lliteral_005a60
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0059f4
    ldr r0, .Lloc_005ab8
    bl import_veneer_000448

@ File offset 0x5a24.
.Lloc_005a24:
    ldr r0, .Lloc_005abc
    ldr r1, .Lloc_005ab0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000450
    ldr r0, .Lloc_005af4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_005ab4
    pop {r4, lr}
    b import_veneer_000448

@ File offset 0x5a54.
.Lloc_005a54:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x5a5c.
.Lliteral_005a5c:
    .word 0x3f32b8c3

@ File offset 0x5a60.
.Lliteral_005a60:
    .word 0x01000193

@ File offset 0x5a64.
.Lloc_005a64:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x5a68.
.Lloc_005a68:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x5a6c.
.Lloc_005a6c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x5a70.
.Lloc_005a70:
    .fill 0x4, 1, 0x00

@ File offset 0x5a74.
.Ldata_005a74:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x5a84.
.Lloc_005a84:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x5a88.
.Lloc_005a88:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x5a8c.
.Lloc_005a8c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x5a90.
.Lloc_005a90:
    .fill 0x4, 1, 0x00

@ File offset 0x5a94.
.Ldata_005a94:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x5ab0.
.Lloc_005ab0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x5ab4.
.Lloc_005ab4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x5ab8.
.Lloc_005ab8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x5abc.
.Lloc_005abc:
    .fill 0x4, 1, 0x00

@ File offset 0x5ac0.
.Ldata_005ac0:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x5af4.
.Lloc_005af4:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x5af8.
.type sub_005af8, %function
sub_005af8:
#ifdef CRO_USE_CPP
    cpp_body game_sync_initialize_scenegraph_at_005af8, 0x2c0
    .set .Lloc_005b5c, sub_005af8 + 0x64
    .set .Lloc_005b8c, sub_005af8 + 0x94
    .set .Lloc_005bb4, sub_005af8 + 0xbc
    .set .Lloc_005c08, sub_005af8 + 0x110
    .set .Lloc_005c38, sub_005af8 + 0x140
    .set .Lloc_005c60, sub_005af8 + 0x168
    .set .Lloc_005cb4, sub_005af8 + 0x1bc
    .set .Lloc_005ce4, sub_005af8 + 0x1ec
    .set .Lloc_005d14, sub_005af8 + 0x21c
    .set .Lliteral_005d1c, sub_005af8 + 0x224
    .set .Lliteral_005d20, sub_005af8 + 0x228
    .set .Lloc_005d24, sub_005af8 + 0x22c
    .set .Lloc_005d28, sub_005af8 + 0x230
    .set .Lloc_005d2c, sub_005af8 + 0x234
    .set .Lloc_005d30, sub_005af8 + 0x238
    .set .Ldata_005d34, sub_005af8 + 0x23c
    .set .Lloc_005d44, sub_005af8 + 0x24c
    .set .Lloc_005d48, sub_005af8 + 0x250
    .set .Lloc_005d4c, sub_005af8 + 0x254
    .set .Lloc_005d50, sub_005af8 + 0x258
    .set .Ldata_005d54, sub_005af8 + 0x25c
    .set .Lloc_005d70, sub_005af8 + 0x278
    .set .Lloc_005d74, sub_005af8 + 0x27c
    .set .Lloc_005d78, sub_005af8 + 0x280
    .set .Lloc_005d7c, sub_005af8 + 0x284
    .set .Ldata_005d80, sub_005af8 + 0x288
    .set .Lloc_005db4, sub_005af8 + 0x2bc
#else
    ldr r0, .Lloc_005d24
    vldr s0, .Lliteral_005d1c
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_005d28
    ldr r4, .Lliteral_005d20
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005bb4
    ldr r0, .Lloc_005d28
    bl import_veneer_000440
    cmp r0, #0
    beq .Lloc_005bb4
    ldr r0, .Lloc_005d2c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005b8c
    ldr r0, .Lloc_005d2c
    bl import_veneer_000440
    cmp r0, #0
    beq .Lloc_005b8c
    ldr r1, .Lloc_005d30
    add r0, pc, #472  @ .Ldata_005d34
    str r4, [r1]

@ File offset 0x5b5c.
.Lloc_005b5c:
    ldr r2, [r1]
    ldr r3, .Lliteral_005d20
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005b5c
    ldr r0, .Lloc_005d2c
    bl import_veneer_000448

@ File offset 0x5b8c.
.Lloc_005b8c:
    ldr r0, .Lloc_005d30
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000450
    ldr r0, .Lloc_005d44
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_005d28
    bl import_veneer_000448

@ File offset 0x5bb4.
.Lloc_005bb4:
    ldr r0, .Lloc_005d48
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005c60
    ldr r0, .Lloc_005d48
    bl import_veneer_000440
    cmp r0, #0
    nop {0}
    beq .Lloc_005c60
    ldr r0, .Lloc_005d4c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005c38
    ldr r0, .Lloc_005d4c
    bl import_veneer_000440
    cmp r0, #0
    nop {0}
    beq .Lloc_005c38
    ldr r1, .Lloc_005d50
    add r0, pc, #332  @ .Ldata_005d54
    str r4, [r1]

@ File offset 0x5c08.
.Lloc_005c08:
    ldr r2, [r1]
    ldr r3, .Lliteral_005d20
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005c08
    ldr r0, .Lloc_005d4c
    bl import_veneer_000448

@ File offset 0x5c38.
.Lloc_005c38:
    ldr r0, .Lloc_005d50
    ldr r1, .Lloc_005d44
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000450
    ldr r0, .Lloc_005d70
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_005d48
    bl import_veneer_000448

@ File offset 0x5c60.
.Lloc_005c60:
    ldr r0, .Lloc_005d74
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005d14
    ldr r0, .Lloc_005d74
    bl import_veneer_000440
    cmp r0, #0
    nop {0}
    beq .Lloc_005d14
    ldr r0, .Lloc_005d78
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005ce4
    ldr r0, .Lloc_005d78
    bl import_veneer_000440
    cmp r0, #0
    nop {0}
    beq .Lloc_005ce4
    ldr r1, .Lloc_005d7c
    add r0, pc, #204  @ .Ldata_005d80
    str r4, [r1]

@ File offset 0x5cb4.
.Lloc_005cb4:
    ldr r2, [r1]
    ldr r3, .Lliteral_005d20
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005cb4
    ldr r0, .Lloc_005d78
    bl import_veneer_000448

@ File offset 0x5ce4.
.Lloc_005ce4:
    ldr r0, .Lloc_005d7c
    ldr r1, .Lloc_005d70
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000450
    ldr r0, .Lloc_005db4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_005d74
    pop {r4, lr}
    b import_veneer_000448

@ File offset 0x5d14.
.Lloc_005d14:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x5d1c.
.Lliteral_005d1c:
    .word 0x3f32b8c3

@ File offset 0x5d20.
.Lliteral_005d20:
    .word 0x01000193

@ File offset 0x5d24.
.Lloc_005d24:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x5d28.
.Lloc_005d28:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x5d2c.
.Lloc_005d2c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x5d30.
.Lloc_005d30:
    .fill 0x4, 1, 0x00

@ File offset 0x5d34.
.Ldata_005d34:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x5d44.
.Lloc_005d44:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x5d48.
.Lloc_005d48:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x5d4c.
.Lloc_005d4c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x5d50.
.Lloc_005d50:
    .fill 0x4, 1, 0x00

@ File offset 0x5d54.
.Ldata_005d54:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x5d70.
.Lloc_005d70:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x5d74.
.Lloc_005d74:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x5d78.
.Lloc_005d78:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x5d7c.
.Lloc_005d7c:
    .fill 0x4, 1, 0x00

@ File offset 0x5d80.
.Ldata_005d80:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x5db4.
.Lloc_005db4:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x5db8.
.type sub_005db8, %function
sub_005db8:
#ifdef CRO_USE_CPP
    cpp_body game_sync_initialize_scenegraph_at_005db8, 0x2c0
    .set .Lloc_005e1c, sub_005db8 + 0x64
    .set .Lloc_005e4c, sub_005db8 + 0x94
    .set .Lloc_005e74, sub_005db8 + 0xbc
    .set .Lloc_005ec8, sub_005db8 + 0x110
    .set .Lloc_005ef8, sub_005db8 + 0x140
    .set .Lloc_005f20, sub_005db8 + 0x168
    .set .Lloc_005f74, sub_005db8 + 0x1bc
    .set .Lloc_005fa4, sub_005db8 + 0x1ec
    .set .Lloc_005fd4, sub_005db8 + 0x21c
    .set .Lliteral_005fdc, sub_005db8 + 0x224
    .set .Lliteral_005fe0, sub_005db8 + 0x228
    .set .Lloc_005fe4, sub_005db8 + 0x22c
    .set .Lloc_005fe8, sub_005db8 + 0x230
    .set .Lloc_005fec, sub_005db8 + 0x234
    .set .Lloc_005ff0, sub_005db8 + 0x238
    .set .Ldata_005ff4, sub_005db8 + 0x23c
    .set .Lloc_006004, sub_005db8 + 0x24c
    .set .Lloc_006008, sub_005db8 + 0x250
    .set .Lloc_00600c, sub_005db8 + 0x254
    .set .Lloc_006010, sub_005db8 + 0x258
    .set .Ldata_006014, sub_005db8 + 0x25c
    .set .Lloc_006030, sub_005db8 + 0x278
    .set .Lloc_006034, sub_005db8 + 0x27c
    .set .Lloc_006038, sub_005db8 + 0x280
    .set .Lloc_00603c, sub_005db8 + 0x284
    .set .Ldata_006040, sub_005db8 + 0x288
    .set .Lloc_006074, sub_005db8 + 0x2bc
#else
    ldr r0, .Lloc_005fe4
    vldr s0, .Lliteral_005fdc
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_005fe8
    ldr r4, .Lliteral_005fe0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005e74
    ldr r0, .Lloc_005fe8
    bl import_veneer_000440
    cmp r0, #0
    beq .Lloc_005e74
    ldr r0, .Lloc_005fec
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005e4c
    ldr r0, .Lloc_005fec
    bl import_veneer_000440
    cmp r0, #0
    beq .Lloc_005e4c
    ldr r1, .Lloc_005ff0
    add r0, pc, #472  @ .Ldata_005ff4
    str r4, [r1]

@ File offset 0x5e1c.
.Lloc_005e1c:
    ldr r2, [r1]
    ldr r3, .Lliteral_005fe0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005e1c
    ldr r0, .Lloc_005fec
    bl import_veneer_000448

@ File offset 0x5e4c.
.Lloc_005e4c:
    ldr r0, .Lloc_005ff0
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000450
    ldr r0, .Lloc_006004
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_005fe8
    bl import_veneer_000448

@ File offset 0x5e74.
.Lloc_005e74:
    ldr r0, .Lloc_006008
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005f20
    ldr r0, .Lloc_006008
    bl import_veneer_000440
    cmp r0, #0
    nop {0}
    beq .Lloc_005f20
    ldr r0, .Lloc_00600c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005ef8
    ldr r0, .Lloc_00600c
    bl import_veneer_000440
    cmp r0, #0
    nop {0}
    beq .Lloc_005ef8
    ldr r1, .Lloc_006010
    add r0, pc, #332  @ .Ldata_006014
    str r4, [r1]

@ File offset 0x5ec8.
.Lloc_005ec8:
    ldr r2, [r1]
    ldr r3, .Lliteral_005fe0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005ec8
    ldr r0, .Lloc_00600c
    bl import_veneer_000448

@ File offset 0x5ef8.
.Lloc_005ef8:
    ldr r0, .Lloc_006010
    ldr r1, .Lloc_006004
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000450
    ldr r0, .Lloc_006030
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_006008
    bl import_veneer_000448

@ File offset 0x5f20.
.Lloc_005f20:
    ldr r0, .Lloc_006034
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005fd4
    ldr r0, .Lloc_006034
    bl import_veneer_000440
    cmp r0, #0
    nop {0}
    beq .Lloc_005fd4
    ldr r0, .Lloc_006038
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005fa4
    ldr r0, .Lloc_006038
    bl import_veneer_000440
    cmp r0, #0
    nop {0}
    beq .Lloc_005fa4
    ldr r1, .Lloc_00603c
    add r0, pc, #204  @ .Ldata_006040
    str r4, [r1]

@ File offset 0x5f74.
.Lloc_005f74:
    ldr r2, [r1]
    ldr r3, .Lliteral_005fe0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005f74
    ldr r0, .Lloc_006038
    bl import_veneer_000448

@ File offset 0x5fa4.
.Lloc_005fa4:
    ldr r0, .Lloc_00603c
    ldr r1, .Lloc_006030
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000450
    ldr r0, .Lloc_006074
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_006034
    pop {r4, lr}
    b import_veneer_000448

@ File offset 0x5fd4.
.Lloc_005fd4:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x5fdc.
.Lliteral_005fdc:
    .word 0x3f32b8c3

@ File offset 0x5fe0.
.Lliteral_005fe0:
    .word 0x01000193

@ File offset 0x5fe4.
.Lloc_005fe4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x5fe8.
.Lloc_005fe8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x5fec.
.Lloc_005fec:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x5ff0.
.Lloc_005ff0:
    .fill 0x4, 1, 0x00

@ File offset 0x5ff4.
.Ldata_005ff4:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x6004.
.Lloc_006004:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x6008.
.Lloc_006008:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x600c.
.Lloc_00600c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x6010.
.Lloc_006010:
    .fill 0x4, 1, 0x00

@ File offset 0x6014.
.Ldata_006014:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x6030.
.Lloc_006030:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x6034.
.Lloc_006034:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x6038.
.Lloc_006038:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x603c.
.Lloc_00603c:
    .fill 0x4, 1, 0x00

@ File offset 0x6040.
.Ldata_006040:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x6074.
.Lloc_006074:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x6078.
.type sub_006078, %function
sub_006078:
#ifdef CRO_USE_CPP
    cpp_body game_sync_initialize_scenegraph_at_006078, 0x2c0
    .set .Lloc_0060dc, sub_006078 + 0x64
    .set .Lloc_00610c, sub_006078 + 0x94
    .set .Lloc_006134, sub_006078 + 0xbc
    .set .Lloc_006188, sub_006078 + 0x110
    .set .Lloc_0061b8, sub_006078 + 0x140
    .set .Lloc_0061e0, sub_006078 + 0x168
    .set .Lloc_006234, sub_006078 + 0x1bc
    .set .Lloc_006264, sub_006078 + 0x1ec
    .set .Lloc_006294, sub_006078 + 0x21c
    .set .Lliteral_00629c, sub_006078 + 0x224
    .set .Lliteral_0062a0, sub_006078 + 0x228
    .set .Lloc_0062a4, sub_006078 + 0x22c
    .set .Lloc_0062a8, sub_006078 + 0x230
    .set .Lloc_0062ac, sub_006078 + 0x234
    .set .Lloc_0062b0, sub_006078 + 0x238
    .set .Ldata_0062b4, sub_006078 + 0x23c
    .set .Lloc_0062c4, sub_006078 + 0x24c
    .set .Lloc_0062c8, sub_006078 + 0x250
    .set .Lloc_0062cc, sub_006078 + 0x254
    .set .Lloc_0062d0, sub_006078 + 0x258
    .set .Ldata_0062d4, sub_006078 + 0x25c
    .set .Lloc_0062f0, sub_006078 + 0x278
    .set .Lloc_0062f4, sub_006078 + 0x27c
    .set .Lloc_0062f8, sub_006078 + 0x280
    .set .Lloc_0062fc, sub_006078 + 0x284
    .set .Ldata_006300, sub_006078 + 0x288
    .set .Lloc_006334, sub_006078 + 0x2bc
#else
    ldr r0, .Lloc_0062a4
    vldr s0, .Lliteral_00629c
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0062a8
    ldr r4, .Lliteral_0062a0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_006134
    ldr r0, .Lloc_0062a8
    bl import_veneer_000440
    cmp r0, #0
    beq .Lloc_006134
    ldr r0, .Lloc_0062ac
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00610c
    ldr r0, .Lloc_0062ac
    bl import_veneer_000440
    cmp r0, #0
    beq .Lloc_00610c
    ldr r1, .Lloc_0062b0
    add r0, pc, #472  @ .Ldata_0062b4
    str r4, [r1]

@ File offset 0x60dc.
.Lloc_0060dc:
    ldr r2, [r1]
    ldr r3, .Lliteral_0062a0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0060dc
    ldr r0, .Lloc_0062ac
    bl import_veneer_000448

@ File offset 0x610c.
.Lloc_00610c:
    ldr r0, .Lloc_0062b0
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000450
    ldr r0, .Lloc_0062c4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0062a8
    bl import_veneer_000448

@ File offset 0x6134.
.Lloc_006134:
    ldr r0, .Lloc_0062c8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0061e0
    ldr r0, .Lloc_0062c8
    bl import_veneer_000440
    cmp r0, #0
    nop {0}
    beq .Lloc_0061e0
    ldr r0, .Lloc_0062cc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0061b8
    ldr r0, .Lloc_0062cc
    bl import_veneer_000440
    cmp r0, #0
    nop {0}
    beq .Lloc_0061b8
    ldr r1, .Lloc_0062d0
    add r0, pc, #332  @ .Ldata_0062d4
    str r4, [r1]

@ File offset 0x6188.
.Lloc_006188:
    ldr r2, [r1]
    ldr r3, .Lliteral_0062a0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_006188
    ldr r0, .Lloc_0062cc
    bl import_veneer_000448

@ File offset 0x61b8.
.Lloc_0061b8:
    ldr r0, .Lloc_0062d0
    ldr r1, .Lloc_0062c4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000450
    ldr r0, .Lloc_0062f0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0062c8
    bl import_veneer_000448

@ File offset 0x61e0.
.Lloc_0061e0:
    ldr r0, .Lloc_0062f4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_006294
    ldr r0, .Lloc_0062f4
    bl import_veneer_000440
    cmp r0, #0
    nop {0}
    beq .Lloc_006294
    ldr r0, .Lloc_0062f8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_006264
    ldr r0, .Lloc_0062f8
    bl import_veneer_000440
    cmp r0, #0
    nop {0}
    beq .Lloc_006264
    ldr r1, .Lloc_0062fc
    add r0, pc, #204  @ .Ldata_006300
    str r4, [r1]

@ File offset 0x6234.
.Lloc_006234:
    ldr r2, [r1]
    ldr r3, .Lliteral_0062a0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_006234
    ldr r0, .Lloc_0062f8
    bl import_veneer_000448

@ File offset 0x6264.
.Lloc_006264:
    ldr r0, .Lloc_0062fc
    ldr r1, .Lloc_0062f0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000450
    ldr r0, .Lloc_006334
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0062f4
    pop {r4, lr}
    b import_veneer_000448

@ File offset 0x6294.
.Lloc_006294:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x629c.
.Lliteral_00629c:
    .word 0x3f32b8c3

@ File offset 0x62a0.
.Lliteral_0062a0:
    .word 0x01000193

@ File offset 0x62a4.
.Lloc_0062a4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x62a8.
.Lloc_0062a8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x62ac.
.Lloc_0062ac:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x62b0.
.Lloc_0062b0:
    .fill 0x4, 1, 0x00

@ File offset 0x62b4.
.Ldata_0062b4:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x62c4.
.Lloc_0062c4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x62c8.
.Lloc_0062c8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x62cc.
.Lloc_0062cc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x62d0.
.Lloc_0062d0:
    .fill 0x4, 1, 0x00

@ File offset 0x62d4.
.Ldata_0062d4:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x62f0.
.Lloc_0062f0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x62f4.
.Lloc_0062f4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x62f8.
.Lloc_0062f8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x62fc.
.Lloc_0062fc:
    .fill 0x4, 1, 0x00

@ File offset 0x6300.
.Ldata_006300:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x6334.
.Lloc_006334:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x6338.
.type sub_006338, %function
sub_006338:
#ifdef CRO_USE_CPP
    cpp_body game_sync_initialize_scenegraph_at_006338, 0x2c0
    .set .Lloc_00639c, sub_006338 + 0x64
    .set .Lloc_0063cc, sub_006338 + 0x94
    .set .Lloc_0063f4, sub_006338 + 0xbc
    .set .Lloc_006448, sub_006338 + 0x110
    .set .Lloc_006478, sub_006338 + 0x140
    .set .Lloc_0064a0, sub_006338 + 0x168
    .set .Lloc_0064f4, sub_006338 + 0x1bc
    .set .Lloc_006524, sub_006338 + 0x1ec
    .set .Lloc_006554, sub_006338 + 0x21c
    .set .Lliteral_00655c, sub_006338 + 0x224
    .set .Lliteral_006560, sub_006338 + 0x228
    .set .Lloc_006564, sub_006338 + 0x22c
    .set .Lloc_006568, sub_006338 + 0x230
    .set .Lloc_00656c, sub_006338 + 0x234
    .set .Lloc_006570, sub_006338 + 0x238
    .set .Ldata_006574, sub_006338 + 0x23c
    .set .Lloc_006584, sub_006338 + 0x24c
    .set .Lloc_006588, sub_006338 + 0x250
    .set .Lloc_00658c, sub_006338 + 0x254
    .set .Lloc_006590, sub_006338 + 0x258
    .set .Ldata_006594, sub_006338 + 0x25c
    .set .Lloc_0065b0, sub_006338 + 0x278
    .set .Lloc_0065b4, sub_006338 + 0x27c
    .set .Lloc_0065b8, sub_006338 + 0x280
    .set .Lloc_0065bc, sub_006338 + 0x284
    .set .Ldata_0065c0, sub_006338 + 0x288
    .set .Lloc_0065f4, sub_006338 + 0x2bc
#else
    ldr r0, .Lloc_006564
    vldr s0, .Lliteral_00655c
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_006568
    ldr r4, .Lliteral_006560
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0063f4
    ldr r0, .Lloc_006568
    bl import_veneer_000440
    cmp r0, #0
    beq .Lloc_0063f4
    ldr r0, .Lloc_00656c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0063cc
    ldr r0, .Lloc_00656c
    bl import_veneer_000440
    cmp r0, #0
    beq .Lloc_0063cc
    ldr r1, .Lloc_006570
    add r0, pc, #472  @ .Ldata_006574
    str r4, [r1]

@ File offset 0x639c.
.Lloc_00639c:
    ldr r2, [r1]
    ldr r3, .Lliteral_006560
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00639c
    ldr r0, .Lloc_00656c
    bl import_veneer_000448

@ File offset 0x63cc.
.Lloc_0063cc:
    ldr r0, .Lloc_006570
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000450
    ldr r0, .Lloc_006584
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_006568
    bl import_veneer_000448

@ File offset 0x63f4.
.Lloc_0063f4:
    ldr r0, .Lloc_006588
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0064a0
    ldr r0, .Lloc_006588
    bl import_veneer_000440
    cmp r0, #0
    nop {0}
    beq .Lloc_0064a0
    ldr r0, .Lloc_00658c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_006478
    ldr r0, .Lloc_00658c
    bl import_veneer_000440
    cmp r0, #0
    nop {0}
    beq .Lloc_006478
    ldr r1, .Lloc_006590
    add r0, pc, #332  @ .Ldata_006594
    str r4, [r1]

@ File offset 0x6448.
.Lloc_006448:
    ldr r2, [r1]
    ldr r3, .Lliteral_006560
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_006448
    ldr r0, .Lloc_00658c
    bl import_veneer_000448

@ File offset 0x6478.
.Lloc_006478:
    ldr r0, .Lloc_006590
    ldr r1, .Lloc_006584
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000450
    ldr r0, .Lloc_0065b0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_006588
    bl import_veneer_000448

@ File offset 0x64a0.
.Lloc_0064a0:
    ldr r0, .Lloc_0065b4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_006554
    ldr r0, .Lloc_0065b4
    bl import_veneer_000440
    cmp r0, #0
    nop {0}
    beq .Lloc_006554
    ldr r0, .Lloc_0065b8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_006524
    ldr r0, .Lloc_0065b8
    bl import_veneer_000440
    cmp r0, #0
    nop {0}
    beq .Lloc_006524
    ldr r1, .Lloc_0065bc
    add r0, pc, #204  @ .Ldata_0065c0
    str r4, [r1]

@ File offset 0x64f4.
.Lloc_0064f4:
    ldr r2, [r1]
    ldr r3, .Lliteral_006560
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0064f4
    ldr r0, .Lloc_0065b8
    bl import_veneer_000448

@ File offset 0x6524.
.Lloc_006524:
    ldr r0, .Lloc_0065bc
    ldr r1, .Lloc_0065b0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000450
    ldr r0, .Lloc_0065f4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0065b4
    pop {r4, lr}
    b import_veneer_000448

@ File offset 0x6554.
.Lloc_006554:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x655c.
.Lliteral_00655c:
    .word 0x3f32b8c3

@ File offset 0x6560.
.Lliteral_006560:
    .word 0x01000193

@ File offset 0x6564.
.Lloc_006564:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x6568.
.Lloc_006568:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x656c.
.Lloc_00656c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x6570.
.Lloc_006570:
    .fill 0x4, 1, 0x00

@ File offset 0x6574.
.Ldata_006574:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x6584.
.Lloc_006584:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x6588.
.Lloc_006588:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x658c.
.Lloc_00658c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x6590.
.Lloc_006590:
    .fill 0x4, 1, 0x00

@ File offset 0x6594.
.Ldata_006594:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x65b0.
.Lloc_0065b0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x65b4.
.Lloc_0065b4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x65b8.
.Lloc_0065b8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x65bc.
.Lloc_0065bc:
    .fill 0x4, 1, 0x00

@ File offset 0x65c0.
.Ldata_0065c0:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x65f4.
.Lloc_0065f4:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x65f8.
.type sub_0065f8, %function
sub_0065f8:
#ifdef CRO_USE_CPP
    cpp_body game_sync_initialize_scenegraph_at_0065f8, 0x2c0
    .set .Lloc_00665c, sub_0065f8 + 0x64
    .set .Lloc_00668c, sub_0065f8 + 0x94
    .set .Lloc_0066b4, sub_0065f8 + 0xbc
    .set .Lloc_006708, sub_0065f8 + 0x110
    .set .Lloc_006738, sub_0065f8 + 0x140
    .set .Lloc_006760, sub_0065f8 + 0x168
    .set .Lloc_0067b4, sub_0065f8 + 0x1bc
    .set .Lloc_0067e4, sub_0065f8 + 0x1ec
    .set .Lloc_006814, sub_0065f8 + 0x21c
    .set .Lliteral_00681c, sub_0065f8 + 0x224
    .set .Lliteral_006820, sub_0065f8 + 0x228
    .set .Lloc_006824, sub_0065f8 + 0x22c
    .set .Lloc_006828, sub_0065f8 + 0x230
    .set .Lloc_00682c, sub_0065f8 + 0x234
    .set .Lloc_006830, sub_0065f8 + 0x238
    .set .Ldata_006834, sub_0065f8 + 0x23c
    .set .Lloc_006844, sub_0065f8 + 0x24c
    .set .Lloc_006848, sub_0065f8 + 0x250
    .set .Lloc_00684c, sub_0065f8 + 0x254
    .set .Lloc_006850, sub_0065f8 + 0x258
    .set .Ldata_006854, sub_0065f8 + 0x25c
    .set .Lloc_006870, sub_0065f8 + 0x278
    .set .Lloc_006874, sub_0065f8 + 0x27c
    .set .Lloc_006878, sub_0065f8 + 0x280
    .set .Lloc_00687c, sub_0065f8 + 0x284
    .set .Ldata_006880, sub_0065f8 + 0x288
    .set .Lloc_0068b4, sub_0065f8 + 0x2bc
#else
    ldr r0, .Lloc_006824
    vldr s0, .Lliteral_00681c
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_006828
    ldr r4, .Lliteral_006820
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0066b4
    ldr r0, .Lloc_006828
    bl import_veneer_000440
    cmp r0, #0
    beq .Lloc_0066b4
    ldr r0, .Lloc_00682c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00668c
    ldr r0, .Lloc_00682c
    bl import_veneer_000440
    cmp r0, #0
    beq .Lloc_00668c
    ldr r1, .Lloc_006830
    add r0, pc, #472  @ .Ldata_006834
    str r4, [r1]

@ File offset 0x665c.
.Lloc_00665c:
    ldr r2, [r1]
    ldr r3, .Lliteral_006820
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00665c
    ldr r0, .Lloc_00682c
    bl import_veneer_000448

@ File offset 0x668c.
.Lloc_00668c:
    ldr r0, .Lloc_006830
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000450
    ldr r0, .Lloc_006844
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_006828
    bl import_veneer_000448

@ File offset 0x66b4.
.Lloc_0066b4:
    ldr r0, .Lloc_006848
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_006760
    ldr r0, .Lloc_006848
    bl import_veneer_000440
    cmp r0, #0
    nop {0}
    beq .Lloc_006760
    ldr r0, .Lloc_00684c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_006738
    ldr r0, .Lloc_00684c
    bl import_veneer_000440
    cmp r0, #0
    nop {0}
    beq .Lloc_006738
    ldr r1, .Lloc_006850
    add r0, pc, #332  @ .Ldata_006854
    str r4, [r1]

@ File offset 0x6708.
.Lloc_006708:
    ldr r2, [r1]
    ldr r3, .Lliteral_006820
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_006708
    ldr r0, .Lloc_00684c
    bl import_veneer_000448

@ File offset 0x6738.
.Lloc_006738:
    ldr r0, .Lloc_006850
    ldr r1, .Lloc_006844
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000450
    ldr r0, .Lloc_006870
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_006848
    bl import_veneer_000448

@ File offset 0x6760.
.Lloc_006760:
    ldr r0, .Lloc_006874
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_006814
    ldr r0, .Lloc_006874
    bl import_veneer_000440
    cmp r0, #0
    nop {0}
    beq .Lloc_006814
    ldr r0, .Lloc_006878
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0067e4
    ldr r0, .Lloc_006878
    bl import_veneer_000440
    cmp r0, #0
    nop {0}
    beq .Lloc_0067e4
    ldr r1, .Lloc_00687c
    add r0, pc, #204  @ .Ldata_006880
    str r4, [r1]

@ File offset 0x67b4.
.Lloc_0067b4:
    ldr r2, [r1]
    ldr r3, .Lliteral_006820
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0067b4
    ldr r0, .Lloc_006878
    bl import_veneer_000448

@ File offset 0x67e4.
.Lloc_0067e4:
    ldr r0, .Lloc_00687c
    ldr r1, .Lloc_006870
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000450
    ldr r0, .Lloc_0068b4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_006874
    pop {r4, lr}
    b import_veneer_000448

@ File offset 0x6814.
.Lloc_006814:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x681c.
.Lliteral_00681c:
    .word 0x3f32b8c3

@ File offset 0x6820.
.Lliteral_006820:
    .word 0x01000193

@ File offset 0x6824.
.Lloc_006824:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x6828.
.Lloc_006828:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x682c.
.Lloc_00682c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x6830.
.Lloc_006830:
    .fill 0x4, 1, 0x00

@ File offset 0x6834.
.Ldata_006834:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x6844.
.Lloc_006844:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x6848.
.Lloc_006848:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x684c.
.Lloc_00684c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x6850.
.Lloc_006850:
    .fill 0x4, 1, 0x00

@ File offset 0x6854.
.Ldata_006854:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x6870.
.Lloc_006870:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x6874.
.Lloc_006874:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x6878.
.Lloc_006878:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x687c.
.Lloc_00687c:
    .fill 0x4, 1, 0x00

@ File offset 0x6880.
.Ldata_006880:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x68b4.
.Lloc_0068b4:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x68b8.
.type sub_0068b8, %function
sub_0068b8:
#ifdef CRO_USE_CPP
    cpp_body game_sync_initialize_scenegraph_at_0068b8, 0x2c0
    .set .Lloc_00691c, sub_0068b8 + 0x64
    .set .Lloc_00694c, sub_0068b8 + 0x94
    .set .Lloc_006974, sub_0068b8 + 0xbc
    .set .Lloc_0069c8, sub_0068b8 + 0x110
    .set .Lloc_0069f8, sub_0068b8 + 0x140
    .set .Lloc_006a20, sub_0068b8 + 0x168
    .set .Lloc_006a74, sub_0068b8 + 0x1bc
    .set .Lloc_006aa4, sub_0068b8 + 0x1ec
    .set .Lloc_006ad4, sub_0068b8 + 0x21c
    .set .Lliteral_006adc, sub_0068b8 + 0x224
    .set .Lliteral_006ae0, sub_0068b8 + 0x228
    .set .Lloc_006ae4, sub_0068b8 + 0x22c
    .set .Lloc_006ae8, sub_0068b8 + 0x230
    .set .Lloc_006aec, sub_0068b8 + 0x234
    .set .Lloc_006af0, sub_0068b8 + 0x238
    .set .Ldata_006af4, sub_0068b8 + 0x23c
    .set .Lloc_006b04, sub_0068b8 + 0x24c
    .set .Lloc_006b08, sub_0068b8 + 0x250
    .set .Lloc_006b0c, sub_0068b8 + 0x254
    .set .Lloc_006b10, sub_0068b8 + 0x258
    .set .Ldata_006b14, sub_0068b8 + 0x25c
    .set .Lloc_006b30, sub_0068b8 + 0x278
    .set .Lloc_006b34, sub_0068b8 + 0x27c
    .set .Lloc_006b38, sub_0068b8 + 0x280
    .set .Lloc_006b3c, sub_0068b8 + 0x284
    .set .Ldata_006b40, sub_0068b8 + 0x288
    .set .Lloc_006b74, sub_0068b8 + 0x2bc
#else
    ldr r0, .Lloc_006ae4
    vldr s0, .Lliteral_006adc
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_006ae8
    ldr r4, .Lliteral_006ae0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_006974
    ldr r0, .Lloc_006ae8
    bl import_veneer_000440
    cmp r0, #0
    beq .Lloc_006974
    ldr r0, .Lloc_006aec
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00694c
    ldr r0, .Lloc_006aec
    bl import_veneer_000440
    cmp r0, #0
    beq .Lloc_00694c
    ldr r1, .Lloc_006af0
    add r0, pc, #472  @ .Ldata_006af4
    str r4, [r1]

@ File offset 0x691c.
.Lloc_00691c:
    ldr r2, [r1]
    ldr r3, .Lliteral_006ae0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00691c
    ldr r0, .Lloc_006aec
    bl import_veneer_000448

@ File offset 0x694c.
.Lloc_00694c:
    ldr r0, .Lloc_006af0
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000450
    ldr r0, .Lloc_006b04
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_006ae8
    bl import_veneer_000448

@ File offset 0x6974.
.Lloc_006974:
    ldr r0, .Lloc_006b08
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_006a20
    ldr r0, .Lloc_006b08
    bl import_veneer_000440
    cmp r0, #0
    nop {0}
    beq .Lloc_006a20
    ldr r0, .Lloc_006b0c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0069f8
    ldr r0, .Lloc_006b0c
    bl import_veneer_000440
    cmp r0, #0
    nop {0}
    beq .Lloc_0069f8
    ldr r1, .Lloc_006b10
    add r0, pc, #332  @ .Ldata_006b14
    str r4, [r1]

@ File offset 0x69c8.
.Lloc_0069c8:
    ldr r2, [r1]
    ldr r3, .Lliteral_006ae0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0069c8
    ldr r0, .Lloc_006b0c
    bl import_veneer_000448

@ File offset 0x69f8.
.Lloc_0069f8:
    ldr r0, .Lloc_006b10
    ldr r1, .Lloc_006b04
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000450
    ldr r0, .Lloc_006b30
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_006b08
    bl import_veneer_000448

@ File offset 0x6a20.
.Lloc_006a20:
    ldr r0, .Lloc_006b34
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_006ad4
    ldr r0, .Lloc_006b34
    bl import_veneer_000440
    cmp r0, #0
    nop {0}
    beq .Lloc_006ad4
    ldr r0, .Lloc_006b38
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_006aa4
    ldr r0, .Lloc_006b38
    bl import_veneer_000440
    cmp r0, #0
    nop {0}
    beq .Lloc_006aa4
    ldr r1, .Lloc_006b3c
    add r0, pc, #204  @ .Ldata_006b40
    str r4, [r1]

@ File offset 0x6a74.
.Lloc_006a74:
    ldr r2, [r1]
    ldr r3, .Lliteral_006ae0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_006a74
    ldr r0, .Lloc_006b38
    bl import_veneer_000448

@ File offset 0x6aa4.
.Lloc_006aa4:
    ldr r0, .Lloc_006b3c
    ldr r1, .Lloc_006b30
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000450
    ldr r0, .Lloc_006b74
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_006b34
    pop {r4, lr}
    b import_veneer_000448

@ File offset 0x6ad4.
.Lloc_006ad4:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x6adc.
.Lliteral_006adc:
    .word 0x3f32b8c3

@ File offset 0x6ae0.
.Lliteral_006ae0:
    .word 0x01000193

@ File offset 0x6ae4.
.Lloc_006ae4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x6ae8.
.Lloc_006ae8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x6aec.
.Lloc_006aec:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x6af0.
.Lloc_006af0:
    .fill 0x4, 1, 0x00

@ File offset 0x6af4.
.Ldata_006af4:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x6b04.
.Lloc_006b04:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x6b08.
.Lloc_006b08:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x6b0c.
.Lloc_006b0c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x6b10.
.Lloc_006b10:
    .fill 0x4, 1, 0x00

@ File offset 0x6b14.
.Ldata_006b14:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x6b30.
.Lloc_006b30:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x6b34.
.Lloc_006b34:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x6b38.
.Lloc_006b38:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x6b3c.
.Lloc_006b3c:
    .fill 0x4, 1, 0x00

@ File offset 0x6b40.
.Ldata_006b40:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x6b74.
.Lloc_006b74:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x6b78.
.type sub_006b78, %function
sub_006b78:
#ifdef CRO_USE_CPP
    cpp_body game_sync_initialize_scenegraph_at_006b78, 0x2c0
    .set .Lloc_006bdc, sub_006b78 + 0x64
    .set .Lloc_006c0c, sub_006b78 + 0x94
    .set .Lloc_006c34, sub_006b78 + 0xbc
    .set .Lloc_006c88, sub_006b78 + 0x110
    .set .Lloc_006cb8, sub_006b78 + 0x140
    .set .Lloc_006ce0, sub_006b78 + 0x168
    .set .Lloc_006d34, sub_006b78 + 0x1bc
    .set .Lloc_006d64, sub_006b78 + 0x1ec
    .set .Lloc_006d94, sub_006b78 + 0x21c
    .set .Lliteral_006d9c, sub_006b78 + 0x224
    .set .Lliteral_006da0, sub_006b78 + 0x228
    .set .Lloc_006da4, sub_006b78 + 0x22c
    .set .Lloc_006da8, sub_006b78 + 0x230
    .set .Lloc_006dac, sub_006b78 + 0x234
    .set .Lloc_006db0, sub_006b78 + 0x238
    .set .Ldata_006db4, sub_006b78 + 0x23c
    .set .Lloc_006dc4, sub_006b78 + 0x24c
    .set .Lloc_006dc8, sub_006b78 + 0x250
    .set .Lloc_006dcc, sub_006b78 + 0x254
    .set .Lloc_006dd0, sub_006b78 + 0x258
    .set .Ldata_006dd4, sub_006b78 + 0x25c
    .set .Lloc_006df0, sub_006b78 + 0x278
    .set .Lloc_006df4, sub_006b78 + 0x27c
    .set .Lloc_006df8, sub_006b78 + 0x280
    .set .Lloc_006dfc, sub_006b78 + 0x284
    .set .Ldata_006e00, sub_006b78 + 0x288
    .set .Lloc_006e34, sub_006b78 + 0x2bc
#else
    ldr r0, .Lloc_006da4
    vldr s0, .Lliteral_006d9c
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_006da8
    ldr r4, .Lliteral_006da0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_006c34
    ldr r0, .Lloc_006da8
    bl import_veneer_000440
    cmp r0, #0
    beq .Lloc_006c34
    ldr r0, .Lloc_006dac
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_006c0c
    ldr r0, .Lloc_006dac
    bl import_veneer_000440
    cmp r0, #0
    beq .Lloc_006c0c
    ldr r1, .Lloc_006db0
    add r0, pc, #472  @ .Ldata_006db4
    str r4, [r1]

@ File offset 0x6bdc.
.Lloc_006bdc:
    ldr r2, [r1]
    ldr r3, .Lliteral_006da0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_006bdc
    ldr r0, .Lloc_006dac
    bl import_veneer_000448

@ File offset 0x6c0c.
.Lloc_006c0c:
    ldr r0, .Lloc_006db0
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000450
    ldr r0, .Lloc_006dc4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_006da8
    bl import_veneer_000448

@ File offset 0x6c34.
.Lloc_006c34:
    ldr r0, .Lloc_006dc8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_006ce0
    ldr r0, .Lloc_006dc8
    bl import_veneer_000440
    cmp r0, #0
    nop {0}
    beq .Lloc_006ce0
    ldr r0, .Lloc_006dcc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_006cb8
    ldr r0, .Lloc_006dcc
    bl import_veneer_000440
    cmp r0, #0
    nop {0}
    beq .Lloc_006cb8
    ldr r1, .Lloc_006dd0
    add r0, pc, #332  @ .Ldata_006dd4
    str r4, [r1]

@ File offset 0x6c88.
.Lloc_006c88:
    ldr r2, [r1]
    ldr r3, .Lliteral_006da0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_006c88
    ldr r0, .Lloc_006dcc
    bl import_veneer_000448

@ File offset 0x6cb8.
.Lloc_006cb8:
    ldr r0, .Lloc_006dd0
    ldr r1, .Lloc_006dc4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000450
    ldr r0, .Lloc_006df0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_006dc8
    bl import_veneer_000448

@ File offset 0x6ce0.
.Lloc_006ce0:
    ldr r0, .Lloc_006df4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_006d94
    ldr r0, .Lloc_006df4
    bl import_veneer_000440
    cmp r0, #0
    nop {0}
    beq .Lloc_006d94
    ldr r0, .Lloc_006df8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_006d64
    ldr r0, .Lloc_006df8
    bl import_veneer_000440
    cmp r0, #0
    nop {0}
    beq .Lloc_006d64
    ldr r1, .Lloc_006dfc
    add r0, pc, #204  @ .Ldata_006e00
    str r4, [r1]

@ File offset 0x6d34.
.Lloc_006d34:
    ldr r2, [r1]
    ldr r3, .Lliteral_006da0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_006d34
    ldr r0, .Lloc_006df8
    bl import_veneer_000448

@ File offset 0x6d64.
.Lloc_006d64:
    ldr r0, .Lloc_006dfc
    ldr r1, .Lloc_006df0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000450
    ldr r0, .Lloc_006e34
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_006df4
    pop {r4, lr}
    b import_veneer_000448

@ File offset 0x6d94.
.Lloc_006d94:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x6d9c.
.Lliteral_006d9c:
    .word 0x3f32b8c3

@ File offset 0x6da0.
.Lliteral_006da0:
    .word 0x01000193

@ File offset 0x6da4.
.Lloc_006da4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x6da8.
.Lloc_006da8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x6dac.
.Lloc_006dac:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x6db0.
.Lloc_006db0:
    .fill 0x4, 1, 0x00

@ File offset 0x6db4.
.Ldata_006db4:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x6dc4.
.Lloc_006dc4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x6dc8.
.Lloc_006dc8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x6dcc.
.Lloc_006dcc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x6dd0.
.Lloc_006dd0:
    .fill 0x4, 1, 0x00

@ File offset 0x6dd4.
.Ldata_006dd4:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x6df0.
.Lloc_006df0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x6df4.
.Lloc_006df4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x6df8.
.Lloc_006df8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x6dfc.
.Lloc_006dfc:
    .fill 0x4, 1, 0x00

@ File offset 0x6e00.
.Ldata_006e00:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x6e34.
.Lloc_006e34:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x6e38.
.type sub_006e38, %function
sub_006e38:
#ifdef CRO_USE_CPP
    cpp_body game_sync_initialize_scenegraph_at_006e38, 0x2c0
    .set .Lloc_006e9c, sub_006e38 + 0x64
    .set .Lloc_006ecc, sub_006e38 + 0x94
    .set .Lloc_006ef4, sub_006e38 + 0xbc
    .set .Lloc_006f48, sub_006e38 + 0x110
    .set .Lloc_006f78, sub_006e38 + 0x140
    .set .Lloc_006fa0, sub_006e38 + 0x168
    .set .Lloc_006ff4, sub_006e38 + 0x1bc
    .set .Lloc_007024, sub_006e38 + 0x1ec
    .set .Lloc_007054, sub_006e38 + 0x21c
    .set .Lliteral_00705c, sub_006e38 + 0x224
    .set .Lliteral_007060, sub_006e38 + 0x228
    .set .Lloc_007064, sub_006e38 + 0x22c
    .set .Lloc_007068, sub_006e38 + 0x230
    .set .Lloc_00706c, sub_006e38 + 0x234
    .set .Lloc_007070, sub_006e38 + 0x238
    .set .Ldata_007074, sub_006e38 + 0x23c
    .set .Lloc_007084, sub_006e38 + 0x24c
    .set .Lloc_007088, sub_006e38 + 0x250
    .set .Lloc_00708c, sub_006e38 + 0x254
    .set .Lloc_007090, sub_006e38 + 0x258
    .set .Ldata_007094, sub_006e38 + 0x25c
    .set .Lloc_0070b0, sub_006e38 + 0x278
    .set .Lloc_0070b4, sub_006e38 + 0x27c
    .set .Lloc_0070b8, sub_006e38 + 0x280
    .set .Lloc_0070bc, sub_006e38 + 0x284
    .set .Ldata_0070c0, sub_006e38 + 0x288
    .set .Lloc_0070f4, sub_006e38 + 0x2bc
#else
    ldr r0, .Lloc_007064
    vldr s0, .Lliteral_00705c
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_007068
    ldr r4, .Lliteral_007060
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_006ef4
    ldr r0, .Lloc_007068
    bl import_veneer_000440
    cmp r0, #0
    beq .Lloc_006ef4
    ldr r0, .Lloc_00706c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_006ecc
    ldr r0, .Lloc_00706c
    bl import_veneer_000440
    cmp r0, #0
    beq .Lloc_006ecc
    ldr r1, .Lloc_007070
    add r0, pc, #472  @ .Ldata_007074
    str r4, [r1]

@ File offset 0x6e9c.
.Lloc_006e9c:
    ldr r2, [r1]
    ldr r3, .Lliteral_007060
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_006e9c
    ldr r0, .Lloc_00706c
    bl import_veneer_000448

@ File offset 0x6ecc.
.Lloc_006ecc:
    ldr r0, .Lloc_007070
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000450
    ldr r0, .Lloc_007084
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_007068
    bl import_veneer_000448

@ File offset 0x6ef4.
.Lloc_006ef4:
    ldr r0, .Lloc_007088
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_006fa0
    ldr r0, .Lloc_007088
    bl import_veneer_000440
    cmp r0, #0
    nop {0}
    beq .Lloc_006fa0
    ldr r0, .Lloc_00708c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_006f78
    ldr r0, .Lloc_00708c
    bl import_veneer_000440
    cmp r0, #0
    nop {0}
    beq .Lloc_006f78
    ldr r1, .Lloc_007090
    add r0, pc, #332  @ .Ldata_007094
    str r4, [r1]

@ File offset 0x6f48.
.Lloc_006f48:
    ldr r2, [r1]
    ldr r3, .Lliteral_007060
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_006f48
    ldr r0, .Lloc_00708c
    bl import_veneer_000448

@ File offset 0x6f78.
.Lloc_006f78:
    ldr r0, .Lloc_007090
    ldr r1, .Lloc_007084
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000450
    ldr r0, .Lloc_0070b0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_007088
    bl import_veneer_000448

@ File offset 0x6fa0.
.Lloc_006fa0:
    ldr r0, .Lloc_0070b4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007054
    ldr r0, .Lloc_0070b4
    bl import_veneer_000440
    cmp r0, #0
    nop {0}
    beq .Lloc_007054
    ldr r0, .Lloc_0070b8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007024
    ldr r0, .Lloc_0070b8
    bl import_veneer_000440
    cmp r0, #0
    nop {0}
    beq .Lloc_007024
    ldr r1, .Lloc_0070bc
    add r0, pc, #204  @ .Ldata_0070c0
    str r4, [r1]

@ File offset 0x6ff4.
.Lloc_006ff4:
    ldr r2, [r1]
    ldr r3, .Lliteral_007060
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_006ff4
    ldr r0, .Lloc_0070b8
    bl import_veneer_000448

@ File offset 0x7024.
.Lloc_007024:
    ldr r0, .Lloc_0070bc
    ldr r1, .Lloc_0070b0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000450
    ldr r0, .Lloc_0070f4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0070b4
    pop {r4, lr}
    b import_veneer_000448

@ File offset 0x7054.
.Lloc_007054:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x705c.
.Lliteral_00705c:
    .word 0x3f32b8c3

@ File offset 0x7060.
.Lliteral_007060:
    .word 0x01000193

@ File offset 0x7064.
.Lloc_007064:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x7068.
.Lloc_007068:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x706c.
.Lloc_00706c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x7070.
.Lloc_007070:
    .fill 0x4, 1, 0x00

@ File offset 0x7074.
.Ldata_007074:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x7084.
.Lloc_007084:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x7088.
.Lloc_007088:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x708c.
.Lloc_00708c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x7090.
.Lloc_007090:
    .fill 0x4, 1, 0x00

@ File offset 0x7094.
.Ldata_007094:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x70b0.
.Lloc_0070b0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x70b4.
.Lloc_0070b4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x70b8.
.Lloc_0070b8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x70bc.
.Lloc_0070bc:
    .fill 0x4, 1, 0x00

@ File offset 0x70c0.
.Ldata_0070c0:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x70f4.
.Lloc_0070f4:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x70f8.
.type sub_0070f8, %function
sub_0070f8:
#ifdef CRO_USE_CPP
    cpp_body game_sync_initialize_scenegraph_at_0070f8, 0x2c0
    .set .Lloc_00715c, sub_0070f8 + 0x64
    .set .Lloc_00718c, sub_0070f8 + 0x94
    .set .Lloc_0071b4, sub_0070f8 + 0xbc
    .set .Lloc_007208, sub_0070f8 + 0x110
    .set .Lloc_007238, sub_0070f8 + 0x140
    .set .Lloc_007260, sub_0070f8 + 0x168
    .set .Lloc_0072b4, sub_0070f8 + 0x1bc
    .set .Lloc_0072e4, sub_0070f8 + 0x1ec
    .set .Lloc_007314, sub_0070f8 + 0x21c
    .set .Lliteral_00731c, sub_0070f8 + 0x224
    .set .Lliteral_007320, sub_0070f8 + 0x228
    .set .Lloc_007324, sub_0070f8 + 0x22c
    .set .Lloc_007328, sub_0070f8 + 0x230
    .set .Lloc_00732c, sub_0070f8 + 0x234
    .set .Lloc_007330, sub_0070f8 + 0x238
    .set .Ldata_007334, sub_0070f8 + 0x23c
    .set .Lloc_007344, sub_0070f8 + 0x24c
    .set .Lloc_007348, sub_0070f8 + 0x250
    .set .Lloc_00734c, sub_0070f8 + 0x254
    .set .Lloc_007350, sub_0070f8 + 0x258
    .set .Ldata_007354, sub_0070f8 + 0x25c
    .set .Lloc_007370, sub_0070f8 + 0x278
    .set .Lloc_007374, sub_0070f8 + 0x27c
    .set .Lloc_007378, sub_0070f8 + 0x280
    .set .Lloc_00737c, sub_0070f8 + 0x284
    .set .Ldata_007380, sub_0070f8 + 0x288
    .set .Lloc_0073b4, sub_0070f8 + 0x2bc
#else
    ldr r0, .Lloc_007324
    vldr s0, .Lliteral_00731c
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_007328
    ldr r4, .Lliteral_007320
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0071b4
    ldr r0, .Lloc_007328
    bl import_veneer_000440
    cmp r0, #0
    beq .Lloc_0071b4
    ldr r0, .Lloc_00732c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00718c
    ldr r0, .Lloc_00732c
    bl import_veneer_000440
    cmp r0, #0
    beq .Lloc_00718c
    ldr r1, .Lloc_007330
    add r0, pc, #472  @ .Ldata_007334
    str r4, [r1]

@ File offset 0x715c.
.Lloc_00715c:
    ldr r2, [r1]
    ldr r3, .Lliteral_007320
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00715c
    ldr r0, .Lloc_00732c
    bl import_veneer_000448

@ File offset 0x718c.
.Lloc_00718c:
    ldr r0, .Lloc_007330
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000450
    ldr r0, .Lloc_007344
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_007328
    bl import_veneer_000448

@ File offset 0x71b4.
.Lloc_0071b4:
    ldr r0, .Lloc_007348
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007260
    ldr r0, .Lloc_007348
    bl import_veneer_000440
    cmp r0, #0
    nop {0}
    beq .Lloc_007260
    ldr r0, .Lloc_00734c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007238
    ldr r0, .Lloc_00734c
    bl import_veneer_000440
    cmp r0, #0
    nop {0}
    beq .Lloc_007238
    ldr r1, .Lloc_007350
    add r0, pc, #332  @ .Ldata_007354
    str r4, [r1]

@ File offset 0x7208.
.Lloc_007208:
    ldr r2, [r1]
    ldr r3, .Lliteral_007320
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_007208
    ldr r0, .Lloc_00734c
    bl import_veneer_000448

@ File offset 0x7238.
.Lloc_007238:
    ldr r0, .Lloc_007350
    ldr r1, .Lloc_007344
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000450
    ldr r0, .Lloc_007370
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_007348
    bl import_veneer_000448

@ File offset 0x7260.
.Lloc_007260:
    ldr r0, .Lloc_007374
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007314
    ldr r0, .Lloc_007374
    bl import_veneer_000440
    cmp r0, #0
    nop {0}
    beq .Lloc_007314
    ldr r0, .Lloc_007378
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0072e4
    ldr r0, .Lloc_007378
    bl import_veneer_000440
    cmp r0, #0
    nop {0}
    beq .Lloc_0072e4
    ldr r1, .Lloc_00737c
    add r0, pc, #204  @ .Ldata_007380
    str r4, [r1]

@ File offset 0x72b4.
.Lloc_0072b4:
    ldr r2, [r1]
    ldr r3, .Lliteral_007320
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0072b4
    ldr r0, .Lloc_007378
    bl import_veneer_000448

@ File offset 0x72e4.
.Lloc_0072e4:
    ldr r0, .Lloc_00737c
    ldr r1, .Lloc_007370
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000450
    ldr r0, .Lloc_0073b4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_007374
    pop {r4, lr}
    b import_veneer_000448

@ File offset 0x7314.
.Lloc_007314:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x731c.
.Lliteral_00731c:
    .word 0x3f32b8c3

@ File offset 0x7320.
.Lliteral_007320:
    .word 0x01000193

@ File offset 0x7324.
.Lloc_007324:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x7328.
.Lloc_007328:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x732c.
.Lloc_00732c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x7330.
.Lloc_007330:
    .fill 0x4, 1, 0x00

@ File offset 0x7334.
.Ldata_007334:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x7344.
.Lloc_007344:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x7348.
.Lloc_007348:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x734c.
.Lloc_00734c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x7350.
.Lloc_007350:
    .fill 0x4, 1, 0x00

@ File offset 0x7354.
.Ldata_007354:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x7370.
.Lloc_007370:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x7374.
.Lloc_007374:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x7378.
.Lloc_007378:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x737c.
.Lloc_00737c:
    .fill 0x4, 1, 0x00

@ File offset 0x7380.
.Ldata_007380:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x73b4.
.Lloc_0073b4:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x73b8.
#include "control_object.inc"
    .fill 0x4, 1, 0x00

@ File offset 0x7468.
.Lloc_007468:
    .fill 0x4, 1, 0x00

@ File offset 0x746c.
.Lloc_00746c:
    .fill 0x4, 1, 0x00

@ File offset 0x7470.
.Lloc_007470:
    .fill 0x4, 1, 0x00

@ File offset 0x7474.
.Lloc_007474:
    .fill 0x4, 1, 0x00

@ File offset 0x7478.
.Lloc_007478:
    .fill 0x4, 1, 0x00

@ File offset 0x747c.
.Lloc_00747c:
    .fill 0x4, 1, 0x00

@ File offset 0x7480.
.Lloc_007480:
    .fill 0x4, 1, 0x00

@ File offset 0x7484.
.Lloc_007484:
    .fill 0x4, 1, 0x00

@ File offset 0x7488.
.Lloc_007488:
    .fill 0x4, 1, 0x00

@ File offset 0x748c.
.Lloc_00748c:
    .fill 0x4, 1, 0x00

@ File offset 0x7490.
.Lloc_007490:
    .fill 0x4, 1, 0x00

@ File offset 0x7494.
.Lloc_007494:
    .fill 0x4, 1, 0x00

@ File offset 0x7498.
.Lloc_007498:
    .fill 0x4, 1, 0x00

@ File offset 0x749c.
.Lloc_00749c:
    .fill 0x4, 1, 0x00

@ File offset 0x74a0.
.Lloc_0074a0:
    .fill 0x4, 1, 0x00

@ File offset 0x74a4.
.Lloc_0074a4:
    .fill 0x4, 1, 0x00

@ File offset 0x74a8.
.Lloc_0074a8:
    .fill 0x4, 1, 0x00

@ File offset 0x74ac.
text_end:
    .fill 0xb54, 1, 0x00

@ File offset 0x8000.
rodata_start:
    .word 0x000000bb, 0x000000bc, 0x000000c3, 0x0000001b
    .word 0x0000001b, 0x0000001b, 0x00000001, 0x00000002
    .word 0x00000003, 0x00000000, 0x00000000, 0x00000000
    .word 0x00000019, 0x0000001a, 0x0000001b, 0x0000001e
    .word 0x0000001d, 0x0000001c, 0x00000001, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x0000000b, 0x0000000c, 0x0000000d, 0x00000010
    .word 0x0000000f, 0x0000000e, 0x00000002, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x00000011, 0x00000012, 0x00000013, 0x00000016
    .word 0x00000015, 0x00000014, 0x00000003, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x0000001f, 0x00000020, 0x00000021, 0x00000024
    .word 0x00000023, 0x00000022, 0x000000bb, 0x000000bc
    .word 0x0000001b, 0x0000001b, 0x00000001, 0x00000002
    .fill 0xc, 1, 0x00
    .word 0x00000019, 0x0000001a, 0x0000001b, 0x0000001e
    .word 0x0000001d, 0x0000001c, 0x00000001, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x0000000b, 0x0000000c, 0x0000000d, 0x00000010
    .word 0x0000000f, 0x0000000e, 0x00000002, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x00000011, 0x00000012, 0x00000013, 0x00000016
    .word 0x00000015, 0x00000014

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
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

@ Import _ZTIN9NetAppLib6System22NetApplicationViewBaseE (VA 0x005f9a5c)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN9NetAppLib6System22NetApplicationViewBaseE (VA 0x005f9a5c)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN9NetAppLib6System22NetApplicationViewBaseE (VA 0x005f9a5c)
    .fill 0x4, 1, 0x00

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
    .word 0x00000002

@ Import _ZTIN9NetAppLib6System22NetApplicationViewBaseE (VA 0x005f9a5c)
    .fill 0x4, 1, 0x00
    .word 0x00000002, 0x00000000, 0x0000a002

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN9NetAppLib2UI16NetAppCursorViewE (VA 0x005f9940)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN9NetAppLib2UI16NetAppCursorViewE (VA 0x005f9940)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN9NetAppLib6System15NetAppFrameBaseE (VA 0x005f9a30)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000004, 0x00000000, 0x00000002, 0x00000000
    .word 0x00003002, 0x00000000, 0x00003402, 0x00000000
    .word 0x00003802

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

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00
    .word 0x7041334e, 0x6f543470, 0x35316c6f, 0x7373654d
    .word 0x4d656761, 0x56756e65, 0x31776569, 0x76454933
    .word 0x48746e65, 0x6c646e61, 0x00457265, 0x7061334e
    .word 0x6f743470, 0x32326c6f, 0x6f666e49, 0x646e6957
    .word 0x6142776f, 0x694c6573, 0x6e657473, 0x00457265
    .word 0x7061334e, 0x6f743470, 0x36326c6f, 0x6f666e49
    .word 0x646e6957, 0x6f42776f, 0x79546b6f, 0x694c6570
    .word 0x6e657473, 0x00457265, 0x6667344e, 0x7034326c
    .word 0x31636f72, 0x73614231, 0x6f725065, 0x73736563
    .word 0x364e0045, 0x4174654e, 0x47387070, 0x53656d61
    .word 0x31636e79, 0x6d614732, 0x6e795365, 0x6f725063
    .word 0x4e004563, 0x74654e36, 0x38707041, 0x656d6147
    .word 0x636e7953, 0x65695634, 0x47393177, 0x53656d61
    .word 0x42636e79, 0x776f4c47, 0x69567265, 0x00457765
    .word 0x654e364e, 0x70704174, 0x6d614738, 0x6e795365
    .word 0x69563463, 0x39317765, 0x656d6147, 0x636e7953
    .word 0x70554742, 0x56726570, 0x45776569, 0x4e364e00
    .word 0x70417465, 0x61473870, 0x7953656d, 0x5634636e
    .word 0x32776569, 0x6d614731, 0x6e795365, 0x69614d63
    .word 0x7070556e, 0x69567265, 0x00457765, 0x654e364e
    .word 0x70704174, 0x6d614738, 0x6e795365, 0x69563463
    .word 0x37327765, 0x656d6147, 0x636e7953, 0x43776f4c
    .word 0x75747061, 0x70556572, 0x56726570, 0x45776569
    .word 0x4e364e00, 0x70417465, 0x61473870, 0x7953656d
    .word 0x5634636e, 0x32776569, 0x6d614737, 0x6e795365
    .word 0x70705563, 0x74706143, 0x55657275, 0x72657070
    .word 0x77656956, 0x364e0045, 0x4174654e, 0x47387070
    .word 0x53656d61, 0x34636e79, 0x77656956, 0x61473832
    .word 0x7953656d, 0x654d636e, 0x67617373, 0x6e654d65
    .word 0x776f4c75, 0x69567265, 0x00457765, 0x654e364e
    .word 0x70704174, 0x6d614738, 0x6e795365, 0x69563463
    .word 0x30337765, 0x656d6147, 0x636e7953, 0x536f7754
    .word 0x63656c65, 0x6e654d74, 0x776f4c75, 0x69567265
    .word 0x00457765, 0x654e364e, 0x70704174, 0x6d614738
    .word 0x6e795365, 0x69563463, 0x32337765, 0x656d6147
    .word 0x636e7953, 0x65726854, 0x6c655365, 0x4d746365
    .word 0x4c756e65, 0x7265776f, 0x77656956, 0x364e0045
    .word 0x4174654e, 0x47387070, 0x53656d61, 0x34636e79
    .word 0x77656956, 0x61473633, 0x7953656d, 0x654d636e
    .word 0x67617373, 0x6e654d65, 0x776f4c75, 0x69567265
    .word 0x694c7765, 0x6e657473, 0x00457265, 0x654e364e
    .word 0x70704174, 0x6d614738, 0x6e795365, 0x69563463
    .word 0x38337765, 0x656d6147, 0x636e7953, 0x536f7754
    .word 0x63656c65, 0x6e654d74, 0x776f4c75, 0x69567265
    .word 0x694c7765, 0x6e657473, 0x00457265, 0x654e364e
    .word 0x70704174, 0x6d614738, 0x6e795365, 0x69563463
    .word 0x30347765, 0x656d6147, 0x636e7953, 0x65726854
    .word 0x6c655365, 0x4d746365, 0x4c756e65, 0x7265776f
    .word 0x77656956, 0x7473694c, 0x72656e65, 0x364e0045
    .word 0x4174654e, 0x47387070, 0x53656d61, 0x35636e79
    .word 0x6d617246, 0x47373165, 0x53656d61, 0x46636e79
    .word 0x656d6172, 0x65736142, 0x364e0045, 0x4174654e
    .word 0x47387070, 0x53656d61, 0x35636e79, 0x6d617246
    .word 0x47373165, 0x53656d61, 0x4d636e79, 0x466e6961
    .word 0x656d6172, 0x364e0045, 0x4174654e, 0x47387070
    .word 0x53656d61, 0x35636e79, 0x6d617246, 0x47343265
    .word 0x53656d61, 0x44636e79, 0x72637365, 0x69747069
    .word 0x72466e6f, 0x45656d61, 0x4e364e00, 0x70417465
    .word 0x61473870, 0x7953656d, 0x5336636e, 0x65747379
    .word 0x4732316d, 0x53656d61, 0x57636e79, 0x456b726f
    .word 0x4e364e00, 0x70417465, 0x61473870, 0x7953656d
    .word 0x5336636e, 0x65747379, 0x4735316d, 0x53656d61
    .word 0x42636e79, 0x646c6975, 0x00457265, 0x654e364e
    .word 0x70704174, 0x6d614738, 0x6e795365, 0x79533663
    .word 0x6d657473, 0x61473631, 0x7953656d, 0x6956636e
    .word 0x694c7765, 0x00457473, 0x654e364e, 0x70704174
    .word 0x6d614738, 0x6e795365, 0x79533663, 0x6d657473
    .word 0x61473931, 0x7953656d, 0x6956636e, 0x624f7765
    .word 0x7463656a, 0x4e004573, 0x74654e36, 0x38707041
    .word 0x656d6147, 0x636e7953, 0x73795336, 0x326d6574
    .word 0x6d614730, 0x6e795365, 0x61724663, 0x6146656d
    .word 0x726f7463, 0x4e004579, 0x74654e36, 0x38707041
    .word 0x656d6147, 0x636e7953, 0x73795336, 0x326d6574
    .word 0x6d614731, 0x6e795365, 0x61724663, 0x7753656d
    .word 0x68637469, 0x00457265, 0x654e364e, 0x70704174
    .word 0x6d614738, 0x6e795365, 0x79533663, 0x6d657473
    .word 0x61473532, 0x7953656d, 0x7041636e, 0x63696c70
    .word 0x6f697461, 0x7379536e, 0x456d6574, 0x4e364e00
    .word 0x70417465, 0x61473870, 0x7953656d, 0x5336636e
    .word 0x65747379, 0x4736326d, 0x53656d61, 0x56636e79
    .word 0x53776569, 0x65747379, 0x6363416d, 0x6f737365
    .word 0x4e004572, 0x74654e39, 0x4c707041, 0x55326269
    .word 0x4e353149, 0x70417465, 0x706d4570, 0x69567974
    .word 0x00457765, 0x654e394e, 0x70704174, 0x3662694c
    .word 0x74737953, 0x32326d65, 0x4174654e, 0x69567070
    .word 0x694c7765, 0x6e657473, 0x61427265, 0x00456573
    .word 0x654e394e, 0x70704174, 0x3662694c, 0x74737953
    .word 0x34326d65, 0x70704149, 0x6163696c, 0x6e6f6974
    .word 0x6d617246, 0x63614665, 0x79726f74, 0x394e0045
    .word 0x4174654e, 0x694c7070, 0x79533662, 0x6d657473
    .word 0x41493532, 0x696c7070, 0x69746163, 0x72466e6f
    .word 0x53656d61, 0x63746977, 0x45726568, 0x4e394e00
    .word 0x70417465, 0x62694c70, 0x73795336, 0x326d6574
    .word 0x70414935, 0x63696c70, 0x6f697461, 0x7379536e
    .word 0x426d6574, 0x646c6975, 0x00457265, 0x654e394e
    .word 0x70704174, 0x3862694c, 0x656d6147, 0x636e7953
    .word 0x61473633, 0x7953656d, 0x6153636e, 0x61446576
    .word 0x79536174, 0x6552636e, 0x6e6f7073, 0x694c6573
    .word 0x6e657473, 0x00457265, 0x654e394e, 0x70704174
    .word 0x3862694c, 0x656d6147, 0x636e7953, 0x61473833
    .word 0x7953656d, 0x7243636e, 0x65746165, 0x65766153
    .word 0x61746144, 0x70736552, 0x65736e6f, 0x7473694c
    .word 0x72656e65, 0x394e0045, 0x4174654e, 0x694c7070
    .word 0x61473862, 0x7953656d, 0x3134636e, 0x656d6147
    .word 0x636e7953, 0x666e6f43, 0x506d7269, 0x5379616c
    .word 0x75746174, 0x73655273, 0x736e6f70, 0x73694c65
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
    .fill 0x8, 1, 0x00
    .word 0xffffff60, 0x00000000, 0x00000000, 0x00000000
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

@ Import _ZNK9NetAppLib2UI16NetAppCursorView9IsDrawingEv (VA 0x004aa550 ARM)
    .fill 0x8, 1, 0x00

@ Import _ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii (VA 0x002e73a8 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN3app2ui6UIView13DoInputActionEv (VA 0x002e74cc ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System22NetApplicationViewBase17Create2DOneLayoutEPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj (VA 0x00460f50 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib2UI16NetAppCursorView29OnLayoutPaneTouchTriggerEventEj (VA 0x004595d4 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib2UI16NetAppCursorView11OnKeyActionEPN4gfl22ui6ButtonEPNS3_12VectorDeviceES7_ (VA 0x00458fc8 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib2UI16NetAppCursorView24CursorController_OnEventEPN3app4tool16CursorControllerENS4_13IEventHandler9EventCodeE (VA 0x00459590 ARM)
    .fill 0x8, 1, 0x00
    .word 0xffffff60, 0x00000000, 0x00000000, 0x00000000
    .fill 0xc, 1, 0x00

@ Import _ZThn160_N9NetAppLib2UI16NetAppCursorView29OnLayoutPaneTouchTriggerEventEj (VA 0x004ad82c ARM)
    .fill 0x4, 1, 0x00

@ Import _ZThn160_N9NetAppLib2UI16NetAppCursorView11OnKeyActionEPN4gfl22ui6ButtonEPNS3_12VectorDeviceES7_ (VA 0x00458fc0 ARM)
    .fill 0x4, 1, 0x00
    .word 0xffffff5c, 0x00000000, 0x00000000, 0x00000000

@ Import _ZThn164_N9NetAppLib2UI16NetAppCursorView24CursorController_OnEventEPN3app4tool16CursorControllerENS4_13IEventHandler9EventCodeE (VA 0x004ada00 ARM)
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

@ Import _ZNK9NetAppLib2UI16NetAppCursorView9IsDrawingEv (VA 0x004aa550 ARM)
    .fill 0x8, 1, 0x00

@ Import _ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii (VA 0x002e73a8 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN3app2ui6UIView13DoInputActionEv (VA 0x002e74cc ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System22NetApplicationViewBase17Create2DOneLayoutEPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj (VA 0x00460f50 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib2UI16NetAppCursorView29OnLayoutPaneTouchTriggerEventEj (VA 0x004595d4 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib2UI16NetAppCursorView11OnKeyActionEPN4gfl22ui6ButtonEPNS3_12VectorDeviceES7_ (VA 0x00458fc8 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib2UI16NetAppCursorView24CursorController_OnEventEPN3app4tool16CursorControllerENS4_13IEventHandler9EventCodeE (VA 0x00459590 ARM)
    .fill 0x8, 1, 0x00
    .word 0xffffff60, 0x00000000, 0x00000000, 0x00000000
    .fill 0xc, 1, 0x00

@ Import _ZThn160_N9NetAppLib2UI16NetAppCursorView29OnLayoutPaneTouchTriggerEventEj (VA 0x004ad82c ARM)
    .fill 0x4, 1, 0x00

@ Import _ZThn160_N9NetAppLib2UI16NetAppCursorView11OnKeyActionEPN4gfl22ui6ButtonEPNS3_12VectorDeviceES7_ (VA 0x00458fc0 ARM)
    .fill 0x4, 1, 0x00
    .word 0xffffff5c, 0x00000000, 0x00000000, 0x00000000

@ Import _ZThn164_N9NetAppLib2UI16NetAppCursorView24CursorController_OnEventEPN3app4tool16CursorControllerENS4_13IEventHandler9EventCodeE (VA 0x004ada00 ARM)
    .fill 0x44, 1, 0x00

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
    .fill 0x48, 1, 0x00
    .word 0xffffffd0, 0x00000000, 0x00000000, 0x00000000
    .word 0xffffffcc, 0x00000000, 0x00000000, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0xffffffc8, 0x00000000, 0x00000000, 0x00000000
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
    .fill 0xf60, 1, 0x00

@ File offset 0xa000.
code_range_end:
module_name:
    .asciz "GameSync"

@ File offset 0xa009.
module_name_end:
    .byte 0x00, 0x00, 0x00

@ File offset 0xa00c.
segments:
    .word 0x000180, 0x732c, 0  @ segment 0
    .word 0x008000, 0x10a4, 1  @ segment 1
    .word 0x00f380, 0x88, 2  @ segment 2
    .word 0x000000, 0x0, 0  @ segment 3
    .word 0x000000, 0x0, 0  @ segment 4

@ File offset 0xa048.
segments_end:
named_exports:
    .word 0x00a060, ((nnroControlObject_ - text_start) << 4)  @ nnroControlObject_

@ File offset 0xa050.
named_exports_end:
export_tree:
    .word 0x0001ffff, 0x00000000, 0x80000000, 0x00008001

@ File offset 0xa060.
export_strings:
export_tree_end:
    .asciz "nnroControlObject_"

@ File offset 0xa073.
export_strings_end:
    .byte 0x00

@ File offset 0xa074.
import_patches:
    cro_patch ((.Lloc_000264 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00035c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000444 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00044c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00009ac1, 2, 0, 0, 0, 0x0
    cro_patch 0x00009b01, 2, 0, 0, 0, 0x0
    cro_patch 0x00009bc1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00018c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_004468 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004728 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0049e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004ca8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004f68 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005228 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0054e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0057a8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005a68 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005d28 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005fe8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0062a8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006568 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006828 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006ae8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006da8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007068 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007328 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_004488 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004748 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004a08 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004cc8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004f88 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005248 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005508 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0057c8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005a88 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005d48 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006008 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0062c8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006588 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006848 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006b08 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006dc8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007088 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007348 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0044b4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004774 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004a34 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004cf4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004fb4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005274 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005534 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0057f4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005ab4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005d74 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006034 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0062f4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0065b4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006874 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006b34 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006df4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0070b4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007374 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00446c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00472c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0049ec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004cac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004f6c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00522c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0054ec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0057ac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005a6c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005d2c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005fec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0062ac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00656c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00682c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006aec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006dac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00706c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00732c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00448c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00474c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004a0c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004ccc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004f8c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00524c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00550c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0057cc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005a8c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005d4c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00600c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0062cc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00658c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00684c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006b0c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006dcc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00708c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00734c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0044b8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004778 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004a38 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004cf8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004fb8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005278 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005538 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0057f8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005ab8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005d78 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006038 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0062f8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0065b8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006878 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006b38 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006df8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0070b8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007378 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00028c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000a141, 2, 0, 0, 0, 0x0
    cro_patch 0x0000a741, 2, 0, 0, 0, 0x0
    cro_patch 0x0000ad41, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b341, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b941, 2, 0, 0, 0, 0x0
    cro_patch 0x0000bf41, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c6c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000d141, 2, 0, 0, 0, 0x0
    cro_patch 0x00010681, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000284 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00009f81, 2, 0, 0, 0, 0x0
    cro_patch 0x0000a581, 2, 0, 0, 0, 0x0
    cro_patch 0x0000ab81, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b181, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b781, 2, 0, 0, 0, 0x0
    cro_patch 0x0000bd81, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c501, 2, 0, 0, 0, 0x0
    cro_patch 0x0000cf81, 2, 0, 0, 0, 0x0
    cro_patch 0x000104c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00009fc1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000a5c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000abc1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b1c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b7c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000bdc1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c541, 2, 0, 0, 0, 0x0
    cro_patch 0x0000cfc1, 2, 0, 0, 0, 0x0
    cro_patch 0x00010501, 2, 1, 0, 0, 0x0
    cro_patch 0x0000a081, 2, 0, 0, 0, 0x0
    cro_patch 0x0000a681, 2, 0, 0, 0, 0x0
    cro_patch 0x0000ac81, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b281, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b881, 2, 0, 0, 0, 0x0
    cro_patch 0x0000be81, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c601, 2, 0, 0, 0, 0x0
    cro_patch 0x0000d081, 2, 0, 0, 0, 0x0
    cro_patch 0x000105c1, 2, 1, 0, 0, 0x0
    cro_patch 0x0000a041, 2, 0, 0, 0, 0x0
    cro_patch 0x0000a641, 2, 0, 0, 0, 0x0
    cro_patch 0x0000ac41, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b241, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b841, 2, 0, 0, 0, 0x0
    cro_patch 0x0000be41, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c5c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000d041, 2, 0, 0, 0, 0x0
    cro_patch 0x00010581, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00022c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000a341, 2, 0, 0, 0, 0x0
    cro_patch 0x0000a941, 2, 0, 0, 0, 0x0
    cro_patch 0x0000af41, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b541, 2, 0, 0, 0, 0x0
    cro_patch 0x0000bb41, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c141, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c8c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000d341, 2, 0, 0, 0, 0x0
    cro_patch 0x00010881, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00036c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000a441, 2, 0, 0, 0, 0x0
    cro_patch 0x0000aa41, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b041, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b641, 2, 0, 0, 0, 0x0
    cro_patch 0x0000bc41, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c241, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c9c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000d441, 2, 0, 0, 0, 0x0
    cro_patch 0x00010981, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000a481, 2, 0, 0, 0, 0x0
    cro_patch 0x0000aa81, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b081, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b681, 2, 0, 0, 0, 0x0
    cro_patch 0x0000bc81, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c281, 2, 0, 0, 0, 0x0
    cro_patch 0x0000ca01, 2, 0, 0, 0, 0x0
    cro_patch 0x0000d481, 2, 0, 0, 0, 0x0
    cro_patch 0x000109c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000234 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000a2c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000a8c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000aec1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b4c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000bac1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c0c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00010801, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000364 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00037c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000294 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00020c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00021c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000334 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00033c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000324 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000344 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00032c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00042c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00026c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00041c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000424 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000434 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000454 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_004484 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004744 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004a04 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004cc4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004f84 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005244 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005504 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0057c4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005a84 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005d44 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006004 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0062c4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006584 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006844 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006b04 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006dc4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007084 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007344 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0044b0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004770 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004a30 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004cf0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004fb0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005270 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005530 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0057f0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005ab0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005d70 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006030 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0062f0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0065b0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006870 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006b30 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006df0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0070b0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007370 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0044f4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0047b4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004a74 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004d34 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004ff4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0052b4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005574 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005834 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005af4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005db4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006074 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006334 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0065f4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0068b4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006b74 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006e34 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0070f4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0073b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00029c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000184 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000194 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000214 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00039c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00040c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00009ec1, 2, 1, 0, 0, 0x0
    cro_patch 0x00009e81, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000cac1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000d541, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00025c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000cb01, 2, 0, 0, 0, 0x0
    cro_patch 0x0000d581, 2, 1, 0, 0, 0x0
    cro_patch 0x0000ca81, 2, 0, 0, 0, 0x0
    cro_patch 0x0000d501, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00023c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000244 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00024c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000224 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000314 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00031c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000ddc1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000e281, 2, 0, 0, 0, 0x0
    cro_patch 0x0000ec41, 2, 1, 0, 0, 0x0
    cro_patch 0x0000de41, 2, 0, 0, 0, 0x0
    cro_patch 0x0000e301, 2, 0, 0, 0, 0x0
    cro_patch 0x0000ecc1, 2, 1, 0, 0, 0x0
    cro_patch 0x0000de01, 2, 0, 0, 0, 0x0
    cro_patch 0x0000e2c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000ec81, 2, 1, 0, 0, 0x0
    cro_patch 0x0000dd81, 2, 0, 0, 0, 0x0
    cro_patch 0x0000e241, 2, 0, 0, 0, 0x0
    cro_patch 0x0000ec01, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00043c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000394 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000384 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00034c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000354 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000fec1, 2, 1, 0, 0, 0x0
    cro_patch 0x0000fe81, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003a4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch 0x0000fd81, 2, 1, 0, 0, 0x0
    cro_patch 0x0000ff41, 2, 1, 0, 0, 0x0
    cro_patch 0x0000fe01, 2, 1, 0, 0, 0x0
    cro_patch 0x0000ff81, 2, 1, 0, 0, 0x0
    cro_patch 0x0000fdc1, 2, 1, 0, 0, 0x0
    cro_patch 0x0000fe41, 2, 1, 0, 0, 0x0
    cro_patch 0x0000ff01, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000254 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch 0x0000a4c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000aac1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b0c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b6c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000bcc1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c2c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000ca41, 2, 0, 0, 0, 0x0
    cro_patch 0x0000d4c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00010a01, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000374 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00038c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000204 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00030c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000a181, 2, 0, 0, 0, 0x0
    cro_patch 0x0000a781, 2, 0, 0, 0, 0x0
    cro_patch 0x0000ad81, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b381, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b981, 2, 0, 0, 0, 0x0
    cro_patch 0x0000bf81, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c701, 2, 0, 0, 0, 0x0
    cro_patch 0x0000d181, 2, 0, 0, 0, 0x0
    cro_patch 0x000106c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000a3c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000a9c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000afc1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b5c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000bbc1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c1c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00010901, 2, 1, 0, 0, 0x0
    cro_patch 0x0000a381, 2, 0, 0, 0, 0x0
    cro_patch 0x0000a981, 2, 0, 0, 0, 0x0
    cro_patch 0x0000af81, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b581, 2, 0, 0, 0, 0x0
    cro_patch 0x0000bb81, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c181, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c901, 2, 0, 0, 0, 0x0
    cro_patch 0x0000d381, 2, 0, 0, 0, 0x0
    cro_patch 0x000108c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000274 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00027c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000414 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000304 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000404 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000c941, 2, 0, 0, 0, 0x0
    cro_patch 0x0000d3c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00019c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000cd81, 2, 0, 0, 0, 0x0
    cro_patch 0x0000d801, 2, 1, 0, 0, 0x0
    cro_patch 0x0000cd41, 2, 0, 0, 0, 0x0
    cro_patch 0x0000d7c1, 2, 1, 0, 0, 0x0
    cro_patch 0x0000cec1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000d941, 2, 1, 0, 0, 0x0
    cro_patch 0x00001641, 2, 1, 0, 0, 0x0
    cro_patch 0x00001cc1, 2, 0, 0, 0, 0x0
    cro_patch 0x00001d81, 2, 1, 0, 0, 0x0
    cro_patch 0x00002081, 2, 1, 0, 0, 0x0
    cro_patch 0x00002641, 2, 1, 0, 0, 0x0
    cro_patch 0x00002a41, 2, 1, 0, 0, 0x0
    cro_patch 0x00001701, 2, 0, 0, 0, 0x0
    cro_patch 0x000017c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00001881, 2, 0, 0, 0, 0x0
    cro_patch 0x00001941, 2, 0, 0, 0, 0x0
    cro_patch 0x00001a01, 2, 0, 0, 0, 0x0
    cro_patch 0x00001b41, 2, 0, 0, 0, 0x0
    cro_patch 0x00002b81, 2, 1, 0, 0, 0x0
    cro_patch 0x00001381, 2, 0, 0, 0, 0x8
    cro_patch 0x00001401, 2, 0, 0, 0, 0x8
    cro_patch 0x00001541, 2, 0, 0, 0, 0x8
    cro_patch 0x00002741, 2, 0, 0, 0, 0x8
    cro_patch 0x000027c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00002a81, 2, 0, 0, 0, 0x8
    cro_patch 0x00002bc1, 2, 0, 0, 0, 0x8
    cro_patch 0x00002c41, 2, 0, 0, 0, 0x8
    cro_patch 0x00002cc1, 2, 0, 0, 0, 0x8
    cro_patch 0x00002d41, 2, 0, 0, 0, 0x8
    cro_patch 0x00002dc1, 2, 0, 0, 0, 0x8
    cro_patch 0x00002e41, 2, 0, 0, 0, 0x8
    cro_patch 0x00002ec1, 2, 1, 0, 0, 0x8
    cro_patch 0x00001481, 2, 0, 0, 0, 0x8
    cro_patch 0x000015c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00001681, 2, 0, 0, 0, 0x8
    cro_patch 0x00001741, 2, 0, 0, 0, 0x8
    cro_patch 0x00001801, 2, 0, 0, 0, 0x8
    cro_patch 0x000018c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00001981, 2, 0, 0, 0, 0x8
    cro_patch 0x00001c41, 2, 0, 0, 0, 0x8
    cro_patch 0x00001d01, 2, 0, 0, 0, 0x8
    cro_patch 0x00001dc1, 2, 0, 0, 0, 0x8
    cro_patch 0x00001e81, 2, 0, 0, 0, 0x8
    cro_patch 0x00001f41, 2, 0, 0, 0, 0x8
    cro_patch 0x00002001, 2, 0, 0, 0, 0x8
    cro_patch 0x000025c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00002681, 2, 0, 0, 0, 0x8
    cro_patch 0x00002841, 2, 0, 0, 0, 0x8
    cro_patch 0x00002901, 2, 0, 0, 0, 0x8
    cro_patch 0x000029c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00002b01, 2, 1, 0, 0, 0x8
    cro_patch 0x00001a41, 2, 0, 0, 0, 0x8
    cro_patch 0x000020c1, 2, 0, 0, 0, 0x8
    cro_patch 0x000023c1, 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_004470 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004730 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0049f0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004cb0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004f70 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005230 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0054f0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0057b0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005a70 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005d30 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005ff0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0062b0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006570 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006830 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006af0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006db0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007070 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007330 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_004490 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004750 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004a10 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004cd0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004f90 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005250 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005510 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0057d0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005a90 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005d50 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006010 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0062d0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006590 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006850 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006b10 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006dd0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007090 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007350 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0044bc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00477c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004a3c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004cfc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004fbc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00527c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00553c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0057fc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005abc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005d7c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00603c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0062fc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0065bc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00687c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006b3c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006dfc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0070bc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00737c - text_start) << 4), 2, 1, 0, 0, 0x0

@ File offset 0xb844.
import_patches_end:
named_imports:
    .word 0x00bcd4, 0x00a074  @ __aeabi_memcpy4 (VA 0x00108b84 ARM)
    .word 0x00bce4, 0x00a080  @ __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
    .word 0x00bd05, 0x00a08c  @ __cxa_guard_acquire (VA 0x00302988 Thumb)
    .word 0x00bd19, 0x00a098  @ __cxa_guard_release (VA 0x00103e60 Thumb)
    .word 0x00bd2d, 0x00a0a4  @ __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .word 0x00bd40, 0x00a0c8  @ _ZdlPv (VA 0x0030181c ARM)
    .word 0x00bd47, 0x00a0d4  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
    .word 0x00bda9, 0x00a1ac  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
    .word 0x00be1d, 0x00a284  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
    .word 0x00bea0, 0x00a35c  @ _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
    .word 0x00bee6, 0x00a434  @ _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
    .word 0x00bf3b, 0x00a50c  @ _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
    .word 0x00bf99, 0x00a5e4  @ _ZN3app2ui11UIResponder15SetInputEnabledEb (VA 0x002e6b00 ARM)
    .word 0x00bfc4, 0x00a5f0  @ _ZN3app2ui11UIResponder16GetButtonManagerEv (VA 0x002e6b20 ARM)
    .word 0x00bff0, 0x00a5fc  @ _ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE (VA 0x002e6b98 ARM)
    .word 0x00c032, 0x00a608  @ _ZN3app2ui11UIResponder17OnSetInputEnabledEb (VA 0x002e6ba0 ARM)
    .word 0x00c05f, 0x00a674  @ _ZN3app2ui11UIResponder19CreateButtonManagerEPNS_4util4HeapEPN4gfl23lyt5LytWkEPKNS0_12ButtonInfoExEj (VA 0x002e6c68 ARM)
    .word 0x00c0c4, 0x00a680  @ _ZN3app2ui11UIResponder28CallbackFuncOnButtonSelectedEj (VA 0x002e6f24 ARM)
    .word 0x00c0fc, 0x00a6ec  @ _ZN3app2ui11UIResponder31CallbackFuncOnButtonLongPressedEj (VA 0x002e6f5c ARM)
    .word 0x00c137, 0x00a758  @ _ZN3app2ui11UIResponder32CallBackFuncOnButtonTouchTriggerEj (VA 0x002e6f94 ARM)
    .word 0x00c173, 0x00a7c4  @ _ZN3app2ui11UIResponder39CallbackFuncOnButtonSelectedBeforeAnimeEj (VA 0x002e6fc0 ARM)
    .word 0x00c1b6, 0x00a830  @ _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
    .word 0x00c1d9, 0x00a83c  @ _ZN3app2ui6UIView10SetVisibleEb (VA 0x002e738c ARM)
    .word 0x00c1f9, 0x00a8a8  @ _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
    .word 0x00c219, 0x00a8b4  @ _ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii (VA 0x002e73a8 ARM)
    .word 0x00c28c, 0x00a920  @ _ZN3app2ui6UIView12GetSuperViewEv (VA 0x002e74c4 ARM)
    .word 0x00c2ae, 0x00a92c  @ _ZN3app2ui6UIView13DoInputActionEv (VA 0x002e74cc ARM)
    .word 0x00c2d1, 0x00a998  @ _ZN3app2ui6UIView19RemoveFromSuperViewEv (VA 0x002e76c0 ARM)
    .word 0x00c2fa, 0x00a9a4  @ _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
    .word 0x00c315, 0x00a9f8  @ _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
    .word 0x00c34a, 0x00aa04  @ _ZN3app2ui6UIView8SetModalEb (VA 0x002e7fb0 ARM)
    .word 0x00c367, 0x00aa10  @ _ZN3app4tool13ButtonManager17SetButtonSelectSEEjj (VA 0x002ec3c8 ARM)
    .word 0x00c399, 0x00aa1c  @ _ZN3App4Tool15MessageMenuView11ShowMessageEPKN4gfl23str6StrBufEbbb (VA 0x002e7f38 ARM)
    .word 0x00c3dc, 0x00aa28  @ _ZN3App4Tool15MessageMenuView13SetYNListModeEbj (VA 0x002ce0f8 ARM)
    .word 0x00c40c, 0x00aa34  @ _ZN3app4tool18InfoWindowBookType10SyncCreateEPNS_4util4HeapEPNS2_19AppRenderingManagerEjPNS0_21InfoWindowDataManagerE (VA 0x002ee994 ARM)
    .word 0x00c482, 0x00aa40  @ _ZN3app4tool18InfoWindowBookType13ResetContentsEjb (VA 0x002f765c ARM)
    .word 0x00c4b5, 0x00aa4c  @ _ZN3app4tool18InfoWindowBookType14SetTextContentEjPKN4gfl23str6StrBufES6_ (VA 0x002f7858 ARM)
    .word 0x00c4ff, 0x00aa58  @ _ZN3app4tool18InfoWindowBookType9StartOpenEPNS0_26InfoWindowBookTypeListenerERKN4gfl24math7Vector3ENS1_8OpenTypeE (VA 0x002f8874 ARM)
    .word 0x00c571, 0x00aa64  @ _ZN3app4tool18InfoWindowBookTypeC1EPNS_4util4HeapE (VA 0x002f8990 ARM)
    .word 0x00c5a4, 0x00aa70  @ _ZN3app4tool20AppCommonGrpIconData27ReplacePaneTextureByNewIconEPN2nw3lyt7PictureE (VA 0x002fa984 ARM)
    .word 0x00c5f7, 0x00aa7c  @ _ZN3App4Tool30CommonMessageWindowManipulator18SetFinishMode_NoneEv (VA 0x00354eb4 ARM)
    .word 0x00c63a, 0x00aa88  @ _ZN3app4util7G2DUtil10StartAnimeEjjbb (VA 0x0030f62c ARM)
    .word 0x00c660, 0x00aa94  @ _ZN3app4util7G2DUtil17SetRegisterNumberEjjjN5print14NumberDispTypeENS2_14NumberCodeTypeE (VA 0x00310988 ARM)
    .word 0x00c6b9, 0x00aaa0  @ _ZN3app4util7G2DUtil19GetLayoutResourceIDEj (VA 0x00310cec ARM)
    .word 0x00c6e5, 0x00aaac  @ _ZN3app4util7G2DUtil20SetTextBoxPaneStringEjjj (VA 0x00311148 ARM)
    .word 0x00c714, 0x00aab8  @ _ZN3app4util7G2DUtil20SetTextBoxPaneStringEjjPKw (VA 0x003110b8 ARM)
    .word 0x00c745, 0x00aac4  @ _ZN3app4util7G2DUtil26SetTextBoxPaneStringExpandEjjj (VA 0x00311380 ARM)
    .word 0x00c77a, 0x00aad0  @ _ZN3app4util7G2DUtil26SetTextBoxPaneStringExpandEPN2nw3lyt7TextBoxEj (VA 0x00311340 ARM)
    .word 0x00c7bf, 0x00aadc  @ _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
    .word 0x00c829, 0x00aae8  @ _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
    .word 0x00c87c, 0x00aaf4  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
    .word 0x00c8dc, 0x00abcc  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
    .word 0x00c94e, 0x00aca4  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
    .word 0x00c9cf, 0x00ad7c  @ _ZN4gfl23lyt13LytMultiResIDD1Ev (VA 0x0034fed4 ARM)
    .word 0x00c9ef, 0x00ad88  @ _ZN4gfl23str6StrBufC1EjPNS_4heap11CtrHeapBaseE (VA 0x00354664 ARM)
    .word 0x00ca1e, 0x00ad94  @ _ZN4gfl23str6StrBufD1Ev (VA 0x00354704 ARM)
    .word 0x00ca36, 0x00ada0  @ _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
    .word 0x00ca7f, 0x00adac  @ _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
    .word 0x00caa8, 0x00adb8  @ _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
    .word 0x00cad1, 0x00adc4  @ _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
    .word 0x00caf3, 0x00add0  @ _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
    .word 0x00cb22, 0x00addc  @ _ZN6NetApp4Util14ConvertUtility8U64ToStrEyPN4gfl23str6StrBufEb (VA 0x003cff50 ARM)
    .word 0x00cb61, 0x00ade8  @ _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .word 0x00cb99, 0x00adf4  @ _ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE (VA 0x003f3b3c ARM)
    .word 0x00cbd7, 0x00ae00  @ _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
    .word 0x00cbf0, 0x00ae0c  @ _ZN8Savedata12GameSyncSave16SetIsNoRegistPGLEb (VA 0x0043a2cc ARM)
    .word 0x00cc1f, 0x00ae18  @ _ZN8Savedata12GameSyncSave23SetDispedFirstGuideFlagEb (VA 0x0043a2e8 ARM)
    .word 0x00cc55, 0x00ae24  @ _ZN8Savedata12GameSyncSave32CheckLockGameSyncSaveFor5xxErrorEv (VA 0x0043a400 ARM)
    .word 0x00cc94, 0x00ae30  @ _ZN9NetAppLib2UI16NetAppCursorView11OnKeyActionEPN4gfl22ui6ButtonEPNS3_12VectorDeviceES7_ (VA 0x00458fc8 ARM)
    .word 0x00ccee, 0x00ae48  @ _ZN9NetAppLib2UI16NetAppCursorView12CreateCursorEijjPKjS3_S3_i (VA 0x0045921c ARM)
    .word 0x00cd2d, 0x00ae54  @ _ZN9NetAppLib2UI16NetAppCursorView13ReleaseCursorEv (VA 0x00459400 ARM)
    .word 0x00cd61, 0x00ae60  @ _ZN9NetAppLib2UI16NetAppCursorView24CursorController_OnEventEPN3app4tool16CursorControllerENS4_13IEventHandler9EventCodeE (VA 0x00459590 ARM)
    .word 0x00cddb, 0x00ae78  @ _ZN9NetAppLib2UI16NetAppCursorView29OnLayoutPaneTouchTriggerEventEj (VA 0x004595d4 ARM)
    .word 0x00ce1f, 0x00ae90  @ _ZN9NetAppLib2UI16NetAppCursorView4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x00459624 ARM)
    .word 0x00ce61, 0x00ae9c  @ _ZN9NetAppLib2UI16NetAppCursorView6UpdateEv (VA 0x00459644 ARM)
    .word 0x00ce8d, 0x00aea8  @ _ZN9NetAppLib2UI16NetAppCursorViewC1EPNS_6System19ApplicationWorkBaseE (VA 0x00459674 ARM)
    .word 0x00ced4, 0x00aeb4  @ _ZN9NetAppLib2UI16NetAppCursorViewD1Ev (VA 0x00459778 ARM)
    .word 0x00cefb, 0x00aec0  @ _ZN9NetAppLib2UI17NetAppMessageMenu23ShowMessageWithListMenuEjjbjjjjjjj (VA 0x00459b50 ARM)
    .word 0x00cf43, 0x00aecc  @ _ZN9NetAppLib4Util23NetAppCommonSaveUtility4SaveEb (VA 0x0045d0dc ARM)
    .word 0x00cf76, 0x00aed8  @ _ZN9NetAppLib4Util23NetAppCommonSaveUtilityC1Ev (VA 0x0045d368 ARM)
    .word 0x00cfa6, 0x00aee4  @ _ZN9NetAppLib4Util23NetAppCommonSaveUtilityD1Ev (VA 0x0045d3a4 ARM)
    .word 0x00cfd6, 0x00aef0  @ _ZN9NetAppLib6System15NetAppFrameBase10UpdateFuncEv (VA 0x0045e7dc ARM)
    .word 0x00d00a, 0x00af14  @ _ZN9NetAppLib6System15NetAppFrameBase7EndFuncEv (VA 0x0045e974 ARM)
    .word 0x00d03a, 0x00af38  @ _ZN9NetAppLib6System15NetAppFrameBase8DrawFuncEN4gfl23gfx12CtrDisplayNoE (VA 0x0045ebb0 ARM)
    .word 0x00d083, 0x00af5c  @ _ZN9NetAppLib6System15NetAppFrameBase8InitFuncEv (VA 0x0045ebb4 ARM)
    .word 0x00d0b4, 0x00af80  @ _ZN9NetAppLib6System15NetAppFrameBase9exitFrameEi (VA 0x0045ecb8 ARM)
    .word 0x00d0e6, 0x00af8c  @ _ZN9NetAppLib6System15NetAppFrameBaseC1EPNS0_19ApplicationWorkBaseE (VA 0x0045ece0 ARM)
    .word 0x00d12a, 0x00af98  @ _ZN9NetAppLib6System15NetAppFrameBaseD1Ev (VA 0x0045ed4c ARM)
    .word 0x00d154, 0x00afa4  @ _ZN9NetAppLib6System15ResourceManager14AddLoadRequestEijjbbN4gfl22fs10ToolDefine11ArcLangType3TagE (VA 0x0045ed6c ARM)
    .word 0x00d1b7, 0x00afb0  @ _ZN9NetAppLib6System15ResourceManager17GetResourceBufferEi (VA 0x0045ef60 ARM)
    .word 0x00d1f2, 0x00afbc  @ _ZN9NetAppLib6System19ApplicationWorkBaseC1Ejj (VA 0x0045f5c4 ARM)
    .word 0x00d221, 0x00afc8  @ _ZN9NetAppLib6System19ApplicationWorkBaseD1Ev (VA 0x0045f6d4 ARM)
    .word 0x00d24f, 0x00afd4  @ _ZN9NetAppLib6System21ApplicationSystemBase3EndEv (VA 0x0045fff4 ARM)
    .word 0x00d281, 0x00afe0  @ _ZN9NetAppLib6System21ApplicationSystemBase4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x00460200 ARM)
    .word 0x00d2cc, 0x00afec  @ _ZN9NetAppLib6System21ApplicationSystemBase5BuildEPNS0_25IApplicationSystemBuilderE (VA 0x00460278 ARM)
    .word 0x00d320, 0x00b004  @ _ZN9NetAppLib6System21ApplicationSystemBase6ResumeEv (VA 0x0046077c ARM)
    .word 0x00d355, 0x00b010  @ _ZN9NetAppLib6System21ApplicationSystemBase6UpdateEv (VA 0x004607b0 ARM)
    .word 0x00d38a, 0x00b01c  @ _ZN9NetAppLib6System21ApplicationSystemBase7DestroyEv (VA 0x00460950 ARM)
    .word 0x00d3c0, 0x00b028  @ _ZN9NetAppLib6System21ApplicationSystemBase7LoadingEv (VA 0x00460abc ARM)
    .word 0x00d3f6, 0x00b034  @ _ZN9NetAppLib6System21ApplicationSystemBase7PreDrawEv (VA 0x00460d84 ARM)
    .word 0x00d42c, 0x00b040  @ _ZN9NetAppLib6System21ApplicationSystemBase7SuspendEv (VA 0x00460dc4 ARM)
    .word 0x00d462, 0x00b04c  @ _ZN9NetAppLib6System21ApplicationSystemBaseC1Ev (VA 0x00460e08 ARM)
    .word 0x00d492, 0x00b058  @ _ZN9NetAppLib6System21ApplicationSystemBaseD1Ev (VA 0x00460eb8 ARM)
    .word 0x00d4c2, 0x00b064  @ _ZN9NetAppLib6System22NetApplicationViewBase11setupLayoutEjj (VA 0x00460ef4 ARM)
    .word 0x00d4ff, 0x00b070  @ _ZN9NetAppLib6System22NetApplicationViewBase17Create2DOneLayoutEPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj (VA 0x00460f50 ARM)
    .word 0x00d5a3, 0x00b0e8  @ _ZN9NetAppLib6System22NetApplicationViewBaseC2EPN3app4util4HeapE (VA 0x00461030 ARM)
    .word 0x00d5e4, 0x00b0f4  @ _ZN9NetAppLib6System22NetApplicationViewBaseC2EPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj (VA 0x00461074 ARM)
    .word 0x00d677, 0x00b100  @ _ZN9NetAppLib6System22NetApplicationViewBaseD2Ev (VA 0x004611d8 ARM)
    .word 0x00d6a8, 0x00b10c  @ _ZN9NetAppLib7Message14MessageUtility14LoadFromMemoryEjPKv (VA 0x00461208 ARM)
    .word 0x00d6e3, 0x00b118  @ _ZN9NetAppLib7Message14MessageUtility9GetStringEjj (VA 0x00461340 ARM)
    .word 0x00d716, 0x00b124  @ _ZN9NetAppLib8GameSync21GameSyncRequestFacade22AddSaveDataSyncRequestEPNS0_36GameSyncSaveDataSyncResponseListenerEPNS0_14GAMESYNC_PARAME (VA 0x004617a4 ARM)
    .word 0x00d79f, 0x00b130  @ _ZN9NetAppLib8GameSync21GameSyncRequestFacade24AddCreateSaveDataRequestEPNS0_38GameSyncCreateSaveDataResponseListenerEPNS0_14GAMESYNC_PARAME (VA 0x00461830 ARM)
    .word 0x00d82c, 0x00b13c  @ _ZN9NetAppLib8GameSync21GameSyncRequestFacade27AddConfirmPlayStatusRequestEPNS0_41GameSyncConfirmPlayStatusResponseListenerEPNS0_19GETPLAYSTATUS_PARAME (VA 0x004618b8 ARM)
    .word 0x00d8c4, 0x00b148  @ _ZNK3app2ui11UIResponder17IsButtonAnimationEv (VA 0x0048d354 ARM)
    .word 0x00d8f2, 0x00b1b4  @ _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
    .word 0x00d913, 0x00b1c0  @ _ZNK3app2ui6UIView9IsDrawingEv (VA 0x0048d444 ARM)
    .word 0x00d932, 0x00b214  @ _ZNK3app2ui6UIView9IsVisibleEv (VA 0x0048d460 ARM)
    .word 0x00d951, 0x00b280  @ _ZNK3app4util7G2DUtil13GetLayoutWorkEj (VA 0x0048ee3c ARM)
    .word 0x00d978, 0x00b28c  @ _ZNK4gfl23lyt5LytWk12GetPartsPaneEj (VA 0x004995f4 ARM)
    .word 0x00d99c, 0x00b298  @ _ZNK4gfl23lyt5LytWk14GetPicturePaneEj (VA 0x00499634 ARM)
    .word 0x00d9c2, 0x00b2a4  @ _ZNK4gfl23lyt5LytWk14GetPicturePaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499d30 ARM)
    .word 0x00da0e, 0x00b2b0  @ _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499e3c ARM)
    .word 0x00da5a, 0x00b2bc  @ _ZNK4gfl23lyt5LytWk15GetBoundingPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499f48 ARM)
    .word 0x00daa7, 0x00b2c8  @ _ZNK4gfl23lyt5LytWk7GetPaneEj (VA 0x004996f0 ARM)
    .word 0x00dac5, 0x00b2d4  @ _ZNK4gfl23str6StrBuf6GetPtrEv (VA 0x0049a7ac ARM)
    .word 0x00dae3, 0x00b2e0  @ _ZNK8Savedata12GameSyncSave11IsSignedPGLEv (VA 0x004a6ca4 ARM)
    .word 0x00db0e, 0x00b2ec  @ _ZNK8Savedata12GameSyncSave25GetIsCreateGameSyncSaveIDEv (VA 0x004a6cb4 ARM)
    .word 0x00db47, 0x00b2f8  @ _ZNK8Savedata15MysteryGiftSave11GetGiftDataEj (VA 0x004a6f14 ARM)
    .word 0x00db75, 0x00b304  @ _ZNK8Savedata8MyStatus14GetNexUniqueIDEv (VA 0x004a8518 ARM)
    .word 0x00db9e, 0x00b310  @ _ZNK9NetAppLib2UI16NetAppCursorView9IsDrawingEv (VA 0x004aa550 ARM)
    .word 0x00dbce, 0x00b328  @ _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
    .word 0x00dbee, 0x00b334  @ _ZThn160_N9NetAppLib2UI16NetAppCursorView11OnKeyActionEPN4gfl22ui6ButtonEPNS3_12VectorDeviceES7_ (VA 0x00458fc0 ARM)
    .word 0x00dc4f, 0x00b34c  @ _ZThn160_N9NetAppLib2UI16NetAppCursorView29OnLayoutPaneTouchTriggerEventEj (VA 0x004ad82c ARM)
    .word 0x00dc9a, 0x00b364  @ _ZThn164_N9NetAppLib2UI16NetAppCursorView24CursorController_OnEventEPN3app4tool16CursorControllerENS4_13IEventHandler9EventCodeE (VA 0x004ada00 ARM)
    .word 0x00dd1b, 0x00b37c  @ _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .word 0x00dd33, 0x00b388  @ _ZTIN9NetAppLib2UI16NetAppCursorViewE (VA 0x005f9940)
    .word 0x00dd59, 0x00b3a0  @ _ZTIN9NetAppLib6System15NetAppFrameBaseE (VA 0x005f9a30)
    .word 0x00dd82, 0x00b3ac  @ _ZTIN9NetAppLib6System19ApplicationWorkBaseE (VA 0x005f9a44)
    .word 0x00ddaf, 0x00b3b8  @ _ZTIN9NetAppLib6System21ApplicationSystemBaseE (VA 0x005f9a54)
    .word 0x00ddde, 0x00b3c4  @ _ZTIN9NetAppLib6System22NetApplicationViewBaseE (VA 0x005f9a5c)
    .word 0x00de0e, 0x00b418  @ _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .word 0x00de34, 0x00b4b4  @ _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .word 0x00de5d, 0x00b598  @ _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .word 0x00de87, 0x00b5bc  @ _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
    .word 0x00decb, 0x00b694  @ _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
    .word 0x00df1e, 0x00b76c  @ _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)

@ File offset 0xbcd4.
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
    .asciz "_ZN3app4tool13ButtonManager17SetButtonSelectSEEjj"
    .asciz "_ZN3App4Tool15MessageMenuView11ShowMessageEPKN4gfl23str6StrBufEbbb"
    .asciz "_ZN3App4Tool15MessageMenuView13SetYNListModeEbj"
    .asciz "_ZN3app4tool18InfoWindowBookType10SyncCreateEPNS_4util4HeapEPNS2_19AppRenderingManagerEjPNS0_21InfoWindowDataManagerE"
    .asciz "_ZN3app4tool18InfoWindowBookType13ResetContentsEjb"
    .asciz "_ZN3app4tool18InfoWindowBookType14SetTextContentEjPKN4gfl23str6StrBufES6_"
    .asciz "_ZN3app4tool18InfoWindowBookType9StartOpenEPNS0_26InfoWindowBookTypeListenerERKN4gfl24math7Vector3ENS1_8OpenTypeE"
    .asciz "_ZN3app4tool18InfoWindowBookTypeC1EPNS_4util4HeapE"
    .asciz "_ZN3app4tool20AppCommonGrpIconData27ReplacePaneTextureByNewIconEPN2nw3lyt7PictureE"
    .asciz "_ZN3App4Tool30CommonMessageWindowManipulator18SetFinishMode_NoneEv"
    .asciz "_ZN3app4util7G2DUtil10StartAnimeEjjbb"
    .asciz "_ZN3app4util7G2DUtil17SetRegisterNumberEjjjN5print14NumberDispTypeENS2_14NumberCodeTypeE"
    .asciz "_ZN3app4util7G2DUtil19GetLayoutResourceIDEj"
    .asciz "_ZN3app4util7G2DUtil20SetTextBoxPaneStringEjjj"
    .asciz "_ZN3app4util7G2DUtil20SetTextBoxPaneStringEjjPKw"
    .asciz "_ZN3app4util7G2DUtil26SetTextBoxPaneStringExpandEjjj"
    .asciz "_ZN3app4util7G2DUtil26SetTextBoxPaneStringExpandEPN2nw3lyt7TextBoxEj"
    .asciz "_ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj"
    .asciz "_ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl23lyt13LytMultiResIDD1Ev"
    .asciz "_ZN4gfl23str6StrBufC1EjPNS_4heap11CtrHeapBaseE"
    .asciz "_ZN4gfl23str6StrBufD1Ev"
    .asciz "_ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24heap22GflHeapFreeMemoryBlockEPv"
    .asciz "_ZN4gfl24heap7Manager15GetHeapByHeapIdEi"
    .asciz "_ZN4gfl25debug9GFLassertEPKcjiS2_"
    .asciz "_ZN5print15GetMessageArcIdEN6System9MSGLANGIDE"
    .asciz "_ZN6NetApp4Util14ConvertUtility8U64ToStrEyPN4gfl23str6StrBufEb"
    .asciz "_ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE"
    .asciz "_ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE"
    .asciz "_ZN7GameSys8GameProcC1Ev"
    .asciz "_ZN8Savedata12GameSyncSave16SetIsNoRegistPGLEb"
    .asciz "_ZN8Savedata12GameSyncSave23SetDispedFirstGuideFlagEb"
    .asciz "_ZN8Savedata12GameSyncSave32CheckLockGameSyncSaveFor5xxErrorEv"
    .asciz "_ZN9NetAppLib2UI16NetAppCursorView11OnKeyActionEPN4gfl22ui6ButtonEPNS3_12VectorDeviceES7_"
    .asciz "_ZN9NetAppLib2UI16NetAppCursorView12CreateCursorEijjPKjS3_S3_i"
    .asciz "_ZN9NetAppLib2UI16NetAppCursorView13ReleaseCursorEv"
    .asciz "_ZN9NetAppLib2UI16NetAppCursorView24CursorController_OnEventEPN3app4tool16CursorControllerENS4_13IEventHandler9EventCodeE"
    .asciz "_ZN9NetAppLib2UI16NetAppCursorView29OnLayoutPaneTouchTriggerEventEj"
    .asciz "_ZN9NetAppLib2UI16NetAppCursorView4DrawEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN9NetAppLib2UI16NetAppCursorView6UpdateEv"
    .asciz "_ZN9NetAppLib2UI16NetAppCursorViewC1EPNS_6System19ApplicationWorkBaseE"
    .asciz "_ZN9NetAppLib2UI16NetAppCursorViewD1Ev"
    .asciz "_ZN9NetAppLib2UI17NetAppMessageMenu23ShowMessageWithListMenuEjjbjjjjjjj"
    .asciz "_ZN9NetAppLib4Util23NetAppCommonSaveUtility4SaveEb"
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
    .asciz "_ZN9NetAppLib8GameSync21GameSyncRequestFacade22AddSaveDataSyncRequestEPNS0_36GameSyncSaveDataSyncResponseListenerEPNS0_14GAMESYNC_PARAME"
    .asciz "_ZN9NetAppLib8GameSync21GameSyncRequestFacade24AddCreateSaveDataRequestEPNS0_38GameSyncCreateSaveDataResponseListenerEPNS0_14GAMESYNC_PARAME"
    .asciz "_ZN9NetAppLib8GameSync21GameSyncRequestFacade27AddConfirmPlayStatusRequestEPNS0_41GameSyncConfirmPlayStatusResponseListenerEPNS0_19GETPLAYSTATUS_PARAME"
    .asciz "_ZNK3app2ui11UIResponder17IsButtonAnimationEv"
    .asciz "_ZNK3app2ui6UIView10GetG2DUtilEv"
    .asciz "_ZNK3app2ui6UIView9IsDrawingEv"
    .asciz "_ZNK3app2ui6UIView9IsVisibleEv"
    .asciz "_ZNK3app4util7G2DUtil13GetLayoutWorkEj"
    .asciz "_ZNK4gfl23lyt5LytWk12GetPartsPaneEj"
    .asciz "_ZNK4gfl23lyt5LytWk14GetPicturePaneEj"
    .asciz "_ZNK4gfl23lyt5LytWk14GetPicturePaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23lyt5LytWk15GetBoundingPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23lyt5LytWk7GetPaneEj"
    .asciz "_ZNK4gfl23str6StrBuf6GetPtrEv"
    .asciz "_ZNK8Savedata12GameSyncSave11IsSignedPGLEv"
    .asciz "_ZNK8Savedata12GameSyncSave25GetIsCreateGameSyncSaveIDEv"
    .asciz "_ZNK8Savedata15MysteryGiftSave11GetGiftDataEj"
    .asciz "_ZNK8Savedata8MyStatus14GetNexUniqueIDEv"
    .asciz "_ZNK9NetAppLib2UI16NetAppCursorView9IsDrawingEv"
    .asciz "_ZnwjPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZThn160_N9NetAppLib2UI16NetAppCursorView11OnKeyActionEPN4gfl22ui6ButtonEPNS3_12VectorDeviceES7_"
    .asciz "_ZThn160_N9NetAppLib2UI16NetAppCursorView29OnLayoutPaneTouchTriggerEventEj"
    .asciz "_ZThn164_N9NetAppLib2UI16NetAppCursorView24CursorController_OnEventEPN3app4tool16CursorControllerENS4_13IEventHandler9EventCodeE"
    .asciz "_ZTIN7GameSys8GameProcE"
    .asciz "_ZTIN9NetAppLib2UI16NetAppCursorViewE"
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

@ File offset 0xdf7a.
import_strings_end:
    .byte 0x00, 0x00

@ File offset 0xdf7c.
internal_patches:
    cro_patch ((.Lloc_001274 - text_start) << 4), 2, 1, 0, 0, 0xbc
    cro_patch ((.Lloc_001278 - text_start) << 4), 2, 1, 0, 0, 0xcc
    cro_patch ((.Lloc_00145c - text_start) << 4), 2, 1, 0, 0, 0x24
    cro_patch ((.Lloc_0016d8 - text_start) << 4), 2, 1, 0, 0, 0x18
    cro_patch ((.Lloc_004464 - text_start) << 4), 2, 2, 0, 0, 0xc
    cro_patch ((.Lloc_004724 - text_start) << 4), 2, 2, 0, 0, 0x24
    cro_patch ((.Lloc_0049e4 - text_start) << 4), 2, 2, 0, 0, 0x14
    cro_patch ((.Lloc_004ca4 - text_start) << 4), 2, 2, 0, 0, 0x1c
    cro_patch ((.Lloc_004f64 - text_start) << 4), 2, 2, 0, 0, 0x4
    cro_patch ((.Lloc_005224 - text_start) << 4), 2, 2, 0, 0, 0x8
    cro_patch ((.Lloc_0054e4 - text_start) << 4), 2, 2, 0, 0, 0x28
    cro_patch ((.Lloc_0057a4 - text_start) << 4), 2, 2, 0, 0, 0x38
    cro_patch ((.Lloc_005a64 - text_start) << 4), 2, 2, 0, 0, 0x20
    cro_patch ((.Lloc_005d24 - text_start) << 4), 2, 2, 0, 0, 0x18
    cro_patch ((.Lloc_005fe4 - text_start) << 4), 2, 2, 0, 0, 0x30
    cro_patch ((.Lloc_0062a4 - text_start) << 4), 2, 2, 0, 0, 0x0
    cro_patch ((.Lloc_006564 - text_start) << 4), 2, 2, 0, 0, 0x10
    cro_patch ((.Lloc_006824 - text_start) << 4), 2, 2, 0, 0, 0x2c
    cro_patch ((.Lloc_006ae4 - text_start) << 4), 2, 2, 0, 0, 0x44
    cro_patch ((.Lloc_006da4 - text_start) << 4), 2, 2, 0, 0, 0x34
    cro_patch ((.Lloc_007064 - text_start) << 4), 2, 2, 0, 0, 0x40
    cro_patch ((.Lloc_007324 - text_start) << 4), 2, 2, 0, 0, 0x3c
    cro_patch ((control_state_ptr - text_start) << 4), 2, 2, 0, 0, 0x48
    cro_patch ((.Lloc_007470 - text_start) << 4), 2, 0, 0, 0, 0x40b8
    cro_patch ((.Lloc_007488 - text_start) << 4), 2, 0, 0, 0, 0x4378
    cro_patch ((.Lloc_007478 - text_start) << 4), 2, 0, 0, 0, 0x4638
    cro_patch ((.Lloc_007480 - text_start) << 4), 2, 0, 0, 0, 0x48f8
    cro_patch ((.Lloc_007468 - text_start) << 4), 2, 0, 0, 0, 0x4bb8
    cro_patch ((.Lloc_00746c - text_start) << 4), 2, 0, 0, 0, 0x4e78
    cro_patch ((.Lloc_00748c - text_start) << 4), 2, 0, 0, 0, 0x5138
    cro_patch ((.Lloc_00749c - text_start) << 4), 2, 0, 0, 0, 0x53f8
    cro_patch ((.Lloc_007484 - text_start) << 4), 2, 0, 0, 0, 0x56b8
    cro_patch ((.Lloc_00747c - text_start) << 4), 2, 0, 0, 0, 0x5978
    cro_patch ((.Lloc_007494 - text_start) << 4), 2, 0, 0, 0, 0x5c38
    cro_patch ((control_end - text_start) << 4), 2, 0, 0, 0, 0x5ef8
    cro_patch ((.Lloc_007474 - text_start) << 4), 2, 0, 0, 0, 0x61b8
    cro_patch ((.Lloc_007490 - text_start) << 4), 2, 0, 0, 0, 0x6478
    cro_patch ((.Lloc_0074a8 - text_start) << 4), 2, 0, 0, 0, 0x6738
    cro_patch ((.Lloc_007498 - text_start) << 4), 2, 0, 0, 0, 0x69f8
    cro_patch ((.Lloc_0074a4 - text_start) << 4), 2, 0, 0, 0, 0x6cb8
    cro_patch ((.Lloc_0074a0 - text_start) << 4), 2, 0, 0, 0, 0x6f78
    cro_patch ((.Lloc_0019b4 - text_start) << 4), 2, 0, 0, 0, 0x1860
    cro_patch ((.Lloc_0019b8 - text_start) << 4), 2, 0, 0, 0, 0x18d8
    cro_patch ((.Lloc_0019bc - text_start) << 4), 2, 0, 0, 0, 0x1934
    cro_patch ((.Lloc_0019c0 - text_start) << 4), 2, 0, 0, 0, 0x1934
    cro_patch ((.Lloc_0019c4 - text_start) << 4), 2, 0, 0, 0, 0x1934
    cro_patch ((.Lloc_0019c8 - text_start) << 4), 2, 0, 0, 0, 0x1934
    cro_patch ((.Lloc_0019cc - text_start) << 4), 2, 0, 0, 0, 0x190c
    cro_patch ((.Lloc_0019d0 - text_start) << 4), 2, 0, 0, 0, 0x1934
    cro_patch ((.Lloc_0019d4 - text_start) << 4), 2, 0, 0, 0, 0x1920
    cro_patch ((.Lloc_0019d8 - text_start) << 4), 2, 0, 0, 0, 0x190c
    cro_patch ((.Lloc_0019dc - text_start) << 4), 2, 0, 0, 0, 0x1920
    cro_patch ((control_jump_table - text_start) << 4), 2, 0, 0, 0, 0x7260
    cro_patch 0x00072500, 2, 0, 0, 0, 0x7268
    cro_patch 0x00072540, 2, 0, 0, 0, 0x7270
    cro_patch 0x00072580, 2, 0, 0, 0, 0x727c
    cro_patch 0x000725c0, 2, 0, 0, 0, 0x728c
    cro_patch 0x0000cc01, 2, 0, 0, 0, 0x2d8
    cro_patch 0x0000d681, 2, 0, 0, 0, 0x2d8
    cro_patch 0x0000cc41, 2, 0, 0, 0, 0x2e0
    cro_patch 0x0000d6c1, 2, 0, 0, 0, 0x2e0
    cro_patch 0x0000ccc1, 2, 0, 0, 0, 0x2e8
    cro_patch 0x0000d741, 2, 0, 0, 0, 0x2e8
    cro_patch 0x0000cd01, 2, 0, 0, 0, 0x2f0
    cro_patch 0x0000d781, 2, 0, 0, 0, 0x2f0
    cro_patch 0x0000a1c1, 2, 0, 0, 0, 0x2f4
    cro_patch 0x0000a7c1, 2, 0, 0, 0, 0x2f4
    cro_patch 0x0000adc1, 2, 0, 0, 0, 0x2f4
    cro_patch 0x0000b3c1, 2, 0, 0, 0, 0x2f4
    cro_patch 0x0000b9c1, 2, 0, 0, 0, 0x2f4
    cro_patch 0x0000bfc1, 2, 0, 0, 0, 0x2f4
    cro_patch 0x0000c741, 2, 0, 0, 0, 0x2f4
    cro_patch 0x0000d1c1, 2, 0, 0, 0, 0x2f4
    cro_patch 0x00010701, 2, 0, 0, 0, 0x2f4
    cro_patch 0x0000a241, 2, 0, 0, 0, 0x2f8
    cro_patch 0x0000a841, 2, 0, 0, 0, 0x2f8
    cro_patch 0x0000ae41, 2, 0, 0, 0, 0x2f8
    cro_patch 0x0000b441, 2, 0, 0, 0, 0x2f8
    cro_patch 0x0000ba41, 2, 0, 0, 0, 0x2f8
    cro_patch 0x0000c041, 2, 0, 0, 0, 0x2f8
    cro_patch 0x0000c7c1, 2, 0, 0, 0, 0x2f8
    cro_patch 0x0000d241, 2, 0, 0, 0, 0x2f8
    cro_patch 0x00010781, 2, 0, 0, 0, 0x2f8
    cro_patch 0x0000a201, 2, 0, 0, 0, 0x2fc
    cro_patch 0x0000a801, 2, 0, 0, 0, 0x2fc
    cro_patch 0x0000ae01, 2, 0, 0, 0, 0x2fc
    cro_patch 0x0000b401, 2, 0, 0, 0, 0x2fc
    cro_patch 0x0000ba01, 2, 0, 0, 0, 0x2fc
    cro_patch 0x0000c001, 2, 0, 0, 0, 0x2fc
    cro_patch 0x0000c781, 2, 0, 0, 0, 0x2fc
    cro_patch 0x0000d201, 2, 0, 0, 0, 0x2fc
    cro_patch 0x00010741, 2, 0, 0, 0, 0x2fc
    cro_patch 0x0000a401, 2, 0, 0, 0, 0x300
    cro_patch 0x0000aa01, 2, 0, 0, 0, 0x300
    cro_patch 0x0000b001, 2, 0, 0, 0, 0x300
    cro_patch 0x0000b601, 2, 0, 0, 0, 0x300
    cro_patch 0x0000bc01, 2, 0, 0, 0, 0x300
    cro_patch 0x0000c201, 2, 0, 0, 0, 0x300
    cro_patch 0x0000c981, 2, 0, 0, 0, 0x300
    cro_patch 0x0000d401, 2, 0, 0, 0, 0x300
    cro_patch 0x00010941, 2, 0, 0, 0, 0x300
    cro_patch 0x0000a281, 2, 0, 0, 0, 0x304
    cro_patch 0x0000a881, 2, 0, 0, 0, 0x304
    cro_patch 0x0000ae81, 2, 0, 0, 0, 0x304
    cro_patch 0x0000b481, 2, 0, 0, 0, 0x304
    cro_patch 0x0000ba81, 2, 0, 0, 0, 0x304
    cro_patch 0x0000c081, 2, 0, 0, 0, 0x304
    cro_patch 0x0000c801, 2, 0, 0, 0, 0x304
    cro_patch 0x0000d281, 2, 0, 0, 0, 0x304
    cro_patch 0x000107c1, 2, 0, 0, 0, 0x304
    cro_patch 0x0000a001, 2, 0, 0, 0, 0x308
    cro_patch 0x0000a601, 2, 0, 0, 0, 0x308
    cro_patch 0x0000ac01, 2, 0, 0, 0, 0x308
    cro_patch 0x0000b201, 2, 0, 0, 0, 0x308
    cro_patch 0x0000b801, 2, 0, 0, 0, 0x308
    cro_patch 0x0000be01, 2, 0, 0, 0, 0x308
    cro_patch 0x0000c581, 2, 0, 0, 0, 0x308
    cro_patch 0x0000d001, 2, 0, 0, 0, 0x308
    cro_patch 0x00010541, 2, 0, 0, 0, 0x308
    cro_patch 0x0000f1c1, 2, 0, 0, 0, 0x30c
    cro_patch ((.Lloc_00279c - text_start) << 4), 2, 0, 0, 0, 0x310
    cro_patch 0x00009b41, 2, 0, 0, 0, 0x340
    cro_patch 0x00009b81, 2, 0, 0, 0, 0x344
    cro_patch 0x00009a81, 2, 0, 0, 0, 0x348
    cro_patch 0x00009a41, 2, 0, 0, 0, 0x380
    cro_patch 0x0000de81, 2, 0, 0, 0, 0x39e4
    cro_patch 0x0000e341, 2, 0, 0, 0, 0x39e4
    cro_patch 0x0000ed01, 2, 0, 0, 0, 0x39e4
    cro_patch 0x00009d41, 2, 0, 0, 0, 0x3b4
    cro_patch 0x00009d81, 2, 0, 0, 0, 0x3d4
    cro_patch 0x00009e01, 2, 0, 0, 0, 0x3e4
    cro_patch 0x00009dc1, 2, 0, 0, 0, 0x44c
    cro_patch 0x00009d01, 2, 0, 0, 0, 0x460
    cro_patch 0x00009cc1, 2, 0, 0, 0, 0x554
    cro_patch 0x00009c81, 2, 0, 0, 0, 0x58c
    cro_patch 0x0000a301, 2, 0, 0, 0, 0x5c0
    cro_patch 0x0000a101, 2, 0, 0, 0, 0x69c
    cro_patch 0x0000a0c1, 2, 0, 0, 0, 0x6ac
    cro_patch 0x0000a901, 2, 0, 0, 0, 0x6b0
    cro_patch 0x0000a701, 2, 0, 0, 0, 0x7a4
    cro_patch 0x0000a6c1, 2, 0, 0, 0, 0x7b4
    cro_patch 0x0000af01, 2, 0, 0, 0, 0x7b8
    cro_patch 0x0000ad01, 2, 0, 0, 0, 0x87c
    cro_patch 0x0000acc1, 2, 0, 0, 0, 0x8a0
    cro_patch 0x0000b501, 2, 0, 0, 0, 0x8c0
    cro_patch 0x0000b301, 2, 0, 0, 0, 0x97c
    cro_patch 0x0000b2c1, 2, 0, 0, 0, 0x98c
    cro_patch 0x0000bb01, 2, 0, 0, 0, 0x990
    cro_patch 0x0000b901, 2, 0, 0, 0, 0xa4c
    cro_patch 0x0000b8c1, 2, 0, 0, 0, 0xa5c
    cro_patch 0x0000c301, 2, 0, 0, 0, 0xac0
    cro_patch 0x0000c101, 2, 0, 0, 0, 0xbe0
    cro_patch 0x0000bf01, 2, 0, 0, 0, 0xd2c
    cro_patch 0x0000bec1, 2, 0, 0, 0, 0xd6c
    cro_patch 0x0000cb41, 2, 0, 0, 0, 0xda8
    cro_patch 0x0000c881, 2, 0, 0, 0, 0xe98
    cro_patch 0x0000c841, 2, 0, 0, 0, 0xedc
    cro_patch 0x0000c681, 2, 0, 0, 0, 0x1104
    cro_patch 0x0000c641, 2, 0, 0, 0, 0x113c
    cro_patch 0x0000d5c1, 2, 0, 0, 0, 0x12f0
    cro_patch 0x0000d301, 2, 0, 0, 0, 0x1410
    cro_patch 0x0000d2c1, 2, 0, 0, 0, 0x1454
    cro_patch 0x0000d101, 2, 0, 0, 0, 0x155c
    cro_patch 0x0000d0c1, 2, 0, 0, 0, 0x1594
    cro_patch 0x0000da41, 2, 0, 0, 0, 0x15cc
    cro_patch 0x0000da01, 2, 0, 0, 0, 0x15d0
    cro_patch 0x0000db41, 2, 0, 0, 0, 0x15d4
    cro_patch 0x0000db01, 2, 0, 0, 0, 0x15d8
    cro_patch 0x0000dc41, 2, 0, 0, 0, 0x15dc
    cro_patch 0x0000dc01, 2, 0, 0, 0, 0x15e0
    cro_patch 0x0000df41, 2, 0, 0, 0, 0x392c
    cro_patch 0x0000e401, 2, 0, 0, 0, 0x392c
    cro_patch 0x0000edc1, 2, 0, 0, 0, 0x392c
    cro_patch 0x0000dd41, 2, 0, 0, 0, 0x15e4
    cro_patch 0x0000dd01, 2, 0, 0, 0, 0x2ed8
    cro_patch 0x0000e4c1, 2, 0, 0, 0, 0x15f4
    cro_patch 0x0000e501, 2, 0, 0, 0, 0x16cc
    cro_patch 0x0000e541, 2, 0, 0, 0, 0x16f8
    cro_patch 0x0000e741, 2, 0, 0, 0, 0x1cac
    cro_patch 0x0000e641, 2, 0, 0, 0, 0x314c
    cro_patch 0x0000e701, 2, 0, 0, 0, 0x1cc4
    cro_patch 0x0000e601, 2, 0, 0, 0, 0x1cec
    cro_patch 0x0000e6c1, 2, 0, 0, 0, 0x1d3c
    cro_patch 0x0000e681, 2, 0, 0, 0, 0x1d54
    cro_patch 0x0000e441, 2, 0, 0, 0, 0x1dfc
    cro_patch 0x0000e201, 2, 0, 0, 0, 0x2090
    cro_patch 0x0000e1c1, 2, 0, 0, 0, 0x20cc
    cro_patch 0x0000ee81, 2, 0, 0, 0, 0x2108
    cro_patch 0x0000f001, 2, 0, 0, 0, 0x210c
    cro_patch 0x0000eec1, 2, 0, 0, 0, 0x21ec
    cro_patch 0x0000ef01, 2, 0, 0, 0, 0x21f0
    cro_patch 0x0000ee41, 2, 0, 0, 0, 0x2204
    cro_patch 0x0000efc1, 2, 0, 0, 0, 0x21f4
    cro_patch 0x0000ee01, 2, 0, 0, 0, 0x2214
    cro_patch 0x0000ebc1, 2, 0, 0, 0, 0x23a0
    cro_patch 0x0000eb81, 2, 0, 0, 0, 0x2404
    cro_patch 0x0000f2c1, 2, 0, 0, 0, 0x2490
    cro_patch 0x0000f281, 2, 0, 0, 0, 0x24a0
    cro_patch 0x0000f6c1, 2, 0, 0, 0, 0x24a4
    cro_patch 0x0000f4c1, 2, 0, 0, 0, 0x24ac
    cro_patch 0x0000f581, 2, 0, 0, 0, 0x24b4
    cro_patch 0x0000f601, 2, 0, 0, 0, 0x24bc
    cro_patch 0x0000f501, 2, 0, 0, 0, 0x24c4
    cro_patch 0x0000f541, 2, 0, 0, 0, 0x24cc
    cro_patch 0x0000f7c1, 2, 0, 0, 0, 0x24d4
    cro_patch 0x0000f3c1, 2, 0, 0, 0, 0x24dc
    cro_patch 0x0000f701, 2, 0, 0, 0, 0x2514
    cro_patch 0x0000f381, 2, 0, 0, 0, 0x251c
    cro_patch 0x0000f641, 2, 0, 0, 0, 0x254c
    cro_patch 0x0000f441, 2, 0, 0, 0, 0x2554
    cro_patch 0x0000f841, 2, 0, 0, 0, 0x263c
    cro_patch 0x0000f801, 2, 0, 0, 0, 0x2640
    cro_patch 0x0000f941, 2, 0, 0, 0, 0x2728
    cro_patch 0x0000f901, 2, 0, 0, 0, 0x2788
    cro_patch 0x0000fa41, 2, 0, 0, 0, 0x2a60
    cro_patch 0x0000fa01, 2, 0, 0, 0, 0x2a70
    cro_patch 0x0000fb01, 2, 0, 0, 0, 0x2b70
    cro_patch 0x0000fb81, 2, 0, 0, 0, 0x2bf8
    cro_patch 0x0000fb41, 2, 0, 0, 0, 0x2bfc
    cro_patch 0x0000fc41, 2, 0, 0, 0, 0x2c00
    cro_patch 0x00010041, 2, 0, 0, 0, 0x27e0
    cro_patch 0x00010241, 2, 0, 0, 0, 0x2c34
    cro_patch 0x000101c1, 2, 0, 0, 0, 0x2670
    cro_patch 0x00010001, 2, 0, 0, 0, 0x2c5c
    cro_patch 0x0000ffc1, 2, 0, 0, 0, 0x2c94
    cro_patch 0x00010201, 2, 0, 0, 0, 0x2644
    cro_patch 0x0000fd41, 2, 0, 0, 0, 0x2dc4
    cro_patch 0x0000fd01, 2, 0, 0, 0, 0x2e54
    cro_patch 0x00010401, 2, 0, 0, 0, 0x39dc
    cro_patch 0x000103c1, 2, 0, 0, 0, 0x39e0
    cro_patch 0x00010841, 2, 0, 0, 0, 0x39ec
    cro_patch 0x00010641, 2, 0, 0, 0, 0x39f0
    cro_patch 0x00010601, 2, 0, 0, 0, 0x3a00
    cro_patch 0x0000e001, 2, 0, 0, 0, 0x3a04
    cro_patch 0x0000e041, 2, 0, 0, 0, 0x3a08
    cro_patch 0x0000e081, 2, 0, 0, 0, 0x3a0c
    cro_patch 0x0000e0c1, 2, 0, 0, 0, 0x3a10
    cro_patch 0x0000e581, 2, 0, 0, 0, 0x3a10
    cro_patch 0x0000ef41, 2, 0, 0, 0, 0x3a10
    cro_patch 0x0000e101, 2, 0, 0, 0, 0x3a14
    cro_patch 0x0000e5c1, 2, 0, 0, 0, 0x3a14
    cro_patch 0x0000ef81, 2, 0, 0, 0, 0x3a14
    cro_patch 0x0000dfc1, 2, 0, 0, 0, 0x3a18
    cro_patch 0x0000e481, 2, 0, 0, 0, 0x3a18
    cro_patch 0x0000df81, 2, 0, 0, 0, 0x3a20
    cro_patch 0x0000df01, 2, 0, 0, 0, 0x3a28
    cro_patch 0x0000e3c1, 2, 0, 0, 0, 0x3a28
    cro_patch 0x0000ed81, 2, 0, 0, 0, 0x3a28
    cro_patch 0x0000dec1, 2, 0, 0, 0, 0x3a2c
    cro_patch 0x0000e381, 2, 0, 0, 0, 0x3a2c
    cro_patch 0x0000ed41, 2, 0, 0, 0, 0x3a2c
    cro_patch 0x00010101, 2, 0, 0, 0, 0x3a30
    cro_patch 0x00010141, 2, 0, 0, 0, 0x3a34
    cro_patch 0x00010181, 2, 0, 0, 0, 0x3a38
    cro_patch 0x000102c1, 2, 0, 0, 0, 0x3a3c
    cro_patch 0x00010081, 2, 0, 0, 0, 0x3a44
    cro_patch 0x000100c1, 2, 0, 0, 0, 0x3a4c
    cro_patch 0x00010281, 2, 0, 0, 0, 0x3a50
    cro_patch 0x00010301, 2, 0, 0, 0, 0x3a54
    cro_patch 0x0000f5c1, 2, 0, 0, 0, 0x3a58
    cro_patch 0x0000f781, 2, 0, 0, 0, 0x3a7c
    cro_patch 0x0000f401, 2, 0, 0, 0, 0x3a84
    cro_patch 0x0000f741, 2, 0, 0, 0, 0x3a8c
    cro_patch 0x0000f481, 2, 0, 0, 0, 0x3a94
    cro_patch 0x0000eac1, 2, 0, 0, 0, 0x3a9c
    cro_patch 0x0000e981, 2, 0, 0, 0, 0x3aa0
    cro_patch 0x00009e41, 2, 0, 0, 0, 0x3aa4
    cro_patch 0x0000f681, 2, 0, 0, 0, 0x3aac
    cro_patch 0x0000c441, 2, 0, 0, 0, 0x3ab4
    cro_patch 0x0000c401, 2, 0, 0, 0, 0x3b6c
    cro_patch 0x0000c3c1, 2, 0, 0, 0, 0x3bac
    cro_patch 0x0000cc81, 2, 0, 0, 0, 0x3be8
    cro_patch 0x0000d701, 2, 0, 0, 0, 0x12e8
    cro_patch 0x0000ce81, 2, 0, 0, 0, 0x3cc8
    cro_patch 0x0000ce41, 2, 0, 0, 0, 0x3d04
    cro_patch 0x0000d901, 2, 0, 0, 0, 0x3d3c
    cro_patch 0x0000d8c1, 2, 0, 0, 0, 0x3d78
    cro_patch 0x0000e841, 2, 0, 0, 0, 0x3db0
    cro_patch 0x0000e801, 2, 0, 0, 0, 0x3db8
    cro_patch 0x0000f181, 2, 0, 0, 0, 0x3e08
    cro_patch 0x0000f141, 2, 0, 0, 0, 0x3ee8
    cro_patch 0x0000f101, 2, 0, 0, 0, 0x3ef8
    cro_patch 0x0000f0c1, 2, 0, 0, 0, 0x3f58
    cro_patch 0x0000e941, 2, 0, 0, 0, 0x3fb0
    cro_patch 0x0000e901, 2, 0, 0, 0, 0x3fcc
    cro_patch 0x0000ea81, 2, 0, 0, 0, 0x4074
    cro_patch 0x0000ea41, 2, 0, 0, 0, 0x4090
    cro_patch 0x00001bc1, 2, 1, 0, 0, 0x138
    cro_patch 0x00001501, 2, 1, 0, 0, 0x140
    cro_patch 0x00002541, 2, 1, 0, 0, 0x148
    cro_patch 0x00009a01, 2, 1, 0, 0, 0x154
    cro_patch 0x00009c41, 2, 1, 0, 0, 0x15c
    cro_patch 0x00009f41, 2, 1, 0, 0, 0x168
    cro_patch 0x0000a541, 2, 1, 0, 0, 0x174
    cro_patch 0x0000ab41, 2, 1, 0, 0, 0x180
    cro_patch 0x0000b141, 2, 1, 0, 0, 0x18c
    cro_patch 0x0000b741, 2, 1, 0, 0, 0x198
    cro_patch 0x0000bd41, 2, 1, 0, 0, 0x1a4
    cro_patch 0x0000c381, 2, 1, 0, 0, 0x1a4
    cro_patch 0x0000c4c1, 2, 1, 0, 0, 0x1c4
    cro_patch 0x0000cbc1, 2, 1, 0, 0, 0x1c4
    cro_patch 0x0000ce01, 2, 1, 0, 0, 0x1c4
    cro_patch 0x0000cf41, 2, 1, 0, 0, 0x1d0
    cro_patch 0x0000d641, 2, 1, 0, 0, 0x1d0
    cro_patch 0x0000d881, 2, 1, 0, 0, 0x1d0
    cro_patch 0x0000d9c1, 2, 1, 0, 0, 0x1dc
    cro_patch 0x0000dac1, 2, 1, 0, 0, 0x1e8
    cro_patch 0x0000dbc1, 2, 1, 0, 0, 0x1f4
    cro_patch 0x000021c1, 2, 1, 0, 0, 0x200
    cro_patch 0x000024c1, 2, 1, 0, 0, 0x200
    cro_patch 0x0000dcc1, 2, 1, 0, 0, 0x200
    cro_patch 0x0000e181, 2, 1, 0, 0, 0x20c
    cro_patch 0x0000e7c1, 2, 1, 0, 0, 0x20c
    cro_patch 0x0000e8c1, 2, 1, 0, 0, 0x20c
    cro_patch 0x0000ea01, 2, 1, 0, 0, 0x20c
    cro_patch 0x0000eb41, 2, 1, 0, 0, 0x23c
    cro_patch 0x0000f081, 2, 1, 0, 0, 0x23c
    cro_patch 0x0000f241, 2, 1, 0, 0, 0x25c
    cro_patch 0x0000f341, 2, 1, 0, 0, 0x268
    cro_patch 0x0000f8c1, 2, 1, 0, 0, 0x274
    cro_patch 0x0000f9c1, 2, 1, 0, 0, 0x27c
    cro_patch 0x0000fac1, 2, 1, 0, 0, 0x284
    cro_patch 0x0000fc01, 2, 1, 0, 0, 0x290
    cro_patch 0x0000fcc1, 2, 1, 0, 0, 0x29c
    cro_patch 0x00010381, 2, 1, 0, 0, 0x2a8
    cro_patch 0x00010481, 2, 1, 0, 0, 0x2b0
    cro_patch 0x00001e41, 2, 1, 0, 0, 0x2bc
    cro_patch 0x00001f01, 2, 1, 0, 0, 0x2bc
    cro_patch 0x00001fc1, 2, 1, 0, 0, 0x2bc
    cro_patch 0x000028c1, 2, 1, 0, 0, 0x2c4
    cro_patch 0x00002981, 2, 1, 0, 0, 0x2cc
    cro_patch 0x00002701, 2, 1, 0, 0, 0x2d4
    cro_patch 0x00002341, 2, 1, 0, 0, 0x2dc
    cro_patch 0x00002241, 2, 1, 0, 0, 0x2e4
    cro_patch 0x000022c1, 2, 1, 0, 0, 0x2ec
    cro_patch 0x000013c1, 2, 1, 0, 0, 0x2f4
    cro_patch 0x00001441, 2, 1, 0, 0, 0x320
    cro_patch 0x000014c1, 2, 1, 0, 0, 0x344
    cro_patch 0x00001581, 2, 1, 0, 0, 0x36c
    cro_patch 0x00001601, 2, 1, 0, 0, 0x386
    cro_patch 0x000016c1, 2, 1, 0, 0, 0x3a7
    cro_patch 0x00001781, 2, 1, 0, 0, 0x3d4
    cro_patch 0x00001841, 2, 1, 0, 0, 0x401
    cro_patch 0x00001901, 2, 1, 0, 0, 0x430
    cro_patch 0x000019c1, 2, 1, 0, 0, 0x465
    cro_patch 0x00001a81, 2, 1, 0, 0, 0x49a
    cro_patch 0x00001c81, 2, 1, 0, 0, 0x4d0
    cro_patch 0x00001d41, 2, 1, 0, 0, 0x508
    cro_patch 0x00001e01, 2, 1, 0, 0, 0x542
    cro_patch 0x00001ec1, 2, 1, 0, 0, 0x580
    cro_patch 0x00001f81, 2, 1, 0, 0, 0x5c0
    cro_patch 0x00002041, 2, 1, 0, 0, 0x602
    cro_patch 0x00002101, 2, 1, 0, 0, 0x62e
    cro_patch 0x00002401, 2, 1, 0, 0, 0x65a
    cro_patch 0x00002601, 2, 1, 0, 0, 0x68d
    cro_patch 0x000026c1, 2, 1, 0, 0, 0x6b5
    cro_patch 0x00002781, 2, 1, 0, 0, 0x6e0
    cro_patch 0x00002801, 2, 1, 0, 0, 0x70c
    cro_patch 0x00002881, 2, 1, 0, 0, 0x73b
    cro_patch 0x00002941, 2, 1, 0, 0, 0x76b
    cro_patch 0x00002a01, 2, 1, 0, 0, 0x79c
    cro_patch 0x00002ac1, 2, 1, 0, 0, 0x7d1
    cro_patch 0x00002b41, 2, 1, 0, 0, 0x807
    cro_patch 0x00002c01, 2, 1, 0, 0, 0x828
    cro_patch 0x00002c81, 2, 1, 0, 0, 0x854
    cro_patch 0x00002d01, 2, 1, 0, 0, 0x882
    cro_patch 0x00002d81, 2, 1, 0, 0, 0x8b1
    cro_patch 0x00002e01, 2, 1, 0, 0, 0x8e0
    cro_patch 0x00002e81, 2, 1, 0, 0, 0x91c
    cro_patch 0x00002f01, 2, 1, 0, 0, 0x95a
    cro_patch ((.Lloc_0004fc - text_start) << 4), 2, 1, 0, 0, 0x9a4
    cro_patch ((.Lloc_000530 - text_start) << 4), 2, 1, 0, 0, 0x9a4
    cro_patch ((.Lloc_000708 - text_start) << 4), 2, 1, 0, 0, 0x9a4
    cro_patch ((.Lloc_00073c - text_start) << 4), 2, 1, 0, 0, 0x9a4
    cro_patch ((.Lloc_0006d0 - text_start) << 4), 2, 1, 0, 0, 0x9c8
    cro_patch ((.Lloc_000818 - text_start) << 4), 2, 1, 0, 0, 0x9f8
    cro_patch ((.Lloc_000920 - text_start) << 4), 2, 1, 0, 0, 0xa58
    cro_patch ((.Lloc_0009f8 - text_start) << 4), 2, 1, 0, 0, 0xab8
    cro_patch ((.Lloc_000a1c - text_start) << 4), 2, 1, 0, 0, 0xab8
    cro_patch ((.Lloc_000a3c - text_start) << 4), 2, 1, 0, 0, 0xab8
    cro_patch ((.Lloc_000af8 - text_start) << 4), 2, 1, 0, 0, 0xb18
    cro_patch ((.Lloc_000bc8 - text_start) << 4), 2, 1, 0, 0, 0xb78
    cro_patch ((.Lloc_000ea8 - text_start) << 4), 2, 1, 0, 0, 0xbd8
    cro_patch ((.Lloc_000ee8 - text_start) << 4), 2, 1, 0, 0, 0xbd8
    cro_patch ((.Lloc_000f24 - text_start) << 4), 2, 1, 0, 0, 0xbd8
    cro_patch ((.Lloc_003d28 - text_start) << 4), 2, 1, 0, 0, 0xbd8
    cro_patch ((.Lloc_003d64 - text_start) << 4), 2, 1, 0, 0, 0xbd8
    cro_patch ((.Lloc_001270 - text_start) << 4), 2, 1, 0, 0, 0xc50
    cro_patch ((.Lloc_0012b8 - text_start) << 4), 2, 1, 0, 0, 0xc50
    cro_patch ((.Lloc_0012f0 - text_start) << 4), 2, 1, 0, 0, 0xc50
    cro_patch ((.Lloc_003e80 - text_start) << 4), 2, 1, 0, 0, 0xc50
    cro_patch ((.Lloc_003eb8 - text_start) << 4), 2, 1, 0, 0, 0xc50
    cro_patch ((.Lloc_0016d4 - text_start) << 4), 2, 1, 0, 0, 0xcf8
    cro_patch ((.Lloc_001710 - text_start) << 4), 2, 1, 0, 0, 0xcf8
    cro_patch ((.Lloc_001748 - text_start) << 4), 2, 1, 0, 0, 0xcf8
    cro_patch ((.Lloc_003ef4 - text_start) << 4), 2, 1, 0, 0, 0xcf8
    cro_patch ((.Lloc_003f2c - text_start) << 4), 2, 1, 0, 0, 0xcf8
    cro_patch ((.Lloc_002204 - text_start) << 4), 2, 1, 0, 0, 0xda0
    cro_patch ((.Lloc_002208 - text_start) << 4), 2, 1, 0, 0, 0xdb0
    cro_patch ((.Lloc_00220c - text_start) << 4), 2, 1, 0, 0, 0xdc0
    cro_patch ((.Lloc_00308c - text_start) << 4), 2, 1, 0, 0, 0xdd0
    cro_patch ((.Lloc_002200 - text_start) << 4), 2, 1, 0, 0, 0xe1c
    cro_patch ((.Lloc_002248 - text_start) << 4), 2, 1, 0, 0, 0xe1c
    cro_patch ((.Lloc_002284 - text_start) << 4), 2, 1, 0, 0, 0xe1c
    cro_patch ((.Lloc_00251c - text_start) << 4), 2, 1, 0, 0, 0xeb8
    cro_patch ((.Lloc_002580 - text_start) << 4), 2, 1, 0, 0, 0xeb8
    cro_patch ((.Lloc_0025d8 - text_start) << 4), 2, 1, 0, 0, 0xeb8
    cro_patch ((.Lloc_0040d4 - text_start) << 4), 2, 1, 0, 0, 0xeb8
    cro_patch ((.Lloc_00412c - text_start) << 4), 2, 1, 0, 0, 0xeb8
    cro_patch ((.Lloc_00260c - text_start) << 4), 2, 1, 0, 0, 0xf28
    cro_patch ((.Lloc_0027b8 - text_start) << 4), 2, 1, 0, 0, 0xf38
    cro_patch ((.Lloc_0028a0 - text_start) << 4), 2, 1, 0, 0, 0xf90
    cro_patch ((.Lloc_002904 - text_start) << 4), 2, 1, 0, 0, 0xf90
    cro_patch ((.Lloc_00295c - text_start) << 4), 2, 1, 0, 0, 0xf90
    cro_patch ((.Lloc_002bdc - text_start) << 4), 2, 1, 0, 0, 0xfa0
    cro_patch ((.Lloc_002cec - text_start) << 4), 2, 1, 0, 0, 0xfa0
    cro_patch ((.Lloc_002d74 - text_start) << 4), 2, 1, 0, 0, 0xfb0
    cro_patch ((.Lloc_0026c8 - text_start) << 4), 2, 1, 0, 0, 0xfc4
    cro_patch ((.Lloc_002f40 - text_start) << 4), 2, 1, 0, 0, 0xfd0
    cro_patch ((.Lloc_002fd0 - text_start) << 4), 2, 1, 0, 0, 0xfd0
    cro_patch ((.Lloc_003054 - text_start) << 4), 2, 1, 0, 0, 0xfd0
    cro_patch ((.Lloc_003b58 - text_start) << 4), 2, 1, 0, 0, 0x103c
    cro_patch ((.Lloc_0028a4 - text_start) << 4), 2, 1, 0, 0, 0x104c
    cro_patch ((control_pair_a_start - text_start) << 4), 2, 0, 0, 0, 0x72e4
    cro_patch ((control_pair_a_end - text_start) << 4), 2, 0, 0, 0, 0x732c
    cro_patch ((control_pair_b_start - text_start) << 4), 2, 1, 0, 0, 0x10a4
    cro_patch ((control_pair_b_end - text_start) << 4), 2, 1, 0, 0, 0x10a4

@ File offset 0xf380.
data:
internal_patches_end:
data_start:
    .fill 0x88, 1, 0x00

@ File offset 0xf408.
data_end:
    .fill 0xbf8, 1, 0xcc

cro_end:
