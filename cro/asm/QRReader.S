#include "layout.inc"
#include "record_macros.inc"
#include "cpp_body.inc"

@ CRO header digests and section descriptors. Locations are file offsets.
    .word 0xb5f61151, 0xe936fb22, 0xbedbec6e, 0xe5daf693
    .word 0xb640e72e, 0xbb2e4793, 0xe04c1e1a, 0x851c7b4c
    .word 0x729d7efd, 0x7c321103, 0x47d4ee7c, 0xf3b07223
    .word 0x818a2b10, 0x3d586983, 0x5705b1aa, 0x481249d0
    .word 0x65c7cb66, 0x5822cbd3, 0x84fc0b4d, 0xe36aaad0
    .word 0xbba82ad8, 0x2df3cc6b, 0x70a61986, 0x2daca28e
    .word 0x68a6b210, 0x548ac588, 0x2efe77b2, 0x876efb68
    .word 0xd23c0c15, 0xf6b737c5, 0x5945d8a2, 0xc7387401

@ File offset 0x80.
cro_header:
    .ascii "CRO0"
    .word module_name - cro_start, 0, 0
    .word cro_end - cro_start, 0x40, 0x0, 0x0
    .word ((nnroControlObject_ - text_start) << 4)
    .word 0xffffffff
    .word 0xffffffff
    .word 0xffffffff
    file_range text_start, code_range_end  @ code
    file_range data, data_end  @ data
    file_range module_name, module_name_end  @ module_name
    record_table segments, segments_end, 12  @ segments
    record_table named_exports, named_exports_end, 8  @ named_exports
    .word 0x00f060, 0x0  @ indexed_exports
    file_range export_strings, export_strings_end  @ export_strings
    record_table export_tree, export_tree_end, 8  @ export_tree
    .word 0x00f074, 0x0  @ import_modules
    record_table import_patches, import_patches_end, 12  @ import_patches
    record_table named_imports, named_imports_end, 8  @ named_imports
    .word 0x01154c, 0x0  @ indexed_imports
    .word 0x01154c, 0x0  @ anonymous_imports
    file_range import_strings, import_strings_end  @ import_strings
    .word 0x014f70, 0x0  @ unknown_120
    record_table internal_patches, internal_patches_end, 12  @ internal_patches
    .word 0x014f70, 0x0  @ unknown_130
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

@ Import _ZN9NetAppLib2UI17NetAppMessageMenuC1EPNS_6System19ApplicationWorkBaseEPN3App4Tool15MessageMenuView13IEventHandlerE (VA 0x00459bcc ARM)
@ File offset 0x190.
import_veneer_000190:
    cro_import_veneer .Lloc_000194

@ Import _ZN9NetAppLib2UI17NetAppMessageMenuD1Ev (VA 0x002cedf8 ARM)
@ File offset 0x198.
import_veneer_000198:
    cro_import_veneer .Lloc_00019c

@ Import _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
@ File offset 0x1a0.
import_veneer_0001a0:
    cro_import_veneer .Lloc_0001a4

@ Import _ZN4gfl24base17SingletonAccessorINS_12devicecamera12DeviceCameraEE11GetInstanceEv (VA 0x00357798 ARM)
@ File offset 0x1a8.
import_veneer_0001a8:
    cro_import_veneer .Lloc_0001ac

@ Import _ZN8Savedata16QRReaderSaveData12BatteryQueryEv (VA 0x0043da80 ARM)
@ File offset 0x1b0.
import_veneer_0001b0:
    cro_import_veneer .Lloc_0001b4

@ Import _ZN4gfl212devicecamera12DeviceCamera6UpdateEv (VA 0x0032083c ARM)
@ File offset 0x1b8.
import_veneer_0001b8:
    cro_import_veneer .Lloc_0001bc

@ Import _ZN4gfl212devicecamera12DeviceCamera21SetPicturePaneTextureEPN2nw3lyt7PictureENS0_9Y2RThread2ChEtt (VA 0x003202bc ARM)
@ File offset 0x1c0.
import_veneer_0001c0:
    cro_import_veneer .Lloc_0001c4

@ Import _ZN9NetAppLib4Util22NetAppPokeModelUtility16SetFramePositionEPKN2nw3lyt4PaneEb (VA 0x0045c7b8 ARM)
@ File offset 0x1c8.
import_veneer_0001c8:
    cro_import_veneer .Lloc_0001cc

@ Import _ZN6NetApp2QR14GetQRScanCountEv (VA 0x003cd0d4 ARM)
@ File offset 0x1d0.
import_veneer_0001d0:
    cro_import_veneer .Lloc_0001d4

@ Import _ZN4gfl212devicecamera12DeviceCamera11GetYUVImageENS0_10CameraTypeEPj (VA 0x003200e8 ARM)
@ File offset 0x1d8.
import_veneer_0001d8:
    cro_import_veneer .Lloc_0001dc

@ Import __aeabi_memcpy (VA 0x002fec20 ARM)
@ File offset 0x1e0.
import_veneer_0001e0:
    cro_import_veneer .Lloc_0001e4

@ Import _ZN9NetAppLib4Util22NetAppPokeModelUtility14ReleaseRequestEj (VA 0x0045c384 ARM)
@ File offset 0x1e8.
import_veneer_0001e8:
    cro_import_veneer .Lloc_0001ec

@ Import _ZN5Sound6PlaySEEjjij (VA 0x003ae7a8 ARM)
@ File offset 0x1f0.
import_veneer_0001f0:
    cro_import_veneer .Lloc_0001f4

@ Import _ZN3App4Tool15MessageMenuView11HideMessageEv (VA 0x002e6a98 ARM)
@ File offset 0x1f8.
import_veneer_0001f8:
    cro_import_veneer .Lloc_0001fc

@ Import _ZN8Savedata16QRReaderSaveData15ChargeScanPowerEjPj (VA 0x0043dc4c ARM)
@ File offset 0x200.
import_veneer_000200:
    cro_import_veneer .Lloc_000204

@ Import _ZN4gfl212devicecamera12DeviceCamera7CleanupEv (VA 0x003208c4 ARM)
@ File offset 0x208.
import_veneer_000208:
    cro_import_veneer .Lloc_00020c

@ Import _ZN3pml8pokepara9CoreParamC1EPN4gfl24heap11CtrHeapBaseE (VA 0x0031de10 ARM)
@ File offset 0x210.
import_veneer_000210:
    cro_import_veneer .Lloc_000214

@ Import _ZNK8Savedata16QRReaderSaveData16IsRegisteredDataEPN4gfl24heap11CtrHeapBaseEPKvj (VA 0x004a7008 ARM)
@ File offset 0x218.
import_veneer_000218:
    cro_import_veneer .Lloc_00021c

@ Import _ZN6NetApp2QR9QRUtility21AnalyzeQRBinaryForAppEPN4gfl24heap11CtrHeapBaseEPKvjPN3pml8pokepara9CoreParamERb (VA 0x003cd8a4 ARM)
@ File offset 0x220.
import_veneer_000220:
    cro_import_veneer .Lloc_000224

@ Import _ZN8Savedata16QRReaderSaveData26RegisterScannedDataHistoryEPN4gfl24heap11CtrHeapBaseEPKvj (VA 0x0043dea4 ARM)
@ File offset 0x228.
import_veneer_000228:
    cro_import_veneer .Lloc_00022c

@ Import _ZN8Savedata16QRReaderSaveData18UseBatteryOnQRScanEv (VA 0x0043dd20 ARM)
@ File offset 0x230.
import_veneer_000230:
    cro_import_veneer .Lloc_000234

@ Import _ZNK3pml8pokepara9CoreParam9GetMonsNoEv (VA 0x004935ac ARM)
@ File offset 0x238.
import_veneer_000238:
    cro_import_veneer .Lloc_00023c

@ Import _ZN8PokeTool14GetSimpleParamEPNS_11SimpleParamEPKN3pml8pokepara9CoreParamE (VA 0x0042df28 ARM)
@ File offset 0x240.
import_veneer_000240:
    cro_import_veneer .Lloc_000244

@ Import _ZN9NetAppLib4Util22NetAppPokeModelUtility9RequestExEN3app4util19AppRenderingManager15RenderPlaceType3TagEjRKN8PokeTool11SimpleParamEj (VA 0x0045cdc4 ARM)
@ File offset 0x248.
import_veneer_000248:
    cro_import_veneer .Lloc_00024c

@ Import _ZNK3pml8pokepara9CoreParam9GetFormNoEv (VA 0x00491ef0 ARM)
@ File offset 0x250.
import_veneer_000250:
    cro_import_veneer .Lloc_000254

@ Import _ZN6NetApp2QR12QRRecordFuncENS0_11QR_TYPE_APPE (VA 0x003cd068 ARM)
@ File offset 0x258.
import_veneer_000258:
    cro_import_veneer .Lloc_00025c

@ Import _ZN6NetApp2QR11QRDiaryFuncENS0_11QR_TYPE_APPE (VA 0x003ccf7c ARM)
@ File offset 0x260.
import_veneer_000260:
    cro_import_veneer .Lloc_000264

@ Import _ZNK8Savedata16QRReaderSaveData18GetFieldScanStatusEPNS0_22IFieldScanQueryHandlerEPNS0_18FieldScanQueryInfoE (VA 0x004a7168 ARM)
@ File offset 0x268.
import_veneer_000268:
    cro_import_veneer .Lloc_00026c

@ Import _ZN4gfl24heap7Manager10DeleteHeapEPNS0_11CtrHeapBaseE (VA 0x00358200 ARM)
@ File offset 0x270.
import_veneer_000270:
    cro_import_veneer .Lloc_000274

@ Import _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
@ File offset 0x278.
import_veneer_000278:
    cro_import_veneer .Lloc_00027c

@ Import _ZN4gfl212devicecamera12DeviceCameraC1Ev (VA 0x00320958 ARM)
@ File offset 0x280.
import_veneer_000280:
    cro_import_veneer .Lloc_000284

@ Import _ZN4gfl212devicecamera12DeviceCamera5SetupERKNS1_6ConfigE (VA 0x003203d0 ARM)
@ File offset 0x288.
import_veneer_000288:
    cro_import_veneer .Lloc_00028c

@ Import _ZN4gfl212devicecamera12DeviceCamera5StartEv (VA 0x00320830 ARM)
@ File offset 0x290.
import_veneer_000290:
    cro_import_veneer .Lloc_000294

@ Import _ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiNS0_8HeapTypeEbPKc (VA 0x00358174 ARM)
@ File offset 0x298.
import_veneer_000298:
    cro_import_veneer .Lloc_00029c

@ Import _ZN4gfl24heap28GflHeapAllocMemoryBlockAlignEPNS0_11CtrHeapBaseEii (VA 0x00358160 ARM)
@ File offset 0x2a0.
import_veneer_0002a0:
    cro_import_veneer .Lloc_0002a4

@ Import _ZN9NetAppLib6System15NetAppFrameBaseC1EPNS0_19ApplicationWorkBaseE (VA 0x0045ece0 ARM)
@ File offset 0x2a8.
import_veneer_0002a8:
    cro_import_veneer .Lloc_0002ac

@ Import _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
@ File offset 0x2b0.
import_veneer_0002b0:
    cro_import_veneer .Lloc_0002b4

@ Import _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
@ File offset 0x2b8.
import_veneer_0002b8:
    cro_import_veneer .Lloc_0002bc

@ Import _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
@ File offset 0x2c0.
import_veneer_0002c0:
    cro_import_veneer .Lloc_0002c4

@ Import _ZN9NetAppLib6System19ApplicationWorkBaseC1Ejj (VA 0x0045f5c4 ARM)
@ File offset 0x2c8.
import_veneer_0002c8:
    cro_import_veneer .Lloc_0002cc

@ Import _ZN9NetAppLib6System19ApplicationWorkBaseD1Ev (VA 0x0045f6d4 ARM)
@ File offset 0x2d0.
import_veneer_0002d0:
    cro_import_veneer .Lloc_0002d4

@ Import _ZN9NetAppLib6System15NetAppFrameBaseD1Ev (VA 0x0045ed4c ARM)
@ File offset 0x2d8.
import_veneer_0002d8:
    cro_import_veneer .Lloc_0002dc

@ Import _ZN3app2ui11UIResponder16GetButtonManagerEv (VA 0x002e6b20 ARM)
@ File offset 0x2e0.
import_veneer_0002e0:
    cro_import_veneer .Lloc_0002e4

@ Import _ZNK4gfl22ui6Button6IsHoldEjNS1_12InputStateIDE (VA 0x001049f8 ARM)
@ File offset 0x2e8.
import_veneer_0002e8:
    cro_import_veneer .Lloc_0002ec

@ Import _ZNK3app4tool13ButtonManager14IsButtonActiveEj (VA 0x0048d964 ARM)
@ File offset 0x2f0.
import_veneer_0002f0:
    cro_import_veneer .Lloc_0002f4

@ Import _ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE (VA 0x00498fd8 ARM)
@ File offset 0x2f8.
import_veneer_0002f8:
    cro_import_veneer .Lloc_0002fc

@ Import _ZN3app4tool13ButtonManager16StartSelectedActEj (VA 0x002ec3ac ARM)
@ File offset 0x300.
import_veneer_000300:
    cro_import_veneer .Lloc_000304

@ Import _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
@ File offset 0x308.
import_veneer_000308:
    cro_import_veneer .Lloc_00030c

@ Import _ZNK3app4tool13ButtonManager18GetHoldingButtonIdEv (VA 0x0048d9e8 ARM)
@ File offset 0x310.
import_veneer_000310:
    cro_import_veneer .Lloc_000314

@ Import _ZN3app4util7G2DUtil10StartAnimeEjjbb (VA 0x0030f62c ARM)
@ File offset 0x318.
import_veneer_000318:
    cro_import_veneer .Lloc_00031c

@ Import _ZN3app4util7G2DUtil9StopAnimeEjjb (VA 0x003118e0 ARM)
@ File offset 0x320.
import_veneer_000320:
    cro_import_veneer .Lloc_000324

@ Import _ZN5Sound11IsSEPlayingEji (VA 0x003a985c ARM)
@ File offset 0x328.
import_veneer_000328:
    cro_import_veneer .Lloc_00032c

@ Import _ZN5Sound6StopSEEjji (VA 0x003ae88c ARM)
@ File offset 0x330.
import_veneer_000330:
    cro_import_veneer .Lloc_000334

@ Import _ZN3app2ui11UIResponder15SetInputEnabledEb (VA 0x002e6b00 ARM)
@ File offset 0x338.
import_veneer_000338:
    cro_import_veneer .Lloc_00033c

@ Import _ZN3app2ui6UIView8SetModalEb (VA 0x002e7fb0 ARM)
@ File offset 0x340.
import_veneer_000340:
    cro_import_veneer .Lloc_000344

@ Import _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
@ File offset 0x348.
import_veneer_000348:
    cro_import_veneer .Lloc_00034c

@ Import _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
@ File offset 0x350.
import_veneer_000350:
    cro_import_veneer .Lloc_000354

@ Import _ZN3app4util7G2DUtil20SetTextBoxPaneNumberEPN2nw3lyt7TextBoxEjjjjN5print14NumberDispTypeENS6_14NumberCodeTypeE (VA 0x00310ee8 ARM)
@ File offset 0x358.
import_veneer_000358:
    cro_import_veneer .Lloc_00035c

@ Import _ZN3app4util7G2DUtil10IsAnimeEndEjj (VA 0x0030f4fc ARM)
@ File offset 0x360.
import_veneer_000360:
    cro_import_veneer .Lloc_000364

@ Import _ZN3app4util7G2DUtil13GetAnimeFrameEjj (VA 0x0030f8b4 ARM)
@ File offset 0x368.
import_veneer_000368:
    cro_import_veneer .Lloc_00036c

@ Import _ZN9NetAppLib6System22NetApplicationViewBaseC2EPN3app4util4HeapE (VA 0x00461030 ARM)
@ File offset 0x370.
import_veneer_000370:
    cro_import_veneer .Lloc_000374

@ Import _ZN9NetAppLib6System22NetApplicationViewBase17Create2DOneLayoutEPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj (VA 0x00460f50 ARM)
@ File offset 0x378.
import_veneer_000378:
    cro_import_veneer .Lloc_00037c

@ Import _ZNK3app4util7G2DUtil13GetLayoutWorkEj (VA 0x0048ee3c ARM)
@ File offset 0x380.
import_veneer_000380:
    cro_import_veneer .Lloc_000384

@ Import _ZN3app4util7G2DUtil19GetLayoutResourceIDEj (VA 0x00310cec ARM)
@ File offset 0x388.
import_veneer_000388:
    cro_import_veneer .Lloc_00038c

@ Import _ZN3app4util13GetPaneHelperC1EPN4gfl23lyt5LytWkEPNS3_13LytMultiResIDE (VA 0x003070e8 ARM)
@ File offset 0x390.
import_veneer_000390:
    cro_import_veneer .Lloc_000394

@ Import __aeabi_memcpy4 (VA 0x00108b84 ARM)
@ File offset 0x398.
import_veneer_000398:
    cro_import_veneer .Lloc_00039c

@ Import _ZN3app4util13GetPaneHelper5ClearEv (VA 0x00307088 ARM)
@ File offset 0x3a0.
import_veneer_0003a0:
    cro_import_veneer .Lloc_0003a4

@ Import _ZN3app4util13GetPaneHelper4PushEj (VA 0x00306fc4 ARM)
@ File offset 0x3a8.
import_veneer_0003a8:
    cro_import_veneer .Lloc_0003ac

@ Import _ZN3app4util13GetPaneHelper4PeekEv (VA 0x00306fac ARM)
@ File offset 0x3b0.
import_veneer_0003b0:
    cro_import_veneer .Lloc_0003b4

@ Import _ZN3app4util13GetPaneHelper15GetBoundingPaneEj (VA 0x0049967c ARM)
@ File offset 0x3b8.
import_veneer_0003b8:
    cro_import_veneer .Lloc_0003bc

@ Import _ZN3app2ui11UIResponder19CreateButtonManagerEPNS_4util4HeapEPN4gfl23lyt5LytWkEPKNS0_12ButtonInfoExEj (VA 0x002e6c68 ARM)
@ File offset 0x3c0.
import_veneer_0003c0:
    cro_import_veneer .Lloc_0003c4

@ Import _ZnajPN4gfl24heap11CtrHeapBaseE (VA 0x004b4968 ARM)
@ File offset 0x3c8.
import_veneer_0003c8:
    cro_import_veneer .Lloc_0003cc

@ Import __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
@ File offset 0x3d0.
import_veneer_0003d0:
    cro_import_veneer .Lloc_0003d4

@ Import _ZN3app4util13GetPaneHelper7GetPaneEj (VA 0x003070b4 ARM)
@ File offset 0x3d8.
import_veneer_0003d8:
    cro_import_veneer .Lloc_0003dc

@ Import _ZN3app4util13GetPaneHelper14GetTextBoxPaneEj (VA 0x00306f20 ARM)
@ File offset 0x3e0.
import_veneer_0003e0:
    cro_import_veneer .Lloc_0003e4

@ Import _ZN3app4tool13ButtonManager17SetButtonSelectSEEjj (VA 0x002ec3c8 ARM)
@ File offset 0x3e8.
import_veneer_0003e8:
    cro_import_veneer .Lloc_0003ec

@ Import _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEj (VA 0x00311080 ARM)
@ File offset 0x3f0.
import_veneer_0003f0:
    cro_import_veneer .Lloc_0003f4

@ Import _ZN9NetAppLib2UI17NetAppMessageMenu5SetupEjjPNS_7Message14MessageUtilityE (VA 0x002cebfc ARM)
@ File offset 0x3f8.
import_veneer_0003f8:
    cro_import_veneer .Lloc_0003fc

@ Import _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
@ File offset 0x400.
import_veneer_000400:
    cro_import_veneer .Lloc_000404

@ Import _ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE (VA 0x002e6b98 ARM)
@ File offset 0x408.
import_veneer_000408:
    cro_import_veneer .Lloc_00040c

@ Import _ZN3app4util13GetPaneHelperD1Ev (VA 0x0030712c ARM)
@ File offset 0x410.
import_veneer_000410:
    cro_import_veneer .Lloc_000414

@ Import __aeabi_uidivmod (VA 0x001176b0 ARM)
@ File offset 0x418.
import_veneer_000418:
    cro_import_veneer .Lloc_00041c

@ Import _ZN3app4util7G2DUtil13SetAnimeFrameEjjf (VA 0x0030f9a4 ARM)
@ File offset 0x420.
import_veneer_000420:
    cro_import_veneer .Lloc_000424

@ Import _ZN3app4util7G2DUtil12IsAnimePauseEjj (VA 0x0030f7b4 ARM)
@ File offset 0x428.
import_veneer_000428:
    cro_import_veneer .Lloc_00042c

@ Import _ZN3app4util7G2DUtil10PauseAnimeEjjb (VA 0x0030f55c ARM)
@ File offset 0x430.
import_veneer_000430:
    cro_import_veneer .Lloc_000434

@ Import _ZN5Sound9PlayVoiceEh6MonsNohNS_9VoiceTypeEi (VA 0x003aeb28 ARM)
@ File offset 0x438.
import_veneer_000438:
    cro_import_veneer .Lloc_00043c

@ Import _ZN3app4util7G2DUtil19GetLayoutResourceIDEv (VA 0x00310d2c ARM)
@ File offset 0x440.
import_veneer_000440:
    cro_import_veneer .Lloc_000444

@ Import _ZN3app4util13GetPaneHelper14GetPicturePaneEj (VA 0x00306eec ARM)
@ File offset 0x448.
import_veneer_000448:
    cro_import_veneer .Lloc_00044c

@ Import _ZN3app4util7G2DUtil15StartAnimeFrameEjjfbb (VA 0x00350c08 ARM)
@ File offset 0x450.
import_veneer_000450:
    cro_import_veneer .Lloc_000454

@ Import __aeabi_vec_delete (VA 0x00301a78 Thumb)
@ File offset 0x458.
import_veneer_000458:
    cro_import_veneer .Lloc_00045c

@ Import _ZN9NetAppLib6System22NetApplicationViewBaseD2Ev (VA 0x004611d8 ARM)
@ File offset 0x460.
import_veneer_000460:
    cro_import_veneer .Lloc_000464

@ Import _ZN9NetAppLib4Util22NetAppPokeModelUtility16SetFramePositionEiiii (VA 0x0045c854 ARM)
@ File offset 0x468.
import_veneer_000468:
    cro_import_veneer .Lloc_00046c

@ Import _ZN8Savedata16QRReaderSaveData23ResetScannedDataHistoryEv (VA 0x0043de98 ARM)
@ File offset 0x470.
import_veneer_000470:
    cro_import_veneer .Lloc_000474

@ Import _ZN9NetAppLib4Util22NetAppPokeModelUtility15SetEventHandlerEjPNS1_13IEventHandlerE (VA 0x0045c458 ARM)
@ File offset 0x478.
import_veneer_000478:
    cro_import_veneer .Lloc_00047c

@ Import _ZN9NetAppLib4Util22NetAppPokeModelUtility13ClearHandlersEv (VA 0x0045c318 ARM)
@ File offset 0x480.
import_veneer_000480:
    cro_import_veneer .Lloc_000484

@ Import _ZN9NetAppLib4Util22NetAppPokeModelUtility14SetShaderColorEjRKN4gfl23gfx5ColorE (VA 0x0045c3ec ARM)
@ File offset 0x488.
import_veneer_000488:
    cro_import_veneer .Lloc_00048c

@ Import _ZN4gfl26system4DateC1Ev (VA 0x0035eb28 ARM)
@ File offset 0x490.
import_veneer_000490:
    cro_import_veneer .Lloc_000494

@ Import _ZN4gfl26system4Date6GetNowEPS1_ (VA 0x0035e910 ARM)
@ File offset 0x498.
import_veneer_000498:
    cro_import_veneer .Lloc_00049c

@ Import _ZNK4gfl26system4Date7GetWeekEv (VA 0x00478b40 ARM)
@ File offset 0x4a0.
import_veneer_0004a0:
    cro_import_veneer .Lloc_0004a4

@ Import _ZNK7GameSys8GameData12GetNowZoneIDEv (VA 0x004a32d0 ARM)
@ File offset 0x4a8.
import_veneer_0004a8:
    cro_import_veneer .Lloc_0004ac

@ Import _ZNK5Field14ZoneDataLoader11GetZoneDataEt (VA 0x0049d34c ARM)
@ File offset 0x4b0.
import_veneer_0004b0:
    cro_import_veneer .Lloc_0004b4

@ Import _ZN5Field16ZoneDataAccessorC1EPv (VA 0x0038d544 ARM)
@ File offset 0x4b8.
import_veneer_0004b8:
    cro_import_veneer .Lloc_0004bc

@ Import _ZNK5Field16ZoneDataAccessor14GetIslandIndexEv (VA 0x0049d660 ARM)
@ File offset 0x4c0.
import_veneer_0004c0:
    cro_import_veneer .Lloc_0004c4

@ Import _ZN5Field16ZoneDataAccessorD1Ev (VA 0x0038d55c ARM)
@ File offset 0x4c8.
import_veneer_0004c8:
    cro_import_veneer .Lloc_0004cc

@ Import _ZN4gfl26system4DateD1Ev (VA 0x0035eb38 ARM)
@ File offset 0x4d0.
import_veneer_0004d0:
    cro_import_veneer .Lloc_0004d4

@ Import _ZN5Field9EventWork12SetEventFlagEt (VA 0x00399fd8 ARM)
@ File offset 0x4d8.
import_veneer_0004d8:
    cro_import_veneer .Lloc_0004dc

@ Import _ZN9NetAppLib6System15ResourceManager17GetResourceBufferEi (VA 0x0045ef60 ARM)
@ File offset 0x4e0.
import_veneer_0004e0:
    cro_import_veneer .Lloc_0004e4

@ Import _ZN4gfl22fs17BinLinkerAccessorC1Ev (VA 0x00340f18 ARM)
@ File offset 0x4e8.
import_veneer_0004e8:
    cro_import_veneer .Lloc_0004ec

@ Import _ZN4gfl22fs17BinLinkerAccessor10InitializeEPv (VA 0x00340f08 ARM)
@ File offset 0x4f0.
import_veneer_0004f0:
    cro_import_veneer .Lloc_0004f4

@ Import _ZNK4gfl22fs17BinLinkerAccessor7GetDataEj (VA 0x0049780c ARM)
@ File offset 0x4f8.
import_veneer_0004f8:
    cro_import_veneer .Lloc_0004fc

@ Import _ZN5Field13PokemonSearch12DataAccessorC1EPv (VA 0x003861cc ARM)
@ File offset 0x500.
import_veneer_000500:
    cro_import_veneer .Lloc_000504

@ Import _ZNK5Field13PokemonSearch12DataAccessor22GetSymbolEncountDataIDEj (VA 0x0049d22c ARM)
@ File offset 0x508.
import_veneer_000508:
    cro_import_veneer .Lloc_00050c

@ Import _ZN5Field13PokemonSearch12DataAccessorD1Ev (VA 0x0038625c ARM)
@ File offset 0x510.
import_veneer_000510:
    cro_import_veneer .Lloc_000514

@ Import _ZNK7GameSys11GameManager19GetAsyncFileManagerEv (VA 0x004a3220 ARM)
@ File offset 0x518.
import_veneer_000518:
    cro_import_veneer .Lloc_00051c

@ Import _ZN5Field7Encount11EncountUtil26SyncLoadSymbolEncountParamEPN4gfl24heap11CtrHeapBaseEPNS2_2fs16AsyncFileManagerEjPNS0_18SymbolEncountParamE (VA 0x00396b60 ARM)
@ File offset 0x520.
import_veneer_000520:
    cro_import_veneer .Lloc_000524

@ Import _ZN8Savedata16QRReaderSaveData22SetFieldScanTargetInfoEtt6MonsNohN3pml3SexE (VA 0x0043de70 ARM)
@ File offset 0x528.
import_veneer_000528:
    cro_import_veneer .Lloc_00052c

@ Import _ZN4gfl22fs17BinLinkerAccessorD1Ev (VA 0x00340f24 ARM)
@ File offset 0x530.
import_veneer_000530:
    cro_import_veneer .Lloc_000534

@ Import _ZN8Savedata16QRReaderSaveData17ActivateFieldScanEb (VA 0x0043dca8 ARM)
@ File offset 0x538.
import_veneer_000538:
    cro_import_veneer .Lloc_00053c

@ Import _ZN6NetApp2QR19FieldScanRecordFuncEv (VA 0x003cd0e8 ARM)
@ File offset 0x540.
import_veneer_000540:
    cro_import_veneer .Lloc_000544

@ Import _ZN9NetAppLib4Util22NetAppPokeModelUtilityC1EPNS_6System19ApplicationWorkBaseE (VA 0x0045ce34 ARM)
@ File offset 0x548.
import_veneer_000548:
    cro_import_veneer .Lloc_00054c

@ Import _ZN9NetAppLib4Util22NetAppPokeModelUtility5SetupEjPKNS1_12InFrameParamEj (VA 0x0045c8d0 ARM)
@ File offset 0x550.
import_veneer_000550:
    cro_import_veneer .Lloc_000554

@ Import _ZN9NetAppLib4Util22NetAppPokeModelUtility14CleanupRequestEv (VA 0x0045c378 ARM)
@ File offset 0x558.
import_veneer_000558:
    cro_import_veneer .Lloc_00055c

@ Import _ZN3app4tool18AppToolBaseGrpFont9TerminateEv (VA 0x002f67d8 ARM)
@ File offset 0x560.
import_veneer_000560:
    cro_import_veneer .Lloc_000564

@ Import _ZN9NetAppLib7Message14MessageUtility14LoadFromMemoryEjPKv (VA 0x00461208 ARM)
@ File offset 0x568.
import_veneer_000568:
    cro_import_veneer .Lloc_00056c

@ Import _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
@ File offset 0x570.
import_veneer_000570:
    cro_import_veneer .Lloc_000574

@ Import _ZN9NetAppLib6System15ResourceManager14AddLoadRequestEijjbbN4gfl22fs10ToolDefine11ArcLangType3TagE (VA 0x0045ed6c ARM)
@ File offset 0x578.
import_veneer_000578:
    cro_import_veneer .Lloc_00057c

@ Import _ZN3app4tool20AppCommonGrpIconData10InitializeEPNS_4util4HeapEN4gfl22fs10ToolDefine11ArcLangType3TagE (VA 0x002f6418 ARM)
@ File offset 0x580.
import_veneer_000580:
    cro_import_veneer .Lloc_000584

@ Import _ZN9NetAppLib6System21ApplicationSystemBase7LoadingEv (VA 0x00460abc ARM)
@ File offset 0x588.
import_veneer_000588:
    cro_import_veneer .Lloc_00058c

@ Import _ZN3app4tool18AppToolBaseGrpFont7IsReadyEv (VA 0x002f6744 ARM)
@ File offset 0x590.
import_veneer_000590:
    cro_import_veneer .Lloc_000594

@ Import _ZN9NetAppLib6System21ApplicationSystemBaseC1Ev (VA 0x00460e08 ARM)
@ File offset 0x598.
import_veneer_000598:
    cro_import_veneer .Lloc_00059c

@ Import _ZN3app4tool20AppCommonGrpIconDataC1Ev (VA 0x002fab8c ARM)
@ File offset 0x5a0.
import_veneer_0005a0:
    cro_import_veneer .Lloc_0005a4

@ Import _ZN3app4tool20AppCommonGrpIconDataD1Ev (VA 0x002f6860 ARM)
@ File offset 0x5a8.
import_veneer_0005a8:
    cro_import_veneer .Lloc_0005ac

@ Import _ZN9NetAppLib6System21ApplicationSystemBaseD1Ev (VA 0x00460eb8 ARM)
@ File offset 0x5b0.
import_veneer_0005b0:
    cro_import_veneer .Lloc_0005b4

@ Import _ZN3app4util7G2DUtil19SetRegisterMonsNameEjPKN3pml8pokepara9CoreParamE (VA 0x003c1a6c ARM)
@ File offset 0x5b8.
import_veneer_0005b8:
    cro_import_veneer .Lloc_0005bc

@ Import _ZN3app4util7G2DUtil26SetTextBoxPaneStringExpandEPN2nw3lyt7TextBoxEj (VA 0x00311340 ARM)
@ File offset 0x5c0.
import_veneer_0005c0:
    cro_import_veneer .Lloc_0005c4

@ Import _ZN8PokeTool10GetDrawSexEPKN3pml8pokepara9CoreParamE (VA 0x0042a970 ARM)
@ File offset 0x5c8.
import_veneer_0005c8:
    cro_import_veneer .Lloc_0005cc

@ Import _ZNK3pml8pokepara9CoreParam6IsRareEv (VA 0x0031b0f4 ARM)
@ File offset 0x5d0.
import_veneer_0005d0:
    cro_import_veneer .Lloc_0005d4

@ Import _ZN3pml8personal16LoadPersonalDataE6MonsNoh (VA 0x003158a4 ARM)
@ File offset 0x5d8.
import_veneer_0005d8:
    cro_import_veneer .Lloc_0005dc

@ Import _ZN3pml8personal16GetPersonalParamENS0_7ParamIDE (VA 0x0031587c ARM)
@ File offset 0x5e0.
import_veneer_0005e0:
    cro_import_veneer .Lloc_0005e4

@ Import _ZN3app4tool20AppCommonGrpIconData32ReplacePaneTextureByWazaTypeIconE12PokeType_tagPN2nw3lyt7PictureE (VA 0x002faa9c ARM)
@ File offset 0x5e8.
import_veneer_0005e8:
    cro_import_veneer .Lloc_0005ec

@ Import _ZN3app4util7G2DUtil17SetRegisterNumberEjjjN5print14NumberDispTypeENS2_14NumberCodeTypeE (VA 0x00310988 ARM)
@ File offset 0x5f0.
import_veneer_0005f0:
    cro_import_veneer .Lloc_0005f4

@ Import _ZN9NetAppLib7Message14MessageUtility9GetStringEjj (VA 0x00461340 ARM)
@ File offset 0x5f8.
import_veneer_0005f8:
    cro_import_veneer .Lloc_0005fc

@ Import _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEPN4gfl23str6StrBufE (VA 0x00311070 ARM)
@ File offset 0x600.
import_veneer_000600:
    cro_import_veneer .Lloc_000604

@ Import _ZN6NetApp2QR9QRUtility25AnalyzeQRBinaryForLiveCupEPN4gfl24heap11CtrHeapBaseEPKvjP10Regulation (VA 0x003cdd58 ARM)
@ File offset 0x608.
import_veneer_000608:
    cro_import_veneer .Lloc_00060c

@ Import _ZN6NetApp2QR11QRDiaryFuncENS0_16QR_TYPE_LIVE_CUPE (VA 0x003ccff4 ARM)
@ File offset 0x610.
import_veneer_000610:
    cro_import_veneer .Lloc_000614

@ Import _ZN6NetApp2QR9QRUtility28AnalyzeQRBinaryForBattleTeamEPN4gfl24heap11CtrHeapBaseEPKvjPN3pml9PokePartyE (VA 0x003ce008 ARM)
@ File offset 0x618.
import_veneer_000618:
    cro_import_veneer .Lloc_00061c

@ Import _ZN6NetApp2QR11QRDiaryFuncENS0_19QR_TYPE_BATTLE_TEAME (VA 0x003cd038 ARM)
@ File offset 0x620.
import_veneer_000620:
    cro_import_veneer .Lloc_000624

@ Import _ZN6NetApp2QR9QRUtility27AnalyzeQRBinaryForFriendCupEPN4gfl24heap11CtrHeapBaseEPKvjP10Regulation (VA 0x003cde90 ARM)
@ File offset 0x628.
import_veneer_000628:
    cro_import_veneer .Lloc_00062c

@ Import _ZN6NetApp2QR11QRDiaryFuncENS0_18QR_TYPE_FRIEND_CUPE (VA 0x003cd018 ARM)
@ File offset 0x630.
import_veneer_000630:
    cro_import_veneer .Lloc_000634

@ Import _ZN8Savedata16QRReaderSaveData14FieldScanQueryEPNS0_22IFieldScanQueryHandlerEPNS0_18FieldScanQueryInfoE (VA 0x0043dbb0 ARM)
@ File offset 0x638.
import_veneer_000638:
    cro_import_veneer .Lloc_00063c

@ Import __aeabi_uldivmod (VA 0x0011704c ARM)
@ File offset 0x640.
import_veneer_000640:
    cro_import_veneer .Lloc_000644

@ Import _ZN5Field9EventWork14ResetEventFlagEt (VA 0x0039a0bc ARM)
@ File offset 0x648.
import_veneer_000648:
    cro_import_veneer .Lloc_00064c

@ Import _ZNK5Field16ZoneDataAccessor15GetPlaceLabelIDEv (VA 0x0049d77c ARM)
@ File offset 0x650.
import_veneer_000650:
    cro_import_veneer .Lloc_000654

@ Import _ZN3app2ui6UIView19RemoveFromSuperViewEv (VA 0x002e76c0 ARM)
@ File offset 0x658.
import_veneer_000658:
    cro_import_veneer .Lloc_00065c

@ Import _ZdaPv (VA 0x00357cd8 ARM)
@ File offset 0x660.
import_veneer_000660:
    cro_import_veneer .Lloc_000664

@ Import _ZN4gfl26thread5Event6SignalEv (VA 0x0035f15c ARM)
@ File offset 0x668.
import_veneer_000668:
    cro_import_veneer .Lloc_00066c

@ Import _ZN4gfl26thread6Thread4KillEv (VA 0x0035f20c ARM)
@ File offset 0x670.
import_veneer_000670:
    cro_import_veneer .Lloc_000674

@ Import _ZN4gfl26thread6Thread4WaitEv (VA 0x0035f21c ARM)
@ File offset 0x678.
import_veneer_000678:
    cro_import_veneer .Lloc_00067c

@ Import __aeabi_memclr4 (VA 0x002fe954 ARM)
@ File offset 0x680.
import_veneer_000680:
    cro_import_veneer .Lloc_000684

@ Import _ZN4gfl25debug13GFLassertStopEPKcjS2_ (VA 0x001074bc ARM)
@ File offset 0x688.
import_veneer_000688:
    cro_import_veneer .Lloc_00068c

@ Import _ZN4gfl26thread6ThreadC1EPNS0_15ThreadInterfaceEPNS_4heap11CtrHeapBaseEbj (VA 0x0035f274 ARM)
@ File offset 0x690.
import_veneer_000690:
    cro_import_veneer .Lloc_000694

@ Import _ZN4gfl26thread6Thread5StartEi (VA 0x0035f234 ARM)
@ File offset 0x698.
import_veneer_000698:
    cro_import_veneer .Lloc_00069c

@ Import _ZN3app4util7G2DUtil8Update2DEv (VA 0x0031179c ARM)
@ File offset 0x6a0.
import_veneer_0006a0:
    cro_import_veneer .Lloc_0006a4

@ Import _ZN4gfl26thread5Event7TryWaitEv (VA 0x0035f16c ARM)
@ File offset 0x6a8.
import_veneer_0006a8:
    cro_import_veneer .Lloc_0006ac

@ Import _ZN4gfl26thread5Event4WaitEv (VA 0x0035f110 ARM)
@ File offset 0x6b0.
import_veneer_0006b0:
    cro_import_veneer .Lloc_0006b4

@ Import _ZN3App4Tool15MessageMenuView13SetYNListModeEbj (VA 0x002ce0f8 ARM)
@ File offset 0x6b8.
import_veneer_0006b8:
    cro_import_veneer .Lloc_0006bc

@ Import _ZN3App4Tool30CommonMessageWindowManipulator18SetFinishMode_NoneEv (VA 0x00354eb4 ARM)
@ File offset 0x6c0.
import_veneer_0006c0:
    cro_import_veneer .Lloc_0006c4

@ Import _ZN9NetAppLib7Message14MessageUtility7GetDataEj (VA 0x00461300 ARM)
@ File offset 0x6c8.
import_veneer_0006c8:
    cro_import_veneer .Lloc_0006cc

@ Import _ZNK4gfl23str7MsgData11GetStrCountEv (VA 0x0049a978 ARM)
@ File offset 0x6d0.
import_veneer_0006d0:
    cro_import_veneer .Lloc_0006d4

@ Import _ZN3App4Tool30CommonMessageWindowManipulator23SetFinishMode_UserInputEv (VA 0x002d23a8 ARM)
@ File offset 0x6d8.
import_veneer_0006d8:
    cro_import_veneer .Lloc_0006dc

@ Import _ZN3App4Tool30CommonMessageWindowManipulator19SetFinishMode_TimerEh (VA 0x002d2384 ARM)
@ File offset 0x6e0.
import_veneer_0006e0:
    cro_import_veneer .Lloc_0006e4

@ Import _ZN3App4Tool30CommonMessageWindowManipulator30SetFinishMode_UserInputOrTimerEh (VA 0x002d23c8 ARM)
@ File offset 0x6e8.
import_veneer_0006e8:
    cro_import_veneer .Lloc_0006ec

@ Import _ZN9NetAppLib2UI17NetAppMessageMenu23ShowMessageWithListMenuEjjbjjjjjjj (VA 0x00459b50 ARM)
@ File offset 0x6f0.
import_veneer_0006f0:
    cro_import_veneer .Lloc_0006f4

@ Import _ZN9NetAppLib2UI17NetAppMessageMenu11ShowMessageEjjbbb (VA 0x00459acc ARM)
@ File offset 0x6f8.
import_veneer_0006f8:
    cro_import_veneer .Lloc_0006fc

@ Import _ZN5print7WordSet14RegisterNumberEjijNS_14NumberDispTypeENS_14NumberCodeTypeE (VA 0x003c13f0 ARM)
@ File offset 0x700.
import_veneer_000700:
    cro_import_veneer .Lloc_000704

@ Import _ZN9NetAppLib7Message14MessageUtility17GetExpandedStringEjj (VA 0x00461258 ARM)
@ File offset 0x708.
import_veneer_000708:
    cro_import_veneer .Lloc_00070c

@ Import _ZN3App4Tool15MessageMenuView11ShowMessageEPKN4gfl23str6StrBufEbbb (VA 0x002e7f38 ARM)
@ File offset 0x710.
import_veneer_000710:
    cro_import_veneer .Lloc_000714

@ Import _ZN5print7WordSet12RegisterWordEjPN4gfl23str7MsgDataEjNS0_4FormE (VA 0x003c0fb8 ARM)
@ File offset 0x718.
import_veneer_000718:
    cro_import_veneer .Lloc_00071c

@ Import _ZN3app2ui11UIResponder15SetButtonEnableEjbb (VA 0x002e6a70 ARM)
@ File offset 0x720.
import_veneer_000720:
    cro_import_veneer .Lloc_000724

@ Import _ZN3app4tool18InfoWindowBookType13ResetContentsEjb (VA 0x002f765c ARM)
@ File offset 0x728.
import_veneer_000728:
    cro_import_veneer .Lloc_00072c

@ Import _ZN3app4tool18InfoWindowBookType9StartOpenEPNS0_26InfoWindowBookTypeListenerERKN4gfl24math7Vector3ENS1_8OpenTypeE (VA 0x002f8874 ARM)
@ File offset 0x730.
import_veneer_000730:
    cro_import_veneer .Lloc_000734

@ Import _ZN3app4tool18InfoWindowBookType14SetTextContentEjPKN4gfl23str6StrBufES6_ (VA 0x002f7858 ARM)
@ File offset 0x738.
import_veneer_000738:
    cro_import_veneer .Lloc_00073c

@ Import _ZN3app4tool18InfoWindowBookTypeC1EPNS_4util4HeapE (VA 0x002f8990 ARM)
@ File offset 0x740.
import_veneer_000740:
    cro_import_veneer .Lloc_000744

@ Import _ZN3app4tool18InfoWindowBookType10SyncCreateEPNS_4util4HeapEPNS2_19AppRenderingManagerEjPNS0_21InfoWindowDataManagerE (VA 0x002ee994 ARM)
@ File offset 0x748.
import_veneer_000748:
    cro_import_veneer .Lloc_00074c

@ Import _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
@ File offset 0x750.
import_veneer_000750:
    cro_import_veneer .Lloc_000754

@ Import _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
@ File offset 0x758.
import_veneer_000758:
    cro_import_veneer .Lloc_00075c

@ Import _ZN8Savedata16QRReaderSaveData19InactivateFieldScanEv (VA 0x0043dd88 ARM)
@ File offset 0x760.
import_veneer_000760:
    cro_import_veneer .Lloc_000764

@ Import _ZN8Savedata16QRReaderSaveData22GetFieldScanTargetInfoEPtS1_P6MonsNoPhPN3pml3SexE (VA 0x0043de1c ARM)
@ File offset 0x768.
import_veneer_000768:
    cro_import_veneer .Lloc_00076c

@ Import _ZN4gfl26thread5Event5ClearEv (VA 0x0035f120 ARM)
@ File offset 0x770.
import_veneer_000770:
    cro_import_veneer .Lloc_000774

@ Import _ZN2mw3qrd9QRDecoder13ExecuteDecodeEPNS0_10DecodeDataEPKNS0_9ImageInfoE (VA 0x001633d0 ARM)
@ File offset 0x778.
import_veneer_000778:
    cro_import_veneer .Lloc_00077c

@ Import _ZN4gfl26thread5EventC1EPNS_4heap11CtrHeapBaseE (VA 0x0035f1a8 ARM)
@ File offset 0x780.
import_veneer_000780:
    cro_import_veneer .Lloc_000784

@ Import _ZN2mw3qrd9QRDecoderC1Ev (VA 0x00163a50 ARM)
@ File offset 0x788.
import_veneer_000788:
    cro_import_veneer .Lloc_00078c

@ Import _ZN4gfl26thread5Event10InitializeEv (VA 0x0035f0ec ARM)
@ File offset 0x790.
import_veneer_000790:
    cro_import_veneer .Lloc_000794

@ Import _ZN2mw3qrd9QRDecoder19GetDecodeBufferSizeEtt (VA 0x001639f0 ARM)
@ File offset 0x798.
import_veneer_000798:
    cro_import_veneer .Lloc_00079c

@ Import _ZN2mw3qrd9QRDecoder10InitializeEPvj (VA 0x00163374 ARM)
@ File offset 0x7a0.
import_veneer_0007a0:
    cro_import_veneer .Lloc_0007a4

@ Import _ZN2mw3qrd9QRDecoder8FinalizeEv (VA 0x00163a24 ARM)
@ File offset 0x7a8.
import_veneer_0007a8:
    cro_import_veneer .Lloc_0007ac

@ Import _ZN4gfl26thread5Event8FinalizeEv (VA 0x0035f17c ARM)
@ File offset 0x7b0.
import_veneer_0007b0:
    cro_import_veneer .Lloc_0007b4

@ Import _ZN2mw3qrd9QRDecoderD1Ev (VA 0x00163a64 ARM)
@ File offset 0x7b8.
import_veneer_0007b8:
    cro_import_veneer .Lloc_0007bc

@ Import _ZN2mw3qre9QREncoder11GetDivCountEv (VA 0x00163aa8 ARM)
@ File offset 0x7c0.
import_veneer_0007c0:
    cro_import_veneer .Lloc_0007c4

@ Import _ZN2mw3qre9QREncoder9GetQRSizeEjb (VA 0x00163b3c ARM)
@ File offset 0x7c8.
import_veneer_0007c8:
    cro_import_veneer .Lloc_0007cc

@ Import _ZN2mw3qre9QREncoder9GetQRDataEPNS0_9ImageInfoEj (VA 0x00163b30 ARM)
@ File offset 0x7d0.
import_veneer_0007d0:
    cro_import_veneer .Lloc_0007d4

@ Import _ZNK2nw3lyt6TexMap14GetTextureInfoEPNS0_11TextureInfoE (VA 0x00485d48 ARM)
@ File offset 0x7d8.
import_veneer_0007d8:
    cro_import_veneer .Lloc_0007dc

@ Import _ZN2nw3lyt6TexMap3SetEPKNS0_11TextureInfoE (VA 0x002a7120 ARM)
@ File offset 0x7e0.
import_veneer_0007e0:
    cro_import_veneer .Lloc_0007e4

@ Import __aeabi_memset (VA 0x00117624 ARM)
@ File offset 0x7e8.
import_veneer_0007e8:
    cro_import_veneer .Lloc_0007ec

@ Import nngxGetPhysicalAddr (VA 0x0027882c ARM)
@ File offset 0x7f0.
import_veneer_0007f0:
    cro_import_veneer .Lloc_0007f4

@ Import _ZN2mw3qre9QREncoder19GetEncodeBufferSizeEjjj (VA 0x00163adc ARM)
@ File offset 0x7f8.
import_veneer_0007f8:
    cro_import_veneer .Lloc_0007fc

@ Import _ZN2mw3qre9QREncoder10InitMemoryEPvj (VA 0x00163a68 ARM)
@ File offset 0x800.
import_veneer_000800:
    cro_import_veneer .Lloc_000804

@ Import _ZN2mw3qre9QREncoder6EncodeEPNS0_10EncodeDataE (VA 0x00163b24 ARM)
@ File offset 0x808.
import_veneer_000808:
    cro_import_veneer .Lloc_00080c

@ Import _ZN2mw3qre9QREncoderC1Ev (VA 0x00163b48 ARM)
@ File offset 0x810.
import_veneer_000810:
    cro_import_veneer .Lloc_000814

@ Import _ZN2mw3qre9QREncoderD1Ev (VA 0x00163ba0 ARM)
@ File offset 0x818.
import_veneer_000818:
    cro_import_veneer .Lloc_00081c

@ Import _ZNK3app2ui6UIView9IsDrawingEv (VA 0x0048d444 ARM)
@ File offset 0x820.
import_veneer_000820:
    cro_import_veneer .Lloc_000824

@ Import _ZNK4gfl26system4Date14GetMilliSecondEv (VA 0x00478974 ARM)
@ File offset 0x828.
import_veneer_000828:
    cro_import_veneer .Lloc_00082c

@ Import _ZNK4gfl26system4Date7GetHourEv (VA 0x00478ad4 ARM)
@ File offset 0x830.
import_veneer_000830:
    cro_import_veneer .Lloc_000834

@ Import _ZNK4gfl26system4Date9GetMinuteEv (VA 0x00478c8c ARM)
@ File offset 0x838.
import_veneer_000838:
    cro_import_veneer .Lloc_00083c

@ Import _ZNK4gfl26system4Date9GetSecondEv (VA 0x00478cfc ARM)
@ File offset 0x840.
import_veneer_000840:
    cro_import_veneer .Lloc_000844

@ Import __cxa_guard_acquire (VA 0x00302988 Thumb)
@ File offset 0x848.
import_veneer_000848:
    cro_import_veneer .Lloc_00084c

@ Import __cxa_guard_release (VA 0x00103e60 Thumb)
@ File offset 0x850.
import_veneer_000850:
    cro_import_veneer .Lloc_000854

@ Import _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
@ File offset 0x858.
import_veneer_000858:
    cro_import_veneer .Lloc_00085c

@ File offset 0x860.
.type sub_000860, %function
sub_000860:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_empty_callback_at_000860, 4
#else
    bx lr
#endif

@ File offset 0x864.
.type sub_000864, %function
sub_000864:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_return_constant, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x86c.
.type sub_00086c, %function
sub_00086c:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_return_1_at_00086c, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x874.
.type sub_000874, %function
sub_000874:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_empty_callback_at_000860, 4
#else
    bx lr
#endif

@ File offset 0x878.
.type sub_000878, %function
sub_000878:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_empty_callback_at_000860, 4
#else
    bx lr
#endif

@ File offset 0x87c.
.type sub_00087c, %function
sub_00087c:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_empty_callback_at_000860, 4
#else
    bx lr
#endif

@ File offset 0x880.
.type sub_000880, %function
sub_000880:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_empty_callback_at_000860, 4
#else
    bx lr
#endif

@ File offset 0x884.
.type sub_000884, %function
sub_000884:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_empty_callback_at_000860, 4
#else
    bx lr
#endif

@ File offset 0x888.
.type sub_000888, %function
sub_000888:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_empty_callback_at_000860, 4
#else
    bx lr
#endif

@ File offset 0x88c.
.type sub_00088c, %function
sub_00088c:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_empty_callback_at_000860, 4
#else
    bx lr
#endif

@ File offset 0x890.
.type sub_000890, %function
sub_000890:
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

@ File offset 0x8c0.
.type sub_0008c0, %function
sub_0008c0:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_empty_callback_at_000860, 4
#else
    bx lr
#endif

@ File offset 0x8c4.
.type sub_0008c4, %function
sub_0008c4:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_empty_callback_at_000860, 4
#else
    bx lr
#endif

@ File offset 0x8c8.
.type sub_0008c8, %function
sub_0008c8:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_0008fc
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_0008f0
    bl import_veneer_000180
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x8f0.
.Lloc_0008f0:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x8fc.
.Lloc_0008fc:
    .fill 0x4, 1, 0x00

@ File offset 0x900.
.type sub_000900, %function
sub_000900:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #20]
    ldr r1, .Lloc_000930
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_000928
    bl import_veneer_000180
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x928.
.Lloc_000928:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x930.
.Lloc_000930:
    .fill 0x4, 1, 0x00

@ File offset 0x934.
.type sub_000934, %function
sub_000934:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_call_and_return_value_at_000934, 0x18
#else
    push {r4, lr}
    mov r4, r0
    and r0, r1, #255
    bl sub_006ff0
    str r0, [r4, #184]
    pop {r4, pc}
#endif

@ File offset 0x94c.
.type sub_00094c, %function
sub_00094c:
    push {r4, r5, r6, lr}
    mov r4, r1
    bl import_veneer_000190
    ldr r3, .Lloc_00098c
    mov r1, #0
    mov r2, #9
    add ip, r3, #104
    add r5, ip, #12
    str r3, [r0]
    str r5, [r0, #132]
    str ip, [r0, #128]
    strb r1, [r0, #180]
    strb r1, [r0, #181]
    str r2, [r0, #184]
    str r4, [r0, #176]
    pop {r4, r5, r6, pc}

@ File offset 0x98c.
.Lloc_00098c:
    .fill 0x4, 1, 0x00

@ File offset 0x990.
.type sub_000990, %function
sub_000990:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_release_result_at_000990, 0x10
#else
    push {r4, lr}
    bl import_veneer_000198
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x9a0.
.type sub_0009a0, %function
sub_0009a0:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_forward_at_0009a0, 0x4
#else
    b import_veneer_000198
#endif

@ File offset 0x9a4.
.type sub_0009a4, %function
sub_0009a4:
    mov r2, r1
    push {r4, lr}
    ldr r1, [r0, #4]
    mov r4, r0
    cmp r2, #5
    mov r0, #0
    ldr r1, [r1, #8]
    ldr r1, [r1, #8]
    ldrcc pc, [pc, r2, lsl #2]

@ File offset 0x9c8.
.Lloc_0009c8:
    pop {r4, pc}

@ File offset 0x9cc.
.Lloc_0009cc:
    .fill 0x4, 1, 0x00

@ File offset 0x9d0.
.Lloc_0009d0:
    .fill 0x4, 1, 0x00

@ File offset 0x9d4.
.Lloc_0009d4:
    .fill 0x4, 1, 0x00

@ File offset 0x9d8.
.Lloc_0009d8:
    .fill 0x4, 1, 0x00

@ File offset 0x9dc.
.Lloc_0009dc:
    .fill 0x4, 1, 0x00

@ File offset 0x9e0.
.type sub_0009e0, %function
sub_0009e0:
    mov r0, #68
    bl import_veneer_0001a0
    cmp r0, #0
    nop {0}
    beq .Lloc_0009c8
    ldr r1, [r4, #4]
    pop {r4, lr}
    b .Lloc_0023bc

@ File offset 0xa00.
.type sub_000a00, %function
sub_000a00:
    ldr r0, .Lliteral_000a80
    bl import_veneer_0001a0
    cmp r0, #0
    nop {0}
    beq .Lloc_0009c8
    ldr r1, [r4, #4]
    pop {r4, lr}
    b .Lloc_001e00

@ File offset 0xa20.
.type sub_000a20, %function
sub_000a20:
    ldr r0, .Lliteral_000a84
    bl import_veneer_0001a0
    cmp r0, #0
    nop {0}
    beq .Lloc_0009c8
    ldr r1, [r4, #4]
    pop {r4, lr}
    b .Lloc_0074a4

@ File offset 0xa40.
.type sub_000a40, %function
sub_000a40:
    mov r0, #108
    bl import_veneer_0001a0
    cmp r0, #0
    nop {0}
    beq .Lloc_0009c8
    ldr r1, [r4, #4]
    pop {r4, lr}
    b .Lloc_004328

@ File offset 0xa60.
.type sub_000a60, %function
sub_000a60:
    mov r0, #100
    bl import_veneer_0001a0
    cmp r0, #0
    nop {0}
    beq .Lloc_0009c8
    ldr r1, [r4, #4]
    pop {r4, lr}
    b .Lloc_007f88

@ File offset 0xa80.
.Lliteral_000a80:
    .word 0x00001c88

@ File offset 0xa84.
.Lliteral_000a84:
    .word 0x00001c44

@ File offset 0xa88.
.Lloc_000a88:
    ldr r2, .Lloc_000a98
    str r1, [r0, #4]
    str r2, [r0]
    bx lr

@ File offset 0xa98.
.Lloc_000a98:
    .fill 0x4, 1, 0x00

@ File offset 0xa9c.
.type sub_000a9c, %function
sub_000a9c:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_forward_at_000a9c, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0xaa0.
.type sub_000aa0, %function
sub_000aa0:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_empty_callback_at_000860, 4
#else
    bx lr
#endif

@ File offset 0xaa4.
.type sub_000aa4, %function
sub_000aa4:
    add r2, r0, #7168
    push {r4, r5}
    add r2, r2, #116
    add r5, r0, #36
    add r3, r0, #40
    add r1, r0, #7168
    add ip, r0, #44
    add r4, r0, #48
    ldr r0, [r2]
    add r1, r1, #124
    str r5, [r0, #164]
    ldr r0, [r2]
    str r3, [r0, #172]
    ldr r0, [r1]
    str ip, [r0, #180]
    ldr r0, [r1]
    str r4, [r0, #184]
    pop {r4, r5}
    bx lr

@ File offset 0xaf0.
.type sub_000af0, %function
sub_000af0:
    add r2, r0, #7168
    add r2, r2, #116
    mov r1, #0
    ldr r3, [r2]
    add r0, r0, #7168
    add r0, r0, #124
    str r1, [r3, #164]
    ldr r3, [r2]
    str r1, [r3, #172]
    ldr r2, [r2]
    strh r1, [r2, #176]
    strb r1, [r2, #178]
    ldr r2, [r0]
    str r1, [r2, #180]
    ldr r0, [r0]
    str r1, [r0, #184]
    bx lr

@ File offset 0xb34.
.type sub_000b34, %function
sub_000b34:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    bl import_veneer_0001a8
    mov r9, r0
    mov r7, #0
    bl sub_006fd4
    bl import_veneer_0001b0
    bl sub_006fd4
    ldrb r0, [r0, #11]
    add r6, r4, #7168
    add r5, r4, #7168
    str r0, [r4, #68]
    ldrb r0, [r6, #108]
    mov r8, #0
    add r5, r5, #116
    cmp r0, #0
    beq .Lloc_000ba0
    mov r0, r9
    bl import_veneer_0001b8
    ldr r0, [r5]
    str r8, [sp]
    mov r3, #0
    mov r2, r3
    ldr r1, [r0, #192]
    mov r0, r9
    bl import_veneer_0001c0
    mov r7, r0

@ File offset 0xba0.
.Lloc_000ba0:
    ldrb r0, [r6, #109]
    cmp r0, #0
    addne r0, r4, #120
    blne sub_006ec0
    ldr r0, [r5]
    ldr r2, [r4, #52]
    ldr r1, [r0, #208]
    ldr r0, [r2, #68]
    mov r2, #1
    bl import_veneer_0001c8
    nop {0}
    nop {0}
    bl import_veneer_0001d0
    ldr r2, [r5]
    mov r1, r0
    mov r0, r2
    bl sub_006e78
    ldr r0, [r4, #60]
    cmp r0, #18
    ldrcc pc, [pc, r0, lsl #2]
    b sub_001140

@ File offset 0xbf4.
.Lloc_000bf4:
    .fill 0x4, 1, 0x00

@ File offset 0xbf8.
.Lloc_000bf8:
    .fill 0x4, 1, 0x00

@ File offset 0xbfc.
.Lloc_000bfc:
    .fill 0x4, 1, 0x00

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
.Lloc_000c0c:
    .fill 0x4, 1, 0x00

@ File offset 0xc10.
.Lloc_000c10:
    .fill 0x4, 1, 0x00

@ File offset 0xc14.
.Lloc_000c14:
    .fill 0x4, 1, 0x00

@ File offset 0xc18.
.Lloc_000c18:
    .fill 0x4, 1, 0x00

@ File offset 0xc1c.
.Lloc_000c1c:
    .fill 0x4, 1, 0x00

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
.Lloc_000c2c:
    .fill 0x4, 1, 0x00

@ File offset 0xc30.
.Lloc_000c30:
    .fill 0x4, 1, 0x00

@ File offset 0xc34.
.Lloc_000c34:
    .fill 0x4, 1, 0x00

@ File offset 0xc38.
.Lloc_000c38:
    .fill 0x4, 1, 0x00

@ File offset 0xc3c.
.type sub_000c3c, %function
sub_000c3c:
    ldr r1, .Lliteral_001150
    mov r0, #1
    orr r2, r1, r0
    strb r0, [r1, r4]
    strb r0, [r2, r4]
    str r0, [r4, #60]

@ File offset 0xc54.
.type sub_000c54, %function
sub_000c54:
    cmp r7, #0
    ldrbeq r0, [r4, #66]
    cmpeq r0, #0
    beq .Lloc_000ca0
    ldr r0, [r4, #56]
    mov r1, #1
    bl sub_006e70
    add r0, r4, #7168
    add r0, r0, #124
    mov r2, #1
    ldr r1, [r0]
    strb r2, [r1, #205]
    ldr r0, [r0]
    mov r2, #0
    mov r1, #1
    bl sub_006ac0
    mov r0, #2
    str r0, [r4, #60]
    b sub_001140

@ File offset 0xca0.
.Lloc_000ca0:
    ldrb r0, [r4, #65]
    cmp r0, #0
    bne sub_001140
    ldr r0, [r9, #20]
    cmp r0, #0
    beq sub_001140
    ldrb r0, [r0, #198]
    cmp r0, #0
    beq sub_001140
    mov r5, #1
    strb r5, [r4, #65]
    ldr r0, [r4, #56]
    mov r1, r5
    bl sub_006e70
    ldr r0, .Lliteral_001154
    mov r1, #4
    ldr r0, [r0, r4]
    strb r5, [r0, #205]
    mov r0, #7296
    ldr r0, [r0, r4]
    bl sub_006854
    nop {0}
    nop {0}
    b sub_001140

@ File offset 0xd00.
.type sub_000d00, %function
sub_000d00:
    mov r2, #0
    mov r1, #1
    mov r0, r9
    bl import_veneer_0001d8
    mov r7, r0
    ldrb r0, [r6, #110]
    cmp r0, #0
    ldr r0, [r5]
    beq .Lloc_000d8c
    mov r1, #2
    bl sub_0066c0
    ldr r0, .Lliteral_001154
    mov r2, #1
    mov r1, r2
    ldr r0, [r0, r4]
    bl sub_006ac0
    cmp r7, #0
    nop {0}
    beq sub_001140
    add r5, r4, #4096
    add r5, r5, #3168
    mov r2, #393216
    ldr r0, [r5]
    mov r1, r7
    bl import_veneer_0001e0
    mov r0, #1
    str r0, [sp]
    ldr r3, .Lloc_001158
    ldr r2, .Lloc_00115c
    ldr r1, [r5]
    add r0, r4, #120
    bl sub_0065f0
    mov r0, #3
    nop {0}
    b .Lloc_0010a4

@ File offset 0xd8c.
.Lloc_000d8c:
    mov r1, #1
    bl sub_0066c0
    nop {0}
    nop {0}
    bl sub_006fd4
    ldrb r0, [r0, #10]
    mov r1, #1
    cmp r0, #10
    ldr r0, .Lliteral_001154
    movcs r2, #0
    movcc r2, #2
    ldr r0, [r0, r4]
    bl sub_006ac0
    nop {0}
    nop {0}
    b sub_001140

@ File offset 0xdcc.
.type sub_000dcc, %function
sub_000dcc:
    ldr r0, .Lliteral_001160
    ldrb r0, [r0, r4]
    cmp r0, #1
    bne sub_001140
    ldr r0, .Lliteral_001164
    ldrb r0, [r0, r4]
    cmp r0, #0
    movne r0, #2
    bne .Lloc_0010a4
    mov r0, r4
    bl sub_001188
    ldr r0, [r4, #56]
    mov r1, #0
    bl sub_006e70
    nop {0}
    nop {0}
    b sub_001140

@ File offset 0xe10.
.type sub_000e10, %function
sub_000e10:
    ldr r1, .Lliteral_001150
    mov r0, #1
    orr r2, r1, r0
    strb r0, [r1, r4]
    strb r0, [r2, r4]
    orr r0, r1, r0, lsl #4
    mov r2, #0
    ldr r0, [r0, r4]
    mov r1, #1
    bl sub_006ac0
    ldr r0, .Lliteral_001168
    mov r1, #0
    ldr r0, [r0, r4]
    bl sub_006444
    mov r0, #7296
    mov r1, #5
    ldr r0, [r0, r4]
    bl sub_006854
    ldr r0, [r4, #52]
    mov r1, #0
    ldr r0, [r0, #68]
    bl import_veneer_0001e8
    ldr r0, [r4, #52]
    mov r1, #1
    ldr r0, [r0, #68]
    bl import_veneer_0001e8
    mov r3, #0
    ldr r0, .Lliteral_00116c
    mvn r2, #0
    mov r1, r3
    bl import_veneer_0001f0
    ldr r0, .Lliteral_001170
    mov r2, #15
    mov r1, #5
    str r2, [r0, r4]
    str r1, [r4, #60]
    b .Lloc_000eb4

@ File offset 0xea4.
.type sub_000ea4, %function
sub_000ea4:
    ldr r0, .Lliteral_001170
    ldr r0, [r0, r4]
    cmp r0, #0
    beq .Lloc_000ecc

@ File offset 0xeb4.
.Lloc_000eb4:
    add r1, r4, #7168
    add r1, r1, #100
    ldr r0, [r1]
    subs r0, r0, #1
    str r0, [r1]
    bne sub_001140

@ File offset 0xecc.
.Lloc_000ecc:
    ldr r0, [r4, #56]
    mov r1, #1
    bl sub_006e70
    ldr r0, .Lliteral_001154
    mov r2, #1
    mov r1, #2
    ldr r0, [r0, r4]
    strb r2, [r0, #205]

@ File offset 0xeec.
.Lloc_000eec:
    str r1, [r4, #60]
    b sub_001140

@ File offset 0xef4.
.type sub_000ef4, %function
sub_000ef4:
    nop {0}
    bl sub_006fd4
    ldr r0, .Lliteral_001174
    mov r2, #6
    mov r1, #2
    strb r8, [r0, r4]
    add r0, r0, #13
    ldr r0, [r0, r4]
    bl sub_006ac0
    mov r3, #0
    ldr r0, .Lliteral_001178
    mvn r2, #0
    mov r1, r3
    bl import_veneer_0001f0
    ldrb r0, [r6, #112]
    cmp r0, #0
    movne r0, #20
    moveq r0, #10
    str r0, [r4, #72]
    bl sub_006fd4
    ldrb r0, [r0, #11]
    cmp r0, #100
    beq .Lloc_000f94
    mov r1, #20
    mov r0, #7296
    str r1, [r4, #76]
    ldr r0, [r0, r4]
    bl import_veneer_0001f8
    mov r0, #10

@ File offset 0xf68.
.Lloc_000f68:
    str r0, [r4, #60]

@ File offset 0xf6c.
.type sub_000f6c, %function
sub_000f6c:
    ldr r0, [r4, #72]
    cmp r0, #0
    beq .Lloc_001060
    ldr r1, [r4, #76]
    cmp r1, #0
    beq .Lloc_000fb0
    subs r1, r1, #1
    str r1, [r4, #76]
    beq .Lloc_000fb0
    b sub_001140

@ File offset 0xf94.
.Lloc_000f94:
    mov r0, #7296
    mov r1, #26
    ldr r0, [r0, r4]
    bl sub_006854
    mov r0, #13
    nop {0}
    b .Lloc_000f68

@ File offset 0xfb0.
.Lloc_000fb0:
    cmp r0, #10
    mov r5, r0
    movhi r5, #10
    sub r0, r0, r5
    str r0, [r4, #72]
    ldr r0, [r4, #68]
    and r6, r0, #255
    bl sub_006fd4
    mov r2, #0
    mov r1, r5
    bl import_veneer_000200
    nop {0}
    nop {0}
    bl sub_006fd4
    ldrb r0, [r0, #11]
    cmp r0, r6
    str r0, [r4, #68]
    beq .Lloc_00100c
    bl sub_006fd4
    ldrb r0, [r0, #11]
    cmp r0, #100
    moveq r1, #1
    beq .Lloc_001010

@ File offset 0x100c.
.Lloc_00100c:
    mov r1, #0

@ File offset 0x1010.
.Lloc_001010:
    ldr r0, .Lliteral_001174
    strb r1, [r0, r4]
    bl sub_006fd4
    ldrb r0, [r0, #11]
    cmp r0, #100
    beq .Lloc_001048
    mov r0, #20
    mov r3, #0
    str r0, [r4, #76]
    ldr r0, .Lliteral_00117c
    mvn r2, #0
    mov r1, r3

@ File offset 0x1040.
.Lloc_001040:
    bl import_veneer_0001f0
    b sub_001140

@ File offset 0x1048.
.Lloc_001048:
    mov r3, #0
    ldr r0, .Lliteral_001180
    mvn r2, #0
    mov r1, r3
    str r8, [r4, #72]
    b .Lloc_001040

@ File offset 0x1060.
.Lloc_001060:
    ldr r0, [r4, #76]
    cmp r0, #0
    beq .Lloc_001078
    subs r0, r0, #1
    str r0, [r4, #76]
    bne sub_001140

@ File offset 0x1078.
.Lloc_001078:
    ldrb r0, [r6, #112]
    add r1, r4, #7296
    ldr r2, [r1]
    cmp r0, #0
    movne r0, #20
    moveq r0, #10
    strb r0, [r2, #181]
    ldr r0, [r1]
    mov r1, #23
    bl sub_006854
    mov r0, #11

@ File offset 0x10a4.
.Lloc_0010a4:
    str r0, [r4, #60]
    b sub_001140

@ File offset 0x10ac.
.type sub_0010ac, %function
sub_0010ac:
    ldr r0, .Lliteral_001150
    orr r1, r0, r0, asr #12
    strb r8, [r0, r4]
    strb r8, [r1, r4]
    ldr r0, [r5]
    mov r1, #0
    bl sub_0066c0
    ldr r0, .Lliteral_001154
    mov r2, #0
    mov r1, r2
    ldr r0, [r0, r4]
    bl sub_006ac0
    mov r0, #7296
    mov r1, #3
    ldr r0, [r0, r4]
    bl sub_006854
    ldr r0, .Lliteral_001184
    mov r2, #15
    mov r1, #16
    str r2, [r0, r4]
    b .Lloc_000eec

@ File offset 0x1100.
.type sub_001100, %function
sub_001100:
    add r0, r4, #7168
    add r0, r0, #104
    ldr r1, [r0]
    cmp r1, #0
    beq .Lloc_001120
    subs r1, r1, #1
    str r1, [r0]
    bne sub_001140

@ File offset 0x1120.
.Lloc_001120:
    mov r0, r9
    bl import_veneer_000208
    mov r0, #17
    nop {0}
    b .Lloc_0010a4

@ File offset 0x1134.
.type sub_001134, %function
sub_001134:
    ldr r1, [r4, #52]
    ldrsb r0, [r4, #64]
    str r0, [r1, #32]

@ File offset 0x1140.
.type sub_001140, %function
sub_001140:
    add r4, r4, #7168
    add r4, r4, #110
    strb r8, [r4]
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x1150.
.Lliteral_001150:
    .word 0x00001c6c

@ File offset 0x1154.
.Lliteral_001154:
    .word 0x00001c7c

@ File offset 0x1158.
.Lloc_001158:
    .fill 0x4, 1, 0x00

@ File offset 0x115c.
.Lloc_00115c:
    .fill 0x4, 1, 0x00

@ File offset 0x1160.
.Lliteral_001160:
    .word 0x00001c5c

@ File offset 0x1164.
.Lliteral_001164:
    .word 0x00001c5d

@ File offset 0x1168.
.Lliteral_001168:
    .word 0x00001c78

@ File offset 0x116c.
.Lliteral_00116c:
    .word 0x00050075

@ File offset 0x1170.
.Lliteral_001170:
    .word 0x00001c64

@ File offset 0x1174.
.Lliteral_001174:
    .word 0x00001c6f

@ File offset 0x1178.
.Lliteral_001178:
    .word 0x00050074

@ File offset 0x117c.
.Lliteral_00117c:
    .word 0x0005006e

@ File offset 0x1180.
.Lliteral_001180:
    .word 0x00050073

@ File offset 0x1184.
.Lliteral_001184:
    .word 0x00001c68

@ File offset 0x1188.
.type sub_001188, %function
sub_001188:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    sub sp, sp, #32
    mov r4, r0
    mov r0, #0
    str r0, [sp, #12]
    strb r0, [sp, #16]
    ldr r0, [r4, #52]
    ldr r0, [r0, #8]
    ldr r0, [r0, #8]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    mov r5, r0
    mov r1, r0
    mov r0, #16
    bl import_veneer_0001a0
    cmp r0, #0
    moveq r8, #0
    beq .Lloc_0011e0
    mov r1, r5
    bl import_veneer_000210
    mov r8, r0

@ File offset 0x11e0.
.Lloc_0011e0:
    ldr r0, .Lliteral_001708
    mov r2, #0
    mov r1, r2
    ldr r0, [r0, r4]
    bl sub_006ac0
    add r1, sp, #12
    add r0, r4, #120
    bl sub_006424
    mov r7, r0
    ldr r0, [r4, #52]
    ldr r0, [r0, #8]
    ldr r0, [r0, #8]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    mov r5, r0
    bl sub_006fd4
    ldr r3, [sp, #12]
    mov r2, r7
    mov r1, r5
    bl import_veneer_000218
    movs r9, r0
    movne r6, #12
    bne .Lloc_001268
    ldr r0, [r4, #52]
    add r1, sp, #16
    ldr r2, [sp, #12]
    mov r3, r8
    ldr r0, [r0, #8]
    str r1, [sp]
    mov r1, r7
    ldr r0, [r0, #8]
    bl import_veneer_000220
    mov r6, r0

@ File offset 0x1268.
.Lloc_001268:
    add r5, r4, #7168
    cmp r6, #12
    add r5, r5, #132
    ldrcc pc, [pc, r6, lsl #2]
    b .Lloc_0014e0

@ File offset 0x127c.
.Lloc_00127c:
    .fill 0x4, 1, 0x00

@ File offset 0x1280.
.Lloc_001280:
    .fill 0x4, 1, 0x00

@ File offset 0x1284.
.Lloc_001284:
    .fill 0x4, 1, 0x00

@ File offset 0x1288.
.Lloc_001288:
    .fill 0x4, 1, 0x00

@ File offset 0x128c.
.Lloc_00128c:
    .fill 0x4, 1, 0x00

@ File offset 0x1290.
.Lloc_001290:
    .fill 0x4, 1, 0x00

@ File offset 0x1294.
.Lloc_001294:
    .fill 0x4, 1, 0x00

@ File offset 0x1298.
.Lloc_001298:
    .fill 0x4, 1, 0x00

@ File offset 0x129c.
.Lloc_00129c:
    .fill 0x4, 1, 0x00

@ File offset 0x12a0.
.Lloc_0012a0:
    .fill 0x4, 1, 0x00

@ File offset 0x12a4.
.Lloc_0012a4:
    .fill 0x4, 1, 0x00

@ File offset 0x12a8.
.Lloc_0012a8:
    .fill 0x4, 1, 0x00

@ File offset 0x12ac.
.type sub_0012ac, %function
sub_0012ac:
    ldr r0, [r4, #52]
    ldr r0, [r0, #8]
    ldr r0, [r0, #8]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    mov r9, r0
    bl sub_006fd4
    ldr r3, [sp, #12]
    mov r2, r7
    mov r1, r9
    bl import_veneer_000228
    mov r0, #9
    strb r0, [r5]
    bl sub_006fd4
    nop {0}
    nop {0}
    bl import_veneer_000230
    nop {0}
    nop {0}
    b .Lloc_0014f8

@ File offset 0x1300.
.type sub_001300, %function
sub_001300:
    ldr r0, [r4, #52]
    ldr r0, [r0, #8]
    ldr r0, [r0, #8]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    mov r9, r0
    bl sub_006fd4
    ldr r3, [sp, #12]
    mov r2, r7
    mov r1, r9
    bl import_veneer_000228
    mov r0, #11
    strb r0, [r5]
    bl sub_006fd4
    nop {0}
    nop {0}
    bl import_veneer_000230
    nop {0}
    nop {0}
    b .Lloc_0014f8

@ File offset 0x1354.
.type sub_001354, %function
sub_001354:
    ldr r0, [r4, #52]
    ldr r0, [r0, #8]
    ldr r0, [r0, #8]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    mov r9, r0
    bl sub_006fd4
    ldr r3, [sp, #12]
    mov r2, r7
    mov r1, r9
    bl import_veneer_000228
    mov r0, #10
    strb r0, [r5]
    bl sub_006fd4
    nop {0}
    nop {0}
    bl import_veneer_000230
    nop {0}
    nop {0}
    b .Lloc_0014f8

@ File offset 0x13a8.
.type sub_0013a8, %function
sub_0013a8:
    ldr r0, [r4, #52]
    ldr r0, [r0, #8]
    ldr r0, [r0, #8]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    mov r9, r0
    bl sub_006fd4
    ldr r3, [sp, #12]
    mov r2, r7
    mov r1, r9
    bl import_veneer_000228
    mov r0, #13
    strb r0, [r5]
    bl sub_006fd4
    nop {0}
    nop {0}
    bl import_veneer_000230
    nop {0}
    nop {0}
    b .Lloc_0014f8

@ File offset 0x13fc.
.type sub_0013fc, %function
sub_0013fc:
    ldr r0, [r4, #52]
    ldr r0, [r0, #8]
    ldr r0, [r0, #8]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    mov r9, r0
    bl sub_006fd4
    ldr r3, [sp, #12]
    mov r2, r7
    mov r1, r9
    bl import_veneer_000228
    mov r0, #14
    strb r0, [r5]
    bl sub_006fd4
    nop {0}
    nop {0}
    bl import_veneer_000230
    nop {0}
    nop {0}
    b .Lloc_0014f8

@ File offset 0x1450.
.type sub_001450, %function
sub_001450:
    ldr r0, [r4, #52]
    ldr r0, [r0, #8]
    ldr r0, [r0, #8]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    mov r9, r0
    bl sub_006fd4
    ldr r3, [sp, #12]
    mov r2, r7
    mov r1, r9
    bl import_veneer_000228
    mov r0, #15
    strb r0, [r5]
    bl sub_006fd4
    nop {0}
    nop {0}
    bl import_veneer_000230
    nop {0}
    nop {0}
    b .Lloc_0014f8

@ File offset 0x14a4.
.type sub_0014a4, %function
sub_0014a4:
    mov r7, #0
    mov r0, #21
    str r7, [sp, #12]
    strb r0, [r5]
    b .Lloc_0014f8

@ File offset 0x14b8.
.type sub_0014b8, %function
sub_0014b8:
    mov r7, #0
    mov r0, #20
    str r7, [sp, #12]
    strb r0, [r5]
    b .Lloc_0014f8

@ File offset 0x14cc.
.type sub_0014cc, %function
sub_0014cc:
    mov r7, #0
    mov r0, #16
    str r7, [sp, #12]
    strb r0, [r5]
    b .Lloc_0014f8

@ File offset 0x14e0.
.Lloc_0014e0:
    cmp r9, #0
    mov r7, #0
    movne r0, #22
    moveq r0, #21
    str r7, [sp, #12]
    strb r0, [r5]

@ File offset 0x14f8.
.Lloc_0014f8:
    ldr r0, .Lliteral_00170c
    mov sl, #0
    cmp r7, #0
    orr r1, r0, r0, asr #12
    strb sl, [r0, r4]
    strb sl, [r1, r4]
    ldr r0, [r4, #52]
    ldr r1, [sp, #12]
    ldr r0, [r0, #60]
    cmpne r1, #0
    strb r6, [r0, #1028]
    beq .Lloc_00154c
    cmp r1, #1024
    bhi .Lloc_00154c
    mov r2, r1
    str r1, [r0, #1024]
    mov r1, r7
    bl import_veneer_0001e0
    nop {0}
    nop {0}
    b .Lloc_001550

@ File offset 0x154c.
.Lloc_00154c:
    str sl, [r0, #1024]

@ File offset 0x1550.
.Lloc_001550:
    cmp r6, #1
    cmpne r6, #3
    beq .Lloc_0016d4
    cmp r6, #7
    cmpne r6, #4
    beq .Lloc_0016d4
    cmp r6, #5
    cmpne r6, #6
    movne r0, #0
    beq .Lloc_0016d4

@ File offset 0x1578.
.Lloc_001578:
    ldr r1, .Lliteral_001710
    mov r2, #6
    strb r0, [r1, r4]
    mov r0, r8
    str r2, [r4, #60]
    bl import_veneer_000238
    cmp r0, #0
    nop {0}
    beq .Lloc_0016dc
    strh sl, [sp, #20]
    strb sl, [sp, #22]
    strb sl, [sp, #24]
    mov r1, r8
    add r0, sp, #20
    strb sl, [sp, #23]
    strb sl, [sp, #25]
    str sl, [sp, #28]
    bl import_veneer_000240
    str sl, [sp]
    ldr r0, [r4, #52]
    mov r2, #0
    add r3, sp, #20
    mov r1, r2
    ldr r0, [r0, #68]
    bl import_veneer_000248
    add r9, r4, #7168
    add r9, r9, #116
    mov r1, #3
    ldr r0, [r9]
    bl sub_0066c0
    ldr r5, [r9]
    cmp r8, #0
    strheq sl, [r5, #176]
    strbeq sl, [r5, #178]
    beq .Lloc_00161c
    mov r0, r8
    bl import_veneer_000238
    strh r0, [r5, #176]
    mov r0, r8
    bl import_veneer_000250
    strb r0, [r5, #178]

@ File offset 0x161c.
.Lloc_00161c:
    ldr r0, .Lliteral_001714
    ldrsb r2, [sp, #16]
    mov r1, r8
    ldr r0, [r0, r4]
    bl sub_004bc0
    mov r0, #7296
    mov r1, #7
    ldr r0, [r0, r4]
    bl sub_006854
    mov r0, #1
    add r1, sp, #4
    str r0, [sp]
    stm r1, {r0, sl}
    mov r3, #0
    ldr r1, [sp, #12]
    mov r2, r7
    add r0, r4, #84
    bl sub_008e88
    add r0, r4, #84
    nop {0}
    bl sub_008ca8
    ldr r0, [r9]
    mov r3, #0
    mov r2, r3
    ldr r1, [r0, #196]
    add r0, r4, #84
    bl sub_0088d4
    mov r3, #0
    ldr r0, .Lliteral_001718
    mvn r2, #0
    mov r1, r3
    bl import_veneer_0001f0

@ File offset 0x169c.
.Lloc_00169c:
    mov r0, r6
    bl import_veneer_000258
    mov r0, r6
    nop {0}
    bl import_veneer_000260
    cmp r8, #0
    nop {0}
    beq .Lloc_0016cc
    ldr r0, [r8]
    ldr r1, [r0, #8]
    mov r0, r8
    blx r1

@ File offset 0x16cc.
.Lloc_0016cc:
    add sp, sp, #32
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x16d4.
.Lloc_0016d4:
    mov r0, #1
    b .Lloc_001578

@ File offset 0x16dc.
.Lloc_0016dc:
    mov r3, #0
    ldr r0, .Lliteral_00171c
    mvn r2, #0
    mov r1, r3
    bl import_veneer_0001f0
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #68]
    mov r0, r4
    blx r2
    b .Lloc_00169c

@ File offset 0x1708.
.Lliteral_001708:
    .word 0x00001c7c

@ File offset 0x170c.
.Lliteral_00170c:
    .word 0x00001c6c

@ File offset 0x1710.
.Lliteral_001710:
    .word 0x00001c70

@ File offset 0x1714.
.Lliteral_001714:
    .word 0x00001c78

@ File offset 0x1718.
.Lliteral_001718:
    .word 0x0005006c

@ File offset 0x171c.
.Lliteral_00171c:
    .word 0x0005006d

@ File offset 0x1720.
.type sub_001720, %function
sub_001720:
    sub r0, r0, #44
    mov r0, r0

@ File offset 0x1728.
.type sub_001728, %function
sub_001728:
    push {r4, r5, r6, lr}
    cmp r1, #11
    mov r4, r0
    ldrcc pc, [pc, r1, lsl #2]

@ File offset 0x1738.
.type sub_001738, %function
sub_001738:
    pop {r4, r5, r6, pc}

@ File offset 0x173c.
.Lloc_00173c:
    .fill 0x4, 1, 0x00

@ File offset 0x1740.
.Lloc_001740:
    .fill 0x4, 1, 0x00

@ File offset 0x1744.
.Lloc_001744:
    .fill 0x4, 1, 0x00

@ File offset 0x1748.
.Lloc_001748:
    .fill 0x4, 1, 0x00

@ File offset 0x174c.
.Lloc_00174c:
    .fill 0x4, 1, 0x00

@ File offset 0x1750.
.Lloc_001750:
    .fill 0x4, 1, 0x00

@ File offset 0x1754.
.Lloc_001754:
    .fill 0x4, 1, 0x00

@ File offset 0x1758.
.Lloc_001758:
    .fill 0x4, 1, 0x00

@ File offset 0x175c.
.Lloc_00175c:
    .fill 0x4, 1, 0x00

@ File offset 0x1760.
.Lloc_001760:
    .fill 0x4, 1, 0x00

@ File offset 0x1764.
.Lloc_001764:
    .fill 0x4, 1, 0x00

@ File offset 0x1768.
.type sub_001768, %function
sub_001768:
    ldr r0, [r4, #60]
    cmp r0, #8
    beq .Lloc_0017bc
    cmp r0, #7
    beq .Lloc_00180c
    cmp r0, #10
    beq sub_001738
    cmp r0, #11
    beq .Lloc_00182c
    cmp r0, #12
    cmpne r0, #13
    cmpne r0, #14
    beq .Lloc_0017fc
    cmp r0, #1
    bne sub_001738
    ldr r0, [r4, #56]
    mov r1, #0
    bl sub_006e70
    mov r0, #1
    strb r0, [r4, #66]
    pop {r4, r5, r6, pc}

@ File offset 0x17bc.
.Lloc_0017bc:
    ldr r0, [r4, #52]
    ldr r0, [r0, #60]
    ldrb r0, [r0, #1028]
    cmp r0, #0
    cmpne r0, #1
    beq .Lloc_001804
    cmp r0, #2
    cmpne r0, #3
    beq .Lloc_001804
    cmp r0, #7
    cmpne r0, #8
    beq .Lloc_001804
    cmp r0, #4
    cmpne r0, #5
    cmpne r0, #6
    beq .Lloc_001804

@ File offset 0x17fc.
.Lloc_0017fc:
    mov r0, #4
    b .Lloc_00189c

@ File offset 0x1804.
.Lloc_001804:
    mov r0, #9
    b .Lloc_00189c

@ File offset 0x180c.
.Lloc_00180c:
    ldr r1, .Lliteral_001938
    mov r0, #7296
    ldr r0, [r0, r4]
    ldrb r1, [r1, r4]
    bl sub_006854
    mov r0, #8
    nop {0}
    b .Lloc_00189c

@ File offset 0x182c.
.Lloc_00182c:
    ldr r0, .Lliteral_00193c
    ldrb r0, [r0, r4]
    cmp r0, #0
    beq .Lloc_001864
    mov r0, #7296
    mov r1, #25
    ldr r0, [r0, r4]
    bl sub_006854
    ldr r0, .Lliteral_00193c
    mov r2, #0
    mov r1, #13
    strb r2, [r0, r4]
    str r1, [r4, #60]
    pop {r4, r5, r6, pc}

@ File offset 0x1864.
.Lloc_001864:
    nop {0}
    bl sub_006fd4
    ldrb r0, [r0, #11]
    cmp r0, #100
    beq .Lloc_0018a4
    add r6, r4, #7296
    ldr r5, [r6]
    bl sub_006fd4
    ldrb r0, [r0, #11]
    mov r1, #24
    strb r0, [r5, #181]
    ldr r0, [r6]
    bl sub_006854
    mov r0, #12

@ File offset 0x189c.
.Lloc_00189c:
    str r0, [r4, #60]
    pop {r4, r5, r6, pc}

@ File offset 0x18a4.
.Lloc_0018a4:
    mov r0, #7296
    mov r1, #26
    ldr r0, [r0, r4]
    bl sub_006854
    mov r0, #13
    nop {0}
    b .Lloc_00189c

@ File offset 0x18c0.
.type sub_0018c0, %function
sub_0018c0:
    mov r1, #15
    mov r0, #1
    str r1, [r4, #60]
    strb r0, [r4, #64]
    ldr r0, [r4, #56]
    pop {r4, r5, r6, lr}
    mov r1, #0
    b sub_006e70

@ File offset 0x18e0.
.type sub_0018e0, %function
sub_0018e0:
    mov r3, #0
    ldr r0, .Lliteral_001940
    mvn r2, #0
    mov r1, r3
    bl import_veneer_0001f0
    mov r1, #15
    mov r0, #2
    str r1, [r4, #60]
    strb r0, [r4, #64]
    ldr r0, [r4, #56]
    pop {r4, r5, r6, lr}
    mov r1, #0
    b sub_006e70

@ File offset 0x1914.
.type sub_001914, %function
sub_001914:
    ldr r4, .Lliteral_001944
    ldr r0, [r4, r0]
    pop {r4, r5, r6, lr}
    b sub_007630

@ File offset 0x1924.
.type sub_001924, %function
sub_001924:
    add r4, r0, #7168
    add r4, r4, #110
    mov r0, #1
    strb r0, [r4]
    pop {r4, r5, r6, pc}

@ File offset 0x1938.
.Lliteral_001938:
    .word 0x00001c84

@ File offset 0x193c.
.Lliteral_00193c:
    .word 0x00001c6f

@ File offset 0x1940.
.Lliteral_001940:
    .word 0x0005007d

@ File offset 0x1944.
.Lliteral_001944:
    .word 0x00001c7c

@ File offset 0x1948.
.type sub_001948, %function
sub_001948:
    cmp r1, #0
    bxne lr
    push {r4, r5, r6, lr}
    ldr r1, [r0, #60]
    cmp r1, #6
    moveq r4, r0
    bne .Lloc_0019b8
    ldr r1, [r4, #52]
    mov r5, #7
    add r0, r4, #7296
    ldr r1, [r1, #60]
    ldrb r1, [r1, #1028]
    cmp r1, #9
    ldrcc pc, [pc, r1, lsl #2]
    b .Lloc_0019e4

@ File offset 0x1984.
.Lloc_001984:
    .fill 0x4, 1, 0x00

@ File offset 0x1988.
.Lloc_001988:
    .fill 0x4, 1, 0x00

@ File offset 0x198c.
.Lloc_00198c:
    .fill 0x4, 1, 0x00

@ File offset 0x1990.
.Lloc_001990:
    .fill 0x4, 1, 0x00

@ File offset 0x1994.
.Lloc_001994:
    .fill 0x4, 1, 0x00

@ File offset 0x1998.
.Lloc_001998:
    .fill 0x4, 1, 0x00

@ File offset 0x199c.
.Lloc_00199c:
    .fill 0x4, 1, 0x00

@ File offset 0x19a0.
.Lloc_0019a0:
    .fill 0x4, 1, 0x00

@ File offset 0x19a4.
.Lloc_0019a4:
    .fill 0x4, 1, 0x00

@ File offset 0x19a8.
.type sub_0019a8, %function
sub_0019a8:
    ldr r0, [r0]
    mov r1, #17
    bl sub_006854
    str r5, [r4, #60]

@ File offset 0x19b8.
.Lloc_0019b8:
    pop {r4, r5, r6, pc}

@ File offset 0x19bc.
.type sub_0019bc, %function
sub_0019bc:
    ldr r0, [r0]
    mov r1, #18
    bl sub_006854
    str r5, [r4, #60]
    pop {r4, r5, r6, pc}

@ File offset 0x19d0.
.type sub_0019d0, %function
sub_0019d0:
    ldr r0, [r0]
    mov r1, #19
    bl sub_006854
    str r5, [r4, #60]
    pop {r4, r5, r6, pc}

@ File offset 0x19e4.
.Lloc_0019e4:
    ldr r1, .Lliteral_001a00
    ldr r0, [r0]
    ldrb r1, [r1, r4]
    bl sub_006854
    mov r0, #8
    str r0, [r4, #60]
    pop {r4, r5, r6, pc}

@ File offset 0x1a00.
.Lliteral_001a00:
    .word 0x00001c84

@ File offset 0x1a04.
.type sub_001a04, %function
sub_001a04:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_call_and_return_value_at_001a04, 0x10
#else
    push {r4, lr}
    bl sub_006fd4
    ldrb r0, [r0, #10]
    pop {r4, pc}
#endif

@ File offset 0x1a14.
.type sub_001a14, %function
sub_001a14:
    push {r4, r5, r6, lr}
    mov r6, r0
    mov r4, r1
    mov r5, r2
    bl sub_006fd4
    ldrb r0, [r0, #11]
    cmp r0, #100
    moveq r0, #1
    movne r0, #0
    strb r0, [r4]
    bl sub_006fd4
    mov r2, #0
    mov r1, r2
    bl import_veneer_000268
    cmp r0, #2
    moveq r0, #1
    movne r0, #0
    strb r0, [r5]
    ldr r0, [r6, #68]
    pop {r4, r5, r6, pc}

@ File offset 0x1a64.
.type sub_001a64, %function
sub_001a64:
    push {r4, lr}
    mov r4, r0
    add r0, r0, #84
    bl sub_006324
    ldr r0, [r4, #80]
    bl import_veneer_000270
    add r0, r4, #120
    bl sub_0062ac
    add r4, r4, #4096
    add r4, r4, #3168
    ldr r0, [r4]
    bl import_veneer_000180
    mov r0, #0
    str r0, [r4]
    bl import_veneer_0001a8
    mov r4, r0
    bl import_veneer_000208
    cmp r4, #0
    beq .Lloc_001ac0
    ldr r0, [r4]
    ldr r1, [r0, #4]
    mov r0, r4
    blx r1

@ File offset 0x1ac0.
.Lloc_001ac0:
    mov r0, #1
    pop {r4, pc}

@ File offset 0x1ac8.
.type sub_001ac8, %function
sub_001ac8:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r4, r0
    add r5, r4, #7168
    add r5, r5, #116
    sub sp, sp, #76
    ldr r0, [r0, #56]
    add r8, r4, #7168
    add r8, r8, #120
    add r6, r4, #7168
    ldr r1, [r0, #4]
    add r6, r6, #124
    add r7, r4, #7296
    str r1, [r5]
    ldr r1, [r0, #8]
    str r1, [r8]
    ldr r1, [r0, #12]
    str r1, [r6]
    ldr r1, [r1, #192]
    str r1, [r7]
    mov r1, #2
    bl sub_00625c
    ldr r0, [r5]
    mov r9, #1
    mov r1, #0
    strb r9, [r0, #188]
    ldr r0, [r6]
    strb r9, [r0, #205]
    ldr r0, [r5]
    bl sub_0066c0
    ldr r0, [r5]
    bl sub_0061f8
    ldr r0, [r8]
    mov r1, #0
    bl sub_006444
    mov r2, #0
    ldr r0, [r6]
    mov r1, r2
    bl sub_006ac0
    ldr r0, [r7]
    bl import_veneer_0001f8
    mov r8, #0
    mov r1, #13
    add r3, sp, #12
    str r1, [sp, #8]
    mov r0, #19
    mov r2, #14
    str r8, [sp]
    str r8, [sp, #4]
    stm r3, {r0, r2}
    mov r1, #640
    str r0, [sp, #20]
    mov r0, #480
    strb r8, [sp, #24]
    strh r1, [sp, #26]
    add r6, r0, #159
    strh r0, [sp, #44]
    strh r0, [sp, #28]
    sub sl, r0, #1
    mov r0, #16
    strh r8, [sp, #30]
    strh r8, [sp, #32]
    strh sl, [sp, #36]
    strh r6, [sp, #34]
    strb r8, [sp, #38]
    strb r8, [sp, #48]
    strb r8, [sp, #49]
    strb r8, [sp, #52]
    strb r0, [sp, #56]
    strb r8, [sp, #40]
    strb r0, [sp, #50]
    strb r8, [sp, #53]
    strh r1, [sp, #42]
    strb r0, [sp, #51]
    strb r8, [sp, #54]
    mov fp, #5
    strb r9, [sp, #46]
    strb r0, [sp, #55]
    strb r8, [sp, #60]
    mov r0, #255
    strb r8, [sp, #47]
    strb r8, [sp, #57]
    strb fp, [sp, #61]
    strb r9, [sp, #68]
    strb r8, [sp, #58]
    strb r8, [sp, #62]
    strb r0, [sp, #69]
    strh r8, [sp, #64]
    mov r0, #39
    strb r8, [sp, #59]
    strb r9, [sp, #63]
    strh r8, [sp, #66]
    bl import_veneer_000278
    str r0, [sp]
    ldr r0, [r4, #52]
    mov r1, #4
    mov r3, #2
    mov ip, #6
    ldr r0, [r0, #8]
    sub r2, r6, #256
    mov r2, #8
    ldr r0, [r0, #8]
    strh sl, [sp, #36]
    strb r1, [sp, #38]
    str r0, [sp, #4]
    mov r0, #512
    strb r9, [sp, #24]
    strh r0, [sp, #26]
    mov r0, #384
    mov r1, #16
    strh r0, [sp, #28]
    strh r8, [sp, #30]
    strh r8, [sp, #32]
    strb r8, [sp, #48]
    strh r6, [sp, #34]
    strb r8, [sp, #40]
    strb r8, [sp, #49]
    strb r9, [sp, #46]
    strb r1, [sp, #50]
    strb r8, [sp, #52]
    strb r1, [sp, #56]
    strb r8, [sp, #60]
    mov sl, #512
    strb r3, [sp, #47]
    strb r1, [sp, #51]
    strb r8, [sp, #53]
    strb fp, [sp, #57]
    strb ip, [sp, #61]
    mov r0, #255
    strb r8, [sp, #54]
    strb r8, [sp, #58]
    strb r9, [sp, #62]
    strh sl, [sp, #64]
    strb r9, [sp, #68]
    strb r1, [sp, #55]
    strb r2, [sp, #59]
    strb r8, [sp, #63]
    strh sl, [sp, #66]
    strb r0, [sp, #69]
    ldr r0, [r4, #52]
    ldr r0, [r0, #8]
    ldr r1, [r0, #8]
    mov r0, #168
    bl import_veneer_0001a0
    cmp r0, #0
    blne import_veneer_000280
    bl import_veneer_0001a8
    mov r6, r0
    mov r1, sp
    bl import_veneer_000288
    mov r0, r6
    bl import_veneer_000290
    ldr r0, [r4, #52]
    mov r3, #0
    mov r2, #4194304
    mvn r1, #1
    ldr r0, [r0, #8]
    ldr r6, [r0, #8]
    str r8, [sp, #20]
    str r8, [sp, #24]
    mov r0, r6
    str r8, [sp, #8]
    str r8, [sp, #12]
    str r8, [sp, #16]
    str r8, [sp]
    str r8, [sp, #4]
    bl import_veneer_000298
    add r9, sp, #20
    str r0, [r4, #80]
    mov r1, #2
    mov r3, #1
    str r0, [sp, #8]
    stm r9, {r1, r3}
    add r3, sp, #12
    mov r2, #4096
    stm r3, {r0, r2}
    add r1, sp, #8
    add r0, r4, #84
    bl sub_008df8
    mov r0, #384
    strh sl, [sp, #4]
    strh r0, [sp, #6]
    mov r1, sp
    add r0, r4, #120
    str r6, [sp]
    bl sub_006140
    mov r2, #32
    mov r1, #393216
    mov r0, r6
    bl import_veneer_0002a0
    ldr r1, .Lliteral_001dfc
    str r0, [r1, r4]
    bl sub_006fd4
    ldrb r0, [r0, #11]
    str r0, [r4, #68]
    bl import_veneer_0001d0
    ldr r2, [r5]
    mov r1, r0
    mov r0, r2
    bl sub_006e78
    ldr r0, [r7]
    mov r1, #2
    bl sub_006854
    add sp, sp, #76
    mov r0, #1
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x1dfc.
.Lliteral_001dfc:
    .word 0x00001c60

@ File offset 0x1e00.
.Lloc_001e00:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r4, r1
    bl import_veneer_0002a8
    ldr r6, .Lloc_001ef0
    add r8, r0, #44
    mov r5, #0
    add r7, r6, #92
    add ip, r7, #20
    add r2, ip, #20
    add r3, ip, #40
    str r6, [r0]
    stm r8, {r2, r3, r4}
    add r3, r0, #36
    add r6, r0, #56
    stm r3, {r7, ip}
    mov r1, #255
    ldr r3, [r4, #64]
    mov r2, #20
    stm r6, {r3, r5}
    add r3, r0, #76
    strb r1, [r0, #64]
    strb r5, [r0, #65]
    strb r5, [r0, #66]
    str r5, [r0, #68]
    str r5, [r0, #72]
    add r0, r0, #84
    stm r3, {r2, r5}
    bl sub_008ed0
    add r0, r0, #36
    bl sub_0060f4
    ldr r3, .Lliteral_001ef4
    sub r0, r0, #120
    mov sl, #15
    add r2, r3, #4
    str r5, [r3, r0]
    add ip, r2, #4
    str sl, [r2, r0]
    str sl, [ip, r0]
    add r4, r2, #8
    mov sl, #1
    add r9, r2, #9
    strb sl, [r4, r0]
    orr r8, r2, r2, asr #9
    add r7, r2, #11
    add r1, r2, #16
    strb sl, [r9, r0]
    add r6, r2, #12
    strb r5, [r8, r0]
    strb r5, [r7, r0]
    add r2, r1, #4
    strb r5, [r6, r0]
    orr r3, r1, r1, asr #7
    str r5, [r1, r0]
    mov ip, #7296
    str r5, [r2, r0]
    add r4, r1, #16
    str r5, [r3, r0]
    str r5, [ip, r0]
    strb r5, [r4, r0]
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x1ef0.
.Lloc_001ef0:
    .fill 0x4, 1, 0x00

@ File offset 0x1ef4.
.Lliteral_001ef4:
    .word 0x00001c60

@ File offset 0x1ef8.
.type sub_001ef8, %function
sub_001ef8:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_release_result_at_001ef8, 0x10
#else
    push {r4, lr}
    bl sub_0060a8
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x1f08.
.type sub_001f08, %function
sub_001f08:
    push {r4, lr}
    ldr r0, [r0, #36]
    mov r4, #0
    ldr r1, [r0]
    ldr r1, [r1, #16]
    blx r1
    cmp r0, #0
    movne r4, #1
    mov r0, r4
    pop {r4, pc}

@ File offset 0x1f30.
.type sub_001f30, %function
sub_001f30:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_indirect_dispatch_value_at_001f30, 0x10
#else
    ldr r0, [r0, #36]
    ldr r1, [r0]
    ldr r1, [r1, #20]
    bx r1
#endif

@ File offset 0x1f40.
.type sub_001f40, %function
sub_001f40:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #36]
    ldr r1, [r0]
    ldr r1, [r1, #28]
    blx r1
    cmp r0, #0
    movne r0, #0
    bne .Lloc_001fa4
    ldr r0, [r4, #36]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_001f84
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #36]

@ File offset 0x1f84.
.Lloc_001f84:
    ldr r0, [r4, #40]
    cmp r0, #0
    beq .Lloc_001fa0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #40]

@ File offset 0x1fa0.
.Lloc_001fa0:
    mov r0, #1

@ File offset 0x1fa4.
.Lloc_001fa4:
    pop {r4, r5, r6, pc}

@ File offset 0x1fa8.
.type sub_001fa8, %function
sub_001fa8:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_indirect_dispatch_value_at_001fa8, 0x14
#else
    ldr r0, [r0, #36]
    mov r1, r2
    ldr r3, [r0]
    ldr r3, [r3, #24]
    bx r3
#endif

@ File offset 0x1fbc.
.type sub_001fbc, %function
sub_001fbc:
    push {r4, r5, r6, r7, lr}
    mov r4, r0
    sub sp, sp, #12
    mov r6, #0
    mov r0, #5
    bl import_veneer_000278
    mov r7, r0
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_001ff0
    cmp r0, #1
    bne .Lloc_00210c
    b .Lloc_0020f4

@ File offset 0x1ff0.
.Lloc_001ff0:
    mov r1, r7
    mov r0, #80
    bl import_veneer_0001a0
    cmp r0, #0
    nop {0}
    blne sub_0021b0
    str r0, [r4, #40]
    ldr r1, [r4, #32]
    mov r5, #4
    str r1, [r0, #60]
    ldrb r0, [r1, #1032]
    cmp r0, #0
    beq .Lloc_002098
    cmp r0, #1
    cmpne r0, #2
    cmpne r0, #3
    beq .Lloc_002048
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0002b0

@ File offset 0x2048.
.Lloc_002048:
    ldr r1, [r4, #40]
    mov r2, r5
    mov r0, sp
    bl sub_004518
    mov r1, r7
    mov r0, #124
    bl import_veneer_0001a0
    cmp r0, #0
    ldrne r1, [r4, #40]
    blne sub_004aac
    str r0, [r4, #36]
    ldr r1, [r0]
    ldr r2, [r1, #8]
    mov r1, sp
    blx r2
    mov r0, sp
    mov r0, r0
    mov r0, #1
    str r0, [r4, #4]
    b .Lloc_00210c

@ File offset 0x2098.
.Lloc_002098:
    nop {0}
    bl import_veneer_0002b8
    ldr r0, [r0, #36]
    mov r2, #0
    mov r1, r2
    ldr r0, [r0, #4]
    add r0, r0, #393216
    add r0, r0, #38400
    bl import_veneer_000268
    cmp r0, #2
    nop {0}
    beq .Lloc_0020ec
    bl import_veneer_0002b8
    ldr r0, [r0, #36]
    ldr r0, [r0, #4]
    add r0, r0, #393216
    add r0, r0, #38400
    ldrb r0, [r0, #11]
    cmp r0, #100
    movcc r5, #0
    bcc .Lloc_002048

@ File offset 0x20ec.
.Lloc_0020ec:
    mov r5, #2
    b .Lloc_002048

@ File offset 0x20f4.
.Lloc_0020f4:
    ldr r0, [r4, #36]
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    cmp r0, #0
    moveq r6, #1

@ File offset 0x210c.
.Lloc_00210c:
    add sp, sp, #12
    mov r0, r6
    pop {r4, r5, r6, r7, pc}

@ File offset 0x2118.
.type sub_002118, %function
sub_002118:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_write_fields_return_at_002118, 0x2c
    .set .Lloc_002140, sub_002118 + 0x28
#else
    push {r4, lr}
    mov r4, r1
    bl import_veneer_0002c0
    ldr r2, .Lloc_002140
    mov r1, #0
    str r1, [r0, #36]
    str r2, [r0]
    str r4, [r0, #32]
    str r1, [r0, #40]
    pop {r4, pc}

@ File offset 0x2140.
.Lloc_002140:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x2144.
.type sub_002144, %function
sub_002144:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_002178
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_00216c
    bl import_veneer_000180
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x216c.
.Lloc_00216c:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x2178.
.Lloc_002178:
    .fill 0x4, 1, 0x00

@ File offset 0x217c.
.type sub_00217c, %function
sub_00217c:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_0021ac
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_0021a4
    bl import_veneer_000180
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x21a4.
.Lloc_0021a4:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x21ac.
.Lloc_0021ac:
    .fill 0x4, 1, 0x00

@ File offset 0x21b0.
.type sub_0021b0, %function
sub_0021b0:
    mov r2, #25165824
    mov r1, #524288
    push {r4, lr}
    bl import_veneer_0002c8
    ldr r3, .Lloc_0021ec
    mov r1, #0
    str r1, [r0, #60]
    str r3, [r0]
    str r1, [r0, #64]
    mov r2, #1
    str r1, [r0, #68]
    strb r2, [r0, #72]
    strb r1, [r0, #73]
    str r1, [r0, #76]
    pop {r4, pc}

@ File offset 0x21ec.
.Lloc_0021ec:
    .fill 0x4, 1, 0x00

@ File offset 0x21f0.
.type sub_0021f0, %function
sub_0021f0:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_release_result_at_0021f0, 0x10
#else
    push {r4, lr}
    bl import_veneer_0002d0
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x2200.
.type sub_002200, %function
sub_002200:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_forward_at_002200, 0x4
#else
    b import_veneer_0002d0
#endif

@ File offset 0x2204.
.Lloc_002204:
    ldr r2, .Lloc_002214
    str r1, [r0, #4]
    str r2, [r0]
    bx lr

@ File offset 0x2214.
.Lloc_002214:
    .fill 0x4, 1, 0x00

@ File offset 0x2218.
.type sub_002218, %function
sub_002218:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_forward_at_002218, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x221c.
.type sub_00221c, %function
sub_00221c:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_empty_callback_at_000860, 4
#else
    bx lr
#endif

@ File offset 0x2220.
.type sub_002220, %function
sub_002220:
    add r1, r0, #36
    ldr r0, [r0, #60]
    str r1, [r0, #180]
    bx lr

@ File offset 0x2230.
.type sub_002230, %function
sub_002230:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_set_indirect_word_b4_via_3c_at_002230, 16
#else
    ldr r0, [r0, #60]
    mov r1, #0
    str r1, [r0, #180]
    bx lr
#endif

@ File offset 0x2240.
.type sub_002240, %function
sub_002240:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #48]
    cmp r0, #5
    ldrcc pc, [pc, r0, lsl #2]

@ File offset 0x2254.
.type sub_002254, %function
sub_002254:
    pop {r4, pc}

@ File offset 0x2258.
.Lloc_002258:
    .fill 0x4, 1, 0x00

@ File offset 0x225c.
.Lloc_00225c:
    .fill 0x4, 1, 0x00

@ File offset 0x2260.
.Lloc_002260:
    .fill 0x4, 1, 0x00

@ File offset 0x2264.
.Lloc_002264:
    .fill 0x4, 1, 0x00

@ File offset 0x2268.
.Lloc_002268:
    .fill 0x4, 1, 0x00

@ File offset 0x226c.
.type sub_00226c, %function
sub_00226c:
    mov r0, #3
    str r0, [r4, #48]
    pop {r4, pc}

@ File offset 0x2278.
.type sub_002278, %function
sub_002278:
    nop {0}
    bl sub_006fd4
    mov r1, #1
    strb r1, [r0, #8]
    ldr r0, [r4, #40]
    ldrsb r1, [r4, #52]
    str r1, [r0, #32]
    pop {r4, pc}

@ File offset 0x2298.
.type sub_002298, %function
sub_002298:
    push {r4, lr}
    cmp r1, #2
    mov r4, r0
    beq .Lloc_0022e0
    cmp r1, #3
    mov r2, #4
    beq .Lloc_002300
    cmp r1, #9
    ldreq r0, [r4, #48]
    cmpeq r0, #3
    bne .Lloc_0022fc

@ File offset 0x22c4.
.Lloc_0022c4:
    mov r0, #0
    str r2, [r4, #48]
    strb r0, [r4, #52]
    ldr r0, [r4, #44]
    pop {r4, lr}
    mov r1, #0
    b sub_006e70

@ File offset 0x22e0.
.Lloc_0022e0:
    ldr r0, [r4, #48]
    cmp r0, #1
    bne .Lloc_0022fc
    ldr r0, [r4, #60]
    bl sub_007630
    mov r0, #2
    str r0, [r4, #48]

@ File offset 0x22fc.
.Lloc_0022fc:
    pop {r4, pc}

@ File offset 0x2300.
.Lloc_002300:
    ldr r0, [r4, #48]
    cmp r0, #1
    beq .Lloc_0022c4
    pop {r4, pc}

@ File offset 0x2310.
.type sub_002310, %function
sub_002310:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_return_1_at_00086c, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x2318.
.type sub_002318, %function
sub_002318:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #44]
    ldr r1, [r0, #4]
    str r1, [r4, #56]
    ldr r0, [r0, #12]
    str r0, [r4, #60]
    ldr r0, [r0, #192]
    str r0, [r4, #64]
    bl sub_006fd4
    ldrb r0, [r0, #8]
    cmp r0, #0
    beq .Lloc_00236c
    mov r1, #4
    str r1, [r4, #48]
    mov r0, #0
    strb r0, [r4, #52]
    ldr r0, [r4, #44]
    mov r1, #0
    bl sub_006e70
    b .Lloc_0023b4

@ File offset 0x236c.
.Lloc_00236c:
    ldr r0, [r4, #44]
    mov r1, #1
    bl sub_00625c
    ldr r0, [r4, #44]
    mov r1, #1
    bl sub_006e70
    ldr r0, [r4, #56]
    mov r1, #0
    bl sub_0066c0
    mov r2, #0
    ldr r0, [r4, #60]
    mov r1, r2
    bl sub_006ac0
    ldr r0, [r4, #64]
    mov r1, #1
    bl sub_006854
    mov r0, #1
    str r0, [r4, #48]

@ File offset 0x23b4.
.Lloc_0023b4:
    mov r0, #1
    pop {r4, pc}

@ File offset 0x23bc.
.Lloc_0023bc:
    push {r4, lr}
    mov r4, r1
    bl import_veneer_0002a8
    ldr r2, .Lloc_002404
    mov r1, #0
    add r3, r2, #80
    str r2, [r0]
    add r2, r0, #36
    stm r2, {r3, r4}
    mov r2, #255
    ldr r3, [r4, #64]
    str r1, [r0, #48]
    str r3, [r0, #44]
    strb r2, [r0, #52]
    str r1, [r0, #56]
    str r1, [r0, #60]
    str r1, [r0, #64]
    pop {r4, pc}

@ File offset 0x2404.
.Lloc_002404:
    .fill 0x4, 1, 0x00

@ File offset 0x2408.
.type sub_002408, %function
sub_002408:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_release_result_at_002408, 0x10
#else
    push {r4, lr}
    bl import_veneer_0002d8
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x2418.
.type sub_002418, %function
sub_002418:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_forward_at_002418, 0x4
#else
    b import_veneer_0002d8
#endif

@ File offset 0x241c.
.type sub_00241c, %function
sub_00241c:
    sub r0, r0, #160
    mov r0, r0

@ File offset 0x2424.
.type sub_002424, %function
sub_002424:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #28
    mov r6, r0
    mov r8, r1
    mov r7, #1
    bl import_veneer_0002e0
    mov r4, #1
    mov r9, r0
    strb r4, [r6, #206]
    ldr r0, [r6]
    ldr r1, [r0, #32]
    mov r0, r6
    blx r1
    cmp r0, #0
    ldrbeq r0, [r6, #205]
    cmpeq r0, #0
    bne .Lloc_002568
    ldr r0, .Lloc_00258c
    add r1, r0, #352
    ldr r5, [r0, #368]
    ldm r1, {r1, r2, r3, ip}
    ldr r0, [r0, #372]
    str r5, [sp, #16]
    str r0, [sp, #20]
    stm sp, {r1, r2, r3, ip}
    mov r2, #0
    mov r1, #512
    mov r0, r8
    bl import_veneer_0002e8
    cmp r0, #0
    bne .Lloc_0024b8
    mov r2, #0
    mov r1, #16
    mov r0, r8
    bl import_veneer_0002e8
    cmp r0, #0
    beq .Lloc_0024fc

@ File offset 0x24b8.
.Lloc_0024b8:
    mov r0, r6
    bl import_veneer_0002e0
    mov r1, #1
    nop {0}
    bl import_veneer_0002f0
    cmp r0, #0
    movne r0, #0
    strbne r4, [r6, #203]
    bne .Lloc_00256c
    mov r0, r6
    bl import_veneer_0002e0
    mov r1, #2
    nop {0}
    bl import_veneer_0002f0
    cmp r0, #0
    strbne r4, [r6, #204]
    bne .Lloc_002568

@ File offset 0x24fc.
.Lloc_0024fc:
    ldr fp, .Lloc_002590
    mov r4, #0
    mov sl, sp

@ File offset 0x2508.
.Lloc_002508:
    add r5, sl, r4, lsl #3
    ldr r0, [fp]
    ldr r1, [r5, #4]
    cmp r1, r0
    beq .Lloc_002574
    ldr r1, [r5]
    mov r2, #0
    mov r0, r8
    bl import_veneer_0002f8
    cmp r0, #0
    nop {0}
    beq .Lloc_002574
    mov r0, r6
    bl import_veneer_0002e0
    ldr r1, [r5, #4]
    nop {0}
    bl import_veneer_0002f0
    cmp r0, #0
    nop {0}
    beq .Lloc_002574
    add r0, sl, r4, lsl #3
    ldr r1, [r0, #4]
    mov r0, r9
    bl import_veneer_000300

@ File offset 0x2568.
.Lloc_002568:
    mov r0, #0

@ File offset 0x256c.
.Lloc_00256c:
    add sp, sp, #28
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x2574.
.Lloc_002574:
    add r4, r4, #1
    cmp r4, #3
    bcc .Lloc_002508
    add sp, sp, #28
    mov r0, r7
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x258c.
.Lloc_00258c:
    .fill 0x4, 1, 0x00

@ Import _ZN3app4tool13ButtonManager14BUTTON_ID_NULLE (VA 0x005982bc)
@ File offset 0x2590.
.Lloc_002590:
    .fill 0x4, 1, 0x00

@ File offset 0x2594.
.type sub_002594, %function
sub_002594:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    bl import_veneer_000308
    mov r5, r0
    mov r0, r4
    bl import_veneer_0002e0
    bl import_veneer_000310
    ldr r7, .Lliteral_002800
    cmp r0, #1
    mov r6, #1
    mov r8, #0
    beq .Lloc_0025d0
    ldrb r0, [r4, #203]
    cmp r0, #0
    beq .Lloc_002658

@ File offset 0x25d0.
.Lloc_0025d0:
    ldr r0, [r4, #180]
    mov r1, #10
    cmp r0, #0
    beq .Lloc_0025ec
    ldr r2, [r0]
    ldr r2, [r2, #8]
    blx r2

@ File offset 0x25ec.
.Lloc_0025ec:
    ldrb r0, [r4, #201]
    cmp r0, #0
    bne .Lloc_0026bc
    mov r3, #1
    mov r2, #9
    mov r1, #0
    mov r0, r5
    str r6, [sp]
    bl import_veneer_000318
    mov r3, #0
    mov r2, #10
    mov r1, r3
    mov r0, r5
    bl import_veneer_000320
    mvn r1, #0
    mov r0, r7
    bl import_veneer_000328
    cmp r0, #0
    nop {0}
    bne .Lloc_002650
    mov r3, #0
    mvn r2, #0
    mov r1, r3
    mov r0, r7
    bl import_veneer_0001f0

@ File offset 0x2650.
.Lloc_002650:
    strb r6, [r4, #201]
    b .Lloc_0026bc

@ File offset 0x2658.
.Lloc_002658:
    ldrb r0, [r4, #201]
    cmp r0, #0
    beq .Lloc_0026bc
    mov r3, #0
    mov r2, #9
    mov r1, r3
    mov r0, r5
    bl import_veneer_000320
    mov r3, #1
    mov r2, #10
    mov r1, #0
    mov r0, r5
    str r6, [sp]
    bl import_veneer_000318
    mvn r1, #0
    mov r0, r7
    bl import_veneer_000328
    cmp r0, #0
    nop {0}
    beq .Lloc_0026b8
    mvn r2, #0
    mov r1, #0
    mov r0, r7
    bl import_veneer_000330

@ File offset 0x26b8.
.Lloc_0026b8:
    strb r8, [r4, #201]

@ File offset 0x26bc.
.Lloc_0026bc:
    mov r0, r4
    bl import_veneer_0002e0
    nop {0}
    nop {0}
    bl import_veneer_000310
    ldr r7, .Lliteral_002804
    cmp r0, #2
    beq .Lloc_0026e8
    ldrb r0, [r4, #204]
    cmp r0, #0
    beq .Lloc_002770

@ File offset 0x26e8.
.Lloc_0026e8:
    ldr r0, [r4, #180]
    mov r1, #11
    cmp r0, #0
    beq .Lloc_002704
    ldr r2, [r0]
    ldr r2, [r2, #8]
    blx r2

@ File offset 0x2704.
.Lloc_002704:
    ldrb r0, [r4, #202]
    cmp r0, #0
    bne .Lloc_00276c
    mov r3, #1
    mov r2, #15
    mov r1, #0
    mov r0, r5
    str r6, [sp]
    bl import_veneer_000318
    mov r3, #0
    mov r2, #16
    mov r1, r3
    mov r0, r5
    bl import_veneer_000320
    mov r3, #1
    mov r2, #23
    mov r1, #0
    mov r0, r5
    str r6, [sp]
    bl import_veneer_000318
    mov r3, #0
    mvn r2, #0
    mov r1, r3
    mov r0, r7
    bl import_veneer_0001f0
    strb r6, [r4, #202]

@ File offset 0x276c.
.Lloc_00276c:
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x2770.
.Lloc_002770:
    ldrb r0, [r4, #202]
    cmp r0, #0
    beq .Lloc_00276c
    mov r3, #0
    mov r2, #15
    mov r1, r3
    mov r0, r5
    bl import_veneer_000320
    mov r3, #1
    mov r2, #16
    mov r1, #0
    mov r0, r5
    str r6, [sp]
    bl import_veneer_000318
    mov r3, #0
    mov r2, #23
    mov r1, r3
    mov r0, r5
    bl import_veneer_000320
    mov r3, #1
    mov r2, #25
    mov r1, #0
    mov r0, r5
    str r6, [sp]
    bl import_veneer_000318
    mvn r2, #0
    mov r1, #0
    mov r0, r7
    bl import_veneer_000330
    mov r3, #0
    ldr r0, .Lliteral_002808
    mvn r2, #0
    mov r1, r3
    bl import_veneer_0001f0
    strb r8, [r4, #202]
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x2800.
.Lliteral_002800:
    .word 0x0005006b

@ File offset 0x2804.
.Lliteral_002804:
    .word 0x00050076

@ File offset 0x2808.
.Lliteral_002808:
    .word 0x00050079

@ File offset 0x280c.
.type sub_00280c, %function
sub_00280c:
    sub r0, r0, #160
    mov r0, r0

@ File offset 0x2814.
.type sub_002814, %function
sub_002814:
    ldrb ip, [r0, #205]
    mov r3, #1
    strb r3, [r0, #206]
    cmp ip, #0
    mov r2, r3
    movne r0, #0
    bxne lr
    cmp r1, #6
    push {r4, lr}
    ldrcc pc, [pc, r1, lsl #2]
    b .Lloc_0028c8

@ File offset 0x2840.
.Lloc_002840:
    .fill 0x4, 1, 0x00

@ File offset 0x2844.
.Lloc_002844:
    .fill 0x4, 1, 0x00

@ File offset 0x2848.
.Lloc_002848:
    .fill 0x4, 1, 0x00

@ File offset 0x284c.
.Lloc_00284c:
    .fill 0x4, 1, 0x00

@ File offset 0x2850.
.Lloc_002850:
    .fill 0x4, 1, 0x00

@ File offset 0x2854.
.Lloc_002854:
    .fill 0x4, 1, 0x00

@ File offset 0x2858.
.type sub_002858, %function
sub_002858:
    ldr r0, [r0, #180]
    mov r1, #4
    cmp r0, #0
    beq .Lloc_0028c4

@ File offset 0x2868.
.Lloc_002868:
    ldr r2, [r0]
    ldr r2, [r2, #8]
    blx r2
    b .Lloc_0028c4

@ File offset 0x2878.
.type sub_002878, %function
sub_002878:
    ldr r0, [r0, #180]
    mov r1, #7
    cmp r0, #0
    beq .Lloc_0028c4
    b .Lloc_002868

@ File offset 0x288c.
.type sub_00288c, %function
sub_00288c:
    ldr r0, [r0, #180]
    mov r1, #5
    cmp r0, #0
    beq .Lloc_0028c4
    b .Lloc_002868

@ File offset 0x28a0.
.type sub_0028a0, %function
sub_0028a0:
    ldr r0, [r0, #180]
    mov r1, #6
    cmp r0, #0
    beq .Lloc_0028c4
    b .Lloc_002868

@ File offset 0x28b4.
.type sub_0028b4, %function
sub_0028b4:
    ldr r0, [r0, #180]
    mov r1, #8
    cmp r0, #0
    bne .Lloc_002868

@ File offset 0x28c4.
.Lloc_0028c4:
    mov r2, #0

@ File offset 0x28c8.
.Lloc_0028c8:
    mov r0, r2
    pop {r4, pc}

@ File offset 0x28d0.
.type sub_0028d0, %function
sub_0028d0:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_forward_loaded_at_0028d0, 0x8
#else
    ldr r0, [r0, #196]
    b import_veneer_000338
#endif

@ File offset 0x28d8.
.type sub_0028d8, %function
sub_0028d8:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_set_byte_0_and_byte_1, 16
#else
    mov r1, #1
    strb r1, [r0]
    strb r1, [r0, #1]
    bx lr
#endif

@ File offset 0x28e8.
.type sub_0028e8, %function
sub_0028e8:
    cmp r1, #5
    ldrcc pc, [pc, r1, lsl #2]

@ File offset 0x28f0.
.type sub_0028f0, %function
sub_0028f0:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_empty_callback_at_000860, 4
#else
    bx lr
#endif

@ File offset 0x28f4.
.Lloc_0028f4:
    .fill 0x4, 1, 0x00

@ File offset 0x28f8.
.Lloc_0028f8:
    .fill 0x4, 1, 0x00

@ File offset 0x28fc.
.Lloc_0028fc:
    .fill 0x4, 1, 0x00

@ File offset 0x2900.
.Lloc_002900:
    .fill 0x4, 1, 0x00

@ File offset 0x2904.
.Lloc_002904:
    .fill 0x4, 1, 0x00

@ File offset 0x2908.
.type sub_002908, %function
sub_002908:
    ldr r0, [r0, #180]
    mov r1, #0
    cmp r0, #0
    bne .Lloc_002954
    bx lr

@ File offset 0x291c.
.type sub_00291c, %function
sub_00291c:
    ldr r0, [r0, #180]
    mov r1, #1
    cmp r0, #0
    bne .Lloc_002954
    bx lr

@ File offset 0x2930.
.type sub_002930, %function
sub_002930:
    ldr r0, [r0, #180]
    mov r1, #2
    cmp r0, #0
    bne .Lloc_002954
    bx lr

@ File offset 0x2944.
.type sub_002944, %function
sub_002944:
    ldr r0, [r0, #180]
    mov r1, #3
    cmp r0, #0
    beq sub_0028f0

@ File offset 0x2954.
.Lloc_002954:
    ldr r2, [r0]
    ldr r2, [r2, #8]
    bx r2

@ File offset 0x2960.
.type sub_002960, %function
sub_002960:
    ldrb r3, [r0, #205]
    mov r2, #1
    strb r2, [r0, #206]
    cmp r3, #0
    mov r1, r2
    movne r0, #0
    moveq r0, r1
    bx lr

@ File offset 0x2980.
.type sub_002980, %function
sub_002980:
    cmp r1, #0
    bxne lr
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #196]
    ldr r1, [r0]
    ldr r2, [r1, #60]
    mov r1, #0
    blx r2
    ldr r0, [r4, #196]
    mov r1, #0
    bl import_veneer_000340
    ldr r0, [r4, #180]
    mov r1, #9
    cmp r0, #0
    beq .Lloc_0029d0
    ldr r2, [r0]
    ldr r2, [r2, #8]
    pop {r4, lr}
    bx r2

@ File offset 0x29d0.
.Lloc_0029d0:
    pop {r4, pc}

@ File offset 0x29d4.
.type sub_0029d4, %function
sub_0029d4:
    ldr r1, .Lloc_002a04
    mov r2, #0
    mvn r3, #0
    stm r0, {r1, r2}
    add r1, r0, #20
    str r3, [r0, #8]
    str r3, [r0, #12]
    mov ip, #1
    str r3, [r0, #16]
    stm r1, {r2, ip}
    str r2, [r0, #28]
    bx lr

@ File offset 0x2a04.
.Lloc_002a04:
    .fill 0x4, 1, 0x00

@ File offset 0x2a08.
.type sub_002a08, %function
sub_002a08:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_forward_at_002a08, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x2a0c.
.type sub_002a0c, %function
sub_002a0c:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_empty_callback_at_000860, 4
#else
    bx lr
#endif

@ File offset 0x2a10.
.type sub_002a10, %function
sub_002a10:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_empty_callback_at_000860, 4
#else
    bx lr
#endif

@ File offset 0x2a14.
.type sub_002a14, %function
sub_002a14:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    bl import_veneer_000308
    ldr r1, [r4, #176]
    mov r3, #0
    mov r2, #128
    strd r2, [sp]
    ldr r1, [r1, #44]
    mov r2, r5
    bl import_veneer_000348
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x2a4c.
.type sub_002a4c, %function
sub_002a4c:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_float_fields_at_002a4c_uint32, 0x28
    .set .Lliteral_002a70, sub_002a4c + 0x24
#else
    ldr r2, [r0, #208]
    vldr s0, .Lliteral_002a70
    ldr r2, [r2, #84]
    str r2, [r1]
    ldr r0, [r0, #208]
    ldr r0, [r0, #100]
    str r0, [r1, #4]
    vstr s0, [r1, #8]
    bx lr

@ File offset 0x2a70.
.Lliteral_002a70:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x2a74.
.type sub_002a74, %function
sub_002a74:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    sub sp, sp, #24
    mov r6, r0
    bl import_veneer_000308
    mov r9, #0
    mov r8, r0
    strb r9, [r6, #203]
    mov r0, r6
    strb r9, [r6, #204]
    bl import_veneer_000350
    mov r0, r6
    bl sub_002594
    ldrb r0, [r6, #205]
    mov sl, #1
    cmp r0, #0
    ldrbne r0, [r6, #206]
    strbne r0, [r6, #205]
    ldrb r0, [r6, #188]
    cmp r0, #2
    bne .Lloc_002e50
    ldr r0, [r6, #184]
    cmp r0, #0
    beq .Lloc_002e50
    strb r9, [sp, #20]
    strb r9, [sp, #16]
    ldr r1, [r0]
    add r2, sp, #16
    ldr r3, [r1]
    add r1, sp, #20
    blx r3
    mov r7, r0
    mov r0, #3
    stm sp, {r0, r9}
    add r0, sp, #8
    mov r3, r7
    stm r0, {r9, sl}
    mov r2, #69
    ldr r1, [r6, #216]
    mov r0, r8
    bl import_veneer_000358
    mov r5, #0

@ File offset 0x2b18.
.Lloc_002b18:
    ldr r1, [r6, #224]
    and r0, r7, #255
    add r4, r1, r5, lsl #5
    ldr r2, [r4, #28]
    cmp r2, r0
    beq .Lloc_002c84
    ldr r1, [r4, #20]
    cmp r1, r0
    movhi r0, r1
    bhi .Lloc_002b4c
    ldr r3, [r4, #24]
    cmp r0, r3
    movhi r0, r3

@ File offset 0x2b4c.
.Lloc_002b4c:
    ldr r3, [r4, #24]
    cmp r2, r3
    bcs .Lloc_002b64
    cmp r3, r0
    moveq r3, #1
    beq .Lloc_002b68

@ File offset 0x2b64.
.Lloc_002b64:
    mov r3, #0

@ File offset 0x2b68.
.Lloc_002b68:
    cmp r1, r2
    bcs .Lloc_002b7c
    cmp r1, r0
    moveq r1, #1
    beq .Lloc_002b80

@ File offset 0x2b7c.
.Lloc_002b7c:
    mov r1, #0

@ File offset 0x2b80.
.Lloc_002b80:
    cmp r3, #0
    str r0, [r4, #28]
    beq .Lloc_002be4
    ldr r0, [r4, #8]
    cmn r0, #1
    beq .Lloc_002c84
    ldr r0, [r4, #16]
    cmn r0, #1
    beq .Lloc_002bbc
    ldr r0, [r4, #4]
    bl import_veneer_000308
    mov r3, #0
    ldr r2, [r4, #16]
    mov r1, r3
    bl import_veneer_000320

@ File offset 0x2bbc.
.Lloc_002bbc:
    ldr r0, [r4, #4]
    bl import_veneer_000308
    str sl, [sp]
    ldr r2, [r4, #8]
    mov r3, #1
    mov r1, #0
    bl import_veneer_000318
    nop {0}
    nop {0}
    b .Lloc_002c84

@ File offset 0x2be4.
.Lloc_002be4:
    ldr r2, [r4, #24]
    cmp r0, r2
    beq .Lloc_002c84
    cmp r1, #0
    beq .Lloc_002c50
    ldr r0, [r4, #12]
    cmn r0, #1
    beq .Lloc_002c84
    ldr r0, [r4, #16]
    cmn r0, #1
    beq .Lloc_002c28
    ldr r0, [r4, #4]
    bl import_veneer_000308
    mov r3, #0
    ldr r2, [r4, #16]
    mov r1, r3
    bl import_veneer_000320

@ File offset 0x2c28.
.Lloc_002c28:
    ldr r0, [r4, #4]
    bl import_veneer_000308
    str sl, [sp]
    ldr r2, [r4, #12]
    mov r3, #1
    mov r1, #0
    bl import_veneer_000318
    nop {0}
    nop {0}
    b .Lloc_002c84

@ File offset 0x2c50.
.Lloc_002c50:
    ldr r1, [r4, #20]
    cmp r0, r1
    beq .Lloc_002c84
    ldr r0, [r4, #16]
    cmn r0, #1
    beq .Lloc_002c84
    ldr r0, [r4, #4]
    bl import_veneer_000308
    str sl, [sp]
    ldr r2, [r4, #16]
    mov r3, #1
    mov r1, #0
    bl import_veneer_000318

@ File offset 0x2c84.
.Lloc_002c84:
    add r5, r5, #1
    cmp r5, #10
    bcc .Lloc_002b18
    ldrb r0, [sp, #16]
    cmp r0, #0
    beq .Lloc_002cf0
    mov r2, #21
    mov r1, #0
    mov r0, r8
    bl import_veneer_000360
    cmp r0, #0
    nop {0}
    beq .Lloc_002d90
    mov r3, #1
    mov r2, #21
    mov r1, #0
    mov r0, r8
    str sl, [sp]
    bl import_veneer_000318
    mov r3, #0
    mov r2, #26
    mov r1, r3
    mov r0, r8
    bl import_veneer_000320
    nop {0}
    nop {0}
    b .Lloc_002d90

@ File offset 0x2cf0.
.Lloc_002cf0:
    ldrb r0, [sp, #20]
    cmp r0, #0
    beq .Lloc_002d50
    mov r2, #26
    mov r1, #0
    mov r0, r8
    bl import_veneer_000360
    cmp r0, #0
    nop {0}
    beq .Lloc_002d90
    mov r3, #0
    mov r2, #21
    mov r1, r3
    mov r0, r8
    bl import_veneer_000320
    mov r3, #1
    mov r2, #26
    mov r1, #0
    mov r0, r8
    str sl, [sp]
    bl import_veneer_000318
    nop {0}
    nop {0}
    b .Lloc_002d90

@ File offset 0x2d50.
.Lloc_002d50:
    mov r3, #0
    mov r2, #21
    mov r1, r3
    mov r0, r8
    bl import_veneer_000320
    mov r3, #0
    mov r2, #26
    mov r1, r3
    mov r0, r8
    bl import_veneer_000320
    mov r3, #1
    mov r2, #22
    mov r1, #0
    mov r0, r8
    str sl, [sp]
    bl import_veneer_000318

@ File offset 0x2d90.
.Lloc_002d90:
    ldrb r0, [sp, #16]
    cmp r0, #0
    ldr r0, [r6, #212]
    ldrb r1, [r0, #68]
    and r1, r1, #254
    beq .Lloc_002e2c
    orr r1, r1, #1
    strb r1, [r0, #68]
    mov r2, #6
    mov r1, #0
    mov r0, r8
    bl import_veneer_000360
    ldr r4, .Lliteral_002e94
    cmp r0, #0
    beq .Lloc_002df0
    mov r3, #1
    mov r2, #6
    mov r1, #0
    mov r0, r8
    str sl, [sp]
    bl import_veneer_000318
    nop {0}
    nop {0}
    b .Lloc_002e0c

@ File offset 0x2df0.
.Lloc_002df0:
    mov r2, #6
    mov r1, #0
    mov r0, r8
    bl import_veneer_000368
    vmov r0, s0
    cmp r0, #872415232
    bge .Lloc_002e88

@ File offset 0x2e0c.
.Lloc_002e0c:
    mov r3, #0
    mvn r2, #0
    mov r1, r3
    mov r0, r4
    bl import_veneer_0001f0
    nop {0}
    nop {0}
    b .Lloc_002e88

@ File offset 0x2e2c.
.Lloc_002e2c:
    strb r1, [r0, #68]
    mov r3, #0
    mov r2, #6
    mov r1, r3
    mov r0, r8
    bl import_veneer_000320
    nop {0}
    nop {0}
    b .Lloc_002e88

@ File offset 0x2e50.
.Lloc_002e50:
    ldr r1, [r6, #212]
    mov r3, #0
    mov r2, #6
    ldrb r0, [r1, #68]
    and r0, r0, #254
    strb r0, [r1, #68]
    mov r1, r3
    mov r0, r8
    bl import_veneer_000320
    mov r3, #0
    mov r2, #21
    mov r1, r3
    mov r0, r8
    bl import_veneer_000320

@ File offset 0x2e88.
.Lloc_002e88:
    strb r9, [r6, #206]
    add sp, sp, #24
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x2e94.
.Lliteral_002e94:
    .word 0x00050077

@ File offset 0x2e98.
.type sub_002e98, %function
sub_002e98:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r5, r1
    sub sp, sp, #284
    ldr r1, [r1, #8]
    bl import_veneer_000370
    mov r4, r0
    ldr r0, .Lloc_00349c
    mov r1, #0
    add r6, r4, #172
    str r0, [r4]
    add r0, r0, #124
    str r0, [r4, #160]
    add r0, r0, #36
    str r0, [r4, #164]
    add r0, r0, #20
    str r0, [r4, #168]
    str r1, [r4, #180]
    add r0, r0, #20
    str r1, [r4, #184]
    stm r6, {r0, r5}
    mov r2, #77
    strb r1, [r4, #188]
    str r1, [r4, #192]
    str r1, [r4, #196]
    strb r1, [r4, #200]
    strb r1, [r4, #201]
    strb r1, [r4, #202]
    strb r1, [r4, #203]
    strb r1, [r4, #204]
    strb r1, [r4, #205]
    strb r1, [r4, #206]
    str r1, [r4, #208]
    str r1, [r4, #212]
    str r1, [r4, #220]
    mov r1, r5
    ldr r0, [r5, #8]!
    mov r7, #1
    ldr ip, [r5, #40]
    mov r3, #100
    ldr r5, [r0, #8]
    str r2, [sp, #12]
    stm sp, {r3, r7, ip}
    mov r3, #108
    mov r2, #2
    mov r0, r4
    bl import_veneer_000378
    mov r0, r4
    bl import_veneer_000308
    mov r1, #0
    str r0, [sp, #4]
    bl import_veneer_000380
    mov r6, r0
    ldr r0, [sp, #4]
    mov r1, #0
    bl import_veneer_000388
    mov r2, r0
    mov r1, r6
    add r0, sp, #16
    bl import_veneer_000390
    ldr r1, .Lloc_0034a0
    mov r2, #216
    add r0, sp, #64
    bl import_veneer_000398
    add r0, sp, #16
    bl import_veneer_0003a0
    mov r1, #172
    bl import_veneer_0003a8
    bl import_veneer_0003b0
    str r0, [sp, #68]
    mov r1, #9
    add r0, sp, #16
    bl import_veneer_0003b8
    str r0, [sp, #72]
    add r0, sp, #16
    bl import_veneer_0003a0
    mov r1, #170
    bl import_veneer_0003a8
    bl import_veneer_0003b0
    str r0, [sp, #104]
    mov r1, #87
    add r0, sp, #16
    bl import_veneer_0003b8
    str r0, [sp, #108]
    add r0, sp, #16
    bl import_veneer_0003a0
    mov r1, #171
    bl import_veneer_0003a8
    bl import_veneer_0003b0
    str r0, [sp, #140]
    mov r1, #97
    add r0, sp, #16
    bl import_veneer_0003b8
    str r0, [sp, #144]
    add r0, sp, #16
    bl import_veneer_0003a0
    mov r1, #174
    bl import_veneer_0003a8
    bl import_veneer_0003b0
    str r0, [sp, #176]
    mov r1, #31
    add r0, sp, #16
    bl import_veneer_0003b8
    str r0, [sp, #180]
    add r0, sp, #16
    bl import_veneer_0003a0
    mov r1, #189
    bl import_veneer_0003a8
    bl import_veneer_0003b0
    str r0, [sp, #212]
    mov r1, #31
    add r0, sp, #16
    bl import_veneer_0003b8
    str r0, [sp, #216]
    add r0, sp, #16
    bl import_veneer_0003a0
    mov r1, #177
    bl import_veneer_0003a8
    bl import_veneer_0003b0
    str r0, [sp, #248]
    mov r1, #21
    add r0, sp, #16
    bl import_veneer_0003b8
    str r0, [sp, #252]
    ldr r0, [r4, #176]
    mov r1, #6
    str r1, [sp]
    add r3, sp, #64
    ldr r1, [r0, #8]
    mov r2, r6
    mov r0, r4
    bl import_veneer_0003c0
    ldr r0, [r4, #176]
    ldr r0, [r0, #8]
    ldr r1, [r0, #8]
    mov r0, #12
    bl import_veneer_0003c8
    cmp r0, #0
    beq .Lloc_0030d0
    ldr r1, .Lloc_0034a4
    mov r3, #6
    mov r2, #2
    bl import_veneer_0003d0

@ File offset 0x30d0.
.Lloc_0030d0:
    str r0, [r4, #220]
    add r0, sp, #16
    bl import_veneer_0003a0
    mov r1, #177
    nop {0}
    bl import_veneer_0003d8
    str r0, [r4, #208]
    add r0, sp, #16
    bl import_veneer_0003a0
    mov r1, #186
    nop {0}
    bl import_veneer_0003d8
    str r0, [r4, #212]
    add r0, sp, #16
    bl import_veneer_0003a0
    mov r1, #171
    nop {0}
    bl import_veneer_0003a8
    mov r1, #104
    nop {0}
    bl import_veneer_0003e0
    str r0, [r4, #216]
    ldr r0, [r4, #212]
    ldrb r1, [r0, #68]
    and r1, r1, #254
    strb r1, [r0, #68]
    mov r0, r4
    bl import_veneer_0002e0
    ldr r2, .Lliteral_0034a8
    mov r6, r0
    mov r1, #0
    bl import_veneer_0003e8
    ldr r8, .Lliteral_0034ac
    mov r1, #3
    mov r0, r6
    mov r2, r8
    bl import_veneer_0003e8
    mov r2, r8
    mov r1, #4
    mov r0, r6
    bl import_veneer_0003e8
    mov r2, r8
    mov r1, #5
    mov r0, r6
    bl import_veneer_0003e8
    add r0, sp, #16
    nop {0}
    bl import_veneer_0003a0
    mov r1, #174
    nop {0}
    bl import_veneer_0003a8
    mov r1, #29
    nop {0}
    bl import_veneer_0003e0
    mov r1, r0
    ldr r0, [sp, #4]
    mov r2, #3
    bl import_veneer_0003f0
    add r0, sp, #16
    nop {0}
    bl import_veneer_0003a0
    mov r1, #189
    nop {0}
    bl import_veneer_0003a8
    mov r1, #29
    nop {0}
    bl import_veneer_0003e0
    mov r1, r0
    ldr r0, [sp, #4]
    mov r2, #2
    bl import_veneer_0003f0
    mov r1, r5
    mov r0, #188
    bl import_veneer_0001a0
    cmp r0, #0
    moveq ip, #0
    beq .Lloc_003214
    ldr r1, [r4, #176]
    mov r2, #0
    bl sub_00094c
    mov ip, r0

@ File offset 0x3214.
.Lloc_003214:
    str ip, [r4, #192]
    ldr r0, [r4, #176]
    mov r2, #4
    mov r1, #3
    ldr r3, [r0, #48]
    mov r0, ip
    bl import_veneer_0003f8
    ldr r0, [r4, #192]
    add r1, r4, #164
    str r1, [r0, #144]
    ldr r1, [r4, #192]
    mov r0, r4
    bl import_veneer_000400
    mov r1, r5
    mov r0, #188
    bl import_veneer_0001a0
    cmp r0, #0
    ldrne r1, [r4, #176]
    blne sub_007780
    add r1, r4, #168
    str r0, [r4, #196]
    str r1, [r0, #168]
    ldr r1, [r4, #196]
    mov r0, r4
    bl import_veneer_000400
    ldr r0, [r4, #196]
    ldr r1, [r0]
    ldr r2, [r1, #60]
    mov r1, #0
    blx r2
    ldr r0, [r4, #176]
    ldr r0, [r0, #8]
    ldr r1, [r0, #8]
    mov r0, #328
    bl import_veneer_0003c8
    cmp r0, #0
    nop {0}
    beq .Lloc_0032d0
    add r0, r0, #8
    mov r2, #10
    sub r5, r0, #8
    mov r1, #32
    mov r3, r2
    stm r5, {r1, r2}
    mov r2, r1
    ldr r1, .Lloc_0034b0
    bl import_veneer_0003d0

@ File offset 0x32d0.
.Lloc_0032d0:
    ldr r8, .Lloc_0034b4
    mov r5, #0
    str r0, [r4, #224]

@ File offset 0x32dc.
.Lloc_0032dc:
    add r2, r5, r5, lsl #1
    ldr r1, [r4, #224]
    add r0, r8, r2, lsl #2
    add r6, r5, #1
    ldr r9, [r0, #4]!
    ldr ip, [r8, r2, lsl #2]
    ldr r3, [r0, #4]
    add r0, r6, r6, lsl #2
    add r6, r1, r5, lsl #5
    add r2, r5, r5, lsl #2
    add sl, r6, #20
    lsl r1, r2, #1
    str r3, [r6, #16]
    lsl r2, r0, #1
    str r9, [r6, #12]
    stm sl, {r1, r2}
    add sl, r6, #4
    mov r0, #0
    stm sl, {r4, ip}
    ldr sl, [r6, #28]
    cmp sl, #0
    beq .Lloc_003454
    cmp r1, #0
    movhi r0, r1
    cmp sl, r2
    bcs .Lloc_003350
    cmp r2, r0
    moveq fp, #1
    beq .Lloc_003354

@ File offset 0x3350.
.Lloc_003350:
    mov fp, #0

@ File offset 0x3354.
.Lloc_003354:
    cmp r1, sl
    bcs .Lloc_003368
    cmp r1, r0
    moveq sl, #1
    beq .Lloc_00336c

@ File offset 0x3368.
.Lloc_003368:
    mov sl, #0

@ File offset 0x336c.
.Lloc_00336c:
    cmp fp, #0
    str r0, [r6, #28]
    beq .Lloc_0033c8
    cmn ip, #1
    beq .Lloc_003454
    cmn r3, #1
    beq .Lloc_0033a0
    mov r0, r4
    bl import_veneer_000308
    mov r3, #0
    ldr r2, [r6, #16]
    mov r1, r3
    bl import_veneer_000320

@ File offset 0x33a0.
.Lloc_0033a0:
    ldr r0, [r6, #4]
    bl import_veneer_000308
    str r7, [sp]
    ldr r2, [r6, #8]
    mov r3, #1
    mov r1, #0
    bl import_veneer_000318
    nop {0}
    nop {0}
    b .Lloc_003454

@ File offset 0x33c8.
.Lloc_0033c8:
    cmp r0, r2
    beq .Lloc_003454
    cmp sl, #0
    beq .Lloc_003428
    cmn r9, #1
    beq .Lloc_003454
    cmn r3, #1
    beq .Lloc_003400
    mov r0, r4
    bl import_veneer_000308
    mov r3, #0
    ldr r2, [r6, #16]
    mov r1, r3
    bl import_veneer_000320

@ File offset 0x3400.
.Lloc_003400:
    ldr r0, [r6, #4]
    bl import_veneer_000308
    str r7, [sp]
    ldr r2, [r6, #12]
    mov r3, #1
    mov r1, #0
    bl import_veneer_000318
    nop {0}
    nop {0}
    b .Lloc_003454

@ File offset 0x3428.
.Lloc_003428:
    cmp r0, r1
    beq .Lloc_003454
    cmn r3, #1
    beq .Lloc_003454
    mov r0, r4
    bl import_veneer_000308
    str r7, [sp]
    ldr r2, [r6, #16]
    mov r3, #1
    mov r1, #0
    bl import_veneer_000318

@ File offset 0x3454.
.Lloc_003454:
    add r5, r5, #1
    cmp r5, #10
    bcc .Lloc_0032dc
    ldr r0, [sp, #4]
    mov r3, #1
    mov r2, #93
    mov r1, #0
    str r7, [sp]
    bl import_veneer_000318
    add r1, r4, #160
    mov r0, r4
    bl import_veneer_000408
    add r0, sp, #16
    nop {0}
    bl import_veneer_000410
    add sp, sp, #284
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x349c.
.Lloc_00349c:
    .fill 0x4, 1, 0x00

@ File offset 0x34a0.
.Lloc_0034a0:
    .fill 0x4, 1, 0x00

@ File offset 0x34a4.
.Lloc_0034a4:
    .fill 0x4, 1, 0x00

@ File offset 0x34a8.
.Lliteral_0034a8:
    .word 0x00050007

@ File offset 0x34ac.
.Lliteral_0034ac:
    .word 0x00050006

@ File offset 0x34b0.
.Lloc_0034b0:
    .fill 0x4, 1, 0x00

@ File offset 0x34b4.
.Lloc_0034b4:
    .fill 0x4, 1, 0x00

@ File offset 0x34b8.
.type sub_0034b8, %function
sub_0034b8:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_release_result_at_0034b8, 0x10
#else
    push {r4, lr}
    bl sub_005f54
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x34c8.
.type sub_0034c8, %function
sub_0034c8:
    ldr r3, .Lloc_0034f8
    mov r1, #0
    str r1, [r0, #4]
    str r3, [r0]
    str r1, [r0, #8]
    str r1, [r0, #12]
    add ip, r0, #24
    str r1, [r0, #16]
    mov r2, #100
    str r1, [r0, #20]
    stm ip, {r1, r2}
    bx lr

@ File offset 0x34f8.
.Lloc_0034f8:
    .fill 0x4, 1, 0x00

@ File offset 0x34fc.
.type sub_0034fc, %function
sub_0034fc:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_forward_at_0034fc, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x3500.
.type sub_003500, %function
sub_003500:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_empty_callback_at_000860, 4
#else
    bx lr
#endif

@ File offset 0x3504.
.type sub_003504, %function
sub_003504:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    bl import_veneer_000308
    ldr r1, [r4, #160]
    mov r3, #0
    mov r2, #128
    strd r2, [sp]
    ldr r1, [r1, #44]
    mov r2, r5
    bl import_veneer_000348
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x353c.
.type sub_00353c, %function
sub_00353c:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r6, r0
    vpush {d8}
    sub sp, sp, #52
    bl import_veneer_000308
    mov sl, r0
    mov r0, r6
    bl import_veneer_000350
    ldr r0, [r6, #172]
    mov fp, #1
    mov r9, #0
    cmp r0, #0
    beq .Lloc_003750
    ldr r1, [r0]
    ldr r1, [r1]
    blx r1
    mov r1, r0
    ldr r0, [r6, #184]
    ldrb r2, [r6, #188]
    mov r7, #1
    cmp r2, #0
    str r1, [r0, #8]
    strne r1, [r0, #4]
    strb r9, [r6, #188]
    ldr r0, [r6, #184]
    add r1, r0, #4
    ldm r1, {r1, r2}
    cmp r2, r1
    ble .Lloc_0035cc
    ldr r3, [r0]
    add r1, r1, r3
    cmp r2, r1
    str r1, [r0, #4]
    bgt .Lloc_0035e8

@ File offset 0x35c4.
.Lloc_0035c4:
    mov r1, r2
    b .Lloc_0035e8

@ File offset 0x35cc.
.Lloc_0035cc:
    nop {0}
    bge .Lloc_0035ec
    ldr r3, [r0]
    sub r1, r1, r3
    cmp r2, r1
    str r1, [r0, #4]
    bge .Lloc_0035c4

@ File offset 0x35e8.
.Lloc_0035e8:
    str r1, [r0, #4]

@ File offset 0x35ec.
.Lloc_0035ec:
    mov r5, #0

@ File offset 0x35f0.
.Lloc_0035f0:
    ldr r1, [r6, #180]
    ldr r0, [r6, #184]
    add r4, r1, r5, lsl #5
    ldr r0, [r0, #4]
    ldr r1, [r4, #24]
    and r0, r0, #255
    cmp r1, r0
    bhi .Lloc_00361c
    ldr r1, [r4, #28]
    cmp r1, r0
    bcs .Lloc_003620

@ File offset 0x361c.
.Lloc_00361c:
    mov r0, r1

@ File offset 0x3620.
.Lloc_003620:
    ldr r1, [r4, #20]
    cmp r1, r0
    beq .Lloc_0036b0
    ldr r2, [r4, #28]
    cmp r2, r1
    bls .Lloc_003644
    cmp r2, r0
    moveq r8, #1
    beq .Lloc_003648

@ File offset 0x3644.
.Lloc_003644:
    mov r8, #0

@ File offset 0x3648.
.Lloc_003648:
    mov r3, r0
    str r0, [r4, #20]
    ldrd r0, [r4, #24]
    mov r2, #100
    sub r3, r3, r0
    sub r1, r1, r0
    mul r0, r3, r2
    bl import_veneer_000418
    vmov s0, r0
    ldr r0, [r4, #8]
    vcvt.f32.u32 s16, s0
    bl import_veneer_000308
    vmov.f32 s0, s16
    ldr r2, [r4, #12]
    mov r1, #0
    bl import_veneer_000420
    cmp r8, #0
    nop {0}
    beq .Lloc_0036b0
    ldr r0, [r4, #8]
    bl import_veneer_000308
    str fp, [sp]
    ldr r2, [r4, #16]
    mov r3, #1
    mov r1, #0
    bl import_veneer_000318

@ File offset 0x36b0.
.Lloc_0036b0:
    ldr r0, [r6, #180]
    add r0, r0, r5, lsl #5
    add r5, r5, #1
    ldr r1, [r0, #20]
    ldr r0, [r0, #28]
    cmp r1, r0
    moveq r0, #1
    movne r0, #0
    tst r0, r7
    movne r7, #1
    moveq r7, #0
    cmp r5, #10
    bcc .Lloc_0035f0
    cmp r7, #0
    mov r2, #40
    mov r1, #0
    mov r0, sl
    beq .Lloc_003728
    bl import_veneer_000428
    cmp r0, #0
    nop {0}
    bne .Lloc_003750
    mov r2, #40
    vldr s0, .Lliteral_003834
    mov r1, #0
    mov r0, sl
    bl import_veneer_000420
    nop {0}
    nop {0}
    b .Lloc_003750

@ File offset 0x3728.
.Lloc_003728:
    nop {0}
    bl import_veneer_000428
    cmp r0, #0
    nop {0}
    beq .Lloc_003750
    mov r3, #1
    mov r2, #40
    mov r1, #0
    mov r0, sl
    bl import_veneer_000430

@ File offset 0x3750.
.Lloc_003750:
    ldrb r0, [r6, #189]
    cmp r0, #0
    beq .Lloc_003798
    mov r2, #3
    mov r1, #0
    mov r0, sl
    bl import_veneer_000360
    cmp r0, #0
    nop {0}
    beq .Lloc_003798
    ldr r0, [r6, #164]
    mov r1, #0
    cmp r0, #0
    beq .Lloc_003794
    ldr r2, [r0]
    ldr r2, [r2, #8]
    blx r2

@ File offset 0x3794.
.Lloc_003794:
    strb r9, [r6, #189]

@ File offset 0x3798.
.Lloc_003798:
    ldr r0, .Lloc_003838
    add sl, sp, #8
    add r1, r0, #80
    ldm r1, {r1, r2, r3, r4, r5, r7, r8, ip}
    stm sl, {r1, r2, r3, r4, r5, r7, r8, ip}
    mov r4, #0
    add r5, sp, #8
    ldrd r0, [r0, #112]
    strd r0, [sp, #40]

@ File offset 0x37bc.
.Lloc_0037bc:
    add r1, r5, r4, lsl #3
    ldrb r0, [r1]
    add r0, r6, r0, lsl #2
    ldr r0, [r0, #208]
    ldrb r0, [r0, #68]
    tst r0, #1
    beq .Lloc_0037ec
    ldr r0, [r1, #4]
    mov r3, #0
    mvn r2, #0
    mov r1, r3
    bl import_veneer_0001f0

@ File offset 0x37ec.
.Lloc_0037ec:
    add r4, r4, #1
    cmp r4, #5
    bcc .Lloc_0037bc
    ldrh r1, [r6, #176]
    cmp r1, #0
    beq .Lloc_003828
    ldr r0, [r6, #248]
    ldrb r0, [r0, #68]
    tst r0, #1
    beq .Lloc_003828
    mov r3, #0
    str r9, [sp]
    ldrb r2, [r6, #178]
    mov r0, r3
    bl import_veneer_000438

@ File offset 0x3828.
.Lloc_003828:
    add sp, sp, #52
    vpop {d8}
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x3834.
.Lliteral_003834:
    .fill 0x4, 1, 0x00

@ File offset 0x3838.
.Lloc_003838:
    .fill 0x4, 1, 0x00

@ File offset 0x383c.
.type sub_00383c, %function
sub_00383c:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r4, r1
    vpush {d8}
    sub sp, sp, #48
    ldr r1, [r1, #8]
    bl import_veneer_000370
    ldr r6, .Lloc_003c38
    add r3, r0, #160
    mov r8, #0
    str r6, [r0]
    stm r3, {r4, r8}
    mov r1, #4
    strb r1, [r0, #168]
    str r8, [r0, #172]
    strh r8, [r0, #176]
    strb r8, [r0, #178]
    str r8, [r0, #184]
    mov r5, r0
    strb r8, [r0, #188]
    mov r9, #1
    strb r8, [r0, #189]
    strb r9, [r5, #190]
    str r8, [r5, #192]
    str r8, [r5, #196]
    ldr r0, [r4, #48]
    mov r2, #42
    add r6, sp, #8
    stm sp, {r2, r8}
    mov ip, #77
    stm r6, {r0, ip}
    mov r1, r4
    mov r3, #118
    mov r2, #2
    mov r0, r5
    bl import_veneer_000378
    mov r0, r5
    bl import_veneer_000308
    bl import_veneer_000440
    mov r4, r0
    mov r0, r5
    bl import_veneer_000308
    mov r1, #0
    bl import_veneer_000380
    mov r1, r0
    mov r2, r4
    mov r0, sp
    bl import_veneer_000390
    mov r1, #229
    mov r0, sp
    bl import_veneer_000448
    str r0, [r5, #192]
    mov r1, #235
    mov r0, sp
    bl import_veneer_000448
    str r0, [r5, #196]
    mov r1, #332
    mov r0, sp
    bl import_veneer_0003e0
    str r0, [r5, #200]
    ldr r1, .Lliteral_003c3c
    mov r0, sp
    bl import_veneer_0003e0
    str r0, [r5, #204]
    mov r0, r5
    bl import_veneer_000308
    ldr r1, [r5, #200]
    mov r2, #72
    bl import_veneer_0003f0
    mov r1, #232
    mov r0, sp
    bl import_veneer_0003d8
    str r0, [r5, #208]
    strb r8, [r0, #69]
    mov r1, #215
    mov r0, sp
    bl import_veneer_0003d8
    str r0, [r5, #212]
    ldrb r1, [r0, #68]
    and r1, r1, #254
    strb r1, [r0, #68]
    mov r1, #228
    mov r0, sp
    bl import_veneer_0003d8
    str r0, [r5, #216]
    add r1, r9, #372
    mov r0, sp
    bl import_veneer_0003d8
    str r0, [r5, #220]
    add r1, r9, #336
    mov r0, sp
    bl import_veneer_0003d8
    str r0, [r5, #224]
    ldr r1, .Lliteral_003c40
    mov r0, sp
    bl import_veneer_0003d8
    str r0, [r5, #228]
    mov r1, #340
    mov r0, sp
    bl import_veneer_0003d8
    str r0, [r5, #232]
    ldr r1, .Lliteral_003c44
    mov r0, sp
    bl import_veneer_0003d8
    str r0, [r5, #236]
    mov r1, #376
    mov r0, sp
    bl import_veneer_0003d8
    str r0, [r5, #240]
    ldr r1, .Lliteral_003c48
    mov r0, sp
    bl import_veneer_0003d8
    str r0, [r5, #244]
    add r1, r9, #340
    mov r0, sp
    bl import_veneer_0003d8
    str r0, [r5, #248]
    mov r0, sp
    bl import_veneer_000410
    ldr r0, [r5, #160]
    ldr r0, [r0, #8]
    ldr r1, [r0, #8]
    mov r0, #12
    bl import_veneer_0001a0
    cmp r0, #0
    beq .Lloc_003a40
    mov r1, #1
    str r8, [r0, #4]
    str r1, [r0]
    str r8, [r0, #8]

@ File offset 0x3a40.
.Lloc_003a40:
    str r0, [r5, #184]
    ldr r0, [r5, #160]
    ldr r0, [r0, #8]
    ldr r1, [r0, #8]
    mov r0, #328
    bl import_veneer_0003c8
    cmp r0, #0
    nop {0}
    beq .Lloc_003a88
    add r0, r0, #8
    mov r2, #10
    sub r4, r0, #8
    mov r1, #32
    mov r3, r2
    stm r4, {r1, r2}
    mov r2, r1
    ldr r1, .Lloc_003c4c
    bl import_veneer_0003d0

@ File offset 0x3a88.
.Lloc_003a88:
    ldr sl, .Lloc_003c50
    vldr s16, .Lliteral_003c54
    mov r6, #0
    str r0, [r5, #180]

@ File offset 0x3a98.
.Lloc_003a98:
    ldr r2, [r5, #180]
    add r0, sl, r6, lsl #3
    vldr s0, [r5, #160]
    add r4, r2, r6, lsl #5
    vldmia r0, {s1-s2}
    add r1, r6, #1
    str r5, [r4, #8]
    vstr s0, [r4, #4]
    add r2, r4, #12
    add r1, r1, r1, lsl #2
    add r0, r6, r6, lsl #2
    vstmia r2, {s1-s2}
    lsl r1, r1, #1
    lsl r0, r0, #1
    strd r0, [r4, #24]
    mov r0, r5
    bl import_veneer_000308
    vmov.f32 s0, s16
    mov r3, #0
    str r9, [sp]
    ldr r2, [r4, #12]
    mov r1, r3
    bl import_veneer_000450
    ldr r1, [r4, #24]
    ldr r3, [r4, #20]
    mov r0, #0
    cmp r1, #0
    movhi r0, r1
    cmp r3, r0
    beq .Lloc_003b8c
    ldr r2, [r4, #28]
    cmp r2, r3
    bls .Lloc_003b28
    cmp r2, r0
    moveq r7, #1
    beq .Lloc_003b2c

@ File offset 0x3b28.
.Lloc_003b28:
    mov r7, #0

@ File offset 0x3b2c.
.Lloc_003b2c:
    str r0, [r4, #20]
    sub r0, r0, r1
    mov r3, #100
    sub r1, r2, r1
    mul r0, r0, r3
    bl import_veneer_000418
    vmov s0, r0
    ldr r0, [r4, #8]
    vcvt.f32.u32 s17, s0
    bl import_veneer_000308
    vmov.f32 s0, s17
    ldr r2, [r4, #12]
    mov r1, #0
    bl import_veneer_000420
    cmp r7, #0
    nop {0}
    beq .Lloc_003b8c
    ldr r0, [r4, #8]
    bl import_veneer_000308
    str r9, [sp]
    ldr r2, [r4, #16]
    mov r3, #1
    mov r1, #0
    bl import_veneer_000318

@ File offset 0x3b8c.
.Lloc_003b8c:
    add r6, r6, #1
    cmp r6, #10
    bcc .Lloc_003a98
    mov r0, r5
    bl import_veneer_000308
    mov r3, #1
    mov r2, #41
    mov r1, #0
    str r9, [sp]
    bl import_veneer_000318
    mov r0, r5
    nop {0}
    bl import_veneer_000308
    mov r3, #1
    mov r2, #38
    mov r1, #0
    str r9, [sp]
    bl import_veneer_000318
    mov r0, r5
    nop {0}
    bl import_veneer_000308
    mov r3, #1
    mov r2, #40
    mov r1, #0
    str r9, [sp]
    bl import_veneer_000318
    mov r0, r5
    nop {0}
    bl import_veneer_000308
    mov r3, r8
    mov r1, #5
    stm sp, {r1, r3, r9}
    mov r2, #71
    str r9, [sp, #12]
    ldr r1, [r5, #204]
    bl import_veneer_000358
    mov r1, #0
    mov r0, r5
    bl sub_0066c0
    add sp, sp, #48
    mov r0, r5
    vpop {d8}
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x3c38.
.Lloc_003c38:
    .fill 0x4, 1, 0x00

@ File offset 0x3c3c.
.Lliteral_003c3c:
    .word 0x0000014e

@ File offset 0x3c40.
.Lliteral_003c40:
    .word 0x00000152

@ File offset 0x3c44.
.Lliteral_003c44:
    .word 0x00000177

@ File offset 0x3c48.
.Lliteral_003c48:
    .word 0x00000153

@ File offset 0x3c4c.
.Lloc_003c4c:
    .fill 0x4, 1, 0x00

@ File offset 0x3c50.
.Lloc_003c50:
    .fill 0x4, 1, 0x00

@ File offset 0x3c54.
.Lliteral_003c54:
    .fill 0x4, 1, 0x00

@ File offset 0x3c58.
.type sub_003c58, %function
sub_003c58:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #184]
    ldr r1, .Lloc_003cac
    mov r5, #0
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_003c80
    bl import_veneer_000188
    str r5, [r4, #184]

@ File offset 0x3c80.
.Lloc_003c80:
    ldr r0, [r4, #180]
    cmp r0, #0
    beq .Lloc_003c98
    ldr r1, .Lloc_003cb0
    bl import_veneer_000458
    str r5, [r4, #180]

@ File offset 0x3c98.
.Lloc_003c98:
    mov r0, r4
    bl import_veneer_000460
    pop {r4, r5, r6, lr}
    nop {0}
    b import_veneer_000188

@ File offset 0x3cac.
.Lloc_003cac:
    .fill 0x4, 1, 0x00

@ File offset 0x3cb0.
.Lloc_003cb0:
    .fill 0x4, 1, 0x00

@ File offset 0x3cb4.
.type sub_003cb4, %function
sub_003cb4:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #184]
    ldr r1, .Lloc_003d00
    mov r5, #0
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_003cdc
    bl import_veneer_000188
    str r5, [r4, #184]

@ File offset 0x3cdc.
.Lloc_003cdc:
    ldr r0, [r4, #180]
    cmp r0, #0
    beq .Lloc_003cf4
    ldr r1, .Lloc_003d04
    bl import_veneer_000458
    str r5, [r4, #180]

@ File offset 0x3cf4.
.Lloc_003cf4:
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_000460

@ File offset 0x3d00.
.Lloc_003d00:
    .fill 0x4, 1, 0x00

@ File offset 0x3d04.
.Lloc_003d04:
    .fill 0x4, 1, 0x00

@ File offset 0x3d08.
.type sub_003d08, %function
sub_003d08:
    push {r4, r5, lr}
    sub sp, sp, #28
    mov r5, #0
    mov r4, r0
    add r1, sp, #10
    strh r5, [sp, #8]
    add r0, sp, #11
    strb r5, [sp, #10]
    strb r5, [sp, #12]
    str r1, [sp]
    strb r5, [sp, #11]
    strb r5, [sp, #13]
    str r5, [sp, #16]
    str r0, [sp, #4]
    ldr r0, [r4, #52]
    add r3, sp, #8
    add r2, sp, #24
    add r1, sp, #20
    bl sub_004538
    cmp r0, #0
    beq .Lloc_003e00
    str r5, [sp]
    ldr r0, [r4, #52]
    add r3, sp, #8
    mov r2, #1
    mov r1, #0
    ldr r0, [r0, #68]
    bl import_veneer_000248
    mov r0, #178
    str r0, [sp]
    ldr r0, [r4, #52]
    mov r3, #280
    mov r2, #18
    mov r1, #120
    ldr r0, [r0, #68]
    bl import_veneer_000468
    ldr r1, [r4, #52]
    mov r0, #1
    strb r0, [r1, #73]
    ldr r0, [r4, #104]
    mov r1, #31
    bl sub_006854
    ldr r0, [r4, #92]
    bl sub_005f28
    ldrh r3, [sp, #8]
    ldr r0, [r4, #96]
    ldrh r2, [sp, #24]
    ldrb r1, [sp, #20]
    bl sub_005e88
    ldr r0, [r4, #100]
    mov r2, #5
    mov r1, #2
    bl sub_006ac0
    mov r0, #6
    str r0, [r4, #60]
    bl sub_006fd4
    bl import_veneer_000470
    mov r3, #0
    ldr r0, .Lliteral_003e30
    mvn r2, #0
    mov r1, r3
    b .Lloc_003e24

@ File offset 0x3e00.
.Lloc_003e00:
    ldr r0, [r4, #104]
    mov r1, #32
    bl sub_006854
    mov r0, #7
    mov r3, #0
    str r0, [r4, #60]
    ldr r0, .Lliteral_003e34
    mvn r2, #0
    mov r1, r3

@ File offset 0x3e24.
.Lloc_003e24:
    bl import_veneer_0001f0
    add sp, sp, #28
    pop {r4, r5, pc}

@ File offset 0x3e30.
.Lliteral_003e30:
    .word 0x00050078

@ File offset 0x3e34.
.Lliteral_003e34:
    .word 0x0005006d

@ File offset 0x3e38.
.type sub_003e38, %function
sub_003e38:
    ldr r1, [r0, #96]
    add ip, r0, #36
    add r3, r0, #40
    add r2, r0, #44
    str ip, [r1, #164]
    ldr r1, [r0, #100]
    str r3, [r1, #180]
    ldr r1, [r0, #100]
    str r2, [r1, #184]
    ldr r1, [r0, #52]
    add r2, r0, #48
    ldr r3, [r1, #68]
    mov r1, #1
    mov r0, r3
    b import_veneer_000478

@ File offset 0x3e74.
.type sub_003e74, %function
sub_003e74:
    ldr r2, [r0, #96]
    mov r1, #0
    str r1, [r2, #164]
    ldr r2, [r0, #100]
    str r1, [r2, #180]
    ldr r2, [r0, #100]
    str r1, [r2, #184]
    ldr r0, [r0, #52]
    ldr r0, [r0, #68]
    b import_veneer_000480

@ File offset 0x3e9c.
.type sub_003e9c, %function
sub_003e9c:
    push {r4, r5, r6, lr}
    mov r4, r0
    add r1, r0, #80
    add r0, r0, #76
    bl sub_005d84
    bl sub_006fd4
    ldrb r0, [r0, #11]
    mov r5, #1
    mov r6, #0
    str r0, [r4, #72]
    ldr r0, [r4, #60]
    cmp r0, #9
    ldrcc pc, [pc, r0, lsl #2]
    b sub_004064

@ File offset 0x3ed4.
.Lloc_003ed4:
    .fill 0x4, 1, 0x00

@ File offset 0x3ed8.
.Lloc_003ed8:
    .fill 0x4, 1, 0x00

@ File offset 0x3edc.
.Lloc_003edc:
    .fill 0x4, 1, 0x00

@ File offset 0x3ee0.
.Lloc_003ee0:
    .fill 0x4, 1, 0x00

@ File offset 0x3ee4.
.Lloc_003ee4:
    .fill 0x4, 1, 0x00

@ File offset 0x3ee8.
.Lloc_003ee8:
    .fill 0x4, 1, 0x00

@ File offset 0x3eec.
.Lloc_003eec:
    .fill 0x4, 1, 0x00

@ File offset 0x3ef0.
.Lloc_003ef0:
    .fill 0x4, 1, 0x00

@ File offset 0x3ef4.
.Lloc_003ef4:
    .fill 0x4, 1, 0x00

@ File offset 0x3ef8.
.type sub_003ef8, %function
sub_003ef8:
    nop {0}
    bl sub_006fd4
    ldrb r0, [r0, #11]
    cmp r0, #100
    ldr r0, [r4, #100]
    beq .Lloc_003f58
    mov r1, #28
    strb r6, [r0, #200]
    ldr r0, [r4, #104]
    bl sub_006854
    mov r0, #2
    str r0, [r4, #60]

@ File offset 0x3f28.
.Lloc_003f28:
    ldr r0, [r4, #100]
    mov r2, #0
    mov r1, #2
    bl sub_006ac0

@ File offset 0x3f38.
.type sub_003f38, %function
sub_003f38:
    ldr r0, [r4, #56]
    mov r1, #1
    bl sub_006e70
    ldrb r0, [r4, #84]
    cmp r0, #0
    movne r0, #4
    strne r0, [r4, #60]
    b sub_004064

@ File offset 0x3f58.
.Lloc_003f58:
    strb r5, [r0, #200]
    ldr r0, [r4, #104]
    mov r1, #27
    bl sub_006854
    str r5, [r4, #60]
    nop {0}
    b .Lloc_003f28

@ File offset 0x3f74.
.type sub_003f74, %function
sub_003f74:
    mov r0, #60
    str r0, [r4, #68]
    bl sub_004778
    ldr r2, [r4, #104]
    mov r1, r0
    mov r0, r2
    bl sub_000934
    ldr r0, [r4, #104]
    mov r1, #29
    bl sub_006854
    mov r0, #5
    str r0, [r4, #60]

@ File offset 0x3fa4.
.type sub_003fa4, %function
sub_003fa4:
    ldrb r0, [r4, #84]
    cmp r0, #0
    beq .Lloc_003fdc
    ldr r0, [r4, #68]
    cmp r0, #0
    beq .Lloc_003fc8
    subs r0, r0, #1
    str r0, [r4, #68]
    bne sub_004064

@ File offset 0x3fc8.
.Lloc_003fc8:
    mov r0, r4
    bl sub_003d08
    nop {0}
    nop {0}
    b sub_004064

@ File offset 0x3fdc.
.Lloc_003fdc:
    ldr r0, [r4, #104]
    mov r1, #27
    bl sub_006854
    str r5, [r4, #60]
    nop {0}
    b sub_004064

@ File offset 0x3ff4.
.type sub_003ff4, %function
sub_003ff4:
    nop {0}
    bl sub_006fd4
    mov r2, #0
    mov r1, r2
    bl import_veneer_000268
    cmp r0, #2
    nop {0}
    beq sub_004064
    ldr r0, [r4, #92]
    mov r1, #0
    bl sub_0066c0
    ldr r0, [r4, #96]
    mov r1, #0
    bl sub_006444
    ldr r0, [r4, #100]
    mov r2, #0
    mov r1, #2
    bl sub_006ac0
    ldr r0, [r4, #52]
    mov r1, #1
    ldr r0, [r0, #68]
    bl import_veneer_0001e8
    nop {0}
    nop {0}
    b sub_004064

@ File offset 0x4058.
.type sub_004058, %function
sub_004058:
    ldr r0, [r4, #52]
    ldrsb r1, [r4, #64]
    str r1, [r0, #32]

@ File offset 0x4064.
.type sub_004064, %function
sub_004064:
    strb r6, [r4, #84]
    pop {r4, r5, r6, pc}

@ File offset 0x406c.
.type sub_00406c, %function
sub_00406c:
    sub r0, r0, #40
    mov r0, r0

@ File offset 0x4074.
.type sub_004074, %function
sub_004074:
    push {r4, r5, r6, lr}
    cmp r1, #12
    mov r4, r0
    ldrcc pc, [pc, r1, lsl #2]

@ File offset 0x4084.
.type sub_004084, %function
sub_004084:
    pop {r4, r5, r6, pc}

@ File offset 0x4088.
.Lloc_004088:
    .fill 0x4, 1, 0x00

@ File offset 0x408c.
.Lloc_00408c:
    .fill 0x4, 1, 0x00

@ File offset 0x4090.
.Lloc_004090:
    .fill 0x4, 1, 0x00

@ File offset 0x4094.
.Lloc_004094:
    .fill 0x4, 1, 0x00

@ File offset 0x4098.
.Lloc_004098:
    .fill 0x4, 1, 0x00

@ File offset 0x409c.
.Lloc_00409c:
    .fill 0x4, 1, 0x00

@ File offset 0x40a0.
.Lloc_0040a0:
    .fill 0x4, 1, 0x00

@ File offset 0x40a4.
.Lloc_0040a4:
    .fill 0x4, 1, 0x00

@ File offset 0x40a8.
.Lloc_0040a8:
    .fill 0x4, 1, 0x00

@ File offset 0x40ac.
.Lloc_0040ac:
    .fill 0x4, 1, 0x00

@ File offset 0x40b0.
.Lloc_0040b0:
    .fill 0x4, 1, 0x00

@ File offset 0x40b4.
.Lloc_0040b4:
    .fill 0x4, 1, 0x00

@ File offset 0x40b8.
.type sub_0040b8, %function
sub_0040b8:
    ldr r0, [r4, #60]
    cmp r0, #6
    beq .Lloc_004108
    cmp r0, #7
    beq .Lloc_004128
    cmp r0, #2
    bne sub_004084

@ File offset 0x40d4.
.type sub_0040d4, %function
sub_0040d4:
    mov r3, #0
    ldr r0, .Lliteral_0041c4
    mvn r2, #0
    mov r1, r3
    bl import_veneer_0001f0
    mov r1, #8
    mov r0, #4
    str r1, [r4, #60]
    strb r0, [r4, #64]
    ldr r0, [r4, #56]
    pop {r4, r5, r6, lr}
    mov r1, #0
    b sub_006e70

@ File offset 0x4108.
.Lloc_004108:
    mov r1, #8
    mov r0, #5
    str r1, [r4, #60]
    strb r0, [r4, #64]
    ldr r0, [r4, #56]
    pop {r4, r5, r6, lr}
    mov r1, #0
    b sub_006e70

@ File offset 0x4128.
.Lloc_004128:
    ldr r0, [r4, #104]
    mov r1, #27
    bl sub_006854
    ldr r0, [r4, #100]
    mov r5, #1
    mov r1, #0
    strb r5, [r0, #205]
    ldr r0, [r4, #56]
    bl sub_006e70
    str r5, [r4, #60]
    pop {r4, r5, r6, pc}

@ File offset 0x4154.
.type sub_004154, %function
sub_004154:
    ldr r0, [r4, #60]
    cmp r0, #3
    moveq r0, #4
    beq .Lloc_004184
    pop {r4, r5, r6, pc}

@ File offset 0x4168.
.type sub_004168, %function
sub_004168:
    ldr r0, [r4, #60]
    cmp r0, #3
    bne sub_004084
    ldr r0, [r4, #104]
    mov r1, #27
    bl sub_006854
    mov r0, #1

@ File offset 0x4184.
.Lloc_004184:
    str r0, [r4, #60]
    pop {r4, r5, r6, pc}

@ File offset 0x418c.
.type sub_00418c, %function
sub_00418c:
    mov r1, #8
    mov r0, #3
    str r1, [r4, #60]
    strb r0, [r4, #64]
    ldr r0, [r4, #56]
    pop {r4, r5, r6, lr}
    mov r1, #0
    b sub_006e70

@ File offset 0x41ac.
.type sub_0041ac, %function
sub_0041ac:
    ldr r0, [r0, #100]
    pop {r4, r5, r6, lr}
    b sub_007630

@ File offset 0x41b8.
.type sub_0041b8, %function
sub_0041b8:
    mov r0, #1
    strb r0, [r4, #84]
    pop {r4, r5, r6, pc}

@ File offset 0x41c4.
.Lliteral_0041c4:
    .word 0x0005007d

@ File offset 0x41c8.
.type sub_0041c8, %function
sub_0041c8:
    cmp r2, #0
    bxne lr
    push {lr}
    sub sp, sp, #20
    add r1, sp, #8
    vldr s0, .Lliteral_00420c
    vldr s1, .Lliteral_004210
    vstr s0, [sp]
    vstr s0, [sp, #4]
    mov r2, sp
    vstmia r1, {s0-s1}
    mov r1, #1
    ldr r0, [r0, #52]
    ldr r0, [r0, #68]
    bl import_veneer_000488
    add sp, sp, #20
    pop {pc}

@ File offset 0x420c.
.Lliteral_00420c:
    .fill 0x4, 1, 0x00

@ File offset 0x4210.
.Lliteral_004210:
    .word 0x3f800000

@ File offset 0x4214.
.type sub_004214, %function
sub_004214:
    push {r4, r5, r6, lr}
    mov r6, r0
    mov r4, r1
    mov r5, r2
    bl sub_006fd4
    ldrb r0, [r0, #11]
    cmp r0, #100
    moveq r0, #1
    movne r0, #0
    strb r0, [r4]
    bl sub_006fd4
    mov r2, #0
    mov r1, r2
    bl import_veneer_000268
    cmp r0, #2
    moveq r0, #1
    movne r0, #0
    strb r0, [r5]
    ldr r0, [r6, #72]
    pop {r4, r5, r6, pc}

@ File offset 0x4264.
.type sub_004264, %function
sub_004264:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_get_word_4c, 8
#else
    ldr r0, [r0, #76]
    bx lr
#endif

@ File offset 0x426c.
.type sub_00426c, %function
sub_00426c:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_get_word_50, 8
#else
    ldr r0, [r0, #80]
    bx lr
#endif

@ File offset 0x4274.
.type sub_004274, %function
sub_004274:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_return_1_at_00086c, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x427c.
.type sub_00427c, %function
sub_00427c:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #56]
    ldr r1, [r0, #4]
    str r1, [r4, #92]
    ldr r1, [r0, #8]
    str r1, [r4, #96]
    ldr r0, [r0, #12]
    str r0, [r4, #100]
    ldr r0, [r0, #192]
    str r0, [r4, #104]
    mov r0, r1
    bl sub_00643c
    ldr r0, [r4, #56]
    mov r1, #3
    bl sub_00625c
    ldr r0, [r4, #56]
    mov r1, #1
    bl sub_006e70
    ldr r0, [r4, #92]
    mov r1, #0
    bl sub_0066c0
    ldr r0, [r4, #96]
    mov r1, #0
    bl sub_006444
    mov r2, #0
    ldr r0, [r4, #100]
    mov r1, r2
    bl sub_006ac0
    mov r1, #0
    mov r0, r1
    bl sub_005d84
    cmp r0, #0
    beq .Lloc_004320
    mov r1, #8
    str r1, [r4, #60]
    mov r0, #5
    strb r0, [r4, #64]
    ldr r0, [r4, #56]
    mov r1, #0
    bl sub_006e70

@ File offset 0x4320.
.Lloc_004320:
    mov r0, #1
    pop {r4, pc}

@ File offset 0x4328.
.Lloc_004328:
    push {r4, r5, r6, lr}
    mov r4, r1
    bl import_veneer_0002a8
    ldr ip, .Lloc_0043a4
    add r6, r0, #44
    add r3, ip, #120
    str r3, [r0, #40]
    add r5, ip, #96
    str r5, [r0, #36]
    add r1, ip, #140
    add r2, ip, #160
    str ip, [r0]
    stm r6, {r1, r2, r4}
    mov r1, #0
    ldr ip, [r4, #64]
    str r1, [r0, #60]
    mov r2, #255
    str ip, [r0, #56]
    strb r2, [r0, #64]
    mov r3, #60
    str r1, [r0, #72]
    str r3, [r0, #68]
    str r1, [r0, #76]
    str r1, [r0, #80]
    strb r1, [r0, #84]
    str r1, [r0, #88]
    str r1, [r0, #92]
    str r1, [r0, #96]
    str r1, [r0, #100]
    str r1, [r0, #104]
    pop {r4, r5, r6, pc}

@ File offset 0x43a4.
.Lloc_0043a4:
    .fill 0x4, 1, 0x00

@ File offset 0x43a8.
.type sub_0043a8, %function
sub_0043a8:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_release_result_at_0043a8, 0x10
#else
    push {r4, lr}
    bl import_veneer_0002d8
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x43b8.
.type sub_0043b8, %function
sub_0043b8:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_forward_at_0043b8, 0x4
#else
    b import_veneer_0002d8
#endif

@ File offset 0x43bc.
.type sub_0043bc, %function
sub_0043bc:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_get_word_4, 8
#else
    ldr r0, [r0, #4]
    bx lr
#endif

@ File offset 0x43c4.
.type sub_0043c4, %function
sub_0043c4:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_return_1_at_00086c, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x43cc.
.type sub_0043cc, %function
sub_0043cc:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_get_word_8, 8
#else
    ldr r0, [r0, #8]
    bx lr
#endif

@ File offset 0x43d4.
.type sub_0043d4, %function
sub_0043d4:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_return_6_at_0043d4, 8
#else
    mov r0, #6
    bx lr
#endif

@ File offset 0x43dc.
.type sub_0043dc, %function
sub_0043dc:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    ldr r0, [r0, #8]
    ldr r1, [r0, #8]
    mov r0, #8
    bl import_veneer_0001a0
    cmp r0, #0
    beq .Lloc_00440c
    ldr r1, [r4, #4]
    pop {r4, lr}
    b .Lloc_000a88

@ File offset 0x440c.
.Lloc_00440c:
    pop {r4, pc}

@ File offset 0x4410.
.type sub_004410, %function
sub_004410:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_return_1_at_00086c, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x4418.
.type sub_004418, %function
sub_004418:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    ldr r0, [r0, #8]
    ldr r1, [r0, #8]
    mov r0, #8
    bl import_veneer_0001a0
    cmp r0, #0
    beq .Lloc_004448
    ldr r1, [r4, #4]
    pop {r4, lr}
    b .Lloc_002204

@ File offset 0x4448.
.Lloc_004448:
    pop {r4, pc}

@ File offset 0x444c.
.type sub_00444c, %function
sub_00444c:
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
    mov r7, #1
    mov r6, #0
    beq .Lloc_0044f4
    ldr r1, .Lloc_004514
    mov r3, #3
    mov r2, #28
    bl import_veneer_0003d0
    strb r7, [r0, #85]
    mov r5, r0
    mov r4, #0
    mov r9, #32
    mov r8, #4
    mov sl, #16
    strb r6, [r0, #84]

@ File offset 0x44b4.
.Lloc_0044b4:
    add r0, sp, #8
    strb r6, [sp]
    str r9, [sp, #4]
    stm r0, {r8, sl}
    rsb r0, r4, r4, lsl #3
    mov r1, sp
    add r0, r5, r0, lsl #2
    mov r2, #25
    str r8, [sp, #16]
    str r8, [sp, #20]
    strb r6, [sp, #24]
    bl import_veneer_000398
    add r4, r4, #1
    cmp r4, #3
    blt .Lloc_0044b4
    mov r0, r5

@ File offset 0x44f4.
.Lloc_0044f4:
    mov r1, #9
    strb r1, [r0]
    strb r7, [r0, #24]
    strb r7, [r0, #28]
    strb r6, [r0, #56]
    strb r6, [r0, #84]
    add sp, sp, #32
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x4514.
.Lloc_004514:
    .fill 0x4, 1, 0x00

@ File offset 0x4518.
.type sub_004518, %function
sub_004518:
    ldr r3, .Lloc_00452c
    add ip, r0, #4
    str r3, [r0]
    stm ip, {r1, r2}
    bx lr

@ File offset 0x452c.
.Lloc_00452c:
    .fill 0x4, 1, 0x00

@ File offset 0x4530.
.type sub_004530, %function
sub_004530:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_forward_at_004530, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x4534.
.type sub_004534, %function
sub_004534:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_empty_callback_at_000860, 4
#else
    bx lr
#endif

@ File offset 0x4538.
.type sub_004538, %function
sub_004538:
    push {r0, r1, r2, r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #124
    mov sl, r0
    ldrd r8, [sp, #176]
    bl import_veneer_0002b8
    ldr r0, [r0, #36]
    ldr r0, [r0, #4]
    add r0, r0, #393216
    add r0, r0, #38400
    str r0, [sp, #24]
    ldrb r0, [r0, #11]
    cmp r0, #100
    movcc r0, #0
    bcc .Lloc_004614
    ldr r5, .Lloc_004770
    add r0, sp, #16
    str r5, [sp, #8]
    bl import_veneer_000490
    bl import_veneer_000498
    add fp, sp, #8
    add r0, sp, #16
    bl import_veneer_0004a0
    cmp r0, #6
    mov r4, r0
    bhi .Lloc_0045f0
    bl import_veneer_0002b8
    ldr r7, [r0, #36]
    mov r0, r7
    bl import_veneer_0004a8
    ldr r2, [r7, #84]
    mov r1, r0
    mov r0, r2
    bl import_veneer_0004b0
    mov r1, r0
    add r0, sp, #96
    bl import_veneer_0004b8
    add r0, sp, #96
    bl import_veneer_0004c0
    mov r6, r0
    sub r0, r0, #1
    cmp r0, #3
    subls r0, r6, #1
    bls .Lloc_00461c
    add r0, sp, #96
    bl import_veneer_0004c8
    b .Lloc_004604

@ File offset 0x45f0.
.Lloc_0045f0:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0002b0

@ File offset 0x4604.
.Lloc_004604:
    add r0, fp, #8
    str r5, [sp, #8]
    bl import_veneer_0004d0
    mov r0, #0

@ File offset 0x4614.
.Lloc_004614:
    add sp, sp, #140
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x461c.
.Lloc_00461c:
    ldr r1, .Lloc_004774
    rsb r0, r0, r0, lsl #3
    add r0, r1, r0, lsl #2
    add r4, r0, r4, lsl #2
    ldr r0, [r7, #4]
    ldrh r1, [r4]
    add r0, r0, #4096
    add r0, r0, #1424
    bl import_veneer_0004d8
    ldr r0, [sl, #40]
    mov r1, #5
    bl import_veneer_0004e0
    mov r7, r0
    add r0, sp, #108
    bl import_veneer_0004e8
    mov r1, r7
    add r0, sp, #108
    bl import_veneer_0004f0
    mov r1, #19
    add r0, sp, #108
    bl import_veneer_0004f8
    mov r1, r0
    add r0, sp, #112
    bl import_veneer_000500
    ldrh r1, [r4]
    add r0, sp, #112
    bl import_veneer_000508
    mov r7, r0
    add r0, sp, #112
    bl import_veneer_000510
    nop {0}
    nop {0}
    bl import_veneer_0002b8
    nop {0}
    nop {0}
    bl import_veneer_000518
    mov r1, r0
    ldr r0, [sl, #8]
    add r3, sp, #40
    mov r2, r7
    ldr r0, [r0, #8]
    bl import_veneer_000520
    ldr r0, [sp, #128]
    ldrh r1, [sp, #46]
    ldrh r3, [sp, #40]
    cmp r0, #0
    ldrne r2, [sp, #128]
    ldrb r0, [sp, #42]
    lsl r1, r1, #28
    strbne r6, [r2]
    ldr r2, [sp, #132]
    lsr r1, r1, #30
    cmp r2, #0
    ldrhne ip, [r4, #2]
    strhne ip, [r2]
    ldr r2, [sp, #136]
    cmp r2, #0
    strhne r3, [r2]
    cmp r8, #0
    strbne r0, [r8]
    cmp r9, #0
    strbne r1, [r9]
    strd r0, [sp]
    ldrh r2, [r4, #2]
    ldr r0, [sp, #24]
    mov r1, r6
    bl import_veneer_000528
    add r0, sp, #108
    nop {0}
    bl import_veneer_000530
    ldr r0, [sp, #24]
    mov r1, #0
    bl import_veneer_000538
    nop {0}
    nop {0}
    bl import_veneer_000540
    add r0, sp, #96
    nop {0}
    bl import_veneer_0004c8
    add r0, fp, #8
    str r5, [sp, #8]
    bl import_veneer_0004d0
    add sp, sp, #140
    mov r0, #1
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x4770.
.Lloc_004770:
    .fill 0x4, 1, 0x00

@ File offset 0x4774.
.Lloc_004774:
    .fill 0x4, 1, 0x00

@ File offset 0x4778.
.type sub_004778, %function
sub_004778:
    push {r4, lr}
    sub sp, sp, #8
    bl import_veneer_0002b8
    ldr r4, [r0, #36]
    mov r0, r4
    bl import_veneer_0004a8
    ldr r2, [r4, #84]
    mov r1, r0
    mov r0, r2
    bl import_veneer_0004b0
    mov r1, r0
    mov r0, sp
    bl import_veneer_0004b8
    mov r0, sp
    bl import_veneer_0004c0
    mov r4, r0
    mov r0, sp
    bl import_veneer_0004c8
    add sp, sp, #8
    mov r0, r4
    pop {r4, pc}

@ File offset 0x47cc.
.type sub_0047cc, %function
sub_0047cc:
    push {r4, r5, lr}
    mov r4, r0
    ldr r0, [r0, #80]
    sub sp, sp, #28
    ldr r0, [r0, #8]
    ldr r5, [r0, #8]
    mov r0, #36
    mov r1, r5
    bl import_veneer_0001a0
    cmp r0, #0
    ldrne r1, [r4, #80]
    blne sub_00798c
    str r0, [r4, #84]
    ldr r1, [r4, #80]
    str r0, [r1, #64]
    ldr r0, .Lloc_004868
    mov r1, r5
    vldmia r0, {s0-s5}
    mov r0, #56
    vstmia sp, {s0-s5}
    bl import_veneer_0001a0
    cmp r0, #0
    ldrne r1, [r4, #80]
    blne import_veneer_000548
    mov r3, #0
    mov r2, sp
    mov r1, #2
    str r0, [r4, #88]
    bl import_veneer_000550
    ldr r1, [r4, #80]!
    mov r3, #0
    ldr r0, [r4, #8]
    mvn r2, #0
    str r0, [r1, #68]
    add sp, sp, #28
    ldr r0, .Lliteral_00486c
    pop {r4, r5, lr}
    mov r1, r3
    b import_veneer_0001f0

@ File offset 0x4868.
.Lloc_004868:
    .fill 0x4, 1, 0x00

@ File offset 0x486c.
.Lliteral_00486c:
    .word 0x00050069

@ File offset 0x4870.
.type sub_004870, %function
sub_004870:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #84]
    mov r5, #1
    bl sub_009088
    cmp r0, #0
    ldr r0, [r4, #88]
    movne r5, #0
    cmp r0, #0
    beq .Lloc_0048bc
    bl import_veneer_000558
    ldr r0, [r4, #88]
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1
    ldr r0, [r4, #88]
    ldrb r0, [r0, #20]
    cmp r0, #0
    movne r5, #0

@ File offset 0x48bc.
.Lloc_0048bc:
    ldrb r0, [r4, #120]
    cmp r0, #0
    bne .Lloc_0048d8
    add r0, r4, #96
    bl import_veneer_000560
    mov r0, #1
    strb r0, [r4, #120]

@ File offset 0x48d8.
.Lloc_0048d8:
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0x48e0.
.type sub_0048e0, %function
sub_0048e0:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #80]
    mov r1, #0
    ldr r0, [r0, #40]
    bl import_veneer_0004e0
    ldr r1, [r4, #80]
    mov r2, r0
    ldr r3, [r1, #48]
    mov r1, #77
    mov r0, r3
    bl import_veneer_000568
    ldr r0, [r4, #80]
    mov r1, #1
    ldr r0, [r0, #40]
    bl import_veneer_0004e0
    ldr r1, [r4, #80]
    mov r2, r0
    ldr r3, [r1, #48]
    pop {r4, lr}
    mov r1, #67
    mov r0, r3
    b import_veneer_000568

@ File offset 0x493c.
.type sub_00493c, %function
sub_00493c:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    sub sp, sp, #16
    ldr r0, [r0, #80]
    ldr r5, [r0, #40]
    mov r0, #10
    bl import_veneer_000570
    mov r8, #0
    mov r7, #255
    mov r6, #1
    mov r2, r0
    str r8, [sp]
    mov r3, #77
    mov r1, r8
    mov r0, r5
    strd r6, [sp, #4]
    bl import_veneer_000578
    mov r0, #10
    bl import_veneer_000570
    mov r2, r0
    str r8, [sp]
    mov r3, #67
    mov r1, #1
    mov r0, r5
    strd r6, [sp, #4]
    bl import_veneer_000578
    str r6, [sp]
    mov r3, #0
    mov r2, #134
    mov r1, #2
    mov r0, r5
    strd r6, [sp, #4]
    bl import_veneer_000578
    str r6, [sp]
    mov r3, #0
    mov r2, #69
    mov r1, #3
    mov r0, r5
    strd r6, [sp, #4]
    bl import_veneer_000578
    str r6, [sp]
    mov r3, #0
    mov r2, #76
    mov r1, #4
    mov r0, r5
    strd r6, [sp, #4]
    bl import_veneer_000578
    str r6, [sp]
    mov r3, #0
    mov r2, #114
    mov r1, #5
    mov r0, r5
    strd r6, [sp, #4]
    bl import_veneer_000578
    ldr r0, [r4, #80]
    mov r2, #255
    ldr r1, [r0, #8]
    add r0, r4, #96
    bl import_veneer_000580
    ldr r0, [r4, #80]
    add r1, r4, #96
    str r1, [r0, #76]
    add sp, sp, #16
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x4a3c.
.type sub_004a3c, %function
sub_004a3c:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #92]
    cmp r0, #0
    beq .Lloc_004a5c
    cmp r0, #1
    bne .Lloc_004a90
    b .Lloc_004a78

@ File offset 0x4a5c.
.Lloc_004a5c:
    mov r0, r4
    bl import_veneer_000588
    cmp r0, #0
    moveq r0, #1
    streq r0, [r4, #92]
    bne .Lloc_004a90
    b .Lloc_004a9c

@ File offset 0x4a78.
.Lloc_004a78:
    add r0, r4, #96
    bl import_veneer_000590
    cmp r0, #0
    movne r0, #2
    strne r0, [r4, #92]
    bne .Lloc_004aa4

@ File offset 0x4a90.
.Lloc_004a90:
    ldr r0, [r4, #92]
    cmp r0, #2
    beq .Lloc_004aa4

@ File offset 0x4a9c.
.Lloc_004a9c:
    mov r0, #1
    pop {r4, pc}

@ File offset 0x4aa4.
.Lloc_004aa4:
    mov r0, #0
    pop {r4, pc}

@ File offset 0x4aac.
.type sub_004aac, %function
sub_004aac:
    push {r4, r5, r6, lr}
    mov r4, r1
    bl import_veneer_000598
    ldr r1, .Lloc_004ae4
    mov r5, #0
    str r1, [r0]
    strd r4, [r0, #80]
    str r5, [r0, #88]
    str r5, [r0, #92]!
    add r0, r0, #4
    bl import_veneer_0005a0
    sub r0, r0, #96
    strb r5, [r0, #120]
    pop {r4, r5, r6, pc}

@ File offset 0x4ae4.
.Lloc_004ae4:
    .fill 0x4, 1, 0x00

@ File offset 0x4ae8.
.type sub_004ae8, %function
sub_004ae8:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r2, .Lloc_004b58
    ldr r1, [r0, #84]
    mov r5, #0
    str r2, [r0]
    cmp r1, #0
    beq .Lloc_004b1c
    ldr r0, [r1]
    ldr r2, [r0, #4]
    mov r0, r1
    blx r2
    str r5, [r4, #84]

@ File offset 0x4b1c.
.Lloc_004b1c:
    ldr r0, [r4, #88]
    cmp r0, #0
    beq .Lloc_004b38
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #88]

@ File offset 0x4b38.
.Lloc_004b38:
    add r0, r4, #96
    bl import_veneer_0005a8
    sub r0, r0, #96
    nop {0}
    bl import_veneer_0005b0
    pop {r4, r5, r6, lr}
    nop {0}
    b import_veneer_000188

@ File offset 0x4b58.
.Lloc_004b58:
    .fill 0x4, 1, 0x00

@ File offset 0x4b5c.
.type sub_004b5c, %function
sub_004b5c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #84]
    ldr r1, .Lloc_004bbc
    mov r5, #0
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_004b8c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #84]

@ File offset 0x4b8c.
.Lloc_004b8c:
    ldr r0, [r4, #88]
    cmp r0, #0
    beq .Lloc_004ba8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #88]

@ File offset 0x4ba8.
.Lloc_004ba8:
    add r0, r4, #96
    bl import_veneer_0005a8
    pop {r4, r5, r6, lr}
    sub r0, r0, #96
    b import_veneer_0005b0

@ File offset 0x4bbc.
.Lloc_004bbc:
    .fill 0x4, 1, 0x00

@ File offset 0x4bc0.
.type sub_004bc0, %function
sub_004bc0:
    push {r4, r5, r6, r7, r8, r9, lr}
    mov r5, r2
    mov r7, r1
    mov r4, r0
    vpush {d8}
    sub sp, sp, #4
    bl import_veneer_000308
    mov r8, r0
    mov r1, #2
    mov r0, r4
    bl sub_006444
    mov r2, r7
    mov r1, #0
    mov r0, r8
    bl import_veneer_0005b8
    ldr r1, [r4, #188]
    mov r2, #4
    mov r0, r8
    bl import_veneer_0005c0
    mov r0, r7
    bl import_veneer_0005c8
    mov r6, r0
    mov r3, #0
    mov r2, #7
    mov r1, r3
    mov r0, r8
    bl import_veneer_000320
    mov r3, #0
    mov r2, #8
    mov r1, r3
    mov r0, r8
    bl import_veneer_000320
    mov r3, #0
    mov r2, #9
    mov r1, r3
    mov r0, r8
    bl import_veneer_000320
    mov r3, #0
    mov r2, #10
    mov r1, r3
    mov r0, r8
    bl import_veneer_000320
    cmp r5, #0
    mov r9, #1
    beq .Lloc_004ce4
    ldr r0, [r4, #212]
    mov r3, #1
    mov r2, #7
    ldrb r1, [r0, #68]
    and r1, r1, #254
    orr r1, r1, #1
    strb r1, [r0, #68]
    ldr r0, [r4, #216]
    ldrb r1, [r0, #68]
    and r1, r1, #254
    orr r1, r1, #1
    strb r1, [r0, #68]
    mov r1, #0
    mov r0, r8
    str r9, [sp]
    bl import_veneer_000318
    mov r3, #1
    mov r2, #10
    mov r1, #0
    mov r0, r8
    str r9, [sp]
    bl import_veneer_000318
    vldr s0, .Lliteral_004f48
    mov r2, #6
    mov r1, #0
    mov r0, r8
    bl import_veneer_000420
    b .Lloc_004d2c

@ File offset 0x4ce4.
.Lloc_004ce4:
    vldr s16, .Lliteral_004f4c
    cmp r6, #0
    beq .Lloc_004e70
    ldr r0, [r4, #212]
    cmp r6, #1
    ldrb r1, [r0, #68]
    and r1, r1, #254
    beq .Lloc_004ecc
    strb r1, [r0, #68]
    ldr r0, [r4, #216]
    vldr s0, .Lliteral_004f50
    mov r2, #6
    ldrb r1, [r0, #68]
    and r1, r1, #254
    strb r1, [r0, #68]
    mov r1, #0
    mov r0, r8
    bl import_veneer_000420

@ File offset 0x4d2c.
.Lloc_004d2c:
    ldr r5, [r4, #220]
    mov r0, r7
    bl import_veneer_0005d0
    ldrb r1, [r5, #68]
    and r1, r1, #254
    orr r0, r0, r1
    strb r0, [r5, #68]!
    mov r0, r7
    bl import_veneer_000238
    mov r6, r0
    mov r0, r7
    bl import_veneer_000250
    mov r7, r0
    mov r1, r0
    mov r0, r6
    bl import_veneer_0005d8
    mov r0, #6
    nop {0}
    bl import_veneer_0005e0
    and r0, r0, #255
    bic r1, r5, #255
    orr r5, r1, r0
    mov r0, #7
    bl import_veneer_0005e0
    lsl r0, r0, #8
    bic r2, r5, #65280
    sub r1, r6, #256
    and r0, r0, #65280
    subs r1, r1, #237
    orr r5, r2, r0
    subne r0, r6, #768
    subsne r0, r0, #5
    bne .Lloc_004dc8
    lsl r1, r7, #8
    bic r0, r5, #65280
    and r1, r1, #65280
    orr r0, r0, r1
    bic r0, r0, #255
    orr r5, r0, r7

@ File offset 0x4dc8.
.Lloc_004dc8:
    and r1, r5, #255
    lsl r0, r5, #16
    lsr r0, r0, #24
    cmp r1, r0
    bne .Lloc_004df0
    mov r0, #18
    bic r2, r5, #65280
    lsl r0, r0, #8
    and r0, r0, #65280
    orr r5, r2, r0

@ File offset 0x4df0.
.Lloc_004df0:
    ldr r0, [r4, #192]
    ldrb r2, [r0, #68]
    and r2, r2, #254
    orr r2, r2, #1
    strb r2, [r0, #68]
    ldr r0, [r4, #196]
    ldrb r2, [r0, #68]
    and r2, r2, #254
    orr r2, r2, #1
    strb r2, [r0, #68]
    ldr r0, [r4, #160]
    ldr r2, [r4, #192]
    ldr r0, [r0, #76]
    bl import_veneer_0005e8
    cmp r0, #0
    ldr r0, [r4, #160]
    lsl r1, r5, #16
    ldr r0, [r0, #76]
    beq .Lloc_004f1c
    ldr r2, [r4, #196]
    lsr r1, r1, #24
    bl import_veneer_0005e8
    cmp r0, #0
    nop {0}
    bne .Lloc_004e64

@ File offset 0x4e54.
.Lloc_004e54:
    ldr r0, [r4, #196]
    ldrb r1, [r0, #68]
    and r1, r1, #254
    strb r1, [r0, #68]

@ File offset 0x4e64.
.Lloc_004e64:
    add sp, sp, #4
    vpop {d8}
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x4e70.
.Lloc_004e70:
    ldr r0, [r4, #212]
    mov r3, #1
    mov r2, #7
    ldrb r1, [r0, #68]
    and r1, r1, #254
    orr r1, r1, #1
    strb r1, [r0, #68]
    ldr r0, [r4, #216]
    ldrb r1, [r0, #68]
    and r1, r1, #254
    strb r1, [r0, #68]
    mov r1, #0
    mov r0, r8
    str r9, [sp]
    bl import_veneer_000318
    vmov.f32 s0, s16
    mov r2, #6
    mov r1, #0
    mov r0, r8
    bl import_veneer_000420
    nop {0}
    nop {0}
    b .Lloc_004d2c

@ File offset 0x4ecc.
.Lloc_004ecc:
    orr r1, r1, #1
    strb r1, [r0, #68]
    ldr r0, [r4, #216]
    mov r3, #1
    mov r2, #8
    ldrb r1, [r0, #68]
    and r1, r1, #254
    strb r1, [r0, #68]
    mov r1, #0
    mov r0, r8
    str r9, [sp]
    bl import_veneer_000318
    vmov.f32 s0, s16
    mov r2, #6
    mov r1, #0
    mov r0, r8
    bl import_veneer_000420
    nop {0}
    nop {0}
    b .Lloc_004d2c

@ File offset 0x4f1c.
.Lloc_004f1c:
    ldr r2, [r4, #192]
    lsr r1, r1, #24
    bl import_veneer_0005e8
    cmp r0, #0
    nop {0}
    bne .Lloc_004e54
    ldr r0, [r4, #192]
    ldrb r1, [r0, #68]
    and r1, r1, #254
    strb r1, [r0, #68]
    b .Lloc_004e54

@ File offset 0x4f48.
.Lliteral_004f48:
    .word 0x40000000

@ File offset 0x4f4c.
.Lliteral_004f4c:
    .word 0x3f800000

@ File offset 0x4f50.
.Lliteral_004f50:
    .fill 0x4, 1, 0x00

@ File offset 0x4f54.
.type sub_004f54, %function
sub_004f54:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    bl import_veneer_000308
    ldr r1, [r4, #160]
    mov r3, #1
    mov r2, #128
    strd r2, [sp]
    ldr r1, [r1, #44]
    mov r3, #0
    mov r2, r5
    bl import_veneer_000348
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x4f90.
.type sub_004f90, %function
sub_004f90:
    push {r4, r5, r6, r7, r8, r9, lr}
    sub sp, sp, #12
    mov r4, r0
    bl import_veneer_000350
    ldrb r0, [r4, #168]
    cmp r0, #1
    bne .Lloc_005034
    ldr r0, [r4, #164]
    cmp r0, #0
    beq .Lloc_005034
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1
    mov r7, r0
    ldr r0, [r4, #164]
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    mov r5, r0
    mov r0, r4
    bl import_veneer_000308
    mov r8, #2
    mov r9, #1
    mov r6, r0
    strd r8, [sp]
    mov r3, r8
    mov r2, r7
    mov r1, #0
    bl import_veneer_0005f0
    mov r3, #2
    mov r2, r5
    mov r1, #1
    mov r0, r6
    strd r8, [sp]
    bl import_veneer_0005f0
    ldr r1, [r4, #184]
    add sp, sp, #12
    mov r0, r6
    pop {r4, r5, r6, r7, r8, r9, lr}
    mov r2, #15
    b import_veneer_0005c0

@ File offset 0x5034.
.Lloc_005034:
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x503c.
.type sub_00503c, %function
sub_00503c:
    push {r4, r5, r6, lr}
    mov r5, r1
    ldr r1, [r1, #8]
    sub sp, sp, #64
    bl import_veneer_000370
    ldr r1, .Lloc_005258
    mov ip, #0
    mov r4, r0
    str r1, [r0]
    str r5, [r0, #160]
    str ip, [r0, #164]
    strb ip, [r0, #168]
    ldr r0, [r5, #48]
    add r6, sp, #8
    mov r3, #77
    stm r6, {r0, r3}
    mov r2, #14
    stm sp, {r2, ip}
    mov r1, r5
    mov r3, #127
    mov r2, #2
    mov r0, r4
    bl import_veneer_000378
    mov r0, r4
    bl import_veneer_000308
    mov r6, r0
    mov r1, #0
    bl import_veneer_000380
    mov r5, r0
    mov r1, #0
    mov r0, r6
    bl import_veneer_000388
    mov r2, r0
    mov r1, r5
    add r0, sp, #16
    bl import_veneer_000390
    ldr r0, [r4, #160]
    ldr r1, .Lliteral_00525c
    ldr r5, [r0, #48]
    add r0, sp, #16
    bl import_veneer_0003e0
    str r0, [r4, #172]
    ldr r1, .Lliteral_005260
    add r0, sp, #16
    bl import_veneer_0003e0
    str r0, [r4, #176]
    ldr r1, .Lliteral_005264
    add r0, sp, #16
    bl import_veneer_0003e0
    str r0, [r4, #180]
    mov r1, #404
    add r0, sp, #16
    bl import_veneer_0003e0
    str r0, [r4, #184]
    ldr r1, .Lliteral_005268
    add r0, sp, #16
    bl import_veneer_0003e0
    str r0, [r4, #188]
    mov r2, #8
    mov r1, #77
    mov r0, r5
    bl import_veneer_0005f8
    mov r2, r0
    ldr r1, [r4, #172]
    mov r0, r6
    bl import_veneer_000600
    add r0, sp, #16
    bl import_veneer_0003a0
    ldr r1, .Lliteral_00526c
    bl import_veneer_0003a8
    mov r1, #56
    bl import_veneer_000448
    str r0, [r4, #192]
    add r0, sp, #16
    bl import_veneer_0003a0
    ldr r1, .Lliteral_005270
    bl import_veneer_0003a8
    mov r1, #56
    bl import_veneer_000448
    str r0, [r4, #196]
    add r0, sp, #16
    bl import_veneer_0003a0
    ldr r1, .Lliteral_005274
    add r0, sp, #16
    bl import_veneer_0003d8
    str r0, [r4, #200]
    ldr r1, .Lliteral_005278
    add r0, sp, #16
    bl import_veneer_0003d8
    str r0, [r4, #204]
    mov r1, #392
    add r0, sp, #16
    bl import_veneer_0003d8
    str r0, [r4, #208]
    mov r1, #388
    add r0, sp, #16
    bl import_veneer_0003d8
    str r0, [r4, #212]
    ldr r1, .Lliteral_00527c
    add r0, sp, #16
    bl import_veneer_0003d8
    str r0, [r4, #216]
    ldr r1, .Lliteral_005280
    add r0, sp, #16
    bl import_veneer_0003d8
    mov r5, #1
    str r0, [r4, #220]
    mov r3, r5
    mov r2, #11
    mov r1, #0
    mov r0, r6
    str r5, [sp]
    bl import_veneer_000318
    mov r3, #1
    mov r2, #13
    mov r1, #0
    mov r0, r6
    str r5, [sp]
    bl import_veneer_000318
    mov r3, #1
    mov r2, #6
    mov r1, #0
    mov r0, r6
    str r5, [sp]
    bl import_veneer_000318
    vldr s0, .Lliteral_005284
    mov r2, #6
    mov r1, #0
    mov r0, r6
    bl import_veneer_000420
    add r0, sp, #16
    bl import_veneer_000410
    add sp, sp, #64
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x5258.
.Lloc_005258:
    .fill 0x4, 1, 0x00

@ File offset 0x525c.
.Lliteral_00525c:
    .word 0x0000018d

@ File offset 0x5260.
.Lliteral_005260:
    .word 0x00000191

@ File offset 0x5264.
.Lliteral_005264:
    .word 0x0000018b

@ File offset 0x5268.
.Lliteral_005268:
    .word 0x0000017f

@ File offset 0x526c.
.Lliteral_00526c:
    .word 0x00000181

@ File offset 0x5270.
.Lliteral_005270:
    .word 0x00000182

@ File offset 0x5274.
.Lliteral_005274:
    .word 0x0000018a

@ File offset 0x5278.
.Lliteral_005278:
    .word 0x00000189

@ File offset 0x527c.
.Lliteral_00527c:
    .word 0x00000185

@ File offset 0x5280.
.Lliteral_005280:
    .word 0x00000186

@ File offset 0x5284.
.Lliteral_005284:
    .fill 0x4, 1, 0x00

@ File offset 0x5288.
.type sub_005288, %function
sub_005288:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_release_result_at_005288, 0x10
#else
    push {r4, lr}
    bl import_veneer_000460
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x5298.
.type sub_005298, %function
sub_005298:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_forward_at_005298, 0x4
#else
    b import_veneer_000460
#endif

@ File offset 0x529c.
.type sub_00529c, %function
sub_00529c:
    ldr r1, .Lliteral_0052b0
    add r2, r0, #36
    ldr r0, [r1, r0]
    str r2, [r0, #180]
    bx lr

@ File offset 0x52b0.
.Lliteral_0052b0:
    .word 0x00001c3c

@ File offset 0x52b4.
.type sub_0052b4, %function
sub_0052b4:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_field_access_at_0052b4_void, 0x18
#else
    add r0, r0, #7168
    add r0, r0, #60
    mov r1, #0
    ldr r0, [r0]
    str r1, [r0, #180]
    bx lr
#endif

@ File offset 0x52cc.
.type sub_0052cc, %function
sub_0052cc:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    bl import_veneer_0001a8
    add r6, r4, #7168
    mov r9, r0
    ldrb r0, [r6, #44]
    mov r8, #0
    add r5, r4, #7168
    cmp r0, #0
    mov r7, r8
    add r5, r5, #52
    beq .Lloc_005324
    mov r0, r9
    bl import_veneer_0001b8
    ldr r0, [r5]
    str r8, [sp]
    mov r3, #0
    mov r2, r3
    ldr r1, [r0, #192]
    mov r0, r9
    bl import_veneer_0001c0
    mov r7, r0

@ File offset 0x5324.
.Lloc_005324:
    ldrb r0, [r6, #45]
    cmp r0, #0
    addne r0, r4, #56
    blne sub_006ec0
    ldr r0, [r4, #48]
    cmp r0, #11
    ldrcc pc, [pc, r0, lsl #2]
    b sub_0056c0

@ File offset 0x5344.
.Lloc_005344:
    .fill 0x4, 1, 0x00

@ File offset 0x5348.
.Lloc_005348:
    .fill 0x4, 1, 0x00

@ File offset 0x534c.
.Lloc_00534c:
    .fill 0x4, 1, 0x00

@ File offset 0x5350.
.Lloc_005350:
    .fill 0x4, 1, 0x00

@ File offset 0x5354.
.Lloc_005354:
    .fill 0x4, 1, 0x00

@ File offset 0x5358.
.Lloc_005358:
    .fill 0x4, 1, 0x00

@ File offset 0x535c.
.Lloc_00535c:
    .fill 0x4, 1, 0x00

@ File offset 0x5360.
.Lloc_005360:
    .fill 0x4, 1, 0x00

@ File offset 0x5364.
.Lloc_005364:
    .fill 0x4, 1, 0x00

@ File offset 0x5368.
.Lloc_005368:
    .fill 0x4, 1, 0x00

@ File offset 0x536c.
.Lloc_00536c:
    .fill 0x4, 1, 0x00

@ File offset 0x5370.
.type sub_005370, %function
sub_005370:
    ldr r1, .Lliteral_0056d0
    mov r0, #1
    orr r2, r1, r0
    strb r0, [r1, r4]
    strb r0, [r2, r4]
    str r0, [r4, #48]

@ File offset 0x5388.
.type sub_005388, %function
sub_005388:
    cmp r7, #0
    ldrbeq r0, [r4, #54]
    cmpeq r0, #0
    beq .Lloc_0053d4
    ldr r0, [r4, #44]
    mov r1, #1
    bl sub_006e70
    add r0, r4, #7168
    add r0, r0, #60
    mov r2, #1
    ldr r1, [r0]
    strb r2, [r1, #205]
    ldr r0, [r0]
    mov r2, #0
    mov r1, #1
    bl sub_006ac0
    mov r0, #2
    str r0, [r4, #48]
    b sub_0056c0

@ File offset 0x53d4.
.Lloc_0053d4:
    ldrb r0, [r4, #53]
    cmp r0, #0
    bne sub_0056c0
    ldr r0, [r9, #20]
    cmp r0, #0
    beq sub_0056c0
    ldrb r0, [r0, #198]
    cmp r0, #0
    beq sub_0056c0
    mov r5, #1
    strb r5, [r4, #53]
    ldr r0, [r4, #44]
    mov r1, r5
    bl sub_006e70
    ldr r0, .Lliteral_0056d4
    mov r1, #4
    ldr r0, [r0, r4]
    strb r5, [r0, #205]
    mov r0, #7232
    ldr r0, [r0, r4]
    bl sub_006854
    nop {0}
    nop {0}
    b sub_0056c0

@ File offset 0x5434.
.type sub_005434, %function
sub_005434:
    mov r2, #0
    mov r1, #1
    mov r0, r9
    bl import_veneer_0001d8
    mov r7, r0
    ldrb r0, [r6, #46]
    cmp r0, #0
    ldr r0, [r5]
    beq .Lloc_0054c0
    mov r1, #2
    bl sub_0066c0
    ldr r0, .Lliteral_0056d4
    mov r2, #4
    mov r1, #1
    ldr r0, [r0, r4]
    bl sub_006ac0
    cmp r7, #0
    nop {0}
    beq sub_0056c0
    add r5, r4, #4096
    add r5, r5, #3104
    mov r2, #393216
    ldr r0, [r5]
    mov r1, r7
    bl import_veneer_0001e0
    mov r0, #1
    str r0, [sp]
    ldr r3, .Lloc_0056d8
    ldr r2, .Lloc_0056dc
    ldr r1, [r5]
    add r0, r4, #56
    bl sub_0065f0
    mov r0, #3
    nop {0}
    b .Lloc_0056ac

@ File offset 0x54c0.
.Lloc_0054c0:
    mov r1, #1
    bl sub_0066c0
    ldr r0, .Lliteral_0056d4
    mov r2, #3
    mov r1, #1
    ldr r0, [r0, r4]
    bl sub_006ac0
    nop {0}
    nop {0}
    b sub_0056c0

@ File offset 0x54e8.
.type sub_0054e8, %function
sub_0054e8:
    ldr r0, .Lliteral_0056e0
    ldrb r0, [r0, r4]
    cmp r0, #1
    bne sub_0056c0
    ldr r0, .Lliteral_0056e4
    ldrb r0, [r0, r4]
    cmp r0, #0
    bne .Lloc_005630
    ldr r1, [r4, #40]
    mov r0, r4
    ldr r1, [r1, #60]
    ldrb r1, [r1, #1032]
    cmp r1, #1
    beq .Lloc_005584
    cmp r1, #2
    beq .Lloc_005598
    cmp r1, #3
    beq .Lloc_005570
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0002b0

@ File offset 0x5544.
.Lloc_005544:
    ldrb r0, [r6, #47]
    cmp r0, #0
    beq sub_0056c0
    mov r3, #0
    ldr r0, .Lliteral_0056e8
    mvn r2, #0
    mov r1, r3
    bl import_veneer_0001f0
    nop {0}
    nop {0}
    b sub_0056c0

@ File offset 0x5570.
.Lloc_005570:
    nop {0}
    bl sub_00599c
    nop {0}
    nop {0}
    b .Lloc_005544

@ File offset 0x5584.
.Lloc_005584:
    nop {0}
    bl sub_007048
    nop {0}
    nop {0}
    b .Lloc_005544

@ File offset 0x5598.
.Lloc_005598:
    nop {0}
    bl sub_00586c
    nop {0}
    nop {0}
    b .Lloc_005544

@ File offset 0x55ac.
.type sub_0055ac, %function
sub_0055ac:
    ldr r0, .Lliteral_0056d0
    mov r6, #1
    add r5, r4, #7168
    add r5, r5, #60
    orr r1, r0, r0, asr #12
    strb r6, [r0, r4]
    strb r6, [r1, r4]
    ldr r0, [r5]
    mov r2, #3
    mov r1, r6
    bl sub_006ac0
    ldr r0, [r5]
    mov r1, #5
    strb r6, [r0, #205]
    mov r0, #7232
    ldr r0, [r0, r4]
    bl sub_006854
    ldr r0, .Lliteral_0056ec
    mov r2, #30
    mov r1, #5
    str r2, [r0, r4]
    str r1, [r4, #48]
    b .Lloc_005618

@ File offset 0x5608.
.type sub_005608, %function
sub_005608:
    ldr r0, .Lliteral_0056ec
    ldr r0, [r0, r4]
    cmp r0, #0
    beq .Lloc_005630

@ File offset 0x5618.
.Lloc_005618:
    add r1, r4, #7168
    add r1, r1, #36
    ldr r0, [r1]
    subs r0, r0, #1
    str r0, [r1]
    bne sub_0056c0

@ File offset 0x5630.
.Lloc_005630:
    mov r0, #2
    str r0, [r4, #48]
    b sub_0056c0

@ File offset 0x563c.
.type sub_00563c, %function
sub_00563c:
    ldr r0, .Lliteral_0056d0
    orr r1, r0, r0, asr #12
    strb r8, [r0, r4]
    strb r8, [r1, r4]
    ldr r0, [r5]
    mov r1, #0
    bl sub_0066c0
    mov r0, #7232
    mov r1, #3
    ldr r0, [r0, r4]
    bl sub_006854
    ldr r0, .Lliteral_0056f0
    mov r2, #15
    mov r1, #9
    str r2, [r0, r4]
    str r1, [r4, #48]
    b sub_0056c0

@ File offset 0x5680.
.type sub_005680, %function
sub_005680:
    add r0, r4, #7168
    add r0, r0, #40
    ldr r1, [r0]
    cmp r1, #0
    beq .Lloc_0056a0
    subs r1, r1, #1
    str r1, [r0]
    bne sub_0056c0

@ File offset 0x56a0.
.Lloc_0056a0:
    mov r0, r9
    bl import_veneer_000208
    mov r0, #10

@ File offset 0x56ac.
.Lloc_0056ac:
    str r0, [r4, #48]
    b sub_0056c0

@ File offset 0x56b4.
.type sub_0056b4, %function
sub_0056b4:
    ldr r0, [r4, #40]
    ldrsb r1, [r4, #52]
    str r1, [r0, #32]

@ File offset 0x56c0.
.type sub_0056c0, %function
sub_0056c0:
    add r4, r4, #7168
    add r4, r4, #46
    strb r8, [r4]
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x56d0.
.Lliteral_0056d0:
    .word 0x00001c2c

@ File offset 0x56d4.
.Lliteral_0056d4:
    .word 0x00001c3c

@ File offset 0x56d8.
.Lloc_0056d8:
    .fill 0x4, 1, 0x00

@ File offset 0x56dc.
.Lloc_0056dc:
    .fill 0x4, 1, 0x00

@ File offset 0x56e0.
.Lliteral_0056e0:
    .word 0x00001c1c

@ File offset 0x56e4.
.Lliteral_0056e4:
    .word 0x00001c1d

@ File offset 0x56e8.
.Lliteral_0056e8:
    .word 0x0005006c

@ File offset 0x56ec.
.Lliteral_0056ec:
    .word 0x00001c24

@ File offset 0x56f0.
.Lliteral_0056f0:
    .word 0x00001c28

@ File offset 0x56f4.
.type sub_0056f4, %function
sub_0056f4:
    sub r0, r0, #36
    mov r0, r0

@ File offset 0x56fc.
.type sub_0056fc, %function
sub_0056fc:
    push {r4, lr}
    cmp r1, #11
    mov r4, r0
    ldrcc pc, [pc, r1, lsl #2]

@ File offset 0x570c.
.type sub_00570c, %function
sub_00570c:
    pop {r4, pc}

@ File offset 0x5710.
.Lloc_005710:
    .fill 0x4, 1, 0x00

@ File offset 0x5714.
.Lloc_005714:
    .fill 0x4, 1, 0x00

@ File offset 0x5718.
.Lloc_005718:
    .fill 0x4, 1, 0x00

@ File offset 0x571c.
.Lloc_00571c:
    .fill 0x4, 1, 0x00

@ File offset 0x5720.
.Lloc_005720:
    .fill 0x4, 1, 0x00

@ File offset 0x5724.
.Lloc_005724:
    .fill 0x4, 1, 0x00

@ File offset 0x5728.
.Lloc_005728:
    .fill 0x4, 1, 0x00

@ File offset 0x572c.
.Lloc_00572c:
    .fill 0x4, 1, 0x00

@ File offset 0x5730.
.Lloc_005730:
    .fill 0x4, 1, 0x00

@ File offset 0x5734.
.Lloc_005734:
    .fill 0x4, 1, 0x00

@ File offset 0x5738.
.Lloc_005738:
    .fill 0x4, 1, 0x00

@ File offset 0x573c.
.type sub_00573c, %function
sub_00573c:
    ldr r0, [r4, #48]
    cmp r0, #6
    beq .Lloc_005778
    cmp r0, #7
    moveq r0, #4
    streq r0, [r4, #48]
    beq sub_00570c
    cmp r0, #1
    bne sub_00570c
    ldr r0, [r4, #44]
    mov r1, #0
    bl sub_006e70
    mov r0, #1
    strb r0, [r4, #54]
    pop {r4, pc}

@ File offset 0x5778.
.Lloc_005778:
    add r0, r4, #7168
    ldrb r1, [r0, #47]
    cmp r1, #0
    beq .Lloc_0057a8
    mov r1, #8
    str r1, [r4, #48]
    mov r0, #9
    strb r0, [r4, #52]
    ldr r0, [r4, #44]
    pop {r4, lr}
    mov r1, #0
    b sub_006e70

@ File offset 0x57a8.
.Lloc_0057a8:
    ldrb r0, [r0, #48]
    cmp r0, #0
    moveq r0, #4
    beq .Lloc_0057f4
    ldr r0, [r4, #40]
    ldr r0, [r0, #60]
    ldrb r0, [r0, #1032]
    cmp r0, #1
    beq .Lloc_005818
    cmp r0, #2
    beq .Lloc_005828
    cmp r0, #3
    beq .Lloc_0057fc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0002b0

@ File offset 0x57f0.
.Lloc_0057f0:
    mov r0, #7

@ File offset 0x57f4.
.Lloc_0057f4:
    str r0, [r4, #48]
    pop {r4, pc}

@ File offset 0x57fc.
.Lloc_0057fc:
    mov r0, #7232
    mov r1, #45
    ldr r0, [r0, r4]
    bl sub_006854
    nop {0}
    nop {0}
    b .Lloc_0057f0

@ File offset 0x5818.
.Lloc_005818:
    mov r0, #7232
    mov r1, #43
    ldr r0, [r0, r4]
    b .Lloc_005834

@ File offset 0x5828.
.Lloc_005828:
    mov r0, #7232
    mov r1, #44
    ldr r0, [r0, r4]

@ File offset 0x5834.
.Lloc_005834:
    bl sub_006854
    b .Lloc_0057f0

@ File offset 0x583c.
.type sub_00583c, %function
sub_00583c:
    mov r1, #8
    str r1, [r4, #48]
    strb r1, [r4, #52]
    ldr r0, [r4, #44]
    pop {r4, lr}
    mov r1, #0
    b sub_006e70

@ File offset 0x5858.
.type sub_005858, %function
sub_005858:
    add r4, r0, #7168
    add r4, r4, #46
    mov r0, #1
    strb r0, [r4]
    pop {r4, pc}

@ File offset 0x586c.
.type sub_00586c, %function
sub_00586c:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    mov r1, sp
    mov r9, #0
    add r0, r0, #56
    str r9, [sp]
    bl sub_006424
    ldr r2, [r4, #40]
    ldr r1, [r2, #60]
    ldr r2, [r2, #8]
    ldr r3, [r1, #1036]
    ldr ip, [r2, #8]
    mov r1, r0
    ldr r2, [sp]
    mov r0, ip
    bl import_veneer_000608
    add r6, r4, #7168
    add r6, r6, #47
    add r5, r4, #4096
    mov r7, r0
    add r5, r5, #3120
    strb r9, [r6]
    cmp r7, #6
    mov r8, #1
    add r0, r4, #7232
    strb r9, [r5]
    ldrcc pc, [pc, r7, lsl #2]
    b .Lloc_005974

@ File offset 0x58dc.
.Lloc_0058dc:
    .fill 0x4, 1, 0x00

@ File offset 0x58e0.
.Lloc_0058e0:
    .fill 0x4, 1, 0x00

@ File offset 0x58e4.
.Lloc_0058e4:
    .fill 0x4, 1, 0x00

@ File offset 0x58e8.
.Lloc_0058e8:
    .fill 0x4, 1, 0x00

@ File offset 0x58ec.
.Lloc_0058ec:
    .fill 0x4, 1, 0x00

@ File offset 0x58f0.
.Lloc_0058f0:
    .fill 0x4, 1, 0x00

@ File offset 0x58f4.
.type sub_0058f4, %function
sub_0058f4:
    ldr r0, [r0]
    mov r1, #42
    bl sub_006854
    ldr r0, [r4, #40]
    ldr r0, [r0, #60]
    strb r8, [r0, #1044]
    strb r8, [r6]
    b .Lloc_005974

@ File offset 0x5914.
.type sub_005914, %function
sub_005914:
    ldr r0, [r0]
    mov r1, #35
    bl sub_006854
    strb r8, [r5]
    nop {0}
    b .Lloc_005974

@ File offset 0x592c.
.type sub_00592c, %function
sub_00592c:
    ldr r0, [r0]
    mov r1, #37
    bl sub_006854
    strb r8, [r5]
    nop {0}
    b .Lloc_005974

@ File offset 0x5944.
.type sub_005944, %function
sub_005944:
    ldr r0, [r0]
    mov r1, #38
    bl sub_006854
    strb r8, [r5]
    nop {0}
    b .Lloc_005974

@ File offset 0x595c.
.type sub_00595c, %function
sub_00595c:
    ldr r0, [r0]
    mov r1, #41
    b .Lloc_005970

@ File offset 0x5968.
.type sub_005968, %function
sub_005968:
    ldr r0, [r0]
    mov r1, #40

@ File offset 0x5970.
.Lloc_005970:
    bl sub_006854

@ File offset 0x5974.
.Lloc_005974:
    mov r0, r7
    bl import_veneer_000610
    ldr r0, .Lliteral_005998
    mov r2, #6
    orr r1, r0, r0, asr #12
    strb r9, [r0, r4]
    strb r9, [r1, r4]
    str r2, [r4, #48]
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x5998.
.Lliteral_005998:
    .word 0x00001c2c

@ File offset 0x599c.
.type sub_00599c, %function
sub_00599c:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    mov r1, sp
    mov r9, #0
    add r0, r0, #56
    str r9, [sp]
    bl sub_006424
    mov r1, r0
    ldr r0, [r4, #40]
    ldr r2, [r0, #60]
    ldr r0, [r0, #8]
    ldr r3, [r2, #1040]
    ldr r0, [r0, #8]
    ldr r2, [sp]
    bl import_veneer_000618
    add r6, r4, #7168
    add r6, r6, #47
    add r5, r4, #4096
    mov r7, r0
    add r5, r5, #3120
    strb r9, [r6]
    cmp r7, #7
    mov r8, #1
    add r0, r4, #7232
    strb r9, [r5]
    ldrcc pc, [pc, r7, lsl #2]
    b .Lloc_005abc

@ File offset 0x5a08.
.Lloc_005a08:
    .fill 0x4, 1, 0x00

@ File offset 0x5a0c.
.Lloc_005a0c:
    .fill 0x4, 1, 0x00

@ File offset 0x5a10.
.Lloc_005a10:
    .fill 0x4, 1, 0x00

@ File offset 0x5a14.
.Lloc_005a14:
    .fill 0x4, 1, 0x00

@ File offset 0x5a18.
.Lloc_005a18:
    .fill 0x4, 1, 0x00

@ File offset 0x5a1c.
.Lloc_005a1c:
    .fill 0x4, 1, 0x00

@ File offset 0x5a20.
.Lloc_005a20:
    .fill 0x4, 1, 0x00

@ File offset 0x5a24.
.type sub_005a24, %function
sub_005a24:
    ldr r0, [r0]
    mov r1, #42
    bl sub_006854
    ldr r0, [r4, #40]
    ldr r0, [r0, #60]
    strb r8, [r0, #1044]
    strb r8, [r6]
    b .Lloc_005abc

@ File offset 0x5a44.
.type sub_005a44, %function
sub_005a44:
    ldr r0, [r0]
    mov r1, #35
    bl sub_006854
    strb r8, [r5]
    nop {0}
    b .Lloc_005abc

@ File offset 0x5a5c.
.type sub_005a5c, %function
sub_005a5c:
    ldr r0, [r0]
    mov r1, #36
    bl sub_006854
    strb r8, [r5]
    nop {0}
    b .Lloc_005abc

@ File offset 0x5a74.
.type sub_005a74, %function
sub_005a74:
    ldr r0, [r0]
    mov r1, #38
    bl sub_006854
    strb r8, [r5]
    nop {0}
    b .Lloc_005abc

@ File offset 0x5a8c.
.type sub_005a8c, %function
sub_005a8c:
    ldr r0, [r0]
    mov r1, #41
    bl sub_006854
    nop {0}
    nop {0}
    b .Lloc_005abc

@ File offset 0x5aa4.
.type sub_005aa4, %function
sub_005aa4:
    ldr r0, [r0]
    mov r1, #40
    b .Lloc_005ab8

@ File offset 0x5ab0.
.type sub_005ab0, %function
sub_005ab0:
    ldr r0, [r0]
    mov r1, #39

@ File offset 0x5ab8.
.Lloc_005ab8:
    bl sub_006854

@ File offset 0x5abc.
.Lloc_005abc:
    mov r0, r7
    bl import_veneer_000620
    ldr r0, .Lliteral_005ae0
    mov r2, #6
    orr r1, r0, r0, asr #12
    strb r9, [r0, r4]
    strb r9, [r1, r4]
    str r2, [r4, #48]
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x5ae0.
.Lliteral_005ae0:
    .word 0x00001c2c

@ File offset 0x5ae4.
.type sub_005ae4, %function
sub_005ae4:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r5, r0
    mov r6, r1
    mov r9, r3
    ldr r0, [r3]
    sub r1, r0, #26368
    subs r1, r1, #82
    moveq r4, #4
    beq .Lloc_005b28
    sub r1, r0, #25600
    subs r1, r1, #852
    moveq r4, #3
    beq .Lloc_005b28
    sub r1, r0, #25600
    subs r1, r1, #856
    moveq r4, #2
    movne r4, #1

@ File offset 0x5b28.
.Lloc_005b28:
    cmp r2, #1
    beq .Lloc_005c14
    asr r7, r2, #1
    ldr r0, [r9, #28]
    mul r8, r7, r7
    cmp r0, #0
    beq .Lloc_005bac
    mul sl, r4, r8
    mov r2, r7
    mov r0, r5
    add r1, r6, sl, lsl #1
    bl sub_005ae4
    add r1, sl, sl, lsl #1
    mla r0, r4, r7, r5
    add r1, r1, r6
    mov r3, r9
    mov r2, r7
    bl sub_005ae4
    mul sl, r4, r7
    mov r3, r9
    mov r2, r7
    mov r1, r6
    add r0, r5, sl, lsl #3
    bl sub_005ae4
    add r0, sl, sl, lsl #3
    mla r1, r4, r8, r6
    add r0, r0, r5
    mov r3, r9
    mov r2, r7
    bl sub_005ae4
    nop {0}
    nop {0}
    b .Lloc_005c24

@ File offset 0x5bac.
.Lloc_005bac:
    mov r2, r7
    mov r1, r6
    mov r0, r5
    bl sub_005ae4
    mla r1, r4, r8, r6
    mla r0, r4, r7, r5
    mov r3, r9
    mov r2, r7
    bl sub_005ae4
    mul r8, r4, r8
    mul r4, r4, r7
    mov r3, r9
    add r1, r6, r8, lsl #1
    mov r2, r7
    add r0, r5, r4, lsl #3
    bl sub_005ae4
    add r1, r8, r8, lsl #1
    add r0, r4, r4, lsl #3
    add r1, r1, r6
    add r0, r0, r5
    mov r3, r9
    mov r2, r7
    bl sub_005ae4
    nop {0}
    nop {0}
    b .Lloc_005c24

@ File offset 0x5c14.
.Lloc_005c14:
    mov r2, r4
    mov r1, r5
    mov r0, r6
    bl import_veneer_0001e0

@ File offset 0x5c24.
.Lloc_005c24:
    mov r0, #1
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x5c2c.
.type sub_005c2c, %function
sub_005c2c:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r6, r0
    mov r7, r1
    mov r8, r3
    ldr r0, [r3]
    sub r1, r0, #26368
    subs r1, r1, #82
    moveq r4, #4
    beq .Lloc_005c70
    sub r1, r0, #25600
    subs r1, r1, #852
    moveq r4, #3
    beq .Lloc_005c70
    sub r1, r0, #25600
    subs r1, r1, #856
    moveq r4, #2
    movne r4, #1

@ File offset 0x5c70.
.Lloc_005c70:
    cmp r2, #1
    beq .Lloc_005d6c
    asr r5, r2, #1
    ldr r0, [r8, #28]
    mul r9, r5, r5
    cmp r0, #0
    beq .Lloc_005cfc
    mul r0, r4, r5
    ldr r1, [r8, #20]
    mov r2, r5
    mla r1, r1, r0, r7
    mov r0, r6
    bl sub_005c2c
    ldr r0, [r8, #20]
    mov r3, r8
    mov r2, r5
    mla r1, r0, r5, r5
    mla r0, r4, r9, r6
    mla r1, r4, r1, r7
    bl sub_005c2c
    mul r9, r4, r9
    mov r3, r8
    mov r2, r5
    mov r1, r7
    add r0, r6, r9, lsl #1
    bl sub_005c2c
    mla r1, r4, r5, r7
    add r0, r9, r9, lsl #1
    add r0, r0, r6
    mov r3, r8
    mov r2, r5
    bl sub_005c2c
    nop {0}
    nop {0}
    b .Lloc_005d7c

@ File offset 0x5cfc.
.Lloc_005cfc:
    mov r2, r5
    mov r1, r7
    mov r0, r6
    bl sub_005c2c
    mla r1, r4, r5, r7
    mla r0, r4, r9, r6
    mov r3, r8
    mov r2, r5
    bl sub_005c2c
    mul r1, r4, r5
    ldr r0, [r8, #20]
    mul r9, r4, r9
    mov r3, r8
    mla r1, r0, r1, r7
    add r0, r6, r9, lsl #1
    mov r2, r5
    bl sub_005c2c
    ldr r0, [r8, #20]
    add r2, r9, r9, lsl #1
    mov r3, r8
    mla r1, r0, r5, r5
    add r0, r2, r6
    mov r2, r5
    mla r1, r4, r1, r7
    bl sub_005c2c
    nop {0}
    nop {0}
    b .Lloc_005d7c

@ File offset 0x5d6c.
.Lloc_005d6c:
    mov r2, r4
    mov r1, r6
    mov r0, r7
    bl import_veneer_0001e0

@ File offset 0x5d7c.
.Lloc_005d7c:
    mov r0, #1
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x5d84.
.type sub_005d84, %function
sub_005d84:
    push {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #32
    mov r4, r0
    mov r5, r1
    bl import_veneer_0002b8
    ldr r0, [r0, #36]
    mov r1, #0
    mov r2, r1
    mov r3, r1
    ldr r0, [r0, #4]
    mov r6, r1
    mov r7, r1
    mov ip, r1
    stm sp, {r1, r2, r3, r6, r7, ip}
    add r0, r0, #393216
    add r0, r0, #38400
    mov r2, sp
    strb r1, [sp, #24]
    bl import_veneer_000638
    cmp r4, #0
    beq .Lloc_005dec
    mov r2, #60
    mov r3, #0
    ldrd r0, [sp, #16]
    bl import_veneer_000640
    str r0, [r4]

@ File offset 0x5dec.
.Lloc_005dec:
    cmp r5, #0
    beq .Lloc_005e08
    mov r2, #60
    mov r3, #0
    ldrd r0, [sp, #16]
    bl import_veneer_000640
    str r2, [r5]

@ File offset 0x5e08.
.Lloc_005e08:
    ldrb r0, [sp, #24]
    cmp r0, #2
    beq .Lloc_005e78
    bl import_veneer_0002b8
    ldr r0, [r0, #36]
    ldr r8, .Lloc_005e84
    mov r6, #0
    ldr r0, [r0, #4]
    add r7, r0, #4096
    add r7, r7, #1424

@ File offset 0x5e30.
.Lloc_005e30:
    rsb r0, r6, r6, lsl #3
    mov r4, #0
    add r5, r8, r0, lsl #2

@ File offset 0x5e3c.
.Lloc_005e3c:
    add r0, r5, r4, lsl #2
    ldrh r1, [r0]
    mov r0, r7
    bl import_veneer_000648
    add r4, r4, #1
    cmp r4, #7
    bcc .Lloc_005e3c
    add r6, r6, #1
    cmp r6, #4
    bcc .Lloc_005e30
    ldrb r0, [sp, #24]
    cmp r0, #2
    cmpne r0, #1
    movne r0, #0
    bne .Lloc_005e7c

@ File offset 0x5e78.
.Lloc_005e78:
    mov r0, #1

@ File offset 0x5e7c.
.Lloc_005e7c:
    add sp, sp, #32
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x5e84.
.Lloc_005e84:
    .fill 0x4, 1, 0x00

@ File offset 0x5e88.
.type sub_005e88, %function
sub_005e88:
    push {r4, r5, r6, r7, lr}
    sub sp, sp, #12
    mov r4, r0
    mov r5, r1
    mov r6, r2
    bl import_veneer_000308
    mov r7, r0
    mov r0, r5
    bl sub_006ff0
    mov r2, r0
    ldr r1, [r4, #176]
    mov r0, r7
    bl import_veneer_0003f0
    bl import_veneer_0002b8
    ldr r0, [r0, #36]
    mov r1, r6
    ldr r0, [r0, #84]
    bl import_veneer_0004b0
    mov r1, r0
    mov r0, sp
    bl import_veneer_0004b8
    mov r0, sp
    bl import_veneer_000650
    ldr r1, [r4, #160]
    mov r2, r0
    ldr r3, [r1, #48]
    mov r1, #67
    mov r0, r3
    bl import_veneer_0005f8
    mov r2, r0
    ldr r1, [r4, #180]
    mov r0, r7
    bl import_veneer_000600
    mov r0, sp
    bl import_veneer_0004c8
    add sp, sp, #12
    mov r0, r4
    pop {r4, r5, r6, r7, lr}
    mov r1, #1
    b sub_006444

@ File offset 0x5f28.
.type sub_005f28, %function
sub_005f28:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_call_sequence_value_at_005f28, 0x24
#else
    push {r3, lr}
    bl import_veneer_000308
    mov r1, #1
    mov r3, r1
    str r1, [sp]
    mov r2, #7
    mov r1, #0
    bl import_veneer_000318
    pop {r3, pc}
#endif

@ File offset 0x5f4c.
.type sub_005f4c, %function
sub_005f4c:
    sub r0, r0, #164
    mov r0, r0

@ File offset 0x5f54.
.type sub_005f54, %function
sub_005f54:
    ldr r1, .Lloc_006010
    push {r4, r5, r6, lr}
    mov r4, r0
    add r3, r1, #124
    ldr r0, [r0, #192]
    str r1, [r4]
    add ip, r3, #56
    add r5, ip, #20
    add r1, r4, #164
    str r3, [r4, #160]
    add r2, r3, #36
    str r5, [r4, #172]
    stm r1, {r2, ip}
    cmp r0, #0
    blne import_veneer_000658
    ldr r0, [r4, #196]
    cmp r0, #0
    blne import_veneer_000658
    ldr r0, [r4, #224]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_005fb8
    ldr r1, .Lloc_006014
    bl import_veneer_000458
    str r5, [r4, #224]

@ File offset 0x5fb8.
.Lloc_005fb8:
    ldr r0, [r4, #220]
    cmp r0, #0
    beq .Lloc_005fcc
    bl import_veneer_000660
    str r5, [r4, #220]

@ File offset 0x5fcc.
.Lloc_005fcc:
    ldr r0, [r4, #196]
    cmp r0, #0
    beq .Lloc_005fe8
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #196]

@ File offset 0x5fe8.
.Lloc_005fe8:
    ldr r0, [r4, #192]
    cmp r0, #0
    beq .Lloc_006004
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #192]

@ File offset 0x6004.
.Lloc_006004:
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_000460

@ File offset 0x6010.
.Lloc_006010:
    .fill 0x4, 1, 0x00

@ File offset 0x6014.
.Lloc_006014:
    .fill 0x4, 1, 0x00

@ File offset 0x6018.
.type sub_006018, %function
sub_006018:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, .Lloc_00609c
    mov r6, #0
    str r0, [r4]
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_006078
    ldr r5, [r4, #8]
    add r0, r5, #20
    bl import_veneer_000668
    add r0, r5, #4
    bl import_veneer_000668
    ldr r0, [r4, #4]
    bl import_veneer_000670
    ldr r0, [r4, #4]
    bl import_veneer_000678
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_006078
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r6, [r4, #4]

@ File offset 0x6078.
.Lloc_006078:
    ldr r0, [r4, #8]
    cmp r0, #0
    beq .Lloc_006094
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r6, [r4, #8]

@ File offset 0x6094.
.Lloc_006094:
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x609c.
.Lloc_00609c:
    .fill 0x4, 1, 0x00

@ File offset 0x60a0.
.type sub_0060a0, %function
sub_0060a0:
    sub r0, r0, #36
    mov r0, r0

@ File offset 0x60a8.
.type sub_0060a8, %function
sub_0060a8:
    ldr r1, .Lloc_0060f0
    push {r4, lr}
    add r3, r1, #92
    str r1, [r0]
    add ip, r3, #40
    add r4, ip, #20
    str r3, [r0, #36]
    add r1, r0, #40
    str r4, [r0, #48]
    add r2, r3, #20
    add r0, r0, #120
    stm r1, {r2, ip}
    bl sub_006018
    sub r0, r0, #36
    bl sub_008f38
    pop {r4, lr}
    sub r0, r0, #84
    b import_veneer_0002d8

@ File offset 0x60f0.
.Lloc_0060f0:
    .fill 0x4, 1, 0x00

@ File offset 0x60f4.
.type sub_0060f4, %function
sub_0060f4:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, .Lloc_006134
    mov r5, #0
    ldr r1, .Lliteral_006138
    stm r4, {r0, r5}
    add r0, r4, #12
    str r5, [r4, #8]
    bl import_veneer_000680
    ldr r0, .Lliteral_00613c
    mov r2, #2
    orr r1, r0, r0, asr #12
    strb r5, [r0, r4]
    mov r0, r4
    strb r2, [r1, r4]
    pop {r4, r5, r6, pc}

@ File offset 0x6134.
.Lloc_006134:
    .fill 0x4, 1, 0x00

@ File offset 0x6138.
.Lliteral_006138:
    .word 0x00001bd8

@ File offset 0x613c.
.Lliteral_00613c:
    .word 0x00001be4

@ File offset 0x6140.
.type sub_006140, %function
sub_006140:
    push {r3, r4, r5, r6, r7, lr}
    mov r4, r0
    mov r5, r1
    ldr r0, [r0, #4]
    cmp r0, #0
    beq .Lloc_006168
    mov r2, #0
    mov r1, r2
    mov r0, r2
    bl import_veneer_000688

@ File offset 0x6168.
.Lloc_006168:
    ldr r0, [r4, #8]
    cmp r0, #0
    beq .Lloc_006184
    mov r2, #0
    mov r1, r2
    mov r0, r2
    bl import_veneer_000688

@ File offset 0x6184.
.Lloc_006184:
    ldr r6, [r5]
    ldr r0, .Lliteral_0061f4
    mov r1, r6
    bl import_veneer_0001a0
    cmp r0, #0
    nop {0}
    beq .Lloc_0061b0
    ldrh r3, [r5, #6]
    ldrh r2, [r5, #4]
    mov r1, r6
    bl sub_008100

@ File offset 0x61b0.
.Lloc_0061b0:
    str r0, [r4, #8]
    mov r1, r6
    mov r0, #8
    bl import_veneer_0001a0
    cmp r0, #0
    nop {0}
    beq .Lloc_0061e4
    mov r1, #4096
    str r1, [sp]
    ldr r1, [r4, #8]
    mov r3, #1
    mov r2, r6
    bl import_veneer_000690

@ File offset 0x61e4.
.Lloc_0061e4:
    str r0, [r4, #4]
    pop {r3, r4, r5, r6, r7, lr}
    mov r1, #17
    b import_veneer_000698

@ File offset 0x61f4.
.Lliteral_0061f4:
    .word 0x00001c1c

@ File offset 0x61f8.
.type sub_0061f8, %function
sub_0061f8:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_call_sequence_at_0061f8_uint32, 0x64
#else
    push {r3, r4, r5, lr}
    mov r4, r0
    bl import_veneer_000308
    mov r1, #1
    mov r3, r1
    str r1, [sp]
    mov r2, #2
    mov r1, #0
    bl import_veneer_000318
    mov r0, r4
    bl import_veneer_000308
    mov r3, #0
    mov r2, r3
    mov r1, r3
    bl import_veneer_000320
    mov r0, r4
    bl import_veneer_000308
    mov r3, #0
    mov r2, #1
    mov r1, r3
    bl import_veneer_000320
    mov r0, r4
    bl import_veneer_000308
    pop {r3, r4, r5, lr}
    b import_veneer_0006a0
#endif

@ File offset 0x625c.
.type sub_00625c, %function
sub_00625c:
    mov r2, #0
    str r2, [r0, #20]
    str r2, [r0, #24]
    str r2, [r0, #28]
    cmp r1, #1
    str r2, [r0, #32]
    beq .Lloc_006298
    cmp r1, #2
    cmpne r1, #3
    bne .Lloc_006294
    add r1, r0, #4
    add r0, r0, #20
    ldm r1, {r1, r2, r3}
    stm r0, {r1, r2, r3}

@ File offset 0x6294.
.Lloc_006294:
    bx lr

@ File offset 0x6298.
.Lloc_006298:
    ldr r1, [r0, #4]!
    ldr r2, [r0, #8]!
    add r0, r0, #8
    stm r0, {r1, r2}
    bx lr

@ File offset 0x62ac.
.type sub_0062ac, %function
sub_0062ac:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    mov r6, #0
    cmp r0, #0
    beq .Lloc_006304
    ldr r5, [r4, #8]
    add r0, r5, #20
    bl import_veneer_000668
    add r0, r5, #4
    bl import_veneer_000668
    ldr r0, [r4, #4]
    bl import_veneer_000670
    ldr r0, [r4, #4]
    bl import_veneer_000678
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_006304
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r6, [r4, #4]

@ File offset 0x6304.
.Lloc_006304:
    ldr r0, [r4, #8]
    cmp r0, #0
    beq .Lloc_006320
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r6, [r4, #8]

@ File offset 0x6320.
.Lloc_006320:
    pop {r4, r5, r6, pc}

@ File offset 0x6324.
.type sub_006324, %function
sub_006324:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    mov r7, #0
    ldr r0, [r0, #20]
    cmp r0, #0
    beq .Lloc_006394
    ldr r0, [r5, #24]
    mov r4, #0
    cmp r0, #0
    movhi r8, #4
    bls .Lloc_006388

@ File offset 0x6350.
.Lloc_006350:
    ldr r0, [r5, #20]
    add r1, r4, r4, lsl #1
    add r6, r8, r1, lsl #3
    ldr r0, [r0, r6]
    bl import_veneer_000180
    ldr r0, [r5, #20]
    add r4, r4, #1
    str r7, [r0, r6]
    ldr r0, [r5, #24]
    cmp r0, r4
    bhi .Lloc_006350
    ldr r0, [r5, #20]
    cmp r0, #0
    beq .Lloc_006394

@ File offset 0x6388.
.Lloc_006388:
    ldr r0, [r5, #20]
    bl import_veneer_000660
    str r7, [r5, #20]

@ File offset 0x6394.
.Lloc_006394:
    str r7, [r5, #24]
    ldr r0, [r5, #28]
    cmp r0, #0
    beq .Lloc_00640c
    ldr r0, [r5, #32]
    mov r6, #0
    cmp r0, #0
    bls .Lloc_0063fc

@ File offset 0x63b4.
.Lloc_0063b4:
    ldr r0, [r5, #28]
    add r4, r0, r6, lsl #5
    ldr r0, [r4, #4]
    bl import_veneer_000180
    str r7, [r4, #4]
    str r7, [r4, #8]
    str r7, [r4, #12]
    str r7, [r4, #20]
    str r7, [r4, #16]
    str r7, [r4, #28]
    str r7, [r4, #24]
    ldr r0, [r5, #32]
    add r6, r6, #1
    cmp r0, r6
    bhi .Lloc_0063b4
    ldr r0, [r5, #28]
    cmp r0, #0
    beq .Lloc_00640c

@ File offset 0x63fc.
.Lloc_0063fc:
    ldr r1, .Lloc_006420
    ldr r0, [r5, #28]
    bl import_veneer_000458
    str r7, [r5, #28]

@ File offset 0x640c.
.Lloc_00640c:
    str r7, [r5, #32]
    ldr r0, [r5, #16]
    bl import_veneer_000180
    str r7, [r5, #16]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x6420.
.Lloc_006420:
    .fill 0x4, 1, 0x00

@ File offset 0x6424.
.type sub_006424, %function
sub_006424:
    add r2, r0, #12
    cmp r1, #0
    ldrne r2, [r2, #20]
    add r0, r0, #49
    strne r2, [r1]
    bx lr

@ File offset 0x643c.
.type sub_00643c, %function
sub_00643c:
    mov r1, #0
    mov r0, r0

@ File offset 0x6444.
.type sub_006444, %function
sub_006444:
    push {r3, r4, r5, r6, r7, lr}
    cmp r1, #0
    mov r4, r0
    ldrb r5, [r0, #168]
    mov r6, #1
    strb r1, [r0, #168]
    beq .Lloc_006554
    cmp r1, #1
    beq .Lloc_006474
    cmp r1, #2
    bne .Lloc_0065dc
    b .Lloc_0064e8

@ File offset 0x6474.
.Lloc_006474:
    ldr r0, [r4, #200]
    cmp r5, #0
    ldrb r1, [r0, #68]
    and r1, r1, #254
    orr r1, r1, #1
    strb r1, [r0, #68]
    ldr r0, [r4, #204]
    ldrb r1, [r0, #68]
    and r1, r1, #254
    strb r1, [r0, #68]
    ldr r0, [r4, #208]
    ldrb r1, [r0, #68]
    and r1, r1, #254
    orr r1, r1, #1
    strb r1, [r0, #68]
    beq .Lloc_0064c0
    cmp r5, #2
    bne .Lloc_0065dc
    b .Lloc_006598

@ File offset 0x64c0.
.Lloc_0064c0:
    mov r0, r4
    bl import_veneer_000308
    mov r3, #1
    mov r2, #4
    mov r1, #0
    str r6, [sp]
    bl import_veneer_000318
    nop {0}
    nop {0}
    b .Lloc_0065dc

@ File offset 0x64e8.
.Lloc_0064e8:
    ldr r0, [r4, #200]
    cmp r5, #2
    ldrb r1, [r0, #68]
    and r1, r1, #254
    strb r1, [r0, #68]
    ldr r0, [r4, #204]
    ldrb r1, [r0, #68]
    and r1, r1, #254
    orr r1, r1, #1
    strb r1, [r0, #68]
    ldr r0, [r4, #208]
    ldrb r1, [r0, #68]
    and r1, r1, #254
    orr r1, r1, #1
    strb r1, [r0, #68]
    beq .Lloc_0065dc
    mov r0, r4
    bl import_veneer_000308
    mov r2, #0
    mov r3, #1
    mov r1, r2
    str r6, [sp]
    bl import_veneer_000318
    cmp r5, #1
    nop {0}
    bne .Lloc_0065dc
    b .Lloc_0065c0

@ File offset 0x6554.
.Lloc_006554:
    ldr r0, [r4, #200]
    cmp r5, #2
    ldrb r1, [r0, #68]
    and r1, r1, #254
    strb r1, [r0, #68]
    ldr r0, [r4, #204]
    ldrb r1, [r0, #68]
    and r1, r1, #254
    strb r1, [r0, #68]
    ldr r0, [r4, #208]
    ldrb r1, [r0, #68]
    and r1, r1, #254
    strb r1, [r0, #68]
    beq .Lloc_006598
    cmp r5, #1
    bne .Lloc_0065dc
    b .Lloc_0065c0

@ File offset 0x6598.
.Lloc_006598:
    mov r0, r4
    bl import_veneer_000308
    mov r3, #1
    mov r2, #3
    mov r1, #0
    str r6, [sp]
    bl import_veneer_000318
    nop {0}
    nop {0}
    b .Lloc_0065dc

@ File offset 0x65c0.
.Lloc_0065c0:
    mov r0, r4
    bl import_veneer_000308
    mov r3, #1
    mov r2, #5
    mov r1, #0
    str r6, [sp]
    bl import_veneer_000318

@ File offset 0x65dc.
.Lloc_0065dc:
    mov r0, r4
    bl import_veneer_000308
    pop {r3, r4, r5, r6, r7, lr}
    nop {0}
    b import_veneer_0006a0

@ File offset 0x65f0.
.type sub_0065f0, %function
sub_0065f0:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    movs r6, r2
    mov r7, r0
    mov r9, r1
    ldr r8, [sp, #32]
    ldr r4, [r0, #8]
    mov r5, r3
    bne .Lloc_006620
    mov r2, #0
    mov r1, r2
    mov r0, r2
    bl import_veneer_000688

@ File offset 0x6620.
.Lloc_006620:
    cmp r8, #0
    mov r8, #0
    add r0, r4, #12
    beq .Lloc_006644
    bl import_veneer_0006a8
    cmp r0, #0
    moveq r0, r8
    bne .Lloc_00664c
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x6644.
.Lloc_006644:
    nop {0}
    bl import_veneer_0006b0

@ File offset 0x664c.
.Lloc_00664c:
    ldrh r0, [r6]
    cmp r5, #0
    strh r0, [r4, #32]
    ldrh r0, [r6, #2]
    strh r0, [r4, #34]
    beq .Lloc_006688
    ldr r0, [r5]
    str r0, [r4, #40]
    ldr r0, [r5, #4]
    str r0, [r4, #44]
    ldr r0, [r5, #8]
    str r0, [r4, #48]
    ldr r0, [r5, #12]
    str r0, [r4, #52]
    b .Lloc_00669c

@ File offset 0x6688.
.Lloc_006688:
    mov r0, #0
    str r0, [r4, #52]
    str r0, [r4, #48]
    str r0, [r4, #44]
    str r0, [r4, #40]

@ File offset 0x669c.
.Lloc_00669c:
    add r0, r4, #4
    str r9, [r4, #36]
    bl import_veneer_000668
    add r7, r7, #6144
    add r7, r7, #996
    mov r1, #2
    mov r0, #1
    strb r1, [r7]
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x66c0.
.type sub_0066c0, %function
sub_0066c0:
    push {r3, r4, r5, r6, r7, lr}
    mov r4, r0
    ldrb r5, [r0, #168]
    cmp r5, r1
    beq .Lloc_006850
    cmp r1, #0
    mov r6, #1
    strb r1, [r4, #168]
    beq .Lloc_0066fc
    cmp r1, #1
    cmpne r1, #2
    beq .Lloc_006760
    cmp r1, #3
    beq .Lloc_0067f0
    b .Lloc_00674c

@ File offset 0x66fc.
.Lloc_0066fc:
    ldr r0, [r4, #216]
    ldrb r1, [r0, #68]
    and r1, r1, #254
    strb r1, [r0, #68]
    ldr r0, [r4, #212]
    ldrb r1, [r0, #68]
    and r1, r1, #254
    strb r1, [r0, #68]
    ldrb r0, [r4, #190]
    cmp r0, #0
    cmpne r5, #0
    cmpne r5, #3
    beq .Lloc_00674c

@ File offset 0x6730.
.Lloc_006730:
    mov r0, r4
    bl import_veneer_000308
    mov r3, #1
    mov r2, r3
    mov r1, #0
    str r6, [sp]
    bl import_veneer_000318

@ File offset 0x674c.
.Lloc_00674c:
    mov r0, r4
    bl import_veneer_000308
    pop {r3, r4, r5, r6, r7, lr}
    nop {0}
    b import_veneer_0006a0

@ File offset 0x6760.
.Lloc_006760:
    ldr r0, [r4, #216]
    ldrb r1, [r0, #68]
    and r1, r1, #254
    orr r1, r1, #1
    strb r1, [r0, #68]
    ldrb r0, [r4, #168]
    cmp r0, #2
    ldr r0, [r4, #212]
    moveq r1, #1
    movne r1, #0
    ldrb r2, [r0, #68]
    and r2, r2, #254
    orr r1, r1, r2
    strb r1, [r0, #68]
    mov r0, r4
    bl import_veneer_000308
    mov r3, #1
    mov r2, #4
    mov r1, #0
    str r6, [sp]
    bl import_veneer_000318
    ldrb r0, [r4, #190]
    cmp r0, #0
    cmpne r5, #1
    cmpne r5, #2
    beq .Lloc_00674c
    mov r0, r4
    bl import_veneer_000308
    mov r2, #0
    mov r3, #1
    mov r1, r2
    str r6, [sp]
    bl import_veneer_000318
    nop {0}
    nop {0}
    b .Lloc_00674c

@ File offset 0x67f0.
.Lloc_0067f0:
    ldr r0, [r4, #216]
    ldrb r1, [r0, #68]
    and r1, r1, #254
    orr r1, r1, #1
    strb r1, [r0, #68]
    ldr r0, [r4, #212]
    ldrb r1, [r0, #68]
    and r1, r1, #254
    strb r1, [r0, #68]
    mov r0, r4
    bl import_veneer_000308
    mov r3, #1
    mov r2, #3
    mov r1, #0
    str r6, [sp]
    bl import_veneer_000318
    strb r6, [r4, #189]
    ldrb r0, [r4, #190]
    cmp r0, #0
    beq .Lloc_00674c
    cmp r5, #0
    cmpne r5, #3
    beq .Lloc_00674c
    b .Lloc_006730

@ File offset 0x6850.
.Lloc_006850:
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x6854.
.type sub_006854, %function
sub_006854:
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r1
    mov r4, r0
    ldrb r1, [r0, #180]
    add r0, r6, r6, lsl #1
    sub sp, sp, #32
    cmp r1, r6
    ldr r1, .Lloc_006abc
    add r5, r1, r0, lsl #2
    beq .Lloc_0069b0
    mov r2, #1
    mov r1, #0
    mov r0, r4
    strb r6, [r4, #180]
    bl import_veneer_0006b8
    mov r8, #0
    strb r8, [r4, #166]
    ldr r0, [r4, #148]
    add r0, r0, #140
    bl import_veneer_0006c0
    ldr r0, [r4, #176]
    ldr r7, [r5]
    mov r1, #77
    ldr r0, [r0, #48]
    bl import_veneer_0006c8
    bl import_veneer_0006d0
    cmp r7, r0
    bhi .Lloc_0069b0
    ldrb r0, [r5, #8]
    mov r7, #1
    cmp r0, #0
    beq .Lloc_0068f0
    cmp r0, #1
    beq .Lloc_00690c
    cmp r0, #2
    beq .Lloc_006928
    cmp r0, #3
    bne .Lloc_00695c
    b .Lloc_006948

@ File offset 0x68f0.
.Lloc_0068f0:
    ldr r0, [r4, #148]
    strb r8, [r4, #166]
    add r0, r0, #140
    bl import_veneer_0006c0
    nop {0}
    nop {0}
    b .Lloc_00695c

@ File offset 0x690c.
.Lloc_00690c:
    ldr r0, [r4, #148]
    strb r7, [r4, #166]
    add r0, r0, #140
    bl import_veneer_0006d8
    nop {0}
    nop {0}
    b .Lloc_00695c

@ File offset 0x6928.
.Lloc_006928:
    ldrb r1, [r5, #9]
    strb r7, [r4, #166]
    ldr r0, [r4, #148]
    add r0, r0, #140
    bl import_veneer_0006e0
    nop {0}
    nop {0}
    b .Lloc_00695c

@ File offset 0x6948.
.Lloc_006948:
    ldrb r1, [r5, #9]
    strb r7, [r4, #166]
    ldr r0, [r4, #148]
    add r0, r0, #140
    bl import_veneer_0006e8

@ File offset 0x695c.
.Lloc_00695c:
    ldrb r0, [r5, #5]
    cmp r0, #0
    beq .Lloc_0069b8
    ldr r6, [r5]
    mov r2, #1
    ldrsb r5, [r5, #4]
    mov r1, r2
    mov r0, r4
    bl import_veneer_0006b8
    mvn r0, #0
    str r0, [sp, #12]
    str r0, [sp, #16]
    str r0, [sp, #20]
    str r0, [sp, #24]
    mov r1, #77
    str r7, [sp, #8]
    mov r3, r5
    mov r2, r6
    mov r0, r4
    stm sp, {r1, r8}
    bl import_veneer_0006f0

@ File offset 0x69b0.
.Lloc_0069b0:
    add sp, sp, #32
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x69b8.
.Lloc_0069b8:
    cmp r6, #23
    beq .Lloc_0069f8
    cmp r6, #24
    beq .Lloc_0069f8
    cmp r6, #29
    beq .Lloc_006a54
    ldrsb r1, [r5, #7]
    ldrsb r0, [r5, #6]
    strd r0, [sp]
    ldrsb r3, [r5, #4]
    ldr r2, [r5]
    mov r1, #77
    mov r0, r4
    bl import_veneer_0006f8
    add sp, sp, #32
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x69f8.
.Lloc_0069f8:
    ldr r0, [r4, #176]
    mov r3, #3
    mov r1, #0
    ldr r0, [r0, #48]
    str r7, [sp, #4]
    str r8, [sp]
    ldrb r2, [r4, #181]
    add r0, r0, #52
    bl import_veneer_000700
    ldr r0, [r4, #176]
    ldr r2, [r5]
    mov r1, #77
    ldr r0, [r0, #48]
    bl import_veneer_000708
    ldrsb r2, [r5, #7]
    mov r1, r0
    mov r0, r4
    str r2, [sp]
    ldrsb r3, [r5, #6]
    ldrsb r2, [r5, #4]
    bl import_veneer_000710
    add sp, sp, #32
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x6a54.
.Lloc_006a54:
    ldr r0, [r4, #176]
    mov r1, #77
    ldr r0, [r0, #48]
    bl import_veneer_0006c8
    ldr r1, [r4, #176]
    mov r2, r0
    ldr ip, [r1, #48]
    str r8, [sp]
    ldr r3, [r4, #184]
    mov r1, #0
    add r0, ip, #52
    bl import_veneer_000718
    ldr r0, [r4, #176]
    ldr r2, [r5]
    mov r1, #77
    ldr r0, [r0, #48]
    bl import_veneer_000708
    ldrsb r2, [r5, #7]
    mov r1, r0
    mov r0, r4
    str r2, [sp]
    ldrsb r3, [r5, #6]
    ldrsb r2, [r5, #4]
    bl import_veneer_000710
    add sp, sp, #32
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x6abc.
.Lloc_006abc:
    .fill 0x4, 1, 0x00

@ File offset 0x6ac0.
.type sub_006ac0, %function
sub_006ac0:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #12
    mov r6, r2
    mov r4, r0
    mov fp, r1
    ldrb r5, [r0, #188]
    bl import_veneer_000308
    str r0, [sp, #4]
    mov r0, r4
    bl import_veneer_0002e0
    mov r2, #0
    mov r8, #1
    mov r0, r2
    mov r7, r2
    mov r9, r8

@ File offset 0x6afc.
.Lloc_006afc:
    ldr ip, [r4, #220]
    add sl, r9, r2, lsl #1
    add r3, r2, #1
    add r0, r0, #2
    strb r7, [ip, sl]
    ldr r1, [r4, #220]
    add r3, r9, r3, lsl #1
    cmp r0, #6
    add r2, r2, #2
    strb r7, [r1, r3]
    bcc .Lloc_006afc
    cmp fp, #0
    strb fp, [r4, #188]
    beq .Lloc_006b48
    cmp fp, #1
    beq .Lloc_006ba4
    cmp fp, #2
    bne .Lloc_006dc8
    b .Lloc_006cf0

@ File offset 0x6b48.
.Lloc_006b48:
    cmp r5, #1
    beq .Lloc_006b5c
    cmp r5, #2
    bne .Lloc_006dc8
    b .Lloc_006b80

@ File offset 0x6b5c.
.Lloc_006b5c:
    ldr r0, [sp, #4]
    mov r3, #1
    mov r2, #3
    mov r1, #0
    str r9, [sp]
    bl import_veneer_000318
    nop {0}
    nop {0}
    b .Lloc_006dc8

@ File offset 0x6b80.
.Lloc_006b80:
    mov r3, #1
    ldr r0, [sp, #4]
    mov r2, r3
    mov r1, #0
    str r9, [sp]
    bl import_veneer_000318
    nop {0}
    nop {0}
    b .Lloc_006dc8

@ File offset 0x6ba4.
.Lloc_006ba4:
    ldr r2, .Lloc_006e6c
    cmp r6, #1
    mov sl, r9
    ldr r3, [r2, #120]
    ldrd r0, [r2, #124]
    ldr ip, [r4, #220]
    ldr r2, [r2, #132]
    add r3, r9, r3, lsl #1
    add r1, r9, r1, lsl #1
    strb r9, [ip, r3]
    add r3, r9, r0, lsl #1
    ldr r0, [r4, #220]
    strb r9, [r0, r3]
    add r0, r9, r2, lsl #1
    ldr r2, [r4, #220]
    strb r9, [r2, r1]
    ldr r1, [r4, #220]
    strb r9, [r1, r0]
    beq .Lloc_006c28
    cmp r6, #2
    beq .Lloc_006c40
    cmp r6, #3
    beq .Lloc_006c54
    ldr r0, [r4, #192]
    cmp r6, #4
    movne r1, #5
    beq .Lloc_006c80

@ File offset 0x6c10.
.Lloc_006c10:
    bl sub_006854

@ File offset 0x6c14.
.Lloc_006c14:
    cmp r5, #0
    beq .Lloc_006ca8
    cmp r5, #2
    beq .Lloc_006ccc
    b .Lloc_006dc8

@ File offset 0x6c28.
.Lloc_006c28:
    ldr r0, [r4, #192]
    mov r1, #6
    bl sub_006854
    nop {0}
    nop {0}
    b .Lloc_006c14

@ File offset 0x6c40.
.Lloc_006c40:
    ldr r0, [r4, #220]
    mov r1, #8
    strb r7, [r0, #3]
    ldr r0, [r4, #192]
    b .Lloc_006c10

@ File offset 0x6c54.
.Lloc_006c54:
    ldr r0, [r4, #192]
    mov r1, #5
    bl sub_006854
    ldr r0, [r4, #220]
    mov r8, #0
    strb r7, [r0, #7]
    ldr r0, [r4, #220]
    strb r7, [r0, #9]
    ldr r0, [r4, #220]
    strb r7, [r0, #11]
    b .Lloc_006c14

@ File offset 0x6c80.
.Lloc_006c80:
    mov r1, #6
    bl sub_006854
    ldr r0, [r4, #220]
    mov r8, #0
    strb r7, [r0, #7]
    ldr r0, [r4, #220]
    strb r7, [r0, #9]
    ldr r0, [r4, #220]
    strb r7, [r0, #11]
    b .Lloc_006c14

@ File offset 0x6ca8.
.Lloc_006ca8:
    ldr r0, [sp, #4]
    mov r3, #1
    mov r2, #2
    mov r1, #0
    str sl, [sp]
    bl import_veneer_000318
    nop {0}
    nop {0}
    b .Lloc_006dc8

@ File offset 0x6ccc.
.Lloc_006ccc:
    ldr r0, [sp, #4]
    mov r3, #1
    mov r2, #5
    mov r1, #0
    str sl, [sp]
    bl import_veneer_000318
    nop {0}
    nop {0}
    b .Lloc_006dc8

@ File offset 0x6cf0.
.Lloc_006cf0:
    cmp r6, #6
    beq .Lloc_006d44
    cmp r6, #5
    beq .Lloc_006d68
    ldr r1, [r4, #220]
    ldrb r0, [r4, #200]
    strb r0, [r1, #5]
    ldr r1, [r4, #220]
    ldrb r0, [r4, #200]
    strb r0, [r1, #1]
    ldr r1, [r4, #220]
    ldrb r0, [r4, #200]
    strb r0, [r1, #7]
    ldr r1, [r4, #220]
    ldrb r0, [r4, #200]
    strb r0, [r1, #11]

@ File offset 0x6d30.
.Lloc_006d30:
    cmp r5, #0
    beq .Lloc_006d8c
    cmp r5, #1
    beq .Lloc_006db0
    b .Lloc_006dc8

@ File offset 0x6d44.
.Lloc_006d44:
    ldr r0, [r4, #220]
    strb r7, [r0, #5]
    ldr r0, [r4, #220]
    strb r7, [r0, #1]
    ldr r0, [r4, #220]
    strb r7, [r0, #7]
    ldr r0, [r4, #220]
    strb r7, [r0, #11]
    b .Lloc_006d30

@ File offset 0x6d68.
.Lloc_006d68:
    ldr r1, [r4, #220]
    strb r7, [r1, #5]
    ldr r1, [r4, #220]
    strb r9, [r1, #1]
    ldr r1, [r4, #220]
    strb r9, [r1, #7]
    ldr r1, [r4, #220]
    strb r9, [r1, #11]
    b .Lloc_006d30

@ File offset 0x6d8c.
.Lloc_006d8c:
    mov r2, #0
    ldr r0, [sp, #4]
    mov r3, #1
    mov r1, r2
    str r9, [sp]
    bl import_veneer_000318
    nop {0}
    nop {0}
    b .Lloc_006dc8

@ File offset 0x6db0.
.Lloc_006db0:
    ldr r0, [sp, #4]
    mov r3, #1
    mov r2, #4
    mov r1, #0
    str r9, [sp]
    bl import_veneer_000318

@ File offset 0x6dc8.
.Lloc_006dc8:
    ldrb r0, [r4, #188]
    cmp r0, r5
    movne r7, #1
    moveq r7, #0
    mov r5, #0

@ File offset 0x6ddc.
.Lloc_006ddc:
    ldr r0, [r4, #220]
    add r6, r9, r5, lsl #1
    add r1, r0, r5, lsl #1
    ldrsb r2, [r0, r6]
    ldrsb r0, [r1]
    cmp r2, r0
    beq .Lloc_006e0c
    mov r3, #1
    mov r1, r5
    mov r0, r4
    bl import_veneer_000720
    mov r7, #1

@ File offset 0x6e0c.
.Lloc_006e0c:
    ldr r0, [r4, #220]
    ldrb r1, [r0, r6]
    add r0, r0, r5, lsl #1
    add r5, r5, #1
    cmp r5, #6
    strb r1, [r0]
    bcc .Lloc_006ddc
    cmp r8, #0
    ldr r0, [sp, #4]
    movne r2, #7
    moveq r2, #8
    mov r3, #1
    mov r1, #0
    str r9, [sp]
    bl import_veneer_000318
    cmp r7, #0
    nop {0}
    beq .Lloc_006e64
    ldr r0, [sp, #4]
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    b import_veneer_0006a0

@ File offset 0x6e64.
.Lloc_006e64:
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x6e6c.
.Lloc_006e6c:
    .fill 0x4, 1, 0x00

@ File offset 0x6e70.
.type sub_006e70, %function
sub_006e70:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_forward_loaded_at_006e70, 0x8
#else
    ldr r0, [r0, #12]
    b import_veneer_000338
#endif

@ File offset 0x6e78.
.type sub_006e78, %function
sub_006e78:
    push {r4, r5, lr}
    sub sp, sp, #20
    mov r5, r1
    mov r4, r0
    bl import_veneer_000308
    mov r1, #1
    mov r2, #0
    mov r3, #5
    str r2, [sp, #4]
    str r3, [sp]
    str r1, [sp, #8]
    str r1, [sp, #12]
    ldr r1, [r4, #204]
    mov r3, r5
    mov r2, #71
    bl import_veneer_000358
    add sp, sp, #20
    pop {r4, r5, pc}

@ File offset 0x6ec0.
.type sub_006ec0, %function
sub_006ec0:
    push {r4, r5, r6, r7, r8, lr}
    add r6, r0, #6144
    add r6, r6, #996
    mov r5, r0
    ldrb r0, [r6]
    mov r7, #1
    cmp r0, #0
    beq .Lloc_006fc8
    cmp r0, #1
    beq .Lloc_006f04
    cmp r0, #2
    beq .Lloc_006f0c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0002b0

@ File offset 0x6f04.
.Lloc_006f04:
    ldrb r0, [r6]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x6f0c.
.Lloc_006f0c:
    ldr r0, [r5, #8]
    add r0, r0, #12
    bl import_veneer_0006a8
    cmp r0, #0
    nop {0}
    beq .Lloc_006f04
    ldr r4, [r5, #8]
    add r0, r4, #12
    bl import_veneer_0006b0
    add r4, r4, #4096
    add r4, r4, #3088
    ldrb r0, [r4]
    add r4, r5, #6912
    add r4, r4, #229
    cmp r0, #7
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_006f8c

@ File offset 0x6f50.
.Lloc_006f50:
    .fill 0x4, 1, 0x00

@ File offset 0x6f54.
.Lloc_006f54:
    .fill 0x4, 1, 0x00

@ File offset 0x6f58.
.Lloc_006f58:
    .fill 0x4, 1, 0x00

@ File offset 0x6f5c.
.Lloc_006f5c:
    .fill 0x4, 1, 0x00

@ File offset 0x6f60.
.Lloc_006f60:
    .fill 0x4, 1, 0x00

@ File offset 0x6f64.
.Lloc_006f64:
    .fill 0x4, 1, 0x00

@ File offset 0x6f68.
.Lloc_006f68:
    .fill 0x4, 1, 0x00

@ File offset 0x6f6c.
.type sub_006f6c, %function
sub_006f6c:
    mov r0, #0
    strb r0, [r4]
    b .Lloc_006fac

@ File offset 0x6f78.
.type sub_006f78, %function
sub_006f78:
    strb r7, [r4]
    b .Lloc_006fc8

@ File offset 0x6f80.
.type sub_006f80, %function
sub_006f80:
    mov r0, #2
    strb r0, [r4]
    b .Lloc_006fc8

@ File offset 0x6f8c.
.Lloc_006f8c:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0002b0
    ldrb r0, [r4]
    cmp r0, #0
    bne .Lloc_006fc8

@ File offset 0x6fac.
.Lloc_006fac:
    ldr r4, [r5, #8]
    add r0, r4, #12
    bl import_veneer_0006b0
    ldr r2, .Lliteral_006fd0
    add r1, r4, #56
    add r0, r5, #12
    bl import_veneer_000398

@ File offset 0x6fc8.
.Lloc_006fc8:
    strb r7, [r6]
    b .Lloc_006f04

@ File offset 0x6fd0.
.Lliteral_006fd0:
    .word 0x00001bd8

@ File offset 0x6fd4.
.type sub_006fd4, %function
sub_006fd4:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_call_and_return_value_at_006fd4, 0x1c
#else
    push {r4, lr}
    bl import_veneer_0002b8
    ldr r0, [r0, #36]
    ldr r0, [r0, #4]
    add r0, r0, #393216
    add r0, r0, #38400
    pop {r4, pc}
#endif

@ File offset 0x6ff0.
.type sub_006ff0, %function
sub_006ff0:
    sub r0, r0, #2
    cmp r0, #6
    ldrcc pc, [pc, r0, lsl #2]
    b sub_007040

@ File offset 0x7000.
.Lloc_007000:
    .fill 0x4, 1, 0x00

@ File offset 0x7004.
.Lloc_007004:
    .fill 0x4, 1, 0x00

@ File offset 0x7008.
.Lloc_007008:
    .fill 0x4, 1, 0x00

@ File offset 0x700c.
.Lloc_00700c:
    .fill 0x4, 1, 0x00

@ File offset 0x7010.
.Lloc_007010:
    .fill 0x4, 1, 0x00

@ File offset 0x7014.
.Lloc_007014:
    .fill 0x4, 1, 0x00

@ File offset 0x7018.
.type sub_007018, %function
sub_007018:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_return_a_at_007018, 8
#else
    mov r0, #10
    bx lr
#endif

@ File offset 0x7020.
.type sub_007020, %function
sub_007020:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_return_b_at_007020, 8
#else
    mov r0, #11
    bx lr
#endif

@ File offset 0x7028.
.type sub_007028, %function
sub_007028:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_return_c_at_007028, 8
#else
    mov r0, #12
    bx lr
#endif

@ File offset 0x7030.
.type sub_007030, %function
sub_007030:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_return_4f_at_007030, 8
#else
    mov r0, #79
    bx lr
#endif

@ File offset 0x7038.
.type sub_007038, %function
sub_007038:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_return_50_at_007038, 8
#else
    mov r0, #80
    bx lr
#endif

@ File offset 0x7040.
.type sub_007040, %function
sub_007040:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_return_9_at_007040, 8
#else
    mov r0, #9
    bx lr
#endif

@ File offset 0x7048.
.type sub_007048, %function
sub_007048:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    mov r1, sp
    mov r9, #0
    add r0, r0, #56
    str r9, [sp]
    bl sub_006424
    mov r1, r0
    ldr r0, [r4, #40]
    ldr r2, [r0, #60]
    ldr r0, [r0, #8]
    ldr r3, [r2, #1036]
    ldr r0, [r0, #8]
    ldr r2, [sp]
    bl import_veneer_000628
    add r6, r4, #7168
    add r6, r6, #47
    add r5, r4, #4096
    mov r7, r0
    add r5, r5, #3120
    strb r9, [r6]
    cmp r7, #7
    mov r8, #1
    add r0, r4, #7232
    strb r9, [r5]
    ldrcc pc, [pc, r7, lsl #2]
    b .Lloc_007168

@ File offset 0x70b4.
.Lloc_0070b4:
    .fill 0x4, 1, 0x00

@ File offset 0x70b8.
.Lloc_0070b8:
    .fill 0x4, 1, 0x00

@ File offset 0x70bc.
.Lloc_0070bc:
    .fill 0x4, 1, 0x00

@ File offset 0x70c0.
.Lloc_0070c0:
    .fill 0x4, 1, 0x00

@ File offset 0x70c4.
.Lloc_0070c4:
    .fill 0x4, 1, 0x00

@ File offset 0x70c8.
.Lloc_0070c8:
    .fill 0x4, 1, 0x00

@ File offset 0x70cc.
.Lloc_0070cc:
    .fill 0x4, 1, 0x00

@ File offset 0x70d0.
.type sub_0070d0, %function
sub_0070d0:
    ldr r0, [r0]
    mov r1, #42
    bl sub_006854
    ldr r0, [r4, #40]
    ldr r0, [r0, #60]
    strb r8, [r0, #1044]
    strb r8, [r6]
    b .Lloc_007168

@ File offset 0x70f0.
.type sub_0070f0, %function
sub_0070f0:
    ldr r0, [r0]
    mov r1, #36
    bl sub_006854
    strb r8, [r5]
    nop {0}
    b .Lloc_007168

@ File offset 0x7108.
.type sub_007108, %function
sub_007108:
    ldr r0, [r0]
    mov r1, #37
    bl sub_006854
    strb r8, [r5]
    nop {0}
    b .Lloc_007168

@ File offset 0x7120.
.type sub_007120, %function
sub_007120:
    ldr r0, [r0]
    mov r1, #38
    bl sub_006854
    strb r8, [r5]
    nop {0}
    b .Lloc_007168

@ File offset 0x7138.
.type sub_007138, %function
sub_007138:
    ldr r0, [r0]
    mov r1, #41
    bl sub_006854
    nop {0}
    nop {0}
    b .Lloc_007168

@ File offset 0x7150.
.type sub_007150, %function
sub_007150:
    ldr r0, [r0]
    mov r1, #40
    b .Lloc_007164

@ File offset 0x715c.
.type sub_00715c, %function
sub_00715c:
    ldr r0, [r0]
    mov r1, #39

@ File offset 0x7164.
.Lloc_007164:
    bl sub_006854

@ File offset 0x7168.
.Lloc_007168:
    mov r0, r7
    bl import_veneer_000630
    ldr r0, .Lliteral_00718c
    mov r2, #6
    orr r1, r0, r0, asr #12
    strb r9, [r0, r4]
    strb r9, [r1, r4]
    str r2, [r4, #48]
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x718c.
.Lliteral_00718c:
    .word 0x00001c2c

@ File offset 0x7190.
.type sub_007190, %function
sub_007190:
    push {r4, lr}
    mov r4, r0
    add r0, r0, #56
    bl sub_0062ac
    add r4, r4, #4096
    add r4, r4, #3104
    ldr r0, [r4]
    bl import_veneer_000180
    mov r0, #0
    str r0, [r4]
    bl import_veneer_0001a8
    mov r4, r0
    bl import_veneer_000208
    cmp r4, #0
    beq .Lloc_0071dc
    ldr r0, [r4]
    ldr r1, [r0, #4]
    mov r0, r4
    blx r1

@ File offset 0x71dc.
.Lloc_0071dc:
    mov r0, #1
    pop {r4, pc}

@ File offset 0x71e4.
.type sub_0071e4, %function
sub_0071e4:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r4, r0
    add r5, r4, #7168
    add r5, r5, #52
    sub sp, sp, #76
    ldr r0, [r0, #44]
    add r7, r4, #7168
    add r7, r7, #56
    add r8, r4, #7168
    ldr r1, [r0, #4]
    add r8, r8, #60
    add r6, r4, #7232
    str r1, [r5]
    ldr r1, [r0, #8]
    str r1, [r7]
    ldr r1, [r0, #12]
    str r1, [r8]
    ldr r1, [r1, #192]
    str r1, [r6]
    mov r1, #2
    bl sub_00625c
    ldr r0, [r4, #44]
    mov r1, #1
    bl sub_006e70
    ldr r0, [r5]
    bl sub_0061f8
    ldr r0, [r5]
    mov r9, #0
    mov r1, #1
    strb r9, [r0, #190]
    ldr r0, [r5]
    bl sub_0066c0
    ldr r0, [r7]
    mov r1, #0
    bl sub_006444
    mov r2, #0
    ldr r0, [r8]
    mov r1, r2
    bl sub_006ac0
    ldr r0, [r6]
    bl import_veneer_0001f8
    mov r1, #13
    add r3, sp, #12
    str r1, [sp, #8]
    mov r0, #19
    mov r2, #14
    str r9, [sp]
    str r9, [sp, #4]
    stm r3, {r0, r2}
    mov r1, #640
    str r0, [sp, #20]
    mov r0, #480
    mov r5, #16
    strh r0, [sp, #28]
    sub r2, r0, #1
    mov r7, #1
    strb r9, [sp, #24]
    add r8, r0, #159
    strh r1, [sp, #26]
    strh r9, [sp, #30]
    strh r9, [sp, #32]
    strh r2, [sp, #36]
    strb r9, [sp, #40]
    strh r0, [sp, #44]
    strb r9, [sp, #48]
    strh r8, [sp, #34]
    strb r9, [sp, #38]
    strh r1, [sp, #42]
    strb r9, [sp, #49]
    mov sl, #5
    strb r7, [sp, #46]
    strb r5, [sp, #50]
    strb r9, [sp, #52]
    strb r5, [sp, #56]
    strb r9, [sp, #60]
    strb r9, [sp, #47]
    strb r5, [sp, #51]
    strb r9, [sp, #53]
    strb r9, [sp, #57]
    strb sl, [sp, #61]
    mov fp, #255
    strb r9, [sp, #54]
    strb r9, [sp, #58]
    strb r9, [sp, #62]
    strb r7, [sp, #68]
    strh r9, [sp, #64]
    mov r0, #39
    strb r5, [sp, #55]
    strb r9, [sp, #59]
    strb r7, [sp, #63]
    strb fp, [sp, #69]
    strh r9, [sp, #66]
    bl import_veneer_000278
    str r0, [sp]
    ldr r0, [r4, #40]
    mov r1, #2
    add r2, fp, r5, lsl #3
    ldr r0, [r0, #8]
    ldr r0, [r0, #8]
    strh r9, [sp, #32]
    strh r8, [sp, #34]
    str r0, [sp, #4]
    mov r0, #512
    strb r7, [sp, #24]
    strh r0, [sp, #26]
    mov r0, #384
    strh r0, [sp, #28]
    add r0, r0, #95
    strh r0, [sp, #36]
    strb r7, [sp, #46]
    mov r0, #4
    strh r9, [sp, #30]
    strb r1, [sp, #47]
    strb r0, [sp, #38]
    strb r9, [sp, #48]
    strb r9, [sp, #40]
    strb r9, [sp, #49]
    mov r1, #6
    strb r5, [sp, #50]
    strb r9, [sp, #52]
    strb r5, [sp, #56]
    strb r9, [sp, #60]
    mov r8, #512
    strb r5, [sp, #51]
    strb r9, [sp, #53]
    strb sl, [sp, #57]
    strb r1, [sp, #61]
    mov r0, #8
    strb r9, [sp, #54]
    strb r9, [sp, #58]
    strb r7, [sp, #62]
    strh r8, [sp, #64]
    strb r7, [sp, #68]
    strb r5, [sp, #55]
    strb r0, [sp, #59]
    strb r9, [sp, #63]
    strh r8, [sp, #66]
    strb fp, [sp, #69]
    ldr r0, [r4, #40]
    ldr r0, [r0, #8]
    ldr r1, [r0, #8]
    mov r0, #168
    bl import_veneer_0001a0
    cmp r0, #0
    blne import_veneer_000280
    bl import_veneer_0001a8
    mov r5, r0
    mov r1, sp
    bl import_veneer_000288
    mov r0, r5
    bl import_veneer_000290
    strh r9, [sp, #6]
    strh r9, [sp, #4]
    ldr r0, [r4, #40]
    mov r1, #384
    ldr r0, [r0, #8]
    ldr r5, [r0, #8]
    strh r8, [sp, #4]
    strh r1, [sp, #6]
    mov r1, sp
    add r0, r4, #56
    str r5, [sp]
    bl sub_006140
    mov r2, #32
    mov r1, #393216
    mov r0, r5
    bl import_veneer_0002a0
    add r4, r4, #4096
    add r4, r4, #3104
    mov r1, #2
    str r0, [r4]
    ldr r0, [r6]
    bl sub_006854
    add sp, sp, #76
    mov r0, #1
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x74a4.
.Lloc_0074a4:
    push {r4, r5, r6, lr}
    mov r4, r1
    bl import_veneer_0002a8
    ldr r1, .Lloc_007560
    add r3, r0, #36
    mov r5, #0
    add r2, r1, #80
    str r1, [r0]
    stm r3, {r2, r4}
    add r3, r0, #44
    ldr r2, [r4, #64]
    mov r1, #255
    stm r3, {r2, r5}
    strb r1, [r0, #52]
    strb r5, [r0, #53]
    strb r5, [r0, #54]
    add r0, r0, #56
    bl sub_0060f4
    ldr ip, .Lliteral_007564
    sub r0, r0, #56
    mov r1, #1
    mov r2, #30
    str r5, [ip, r0]
    orr ip, ip, r1, lsl #2
    mov r3, #15
    str r2, [ip, r0]
    add r2, ip, r1, lsl #2
    str r3, [r2, r0]
    orr r3, r2, r1, lsl #2
    orr r2, r3, r1
    strb r1, [r3, r0]
    add r3, r2, r1
    strb r1, [r2, r0]
    orr ip, r3, r1
    add r1, ip, r1
    strb r5, [r3, r0]
    strb r5, [ip, r0]
    add r2, r1, #4
    orr r3, r1, r1, asr #7
    strb r5, [r1, r0]
    orr r4, r1, r1, asr #8
    str r5, [r2, r0]
    mov ip, #7232
    str r5, [r3, r0]
    str r5, [r4, r0]
    str r5, [ip, r0]
    pop {r4, r5, r6, pc}

@ File offset 0x7560.
.Lloc_007560:
    .fill 0x4, 1, 0x00

@ File offset 0x7564.
.Lliteral_007564:
    .word 0x00001c20

@ File offset 0x7568.
.type sub_007568, %function
sub_007568:
    ldr r1, .Lloc_007590
    push {r4, lr}
    str r1, [r0], #36
    add r2, r1, #80
    str r2, [r0], #20
    bl sub_006018
    sub r0, r0, #56
    bl import_veneer_0002d8
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x7590.
.Lloc_007590:
    .fill 0x4, 1, 0x00

@ File offset 0x7594.
.type sub_007594, %function
sub_007594:
    ldr r1, .Lloc_0075b8
    push {r4, lr}
    str r1, [r0], #36
    add r2, r1, #80
    str r2, [r0], #20
    bl sub_006018
    pop {r4, lr}
    sub r0, r0, #56
    b import_veneer_0002d8

@ File offset 0x75b8.
.Lloc_0075b8:
    .fill 0x4, 1, 0x00

@ File offset 0x75bc.
.type sub_0075bc, %function
sub_0075bc:
    ldr r0, [r0, #4]
    mov r1, r2
    mov r0, r0
    cmp r1, #8
    push {r4, lr}
    ldrcc pc, [pc, r1, lsl #2]
    b sub_007610

@ File offset 0x75d8.
.Lloc_0075d8:
    .fill 0x4, 1, 0x00

@ File offset 0x75dc.
.Lloc_0075dc:
    .fill 0x4, 1, 0x00

@ File offset 0x75e0.
.Lloc_0075e0:
    .fill 0x4, 1, 0x00

@ File offset 0x75e4.
.Lloc_0075e4:
    .fill 0x4, 1, 0x00

@ File offset 0x75e8.
.Lloc_0075e8:
    .fill 0x4, 1, 0x00

@ File offset 0x75ec.
.Lloc_0075ec:
    .fill 0x4, 1, 0x00

@ File offset 0x75f0.
.Lloc_0075f0:
    .fill 0x4, 1, 0x00

@ File offset 0x75f4.
.Lloc_0075f4:
    .fill 0x4, 1, 0x00

@ File offset 0x75f8.
.type sub_0075f8, %function
sub_0075f8:
    mov r0, #2
    pop {r4, pc}

@ File offset 0x7600.
.type sub_007600, %function
sub_007600:
    mov r0, #3
    pop {r4, pc}

@ File offset 0x7608.
.type sub_007608, %function
sub_007608:
    mov r0, #1
    pop {r4, pc}

@ File offset 0x7610.
.type sub_007610, %function
sub_007610:
    mov r3, #0
    ldr r0, .Lliteral_00762c
    mvn r2, #0
    mov r1, r3
    bl import_veneer_0001f0
    mvn r0, #0
    pop {r4, pc}

@ File offset 0x762c.
.Lliteral_00762c:
    .word 0x0005006a

@ File offset 0x7630.
.type sub_007630, %function
sub_007630:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #196]
    ldr r1, [r0]
    ldr r2, [r1, #60]
    mov r1, #1
    blx r2
    ldr r0, [r4, #196]
    mov r1, #1
    bl import_veneer_000340
    ldr r0, [r4, #196]
    add r2, r4, #172
    pop {r4, lr}
    mov r1, #0
    mov r0, r0
    push {r4, r5, lr}
    mov r4, r0
    sub sp, sp, #12
    mov r0, #0
    strb r1, [r4, #172]
    str r0, [r4, #180]
    cmp r1, #0
    mov r5, r2
    str r0, [r4, #184]
    bne .Lloc_0076f8
    ldr r0, .Lloc_007700
    mov r1, #4
    cmp r0, #0
    strd r0, [r4, #180]
    beq .Lloc_0076f8
    mov r2, #0
    vldr s0, .Lliteral_007704
    vstr s0, [sp]
    vstr s0, [sp, #4]
    vstr s0, [sp, #8]
    ldr r0, [r4, #176]
    ldr r1, [r4, #184]
    bl import_veneer_000728
    cmp r5, #0
    beq .Lloc_0076e4
    ldr r0, [r5]
    mov r1, sp
    ldr r2, [r0]
    mov r0, r5
    blx r2

@ File offset 0x76e4.
.Lloc_0076e4:
    ldr r0, [r4, #176]
    mov r3, #0
    mov r2, sp
    add r1, r4, #160
    bl import_veneer_000730

@ File offset 0x76f8.
.Lloc_0076f8:
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x7700.
.Lloc_007700:
    .fill 0x4, 1, 0x00

@ File offset 0x7704.
.Lliteral_007704:
    .fill 0x4, 1, 0x00

@ File offset 0x7708.
.type sub_007708, %function
sub_007708:
    push {r4, r5, r6, lr}
    mov r5, r1
    ldr r1, [r0, #180]
    mov r4, r0
    cmp r1, #0
    ldrne r0, [r4, #184]
    cmpne r0, r5
    bls .Lloc_007758
    ldr r0, [r4, #164]
    ldr r2, [r1, r5, lsl #2]
    mov r1, #77
    ldr r0, [r0, #48]
    bl import_veneer_0005f8
    ldr ip, [r4, #176]
    mov r1, r5
    pop {r4, r5, r6, lr}
    mov r2, r0
    mov r3, #0
    mov r0, ip
    b import_veneer_000738

@ File offset 0x7758.
.Lloc_007758:
    pop {r4, r5, r6, pc}

@ File offset 0x775c.
.type sub_00775c, %function
sub_00775c:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_indirect_dispatch_value_at_00775c, 0x20
    .set .Lloc_007778, sub_00775c + 0x1c
#else
    ldr r0, [r0, #168]
    cmp r0, #0
    beq .Lloc_007778
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #0
    bx r2

@ File offset 0x7778.
.Lloc_007778:
    bx lr
#endif

@ File offset 0x777c.
.type sub_00777c, %function
sub_00777c:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_empty_callback_at_000860, 4
#else
    bx lr
#endif

@ File offset 0x7780.
.type sub_007780, %function
sub_007780:
    push {r3, r4, r5, r6, r7, lr}
    mov r5, r1
    ldr r1, [r1, #8]
    bl import_veneer_000370
    ldr r1, .Lloc_00780c
    mov r4, r0
    mov r6, #0
    add r2, r1, #108
    str r1, [r4]
    add r1, r4, #160
    mov r0, #2
    stm r1, {r2, r5, r6}
    strb r0, [r4, #172]
    str r6, [r4, #176]
    str r6, [r4, #180]
    str r6, [r4, #184]
    ldr r0, [r5, #8]
    ldr r1, [r0, #8]
    mov r0, #440
    bl import_veneer_0001a0
    cmp r0, #0
    ldrne r1, [r5, #8]
    blne import_veneer_000740
    str r0, [r4, #176]
    ldr r1, [r4, #164]
    str r6, [sp]
    mov r3, #6
    ldr r2, [r1, #44]
    ldr r1, [r5, #8]
    bl import_veneer_000748
    ldr r1, [r4, #176]
    mov r0, r4
    bl import_veneer_000400
    mov r0, r4
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x780c.
.Lloc_00780c:
    .fill 0x4, 1, 0x00

@ File offset 0x7810.
.type sub_007810, %function
sub_007810:
    ldr r1, .Lloc_00786c
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #176]
    add r2, r1, #108
    str r1, [r4]
    cmp r0, #0
    str r2, [r4, #160]
    beq .Lloc_007858
    bl import_veneer_000658
    ldr r0, [r4, #176]
    cmp r0, #0
    beq .Lloc_007858
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    mov r0, #0
    str r0, [r4, #176]

@ File offset 0x7858.
.Lloc_007858:
    mov r0, r4
    bl import_veneer_000460
    pop {r4, lr}
    nop {0}
    b import_veneer_000188

@ File offset 0x786c.
.Lloc_00786c:
    .fill 0x4, 1, 0x00

@ File offset 0x7870.
.type sub_007870, %function
sub_007870:
    ldr r1, .Lloc_0078c4
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #176]
    add r2, r1, #108
    str r1, [r4]
    cmp r0, #0
    str r2, [r4, #160]
    beq .Lloc_0078b8
    bl import_veneer_000658
    ldr r0, [r4, #176]
    cmp r0, #0
    beq .Lloc_0078b8
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    mov r0, #0
    str r0, [r4, #176]

@ File offset 0x78b8.
.Lloc_0078b8:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000460

@ File offset 0x78c4.
.Lloc_0078c4:
    .fill 0x4, 1, 0x00

@ File offset 0x78c8.
.type sub_0078c8, %function
sub_0078c8:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #88]
    mov r5, r1
    cmp r0, #0
    beq .Lloc_0078f0
    ldr r1, [r0]
    ldr r2, [r1, #12]
    mov r1, r5
    blx r2

@ File offset 0x78f0.
.Lloc_0078f0:
    ldr r0, [r4, #84]
    mov r1, r5
    pop {r4, r5, r6, lr}
    mov r0, r0
    push {r4, r5, r6, lr}
    mov r5, r0
    mov r6, r1
    mov r4, #0

@ File offset 0x7910.
.Lloc_007910:
    add r0, r5, r4, lsl #2
    ldr r0, [r0, #20]
    cmp r0, #0
    movne r1, r6
    blne import_veneer_000750
    add r4, r4, #1
    cmp r4, #4
    bcc .Lloc_007910
    pop {r4, r5, r6, pc}

@ File offset 0x7934.
.type sub_007934, %function
sub_007934:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #88]
    cmp r0, #0
    beq .Lloc_007954
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1

@ File offset 0x7954.
.Lloc_007954:
    ldr r0, [r4, #84]
    pop {r4, lr}
    mov r0, r0
    push {r4, r5, r6, lr}
    mov r5, r0
    mov r4, #0

@ File offset 0x796c.
.Lloc_00796c:
    add r0, r5, r4, lsl #2
    ldr r0, [r0, #20]
    cmp r0, #0
    blne import_veneer_000758
    add r4, r4, #1
    cmp r4, #4
    bcc .Lloc_00796c
    pop {r4, r5, r6, pc}

@ File offset 0x798c.
.type sub_00798c, %function
sub_00798c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, .Lloc_007a1c
    mov r5, r1
    str r0, [r4]
    str r1, [r4, #16]
    ldr r0, [r1, #8]
    ldr r6, [r0, #8]
    mov r0, #252
    mov r1, r6
    bl import_veneer_0001a0
    cmp r0, #0
    movne r1, r5
    blne sub_00383c
    str r0, [r4, #4]
    mov r1, r6
    mov r0, #224
    bl import_veneer_0001a0
    cmp r0, #0
    movne r1, r5
    blne sub_00503c
    str r0, [r4, #8]
    mov r1, r6
    mov r0, #228
    bl import_veneer_0001a0
    cmp r0, #0
    movne r1, r5
    blne sub_002e98
    str r0, [r4, #12]
    mov r0, #0
    str r0, [r4, #20]
    str r0, [r4, #24]
    str r0, [r4, #28]
    str r0, [r4, #32]
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x7a1c.
.Lloc_007a1c:
    .fill 0x4, 1, 0x00

@ File offset 0x7a20.
.type sub_007a20, %function
sub_007a20:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r2, .Lloc_007a98
    ldr r1, [r0, #12]
    mov r5, #0
    str r2, [r0]
    cmp r1, #0
    beq .Lloc_007a54
    ldr r0, [r1]
    ldr r2, [r0, #24]
    mov r0, r1
    blx r2
    str r5, [r4, #12]

@ File offset 0x7a54.
.Lloc_007a54:
    ldr r0, [r4, #8]
    cmp r0, #0
    beq .Lloc_007a70
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #8]

@ File offset 0x7a70.
.Lloc_007a70:
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_007a8c
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #4]

@ File offset 0x7a8c.
.Lloc_007a8c:
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_000188

@ File offset 0x7a98.
.Lloc_007a98:
    .fill 0x4, 1, 0x00

@ File offset 0x7a9c.
.type sub_007a9c, %function
sub_007a9c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #12]
    ldr r1, .Lloc_007b0c
    mov r5, #0
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_007acc
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #12]

@ File offset 0x7acc.
.Lloc_007acc:
    ldr r0, [r4, #8]
    cmp r0, #0
    beq .Lloc_007ae8
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #8]

@ File offset 0x7ae8.
.Lloc_007ae8:
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_007b04
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #4]

@ File offset 0x7b04.
.Lloc_007b04:
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x7b0c.
.Lloc_007b0c:
    .fill 0x4, 1, 0x00

@ File offset 0x7b10.
.type sub_007b10, %function
sub_007b10:
    ldr r1, [r0, #88]
    add ip, r0, #36
    add r3, r0, #40
    add r2, r0, #44
    str ip, [r1, #164]
    ldr r1, [r0, #92]
    str r3, [r1, #180]
    ldr r1, [r0, #92]
    str r2, [r1, #184]
    ldr r1, [r0, #52]
    add r2, r0, #48
    ldr r3, [r1, #68]
    mov r1, #1
    mov r0, r3
    b import_veneer_000478

@ File offset 0x7b4c.
.type sub_007b4c, %function
sub_007b4c:
    ldr r2, [r0, #88]
    mov r1, #0
    str r1, [r2, #164]
    ldr r2, [r0, #92]
    str r1, [r2, #180]
    ldr r2, [r0, #92]
    str r1, [r2, #184]
    ldr r0, [r0, #52]
    mov r2, r1
    mov r1, #1
    ldr r0, [r0, #68]
    b import_veneer_000478

@ File offset 0x7b7c.
.type sub_007b7c, %function
sub_007b7c:
    push {r4, lr}
    mov r4, r0
    add r1, r0, #80
    add r0, r0, #76
    bl sub_005d84
    bl sub_006fd4
    ldrb r0, [r0, #11]
    str r0, [r4, #72]
    ldr r0, [r4, #60]
    cmp r0, #5
    ldrcc pc, [pc, r0, lsl #2]

@ File offset 0x7ba8.
.type sub_007ba8, %function
sub_007ba8:
    pop {r4, pc}

@ File offset 0x7bac.
.Lloc_007bac:
    .fill 0x4, 1, 0x00

@ File offset 0x7bb0.
.Lloc_007bb0:
    .fill 0x4, 1, 0x00

@ File offset 0x7bb4.
.Lloc_007bb4:
    .fill 0x4, 1, 0x00

@ File offset 0x7bb8.
.Lloc_007bb8:
    .fill 0x4, 1, 0x00

@ File offset 0x7bbc.
.Lloc_007bbc:
    .fill 0x4, 1, 0x00

@ File offset 0x7bc0.
.type sub_007bc0, %function
sub_007bc0:
    ldr r0, [r4, #92]
    mov r2, #5
    mov r1, #2
    bl sub_006ac0
    ldr r0, [r4, #96]
    mov r1, #33
    bl sub_006854
    mov r0, #1
    str r0, [r4, #60]

@ File offset 0x7be4.
.type sub_007be4, %function
sub_007be4:
    nop {0}
    bl sub_006fd4
    mov r2, #0
    mov r1, r2
    bl import_veneer_000268
    cmp r0, #2
    nop {0}
    beq sub_007ba8
    ldr r0, [r4, #84]
    mov r1, #0
    bl sub_0066c0
    ldr r0, [r4, #88]
    mov r1, #0
    bl sub_006444
    ldr r0, [r4, #92]
    mov r2, #0
    mov r1, #2
    bl sub_006ac0
    ldr r0, [r4, #52]
    mov r1, #1
    ldr r0, [r0, #68]
    bl import_veneer_0001e8
    ldr r0, [r4, #92]
    nop {0}
    bl sub_009050
    cmp r0, #0
    nop {0}
    bne sub_007ba8
    ldr r0, [r4, #96]
    mov r1, #34
    bl sub_006854
    mov r0, #2
    str r0, [r4, #60]
    pop {r4, pc}

@ File offset 0x7c6c.
.type sub_007c6c, %function
sub_007c6c:
    ldr r0, [r4, #52]
    ldrsb r1, [r4, #64]
    str r1, [r0, #32]
    pop {r4, pc}

@ File offset 0x7c7c.
.type sub_007c7c, %function
sub_007c7c:
    push {r4, r5, r6, lr}
    mov r4, r0
    cmp r1, #9
    mov r0, #0
    mov r5, #4
    ldrcc pc, [pc, r1, lsl #2]

@ File offset 0x7c94.
.type sub_007c94, %function
sub_007c94:
    pop {r4, r5, r6, pc}

@ File offset 0x7c98.
.Lloc_007c98:
    .fill 0x4, 1, 0x00

@ File offset 0x7c9c.
.Lloc_007c9c:
    .fill 0x4, 1, 0x00

@ File offset 0x7ca0.
.Lloc_007ca0:
    .fill 0x4, 1, 0x00

@ File offset 0x7ca4.
.Lloc_007ca4:
    .fill 0x4, 1, 0x00

@ File offset 0x7ca8.
.Lloc_007ca8:
    .fill 0x4, 1, 0x00

@ File offset 0x7cac.
.Lloc_007cac:
    .fill 0x4, 1, 0x00

@ File offset 0x7cb0.
.Lloc_007cb0:
    .fill 0x4, 1, 0x00

@ File offset 0x7cb4.
.Lloc_007cb4:
    .fill 0x4, 1, 0x00

@ File offset 0x7cb8.
.Lloc_007cb8:
    .fill 0x4, 1, 0x00

@ File offset 0x7cbc.
.type sub_007cbc, %function
sub_007cbc:
    ldr r0, [r4, #60]
    cmp r0, #2
    bne sub_007c94
    bl sub_006fd4
    nop {0}
    nop {0}
    bl import_veneer_000760
    mov r0, #7
    str r5, [r4, #60]
    strb r0, [r4, #64]
    ldr r0, [r4, #56]
    pop {r4, r5, r6, lr}
    mov r1, #0
    b sub_006e70

@ File offset 0x7cf4.
.type sub_007cf4, %function
sub_007cf4:
    ldr r1, [r4, #60]
    cmp r1, #3
    bne sub_007c94
    ldr r1, [r4, #52]
    strb r0, [r1, #72]
    mov r0, #7
    strb r0, [r4, #64]
    str r5, [r4, #60]
    ldr r0, [r4, #56]
    pop {r4, r5, r6, lr}
    mov r1, #0
    b sub_006e70

@ File offset 0x7d24.
.type sub_007d24, %function
sub_007d24:
    ldr r1, [r4, #60]
    cmp r1, #3
    streq r0, [r4, #60]
    pop {r4, r5, r6, pc}

@ File offset 0x7d34.
.type sub_007d34, %function
sub_007d34:
    mov r0, #6
    str r5, [r4, #60]
    strb r0, [r4, #64]
    ldr r0, [r4, #56]
    pop {r4, r5, r6, lr}
    mov r1, #0
    b sub_006e70

@ File offset 0x7d50.
.type sub_007d50, %function
sub_007d50:
    mov r3, #0
    ldr r0, .Lliteral_007d8c
    mvn r2, #0
    mov r1, r3
    bl import_veneer_0001f0
    mov r0, #7
    str r5, [r4, #60]
    strb r0, [r4, #64]
    ldr r0, [r4, #56]
    pop {r4, r5, r6, lr}
    mov r1, #0
    b sub_006e70

@ File offset 0x7d80.
.type sub_007d80, %function
sub_007d80:
    ldr r0, [r4, #92]
    pop {r4, r5, r6, lr}
    b sub_007630

@ File offset 0x7d8c.
.Lliteral_007d8c:
    .word 0x0005007d

@ File offset 0x7d90.
.type sub_007d90, %function
sub_007d90:
    cmp r2, #0
    bxne lr
    push {lr}
    sub sp, sp, #20
    add r1, sp, #8
    vldr s0, .Lliteral_007dd4
    vldr s1, .Lliteral_007dd8
    vstr s0, [sp]
    vstr s0, [sp, #4]
    mov r2, sp
    vstmia r1, {s0-s1}
    mov r1, #1
    ldr r0, [r0, #52]
    ldr r0, [r0, #68]
    bl import_veneer_000488
    add sp, sp, #20
    pop {pc}

@ File offset 0x7dd4.
.Lliteral_007dd4:
    .fill 0x4, 1, 0x00

@ File offset 0x7dd8.
.Lliteral_007dd8:
    .word 0x3f800000

@ File offset 0x7ddc.
.type sub_007ddc, %function
sub_007ddc:
    push {r4, r5, r6, lr}
    mov r6, r0
    mov r4, r1
    mov r5, r2
    bl sub_006fd4
    ldrb r0, [r0, #11]
    cmp r0, #100
    moveq r0, #1
    movne r0, #0
    strb r0, [r4]
    bl sub_006fd4
    mov r2, #0
    mov r1, r2
    bl import_veneer_000268
    cmp r0, #2
    moveq r0, #1
    movne r0, #0
    strb r0, [r5]
    ldr r0, [r6, #72]
    pop {r4, r5, r6, pc}

@ File offset 0x7e2c.
.type sub_007e2c, %function
sub_007e2c:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_get_word_4c_at_007e2c, 8
#else
    ldr r0, [r0, #76]
    bx lr
#endif

@ File offset 0x7e34.
.type sub_007e34, %function
sub_007e34:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_get_word_50_at_007e34, 8
#else
    ldr r0, [r0, #80]
    bx lr
#endif

@ File offset 0x7e3c.
.type sub_007e3c, %function
sub_007e3c:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_call_and_return_value_at_007e3c, 0x1c
#else
    push {r4, lr}
    ldr r0, [r0, #52]
    mov r1, #1
    ldr r0, [r0, #68]
    bl import_veneer_0001e8
    mov r0, #1
    pop {r4, pc}
#endif

@ File offset 0x7e58.
.type sub_007e58, %function
sub_007e58:
    push {r4, r5, lr}
    mov r4, r0
    ldr r0, [r0, #56]
    sub sp, sp, #28
    ldr r1, [r0, #4]
    str r1, [r4, #84]
    ldr r1, [r0, #8]
    str r1, [r4, #88]
    ldr r1, [r0, #12]
    str r1, [r4, #92]
    ldr r1, [r1, #192]
    str r1, [r4, #96]
    mov r1, #3
    bl sub_00625c
    ldr r0, [r4, #56]
    mov r1, #1
    bl sub_006e70
    mov r5, #0
    strh r5, [sp, #8]
    strb r5, [sp, #10]
    strb r5, [sp, #12]
    strb r5, [sp, #11]
    strb r5, [sp, #13]
    str r5, [sp, #16]
    bl sub_006fd4
    add r1, sp, #11
    add r2, sp, #10
    str r1, [sp, #4]
    str r2, [sp]
    add r3, sp, #8
    add r2, sp, #20
    add r1, sp, #24
    bl import_veneer_000768
    ldr r0, [r4, #52]
    ldrb r1, [r0, #73]
    cmp r1, #0
    bne .Lloc_007f44
    str r5, [sp]
    ldr r0, [r0, #68]
    add r3, sp, #8
    mov r2, #1
    mov r1, #0
    bl import_veneer_000248
    mov r0, #178
    str r0, [sp]
    ldr r0, [r4, #52]
    mov r3, #280
    mov r2, #18
    mov r1, #120
    ldr r0, [r0, #68]
    bl import_veneer_000468
    ldr r0, [r4, #84]
    bl sub_005f28
    ldrh r1, [sp, #24]
    ldr r0, [r4, #88]
    ldrh r3, [sp, #8]
    ldrh r2, [sp, #20]
    and r1, r1, #255
    bl sub_005e88

@ File offset 0x7f44.
.Lloc_007f44:
    ldr r0, [r4, #92]
    mov r2, #5
    mov r1, #2
    bl sub_006ac0
    ldr r0, [r4, #52]
    add r1, r4, #80
    strb r5, [r0, #73]
    add r0, r4, #76
    bl sub_005d84
    nop {0}
    nop {0}
    bl sub_006fd4
    ldrb r0, [r0, #11]
    str r0, [r4, #72]
    add sp, sp, #28
    mov r0, #1
    pop {r4, r5, pc}

@ File offset 0x7f88.
.Lloc_007f88:
    push {r4, r5, r6, lr}
    mov r4, r1
    bl import_veneer_0002a8
    ldr ip, .Lloc_007ffc
    add r6, r0, #44
    add r3, ip, #120
    str r3, [r0, #40]
    add r5, ip, #96
    str r5, [r0, #36]
    add r1, ip, #140
    add r2, ip, #160
    str ip, [r0]
    stm r6, {r1, r2, r4}
    mov r1, #0
    ldr ip, [r4, #64]
    str r1, [r0, #60]
    mov r2, #255
    str ip, [r0, #56]
    strb r2, [r0, #64]
    mov r3, #90
    str r1, [r0, #72]
    str r3, [r0, #68]
    str r1, [r0, #76]
    str r1, [r0, #80]
    str r1, [r0, #84]
    str r1, [r0, #88]
    str r1, [r0, #92]
    str r1, [r0, #96]
    pop {r4, r5, r6, pc}

@ File offset 0x7ffc.
.Lloc_007ffc:
    .fill 0x4, 1, 0x00

@ File offset 0x8000.
.type sub_008000, %function
sub_008000:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_release_result_at_008000, 0x10
#else
    push {r4, lr}
    bl import_veneer_0002d8
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x8010.
.type sub_008010, %function
sub_008010:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_forward_at_008010, 0x4
#else
    b import_veneer_0002d8
#endif

@ File offset 0x8014.
.type sub_008014, %function
sub_008014:
    push {r4, r5, r6}
    ldr r1, [r0]
    sub r2, r1, #26368
    subs r2, r2, #82
    moveq r2, #4
    beq .Lloc_00804c
    sub r2, r1, #25600
    subs r2, r2, #852
    moveq r2, #3
    beq .Lloc_00804c
    sub r2, r1, #25600
    subs r2, r2, #856
    moveq r2, #2
    movne r2, #1

@ File offset 0x804c.
.Lloc_00804c:
    add r1, r0, #20
    ldm r1, {r1, r3}
    mul r1, r1, r3
    mul r3, r1, r2
    mov r1, #0
    cmp r3, #0
    ble .Lloc_008090

@ File offset 0x8068.
.Lloc_008068:
    ldr ip, [r0, #12]
    add r4, r1, #1
    ldrb r6, [ip, r4]
    ldrb r5, [ip, r1]
    strb r6, [ip, r1]
    ldr ip, [r0, #12]
    add r1, r1, r2
    cmp r3, r1
    strb r5, [ip, r4]
    bgt .Lloc_008068

@ File offset 0x8090.
.Lloc_008090:
    pop {r4, r5, r6}
    mov r0, #1
    bx lr

@ File offset 0x809c.
.type sub_00809c, %function
sub_00809c:
    push {r4, lr}
    mov r4, r0
    add r0, r0, #4
    bl import_veneer_0006b0
    add r0, r4, #4
    bl import_veneer_000770
    add r0, r4, #12
    bl import_veneer_000770
    add r0, r4, #20
    bl import_veneer_0006a8
    cmp r0, #0
    bne .Lloc_0080f0
    ldr r0, [r4, #36]
    cmp r0, #0
    beq .Lloc_0080f0
    add r2, r4, #32
    add r1, r4, #56
    add r0, r4, #28
    bl import_veneer_000778
    ldr r1, .Lliteral_0080fc
    strb r0, [r1, r4]

@ File offset 0x80f0.
.Lloc_0080f0:
    add r0, r4, #12
    pop {r4, lr}
    b import_veneer_000668

@ File offset 0x80fc.
.Lliteral_0080fc:
    .word 0x00001c10

@ File offset 0x8100.
.type sub_008100, %function
sub_008100:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r5, r2
    mov r8, r1
    mov r6, r3
    ldr r1, .Lloc_008268
    str r1, [r0], #4
    mov r1, r8
    bl import_veneer_000780
    mov r1, r8
    add r0, r0, #8
    bl import_veneer_000780
    mov r1, r8
    add r0, r0, #8
    bl import_veneer_000780
    add r0, r0, #8
    bl import_veneer_000788
    mov sl, #0
    str sl, [r0, #4]
    str sl, [r0, #8]
    str sl, [r0, #12]
    str sl, [r0, #16]
    str sl, [r0, #20]
    sub r4, r0, #28
    str sl, [r0, #24]
    ldr r1, .Lliteral_00826c
    add r0, r0, #28
    bl import_veneer_000680
    ldr r0, .Lliteral_008270
    add r7, r4, #7168
    mov r1, #2
    add r7, r7, #20
    strb r1, [r0, r4]
    cmp r8, #0
    str sl, [r7]
    bne .Lloc_0081a0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0002b0

@ File offset 0x81a0.
.Lloc_0081a0:
    cmp r5, #640
    bls .Lloc_0081bc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0002b0

@ File offset 0x81bc.
.Lloc_0081bc:
    cmp r6, #480
    bls .Lloc_0081d8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0002b0

@ File offset 0x81d8.
.Lloc_0081d8:
    add r0, r4, #4
    bl import_veneer_000790
    add r0, r4, #12
    nop {0}
    bl import_veneer_000790
    add r0, r4, #20
    nop {0}
    bl import_veneer_000790
    add r0, r4, #12
    nop {0}
    bl import_veneer_000668
    mov r1, r6
    mov r0, r5
    bl import_veneer_000798
    mov r9, r0
    mov r1, r0
    mov r2, #4
    mov r0, r8
    bl import_veneer_0002a0
    mov r1, r0
    str r0, [r7]
    mov r2, r9
    add r0, r4, #28
    bl import_veneer_0007a0
    strh sl, [r4, #32]
    strh sl, [r4, #34]
    str sl, [r4, #36]
    str sl, [r4, #52]
    str sl, [r4, #48]
    add r0, r4, #7168
    str sl, [r4, #44]
    str sl, [r4, #40]
    strh r5, [r0, #24]
    strh r6, [r0, #26]
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x8268.
.Lloc_008268:
    .fill 0x4, 1, 0x00

@ File offset 0x826c.
.Lliteral_00826c:
    .word 0x00001bd8

@ File offset 0x8270.
.Lliteral_008270:
    .word 0x00001c10

@ File offset 0x8274.
.type sub_008274, %function
sub_008274:
    ldr r1, .Lloc_0082cc
    push {r4, r5, r6, lr}
    mov r4, r0
    str r1, [r0], #28
    bl import_veneer_0007a8
    add r5, r4, #7168
    add r5, r5, #20
    ldr r0, [r5]
    bl import_veneer_000180
    mov r0, #0
    str r0, [r5]
    add r0, r4, #20
    bl import_veneer_0007b0
    add r0, r4, #12
    bl import_veneer_0007b0
    add r0, r4, #4
    bl import_veneer_0007b0
    add r0, r4, #28
    bl import_veneer_0007b8
    pop {r4, r5, r6, lr}
    sub r0, r0, #28
    b import_veneer_000188

@ File offset 0x82cc.
.Lloc_0082cc:
    .fill 0x4, 1, 0x00

@ File offset 0x82d0.
.type sub_0082d0, %function
sub_0082d0:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, .Lloc_008328
    str r0, [r4]
    add r0, r4, #28
    bl import_veneer_0007a8
    add r5, r4, #7168
    add r5, r5, #20
    ldr r0, [r5]
    bl import_veneer_000180
    mov r0, #0
    str r0, [r5]
    add r0, r4, #20
    bl import_veneer_0007b0
    add r0, r4, #12
    bl import_veneer_0007b0
    add r0, r4, #4
    bl import_veneer_0007b0
    add r0, r4, #28
    bl import_veneer_0007b8
    sub r0, r0, #28
    pop {r4, r5, r6, pc}

@ File offset 0x8328.
.Lloc_008328:
    .fill 0x4, 1, 0x00

@ File offset 0x832c.
.type sub_00832c, %function
sub_00832c:
    push {r4, r5, r6}
    ldr r1, [r0]
    sub r2, r1, #26368
    subs r2, r2, #82
    moveq r2, #4
    beq .Lloc_008364
    sub r2, r1, #25600
    subs r2, r2, #852
    moveq r2, #3
    beq .Lloc_008364
    sub r2, r1, #25600
    subs r2, r2, #856
    moveq r2, #2
    movne r2, #1

@ File offset 0x8364.
.Lloc_008364:
    add r1, r0, #20
    ldm r1, {r1, r3}
    mul r1, r1, r3
    mul r3, r1, r2
    mov r1, #0
    cmp r3, #0
    ble .Lloc_0083a8

@ File offset 0x8380.
.Lloc_008380:
    ldr ip, [r0, #12]
    add r4, r1, #2
    ldrb r6, [ip, r4]
    ldrb r5, [ip, r1]
    strb r6, [ip, r1]
    ldr ip, [r0, #12]
    add r1, r1, r2
    cmp r3, r1
    strb r5, [ip, r4]
    bgt .Lloc_008380

@ File offset 0x83a8.
.Lloc_0083a8:
    pop {r4, r5, r6}
    mov r0, #1
    bx lr

@ File offset 0x83b4.
.type sub_0083b4, %function
sub_0083b4:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #292
    orr r4, r1, r2
    tst r4, #3
    movne r0, #0
    ldr ip, [sp, #328]
    bne .Lloc_008664
    add r4, sp, #276
    str r0, [sp, #256]
    stm r4, {r1, r2}
    mov r2, r1
    add r4, sp, #284
    lsr r2, r2, #3
    str r2, [sp, #260]
    ldr r2, [sp, #280]
    mov r0, #1
    mov r1, #0
    stm r4, {r0, r1}
    add r4, sp, #264
    lsr r2, r2, #3
    stm r4, {r2, r3, ip}
    add r0, sp, #256
    ldr sl, .Lliteral_00866c
    ldr r2, [sp, #256]
    ldr r1, .Lloc_008670
    add r4, sl, #2
    cmp r2, sl
    add r5, r4, #4
    ldreq r1, [r1]
    beq .Lloc_008444
    cmp r2, r4
    ldreq r1, [r1, #4]
    beq .Lloc_008444
    cmp r2, r5
    ldreq r1, [r1, #8]
    ldrne r1, [r1, #12]

@ File offset 0x8444.
.Lloc_008444:
    blx r1
    ldr r0, [sp, #264]
    mov r9, #0
    cmp r0, #0
    ble .Lloc_008660

@ File offset 0x8458.
.Lloc_008458:
    ldr r0, [sp, #260]
    mov r8, #0
    cmp r0, #0
    ble .Lloc_008650

@ File offset 0x8468.
.Lloc_008468:
    mla r4, r9, r0, r8
    mov r1, r0
    mov r6, sp
    mov r0, r4
    bl import_veneer_000418
    mov r2, r0
    ldr r0, [sp, #256]
    cmp r0, sl
    moveq r5, #4
    beq .Lloc_0084b0
    sub r3, r0, #25600
    subs r3, r3, #852
    moveq r5, #3
    beq .Lloc_0084b0
    sub r3, r0, #25600
    subs r3, r3, #856
    moveq r5, #2
    movne r5, #1

@ File offset 0x84b0.
.Lloc_0084b0:
    ldr r0, [sp, #288]
    cmp r0, #1
    beq .Lloc_008594
    mul r2, r2, r5
    ldr r3, [sp, #260]
    ldr r0, [sp, #268]
    mul r1, r1, r5
    lsl r2, r2, #6
    mov r4, #0
    mla r0, r2, r3, r0
    lsl fp, r5, #3
    add r7, r0, r1, lsl #3

@ File offset 0x84e0.
.Lloc_0084e0:
    mov r2, fp
    mov r1, r7
    mov r0, r6
    bl import_veneer_0001e0
    ldr r0, [sp, #276]
    add r4, r4, #1
    cmp r4, #8
    add r6, r6, r5, lsl #3
    mla r7, r5, r0, r7
    blt .Lloc_0084e0

@ File offset 0x8508.
.Lloc_008508:
    ldr r0, [sp, #260]
    mov r6, sp
    add r5, sp, #256
    mov r1, r0
    mla r4, r9, r0, r8
    mov r0, r4
    bl import_veneer_000418
    mov r2, r0
    ldr r0, [sp, #256]
    cmp r0, sl
    moveq r0, #4
    beq .Lloc_008558
    sub r3, r0, #25600
    subs r3, r3, #852
    moveq r0, #3
    beq .Lloc_008558
    sub r3, r0, #25600
    subs r3, r3, #856
    moveq r0, #2
    movne r0, #1

@ File offset 0x8558.
.Lloc_008558:
    ldr r3, [sp, #288]
    cmp r3, #1
    ldr r3, [sp, #284]
    beq .Lloc_0085b8
    cmp r3, #0
    beq .Lloc_008624
    ldr r4, [sp, #264]
    ldr ip, [sp, #260]
    ldr r3, [sp, #272]
    sub r2, r4, r2
    sub r2, r2, #1
    mla r1, r2, ip, r1
    mul r0, r1, r0
    add r1, r3, r0, lsl #6
    b .Lloc_008630

@ File offset 0x8594.
.Lloc_008594:
    mul r1, r4, r5
    ldr r0, [sp, #268]
    lsl r2, r5, #6
    add r1, r0, r1, lsl #6
    mov r0, r6
    bl import_veneer_0001e0
    nop {0}
    nop {0}
    b .Lloc_008508

@ File offset 0x85b8.
.Lloc_0085b8:
    cmp r3, #0
    beq .Lloc_0085ec
    add r7, sp, #260
    mul r1, r1, r0
    ldm r7, {r4, ip}
    ldr r3, [sp, #272]
    sub r2, ip, r2
    sub r2, r2, #1
    mul r0, r2, r0
    lsl r0, r0, #6
    mla r0, r0, r4, r3
    add r1, r0, r1, lsl #3
    b .Lloc_008608

@ File offset 0x85ec.
.Lloc_0085ec:
    mul ip, r2, r0
    ldr r3, [sp, #260]
    mul r0, r1, r0
    ldr r2, [sp, #272]
    lsl r1, ip, #6
    mla r1, r1, r3, r2
    add r1, r1, r0, lsl #3

@ File offset 0x8608.
.Lloc_008608:
    mov r3, r5
    mov r2, #8
    mov r0, r6
    bl sub_005c2c
    nop {0}
    nop {0}
    b .Lloc_008640

@ File offset 0x8624.
.Lloc_008624:
    mul r1, r4, r0
    ldr r0, [sp, #272]
    add r1, r0, r1, lsl #6

@ File offset 0x8630.
.Lloc_008630:
    mov r3, r5
    mov r2, #8
    mov r0, r6
    bl sub_005ae4

@ File offset 0x8640.
.Lloc_008640:
    ldr r0, [sp, #260]
    add r8, r8, #1
    cmp r0, r8
    bgt .Lloc_008468

@ File offset 0x8650.
.Lloc_008650:
    ldr r0, [sp, #264]
    add r9, r9, #1
    cmp r0, r9
    bgt .Lloc_008458

@ File offset 0x8660.
.Lloc_008660:
    mov r0, #1

@ File offset 0x8664.
.Lloc_008664:
    add sp, sp, #292
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x866c.
.Lliteral_00866c:
    .word 0x00006752

@ File offset 0x8670.
.Lloc_008670:
    .fill 0x4, 1, 0x00

@ File offset 0x8674.
.type sub_008674, %function
sub_008674:
    push {r4, r5, r6, r7}
    ldr r1, [r0]
    sub r2, r1, #26368
    subs r2, r2, #82
    moveq r6, #4
    beq .Lloc_0086ac
    sub r2, r1, #25600
    subs r2, r2, #852
    moveq r6, #3
    beq .Lloc_0086ac
    sub r2, r1, #25600
    subs r2, r2, #856
    moveq r6, #2
    movne r6, #1

@ File offset 0x86ac.
.Lloc_0086ac:
    add r1, r0, #20
    ldm r1, {r1, r2}
    mul r1, r1, r2
    mul r2, r1, r6
    mov r1, #0
    cmp r2, #0
    ble .Lloc_008710

@ File offset 0x86c8.
.Lloc_0086c8:
    ldr r3, [r0, #12]
    add ip, r1, #3
    ldrb r5, [r3, ip]
    ldrb r4, [r3, r1]
    strb r5, [r3, r1]
    ldr r3, [r0, #12]
    add r5, r1, #2
    strb r4, [r3, ip]
    ldr r3, [r0, #12]
    add r4, r1, #1
    add r1, r1, r6
    cmp r2, r1
    ldrb r7, [r3, r5]
    ldrb ip, [r3, r4]
    strb r7, [r3, r4]
    ldr r3, [r0, #12]
    strb ip, [r3, r5]
    bgt .Lloc_0086c8

@ File offset 0x8710.
.Lloc_008710:
    pop {r4, r5, r6, r7}
    mov r0, #1
    bx lr

@ File offset 0x871c.
.type sub_00871c, %function
sub_00871c:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_return_1_at_00086c, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x8724.
.type sub_008724, %function
sub_008724:
    ldr r1, .Lloc_0087ac
    push {r4, r5, r6, lr}
    mov r4, r0
    str r1, [r0]
    ldr r0, [r0, #4]
    mov r6, #0
    cmp r0, #0
    beq .Lloc_008784
    ldr r5, [r4, #8]
    add r0, r5, #20
    bl import_veneer_000668
    add r0, r5, #4
    bl import_veneer_000668
    ldr r0, [r4, #4]
    bl import_veneer_000670
    ldr r0, [r4, #4]
    bl import_veneer_000678
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_008784
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r6, [r4, #4]

@ File offset 0x8784.
.Lloc_008784:
    ldr r0, [r4, #8]
    cmp r0, #0
    beq .Lloc_0087a0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r6, [r4, #8]

@ File offset 0x87a0.
.Lloc_0087a0:
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_000188

@ File offset 0x87ac.
.Lloc_0087ac:
    .fill 0x4, 1, 0x00

@ File offset 0x87b0.
.type sub_0087b0, %function
sub_0087b0:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r7, #0
    ldr r0, [r0, #20]
    mov r8, #4
    cmp r0, #0
    beq .Lloc_008820
    ldr r0, [r4, #24]
    mov r5, #0
    cmp r0, #0
    bls .Lloc_008814

@ File offset 0x87dc.
.Lloc_0087dc:
    ldr r0, [r4, #20]
    add r1, r5, r5, lsl #1
    add r6, r8, r1, lsl #3
    ldr r0, [r0, r6]
    bl import_veneer_000180
    ldr r0, [r4, #20]
    add r5, r5, #1
    str r7, [r0, r6]
    ldr r0, [r4, #24]
    cmp r0, r5
    bhi .Lloc_0087dc
    ldr r0, [r4, #20]
    cmp r0, #0
    beq .Lloc_008820

@ File offset 0x8814.
.Lloc_008814:
    ldr r0, [r4, #20]
    bl import_veneer_000660
    str r7, [r4, #20]

@ File offset 0x8820.
.Lloc_008820:
    add r0, r4, #12
    str r7, [r4, #24]
    bl import_veneer_0007c0
    cmp r0, #0
    str r0, [r4, #24]
    bne .Lloc_00884c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0002b0

@ File offset 0x884c.
.Lloc_00884c:
    ldr r0, [r4, #24]
    ldr r1, [r4, #4]
    add r0, r0, r0, lsl #1
    lsl r0, r0, #3
    bl import_veneer_0003c8
    str r0, [r4, #20]
    ldr r0, [r4, #24]
    mov r5, #0
    cmp r0, #0
    bls .Lloc_0088d0

@ File offset 0x8874.
.Lloc_008874:
    mov r2, #0
    mov r1, r5
    add r0, r4, #12
    bl import_veneer_0007c8
    ldr r3, [r4, #8]
    mov r1, r0
    mov r2, #4
    mov r0, r3
    bl import_veneer_0002a0
    mov r1, r0
    ldr r2, [r4, #20]
    add r0, r5, r5, lsl #1
    add r3, r8, r0, lsl #3
    str r1, [r2, r3]
    ldr r1, [r4, #20]
    mov r2, r5
    add r1, r1, r0, lsl #3
    add r0, r4, #12
    bl import_veneer_0007d0
    ldr r0, [r4, #24]
    add r5, r5, #1
    cmp r0, r5
    bhi .Lloc_008874

@ File offset 0x88d0.
.Lloc_0088d0:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x88d4.
.type sub_0088d4, %function
sub_0088d4:
    push {r4, r5, r6, r7, r8, r9, lr}
    mov r6, r0
    movs r0, r1
    sub sp, sp, #20
    mov r5, r3
    beq .Lloc_0089b4
    ldr r1, [r0]
    ldr r2, [r1, #40]
    mov r1, #0
    blx r2
    movs r4, r0
    beq .Lloc_0089b4
    ldr r0, [r6, #32]
    cmp r0, r5
    bhi .Lloc_008920
    mov r2, #0
    mov r1, r2
    mov r0, r2
    bl import_veneer_000688

@ File offset 0x8920.
.Lloc_008920:
    ldr r0, [r6, #28]
    add r0, r0, r5, lsl #5
    ldr r5, [r0, #8]!
    ldr r6, [r0, #8]!
    cmp r5, #0
    ldr r8, [r0, #4]!
    ldmib r0, {r7, r9}
    mov r0, #0
    strh r0, [sp, #4]
    strh r0, [sp, #12]
    str r0, [sp]
    strh r0, [sp, #6]
    strh r0, [sp, #14]
    str r0, [sp, #16]
    beq .Lloc_0089d0
    ldr r0, [r4, #120]
    mov r1, sp
    bl import_veneer_0007d8
    uxth r0, r7
    orr r0, r0, r9, lsl #16
    str r0, [sp, #4]
    uxth r1, r6
    add r0, sp, #12
    orr r1, r1, r8, lsl #16
    stm r0, {r1, r5}
    mov r2, #6
    mov r3, #0
    strb r2, [sp, #8]
    strb r3, [sp, #9]
    ldr r0, [r4, #120]
    mov r1, sp
    bl import_veneer_0007e0
    ldrb r0, [r4, #124]
    and r0, r0, #247
    strb r0, [r4, #124]
    add sp, sp, #20
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x89b4.
.Lloc_0089b4:
    add sp, sp, #20
    mov r3, #0
    pop {r4, r5, r6, r7, r8, r9, lr}
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_0002b0

@ File offset 0x89d0.
.Lloc_0089d0:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0002b0
    add sp, sp, #20
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x89ec.
.type sub_0089ec, %function
sub_0089ec:
    push {r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r4, r0
    mov r7, r1
    mov r8, r2
    mov r5, r3
    ldr r6, [sp, #40]
    ldr r0, [r0, #4]
    bl import_veneer_000180
    mov r0, #0
    str r0, [r4, #4]
    str r0, [r4, #8]
    add r1, r4, #20
    str r0, [r4, #12]
    mov r0, #32
    stm r1, {r0, r5}
    cmp r5, #32
    str r0, [r4, #16]
    str r6, [r4, #28]
    bls .Lloc_008a64

@ File offset 0x8a38.
.Lloc_008a38:
    lsl r0, r0, #1
    cmp r0, r5
    str r0, [r4, #16]
    bcc .Lloc_008a38
    cmp r0, #1024
    bls .Lloc_008a64
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0002b0

@ File offset 0x8a64.
.Lloc_008a64:
    ldr r0, [r4, #28]
    ldr r1, [r4, #20]
    cmp r0, r1
    bls .Lloc_008a84

@ File offset 0x8a74.
.Lloc_008a74:
    lsl r1, r1, #1
    cmp r0, r1
    str r1, [r4, #20]
    bhi .Lloc_008a74

@ File offset 0x8a84.
.Lloc_008a84:
    cmp r1, #1024
    bls .Lloc_008aa0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0002b0

@ File offset 0x8aa0.
.Lloc_008aa0:
    ldr r0, [r4, #16]
    ldr r1, [r4, #24]
    mov r5, #0
    add r9, r0, r0, lsl #1
    ldr r0, [r7]
    add r6, r1, r1, lsl #1
    sub fp, r9, r6
    ldr r1, [r0, #52]
    mov r0, r7
    blx r1
    add r1, r4, #16
    ldm r1, {r1, r2}
    mul r1, r1, r2
    mov r2, #128
    add r1, r1, r1, lsl #1
    bl import_veneer_0002a0
    mov sl, r0
    ldrd r0, [r4, #16]
    mov r2, #128
    mul r0, r0, r1
    add r1, r0, r0, lsl #1
    mov r0, r7
    bl import_veneer_0002a0
    cmp sl, #0
    str r0, [r4, #4]
    bne .Lloc_008b1c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0002b0

@ File offset 0x8b1c.
.Lloc_008b1c:
    ldr r0, [r4, #4]
    cmp r0, #0
    bne .Lloc_008b3c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0002b0

@ File offset 0x8b3c.
.Lloc_008b3c:
    ldr r0, [r4, #28]
    mov r7, r8
    cmp r0, #0
    bls .Lloc_008b90

@ File offset 0x8b4c.
.Lloc_008b4c:
    ldr r0, [r4, #20]
    mov r2, r6
    mov r1, r7
    sub r0, r0, r5
    sub r0, r0, #1
    mla r8, r9, r0, sl
    mov r0, r8
    bl import_veneer_0001e0
    add r0, r8, r6
    add r7, r7, r6
    mov r2, #68
    mov r1, fp
    bl import_veneer_0007e8
    ldr r0, [r4, #28]
    add r5, r5, #1
    cmp r0, r5
    bhi .Lloc_008b4c

@ File offset 0x8b90.
.Lloc_008b90:
    ldr r0, [r4, #20]
    ldr r1, [r4, #28]
    mov r2, #15
    sub r0, r0, r1
    mul r1, r0, r9
    mov r0, sl
    bl import_veneer_0007e8
    ldr r0, [r4, #4]
    add r1, r4, #16
    mov r3, sl
    str r0, [sp]
    ldm r1, {r1, r2}
    ldr r0, .Lliteral_008be8
    bl sub_0083b4
    mov r0, sl
    nop {0}
    bl import_veneer_000180
    ldr r0, [r4, #4]
    nop {0}
    bl import_veneer_0007f0
    str r0, [r4, #8]
    pop {r3, r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x8be8.
.Lliteral_008be8:
    .word 0x00006754

@ File offset 0x8bec.
.type sub_008bec, %function
sub_008bec:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_write_fields_return_at_008bec, 0x30
    .set .Lloc_008c18, sub_008bec + 0x2c
#else
    ldr r2, .Lloc_008c18
    mov r1, #0
    str r1, [r0, #4]
    str r2, [r0]
    str r1, [r0, #8]
    str r1, [r0, #12]
    str r1, [r0, #20]
    str r1, [r0, #16]
    str r1, [r0, #28]
    str r1, [r0, #24]
    bx lr

@ File offset 0x8c18.
.Lloc_008c18:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x8c1c.
.type sub_008c1c, %function
sub_008c1c:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_call_and_return_at_008c1c_uint32, 0x48
    .set .Lloc_008c60, sub_008c1c + 0x44
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, .Lloc_008c60
    str r0, [r4]
    ldr r0, [r4, #4]
    bl import_veneer_000180
    mov r0, #0
    str r0, [r4, #4]
    str r0, [r4, #8]
    str r0, [r4, #12]
    str r0, [r4, #20]
    str r0, [r4, #16]
    str r0, [r4, #28]
    str r0, [r4, #24]
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x8c60.
.Lloc_008c60:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x8c64.
.type sub_008c64, %function
sub_008c64:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_call_and_return_at_008c64_uint32, 0x44
    .set .Lloc_008ca4, sub_008c64 + 0x40
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, .Lloc_008ca4
    str r0, [r4]
    ldr r0, [r4, #4]
    bl import_veneer_000180
    mov r0, #0
    str r0, [r4, #4]
    str r0, [r4, #8]
    str r0, [r4, #12]
    str r0, [r4, #20]
    str r0, [r4, #16]
    str r0, [r4, #28]
    str r0, [r4, #24]
    mov r0, r4
    pop {r4, pc}

@ File offset 0x8ca4.
.Lloc_008ca4:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x8ca8.
.type sub_008ca8, %function
sub_008ca8:
    push {r3, r4, r5, r6, r7, lr}
    mov r5, r0
    ldr r0, [r0, #24]
    cmp r0, #0
    bne .Lloc_008cd0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0002b0

@ File offset 0x8cd0.
.Lloc_008cd0:
    ldr r0, [r5, #28]
    mov r7, #0
    cmp r0, #0
    beq .Lloc_008d48
    ldr r0, [r5, #32]
    mov r6, #0
    cmp r0, #0
    bls .Lloc_008d38

@ File offset 0x8cf0.
.Lloc_008cf0:
    ldr r0, [r5, #28]
    add r4, r0, r6, lsl #5
    ldr r0, [r4, #4]
    bl import_veneer_000180
    str r7, [r4, #4]
    str r7, [r4, #8]
    str r7, [r4, #12]
    str r7, [r4, #20]
    str r7, [r4, #16]
    str r7, [r4, #28]
    str r7, [r4, #24]
    ldr r0, [r5, #32]
    add r6, r6, #1
    cmp r0, r6
    bhi .Lloc_008cf0
    ldr r0, [r5, #28]
    cmp r0, #0
    beq .Lloc_008d48

@ File offset 0x8d38.
.Lloc_008d38:
    ldr r1, .Lloc_008df0
    ldr r0, [r5, #28]
    bl import_veneer_000458
    str r7, [r5, #28]

@ File offset 0x8d48.
.Lloc_008d48:
    ldr r4, [r5, #24]
    mov r0, #8
    str r4, [r5, #32]
    ldr r1, [r5, #4]
    add r0, r0, r4, lsl #5
    bl import_veneer_0003c8
    cmp r0, #0
    nop {0}
    beq .Lloc_008d8c
    add r0, r0, #8
    sub r2, r0, #8
    mov r1, #32
    stm r2, {r1, r4}
    mov r2, r1
    ldr r1, .Lloc_008df4
    mov r3, r4
    bl import_veneer_0003d0

@ File offset 0x8d8c.
.Lloc_008d8c:
    str r0, [r5, #28]
    ldr r0, [r5, #32]
    mov r4, #0
    cmp r0, #0
    movhi r6, #2
    movhi r7, #4
    bls .Lloc_008dec

@ File offset 0x8da8.
.Lloc_008da8:
    ldr r0, [r5, #20]
    add r1, r4, r4, lsl #1
    add r2, r6, r1, lsl #3
    add r3, r0, r1, lsl #3
    ldrh r2, [r0, r2]
    add r1, r7, r1, lsl #3
    str r2, [sp]
    ldr ip, [r5, #28]
    ldr r2, [r0, r1]
    ldrh r3, [r3]
    ldr r1, [r5, #8]
    add r0, ip, r4, lsl #5
    bl sub_0089ec
    ldr r0, [r5, #32]
    add r4, r4, #1
    cmp r0, r4
    bhi .Lloc_008da8

@ File offset 0x8dec.
.Lloc_008dec:
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x8df0.
.Lloc_008df0:
    .fill 0x4, 1, 0x00

@ File offset 0x8df4.
.Lloc_008df4:
    .fill 0x4, 1, 0x00

@ File offset 0x8df8.
.type sub_008df8, %function
sub_008df8:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #16]
    mov r5, r1
    cmp r0, #0
    beq .Lloc_008e24
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0002b0

@ File offset 0x8e24.
.Lloc_008e24:
    ldr r0, [r5]
    str r0, [r4, #4]
    ldr r0, [r5, #4]
    add r5, r5, #8
    str r0, [r4, #8]
    ldm r5, {r0, r1, r2}
    bl import_veneer_0007f8
    mov r5, r0
    ldr r0, [r4, #8]
    mov r2, #4
    mov r1, r5
    bl import_veneer_0002a0
    cmp r0, #0
    str r0, [r4, #16]
    bne .Lloc_008e74
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0002b0

@ File offset 0x8e74.
.Lloc_008e74:
    ldr r1, [r4, #16]
    mov r2, r5
    add r0, r4, #12
    pop {r4, r5, r6, lr}
    b import_veneer_000800

@ File offset 0x8e88.
.type sub_008e88, %function
sub_008e88:
    push {r4, r5, lr}
    sub sp, sp, #28
    add lr, sp, #40
    mov r4, r0
    ldm lr, {r0, r5, ip}
    add lr, sp, #12
    stm lr, {r0, r5}
    add r0, r4, #12
    stm sp, {r1, r2, r3}
    mov r1, sp
    strb ip, [sp, #20]
    bl import_veneer_000808
    mov r5, r0
    mov r0, r4
    bl sub_0087b0
    add sp, sp, #28
    mov r0, r5
    pop {r4, r5, pc}

@ File offset 0x8ed0.
.type sub_008ed0, %function
sub_008ed0:
    ldr r1, .Lloc_008f08
    push {r4, lr}
    mov r4, #0
    stm r0, {r1, r4}
    str r4, [r0, #8]!
    add r0, r0, #4
    bl import_veneer_000810
    sub r0, r0, #12
    str r4, [r0, #16]
    str r4, [r0, #20]
    str r4, [r0, #24]
    str r4, [r0, #28]
    str r4, [r0, #32]
    pop {r4, pc}

@ File offset 0x8f08.
.Lloc_008f08:
    .fill 0x4, 1, 0x00

@ File offset 0x8f0c.
.type sub_008f0c, %function
sub_008f0c:
    ldr r1, .Lloc_008f34
    push {r4, lr}
    mov r4, r0
    str r1, [r0]
    bl sub_006324
    add r0, r4, #12
    bl import_veneer_000818
    pop {r4, lr}
    sub r0, r0, #12
    b import_veneer_000188

@ File offset 0x8f34.
.Lloc_008f34:
    .fill 0x4, 1, 0x00

@ File offset 0x8f38.
.type sub_008f38, %function
sub_008f38:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_call_sequence_at_008f38_uint32, 0x2c
    .set .Lloc_008f60, sub_008f38 + 0x28
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, .Lloc_008f60
    str r0, [r4]
    mov r0, r4
    bl sub_006324
    add r0, r4, #12
    bl import_veneer_000818
    sub r0, r0, #12
    pop {r4, pc}

@ File offset 0x8f60.
.Lloc_008f60:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x8f64.
.type sub_008f64, %function
sub_008f64:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_return_0_at_008f64, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x8f6c.
.type sub_008f6c, %function
sub_008f6c:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_forward_adjusted_at_008f6c, 0x8
#else
    add r0, r0, #8
    b import_veneer_000498
#endif

@ File offset 0x8f74.
.type sub_008f74, %function
sub_008f74:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_initialize_and_forward_write_at_008f74, 0x20
    .set .Lloc_008f90, sub_008f74 + 0x1c
#else
    ldr r1, .Lloc_008f90
    push {r4, lr}
    str r1, [r0], #8
    bl import_veneer_0004d0
    pop {r4, lr}
    sub r0, r0, #8
    b import_veneer_000188

@ File offset 0x8f90.
.Lloc_008f90:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x8f94.
.type sub_008f94, %function
sub_008f94:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_write_fields_return_at_008f94, 0x1c
    .set .Lloc_008fac, sub_008f94 + 0x18
#else
    ldr r1, .Lloc_008fac
    push {r4, lr}
    str r1, [r0], #8
    bl import_veneer_0004d0
    sub r0, r0, #8
    pop {r4, pc}

@ File offset 0x8fac.
.Lloc_008fac:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x8fb0.
.type sub_008fb0, %function
sub_008fb0:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_empty_callback_at_000860, 4
#else
    bx lr
#endif

@ File offset 0x8fb4.
.type sub_008fb4, %function
sub_008fb4:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_empty_callback_at_000860, 4
#else
    bx lr
#endif

@ File offset 0x8fb8.
.type sub_008fb8, %function
sub_008fb8:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_empty_callback_at_000860, 4
#else
    bx lr
#endif

@ File offset 0x8fbc.
.type sub_008fbc, %function
sub_008fbc:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_empty_callback_at_000860, 4
#else
    bx lr
#endif

@ File offset 0x8fc0.
.type sub_008fc0, %function
sub_008fc0:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_empty_callback_at_000860, 4
#else
    bx lr
#endif

@ File offset 0x8fc4.
.type sub_008fc4, %function
sub_008fc4:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_empty_callback_at_000860, 4
#else
    bx lr
#endif

@ File offset 0x8fc8.
.type sub_008fc8, %function
sub_008fc8:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_empty_callback_at_000860, 4
#else
    bx lr
#endif

@ File offset 0x8fcc.
.type sub_008fcc, %function
sub_008fcc:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_empty_callback_at_000860, 4
#else
    bx lr
#endif

@ File offset 0x8fd0.
.type sub_008fd0, %function
sub_008fd0:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_return_1_at_00086c, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x8fd8.
.type sub_008fd8, %function
sub_008fd8:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_return_1_at_00086c, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x8fe0.
.type sub_008fe0, %function
sub_008fe0:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_empty_callback_at_000860, 4
#else
    bx lr
#endif

@ File offset 0x8fe4.
.type sub_008fe4, %function
sub_008fe4:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_empty_callback_at_000860, 4
#else
    bx lr
#endif

@ File offset 0x8fe8.
.type sub_008fe8, %function
sub_008fe8:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_empty_callback_at_000860, 4
#else
    bx lr
#endif

@ File offset 0x8fec.
.type sub_008fec, %function
sub_008fec:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_return_0_at_008f64, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x8ff4.
.type sub_008ff4, %function
sub_008ff4:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_return_0_at_008f64, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x8ffc.
.type sub_008ffc, %function
sub_008ffc:
    push {r4}
    mov r4, #4
    mov ip, #8
    str r4, [r1]
    mov r0, #64
    str ip, [r2]
    str r0, [r3]
    pop {r4}
    bx lr

@ File offset 0x9020.
.type sub_009020, %function
sub_009020:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_return_0_at_008f64, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x9028.
.type sub_009028, %function
sub_009028:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_return_1_at_00086c, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x9030.
.type sub_009030, %function
sub_009030:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_return_1_at_00086c, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x9038.
.type sub_009038, %function
sub_009038:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_return_0_at_008f64, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x9040.
.type sub_009040, %function
sub_009040:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_return_0_at_008f64, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x9048.
.type sub_009048, %function
sub_009048:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_return_0_at_008f64, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x9050.
.type sub_009050, %function
sub_009050:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_indirect_dispatch_value_at_009050, 0x10
#else
    ldr r0, [r0, #196]
    ldr r1, [r0]
    ldr r1, [r1, #64]
    bx r1
#endif

@ File offset 0x9060.
.type sub_009060, %function
sub_009060:
    push {r4, r5, r6, lr}
    mov r4, r0
    bl import_veneer_000820
    mov r5, r0
    ldr r0, [r4, #192]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    orr r0, r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0x9088.
.type sub_009088, %function
sub_009088:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_indirect_dispatch_at_009088_uint32, 0x58
    .set .Lloc_0090d8, sub_009088 + 0x50
    .set .Lloc_0090dc, sub_009088 + 0x54
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_0090d8
    ldr r0, [r4, #8]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_0090d8
    ldr r0, [r4, #12]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    beq .Lloc_0090dc

@ File offset 0x90d8.
.Lloc_0090d8:
    mov r0, #1

@ File offset 0x90dc.
.Lloc_0090dc:
    pop {r4, pc}
#endif

@ File offset 0x90e0.
.type sub_0090e0, %function
sub_0090e0:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_add_constant, 8
#else
    add r0, r0, #8
    bx lr
#endif

@ File offset 0x90e8.
.type sub_0090e8, %function
sub_0090e8:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_forward_adjusted_at_0090e8, 0x8
#else
    add r0, r0, #8
    b import_veneer_000828
#endif

@ File offset 0x90f0.
.type sub_0090f0, %function
sub_0090f0:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_forward_adjusted_at_0090f0, 0x8
#else
    add r0, r0, #8
    b import_veneer_000830
#endif

@ File offset 0x90f8.
.type sub_0090f8, %function
sub_0090f8:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_forward_adjusted_at_0090f8, 0x8
#else
    add r0, r0, #8
    b import_veneer_000838
#endif

@ File offset 0x9100.
.type sub_009100, %function
sub_009100:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_forward_adjusted_at_009100, 0x8
#else
    add r0, r0, #8
    b import_veneer_000840
#endif

@ File offset 0x9108.
.type sub_009108, %function
sub_009108:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_return_1_at_00086c, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x9110.
.type sub_009110, %function
sub_009110:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_return_0_at_008f64, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x9118.
.type sub_009118, %function
sub_009118:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_call_and_return_at_009118_uint32, 0x14
#else
    sub r0, r0, #132
    push {r4, lr}
    bl import_veneer_000198
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x912c.
.type sub_00912c, %function
sub_00912c:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_forward_adjusted_at_00912c, 0x8
#else
    sub r0, r0, #132
    b import_veneer_000198
#endif

@ File offset 0x9134.
.type sub_009134, %function
sub_009134:
    ldrb r3, [r0, #45]
    sub r1, r0, #160
    mov r2, #1
    cmp r3, #0
    mov r0, r2
    movne r0, #0
    strb r2, [r1, #206]
    bx lr

@ File offset 0x9154.
.type sub_009154, %function
sub_009154:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_empty_callback_at_000860, 4
#else
    bx lr
#endif

@ File offset 0x9158.
.type sub_009158, %function
sub_009158:
    push {r4, r5, r6, lr}
    mov r5, r1
    ldr r1, [r0, #20]
    sub r4, r0, #160
    cmp r1, #0
    ldrne r0, [r4, #184]
    cmpne r0, r5
    bls .Lloc_0091a8
    ldr r0, [r4, #164]
    ldr r2, [r1, r5, lsl #2]
    mov r1, #77
    ldr r0, [r0, #48]
    bl import_veneer_0005f8
    ldr ip, [r4, #176]
    mov r1, r5
    pop {r4, r5, r6, lr}
    mov r2, r0
    mov r3, #0
    mov r0, ip
    b import_veneer_000738

@ File offset 0x91a8.
.Lloc_0091a8:
    pop {r4, r5, r6, pc}

@ File offset 0x91ac.
.type sub_0091ac, %function
sub_0091ac:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_indirect_dispatch_value_at_0091ac, 0x20
    .set .Lloc_0091c8, sub_0091ac + 0x1c
#else
    ldr r0, [r0, #8]
    cmp r0, #0
    beq .Lloc_0091c8
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #0
    bx r2

@ File offset 0x91c8.
.Lloc_0091c8:
    bx lr
#endif

@ File offset 0x91cc.
.type sub_0091cc, %function
sub_0091cc:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_empty_callback_at_000860, 4
#else
    bx lr
#endif

@ File offset 0x91d0.
.type sub_0091d0, %function
sub_0091d0:
    ldr r1, .Lloc_00922c
    push {r4, lr}
    sub r4, r0, #160
    ldr r0, [r0, #16]
    add r2, r1, #108
    str r1, [r4]
    cmp r0, #0
    str r2, [r4, #160]
    beq .Lloc_009218
    bl import_veneer_000658
    ldr r0, [r4, #176]
    cmp r0, #0
    beq .Lloc_009218
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    mov r0, #0
    str r0, [r4, #176]

@ File offset 0x9218.
.Lloc_009218:
    mov r0, r4
    bl import_veneer_000460
    pop {r4, lr}
    nop {0}
    b import_veneer_000188

@ File offset 0x922c.
.Lloc_00922c:
    .fill 0x4, 1, 0x00

@ File offset 0x9230.
.type sub_009230, %function
sub_009230:
    ldr r1, .Lloc_009284
    push {r4, lr}
    sub r4, r0, #160
    ldr r0, [r0, #16]
    add r2, r1, #108
    str r1, [r4]
    cmp r0, #0
    str r2, [r4, #160]
    beq .Lloc_009278
    bl import_veneer_000658
    ldr r0, [r4, #176]
    cmp r0, #0
    beq .Lloc_009278
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    mov r0, #0
    str r0, [r4, #176]

@ File offset 0x9278.
.Lloc_009278:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000460

@ File offset 0x9284.
.Lloc_009284:
    .fill 0x4, 1, 0x00

@ File offset 0x9288.
.type sub_009288, %function
sub_009288:
    cmp r1, #5
    sub r0, r0, #164
    ldrcc pc, [pc, r1, lsl #2]

@ File offset 0x9294.
.type sub_009294, %function
sub_009294:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_empty_callback_at_000860, 4
#else
    bx lr
#endif

@ File offset 0x9298.
.Lloc_009298:
    .fill 0x4, 1, 0x00

@ File offset 0x929c.
.Lloc_00929c:
    .fill 0x4, 1, 0x00

@ File offset 0x92a0.
.Lloc_0092a0:
    .fill 0x4, 1, 0x00

@ File offset 0x92a4.
.Lloc_0092a4:
    .fill 0x4, 1, 0x00

@ File offset 0x92a8.
.Lloc_0092a8:
    .fill 0x4, 1, 0x00

@ File offset 0x92ac.
.type sub_0092ac, %function
sub_0092ac:
    ldr r0, [r0, #180]
    mov r1, #0
    cmp r0, #0
    bne .Lloc_0092f8
    bx lr

@ File offset 0x92c0.
.type sub_0092c0, %function
sub_0092c0:
    ldr r0, [r0, #180]
    mov r1, #1
    cmp r0, #0
    bne .Lloc_0092f8
    bx lr

@ File offset 0x92d4.
.type sub_0092d4, %function
sub_0092d4:
    ldr r0, [r0, #180]
    mov r1, #2
    cmp r0, #0
    bne .Lloc_0092f8
    bx lr

@ File offset 0x92e8.
.type sub_0092e8, %function
sub_0092e8:
    ldr r0, [r0, #180]
    mov r1, #3
    cmp r0, #0
    beq sub_009294

@ File offset 0x92f8.
.Lloc_0092f8:
    ldr r2, [r0]
    ldr r2, [r2, #8]
    bx r2

@ File offset 0x9304.
.type sub_009304, %function
sub_009304:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_call_and_return_at_009304_uint32, 0x14
#else
    sub r0, r0, #164
    push {r4, lr}
    bl sub_005f54
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x9318.
.type sub_009318, %function
sub_009318:
    push {r4, lr}
    cmp r1, #0
    sub r4, r0, #168
    bne .Lloc_009368
    ldr r0, [r4, #196]
    ldr r1, [r0]
    ldr r2, [r1, #60]
    mov r1, #0
    blx r2
    ldr r0, [r4, #196]
    mov r1, #0
    bl import_veneer_000340
    ldr r0, [r4, #180]
    mov r1, #9
    cmp r0, #0
    beq .Lloc_009368
    ldr r2, [r0]
    ldr r2, [r2, #8]
    pop {r4, lr}
    bx r2

@ File offset 0x9368.
.Lloc_009368:
    pop {r4, pc}

@ File offset 0x936c.
.type sub_00936c, %function
sub_00936c:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_call_and_return_at_00936c_uint32, 0x14
#else
    sub r0, r0, #168
    push {r4, lr}
    bl sub_005f54
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x9380.
.type sub_009380, %function
sub_009380:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_forward_adjusted_at_009380, 0x8
#else
    sub r0, r0, #168
    b sub_005f54
#endif

@ File offset 0x9388.
.type sub_009388, %function
sub_009388:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_float_fields_at_009388_uint32, 0x28
    .set .Lliteral_0093ac, sub_009388 + 0x24
#else
    ldr r2, [r0, #36]
    vldr s0, .Lliteral_0093ac
    ldr r2, [r2, #84]
    str r2, [r1]
    ldr r0, [r0, #36]
    ldr r0, [r0, #100]
    str r0, [r1, #4]
    vstr s0, [r1, #8]
    bx lr

@ File offset 0x93ac.
.Lliteral_0093ac:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x93b0.
.type sub_0093b0, %function
sub_0093b0:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_call_and_return_at_0093b0_uint32, 0x14
#else
    sub r0, r0, #172
    push {r4, lr}
    bl sub_005f54
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x93c4.
.type sub_0093c4, %function
sub_0093c4:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_forward_adjusted_at_0093c4, 0x8
#else
    sub r0, r0, #172
    b sub_005f54
#endif

@ File offset 0x93cc.
.type sub_0093cc, %function
sub_0093cc:
    push {r4, r5, r6, lr}
    sub r4, r0, #36
    cmp r1, #0
    ldreq r0, [r4, #60]
    cmpeq r0, #6
    bne .Lloc_009438
    ldr r0, [r4, #52]
    mov r5, #7
    ldr r0, [r0, #60]
    ldrb r0, [r0, #1028]
    cmp r0, #9
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_00946c

@ File offset 0x9400.
.Lloc_009400:
    .fill 0x4, 1, 0x00

@ File offset 0x9404.
.Lloc_009404:
    .fill 0x4, 1, 0x00

@ File offset 0x9408.
.Lloc_009408:
    .fill 0x4, 1, 0x00

@ File offset 0x940c.
.Lloc_00940c:
    .fill 0x4, 1, 0x00

@ File offset 0x9410.
.Lloc_009410:
    .fill 0x4, 1, 0x00

@ File offset 0x9414.
.Lloc_009414:
    .fill 0x4, 1, 0x00

@ File offset 0x9418.
.Lloc_009418:
    .fill 0x4, 1, 0x00

@ File offset 0x941c.
.Lloc_00941c:
    .fill 0x4, 1, 0x00

@ File offset 0x9420.
.Lloc_009420:
    .fill 0x4, 1, 0x00

@ File offset 0x9424.
.type sub_009424, %function
sub_009424:
    mov r0, #7296
    mov r1, #17
    ldr r0, [r0, r4]
    bl sub_006854
    str r5, [r4, #60]

@ File offset 0x9438.
.Lloc_009438:
    pop {r4, r5, r6, pc}

@ File offset 0x943c.
.type sub_00943c, %function
sub_00943c:
    mov r0, #7296
    mov r1, #18
    ldr r0, [r0, r4]
    bl sub_006854
    str r5, [r4, #60]
    pop {r4, r5, r6, pc}

@ File offset 0x9454.
.type sub_009454, %function
sub_009454:
    mov r0, #7296
    mov r1, #19
    ldr r0, [r0, r4]
    bl sub_006854
    str r5, [r4, #60]
    pop {r4, r5, r6, pc}

@ File offset 0x946c.
.Lloc_00946c:
    ldr r0, .Lliteral_00948c
    mov r2, #7296
    ldrb r1, [r0, r4]
    ldr r0, [r2, r4]
    bl sub_006854
    mov r0, #8
    str r0, [r4, #60]
    pop {r4, r5, r6, pc}

@ File offset 0x948c.
.Lliteral_00948c:
    .word 0x00001c84

@ File offset 0x9490.
.type sub_009490, %function
sub_009490:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_call_and_return_at_009490_uint32, 0x14
#else
    sub r0, r0, #36
    push {r4, lr}
    bl sub_0060a8
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x94a4.
.type sub_0094a4, %function
sub_0094a4:
    push {r4, lr}
    cmp r1, #2
    sub r4, r0, #36
    beq .Lloc_0094e8
    cmp r1, #3
    mov r0, #4
    beq .Lloc_009508
    cmp r1, #9
    ldreq r1, [r4, #48]
    cmpeq r1, #3
    bne .Lloc_009504

@ File offset 0x94d0.
.Lloc_0094d0:
    mov r1, #0
    str r0, [r4, #48]
    strb r1, [r4, #52]
    ldr r0, [r4, #44]
    pop {r4, lr}
    b sub_006e70

@ File offset 0x94e8.
.Lloc_0094e8:
    ldr r0, [r4, #48]
    cmp r0, #1
    bne .Lloc_009504
    ldr r0, [r4, #60]
    bl sub_007630
    mov r0, #2
    str r0, [r4, #48]

@ File offset 0x9504.
.Lloc_009504:
    pop {r4, pc}

@ File offset 0x9508.
.Lloc_009508:
    ldr r1, [r4, #48]
    cmp r1, #1
    beq .Lloc_0094d0
    pop {r4, pc}

@ File offset 0x9518.
.type sub_009518, %function
sub_009518:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_call_and_return_at_009518_uint32, 0x14
#else
    sub r0, r0, #36
    push {r4, lr}
    bl import_veneer_0002d8
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x952c.
.type sub_00952c, %function
sub_00952c:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_forward_adjusted_at_00952c, 0x8
#else
    sub r0, r0, #36
    b import_veneer_0002d8
#endif

@ File offset 0x9534.
.type sub_009534, %function
sub_009534:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_get_word_28_at_009534, 8
#else
    ldr r0, [r0, #40]
    bx lr
#endif

@ File offset 0x953c.
.type sub_00953c, %function
sub_00953c:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_get_word_2c_at_00953c, 8
#else
    ldr r0, [r0, #44]
    bx lr
#endif

@ File offset 0x9544.
.type sub_009544, %function
sub_009544:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_call_and_return_at_009544_uint32, 0x14
#else
    sub r0, r0, #36
    push {r4, lr}
    bl import_veneer_0002d8
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x9558.
.type sub_009558, %function
sub_009558:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_forward_adjusted_at_009558, 0x8
#else
    sub r0, r0, #36
    b import_veneer_0002d8
#endif

@ File offset 0x9560.
.type sub_009560, %function
sub_009560:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_call_sequence_at_009560_uint32, 0x2c
    .set .Lloc_009588, sub_009560 + 0x28
#else
    ldr r1, .Lloc_009588
    push {r4, lr}
    add r2, r1, #80
    str r1, [r0, #-36]
    str r2, [r0], #20
    bl sub_006018
    sub r0, r0, #56
    bl import_veneer_0002d8
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x9588.
.Lloc_009588:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x958c.
.type sub_00958c, %function
sub_00958c:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_call_and_return_at_00958c_uint32, 0x28
    .set .Lloc_0095b0, sub_00958c + 0x24
#else
    ldr r1, .Lloc_0095b0
    push {r4, lr}
    add r2, r1, #80
    str r1, [r0, #-36]
    str r2, [r0], #20
    bl sub_006018
    pop {r4, lr}
    sub r0, r0, #56
    b import_veneer_0002d8

@ File offset 0x95b0.
.Lloc_0095b0:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x95b4.
.type sub_0095b4, %function
sub_0095b4:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_get_word_28_at_009534, 8
#else
    ldr r0, [r0, #40]
    bx lr
#endif

@ File offset 0x95bc.
.type sub_0095bc, %function
sub_0095bc:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_get_word_2c_at_00953c, 8
#else
    ldr r0, [r0, #44]
    bx lr
#endif

@ File offset 0x95c4.
.type sub_0095c4, %function
sub_0095c4:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_call_and_return_at_0095c4_uint32, 0x14
#else
    sub r0, r0, #36
    push {r4, lr}
    bl import_veneer_0002d8
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x95d8.
.type sub_0095d8, %function
sub_0095d8:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_forward_adjusted_at_0095d8, 0x8
#else
    sub r0, r0, #36
    b import_veneer_0002d8
#endif

@ File offset 0x95e0.
.type sub_0095e0, %function
sub_0095e0:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_call_and_return_value_at_0095e0, 0x10
#else
    push {r4, lr}
    bl sub_006fd4
    ldrb r0, [r0, #10]
    pop {r4, pc}
#endif

@ File offset 0x95f0.
.type sub_0095f0, %function
sub_0095f0:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_call_and_return_at_0095f0_uint32, 0x14
#else
    sub r0, r0, #40
    push {r4, lr}
    bl sub_0060a8
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x9604.
.type sub_009604, %function
sub_009604:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_forward_adjusted_at_009604, 0x8
#else
    sub r0, r0, #40
    b sub_0060a8
#endif

@ File offset 0x960c.
.type sub_00960c, %function
sub_00960c:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_call_and_return_at_00960c_uint32, 0x14
#else
    sub r0, r0, #40
    push {r4, lr}
    bl import_veneer_0002d8
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x9620.
.type sub_009620, %function
sub_009620:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_forward_adjusted_at_009620, 0x8
#else
    sub r0, r0, #40
    b import_veneer_0002d8
#endif

@ File offset 0x9628.
.type sub_009628, %function
sub_009628:
    push {r4, r5, r6, lr}
    sub r4, r0, #40
    cmp r1, #9
    mov r0, #0
    mov r5, #4
    ldrcc pc, [pc, r1, lsl #2]

@ File offset 0x9640.
.type sub_009640, %function
sub_009640:
    pop {r4, r5, r6, pc}

@ File offset 0x9644.
.Lloc_009644:
    .fill 0x4, 1, 0x00

@ File offset 0x9648.
.Lloc_009648:
    .fill 0x4, 1, 0x00

@ File offset 0x964c.
.Lloc_00964c:
    .fill 0x4, 1, 0x00

@ File offset 0x9650.
.Lloc_009650:
    .fill 0x4, 1, 0x00

@ File offset 0x9654.
.Lloc_009654:
    .fill 0x4, 1, 0x00

@ File offset 0x9658.
.Lloc_009658:
    .fill 0x4, 1, 0x00

@ File offset 0x965c.
.Lloc_00965c:
    .fill 0x4, 1, 0x00

@ File offset 0x9660.
.Lloc_009660:
    .fill 0x4, 1, 0x00

@ File offset 0x9664.
.Lloc_009664:
    .fill 0x4, 1, 0x00

@ File offset 0x9668.
.type sub_009668, %function
sub_009668:
    ldr r0, [r4, #60]
    cmp r0, #2
    bne sub_009640
    bl sub_006fd4
    nop {0}
    nop {0}
    bl import_veneer_000760
    mov r0, #7
    str r5, [r4, #60]
    strb r0, [r4, #64]
    ldr r0, [r4, #56]
    pop {r4, r5, r6, lr}
    mov r1, #0
    b sub_006e70

@ File offset 0x96a0.
.type sub_0096a0, %function
sub_0096a0:
    ldr r1, [r4, #60]
    cmp r1, #3
    bne sub_009640
    ldr r1, [r4, #52]
    strb r0, [r1, #72]
    mov r0, #7
    strb r0, [r4, #64]
    str r5, [r4, #60]
    ldr r0, [r4, #56]
    pop {r4, r5, r6, lr}
    mov r1, #0
    b sub_006e70

@ File offset 0x96d0.
.type sub_0096d0, %function
sub_0096d0:
    ldr r1, [r4, #60]
    cmp r1, #3
    streq r0, [r4, #60]
    pop {r4, r5, r6, pc}

@ File offset 0x96e0.
.type sub_0096e0, %function
sub_0096e0:
    mov r0, #6
    str r5, [r4, #60]
    strb r0, [r4, #64]
    ldr r0, [r4, #56]
    pop {r4, r5, r6, lr}
    mov r1, #0
    b sub_006e70

@ File offset 0x96fc.
.type sub_0096fc, %function
sub_0096fc:
    mov r3, #0
    ldr r0, .Lliteral_009738
    mvn r2, #0
    mov r1, r3
    bl import_veneer_0001f0
    mov r0, #7
    str r5, [r4, #60]
    strb r0, [r4, #64]
    ldr r0, [r4, #56]
    pop {r4, r5, r6, lr}
    mov r1, #0
    b sub_006e70

@ File offset 0x972c.
.type sub_00972c, %function
sub_00972c:
    ldr r0, [r4, #92]
    pop {r4, r5, r6, lr}
    b sub_007630

@ File offset 0x9738.
.Lliteral_009738:
    .word 0x0005007d

@ File offset 0x973c.
.type sub_00973c, %function
sub_00973c:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_call_and_return_at_00973c_uint32, 0x14
#else
    sub r0, r0, #40
    push {r4, lr}
    bl import_veneer_0002d8
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x9750.
.type sub_009750, %function
sub_009750:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_forward_adjusted_at_009750, 0x8
#else
    sub r0, r0, #40
    b import_veneer_0002d8
#endif

@ File offset 0x9758.
.type sub_009758, %function
sub_009758:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_call_and_return_at_009758_uint32, 0x14
#else
    sub r0, r0, #44
    push {r4, lr}
    bl sub_0060a8
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x976c.
.type sub_00976c, %function
sub_00976c:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_forward_adjusted_at_00976c, 0x8
#else
    sub r0, r0, #44
    b sub_0060a8
#endif

@ File offset 0x9774.
.type sub_009774, %function
sub_009774:
    push {r4, r5, r6, lr}
    sub r6, r0, #44
    mov r4, r1
    mov r5, r2
    bl sub_006fd4
    ldrb r0, [r0, #11]
    cmp r0, #100
    moveq r0, #1
    movne r0, #0
    strb r0, [r4]
    bl sub_006fd4
    mov r2, #0
    mov r1, r2
    bl import_veneer_000268
    cmp r0, #2
    moveq r0, #1
    movne r0, #0
    strb r0, [r5]
    ldr r0, [r6, #72]
    pop {r4, r5, r6, pc}

@ File offset 0x97c4.
.type sub_0097c4, %function
sub_0097c4:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_call_and_return_at_0097c4_uint32, 0x14
#else
    sub r0, r0, #44
    push {r4, lr}
    bl import_veneer_0002d8
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x97d8.
.type sub_0097d8, %function
sub_0097d8:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_forward_adjusted_at_0097d8, 0x8
#else
    sub r0, r0, #44
    b import_veneer_0002d8
#endif

@ File offset 0x97e0.
.type sub_0097e0, %function
sub_0097e0:
    push {r4, r5, r6, lr}
    sub r6, r0, #44
    mov r4, r1
    mov r5, r2
    bl sub_006fd4
    ldrb r0, [r0, #11]
    cmp r0, #100
    moveq r0, #1
    movne r0, #0
    strb r0, [r4]
    bl sub_006fd4
    mov r2, #0
    mov r1, r2
    bl import_veneer_000268
    cmp r0, #2
    moveq r0, #1
    movne r0, #0
    strb r0, [r5]
    ldr r0, [r6, #72]
    pop {r4, r5, r6, pc}

@ File offset 0x9830.
.type sub_009830, %function
sub_009830:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_call_and_return_at_009830_uint32, 0x14
#else
    sub r0, r0, #44
    push {r4, lr}
    bl import_veneer_0002d8
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x9844.
.type sub_009844, %function
sub_009844:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_forward_adjusted_at_009844, 0x8
#else
    sub r0, r0, #44
    b import_veneer_0002d8
#endif

@ File offset 0x984c.
.type sub_00984c, %function
sub_00984c:
    push {r4, r5, r6, lr}
    sub r6, r0, #48
    mov r4, r1
    mov r5, r2
    bl sub_006fd4
    ldrb r0, [r0, #11]
    cmp r0, #100
    moveq r0, #1
    movne r0, #0
    strb r0, [r4]
    bl sub_006fd4
    mov r2, #0
    mov r1, r2
    bl import_veneer_000268
    cmp r0, #2
    moveq r0, #1
    movne r0, #0
    strb r0, [r5]
    ldr r0, [r6, #68]
    pop {r4, r5, r6, pc}

@ File offset 0x989c.
.type sub_00989c, %function
sub_00989c:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_call_and_return_at_00989c_uint32, 0x14
#else
    sub r0, r0, #48
    push {r4, lr}
    bl sub_0060a8
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x98b0.
.type sub_0098b0, %function
sub_0098b0:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_forward_adjusted_at_0098b0, 0x8
#else
    sub r0, r0, #48
    b sub_0060a8
#endif

@ File offset 0x98b8.
.type sub_0098b8, %function
sub_0098b8:
    push {lr}
    cmp r2, #0
    sub sp, sp, #20
    sub r0, r0, #48
    bne .Lloc_0098f8
    add r1, sp, #8
    vldr s0, .Lliteral_009900
    vldr s1, .Lliteral_009904
    vstr s0, [sp]
    vstr s0, [sp, #4]
    mov r2, sp
    vstmia r1, {s0-s1}
    mov r1, #1
    ldr r0, [r0, #52]
    ldr r0, [r0, #68]
    bl import_veneer_000488

@ File offset 0x98f8.
.Lloc_0098f8:
    add sp, sp, #20
    pop {pc}

@ File offset 0x9900.
.Lliteral_009900:
    .fill 0x4, 1, 0x00

@ File offset 0x9904.
.Lliteral_009904:
    .word 0x3f800000

@ File offset 0x9908.
.type sub_009908, %function
sub_009908:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_call_and_return_at_009908_uint32, 0x14
#else
    sub r0, r0, #48
    push {r4, lr}
    bl import_veneer_0002d8
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x991c.
.type sub_00991c, %function
sub_00991c:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_forward_adjusted_at_00991c, 0x8
#else
    sub r0, r0, #48
    b import_veneer_0002d8
#endif

@ File offset 0x9924.
.type sub_009924, %function
sub_009924:
    push {lr}
    cmp r2, #0
    sub sp, sp, #20
    sub r0, r0, #48
    bne .Lloc_009964
    add r1, sp, #8
    vldr s0, .Lliteral_00996c
    vldr s1, .Lliteral_009970
    vstr s0, [sp]
    vstr s0, [sp, #4]
    mov r2, sp
    vstmia r1, {s0-s1}
    mov r1, #1
    ldr r0, [r0, #52]
    ldr r0, [r0, #68]
    bl import_veneer_000488

@ File offset 0x9964.
.Lloc_009964:
    add sp, sp, #20
    pop {pc}

@ File offset 0x996c.
.Lliteral_00996c:
    .fill 0x4, 1, 0x00

@ File offset 0x9970.
.Lliteral_009970:
    .word 0x3f800000

@ File offset 0x9974.
.type sub_009974, %function
sub_009974:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_call_and_return_at_009974_uint32, 0x14
#else
    sub r0, r0, #48
    push {r4, lr}
    bl import_veneer_0002d8
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x9988.
.type sub_009988, %function
sub_009988:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_forward_adjusted_at_009988, 0x8
#else
    sub r0, r0, #48
    b import_veneer_0002d8
#endif

@ File offset 0x9990.
.type sub_009990, %function
sub_009990:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_initialize_scenegraph_at_009990, 0x2c0
    .set .Lloc_0099f4, sub_009990 + 0x64
    .set .Lloc_009a24, sub_009990 + 0x94
    .set .Lloc_009a4c, sub_009990 + 0xbc
    .set .Lloc_009aa0, sub_009990 + 0x110
    .set .Lloc_009ad0, sub_009990 + 0x140
    .set .Lloc_009af8, sub_009990 + 0x168
    .set .Lloc_009b4c, sub_009990 + 0x1bc
    .set .Lloc_009b7c, sub_009990 + 0x1ec
    .set .Lloc_009bac, sub_009990 + 0x21c
    .set .Lliteral_009bb4, sub_009990 + 0x224
    .set .Lliteral_009bb8, sub_009990 + 0x228
    .set .Lloc_009bbc, sub_009990 + 0x22c
    .set .Lloc_009bc0, sub_009990 + 0x230
    .set .Lloc_009bc4, sub_009990 + 0x234
    .set .Lloc_009bc8, sub_009990 + 0x238
    .set .Ldata_009bcc, sub_009990 + 0x23c
    .set .Lloc_009bdc, sub_009990 + 0x24c
    .set .Lloc_009be0, sub_009990 + 0x250
    .set .Lloc_009be4, sub_009990 + 0x254
    .set .Lloc_009be8, sub_009990 + 0x258
    .set .Ldata_009bec, sub_009990 + 0x25c
    .set .Lloc_009c08, sub_009990 + 0x278
    .set .Lloc_009c0c, sub_009990 + 0x27c
    .set .Lloc_009c10, sub_009990 + 0x280
    .set .Lloc_009c14, sub_009990 + 0x284
    .set .Ldata_009c18, sub_009990 + 0x288
    .set .Lloc_009c4c, sub_009990 + 0x2bc
#else
    ldr r0, .Lloc_009bbc
    vldr s0, .Lliteral_009bb4
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_009bc0
    ldr r4, .Lliteral_009bb8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009a4c
    ldr r0, .Lloc_009bc0
    bl import_veneer_000848
    cmp r0, #0
    beq .Lloc_009a4c
    ldr r0, .Lloc_009bc4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009a24
    ldr r0, .Lloc_009bc4
    bl import_veneer_000848
    cmp r0, #0
    beq .Lloc_009a24
    ldr r1, .Lloc_009bc8
    add r0, pc, #472  @ .Ldata_009bcc
    str r4, [r1]

@ File offset 0x99f4.
.Lloc_0099f4:
    ldr r2, [r1]
    ldr r3, .Lliteral_009bb8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0099f4
    ldr r0, .Lloc_009bc4
    bl import_veneer_000850

@ File offset 0x9a24.
.Lloc_009a24:
    ldr r0, .Lloc_009bc8
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000858
    ldr r0, .Lloc_009bdc
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_009bc0
    bl import_veneer_000850

@ File offset 0x9a4c.
.Lloc_009a4c:
    ldr r0, .Lloc_009be0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009af8
    ldr r0, .Lloc_009be0
    bl import_veneer_000848
    cmp r0, #0
    nop {0}
    beq .Lloc_009af8
    ldr r0, .Lloc_009be4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009ad0
    ldr r0, .Lloc_009be4
    bl import_veneer_000848
    cmp r0, #0
    nop {0}
    beq .Lloc_009ad0
    ldr r1, .Lloc_009be8
    add r0, pc, #332  @ .Ldata_009bec
    str r4, [r1]

@ File offset 0x9aa0.
.Lloc_009aa0:
    ldr r2, [r1]
    ldr r3, .Lliteral_009bb8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_009aa0
    ldr r0, .Lloc_009be4
    bl import_veneer_000850

@ File offset 0x9ad0.
.Lloc_009ad0:
    ldr r0, .Lloc_009be8
    ldr r1, .Lloc_009bdc
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000858
    ldr r0, .Lloc_009c08
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_009be0
    bl import_veneer_000850

@ File offset 0x9af8.
.Lloc_009af8:
    ldr r0, .Lloc_009c0c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009bac
    ldr r0, .Lloc_009c0c
    bl import_veneer_000848
    cmp r0, #0
    nop {0}
    beq .Lloc_009bac
    ldr r0, .Lloc_009c10
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009b7c
    ldr r0, .Lloc_009c10
    bl import_veneer_000848
    cmp r0, #0
    nop {0}
    beq .Lloc_009b7c
    ldr r1, .Lloc_009c14
    add r0, pc, #204  @ .Ldata_009c18
    str r4, [r1]

@ File offset 0x9b4c.
.Lloc_009b4c:
    ldr r2, [r1]
    ldr r3, .Lliteral_009bb8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_009b4c
    ldr r0, .Lloc_009c10
    bl import_veneer_000850

@ File offset 0x9b7c.
.Lloc_009b7c:
    ldr r0, .Lloc_009c14
    ldr r1, .Lloc_009c08
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000858
    ldr r0, .Lloc_009c4c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_009c0c
    pop {r4, lr}
    b import_veneer_000850

@ File offset 0x9bac.
.Lloc_009bac:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x9bb4.
.Lliteral_009bb4:
    .word 0x3f32b8c3

@ File offset 0x9bb8.
.Lliteral_009bb8:
    .word 0x01000193

@ File offset 0x9bbc.
.Lloc_009bbc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x9bc0.
.Lloc_009bc0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x9bc4.
.Lloc_009bc4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x9bc8.
.Lloc_009bc8:
    .fill 0x4, 1, 0x00

@ File offset 0x9bcc.
.Ldata_009bcc:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x9bdc.
.Lloc_009bdc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x9be0.
.Lloc_009be0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x9be4.
.Lloc_009be4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x9be8.
.Lloc_009be8:
    .fill 0x4, 1, 0x00

@ File offset 0x9bec.
.Ldata_009bec:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x9c08.
.Lloc_009c08:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x9c0c.
.Lloc_009c0c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x9c10.
.Lloc_009c10:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x9c14.
.Lloc_009c14:
    .fill 0x4, 1, 0x00

@ File offset 0x9c18.
.Ldata_009c18:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x9c4c.
.Lloc_009c4c:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x9c50.
.type sub_009c50, %function
sub_009c50:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_initialize_scenegraph_at_009c50, 0x2c0
    .set .Lloc_009cb4, sub_009c50 + 0x64
    .set .Lloc_009ce4, sub_009c50 + 0x94
    .set .Lloc_009d0c, sub_009c50 + 0xbc
    .set .Lloc_009d60, sub_009c50 + 0x110
    .set .Lloc_009d90, sub_009c50 + 0x140
    .set .Lloc_009db8, sub_009c50 + 0x168
    .set .Lloc_009e0c, sub_009c50 + 0x1bc
    .set .Lloc_009e3c, sub_009c50 + 0x1ec
    .set .Lloc_009e6c, sub_009c50 + 0x21c
    .set .Lliteral_009e74, sub_009c50 + 0x224
    .set .Lliteral_009e78, sub_009c50 + 0x228
    .set .Lloc_009e7c, sub_009c50 + 0x22c
    .set .Lloc_009e80, sub_009c50 + 0x230
    .set .Lloc_009e84, sub_009c50 + 0x234
    .set .Lloc_009e88, sub_009c50 + 0x238
    .set .Ldata_009e8c, sub_009c50 + 0x23c
    .set .Lloc_009e9c, sub_009c50 + 0x24c
    .set .Lloc_009ea0, sub_009c50 + 0x250
    .set .Lloc_009ea4, sub_009c50 + 0x254
    .set .Lloc_009ea8, sub_009c50 + 0x258
    .set .Ldata_009eac, sub_009c50 + 0x25c
    .set .Lloc_009ec8, sub_009c50 + 0x278
    .set .Lloc_009ecc, sub_009c50 + 0x27c
    .set .Lloc_009ed0, sub_009c50 + 0x280
    .set .Lloc_009ed4, sub_009c50 + 0x284
    .set .Ldata_009ed8, sub_009c50 + 0x288
    .set .Lloc_009f0c, sub_009c50 + 0x2bc
#else
    ldr r0, .Lloc_009e7c
    vldr s0, .Lliteral_009e74
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_009e80
    ldr r4, .Lliteral_009e78
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009d0c
    ldr r0, .Lloc_009e80
    bl import_veneer_000848
    cmp r0, #0
    beq .Lloc_009d0c
    ldr r0, .Lloc_009e84
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009ce4
    ldr r0, .Lloc_009e84
    bl import_veneer_000848
    cmp r0, #0
    beq .Lloc_009ce4
    ldr r1, .Lloc_009e88
    add r0, pc, #472  @ .Ldata_009e8c
    str r4, [r1]

@ File offset 0x9cb4.
.Lloc_009cb4:
    ldr r2, [r1]
    ldr r3, .Lliteral_009e78
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_009cb4
    ldr r0, .Lloc_009e84
    bl import_veneer_000850

@ File offset 0x9ce4.
.Lloc_009ce4:
    ldr r0, .Lloc_009e88
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000858
    ldr r0, .Lloc_009e9c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_009e80
    bl import_veneer_000850

@ File offset 0x9d0c.
.Lloc_009d0c:
    ldr r0, .Lloc_009ea0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009db8
    ldr r0, .Lloc_009ea0
    bl import_veneer_000848
    cmp r0, #0
    nop {0}
    beq .Lloc_009db8
    ldr r0, .Lloc_009ea4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009d90
    ldr r0, .Lloc_009ea4
    bl import_veneer_000848
    cmp r0, #0
    nop {0}
    beq .Lloc_009d90
    ldr r1, .Lloc_009ea8
    add r0, pc, #332  @ .Ldata_009eac
    str r4, [r1]

@ File offset 0x9d60.
.Lloc_009d60:
    ldr r2, [r1]
    ldr r3, .Lliteral_009e78
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_009d60
    ldr r0, .Lloc_009ea4
    bl import_veneer_000850

@ File offset 0x9d90.
.Lloc_009d90:
    ldr r0, .Lloc_009ea8
    ldr r1, .Lloc_009e9c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000858
    ldr r0, .Lloc_009ec8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_009ea0
    bl import_veneer_000850

@ File offset 0x9db8.
.Lloc_009db8:
    ldr r0, .Lloc_009ecc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009e6c
    ldr r0, .Lloc_009ecc
    bl import_veneer_000848
    cmp r0, #0
    nop {0}
    beq .Lloc_009e6c
    ldr r0, .Lloc_009ed0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009e3c
    ldr r0, .Lloc_009ed0
    bl import_veneer_000848
    cmp r0, #0
    nop {0}
    beq .Lloc_009e3c
    ldr r1, .Lloc_009ed4
    add r0, pc, #204  @ .Ldata_009ed8
    str r4, [r1]

@ File offset 0x9e0c.
.Lloc_009e0c:
    ldr r2, [r1]
    ldr r3, .Lliteral_009e78
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_009e0c
    ldr r0, .Lloc_009ed0
    bl import_veneer_000850

@ File offset 0x9e3c.
.Lloc_009e3c:
    ldr r0, .Lloc_009ed4
    ldr r1, .Lloc_009ec8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000858
    ldr r0, .Lloc_009f0c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_009ecc
    pop {r4, lr}
    b import_veneer_000850

@ File offset 0x9e6c.
.Lloc_009e6c:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x9e74.
.Lliteral_009e74:
    .word 0x3f32b8c3

@ File offset 0x9e78.
.Lliteral_009e78:
    .word 0x01000193

@ File offset 0x9e7c.
.Lloc_009e7c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x9e80.
.Lloc_009e80:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x9e84.
.Lloc_009e84:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x9e88.
.Lloc_009e88:
    .fill 0x4, 1, 0x00

@ File offset 0x9e8c.
.Ldata_009e8c:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x9e9c.
.Lloc_009e9c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x9ea0.
.Lloc_009ea0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x9ea4.
.Lloc_009ea4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x9ea8.
.Lloc_009ea8:
    .fill 0x4, 1, 0x00

@ File offset 0x9eac.
.Ldata_009eac:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x9ec8.
.Lloc_009ec8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x9ecc.
.Lloc_009ecc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x9ed0.
.Lloc_009ed0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x9ed4.
.Lloc_009ed4:
    .fill 0x4, 1, 0x00

@ File offset 0x9ed8.
.Ldata_009ed8:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x9f0c.
.Lloc_009f0c:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x9f10.
.type sub_009f10, %function
sub_009f10:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_initialize_scenegraph_at_009f10, 0x2c0
    .set .Lloc_009f74, sub_009f10 + 0x64
    .set .Lloc_009fa4, sub_009f10 + 0x94
    .set .Lloc_009fcc, sub_009f10 + 0xbc
    .set .Lloc_00a020, sub_009f10 + 0x110
    .set .Lloc_00a050, sub_009f10 + 0x140
    .set .Lloc_00a078, sub_009f10 + 0x168
    .set .Lloc_00a0cc, sub_009f10 + 0x1bc
    .set .Lloc_00a0fc, sub_009f10 + 0x1ec
    .set .Lloc_00a12c, sub_009f10 + 0x21c
    .set .Lliteral_00a134, sub_009f10 + 0x224
    .set .Lliteral_00a138, sub_009f10 + 0x228
    .set .Lloc_00a13c, sub_009f10 + 0x22c
    .set .Lloc_00a140, sub_009f10 + 0x230
    .set .Lloc_00a144, sub_009f10 + 0x234
    .set .Lloc_00a148, sub_009f10 + 0x238
    .set .Ldata_00a14c, sub_009f10 + 0x23c
    .set .Lloc_00a15c, sub_009f10 + 0x24c
    .set .Lloc_00a160, sub_009f10 + 0x250
    .set .Lloc_00a164, sub_009f10 + 0x254
    .set .Lloc_00a168, sub_009f10 + 0x258
    .set .Ldata_00a16c, sub_009f10 + 0x25c
    .set .Lloc_00a188, sub_009f10 + 0x278
    .set .Lloc_00a18c, sub_009f10 + 0x27c
    .set .Lloc_00a190, sub_009f10 + 0x280
    .set .Lloc_00a194, sub_009f10 + 0x284
    .set .Ldata_00a198, sub_009f10 + 0x288
    .set .Lloc_00a1cc, sub_009f10 + 0x2bc
#else
    ldr r0, .Lloc_00a13c
    vldr s0, .Lliteral_00a134
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00a140
    ldr r4, .Lliteral_00a138
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009fcc
    ldr r0, .Lloc_00a140
    bl import_veneer_000848
    cmp r0, #0
    beq .Lloc_009fcc
    ldr r0, .Lloc_00a144
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009fa4
    ldr r0, .Lloc_00a144
    bl import_veneer_000848
    cmp r0, #0
    beq .Lloc_009fa4
    ldr r1, .Lloc_00a148
    add r0, pc, #472  @ .Ldata_00a14c
    str r4, [r1]

@ File offset 0x9f74.
.Lloc_009f74:
    ldr r2, [r1]
    ldr r3, .Lliteral_00a138
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_009f74
    ldr r0, .Lloc_00a144
    bl import_veneer_000850

@ File offset 0x9fa4.
.Lloc_009fa4:
    ldr r0, .Lloc_00a148
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000858
    ldr r0, .Lloc_00a15c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00a140
    bl import_veneer_000850

@ File offset 0x9fcc.
.Lloc_009fcc:
    ldr r0, .Lloc_00a160
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a078
    ldr r0, .Lloc_00a160
    bl import_veneer_000848
    cmp r0, #0
    nop {0}
    beq .Lloc_00a078
    ldr r0, .Lloc_00a164
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a050
    ldr r0, .Lloc_00a164
    bl import_veneer_000848
    cmp r0, #0
    nop {0}
    beq .Lloc_00a050
    ldr r1, .Lloc_00a168
    add r0, pc, #332  @ .Ldata_00a16c
    str r4, [r1]

@ File offset 0xa020.
.Lloc_00a020:
    ldr r2, [r1]
    ldr r3, .Lliteral_00a138
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00a020
    ldr r0, .Lloc_00a164
    bl import_veneer_000850

@ File offset 0xa050.
.Lloc_00a050:
    ldr r0, .Lloc_00a168
    ldr r1, .Lloc_00a15c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000858
    ldr r0, .Lloc_00a188
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00a160
    bl import_veneer_000850

@ File offset 0xa078.
.Lloc_00a078:
    ldr r0, .Lloc_00a18c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a12c
    ldr r0, .Lloc_00a18c
    bl import_veneer_000848
    cmp r0, #0
    nop {0}
    beq .Lloc_00a12c
    ldr r0, .Lloc_00a190
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a0fc
    ldr r0, .Lloc_00a190
    bl import_veneer_000848
    cmp r0, #0
    nop {0}
    beq .Lloc_00a0fc
    ldr r1, .Lloc_00a194
    add r0, pc, #204  @ .Ldata_00a198
    str r4, [r1]

@ File offset 0xa0cc.
.Lloc_00a0cc:
    ldr r2, [r1]
    ldr r3, .Lliteral_00a138
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00a0cc
    ldr r0, .Lloc_00a190
    bl import_veneer_000850

@ File offset 0xa0fc.
.Lloc_00a0fc:
    ldr r0, .Lloc_00a194
    ldr r1, .Lloc_00a188
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000858
    ldr r0, .Lloc_00a1cc
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00a18c
    pop {r4, lr}
    b import_veneer_000850

@ File offset 0xa12c.
.Lloc_00a12c:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xa134.
.Lliteral_00a134:
    .word 0x3f32b8c3

@ File offset 0xa138.
.Lliteral_00a138:
    .word 0x01000193

@ File offset 0xa13c.
.Lloc_00a13c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xa140.
.Lloc_00a140:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xa144.
.Lloc_00a144:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xa148.
.Lloc_00a148:
    .fill 0x4, 1, 0x00

@ File offset 0xa14c.
.Ldata_00a14c:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xa15c.
.Lloc_00a15c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xa160.
.Lloc_00a160:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xa164.
.Lloc_00a164:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xa168.
.Lloc_00a168:
    .fill 0x4, 1, 0x00

@ File offset 0xa16c.
.Ldata_00a16c:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xa188.
.Lloc_00a188:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xa18c.
.Lloc_00a18c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xa190.
.Lloc_00a190:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xa194.
.Lloc_00a194:
    .fill 0x4, 1, 0x00

@ File offset 0xa198.
.Ldata_00a198:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xa1cc.
.Lloc_00a1cc:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xa1d0.
.type sub_00a1d0, %function
sub_00a1d0:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_initialize_scenegraph_at_00a1d0, 0x2c0
    .set .Lloc_00a234, sub_00a1d0 + 0x64
    .set .Lloc_00a264, sub_00a1d0 + 0x94
    .set .Lloc_00a28c, sub_00a1d0 + 0xbc
    .set .Lloc_00a2e0, sub_00a1d0 + 0x110
    .set .Lloc_00a310, sub_00a1d0 + 0x140
    .set .Lloc_00a338, sub_00a1d0 + 0x168
    .set .Lloc_00a38c, sub_00a1d0 + 0x1bc
    .set .Lloc_00a3bc, sub_00a1d0 + 0x1ec
    .set .Lloc_00a3ec, sub_00a1d0 + 0x21c
    .set .Lliteral_00a3f4, sub_00a1d0 + 0x224
    .set .Lliteral_00a3f8, sub_00a1d0 + 0x228
    .set .Lloc_00a3fc, sub_00a1d0 + 0x22c
    .set .Lloc_00a400, sub_00a1d0 + 0x230
    .set .Lloc_00a404, sub_00a1d0 + 0x234
    .set .Lloc_00a408, sub_00a1d0 + 0x238
    .set .Ldata_00a40c, sub_00a1d0 + 0x23c
    .set .Lloc_00a41c, sub_00a1d0 + 0x24c
    .set .Lloc_00a420, sub_00a1d0 + 0x250
    .set .Lloc_00a424, sub_00a1d0 + 0x254
    .set .Lloc_00a428, sub_00a1d0 + 0x258
    .set .Ldata_00a42c, sub_00a1d0 + 0x25c
    .set .Lloc_00a448, sub_00a1d0 + 0x278
    .set .Lloc_00a44c, sub_00a1d0 + 0x27c
    .set .Lloc_00a450, sub_00a1d0 + 0x280
    .set .Lloc_00a454, sub_00a1d0 + 0x284
    .set .Ldata_00a458, sub_00a1d0 + 0x288
    .set .Lloc_00a48c, sub_00a1d0 + 0x2bc
#else
    ldr r0, .Lloc_00a3fc
    vldr s0, .Lliteral_00a3f4
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00a400
    ldr r4, .Lliteral_00a3f8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a28c
    ldr r0, .Lloc_00a400
    bl import_veneer_000848
    cmp r0, #0
    beq .Lloc_00a28c
    ldr r0, .Lloc_00a404
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a264
    ldr r0, .Lloc_00a404
    bl import_veneer_000848
    cmp r0, #0
    beq .Lloc_00a264
    ldr r1, .Lloc_00a408
    add r0, pc, #472  @ .Ldata_00a40c
    str r4, [r1]

@ File offset 0xa234.
.Lloc_00a234:
    ldr r2, [r1]
    ldr r3, .Lliteral_00a3f8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00a234
    ldr r0, .Lloc_00a404
    bl import_veneer_000850

@ File offset 0xa264.
.Lloc_00a264:
    ldr r0, .Lloc_00a408
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000858
    ldr r0, .Lloc_00a41c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00a400
    bl import_veneer_000850

@ File offset 0xa28c.
.Lloc_00a28c:
    ldr r0, .Lloc_00a420
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a338
    ldr r0, .Lloc_00a420
    bl import_veneer_000848
    cmp r0, #0
    nop {0}
    beq .Lloc_00a338
    ldr r0, .Lloc_00a424
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a310
    ldr r0, .Lloc_00a424
    bl import_veneer_000848
    cmp r0, #0
    nop {0}
    beq .Lloc_00a310
    ldr r1, .Lloc_00a428
    add r0, pc, #332  @ .Ldata_00a42c
    str r4, [r1]

@ File offset 0xa2e0.
.Lloc_00a2e0:
    ldr r2, [r1]
    ldr r3, .Lliteral_00a3f8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00a2e0
    ldr r0, .Lloc_00a424
    bl import_veneer_000850

@ File offset 0xa310.
.Lloc_00a310:
    ldr r0, .Lloc_00a428
    ldr r1, .Lloc_00a41c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000858
    ldr r0, .Lloc_00a448
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00a420
    bl import_veneer_000850

@ File offset 0xa338.
.Lloc_00a338:
    ldr r0, .Lloc_00a44c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a3ec
    ldr r0, .Lloc_00a44c
    bl import_veneer_000848
    cmp r0, #0
    nop {0}
    beq .Lloc_00a3ec
    ldr r0, .Lloc_00a450
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a3bc
    ldr r0, .Lloc_00a450
    bl import_veneer_000848
    cmp r0, #0
    nop {0}
    beq .Lloc_00a3bc
    ldr r1, .Lloc_00a454
    add r0, pc, #204  @ .Ldata_00a458
    str r4, [r1]

@ File offset 0xa38c.
.Lloc_00a38c:
    ldr r2, [r1]
    ldr r3, .Lliteral_00a3f8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00a38c
    ldr r0, .Lloc_00a450
    bl import_veneer_000850

@ File offset 0xa3bc.
.Lloc_00a3bc:
    ldr r0, .Lloc_00a454
    ldr r1, .Lloc_00a448
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000858
    ldr r0, .Lloc_00a48c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00a44c
    pop {r4, lr}
    b import_veneer_000850

@ File offset 0xa3ec.
.Lloc_00a3ec:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xa3f4.
.Lliteral_00a3f4:
    .word 0x3f32b8c3

@ File offset 0xa3f8.
.Lliteral_00a3f8:
    .word 0x01000193

@ File offset 0xa3fc.
.Lloc_00a3fc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xa400.
.Lloc_00a400:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xa404.
.Lloc_00a404:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xa408.
.Lloc_00a408:
    .fill 0x4, 1, 0x00

@ File offset 0xa40c.
.Ldata_00a40c:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xa41c.
.Lloc_00a41c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xa420.
.Lloc_00a420:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xa424.
.Lloc_00a424:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xa428.
.Lloc_00a428:
    .fill 0x4, 1, 0x00

@ File offset 0xa42c.
.Ldata_00a42c:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xa448.
.Lloc_00a448:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xa44c.
.Lloc_00a44c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xa450.
.Lloc_00a450:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xa454.
.Lloc_00a454:
    .fill 0x4, 1, 0x00

@ File offset 0xa458.
.Ldata_00a458:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xa48c.
.Lloc_00a48c:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xa490.
.type sub_00a490, %function
sub_00a490:
    ldr r0, .Lloc_00a4a4
    vldr s0, .Lliteral_00a4a0
    vstr s0, [r0]
    bx lr

@ File offset 0xa4a0.
.Lliteral_00a4a0:
    .word 0x3f32b8c3

@ File offset 0xa4a4.
.Lloc_00a4a4:
    .fill 0x4, 1, 0x00

@ File offset 0xa4a8.
.type sub_00a4a8, %function
sub_00a4a8:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_initialize_scenegraph_at_00a4a8, 0x2c0
    .set .Lloc_00a50c, sub_00a4a8 + 0x64
    .set .Lloc_00a53c, sub_00a4a8 + 0x94
    .set .Lloc_00a564, sub_00a4a8 + 0xbc
    .set .Lloc_00a5b8, sub_00a4a8 + 0x110
    .set .Lloc_00a5e8, sub_00a4a8 + 0x140
    .set .Lloc_00a610, sub_00a4a8 + 0x168
    .set .Lloc_00a664, sub_00a4a8 + 0x1bc
    .set .Lloc_00a694, sub_00a4a8 + 0x1ec
    .set .Lloc_00a6c4, sub_00a4a8 + 0x21c
    .set .Lliteral_00a6cc, sub_00a4a8 + 0x224
    .set .Lliteral_00a6d0, sub_00a4a8 + 0x228
    .set .Lloc_00a6d4, sub_00a4a8 + 0x22c
    .set .Lloc_00a6d8, sub_00a4a8 + 0x230
    .set .Lloc_00a6dc, sub_00a4a8 + 0x234
    .set .Lloc_00a6e0, sub_00a4a8 + 0x238
    .set .Ldata_00a6e4, sub_00a4a8 + 0x23c
    .set .Lloc_00a6f4, sub_00a4a8 + 0x24c
    .set .Lloc_00a6f8, sub_00a4a8 + 0x250
    .set .Lloc_00a6fc, sub_00a4a8 + 0x254
    .set .Lloc_00a700, sub_00a4a8 + 0x258
    .set .Ldata_00a704, sub_00a4a8 + 0x25c
    .set .Lloc_00a720, sub_00a4a8 + 0x278
    .set .Lloc_00a724, sub_00a4a8 + 0x27c
    .set .Lloc_00a728, sub_00a4a8 + 0x280
    .set .Lloc_00a72c, sub_00a4a8 + 0x284
    .set .Ldata_00a730, sub_00a4a8 + 0x288
    .set .Lloc_00a764, sub_00a4a8 + 0x2bc
#else
    ldr r0, .Lloc_00a6d4
    vldr s0, .Lliteral_00a6cc
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00a6d8
    ldr r4, .Lliteral_00a6d0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a564
    ldr r0, .Lloc_00a6d8
    bl import_veneer_000848
    cmp r0, #0
    beq .Lloc_00a564
    ldr r0, .Lloc_00a6dc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a53c
    ldr r0, .Lloc_00a6dc
    bl import_veneer_000848
    cmp r0, #0
    beq .Lloc_00a53c
    ldr r1, .Lloc_00a6e0
    add r0, pc, #472  @ .Ldata_00a6e4
    str r4, [r1]

@ File offset 0xa50c.
.Lloc_00a50c:
    ldr r2, [r1]
    ldr r3, .Lliteral_00a6d0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00a50c
    ldr r0, .Lloc_00a6dc
    bl import_veneer_000850

@ File offset 0xa53c.
.Lloc_00a53c:
    ldr r0, .Lloc_00a6e0
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000858
    ldr r0, .Lloc_00a6f4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00a6d8
    bl import_veneer_000850

@ File offset 0xa564.
.Lloc_00a564:
    ldr r0, .Lloc_00a6f8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a610
    ldr r0, .Lloc_00a6f8
    bl import_veneer_000848
    cmp r0, #0
    nop {0}
    beq .Lloc_00a610
    ldr r0, .Lloc_00a6fc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a5e8
    ldr r0, .Lloc_00a6fc
    bl import_veneer_000848
    cmp r0, #0
    nop {0}
    beq .Lloc_00a5e8
    ldr r1, .Lloc_00a700
    add r0, pc, #332  @ .Ldata_00a704
    str r4, [r1]

@ File offset 0xa5b8.
.Lloc_00a5b8:
    ldr r2, [r1]
    ldr r3, .Lliteral_00a6d0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00a5b8
    ldr r0, .Lloc_00a6fc
    bl import_veneer_000850

@ File offset 0xa5e8.
.Lloc_00a5e8:
    ldr r0, .Lloc_00a700
    ldr r1, .Lloc_00a6f4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000858
    ldr r0, .Lloc_00a720
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00a6f8
    bl import_veneer_000850

@ File offset 0xa610.
.Lloc_00a610:
    ldr r0, .Lloc_00a724
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a6c4
    ldr r0, .Lloc_00a724
    bl import_veneer_000848
    cmp r0, #0
    nop {0}
    beq .Lloc_00a6c4
    ldr r0, .Lloc_00a728
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a694
    ldr r0, .Lloc_00a728
    bl import_veneer_000848
    cmp r0, #0
    nop {0}
    beq .Lloc_00a694
    ldr r1, .Lloc_00a72c
    add r0, pc, #204  @ .Ldata_00a730
    str r4, [r1]

@ File offset 0xa664.
.Lloc_00a664:
    ldr r2, [r1]
    ldr r3, .Lliteral_00a6d0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00a664
    ldr r0, .Lloc_00a728
    bl import_veneer_000850

@ File offset 0xa694.
.Lloc_00a694:
    ldr r0, .Lloc_00a72c
    ldr r1, .Lloc_00a720
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000858
    ldr r0, .Lloc_00a764
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00a724
    pop {r4, lr}
    b import_veneer_000850

@ File offset 0xa6c4.
.Lloc_00a6c4:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xa6cc.
.Lliteral_00a6cc:
    .word 0x3f32b8c3

@ File offset 0xa6d0.
.Lliteral_00a6d0:
    .word 0x01000193

@ File offset 0xa6d4.
.Lloc_00a6d4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xa6d8.
.Lloc_00a6d8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xa6dc.
.Lloc_00a6dc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xa6e0.
.Lloc_00a6e0:
    .fill 0x4, 1, 0x00

@ File offset 0xa6e4.
.Ldata_00a6e4:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xa6f4.
.Lloc_00a6f4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xa6f8.
.Lloc_00a6f8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xa6fc.
.Lloc_00a6fc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xa700.
.Lloc_00a700:
    .fill 0x4, 1, 0x00

@ File offset 0xa704.
.Ldata_00a704:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xa720.
.Lloc_00a720:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xa724.
.Lloc_00a724:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xa728.
.Lloc_00a728:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xa72c.
.Lloc_00a72c:
    .fill 0x4, 1, 0x00

@ File offset 0xa730.
.Ldata_00a730:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xa764.
.Lloc_00a764:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xa768.
.type sub_00a768, %function
sub_00a768:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_initialize_scenegraph_at_00a768, 0x2c0
    .set .Lloc_00a7cc, sub_00a768 + 0x64
    .set .Lloc_00a7fc, sub_00a768 + 0x94
    .set .Lloc_00a824, sub_00a768 + 0xbc
    .set .Lloc_00a878, sub_00a768 + 0x110
    .set .Lloc_00a8a8, sub_00a768 + 0x140
    .set .Lloc_00a8d0, sub_00a768 + 0x168
    .set .Lloc_00a924, sub_00a768 + 0x1bc
    .set .Lloc_00a954, sub_00a768 + 0x1ec
    .set .Lloc_00a984, sub_00a768 + 0x21c
    .set .Lliteral_00a98c, sub_00a768 + 0x224
    .set .Lliteral_00a990, sub_00a768 + 0x228
    .set .Lloc_00a994, sub_00a768 + 0x22c
    .set .Lloc_00a998, sub_00a768 + 0x230
    .set .Lloc_00a99c, sub_00a768 + 0x234
    .set .Lloc_00a9a0, sub_00a768 + 0x238
    .set .Ldata_00a9a4, sub_00a768 + 0x23c
    .set .Lloc_00a9b4, sub_00a768 + 0x24c
    .set .Lloc_00a9b8, sub_00a768 + 0x250
    .set .Lloc_00a9bc, sub_00a768 + 0x254
    .set .Lloc_00a9c0, sub_00a768 + 0x258
    .set .Ldata_00a9c4, sub_00a768 + 0x25c
    .set .Lloc_00a9e0, sub_00a768 + 0x278
    .set .Lloc_00a9e4, sub_00a768 + 0x27c
    .set .Lloc_00a9e8, sub_00a768 + 0x280
    .set .Lloc_00a9ec, sub_00a768 + 0x284
    .set .Ldata_00a9f0, sub_00a768 + 0x288
    .set .Lloc_00aa24, sub_00a768 + 0x2bc
#else
    ldr r0, .Lloc_00a994
    vldr s0, .Lliteral_00a98c
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00a998
    ldr r4, .Lliteral_00a990
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a824
    ldr r0, .Lloc_00a998
    bl import_veneer_000848
    cmp r0, #0
    beq .Lloc_00a824
    ldr r0, .Lloc_00a99c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a7fc
    ldr r0, .Lloc_00a99c
    bl import_veneer_000848
    cmp r0, #0
    beq .Lloc_00a7fc
    ldr r1, .Lloc_00a9a0
    add r0, pc, #472  @ .Ldata_00a9a4
    str r4, [r1]

@ File offset 0xa7cc.
.Lloc_00a7cc:
    ldr r2, [r1]
    ldr r3, .Lliteral_00a990
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00a7cc
    ldr r0, .Lloc_00a99c
    bl import_veneer_000850

@ File offset 0xa7fc.
.Lloc_00a7fc:
    ldr r0, .Lloc_00a9a0
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000858
    ldr r0, .Lloc_00a9b4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00a998
    bl import_veneer_000850

@ File offset 0xa824.
.Lloc_00a824:
    ldr r0, .Lloc_00a9b8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a8d0
    ldr r0, .Lloc_00a9b8
    bl import_veneer_000848
    cmp r0, #0
    nop {0}
    beq .Lloc_00a8d0
    ldr r0, .Lloc_00a9bc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a8a8
    ldr r0, .Lloc_00a9bc
    bl import_veneer_000848
    cmp r0, #0
    nop {0}
    beq .Lloc_00a8a8
    ldr r1, .Lloc_00a9c0
    add r0, pc, #332  @ .Ldata_00a9c4
    str r4, [r1]

@ File offset 0xa878.
.Lloc_00a878:
    ldr r2, [r1]
    ldr r3, .Lliteral_00a990
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00a878
    ldr r0, .Lloc_00a9bc
    bl import_veneer_000850

@ File offset 0xa8a8.
.Lloc_00a8a8:
    ldr r0, .Lloc_00a9c0
    ldr r1, .Lloc_00a9b4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000858
    ldr r0, .Lloc_00a9e0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00a9b8
    bl import_veneer_000850

@ File offset 0xa8d0.
.Lloc_00a8d0:
    ldr r0, .Lloc_00a9e4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a984
    ldr r0, .Lloc_00a9e4
    bl import_veneer_000848
    cmp r0, #0
    nop {0}
    beq .Lloc_00a984
    ldr r0, .Lloc_00a9e8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a954
    ldr r0, .Lloc_00a9e8
    bl import_veneer_000848
    cmp r0, #0
    nop {0}
    beq .Lloc_00a954
    ldr r1, .Lloc_00a9ec
    add r0, pc, #204  @ .Ldata_00a9f0
    str r4, [r1]

@ File offset 0xa924.
.Lloc_00a924:
    ldr r2, [r1]
    ldr r3, .Lliteral_00a990
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00a924
    ldr r0, .Lloc_00a9e8
    bl import_veneer_000850

@ File offset 0xa954.
.Lloc_00a954:
    ldr r0, .Lloc_00a9ec
    ldr r1, .Lloc_00a9e0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000858
    ldr r0, .Lloc_00aa24
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00a9e4
    pop {r4, lr}
    b import_veneer_000850

@ File offset 0xa984.
.Lloc_00a984:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xa98c.
.Lliteral_00a98c:
    .word 0x3f32b8c3

@ File offset 0xa990.
.Lliteral_00a990:
    .word 0x01000193

@ File offset 0xa994.
.Lloc_00a994:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xa998.
.Lloc_00a998:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xa99c.
.Lloc_00a99c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xa9a0.
.Lloc_00a9a0:
    .fill 0x4, 1, 0x00

@ File offset 0xa9a4.
.Ldata_00a9a4:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xa9b4.
.Lloc_00a9b4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xa9b8.
.Lloc_00a9b8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xa9bc.
.Lloc_00a9bc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xa9c0.
.Lloc_00a9c0:
    .fill 0x4, 1, 0x00

@ File offset 0xa9c4.
.Ldata_00a9c4:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xa9e0.
.Lloc_00a9e0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xa9e4.
.Lloc_00a9e4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xa9e8.
.Lloc_00a9e8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xa9ec.
.Lloc_00a9ec:
    .fill 0x4, 1, 0x00

@ File offset 0xa9f0.
.Ldata_00a9f0:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xaa24.
.Lloc_00aa24:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xaa28.
.type sub_00aa28, %function
sub_00aa28:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_initialize_scenegraph_at_00aa28, 0x2c0
    .set .Lloc_00aa8c, sub_00aa28 + 0x64
    .set .Lloc_00aabc, sub_00aa28 + 0x94
    .set .Lloc_00aae4, sub_00aa28 + 0xbc
    .set .Lloc_00ab38, sub_00aa28 + 0x110
    .set .Lloc_00ab68, sub_00aa28 + 0x140
    .set .Lloc_00ab90, sub_00aa28 + 0x168
    .set .Lloc_00abe4, sub_00aa28 + 0x1bc
    .set .Lloc_00ac14, sub_00aa28 + 0x1ec
    .set .Lloc_00ac44, sub_00aa28 + 0x21c
    .set .Lliteral_00ac4c, sub_00aa28 + 0x224
    .set .Lliteral_00ac50, sub_00aa28 + 0x228
    .set .Lloc_00ac54, sub_00aa28 + 0x22c
    .set .Lloc_00ac58, sub_00aa28 + 0x230
    .set .Lloc_00ac5c, sub_00aa28 + 0x234
    .set .Lloc_00ac60, sub_00aa28 + 0x238
    .set .Ldata_00ac64, sub_00aa28 + 0x23c
    .set .Lloc_00ac74, sub_00aa28 + 0x24c
    .set .Lloc_00ac78, sub_00aa28 + 0x250
    .set .Lloc_00ac7c, sub_00aa28 + 0x254
    .set .Lloc_00ac80, sub_00aa28 + 0x258
    .set .Ldata_00ac84, sub_00aa28 + 0x25c
    .set .Lloc_00aca0, sub_00aa28 + 0x278
    .set .Lloc_00aca4, sub_00aa28 + 0x27c
    .set .Lloc_00aca8, sub_00aa28 + 0x280
    .set .Lloc_00acac, sub_00aa28 + 0x284
    .set .Ldata_00acb0, sub_00aa28 + 0x288
    .set .Lloc_00ace4, sub_00aa28 + 0x2bc
#else
    ldr r0, .Lloc_00ac54
    vldr s0, .Lliteral_00ac4c
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00ac58
    ldr r4, .Lliteral_00ac50
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00aae4
    ldr r0, .Lloc_00ac58
    bl import_veneer_000848
    cmp r0, #0
    beq .Lloc_00aae4
    ldr r0, .Lloc_00ac5c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00aabc
    ldr r0, .Lloc_00ac5c
    bl import_veneer_000848
    cmp r0, #0
    beq .Lloc_00aabc
    ldr r1, .Lloc_00ac60
    add r0, pc, #472  @ .Ldata_00ac64
    str r4, [r1]

@ File offset 0xaa8c.
.Lloc_00aa8c:
    ldr r2, [r1]
    ldr r3, .Lliteral_00ac50
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00aa8c
    ldr r0, .Lloc_00ac5c
    bl import_veneer_000850

@ File offset 0xaabc.
.Lloc_00aabc:
    ldr r0, .Lloc_00ac60
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000858
    ldr r0, .Lloc_00ac74
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00ac58
    bl import_veneer_000850

@ File offset 0xaae4.
.Lloc_00aae4:
    ldr r0, .Lloc_00ac78
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00ab90
    ldr r0, .Lloc_00ac78
    bl import_veneer_000848
    cmp r0, #0
    nop {0}
    beq .Lloc_00ab90
    ldr r0, .Lloc_00ac7c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00ab68
    ldr r0, .Lloc_00ac7c
    bl import_veneer_000848
    cmp r0, #0
    nop {0}
    beq .Lloc_00ab68
    ldr r1, .Lloc_00ac80
    add r0, pc, #332  @ .Ldata_00ac84
    str r4, [r1]

@ File offset 0xab38.
.Lloc_00ab38:
    ldr r2, [r1]
    ldr r3, .Lliteral_00ac50
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00ab38
    ldr r0, .Lloc_00ac7c
    bl import_veneer_000850

@ File offset 0xab68.
.Lloc_00ab68:
    ldr r0, .Lloc_00ac80
    ldr r1, .Lloc_00ac74
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000858
    ldr r0, .Lloc_00aca0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00ac78
    bl import_veneer_000850

@ File offset 0xab90.
.Lloc_00ab90:
    ldr r0, .Lloc_00aca4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00ac44
    ldr r0, .Lloc_00aca4
    bl import_veneer_000848
    cmp r0, #0
    nop {0}
    beq .Lloc_00ac44
    ldr r0, .Lloc_00aca8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00ac14
    ldr r0, .Lloc_00aca8
    bl import_veneer_000848
    cmp r0, #0
    nop {0}
    beq .Lloc_00ac14
    ldr r1, .Lloc_00acac
    add r0, pc, #204  @ .Ldata_00acb0
    str r4, [r1]

@ File offset 0xabe4.
.Lloc_00abe4:
    ldr r2, [r1]
    ldr r3, .Lliteral_00ac50
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00abe4
    ldr r0, .Lloc_00aca8
    bl import_veneer_000850

@ File offset 0xac14.
.Lloc_00ac14:
    ldr r0, .Lloc_00acac
    ldr r1, .Lloc_00aca0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000858
    ldr r0, .Lloc_00ace4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00aca4
    pop {r4, lr}
    b import_veneer_000850

@ File offset 0xac44.
.Lloc_00ac44:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xac4c.
.Lliteral_00ac4c:
    .word 0x3f32b8c3

@ File offset 0xac50.
.Lliteral_00ac50:
    .word 0x01000193

@ File offset 0xac54.
.Lloc_00ac54:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xac58.
.Lloc_00ac58:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xac5c.
.Lloc_00ac5c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xac60.
.Lloc_00ac60:
    .fill 0x4, 1, 0x00

@ File offset 0xac64.
.Ldata_00ac64:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xac74.
.Lloc_00ac74:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xac78.
.Lloc_00ac78:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xac7c.
.Lloc_00ac7c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xac80.
.Lloc_00ac80:
    .fill 0x4, 1, 0x00

@ File offset 0xac84.
.Ldata_00ac84:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xaca0.
.Lloc_00aca0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xaca4.
.Lloc_00aca4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xaca8.
.Lloc_00aca8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xacac.
.Lloc_00acac:
    .fill 0x4, 1, 0x00

@ File offset 0xacb0.
.Ldata_00acb0:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xace4.
.Lloc_00ace4:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xace8.
.type sub_00ace8, %function
sub_00ace8:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_initialize_scenegraph_at_00ace8, 0x2c0
    .set .Lloc_00ad4c, sub_00ace8 + 0x64
    .set .Lloc_00ad7c, sub_00ace8 + 0x94
    .set .Lloc_00ada4, sub_00ace8 + 0xbc
    .set .Lloc_00adf8, sub_00ace8 + 0x110
    .set .Lloc_00ae28, sub_00ace8 + 0x140
    .set .Lloc_00ae50, sub_00ace8 + 0x168
    .set .Lloc_00aea4, sub_00ace8 + 0x1bc
    .set .Lloc_00aed4, sub_00ace8 + 0x1ec
    .set .Lloc_00af04, sub_00ace8 + 0x21c
    .set .Lliteral_00af0c, sub_00ace8 + 0x224
    .set .Lliteral_00af10, sub_00ace8 + 0x228
    .set .Lloc_00af14, sub_00ace8 + 0x22c
    .set .Lloc_00af18, sub_00ace8 + 0x230
    .set .Lloc_00af1c, sub_00ace8 + 0x234
    .set .Lloc_00af20, sub_00ace8 + 0x238
    .set .Ldata_00af24, sub_00ace8 + 0x23c
    .set .Lloc_00af34, sub_00ace8 + 0x24c
    .set .Lloc_00af38, sub_00ace8 + 0x250
    .set .Lloc_00af3c, sub_00ace8 + 0x254
    .set .Lloc_00af40, sub_00ace8 + 0x258
    .set .Ldata_00af44, sub_00ace8 + 0x25c
    .set .Lloc_00af60, sub_00ace8 + 0x278
    .set .Lloc_00af64, sub_00ace8 + 0x27c
    .set .Lloc_00af68, sub_00ace8 + 0x280
    .set .Lloc_00af6c, sub_00ace8 + 0x284
    .set .Ldata_00af70, sub_00ace8 + 0x288
    .set .Lloc_00afa4, sub_00ace8 + 0x2bc
#else
    ldr r0, .Lloc_00af14
    vldr s0, .Lliteral_00af0c
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00af18
    ldr r4, .Lliteral_00af10
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00ada4
    ldr r0, .Lloc_00af18
    bl import_veneer_000848
    cmp r0, #0
    beq .Lloc_00ada4
    ldr r0, .Lloc_00af1c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00ad7c
    ldr r0, .Lloc_00af1c
    bl import_veneer_000848
    cmp r0, #0
    beq .Lloc_00ad7c
    ldr r1, .Lloc_00af20
    add r0, pc, #472  @ .Ldata_00af24
    str r4, [r1]

@ File offset 0xad4c.
.Lloc_00ad4c:
    ldr r2, [r1]
    ldr r3, .Lliteral_00af10
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00ad4c
    ldr r0, .Lloc_00af1c
    bl import_veneer_000850

@ File offset 0xad7c.
.Lloc_00ad7c:
    ldr r0, .Lloc_00af20
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000858
    ldr r0, .Lloc_00af34
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00af18
    bl import_veneer_000850

@ File offset 0xada4.
.Lloc_00ada4:
    ldr r0, .Lloc_00af38
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00ae50
    ldr r0, .Lloc_00af38
    bl import_veneer_000848
    cmp r0, #0
    nop {0}
    beq .Lloc_00ae50
    ldr r0, .Lloc_00af3c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00ae28
    ldr r0, .Lloc_00af3c
    bl import_veneer_000848
    cmp r0, #0
    nop {0}
    beq .Lloc_00ae28
    ldr r1, .Lloc_00af40
    add r0, pc, #332  @ .Ldata_00af44
    str r4, [r1]

@ File offset 0xadf8.
.Lloc_00adf8:
    ldr r2, [r1]
    ldr r3, .Lliteral_00af10
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00adf8
    ldr r0, .Lloc_00af3c
    bl import_veneer_000850

@ File offset 0xae28.
.Lloc_00ae28:
    ldr r0, .Lloc_00af40
    ldr r1, .Lloc_00af34
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000858
    ldr r0, .Lloc_00af60
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00af38
    bl import_veneer_000850

@ File offset 0xae50.
.Lloc_00ae50:
    ldr r0, .Lloc_00af64
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00af04
    ldr r0, .Lloc_00af64
    bl import_veneer_000848
    cmp r0, #0
    nop {0}
    beq .Lloc_00af04
    ldr r0, .Lloc_00af68
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00aed4
    ldr r0, .Lloc_00af68
    bl import_veneer_000848
    cmp r0, #0
    nop {0}
    beq .Lloc_00aed4
    ldr r1, .Lloc_00af6c
    add r0, pc, #204  @ .Ldata_00af70
    str r4, [r1]

@ File offset 0xaea4.
.Lloc_00aea4:
    ldr r2, [r1]
    ldr r3, .Lliteral_00af10
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00aea4
    ldr r0, .Lloc_00af68
    bl import_veneer_000850

@ File offset 0xaed4.
.Lloc_00aed4:
    ldr r0, .Lloc_00af6c
    ldr r1, .Lloc_00af60
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000858
    ldr r0, .Lloc_00afa4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00af64
    pop {r4, lr}
    b import_veneer_000850

@ File offset 0xaf04.
.Lloc_00af04:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xaf0c.
.Lliteral_00af0c:
    .word 0x3f32b8c3

@ File offset 0xaf10.
.Lliteral_00af10:
    .word 0x01000193

@ File offset 0xaf14.
.Lloc_00af14:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xaf18.
.Lloc_00af18:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xaf1c.
.Lloc_00af1c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xaf20.
.Lloc_00af20:
    .fill 0x4, 1, 0x00

@ File offset 0xaf24.
.Ldata_00af24:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xaf34.
.Lloc_00af34:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xaf38.
.Lloc_00af38:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xaf3c.
.Lloc_00af3c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xaf40.
.Lloc_00af40:
    .fill 0x4, 1, 0x00

@ File offset 0xaf44.
.Ldata_00af44:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xaf60.
.Lloc_00af60:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xaf64.
.Lloc_00af64:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xaf68.
.Lloc_00af68:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xaf6c.
.Lloc_00af6c:
    .fill 0x4, 1, 0x00

@ File offset 0xaf70.
.Ldata_00af70:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xafa4.
.Lloc_00afa4:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xafa8.
.type sub_00afa8, %function
sub_00afa8:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_initialize_scenegraph_at_00afa8, 0x2c0
    .set .Lloc_00b00c, sub_00afa8 + 0x64
    .set .Lloc_00b03c, sub_00afa8 + 0x94
    .set .Lloc_00b064, sub_00afa8 + 0xbc
    .set .Lloc_00b0b8, sub_00afa8 + 0x110
    .set .Lloc_00b0e8, sub_00afa8 + 0x140
    .set .Lloc_00b110, sub_00afa8 + 0x168
    .set .Lloc_00b164, sub_00afa8 + 0x1bc
    .set .Lloc_00b194, sub_00afa8 + 0x1ec
    .set .Lloc_00b1c4, sub_00afa8 + 0x21c
    .set .Lliteral_00b1cc, sub_00afa8 + 0x224
    .set .Lliteral_00b1d0, sub_00afa8 + 0x228
    .set .Lloc_00b1d4, sub_00afa8 + 0x22c
    .set .Lloc_00b1d8, sub_00afa8 + 0x230
    .set .Lloc_00b1dc, sub_00afa8 + 0x234
    .set .Lloc_00b1e0, sub_00afa8 + 0x238
    .set .Ldata_00b1e4, sub_00afa8 + 0x23c
    .set .Lloc_00b1f4, sub_00afa8 + 0x24c
    .set .Lloc_00b1f8, sub_00afa8 + 0x250
    .set .Lloc_00b1fc, sub_00afa8 + 0x254
    .set .Lloc_00b200, sub_00afa8 + 0x258
    .set .Ldata_00b204, sub_00afa8 + 0x25c
    .set .Lloc_00b220, sub_00afa8 + 0x278
    .set .Lloc_00b224, sub_00afa8 + 0x27c
    .set .Lloc_00b228, sub_00afa8 + 0x280
    .set .Lloc_00b22c, sub_00afa8 + 0x284
    .set .Ldata_00b230, sub_00afa8 + 0x288
    .set .Lloc_00b264, sub_00afa8 + 0x2bc
#else
    ldr r0, .Lloc_00b1d4
    vldr s0, .Lliteral_00b1cc
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00b1d8
    ldr r4, .Lliteral_00b1d0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b064
    ldr r0, .Lloc_00b1d8
    bl import_veneer_000848
    cmp r0, #0
    beq .Lloc_00b064
    ldr r0, .Lloc_00b1dc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b03c
    ldr r0, .Lloc_00b1dc
    bl import_veneer_000848
    cmp r0, #0
    beq .Lloc_00b03c
    ldr r1, .Lloc_00b1e0
    add r0, pc, #472  @ .Ldata_00b1e4
    str r4, [r1]

@ File offset 0xb00c.
.Lloc_00b00c:
    ldr r2, [r1]
    ldr r3, .Lliteral_00b1d0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00b00c
    ldr r0, .Lloc_00b1dc
    bl import_veneer_000850

@ File offset 0xb03c.
.Lloc_00b03c:
    ldr r0, .Lloc_00b1e0
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000858
    ldr r0, .Lloc_00b1f4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00b1d8
    bl import_veneer_000850

@ File offset 0xb064.
.Lloc_00b064:
    ldr r0, .Lloc_00b1f8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b110
    ldr r0, .Lloc_00b1f8
    bl import_veneer_000848
    cmp r0, #0
    nop {0}
    beq .Lloc_00b110
    ldr r0, .Lloc_00b1fc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b0e8
    ldr r0, .Lloc_00b1fc
    bl import_veneer_000848
    cmp r0, #0
    nop {0}
    beq .Lloc_00b0e8
    ldr r1, .Lloc_00b200
    add r0, pc, #332  @ .Ldata_00b204
    str r4, [r1]

@ File offset 0xb0b8.
.Lloc_00b0b8:
    ldr r2, [r1]
    ldr r3, .Lliteral_00b1d0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00b0b8
    ldr r0, .Lloc_00b1fc
    bl import_veneer_000850

@ File offset 0xb0e8.
.Lloc_00b0e8:
    ldr r0, .Lloc_00b200
    ldr r1, .Lloc_00b1f4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000858
    ldr r0, .Lloc_00b220
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00b1f8
    bl import_veneer_000850

@ File offset 0xb110.
.Lloc_00b110:
    ldr r0, .Lloc_00b224
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b1c4
    ldr r0, .Lloc_00b224
    bl import_veneer_000848
    cmp r0, #0
    nop {0}
    beq .Lloc_00b1c4
    ldr r0, .Lloc_00b228
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b194
    ldr r0, .Lloc_00b228
    bl import_veneer_000848
    cmp r0, #0
    nop {0}
    beq .Lloc_00b194
    ldr r1, .Lloc_00b22c
    add r0, pc, #204  @ .Ldata_00b230
    str r4, [r1]

@ File offset 0xb164.
.Lloc_00b164:
    ldr r2, [r1]
    ldr r3, .Lliteral_00b1d0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00b164
    ldr r0, .Lloc_00b228
    bl import_veneer_000850

@ File offset 0xb194.
.Lloc_00b194:
    ldr r0, .Lloc_00b22c
    ldr r1, .Lloc_00b220
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000858
    ldr r0, .Lloc_00b264
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00b224
    pop {r4, lr}
    b import_veneer_000850

@ File offset 0xb1c4.
.Lloc_00b1c4:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xb1cc.
.Lliteral_00b1cc:
    .word 0x3f32b8c3

@ File offset 0xb1d0.
.Lliteral_00b1d0:
    .word 0x01000193

@ File offset 0xb1d4.
.Lloc_00b1d4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xb1d8.
.Lloc_00b1d8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xb1dc.
.Lloc_00b1dc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xb1e0.
.Lloc_00b1e0:
    .fill 0x4, 1, 0x00

@ File offset 0xb1e4.
.Ldata_00b1e4:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xb1f4.
.Lloc_00b1f4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xb1f8.
.Lloc_00b1f8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xb1fc.
.Lloc_00b1fc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xb200.
.Lloc_00b200:
    .fill 0x4, 1, 0x00

@ File offset 0xb204.
.Ldata_00b204:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xb220.
.Lloc_00b220:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xb224.
.Lloc_00b224:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xb228.
.Lloc_00b228:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xb22c.
.Lloc_00b22c:
    .fill 0x4, 1, 0x00

@ File offset 0xb230.
.Ldata_00b230:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xb264.
.Lloc_00b264:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xb268.
.type sub_00b268, %function
sub_00b268:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_initialize_scenegraph_at_00b268, 0x2c0
    .set .Lloc_00b2cc, sub_00b268 + 0x64
    .set .Lloc_00b2fc, sub_00b268 + 0x94
    .set .Lloc_00b324, sub_00b268 + 0xbc
    .set .Lloc_00b378, sub_00b268 + 0x110
    .set .Lloc_00b3a8, sub_00b268 + 0x140
    .set .Lloc_00b3d0, sub_00b268 + 0x168
    .set .Lloc_00b424, sub_00b268 + 0x1bc
    .set .Lloc_00b454, sub_00b268 + 0x1ec
    .set .Lloc_00b484, sub_00b268 + 0x21c
    .set .Lliteral_00b48c, sub_00b268 + 0x224
    .set .Lliteral_00b490, sub_00b268 + 0x228
    .set .Lloc_00b494, sub_00b268 + 0x22c
    .set .Lloc_00b498, sub_00b268 + 0x230
    .set .Lloc_00b49c, sub_00b268 + 0x234
    .set .Lloc_00b4a0, sub_00b268 + 0x238
    .set .Ldata_00b4a4, sub_00b268 + 0x23c
    .set .Lloc_00b4b4, sub_00b268 + 0x24c
    .set .Lloc_00b4b8, sub_00b268 + 0x250
    .set .Lloc_00b4bc, sub_00b268 + 0x254
    .set .Lloc_00b4c0, sub_00b268 + 0x258
    .set .Ldata_00b4c4, sub_00b268 + 0x25c
    .set .Lloc_00b4e0, sub_00b268 + 0x278
    .set .Lloc_00b4e4, sub_00b268 + 0x27c
    .set .Lloc_00b4e8, sub_00b268 + 0x280
    .set .Lloc_00b4ec, sub_00b268 + 0x284
    .set .Ldata_00b4f0, sub_00b268 + 0x288
    .set .Lloc_00b524, sub_00b268 + 0x2bc
#else
    ldr r0, .Lloc_00b494
    vldr s0, .Lliteral_00b48c
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00b498
    ldr r4, .Lliteral_00b490
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b324
    ldr r0, .Lloc_00b498
    bl import_veneer_000848
    cmp r0, #0
    beq .Lloc_00b324
    ldr r0, .Lloc_00b49c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b2fc
    ldr r0, .Lloc_00b49c
    bl import_veneer_000848
    cmp r0, #0
    beq .Lloc_00b2fc
    ldr r1, .Lloc_00b4a0
    add r0, pc, #472  @ .Ldata_00b4a4
    str r4, [r1]

@ File offset 0xb2cc.
.Lloc_00b2cc:
    ldr r2, [r1]
    ldr r3, .Lliteral_00b490
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00b2cc
    ldr r0, .Lloc_00b49c
    bl import_veneer_000850

@ File offset 0xb2fc.
.Lloc_00b2fc:
    ldr r0, .Lloc_00b4a0
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000858
    ldr r0, .Lloc_00b4b4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00b498
    bl import_veneer_000850

@ File offset 0xb324.
.Lloc_00b324:
    ldr r0, .Lloc_00b4b8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b3d0
    ldr r0, .Lloc_00b4b8
    bl import_veneer_000848
    cmp r0, #0
    nop {0}
    beq .Lloc_00b3d0
    ldr r0, .Lloc_00b4bc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b3a8
    ldr r0, .Lloc_00b4bc
    bl import_veneer_000848
    cmp r0, #0
    nop {0}
    beq .Lloc_00b3a8
    ldr r1, .Lloc_00b4c0
    add r0, pc, #332  @ .Ldata_00b4c4
    str r4, [r1]

@ File offset 0xb378.
.Lloc_00b378:
    ldr r2, [r1]
    ldr r3, .Lliteral_00b490
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00b378
    ldr r0, .Lloc_00b4bc
    bl import_veneer_000850

@ File offset 0xb3a8.
.Lloc_00b3a8:
    ldr r0, .Lloc_00b4c0
    ldr r1, .Lloc_00b4b4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000858
    ldr r0, .Lloc_00b4e0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00b4b8
    bl import_veneer_000850

@ File offset 0xb3d0.
.Lloc_00b3d0:
    ldr r0, .Lloc_00b4e4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b484
    ldr r0, .Lloc_00b4e4
    bl import_veneer_000848
    cmp r0, #0
    nop {0}
    beq .Lloc_00b484
    ldr r0, .Lloc_00b4e8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b454
    ldr r0, .Lloc_00b4e8
    bl import_veneer_000848
    cmp r0, #0
    nop {0}
    beq .Lloc_00b454
    ldr r1, .Lloc_00b4ec
    add r0, pc, #204  @ .Ldata_00b4f0
    str r4, [r1]

@ File offset 0xb424.
.Lloc_00b424:
    ldr r2, [r1]
    ldr r3, .Lliteral_00b490
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00b424
    ldr r0, .Lloc_00b4e8
    bl import_veneer_000850

@ File offset 0xb454.
.Lloc_00b454:
    ldr r0, .Lloc_00b4ec
    ldr r1, .Lloc_00b4e0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000858
    ldr r0, .Lloc_00b524
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00b4e4
    pop {r4, lr}
    b import_veneer_000850

@ File offset 0xb484.
.Lloc_00b484:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xb48c.
.Lliteral_00b48c:
    .word 0x3f32b8c3

@ File offset 0xb490.
.Lliteral_00b490:
    .word 0x01000193

@ File offset 0xb494.
.Lloc_00b494:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xb498.
.Lloc_00b498:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xb49c.
.Lloc_00b49c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xb4a0.
.Lloc_00b4a0:
    .fill 0x4, 1, 0x00

@ File offset 0xb4a4.
.Ldata_00b4a4:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xb4b4.
.Lloc_00b4b4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xb4b8.
.Lloc_00b4b8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xb4bc.
.Lloc_00b4bc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xb4c0.
.Lloc_00b4c0:
    .fill 0x4, 1, 0x00

@ File offset 0xb4c4.
.Ldata_00b4c4:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xb4e0.
.Lloc_00b4e0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xb4e4.
.Lloc_00b4e4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xb4e8.
.Lloc_00b4e8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xb4ec.
.Lloc_00b4ec:
    .fill 0x4, 1, 0x00

@ File offset 0xb4f0.
.Ldata_00b4f0:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xb524.
.Lloc_00b524:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xb528.
.type sub_00b528, %function
sub_00b528:
    push {r4, lr}
    ldr r4, .Lloc_00b76c
    ldr r0, .Lloc_00b768
    vldr s0, .Lliteral_00b764
    mov r1, #38
    sub sp, sp, #8
    mov r2, #102
    add r3, r1, #372
    add ip, r1, #308
    vstr s0, [r4]
    stm r0, {r1, r2, r3, ip}
    ldr r0, .Lloc_00b774
    ldr r4, .Lliteral_00b770
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b5fc
    ldr r0, .Lloc_00b774
    bl import_veneer_000848
    cmp r0, #0
    beq .Lloc_00b5fc
    ldr r0, .Lloc_00b778
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b5d4
    ldr r0, .Lloc_00b778
    bl import_veneer_000848
    cmp r0, #0
    beq .Lloc_00b5d4
    ldr r1, .Lloc_00b77c
    add r0, pc, #476  @ .Ldata_00b780
    str r4, [r1]

@ File offset 0xb5a4.
.Lloc_00b5a4:
    ldr r2, [r1]
    ldr r3, .Lliteral_00b770
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00b5a4
    ldr r0, .Lloc_00b778
    bl import_veneer_000850

@ File offset 0xb5d4.
.Lloc_00b5d4:
    ldr r0, .Lloc_00b77c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000858
    ldr r0, .Lloc_00b790
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00b774
    bl import_veneer_000850

@ File offset 0xb5fc.
.Lloc_00b5fc:
    ldr r0, .Lloc_00b794
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b6a8
    ldr r0, .Lloc_00b794
    bl import_veneer_000848
    cmp r0, #0
    nop {0}
    beq .Lloc_00b6a8
    ldr r0, .Lloc_00b798
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b680
    ldr r0, .Lloc_00b798
    bl import_veneer_000848
    cmp r0, #0
    nop {0}
    beq .Lloc_00b680
    ldr r1, .Lloc_00b79c
    add r0, pc, #336  @ .Ldata_00b7a0
    str r4, [r1]

@ File offset 0xb650.
.Lloc_00b650:
    ldr r2, [r1]
    ldr r3, .Lliteral_00b770
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00b650
    ldr r0, .Lloc_00b798
    bl import_veneer_000850

@ File offset 0xb680.
.Lloc_00b680:
    ldr r0, .Lloc_00b79c
    ldr r1, .Lloc_00b790
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000858
    ldr r0, .Lloc_00b7bc
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00b794
    bl import_veneer_000850

@ File offset 0xb6a8.
.Lloc_00b6a8:
    ldr r0, .Lloc_00b7c0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b75c
    ldr r0, .Lloc_00b7c0
    bl import_veneer_000848
    cmp r0, #0
    nop {0}
    beq .Lloc_00b75c
    ldr r0, .Lloc_00b7c4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b72c
    ldr r0, .Lloc_00b7c4
    bl import_veneer_000848
    cmp r0, #0
    nop {0}
    beq .Lloc_00b72c
    ldr r1, .Lloc_00b7c8
    add r0, pc, #208  @ .Ldata_00b7cc
    str r4, [r1]

@ File offset 0xb6fc.
.Lloc_00b6fc:
    ldr r2, [r1]
    ldr r3, .Lliteral_00b770
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00b6fc
    ldr r0, .Lloc_00b7c4
    bl import_veneer_000850

@ File offset 0xb72c.
.Lloc_00b72c:
    ldr r0, .Lloc_00b7c8
    ldr r1, .Lloc_00b7bc
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000858
    ldr r0, .Lloc_00b800
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00b7c0
    pop {r4, lr}
    b import_veneer_000850

@ File offset 0xb75c.
.Lloc_00b75c:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xb764.
.Lliteral_00b764:
    .word 0x3f32b8c3

@ File offset 0xb768.
.Lloc_00b768:
    .fill 0x4, 1, 0x00

@ File offset 0xb76c.
.Lloc_00b76c:
    .fill 0x4, 1, 0x00

@ File offset 0xb770.
.Lliteral_00b770:
    .word 0x01000193

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xb774.
.Lloc_00b774:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xb778.
.Lloc_00b778:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xb77c.
.Lloc_00b77c:
    .fill 0x4, 1, 0x00

@ File offset 0xb780.
.Ldata_00b780:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xb790.
.Lloc_00b790:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xb794.
.Lloc_00b794:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xb798.
.Lloc_00b798:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xb79c.
.Lloc_00b79c:
    .fill 0x4, 1, 0x00

@ File offset 0xb7a0.
.Ldata_00b7a0:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xb7bc.
.Lloc_00b7bc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xb7c0.
.Lloc_00b7c0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xb7c4.
.Lloc_00b7c4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xb7c8.
.Lloc_00b7c8:
    .fill 0x4, 1, 0x00

@ File offset 0xb7cc.
.Ldata_00b7cc:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xb800.
.Lloc_00b800:
    .fill 0x4, 1, 0x00

@ File offset 0xb804.
.type sub_00b804, %function
sub_00b804:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_initialize_scenegraph_at_00b804, 0x2c0
    .set .Lloc_00b868, sub_00b804 + 0x64
    .set .Lloc_00b898, sub_00b804 + 0x94
    .set .Lloc_00b8c0, sub_00b804 + 0xbc
    .set .Lloc_00b914, sub_00b804 + 0x110
    .set .Lloc_00b944, sub_00b804 + 0x140
    .set .Lloc_00b96c, sub_00b804 + 0x168
    .set .Lloc_00b9c0, sub_00b804 + 0x1bc
    .set .Lloc_00b9f0, sub_00b804 + 0x1ec
    .set .Lloc_00ba20, sub_00b804 + 0x21c
    .set .Lliteral_00ba28, sub_00b804 + 0x224
    .set .Lliteral_00ba2c, sub_00b804 + 0x228
    .set .Lloc_00ba30, sub_00b804 + 0x22c
    .set .Lloc_00ba34, sub_00b804 + 0x230
    .set .Lloc_00ba38, sub_00b804 + 0x234
    .set .Lloc_00ba3c, sub_00b804 + 0x238
    .set .Ldata_00ba40, sub_00b804 + 0x23c
    .set .Lloc_00ba50, sub_00b804 + 0x24c
    .set .Lloc_00ba54, sub_00b804 + 0x250
    .set .Lloc_00ba58, sub_00b804 + 0x254
    .set .Lloc_00ba5c, sub_00b804 + 0x258
    .set .Ldata_00ba60, sub_00b804 + 0x25c
    .set .Lloc_00ba7c, sub_00b804 + 0x278
    .set .Lloc_00ba80, sub_00b804 + 0x27c
    .set .Lloc_00ba84, sub_00b804 + 0x280
    .set .Lloc_00ba88, sub_00b804 + 0x284
    .set .Ldata_00ba8c, sub_00b804 + 0x288
    .set .Lloc_00bac0, sub_00b804 + 0x2bc
#else
    ldr r0, .Lloc_00ba30
    vldr s0, .Lliteral_00ba28
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00ba34
    ldr r4, .Lliteral_00ba2c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b8c0
    ldr r0, .Lloc_00ba34
    bl import_veneer_000848
    cmp r0, #0
    beq .Lloc_00b8c0
    ldr r0, .Lloc_00ba38
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b898
    ldr r0, .Lloc_00ba38
    bl import_veneer_000848
    cmp r0, #0
    beq .Lloc_00b898
    ldr r1, .Lloc_00ba3c
    add r0, pc, #472  @ .Ldata_00ba40
    str r4, [r1]

@ File offset 0xb868.
.Lloc_00b868:
    ldr r2, [r1]
    ldr r3, .Lliteral_00ba2c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00b868
    ldr r0, .Lloc_00ba38
    bl import_veneer_000850

@ File offset 0xb898.
.Lloc_00b898:
    ldr r0, .Lloc_00ba3c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000858
    ldr r0, .Lloc_00ba50
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00ba34
    bl import_veneer_000850

@ File offset 0xb8c0.
.Lloc_00b8c0:
    ldr r0, .Lloc_00ba54
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b96c
    ldr r0, .Lloc_00ba54
    bl import_veneer_000848
    cmp r0, #0
    nop {0}
    beq .Lloc_00b96c
    ldr r0, .Lloc_00ba58
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b944
    ldr r0, .Lloc_00ba58
    bl import_veneer_000848
    cmp r0, #0
    nop {0}
    beq .Lloc_00b944
    ldr r1, .Lloc_00ba5c
    add r0, pc, #332  @ .Ldata_00ba60
    str r4, [r1]

@ File offset 0xb914.
.Lloc_00b914:
    ldr r2, [r1]
    ldr r3, .Lliteral_00ba2c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00b914
    ldr r0, .Lloc_00ba58
    bl import_veneer_000850

@ File offset 0xb944.
.Lloc_00b944:
    ldr r0, .Lloc_00ba5c
    ldr r1, .Lloc_00ba50
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000858
    ldr r0, .Lloc_00ba7c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00ba54
    bl import_veneer_000850

@ File offset 0xb96c.
.Lloc_00b96c:
    ldr r0, .Lloc_00ba80
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00ba20
    ldr r0, .Lloc_00ba80
    bl import_veneer_000848
    cmp r0, #0
    nop {0}
    beq .Lloc_00ba20
    ldr r0, .Lloc_00ba84
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b9f0
    ldr r0, .Lloc_00ba84
    bl import_veneer_000848
    cmp r0, #0
    nop {0}
    beq .Lloc_00b9f0
    ldr r1, .Lloc_00ba88
    add r0, pc, #204  @ .Ldata_00ba8c
    str r4, [r1]

@ File offset 0xb9c0.
.Lloc_00b9c0:
    ldr r2, [r1]
    ldr r3, .Lliteral_00ba2c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00b9c0
    ldr r0, .Lloc_00ba84
    bl import_veneer_000850

@ File offset 0xb9f0.
.Lloc_00b9f0:
    ldr r0, .Lloc_00ba88
    ldr r1, .Lloc_00ba7c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000858
    ldr r0, .Lloc_00bac0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00ba80
    pop {r4, lr}
    b import_veneer_000850

@ File offset 0xba20.
.Lloc_00ba20:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xba28.
.Lliteral_00ba28:
    .word 0x3f32b8c3

@ File offset 0xba2c.
.Lliteral_00ba2c:
    .word 0x01000193

@ File offset 0xba30.
.Lloc_00ba30:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xba34.
.Lloc_00ba34:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xba38.
.Lloc_00ba38:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xba3c.
.Lloc_00ba3c:
    .fill 0x4, 1, 0x00

@ File offset 0xba40.
.Ldata_00ba40:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xba50.
.Lloc_00ba50:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xba54.
.Lloc_00ba54:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xba58.
.Lloc_00ba58:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xba5c.
.Lloc_00ba5c:
    .fill 0x4, 1, 0x00

@ File offset 0xba60.
.Ldata_00ba60:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xba7c.
.Lloc_00ba7c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xba80.
.Lloc_00ba80:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xba84.
.Lloc_00ba84:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xba88.
.Lloc_00ba88:
    .fill 0x4, 1, 0x00

@ File offset 0xba8c.
.Ldata_00ba8c:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xbac0.
.Lloc_00bac0:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xbac4.
.type sub_00bac4, %function
sub_00bac4:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_initialize_scenegraph_at_00bac4, 0x2c0
    .set .Lloc_00bb28, sub_00bac4 + 0x64
    .set .Lloc_00bb58, sub_00bac4 + 0x94
    .set .Lloc_00bb80, sub_00bac4 + 0xbc
    .set .Lloc_00bbd4, sub_00bac4 + 0x110
    .set .Lloc_00bc04, sub_00bac4 + 0x140
    .set .Lloc_00bc2c, sub_00bac4 + 0x168
    .set .Lloc_00bc80, sub_00bac4 + 0x1bc
    .set .Lloc_00bcb0, sub_00bac4 + 0x1ec
    .set .Lloc_00bce0, sub_00bac4 + 0x21c
    .set .Lliteral_00bce8, sub_00bac4 + 0x224
    .set .Lliteral_00bcec, sub_00bac4 + 0x228
    .set .Lloc_00bcf0, sub_00bac4 + 0x22c
    .set .Lloc_00bcf4, sub_00bac4 + 0x230
    .set .Lloc_00bcf8, sub_00bac4 + 0x234
    .set .Lloc_00bcfc, sub_00bac4 + 0x238
    .set .Ldata_00bd00, sub_00bac4 + 0x23c
    .set .Lloc_00bd10, sub_00bac4 + 0x24c
    .set .Lloc_00bd14, sub_00bac4 + 0x250
    .set .Lloc_00bd18, sub_00bac4 + 0x254
    .set .Lloc_00bd1c, sub_00bac4 + 0x258
    .set .Ldata_00bd20, sub_00bac4 + 0x25c
    .set .Lloc_00bd3c, sub_00bac4 + 0x278
    .set .Lloc_00bd40, sub_00bac4 + 0x27c
    .set .Lloc_00bd44, sub_00bac4 + 0x280
    .set .Lloc_00bd48, sub_00bac4 + 0x284
    .set .Ldata_00bd4c, sub_00bac4 + 0x288
    .set .Lloc_00bd80, sub_00bac4 + 0x2bc
#else
    ldr r0, .Lloc_00bcf0
    vldr s0, .Lliteral_00bce8
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00bcf4
    ldr r4, .Lliteral_00bcec
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00bb80
    ldr r0, .Lloc_00bcf4
    bl import_veneer_000848
    cmp r0, #0
    beq .Lloc_00bb80
    ldr r0, .Lloc_00bcf8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00bb58
    ldr r0, .Lloc_00bcf8
    bl import_veneer_000848
    cmp r0, #0
    beq .Lloc_00bb58
    ldr r1, .Lloc_00bcfc
    add r0, pc, #472  @ .Ldata_00bd00
    str r4, [r1]

@ File offset 0xbb28.
.Lloc_00bb28:
    ldr r2, [r1]
    ldr r3, .Lliteral_00bcec
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00bb28
    ldr r0, .Lloc_00bcf8
    bl import_veneer_000850

@ File offset 0xbb58.
.Lloc_00bb58:
    ldr r0, .Lloc_00bcfc
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000858
    ldr r0, .Lloc_00bd10
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00bcf4
    bl import_veneer_000850

@ File offset 0xbb80.
.Lloc_00bb80:
    ldr r0, .Lloc_00bd14
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00bc2c
    ldr r0, .Lloc_00bd14
    bl import_veneer_000848
    cmp r0, #0
    nop {0}
    beq .Lloc_00bc2c
    ldr r0, .Lloc_00bd18
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00bc04
    ldr r0, .Lloc_00bd18
    bl import_veneer_000848
    cmp r0, #0
    nop {0}
    beq .Lloc_00bc04
    ldr r1, .Lloc_00bd1c
    add r0, pc, #332  @ .Ldata_00bd20
    str r4, [r1]

@ File offset 0xbbd4.
.Lloc_00bbd4:
    ldr r2, [r1]
    ldr r3, .Lliteral_00bcec
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00bbd4
    ldr r0, .Lloc_00bd18
    bl import_veneer_000850

@ File offset 0xbc04.
.Lloc_00bc04:
    ldr r0, .Lloc_00bd1c
    ldr r1, .Lloc_00bd10
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000858
    ldr r0, .Lloc_00bd3c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00bd14
    bl import_veneer_000850

@ File offset 0xbc2c.
.Lloc_00bc2c:
    ldr r0, .Lloc_00bd40
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00bce0
    ldr r0, .Lloc_00bd40
    bl import_veneer_000848
    cmp r0, #0
    nop {0}
    beq .Lloc_00bce0
    ldr r0, .Lloc_00bd44
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00bcb0
    ldr r0, .Lloc_00bd44
    bl import_veneer_000848
    cmp r0, #0
    nop {0}
    beq .Lloc_00bcb0
    ldr r1, .Lloc_00bd48
    add r0, pc, #204  @ .Ldata_00bd4c
    str r4, [r1]

@ File offset 0xbc80.
.Lloc_00bc80:
    ldr r2, [r1]
    ldr r3, .Lliteral_00bcec
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00bc80
    ldr r0, .Lloc_00bd44
    bl import_veneer_000850

@ File offset 0xbcb0.
.Lloc_00bcb0:
    ldr r0, .Lloc_00bd48
    ldr r1, .Lloc_00bd3c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000858
    ldr r0, .Lloc_00bd80
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00bd40
    pop {r4, lr}
    b import_veneer_000850

@ File offset 0xbce0.
.Lloc_00bce0:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xbce8.
.Lliteral_00bce8:
    .word 0x3f32b8c3

@ File offset 0xbcec.
.Lliteral_00bcec:
    .word 0x01000193

@ File offset 0xbcf0.
.Lloc_00bcf0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xbcf4.
.Lloc_00bcf4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xbcf8.
.Lloc_00bcf8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xbcfc.
.Lloc_00bcfc:
    .fill 0x4, 1, 0x00

@ File offset 0xbd00.
.Ldata_00bd00:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xbd10.
.Lloc_00bd10:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xbd14.
.Lloc_00bd14:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xbd18.
.Lloc_00bd18:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xbd1c.
.Lloc_00bd1c:
    .fill 0x4, 1, 0x00

@ File offset 0xbd20.
.Ldata_00bd20:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xbd3c.
.Lloc_00bd3c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xbd40.
.Lloc_00bd40:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xbd44.
.Lloc_00bd44:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xbd48.
.Lloc_00bd48:
    .fill 0x4, 1, 0x00

@ File offset 0xbd4c.
.Ldata_00bd4c:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xbd80.
.Lloc_00bd80:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xbd84.
.type sub_00bd84, %function
sub_00bd84:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_initialize_scenegraph_at_00bd84, 0x2c0
    .set .Lloc_00bde8, sub_00bd84 + 0x64
    .set .Lloc_00be18, sub_00bd84 + 0x94
    .set .Lloc_00be40, sub_00bd84 + 0xbc
    .set .Lloc_00be94, sub_00bd84 + 0x110
    .set .Lloc_00bec4, sub_00bd84 + 0x140
    .set .Lloc_00beec, sub_00bd84 + 0x168
    .set .Lloc_00bf40, sub_00bd84 + 0x1bc
    .set .Lloc_00bf70, sub_00bd84 + 0x1ec
    .set .Lloc_00bfa0, sub_00bd84 + 0x21c
    .set .Lliteral_00bfa8, sub_00bd84 + 0x224
    .set .Lliteral_00bfac, sub_00bd84 + 0x228
    .set .Lloc_00bfb0, sub_00bd84 + 0x22c
    .set .Lloc_00bfb4, sub_00bd84 + 0x230
    .set .Lloc_00bfb8, sub_00bd84 + 0x234
    .set .Lloc_00bfbc, sub_00bd84 + 0x238
    .set .Ldata_00bfc0, sub_00bd84 + 0x23c
    .set .Lloc_00bfd0, sub_00bd84 + 0x24c
    .set .Lloc_00bfd4, sub_00bd84 + 0x250
    .set .Lloc_00bfd8, sub_00bd84 + 0x254
    .set .Lloc_00bfdc, sub_00bd84 + 0x258
    .set .Ldata_00bfe0, sub_00bd84 + 0x25c
    .set .Lloc_00bffc, sub_00bd84 + 0x278
    .set .Lloc_00c000, sub_00bd84 + 0x27c
    .set .Lloc_00c004, sub_00bd84 + 0x280
    .set .Lloc_00c008, sub_00bd84 + 0x284
    .set .Ldata_00c00c, sub_00bd84 + 0x288
    .set .Lloc_00c040, sub_00bd84 + 0x2bc
#else
    ldr r0, .Lloc_00bfb0
    vldr s0, .Lliteral_00bfa8
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00bfb4
    ldr r4, .Lliteral_00bfac
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00be40
    ldr r0, .Lloc_00bfb4
    bl import_veneer_000848
    cmp r0, #0
    beq .Lloc_00be40
    ldr r0, .Lloc_00bfb8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00be18
    ldr r0, .Lloc_00bfb8
    bl import_veneer_000848
    cmp r0, #0
    beq .Lloc_00be18
    ldr r1, .Lloc_00bfbc
    add r0, pc, #472  @ .Ldata_00bfc0
    str r4, [r1]

@ File offset 0xbde8.
.Lloc_00bde8:
    ldr r2, [r1]
    ldr r3, .Lliteral_00bfac
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00bde8
    ldr r0, .Lloc_00bfb8
    bl import_veneer_000850

@ File offset 0xbe18.
.Lloc_00be18:
    ldr r0, .Lloc_00bfbc
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000858
    ldr r0, .Lloc_00bfd0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00bfb4
    bl import_veneer_000850

@ File offset 0xbe40.
.Lloc_00be40:
    ldr r0, .Lloc_00bfd4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00beec
    ldr r0, .Lloc_00bfd4
    bl import_veneer_000848
    cmp r0, #0
    nop {0}
    beq .Lloc_00beec
    ldr r0, .Lloc_00bfd8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00bec4
    ldr r0, .Lloc_00bfd8
    bl import_veneer_000848
    cmp r0, #0
    nop {0}
    beq .Lloc_00bec4
    ldr r1, .Lloc_00bfdc
    add r0, pc, #332  @ .Ldata_00bfe0
    str r4, [r1]

@ File offset 0xbe94.
.Lloc_00be94:
    ldr r2, [r1]
    ldr r3, .Lliteral_00bfac
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00be94
    ldr r0, .Lloc_00bfd8
    bl import_veneer_000850

@ File offset 0xbec4.
.Lloc_00bec4:
    ldr r0, .Lloc_00bfdc
    ldr r1, .Lloc_00bfd0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000858
    ldr r0, .Lloc_00bffc
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00bfd4
    bl import_veneer_000850

@ File offset 0xbeec.
.Lloc_00beec:
    ldr r0, .Lloc_00c000
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00bfa0
    ldr r0, .Lloc_00c000
    bl import_veneer_000848
    cmp r0, #0
    nop {0}
    beq .Lloc_00bfa0
    ldr r0, .Lloc_00c004
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00bf70
    ldr r0, .Lloc_00c004
    bl import_veneer_000848
    cmp r0, #0
    nop {0}
    beq .Lloc_00bf70
    ldr r1, .Lloc_00c008
    add r0, pc, #204  @ .Ldata_00c00c
    str r4, [r1]

@ File offset 0xbf40.
.Lloc_00bf40:
    ldr r2, [r1]
    ldr r3, .Lliteral_00bfac
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00bf40
    ldr r0, .Lloc_00c004
    bl import_veneer_000850

@ File offset 0xbf70.
.Lloc_00bf70:
    ldr r0, .Lloc_00c008
    ldr r1, .Lloc_00bffc
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000858
    ldr r0, .Lloc_00c040
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00c000
    pop {r4, lr}
    b import_veneer_000850

@ File offset 0xbfa0.
.Lloc_00bfa0:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xbfa8.
.Lliteral_00bfa8:
    .word 0x3f32b8c3

@ File offset 0xbfac.
.Lliteral_00bfac:
    .word 0x01000193

@ File offset 0xbfb0.
.Lloc_00bfb0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xbfb4.
.Lloc_00bfb4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xbfb8.
.Lloc_00bfb8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xbfbc.
.Lloc_00bfbc:
    .fill 0x4, 1, 0x00

@ File offset 0xbfc0.
.Ldata_00bfc0:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xbfd0.
.Lloc_00bfd0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xbfd4.
.Lloc_00bfd4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xbfd8.
.Lloc_00bfd8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xbfdc.
.Lloc_00bfdc:
    .fill 0x4, 1, 0x00

@ File offset 0xbfe0.
.Ldata_00bfe0:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xbffc.
.Lloc_00bffc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xc000.
.Lloc_00c000:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xc004.
.Lloc_00c004:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xc008.
.Lloc_00c008:
    .fill 0x4, 1, 0x00

@ File offset 0xc00c.
.Ldata_00c00c:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xc040.
.Lloc_00c040:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xc044.
.type sub_00c044, %function
sub_00c044:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_initialize_scenegraph_at_00c044, 0x2c0
    .set .Lloc_00c0a8, sub_00c044 + 0x64
    .set .Lloc_00c0d8, sub_00c044 + 0x94
    .set .Lloc_00c100, sub_00c044 + 0xbc
    .set .Lloc_00c154, sub_00c044 + 0x110
    .set .Lloc_00c184, sub_00c044 + 0x140
    .set .Lloc_00c1ac, sub_00c044 + 0x168
    .set .Lloc_00c200, sub_00c044 + 0x1bc
    .set .Lloc_00c230, sub_00c044 + 0x1ec
    .set .Lloc_00c260, sub_00c044 + 0x21c
    .set .Lliteral_00c268, sub_00c044 + 0x224
    .set .Lliteral_00c26c, sub_00c044 + 0x228
    .set .Lloc_00c270, sub_00c044 + 0x22c
    .set .Lloc_00c274, sub_00c044 + 0x230
    .set .Lloc_00c278, sub_00c044 + 0x234
    .set .Lloc_00c27c, sub_00c044 + 0x238
    .set .Ldata_00c280, sub_00c044 + 0x23c
    .set .Lloc_00c290, sub_00c044 + 0x24c
    .set .Lloc_00c294, sub_00c044 + 0x250
    .set .Lloc_00c298, sub_00c044 + 0x254
    .set .Lloc_00c29c, sub_00c044 + 0x258
    .set .Ldata_00c2a0, sub_00c044 + 0x25c
    .set .Lloc_00c2bc, sub_00c044 + 0x278
    .set .Lloc_00c2c0, sub_00c044 + 0x27c
    .set .Lloc_00c2c4, sub_00c044 + 0x280
    .set .Lloc_00c2c8, sub_00c044 + 0x284
    .set .Ldata_00c2cc, sub_00c044 + 0x288
    .set .Lloc_00c300, sub_00c044 + 0x2bc
#else
    ldr r0, .Lloc_00c270
    vldr s0, .Lliteral_00c268
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00c274
    ldr r4, .Lliteral_00c26c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c100
    ldr r0, .Lloc_00c274
    bl import_veneer_000848
    cmp r0, #0
    beq .Lloc_00c100
    ldr r0, .Lloc_00c278
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c0d8
    ldr r0, .Lloc_00c278
    bl import_veneer_000848
    cmp r0, #0
    beq .Lloc_00c0d8
    ldr r1, .Lloc_00c27c
    add r0, pc, #472  @ .Ldata_00c280
    str r4, [r1]

@ File offset 0xc0a8.
.Lloc_00c0a8:
    ldr r2, [r1]
    ldr r3, .Lliteral_00c26c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00c0a8
    ldr r0, .Lloc_00c278
    bl import_veneer_000850

@ File offset 0xc0d8.
.Lloc_00c0d8:
    ldr r0, .Lloc_00c27c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000858
    ldr r0, .Lloc_00c290
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00c274
    bl import_veneer_000850

@ File offset 0xc100.
.Lloc_00c100:
    ldr r0, .Lloc_00c294
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c1ac
    ldr r0, .Lloc_00c294
    bl import_veneer_000848
    cmp r0, #0
    nop {0}
    beq .Lloc_00c1ac
    ldr r0, .Lloc_00c298
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c184
    ldr r0, .Lloc_00c298
    bl import_veneer_000848
    cmp r0, #0
    nop {0}
    beq .Lloc_00c184
    ldr r1, .Lloc_00c29c
    add r0, pc, #332  @ .Ldata_00c2a0
    str r4, [r1]

@ File offset 0xc154.
.Lloc_00c154:
    ldr r2, [r1]
    ldr r3, .Lliteral_00c26c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00c154
    ldr r0, .Lloc_00c298
    bl import_veneer_000850

@ File offset 0xc184.
.Lloc_00c184:
    ldr r0, .Lloc_00c29c
    ldr r1, .Lloc_00c290
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000858
    ldr r0, .Lloc_00c2bc
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00c294
    bl import_veneer_000850

@ File offset 0xc1ac.
.Lloc_00c1ac:
    ldr r0, .Lloc_00c2c0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c260
    ldr r0, .Lloc_00c2c0
    bl import_veneer_000848
    cmp r0, #0
    nop {0}
    beq .Lloc_00c260
    ldr r0, .Lloc_00c2c4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c230
    ldr r0, .Lloc_00c2c4
    bl import_veneer_000848
    cmp r0, #0
    nop {0}
    beq .Lloc_00c230
    ldr r1, .Lloc_00c2c8
    add r0, pc, #204  @ .Ldata_00c2cc
    str r4, [r1]

@ File offset 0xc200.
.Lloc_00c200:
    ldr r2, [r1]
    ldr r3, .Lliteral_00c26c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00c200
    ldr r0, .Lloc_00c2c4
    bl import_veneer_000850

@ File offset 0xc230.
.Lloc_00c230:
    ldr r0, .Lloc_00c2c8
    ldr r1, .Lloc_00c2bc
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000858
    ldr r0, .Lloc_00c300
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00c2c0
    pop {r4, lr}
    b import_veneer_000850

@ File offset 0xc260.
.Lloc_00c260:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xc268.
.Lliteral_00c268:
    .word 0x3f32b8c3

@ File offset 0xc26c.
.Lliteral_00c26c:
    .word 0x01000193

@ File offset 0xc270.
.Lloc_00c270:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xc274.
.Lloc_00c274:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xc278.
.Lloc_00c278:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xc27c.
.Lloc_00c27c:
    .fill 0x4, 1, 0x00

@ File offset 0xc280.
.Ldata_00c280:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xc290.
.Lloc_00c290:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xc294.
.Lloc_00c294:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xc298.
.Lloc_00c298:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xc29c.
.Lloc_00c29c:
    .fill 0x4, 1, 0x00

@ File offset 0xc2a0.
.Ldata_00c2a0:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xc2bc.
.Lloc_00c2bc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xc2c0.
.Lloc_00c2c0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xc2c4.
.Lloc_00c2c4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xc2c8.
.Lloc_00c2c8:
    .fill 0x4, 1, 0x00

@ File offset 0xc2cc.
.Ldata_00c2cc:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xc300.
.Lloc_00c300:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xc304.
.type sub_00c304, %function
sub_00c304:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_initialize_scenegraph_at_00c304, 0x2c0
    .set .Lloc_00c368, sub_00c304 + 0x64
    .set .Lloc_00c398, sub_00c304 + 0x94
    .set .Lloc_00c3c0, sub_00c304 + 0xbc
    .set .Lloc_00c414, sub_00c304 + 0x110
    .set .Lloc_00c444, sub_00c304 + 0x140
    .set .Lloc_00c46c, sub_00c304 + 0x168
    .set .Lloc_00c4c0, sub_00c304 + 0x1bc
    .set .Lloc_00c4f0, sub_00c304 + 0x1ec
    .set .Lloc_00c520, sub_00c304 + 0x21c
    .set .Lliteral_00c528, sub_00c304 + 0x224
    .set .Lliteral_00c52c, sub_00c304 + 0x228
    .set .Lloc_00c530, sub_00c304 + 0x22c
    .set .Lloc_00c534, sub_00c304 + 0x230
    .set .Lloc_00c538, sub_00c304 + 0x234
    .set .Lloc_00c53c, sub_00c304 + 0x238
    .set .Ldata_00c540, sub_00c304 + 0x23c
    .set .Lloc_00c550, sub_00c304 + 0x24c
    .set .Lloc_00c554, sub_00c304 + 0x250
    .set .Lloc_00c558, sub_00c304 + 0x254
    .set .Lloc_00c55c, sub_00c304 + 0x258
    .set .Ldata_00c560, sub_00c304 + 0x25c
    .set .Lloc_00c57c, sub_00c304 + 0x278
    .set .Lloc_00c580, sub_00c304 + 0x27c
    .set .Lloc_00c584, sub_00c304 + 0x280
    .set .Lloc_00c588, sub_00c304 + 0x284
    .set .Ldata_00c58c, sub_00c304 + 0x288
    .set .Lloc_00c5c0, sub_00c304 + 0x2bc
#else
    ldr r0, .Lloc_00c530
    vldr s0, .Lliteral_00c528
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00c534
    ldr r4, .Lliteral_00c52c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c3c0
    ldr r0, .Lloc_00c534
    bl import_veneer_000848
    cmp r0, #0
    beq .Lloc_00c3c0
    ldr r0, .Lloc_00c538
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c398
    ldr r0, .Lloc_00c538
    bl import_veneer_000848
    cmp r0, #0
    beq .Lloc_00c398
    ldr r1, .Lloc_00c53c
    add r0, pc, #472  @ .Ldata_00c540
    str r4, [r1]

@ File offset 0xc368.
.Lloc_00c368:
    ldr r2, [r1]
    ldr r3, .Lliteral_00c52c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00c368
    ldr r0, .Lloc_00c538
    bl import_veneer_000850

@ File offset 0xc398.
.Lloc_00c398:
    ldr r0, .Lloc_00c53c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000858
    ldr r0, .Lloc_00c550
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00c534
    bl import_veneer_000850

@ File offset 0xc3c0.
.Lloc_00c3c0:
    ldr r0, .Lloc_00c554
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c46c
    ldr r0, .Lloc_00c554
    bl import_veneer_000848
    cmp r0, #0
    nop {0}
    beq .Lloc_00c46c
    ldr r0, .Lloc_00c558
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c444
    ldr r0, .Lloc_00c558
    bl import_veneer_000848
    cmp r0, #0
    nop {0}
    beq .Lloc_00c444
    ldr r1, .Lloc_00c55c
    add r0, pc, #332  @ .Ldata_00c560
    str r4, [r1]

@ File offset 0xc414.
.Lloc_00c414:
    ldr r2, [r1]
    ldr r3, .Lliteral_00c52c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00c414
    ldr r0, .Lloc_00c558
    bl import_veneer_000850

@ File offset 0xc444.
.Lloc_00c444:
    ldr r0, .Lloc_00c55c
    ldr r1, .Lloc_00c550
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000858
    ldr r0, .Lloc_00c57c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00c554
    bl import_veneer_000850

@ File offset 0xc46c.
.Lloc_00c46c:
    ldr r0, .Lloc_00c580
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c520
    ldr r0, .Lloc_00c580
    bl import_veneer_000848
    cmp r0, #0
    nop {0}
    beq .Lloc_00c520
    ldr r0, .Lloc_00c584
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c4f0
    ldr r0, .Lloc_00c584
    bl import_veneer_000848
    cmp r0, #0
    nop {0}
    beq .Lloc_00c4f0
    ldr r1, .Lloc_00c588
    add r0, pc, #204  @ .Ldata_00c58c
    str r4, [r1]

@ File offset 0xc4c0.
.Lloc_00c4c0:
    ldr r2, [r1]
    ldr r3, .Lliteral_00c52c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00c4c0
    ldr r0, .Lloc_00c584
    bl import_veneer_000850

@ File offset 0xc4f0.
.Lloc_00c4f0:
    ldr r0, .Lloc_00c588
    ldr r1, .Lloc_00c57c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000858
    ldr r0, .Lloc_00c5c0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00c580
    pop {r4, lr}
    b import_veneer_000850

@ File offset 0xc520.
.Lloc_00c520:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xc528.
.Lliteral_00c528:
    .word 0x3f32b8c3

@ File offset 0xc52c.
.Lliteral_00c52c:
    .word 0x01000193

@ File offset 0xc530.
.Lloc_00c530:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xc534.
.Lloc_00c534:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xc538.
.Lloc_00c538:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xc53c.
.Lloc_00c53c:
    .fill 0x4, 1, 0x00

@ File offset 0xc540.
.Ldata_00c540:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xc550.
.Lloc_00c550:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xc554.
.Lloc_00c554:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xc558.
.Lloc_00c558:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xc55c.
.Lloc_00c55c:
    .fill 0x4, 1, 0x00

@ File offset 0xc560.
.Ldata_00c560:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xc57c.
.Lloc_00c57c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xc580.
.Lloc_00c580:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xc584.
.Lloc_00c584:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xc588.
.Lloc_00c588:
    .fill 0x4, 1, 0x00

@ File offset 0xc58c.
.Ldata_00c58c:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xc5c0.
.Lloc_00c5c0:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xc5c4.
.type sub_00c5c4, %function
sub_00c5c4:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_initialize_scenegraph_at_00c5c4, 0x2c0
    .set .Lloc_00c628, sub_00c5c4 + 0x64
    .set .Lloc_00c658, sub_00c5c4 + 0x94
    .set .Lloc_00c680, sub_00c5c4 + 0xbc
    .set .Lloc_00c6d4, sub_00c5c4 + 0x110
    .set .Lloc_00c704, sub_00c5c4 + 0x140
    .set .Lloc_00c72c, sub_00c5c4 + 0x168
    .set .Lloc_00c780, sub_00c5c4 + 0x1bc
    .set .Lloc_00c7b0, sub_00c5c4 + 0x1ec
    .set .Lloc_00c7e0, sub_00c5c4 + 0x21c
    .set .Lliteral_00c7e8, sub_00c5c4 + 0x224
    .set .Lliteral_00c7ec, sub_00c5c4 + 0x228
    .set .Lloc_00c7f0, sub_00c5c4 + 0x22c
    .set .Lloc_00c7f4, sub_00c5c4 + 0x230
    .set .Lloc_00c7f8, sub_00c5c4 + 0x234
    .set .Lloc_00c7fc, sub_00c5c4 + 0x238
    .set .Ldata_00c800, sub_00c5c4 + 0x23c
    .set .Lloc_00c810, sub_00c5c4 + 0x24c
    .set .Lloc_00c814, sub_00c5c4 + 0x250
    .set .Lloc_00c818, sub_00c5c4 + 0x254
    .set .Lloc_00c81c, sub_00c5c4 + 0x258
    .set .Ldata_00c820, sub_00c5c4 + 0x25c
    .set .Lloc_00c83c, sub_00c5c4 + 0x278
    .set .Lloc_00c840, sub_00c5c4 + 0x27c
    .set .Lloc_00c844, sub_00c5c4 + 0x280
    .set .Lloc_00c848, sub_00c5c4 + 0x284
    .set .Ldata_00c84c, sub_00c5c4 + 0x288
    .set .Lloc_00c880, sub_00c5c4 + 0x2bc
#else
    ldr r0, .Lloc_00c7f0
    vldr s0, .Lliteral_00c7e8
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00c7f4
    ldr r4, .Lliteral_00c7ec
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c680
    ldr r0, .Lloc_00c7f4
    bl import_veneer_000848
    cmp r0, #0
    beq .Lloc_00c680
    ldr r0, .Lloc_00c7f8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c658
    ldr r0, .Lloc_00c7f8
    bl import_veneer_000848
    cmp r0, #0
    beq .Lloc_00c658
    ldr r1, .Lloc_00c7fc
    add r0, pc, #472  @ .Ldata_00c800
    str r4, [r1]

@ File offset 0xc628.
.Lloc_00c628:
    ldr r2, [r1]
    ldr r3, .Lliteral_00c7ec
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00c628
    ldr r0, .Lloc_00c7f8
    bl import_veneer_000850

@ File offset 0xc658.
.Lloc_00c658:
    ldr r0, .Lloc_00c7fc
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000858
    ldr r0, .Lloc_00c810
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00c7f4
    bl import_veneer_000850

@ File offset 0xc680.
.Lloc_00c680:
    ldr r0, .Lloc_00c814
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c72c
    ldr r0, .Lloc_00c814
    bl import_veneer_000848
    cmp r0, #0
    nop {0}
    beq .Lloc_00c72c
    ldr r0, .Lloc_00c818
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c704
    ldr r0, .Lloc_00c818
    bl import_veneer_000848
    cmp r0, #0
    nop {0}
    beq .Lloc_00c704
    ldr r1, .Lloc_00c81c
    add r0, pc, #332  @ .Ldata_00c820
    str r4, [r1]

@ File offset 0xc6d4.
.Lloc_00c6d4:
    ldr r2, [r1]
    ldr r3, .Lliteral_00c7ec
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00c6d4
    ldr r0, .Lloc_00c818
    bl import_veneer_000850

@ File offset 0xc704.
.Lloc_00c704:
    ldr r0, .Lloc_00c81c
    ldr r1, .Lloc_00c810
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000858
    ldr r0, .Lloc_00c83c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00c814
    bl import_veneer_000850

@ File offset 0xc72c.
.Lloc_00c72c:
    ldr r0, .Lloc_00c840
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c7e0
    ldr r0, .Lloc_00c840
    bl import_veneer_000848
    cmp r0, #0
    nop {0}
    beq .Lloc_00c7e0
    ldr r0, .Lloc_00c844
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c7b0
    ldr r0, .Lloc_00c844
    bl import_veneer_000848
    cmp r0, #0
    nop {0}
    beq .Lloc_00c7b0
    ldr r1, .Lloc_00c848
    add r0, pc, #204  @ .Ldata_00c84c
    str r4, [r1]

@ File offset 0xc780.
.Lloc_00c780:
    ldr r2, [r1]
    ldr r3, .Lliteral_00c7ec
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00c780
    ldr r0, .Lloc_00c844
    bl import_veneer_000850

@ File offset 0xc7b0.
.Lloc_00c7b0:
    ldr r0, .Lloc_00c848
    ldr r1, .Lloc_00c83c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000858
    ldr r0, .Lloc_00c880
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00c840
    pop {r4, lr}
    b import_veneer_000850

@ File offset 0xc7e0.
.Lloc_00c7e0:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xc7e8.
.Lliteral_00c7e8:
    .word 0x3f32b8c3

@ File offset 0xc7ec.
.Lliteral_00c7ec:
    .word 0x01000193

@ File offset 0xc7f0.
.Lloc_00c7f0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xc7f4.
.Lloc_00c7f4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xc7f8.
.Lloc_00c7f8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xc7fc.
.Lloc_00c7fc:
    .fill 0x4, 1, 0x00

@ File offset 0xc800.
.Ldata_00c800:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xc810.
.Lloc_00c810:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xc814.
.Lloc_00c814:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xc818.
.Lloc_00c818:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xc81c.
.Lloc_00c81c:
    .fill 0x4, 1, 0x00

@ File offset 0xc820.
.Ldata_00c820:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xc83c.
.Lloc_00c83c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xc840.
.Lloc_00c840:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xc844.
.Lloc_00c844:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xc848.
.Lloc_00c848:
    .fill 0x4, 1, 0x00

@ File offset 0xc84c.
.Ldata_00c84c:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xc880.
.Lloc_00c880:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xc884.
.type sub_00c884, %function
sub_00c884:
    ldr ip, .Lloc_00cac8
    ldr r0, .Lloc_00cac4
    vldr s0, .Lliteral_00cac0
    push {r4, lr}
    sub sp, sp, #8
    mov r1, #0
    vstr s0, [ip]
    str r1, [r0], #4
    mov r2, #512
    mov r3, #384
    stm r0, {r1, r2, r3}
    ldr r0, .Lloc_00cad0
    ldr r4, .Lliteral_00cacc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c958
    ldr r0, .Lloc_00cad0
    bl import_veneer_000848
    cmp r0, #0
    beq .Lloc_00c958
    ldr r0, .Lloc_00cad4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c930
    ldr r0, .Lloc_00cad4
    bl import_veneer_000848
    cmp r0, #0
    beq .Lloc_00c930
    ldr r1, .Lloc_00cad8
    add r0, pc, #476  @ .Ldata_00cadc
    str r4, [r1]

@ File offset 0xc900.
.Lloc_00c900:
    ldr r2, [r1]
    ldr r3, .Lliteral_00cacc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00c900
    ldr r0, .Lloc_00cad4
    bl import_veneer_000850

@ File offset 0xc930.
.Lloc_00c930:
    ldr r0, .Lloc_00cad8
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000858
    ldr r0, .Lloc_00caec
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00cad0
    bl import_veneer_000850

@ File offset 0xc958.
.Lloc_00c958:
    ldr r0, .Lloc_00caf0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00ca04
    ldr r0, .Lloc_00caf0
    bl import_veneer_000848
    cmp r0, #0
    nop {0}
    beq .Lloc_00ca04
    ldr r0, .Lloc_00caf4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c9dc
    ldr r0, .Lloc_00caf4
    bl import_veneer_000848
    cmp r0, #0
    nop {0}
    beq .Lloc_00c9dc
    ldr r1, .Lloc_00caf8
    add r0, pc, #336  @ .Ldata_00cafc
    str r4, [r1]

@ File offset 0xc9ac.
.Lloc_00c9ac:
    ldr r2, [r1]
    ldr r3, .Lliteral_00cacc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00c9ac
    ldr r0, .Lloc_00caf4
    bl import_veneer_000850

@ File offset 0xc9dc.
.Lloc_00c9dc:
    ldr r0, .Lloc_00caf8
    ldr r1, .Lloc_00caec
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000858
    ldr r0, .Lloc_00cb18
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00caf0
    bl import_veneer_000850

@ File offset 0xca04.
.Lloc_00ca04:
    ldr r0, .Lloc_00cb1c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00cab8
    ldr r0, .Lloc_00cb1c
    bl import_veneer_000848
    cmp r0, #0
    nop {0}
    beq .Lloc_00cab8
    ldr r0, .Lloc_00cb20
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00ca88
    ldr r0, .Lloc_00cb20
    bl import_veneer_000848
    cmp r0, #0
    nop {0}
    beq .Lloc_00ca88
    ldr r1, .Lloc_00cb24
    add r0, pc, #208  @ .Ldata_00cb28
    str r4, [r1]

@ File offset 0xca58.
.Lloc_00ca58:
    ldr r2, [r1]
    ldr r3, .Lliteral_00cacc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00ca58
    ldr r0, .Lloc_00cb20
    bl import_veneer_000850

@ File offset 0xca88.
.Lloc_00ca88:
    ldr r0, .Lloc_00cb24
    ldr r1, .Lloc_00cb18
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000858
    ldr r0, .Lloc_00cb5c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00cb1c
    pop {r4, lr}
    b import_veneer_000850

@ File offset 0xcab8.
.Lloc_00cab8:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xcac0.
.Lliteral_00cac0:
    .word 0x3f32b8c3

@ File offset 0xcac4.
.Lloc_00cac4:
    .fill 0x4, 1, 0x00

@ File offset 0xcac8.
.Lloc_00cac8:
    .fill 0x4, 1, 0x00

@ File offset 0xcacc.
.Lliteral_00cacc:
    .word 0x01000193

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xcad0.
.Lloc_00cad0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xcad4.
.Lloc_00cad4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xcad8.
.Lloc_00cad8:
    .fill 0x4, 1, 0x00

@ File offset 0xcadc.
.Ldata_00cadc:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xcaec.
.Lloc_00caec:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xcaf0.
.Lloc_00caf0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xcaf4.
.Lloc_00caf4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xcaf8.
.Lloc_00caf8:
    .fill 0x4, 1, 0x00

@ File offset 0xcafc.
.Ldata_00cafc:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xcb18.
.Lloc_00cb18:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xcb1c.
.Lloc_00cb1c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xcb20.
.Lloc_00cb20:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xcb24.
.Lloc_00cb24:
    .fill 0x4, 1, 0x00

@ File offset 0xcb28.
.Ldata_00cb28:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xcb5c.
.Lloc_00cb5c:
    .fill 0x4, 1, 0x00

@ File offset 0xcb60.
.type sub_00cb60, %function
sub_00cb60:
#ifdef CRO_USE_CPP
    cpp_body qr_reader_initialize_scenegraph_at_00cb60, 0x2c0
    .set .Lloc_00cbc4, sub_00cb60 + 0x64
    .set .Lloc_00cbf4, sub_00cb60 + 0x94
    .set .Lloc_00cc1c, sub_00cb60 + 0xbc
    .set .Lloc_00cc70, sub_00cb60 + 0x110
    .set .Lloc_00cca0, sub_00cb60 + 0x140
    .set .Lloc_00ccc8, sub_00cb60 + 0x168
    .set .Lloc_00cd1c, sub_00cb60 + 0x1bc
    .set .Lloc_00cd4c, sub_00cb60 + 0x1ec
    .set .Lloc_00cd7c, sub_00cb60 + 0x21c
    .set .Lliteral_00cd84, sub_00cb60 + 0x224
    .set .Lliteral_00cd88, sub_00cb60 + 0x228
    .set .Lloc_00cd8c, sub_00cb60 + 0x22c
    .set .Lloc_00cd90, sub_00cb60 + 0x230
    .set .Lloc_00cd94, sub_00cb60 + 0x234
    .set .Lloc_00cd98, sub_00cb60 + 0x238
    .set .Ldata_00cd9c, sub_00cb60 + 0x23c
    .set .Lloc_00cdac, sub_00cb60 + 0x24c
    .set .Lloc_00cdb0, sub_00cb60 + 0x250
    .set .Lloc_00cdb4, sub_00cb60 + 0x254
    .set .Lloc_00cdb8, sub_00cb60 + 0x258
    .set .Ldata_00cdbc, sub_00cb60 + 0x25c
    .set .Lloc_00cdd8, sub_00cb60 + 0x278
    .set .Lloc_00cddc, sub_00cb60 + 0x27c
    .set .Lloc_00cde0, sub_00cb60 + 0x280
    .set .Lloc_00cde4, sub_00cb60 + 0x284
    .set .Ldata_00cde8, sub_00cb60 + 0x288
    .set .Lloc_00ce1c, sub_00cb60 + 0x2bc
#else
    ldr r0, .Lloc_00cd8c
    vldr s0, .Lliteral_00cd84
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00cd90
    ldr r4, .Lliteral_00cd88
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00cc1c
    ldr r0, .Lloc_00cd90
    bl import_veneer_000848
    cmp r0, #0
    beq .Lloc_00cc1c
    ldr r0, .Lloc_00cd94
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00cbf4
    ldr r0, .Lloc_00cd94
    bl import_veneer_000848
    cmp r0, #0
    beq .Lloc_00cbf4
    ldr r1, .Lloc_00cd98
    add r0, pc, #472  @ .Ldata_00cd9c
    str r4, [r1]

@ File offset 0xcbc4.
.Lloc_00cbc4:
    ldr r2, [r1]
    ldr r3, .Lliteral_00cd88
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00cbc4
    ldr r0, .Lloc_00cd94
    bl import_veneer_000850

@ File offset 0xcbf4.
.Lloc_00cbf4:
    ldr r0, .Lloc_00cd98
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000858
    ldr r0, .Lloc_00cdac
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00cd90
    bl import_veneer_000850

@ File offset 0xcc1c.
.Lloc_00cc1c:
    ldr r0, .Lloc_00cdb0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00ccc8
    ldr r0, .Lloc_00cdb0
    bl import_veneer_000848
    cmp r0, #0
    nop {0}
    beq .Lloc_00ccc8
    ldr r0, .Lloc_00cdb4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00cca0
    ldr r0, .Lloc_00cdb4
    bl import_veneer_000848
    cmp r0, #0
    nop {0}
    beq .Lloc_00cca0
    ldr r1, .Lloc_00cdb8
    add r0, pc, #332  @ .Ldata_00cdbc
    str r4, [r1]

@ File offset 0xcc70.
.Lloc_00cc70:
    ldr r2, [r1]
    ldr r3, .Lliteral_00cd88
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00cc70
    ldr r0, .Lloc_00cdb4
    bl import_veneer_000850

@ File offset 0xcca0.
.Lloc_00cca0:
    ldr r0, .Lloc_00cdb8
    ldr r1, .Lloc_00cdac
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000858
    ldr r0, .Lloc_00cdd8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00cdb0
    bl import_veneer_000850

@ File offset 0xccc8.
.Lloc_00ccc8:
    ldr r0, .Lloc_00cddc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00cd7c
    ldr r0, .Lloc_00cddc
    bl import_veneer_000848
    cmp r0, #0
    nop {0}
    beq .Lloc_00cd7c
    ldr r0, .Lloc_00cde0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00cd4c
    ldr r0, .Lloc_00cde0
    bl import_veneer_000848
    cmp r0, #0
    nop {0}
    beq .Lloc_00cd4c
    ldr r1, .Lloc_00cde4
    add r0, pc, #204  @ .Ldata_00cde8
    str r4, [r1]

@ File offset 0xcd1c.
.Lloc_00cd1c:
    ldr r2, [r1]
    ldr r3, .Lliteral_00cd88
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00cd1c
    ldr r0, .Lloc_00cde0
    bl import_veneer_000850

@ File offset 0xcd4c.
.Lloc_00cd4c:
    ldr r0, .Lloc_00cde4
    ldr r1, .Lloc_00cdd8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000858
    ldr r0, .Lloc_00ce1c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00cddc
    pop {r4, lr}
    b import_veneer_000850

@ File offset 0xcd7c.
.Lloc_00cd7c:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xcd84.
.Lliteral_00cd84:
    .word 0x3f32b8c3

@ File offset 0xcd88.
.Lliteral_00cd88:
    .word 0x01000193

@ File offset 0xcd8c.
.Lloc_00cd8c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xcd90.
.Lloc_00cd90:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xcd94.
.Lloc_00cd94:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xcd98.
.Lloc_00cd98:
    .fill 0x4, 1, 0x00

@ File offset 0xcd9c.
.Ldata_00cd9c:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xcdac.
.Lloc_00cdac:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xcdb0.
.Lloc_00cdb0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xcdb4.
.Lloc_00cdb4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xcdb8.
.Lloc_00cdb8:
    .fill 0x4, 1, 0x00

@ File offset 0xcdbc.
.Ldata_00cdbc:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xcdd8.
.Lloc_00cdd8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xcddc.
.Lloc_00cddc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xcde0.
.Lloc_00cde0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xcde4.
.Lloc_00cde4:
    .fill 0x4, 1, 0x00

@ File offset 0xcde8.
.Ldata_00cde8:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xce1c.
.Lloc_00ce1c:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xce20.
#include "control_object.inc"
    .fill 0x4, 1, 0x00

@ File offset 0xced0.
.Lloc_00ced0:
    .fill 0x4, 1, 0x00

@ File offset 0xced4.
.Lloc_00ced4:
    .fill 0x4, 1, 0x00

@ File offset 0xced8.
.Lloc_00ced8:
    .fill 0x4, 1, 0x00

@ File offset 0xcedc.
.Lloc_00cedc:
    .fill 0x4, 1, 0x00

@ File offset 0xcee0.
.Lloc_00cee0:
    .fill 0x4, 1, 0x00

@ File offset 0xcee4.
.Lloc_00cee4:
    .fill 0x4, 1, 0x00

@ File offset 0xcee8.
.Lloc_00cee8:
    .fill 0x4, 1, 0x00

@ File offset 0xceec.
.Lloc_00ceec:
    .fill 0x4, 1, 0x00

@ File offset 0xcef0.
.Lloc_00cef0:
    .fill 0x4, 1, 0x00

@ File offset 0xcef4.
.Lloc_00cef4:
    .fill 0x4, 1, 0x00

@ File offset 0xcef8.
.Lloc_00cef8:
    .fill 0x4, 1, 0x00

@ File offset 0xcefc.
.Lloc_00cefc:
    .fill 0x4, 1, 0x00

@ File offset 0xcf00.
.Lloc_00cf00:
    .fill 0x4, 1, 0x00

@ File offset 0xcf04.
.Lloc_00cf04:
    .fill 0x4, 1, 0x00

@ File offset 0xcf08.
.Lloc_00cf08:
    .fill 0x4, 1, 0x00

@ File offset 0xcf0c.
.Lloc_00cf0c:
    .fill 0x4, 1, 0x00

@ File offset 0xcf10.
.Lloc_00cf10:
    .fill 0x4, 1, 0x00

@ File offset 0xcf14.
.Lloc_00cf14:
    .fill 0x4, 1, 0x00

@ File offset 0xcf18.
.Lloc_00cf18:
    .fill 0x4, 1, 0x00

@ File offset 0xcf1c.
text_end:
    .fill 0xe4, 1, 0x00

@ File offset 0xd000.
rodata_start:
    .word 0x00020d36, 0x00160d37, 0x00120d38, 0x00040d39
    .word 0x00080d3a, 0x00030d3b, 0x00140d3c, 0x00460d3d
    .word 0x00470d3e, 0x00480d3f, 0x00540d40, 0x00440d41
    .word 0x00450d42, 0x00580d43, 0x00a40d44, 0x00900d45
    .word 0x00930d46, 0x00a10d47, 0x008c0d48, 0x008d0d49
    .word 0x00a30d4a, 0x00ea0d4b, 0x00eb0d4c, 0x00ed0d4d
    .word 0x00ef0d4e, 0x00ff0d4f, 0x00e70d50, 0x00e80d51
    .word 0x01800200, 0x01800200, 0x00000000, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x00000080, 0x00000080, 0x00000002, 0x0000002e
    .word 0x0000002f, 0x00000030, 0x00000031, 0x0000001b
    .word 0x0000001d, 0x0000001e, 0x0000001f, 0x00000021
    .word 0x00000022, 0x00000023, 0x00000025, 0x00000026
    .word 0x00000027, 0x00000029, 0x0000002a, 0x0000002b
    .word 0x0000002d, 0x0000002e, 0x0000002f, 0x00000031
    .word 0x00000032, 0x00000033, 0x00000035, 0x00000036
    .word 0x00000037, 0x00000039, 0x0000003a, 0x0000003b
    .word 0x0000003d, 0x0000003e, 0x0000003f, 0x00000041
    .word 0x00000042, 0x00000000, 0x00000001, 0x00000004
    .word 0x00000005, 0x00000000, 0x00000000, 0x00000000
    .word 0x00000043, 0x00000044, 0x00000045, 0x00000048
    .word 0x00000047, 0x00000046, 0x00000001, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff
    .word 0x0000000d, 0x0000000c, 0x00000002, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff
    .word 0x00000013, 0x00000018, 0x00000003, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x00000049, 0x0000004a, 0x0000004b, 0x0000004e
    .word 0x0000004d, 0x0000004c, 0x00000004, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x0000005e, 0x0000005f, 0x00000060, 0x00000063
    .word 0x00000062, 0x00000061, 0x00000005, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x0000004f, 0x00000050, 0x00000051, 0x00000054
    .word 0x00000053, 0x00000052, 0x00000020, 0x00000000
    .word 0x00000040, 0x00000003, 0x00000040, 0x00000004
    .word 0xffffffff, 0x00000001, 0x00000000, 0x00000010
    .word 0x01000100, 0x00000000, 0x00000011, 0x01010001
    .fill 0x4, 1, 0x00
    .word 0x00000049, 0x01010001, 0x00000000, 0x00000017
    .word 0x01000000, 0x00000000, 0x00000012, 0x00000001
    .fill 0x4, 1, 0x00
    .word 0x00000014, 0x00010001, 0x00000000, 0x00000016
    .word 0x00010001, 0x00000000, 0x00000023, 0x00000001
    .fill 0x4, 1, 0x00
    .word 0x00000019, 0x01000000, 0x00000000, 0x0000001b
    .word 0x01000000, 0x00000000, 0x0000001a, 0x01000000
    .fill 0x4, 1, 0x00
    .word 0x00000026, 0x01000000, 0x00000000, 0x0000004a
    .word 0x01000000, 0x00000000, 0x0000004b, 0x01000000
    .fill 0x4, 1, 0x00
    .word 0x0000004c, 0x01000000, 0x00000000, 0x00000025
    .word 0x01000000, 0x00000000, 0x0000004d, 0x01000000
    .fill 0x4, 1, 0x00
    .word 0x0000004e, 0x01000000, 0x00000000, 0x00000024
    .word 0x01000000, 0x00000000, 0x0000001d, 0x01000000
    .fill 0x4, 1, 0x00
    .word 0x0000001e, 0x01000000, 0x00000000, 0x00000026
    .word 0x01000000, 0x00000000, 0x0000001f, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x00000020, 0x00000000, 0x00000000, 0x00000022
    .fill 0x8, 1, 0x00
    .word 0x00000046, 0x00000000, 0x00000000, 0x00000027
    .word 0x00000001, 0x00000000, 0x00000029, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x00000028, 0x00010001, 0x00000000, 0x0000002b
    .word 0x01000100, 0x00000000, 0x0000002c, 0x01000000
    .fill 0x4, 1, 0x00
    .word 0x0000002d, 0x01000000, 0x00000000, 0x0000002b
    .word 0x00000001, 0x00000000, 0x00000013, 0x01000000
    .fill 0x4, 1, 0x00
    .word 0x0000003a, 0x01000000, 0x00000000, 0x0000003b
    .word 0x01000000, 0x00000000, 0x0000003c, 0x01000000
    .fill 0x4, 1, 0x00
    .word 0x0000003d, 0x01000000, 0x00000000, 0x00000041
    .word 0x01000000, 0x00000000, 0x00000043, 0x01000000
    .fill 0x4, 1, 0x00
    .word 0x0000001e, 0x01000000, 0x00000000, 0x00000039
    .word 0x01000000, 0x00000000, 0x0000003f, 0x01000000
    .fill 0x4, 1, 0x00
    .word 0x00000040, 0x01000000, 0x00000000, 0x0000003e
    .word 0x01000000, 0x00000000, 0x00000008, 0x00000009
    .word 0x0000000b, 0x0000000c, 0x0000000e, 0x0000000f
    .word 0x00000011, 0x00000012, 0x00000014, 0x00000015
    .word 0x00000017, 0x00000018, 0x0000001a, 0x0000001b
    .word 0x0000001d, 0x0000001e, 0x00000020, 0x00000021
    .word 0x00000023, 0x00000024, 0x00000004, 0x0005007a
    .word 0x00000005, 0x0005007b, 0x00000006, 0x0005007c
    .word 0x00000007, 0x00050086, 0x00000008, 0x00050088

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN9NetAppLib2UI17NetAppMessageMenuE (VA 0x005f9970)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000005

@ Import _ZTIN9NetAppLib6System15NetAppFrameBaseE (VA 0x005f9a30)
    .fill 0x4, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00002400, 0x00000000
    .word 0x00002800, 0x00000000, 0x00002c00, 0x00000000
    .word 0x00003000

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN9NetAppLib6System19ApplicationWorkBaseE (VA 0x005f9a44)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000002

@ Import _ZTIN9NetAppLib6System15NetAppFrameBaseE (VA 0x005f9a30)
    .fill 0x4, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00002402

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000005, 0x00000000, 0x00000002, 0x00000000
    .word 0x0000a000, 0x00000000, 0x0000a400, 0x00000000
    .word 0x0000a800, 0x00000000, 0x0000ac00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000005

@ Import _ZTIN9NetAppLib6System15NetAppFrameBaseE (VA 0x005f9a30)
    .fill 0x4, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00002400, 0x00000000
    .word 0x00002800, 0x00000000, 0x00002c00, 0x00000000
    .word 0x00003000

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

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000002

@ Import _ZTIN9NetAppLib6System15NetAppFrameBaseE (VA 0x005f9a30)
    .fill 0x4, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00002400

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00000002, 0x00000000
    .word 0x0000a000

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000005

@ Import _ZTIN9NetAppLib6System15NetAppFrameBaseE (VA 0x005f9a30)
    .fill 0x4, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00002400, 0x00000000
    .word 0x00002800, 0x00000000, 0x00002c00, 0x00000000
    .word 0x00003000

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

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
    .word 0x7041334e, 0x6f543470, 0x35316c6f, 0x7373654d
    .word 0x4d656761, 0x56756e65, 0x31776569, 0x76454933
    .word 0x48746e65, 0x6c646e61, 0x00457265, 0x7061334e
    .word 0x69753270, 0x49553531, 0x75706e49, 0x73694c74
    .word 0x656e6574, 0x4e004572, 0x70706133, 0x6f6f7434
    .word 0x4932326c, 0x576f666e, 0x6f646e69, 0x73614277
    .word 0x73694c65, 0x656e6574, 0x4e004572, 0x70706133
    .word 0x6f6f7434, 0x4936326c, 0x576f666e, 0x6f646e69
    .word 0x6f6f4277, 0x7079546b, 0x73694c65, 0x656e6574
    .word 0x4e004572, 0x6c666734, 0x72703432, 0x3131636f
    .word 0x65736142, 0x636f7250, 0x45737365, 0x67344e00
    .word 0x36326c66, 0x65726874, 0x35316461, 0x65726854
    .word 0x6e496461, 0x66726574, 0x45656361, 0x4e364e00
    .word 0x70417465, 0x52513870, 0x64616552, 0x31317265
    .word 0x7373654d, 0x4d656761, 0x45756e65, 0x4e364e00
    .word 0x70417465, 0x52513870, 0x64616552, 0x32317265
    .word 0x6d617246, 0x63614665, 0x79726f74, 0x364e0045
    .word 0x4174654e, 0x51387070, 0x61655252, 0x31726564
    .word 0x61724632, 0x515f656d, 0x61655252, 0x4e004564
    .word 0x74654e36, 0x38707041, 0x65525251, 0x72656461
    .word 0x52513231, 0x64616552, 0x72507265, 0x0045636f
    .word 0x654e364e, 0x70704174, 0x52525138, 0x65646165
    .word 0x51323172, 0x61655252, 0x57726564, 0x456b726f
    .word 0x4e364e00, 0x70417465, 0x52513870, 0x64616552
    .word 0x33317265, 0x6d617246, 0x69775365, 0x65686374
    .word 0x4e004572, 0x74654e36, 0x38707041, 0x65525251
    .word 0x72656461, 0x72463431, 0x5f656d61, 0x6f747554
    .word 0x6c616972, 0x364e0045, 0x4174654e, 0x51387070
    .word 0x61655252, 0x31726564, 0x776f4c34, 0x69567265
    .word 0x4d5f7765, 0x316e6961, 0x76454933, 0x48746e65
    .word 0x6c646e61, 0x00457265, 0x654e364e, 0x70704174
    .word 0x52525138, 0x65646165, 0x4c343172, 0x7265776f
    .word 0x77656956, 0x69614d5f, 0x4933326e, 0x6c656946
    .word 0x61635364, 0x776f506e, 0x72507265, 0x6469766f
    .word 0x00457265, 0x654e364e, 0x70704174, 0x52525138
    .word 0x65646165, 0x4c343172, 0x7265776f, 0x77656956
    .word 0x69614d5f, 0x4639326e, 0x646c6569, 0x6e616353
    .word 0x65776f50, 0x75614772, 0x6f436567, 0x6f72746e
    .word 0x72656c6c, 0x364e0045, 0x4174654e, 0x51387070
    .word 0x61655252, 0x31726564, 0x776f4c34, 0x69567265
    .word 0x4d5f7765, 0x456e6961, 0x4e364e00, 0x70417465
    .word 0x52513870, 0x64616552, 0x34317265, 0x65707055
    .word 0x65695672, 0x614d5f77, 0x33316e69, 0x65764549
    .word 0x6148746e, 0x656c646e, 0x4e004572, 0x74654e36
    .word 0x38707041, 0x65525251, 0x72656461, 0x70553431
    .word 0x56726570, 0x5f776569, 0x6e69614d, 0x51493032
    .word 0x61635352, 0x776f506e, 0x72507265, 0x6469766f
    .word 0x00457265, 0x654e364e, 0x70704174, 0x52525138
    .word 0x65646165, 0x55343172, 0x72657070, 0x77656956
    .word 0x69614d5f, 0x4232326e, 0x65747461, 0x61477972
    .word 0x43656775, 0x72746e6f, 0x656c6c6f, 0x4e004572
    .word 0x74654e36, 0x38707041, 0x65525251, 0x72656461
    .word 0x70553431, 0x56726570, 0x5f776569, 0x6e69614d
    .word 0x364e0045, 0x4174654e, 0x51387070, 0x61655252
    .word 0x31726564, 0x61724635, 0x465f656d, 0x646c6569
    .word 0x6e616353, 0x364e0045, 0x4174654e, 0x51387070
    .word 0x61655252, 0x31726564, 0x52525135, 0x65646165
    .word 0x69754272, 0x7265646c, 0x364e0045, 0x4174654e
    .word 0x51387070, 0x61655252, 0x31726564, 0x70704137
    .word 0x6163696c, 0x6e6f6974, 0x74737953, 0x00456d65
    .word 0x654e364e, 0x70704174, 0x52525138, 0x65646165
    .word 0x55373172, 0x72657070, 0x77656956, 0x6b6f505f
    .word 0x6e6f6d65, 0x52493232, 0x69616d65, 0x676e696e
    .word 0x656d6954, 0x766f7250, 0x72656469, 0x364e0045
    .word 0x4174654e, 0x51387070, 0x61655252, 0x31726564
    .word 0x70705537, 0x69567265, 0x505f7765, 0x6d656b6f
    .word 0x00456e6f, 0x654e364e, 0x70704174, 0x52525138
    .word 0x65646165, 0x46383172, 0x656d6172, 0x5352515f
    .word 0x6c706d69, 0x61655265, 0x4e004564, 0x74654e36
    .word 0x38707041, 0x65525251, 0x72656461, 0x6f4c3032
    .word 0x56726577, 0x5f776569, 0x6f666e49, 0x646e6957
    .word 0x3331776f, 0x65764549, 0x6148746e, 0x656c646e
    .word 0x4e004572, 0x74654e36, 0x38707041, 0x65525251
    .word 0x72656461, 0x6f4c3032, 0x56726577, 0x5f776569
    .word 0x6f666e49, 0x646e6957, 0x3133776f, 0x666e4949
    .word 0x6e69576f, 0x4f776f64, 0x506e6570, 0x7469736f
    .word 0x506e6f69, 0x69766f72, 0x45726564, 0x4e364e00
    .word 0x70417465, 0x52513870, 0x64616552, 0x30327265
    .word 0x65776f4c, 0x65695672, 0x6e495f77, 0x69576f66
    .word 0x776f646e, 0x364e0045, 0x4174654e, 0x51387070
    .word 0x61655252, 0x32726564, 0x52525131, 0x65646165
    .word 0x65695672, 0x6e6f4377, 0x6e696174, 0x00457265
    .word 0x654e364e, 0x70704174, 0x52525138, 0x65646165
    .word 0x46323272, 0x656d6172, 0x6569465f, 0x6353646c
    .word 0x75526e61, 0x6e696e6e, 0x4e004567, 0x74654e36
    .word 0x38707041, 0x65525251, 0x72656461, 0x55525136
    .word 0x326c6974, 0x44525133, 0x646f6365, 0x72685465
    .word 0x50646165, 0x65636f72, 0x65727564, 0x364e0045
    .word 0x4174654e, 0x51387070, 0x61655252, 0x36726564
    .word 0x74555251, 0x51396c69, 0x63654452, 0x7265646f
    .word 0x364e0045, 0x4174654e, 0x51387070, 0x61655252
    .word 0x36726564, 0x74555251, 0x51396c69, 0x636e4552
    .word 0x7265646f, 0x52513331, 0x74786554, 0x49657275
    .word 0x456f666e, 0x4e364e00, 0x70417465, 0x52513870
    .word 0x64616552, 0x51367265, 0x69745552, 0x5251396c
    .word 0x6f636e45, 0x45726564, 0x47374e00, 0x53656d61
    .word 0x30317379, 0x69766544, 0x61446563, 0x00456574
    .word 0x6147374e, 0x7953656d, 0x4e493973, 0x44696a69
    .word 0x45657461, 0x4e394e00, 0x70417465, 0x62694c70
    .word 0x31495532, 0x74654e35, 0x45707041, 0x7974706d
    .word 0x77656956, 0x394e0045, 0x4174654e, 0x694c7070
    .word 0x74553462, 0x32326c69, 0x4174654e, 0x6f507070
    .word 0x6f4d656b, 0x556c6564, 0x696c6974, 0x33317974
    .word 0x65764549, 0x6148746e, 0x656c646e, 0x4e004572
    .word 0x74654e39, 0x4c707041, 0x53366269, 0x65747379
    .word 0x4934326d, 0x6c707041, 0x74616369, 0x466e6f69
    .word 0x656d6172, 0x74636146, 0x4579726f, 0x4e394e00
    .word 0x70417465, 0x62694c70, 0x73795336, 0x326d6574
    .word 0x70414935, 0x63696c70, 0x6f697461, 0x6172466e
    .word 0x7753656d, 0x68637469, 0x00457265, 0x654e394e
    .word 0x70704174, 0x3662694c, 0x74737953, 0x35326d65
    .word 0x70704149, 0x6163696c, 0x6e6f6974, 0x74737953
    .word 0x75426d65, 0x65646c69, 0xff004572, 0x00000000
    .fill 0xc, 1, 0x00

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

@ Import _ZN3App4Tool15MessageMenuView10SelectMenuEj (VA 0x002cdfd4 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN3App4Tool15MessageMenuView29CreateCommonMessageWindowViewERKNS0_23CommonMessageWindowView5PARAMEPNS2_13IEventHandlerE (VA 0x002ce994 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN3App4Tool15MessageMenuView31CommonMessageWindowView_OnEventENS0_23CommonMessageWindowView13IEventHandler9EventCodeE (VA 0x002ce9d4 ARM)
    .fill 0x4, 1, 0x00
    .word 0xffffff80, 0x00000000

@ Import _ZThn128_N3App4Tool15MessageMenuView10SelectMenuEj (VA 0x004ac3e4 ARM)
    .fill 0x4, 1, 0x00
    .word 0xffffff7c, 0x00000000, 0x00000000, 0x00000000

@ Import _ZThn132_N3App4Tool15MessageMenuView31CommonMessageWindowView_OnEventENS0_23CommonMessageWindowView13IEventHandler9EventCodeE (VA 0x002ce9cc ARM)
    .fill 0x28, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase8InitFuncEv (VA 0x0045ebb4 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase10UpdateFuncEv (VA 0x0045e7dc ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase8DrawFuncEN4gfl23gfx12CtrDisplayNoE (VA 0x0045ebb0 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase7EndFuncEv (VA 0x0045e974 ARM)
    .fill 0x10, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase9exitFrameEi (VA 0x0045ecb8 ARM)
    .fill 0x30, 1, 0x00
    .word 0xffffffdc, 0x00000000, 0x00000000, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0xffffffd8, 0x00000000, 0x00000000, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0xffffffd4, 0x00000000, 0x00000000, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0xffffffd0, 0x00000000, 0x00000000, 0x00000000
    .fill 0x2c, 1, 0x00

@ Import _ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE (VA 0x003f3b3c ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .fill 0x38, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase8InitFuncEv (VA 0x0045ebb4 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase10UpdateFuncEv (VA 0x0045e7dc ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase8DrawFuncEN4gfl23gfx12CtrDisplayNoE (VA 0x0045ebb0 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase7EndFuncEv (VA 0x0045e974 ARM)
    .fill 0x10, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase9exitFrameEi (VA 0x0045ecb8 ARM)
    .fill 0x24, 1, 0x00
    .word 0xffffffdc, 0x00000000, 0x00000000, 0x00000000
    .fill 0x1c, 1, 0x00

@ Import _ZN3app2ui11UIResponder28CallbackFuncOnButtonSelectedEj (VA 0x002e6f24 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN3app2ui11UIResponder31CallbackFuncOnButtonLongPressedEj (VA 0x002e6f5c ARM)
    .fill 0x8, 1, 0x00

@ Import _ZN3app2ui11UIResponder39CallbackFuncOnButtonSelectedBeforeAnimeEj (VA 0x002e6fc0 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN3app2ui11UIResponder32CallBackFuncOnButtonTouchTriggerEj (VA 0x002e6f94 ARM)
    .fill 0x10, 1, 0x00

@ Import _ZNK3app2ui11UIResponder17IsButtonAnimationEv (VA 0x0048d354 ARM)
    .fill 0x1c, 1, 0x00

@ Import _ZN3app2ui6UIView10SetVisibleEb (VA 0x002e738c ARM)
    .fill 0x4, 1, 0x00

@ Import _ZNK3app2ui6UIView9IsVisibleEv (VA 0x0048d460 ARM)
    .fill 0xc, 1, 0x00

@ Import _ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii (VA 0x002e73a8 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN3app2ui6UIView13DoInputActionEv (VA 0x002e74cc ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System22NetApplicationViewBase17Create2DOneLayoutEPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj (VA 0x00460f50 ARM)
    .fill 0x20, 1, 0x00
    .word 0xffffff60, 0x00000000, 0x00000000, 0x00000000
    .fill 0x14, 1, 0x00
    .word 0xffffff5c, 0x00000000, 0x00000000, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0xffffff58, 0x00000000, 0x00000000, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0xffffff54, 0x00000000, 0x00000000, 0x00000000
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
    .fill 0x34, 1, 0x00
    .word 0xffffffdc, 0x00000000, 0x00000000, 0x00000000
    .fill 0x8, 1, 0x00
    .word 0xffffffd8, 0x00000000, 0x00000000, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0xffffffd4, 0x00000000, 0x00000000, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0xffffffd0, 0x00000000, 0x00000000, 0x00000000
    .fill 0x6c, 1, 0x00

@ Import _ZN9NetAppLib6System21ApplicationSystemBase5BuildEPNS0_25IApplicationSystemBuilderE (VA 0x00460278 ARM)
    .fill 0x8, 1, 0x00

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
    .fill 0x44, 1, 0x00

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
    .fill 0x24, 1, 0x00
    .word 0xffffffdc, 0x00000000, 0x00000000, 0x00000000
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
    .fill 0x2c, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase8InitFuncEv (VA 0x0045ebb4 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase10UpdateFuncEv (VA 0x0045e7dc ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase8DrawFuncEN4gfl23gfx12CtrDisplayNoE (VA 0x0045ebb0 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase7EndFuncEv (VA 0x0045e974 ARM)
    .fill 0x10, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase9exitFrameEi (VA 0x0045ecb8 ARM)
    .fill 0x34, 1, 0x00
    .word 0xffffffdc, 0x00000000, 0x00000000, 0x00000000
    .fill 0x8, 1, 0x00
    .word 0xffffffd8, 0x00000000, 0x00000000, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0xffffffd4, 0x00000000, 0x00000000, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0xffffffd0, 0x00000000, 0x00000000, 0x00000000
    .fill 0xaa4, 1, 0x00

@ File offset 0xf000.
code_range_end:
module_name:
    .asciz "QRReader"

@ File offset 0xf009.
module_name_end:
    .byte 0x00, 0x00, 0x00

@ File offset 0xf00c.
segments:
    .word 0x000180, 0xcd9c, 0  @ segment 0
    .word 0x00d000, 0x15cc, 1  @ segment 1
    .word 0x0171d8, 0xb4, 2  @ segment 2
    .word 0x000000, 0x20, 3  @ segment 3
    .word 0x000000, 0x0, 0  @ segment 4

@ File offset 0xf048.
segments_end:
named_exports:
    .word 0x00f060, ((nnroControlObject_ - text_start) << 4)  @ nnroControlObject_

@ File offset 0xf050.
named_exports_end:
export_tree:
    .word 0x0001ffff, 0x00000000, 0x80000000, 0x00008001

@ File offset 0xf060.
export_strings:
export_tree_end:
    .asciz "nnroControlObject_"

@ File offset 0xf073.
export_strings_end:
    .byte 0x00

@ File offset 0xf074.
import_patches:
    cro_patch ((.Lloc_000684 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00039c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00041c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000644 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00045c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00084c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000854 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000e681, 2, 0, 0, 0, 0x0
    cro_patch 0x0000e6c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000e781, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000664 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00018c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_009bc0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009e80 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a140 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a400 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a6d8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a998 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ac58 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00af18 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b1d8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b498 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b774 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ba34 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bcf4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bfb4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c274 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c534 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c7f4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cad0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cd90 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_009be0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009ea0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a160 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a420 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a6f8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a9b8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ac78 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00af38 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b1f8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b4b8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b794 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ba54 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bd14 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bfd4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c294 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c554 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c814 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00caf0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cdb0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_009c0c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009ecc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a18c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a44c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a724 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a9e4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00aca4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00af64 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b224 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b4e4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b7c0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ba80 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bd40 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c000 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c2c0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c580 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c840 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cb1c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cddc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_009bc4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009e84 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a144 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a404 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a6dc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a99c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ac5c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00af1c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b1dc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b49c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b778 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ba38 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bcf8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bfb8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c278 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c538 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c7f8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cad4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cd94 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_009be4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009ea4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a164 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a424 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a6fc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a9bc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ac7c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00af3c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b1fc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b4bc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b798 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ba58 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bd18 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bfd8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c298 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c558 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c818 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00caf4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cdb4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_009c10 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009ed0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a190 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a450 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a728 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a9e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00aca8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00af68 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b228 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b4e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b7c4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ba84 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bd44 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c004 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c2c4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c584 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c844 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cb20 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cde0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00077c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00079c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00078c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000804 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00080c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000814 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00081c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000724 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00033c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00040c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000ea01, 2, 0, 0, 0, 0x0
    cro_patch 0x000119c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00013741, 2, 0, 0, 0, 0x0
    cro_patch 0x00014381, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000e841, 2, 0, 0, 0, 0x0
    cro_patch 0x00010941, 2, 0, 0, 0, 0x0
    cro_patch 0x00011801, 2, 0, 0, 0, 0x0
    cro_patch 0x00013581, 2, 0, 0, 0, 0x0
    cro_patch 0x000141c1, 2, 1, 0, 0, 0x0
    cro_patch 0x0000e881, 2, 0, 0, 0, 0x0
    cro_patch 0x00010981, 2, 0, 0, 0, 0x0
    cro_patch 0x00011841, 2, 0, 0, 0, 0x0
    cro_patch 0x000135c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00014201, 2, 1, 0, 0, 0x0
    cro_patch 0x0000e941, 2, 0, 0, 0, 0x0
    cro_patch 0x00010a41, 2, 0, 0, 0, 0x0
    cro_patch 0x00011901, 2, 0, 0, 0, 0x0
    cro_patch 0x00013681, 2, 0, 0, 0, 0x0
    cro_patch 0x000142c1, 2, 1, 0, 0, 0x0
    cro_patch 0x0000e901, 2, 0, 0, 0, 0x0
    cro_patch 0x00010a01, 2, 0, 0, 0, 0x0
    cro_patch 0x000118c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00013641, 2, 0, 0, 0, 0x0
    cro_patch 0x00014281, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000404 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000ec01, 2, 0, 0, 0, 0x0
    cro_patch 0x00010d01, 2, 0, 0, 0, 0x0
    cro_patch 0x00011bc1, 2, 0, 0, 0, 0x0
    cro_patch 0x00013941, 2, 0, 0, 0, 0x0
    cro_patch 0x00014581, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00075c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000ed01, 2, 0, 0, 0, 0x0
    cro_patch 0x00010e01, 2, 0, 0, 0, 0x0
    cro_patch 0x00011cc1, 2, 0, 0, 0, 0x0
    cro_patch 0x00013a41, 2, 0, 0, 0, 0x0
    cro_patch 0x00014681, 2, 1, 0, 0, 0x0
    cro_patch 0x0000ed41, 2, 0, 0, 0, 0x0
    cro_patch 0x00010e41, 2, 0, 0, 0, 0x0
    cro_patch 0x00011d01, 2, 0, 0, 0, 0x0
    cro_patch 0x00013a81, 2, 0, 0, 0, 0x0
    cro_patch 0x000146c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00065c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000354 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch 0x0000eb81, 2, 0, 0, 0, 0x0
    cro_patch 0x00014501, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000754 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000344 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002590 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000304 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000ed81, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000714 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000edc1, 2, 1, 0, 0, 0x0
    cro_patch 0x0000ee01, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000594 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000564 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00074c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00072c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00073c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000734 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000744 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000584 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00044c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000394 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000414 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000364 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000434 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00031c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00042c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00036c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000424 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000454 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00038c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000444 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00035c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000604 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00034c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000324 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000214 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00028c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000294 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00020c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000284 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00085c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_009bdc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009e9c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a15c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a41c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a6f4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a9b4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ac74 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00af34 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b1f4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b4b4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b790 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ba50 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bd10 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bfd0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c290 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c550 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c810 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00caec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cdac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_009c08 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009ec8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a188 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a448 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a720 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a9e0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00aca0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00af60 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b220 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b4e0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b7bc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ba7c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bd3c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bffc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c2bc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c57c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c83c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cb18 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cdd8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_009c4c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009f0c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a1cc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a48c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a764 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00aa24 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ace4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00afa4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b264 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b524 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b800 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bac0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bd80 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c040 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c300 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c5c0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c880 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cb5c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ce1c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000534 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000184 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00029c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000274 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00027c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00068c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00049c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000494 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000794 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000774 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00066c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000784 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000674 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00067c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00069c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000694 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000504 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000514 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000524 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00064c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000574 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00071c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000704 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00032c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000334 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00043c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000264 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000614 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000634 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000624 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00025c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000544 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000224 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00060c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00062c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00061c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000ff01, 2, 1, 0, 0, 0x0
    cro_patch 0x0000fec1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000244 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00063c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000204 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00053c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000234 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000764 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00076c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00052c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000474 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00022c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000194 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00019c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000484 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00055c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00048c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00047c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00046c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000554 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00024c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00054c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000f2c1, 2, 0, 0, 0, 0x0
    cro_patch 0x000102c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00011ec1, 2, 0, 0, 0, 0x0
    cro_patch 0x00013c41, 2, 0, 0, 0, 0x0
    cro_patch 0x00014c01, 2, 1, 0, 0, 0x0
    cro_patch 0x0000f341, 2, 0, 0, 0, 0x0
    cro_patch 0x00010341, 2, 0, 0, 0, 0x0
    cro_patch 0x00011f41, 2, 0, 0, 0, 0x0
    cro_patch 0x00013cc1, 2, 0, 0, 0, 0x0
    cro_patch 0x00014c81, 2, 1, 0, 0, 0x0
    cro_patch 0x0000f301, 2, 0, 0, 0, 0x0
    cro_patch 0x00010301, 2, 0, 0, 0, 0x0
    cro_patch 0x00011f01, 2, 0, 0, 0, 0x0
    cro_patch 0x00013c81, 2, 0, 0, 0, 0x0
    cro_patch 0x00014c41, 2, 1, 0, 0, 0x0
    cro_patch 0x0000f281, 2, 0, 0, 0, 0x0
    cro_patch 0x00010281, 2, 0, 0, 0, 0x0
    cro_patch 0x00011e81, 2, 0, 0, 0, 0x0
    cro_patch 0x00013c01, 2, 0, 0, 0, 0x0
    cro_patch 0x00014bc1, 2, 1, 0, 0, 0x0
    cro_patch 0x0000f441, 2, 0, 0, 0, 0x0
    cro_patch 0x00010441, 2, 0, 0, 0, 0x0
    cro_patch 0x00012041, 2, 0, 0, 0, 0x0
    cro_patch 0x00013dc1, 2, 0, 0, 0, 0x0
    cro_patch 0x00014d81, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00057c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00013081, 2, 1, 0, 0, 0x0
    cro_patch 0x00013041, 2, 1, 0, 0, 0x0
    cro_patch 0x00012f41, 2, 1, 0, 0, 0x0
    cro_patch 0x00013101, 2, 1, 0, 0, 0x0
    cro_patch 0x00012fc1, 2, 1, 0, 0, 0x0
    cro_patch 0x00013141, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00058c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00013001, 2, 1, 0, 0, 0x0
    cro_patch 0x000130c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00059c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00037c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch 0x00010e81, 2, 0, 0, 0, 0x0
    cro_patch 0x00011d41, 2, 0, 0, 0, 0x0
    cro_patch 0x00013ac1, 2, 0, 0, 0, 0x0
    cro_patch 0x00014701, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000374 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000464 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00056c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00070c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000ea41, 2, 0, 0, 0, 0x0
    cro_patch 0x00010b41, 2, 0, 0, 0, 0x0
    cro_patch 0x00011a01, 2, 0, 0, 0, 0x0
    cro_patch 0x00013781, 2, 0, 0, 0, 0x0
    cro_patch 0x000143c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00030c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000824 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch 0x0000ec81, 2, 0, 0, 0, 0x0
    cro_patch 0x00011c41, 2, 0, 0, 0, 0x0
    cro_patch 0x000139c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00014601, 2, 1, 0, 0, 0x0
    cro_patch 0x0000ec41, 2, 0, 0, 0, 0x0
    cro_patch 0x00010d41, 2, 0, 0, 0, 0x0
    cro_patch 0x00011c01, 2, 0, 0, 0, 0x0
    cro_patch 0x00013981, 2, 0, 0, 0, 0x0
    cro_patch 0x000145c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000314 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000384 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000254 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00023c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00082c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000834 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00083c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000844 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00050c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000654 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00051c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00021c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00026c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000eec1, 2, 1, 0, 0, 0x0
    cro_patch 0x0000f001, 2, 1, 0, 0, 0x0
    cro_patch 0x00005441, 2, 1, 0, 0, 0x0
    cro_patch 0x00004f41, 2, 1, 0, 0, 0x0
    cro_patch 0x00005141, 2, 0, 0, 0, 0x0
    cro_patch 0x00005701, 2, 0, 0, 0, 0x0
    cro_patch 0x00006041, 2, 0, 0, 0, 0x0
    cro_patch 0x00006681, 2, 0, 0, 0, 0x0
    cro_patch 0x00006c01, 2, 1, 0, 0, 0x0
    cro_patch 0x00005501, 2, 1, 0, 0, 0x0
    cro_patch 0x00006401, 2, 1, 0, 0, 0x0
    cro_patch 0x00007281, 2, 1, 0, 0, 0x0
    cro_patch 0x00004b81, 2, 0, 0, 0, 0x8
    cro_patch 0x00004c01, 2, 0, 0, 0, 0x8
    cro_patch 0x00004c81, 2, 0, 0, 0, 0x8
    cro_patch 0x00004dc1, 2, 0, 0, 0, 0x8
    cro_patch 0x00004e41, 2, 0, 0, 0, 0x8
    cro_patch 0x00005801, 2, 0, 0, 0, 0x8
    cro_patch 0x00005881, 2, 0, 0, 0, 0x8
    cro_patch 0x00005901, 2, 0, 0, 0, 0x8
    cro_patch 0x00005d01, 2, 0, 0, 0, 0x8
    cro_patch 0x00005d81, 2, 0, 0, 0, 0x8
    cro_patch 0x00005e01, 2, 0, 0, 0, 0x8
    cro_patch 0x00006441, 2, 0, 0, 0, 0x8
    cro_patch 0x00006781, 2, 0, 0, 0, 0x8
    cro_patch 0x00006801, 2, 0, 0, 0, 0x8
    cro_patch 0x00006a81, 2, 0, 0, 0, 0x8
    cro_patch 0x00006f41, 2, 0, 0, 0, 0x8
    cro_patch 0x00006fc1, 2, 0, 0, 0, 0x8
    cro_patch 0x00007041, 2, 0, 0, 0, 0x8
    cro_patch 0x00007181, 2, 0, 0, 0, 0x8
    cro_patch 0x000072c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00007341, 2, 0, 0, 0, 0x8
    cro_patch 0x000073c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00007441, 2, 1, 0, 0, 0x8
    cro_patch 0x00004d01, 2, 0, 0, 0, 0x8
    cro_patch 0x00004ec1, 2, 0, 0, 0, 0x8
    cro_patch 0x00004f81, 2, 0, 0, 0, 0x8
    cro_patch 0x000053c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00005481, 2, 0, 0, 0, 0x8
    cro_patch 0x00005541, 2, 0, 0, 0, 0x8
    cro_patch 0x00005e81, 2, 0, 0, 0, 0x8
    cro_patch 0x000062c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00006381, 2, 0, 0, 0, 0x8
    cro_patch 0x000064c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00006e81, 2, 0, 0, 0, 0x8
    cro_patch 0x000070c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00007201, 2, 1, 0, 0, 0x8
    cro_patch 0x00005041, 2, 0, 0, 0, 0x8
    cro_patch 0x00005601, 2, 0, 0, 0, 0x8
    cro_patch 0x00005981, 2, 0, 0, 0, 0x8
    cro_patch 0x00005f41, 2, 0, 0, 0, 0x8
    cro_patch 0x00006581, 2, 0, 0, 0, 0x8
    cro_patch 0x00006881, 2, 0, 0, 0, 0x8
    cro_patch 0x00006b01, 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_009bc8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009e88 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a148 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a408 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a6e0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a9a0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ac60 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00af20 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b1e0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b4a0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b77c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ba3c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bcfc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bfbc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c27c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c53c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c7fc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cad8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cd98 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_009be8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009ea8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a168 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a428 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a700 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a9c0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ac80 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00af40 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b200 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b4c0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b79c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ba5c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bd1c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bfdc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c29c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c55c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c81c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00caf8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cdb8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_009c14 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009ed4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a194 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a454 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a72c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a9ec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00acac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00af6c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b22c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b4ec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b7c8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ba88 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bd48 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c008 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c2c8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c588 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c848 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cb24 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cde4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007f4 - text_start) << 4), 2, 1, 0, 0, 0x0

@ File offset 0x10cc4.
import_patches_end:
named_imports:
    .word 0x01154c, 0x00f074  @ __aeabi_memclr4 (VA 0x002fe954 ARM)
    .word 0x01155c, 0x00f080  @ __aeabi_memcpy (VA 0x002fec20 ARM)
    .word 0x01156b, 0x00f08c  @ __aeabi_memcpy4 (VA 0x00108b84 ARM)
    .word 0x01157b, 0x00f098  @ __aeabi_memset (VA 0x00117624 ARM)
    .word 0x01158a, 0x00f0a4  @ __aeabi_uidivmod (VA 0x001176b0 ARM)
    .word 0x01159b, 0x00f0b0  @ __aeabi_uldivmod (VA 0x0011704c ARM)
    .word 0x0115ac, 0x00f0bc  @ __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
    .word 0x0115cd, 0x00f0c8  @ __aeabi_vec_delete (VA 0x00301a78 Thumb)
    .word 0x0115e0, 0x00f0d4  @ __cxa_guard_acquire (VA 0x00302988 Thumb)
    .word 0x0115f4, 0x00f0e0  @ __cxa_guard_release (VA 0x00103e60 Thumb)
    .word 0x011608, 0x00f0ec  @ __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .word 0x01161b, 0x00f110  @ _ZdaPv (VA 0x00357cd8 ARM)
    .word 0x011622, 0x00f11c  @ _ZdlPv (VA 0x0030181c ARM)
    .word 0x011629, 0x00f128  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
    .word 0x01168b, 0x00f20c  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
    .word 0x0116ff, 0x00f2f0  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
    .word 0x011782, 0x00f3d4  @ _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
    .word 0x0117c8, 0x00f4b8  @ _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
    .word 0x01181d, 0x00f59c  @ _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
    .word 0x01187b, 0x00f680  @ _ZN2mw3qrd9QRDecoder10InitializeEPvj (VA 0x00163374 ARM)
    .word 0x0118a0, 0x00f68c  @ _ZN2mw3qrd9QRDecoder13ExecuteDecodeEPNS0_10DecodeDataEPKNS0_9ImageInfoE (VA 0x001633d0 ARM)
    .word 0x0118e8, 0x00f698  @ _ZN2mw3qrd9QRDecoder19GetDecodeBufferSizeEtt (VA 0x001639f0 ARM)
    .word 0x011915, 0x00f6a4  @ _ZN2mw3qrd9QRDecoder8FinalizeEv (VA 0x00163a24 ARM)
    .word 0x011935, 0x00f6b0  @ _ZN2mw3qrd9QRDecoderC1Ev (VA 0x00163a50 ARM)
    .word 0x01194e, 0x00f6bc  @ _ZN2mw3qrd9QRDecoderD1Ev (VA 0x00163a64 ARM)
    .word 0x011967, 0x00f6c8  @ _ZN2mw3qre9QREncoder10InitMemoryEPvj (VA 0x00163a68 ARM)
    .word 0x01198c, 0x00f6d4  @ _ZN2mw3qre9QREncoder11GetDivCountEv (VA 0x00163aa8 ARM)
    .word 0x0119b0, 0x00f6e0  @ _ZN2mw3qre9QREncoder19GetEncodeBufferSizeEjjj (VA 0x00163adc ARM)
    .word 0x0119de, 0x00f6ec  @ _ZN2mw3qre9QREncoder6EncodeEPNS0_10EncodeDataE (VA 0x00163b24 ARM)
    .word 0x011a0d, 0x00f6f8  @ _ZN2mw3qre9QREncoder9GetQRDataEPNS0_9ImageInfoEj (VA 0x00163b30 ARM)
    .word 0x011a3e, 0x00f704  @ _ZN2mw3qre9QREncoder9GetQRSizeEjb (VA 0x00163b3c ARM)
    .word 0x011a60, 0x00f710  @ _ZN2mw3qre9QREncoderC1Ev (VA 0x00163b48 ARM)
    .word 0x011a79, 0x00f71c  @ _ZN2mw3qre9QREncoderD1Ev (VA 0x00163ba0 ARM)
    .word 0x011a92, 0x00f728  @ _ZN2nw3lyt6TexMap3SetEPKNS0_11TextureInfoE (VA 0x002a7120 ARM)
    .word 0x011abd, 0x00f734  @ _ZN3app2ui11UIResponder15SetButtonEnableEjbb (VA 0x002e6a70 ARM)
    .word 0x011aea, 0x00f740  @ _ZN3app2ui11UIResponder15SetInputEnabledEb (VA 0x002e6b00 ARM)
    .word 0x011b15, 0x00f74c  @ _ZN3app2ui11UIResponder16GetButtonManagerEv (VA 0x002e6b20 ARM)
    .word 0x011b41, 0x00f758  @ _ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE (VA 0x002e6b98 ARM)
    .word 0x011b83, 0x00f764  @ _ZN3app2ui11UIResponder17OnSetInputEnabledEb (VA 0x002e6ba0 ARM)
    .word 0x011bb0, 0x00f794  @ _ZN3app2ui11UIResponder19CreateButtonManagerEPNS_4util4HeapEPN4gfl23lyt5LytWkEPKNS0_12ButtonInfoExEj (VA 0x002e6c68 ARM)
    .word 0x011c15, 0x00f7a0  @ _ZN3app2ui11UIResponder28CallbackFuncOnButtonSelectedEj (VA 0x002e6f24 ARM)
    .word 0x011c4d, 0x00f7dc  @ _ZN3app2ui11UIResponder31CallbackFuncOnButtonLongPressedEj (VA 0x002e6f5c ARM)
    .word 0x011c88, 0x00f818  @ _ZN3app2ui11UIResponder32CallBackFuncOnButtonTouchTriggerEj (VA 0x002e6f94 ARM)
    .word 0x011cc4, 0x00f854  @ _ZN3app2ui11UIResponder39CallbackFuncOnButtonSelectedBeforeAnimeEj (VA 0x002e6fc0 ARM)
    .word 0x011d07, 0x00f890  @ _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
    .word 0x011d2a, 0x00f89c  @ _ZN3app2ui6UIView10SetVisibleEb (VA 0x002e738c ARM)
    .word 0x011d4a, 0x00f8d8  @ _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
    .word 0x011d6a, 0x00f8e4  @ _ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii (VA 0x002e73a8 ARM)
    .word 0x011ddd, 0x00f920  @ _ZN3app2ui6UIView13DoInputActionEv (VA 0x002e74cc ARM)
    .word 0x011e00, 0x00f95c  @ _ZN3app2ui6UIView19RemoveFromSuperViewEv (VA 0x002e76c0 ARM)
    .word 0x011e29, 0x00f968  @ _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
    .word 0x011e44, 0x00f98c  @ _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
    .word 0x011e79, 0x00f998  @ _ZN3app2ui6UIView8SetModalEb (VA 0x002e7fb0 ARM)
    .word 0x011e96, 0x00f9a4  @ _ZN3app4tool13ButtonManager14BUTTON_ID_NULLE (VA 0x005982bc)
    .word 0x011ec3, 0x00f9b0  @ _ZN3app4tool13ButtonManager16StartSelectedActEj (VA 0x002ec3ac ARM)
    .word 0x011ef3, 0x00f9bc  @ _ZN3app4tool13ButtonManager17SetButtonSelectSEEjj (VA 0x002ec3c8 ARM)
    .word 0x011f25, 0x00f9c8  @ _ZN3App4Tool15MessageMenuView10SelectMenuEj (VA 0x002cdfd4 ARM)
    .word 0x011f51, 0x00f9d4  @ _ZN3App4Tool15MessageMenuView11HideMessageEv (VA 0x002e6a98 ARM)
    .word 0x011f7e, 0x00f9e0  @ _ZN3App4Tool15MessageMenuView11ShowMessageEPKN4gfl23str6StrBufEbbb (VA 0x002e7f38 ARM)
    .word 0x011fc1, 0x00f9ec  @ _ZN3App4Tool15MessageMenuView13SetYNListModeEbj (VA 0x002ce0f8 ARM)
    .word 0x011ff1, 0x00f9f8  @ _ZN3App4Tool15MessageMenuView29CreateCommonMessageWindowViewERKNS0_23CommonMessageWindowView5PARAMEPNS2_13IEventHandlerE (VA 0x002ce994 ARM)
    .word 0x01206a, 0x00fa04  @ _ZN3App4Tool15MessageMenuView31CommonMessageWindowView_OnEventENS0_23CommonMessageWindowView13IEventHandler9EventCodeE (VA 0x002ce9d4 ARM)
    .word 0x0120e1, 0x00fa10  @ _ZN3app4tool18AppToolBaseGrpFont7IsReadyEv (VA 0x002f6744 ARM)
    .word 0x01210c, 0x00fa1c  @ _ZN3app4tool18AppToolBaseGrpFont9TerminateEv (VA 0x002f67d8 ARM)
    .word 0x012139, 0x00fa28  @ _ZN3app4tool18InfoWindowBookType10SyncCreateEPNS_4util4HeapEPNS2_19AppRenderingManagerEjPNS0_21InfoWindowDataManagerE (VA 0x002ee994 ARM)
    .word 0x0121af, 0x00fa34  @ _ZN3app4tool18InfoWindowBookType13ResetContentsEjb (VA 0x002f765c ARM)
    .word 0x0121e2, 0x00fa40  @ _ZN3app4tool18InfoWindowBookType14SetTextContentEjPKN4gfl23str6StrBufES6_ (VA 0x002f7858 ARM)
    .word 0x01222c, 0x00fa4c  @ _ZN3app4tool18InfoWindowBookType9StartOpenEPNS0_26InfoWindowBookTypeListenerERKN4gfl24math7Vector3ENS1_8OpenTypeE (VA 0x002f8874 ARM)
    .word 0x01229e, 0x00fa58  @ _ZN3app4tool18InfoWindowBookTypeC1EPNS_4util4HeapE (VA 0x002f8990 ARM)
    .word 0x0122d1, 0x00fa64  @ _ZN3app4tool20AppCommonGrpIconData10InitializeEPNS_4util4HeapEN4gfl22fs10ToolDefine11ArcLangType3TagE (VA 0x002f6418 ARM)
    .word 0x012337, 0x00fa70  @ _ZN3app4tool20AppCommonGrpIconData32ReplacePaneTextureByWazaTypeIconE12PokeType_tagPN2nw3lyt7PictureE (VA 0x002faa9c ARM)
    .word 0x01239d, 0x00fa7c  @ _ZN3app4tool20AppCommonGrpIconDataC1Ev (VA 0x002fab8c ARM)
    .word 0x0123c4, 0x00fa88  @ _ZN3app4tool20AppCommonGrpIconDataD1Ev (VA 0x002f6860 ARM)
    .word 0x0123eb, 0x00fa94  @ _ZN3App4Tool30CommonMessageWindowManipulator18SetFinishMode_NoneEv (VA 0x00354eb4 ARM)
    .word 0x01242e, 0x00faa0  @ _ZN3App4Tool30CommonMessageWindowManipulator19SetFinishMode_TimerEh (VA 0x002d2384 ARM)
    .word 0x012472, 0x00faac  @ _ZN3App4Tool30CommonMessageWindowManipulator23SetFinishMode_UserInputEv (VA 0x002d23a8 ARM)
    .word 0x0124ba, 0x00fab8  @ _ZN3App4Tool30CommonMessageWindowManipulator30SetFinishMode_UserInputOrTimerEh (VA 0x002d23c8 ARM)
    .word 0x012509, 0x00fac4  @ _ZN3app4util13GetPaneHelper14GetPicturePaneEj (VA 0x00306eec ARM)
    .word 0x012537, 0x00fad0  @ _ZN3app4util13GetPaneHelper14GetTextBoxPaneEj (VA 0x00306f20 ARM)
    .word 0x012565, 0x00fadc  @ _ZN3app4util13GetPaneHelper15GetBoundingPaneEj (VA 0x0049967c ARM)
    .word 0x012594, 0x00fae8  @ _ZN3app4util13GetPaneHelper4PeekEv (VA 0x00306fac ARM)
    .word 0x0125b7, 0x00faf4  @ _ZN3app4util13GetPaneHelper4PushEj (VA 0x00306fc4 ARM)
    .word 0x0125da, 0x00fb00  @ _ZN3app4util13GetPaneHelper5ClearEv (VA 0x00307088 ARM)
    .word 0x0125fe, 0x00fb0c  @ _ZN3app4util13GetPaneHelper7GetPaneEj (VA 0x003070b4 ARM)
    .word 0x012624, 0x00fb18  @ _ZN3app4util13GetPaneHelperC1EPN4gfl23lyt5LytWkEPNS3_13LytMultiResIDE (VA 0x003070e8 ARM)
    .word 0x01266a, 0x00fb24  @ _ZN3app4util13GetPaneHelperD1Ev (VA 0x0030712c ARM)
    .word 0x01268a, 0x00fb30  @ _ZN3app4util7G2DUtil10IsAnimeEndEjj (VA 0x0030f4fc ARM)
    .word 0x0126ae, 0x00fb3c  @ _ZN3app4util7G2DUtil10PauseAnimeEjjb (VA 0x0030f55c ARM)
    .word 0x0126d3, 0x00fb48  @ _ZN3app4util7G2DUtil10StartAnimeEjjbb (VA 0x0030f62c ARM)
    .word 0x0126f9, 0x00fb54  @ _ZN3app4util7G2DUtil12IsAnimePauseEjj (VA 0x0030f7b4 ARM)
    .word 0x01271f, 0x00fb60  @ _ZN3app4util7G2DUtil13GetAnimeFrameEjj (VA 0x0030f8b4 ARM)
    .word 0x012746, 0x00fb6c  @ _ZN3app4util7G2DUtil13SetAnimeFrameEjjf (VA 0x0030f9a4 ARM)
    .word 0x01276e, 0x00fb78  @ _ZN3app4util7G2DUtil15StartAnimeFrameEjjfbb (VA 0x00350c08 ARM)
    .word 0x01279a, 0x00fb84  @ _ZN3app4util7G2DUtil17SetRegisterNumberEjjjN5print14NumberDispTypeENS2_14NumberCodeTypeE (VA 0x00310988 ARM)
    .word 0x0127f3, 0x00fb90  @ _ZN3app4util7G2DUtil19GetLayoutResourceIDEj (VA 0x00310cec ARM)
    .word 0x01281f, 0x00fb9c  @ _ZN3app4util7G2DUtil19GetLayoutResourceIDEv (VA 0x00310d2c ARM)
    .word 0x01284b, 0x00fba8  @ _ZN3app4util7G2DUtil19SetRegisterMonsNameEjPKN3pml8pokepara9CoreParamE (VA 0x003c1a6c ARM)
    .word 0x012892, 0x00fbb4  @ _ZN3app4util7G2DUtil20SetTextBoxPaneNumberEPN2nw3lyt7TextBoxEjjjjN5print14NumberDispTypeENS6_14NumberCodeTypeE (VA 0x00310ee8 ARM)
    .word 0x012901, 0x00fbc0  @ _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEj (VA 0x00311080 ARM)
    .word 0x012940, 0x00fbcc  @ _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEPN4gfl23str6StrBufE (VA 0x00311070 ARM)
    .word 0x012991, 0x00fbd8  @ _ZN3app4util7G2DUtil26SetTextBoxPaneStringExpandEPN2nw3lyt7TextBoxEj (VA 0x00311340 ARM)
    .word 0x0129d6, 0x00fbe4  @ _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
    .word 0x012a40, 0x00fbf0  @ _ZN3app4util7G2DUtil8Update2DEv (VA 0x0031179c ARM)
    .word 0x012a60, 0x00fbfc  @ _ZN3app4util7G2DUtil9StopAnimeEjjb (VA 0x003118e0 ARM)
    .word 0x012a83, 0x00fc08  @ _ZN3pml8personal16GetPersonalParamENS0_7ParamIDE (VA 0x0031587c ARM)
    .word 0x012ab4, 0x00fc14  @ _ZN3pml8personal16LoadPersonalDataE6MonsNoh (VA 0x003158a4 ARM)
    .word 0x012ae0, 0x00fc20  @ _ZN3pml8pokepara9CoreParamC1EPN4gfl24heap11CtrHeapBaseE (VA 0x0031de10 ARM)
    .word 0x012b18, 0x00fc2c  @ _ZN4gfl212devicecamera12DeviceCamera11GetYUVImageENS0_10CameraTypeEPj (VA 0x003200e8 ARM)
    .word 0x012b5e, 0x00fc38  @ _ZN4gfl212devicecamera12DeviceCamera21SetPicturePaneTextureEPN2nw3lyt7PictureENS0_9Y2RThread2ChEtt (VA 0x003202bc ARM)
    .word 0x012bc1, 0x00fc44  @ _ZN4gfl212devicecamera12DeviceCamera5SetupERKNS1_6ConfigE (VA 0x003203d0 ARM)
    .word 0x012bfb, 0x00fc50  @ _ZN4gfl212devicecamera12DeviceCamera5StartEv (VA 0x00320830 ARM)
    .word 0x012c28, 0x00fc5c  @ _ZN4gfl212devicecamera12DeviceCamera6UpdateEv (VA 0x0032083c ARM)
    .word 0x012c56, 0x00fc68  @ _ZN4gfl212devicecamera12DeviceCamera7CleanupEv (VA 0x003208c4 ARM)
    .word 0x012c85, 0x00fc74  @ _ZN4gfl212devicecamera12DeviceCameraC1Ev (VA 0x00320958 ARM)
    .word 0x012cae, 0x00fc80  @ _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
    .word 0x012d01, 0x00fc8c  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
    .word 0x012d61, 0x00fd70  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
    .word 0x012dd3, 0x00fe54  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
    .word 0x012e54, 0x00ff38  @ _ZN4gfl22fs17BinLinkerAccessor10InitializeEPv (VA 0x00340f08 ARM)
    .word 0x012e82, 0x00ff44  @ _ZN4gfl22fs17BinLinkerAccessorC1Ev (VA 0x00340f18 ARM)
    .word 0x012ea5, 0x00ff50  @ _ZN4gfl22fs17BinLinkerAccessorD1Ev (VA 0x00340f24 ARM)
    .word 0x012ec8, 0x00ff5c  @ _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
    .word 0x012f11, 0x00ff68  @ _ZN4gfl24base17SingletonAccessorINS_12devicecamera12DeviceCameraEE11GetInstanceEv (VA 0x00357798 ARM)
    .word 0x012f63, 0x00ff74  @ _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
    .word 0x012f8c, 0x00ff80  @ _ZN4gfl24heap28GflHeapAllocMemoryBlockAlignEPNS0_11CtrHeapBaseEii (VA 0x00358160 ARM)
    .word 0x012fce, 0x00ff8c  @ _ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiNS0_8HeapTypeEbPKc (VA 0x00358174 ARM)
    .word 0x013018, 0x00ff98  @ _ZN4gfl24heap7Manager10DeleteHeapEPNS0_11CtrHeapBaseE (VA 0x00358200 ARM)
    .word 0x01304e, 0x00ffa4  @ _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
    .word 0x013077, 0x00ffb0  @ _ZN4gfl25debug13GFLassertStopEPKcjS2_ (VA 0x001074bc ARM)
    .word 0x01309d, 0x00ffbc  @ _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
    .word 0x0130bf, 0x00ffc8  @ _ZN4gfl26system4Date6GetNowEPS1_ (VA 0x0035e910 ARM)
    .word 0x0130e0, 0x00ffd4  @ _ZN4gfl26system4DateC1Ev (VA 0x0035eb28 ARM)
    .word 0x0130f9, 0x00ffe0  @ _ZN4gfl26system4DateD1Ev (VA 0x0035eb38 ARM)
    .word 0x013112, 0x00ffec  @ _ZN4gfl26thread5Event10InitializeEv (VA 0x0035f0ec ARM)
    .word 0x013136, 0x00fff8  @ _ZN4gfl26thread5Event4WaitEv (VA 0x0035f110 ARM)
    .word 0x013153, 0x010004  @ _ZN4gfl26thread5Event5ClearEv (VA 0x0035f120 ARM)
    .word 0x013171, 0x010010  @ _ZN4gfl26thread5Event6SignalEv (VA 0x0035f15c ARM)
    .word 0x013190, 0x01001c  @ _ZN4gfl26thread5Event7TryWaitEv (VA 0x0035f16c ARM)
    .word 0x0131b0, 0x010028  @ _ZN4gfl26thread5Event8FinalizeEv (VA 0x0035f17c ARM)
    .word 0x0131d1, 0x010034  @ _ZN4gfl26thread5EventC1EPNS_4heap11CtrHeapBaseE (VA 0x0035f1a8 ARM)
    .word 0x013201, 0x010040  @ _ZN4gfl26thread6Thread4KillEv (VA 0x0035f20c ARM)
    .word 0x01321f, 0x01004c  @ _ZN4gfl26thread6Thread4WaitEv (VA 0x0035f21c ARM)
    .word 0x01323d, 0x010058  @ _ZN4gfl26thread6Thread5StartEi (VA 0x0035f234 ARM)
    .word 0x01325c, 0x010064  @ _ZN4gfl26thread6ThreadC1EPNS0_15ThreadInterfaceEPNS_4heap11CtrHeapBaseEbj (VA 0x0035f274 ARM)
    .word 0x0132a6, 0x010070  @ _ZN5Field13PokemonSearch12DataAccessorC1EPv (VA 0x003861cc ARM)
    .word 0x0132d2, 0x01007c  @ _ZN5Field13PokemonSearch12DataAccessorD1Ev (VA 0x0038625c ARM)
    .word 0x0132fd, 0x010088  @ _ZN5Field16ZoneDataAccessorC1EPv (VA 0x0038d544 ARM)
    .word 0x01331e, 0x010094  @ _ZN5Field16ZoneDataAccessorD1Ev (VA 0x0038d55c ARM)
    .word 0x01333e, 0x0100a0  @ _ZN5Field7Encount11EncountUtil26SyncLoadSymbolEncountParamEPN4gfl24heap11CtrHeapBaseEPNS2_2fs16AsyncFileManagerEjPNS0_18SymbolEncountParamE (VA 0x00396b60 ARM)
    .word 0x0133ca, 0x0100ac  @ _ZN5Field9EventWork12SetEventFlagEt (VA 0x00399fd8 ARM)
    .word 0x0133ee, 0x0100b8  @ _ZN5Field9EventWork14ResetEventFlagEt (VA 0x0039a0bc ARM)
    .word 0x013414, 0x0100c4  @ _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
    .word 0x013443, 0x0100d0  @ _ZN5print7WordSet12RegisterWordEjPN4gfl23str7MsgDataEjNS0_4FormE (VA 0x003c0fb8 ARM)
    .word 0x013484, 0x0100dc  @ _ZN5print7WordSet14RegisterNumberEjijNS_14NumberDispTypeENS_14NumberCodeTypeE (VA 0x003c13f0 ARM)
    .word 0x0134d2, 0x0100e8  @ _ZN5Sound11IsSEPlayingEji (VA 0x003a985c ARM)
    .word 0x0134ec, 0x0100f4  @ _ZN5Sound6PlaySEEjjij (VA 0x003ae7a8 ARM)
    .word 0x013502, 0x010100  @ _ZN5Sound6StopSEEjji (VA 0x003ae88c ARM)
    .word 0x013517, 0x01010c  @ _ZN5Sound9PlayVoiceEh6MonsNohNS_9VoiceTypeEi (VA 0x003aeb28 ARM)
    .word 0x013544, 0x010118  @ _ZN6NetApp2QR11QRDiaryFuncENS0_11QR_TYPE_APPE (VA 0x003ccf7c ARM)
    .word 0x013572, 0x010124  @ _ZN6NetApp2QR11QRDiaryFuncENS0_16QR_TYPE_LIVE_CUPE (VA 0x003ccff4 ARM)
    .word 0x0135a5, 0x010130  @ _ZN6NetApp2QR11QRDiaryFuncENS0_18QR_TYPE_FRIEND_CUPE (VA 0x003cd018 ARM)
    .word 0x0135da, 0x01013c  @ _ZN6NetApp2QR11QRDiaryFuncENS0_19QR_TYPE_BATTLE_TEAME (VA 0x003cd038 ARM)
    .word 0x013610, 0x010148  @ _ZN6NetApp2QR12QRRecordFuncENS0_11QR_TYPE_APPE (VA 0x003cd068 ARM)
    .word 0x01363f, 0x010154  @ _ZN6NetApp2QR14GetQRScanCountEv (VA 0x003cd0d4 ARM)
    .word 0x01365f, 0x010160  @ _ZN6NetApp2QR19FieldScanRecordFuncEv (VA 0x003cd0e8 ARM)
    .word 0x013684, 0x01016c  @ _ZN6NetApp2QR9QRUtility21AnalyzeQRBinaryForAppEPN4gfl24heap11CtrHeapBaseEPKvjPN3pml8pokepara9CoreParamERb (VA 0x003cd8a4 ARM)
    .word 0x0136ee, 0x010178  @ _ZN6NetApp2QR9QRUtility25AnalyzeQRBinaryForLiveCupEPN4gfl24heap11CtrHeapBaseEPKvjP10Regulation (VA 0x003cdd58 ARM)
    .word 0x01374d, 0x010184  @ _ZN6NetApp2QR9QRUtility27AnalyzeQRBinaryForFriendCupEPN4gfl24heap11CtrHeapBaseEPKvjP10Regulation (VA 0x003cde90 ARM)
    .word 0x0137ae, 0x010190  @ _ZN6NetApp2QR9QRUtility28AnalyzeQRBinaryForBattleTeamEPN4gfl24heap11CtrHeapBaseEPKvjPN3pml9PokePartyE (VA 0x003ce008 ARM)
    .word 0x013814, 0x01019c  @ _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .word 0x01384c, 0x0101a8  @ _ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE (VA 0x003f3b3c ARM)
    .word 0x01388a, 0x0101b4  @ _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
    .word 0x0138a3, 0x0101c0  @ _ZN8PokeTool10GetDrawSexEPKN3pml8pokepara9CoreParamE (VA 0x0042a970 ARM)
    .word 0x0138d8, 0x0101cc  @ _ZN8PokeTool14GetSimpleParamEPNS_11SimpleParamEPKN3pml8pokepara9CoreParamE (VA 0x0042df28 ARM)
    .word 0x013923, 0x0101d8  @ _ZN8Savedata16QRReaderSaveData12BatteryQueryEv (VA 0x0043da80 ARM)
    .word 0x013952, 0x0101e4  @ _ZN8Savedata16QRReaderSaveData14FieldScanQueryEPNS0_22IFieldScanQueryHandlerEPNS0_18FieldScanQueryInfoE (VA 0x0043dbb0 ARM)
    .word 0x0139ba, 0x0101f0  @ _ZN8Savedata16QRReaderSaveData15ChargeScanPowerEjPj (VA 0x0043dc4c ARM)
    .word 0x0139ee, 0x0101fc  @ _ZN8Savedata16QRReaderSaveData17ActivateFieldScanEb (VA 0x0043dca8 ARM)
    .word 0x013a22, 0x010208  @ _ZN8Savedata16QRReaderSaveData18UseBatteryOnQRScanEv (VA 0x0043dd20 ARM)
    .word 0x013a57, 0x010214  @ _ZN8Savedata16QRReaderSaveData19InactivateFieldScanEv (VA 0x0043dd88 ARM)
    .word 0x013a8d, 0x010220  @ _ZN8Savedata16QRReaderSaveData22GetFieldScanTargetInfoEPtS1_P6MonsNoPhPN3pml3SexE (VA 0x0043de1c ARM)
    .word 0x013adf, 0x01022c  @ _ZN8Savedata16QRReaderSaveData22SetFieldScanTargetInfoEtt6MonsNohN3pml3SexE (VA 0x0043de70 ARM)
    .word 0x013b2b, 0x010238  @ _ZN8Savedata16QRReaderSaveData23ResetScannedDataHistoryEv (VA 0x0043de98 ARM)
    .word 0x013b65, 0x010244  @ _ZN8Savedata16QRReaderSaveData26RegisterScannedDataHistoryEPN4gfl24heap11CtrHeapBaseEPKvj (VA 0x0043dea4 ARM)
    .word 0x013bbf, 0x010250  @ _ZN9NetAppLib2UI17NetAppMessageMenu11ShowMessageEjjbbb (VA 0x00459acc ARM)
    .word 0x013bf6, 0x01025c  @ _ZN9NetAppLib2UI17NetAppMessageMenu23ShowMessageWithListMenuEjjbjjjjjjj (VA 0x00459b50 ARM)
    .word 0x013c3e, 0x010268  @ _ZN9NetAppLib2UI17NetAppMessageMenu5SetupEjjPNS_7Message14MessageUtilityE (VA 0x002cebfc ARM)
    .word 0x013c88, 0x010274  @ _ZN9NetAppLib2UI17NetAppMessageMenuC1EPNS_6System19ApplicationWorkBaseEPN3App4Tool15MessageMenuView13IEventHandlerE (VA 0x00459bcc ARM)
    .word 0x013cfc, 0x010280  @ _ZN9NetAppLib2UI17NetAppMessageMenuD1Ev (VA 0x002cedf8 ARM)
    .word 0x013d24, 0x01028c  @ _ZN9NetAppLib4Util22NetAppPokeModelUtility13ClearHandlersEv (VA 0x0045c318 ARM)
    .word 0x013d60, 0x010298  @ _ZN9NetAppLib4Util22NetAppPokeModelUtility14CleanupRequestEv (VA 0x0045c378 ARM)
    .word 0x013d9d, 0x0102a4  @ _ZN9NetAppLib4Util22NetAppPokeModelUtility14ReleaseRequestEj (VA 0x0045c384 ARM)
    .word 0x013dda, 0x0102b0  @ _ZN9NetAppLib4Util22NetAppPokeModelUtility14SetShaderColorEjRKN4gfl23gfx5ColorE (VA 0x0045c3ec ARM)
    .word 0x013e2a, 0x0102bc  @ _ZN9NetAppLib4Util22NetAppPokeModelUtility15SetEventHandlerEjPNS1_13IEventHandlerE (VA 0x0045c458 ARM)
    .word 0x013e7d, 0x0102c8  @ _ZN9NetAppLib4Util22NetAppPokeModelUtility16SetFramePositionEiiii (VA 0x0045c854 ARM)
    .word 0x013ebf, 0x0102d4  @ _ZN9NetAppLib4Util22NetAppPokeModelUtility16SetFramePositionEPKN2nw3lyt4PaneEb (VA 0x0045c7b8 ARM)
    .word 0x013f0e, 0x0102e0  @ _ZN9NetAppLib4Util22NetAppPokeModelUtility5SetupEjPKNS1_12InFrameParamEj (VA 0x0045c8d0 ARM)
    .word 0x013f57, 0x0102ec  @ _ZN9NetAppLib4Util22NetAppPokeModelUtility9RequestExEN3app4util19AppRenderingManager15RenderPlaceType3TagEjRKN8PokeTool11SimpleParamEj (VA 0x0045cdc4 ARM)
    .word 0x013fde, 0x0102f8  @ _ZN9NetAppLib4Util22NetAppPokeModelUtilityC1EPNS_6System19ApplicationWorkBaseE (VA 0x0045ce34 ARM)
    .word 0x01402d, 0x010304  @ _ZN9NetAppLib6System15NetAppFrameBase10UpdateFuncEv (VA 0x0045e7dc ARM)
    .word 0x014061, 0x010340  @ _ZN9NetAppLib6System15NetAppFrameBase7EndFuncEv (VA 0x0045e974 ARM)
    .word 0x014091, 0x01037c  @ _ZN9NetAppLib6System15NetAppFrameBase8DrawFuncEN4gfl23gfx12CtrDisplayNoE (VA 0x0045ebb0 ARM)
    .word 0x0140da, 0x0103b8  @ _ZN9NetAppLib6System15NetAppFrameBase8InitFuncEv (VA 0x0045ebb4 ARM)
    .word 0x01410b, 0x0103f4  @ _ZN9NetAppLib6System15NetAppFrameBase9exitFrameEi (VA 0x0045ecb8 ARM)
    .word 0x01413d, 0x010430  @ _ZN9NetAppLib6System15NetAppFrameBaseC1EPNS0_19ApplicationWorkBaseE (VA 0x0045ece0 ARM)
    .word 0x014181, 0x01043c  @ _ZN9NetAppLib6System15NetAppFrameBaseD1Ev (VA 0x0045ed4c ARM)
    .word 0x0141ab, 0x010448  @ _ZN9NetAppLib6System15ResourceManager14AddLoadRequestEijjbbN4gfl22fs10ToolDefine11ArcLangType3TagE (VA 0x0045ed6c ARM)
    .word 0x01420e, 0x010454  @ _ZN9NetAppLib6System15ResourceManager17GetResourceBufferEi (VA 0x0045ef60 ARM)
    .word 0x014249, 0x010460  @ _ZN9NetAppLib6System19ApplicationWorkBaseC1Ejj (VA 0x0045f5c4 ARM)
    .word 0x014278, 0x01046c  @ _ZN9NetAppLib6System19ApplicationWorkBaseD1Ev (VA 0x0045f6d4 ARM)
    .word 0x0142a6, 0x010478  @ _ZN9NetAppLib6System21ApplicationSystemBase3EndEv (VA 0x0045fff4 ARM)
    .word 0x0142d8, 0x010484  @ _ZN9NetAppLib6System21ApplicationSystemBase4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x00460200 ARM)
    .word 0x014323, 0x010490  @ _ZN9NetAppLib6System21ApplicationSystemBase5BuildEPNS0_25IApplicationSystemBuilderE (VA 0x00460278 ARM)
    .word 0x014377, 0x01049c  @ _ZN9NetAppLib6System21ApplicationSystemBase6ResumeEv (VA 0x0046077c ARM)
    .word 0x0143ac, 0x0104a8  @ _ZN9NetAppLib6System21ApplicationSystemBase6UpdateEv (VA 0x004607b0 ARM)
    .word 0x0143e1, 0x0104b4  @ _ZN9NetAppLib6System21ApplicationSystemBase7DestroyEv (VA 0x00460950 ARM)
    .word 0x014417, 0x0104c0  @ _ZN9NetAppLib6System21ApplicationSystemBase7LoadingEv (VA 0x00460abc ARM)
    .word 0x01444d, 0x0104cc  @ _ZN9NetAppLib6System21ApplicationSystemBase7PreDrawEv (VA 0x00460d84 ARM)
    .word 0x014483, 0x0104d8  @ _ZN9NetAppLib6System21ApplicationSystemBase7SuspendEv (VA 0x00460dc4 ARM)
    .word 0x0144b9, 0x0104e4  @ _ZN9NetAppLib6System21ApplicationSystemBaseC1Ev (VA 0x00460e08 ARM)
    .word 0x0144e9, 0x0104f0  @ _ZN9NetAppLib6System21ApplicationSystemBaseD1Ev (VA 0x00460eb8 ARM)
    .word 0x014519, 0x0104fc  @ _ZN9NetAppLib6System22NetApplicationViewBase17Create2DOneLayoutEPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj (VA 0x00460f50 ARM)
    .word 0x0145bd, 0x010538  @ _ZN9NetAppLib6System22NetApplicationViewBaseC2EPN3app4util4HeapE (VA 0x00461030 ARM)
    .word 0x0145fe, 0x010544  @ _ZN9NetAppLib6System22NetApplicationViewBaseD2Ev (VA 0x004611d8 ARM)
    .word 0x01462f, 0x010550  @ _ZN9NetAppLib7Message14MessageUtility14LoadFromMemoryEjPKv (VA 0x00461208 ARM)
    .word 0x01466a, 0x01055c  @ _ZN9NetAppLib7Message14MessageUtility17GetExpandedStringEjj (VA 0x00461258 ARM)
    .word 0x0146a6, 0x010568  @ _ZN9NetAppLib7Message14MessageUtility7GetDataEj (VA 0x00461300 ARM)
    .word 0x0146d6, 0x010574  @ _ZN9NetAppLib7Message14MessageUtility9GetStringEjj (VA 0x00461340 ARM)
    .word 0x014709, 0x010580  @ _ZnajPN4gfl24heap11CtrHeapBaseE (VA 0x004b4968 ARM)
    .word 0x014729, 0x01058c  @ _ZNK2nw3lyt6TexMap14GetTextureInfoEPNS0_11TextureInfoE (VA 0x00485d48 ARM)
    .word 0x014760, 0x010598  @ _ZNK3app2ui11UIResponder17IsButtonAnimationEv (VA 0x0048d354 ARM)
    .word 0x01478e, 0x0105d4  @ _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
    .word 0x0147af, 0x0105e0  @ _ZNK3app2ui6UIView9IsDrawingEv (VA 0x0048d444 ARM)
    .word 0x0147ce, 0x01061c  @ _ZNK3app2ui6UIView9IsVisibleEv (VA 0x0048d460 ARM)
    .word 0x0147ed, 0x010658  @ _ZNK3app4tool13ButtonManager14IsButtonActiveEj (VA 0x0048d964 ARM)
    .word 0x01481c, 0x010664  @ _ZNK3app4tool13ButtonManager18GetHoldingButtonIdEv (VA 0x0048d9e8 ARM)
    .word 0x01484f, 0x010670  @ _ZNK3app4util7G2DUtil13GetLayoutWorkEj (VA 0x0048ee3c ARM)
    .word 0x014876, 0x01067c  @ _ZNK3pml8pokepara9CoreParam6IsRareEv (VA 0x0031b0f4 ARM)
    .word 0x01489b, 0x010688  @ _ZNK3pml8pokepara9CoreParam9GetFormNoEv (VA 0x00491ef0 ARM)
    .word 0x0148c3, 0x010694  @ _ZNK3pml8pokepara9CoreParam9GetMonsNoEv (VA 0x004935ac ARM)
    .word 0x0148eb, 0x0106a0  @ _ZNK4gfl22fs17BinLinkerAccessor7GetDataEj (VA 0x0049780c ARM)
    .word 0x014915, 0x0106ac  @ _ZNK4gfl22ui6Button6IsHoldEjNS1_12InputStateIDE (VA 0x001049f8 ARM)
    .word 0x014945, 0x0106b8  @ _ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE (VA 0x00498fd8 ARM)
    .word 0x014978, 0x0106c4  @ _ZNK4gfl23str7MsgData11GetStrCountEv (VA 0x0049a978 ARM)
    .word 0x01499d, 0x0106d0  @ _ZNK4gfl26system4Date14GetMilliSecondEv (VA 0x00478974 ARM)
    .word 0x0149c5, 0x0106dc  @ _ZNK4gfl26system4Date7GetHourEv (VA 0x00478ad4 ARM)
    .word 0x0149e5, 0x0106e8  @ _ZNK4gfl26system4Date7GetWeekEv (VA 0x00478b40 ARM)
    .word 0x014a05, 0x0106f4  @ _ZNK4gfl26system4Date9GetMinuteEv (VA 0x00478c8c ARM)
    .word 0x014a27, 0x010700  @ _ZNK4gfl26system4Date9GetSecondEv (VA 0x00478cfc ARM)
    .word 0x014a49, 0x01070c  @ _ZNK5Field13PokemonSearch12DataAccessor22GetSymbolEncountDataIDEj (VA 0x0049d22c ARM)
    .word 0x014a8b, 0x010718  @ _ZNK5Field14ZoneDataLoader11GetZoneDataEt (VA 0x0049d34c ARM)
    .word 0x014ab5, 0x010724  @ _ZNK5Field16ZoneDataAccessor14GetIslandIndexEv (VA 0x0049d660 ARM)
    .word 0x014ae4, 0x010730  @ _ZNK5Field16ZoneDataAccessor15GetPlaceLabelIDEv (VA 0x0049d77c ARM)
    .word 0x014b14, 0x01073c  @ _ZNK7GameSys11GameManager19GetAsyncFileManagerEv (VA 0x004a3220 ARM)
    .word 0x014b45, 0x010748  @ _ZNK7GameSys8GameData12GetNowZoneIDEv (VA 0x004a32d0 ARM)
    .word 0x014b6b, 0x010754  @ _ZNK8Savedata16QRReaderSaveData16IsRegisteredDataEPN4gfl24heap11CtrHeapBaseEPKvj (VA 0x004a7008 ARM)
    .word 0x014bbc, 0x010760  @ _ZNK8Savedata16QRReaderSaveData18GetFieldScanStatusEPNS0_22IFieldScanQueryHandlerEPNS0_18FieldScanQueryInfoE (VA 0x004a7168 ARM)
    .word 0x014c29, 0x01076c  @ _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
    .word 0x014c49, 0x010778  @ _ZThn128_N3App4Tool15MessageMenuView10SelectMenuEj (VA 0x004ac3e4 ARM)
    .word 0x014c7c, 0x010784  @ _ZThn132_N3App4Tool15MessageMenuView31CommonMessageWindowView_OnEventENS0_23CommonMessageWindowView13IEventHandler9EventCodeE (VA 0x002ce9cc ARM)
    .word 0x014cfa, 0x010790  @ _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .word 0x014d12, 0x01079c  @ _ZTIN9NetAppLib2UI17NetAppMessageMenuE (VA 0x005f9970)
    .word 0x014d39, 0x0107a8  @ _ZTIN9NetAppLib6System15NetAppFrameBaseE (VA 0x005f9a30)
    .word 0x014d62, 0x0107e4  @ _ZTIN9NetAppLib6System19ApplicationWorkBaseE (VA 0x005f9a44)
    .word 0x014d8f, 0x0107f0  @ _ZTIN9NetAppLib6System21ApplicationSystemBaseE (VA 0x005f9a54)
    .word 0x014dbe, 0x0107fc  @ _ZTIN9NetAppLib6System22NetApplicationViewBaseE (VA 0x005f9a5c)
    .word 0x014dee, 0x010808  @ _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .word 0x014e14, 0x01091c  @ _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .word 0x014e3d, 0x0109b8  @ _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .word 0x014e67, 0x010a0c  @ _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
    .word 0x014eab, 0x010af0  @ _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
    .word 0x014efe, 0x010bd4  @ _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
    .word 0x014f5a, 0x010cb8  @ nngxGetPhysicalAddr (VA 0x0027882c ARM)

@ File offset 0x1154c.
named_imports_end:
import_strings:
    .asciz "__aeabi_memclr4"
    .asciz "__aeabi_memcpy"
    .asciz "__aeabi_memcpy4"
    .asciz "__aeabi_memset"
    .asciz "__aeabi_uidivmod"
    .asciz "__aeabi_uldivmod"
    .asciz "__aeabi_vec_ctor_nocookie_nodtor"
    .asciz "__aeabi_vec_delete"
    .asciz "__cxa_guard_acquire"
    .asciz "__cxa_guard_release"
    .asciz "__cxa_pure_virtual"
    .asciz "_ZdaPv"
    .asciz "_ZdlPv"
    .asciz "_ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE"
    .asciz "_ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE"
    .asciz "_ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE"
    .asciz "_ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash"
    .asciz "_ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash"
    .asciz "_ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash"
    .asciz "_ZN2mw3qrd9QRDecoder10InitializeEPvj"
    .asciz "_ZN2mw3qrd9QRDecoder13ExecuteDecodeEPNS0_10DecodeDataEPKNS0_9ImageInfoE"
    .asciz "_ZN2mw3qrd9QRDecoder19GetDecodeBufferSizeEtt"
    .asciz "_ZN2mw3qrd9QRDecoder8FinalizeEv"
    .asciz "_ZN2mw3qrd9QRDecoderC1Ev"
    .asciz "_ZN2mw3qrd9QRDecoderD1Ev"
    .asciz "_ZN2mw3qre9QREncoder10InitMemoryEPvj"
    .asciz "_ZN2mw3qre9QREncoder11GetDivCountEv"
    .asciz "_ZN2mw3qre9QREncoder19GetEncodeBufferSizeEjjj"
    .asciz "_ZN2mw3qre9QREncoder6EncodeEPNS0_10EncodeDataE"
    .asciz "_ZN2mw3qre9QREncoder9GetQRDataEPNS0_9ImageInfoEj"
    .asciz "_ZN2mw3qre9QREncoder9GetQRSizeEjb"
    .asciz "_ZN2mw3qre9QREncoderC1Ev"
    .asciz "_ZN2mw3qre9QREncoderD1Ev"
    .asciz "_ZN2nw3lyt6TexMap3SetEPKNS0_11TextureInfoE"
    .asciz "_ZN3app2ui11UIResponder15SetButtonEnableEjbb"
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
    .asciz "_ZN3app2ui6UIView19RemoveFromSuperViewEv"
    .asciz "_ZN3app2ui6UIView6UpdateEv"
    .asciz "_ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN3app2ui6UIView8SetModalEb"
    .asciz "_ZN3app4tool13ButtonManager14BUTTON_ID_NULLE"
    .asciz "_ZN3app4tool13ButtonManager16StartSelectedActEj"
    .asciz "_ZN3app4tool13ButtonManager17SetButtonSelectSEEjj"
    .asciz "_ZN3App4Tool15MessageMenuView10SelectMenuEj"
    .asciz "_ZN3App4Tool15MessageMenuView11HideMessageEv"
    .asciz "_ZN3App4Tool15MessageMenuView11ShowMessageEPKN4gfl23str6StrBufEbbb"
    .asciz "_ZN3App4Tool15MessageMenuView13SetYNListModeEbj"
    .asciz "_ZN3App4Tool15MessageMenuView29CreateCommonMessageWindowViewERKNS0_23CommonMessageWindowView5PARAMEPNS2_13IEventHandlerE"
    .asciz "_ZN3App4Tool15MessageMenuView31CommonMessageWindowView_OnEventENS0_23CommonMessageWindowView13IEventHandler9EventCodeE"
    .asciz "_ZN3app4tool18AppToolBaseGrpFont7IsReadyEv"
    .asciz "_ZN3app4tool18AppToolBaseGrpFont9TerminateEv"
    .asciz "_ZN3app4tool18InfoWindowBookType10SyncCreateEPNS_4util4HeapEPNS2_19AppRenderingManagerEjPNS0_21InfoWindowDataManagerE"
    .asciz "_ZN3app4tool18InfoWindowBookType13ResetContentsEjb"
    .asciz "_ZN3app4tool18InfoWindowBookType14SetTextContentEjPKN4gfl23str6StrBufES6_"
    .asciz "_ZN3app4tool18InfoWindowBookType9StartOpenEPNS0_26InfoWindowBookTypeListenerERKN4gfl24math7Vector3ENS1_8OpenTypeE"
    .asciz "_ZN3app4tool18InfoWindowBookTypeC1EPNS_4util4HeapE"
    .asciz "_ZN3app4tool20AppCommonGrpIconData10InitializeEPNS_4util4HeapEN4gfl22fs10ToolDefine11ArcLangType3TagE"
    .asciz "_ZN3app4tool20AppCommonGrpIconData32ReplacePaneTextureByWazaTypeIconE12PokeType_tagPN2nw3lyt7PictureE"
    .asciz "_ZN3app4tool20AppCommonGrpIconDataC1Ev"
    .asciz "_ZN3app4tool20AppCommonGrpIconDataD1Ev"
    .asciz "_ZN3App4Tool30CommonMessageWindowManipulator18SetFinishMode_NoneEv"
    .asciz "_ZN3App4Tool30CommonMessageWindowManipulator19SetFinishMode_TimerEh"
    .asciz "_ZN3App4Tool30CommonMessageWindowManipulator23SetFinishMode_UserInputEv"
    .asciz "_ZN3App4Tool30CommonMessageWindowManipulator30SetFinishMode_UserInputOrTimerEh"
    .asciz "_ZN3app4util13GetPaneHelper14GetPicturePaneEj"
    .asciz "_ZN3app4util13GetPaneHelper14GetTextBoxPaneEj"
    .asciz "_ZN3app4util13GetPaneHelper15GetBoundingPaneEj"
    .asciz "_ZN3app4util13GetPaneHelper4PeekEv"
    .asciz "_ZN3app4util13GetPaneHelper4PushEj"
    .asciz "_ZN3app4util13GetPaneHelper5ClearEv"
    .asciz "_ZN3app4util13GetPaneHelper7GetPaneEj"
    .asciz "_ZN3app4util13GetPaneHelperC1EPN4gfl23lyt5LytWkEPNS3_13LytMultiResIDE"
    .asciz "_ZN3app4util13GetPaneHelperD1Ev"
    .asciz "_ZN3app4util7G2DUtil10IsAnimeEndEjj"
    .asciz "_ZN3app4util7G2DUtil10PauseAnimeEjjb"
    .asciz "_ZN3app4util7G2DUtil10StartAnimeEjjbb"
    .asciz "_ZN3app4util7G2DUtil12IsAnimePauseEjj"
    .asciz "_ZN3app4util7G2DUtil13GetAnimeFrameEjj"
    .asciz "_ZN3app4util7G2DUtil13SetAnimeFrameEjjf"
    .asciz "_ZN3app4util7G2DUtil15StartAnimeFrameEjjfbb"
    .asciz "_ZN3app4util7G2DUtil17SetRegisterNumberEjjjN5print14NumberDispTypeENS2_14NumberCodeTypeE"
    .asciz "_ZN3app4util7G2DUtil19GetLayoutResourceIDEj"
    .asciz "_ZN3app4util7G2DUtil19GetLayoutResourceIDEv"
    .asciz "_ZN3app4util7G2DUtil19SetRegisterMonsNameEjPKN3pml8pokepara9CoreParamE"
    .asciz "_ZN3app4util7G2DUtil20SetTextBoxPaneNumberEPN2nw3lyt7TextBoxEjjjjN5print14NumberDispTypeENS6_14NumberCodeTypeE"
    .asciz "_ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEj"
    .asciz "_ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEPN4gfl23str6StrBufE"
    .asciz "_ZN3app4util7G2DUtil26SetTextBoxPaneStringExpandEPN2nw3lyt7TextBoxEj"
    .asciz "_ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj"
    .asciz "_ZN3app4util7G2DUtil8Update2DEv"
    .asciz "_ZN3app4util7G2DUtil9StopAnimeEjjb"
    .asciz "_ZN3pml8personal16GetPersonalParamENS0_7ParamIDE"
    .asciz "_ZN3pml8personal16LoadPersonalDataE6MonsNoh"
    .asciz "_ZN3pml8pokepara9CoreParamC1EPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN4gfl212devicecamera12DeviceCamera11GetYUVImageENS0_10CameraTypeEPj"
    .asciz "_ZN4gfl212devicecamera12DeviceCamera21SetPicturePaneTextureEPN2nw3lyt7PictureENS0_9Y2RThread2ChEtt"
    .asciz "_ZN4gfl212devicecamera12DeviceCamera5SetupERKNS1_6ConfigE"
    .asciz "_ZN4gfl212devicecamera12DeviceCamera5StartEv"
    .asciz "_ZN4gfl212devicecamera12DeviceCamera6UpdateEv"
    .asciz "_ZN4gfl212devicecamera12DeviceCamera7CleanupEv"
    .asciz "_ZN4gfl212devicecamera12DeviceCameraC1Ev"
    .asciz "_ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl22fs17BinLinkerAccessor10InitializeEPv"
    .asciz "_ZN4gfl22fs17BinLinkerAccessorC1Ev"
    .asciz "_ZN4gfl22fs17BinLinkerAccessorD1Ev"
    .asciz "_ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24base17SingletonAccessorINS_12devicecamera12DeviceCameraEE11GetInstanceEv"
    .asciz "_ZN4gfl24heap22GflHeapFreeMemoryBlockEPv"
    .asciz "_ZN4gfl24heap28GflHeapAllocMemoryBlockAlignEPNS0_11CtrHeapBaseEii"
    .asciz "_ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiNS0_8HeapTypeEbPKc"
    .asciz "_ZN4gfl24heap7Manager10DeleteHeapEPNS0_11CtrHeapBaseE"
    .asciz "_ZN4gfl24heap7Manager15GetHeapByHeapIdEi"
    .asciz "_ZN4gfl25debug13GFLassertStopEPKcjS2_"
    .asciz "_ZN4gfl25debug9GFLassertEPKcjiS2_"
    .asciz "_ZN4gfl26system4Date6GetNowEPS1_"
    .asciz "_ZN4gfl26system4DateC1Ev"
    .asciz "_ZN4gfl26system4DateD1Ev"
    .asciz "_ZN4gfl26thread5Event10InitializeEv"
    .asciz "_ZN4gfl26thread5Event4WaitEv"
    .asciz "_ZN4gfl26thread5Event5ClearEv"
    .asciz "_ZN4gfl26thread5Event6SignalEv"
    .asciz "_ZN4gfl26thread5Event7TryWaitEv"
    .asciz "_ZN4gfl26thread5Event8FinalizeEv"
    .asciz "_ZN4gfl26thread5EventC1EPNS_4heap11CtrHeapBaseE"
    .asciz "_ZN4gfl26thread6Thread4KillEv"
    .asciz "_ZN4gfl26thread6Thread4WaitEv"
    .asciz "_ZN4gfl26thread6Thread5StartEi"
    .asciz "_ZN4gfl26thread6ThreadC1EPNS0_15ThreadInterfaceEPNS_4heap11CtrHeapBaseEbj"
    .asciz "_ZN5Field13PokemonSearch12DataAccessorC1EPv"
    .asciz "_ZN5Field13PokemonSearch12DataAccessorD1Ev"
    .asciz "_ZN5Field16ZoneDataAccessorC1EPv"
    .asciz "_ZN5Field16ZoneDataAccessorD1Ev"
    .asciz "_ZN5Field7Encount11EncountUtil26SyncLoadSymbolEncountParamEPN4gfl24heap11CtrHeapBaseEPNS2_2fs16AsyncFileManagerEjPNS0_18SymbolEncountParamE"
    .asciz "_ZN5Field9EventWork12SetEventFlagEt"
    .asciz "_ZN5Field9EventWork14ResetEventFlagEt"
    .asciz "_ZN5print15GetMessageArcIdEN6System9MSGLANGIDE"
    .asciz "_ZN5print7WordSet12RegisterWordEjPN4gfl23str7MsgDataEjNS0_4FormE"
    .asciz "_ZN5print7WordSet14RegisterNumberEjijNS_14NumberDispTypeENS_14NumberCodeTypeE"
    .asciz "_ZN5Sound11IsSEPlayingEji"
    .asciz "_ZN5Sound6PlaySEEjjij"
    .asciz "_ZN5Sound6StopSEEjji"
    .asciz "_ZN5Sound9PlayVoiceEh6MonsNohNS_9VoiceTypeEi"
    .asciz "_ZN6NetApp2QR11QRDiaryFuncENS0_11QR_TYPE_APPE"
    .asciz "_ZN6NetApp2QR11QRDiaryFuncENS0_16QR_TYPE_LIVE_CUPE"
    .asciz "_ZN6NetApp2QR11QRDiaryFuncENS0_18QR_TYPE_FRIEND_CUPE"
    .asciz "_ZN6NetApp2QR11QRDiaryFuncENS0_19QR_TYPE_BATTLE_TEAME"
    .asciz "_ZN6NetApp2QR12QRRecordFuncENS0_11QR_TYPE_APPE"
    .asciz "_ZN6NetApp2QR14GetQRScanCountEv"
    .asciz "_ZN6NetApp2QR19FieldScanRecordFuncEv"
    .asciz "_ZN6NetApp2QR9QRUtility21AnalyzeQRBinaryForAppEPN4gfl24heap11CtrHeapBaseEPKvjPN3pml8pokepara9CoreParamERb"
    .asciz "_ZN6NetApp2QR9QRUtility25AnalyzeQRBinaryForLiveCupEPN4gfl24heap11CtrHeapBaseEPKvjP10Regulation"
    .asciz "_ZN6NetApp2QR9QRUtility27AnalyzeQRBinaryForFriendCupEPN4gfl24heap11CtrHeapBaseEPKvjP10Regulation"
    .asciz "_ZN6NetApp2QR9QRUtility28AnalyzeQRBinaryForBattleTeamEPN4gfl24heap11CtrHeapBaseEPKvjPN3pml9PokePartyE"
    .asciz "_ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE"
    .asciz "_ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE"
    .asciz "_ZN7GameSys8GameProcC1Ev"
    .asciz "_ZN8PokeTool10GetDrawSexEPKN3pml8pokepara9CoreParamE"
    .asciz "_ZN8PokeTool14GetSimpleParamEPNS_11SimpleParamEPKN3pml8pokepara9CoreParamE"
    .asciz "_ZN8Savedata16QRReaderSaveData12BatteryQueryEv"
    .asciz "_ZN8Savedata16QRReaderSaveData14FieldScanQueryEPNS0_22IFieldScanQueryHandlerEPNS0_18FieldScanQueryInfoE"
    .asciz "_ZN8Savedata16QRReaderSaveData15ChargeScanPowerEjPj"
    .asciz "_ZN8Savedata16QRReaderSaveData17ActivateFieldScanEb"
    .asciz "_ZN8Savedata16QRReaderSaveData18UseBatteryOnQRScanEv"
    .asciz "_ZN8Savedata16QRReaderSaveData19InactivateFieldScanEv"
    .asciz "_ZN8Savedata16QRReaderSaveData22GetFieldScanTargetInfoEPtS1_P6MonsNoPhPN3pml3SexE"
    .asciz "_ZN8Savedata16QRReaderSaveData22SetFieldScanTargetInfoEtt6MonsNohN3pml3SexE"
    .asciz "_ZN8Savedata16QRReaderSaveData23ResetScannedDataHistoryEv"
    .asciz "_ZN8Savedata16QRReaderSaveData26RegisterScannedDataHistoryEPN4gfl24heap11CtrHeapBaseEPKvj"
    .asciz "_ZN9NetAppLib2UI17NetAppMessageMenu11ShowMessageEjjbbb"
    .asciz "_ZN9NetAppLib2UI17NetAppMessageMenu23ShowMessageWithListMenuEjjbjjjjjjj"
    .asciz "_ZN9NetAppLib2UI17NetAppMessageMenu5SetupEjjPNS_7Message14MessageUtilityE"
    .asciz "_ZN9NetAppLib2UI17NetAppMessageMenuC1EPNS_6System19ApplicationWorkBaseEPN3App4Tool15MessageMenuView13IEventHandlerE"
    .asciz "_ZN9NetAppLib2UI17NetAppMessageMenuD1Ev"
    .asciz "_ZN9NetAppLib4Util22NetAppPokeModelUtility13ClearHandlersEv"
    .asciz "_ZN9NetAppLib4Util22NetAppPokeModelUtility14CleanupRequestEv"
    .asciz "_ZN9NetAppLib4Util22NetAppPokeModelUtility14ReleaseRequestEj"
    .asciz "_ZN9NetAppLib4Util22NetAppPokeModelUtility14SetShaderColorEjRKN4gfl23gfx5ColorE"
    .asciz "_ZN9NetAppLib4Util22NetAppPokeModelUtility15SetEventHandlerEjPNS1_13IEventHandlerE"
    .asciz "_ZN9NetAppLib4Util22NetAppPokeModelUtility16SetFramePositionEiiii"
    .asciz "_ZN9NetAppLib4Util22NetAppPokeModelUtility16SetFramePositionEPKN2nw3lyt4PaneEb"
    .asciz "_ZN9NetAppLib4Util22NetAppPokeModelUtility5SetupEjPKNS1_12InFrameParamEj"
    .asciz "_ZN9NetAppLib4Util22NetAppPokeModelUtility9RequestExEN3app4util19AppRenderingManager15RenderPlaceType3TagEjRKN8PokeTool11SimpleParamEj"
    .asciz "_ZN9NetAppLib4Util22NetAppPokeModelUtilityC1EPNS_6System19ApplicationWorkBaseE"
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
    .asciz "_ZN9NetAppLib7Message14MessageUtility17GetExpandedStringEjj"
    .asciz "_ZN9NetAppLib7Message14MessageUtility7GetDataEj"
    .asciz "_ZN9NetAppLib7Message14MessageUtility9GetStringEjj"
    .asciz "_ZnajPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZNK2nw3lyt6TexMap14GetTextureInfoEPNS0_11TextureInfoE"
    .asciz "_ZNK3app2ui11UIResponder17IsButtonAnimationEv"
    .asciz "_ZNK3app2ui6UIView10GetG2DUtilEv"
    .asciz "_ZNK3app2ui6UIView9IsDrawingEv"
    .asciz "_ZNK3app2ui6UIView9IsVisibleEv"
    .asciz "_ZNK3app4tool13ButtonManager14IsButtonActiveEj"
    .asciz "_ZNK3app4tool13ButtonManager18GetHoldingButtonIdEv"
    .asciz "_ZNK3app4util7G2DUtil13GetLayoutWorkEj"
    .asciz "_ZNK3pml8pokepara9CoreParam6IsRareEv"
    .asciz "_ZNK3pml8pokepara9CoreParam9GetFormNoEv"
    .asciz "_ZNK3pml8pokepara9CoreParam9GetMonsNoEv"
    .asciz "_ZNK4gfl22fs17BinLinkerAccessor7GetDataEj"
    .asciz "_ZNK4gfl22ui6Button6IsHoldEjNS1_12InputStateIDE"
    .asciz "_ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE"
    .asciz "_ZNK4gfl23str7MsgData11GetStrCountEv"
    .asciz "_ZNK4gfl26system4Date14GetMilliSecondEv"
    .asciz "_ZNK4gfl26system4Date7GetHourEv"
    .asciz "_ZNK4gfl26system4Date7GetWeekEv"
    .asciz "_ZNK4gfl26system4Date9GetMinuteEv"
    .asciz "_ZNK4gfl26system4Date9GetSecondEv"
    .asciz "_ZNK5Field13PokemonSearch12DataAccessor22GetSymbolEncountDataIDEj"
    .asciz "_ZNK5Field14ZoneDataLoader11GetZoneDataEt"
    .asciz "_ZNK5Field16ZoneDataAccessor14GetIslandIndexEv"
    .asciz "_ZNK5Field16ZoneDataAccessor15GetPlaceLabelIDEv"
    .asciz "_ZNK7GameSys11GameManager19GetAsyncFileManagerEv"
    .asciz "_ZNK7GameSys8GameData12GetNowZoneIDEv"
    .asciz "_ZNK8Savedata16QRReaderSaveData16IsRegisteredDataEPN4gfl24heap11CtrHeapBaseEPKvj"
    .asciz "_ZNK8Savedata16QRReaderSaveData18GetFieldScanStatusEPNS0_22IFieldScanQueryHandlerEPNS0_18FieldScanQueryInfoE"
    .asciz "_ZnwjPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZThn128_N3App4Tool15MessageMenuView10SelectMenuEj"
    .asciz "_ZThn132_N3App4Tool15MessageMenuView31CommonMessageWindowView_OnEventENS0_23CommonMessageWindowView13IEventHandler9EventCodeE"
    .asciz "_ZTIN7GameSys8GameProcE"
    .asciz "_ZTIN9NetAppLib2UI17NetAppMessageMenuE"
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
    .asciz "nngxGetPhysicalAddr"

@ File offset 0x14f6e.
import_strings_end:
    .byte 0x00, 0x00

@ File offset 0x14f70.
internal_patches:
    cro_patch ((.Lloc_001158 - text_start) << 4), 2, 3, 0, 0, 0x0
    cro_patch ((.Lloc_00b768 - text_start) << 4), 2, 3, 0, 0, 0x0
    cro_patch ((.Lloc_0056d8 - text_start) << 4), 2, 3, 0, 0, 0x10
    cro_patch ((.Lloc_00cac4 - text_start) << 4), 2, 3, 0, 0, 0x10
    cro_patch ((.Lloc_00115c - text_start) << 4), 2, 1, 0, 0, 0x70
    cro_patch ((.Lloc_00258c - text_start) << 4), 2, 1, 0, 0, 0xa0
    cro_patch ((.Lloc_0034a0 - text_start) << 4), 2, 1, 0, 0, 0x128
    cro_patch ((.Lloc_0034b4 - text_start) << 4), 2, 1, 0, 0, 0xa0
    cro_patch ((.Lloc_006e6c - text_start) << 4), 2, 1, 0, 0, 0xa0
    cro_patch ((.Lloc_003838 - text_start) << 4), 2, 1, 0, 0, 0x440
    cro_patch ((.Lloc_003c50 - text_start) << 4), 2, 1, 0, 0, 0x440
    cro_patch ((.Lloc_004774 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_005e84 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_004868 - text_start) << 4), 2, 1, 0, 0, 0x78
    cro_patch ((.Lloc_0056dc - text_start) << 4), 2, 1, 0, 0, 0x74
    cro_patch ((.Lloc_006abc - text_start) << 4), 2, 1, 0, 0, 0x218
    cro_patch ((.Lloc_007700 - text_start) << 4), 2, 1, 0, 0, 0x90
    cro_patch ((.Lloc_008670 - text_start) << 4), 2, 2, 0, 0, 0x4
    cro_patch ((.Lloc_009bbc - text_start) << 4), 2, 2, 0, 0, 0x44
    cro_patch ((.Lloc_009e7c - text_start) << 4), 2, 2, 0, 0, 0x58
    cro_patch ((.Lloc_00a13c - text_start) << 4), 2, 2, 0, 0, 0x60
    cro_patch ((.Lloc_00a3fc - text_start) << 4), 2, 2, 0, 0, 0x6c
    cro_patch ((.Lloc_00a4a4 - text_start) << 4), 2, 2, 0, 0, 0x28
    cro_patch ((.Lloc_00a6d4 - text_start) << 4), 2, 2, 0, 0, 0x4c
    cro_patch ((.Lloc_00a994 - text_start) << 4), 2, 2, 0, 0, 0x40
    cro_patch ((.Lloc_00ac54 - text_start) << 4), 2, 2, 0, 0, 0x70
    cro_patch ((.Lloc_00af14 - text_start) << 4), 2, 2, 0, 0, 0x64
    cro_patch ((.Lloc_00b1d4 - text_start) << 4), 2, 2, 0, 0, 0x5c
    cro_patch ((.Lloc_00b494 - text_start) << 4), 2, 2, 0, 0, 0x50
    cro_patch ((.Lloc_00b76c - text_start) << 4), 2, 2, 0, 0, 0x34
    cro_patch ((.Lloc_00ba30 - text_start) << 4), 2, 2, 0, 0, 0x54
    cro_patch ((.Lloc_00bcf0 - text_start) << 4), 2, 2, 0, 0, 0x68
    cro_patch ((.Lloc_00bfb0 - text_start) << 4), 2, 2, 0, 0, 0x3c
    cro_patch ((.Lloc_00c270 - text_start) << 4), 2, 2, 0, 0, 0x2c
    cro_patch ((.Lloc_00c530 - text_start) << 4), 2, 2, 0, 0, 0x0
    cro_patch ((.Lloc_00c7f0 - text_start) << 4), 2, 2, 0, 0, 0x48
    cro_patch ((.Lloc_00cac8 - text_start) << 4), 2, 2, 0, 0, 0x38
    cro_patch ((.Lloc_00cd8c - text_start) << 4), 2, 2, 0, 0, 0x30
    cro_patch ((control_state_ptr - text_start) << 4), 2, 2, 0, 0, 0x74
    cro_patch ((.Lloc_00ceec - text_start) << 4), 2, 0, 0, 0, 0x9810
    cro_patch ((.Lloc_00cf00 - text_start) << 4), 2, 0, 0, 0, 0x9ad0
    cro_patch ((.Lloc_00cf08 - text_start) << 4), 2, 0, 0, 0, 0x9d90
    cro_patch ((.Lloc_00cf14 - text_start) << 4), 2, 0, 0, 0, 0xa050
    cro_patch ((.Lloc_00ced0 - text_start) << 4), 2, 0, 0, 0, 0xa310
    cro_patch ((.Lloc_00cef4 - text_start) << 4), 2, 0, 0, 0, 0xa328
    cro_patch ((.Lloc_00cee8 - text_start) << 4), 2, 0, 0, 0, 0xa5e8
    cro_patch ((.Lloc_00cf18 - text_start) << 4), 2, 0, 0, 0, 0xa8a8
    cro_patch ((.Lloc_00cf0c - text_start) << 4), 2, 0, 0, 0, 0xab68
    cro_patch ((.Lloc_00cf04 - text_start) << 4), 2, 0, 0, 0, 0xae28
    cro_patch ((.Lloc_00cedc - text_start) << 4), 2, 0, 0, 0, 0xb3a8
    cro_patch ((.Lloc_00cef8 - text_start) << 4), 2, 0, 0, 0, 0xb0e8
    cro_patch ((.Lloc_00cefc - text_start) << 4), 2, 0, 0, 0, 0xb684
    cro_patch ((.Lloc_00cf10 - text_start) << 4), 2, 0, 0, 0, 0xb944
    cro_patch ((.Lloc_00cee4 - text_start) << 4), 2, 0, 0, 0, 0xbc04
    cro_patch ((.Lloc_00ced4 - text_start) << 4), 2, 0, 0, 0, 0xbec4
    cro_patch ((control_end - text_start) << 4), 2, 0, 0, 0, 0xc184
    cro_patch ((.Lloc_00cef0 - text_start) << 4), 2, 0, 0, 0, 0xc444
    cro_patch ((.Lloc_00cee0 - text_start) << 4), 2, 0, 0, 0, 0xc704
    cro_patch ((.Lloc_00ced8 - text_start) << 4), 2, 0, 0, 0, 0xc9e0
    cro_patch ((.Lloc_0009cc - text_start) << 4), 2, 0, 0, 0, 0x860
    cro_patch ((.Lloc_0009d0 - text_start) << 4), 2, 0, 0, 0, 0x880
    cro_patch ((.Lloc_0009d4 - text_start) << 4), 2, 0, 0, 0, 0x8c0
    cro_patch ((.Lloc_0009d8 - text_start) << 4), 2, 0, 0, 0, 0x8e0
    cro_patch ((.Lloc_0009dc - text_start) << 4), 2, 0, 0, 0, 0x8a0
    cro_patch ((.Lloc_000bf4 - text_start) << 4), 2, 0, 0, 0, 0xabc
    cro_patch ((.Lloc_000bf8 - text_start) << 4), 2, 0, 0, 0, 0xad4
    cro_patch ((.Lloc_000bfc - text_start) << 4), 2, 0, 0, 0, 0xb80
    cro_patch ((.Lloc_000c00 - text_start) << 4), 2, 0, 0, 0, 0xc4c
    cro_patch ((.Lloc_000c04 - text_start) << 4), 2, 0, 0, 0, 0xc90
    cro_patch ((.Lloc_000c08 - text_start) << 4), 2, 0, 0, 0, 0xd24
    cro_patch ((.Lloc_000c0c - text_start) << 4), 2, 0, 0, 0, 0xfc0
    cro_patch ((.Lloc_000c10 - text_start) << 4), 2, 0, 0, 0, 0xfc0
    cro_patch ((.Lloc_000c14 - text_start) << 4), 2, 0, 0, 0, 0xfc0
    cro_patch ((.Lloc_000c18 - text_start) << 4), 2, 0, 0, 0, 0xd74
    cro_patch ((.Lloc_000c1c - text_start) << 4), 2, 0, 0, 0, 0xdec
    cro_patch ((.Lloc_000c20 - text_start) << 4), 2, 0, 0, 0, 0xfc0
    cro_patch ((.Lloc_000c24 - text_start) << 4), 2, 0, 0, 0, 0xfc0
    cro_patch ((.Lloc_000c28 - text_start) << 4), 2, 0, 0, 0, 0xfc0
    cro_patch ((.Lloc_000c2c - text_start) << 4), 2, 0, 0, 0, 0xfc0
    cro_patch ((.Lloc_000c30 - text_start) << 4), 2, 0, 0, 0, 0xf2c
    cro_patch ((.Lloc_000c34 - text_start) << 4), 2, 0, 0, 0, 0xf80
    cro_patch ((.Lloc_000c38 - text_start) << 4), 2, 0, 0, 0, 0xfb4
    cro_patch ((.Lloc_00127c - text_start) << 4), 2, 0, 0, 0, 0x112c
    cro_patch ((.Lloc_001280 - text_start) << 4), 2, 0, 0, 0, 0x112c
    cro_patch ((.Lloc_001284 - text_start) << 4), 2, 0, 0, 0, 0x1180
    cro_patch ((.Lloc_001288 - text_start) << 4), 2, 0, 0, 0, 0x1180
    cro_patch ((.Lloc_00128c - text_start) << 4), 2, 0, 0, 0, 0x1228
    cro_patch ((.Lloc_001290 - text_start) << 4), 2, 0, 0, 0, 0x127c
    cro_patch ((.Lloc_001294 - text_start) << 4), 2, 0, 0, 0, 0x12d0
    cro_patch ((.Lloc_001298 - text_start) << 4), 2, 0, 0, 0, 0x11d4
    cro_patch ((.Lloc_00129c - text_start) << 4), 2, 0, 0, 0, 0x11d4
    cro_patch ((.Lloc_0012a0 - text_start) << 4), 2, 0, 0, 0, 0x1324
    cro_patch ((.Lloc_0012a4 - text_start) << 4), 2, 0, 0, 0, 0x1338
    cro_patch ((.Lloc_0012a8 - text_start) << 4), 2, 0, 0, 0, 0x134c
    cro_patch ((.Lloc_00173c - text_start) << 4), 2, 0, 0, 0, 0x15e8
    cro_patch ((.Lloc_001740 - text_start) << 4), 2, 0, 0, 0, 0x15b8
    cro_patch ((.Lloc_001744 - text_start) << 4), 2, 0, 0, 0, 0x15b8
    cro_patch ((.Lloc_001748 - text_start) << 4), 2, 0, 0, 0, 0x15b8
    cro_patch ((.Lloc_00174c - text_start) << 4), 2, 0, 0, 0, 0x1740
    cro_patch ((.Lloc_001750 - text_start) << 4), 2, 0, 0, 0, 0x15b8
    cro_patch ((.Lloc_001754 - text_start) << 4), 2, 0, 0, 0, 0x15b8
    cro_patch ((.Lloc_001758 - text_start) << 4), 2, 0, 0, 0, 0x1760
    cro_patch ((.Lloc_00175c - text_start) << 4), 2, 0, 0, 0, 0x1794
    cro_patch ((.Lloc_001760 - text_start) << 4), 2, 0, 0, 0, 0x15b8
    cro_patch ((.Lloc_001764 - text_start) << 4), 2, 0, 0, 0, 0x17a4
    cro_patch ((.Lloc_001984 - text_start) << 4), 2, 0, 0, 0, 0x183c
    cro_patch ((.Lloc_001988 - text_start) << 4), 2, 0, 0, 0, 0x1850
    cro_patch ((.Lloc_00198c - text_start) << 4), 2, 0, 0, 0, 0x183c
    cro_patch ((.Lloc_001990 - text_start) << 4), 2, 0, 0, 0, 0x1850
    cro_patch ((.Lloc_001994 - text_start) << 4), 2, 0, 0, 0, 0x1850
    cro_patch ((.Lloc_001998 - text_start) << 4), 2, 0, 0, 0, 0x1850
    cro_patch ((.Lloc_00199c - text_start) << 4), 2, 0, 0, 0, 0x1850
    cro_patch ((.Lloc_0019a0 - text_start) << 4), 2, 0, 0, 0, 0x1850
    cro_patch ((.Lloc_0019a4 - text_start) << 4), 2, 0, 0, 0, 0x1828
    cro_patch ((.Lloc_002258 - text_start) << 4), 2, 0, 0, 0, 0x20d4
    cro_patch ((.Lloc_00225c - text_start) << 4), 2, 0, 0, 0, 0x20d4
    cro_patch ((.Lloc_002260 - text_start) << 4), 2, 0, 0, 0, 0x20ec
    cro_patch ((.Lloc_002264 - text_start) << 4), 2, 0, 0, 0, 0x20d4
    cro_patch ((.Lloc_002268 - text_start) << 4), 2, 0, 0, 0, 0x20f8
    cro_patch ((.Lloc_002840 - text_start) << 4), 2, 0, 0, 0, 0x26d8
    cro_patch ((.Lloc_002844 - text_start) << 4), 2, 0, 0, 0, 0x270c
    cro_patch ((.Lloc_002848 - text_start) << 4), 2, 0, 0, 0, 0x2720
    cro_patch ((.Lloc_00284c - text_start) << 4), 2, 0, 0, 0, 0x26f8
    cro_patch ((.Lloc_002850 - text_start) << 4), 2, 0, 0, 0, 0x26f8
    cro_patch ((.Lloc_002854 - text_start) << 4), 2, 0, 0, 0, 0x2734
    cro_patch ((.Lloc_0028f4 - text_start) << 4), 2, 0, 0, 0, 0x2788
    cro_patch ((.Lloc_0028f8 - text_start) << 4), 2, 0, 0, 0, 0x279c
    cro_patch ((.Lloc_0028fc - text_start) << 4), 2, 0, 0, 0, 0x2770
    cro_patch ((.Lloc_002900 - text_start) << 4), 2, 0, 0, 0, 0x27b0
    cro_patch ((.Lloc_002904 - text_start) << 4), 2, 0, 0, 0, 0x27c4
    cro_patch ((.Lloc_003ed4 - text_start) << 4), 2, 0, 0, 0, 0x3d78
    cro_patch ((.Lloc_003ed8 - text_start) << 4), 2, 0, 0, 0, 0x3db8
    cro_patch ((.Lloc_003edc - text_start) << 4), 2, 0, 0, 0, 0x3ee4
    cro_patch ((.Lloc_003ee0 - text_start) << 4), 2, 0, 0, 0, 0x3ee4
    cro_patch ((.Lloc_003ee4 - text_start) << 4), 2, 0, 0, 0, 0x3df4
    cro_patch ((.Lloc_003ee8 - text_start) << 4), 2, 0, 0, 0, 0x3e24
    cro_patch ((.Lloc_003eec - text_start) << 4), 2, 0, 0, 0, 0x3e74
    cro_patch ((.Lloc_003ef0 - text_start) << 4), 2, 0, 0, 0, 0x3ee4
    cro_patch ((.Lloc_003ef4 - text_start) << 4), 2, 0, 0, 0, 0x3ed8
    cro_patch ((.Lloc_004088 - text_start) << 4), 2, 0, 0, 0, 0x3f38
    cro_patch ((.Lloc_00408c - text_start) << 4), 2, 0, 0, 0, 0x3f04
    cro_patch ((.Lloc_004090 - text_start) << 4), 2, 0, 0, 0, 0x3fd4
    cro_patch ((.Lloc_004094 - text_start) << 4), 2, 0, 0, 0, 0x3fe8
    cro_patch ((.Lloc_004098 - text_start) << 4), 2, 0, 0, 0, 0x400c
    cro_patch ((.Lloc_00409c - text_start) << 4), 2, 0, 0, 0, 0x3f04
    cro_patch ((.Lloc_0040a0 - text_start) << 4), 2, 0, 0, 0, 0x3f04
    cro_patch ((.Lloc_0040a4 - text_start) << 4), 2, 0, 0, 0, 0x3f54
    cro_patch ((.Lloc_0040a8 - text_start) << 4), 2, 0, 0, 0, 0x402c
    cro_patch ((.Lloc_0040ac - text_start) << 4), 2, 0, 0, 0, 0x3f04
    cro_patch ((.Lloc_0040b0 - text_start) << 4), 2, 0, 0, 0, 0x3f04
    cro_patch ((.Lloc_0040b4 - text_start) << 4), 2, 0, 0, 0, 0x4038
    cro_patch ((.Lloc_005344 - text_start) << 4), 2, 0, 0, 0, 0x51f0
    cro_patch ((.Lloc_005348 - text_start) << 4), 2, 0, 0, 0, 0x5208
    cro_patch ((.Lloc_00534c - text_start) << 4), 2, 0, 0, 0, 0x52b4
    cro_patch ((.Lloc_005350 - text_start) << 4), 2, 0, 0, 0, 0x5368
    cro_patch ((.Lloc_005354 - text_start) << 4), 2, 0, 0, 0, 0x542c
    cro_patch ((.Lloc_005358 - text_start) << 4), 2, 0, 0, 0, 0x5488
    cro_patch ((.Lloc_00535c - text_start) << 4), 2, 0, 0, 0, 0x5540
    cro_patch ((.Lloc_005360 - text_start) << 4), 2, 0, 0, 0, 0x5540
    cro_patch ((.Lloc_005364 - text_start) << 4), 2, 0, 0, 0, 0x54bc
    cro_patch ((.Lloc_005368 - text_start) << 4), 2, 0, 0, 0, 0x5500
    cro_patch ((.Lloc_00536c - text_start) << 4), 2, 0, 0, 0, 0x5534
    cro_patch ((.Lloc_005710 - text_start) << 4), 2, 0, 0, 0, 0x55bc
    cro_patch ((.Lloc_005714 - text_start) << 4), 2, 0, 0, 0, 0x558c
    cro_patch ((.Lloc_005718 - text_start) << 4), 2, 0, 0, 0, 0x558c
    cro_patch ((.Lloc_00571c - text_start) << 4), 2, 0, 0, 0, 0x558c
    cro_patch ((.Lloc_005720 - text_start) << 4), 2, 0, 0, 0, 0x56bc
    cro_patch ((.Lloc_005724 - text_start) << 4), 2, 0, 0, 0, 0x558c
    cro_patch ((.Lloc_005728 - text_start) << 4), 2, 0, 0, 0, 0x558c
    cro_patch ((.Lloc_00572c - text_start) << 4), 2, 0, 0, 0, 0x558c
    cro_patch ((.Lloc_005730 - text_start) << 4), 2, 0, 0, 0, 0x558c
    cro_patch ((.Lloc_005734 - text_start) << 4), 2, 0, 0, 0, 0x558c
    cro_patch ((.Lloc_005738 - text_start) << 4), 2, 0, 0, 0, 0x56d8
    cro_patch ((.Lloc_0058dc - text_start) << 4), 2, 0, 0, 0, 0x5774
    cro_patch ((.Lloc_0058e0 - text_start) << 4), 2, 0, 0, 0, 0x5794
    cro_patch ((.Lloc_0058e4 - text_start) << 4), 2, 0, 0, 0, 0x57ac
    cro_patch ((.Lloc_0058e8 - text_start) << 4), 2, 0, 0, 0, 0x57c4
    cro_patch ((.Lloc_0058ec - text_start) << 4), 2, 0, 0, 0, 0x57dc
    cro_patch ((.Lloc_0058f0 - text_start) << 4), 2, 0, 0, 0, 0x57e8
    cro_patch ((.Lloc_005a08 - text_start) << 4), 2, 0, 0, 0, 0x58a4
    cro_patch ((.Lloc_005a0c - text_start) << 4), 2, 0, 0, 0, 0x58c4
    cro_patch ((.Lloc_005a10 - text_start) << 4), 2, 0, 0, 0, 0x58dc
    cro_patch ((.Lloc_005a14 - text_start) << 4), 2, 0, 0, 0, 0x58f4
    cro_patch ((.Lloc_005a18 - text_start) << 4), 2, 0, 0, 0, 0x590c
    cro_patch ((.Lloc_005a1c - text_start) << 4), 2, 0, 0, 0, 0x5924
    cro_patch ((.Lloc_005a20 - text_start) << 4), 2, 0, 0, 0, 0x5930
    cro_patch ((.Lloc_006f50 - text_start) << 4), 2, 0, 0, 0, 0x6dec
    cro_patch ((.Lloc_006f54 - text_start) << 4), 2, 0, 0, 0, 0x6df8
    cro_patch ((.Lloc_006f58 - text_start) << 4), 2, 0, 0, 0, 0x6e00
    cro_patch ((.Lloc_006f5c - text_start) << 4), 2, 0, 0, 0, 0x6df8
    cro_patch ((.Lloc_006f60 - text_start) << 4), 2, 0, 0, 0, 0x6df8
    cro_patch ((.Lloc_006f64 - text_start) << 4), 2, 0, 0, 0, 0x6df8
    cro_patch ((.Lloc_006f68 - text_start) << 4), 2, 0, 0, 0, 0x6df8
    cro_patch ((.Lloc_007000 - text_start) << 4), 2, 0, 0, 0, 0x6e98
    cro_patch ((.Lloc_007004 - text_start) << 4), 2, 0, 0, 0, 0x6ea0
    cro_patch ((.Lloc_007008 - text_start) << 4), 2, 0, 0, 0, 0x6ea8
    cro_patch ((.Lloc_00700c - text_start) << 4), 2, 0, 0, 0, 0x6eb0
    cro_patch ((.Lloc_007010 - text_start) << 4), 2, 0, 0, 0, 0x6ec0
    cro_patch ((.Lloc_007014 - text_start) << 4), 2, 0, 0, 0, 0x6eb8
    cro_patch ((.Lloc_0070b4 - text_start) << 4), 2, 0, 0, 0, 0x6f50
    cro_patch ((.Lloc_0070b8 - text_start) << 4), 2, 0, 0, 0, 0x6f70
    cro_patch ((.Lloc_0070bc - text_start) << 4), 2, 0, 0, 0, 0x6f88
    cro_patch ((.Lloc_0070c0 - text_start) << 4), 2, 0, 0, 0, 0x6fa0
    cro_patch ((.Lloc_0070c4 - text_start) << 4), 2, 0, 0, 0, 0x6fb8
    cro_patch ((.Lloc_0070c8 - text_start) << 4), 2, 0, 0, 0, 0x6fd0
    cro_patch ((.Lloc_0070cc - text_start) << 4), 2, 0, 0, 0, 0x6fdc
    cro_patch ((.Lloc_0075d8 - text_start) << 4), 2, 0, 0, 0, 0x7488
    cro_patch ((.Lloc_0075dc - text_start) << 4), 2, 0, 0, 0, 0x7490
    cro_patch ((.Lloc_0075e0 - text_start) << 4), 2, 0, 0, 0, 0x7478
    cro_patch ((.Lloc_0075e4 - text_start) << 4), 2, 0, 0, 0, 0x7490
    cro_patch ((.Lloc_0075e8 - text_start) << 4), 2, 0, 0, 0, 0x7488
    cro_patch ((.Lloc_0075ec - text_start) << 4), 2, 0, 0, 0, 0x7480
    cro_patch ((.Lloc_0075f0 - text_start) << 4), 2, 0, 0, 0, 0x7490
    cro_patch ((.Lloc_0075f4 - text_start) << 4), 2, 0, 0, 0, 0x7488
    cro_patch ((.Lloc_007bac - text_start) << 4), 2, 0, 0, 0, 0x7a40
    cro_patch ((.Lloc_007bb0 - text_start) << 4), 2, 0, 0, 0, 0x7a64
    cro_patch ((.Lloc_007bb4 - text_start) << 4), 2, 0, 0, 0, 0x7a28
    cro_patch ((.Lloc_007bb8 - text_start) << 4), 2, 0, 0, 0, 0x7a28
    cro_patch ((.Lloc_007bbc - text_start) << 4), 2, 0, 0, 0, 0x7aec
    cro_patch ((.Lloc_007c98 - text_start) << 4), 2, 0, 0, 0, 0x7b3c
    cro_patch ((.Lloc_007c9c - text_start) << 4), 2, 0, 0, 0, 0x7b14
    cro_patch ((.Lloc_007ca0 - text_start) << 4), 2, 0, 0, 0, 0x7b74
    cro_patch ((.Lloc_007ca4 - text_start) << 4), 2, 0, 0, 0, 0x7ba4
    cro_patch ((.Lloc_007ca8 - text_start) << 4), 2, 0, 0, 0, 0x7bb4
    cro_patch ((.Lloc_007cac - text_start) << 4), 2, 0, 0, 0, 0x7b14
    cro_patch ((.Lloc_007cb0 - text_start) << 4), 2, 0, 0, 0, 0x7b14
    cro_patch ((.Lloc_007cb4 - text_start) << 4), 2, 0, 0, 0, 0x7bd0
    cro_patch ((.Lloc_007cb8 - text_start) << 4), 2, 0, 0, 0, 0x7c00
    cro_patch ((.Lloc_009298 - text_start) << 4), 2, 0, 0, 0, 0x912c
    cro_patch ((.Lloc_00929c - text_start) << 4), 2, 0, 0, 0, 0x9140
    cro_patch ((.Lloc_0092a0 - text_start) << 4), 2, 0, 0, 0, 0x9114
    cro_patch ((.Lloc_0092a4 - text_start) << 4), 2, 0, 0, 0, 0x9154
    cro_patch ((.Lloc_0092a8 - text_start) << 4), 2, 0, 0, 0, 0x9168
    cro_patch ((.Lloc_009400 - text_start) << 4), 2, 0, 0, 0, 0x92bc
    cro_patch ((.Lloc_009404 - text_start) << 4), 2, 0, 0, 0, 0x92d4
    cro_patch ((.Lloc_009408 - text_start) << 4), 2, 0, 0, 0, 0x92bc
    cro_patch ((.Lloc_00940c - text_start) << 4), 2, 0, 0, 0, 0x92d4
    cro_patch ((.Lloc_009410 - text_start) << 4), 2, 0, 0, 0, 0x92d4
    cro_patch ((.Lloc_009414 - text_start) << 4), 2, 0, 0, 0, 0x92d4
    cro_patch ((.Lloc_009418 - text_start) << 4), 2, 0, 0, 0, 0x92d4
    cro_patch ((.Lloc_00941c - text_start) << 4), 2, 0, 0, 0, 0x92d4
    cro_patch ((.Lloc_009420 - text_start) << 4), 2, 0, 0, 0, 0x92a4
    cro_patch ((.Lloc_009644 - text_start) << 4), 2, 0, 0, 0, 0x94e8
    cro_patch ((.Lloc_009648 - text_start) << 4), 2, 0, 0, 0, 0x94c0
    cro_patch ((.Lloc_00964c - text_start) << 4), 2, 0, 0, 0, 0x9520
    cro_patch ((.Lloc_009650 - text_start) << 4), 2, 0, 0, 0, 0x9550
    cro_patch ((.Lloc_009654 - text_start) << 4), 2, 0, 0, 0, 0x9560
    cro_patch ((.Lloc_009658 - text_start) << 4), 2, 0, 0, 0, 0x94c0
    cro_patch ((.Lloc_00965c - text_start) << 4), 2, 0, 0, 0, 0x94c0
    cro_patch ((.Lloc_009660 - text_start) << 4), 2, 0, 0, 0, 0x957c
    cro_patch ((.Lloc_009664 - text_start) << 4), 2, 0, 0, 0, 0x95ac
    cro_patch ((control_jump_table - text_start) << 4), 2, 0, 0, 0, 0xccc8
    cro_patch 0x000ccb80, 2, 0, 0, 0, 0xccd0
    cro_patch 0x000ccbc0, 2, 0, 0, 0, 0xccd8
    cro_patch 0x000ccc00, 2, 0, 0, 0, 0xcce4
    cro_patch 0x000ccc40, 2, 0, 0, 0, 0xccf4
    cro_patch 0x00011101, 2, 0, 0, 0, 0x6e4
    cro_patch 0x00011141, 2, 0, 0, 0, 0x6ec
    cro_patch 0x00011201, 2, 0, 0, 0, 0x6f4
    cro_patch 0x0000ea81, 2, 0, 0, 0, 0x6f8
    cro_patch 0x00010b81, 2, 0, 0, 0, 0x6f8
    cro_patch 0x00011a41, 2, 0, 0, 0, 0x6f8
    cro_patch 0x000137c1, 2, 0, 0, 0, 0x6f8
    cro_patch 0x00014401, 2, 0, 0, 0, 0x6f8
    cro_patch 0x0000eb01, 2, 0, 0, 0, 0x6fc
    cro_patch 0x00010c01, 2, 0, 0, 0, 0x6fc
    cro_patch 0x00011ac1, 2, 0, 0, 0, 0x6fc
    cro_patch 0x00013841, 2, 0, 0, 0, 0x6fc
    cro_patch 0x00014481, 2, 0, 0, 0, 0x6fc
    cro_patch 0x0000eac1, 2, 0, 0, 0, 0x700
    cro_patch 0x00010bc1, 2, 0, 0, 0, 0x700
    cro_patch 0x00011a81, 2, 0, 0, 0, 0x700
    cro_patch 0x00013801, 2, 0, 0, 0, 0x700
    cro_patch 0x00014441, 2, 0, 0, 0, 0x700
    cro_patch 0x0000ecc1, 2, 0, 0, 0, 0x704
    cro_patch 0x00010dc1, 2, 0, 0, 0, 0x704
    cro_patch 0x00011c81, 2, 0, 0, 0, 0x704
    cro_patch 0x00013a01, 2, 0, 0, 0, 0x704
    cro_patch 0x00014641, 2, 0, 0, 0, 0x704
    cro_patch 0x0000eb41, 2, 0, 0, 0, 0x708
    cro_patch 0x00010c41, 2, 0, 0, 0, 0x708
    cro_patch 0x00011b01, 2, 0, 0, 0, 0x708
    cro_patch 0x00013881, 2, 0, 0, 0, 0x708
    cro_patch 0x000144c1, 2, 0, 0, 0, 0x708
    cro_patch 0x0000e8c1, 2, 0, 0, 0, 0x70c
    cro_patch 0x000109c1, 2, 0, 0, 0, 0x70c
    cro_patch 0x00011881, 2, 0, 0, 0, 0x70c
    cro_patch 0x00013601, 2, 0, 0, 0, 0x70c
    cro_patch 0x00014241, 2, 0, 0, 0, 0x70c
    cro_patch 0x0000ebc1, 2, 0, 0, 0, 0x6e0
    cro_patch ((.Lloc_004514 - text_start) << 4), 2, 0, 0, 0, 0x710
    cro_patch 0x0000e701, 2, 0, 0, 0, 0x740
    cro_patch 0x0000e741, 2, 0, 0, 0, 0x744
    cro_patch 0x0000e641, 2, 0, 0, 0, 0x748
    cro_patch 0x0000e601, 2, 0, 0, 0, 0x780
    cro_patch 0x0000f381, 2, 0, 0, 0, 0x8de4
    cro_patch 0x00010381, 2, 0, 0, 0, 0x8de4
    cro_patch 0x00011f81, 2, 0, 0, 0, 0x8de4
    cro_patch 0x00013d01, 2, 0, 0, 0, 0x8de4
    cro_patch 0x00014cc1, 2, 0, 0, 0, 0x8de4
    cro_patch 0x0000e9c1, 2, 0, 0, 0, 0x810
    cro_patch 0x0000e981, 2, 0, 0, 0, 0x820
    cro_patch 0x0000f501, 2, 0, 0, 0, 0x924
    cro_patch 0x0000f541, 2, 0, 0, 0, 0x970
    cro_patch 0x0000f581, 2, 0, 0, 0, 0x9b4
    cro_patch 0x0000f6c1, 2, 0, 0, 0, 0x15a8
    cro_patch 0x0000f641, 2, 0, 0, 0, 0x17c8
    cro_patch 0x0000f681, 2, 0, 0, 0, 0x1884
    cro_patch 0x0000f701, 2, 0, 0, 0, 0x1894
    cro_patch 0x0000f4c1, 2, 0, 0, 0, 0x18e4
    cro_patch 0x0000f481, 2, 0, 0, 0, 0x1948
    cro_patch 0x0000f241, 2, 0, 0, 0, 0x1d78
    cro_patch 0x0000f201, 2, 0, 0, 0, 0x5f28
    cro_patch 0x0000f0c1, 2, 0, 0, 0, 0x824
    cro_patch 0x0000f141, 2, 0, 0, 0, 0x91c
    cro_patch 0x0000f101, 2, 0, 0, 0, 0x920
    cro_patch 0x0000fd81, 2, 0, 0, 0, 0x1d88
    cro_patch 0x0000fdc1, 2, 0, 0, 0, 0x1db0
    cro_patch 0x0000fe41, 2, 0, 0, 0, 0x1dc0
    cro_patch 0x0000fe01, 2, 0, 0, 0, 0x1e28
    cro_patch 0x0000fd41, 2, 0, 0, 0, 0x1e3c
    cro_patch 0x0000fd01, 2, 0, 0, 0, 0x1fc4
    cro_patch 0x0000fcc1, 2, 0, 0, 0, 0x1ffc
    cro_patch 0x00010001, 2, 0, 0, 0, 0x2070
    cro_patch 0x0000ffc1, 2, 0, 0, 0, 0x2080
    cro_patch 0x000100c1, 2, 0, 0, 0, 0x743c
    cro_patch 0x00010141, 2, 0, 0, 0, 0x2098
    cro_patch 0x00010101, 2, 0, 0, 0, 0x209c
    cro_patch 0x00010501, 2, 0, 0, 0, 0x20a0
    cro_patch 0x00010541, 2, 0, 0, 0, 0x20b0
    cro_patch 0x00010581, 2, 0, 0, 0, 0x20c0
    cro_patch 0x00010641, 2, 0, 0, 0, 0x2118
    cro_patch 0x000104c1, 2, 0, 0, 0, 0x2190
    cro_patch 0x00010481, 2, 0, 0, 0, 0x2198
    cro_patch 0x00010241, 2, 0, 0, 0, 0x2288
    cro_patch 0x00010201, 2, 0, 0, 0, 0x2298
    cro_patch 0x00010f81, 2, 0, 0, 0, 0x22a4
    cro_patch 0x00010f01, 2, 0, 0, 0, 0x2694
    cro_patch 0x00010b01, 2, 0, 0, 0, 0x2750
    cro_patch ((.Lloc_0034a4 - text_start) << 4), 2, 0, 0, 0, 0x2758
    cro_patch 0x00010fc1, 2, 0, 0, 0, 0x2768
    cro_patch 0x00010f41, 2, 0, 0, 0, 0x27e0
    cro_patch 0x00011001, 2, 0, 0, 0, 0x2800
    cro_patch ((.Lloc_0034b0 - text_start) << 4), 2, 0, 0, 0, 0x2854
    cro_patch 0x00010881, 2, 0, 0, 0, 0x2888
    cro_patch ((.Lloc_006014 - text_start) << 4), 2, 0, 0, 0, 0x288c
    cro_patch 0x00010841, 2, 0, 0, 0, 0x288c
    cro_patch 0x00010ec1, 2, 0, 0, 0, 0x2890
    cro_patch 0x00010cc1, 2, 0, 0, 0, 0x2894
    cro_patch 0x00011041, 2, 0, 0, 0, 0x28cc
    cro_patch 0x00010c81, 2, 0, 0, 0, 0x28f4
    cro_patch 0x00010ac1, 2, 0, 0, 0, 0x3338
    cro_patch 0x00010a81, 2, 0, 0, 0, 0x5dd4
    cro_patch ((.Lloc_003c4c - text_start) << 4), 2, 0, 0, 0, 0x3348
    cro_patch 0x00011741, 2, 0, 0, 0, 0x337c
    cro_patch ((.Lloc_003cb0 - text_start) << 4), 2, 0, 0, 0, 0x3380
    cro_patch ((.Lloc_003d04 - text_start) << 4), 2, 0, 0, 0, 0x3380
    cro_patch 0x00011701, 2, 0, 0, 0, 0x3380
    cro_patch 0x00011b81, 2, 0, 0, 0, 0x3384
    cro_patch 0x00011b41, 2, 0, 0, 0, 0x33bc
    cro_patch 0x00011981, 2, 0, 0, 0, 0x3ad8
    cro_patch 0x00011941, 2, 0, 0, 0, 0x3b34
    cro_patch 0x00012101, 2, 0, 0, 0, 0x3cb8
    cro_patch 0x00012141, 2, 0, 0, 0, 0x3cf4
    cro_patch 0x00012181, 2, 0, 0, 0, 0x3d1c
    cro_patch 0x000122c1, 2, 0, 0, 0, 0x3ef4
    cro_patch 0x00012341, 2, 0, 0, 0, 0x4048
    cro_patch 0x00012301, 2, 0, 0, 0, 0x4094
    cro_patch 0x00012241, 2, 0, 0, 0, 0x40e4
    cro_patch 0x00012281, 2, 0, 0, 0, 0x40ec
    cro_patch 0x000120c1, 2, 0, 0, 0, 0x40f4
    cro_patch 0x00012081, 2, 0, 0, 0, 0x40fc
    cro_patch 0x00011e41, 2, 0, 0, 0, 0x4228
    cro_patch 0x00011e01, 2, 0, 0, 0, 0x4238
    cro_patch 0x00012a81, 2, 0, 0, 0, 0x423c
    cro_patch 0x00012b41, 2, 0, 0, 0, 0x4244
    cro_patch 0x00012ac1, 2, 0, 0, 0, 0x424c
    cro_patch 0x00012b01, 2, 0, 0, 0, 0x4254
    cro_patch 0x00012981, 2, 0, 0, 0, 0x425c
    cro_patch 0x00012d41, 2, 0, 0, 0, 0x4290
    cro_patch 0x00012941, 2, 0, 0, 0, 0x4298
    cro_patch 0x00012a01, 2, 0, 0, 0, 0x42cc
    cro_patch 0x00012e01, 2, 0, 0, 0, 0x43b0
    cro_patch 0x00012dc1, 2, 0, 0, 0, 0x43b4
    cro_patch 0x00013201, 2, 0, 0, 0, 0x464c
    cro_patch 0x00013401, 2, 0, 0, 0, 0x46f0
    cro_patch 0x00013381, 2, 0, 0, 0, 0x77b4
    cro_patch 0x000131c1, 2, 0, 0, 0, 0x4760
    cro_patch 0x00013181, 2, 0, 0, 0, 0x47bc
    cro_patch 0x00012f81, 2, 0, 0, 0, 0x48bc
    cro_patch 0x000133c1, 2, 0, 0, 0, 0x7748
    cro_patch 0x00012f01, 2, 0, 0, 0, 0x4968
    cro_patch 0x00012ec1, 2, 0, 0, 0, 0x49dc
    cro_patch 0x00013901, 2, 0, 0, 0, 0x4dd4
    cro_patch 0x000138c1, 2, 0, 0, 0, 0x4e10
    cro_patch 0x00013701, 2, 0, 0, 0, 0x5108
    cro_patch 0x000136c1, 2, 0, 0, 0, 0x5118
    cro_patch 0x00013e81, 2, 0, 0, 0, 0x511c
    cro_patch 0x00013ec1, 2, 0, 0, 0, 0x5134
    cro_patch 0x00013f01, 2, 0, 0, 0, 0x514c
    cro_patch 0x00013fc1, 2, 0, 0, 0, 0x557c
    cro_patch 0x00013e41, 2, 0, 0, 0, 0x7010
    cro_patch 0x00013e01, 2, 0, 0, 0, 0x7064
    cro_patch 0x00013bc1, 2, 0, 0, 0, 0x73e8
    cro_patch 0x00013b81, 2, 0, 0, 0, 0x7414
    cro_patch 0x00014781, 2, 0, 0, 0, 0x7588
    cro_patch 0x00014741, 2, 0, 0, 0, 0x75dc
    cro_patch 0x000147c1, 2, 0, 0, 0, 0x75fc
    cro_patch 0x00014341, 2, 0, 0, 0, 0x7690
    cro_patch 0x00014301, 2, 0, 0, 0, 0x76f0
    cro_patch 0x00014a81, 2, 0, 0, 0, 0x78a0
    cro_patch 0x00014a41, 2, 0, 0, 0, 0x791c
    cro_patch 0x00014e41, 2, 0, 0, 0, 0x7990
    cro_patch 0x00014e81, 2, 0, 0, 0, 0x79cc
    cro_patch 0x00014ec1, 2, 0, 0, 0, 0x79fc
    cro_patch 0x00015001, 2, 0, 0, 0, 0x7afc
    cro_patch 0x00015081, 2, 0, 0, 0, 0x7c10
    cro_patch 0x00015041, 2, 0, 0, 0, 0x7c5c
    cro_patch 0x00014f81, 2, 0, 0, 0, 0x7cac
    cro_patch 0x00014fc1, 2, 0, 0, 0, 0x7cb4
    cro_patch 0x00014e01, 2, 0, 0, 0, 0x7cbc
    cro_patch 0x00014dc1, 2, 0, 0, 0, 0x7cd8
    cro_patch 0x00014b81, 2, 0, 0, 0, 0x7e80
    cro_patch 0x00014b41, 2, 0, 0, 0, 0x7e90
    cro_patch 0x000000c2, 2, 0, 0, 0, 0x7e94
    cro_patch 0x00015701, 2, 0, 0, 0, 0x7f1c
    cro_patch 0x000156c1, 2, 0, 0, 0, 0x80f4
    cro_patch 0x00015681, 2, 0, 0, 0, 0x8150
    cro_patch 0x00000082, 2, 0, 0, 0, 0x81ac
    cro_patch 0x00000042, 2, 0, 0, 0, 0x84f4
    cro_patch 0x00000102, 2, 0, 0, 0, 0x859c
    cro_patch 0x00000142, 2, 0, 0, 0, 0x859c
    cro_patch 0x00000182, 2, 0, 0, 0, 0x859c
    cro_patch 0x000001c2, 2, 0, 0, 0, 0x859c
    cro_patch 0x00000202, 2, 0, 0, 0, 0x859c
    cro_patch 0x00000242, 2, 0, 0, 0, 0x859c
    cro_patch 0x00015801, 2, 0, 0, 0, 0x85a4
    cro_patch 0x000157c1, 2, 0, 0, 0, 0x5e98
    cro_patch ((.Lloc_008df4 - text_start) << 4), 2, 0, 0, 0, 0x8a6c
    cro_patch 0x00015901, 2, 0, 0, 0, 0x8a9c
    cro_patch ((.Lloc_006420 - text_start) << 4), 2, 0, 0, 0, 0x8ae4
    cro_patch ((.Lloc_008df0 - text_start) << 4), 2, 0, 0, 0, 0x8ae4
    cro_patch 0x000158c1, 2, 0, 0, 0, 0x8ae4
    cro_patch 0x00015a01, 2, 0, 0, 0, 0x8d8c
    cro_patch 0x000159c1, 2, 0, 0, 0, 0x8db8
    cro_patch 0x00015c41, 2, 0, 0, 0, 0x8dec
    cro_patch 0x00015b01, 2, 0, 0, 0, 0x8df4
    cro_patch 0x00015ac1, 2, 0, 0, 0, 0x8e14
    cro_patch 0x00014541, 2, 0, 0, 0, 0x8e30
    cro_patch 0x0000f5c1, 2, 0, 0, 0, 0x8e34
    cro_patch 0x000105c1, 2, 0, 0, 0, 0x8e34
    cro_patch 0x000121c1, 2, 0, 0, 0, 0x8e34
    cro_patch 0x00013f41, 2, 0, 0, 0, 0x8e34
    cro_patch 0x00014f01, 2, 0, 0, 0, 0x8e34
    cro_patch 0x0000f601, 2, 0, 0, 0, 0x8e38
    cro_patch 0x00010601, 2, 0, 0, 0, 0x8e38
    cro_patch 0x00012201, 2, 0, 0, 0, 0x8e38
    cro_patch 0x00013f81, 2, 0, 0, 0, 0x8e38
    cro_patch 0x00014f41, 2, 0, 0, 0, 0x8e38
    cro_patch 0x0000f401, 2, 0, 0, 0, 0x8e3c
    cro_patch 0x00010401, 2, 0, 0, 0, 0x8e3c
    cro_patch 0x00012001, 2, 0, 0, 0, 0x8e3c
    cro_patch 0x00013d81, 2, 0, 0, 0, 0x8e3c
    cro_patch 0x00014d41, 2, 0, 0, 0, 0x8e3c
    cro_patch 0x0000f3c1, 2, 0, 0, 0, 0x8e40
    cro_patch 0x000103c1, 2, 0, 0, 0, 0x8e40
    cro_patch 0x00011fc1, 2, 0, 0, 0, 0x8e40
    cro_patch 0x00013d41, 2, 0, 0, 0, 0x8e40
    cro_patch 0x00014d01, 2, 0, 0, 0, 0x8e40
    cro_patch 0x000132c1, 2, 0, 0, 0, 0x8e44
    cro_patch 0x00013301, 2, 0, 0, 0, 0x8e48
    cro_patch 0x00013341, 2, 0, 0, 0, 0x8e4c
    cro_patch 0x00013481, 2, 0, 0, 0, 0x8e50
    cro_patch 0x00013241, 2, 0, 0, 0, 0x8e58
    cro_patch 0x00013281, 2, 0, 0, 0, 0x8e60
    cro_patch 0x00013441, 2, 0, 0, 0, 0x8e64
    cro_patch 0x000134c1, 2, 0, 0, 0, 0x8e68
    cro_patch 0x00012c81, 2, 0, 0, 0, 0x8e6c
    cro_patch 0x00012bc1, 2, 0, 0, 0, 0x8e74
    cro_patch 0x00012b81, 2, 0, 0, 0, 0x8e7c
    cro_patch 0x00012d81, 2, 0, 0, 0, 0x8ea0
    cro_patch 0x00012cc1, 2, 0, 0, 0, 0x8ea8
    cro_patch 0x000129c1, 2, 0, 0, 0, 0x8eb0
    cro_patch 0x00012d01, 2, 0, 0, 0, 0x8eb8
    cro_patch 0x00012c01, 2, 0, 0, 0, 0x8ec0
    cro_patch 0x00012a41, 2, 0, 0, 0, 0x8ec8
    cro_patch 0x00010d81, 2, 0, 0, 0, 0x8ee0
    cro_patch 0x00015c81, 2, 0, 0, 0, 0x8f60
    cro_patch 0x00015c01, 2, 0, 0, 0, 0x8f68
    cro_patch 0x00015b41, 2, 0, 0, 0, 0x8f70
    cro_patch 0x00015b81, 2, 0, 0, 0, 0x8f78
    cro_patch 0x00015bc1, 2, 0, 0, 0, 0x8f80
    cro_patch 0x0000fe81, 2, 0, 0, 0, 0x8f88
    cro_patch 0x00012c41, 2, 0, 0, 0, 0x8f90
    cro_patch 0x0000efc1, 2, 0, 0, 0, 0x8f98
    cro_patch 0x0000ef81, 2, 0, 0, 0, 0x8fac
    cro_patch 0x00011281, 2, 0, 0, 0, 0x229c
    cro_patch 0x00011181, 2, 0, 0, 0, 0x268c
    cro_patch 0x000111c1, 2, 0, 0, 0, 0x8fb4
    cro_patch 0x00011241, 2, 0, 0, 0, 0x8fd4
    cro_patch 0x00014941, 2, 0, 0, 0, 0x8fd8
    cro_patch 0x00014901, 2, 0, 0, 0, 0x902c
    cro_patch 0x00014981, 2, 0, 0, 0, 0x904c
    cro_patch 0x000148c1, 2, 0, 0, 0, 0x9050
    cro_patch 0x00014881, 2, 0, 0, 0, 0x90b0
    cro_patch 0x000113c1, 2, 0, 0, 0, 0x9108
    cro_patch 0x00011381, 2, 0, 0, 0, 0x9184
    cro_patch 0x00011341, 2, 0, 0, 0, 0x5dcc
    cro_patch 0x00011481, 2, 0, 0, 0, 0x9198
    cro_patch 0x00011501, 2, 0, 0, 0, 0x91ec
    cro_patch 0x000114c1, 2, 0, 0, 0, 0x9200
    cro_patch 0x000115c1, 2, 0, 0, 0, 0x9208
    cro_patch 0x00011641, 2, 0, 0, 0, 0x9230
    cro_patch 0x00011601, 2, 0, 0, 0, 0x9244
    cro_patch 0x0000f841, 2, 0, 0, 0, 0x924c
    cro_patch 0x0000f801, 2, 0, 0, 0, 0x9310
    cro_patch 0x0000f7c1, 2, 0, 0, 0, 0x5f20
    cro_patch 0x00010781, 2, 0, 0, 0, 0x9324
    cro_patch 0x00010741, 2, 0, 0, 0, 0x9398
    cro_patch 0x00010701, 2, 0, 0, 0, 0x93ac
    cro_patch 0x00012481, 2, 0, 0, 0, 0x93b4
    cro_patch 0x000124c1, 2, 0, 0, 0, 0x93bc
    cro_patch 0x00012441, 2, 0, 0, 0, 0x93c4
    cro_patch 0x00012401, 2, 0, 0, 0, 0x93d8
    cro_patch 0x00014101, 2, 0, 0, 0, 0x5574
    cro_patch 0x000140c1, 2, 0, 0, 0, 0x93e0
    cro_patch 0x00014081, 2, 0, 0, 0, 0x940c
    cro_patch 0x000151c1, 2, 0, 0, 0, 0x9434
    cro_patch 0x00015201, 2, 0, 0, 0, 0x943c
    cro_patch 0x00015181, 2, 0, 0, 0, 0x9444
    cro_patch 0x00015141, 2, 0, 0, 0, 0x9458
    cro_patch 0x0000f901, 2, 0, 0, 0, 0x9460
    cro_patch 0x0000f981, 2, 0, 0, 0, 0x9470
    cro_patch 0x0000f941, 2, 0, 0, 0, 0x9484
    cro_patch 0x00012601, 2, 0, 0, 0, 0x3eec
    cro_patch 0x000125c1, 2, 0, 0, 0, 0x948c
    cro_patch 0x00012581, 2, 0, 0, 0, 0x94a0
    cro_patch 0x00015341, 2, 0, 0, 0, 0x94a8
    cro_patch 0x00015301, 2, 0, 0, 0, 0x95bc
    cro_patch 0x000152c1, 2, 0, 0, 0, 0x95d0
    cro_patch 0x0000fac1, 2, 0, 0, 0, 0x15a0
    cro_patch 0x0000fa81, 2, 0, 0, 0, 0x95d8
    cro_patch 0x0000fa41, 2, 0, 0, 0, 0x95ec
    cro_patch 0x000126c1, 2, 0, 0, 0, 0x95f4
    cro_patch 0x00012741, 2, 0, 0, 0, 0x9644
    cro_patch 0x00012701, 2, 0, 0, 0, 0x9658
    cro_patch 0x00015401, 2, 0, 0, 0, 0x9660
    cro_patch 0x00015481, 2, 0, 0, 0, 0x96b0
    cro_patch 0x00015441, 2, 0, 0, 0, 0x96c4
    cro_patch 0x0000fb81, 2, 0, 0, 0, 0x96cc
    cro_patch 0x0000fc01, 2, 0, 0, 0, 0x971c
    cro_patch 0x0000fbc1, 2, 0, 0, 0, 0x9730
    cro_patch 0x00012801, 2, 0, 0, 0, 0x9738
    cro_patch 0x00012881, 2, 0, 0, 0, 0x9788
    cro_patch 0x00012841, 2, 0, 0, 0, 0x979c
    cro_patch 0x00015541, 2, 0, 0, 0, 0x97a4
    cro_patch 0x000155c1, 2, 0, 0, 0, 0x97f4
    cro_patch 0x00015581, 2, 0, 0, 0, 0x9808
    cro_patch 0x00005b01, 2, 1, 0, 0, 0x4c0
    cro_patch 0x00005b81, 2, 1, 0, 0, 0x4b8
    cro_patch 0x00004d81, 2, 1, 0, 0, 0x4c8
    cro_patch 0x00006a01, 2, 1, 0, 0, 0x4d0
    cro_patch 0x0000e5c1, 2, 1, 0, 0, 0x4dc
    cro_patch 0x00006f01, 2, 1, 0, 0, 0x4e4
    cro_patch 0x0000e801, 2, 1, 0, 0, 0x4ec
    cro_patch 0x0000ee81, 2, 1, 0, 0, 0x4ec
    cro_patch 0x0000ef41, 2, 1, 0, 0, 0x4ec
    cro_patch 0x0000f1c1, 2, 1, 0, 0, 0x504
    cro_patch 0x0000f781, 2, 1, 0, 0, 0x504
    cro_patch 0x0000f8c1, 2, 1, 0, 0, 0x504
    cro_patch 0x0000fa01, 2, 1, 0, 0, 0x504
    cro_patch 0x0000fb41, 2, 1, 0, 0, 0x504
    cro_patch 0x0000f081, 2, 1, 0, 0, 0x4f8
    cro_patch 0x0000fc81, 2, 1, 0, 0, 0x53c
    cro_patch 0x0000ff81, 2, 1, 0, 0, 0x548
    cro_patch 0x00010081, 2, 1, 0, 0, 0x554
    cro_patch 0x000101c1, 2, 1, 0, 0, 0x560
    cro_patch 0x000106c1, 2, 1, 0, 0, 0x560
    cro_patch 0x000052c1, 2, 1, 0, 0, 0x580
    cro_patch 0x00005781, 2, 1, 0, 0, 0x580
    cro_patch 0x00006141, 2, 1, 0, 0, 0x580
    cro_patch 0x00006701, 2, 1, 0, 0, 0x580
    cro_patch 0x00006d01, 2, 1, 0, 0, 0x580
    cro_patch 0x00005341, 2, 1, 0, 0, 0x588
    cro_patch 0x000061c1, 2, 1, 0, 0, 0x588
    cro_patch 0x00006d81, 2, 1, 0, 0, 0x588
    cro_patch 0x00010801, 2, 1, 0, 0, 0x590
    cro_patch 0x00010901, 2, 1, 0, 0, 0x598
    cro_patch 0x000110c1, 2, 1, 0, 0, 0x598
    cro_patch 0x00011301, 2, 1, 0, 0, 0x598
    cro_patch 0x00011441, 2, 1, 0, 0, 0x598
    cro_patch 0x00011581, 2, 1, 0, 0, 0x598
    cro_patch 0x000051c1, 2, 1, 0, 0, 0x5d0
    cro_patch 0x00005241, 2, 1, 0, 0, 0x5d8
    cro_patch 0x000116c1, 2, 1, 0, 0, 0x5e0
    cro_patch 0x000117c1, 2, 1, 0, 0, 0x5e8
    cro_patch 0x00011dc1, 2, 1, 0, 0, 0x5f4
    cro_patch 0x000123c1, 2, 1, 0, 0, 0x5f4
    cro_patch 0x00012541, 2, 1, 0, 0, 0x5f4
    cro_patch 0x00012681, 2, 1, 0, 0, 0x5f4
    cro_patch 0x000127c1, 2, 1, 0, 0, 0x5f4
    cro_patch 0x00012901, 2, 1, 0, 0, 0x62c
    cro_patch 0x00012e81, 2, 1, 0, 0, 0x638
    cro_patch 0x000060c1, 2, 1, 0, 0, 0x644
    cro_patch 0x00006c81, 2, 1, 0, 0, 0x644
    cro_patch 0x00013541, 2, 1, 0, 0, 0x64c
    cro_patch 0x00013b41, 2, 1, 0, 0, 0x658
    cro_patch 0x00014041, 2, 1, 0, 0, 0x658
    cro_patch 0x00005c01, 2, 1, 0, 0, 0x678
    cro_patch 0x00005c81, 2, 1, 0, 0, 0x680
    cro_patch 0x00014181, 2, 1, 0, 0, 0x688
    cro_patch 0x00014841, 2, 1, 0, 0, 0x688
    cro_patch 0x00014a01, 2, 1, 0, 0, 0x6a8
    cro_patch 0x00014b01, 2, 1, 0, 0, 0x6b0
    cro_patch 0x00015101, 2, 1, 0, 0, 0x6b0
    cro_patch 0x00015281, 2, 1, 0, 0, 0x6b0
    cro_patch 0x000153c1, 2, 1, 0, 0, 0x6b0
    cro_patch 0x00015501, 2, 1, 0, 0, 0x6b0
    cro_patch 0x00015641, 2, 1, 0, 0, 0x6e8
    cro_patch 0x00015781, 2, 1, 0, 0, 0x6f4
    cro_patch 0x00015881, 2, 1, 0, 0, 0x6fc
    cro_patch 0x00015981, 2, 1, 0, 0, 0x704
    cro_patch 0x00015a81, 2, 1, 0, 0, 0x70c
    cro_patch 0x00007141, 2, 1, 0, 0, 0x718
    cro_patch 0x00005a81, 2, 1, 0, 0, 0x720
    cro_patch 0x00005f01, 2, 1, 0, 0, 0x720
    cro_patch 0x00006541, 2, 1, 0, 0, 0x720
    cro_patch 0x00006981, 2, 1, 0, 0, 0x720
    cro_patch 0x00006241, 2, 1, 0, 0, 0x72c
    cro_patch 0x00006e01, 2, 1, 0, 0, 0x72c
    cro_patch 0x00005001, 2, 1, 0, 0, 0x734
    cro_patch 0x000055c1, 2, 1, 0, 0, 0x73c
    cro_patch 0x00006341, 2, 1, 0, 0, 0x744
    cro_patch 0x00004c41, 2, 1, 0, 0, 0x778
    cro_patch 0x00004bc1, 2, 1, 0, 0, 0x74c
    cro_patch 0x00004cc1, 2, 1, 0, 0, 0x793
    cro_patch 0x00004d41, 2, 1, 0, 0, 0x7b7
    cro_patch 0x00004e01, 2, 1, 0, 0, 0x7df
    cro_patch 0x00004e81, 2, 1, 0, 0, 0x7f9
    cro_patch 0x00004f01, 2, 1, 0, 0, 0x819
    cro_patch 0x00005081, 2, 1, 0, 0, 0x85a
    cro_patch 0x00004fc1, 2, 1, 0, 0, 0x839
    cro_patch 0x00005401, 2, 1, 0, 0, 0x87b
    cro_patch 0x000054c1, 2, 1, 0, 0, 0x89c
    cro_patch 0x00005581, 2, 1, 0, 0, 0x8bd
    cro_patch 0x00005641, 2, 1, 0, 0, 0x8df
    cro_patch 0x00005841, 2, 1, 0, 0, 0x902
    cro_patch 0x000058c1, 2, 1, 0, 0, 0x934
    cro_patch 0x00005941, 2, 1, 0, 0, 0x970
    cro_patch 0x000059c1, 2, 1, 0, 0, 0x9b2
    cro_patch 0x00005d41, 2, 1, 0, 0, 0x9d5
    cro_patch 0x00005dc1, 2, 1, 0, 0, 0xa07
    cro_patch 0x00005e41, 2, 1, 0, 0, 0xa40
    cro_patch 0x00005ec1, 2, 1, 0, 0, 0xa7b
    cro_patch 0x00005f81, 2, 1, 0, 0, 0xa9e
    cro_patch 0x00006301, 2, 1, 0, 0, 0xac2
    cro_patch 0x000063c1, 2, 1, 0, 0, 0xae6
    cro_patch 0x00006481, 2, 1, 0, 0, 0xb0c
    cro_patch 0x00006501, 2, 1, 0, 0, 0xb4a
    cro_patch 0x000065c1, 2, 1, 0, 0, 0xb70
    cro_patch 0x000067c1, 2, 1, 0, 0, 0xb97
    cro_patch 0x00006841, 2, 1, 0, 0, 0xbcf
    cro_patch 0x000068c1, 2, 1, 0, 0, 0xc19
    cro_patch 0x00006ac1, 2, 1, 0, 0, 0xc42
    cro_patch 0x00006b41, 2, 1, 0, 0, 0xc6c
    cro_patch 0x00006ec1, 2, 1, 0, 0, 0xc97
    cro_patch 0x00006f81, 2, 1, 0, 0, 0xcca
    cro_patch 0x00007001, 2, 1, 0, 0, 0xcee
    cro_patch 0x00007081, 2, 1, 0, 0, 0xd21
    cro_patch 0x00007101, 2, 1, 0, 0, 0xd45
    cro_patch 0x000071c1, 2, 1, 0, 0, 0xd5c
    cro_patch 0x00007241, 2, 1, 0, 0, 0xd71
    cro_patch 0x00007301, 2, 1, 0, 0, 0xd92
    cro_patch 0x00007381, 2, 1, 0, 0, 0xdcb
    cro_patch 0x00007401, 2, 1, 0, 0, 0xdf9
    cro_patch 0x00007481, 2, 1, 0, 0, 0xe28
    cro_patch ((.Lloc_0008fc - text_start) << 4), 2, 1, 0, 0, 0xe60
    cro_patch ((.Lloc_000930 - text_start) << 4), 2, 1, 0, 0, 0xe60
    cro_patch ((.Lloc_002178 - text_start) << 4), 2, 1, 0, 0, 0xe60
    cro_patch ((.Lloc_0021ac - text_start) << 4), 2, 1, 0, 0, 0xe60
    cro_patch ((.Lloc_00098c - text_start) << 4), 2, 1, 0, 0, 0xe84
    cro_patch ((.Lloc_001ef0 - text_start) << 4), 2, 1, 0, 0, 0xf20
    cro_patch ((.Lloc_0060f0 - text_start) << 4), 2, 1, 0, 0, 0xf20
    cro_patch ((.Lloc_000a98 - text_start) << 4), 2, 1, 0, 0, 0xf0c
    cro_patch ((.Lloc_002140 - text_start) << 4), 2, 1, 0, 0, 0xfcc
    cro_patch ((.Lloc_0021ec - text_start) << 4), 2, 1, 0, 0, 0xffc
    cro_patch ((.Lloc_002214 - text_start) << 4), 2, 1, 0, 0, 0x100c
    cro_patch ((.Lloc_002404 - text_start) << 4), 2, 1, 0, 0, 0x1020
    cro_patch ((.Lloc_002a04 - text_start) << 4), 2, 1, 0, 0, 0x1084
    cro_patch ((.Lloc_00349c - text_start) << 4), 2, 1, 0, 0, 0x1094
    cro_patch ((.Lloc_006010 - text_start) << 4), 2, 1, 0, 0, 0x1094
    cro_patch ((.Lloc_0034f8 - text_start) << 4), 2, 1, 0, 0, 0x1170
    cro_patch ((.Lloc_003c38 - text_start) << 4), 2, 1, 0, 0, 0x1180
    cro_patch ((.Lloc_003cac - text_start) << 4), 2, 1, 0, 0, 0x1180
    cro_patch ((.Lloc_003d00 - text_start) << 4), 2, 1, 0, 0, 0x1180
    cro_patch ((.Lloc_0043a4 - text_start) << 4), 2, 1, 0, 0, 0x11e0
    cro_patch ((.Lloc_00452c - text_start) << 4), 2, 1, 0, 0, 0x1294
    cro_patch ((.Lloc_004ae4 - text_start) << 4), 2, 1, 0, 0, 0x12ec
    cro_patch ((.Lloc_004b58 - text_start) << 4), 2, 1, 0, 0, 0x12ec
    cro_patch ((.Lloc_004bbc - text_start) << 4), 2, 1, 0, 0, 0x12ec
    cro_patch ((.Lloc_005258 - text_start) << 4), 2, 1, 0, 0, 0x1358
    cro_patch ((.Lloc_007560 - text_start) << 4), 2, 1, 0, 0, 0x13b8
    cro_patch ((.Lloc_007590 - text_start) << 4), 2, 1, 0, 0, 0x13b8
    cro_patch ((.Lloc_0075b8 - text_start) << 4), 2, 1, 0, 0, 0x13b8
    cro_patch ((.Lloc_009588 - text_start) << 4), 2, 1, 0, 0, 0x13b8
    cro_patch ((.Lloc_0095b0 - text_start) << 4), 2, 1, 0, 0, 0x13b8
    cro_patch ((.Lloc_00780c - text_start) << 4), 2, 1, 0, 0, 0x141c
    cro_patch ((.Lloc_00786c - text_start) << 4), 2, 1, 0, 0, 0x141c
    cro_patch ((.Lloc_0078c4 - text_start) << 4), 2, 1, 0, 0, 0x141c
    cro_patch ((.Lloc_00922c - text_start) << 4), 2, 1, 0, 0, 0x141c
    cro_patch ((.Lloc_009284 - text_start) << 4), 2, 1, 0, 0, 0x141c
    cro_patch ((.Lloc_007a1c - text_start) << 4), 2, 1, 0, 0, 0x14a4
    cro_patch ((.Lloc_007a98 - text_start) << 4), 2, 1, 0, 0, 0x14a4
    cro_patch ((.Lloc_007b0c - text_start) << 4), 2, 1, 0, 0, 0x14a4
    cro_patch ((.Lloc_007ffc - text_start) << 4), 2, 1, 0, 0, 0x14b4
    cro_patch ((.Lloc_008268 - text_start) << 4), 2, 1, 0, 0, 0x1568
    cro_patch ((.Lloc_0082cc - text_start) << 4), 2, 1, 0, 0, 0x1568
    cro_patch ((.Lloc_008328 - text_start) << 4), 2, 1, 0, 0, 0x1568
    cro_patch ((.Lloc_00609c - text_start) << 4), 2, 1, 0, 0, 0x157c
    cro_patch ((.Lloc_006134 - text_start) << 4), 2, 1, 0, 0, 0x157c
    cro_patch ((.Lloc_0087ac - text_start) << 4), 2, 1, 0, 0, 0x157c
    cro_patch ((.Lloc_008c18 - text_start) << 4), 2, 1, 0, 0, 0x158c
    cro_patch ((.Lloc_008c60 - text_start) << 4), 2, 1, 0, 0, 0x158c
    cro_patch ((.Lloc_008ca4 - text_start) << 4), 2, 1, 0, 0, 0x158c
    cro_patch ((.Lloc_008f08 - text_start) << 4), 2, 1, 0, 0, 0x159c
    cro_patch ((.Lloc_008f34 - text_start) << 4), 2, 1, 0, 0, 0x159c
    cro_patch ((.Lloc_008f60 - text_start) << 4), 2, 1, 0, 0, 0x159c
    cro_patch ((.Lloc_004770 - text_start) << 4), 2, 1, 0, 0, 0x15ac
    cro_patch ((.Lloc_008f90 - text_start) << 4), 2, 1, 0, 0, 0x15ac
    cro_patch ((.Lloc_008fac - text_start) << 4), 2, 1, 0, 0, 0x15ac
    cro_patch ((control_pair_a_start - text_start) << 4), 2, 0, 0, 0, 0xcd4c
    cro_patch ((control_pair_a_end - text_start) << 4), 2, 0, 0, 0, 0xcd9c
    cro_patch ((control_pair_b_start - text_start) << 4), 2, 1, 0, 0, 0x15cc
    cro_patch ((control_pair_b_end - text_start) << 4), 2, 1, 0, 0, 0x15cc

@ File offset 0x171d8.
data:
internal_patches_end:
data_start:
    .fill 0xb4, 1, 0x00

@ File offset 0x1728c.
data_end:
    .fill 0xd74, 1, 0xcc

cro_end:
