#include "layout.inc"
#include "record_macros.inc"
#include "cpp_body.inc"

@ CRO header digests and section descriptors. Locations are file offsets.
    .word 0xb2c5f619, 0xb0d2780a, 0xfa22027c, 0xcb13e7da
    .word 0xe63b71c6, 0xaf09e775, 0xf58edf06, 0xfad0a1fa
    .word 0x34c42604, 0xff6c2ced, 0x4b2c5b91, 0x7ddd2f32
    .word 0xa2f7c432, 0x2e556c5d, 0x2c0c38b1, 0x8467f590
    .word 0x78d7443d, 0xbd381842, 0xba46f2bd, 0xbfe858d5
    .word 0xb26d3de4, 0xe2db05d0, 0x88f9ca82, 0x21dfdb25
    .word 0x14ad5b11, 0xc0f2c9f1, 0xe24da827, 0x1570101b
    .word 0x6bb72c72, 0xf3abd0e8, 0xe0d80a76, 0xa5246c0d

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
    .word 0x009064, 0x0  @ indexed_exports
    file_range export_strings, export_strings_end  @ export_strings
    record_table export_tree, export_tree_end, 8  @ export_tree
    .word 0x009078, 0x0  @ import_modules
    record_table import_patches, import_patches_end, 12  @ import_patches
    record_table named_imports, named_imports_end, 8  @ named_imports
    .word 0x00b12c, 0x0  @ indexed_imports
    .word 0x00b12c, 0x0  @ anonymous_imports
    file_range import_strings, import_strings_end  @ import_strings
    .word 0x00ed34, 0x0  @ unknown_120
    record_table internal_patches, internal_patches_end, 12  @ internal_patches
    .word 0x00ed34, 0x0  @ unknown_130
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

@ Import _ZN3app2ui11UIResponder15SetInputEnabledEb (VA 0x002e6b00 ARM)
@ File offset 0x190.
import_veneer_000190:
    cro_import_veneer .Lloc_000194

@ Import _ZN3app2ui6UIView16RemoveAllSubViewEv (VA 0x002e7614 ARM)
@ File offset 0x198.
import_veneer_000198:
    cro_import_veneer .Lloc_00019c

@ Import _ZN3App4Tool30CommonMessageWindowManipulator5SetupERKNS1_11_SSetupInfoE (VA 0x002d23ec ARM)
@ File offset 0x1a0.
import_veneer_0001a0:
    cro_import_veneer .Lloc_0001a4

@ Import _ZN9NetAppLib7Message14MessageUtility9GetStringEjj (VA 0x00461340 ARM)
@ File offset 0x1a8.
import_veneer_0001a8:
    cro_import_veneer .Lloc_0001ac

@ Import _ZN3App4Tool30CommonMessageWindowManipulator11ShowMessageEPKN4gfl23str6StrBufEbb (VA 0x002d2128 ARM)
@ File offset 0x1b0.
import_veneer_0001b0:
    cro_import_veneer .Lloc_0001b4

@ Import _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
@ File offset 0x1b8.
import_veneer_0001b8:
    cro_import_veneer .Lloc_0001bc

@ Import _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
@ File offset 0x1c0.
import_veneer_0001c0:
    cro_import_veneer .Lloc_0001c4

@ Import _ZN9NetAppLib2UI16NetAppCursorView4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x00459624 ARM)
@ File offset 0x1c8.
import_veneer_0001c8:
    cro_import_veneer .Lloc_0001cc

@ Import _ZN9NetAppLib2UI16NetAppCursorView6UpdateEv (VA 0x00459644 ARM)
@ File offset 0x1d0.
import_veneer_0001d0:
    cro_import_veneer .Lloc_0001d4

@ Import _ZN3App4Tool30CommonMessageWindowManipulator12UpdateWindowEv (VA 0x002d2288 ARM)
@ File offset 0x1d8.
import_veneer_0001d8:
    cro_import_veneer .Lloc_0001dc

@ Import _ZN9NetAppLib2UI16NetAppCursorViewC1EPNS_6System19ApplicationWorkBaseE (VA 0x00459674 ARM)
@ File offset 0x1e0.
import_veneer_0001e0:
    cro_import_veneer .Lloc_0001e4

@ Import _ZN9NetAppLib2UI36NetAppCommonMessageWindowManipulatorC1Ev (VA 0x0045b0a4 ARM)
@ File offset 0x1e8.
import_veneer_0001e8:
    cro_import_veneer .Lloc_0001ec

@ Import _ZN9NetAppLib6System22NetApplicationViewBase17Create2DOneLayoutEPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj (VA 0x00460f50 ARM)
@ File offset 0x1f0.
import_veneer_0001f0:
    cro_import_veneer .Lloc_0001f4

@ Import _ZN9NetAppLib6System22NetApplicationViewBase11setupLayoutEjj (VA 0x00460ef4 ARM)
@ File offset 0x1f8.
import_veneer_0001f8:
    cro_import_veneer .Lloc_0001fc

@ Import _ZN3app4util7G2DUtil19GetLayoutResourceIDEj (VA 0x00310cec ARM)
@ File offset 0x200.
import_veneer_000200:
    cro_import_veneer .Lloc_000204

@ Import _ZNK3app4util7G2DUtil13GetLayoutWorkEj (VA 0x0048ee3c ARM)
@ File offset 0x208.
import_veneer_000208:
    cro_import_veneer .Lloc_00020c

@ Import _ZNK4gfl23lyt5LytWk12GetPartsPaneEj (VA 0x004995f4 ARM)
@ File offset 0x210.
import_veneer_000210:
    cro_import_veneer .Lloc_000214

@ Import _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499e3c ARM)
@ File offset 0x218.
import_veneer_000218:
    cro_import_veneer .Lloc_00021c

@ Import _ZN3app4util7G2DUtil26SetTextBoxPaneStringExpandEPN2nw3lyt7TextBoxEj (VA 0x00311340 ARM)
@ File offset 0x220.
import_veneer_000220:
    cro_import_veneer .Lloc_000224

@ Import _ZN4gfl23lyt13LytMultiResIDD1Ev (VA 0x0034fed4 ARM)
@ File offset 0x228.
import_veneer_000228:
    cro_import_veneer .Lloc_00022c

@ Import _ZN9NetAppLib2UI16NetAppCursorView12CreateCursorEijjPKjS3_S3_i (VA 0x0045921c ARM)
@ File offset 0x230.
import_veneer_000230:
    cro_import_veneer .Lloc_000234

@ Import __aeabi_memcpy4 (VA 0x00108b84 ARM)
@ File offset 0x238.
import_veneer_000238:
    cro_import_veneer .Lloc_00023c

@ Import _ZNK4gfl23lyt5LytWk15GetBoundingPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499f48 ARM)
@ File offset 0x240.
import_veneer_000240:
    cro_import_veneer .Lloc_000244

@ Import _ZN3app2ui11UIResponder19CreateButtonManagerEPNS_4util4HeapEPN4gfl23lyt5LytWkEPKNS0_12ButtonInfoExEj (VA 0x002e6c68 ARM)
@ File offset 0x248.
import_veneer_000248:
    cro_import_veneer .Lloc_00024c

@ Import _ZN3app2ui11UIResponder16GetButtonManagerEv (VA 0x002e6b20 ARM)
@ File offset 0x250.
import_veneer_000250:
    cro_import_veneer .Lloc_000254

@ Import _ZN3app4tool13ButtonManager17SetButtonSelectSEEjj (VA 0x002ec3c8 ARM)
@ File offset 0x258.
import_veneer_000258:
    cro_import_veneer .Lloc_00025c

@ Import _ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE (VA 0x002e6b98 ARM)
@ File offset 0x260.
import_veneer_000260:
    cro_import_veneer .Lloc_000264

@ Import _ZN9NetAppLib2UI16NetAppCursorView13ReleaseCursorEv (VA 0x00459400 ARM)
@ File offset 0x268.
import_veneer_000268:
    cro_import_veneer .Lloc_00026c

@ Import _ZN9NetAppLib2UI36NetAppCommonMessageWindowManipulatorD1Ev (VA 0x002d275c ARM)
@ File offset 0x270.
import_veneer_000270:
    cro_import_veneer .Lloc_000274

@ Import _ZN9NetAppLib2UI16NetAppCursorViewD1Ev (VA 0x00459778 ARM)
@ File offset 0x278.
import_veneer_000278:
    cro_import_veneer .Lloc_00027c

@ Import _ZN9NetAppLib6System22NetApplicationViewBaseC2EPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj (VA 0x00461074 ARM)
@ File offset 0x280.
import_veneer_000280:
    cro_import_veneer .Lloc_000284

@ Import _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEj (VA 0x00499674 ARM)
@ File offset 0x288.
import_veneer_000288:
    cro_import_veneer .Lloc_00028c

@ Import _ZN9NetAppLib6System22NetApplicationViewBaseD2Ev (VA 0x004611d8 ARM)
@ File offset 0x290.
import_veneer_000290:
    cro_import_veneer .Lloc_000294

@ Import _ZN4gfl24base17SingletonAccessorIN7gflnet212ServerClient26ServerClientRequestManagerEE11GetInstanceEv (VA 0x003576e8 ARM)
@ File offset 0x298.
import_veneer_000298:
    cro_import_veneer .Lloc_00029c

@ Import _ZN7gflnet212ServerClient26ServerClientRequestManager15GetHeapInternalEv (VA 0x003f4a68 ARM)
@ File offset 0x2a0.
import_veneer_0002a0:
    cro_import_veneer .Lloc_0002a4

@ Import _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
@ File offset 0x2a8.
import_veneer_0002a8:
    cro_import_veneer .Lloc_0002ac

@ Import _ZN7gflnet212ServerClient26ServerClientRequestManager26AddRequestSequenceInternalEPNS0_19RequestSequenceBaseE (VA 0x003f4c00 ARM)
@ File offset 0x2b0.
import_veneer_0002b0:
    cro_import_veneer .Lloc_0002b4

@ Import _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
@ File offset 0x2b8.
import_veneer_0002b8:
    cro_import_veneer .Lloc_0002bc

@ Import _ZN9NetAppLib4Util30NetAppPokemonValidationUtility10CanDestroyEv (VA 0x0045dfac ARM)
@ File offset 0x2c0.
import_veneer_0002c0:
    cro_import_veneer .Lloc_0002c4

@ Import _ZN9NetAppLib4Util30NetAppPokemonValidationUtilityC1EPN4gfl24heap11CtrHeapBaseE (VA 0x0045e4e8 ARM)
@ File offset 0x2c8.
import_veneer_0002c8:
    cro_import_veneer .Lloc_0002cc

@ Import _ZNK3pml8pokepara9CoreParam7GetItemEv (VA 0x00492dc0 ARM)
@ File offset 0x2d0.
import_veneer_0002d0:
    cro_import_veneer .Lloc_0002d4

@ Import _ZN4item15ITEM_CheckPieceEt (VA 0x0036d0ac ARM)
@ File offset 0x2d8.
import_veneer_0002d8:
    cro_import_veneer .Lloc_0002dc

@ Import _ZN3pml8pokepara9CoreParam10RemoveItemEv (VA 0x0031ae94 ARM)
@ File offset 0x2e0.
import_veneer_0002e0:
    cro_import_veneer .Lloc_0002e4

@ Import _ZN9NetAppLib4Util30NetAppPokemonValidationUtility6VerifyEN6NetLib10Validation17PokemonValidation8GameModeEPKN3pml8pokepara9CoreParamEj (VA 0x0045e2e0 ARM)
@ File offset 0x2e8.
import_veneer_0002e8:
    cro_import_veneer .Lloc_0002ec

@ Import _ZNK9NetAppLib4Util30NetAppPokemonValidationUtility15GetVerifyResultEj (VA 0x004aa5a8 ARM)
@ File offset 0x2f0.
import_veneer_0002f0:
    cro_import_veneer .Lloc_0002f4

@ Import _ZN9NetAppLib4Util30NetAppPokemonValidationUtility12GetSignatureEv (VA 0x0045dfe4 ARM)
@ File offset 0x2f8.
import_veneer_0002f8:
    cro_import_veneer .Lloc_0002fc

@ Import __aeabi_memcpy (VA 0x002fec20 ARM)
@ File offset 0x300.
import_veneer_000300:
    cro_import_veneer .Lloc_000304

@ Import _ZN9NetAppLib4Util30NetAppPokemonValidationUtility16GetSignatureSizeEv (VA 0x0045e17c ARM)
@ File offset 0x308.
import_veneer_000308:
    cro_import_veneer .Lloc_00030c

@ Import _ZN4gfl24base17SingletonAccessorIN6NetLib3P2P20P2pConnectionManagerEE11GetInstanceEv (VA 0x00357668 ARM)
@ File offset 0x310.
import_veneer_000310:
    cro_import_veneer .Lloc_000314

@ Import _ZN6NetLib3P2P11P2pSyncSaveD1Ev (VA 0x003d3090 ARM)
@ File offset 0x318.
import_veneer_000318:
    cro_import_veneer .Lloc_00031c

@ Import _ZN7gflnet23p2p7NetGame8FinalizeEv (VA 0x00407a74 ARM)
@ File offset 0x320.
import_veneer_000320:
    cro_import_veneer .Lloc_000324

@ Import _ZN6NetLib3P2P20P2pConnectionManager15DisconnectStartEb (VA 0x003d66d4 ARM)
@ File offset 0x328.
import_veneer_000328:
    cro_import_veneer .Lloc_00032c

@ Import _ZN6NetLib3P2P20P2pConnectionManager19IsDisconnectSuccessEv (VA 0x003d6ba4 ARM)
@ File offset 0x330.
import_veneer_000330:
    cro_import_veneer .Lloc_000334

@ Import _ZN6NetLib3P2P20P2pConnectionManager9TerminateEv (VA 0x003d7420 ARM)
@ File offset 0x338.
import_veneer_000338:
    cro_import_veneer .Lloc_00033c

@ Import _ZN6NetLib3P2P17P2pPacketTransfer20GetReceivedDataCountEv (VA 0x003d4df4 ARM)
@ File offset 0x340.
import_veneer_000340:
    cro_import_veneer .Lloc_000344

@ Import _ZN6NetLib3P2P17P2pPacketTransfer15GetReceivedDataEjhRiPvj (VA 0x003d4ad4 ARM)
@ File offset 0x348.
import_veneer_000348:
    cro_import_veneer .Lloc_00034c

@ Import _ZN8Savedata8MyStatus11DeserializeEPKv (VA 0x003d08c8 ARM)
@ File offset 0x350.
import_veneer_000350:
    cro_import_veneer .Lloc_000354

@ Import _ZN6NetLib3P2P17P2pPacketTransfer6UpdateEv (VA 0x003d4dfc ARM)
@ File offset 0x358.
import_veneer_000358:
    cro_import_veneer .Lloc_00035c

@ Import _ZN9NetAppLib4Util13NetAppTimeout9IsTimeOutEPj (VA 0x0045b468 ARM)
@ File offset 0x360.
import_veneer_000360:
    cro_import_veneer .Lloc_000364

@ Import _ZN6NetLib3P2P20P2pConnectionManager10InitializeENS0_16ENUM_NIJI_P2P_IDE (VA 0x003d5f1c ARM)
@ File offset 0x368.
import_veneer_000368:
    cro_import_veneer .Lloc_00036c

@ Import _ZN7gflnet23nex18NexMatchMakingRuleC1EjjjjNS1_10VALUE_TYPEE (VA 0x003fc4d4 ARM)
@ File offset 0x370.
import_veneer_000370:
    cro_import_veneer .Lloc_000374

@ Import _ZN2nw2ut8internal12LinkListImpl6insertENS2_8iteratorEPNS0_12LinkListNodeE (VA 0x00287f9c ARM)
@ File offset 0x378.
import_veneer_000378:
    cro_import_veneer .Lloc_00037c

@ Import _ZN6NetLib3P2P20P2pConnectionManager16ConnectStartWifiEN7gflnet23p2p12CONNECT_TYPEEPN2nw2ut8LinkListINS2_3nex18NexMatchMakingRuleELl20EEE (VA 0x003d6790 ARM)
@ File offset 0x380.
import_veneer_000380:
    cro_import_veneer .Lloc_000384

@ Import _ZN9NetAppLib4Util13NetAppTimeout12TimeOutStartEj (VA 0x0045b314 ARM)
@ File offset 0x388.
import_veneer_000388:
    cro_import_veneer .Lloc_00038c

@ Import _ZN6NetLib3P2P20P2pConnectionManager16IsConnectSuccessEv (VA 0x003d6874 ARM)
@ File offset 0x390.
import_veneer_000390:
    cro_import_veneer .Lloc_000394

@ Import _ZN6NetLib3P2P17P2pPacketTransferC1EPN4gfl24heap11CtrHeapBaseEPNS0_25P2pPacketTransferListenerE (VA 0x003d5dbc ARM)
@ File offset 0x398.
import_veneer_000398:
    cro_import_veneer .Lloc_00039c

@ Import _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta28JoinFestaPersonalDataManagerEE11GetInstanceEv (VA 0x00357788 ARM)
@ File offset 0x3a0.
import_veneer_0003a0:
    cro_import_veneer .Lloc_0003a4

@ Import _ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager9GetMyDataEv (VA 0x00473f6c ARM)
@ File offset 0x3a8.
import_veneer_0003a8:
    cro_import_veneer .Lloc_0003ac

@ Import _ZN6System20DressUpParamSaveDataC1Ev (VA 0x003e6a1c ARM)
@ File offset 0x3b0.
import_veneer_0003b0:
    cro_import_veneer .Lloc_0003b4

@ Import __aeabi_memclr4 (VA 0x002fe954 ARM)
@ File offset 0x3b8.
import_veneer_0003b8:
    cro_import_veneer .Lloc_0003bc

@ Import _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData16OutputPacketDataEPNS0_19JoinFestaPacketDataE (VA 0x004aac34 ARM)
@ File offset 0x3c0.
import_veneer_0003c0:
    cro_import_veneer .Lloc_0003c4

@ Import _ZNK3pml8pokepara9CoreParam14Serialize_CoreEPv (VA 0x00492728 ARM)
@ File offset 0x3c8.
import_veneer_0003c8:
    cro_import_veneer .Lloc_0003cc

@ Import _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
@ File offset 0x3d0.
import_veneer_0003d0:
    cro_import_veneer .Lloc_0003d4

@ Import _ZNK8Savedata8MyStatus9SerializeEPv (VA 0x004a8728 ARM)
@ File offset 0x3d8.
import_veneer_0003d8:
    cro_import_veneer .Lloc_0003dc

@ Import _ZNK8Savedata17JoinFestaDataSave10GetPatternEN15JoinFestaScript11PatternTypeE (VA 0x004a7260 ARM)
@ File offset 0x3e0.
import_veneer_0003e0:
    cro_import_veneer .Lloc_0003e4

@ Import _ZN6NetLib3P2P17P2pPacketTransfer15SendDataCommandEPvjh (VA 0x003d4d88 ARM)
@ File offset 0x3e8.
import_veneer_0003e8:
    cro_import_veneer .Lloc_0003ec

@ Import _ZN6System20DressUpParamSaveDataD1Ev (VA 0x003e6a9c ARM)
@ File offset 0x3f0.
import_veneer_0003f0:
    cro_import_veneer .Lloc_0003f4

@ Import _ZN9NetAppLib4Util30NetAppPokemonValidationUtility15VerifySignatureERbN6NetLib10Validation17PokemonValidation8GameModeEPhjPKN3pml8pokepara9CoreParamEj (VA 0x0045dfec ARM)
@ File offset 0x3f8.
import_veneer_0003f8:
    cro_import_veneer .Lloc_0003fc

@ Import _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv (VA 0x00357688 ARM)
@ File offset 0x400.
import_veneer_000400:
    cro_import_veneer .Lloc_000404

@ Import _ZN6NetLib5Error23NijiNetworkErrorManager18SaveCriticalSpanOnEv (VA 0x003df544 ARM)
@ File offset 0x408.
import_veneer_000408:
    cro_import_veneer .Lloc_00040c

@ Import _ZN7gflnet23p2p7NetGameC1Ev (VA 0x00407df8 ARM)
@ File offset 0x410.
import_veneer_000410:
    cro_import_veneer .Lloc_000414

@ Import _ZN7gflnet23p2p7NetGame10InitializeEv (VA 0x00406eb8 ARM)
@ File offset 0x418.
import_veneer_000418:
    cro_import_veneer .Lloc_00041c

@ Import _ZN7gflnet23p2p7NetGame12IsInitializeEv (VA 0x004070b0 ARM)
@ File offset 0x420.
import_veneer_000420:
    cro_import_veneer .Lloc_000424

@ Import _ZN6NetLib10Validation17PokemonValidation15ReplaceMonsNameEPN3pml8pokepara9CoreParamE (VA 0x003d0484 ARM)
@ File offset 0x428.
import_veneer_000428:
    cro_import_veneer .Lloc_00042c

@ Import _ZN9NetAppLib4Util24NetAppCommonTradeUtility14UpdateSaveDataEPN4gfl24heap11CtrHeapBaseENS0_7TradeIDEbjjPN3pml8pokepara9CoreParamESA_RbRN3app5event23ZukanRegisterEventParamESB_RN8NetEvent9Evolution19EvolutionEventParamE (VA 0x0045d5c0 ARM)
@ File offset 0x430.
import_veneer_000430:
    cro_import_veneer .Lloc_000434

@ Import _ZNK3pml8pokepara9CoreParam9GetMonsNoEv (VA 0x004935ac ARM)
@ File offset 0x438.
import_veneer_000438:
    cro_import_veneer .Lloc_00043c

@ Import _ZNK3pml8pokepara9CoreParam9GetFormNoEv (VA 0x00491ef0 ARM)
@ File offset 0x440.
import_veneer_000440:
    cro_import_veneer .Lloc_000444

@ Import _ZN6NetLib3P2P11P2pSyncSaveC1EPNS1_5PARAMEb (VA 0x003d3010 ARM)
@ File offset 0x448.
import_veneer_000448:
    cro_import_veneer .Lloc_00044c

@ Import _ZN6NetLib3P2P11P2pSyncSave14UpdateSyncSaveEv (VA 0x003d2cd0 ARM)
@ File offset 0x450.
import_veneer_000450:
    cro_import_veneer .Lloc_000454

@ Import _ZN6NetLib5Error23NijiNetworkErrorManager19SaveCriticalSpanOffEv (VA 0x003df55c ARM)
@ File offset 0x458.
import_veneer_000458:
    cro_import_veneer .Lloc_00045c

@ Import _ZN9NetAppLib4Util13NetAppTimeoutC1Ev (VA 0x0045b56c ARM)
@ File offset 0x460.
import_veneer_000460:
    cro_import_veneer .Lloc_000464

@ Import _ZN9NetAppLib4Util13NetAppTimeoutD1Ev (VA 0x0045b5d4 ARM)
@ File offset 0x468.
import_veneer_000468:
    cro_import_veneer .Lloc_00046c

@ Import _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
@ File offset 0x470.
import_veneer_000470:
    cro_import_veneer .Lloc_000474

@ Import __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
@ File offset 0x478.
import_veneer_000478:
    cro_import_veneer .Lloc_00047c

@ Import _ZN3app2ui6UIView19RemoveFromSuperViewEv (VA 0x002e76c0 ARM)
@ File offset 0x480.
import_veneer_000480:
    cro_import_veneer .Lloc_000484

@ Import _ZN9NetAppLib4Util22NetAppPokeModelUtilityC1EPNS_6System19ApplicationWorkBaseE (VA 0x0045ce34 ARM)
@ File offset 0x488.
import_veneer_000488:
    cro_import_veneer .Lloc_00048c

@ Import _ZN9NetAppLib4Util22NetAppPokeModelUtility5SetupEjPKNS1_12InFrameParamEj (VA 0x0045c8d0 ARM)
@ File offset 0x490.
import_veneer_000490:
    cro_import_veneer .Lloc_000494

@ Import _ZN9NetAppLib4Util14NetAppEffectBG5SetupEPNS_6System19ApplicationWorkBaseEPjjS5_jS5_j (VA 0x0045bc34 ARM)
@ File offset 0x498.
import_veneer_000498:
    cro_import_veneer .Lloc_00049c

@ Import _ZN9NetAppLib4Util14NetAppEffectBG14SetUpperCameraEffffffffffff (VA 0x0045b874 ARM)
@ File offset 0x4a0.
import_veneer_0004a0:
    cro_import_veneer .Lloc_0004a4

@ Import _ZN9NetAppLib4Util14NetAppEffectBG14SetLowerCameraEffffffffffff (VA 0x0045b7c4 ARM)
@ File offset 0x4a8.
import_veneer_0004a8:
    cro_import_veneer .Lloc_0004ac

@ Import _ZN9NetAppLib4Util14NetAppEffectBG14PushClearColorEffff (VA 0x0045b6dc ARM)
@ File offset 0x4b0.
import_veneer_0004b0:
    cro_import_veneer .Lloc_0004b4

@ Import _ZN9NetAppLib4Util22NetAppPokeModelUtility14CleanupRequestEv (VA 0x0045c378 ARM)
@ File offset 0x4b8.
import_veneer_0004b8:
    cro_import_veneer .Lloc_0004bc

@ Import _ZN9NetAppLib4Util22NetAppPokeModelUtility14ReleaseRequestEj (VA 0x0045c384 ARM)
@ File offset 0x4c0.
import_veneer_0004c0:
    cro_import_veneer .Lloc_0004c4

@ Import _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
@ File offset 0x4c8.
import_veneer_0004c8:
    cro_import_veneer .Lloc_0004cc

@ Import _ZN9NetAppLib4Util14NetAppEffectBG6UpdateEv (VA 0x003058cc ARM)
@ File offset 0x4d0.
import_veneer_0004d0:
    cro_import_veneer .Lloc_0004d4

@ Import _ZN3app4util19AppRenderingManager11RemoveModelENS1_15RenderPlaceType3TagEPN7poke_3d5model9BaseModelEj (VA 0x00307bbc ARM)
@ File offset 0x4d8.
import_veneer_0004d8:
    cro_import_veneer .Lloc_0004dc

@ Import _ZN3app4util19AppRenderingManager19CreateDefaultCameraEPNS0_4HeapEPPN4gfl215renderingengine10scenegraph8instance11DrawEnvNodeEPPN7poke_3d5model10BaseCameraENS1_15RenderPlaceType3TagE (VA 0x00308c58 ARM)
@ File offset 0x4e0.
import_veneer_0004e0:
    cro_import_veneer .Lloc_0004e4

@ Import _ZN3app4util19AppRenderingManager20CreateDefaultDrawEnvEPNS0_4HeapENS1_10PresetType3TagEj (VA 0x00309290 ARM)
@ File offset 0x4e8.
import_veneer_0004e8:
    cro_import_veneer .Lloc_0004ec

@ Import _ZN4gfl215renderingengine10scenegraph8instance11DrawEnvNode11GetLightSetEi (VA 0x0032554c ARM)
@ File offset 0x4f0.
import_veneer_0004f0:
    cro_import_veneer .Lloc_0004f4

@ Import _ZN4gfl215renderingengine10scenegraph8instance12LightSetNode12GetLightNodeEi (VA 0x00327120 ARM)
@ File offset 0x4f8.
import_veneer_0004f8:
    cro_import_veneer .Lloc_0004fc

@ Import _ZN3app4tool22PokeSimpleModelInFrame23SetLightParamForInFrameEPN4gfl215renderingengine10scenegraph8instance9LightNodeEN6System6Camera19CModelViewerInFrame14ETurnDirectionE (VA 0x002fb3ec ARM)
@ File offset 0x500.
import_veneer_000500:
    cro_import_veneer .Lloc_000504

@ Import _ZN3app4util19AppRenderingManager9SetCameraENS1_15RenderPlaceType3TagEPN7poke_3d5model10BaseCameraEj (VA 0x0030bb68 ARM)
@ File offset 0x508.
import_veneer_000508:
    cro_import_veneer .Lloc_00050c

@ Import _ZN3app4util19AppRenderingManager10AddDrawEnvENS1_15RenderPlaceType3TagEPN4gfl215renderingengine10scenegraph8instance11DrawEnvNodeEj (VA 0x00307444 ARM)
@ File offset 0x510.
import_veneer_000510:
    cro_import_veneer .Lloc_000514

@ Import _ZN7poke_3d5model10BaseCamera17SetupCameraLookAtERKN4gfl24math7Vector3ES6_S6_ (VA 0x0040d2f8 ARM)
@ File offset 0x518.
import_veneer_000518:
    cro_import_veneer .Lloc_00051c

@ Import _ZN7poke_3d5model10BaseCamera7SetFovyEf (VA 0x0040d5c4 ARM)
@ File offset 0x520.
import_veneer_000520:
    cro_import_veneer .Lloc_000524

@ Import _ZN7poke_3d5model10BaseCamera7SetNearEf (VA 0x0040d5cc ARM)
@ File offset 0x528.
import_veneer_000528:
    cro_import_veneer .Lloc_00052c

@ Import _ZN7poke_3d5model10BaseCamera6SetFarEf (VA 0x0040d5bc ARM)
@ File offset 0x530.
import_veneer_000530:
    cro_import_veneer .Lloc_000534

@ Import _ZN3app4util19AppRenderingManager11UnsetCameraENS1_15RenderPlaceType3TagEj (VA 0x00307c68 ARM)
@ File offset 0x538.
import_veneer_000538:
    cro_import_veneer .Lloc_00053c

@ Import _ZN9NetAppLib6System15ResourceManager17GetResourceBufferEi (VA 0x0045ef60 ARM)
@ File offset 0x540.
import_veneer_000540:
    cro_import_veneer .Lloc_000544

@ Import _ZN9NetAppLib7Message14MessageUtility14LoadFromMemoryEjPKv (VA 0x00461208 ARM)
@ File offset 0x548.
import_veneer_000548:
    cro_import_veneer .Lloc_00054c

@ Import _ZN9NetAppLib6System15ResourceManager14AddLoadRequestEijjbbN4gfl22fs10ToolDefine11ArcLangType3TagE (VA 0x0045ed6c ARM)
@ File offset 0x550.
import_veneer_000550:
    cro_import_veneer .Lloc_000554

@ Import _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
@ File offset 0x558.
import_veneer_000558:
    cro_import_veneer .Lloc_00055c

@ Import _ZN9NetAppLib6System15ResourceManager15FontLoadRequestENS1_8FontTypeE (VA 0x0045ef08 ARM)
@ File offset 0x560.
import_veneer_000560:
    cro_import_veneer .Lloc_000564

@ Import _ZN9NetAppLib7Message14MessageUtilityC1EPN4gfl24heap11CtrHeapBaseEj (VA 0x004613b4 ARM)
@ File offset 0x568.
import_veneer_000568:
    cro_import_veneer .Lloc_00056c

@ Import _ZN9NetAppLib6System22NetApplicationViewBaseC2EPN3app4util4HeapE (VA 0x00461030 ARM)
@ File offset 0x570.
import_veneer_000570:
    cro_import_veneer .Lloc_000574

@ Import _ZN9NetAppLib6System21ApplicationSystemBase5BuildEPNS0_25IApplicationSystemBuilderE (VA 0x00460278 ARM)
@ File offset 0x578.
import_veneer_000578:
    cro_import_veneer .Lloc_00057c

@ Import _ZN4gfl215renderingengine10scenegraph8resource19GfBinaryMdlDataPackC1Ev (VA 0x0032f688 ARM)
@ File offset 0x580.
import_veneer_000580:
    cro_import_veneer .Lloc_000584

@ Import _ZN4gfl215renderingengine10scenegraph8resource19GfBinaryMdlDataPack12SetModelDataEPc (VA 0x0032f5c4 ARM)
@ File offset 0x588.
import_veneer_000588:
    cro_import_veneer .Lloc_00058c

@ Import _ZN4gfl215renderingengine10scenegraph8resource15ResourceManager19createResourceNode_EPNS2_13IResourceDataE (VA 0x0032cf88 ARM)
@ File offset 0x590.
import_veneer_000590:
    cro_import_veneer .Lloc_000594

@ Import _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryMotDataC1Ev (VA 0x0032cae4 ARM)
@ File offset 0x598.
import_veneer_000598:
    cro_import_veneer .Lloc_00059c

@ Import _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryMotData13SetMotionDataEPc (VA 0x0032ca20 ARM)
@ File offset 0x5a0.
import_veneer_0005a0:
    cro_import_veneer .Lloc_0005a4

@ Import _ZN7poke_3d5model9BaseModelC1Ev (VA 0x004186bc ARM)
@ File offset 0x5a8.
import_veneer_0005a8:
    cro_import_veneer .Lloc_0005ac

@ Import _ZN7poke_3d5model9BaseModel6CreateEPN4gfl23gfx12IGLAllocatorEPNS2_4heap11CtrHeapBaseEPNS2_15renderingengine10scenegraph8resource12ResourceNodeESD_ (VA 0x00418458 ARM)
@ File offset 0x5b0.
import_veneer_0005b0:
    cro_import_veneer .Lloc_0005b4

@ Import _ZN3app4util19AppRenderingManager8AddModelENS1_15RenderPlaceType3TagEPN7poke_3d5model9BaseModelEjb (VA 0x0030ba50 ARM)
@ File offset 0x5b8.
import_veneer_0005b8:
    cro_import_veneer .Lloc_0005bc

@ Import _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryMotDataD1Ev (VA 0x0032cafc ARM)
@ File offset 0x5c0.
import_veneer_0005c0:
    cro_import_veneer .Lloc_0005c4

@ Import _ZN4gfl215renderingengine10scenegraph8resource19GfBinaryMdlDataPackD1Ev (VA 0x0032f6a0 ARM)
@ File offset 0x5c8.
import_veneer_0005c8:
    cro_import_veneer .Lloc_0005cc

@ Import _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
@ File offset 0x5d0.
import_veneer_0005d0:
    cro_import_veneer .Lloc_0005d4

@ Import _ZN9NetAppLib6System21ApplicationSystemBaseC1Ev (VA 0x00460e08 ARM)
@ File offset 0x5d8.
import_veneer_0005d8:
    cro_import_veneer .Lloc_0005dc

@ Import _ZN9NetAppLib4Util14NetAppEffectBGC1Ev (VA 0x0045c058 ARM)
@ File offset 0x5e0.
import_veneer_0005e0:
    cro_import_veneer .Lloc_0005e4

@ Import _ZN9NetAppLib4Util14NetAppEffectBG13PopClearColorEv (VA 0x003ef088 ARM)
@ File offset 0x5e8.
import_veneer_0005e8:
    cro_import_veneer .Lloc_0005ec

@ Import _ZN9NetAppLib4Util14NetAppEffectBG7CleanupEv (VA 0x00305e50 ARM)
@ File offset 0x5f0.
import_veneer_0005f0:
    cro_import_veneer .Lloc_0005f4

@ Import _ZN9NetAppLib4Util14NetAppEffectBGD1Ev (VA 0x0045c0e8 ARM)
@ File offset 0x5f8.
import_veneer_0005f8:
    cro_import_veneer .Lloc_0005fc

@ Import _ZN9NetAppLib6System21ApplicationSystemBaseD1Ev (VA 0x00460eb8 ARM)
@ File offset 0x600.
import_veneer_000600:
    cro_import_veneer .Lloc_000604

@ Import _ZN9NetAppLib6System15NetAppFrameBase9exitFrameEi (VA 0x0045ecb8 ARM)
@ File offset 0x608.
import_veneer_000608:
    cro_import_veneer .Lloc_00060c

@ Import _ZN9NetAppLib6System15NetAppFrameBaseD1Ev (VA 0x0045ed4c ARM)
@ File offset 0x610.
import_veneer_000610:
    cro_import_veneer .Lloc_000614

@ Import _ZN8PokeTool14GetSimpleParamEPNS_11SimpleParamEPKN3pml8pokepara9CoreParamE (VA 0x0042df28 ARM)
@ File offset 0x618.
import_veneer_000618:
    cro_import_veneer .Lloc_00061c

@ Import _ZN9NetAppLib4Util22NetAppPokeModelUtility9RequestExEN3app4util19AppRenderingManager15RenderPlaceType3TagEjRKN8PokeTool11SimpleParamEj (VA 0x0045cdc4 ARM)
@ File offset 0x620.
import_veneer_000620:
    cro_import_veneer .Lloc_000624

@ Import _ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE (VA 0x00498fd8 ARM)
@ File offset 0x628.
import_veneer_000628:
    cro_import_veneer .Lloc_00062c

@ Import _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
@ File offset 0x630.
import_veneer_000630:
    cro_import_veneer .Lloc_000634

@ Import _ZnajPN4gfl24heap11CtrHeapBaseE (VA 0x004b4968 ARM)
@ File offset 0x638.
import_veneer_000638:
    cro_import_veneer .Lloc_00063c

@ Import _ZN3app4util7G2DUtil23SetRegisterPokeNickNameEjPKN3pml8pokepara9CoreParamE (VA 0x003c1ad0 ARM)
@ File offset 0x640.
import_veneer_000640:
    cro_import_veneer .Lloc_000644

@ Import _ZNK3pml8pokepara9CoreParam8GetLevelEv (VA 0x0031b6e4 ARM)
@ File offset 0x648.
import_veneer_000648:
    cro_import_veneer .Lloc_00064c

@ Import _ZN3app4util7G2DUtil17SetRegisterNumberEjjjN5print14NumberDispTypeENS2_14NumberCodeTypeE (VA 0x00310988 ARM)
@ File offset 0x650.
import_veneer_000650:
    cro_import_veneer .Lloc_000654

@ Import _ZN3app4util7G2DUtil19SetRegisterItemNameEjjj (VA 0x003c1464 ARM)
@ File offset 0x658.
import_veneer_000658:
    cro_import_veneer .Lloc_00065c

@ Import _ZN8PokeTool10GetDrawSexEPKN3pml8pokepara9CoreParamE (VA 0x0042a970 ARM)
@ File offset 0x660.
import_veneer_000660:
    cro_import_veneer .Lloc_000664

@ Import _ZN3app4util7G2DUtil10StartAnimeEjjbb (VA 0x0030f62c ARM)
@ File offset 0x668.
import_veneer_000668:
    cro_import_veneer .Lloc_00066c

@ Import _ZdaPv (VA 0x00357cd8 ARM)
@ File offset 0x670.
import_veneer_000670:
    cro_import_veneer .Lloc_000674

@ Import _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
@ File offset 0x678.
import_veneer_000678:
    cro_import_veneer .Lloc_00067c

@ Import _ZNK4gfl23str6StrBuf6GetPtrEv (VA 0x0049a7ac ARM)
@ File offset 0x680.
import_veneer_000680:
    cro_import_veneer .Lloc_000684

@ Import _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEPKw (VA 0x003bff34 ARM)
@ File offset 0x688.
import_veneer_000688:
    cro_import_veneer .Lloc_00068c

@ Import _ZNK8Savedata8MyStatus13GetNameStringEPw (VA 0x003566f0 ARM)
@ File offset 0x690.
import_veneer_000690:
    cro_import_veneer .Lloc_000694

@ Import _ZNK4gfl23lyt5LytWk14GetPicturePaneEj (VA 0x00499634 ARM)
@ File offset 0x698.
import_veneer_000698:
    cro_import_veneer .Lloc_00069c

@ Import _ZNK4gfl23lyt5LytWk7GetPaneEj (VA 0x004996f0 ARM)
@ File offset 0x6a0.
import_veneer_0006a0:
    cro_import_veneer .Lloc_0006a4

@ Import _ZNK8Savedata8MyStatus7GetIconEv (VA 0x004a86ec ARM)
@ File offset 0x6a8.
import_veneer_0006a8:
    cro_import_veneer .Lloc_0006ac

@ Import _ZN3app4tool27AppToolTrainerIconRendering16ICON_OBJECT_DATA24ConvFromMyStatusIconDataERKN8Savedata8MyStatus9ICON_DATAE (VA 0x002fce84 ARM)
@ File offset 0x6b0.
import_veneer_0006b0:
    cro_import_veneer .Lloc_0006b4

@ Import _ZN9NetAppLib4Util24NetAppTrainerIconUtility17SetIconObjectDataEjRKN3app4tool27AppToolTrainerIconRendering16ICON_OBJECT_DATAEb (VA 0x0045dbd4 ARM)
@ File offset 0x6b8.
import_veneer_0006b8:
    cro_import_veneer .Lloc_0006bc

@ Import _ZN6System7GetLangEv (VA 0x003ed8d8 ARM)
@ File offset 0x6c0.
import_veneer_0006c0:
    cro_import_veneer .Lloc_0006c4

@ Import _ZNK8Savedata8MyStatus10GetCountryEv (VA 0x004a8350 ARM)
@ File offset 0x6c8.
import_veneer_0006c8:
    cro_import_veneer .Lloc_0006cc

@ Import _ZNK8Savedata8MyStatus7GetAreaEv (VA 0x004a86dc ARM)
@ File offset 0x6d0.
import_veneer_0006d0:
    cro_import_veneer .Lloc_0006d4

@ Import _ZN6System8Language13ConvertPM2CTREh (VA 0x003ed99c ARM)
@ File offset 0x6d8.
import_veneer_0006d8:
    cro_import_veneer .Lloc_0006dc

@ Import _ZN6System3CTR16CountryNameCacheC1Ev (VA 0x003e7b08 ARM)
@ File offset 0x6e0.
import_veneer_0006e0:
    cro_import_veneer .Lloc_0006e4

@ Import _ZN6System3CTR16CountryNameCache15LoadCountryNameEPN4gfl24heap11CtrHeapBaseEN2nn3cfg3CTR15CfgLanguageCodeE (VA 0x003e7834 ARM)
@ File offset 0x6e8.
import_veneer_0006e8:
    cro_import_veneer .Lloc_0006ec

@ Import _ZNK6System3CTR16CountryNameCache14GetCountryNameEN2nn3cfg3CTR14CfgCountryCodeE (VA 0x004a2fbc ARM)
@ File offset 0x6f0.
import_veneer_0006f0:
    cro_import_veneer .Lloc_0006f4

@ Import _ZNK6System3CTR16CountryNameCache20GetUnkownCountryNameEv (VA 0x004a2fd4 ARM)
@ File offset 0x6f8.
import_veneer_0006f8:
    cro_import_veneer .Lloc_0006fc

@ Import _ZN6System3CTR15RegionNameCacheC1EPKwPh (VA 0x003e7734 ARM)
@ File offset 0x700.
import_veneer_000700:
    cro_import_veneer .Lloc_000704

@ Import _ZN6System3CTR15RegionNameCache14LoadRegionNameEPN4gfl24heap11CtrHeapBaseEN2nn3cfg3CTR15CfgLanguageCodeENS8_14CfgCountryCodeE (VA 0x003e7638 ARM)
@ File offset 0x708.
import_veneer_000708:
    cro_import_veneer .Lloc_00070c

@ Import _ZNK6System3CTR15RegionNameCache13GetRegionNameERN2nn3cfg3CTR15SimpleAddressIdE (VA 0x004a2efc ARM)
@ File offset 0x710.
import_veneer_000710:
    cro_import_veneer .Lloc_000714

@ Import _ZN3app2ui6UIView12GetSuperViewEv (VA 0x002e74c4 ARM)
@ File offset 0x718.
import_veneer_000718:
    cro_import_veneer .Lloc_00071c

@ Import _ZN3App4Tool30CommonMessageWindowManipulator18SetFinishMode_NoneEv (VA 0x00354eb4 ARM)
@ File offset 0x720.
import_veneer_000720:
    cro_import_veneer .Lloc_000724

@ Import _ZN9NetAppLib6System15NetAppFrameBaseC1EPNS0_19ApplicationWorkBaseE (VA 0x0045ece0 ARM)
@ File offset 0x728.
import_veneer_000728:
    cro_import_veneer .Lloc_00072c

@ Import __cxa_guard_acquire (VA 0x00302988 Thumb)
@ File offset 0x730.
import_veneer_000730:
    cro_import_veneer .Lloc_000734

@ Import __cxa_guard_release (VA 0x00103e60 Thumb)
@ File offset 0x738.
import_veneer_000738:
    cro_import_veneer .Lloc_00073c

@ Import _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
@ File offset 0x740.
import_veneer_000740:
    cro_import_veneer .Lloc_000744

@ File offset 0x748.
.type sub_000748, %function
sub_000748:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_return_constant, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x750.
.type sub_000750, %function
sub_000750:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_return_1_at_000750, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x758.
.type sub_000758, %function
sub_000758:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_return_1_at_000750, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x760.
.type sub_000760, %function
sub_000760:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_return_1_at_000750, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x768.
.type sub_000768, %function
sub_000768:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_empty_callback_at_000768, 4
#else
    bx lr
#endif

@ File offset 0x76c.
.type sub_00076c, %function
sub_00076c:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_empty_callback_at_000768, 4
#else
    bx lr
#endif

@ File offset 0x770.
.type sub_000770, %function
sub_000770:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_empty_callback_at_000768, 4
#else
    bx lr
#endif

@ File offset 0x774.
.type sub_000774, %function
sub_000774:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_empty_callback_at_000768, 4
#else
    bx lr
#endif

@ File offset 0x778.
.type sub_000778, %function
sub_000778:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_empty_callback_at_000768, 4
#else
    bx lr
#endif

@ File offset 0x77c.
.type sub_00077c, %function
sub_00077c:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_empty_callback_at_000768, 4
#else
    bx lr
#endif

@ File offset 0x780.
.type sub_000780, %function
sub_000780:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_empty_callback_at_000768, 4
#else
    bx lr
#endif

@ File offset 0x784.
.type sub_000784, %function
sub_000784:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_empty_callback_at_000768, 4
#else
    bx lr
#endif

@ File offset 0x788.
.type sub_000788, %function
sub_000788:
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

@ File offset 0x7b8.
.type sub_0007b8, %function
sub_0007b8:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_empty_callback_at_000768, 4
#else
    bx lr
#endif

@ File offset 0x7bc.
.type sub_0007bc, %function
sub_0007bc:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_empty_callback_at_000768, 4
#else
    bx lr
#endif

@ File offset 0x7c0.
.type sub_0007c0, %function
sub_0007c0:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_0007f4
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_0007e8
    bl import_veneer_000180
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x7e8.
.Lloc_0007e8:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x7f4.
.Lloc_0007f4:
    .fill 0x4, 1, 0x00

@ File offset 0x7f8.
.type sub_0007f8, %function
sub_0007f8:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #20]
    ldr r1, .Lloc_000828
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_000820
    bl import_veneer_000180
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x820.
.Lloc_000820:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x828.
.Lloc_000828:
    .fill 0x4, 1, 0x00

@ File offset 0x82c.
.type sub_00082c, %function
sub_00082c:
    ldr r1, [r0, #60]
    add r2, r0, #52
    ldr r1, [r1, #8]
    str r2, [r1, #328]
    ldr r0, [r0, #60]
    mov r1, #1
    ldr r0, [r0, #8]
    b import_veneer_000190

@ File offset 0x84c.
.type sub_00084c, %function
sub_00084c:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_indirect_dispatch_value_at_00084c, 0x1c
#else
    ldr r1, [r0, #56]
    mov r2, #1
    strb r2, [r1, #1032]
    ldr r1, [r0]
    ldr r2, [r1, #36]
    mov r1, #1
    bx r2
#endif

@ File offset 0x868.
.type sub_000868, %function
sub_000868:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_indirect_dispatch_value_at_000868, 0x10
#else
    ldr r1, [r0]
    ldr r2, [r1, #36]
    mov r1, #0
    bx r2
#endif

@ File offset 0x878.
.type sub_000878, %function
sub_000878:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_call_sequence_at_000878_uint32, 0x50
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #60]
    bl sub_003cbc
    ldr r0, [r4, #56]
    ldr r0, [r0, #1024]
    bl import_veneer_000198
    ldr r0, [r4, #56]
    ldr r0, [r0, #1028]
    bl import_veneer_000198
    ldr r0, [r4, #60]
    ldr r1, [r0, #4]
    mov r0, r4
    bl sub_003c78
    ldr r0, [r4, #60]
    ldr r1, [r0, #8]
    mov r0, r4
    bl sub_003c4c
    mov r0, #1
    pop {r4, pc}
#endif

@ File offset 0x8c8.
.Lloc_0008c8:
    push {r4, r5, r6, lr}
    mov r4, r1
    mov r5, r2
    bl sub_003c18
    ldr r1, .Lloc_0008f0
    add r3, r0, #52
    add r2, r1, #84
    str r1, [r0]
    stm r3, {r2, r4, r5}
    pop {r4, r5, r6, pc}

@ File offset 0x8f0.
.Lloc_0008f0:
    .fill 0x4, 1, 0x00

@ File offset 0x8f4.
.type sub_0008f4, %function
sub_0008f4:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_release_result_at_0008f4, 0x10
#else
    push {r4, lr}
    bl sub_003c14
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x904.
.type sub_000904, %function
sub_000904:
    mov r2, r0
    cmp r1, #0
    mov r0, #1
    push {r4, lr}
    beq .Lloc_00093c
    cmp r1, #1
    bne .Lloc_000954
    ldr r0, [r2, #328]
    cmp r0, #0
    ldrne r1, [r0]
    ldrne r1, [r1, #4]
    beq .Lloc_000950

@ File offset 0x934.
.Lloc_000934:
    blx r1
    b .Lloc_000950

@ File offset 0x93c.
.Lloc_00093c:
    ldr r0, [r2, #328]
    cmp r0, #0
    ldrne r1, [r0]
    ldrne r1, [r1]
    bne .Lloc_000934

@ File offset 0x950.
.Lloc_000950:
    mov r0, #0

@ File offset 0x954.
.Lloc_000954:
    pop {r4, pc}

@ File offset 0x958.
.type sub_000958, %function
sub_000958:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #60
    mov r2, #0
    mvn r1, #0
    add r3, sp, #8
    str r2, [sp]
    str r2, [sp, #4]
    stm r3, {r1, r2}
    mov r4, r0
    lsr r0, r1, #16
    str r1, [sp, #16]
    str r1, [sp, #20]
    str r1, [sp, #24]
    str r0, [sp, #32]
    str r1, [sp, #28]
    str r0, [sp, #36]
    str r0, [sp, #40]
    str r0, [sp, #44]
    str r0, [sp, #48]
    str r0, [sp, #52]
    str r0, [sp, #56]
    ldr r0, [r4, #324]
    mov r1, #10
    mov r3, #8
    mov ip, #9
    ldr r0, [r0, #8]
    str r2, [sp, #8]
    add r2, sp, #20
    stm sp, {r0, r4}
    add r0, r4, #320
    strd r0, [sp, #12]
    stm r2, {r3, ip}
    add r2, sp, #28
    mov r5, #7
    mov r6, #68
    mov r7, #44
    mov r8, #51
    mov r9, #47
    mov sl, #49
    mov fp, #57
    mov lr, #56
    stm r2, {r5, r6, r7, r8, r9, sl, fp, lr}
    mov r1, sp
    add r0, r4, #332
    bl import_veneer_0001a0
    ldr r0, [r4, #324]
    mov r2, #15
    mov r1, #54
    ldr r0, [r0, #48]
    bl import_veneer_0001a8
    mov r1, r0
    mov r3, #0
    mov r2, #1
    add r0, r4, #332
    bl import_veneer_0001b0
    add sp, sp, #60
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0xa3c.
.type sub_000a3c, %function
sub_000a3c:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_empty_callback_at_000768, 4
#else
    bx lr
#endif

@ File offset 0xa40.
.type sub_000a40, %function
sub_000a40:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    bl import_veneer_0001b8
    ldr r1, [r4, #324]
    mov r3, #0
    mov r2, #128
    ldr r1, [r1, #44]
    strd r2, [sp]
    mov r2, r5
    bl import_veneer_0001c0
    add sp, sp, #12
    mov r1, r5
    mov r0, r4
    pop {r4, r5, lr}
    b import_veneer_0001c8

@ File offset 0xa84.
.type sub_000a84, %function
sub_000a84:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_update_network_cursor_and_message_window, 0x18
#else
    push {r4, lr}
    mov r4, r0
    bl import_veneer_0001d0
    add r0, r4, #332
    pop {r4, lr}
    b import_veneer_0001d8
#endif

@ File offset 0xa9c.
.type sub_000a9c, %function
sub_000a9c:
    push {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #88
    mov r5, r1
    bl import_veneer_0001e0
    ldr r1, .Lloc_000cb8
    add r4, r0, #160
    mov r6, #0
    add r2, r1, #116
    add ip, r2, #36
    str r1, [r0]
    stm r4, {r2, ip}
    add r2, r0, #320
    add r3, ip, #20
    add r0, r0, #332
    stm r2, {r3, r5, r6}
    bl import_veneer_0001e8
    ldr r1, [r5, #48]
    sub r4, r0, #332
    mov r0, #54
    str r0, [sp, #12]
    str r1, [sp, #8]
    mov r8, #1
    mov r2, #23
    stm sp, {r2, r8}
    mov r3, #42
    mov r2, #0
    mov r1, r5
    mov r0, r4
    bl import_veneer_0001f0
    mov r0, r4
    bl sub_000958
    mov r2, #0
    mov r1, r2
    mov r0, r4
    bl import_veneer_0001f8
    mov r0, r4
    bl import_veneer_0001b8
    mov r7, r0
    mov r1, #0
    bl import_veneer_000200
    ldr r0, [r0]
    mov r1, #0
    str r0, [sp]
    mov r0, r7
    bl import_veneer_000208
    mov r5, r0
    mov r1, #85
    bl import_veneer_000210
    mov r1, r0
    mov r3, sp
    mov r2, #11
    mov r0, r5
    bl import_veneer_000218
    mov r1, r0
    mov r2, #13
    mov r0, r7
    bl import_veneer_000220
    mov r0, sp
    bl import_veneer_000228
    ldr r1, .Lloc_000cbc
    add r7, sp, #8
    add r0, sp, #80
    sub r2, r1, #4
    add r3, r2, #0
    ldr r3, [r3, #8]
    str r1, [sp, #4]
    mov r1, #3
    str r3, [sp, #80]
    str r2, [sp]
    mov r3, #0
    stm r7, {r0, r8}
    mov r2, r3
    mov r0, r4
    bl import_veneer_000230
    ldr r1, .Lloc_000cc0
    mov r2, #72
    add r0, sp, #8
    bl import_veneer_000238
    mov r0, r4
    bl import_veneer_0001b8
    mov r5, r0
    mov r1, #0
    bl import_veneer_000200
    ldr r0, [r0]
    mov r1, #0
    str r0, [sp, #4]
    mov r0, r5
    bl import_veneer_000208
    mov r5, r0
    mov r1, #84
    bl import_veneer_000210
    mov r1, r0
    str r0, [sp, #12]
    add r3, sp, #4
    mov r2, #1
    mov r0, r5
    bl import_veneer_000240
    str r0, [sp, #16]
    mov r1, #85
    mov r0, r5
    bl import_veneer_000210
    mov r1, r0
    str r0, [sp, #48]
    add r3, sp, #4
    mov r2, #13
    mov r0, r5
    bl import_veneer_000240
    str r0, [sp, #52]
    ldr r0, [r4, #324]
    mov r2, #2
    add r3, sp, #8
    ldr r1, [r0, #8]
    str r2, [sp]
    mov r2, r5
    mov r0, r4
    bl import_veneer_000248
    mov r0, r4
    bl import_veneer_000250
    ldr r2, .Lliteral_000cc4
    mov r5, r0
    mov r1, #0
    bl import_veneer_000258
    ldr r2, .Lliteral_000cc8
    mov r1, #1
    mov r0, r5
    bl import_veneer_000258
    add r0, sp, #4
    str r6, [r4, #292]
    bl import_veneer_000228
    add r1, r4, #160
    mov r0, r4
    bl import_veneer_000260
    add sp, sp, #88
    mov r0, r4
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xcb8.
.Lloc_000cb8:
    .fill 0x4, 1, 0x00

@ File offset 0xcbc.
.Lloc_000cbc:
    .fill 0x4, 1, 0x00

@ File offset 0xcc0.
.Lloc_000cc0:
    .fill 0x4, 1, 0x00

@ File offset 0xcc4.
.Lliteral_000cc4:
    .word 0x00050007

@ File offset 0xcc8.
.Lliteral_000cc8:
    .word 0x00050006

@ File offset 0xccc.
.type sub_000ccc, %function
sub_000ccc:
    ldr r2, .Lloc_000d10
    push {r4, lr}
    add lr, r0, #160
    add r3, r2, #152
    add ip, r3, #20
    str r2, [r0]
    add r1, r2, #116
    str ip, [r0, #320]
    mov r4, r0
    stm lr, {r1, r3}
    bl import_veneer_000268
    add r0, r4, #332
    bl import_veneer_000270
    sub r0, r0, #332
    bl import_veneer_000278
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0xd10.
.Lloc_000d10:
    .fill 0x4, 1, 0x00

@ File offset 0xd14.
.type sub_000d14, %function
sub_000d14:
    push {r4, lr}
    mov r4, r0
    ldr r0, .Lloc_000d58
    add r2, r0, #116
    str r0, [r4]
    add r1, r2, #36
    str r1, [r4, #164]
    add r3, r2, #56
    str r2, [r4, #160]
    mov r0, r4
    str r3, [r4, #320]
    bl import_veneer_000268
    add r0, r4, #332
    bl import_veneer_000270
    pop {r4, lr}
    sub r0, r0, #332
    b import_veneer_000278

@ File offset 0xd58.
.Lloc_000d58:
    .fill 0x4, 1, 0x00

@ File offset 0xd5c.
.type sub_000d5c, %function
sub_000d5c:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    bl import_veneer_0001b8
    ldr r1, [r4, #160]
    mov r3, #0
    mov r2, #128
    ldr r1, [r1, #44]
    strd r2, [sp]
    mov r2, r5
    bl import_veneer_0001c0
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0xd94.
.type sub_000d94, %function
sub_000d94:
    push {r4, r5, r6, lr}
    sub sp, sp, #16
    ldr r3, [r1, #48]
    mov r5, r1
    mov ip, #54
    mov r2, #0
    mov r1, #6
    stm sp, {r1, r2, r3, ip}
    mov r3, #46
    mov r1, r5
    bl import_veneer_000280
    mov r4, r0
    ldr r0, .Lloc_000e6c
    str r0, [r4]
    mov r0, r4
    str r5, [r4, #160]
    bl import_veneer_0001b8
    mov r6, r0
    mov r1, #0
    bl import_veneer_000200
    ldr r0, [r0]
    mov r1, #0
    str r0, [sp]
    mov r0, r6
    bl import_veneer_000208
    mov r5, r0
    mov r2, #0
    mov r1, r2
    mov r0, r4
    bl import_veneer_0001f8
    mov r1, #68
    mov r0, r5
    bl import_veneer_000210
    mov r1, r0
    mov r3, sp
    mov r2, #60
    mov r0, r5
    bl import_veneer_000218
    mov r1, r0
    mov r2, #0
    mov r0, r6
    bl import_veneer_000220
    mov r1, #109
    mov r0, r5
    bl import_veneer_000288
    mov r1, r0
    mov r2, #23
    mov r0, r6
    bl import_veneer_000220
    mov r0, sp
    bl import_veneer_000228
    add sp, sp, #16
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0xe6c.
.Lloc_000e6c:
    .fill 0x4, 1, 0x00

@ File offset 0xe70.
.type sub_000e70, %function
sub_000e70:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_release_result_at_000e70, 0x10
#else
    push {r4, lr}
    bl import_veneer_000290
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0xe80.
.type sub_000e80, %function
sub_000e80:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_forward_at_000e80, 0x4
#else
    b import_veneer_000290
#endif

@ File offset 0xe84.
.type sub_000e84, %function
sub_000e84:
    push {r4, r5, r6, lr}
    mov r5, r1
    mov r4, r0
    bl import_veneer_000298
    movs r6, r0
    beq .Lloc_000ed0
    bl import_veneer_0002a0
    movs r1, r0
    beq .Lloc_000ed0
    mov r0, #40
    bl import_veneer_0002a8
    cmp r0, #0
    blne sub_001140
    str r4, [r0, #32]
    mov r1, r0
    str r5, [r0, #28]
    mov r0, r6
    pop {r4, r5, r6, lr}
    b import_veneer_0002b0

@ File offset 0xed0.
.Lloc_000ed0:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0002b8
    mov r0, #0
    mov r1, r0
    pop {r4, r5, r6, pc}

@ File offset 0xef0.
.type sub_000ef0, %function
sub_000ef0:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #24]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_000f34
    bl import_veneer_0002c0
    cmp r0, #0
    beq .Lloc_000f38
    ldr r0, [r4, #24]
    cmp r0, #0
    beq .Lloc_000f34
    ldr r1, [r0]
    ldr r1, [r1, #20]
    blx r1
    mov r0, #0
    str r0, [r4, #24]

@ File offset 0xf34.
.Lloc_000f34:
    mov r5, #1

@ File offset 0xf38.
.Lloc_000f38:
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0xf40.
.type sub_000f40, %function
sub_000f40:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_set_word_20_at_000f40, 12
#else
    mov r1, #0
    str r1, [r0, #32]
    bx lr
#endif

@ File offset 0xf4c.
.type sub_000f4c, %function
sub_000f4c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #20]
    mov r6, #5
    mov r5, #0
    cmp r0, #6
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_00112c

@ File offset 0xf6c.
.Lloc_000f6c:
    .fill 0x4, 1, 0x00

@ File offset 0xf70.
.Lloc_000f70:
    .fill 0x4, 1, 0x00

@ File offset 0xf74.
.Lloc_000f74:
    .fill 0x4, 1, 0x00

@ File offset 0xf78.
.Lloc_000f78:
    .fill 0x4, 1, 0x00

@ File offset 0xf7c.
.Lloc_000f7c:
    .fill 0x4, 1, 0x00

@ File offset 0xf80.
.Lloc_000f80:
    .fill 0x4, 1, 0x00

@ File offset 0xf84.
.type sub_000f84, %function
sub_000f84:
    ldr r0, [r4, #28]
    ldr r0, [r0, #8]
    ldr r6, [r0, #8]
    mov r0, #296
    mov r1, r6
    bl import_veneer_0002a8
    cmp r0, #0
    movne r1, r6
    blne import_veneer_0002c8
    mov r1, #1
    str r0, [r4, #24]
    b .Lloc_001064

@ File offset 0xfb4.
.type sub_000fb4, %function
sub_000fb4:
    ldr r0, [r4, #28]
    add r6, r0, #72
    mov r0, r6
    bl import_veneer_0002d0
    nop {0}
    nop {0}
    bl import_veneer_0002d8
    cmp r0, #0
    movne r0, r6
    blne import_veneer_0002e0
    ldr r0, [r4, #24]
    mov r3, #1
    mov r2, r6
    mov r1, #768
    bl import_veneer_0002e8
    cmp r0, #0
    nop {0}
    beq .Lloc_00112c
    ldr r0, [r4, #24]
    mov r1, #0
    bl import_veneer_0002f0
    cmp r0, #0
    nop {0}
    beq .Lloc_001030
    cmp r0, #1
    moveq r0, #3
    beq .Lloc_00106c
    cmp r0, #2
    moveq r0, #4
    beq .Lloc_00106c
    b .Lloc_00112c

@ File offset 0x1030.
.Lloc_001030:
    ldr r0, [r4, #24]
    bl import_veneer_0002f8
    ldr r2, [r4, #28]
    mov r1, r0
    add r3, r2, #488
    mov r2, #256
    mov r0, r3
    bl import_veneer_000300
    add r0, r4, #24
    ldm r0, {r0, r6}
    bl import_veneer_000308
    mov r1, #2
    str r0, [r6, #744]

@ File offset 0x1064.
.Lloc_001064:
    str r1, [r4, #20]
    b .Lloc_00112c

@ File offset 0x106c.
.Lloc_00106c:
    str r0, [r4, #20]
    b .Lloc_00112c

@ File offset 0x1074.
.type sub_001074, %function
sub_001074:
    ldr r0, [r4, #36]
    cmp r0, #60
    bcc .Lloc_00112c
    ldr r0, [r4, #32]
    cmp r0, #0
    ldrne r1, [r0]
    ldrne r1, [r1]
    beq .Lloc_0010e4

@ File offset 0x1094.
.Lloc_001094:
    blx r1
    b .Lloc_0010e4

@ File offset 0x109c.
.type sub_00109c, %function
sub_00109c:
    ldr r0, [r4, #36]
    cmp r0, #60
    bcc .Lloc_00112c
    ldr r0, [r4, #32]
    cmp r0, #0
    ldrne r1, [r0]
    ldrne r1, [r1, #4]
    beq .Lloc_0010e4
    b .Lloc_001094

@ File offset 0x10c0.
.type sub_0010c0, %function
sub_0010c0:
    ldr r0, [r4, #36]
    cmp r0, #60
    bcc .Lloc_00112c
    ldr r0, [r4, #32]
    cmp r0, #0
    beq .Lloc_0010e4
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1

@ File offset 0x10e4.
.Lloc_0010e4:
    str r6, [r4, #20]
    b .Lloc_00112c

@ File offset 0x10ec.
.type sub_0010ec, %function
sub_0010ec:
    ldr r0, [r4, #24]
    cmp r0, #0
    beq .Lloc_001128
    bl import_veneer_0002c0
    cmp r0, #0
    nop {0}
    beq .Lloc_00112c
    ldr r0, [r4, #24]
    cmp r0, #0
    beq .Lloc_001128
    ldr r1, [r0]
    ldr r1, [r1, #20]
    blx r1
    mov r0, #0
    str r0, [r4, #24]

@ File offset 0x1128.
.Lloc_001128:
    mov r5, #1

@ File offset 0x112c.
.Lloc_00112c:
    ldr r0, [r4, #36]
    add r0, r0, #1
    str r0, [r4, #36]
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0x1140.
.type sub_001140, %function
sub_001140:
    mov r2, #0
    mov r3, r2
    strd r2, [r0, #8]
    strb r2, [r0, #16]
    mov r1, r2
    str r2, [r0, #20]
    ldr r2, .Lloc_001174
    str r1, [r0, #24]
    str r2, [r0]
    str r1, [r0, #28]
    str r1, [r0, #32]
    str r1, [r0, #36]
    bx lr

@ File offset 0x1174.
.Lloc_001174:
    .fill 0x4, 1, 0x00

@ File offset 0x1178.
.type sub_001178, %function
sub_001178:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_forward_at_001178, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x117c.
.type sub_00117c, %function
sub_00117c:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_empty_callback_at_000768, 4
#else
    bx lr
#endif

@ File offset 0x1180.
.type sub_001180, %function
sub_001180:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r5, #0
    bl import_veneer_000310
    mov r6, r0
    ldr r0, [r4, #960]
    mov r7, #0
    cmp r0, #0
    beq .Lloc_0011c0
    cmp r0, #1
    beq .Lloc_001234
    cmp r0, #2
    beq .Lloc_00124c
    cmp r0, #3
    bne .Lloc_0012c8
    b .Lloc_001264

@ File offset 0x11c0.
.Lloc_0011c0:
    ldr r0, [r4, #948]
    cmp r0, #0
    beq .Lloc_0011e0
    bl import_veneer_000318
    nop {0}
    nop {0}
    bl import_veneer_000188
    str r7, [r4, #948]

@ File offset 0x11e0.
.Lloc_0011e0:
    ldr r0, [r4, #952]
    cmp r0, #0
    beq .Lloc_00120c
    bl import_veneer_000320
    ldr r0, [r4, #952]
    cmp r0, #0
    beq .Lloc_00120c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r4, #952]

@ File offset 0x120c.
.Lloc_00120c:
    ldr r0, [r4, #944]
    cmp r0, #0
    beq .Lloc_001228
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r4, #944]

@ File offset 0x1228.
.Lloc_001228:
    mov r0, #1

@ File offset 0x122c.
.Lloc_00122c:
    str r0, [r4, #960]
    b .Lloc_0012c8

@ File offset 0x1234.
.Lloc_001234:
    mov r1, #0
    mov r0, r6
    bl import_veneer_000328
    mov r0, #2
    str r0, [r4, #960]
    b .Lloc_0012c8

@ File offset 0x124c.
.Lloc_00124c:
    mov r0, r6
    bl import_veneer_000330
    cmp r0, #0
    movne r0, #3
    bne .Lloc_00122c
    b .Lloc_0012c8

@ File offset 0x1264.
.Lloc_001264:
    ldr r0, [r4, #956]
    cmp r0, #0
    beq .Lloc_00129c
    bl import_veneer_0002c0
    cmp r0, #0
    nop {0}
    beq .Lloc_0012c8
    ldr r0, [r4, #956]
    cmp r0, #0
    beq .Lloc_00129c
    ldr r1, [r0]
    ldr r1, [r1, #20]
    blx r1
    str r7, [r4, #956]

@ File offset 0x129c.
.Lloc_00129c:
    ldrb r0, [r4, #969]
    cmp r0, #0
    ldrne r0, [r4, #32]
    cmpne r0, #0
    beq .Lloc_0012bc
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1

@ File offset 0x12bc.
.Lloc_0012bc:
    mov r0, r6
    bl import_veneer_000338
    mov r5, #1

@ File offset 0x12c8.
.Lloc_0012c8:
    mov r0, r5
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x12d0.
.type sub_0012d0, %function
sub_0012d0:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_set_word_20_at_0012d0, 12
#else
    mov r1, #0
    str r1, [r0, #32]
    bx lr
#endif

@ File offset 0x12dc.
.type sub_0012dc, %function
sub_0012dc:
    push {r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    sub sp, sp, #868
    mov r7, r1
    mov r0, r1
    bl import_veneer_000340
    subs r6, r0, #0
    mov r5, #0
    movhi r9, #852
    addhi r8, sp, #8
    bls .Lloc_0013a8

@ File offset 0x1308.
.Lloc_001308:
    add r3, sp, #860
    mov r2, #0
    mov r1, r5
    mov r0, r7
    strd r8, [sp]
    bl import_veneer_000348
    cmp r0, #0
    nop {0}
    beq .Lloc_00139c
    ldr r0, [r4, #28]
    ldr r1, [r0, #88]!
    ldr r2, [r1]
    add r1, sp, #8
    blx r2
    ldr r0, [r4, #28]
    add r1, r8, #232
    add r0, r0, #120
    bl import_veneer_000350
    ldr r0, [r4, #28]
    mov r2, #256
    add r1, r8, #424
    add r0, r0, #748
    bl import_veneer_000300
    ldr r1, [r4, #28]
    ldr r0, [sp, #688]
    mov r2, #160
    str r0, [r1, #1004]
    ldr r0, [r4, #28]
    add r1, r8, #684
    add r0, r0, #328
    bl import_veneer_000238
    ldr r2, [r4, #28]
    ldr r1, [sp, #852]
    ldr r0, [sp, #856]
    str r1, [r2, #1008]
    ldr r1, [r4, #28]
    str r0, [r1, #1012]

@ File offset 0x139c.
.Lloc_00139c:
    add r5, r5, #1
    cmp r5, r6
    bcc .Lloc_001308

@ File offset 0x13a8.
.Lloc_0013a8:
    mov r0, #1
    strb r0, [r4, #968]
    add sp, sp, #868
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x13b8.
.type sub_0013b8, %function
sub_0013b8:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #164
    mov r4, r0
    mov r9, #0
    bl import_veneer_000310
    mov r8, r0
    ldr r0, [r4, #944]
    cmp r0, #0
    blne import_veneer_000358
    ldrb r0, [r4, #970]
    mov sl, #0
    add r5, r4, #768
    cmp r0, #0
    mov r6, sl
    beq .Lloc_00148c
    mov r1, sp
    add r0, r4, #896
    str sl, [sp]
    bl import_veneer_000360
    mov r6, r0
    ldr r0, [sp]
    ldr r1, .Lliteral_001b04
    smull r0, r1, r1, r0
    ldr r0, [r4, #32]
    asr r2, r1, #6
    sub r1, r2, r1, asr #31
    cmp r0, #0
    rsb r7, r1, #90
    beq .Lloc_00148c
    ldr r1, [r4, #964]
    cmp r1, #0
    addgt r1, r1, #1
    strgt r1, [r4, #964]
    cmp r7, #0
    blt .Lloc_001470
    cmp r1, #0
    bne .Lloc_001470
    ldr r1, [r0]
    ldr r2, [r1, #12]
    mov r1, r7
    blx r2
    cmp r7, #0
    bne .Lloc_001470
    ldr r0, [r4, #964]
    add r0, r0, #1
    str r0, [r4, #964]

@ File offset 0x1470.
.Lloc_001470:
    ldr r0, [r4, #964]
    cmp r0, #30
    blt .Lloc_00148c
    ldr r0, [r4, #32]
    ldr r1, [r0]
    ldr r1, [r1, #16]
    blx r1

@ File offset 0x148c.
.Lloc_00148c:
    ldr r0, [r4, #20]
    cmp r0, #18
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_001aec

@ File offset 0x149c.
.Lloc_00149c:
    .fill 0x4, 1, 0x00

@ File offset 0x14a0.
.Lloc_0014a0:
    .fill 0x4, 1, 0x00

@ File offset 0x14a4.
.Lloc_0014a4:
    .fill 0x4, 1, 0x00

@ File offset 0x14a8.
.Lloc_0014a8:
    .fill 0x4, 1, 0x00

@ File offset 0x14ac.
.Lloc_0014ac:
    .fill 0x4, 1, 0x00

@ File offset 0x14b0.
.Lloc_0014b0:
    .fill 0x4, 1, 0x00

@ File offset 0x14b4.
.Lloc_0014b4:
    .fill 0x4, 1, 0x00

@ File offset 0x14b8.
.Lloc_0014b8:
    .fill 0x4, 1, 0x00

@ File offset 0x14bc.
.Lloc_0014bc:
    .fill 0x4, 1, 0x00

@ File offset 0x14c0.
.Lloc_0014c0:
    .fill 0x4, 1, 0x00

@ File offset 0x14c4.
.Lloc_0014c4:
    .fill 0x4, 1, 0x00

@ File offset 0x14c8.
.Lloc_0014c8:
    .fill 0x4, 1, 0x00

@ File offset 0x14cc.
.Lloc_0014cc:
    .fill 0x4, 1, 0x00

@ File offset 0x14d0.
.Lloc_0014d0:
    .fill 0x4, 1, 0x00

@ File offset 0x14d4.
.Lloc_0014d4:
    .fill 0x4, 1, 0x00

@ File offset 0x14d8.
.Lloc_0014d8:
    .fill 0x4, 1, 0x00

@ File offset 0x14dc.
.Lloc_0014dc:
    .fill 0x4, 1, 0x00

@ File offset 0x14e0.
.Lloc_0014e0:
    .fill 0x4, 1, 0x00

@ File offset 0x14e4.
.type sub_0014e4, %function
sub_0014e4:
    mov r1, #9
    mov r0, r8
    bl import_veneer_000368
    mov r0, #1
    nop {0}
    b .Lloc_0019e8

@ File offset 0x14fc.
.type sub_0014fc, %function
sub_0014fc:
    add r5, sp, #12
    mov r3, #0
    mov r2, r3
    mov r1, r3
    add r0, sp, #20
    str r5, [sp, #12]
    str sl, [sp, #8]
    str r5, [sp, #16]
    str sl, [sp]
    str sl, [sp, #4]
    bl import_veneer_000370
    add r0, sp, #8
    add r2, sp, #40
    mov r1, r5
    bl import_veneer_000378
    add r2, sp, #8
    mov r1, #2
    mov r0, r8
    bl import_veneer_000380
    cmp r0, #0
    moveq r0, #16
    beq .Lloc_0019e8
    ldr r1, .Lliteral_001b08
    add r0, r4, #896
    bl import_veneer_000388
    mov r1, #1
    mov r0, #2
    strb r1, [r4, #970]
    b .Lloc_0019e8

@ File offset 0x1570.
.type sub_001570, %function
sub_001570:
    mov r0, r8
    bl import_veneer_000390
    cmp r0, #0
    movne r0, #3
    bne .Lloc_0019e8
    cmp r6, #0
    beq .Lloc_001aec
    mov r0, #1
    strb r6, [r4, #969]
    strb r0, [r4, #16]
    b .Lloc_001aec

@ File offset 0x159c.
.type sub_00159c, %function
sub_00159c:
    ldr r0, [r4, #28]
    ldr r0, [r0, #8]
    ldr r0, [r0, #8]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    mov r5, r0
    mov r1, r0
    ldr r0, .Lliteral_001b0c
    bl import_veneer_0002a8
    cmp r0, #0
    nop {0}
    beq .Lloc_0015dc
    add r2, r4, #24
    mov r1, r5
    bl import_veneer_000398

@ File offset 0x15dc.
.Lloc_0015dc:
    mov r1, #4
    str r0, [r4, #944]
    b .Lloc_001940

@ File offset 0x15e8.
.type sub_0015e8, %function
sub_0015e8:
    nop {0}
    bl import_veneer_0003a0
    nop {0}
    nop {0}
    bl import_veneer_0003a8
    mov r1, #7
    strb r1, [sp]
    strb sl, [sp, #1]
    mov r7, r0
    strb sl, [sp, #2]
    add r0, sp, #68
    str sl, [sp, #4]
    strb sl, [sp, #3]
    bl import_veneer_0003b0
    sub r6, r0, #60
    mov r1, #104
    mov r0, r6
    bl import_veneer_0003b8
    mov r1, sp
    mov r0, r7
    str sl, [r6, #28]
    bl import_veneer_0003c0
    ldr r0, [r4, #28]
    add r1, r4, #40
    add r0, r0, #72
    bl import_veneer_0003c8
    nop {0}
    nop {0}
    bl import_veneer_0003d0
    ldr r0, [r0, #36]
    add r1, r4, #272
    ldr r0, [r0, #4]
    add r0, r0, #3744
    bl import_veneer_0003d8
    ldr r0, [r4, #28]
    mov r2, #256
    add r1, r0, #488
    add r0, r4, #464
    bl import_veneer_000300
    ldr r0, [r4, #28]
    mov r2, #160
    mov r1, sp
    ldr r0, [r0, #744]
    str r0, [r4, #720]
    add r0, r4, #724
    bl import_veneer_000238
    nop {0}
    nop {0}
    bl import_veneer_0003d0
    ldr r0, [r0, #36]
    mov r1, #0
    ldr r0, [r0, #4]
    add r6, r0, #319488
    add r6, r6, #3872
    mov r0, r6
    bl import_veneer_0003e0
    mov r7, r0
    mov r1, #2
    mov r0, r6
    bl import_veneer_0003e0
    str r7, [r4, #884]
    str r0, [r5, #120]
    ldr r0, [r4, #944]
    cmp r0, #0
    beq .Lloc_0016fc
    mov r3, #0
    mov r2, #852
    add r1, r4, #40
    bl import_veneer_0003e8

@ File offset 0x16fc.
.Lloc_0016fc:
    mov r0, #5
    str r0, [r4, #20]
    add r0, sp, #68
    bl import_veneer_0003f0
    nop {0}
    nop {0}
    b .Lloc_001aec

@ File offset 0x1718.
.type sub_001718, %function
sub_001718:
    ldrb r0, [r5, #200]
    cmp r0, #0
    movne r0, #6
    beq .Lloc_001aec
    b .Lloc_0019e8

@ File offset 0x172c.
.type sub_00172c, %function
sub_00172c:
    ldr r0, [r4, #956]
    cmp r0, #0
    bne .Lloc_001760
    ldr r0, [r4, #28]
    ldr r0, [r0, #8]
    ldr r6, [r0, #8]
    mov r0, #296
    mov r1, r6
    bl import_veneer_0002a8
    cmp r0, #0
    movne r1, r6
    blne import_veneer_0002c8
    str r0, [r4, #956]

@ File offset 0x1760.
.Lloc_001760:
    ldr r0, [r4, #28]
    mov ip, #1
    add r2, r0, #88
    ldr r1, [r0, #1004]
    add r3, r0, #748
    stm sp, {r1, r2, ip}
    add r1, r4, #768
    ldr r0, [r4, #956]
    mov r2, #768
    add r1, r1, #203
    bl import_veneer_0003f8
    cmp r0, #0
    nop {0}
    beq .Lloc_001aec
    ldrb r0, [r5, #203]
    cmp r0, #0
    movne r0, #7
    moveq r0, #11
    b .Lloc_0019e8

@ File offset 0x17ac.
.type sub_0017ac, %function
sub_0017ac:
    nop {0}
    bl import_veneer_000400
    nop {0}
    nop {0}
    bl import_veneer_000408
    ldr r0, [r4, #28]
    ldr r0, [r0, #8]
    ldr r1, [r0, #8]
    mov r0, #1056
    bl import_veneer_0002a8
    cmp r0, #0
    nop {0}
    blne import_veneer_000410
    str r0, [r4, #952]
    nop {0}
    bl import_veneer_000418
    mov r0, #8
    nop {0}
    b .Lloc_0019e8

@ File offset 0x17f8.
.type sub_0017f8, %function
sub_0017f8:
    ldr r0, [r4, #952]
    bl import_veneer_000420
    cmp r0, #0
    movne r0, #9
    beq .Lloc_001aec
    b .Lloc_0019e8

@ File offset 0x1810.
.type sub_001810, %function
sub_001810:
    ldr r0, [r4, #28]
    add r2, r0, #1024
    ldr r1, [r0, #8]
    add sl, r0, #1024
    add r8, r0, #88
    add r5, r0, #60
    add r7, r0, #72
    add fp, r0, #1056
    add r2, r2, #12
    add r0, r0, #1024
    str r2, [sp]
    ldr r6, [r1, #8]
    add r0, r0, #36
    str r0, [sp, #4]
    add sl, sl, #9
    mov r0, r8
    bl import_veneer_000428
    mov r0, r8
    nop {0}
    bl import_veneer_0002d0
    nop {0}
    nop {0}
    bl import_veneer_0002d8
    cmp r0, #0
    movne r0, r8
    blne import_veneer_0002e0
    ldrd r0, [sp]
    add r2, sp, #16
    str sl, [sp, #12]
    str r1, [sp, #24]
    stm r2, {r0, fp}
    mov r1, #0
    ldr r0, [r5, #4]
    str r7, [sp, #8]
    stm sp, {r0, r8}
    ldr r3, [r5]
    ldrsb r2, [r5, #8]
    mov r0, r6
    bl import_veneer_000430
    nop {0}
    nop {0}
    bl import_veneer_0003d0
    ldr ip, [r0, #36]
    mov r0, #100
    add lr, sp, #36
    str ip, [sp, #28]
    ldr ip, [r4, #952]
    str r0, [sp, #52]
    mov r1, #87
    mov r2, #88
    mov r3, #89
    str ip, [sp, #32]
    mov r0, r7
    stm lr, {r1, r2, r3, r6}
    bl import_veneer_000438
    strh r0, [sp, #56]
    mov r0, r7
    bl import_veneer_000440
    strb r0, [sp, #58]
    mov r0, r8
    bl import_veneer_000438
    strh r0, [sp, #60]
    mov r0, r8
    bl import_veneer_000440
    strb r0, [sp, #62]
    mov r1, r6
    mov r0, #44
    bl import_veneer_0002a8
    cmp r0, #0
    nop {0}
    beq .Lloc_001938
    mov r2, #0
    add r1, sp, #28
    bl import_veneer_000448

@ File offset 0x1938.
.Lloc_001938:
    mov r1, #10
    str r0, [r4, #948]

@ File offset 0x1940.
.Lloc_001940:
    str r1, [r4, #20]
    b .Lloc_001aec

@ File offset 0x1948.
.type sub_001948, %function
sub_001948:
    ldr r0, [r4, #948]
    bl import_veneer_000450
    cmp r0, #0
    nop {0}
    beq .Lloc_001aec
    ldr r0, [r4, #948]
    cmp r0, #0
    beq .Lloc_00197c
    bl import_veneer_000318
    nop {0}
    nop {0}
    bl import_veneer_000188
    str sl, [r4, #948]

@ File offset 0x197c.
.Lloc_00197c:
    ldr r0, [r4, #952]
    cmp r0, #0
    beq .Lloc_0019a8
    bl import_veneer_000320
    ldr r0, [r4, #952]
    cmp r0, #0
    beq .Lloc_0019a8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str sl, [r4, #952]

@ File offset 0x19a8.
.Lloc_0019a8:
    nop {0}
    bl import_veneer_000400
    nop {0}
    nop {0}
    bl import_veneer_000458
    mov r0, #11
    nop {0}
    b .Lloc_0019e8

@ File offset 0x19c8.
.type sub_0019c8, %function
sub_0019c8:
    ldr r0, [r4, #944]
    cmp r0, #0
    beq .Lloc_0019e4
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str sl, [r4, #944]

@ File offset 0x19e4.
.Lloc_0019e4:
    mov r0, #12

@ File offset 0x19e8.
.Lloc_0019e8:
    str r0, [r4, #20]
    b .Lloc_001aec

@ File offset 0x19f0.
.type sub_0019f0, %function
sub_0019f0:
    mov r1, #0
    mov r0, r8
    bl import_veneer_000328
    mov r0, #13
    str r0, [r4, #20]
    b .Lloc_001aec

@ File offset 0x1a08.
.type sub_001a08, %function
sub_001a08:
    mov r0, r8
    bl import_veneer_000330
    cmp r0, #0
    nop {0}
    beq .Lloc_001aec
    ldrb r0, [r5, #203]
    cmp r0, #0
    movne r0, #14
    moveq r0, #15
    b .Lloc_0019e8

@ File offset 0x1a30.
.type sub_001a30, %function
sub_001a30:
    ldr r0, [r4, #36]
    cmp r0, #60
    bcc .Lloc_001aec
    ldr r0, [r4, #32]
    cmp r0, #0
    ldrne r1, [r0]
    ldrne r1, [r1]
    beq .Lloc_001aa0

@ File offset 0x1a50.
.Lloc_001a50:
    blx r1
    b .Lloc_001aa0

@ File offset 0x1a58.
.type sub_001a58, %function
sub_001a58:
    ldr r0, [r4, #36]
    cmp r0, #60
    bcc .Lloc_001aec
    ldr r0, [r4, #32]
    cmp r0, #0
    ldrne r1, [r0]
    ldrne r1, [r1, #20]
    beq .Lloc_001aa0
    b .Lloc_001a50

@ File offset 0x1a7c.
.type sub_001a7c, %function
sub_001a7c:
    ldr r0, [r4, #36]
    cmp r0, #60
    bcc .Lloc_001aec
    ldr r0, [r4, #32]
    cmp r0, #0
    beq .Lloc_001aa0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0x1aa0.
.Lloc_001aa0:
    mov r0, #17
    b .Lloc_0019e8

@ File offset 0x1aa8.
.type sub_001aa8, %function
sub_001aa8:
    ldr r0, [r4, #956]
    cmp r0, #0
    beq .Lloc_001ae0
    bl import_veneer_0002c0
    cmp r0, #0
    nop {0}
    beq .Lloc_001aec
    ldr r0, [r4, #956]
    cmp r0, #0
    beq .Lloc_001ae0
    ldr r1, [r0]
    ldr r1, [r1, #20]
    blx r1
    str sl, [r4, #956]

@ File offset 0x1ae0.
.Lloc_001ae0:
    mov r0, r8
    bl import_veneer_000338
    mov r9, #1

@ File offset 0x1aec.
.Lloc_001aec:
    ldr r0, [r4, #36]
    add r0, r0, #1
    str r0, [r4, #36]
    add sp, sp, #164
    mov r0, r9
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x1b04.
.Lliteral_001b04:
    .word 0x10624dd3

@ File offset 0x1b08.
.Lliteral_001b08:
    .word 0x00015f90

@ File offset 0x1b0c.
.Lliteral_001b0c:
    .word 0x00000828

@ File offset 0x1b10.
.type sub_001b10, %function
sub_001b10:
    push {r4, r5, r6, lr}
    mov r4, r0
    mov r0, #0
    mov r1, r0
    strd r0, [r4, #8]
    strb r0, [r4, #16]
    mov r5, r0
    str r0, [r4, #20]
    ldr r0, .Lloc_001b90
    add r2, r4, #24
    str r0, [r4]
    add r1, r0, #32
    stm r2, {r1, r5}
    mov r1, #852
    str r5, [r4, #32]
    add r0, r4, #40
    str r5, [r4, #36]
    bl import_veneer_0003b8
    add r0, r4, #896
    bl import_veneer_000460
    sub r0, r0, #896
    str r5, [r0, #944]
    str r5, [r0, #948]
    str r5, [r0, #952]
    str r5, [r0, #956]
    str r5, [r0, #960]
    str r5, [r0, #964]
    strb r5, [r0, #968]
    strb r5, [r0, #969]
    strb r5, [r0, #970]
    strb r5, [r0, #971]
    pop {r4, r5, r6, pc}

@ File offset 0x1b90.
.Lloc_001b90:
    .fill 0x4, 1, 0x00

@ File offset 0x1b94.
.type sub_001b94, %function
sub_001b94:
    ldr r1, .Lloc_001bb8
    push {r4, lr}
    str r1, [r0], #24
    add r2, r1, #32
    str r2, [r0], #872
    bl import_veneer_000468
    pop {r4, lr}
    sub r0, r0, #896
    b import_veneer_000188

@ File offset 0x1bb8.
.Lloc_001bb8:
    .fill 0x4, 1, 0x00

@ File offset 0x1bbc.
.type sub_001bbc, %function
sub_001bbc:
    ldr r1, .Lloc_001bdc
    push {r4, lr}
    str r1, [r0], #24
    add r2, r1, #32
    str r2, [r0], #872
    bl import_veneer_000468
    sub r0, r0, #896
    pop {r4, pc}

@ File offset 0x1bdc.
.Lloc_001bdc:
    .fill 0x4, 1, 0x00

@ File offset 0x1be0.
.type sub_001be0, %function
sub_001be0:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_indirect_dispatch_value_at_001be0, 0x20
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

@ File offset 0x1c00.
.type sub_001c00, %function
sub_001c00:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_indirect_dispatch_value_at_001c00, 0x10
#else
    ldr r0, [r0, #44]
    ldr r1, [r0]
    ldr r1, [r1, #20]
    bx r1
#endif

@ File offset 0x1c10.
.type sub_001c10, %function
sub_001c10:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #44]
    mov r5, #0
    ldr r1, [r0]
    ldr r1, [r1, #28]
    blx r1
    cmp r0, #0
    bne .Lloc_001c58
    ldr r0, [r4, #44]
    cmp r0, #0
    beq .Lloc_001c54
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, #0
    str r0, [r4, #44]

@ File offset 0x1c54.
.Lloc_001c54:
    mov r5, #1

@ File offset 0x1c58.
.Lloc_001c58:
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0x1c60.
.type sub_001c60, %function
sub_001c60:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_indirect_dispatch_value_at_001c60, 0x14
#else
    ldr r0, [r0, #44]
    mov r1, r2
    ldr r3, [r0]
    ldr r3, [r3, #24]
    bx r3
#endif

@ File offset 0x1c74.
.type sub_001c74, %function
sub_001c74:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    sub sp, sp, #16
    mov r5, #0
    cmp r0, #0
    beq .Lloc_001c9c
    cmp r0, #1
    bne .Lloc_001d0c
    b .Lloc_001cf4

@ File offset 0x1c9c.
.Lloc_001c9c:
    ldr r1, [r4, #40]
    ldr r2, [r4, #32]
    mov r0, sp
    ldr r6, [r1, #8]
    bl sub_001f34
    ldr r1, [r6, #8]
    mov r0, #576
    bl import_veneer_0002a8
    cmp r0, #0
    nop {0}
    blne sub_002b38
    str r0, [r4, #44]
    ldr r1, [r4, #40]
    mov r2, sp
    bl sub_0027d8
    mov r0, #1
    str r0, [r4, #4]
    mov r0, sp
    mov r0, r0
    nop {0}
    nop {0}
    b .Lloc_001d0c

@ File offset 0x1cf4.
.Lloc_001cf4:
    ldr r0, [r4, #44]
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    cmp r0, #0
    moveq r5, #1

@ File offset 0x1d0c.
.Lloc_001d0c:
    add sp, sp, #16
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0x1d18.
.type sub_001d18, %function
sub_001d18:
    push {r4, lr}
    mov r4, r1
    bl import_veneer_000470
    ldr r2, .Lloc_001d50
    mov r1, #0
    str r1, [r0, #32]
    str r2, [r0]
    str r1, [r0, #36]
    str r1, [r0, #40]
    str r1, [r0, #44]
    ldm r4, {r1, r2}
    add r3, r0, #32
    stm r3, {r1, r2}
    pop {r4, pc}

@ File offset 0x1d50.
.Lloc_001d50:
    .fill 0x4, 1, 0x00

@ File offset 0x1d54.
.type sub_001d54, %function
sub_001d54:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_001d88
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_001d7c
    bl import_veneer_000180
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x1d7c.
.Lloc_001d7c:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x1d88.
.Lloc_001d88:
    .fill 0x4, 1, 0x00

@ File offset 0x1d8c.
.type sub_001d8c, %function
sub_001d8c:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_001dbc
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_001db4
    bl import_veneer_000180
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x1db4.
.Lloc_001db4:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x1dbc.
.Lloc_001dbc:
    .fill 0x4, 1, 0x00

@ File offset 0x1dc0.
.type sub_001dc0, %function
sub_001dc0:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_return_1_at_000750, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x1dc8.
.type sub_001dc8, %function
sub_001dc8:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_get_word_4, 8
#else
    ldr r0, [r0, #4]
    bx lr
#endif

@ File offset 0x1dd0.
.type sub_001dd0, %function
sub_001dd0:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_get_word_8, 8
#else
    ldr r0, [r0, #8]
    bx lr
#endif

@ File offset 0x1dd8.
.type sub_001dd8, %function
sub_001dd8:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_return_8_at_001dd8, 8
#else
    mov r0, #8
    bx lr
#endif

@ File offset 0x1de0.
.type sub_001de0, %function
sub_001de0:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    ldr r0, [r0, #8]
    ldr r1, [r0, #8]
    mov r0, #12
    bl import_veneer_0002a8
    cmp r0, #0
    beq .Lloc_001e14
    ldr r1, [r4, #4]!
    ldr r2, [r4, #8]
    pop {r4, lr}
    b .Lloc_002208

@ File offset 0x1e14.
.Lloc_001e14:
    pop {r4, pc}

@ File offset 0x1e18.
.type sub_001e18, %function
sub_001e18:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_return_1_at_000750, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x1e20.
.type sub_001e20, %function
sub_001e20:
    push {r4, lr}
    ldr r0, [r0, #4]
    ldr r0, [r0, #8]
    ldr r1, [r0, #8]
    mov r0, #4
    bl import_veneer_0002a8
    cmp r0, #0
    beq .Lloc_001e48
    ldr r1, .Lloc_001e4c
    str r1, [r0]

@ File offset 0x1e48.
.Lloc_001e48:
    pop {r4, pc}

@ File offset 0x1e4c.
.Lloc_001e4c:
    .fill 0x4, 1, 0x00

@ File offset 0x1e50.
.type sub_001e50, %function
sub_001e50:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_return_1_at_000750, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x1e58.
.type sub_001e58, %function
sub_001e58:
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
    bl import_veneer_0002a8
    cmp r0, #0
    mov r6, #0
    mov r8, #32
    beq .Lloc_001f00
    ldr r1, .Lloc_001f30
    mov r3, #3
    mov r2, #28
    bl import_veneer_000478
    mov r1, #1
    strb r1, [r0, #85]
    mov r5, r0
    mov r4, #0
    mov r7, #4
    mov r9, #16
    strb r6, [r0, #84]

@ File offset 0x1ec0.
.Lloc_001ec0:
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
    bl import_veneer_000238
    add r4, r4, #1
    cmp r4, #3
    blt .Lloc_001ec0
    mov r0, r5

@ File offset 0x1f00.
.Lloc_001f00:
    mov r3, #14
    strb r3, [r0]
    mov r2, #12
    str r8, [r0, #4]
    strb r2, [r0, #28]
    mov r1, #2
    str r8, [r0, #32]
    strb r1, [r0, #56]
    str r8, [r0, #60]
    strb r6, [r0, #84]
    add sp, sp, #28
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x1f30.
.Lloc_001f30:
    .fill 0x4, 1, 0x00

@ File offset 0x1f34.
.type sub_001f34, %function
sub_001f34:
    ldr r3, .Lloc_001f48
    mov ip, #0
    stmib r0, {r1, r2, ip}
    str r3, [r0]
    bx lr

@ File offset 0x1f48.
.Lloc_001f48:
    .fill 0x4, 1, 0x00

@ File offset 0x1f4c.
.type sub_001f4c, %function
sub_001f4c:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_forward_at_001f4c, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x1f50.
.type sub_001f50, %function
sub_001f50:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_empty_callback_at_000768, 4
#else
    bx lr
#endif

@ File offset 0x1f54.
.type sub_001f54, %function
sub_001f54:
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r4, [r1, #8]
    mov r6, r1
    mov r0, #164
    ldr r1, [r4, #8]
    bl import_veneer_0002a8
    cmp r0, #0
    movne r1, r6
    blne sub_000d94
    str r0, [r5, #4]
    ldr r1, [r4, #8]
    mov r0, #416
    bl import_veneer_0002a8
    cmp r0, #0
    movne r1, r6
    blne sub_000a9c
    str r0, [r5, #8]
    ldr r1, [r4, #8]
    mov r0, #260
    bl import_veneer_0002a8
    cmp r0, #0
    movne r1, r6
    blne sub_003f20
    str r0, [r5, #12]
    ldr r1, [r4, #8]
    mov r0, #300
    bl import_veneer_0002a8
    cmp r0, #0
    movne r1, r6
    blne sub_0033ec
    str r0, [r5, #16]
    ldr r1, [r4, #8]
    mov r0, #164
    bl import_veneer_0002a8
    cmp r0, #0
    movne r1, r6
    blne sub_003d3c
    str r0, [r5, #20]
    pop {r4, r5, r6, pc}

@ File offset 0x1ff4.
.type sub_001ff4, %function
sub_001ff4:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_detach_five_views, 0x34
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    bl import_veneer_000480
    ldr r0, [r4, #8]
    bl import_veneer_000480
    ldr r0, [r4, #12]
    bl import_veneer_000480
    ldr r0, [r4, #16]
    bl import_veneer_000480
    ldr r0, [r4, #20]
    pop {r4, lr}
    b import_veneer_000480
#endif

@ File offset 0x2028.
.type sub_002028, %function
sub_002028:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_indirect_dispatch_at_002028_uint32, 0x88
    .set .Lloc_0020a8, sub_002028 + 0x80
    .set .Lloc_0020ac, sub_002028 + 0x84
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_0020a8
    ldr r0, [r4, #8]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_0020a8
    ldr r0, [r4, #12]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_0020a8
    ldr r0, [r4, #16]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_0020a8
    ldr r0, [r4, #20]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    beq .Lloc_0020ac

@ File offset 0x20a8.
.Lloc_0020a8:
    mov r0, #1

@ File offset 0x20ac.
.Lloc_0020ac:
    pop {r4, pc}
#endif

@ File offset 0x20b0.
.type sub_0020b0, %function
sub_0020b0:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_write_fields_return_at_0020b0, 0x28
    .set .Lloc_0020d4, sub_0020b0 + 0x24
#else
    ldr r2, .Lloc_0020d4
    mov r1, #0
    str r1, [r0, #4]
    str r2, [r0]
    str r1, [r0, #8]
    str r1, [r0, #12]
    str r1, [r0, #16]
    str r1, [r0, #20]
    bx lr

@ File offset 0x20d4.
.Lloc_0020d4:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x20d8.
.type sub_0020d8, %function
sub_0020d8:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_release_result_at_0020d8, 0x10
#else
    push {r4, lr}
    bl sub_0020e8
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x20e8.
.type sub_0020e8, %function
sub_0020e8:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #20]
    ldr r1, .Lloc_002190
    mov r5, #0
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_002118
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #20]

@ File offset 0x2118.
.Lloc_002118:
    ldr r0, [r4, #16]
    cmp r0, #0
    beq .Lloc_002134
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #16]

@ File offset 0x2134.
.Lloc_002134:
    ldr r0, [r4, #12]
    cmp r0, #0
    beq .Lloc_002150
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #12]

@ File offset 0x2150.
.Lloc_002150:
    ldr r0, [r4, #8]
    cmp r0, #0
    beq .Lloc_00216c
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #8]

@ File offset 0x216c.
.Lloc_00216c:
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_002188
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #4]

@ File offset 0x2188.
.Lloc_002188:
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x2190.
.Lloc_002190:
    .fill 0x4, 1, 0x00

@ File offset 0x2194.
.type sub_002194, %function
sub_002194:
    push {r4, lr}
    ldr r2, [r0, #4]
    mov r4, r0
    cmp r1, #0
    mov r0, #0
    ldr r2, [r2, #8]
    beq .Lloc_0021dc
    cmp r1, #1
    bne .Lloc_002204
    ldr r1, [r2, #8]
    mov r0, #128
    bl import_veneer_0002a8
    cmp r0, #0
    beq .Lloc_002204
    add r4, r4, #4
    ldm r4, {r1, r2}
    pop {r4, lr}
    b .Lloc_003154

@ File offset 0x21dc.
.Lloc_0021dc:
    ldr r1, [r2, #8]
    mov r0, #64
    bl import_veneer_0002a8
    cmp r0, #0
    nop {0}
    beq .Lloc_002204
    add r4, r4, #4
    ldm r4, {r1, r2}
    pop {r4, lr}
    b .Lloc_0008c8

@ File offset 0x2204.
.Lloc_002204:
    pop {r4, pc}

@ File offset 0x2208.
.Lloc_002208:
    ldr r3, .Lloc_00221c
    add ip, r0, #4
    str r3, [r0]
    stm ip, {r1, r2}
    bx lr

@ File offset 0x221c.
.Lloc_00221c:
    .fill 0x4, 1, 0x00

@ File offset 0x2220.
.type sub_002220, %function
sub_002220:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_forward_at_002220, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x2224.
.type sub_002224, %function
sub_002224:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_empty_callback_at_000768, 4
#else
    bx lr
#endif

@ File offset 0x2228.
.type sub_002228, %function
sub_002228:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_return_minus_1_at_002228, 8
#else
    mvn r0, #0
    bx lr
#endif

@ File offset 0x2230.
.type sub_002230, %function
sub_002230:
    push {r4, r5, r6, r7, lr}
    mov r4, r0
    sub sp, sp, #68
    ldr r1, [r0, #80]
    ldr r0, [r0, #40]
    str r0, [r1, #1020]
    ldr r0, [r4, #84]
    ldr r1, [r4, #80]
    bl sub_001f54
    ldr r0, [r4, #80]
    mov r5, #0
    ldr r0, [r0, #8]
    ldr r1, [r0, #8]
    strb r5, [sp, #16]
    ldr r0, [r4, #568]
    str r0, [sp, #20]
    ldr r0, [r4, #560]
    str r0, [sp, #24]
    ldr r0, [r4, #572]
    str r0, [sp, #28]
    ldr r0, [r4, #564]
    strb r5, [sp, #36]
    strb r5, [sp, #37]
    str r0, [sp, #32]
    mov r0, #56
    strb r5, [sp, #38]
    bl import_veneer_0002a8
    cmp r0, #0
    ldrne r1, [r4, #80]
    blne import_veneer_000488
    mov r3, #1
    add r2, sp, #16
    mov r1, r3
    str r0, [r4, #132]
    bl import_veneer_000490
    ldr r0, [r4, #80]
    ldr r1, .Lloc_002378
    ldr r2, [r4, #132]
    add lr, sp, #56
    mov r3, #1
    str r2, [r0, #1016]
    ldm r1, {r0, r2}
    add r7, sp, #48
    mov r6, #2
    add ip, sp, #40
    stm lr, {r0, r2}
    add r2, sp, #56
    ldrd r0, [r1, #8]
    str r3, [sp, #12]
    str r5, [sp, #40]
    strd r0, [sp, #48]
    add r1, sp, #4
    str r7, [sp]
    stm r1, {r6, ip}
    mov r3, r6
    ldr r1, [r4, #80]
    add r0, r4, #136
    bl import_veneer_000498
    add r1, r4, #464
    add r0, r4, #136
    vldmia r1, {s0-s5}
    add r1, r4, #500
    vldmia r1, {s6-s8}
    add r1, r4, #488
    vldmia r1, {s9-s11}
    bl import_veneer_0004a0
    add r1, r4, #512
    add r0, r4, #136
    vldmia r1, {s0-s5}
    add r1, r4, #548
    vldmia r1, {s6-s8}
    add r1, r4, #536
    vldmia r1, {s9-s11}
    bl import_veneer_0004a8
    vldr s0, .Lliteral_002380
    vldr s3, .Lliteral_00237c
    add r0, r4, #136
    vmov.f32 s2, s0
    vmov.f32 s1, s0
    bl import_veneer_0004b0
    add sp, sp, #68
    pop {r4, r5, r6, r7, pc}

@ File offset 0x2378.
.Lloc_002378:
    .fill 0x4, 1, 0x00

@ File offset 0x237c.
.Lliteral_00237c:
    .word 0x3f800000

@ File offset 0x2380.
.Lliteral_002380:
    .fill 0x4, 1, 0x00

@ File offset 0x2384.
.type sub_002384, %function
sub_002384:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #132]
    mov r5, #1
    cmp r0, #0
    beq .Lloc_0023cc
    bl import_veneer_0004b8
    ldr r0, [r4, #132]
    ldrb r1, [r0, #20]
    cmp r1, #0
    beq .Lloc_0023cc
    mov r1, #0
    bl import_veneer_0004c0
    ldr r0, [r4, #132]
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1
    mov r5, #0

@ File offset 0x23cc.
.Lloc_0023cc:
    ldr r0, [r4, #84]
    cmp r0, #0
    beq .Lloc_0023e4
    bl sub_002028
    cmp r0, #0
    movne r5, #0

@ File offset 0x23e4.
.Lloc_0023e4:
    ldr r0, [r4, #108]
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    cmp r0, #0
    moveq r5, #0
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0x2404.
.type sub_002404, %function
sub_002404:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #132]
    cmp r0, #0
    beq .Lloc_002424
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1

@ File offset 0x2424.
.Lloc_002424:
    ldr r0, [r4, #92]
    bl import_veneer_0004c8
    ldr r0, [r4, #96]
    nop {0}
    bl import_veneer_0004c8
    ldr r0, [r4, #108]
    cmp r0, #0
    beq .Lloc_002454
    ldr r1, [r0]
    ldr r2, [r1, #28]
    mov r1, #31
    blx r2

@ File offset 0x2454.
.Lloc_002454:
    add r0, r4, #136
    pop {r4, lr}
    b import_veneer_0004d0

@ File offset 0x2460.
.type sub_002460, %function
sub_002460:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_application_system_remove_models, 0x34
#else
    push {r4, lr}
    ldr r2, [r0, #108]
    mov r4, r0
    mov r3, #0
    ldr r0, [r0, #20]
    mov r1, r3
    bl import_veneer_0004d8
    ldr r0, [r4, #20]!
    mov r3, #0
    ldr r2, [r4, #88]
    pop {r4, lr}
    mov r1, #1
    b import_veneer_0004d8
#endif

@ File offset 0x2494.
.type sub_002494, %function
sub_002494:
    push {r4, r5, lr}
    mov r4, r0
    mov r3, #0
    vpush {d8}
    sub sp, sp, #36
    ldr r0, [r0, #80]
    add r2, r4, #120
    add r1, r4, #112
    ldr r5, [r0, #8]
    mov r0, r5
    bl import_veneer_0004e0
    mvn r2, #0
    mov r1, #0
    mov r0, r5
    bl import_veneer_0004e8
    mov r1, #0
    str r0, [r4, #116]
    bl import_veneer_0004f0
    mov r1, #0
    bl import_veneer_0004f8
    mov r1, #0
    bl import_veneer_000500
    mov r3, #0
    ldr r0, [r4, #20]
    ldr r2, [r4, #120]
    mov r1, r3
    bl import_veneer_000508
    ldr r0, [r4, #20]
    ldr r2, [r4, #116]
    mov r3, #1
    mov r1, #0
    bl import_veneer_000510
    mov r3, #0
    add r2, r4, #128
    add r1, r4, #124
    mov r0, r5
    bl import_veneer_0004e0
    ldr r0, [r4, #20]
    ldr r2, [r4, #128]
    mov r3, #0
    mov r1, #1
    bl import_veneer_000508
    add r0, r4, #392
    add r3, sp, #24
    ldm r0, {r0, r1, r2}
    stm r3, {r0, r1, r2}
    add r0, r4, #380
    add r2, sp, #12
    ldm r0, {r0, r1, ip}
    stm r2, {r0, r1, ip}
    add r0, r4, #368
    mov r1, sp
    ldm r0, {r0, r5, ip}
    stm sp, {r0, r5, ip}
    ldr r0, [r4, #120]
    bl import_veneer_000518
    vldr s0, [r4, #404]
    vldr s16, .Lliteral_00260c
    ldr r0, [r4, #120]
    vmul.f32 s0, s0, s16
    bl import_veneer_000520
    ldr r0, [r4, #120]
    vldr s0, [r4, #408]
    bl import_veneer_000528
    ldr r0, [r4, #120]
    vldr s0, [r4, #412]
    bl import_veneer_000530
    add r0, r4, #440
    mov r3, sp
    ldm r0, {r0, r1, r2}
    stm sp, {r0, r1, r2}
    add r0, r4, #428
    add r2, sp, #12
    ldm r0, {r0, r1, ip}
    stm r2, {r0, r1, ip}
    add r0, r4, #416
    add r1, sp, #24
    ldm r0, {r0, r5, ip}
    stm r1, {r0, r5, ip}
    ldr r0, [r4, #128]
    bl import_veneer_000518
    vldr s0, [r4, #452]
    ldr r0, [r4, #128]
    vmul.f32 s0, s0, s16
    bl import_veneer_000520
    ldr r0, [r4, #128]
    vldr s0, [r4, #456]
    bl import_veneer_000528
    ldr r0, [r4, #128]
    vldr s0, [r4, #460]
    bl import_veneer_000530
    add sp, sp, #36
    vpop {d8}
    pop {r4, r5, pc}

@ File offset 0x260c.
.Lliteral_00260c:
    .word 0x3c8efa36

@ File offset 0x2610.
.type sub_002610, %function
sub_002610:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_call_and_return_at_002610_uint32, 0x2c
#else
    push {r4, lr}
    mov r4, r0
    mov r2, #0
    ldr r0, [r0, #20]
    mov r1, r2
    bl import_veneer_000538
    ldr r0, [r4, #20]
    pop {r4, lr}
    mov r2, #0
    mov r1, #1
    b import_veneer_000538
#endif

@ File offset 0x263c.
.type sub_00263c, %function
sub_00263c:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #12]
    mov r1, #1
    bl import_veneer_000540
    ldr r3, [r4, #88]
    mov r2, r0
    mov r1, #54
    mov r0, r3
    bl import_veneer_000548
    ldr r0, [r4, #12]
    mov r1, #2
    bl import_veneer_000540
    ldr r3, [r4, #88]
    mov r2, r0
    mov r1, #42
    mov r0, r3
    bl import_veneer_000548
    ldr r0, [r4, #80]!
    ldr r1, [r4, #8]
    str r1, [r0, #48]
    pop {r4, pc}

@ File offset 0x2694.
.type sub_002694, %function
sub_002694:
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
    mov r2, #110
    mov r1, r3
    bl import_veneer_000550
    mov r0, #10
    bl import_veneer_000558
    mov r7, #0
    add r1, sp, #4
    str r7, [sp]
    stm r1, {r5, r6}
    mov r2, r0
    ldr ip, [r4, #12]
    mov r3, #54
    mov r1, #1
    mov r0, ip
    bl import_veneer_000550
    mov r0, #10
    bl import_veneer_000558
    add r1, sp, #4
    str r7, [sp]
    stm r1, {r5, r6}
    mov r2, r0
    ldr ip, [r4, #12]
    mov r3, #42
    mov r1, #2
    mov r0, ip
    bl import_veneer_000550
    add r0, sp, #4
    str r5, [sp]
    stm r0, {r5, r6}
    mov r3, #0
    ldr r0, [r4, #12]
    mov r2, #76
    mov r1, #3
    bl import_veneer_000550
    add r0, sp, #4
    str r7, [sp]
    stm r0, {r5, r6}
    mov r3, #3
    ldr r0, [r4, #12]
    mov r2, #110
    mov r1, #4
    bl import_veneer_000550
    add r0, sp, #4
    str r7, [sp]
    stm r0, {r5, r6}
    mov r3, #4
    ldr r0, [r4, #12]
    mov r2, #110
    mov r1, #5
    bl import_veneer_000550
    add r0, sp, #4
    str r5, [sp]
    stm r0, {r5, r6}
    mov r3, #1
    ldr r0, [r4, #12]
    mov r2, #110
    mov r1, #6
    bl import_veneer_000550
    add r0, sp, #4
    str r5, [sp]
    stm r0, {r5, r6}
    mov r3, #2
    ldr r0, [r4, #12]
    mov r2, #110
    mov r1, #7
    bl import_veneer_000550
    ldr r0, [r4, #12]
    add sp, sp, #12
    mov r1, #0
    pop {r4, r5, r6, r7, lr}
    b import_veneer_000560

@ File offset 0x27d8.
.type sub_0027d8, %function
sub_0027d8:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    mov r6, r1
    str r1, [r0, #80]
    ldr r4, [r1, #8]
    mov r8, r2
    mov r0, #24
    ldr r1, [r4, #8]
    bl import_veneer_0002a8
    cmp r0, #0
    blne sub_0020b0
    str r0, [r5, #84]
    str r0, [r8, #12]
    ldr r1, [r4, #8]
    mov r0, #92
    bl import_veneer_0002a8
    cmp r0, #0
    beq .Lloc_00282c
    ldr r1, [r4, #8]
    mov r2, #2
    bl import_veneer_000568

@ File offset 0x282c.
.Lloc_00282c:
    str r0, [r5, #88]
    ldr r1, [r4, #8]
    mov r0, #160
    bl import_veneer_0002a8
    ldr r7, .Lloc_0028a0
    cmp r0, #0
    beq .Lloc_002854
    mov r1, r4
    bl import_veneer_000570
    str r7, [r0]

@ File offset 0x2854.
.Lloc_002854:
    str r0, [r5, #92]
    ldr r1, [r4, #8]
    mov r0, #160
    bl import_veneer_0002a8
    cmp r0, #0
    nop {0}
    beq .Lloc_00287c
    mov r1, r4
    bl import_veneer_000570
    str r7, [r0]

@ File offset 0x287c.
.Lloc_00287c:
    str r0, [r5, #96]
    ldr r0, [r5, #92]
    mov r1, r8
    str r0, [r6, #1024]
    ldr r0, [r5, #96]
    str r0, [r6, #1028]
    mov r0, r5
    pop {r4, r5, r6, r7, r8, lr}
    b import_veneer_000578

@ File offset 0x28a0.
.Lloc_0028a0:
    .fill 0x4, 1, 0x00

@ File offset 0x28a4.
.type sub_0028a4, %function
sub_0028a4:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r4, r0
    sub sp, sp, #28
    ldr r0, [r0, #80]
    ldr r5, [r0, #8]
    add r0, sp, #8
    ldr r7, [r5, #8]
    bl import_veneer_000580
    ldr r0, [r4, #12]
    mov r1, #4
    bl import_veneer_000540
    mov r1, r0
    add r0, sp, #8
    bl import_veneer_000588
    ldr fp, .Lloc_002b08
    ldr r8, .Lloc_002b0c
    ldr r6, [r5, #28]
    add r9, sp, #8
    ldr r0, [fp]
    cmp r0, #0
    bne .Lloc_002938
    ldr r0, [r8]
    cmp r0, #0
    beq .Lloc_002918
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0002b8

@ File offset 0x2918.
.Lloc_002918:
    cmp r6, #0
    bne .Lloc_002934
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0002b8

@ File offset 0x2934.
.Lloc_002934:
    str r6, [r8]

@ File offset 0x2938.
.Lloc_002938:
    ldr r0, [fp]
    ldr sl, .Lloc_002b10
    mov r1, r9
    add r0, r0, #1
    str r0, [fp]
    ldr r0, [sl]
    bl import_veneer_000590
    mov r6, r0
    ldr r0, [fp]
    mov r9, #0
    sub r0, r0, #1
    cmp r0, #0
    str r0, [fp]
    streq r9, [r8]
    bge .Lloc_002988
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0002b8

@ File offset 0x2988.
.Lloc_002988:
    add r0, sp, #16
    str r6, [r4, #100]
    bl import_veneer_000598
    ldr r0, [r4, #12]
    mov r1, #5
    bl import_veneer_000540
    mov r1, r0
    add r0, sp, #16
    bl import_veneer_0005a0
    add r0, sp, #16
    str r0, [sp]
    ldr r0, [fp]
    ldr r6, [r5, #28]
    cmp r0, #0
    bne .Lloc_002a04
    ldr r0, [r8]
    cmp r0, #0
    beq .Lloc_0029e4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0002b8

@ File offset 0x29e4.
.Lloc_0029e4:
    cmp r6, #0
    bne .Lloc_002a00
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0002b8

@ File offset 0x2a00.
.Lloc_002a00:
    str r6, [r8]

@ File offset 0x2a04.
.Lloc_002a04:
    ldr r0, [fp]
    add r0, r0, #1
    str r0, [fp]
    ldr r1, [sp]
    ldr r0, [sl]
    bl import_veneer_000590
    mov r6, r0
    ldr r0, [fp]
    sub r0, r0, #1
    cmp r0, #0
    str r0, [fp]
    streq r9, [r8]
    bge .Lloc_002a4c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0002b8

@ File offset 0x2a4c.
.Lloc_002a4c:
    mov r1, r7
    mov r0, #216
    str r6, [r4, #104]
    bl import_veneer_0002a8
    cmp r0, #0
    nop {0}
    blne import_veneer_0005a8
    str r0, [r4, #108]
    str r9, [sp]
    ldr r1, [r5, #28]
    ldr r3, [r4, #100]
    mov r2, r7
    bl import_veneer_0005b0
    ldr r0, [r4, #108]
    ldr r1, [r4, #104]
    mov r3, #31
    ldr r2, [r0]
    ldr ip, [r2, #56]
    mov r2, #0
    blx ip
    ldr r0, [r4, #108]
    mov r3, #31
    mov r2, #0
    ldr r1, [r0]
    ldr ip, [r1, #64]
    mov r1, #1
    blx ip
    str r9, [sp]
    mov r3, #0
    ldr r0, [r4, #20]
    ldr r2, [r4, #108]
    mov r1, r3
    bl import_veneer_0005b8
    str r9, [sp]
    ldr r0, [r4, #20]!
    mov r3, #0
    ldr r2, [r4, #88]
    mov r1, #1
    bl import_veneer_0005b8
    add r0, sp, #16
    nop {0}
    bl import_veneer_0005c0
    add r0, sp, #8
    nop {0}
    bl import_veneer_0005c8
    add sp, sp, #28
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ Import _ZN4gfl23gfx8GLMemory24s_InstanceAllocatorCountE (VA 0x0063dd40)
@ File offset 0x2b08.
.Lloc_002b08:
    .fill 0x4, 1, 0x00

@ Import _ZN4gfl23gfx8GLMemory20s_pInstanceAllocatorE (VA 0x0063dd3c)
@ File offset 0x2b0c.
.Lloc_002b0c:
    .fill 0x4, 1, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph8resource15ResourceManager4s_GpE (VA 0x0063dff8)
@ File offset 0x2b10.
.Lloc_002b10:
    .fill 0x4, 1, 0x00

@ File offset 0x2b14.
.type sub_002b14, %function
sub_002b14:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_application_system_draw_view_tree, 0x24
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #92]
    mov r5, r1
    bl import_veneer_0005d0
    ldr r0, [r4, #96]
    mov r1, r5
    pop {r4, r5, r6, lr}
    b import_veneer_0005d0
#endif

@ File offset 0x2b38.
.type sub_002b38, %function
sub_002b38:
    push {r4, lr}
    vpush {d8-d10}
    bl import_veneer_0005d8
    ldr r2, .Lloc_002cec
    mov r1, #0
    str r1, [r0, #80]
    str r2, [r0]
    str r1, [r0, #84]
    str r1, [r0, #88]
    str r1, [r0, #92]
    str r1, [r0, #96]
    str r1, [r0, #100]
    str r1, [r0, #104]
    str r1, [r0, #108]
    str r1, [r0, #112]
    str r1, [r0, #116]
    str r1, [r0, #120]
    str r1, [r0, #124]
    str r1, [r0, #128]
    str r1, [r0, #132]!
    add r0, r0, #4
    bl import_veneer_0005e0
    vldr s16, .Lliteral_002cf4
    vldr s19, .Lliteral_002cf8
    vldr s2, .Lliteral_002cf0
    vmov.f32 s1, s16
    vmov.f32 s0, s19
    add r0, r0, #232
    vstmia r0, {s0-s2}
    vmov.f32 s2, s19
    vmov.f32 s1, s16
    vmov.f32 s0, s19
    add r0, r0, #12
    vstmia r0, {s0-s2}
    vldr s20, .Lliteral_002cfc
    vmov.f32 s2, s19
    vmov.f32 s0, s19
    vmov.f32 s1, s20
    add r0, r0, #12
    vstmia r0, {s0-s2}
    sub r0, r0, #392
    vldr s16, .Lliteral_002d00
    vldr s17, .Lliteral_002d04
    vldr s18, .Lliteral_002d08
    vmov.f32 s0, s19
    add r1, r0, #404
    vldr s2, .Lliteral_002d0c
    vldr s1, .Lliteral_002d10
    add r0, r0, #416
    vstmia r1, {s16-s18}
    vstmia r0, {s0-s2}
    vmov.f32 s2, s19
    vmov.f32 s0, s19
    vldr s1, .Lliteral_002d14
    add r0, r0, #12
    vstmia r0, {s0-s2}
    vmov.f32 s2, s19
    vmov.f32 s1, s20
    vmov.f32 s0, s19
    add r0, r0, #12
    vstmia r0, {s0-s2}
    vldr s21, .Lliteral_002d18
    sub r0, r0, #440
    vmov.f32 s0, s19
    vmov.f32 s2, s21
    add r1, r0, #452
    vldr s1, .Lliteral_002d1c
    add r0, r0, #464
    vstmia r1, {s16-s18}
    vstmia r0, {s0-s2}
    vmov.f32 s2, s19
    vmov.f32 s1, s19
    vmov.f32 s0, s19
    add r0, r0, #12
    vstmia r0, {s0-s2}
    vmov.f32 s2, s19
    vmov.f32 s1, s20
    vmov.f32 s0, s19
    add r0, r0, #12
    vstmia r0, {s0-s2}
    sub r0, r0, #488
    vmov.f32 s2, s21
    vmov.f32 s1, s19
    vmov.f32 s0, s19
    add r1, r0, #500
    add r0, r0, #512
    vstmia r1, {s16-s18}
    vstmia r0, {s0-s2}
    vmov.f32 s2, s19
    vmov.f32 s1, s19
    vmov.f32 s0, s19
    add r0, r0, #12
    vstmia r0, {s0-s2}
    vmov.f32 s2, s19
    vmov.f32 s1, s20
    vmov.f32 s0, s19
    add r0, r0, #12
    vstmia r0, {s0-s2}
    sub r0, r0, #536
    add r4, r0, #548
    mov r1, #75
    vstmia r4, {s16-s18}
    add r4, r0, #560
    mov r2, #175
    mov r3, #150
    mov ip, #250
    stm r4, {r1, r2, r3, ip}
    vpop {d8-d10}
    pop {r4, pc}

@ File offset 0x2cec.
.Lloc_002cec:
    .fill 0x4, 1, 0x00

@ File offset 0x2cf0.
.Lliteral_002cf0:
    .word 0x42fa0000

@ File offset 0x2cf4.
.Lliteral_002cf4:
    .word 0x41300000

@ File offset 0x2cf8.
.Lliteral_002cf8:
    .fill 0x4, 1, 0x00

@ File offset 0x2cfc.
.Lliteral_002cfc:
    .word 0x3f800000

@ File offset 0x2d00.
.Lliteral_002d00:
    .word 0x42140000

@ File offset 0x2d04.
.Lliteral_002d04:
    .word 0x3f8ccccd

@ File offset 0x2d08.
.Lliteral_002d08:
    .word 0x461c4000

@ File offset 0x2d0c.
.Lliteral_002d0c:
    .word 0x42d00000

@ File offset 0x2d10.
.Lliteral_002d10:
    .word 0xc1980000

@ File offset 0x2d14.
.Lliteral_002d14:
    .word 0xc2a60000

@ File offset 0x2d18.
.Lliteral_002d18:
    .word 0x43340000

@ File offset 0x2d1c.
.Lliteral_002d1c:
    .word 0x43030000

@ File offset 0x2d20.
.type sub_002d20, %function
sub_002d20:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_release_result_at_002d20, 0x10
#else
    push {r4, lr}
    bl sub_002d30
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x2d30.
.type sub_002d30, %function
sub_002d30:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r1, .Lloc_002efc
    ldr r0, [r0, #84]
    str r1, [r4]
    cmp r0, #0
    blne sub_001ff4
    add r0, r4, #136
    bl import_veneer_0005e8
    add r0, r4, #136
    bl import_veneer_0005f0
    ldr r0, [r4, #132]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_002d7c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #132]

@ File offset 0x2d7c.
.Lloc_002d7c:
    ldr r0, [r4, #80]
    str r5, [r0, #1016]
    ldr r0, [r4, #128]
    cmp r0, #0
    beq .Lloc_002da0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #128]

@ File offset 0x2da0.
.Lloc_002da0:
    ldr r0, [r4, #124]
    cmp r0, #0
    beq .Lloc_002dbc
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #124]

@ File offset 0x2dbc.
.Lloc_002dbc:
    ldr r0, [r4, #120]
    cmp r0, #0
    beq .Lloc_002dd8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #120]

@ File offset 0x2dd8.
.Lloc_002dd8:
    ldr r0, [r4, #116]
    cmp r0, #0
    beq .Lloc_002df4
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #116]

@ File offset 0x2df4.
.Lloc_002df4:
    ldr r0, [r4, #112]
    cmp r0, #0
    beq .Lloc_002e10
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #112]

@ File offset 0x2e10.
.Lloc_002e10:
    ldr r0, [r4, #108]
    cmp r0, #0
    beq .Lloc_002e2c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #108]

@ File offset 0x2e2c.
.Lloc_002e2c:
    ldr r0, [r4, #104]
    cmp r0, #0
    beq .Lloc_002e48
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #104]

@ File offset 0x2e48.
.Lloc_002e48:
    ldr r0, [r4, #100]
    cmp r0, #0
    beq .Lloc_002e64
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #100]

@ File offset 0x2e64.
.Lloc_002e64:
    ldr r0, [r4, #96]
    bl import_veneer_000198
    ldr r0, [r4, #92]
    nop {0}
    bl import_veneer_000198
    ldr r0, [r4, #96]
    cmp r0, #0
    beq .Lloc_002e94
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #96]

@ File offset 0x2e94.
.Lloc_002e94:
    ldr r0, [r4, #92]
    cmp r0, #0
    beq .Lloc_002eb0
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #92]

@ File offset 0x2eb0.
.Lloc_002eb0:
    ldr r0, [r4, #88]
    cmp r0, #0
    beq .Lloc_002ecc
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #88]

@ File offset 0x2ecc.
.Lloc_002ecc:
    ldr r0, [r4, #84]
    cmp r0, #0
    beq .Lloc_002ee8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #84]

@ File offset 0x2ee8.
.Lloc_002ee8:
    add r0, r4, #136
    bl import_veneer_0005f8
    pop {r4, r5, r6, lr}
    sub r0, r0, #136
    b import_veneer_000600

@ File offset 0x2efc.
.Lloc_002efc:
    .fill 0x4, 1, 0x00

@ File offset 0x2f00.
.type sub_002f00, %function
sub_002f00:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_call_sequence_at_002f00_uint32, 0x34
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    mov r5, r1
    ldr r0, [r0, #44]
    mov r1, #0
    bl import_veneer_000190
    ldr r0, [r4, #48]
    mov r1, #0
    bl import_veneer_000190
    mov r1, r5
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_000608
#endif

@ File offset 0x2f34.
.type sub_002f34, %function
sub_002f34:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_release_result_at_002f34, 0x10
#else
    push {r4, lr}
    bl import_veneer_000610
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x2f44.
.type sub_002f44, %function
sub_002f44:
    add r1, r0, #60
    ldr r0, [r0, #68]
    ldr r0, [r0, #16]
    str r1, [r0, #212]
    bx lr

@ File offset 0x2f58.
.type sub_002f58, %function
sub_002f58:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_empty_callback_at_000768, 4
#else
    bx lr
#endif

@ File offset 0x2f5c.
.type sub_002f5c, %function
sub_002f5c:
    ldr r1, [r0, #68]
    mov r2, #0
    ldr r1, [r1, #16]
    str r2, [r1, #212]
    ldr r0, [r0, #68]
    b sub_003cbc

@ File offset 0x2f74.
.type sub_002f74, %function
sub_002f74:
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #120]
    cmp r0, #0
    beq .Lloc_002fbc
    mov r1, #0
    add r0, r4, #72
    bl import_veneer_000360
    cmp r0, #0
    beq .Lloc_002fbc
    ldr r0, [r4, #64]
    mov r1, #2
    strb r1, [r0, #1032]
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #36]
    mov r0, r4
    blx r2

@ File offset 0x2fbc.
.Lloc_002fbc:
    ldr r0, [r4, #68]
    ldr r0, [r0, #12]
    ldrb r0, [r0, #256]
    cmp r0, #0
    beq .Lloc_002fe8
    ldr r0, [r4]
    mov r1, #1
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, lr}
    bx r2

@ File offset 0x2fe8.
.Lloc_002fe8:
    pop {r4, pc}

@ File offset 0x2fec.
.type sub_002fec, %function
sub_002fec:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_indirect_dispatch_value_at_002fec, 0x10
#else
    ldr r1, [r0]
    ldr r2, [r1, #36]
    mov r1, #1
    bx r2
#endif

@ File offset 0x2ffc.
.type sub_002ffc, %function
sub_002ffc:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_indirect_dispatch_value_at_002ffc, 0x10
#else
    ldr r1, [r0]
    ldr r2, [r1, #36]
    mov r1, #1
    bx r2
#endif

@ File offset 0x300c.
.type sub_00300c, %function
sub_00300c:
    push {r4, lr}
    mov r4, r0
    mov r0, #1
    strb r0, [r4, #120]
    ldr r1, .Lliteral_003050
    add r0, r4, #72
    bl import_veneer_000388
    mov r0, r4
    bl sub_003b14
    ldr r0, [r4, #68]
    ldr r0, [r0, #16]
    bl sub_003800
    ldr r0, [r4, #68]
    ldr r1, [r0, #16]
    mov r0, r4
    pop {r4, lr}
    b .Lloc_0037d4

@ File offset 0x3050.
.Lliteral_003050:
    .word 0x00001388

@ File offset 0x3054.
.type sub_003054, %function
sub_003054:
    ldr r0, [r0, #68]
    mov r1, #18
    ldr r0, [r0, #12]
    b .Lloc_003bc4

@ File offset 0x3064.
.type sub_003064, %function
sub_003064:
    ldr r0, [r0, #68]
    mov r1, #24
    ldr r0, [r0, #12]
    b .Lloc_003bc4

@ File offset 0x3074.
.type sub_003074, %function
sub_003074:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_bound_reference_at_003074_uint32, 0x18
    .set .Lloc_003088, sub_003074 + 0x14
#else
    cmp r1, #0
    blt .Lloc_003088
    ldr r0, [r0, #68]
    ldr r0, [r0, #12]
    b sub_003774

@ File offset 0x3088.
.Lloc_003088:
    bx lr
#endif

@ File offset 0x308c.
.type sub_00308c, %function
sub_00308c:
    push {r4, r5, lr}
    mov r4, r0
    ldr r0, [r0, #64]
    sub sp, sp, #20
    ldr r5, [r0, #1016]
    cmp r5, #0
    beq .Lloc_0030ec
    add r1, r0, #72
    mov r0, #0
    strh r0, [sp, #4]
    strb r0, [sp, #6]
    strb r0, [sp, #8]
    strb r0, [sp, #7]
    strb r0, [sp, #9]
    str r0, [sp, #12]
    add r0, sp, #4
    bl import_veneer_000618
    mov r0, #1
    mov r2, #0
    str r0, [sp]
    add r3, sp, #4
    mov r1, r2
    mov r0, r5
    bl import_veneer_000620

@ File offset 0x30ec.
.Lloc_0030ec:
    ldr r0, [r4, #68]
    bl sub_003cbc
    ldr r0, [r4, #64]
    ldr r0, [r0, #1024]
    bl import_veneer_000198
    ldr r0, [r4, #64]
    ldr r0, [r0, #1028]
    bl import_veneer_000198
    ldr r0, [r4, #68]
    ldr r1, [r0, #20]
    mov r0, r4
    bl sub_003c78
    ldr r0, [r4, #68]
    ldr r1, [r0, #12]
    mov r0, r4
    bl sub_003c4c
    ldr r0, [r4, #68]
    mov r1, #90
    ldr r0, [r0, #12]
    bl sub_003774
    ldr r1, [r4, #64]
    add r0, r4, #52
    bl sub_000e84
    add sp, sp, #20
    mov r0, #1
    pop {r4, r5, pc}

@ File offset 0x3154.
.Lloc_003154:
    push {r4, r5, r6, lr}
    mov r4, r1
    mov r5, r2
    bl sub_003c18
    ldr r2, .Lloc_0031a0
    add r6, r0, #56
    add r3, r2, #116
    str r2, [r0]
    add r1, r3, #20
    add ip, r3, #52
    str r3, [r0, #52]
    stm r6, {r1, ip}
    strd r4, [r0, #64]
    add r0, r0, #72
    bl import_veneer_000460
    sub r0, r0, #72
    mov r1, #0
    strb r1, [r0, #120]
    pop {r4, r5, r6, pc}

@ File offset 0x31a0.
.Lloc_0031a0:
    .fill 0x4, 1, 0x00

@ File offset 0x31a4.
.type sub_0031a4, %function
sub_0031a4:
    ldr r2, .Lloc_0031dc
    push {r4, lr}
    add r4, r0, #52
    add r3, r2, #136
    str r2, [r0]
    add r1, r2, #116
    add ip, r3, #32
    add r0, r0, #72
    stm r4, {r1, r3, ip}
    bl import_veneer_000468
    sub r0, r0, #72
    bl sub_003c14
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x31dc.
.Lloc_0031dc:
    .fill 0x4, 1, 0x00

@ File offset 0x31e0.
.type sub_0031e0, %function
sub_0031e0:
    ldr r1, .Lloc_003218
    push {r4, lr}
    add r3, r1, #116
    str r1, [r0]
    add r1, r0, #56
    str r3, [r0, #52]
    add r2, r3, #20
    add ip, r3, #52
    add r0, r0, #72
    stm r1, {r2, ip}
    bl import_veneer_000468
    pop {r4, lr}
    sub r0, r0, #72
    b sub_003c14

@ File offset 0x3218.
.Lloc_003218:
    .fill 0x4, 1, 0x00

@ File offset 0x321c.
.type sub_00321c, %function
sub_00321c:
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [r0]
    mov r6, r1
    mov r4, #1
    ldr r1, [r0, #32]
    mov r0, r5
    blx r1
    cmp r0, #0
    bne .Lloc_003274
    mov r2, #0
    mov r1, #16
    mov r0, r6
    bl import_veneer_000628
    cmp r0, #0
    beq .Lloc_003278
    ldr r0, [r5, #212]
    cmp r0, #0
    beq .Lloc_003274
    ldr r1, [r0]
    ldr r1, [r1]
    blx r1

@ File offset 0x3274.
.Lloc_003274:
    mov r4, #0

@ File offset 0x3278.
.Lloc_003278:
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x3280.
.type sub_003280, %function
sub_003280:
    mov r1, r0
    cmp r2, #0
    mov r0, #1
    push {r4, lr}
    beq .Lloc_0032b0
    ldr r0, [r1, #212]
    cmp r0, #0
    beq .Lloc_0032ac
    ldr r1, [r0]
    ldr r1, [r1]
    blx r1

@ File offset 0x32ac.
.Lloc_0032ac:
    mov r0, #0

@ File offset 0x32b0.
.Lloc_0032b0:
    pop {r4, pc}

@ File offset 0x32b4.
.type sub_0032b4, %function
sub_0032b4:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #60
    mov r2, #0
    mvn r1, #0
    add r3, sp, #8
    str r2, [sp]
    str r2, [sp, #4]
    stm r3, {r1, r2}
    mov r4, r0
    lsr r0, r1, #16
    str r1, [sp, #16]
    str r1, [sp, #20]
    str r1, [sp, #24]
    str r0, [sp, #32]
    str r1, [sp, #28]
    str r0, [sp, #36]
    str r0, [sp, #40]
    str r0, [sp, #44]
    str r0, [sp, #48]
    str r0, [sp, #52]
    str r0, [sp, #56]
    ldr r0, [r4, #208]
    mov r1, #10
    mov r3, #8
    mov ip, #9
    ldr r0, [r0, #8]
    str r2, [sp, #8]
    add r2, sp, #20
    stm sp, {r0, r4}
    add r0, r4, #164
    strd r0, [sp, #12]
    stm r2, {r3, ip}
    add r2, sp, #28
    mov r5, #7
    mov r6, #68
    mov r7, #44
    mov r8, #51
    mov r9, #47
    mov sl, #49
    mov fp, #57
    mov lr, #56
    stm r2, {r5, r6, r7, r8, r9, sl, fp, lr}
    mov r1, sp
    add r0, r4, #216
    bl import_veneer_0001a0
    ldr r0, [r4, #208]
    mov r2, #19
    mov r1, #54
    ldr r0, [r0, #48]
    bl import_veneer_0001a8
    mov r1, r0
    mov r3, #0
    mov r2, #1
    add r0, r4, #216
    bl import_veneer_0001b0
    add sp, sp, #60
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x3398.
.type sub_003398, %function
sub_003398:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_empty_callback_at_000768, 4
#else
    bx lr
#endif

@ File offset 0x339c.
.type sub_00339c, %function
sub_00339c:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    bl import_veneer_0001b8
    ldr r1, [r4, #208]
    mov r3, #0
    mov r2, #128
    ldr r1, [r1, #44]
    strd r2, [sp]
    mov r2, r5
    bl import_veneer_0001c0
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x33d4.
.type sub_0033d4, %function
sub_0033d4:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_player_info_lower_view_update_window, 0x18
#else
    push {r4, lr}
    mov r4, r0
    bl import_veneer_000630
    add r0, r4, #216
    pop {r4, lr}
    b import_veneer_0001d8
#endif

@ File offset 0x33ec.
.type sub_0033ec, %function
sub_0033ec:
    push {r4, lr}
    ldr r3, [r1, #48]
    sub sp, sp, #16
    mov r4, r1
    mov r2, #1
    mov ip, #54
    mov r1, #23
    stm sp, {r1, r2, r3, ip}
    mov r3, #42
    mov r2, #0
    mov r1, r4
    bl import_veneer_000280
    ldr r3, .Lloc_0034c4
    mov r1, #0
    str r1, [r0, #168]
    str r3, [r0]
    str r1, [r0, #172]
    str r1, [r0, #176]
    str r4, [r0, #208]
    str r1, [r0, #212]
    add r1, r0, #160
    add r2, r3, #108
    add ip, r3, #144
    add r0, r0, #216
    stm r1, {r2, ip}
    bl import_veneer_0001e8
    sub r4, r0, #216
    ldr r0, [r0, #-8]
    ldr r0, [r0, #8]
    ldr r1, [r0, #8]
    mov r0, #262144
    bl import_veneer_000638
    str r0, [r4, #168]
    mov r0, r4
    bl sub_0032b4
    mov r2, #2
    mov r1, #0
    mov r0, r4
    bl import_veneer_0001f8
    mov r0, r4
    bl import_veneer_0001b8
    mov r1, #0
    bl import_veneer_000208
    mov r1, #84
    bl import_veneer_000210
    ldrb r1, [r0, #68]
    and r1, r1, #254
    strb r1, [r0, #68]
    add r1, r4, #160
    mov r0, r4
    bl import_veneer_000260
    add sp, sp, #16
    mov r0, r4
    pop {r4, pc}

@ File offset 0x34c4.
.Lloc_0034c4:
    .fill 0x4, 1, 0x00

@ File offset 0x34c8.
.type sub_0034c8, %function
sub_0034c8:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_release_result_at_0034c8, 0x10
#else
    push {r4, lr}
    bl sub_003684
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x34d8.
.type sub_0034d8, %function
sub_0034d8:
    push {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #16
    mov r4, r0
    bl import_veneer_0001b8
    mov r7, r0
    mov r1, #0
    bl import_veneer_000200
    ldr r0, [r0]
    mov r1, #0
    str r0, [sp, #8]
    mov r0, r7
    bl import_veneer_000208
    mov r6, r0
    mov r1, #68
    bl import_veneer_000210
    mov r1, r0
    add r3, sp, #8
    mov r2, #60
    mov r0, r6
    bl import_veneer_000218
    mov r1, r0
    mov r2, #0
    mov r0, r7
    bl import_veneer_000220
    ldr r0, [r4, #160]
    mov r1, #111
    add r5, r0, #72
    mov r0, r6
    bl import_veneer_000288
    mov r4, r0
    mov r2, r5
    mov r1, #0
    mov r0, r7
    bl import_veneer_000640
    mov r2, #1
    mov r1, r4
    mov r0, r7
    bl import_veneer_000220
    mov r1, #118
    mov r0, r6
    bl import_veneer_000288
    mov r1, r0
    mov r2, #12
    mov r0, r7
    bl import_veneer_000220
    mov r1, #120
    mov r0, r6
    bl import_veneer_000288
    mov r4, r0
    mov r0, r5
    bl import_veneer_000648
    mov r8, #1
    mov r1, #0
    mov r2, r0
    mov r3, #3
    mov r0, r7
    stm sp, {r1, r8}
    bl import_veneer_000650
    mov r2, #2
    mov r1, r4
    mov r0, r7
    bl import_veneer_000220
    mov r1, #114
    mov r0, r6
    bl import_veneer_000288
    mov r4, r0
    mov r0, r5
    bl import_veneer_0002d0
    mov r2, r0
    mov r3, #1
    mov r1, #0
    mov r0, r7
    bl import_veneer_000658
    mov r2, #5
    mov r1, r4
    mov r0, r7
    bl import_veneer_000220
    mov r1, #113
    mov r0, r6
    bl import_veneer_000210
    mov r4, r0
    mov r0, r5
    bl import_veneer_000660
    cmp r0, #2
    beq .Lloc_00366c
    cmp r0, #0
    ldrb r0, [r4, #68]
    moveq r2, #4
    movne r2, #5
    and r0, r0, #254
    orr r0, r0, #1
    strb r0, [r4, #68]
    mov r3, #1
    mov r1, #0
    mov r0, r7
    str r8, [sp]
    bl import_veneer_000668

@ File offset 0x365c.
.Lloc_00365c:
    add r0, sp, #8
    bl import_veneer_000228
    add sp, sp, #16
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x366c.
.Lloc_00366c:
    ldrb r0, [r4, #68]
    and r0, r0, #254
    strb r0, [r4, #68]
    b .Lloc_00365c

@ File offset 0x367c.
.type sub_00367c, %function
sub_00367c:
    sub r0, r0, #164
    mov r0, r0

@ File offset 0x3684.
.type sub_003684, %function
sub_003684:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r2, .Lloc_003708
    ldr r0, [r0, #176]
    add r6, r4, #160
    add r1, r2, #108
    add r3, r2, #144
    str r2, [r4]
    stm r6, {r1, r3}
    cmp r0, #0
    mov r5, #0
    beq .Lloc_0036c4
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #176]

@ File offset 0x36c4.
.Lloc_0036c4:
    ldr r0, [r4, #172]
    cmp r0, #0
    beq .Lloc_0036e0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #172]

@ File offset 0x36e0.
.Lloc_0036e0:
    ldr r0, [r4, #168]
    cmp r0, #0
    beq .Lloc_0036f4
    bl import_veneer_000670
    str r5, [r4, #168]

@ File offset 0x36f4.
.Lloc_0036f4:
    add r0, r4, #216
    bl import_veneer_000270
    pop {r4, r5, r6, lr}
    sub r0, r0, #216
    b import_veneer_000290

@ File offset 0x3708.
.Lloc_003708:
    .fill 0x4, 1, 0x00

@ File offset 0x370c.
.type sub_00370c, %function
sub_00370c:
    ldr r0, [r0, #68]
    mov r1, #0
    ldr r0, [r0, #12]
    mov r0, r0

@ File offset 0x371c.
.Lloc_00371c:
    push {r4, r5, r6, lr}
    mov r4, r1
    bl import_veneer_0001b8
    mov r1, #0
    bl import_veneer_000208
    mov r6, r0
    mov r1, #80
    bl import_veneer_000288
    mov r5, r0
    mov r1, #82
    mov r0, r6
    bl import_veneer_000288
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

@ File offset 0x3774.
.type sub_003774, %function
sub_003774:
    push {r4, r5, r6, lr}
    sub sp, sp, #8
    mov r4, r1
    bl import_veneer_0001b8
    mov r6, r0
    mov r1, #0
    bl import_veneer_000208
    mov r1, #82
    bl import_veneer_000288
    mov r5, r0
    mov r1, #1
    mov r0, #0
    strd r0, [sp]
    mov r1, r0
    mov r3, #3
    mov r2, r4
    mov r0, r6
    bl import_veneer_000650
    add sp, sp, #8
    mov r1, r5
    mov r0, r6
    pop {r4, r5, r6, lr}
    mov r2, #7
    b import_veneer_000220

@ File offset 0x37d4.
.Lloc_0037d4:
    push {r4, r5, r6, lr}
    mov r5, r1
    mov r4, r0
    mov r1, #1
    mov r0, r5
    bl import_veneer_000190
    ldr r0, [r4, #48]
    mov r1, r5
    bl import_veneer_000678
    str r5, [r4, #48]
    pop {r4, r5, r6, pc}

@ File offset 0x3800.
.type sub_003800, %function
sub_003800:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r4, r0
    sub sp, sp, #124
    ldr r0, [r0, #208]
    ldr r0, [r0, #8]
    ldr r9, [r0, #8]
    mov r0, r4
    bl import_veneer_0001b8
    mov r1, #0
    str r0, [sp, #116]
    bl import_veneer_000200
    ldr r0, [r0]
    mov r1, #0
    str r0, [sp, #120]
    ldr r0, [sp, #116]
    bl import_veneer_000208
    mov fp, r0
    ldr r0, [r4, #208]
    mov r1, #69
    add r8, r0, #120
    mov r0, fp
    bl import_veneer_000288
    mov r6, r0
    mov r1, #71
    mov r0, fp
    bl import_veneer_000288
    mov r7, r0
    ldr r0, [r4, #208]
    mov r1, #42
    ldr r5, [r0, #48]!
    ldr r2, [r0, #960]
    mov r0, r5
    bl import_veneer_0001a8
    bl import_veneer_000680
    mov r2, r0
    ldr r0, [sp, #116]
    mov r1, r6
    bl import_veneer_000688
    ldr r0, [r4, #208]
    mov r1, #42
    ldr r2, [r0, #1012]
    mov r0, r5
    bl import_veneer_0001a8
    bl import_veneer_000680
    mov r2, r0
    ldr r0, [sp, #116]
    mov r1, r7
    bl import_veneer_000688
    add r1, r4, #180
    mov r0, r8
    bl import_veneer_000690
    mov r1, #73
    mov r0, fp
    bl import_veneer_000288
    mov r1, r0
    ldr r0, [sp, #116]
    add r2, r4, #180
    bl import_veneer_000688
    mov r1, #88
    mov r0, fp
    bl import_veneer_000698
    mov r5, r0
    mov r1, #103
    mov r0, fp
    bl import_veneer_0006a0
    cmp r5, #0
    mov r6, r0
    beq .Lloc_0039ec
    ldr r0, [r4, #208]
    mvn r2, #0
    mov r3, #0
    mov r1, r3
    ldr r7, [r0, #1020]
    strh r2, [sp, #20]
    strh r2, [sp, #24]
    add r0, sp, #20
    strh r2, [sp, #22]
    strh r2, [sp, #26]
    strh r2, [sp, #28]

@ File offset 0x393c.
.Lloc_00393c:
    add ip, r0, r3, lsl #1
    add r3, r3, #1
    add r1, r1, #2
    add sl, r0, r3, lsl #1
    strh r2, [ip, #10]
    cmp r1, #14
    add r3, r3, #1
    strh r2, [sl, #10]
    bcc .Lloc_00393c
    mov sl, #0
    vldr s0, .Lliteral_003b0c
    strb sl, [r0, #38]
    strb sl, [r0, #39]
    vstr s0, [r0, #56]
    vstr s0, [r0, #60]
    vstr s0, [r0, #64]
    vstr s0, [r0, #72]
    vstr s0, [r0, #76]
    vstr s0, [r0, #80]
    vstr s0, [r0, #84]
    vstr s0, [r0, #88]
    vstr s0, [r0, #92]
    str sl, [r0, #44]
    str sl, [r0, #48]
    vstr s0, [r0, #68]
    strb sl, [r0, #52]
    strb sl, [r0, #40]
    str sl, [r0, #-4]
    str sl, [r0, #-20]
    str sl, [r0, #-16]
    str sl, [r0, #-12]
    str sl, [r0, #-8]
    mov r0, r8
    bl import_veneer_0006a8
    mov r1, r0
    mov r0, sp
    bl import_veneer_0006b0
    str r6, [sp, #8]
    mov r3, #1
    mov r2, sp
    mov r1, #0
    mov r0, r7
    stm sp, {r5, sl}
    bl import_veneer_0006b8

@ File offset 0x39ec.
.Lloc_0039ec:
    nop {0}
    bl import_veneer_0006c0
    cmp r0, #9
    mov r5, r0
    cmpne r5, #10
    moveq r5, #2
    mov r0, r8
    bl import_veneer_0006c8
    mov r6, r0
    mov r0, r8
    bl import_veneer_0006d0
    mov r7, r0
    mov r0, r5
    bl import_veneer_0006d8
    mov r8, r0
    ldr r0, .Lliteral_003b10
    mov r1, r9
    bl import_veneer_0002a8
    cmp r0, #0
    nop {0}
    blne import_veneer_0006e0
    mov r2, r8
    mov r1, r9
    str r0, [r4, #172]
    bl import_veneer_0006e8
    mov r1, #75
    mov r0, fp
    bl import_veneer_000288
    mov r5, r0
    ldr r0, [r4, #172]
    mov r1, r6
    bl import_veneer_0006f0
    mov r2, r0
    ldr r0, [sp, #116]
    mov r1, r5
    bl import_veneer_000688
    lsl r0, r6, #24
    orr r0, r0, r7, lsl #16
    str r0, [sp]
    mov r1, r9
    mov r0, #148
    bl import_veneer_0002a8
    movs r5, r0
    nop {0}
    beq .Lloc_003ab8
    ldr r0, [r4, #172]
    bl import_veneer_0006f8
    mov r1, r0
    ldr r2, [r4, #168]
    mov r0, r5
    bl import_veneer_000700

@ File offset 0x3ab8.
.Lloc_003ab8:
    mov r3, r6
    mov r2, r8
    mov r1, r9
    str r0, [r4, #176]
    bl import_veneer_000708
    mov r1, #77
    mov r0, fp
    bl import_veneer_000288
    mov r5, r0
    ldr r0, [r4, #176]
    mov r1, sp
    bl import_veneer_000710
    mov r2, r0
    ldr r0, [sp, #116]
    mov r1, r5
    bl import_veneer_000688
    add r0, sp, #120
    nop {0}
    bl import_veneer_000228
    add sp, sp, #124
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x3b0c.
.Lliteral_003b0c:
    .fill 0x4, 1, 0x00

@ File offset 0x3b10.
.Lliteral_003b10:
    .word 0x00008084

@ File offset 0x3b14.
.type sub_003b14, %function
sub_003b14:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_detach_from_superview, 0x28
    .set .Lloc_003b38, sub_003b14 + 0x24
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #48]
    bl import_veneer_000718
    movs r5, r0
    beq .Lloc_003b38
    ldr r0, [r4, #48]
    bl import_veneer_000480
    str r5, [r4, #48]

@ File offset 0x3b38.
.Lloc_003b38:
    pop {r4, r5, r6, pc}
#endif

@ File offset 0x3b3c.
.type sub_003b3c, %function
sub_003b3c:
    ldr r1, [r0, #64]
    add r0, r0, #56
    mov r0, r0

@ File offset 0x3b48.
.Lloc_003b48:
    push {r4, r5, r6, lr}
    mov r5, r1
    mov r4, r0
    bl import_veneer_000298
    movs r6, r0
    beq .Lloc_003b94
    bl import_veneer_0002a0
    movs r1, r0
    beq .Lloc_003b94
    mov r0, #976
    bl import_veneer_0002a8
    cmp r0, #0
    blne sub_001b10
    str r4, [r0, #32]
    mov r1, r0
    str r5, [r0, #28]
    mov r0, r6
    pop {r4, r5, r6, lr}
    b import_veneer_0002b0

@ File offset 0x3b94.
.Lloc_003b94:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0002b8
    mov r0, #0
    mov r1, r0
    pop {r4, r5, r6, pc}

@ File offset 0x3bb4.
.type sub_003bb4, %function
sub_003bb4:
    ldr r0, [r0, #68]
    mov r1, #17
    ldr r0, [r0, #12]
    mov r0, r0

@ File offset 0x3bc4.
.Lloc_003bc4:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r5, r1
    add r0, r0, #172
    bl import_veneer_000720
    ldr r0, [r4, #164]
    mov r7, #0
    mov r6, r7
    mov r2, r5
    ldr r0, [r0, #48]
    mov r1, #54
    bl import_veneer_0001a8
    mov r1, r0
    mov r3, r6
    mov r2, r7
    add r0, r4, #172
    bl import_veneer_0001b0
    str r5, [r4, #168]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x3c10.
.type sub_003c10, %function
sub_003c10:
    mov r0, r0

@ File offset 0x3c14.
.type sub_003c14, %function
sub_003c14:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_forward_at_003c14, 0x4
#else
    b import_veneer_000610
#endif

@ File offset 0x3c18.
.type sub_003c18, %function
sub_003c18:
    push {r4, lr}
    mov r4, r1
    bl import_veneer_000728
    ldr r1, .Lloc_003c48
    add r3, r0, #44
    str r1, [r0]
    ldr r1, [r4, #1024]
    str r1, [r0, #36]
    ldr r2, [r4, #1028]
    str r2, [r0, #40]
    stm r3, {r1, r2}
    pop {r4, pc}

@ File offset 0x3c48.
.Lloc_003c48:
    .fill 0x4, 1, 0x00

@ File offset 0x3c4c.
.type sub_003c4c, %function
sub_003c4c:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_disable_and_attach_subview_via_member_30, 0x2c
#else
    push {r4, r5, r6, lr}
    mov r5, r1
    mov r4, r0
    mov r1, #0
    mov r0, r5
    bl import_veneer_000190
    ldr r0, [r4, #48]
    mov r1, r5
    bl import_veneer_000678
    str r5, [r4, #48]
    pop {r4, r5, r6, pc}
#endif

@ File offset 0x3c78.
.type sub_003c78, %function
sub_003c78:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_disable_and_attach_subview_via_member_2c, 0x2c
#else
    push {r4, r5, r6, lr}
    mov r5, r1
    mov r4, r0
    mov r1, #0
    mov r0, r5
    bl import_veneer_000190
    ldr r0, [r4, #44]
    mov r1, r5
    bl import_veneer_000678
    str r5, [r4, #44]
    pop {r4, r5, r6, pc}
#endif

@ File offset 0x3ca4.
.type sub_003ca4, %function
sub_003ca4:
    ldr r1, [r0, #60]
    mov r2, #0
    ldr r1, [r1, #8]
    str r2, [r1, #328]
    ldr r0, [r0, #60]
    mov r0, r0

@ File offset 0x3cbc.
.type sub_003cbc, %function
sub_003cbc:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_disable_input_for_five_views, 0x48
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    mov r1, #0
    bl import_veneer_000190
    ldr r0, [r4, #8]
    mov r1, #0
    bl import_veneer_000190
    ldr r0, [r4, #12]
    mov r1, #0
    bl import_veneer_000190
    ldr r0, [r4, #16]
    mov r1, #0
    bl import_veneer_000190
    ldr r0, [r4, #20]
    pop {r4, lr}
    mov r1, #0
    b import_veneer_000190
#endif

@ File offset 0x3d04.
.type sub_003d04, %function
sub_003d04:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    bl import_veneer_0001b8
    ldr r1, [r4, #160]
    mov r3, #0
    mov r2, #128
    ldr r1, [r1, #44]
    strd r2, [sp]
    mov r2, r5
    bl import_veneer_0001c0
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x3d3c.
.type sub_003d3c, %function
sub_003d3c:
    push {r4, r5, lr}
    sub sp, sp, #20
    ldr r3, [r1, #48]
    mov r5, r1
    mov ip, #54
    mov r2, #0
    mov r1, #6
    stm sp, {r1, r2, r3, ip}
    mov r3, #46
    mov r1, r5
    bl import_veneer_000280
    ldr r1, .Lloc_003d98
    mov r4, r0
    mov r2, #1
    str r1, [r0]
    mov r1, #0
    str r5, [r0, #160]
    bl import_veneer_0001f8
    mov r0, r4
    bl sub_0034d8
    add sp, sp, #20
    mov r0, r4
    pop {r4, r5, pc}

@ File offset 0x3d98.
.Lloc_003d98:
    .fill 0x4, 1, 0x00

@ File offset 0x3d9c.
.type sub_003d9c, %function
sub_003d9c:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_release_result_at_003d9c, 0x10
#else
    push {r4, lr}
    bl import_veneer_000290
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x3dac.
.type sub_003dac, %function
sub_003dac:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_forward_at_003dac, 0x4
#else
    b import_veneer_000290
#endif

@ File offset 0x3db0.
.type sub_003db0, %function
sub_003db0:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #60
    mov r2, #0
    mvn r1, #0
    add r3, sp, #8
    str r2, [sp]
    str r2, [sp, #4]
    stm r3, {r1, r2}
    mov r4, r0
    lsr r0, r1, #16
    str r1, [sp, #16]
    str r1, [sp, #20]
    str r1, [sp, #24]
    str r0, [sp, #32]
    str r1, [sp, #28]
    str r0, [sp, #36]
    str r0, [sp, #40]
    str r0, [sp, #44]
    str r0, [sp, #48]
    str r0, [sp, #52]
    str r0, [sp, #56]
    ldr r0, [r4, #164]
    mov r1, #10
    mov r3, #8
    mov ip, #9
    ldr r0, [r0, #8]
    str r2, [sp, #8]
    add r2, sp, #20
    stm sp, {r0, r4}
    add r0, r4, #160
    strd r0, [sp, #12]
    stm r2, {r3, ip}
    add r2, sp, #28
    mov r5, #7
    mov r6, #68
    mov r7, #44
    mov r8, #51
    mov r9, #47
    mov sl, #49
    mov fp, #57
    mov lr, #56
    stm r2, {r5, r6, r7, r8, r9, sl, fp, lr}
    mov r1, sp
    add r0, r4, #172
    bl import_veneer_0001a0
    ldr r0, [r4, #164]
    mov r5, #16
    mov r7, #1
    mov r6, r7
    ldr r0, [r0, #48]
    mov r2, r5
    mov r1, #54
    bl import_veneer_0001a8
    mov r1, r0
    mov r3, r6
    mov r2, r7
    add r0, r4, #172
    bl import_veneer_0001b0
    str r5, [r4, #168]
    add sp, sp, #60
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x3ea4.
.type sub_003ea4, %function
sub_003ea4:
    cmp r1, #0
    bne .Lloc_003ecc
    ldr r1, [r0, #168]
    cmp r1, #17
    beq .Lloc_003ec4
    cmp r1, #18
    cmpne r1, #24
    bne .Lloc_003ecc

@ File offset 0x3ec4.
.Lloc_003ec4:
    mov r1, #1
    strb r1, [r0, #256]

@ File offset 0x3ecc.
.Lloc_003ecc:
    bx lr

@ File offset 0x3ed0.
.type sub_003ed0, %function
sub_003ed0:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    bl import_veneer_0001b8
    ldr r1, [r4, #164]
    mov r3, #0
    mov r2, #128
    ldr r1, [r1, #44]
    strd r2, [sp]
    mov r2, r5
    bl import_veneer_0001c0
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x3f08.
.type sub_003f08, %function
sub_003f08:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_matching_wait_lower_view_update_window, 0x18
#else
    push {r4, lr}
    mov r4, r0
    bl import_veneer_000630
    add r0, r4, #172
    pop {r4, lr}
    b import_veneer_0001d8
#endif

@ File offset 0x3f20.
.type sub_003f20, %function
sub_003f20:
    push {r4, r5, lr}
    sub sp, sp, #20
    ldr r3, [r1, #48]
    mov r4, r1
    mov r2, #1
    mov ip, #54
    mov r1, #23
    stm sp, {r1, r2, r3, ip}
    mov r3, #42
    mov r2, #0
    mov r1, r4
    bl import_veneer_000280
    ldr r3, .Lloc_003ff4
    mvn r1, #0
    str r1, [r0, #168]
    add r1, r0, #160
    str r3, [r0]
    add r2, r3, #100
    add r0, r0, #172
    stm r1, {r2, r4}
    bl import_veneer_0001e8
    mov r1, #0
    sub r4, r0, #172
    strb r1, [r0, #84]
    mov r0, r4
    bl sub_003db0
    mov r2, #1
    mov r1, #0
    mov r0, r4
    bl import_veneer_0001f8
    mov r0, r4
    bl import_veneer_0001b8
    mov r5, r0
    mov r1, #0
    bl import_veneer_000208
    mov r1, #80
    bl import_veneer_000288
    mov r1, r0
    mov r2, #6
    mov r0, r5
    bl import_veneer_000220
    mov r0, r4
    bl import_veneer_0001b8
    mov r1, #0
    bl import_veneer_000208
    mov r1, #84
    bl import_veneer_000210
    ldrb r1, [r0, #68]
    and r1, r1, #254
    strb r1, [r0, #68]
    add sp, sp, #20
    mov r0, r4
    pop {r4, r5, pc}

@ File offset 0x3ff4.
.Lloc_003ff4:
    .fill 0x4, 1, 0x00

@ File offset 0x3ff8.
.type sub_003ff8, %function
sub_003ff8:
    ldr r1, .Lloc_004020
    push {r4, lr}
    str r1, [r0], #160
    add r2, r1, #100
    str r2, [r0], #12
    bl import_veneer_000270
    sub r0, r0, #172
    bl import_veneer_000290
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x4020.
.Lloc_004020:
    .fill 0x4, 1, 0x00

@ File offset 0x4024.
.type sub_004024, %function
sub_004024:
    ldr r1, .Lloc_004048
    push {r4, lr}
    str r1, [r0], #160
    add r2, r1, #100
    str r2, [r0], #12
    bl import_veneer_000270
    pop {r4, lr}
    sub r0, r0, #172
    b import_veneer_000290

@ File offset 0x4048.
.Lloc_004048:
    .fill 0x4, 1, 0x00

@ File offset 0x404c.
.type sub_00404c, %function
sub_00404c:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_return_0_at_00404c, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x4054.
.type sub_004054, %function
sub_004054:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_empty_callback_at_000768, 4
#else
    bx lr
#endif

@ File offset 0x4058.
.type sub_004058, %function
sub_004058:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_release_result_at_004058, 0x10
#else
    push {r4, lr}
    bl import_veneer_000290
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x4068.
.type sub_004068, %function
sub_004068:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_forward_at_004068, 0x4
#else
    b import_veneer_000290
#endif

@ File offset 0x406c.
.type sub_00406c, %function
sub_00406c:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_empty_callback_at_000768, 4
#else
    bx lr
#endif

@ File offset 0x4070.
.type sub_004070, %function
sub_004070:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_empty_callback_at_000768, 4
#else
    bx lr
#endif

@ File offset 0x4074.
.type sub_004074, %function
sub_004074:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_empty_callback_at_000768, 4
#else
    bx lr
#endif

@ File offset 0x4078.
.type sub_004078, %function
sub_004078:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_empty_callback_at_000768, 4
#else
    bx lr
#endif

@ File offset 0x407c.
.type sub_00407c, %function
sub_00407c:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_empty_callback_at_000768, 4
#else
    bx lr
#endif

@ File offset 0x4080.
.type sub_004080, %function
sub_004080:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_return_1_at_000750, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x4088.
.type sub_004088, %function
sub_004088:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_return_1_at_000750, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x4090.
.type sub_004090, %function
sub_004090:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_empty_callback_at_000768, 4
#else
    bx lr
#endif

@ File offset 0x4094.
.type sub_004094, %function
sub_004094:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_empty_callback_at_000768, 4
#else
    bx lr
#endif

@ File offset 0x4098.
.type sub_004098, %function
sub_004098:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_return_1_at_000750, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x40a0.
.type sub_0040a0, %function
sub_0040a0:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_return_1_at_000750, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x40a8.
.type sub_0040a8, %function
sub_0040a8:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_empty_callback_at_000768, 4
#else
    bx lr
#endif

@ File offset 0x40ac.
.type sub_0040ac, %function
sub_0040ac:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_empty_callback_at_000768, 4
#else
    bx lr
#endif

@ File offset 0x40b0.
.type sub_0040b0, %function
sub_0040b0:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_return_0_at_00404c, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x40b8.
.type sub_0040b8, %function
sub_0040b8:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_return_0_at_00404c, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x40c0.
.type sub_0040c0, %function
sub_0040c0:
    push {r4}
    mov r4, #4
    mov ip, #8
    str r4, [r1]
    mov r0, #64
    str ip, [r2]
    str r0, [r3]
    pop {r4}
    bx lr

@ File offset 0x40e4.
.type sub_0040e4, %function
sub_0040e4:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_return_0_at_00404c, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x40ec.
.type sub_0040ec, %function
sub_0040ec:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_return_0_at_00404c, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x40f4.
.type sub_0040f4, %function
sub_0040f4:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_return_1_at_000750, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x40fc.
.type sub_0040fc, %function
sub_0040fc:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_return_0_at_00404c, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x4104.
.type sub_004104, %function
sub_004104:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_return_0_at_00404c, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x410c.
.type sub_00410c, %function
sub_00410c:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_return_1_at_000750, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x4114.
.type sub_004114, %function
sub_004114:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_return_0_at_00404c, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x411c.
.type sub_00411c, %function
sub_00411c:
    sub r2, r0, #160
    cmp r1, #0
    mov r0, #1
    push {r4, lr}
    beq .Lloc_004154
    cmp r1, #1
    bne .Lloc_00416c
    ldr r0, [r2, #328]
    cmp r0, #0
    ldrne r1, [r0]
    ldrne r1, [r1, #4]
    beq .Lloc_004168

@ File offset 0x414c.
.Lloc_00414c:
    blx r1
    b .Lloc_004168

@ File offset 0x4154.
.Lloc_004154:
    ldr r0, [r2, #328]
    cmp r0, #0
    ldrne r1, [r0]
    ldrne r1, [r1]
    bne .Lloc_00414c

@ File offset 0x4168.
.Lloc_004168:
    mov r0, #0

@ File offset 0x416c.
.Lloc_00416c:
    pop {r4, pc}

@ File offset 0x4170.
.type sub_004170, %function
sub_004170:
    push {r4, r5, r6, lr}
    sub r5, r0, #160
    ldr r0, [r0, #-160]
    mov r6, r1
    mov r4, #1
    ldr r1, [r0, #32]
    mov r0, r5
    blx r1
    cmp r0, #0
    bne .Lloc_0041c8
    mov r2, #0
    mov r1, #16
    mov r0, r6
    bl import_veneer_000628
    cmp r0, #0
    beq .Lloc_0041cc
    ldr r0, [r5, #212]
    cmp r0, #0
    beq .Lloc_0041c8
    ldr r1, [r0]
    ldr r1, [r1]
    blx r1

@ File offset 0x41c8.
.Lloc_0041c8:
    mov r4, #0

@ File offset 0x41cc.
.Lloc_0041cc:
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x41d4.
.type sub_0041d4, %function
sub_0041d4:
    sub r1, r0, #160
    cmp r2, #0
    mov r0, #1
    push {r4, lr}
    beq .Lloc_004204
    ldr r0, [r1, #212]
    cmp r0, #0
    beq .Lloc_004200
    ldr r1, [r0]
    ldr r1, [r1]
    blx r1

@ File offset 0x4200.
.Lloc_004200:
    mov r0, #0

@ File offset 0x4204.
.Lloc_004204:
    pop {r4, pc}

@ File offset 0x4208.
.type sub_004208, %function
sub_004208:
    cmp r1, #0
    sub r0, r0, #160
    bne .Lloc_004234
    ldr r1, [r0, #168]
    cmp r1, #17
    beq .Lloc_00422c
    cmp r1, #18
    cmpne r1, #24
    bne .Lloc_004234

@ File offset 0x422c.
.Lloc_00422c:
    mov r1, #1
    strb r1, [r0, #256]

@ File offset 0x4234.
.Lloc_004234:
    bx lr

@ File offset 0x4238.
.type sub_004238, %function
sub_004238:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_call_sequence_at_004238_uint32, 0x2c
    .set .Lloc_004260, sub_004238 + 0x28
#else
    ldr r1, .Lloc_004260
    push {r4, lr}
    add r2, r1, #100
    str r1, [r0, #-160]
    str r2, [r0], #12
    bl import_veneer_000270
    sub r0, r0, #172
    bl import_veneer_000290
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x4260.
.Lloc_004260:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x4264.
.type sub_004264, %function
sub_004264:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_call_and_return_at_004264_uint32, 0x28
    .set .Lloc_004288, sub_004264 + 0x24
#else
    ldr r1, .Lloc_004288
    push {r4, lr}
    add r2, r1, #100
    str r1, [r0, #-160]
    str r2, [r0], #12
    bl import_veneer_000270
    pop {r4, lr}
    sub r0, r0, #172
    b import_veneer_000290

@ File offset 0x4288.
.Lloc_004288:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x428c.
.type sub_00428c, %function
sub_00428c:
    ldr r1, .Lloc_0042d4
    push {r4, lr}
    sub r4, r0, #164
    add r3, r1, #116
    add r2, r3, #36
    str r1, [r4]
    str r2, [r4, #164]
    add ip, r3, #56
    str r3, [r4, #160]
    mov r0, r4
    str ip, [r4, #320]
    bl import_veneer_000268
    add r0, r4, #332
    bl import_veneer_000270
    sub r0, r0, #332
    bl import_veneer_000278
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x42d4.
.Lloc_0042d4:
    .fill 0x4, 1, 0x00

@ File offset 0x42d8.
.type sub_0042d8, %function
sub_0042d8:
    ldr r2, .Lloc_00431c
    sub r0, r0, #164
    push {r4, lr}
    add r3, r2, #152
    add ip, r3, #20
    add lr, r0, #160
    str r2, [r0]
    add r1, r2, #116
    str ip, [r0, #320]
    mov r4, r0
    stm lr, {r1, r3}
    bl import_veneer_000268
    add r0, r4, #332
    bl import_veneer_000270
    pop {r4, lr}
    sub r0, r0, #332
    b import_veneer_000278

@ File offset 0x431c.
.Lloc_00431c:
    .fill 0x4, 1, 0x00

@ File offset 0x4320.
.type sub_004320, %function
sub_004320:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_empty_callback_at_000768, 4
#else
    bx lr
#endif

@ File offset 0x4324.
.type sub_004324, %function
sub_004324:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_call_and_return_at_004324_uint32, 0x14
#else
    sub r0, r0, #164
    push {r4, lr}
    bl sub_003684
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x4338.
.type sub_004338, %function
sub_004338:
    push {r4, r5, r6, r7, r8, r9, lr}
    sub r4, r0, #24
    sub sp, sp, #868
    mov r7, r1
    mov r0, r1
    bl import_veneer_000340
    subs r6, r0, #0
    mov r5, #0
    movhi r9, #852
    addhi r8, sp, #8
    bls .Lloc_004404

@ File offset 0x4364.
.Lloc_004364:
    add r3, sp, #860
    mov r2, #0
    mov r1, r5
    mov r0, r7
    strd r8, [sp]
    bl import_veneer_000348
    cmp r0, #0
    nop {0}
    beq .Lloc_0043f8
    ldr r0, [r4, #28]
    ldr r1, [r0, #88]!
    ldr r2, [r1]
    add r1, sp, #8
    blx r2
    ldr r0, [r4, #28]
    add r1, r8, #232
    add r0, r0, #120
    bl import_veneer_000350
    ldr r0, [r4, #28]
    mov r2, #256
    add r1, r8, #424
    add r0, r0, #748
    bl import_veneer_000300
    ldr r1, [r4, #28]
    ldr r0, [sp, #688]
    mov r2, #160
    str r0, [r1, #1004]
    ldr r0, [r4, #28]
    add r1, r8, #684
    add r0, r0, #328
    bl import_veneer_000238
    ldr r2, [r4, #28]
    ldr r1, [sp, #852]
    ldr r0, [sp, #856]
    str r1, [r2, #1008]
    ldr r1, [r4, #28]
    str r0, [r1, #1012]

@ File offset 0x43f8.
.Lloc_0043f8:
    add r5, r5, #1
    cmp r5, r6
    bcc .Lloc_004364

@ File offset 0x4404.
.Lloc_004404:
    mov r0, #1
    strb r0, [r4, #968]
    add sp, sp, #868
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x4414.
.type sub_004414, %function
sub_004414:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_initialize_and_forward_write_at_004414, 0x28
    .set .Lloc_004438, sub_004414 + 0x24
#else
    ldr r1, .Lloc_004438
    push {r4, lr}
    add r2, r1, #32
    str r1, [r0, #-24]
    str r2, [r0], #872
    bl import_veneer_000468
    pop {r4, lr}
    sub r0, r0, #896
    b import_veneer_000188

@ File offset 0x4438.
.Lloc_004438:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x443c.
.type sub_00443c, %function
sub_00443c:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_write_fields_return_at_00443c, 0x24
    .set .Lloc_00445c, sub_00443c + 0x20
#else
    ldr r1, .Lloc_00445c
    push {r4, lr}
    add r2, r1, #32
    str r1, [r0, #-24]
    str r2, [r0], #872
    bl import_veneer_000468
    sub r0, r0, #896
    pop {r4, pc}

@ File offset 0x445c.
.Lloc_00445c:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x4460.
.type sub_004460, %function
sub_004460:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_empty_callback_at_000768, 4
#else
    bx lr
#endif

@ File offset 0x4464.
.type sub_004464, %function
sub_004464:
    ldr r1, .Lloc_0044ac
    push {r4, lr}
    sub r4, r0, #320
    add r3, r1, #116
    add r2, r3, #36
    str r1, [r4]
    str r2, [r4, #164]
    add ip, r3, #56
    str r3, [r4, #160]
    mov r0, r4
    str ip, [r4, #320]
    bl import_veneer_000268
    add r0, r4, #332
    bl import_veneer_000270
    sub r0, r0, #332
    bl import_veneer_000278
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x44ac.
.Lloc_0044ac:
    .fill 0x4, 1, 0x00

@ File offset 0x44b0.
.type sub_0044b0, %function
sub_0044b0:
    ldr r2, .Lloc_0044f4
    sub r0, r0, #320
    push {r4, lr}
    add r3, r2, #152
    add ip, r3, #20
    add lr, r0, #160
    str r2, [r0]
    add r1, r2, #116
    str ip, [r0, #320]
    mov r4, r0
    stm lr, {r1, r3}
    bl import_veneer_000268
    add r0, r4, #332
    bl import_veneer_000270
    pop {r4, lr}
    sub r0, r0, #332
    b import_veneer_000278

@ File offset 0x44f4.
.Lloc_0044f4:
    .fill 0x4, 1, 0x00

@ File offset 0x44f8.
.type sub_0044f8, %function
sub_0044f8:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_indirect_dispatch_value_at_0044f8, 0x1c
#else
    ldr r1, [r0, #4]
    mov r2, #1
    strb r2, [r1, #1032]
    ldr r1, [r0, #-52]!
    ldr r2, [r1, #36]
    mov r1, #1
    bx r2
#endif

@ File offset 0x4514.
.type sub_004514, %function
sub_004514:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_indirect_dispatch_value_at_004514, 0x10
#else
    ldr r1, [r0, #-52]!
    ldr r2, [r1, #36]
    mov r1, #0
    bx r2
#endif

@ File offset 0x4524.
.type sub_004524, %function
sub_004524:
    ldr r0, [r0, #16]
    mov r1, #17
    ldr r0, [r0, #12]
    b .Lloc_003bc4

@ File offset 0x4534.
.type sub_004534, %function
sub_004534:
    sub r0, r0, #52
    ldr r1, [r0, #64]
    add r0, r0, #56
    b .Lloc_003b48

@ File offset 0x4544.
.type sub_004544, %function
sub_004544:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_indirect_dispatch_value_at_004544, 0x10
#else
    ldr r1, [r0, #-52]!
    ldr r2, [r1, #36]
    mov r1, #1
    bx r2
#endif

@ File offset 0x4554.
.type sub_004554, %function
sub_004554:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_indirect_dispatch_value_at_004554, 0x10
#else
    ldr r1, [r0, #-56]!
    ldr r2, [r1, #36]
    mov r1, #1
    bx r2
#endif

@ File offset 0x4564.
.type sub_004564, %function
sub_004564:
    push {r4, lr}
    sub r4, r0, #56
    mov r0, #1
    strb r0, [r4, #120]
    ldr r1, .Lliteral_0045a8
    add r0, r4, #72
    bl import_veneer_000388
    mov r0, r4
    bl sub_003b14
    ldr r0, [r4, #68]
    ldr r0, [r0, #16]
    bl sub_003800
    ldr r0, [r4, #68]
    ldr r1, [r0, #16]
    mov r0, r4
    pop {r4, lr}
    b .Lloc_0037d4

@ File offset 0x45a8.
.Lliteral_0045a8:
    .word 0x00001388

@ File offset 0x45ac.
.type sub_0045ac, %function
sub_0045ac:
    ldr r0, [r0, #12]
    mov r1, #18
    ldr r0, [r0, #12]
    b .Lloc_003bc4

@ File offset 0x45bc.
.type sub_0045bc, %function
sub_0045bc:
    ldr r0, [r0, #12]
    mov r1, #24
    ldr r0, [r0, #12]
    b .Lloc_003bc4

@ File offset 0x45cc.
.type sub_0045cc, %function
sub_0045cc:
    cmp r1, #0
    sub r0, r0, #56
    blt .Lloc_0045e4
    ldr r0, [r0, #68]
    ldr r0, [r0, #12]
    b sub_003774

@ File offset 0x45e4.
.Lloc_0045e4:
    bx lr

@ File offset 0x45e8.
.type sub_0045e8, %function
sub_0045e8:
    ldr r0, [r0, #12]
    mov r1, #0
    ldr r0, [r0, #12]
    b .Lloc_00371c

@ File offset 0x45f8.
.type sub_0045f8, %function
sub_0045f8:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_empty_callback_at_000768, 4
#else
    bx lr
#endif

@ File offset 0x45fc.
.type sub_0045fc, %function
sub_0045fc:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_initialize_scenegraph_at_0045fc, 0x2c0
    .set .Lloc_004660, sub_0045fc + 0x64
    .set .Lloc_004690, sub_0045fc + 0x94
    .set .Lloc_0046b8, sub_0045fc + 0xbc
    .set .Lloc_00470c, sub_0045fc + 0x110
    .set .Lloc_00473c, sub_0045fc + 0x140
    .set .Lloc_004764, sub_0045fc + 0x168
    .set .Lloc_0047b8, sub_0045fc + 0x1bc
    .set .Lloc_0047e8, sub_0045fc + 0x1ec
    .set .Lloc_004818, sub_0045fc + 0x21c
    .set .Lliteral_004820, sub_0045fc + 0x224
    .set .Lliteral_004824, sub_0045fc + 0x228
    .set .Lloc_004828, sub_0045fc + 0x22c
    .set .Lloc_00482c, sub_0045fc + 0x230
    .set .Lloc_004830, sub_0045fc + 0x234
    .set .Lloc_004834, sub_0045fc + 0x238
    .set .Ldata_004838, sub_0045fc + 0x23c
    .set .Lloc_004848, sub_0045fc + 0x24c
    .set .Lloc_00484c, sub_0045fc + 0x250
    .set .Lloc_004850, sub_0045fc + 0x254
    .set .Lloc_004854, sub_0045fc + 0x258
    .set .Ldata_004858, sub_0045fc + 0x25c
    .set .Lloc_004874, sub_0045fc + 0x278
    .set .Lloc_004878, sub_0045fc + 0x27c
    .set .Lloc_00487c, sub_0045fc + 0x280
    .set .Lloc_004880, sub_0045fc + 0x284
    .set .Ldata_004884, sub_0045fc + 0x288
    .set .Lloc_0048b8, sub_0045fc + 0x2bc
#else
    ldr r0, .Lloc_004828
    vldr s0, .Lliteral_004820
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00482c
    ldr r4, .Lliteral_004824
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0046b8
    ldr r0, .Lloc_00482c
    bl import_veneer_000730
    cmp r0, #0
    beq .Lloc_0046b8
    ldr r0, .Lloc_004830
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004690
    ldr r0, .Lloc_004830
    bl import_veneer_000730
    cmp r0, #0
    beq .Lloc_004690
    ldr r1, .Lloc_004834
    add r0, pc, #472  @ .Ldata_004838
    str r4, [r1]

@ File offset 0x4660.
.Lloc_004660:
    ldr r2, [r1]
    ldr r3, .Lliteral_004824
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004660
    ldr r0, .Lloc_004830
    bl import_veneer_000738

@ File offset 0x4690.
.Lloc_004690:
    ldr r0, .Lloc_004834
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000740
    ldr r0, .Lloc_004848
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00482c
    bl import_veneer_000738

@ File offset 0x46b8.
.Lloc_0046b8:
    ldr r0, .Lloc_00484c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004764
    ldr r0, .Lloc_00484c
    bl import_veneer_000730
    cmp r0, #0
    nop {0}
    beq .Lloc_004764
    ldr r0, .Lloc_004850
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00473c
    ldr r0, .Lloc_004850
    bl import_veneer_000730
    cmp r0, #0
    nop {0}
    beq .Lloc_00473c
    ldr r1, .Lloc_004854
    add r0, pc, #332  @ .Ldata_004858
    str r4, [r1]

@ File offset 0x470c.
.Lloc_00470c:
    ldr r2, [r1]
    ldr r3, .Lliteral_004824
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00470c
    ldr r0, .Lloc_004850
    bl import_veneer_000738

@ File offset 0x473c.
.Lloc_00473c:
    ldr r0, .Lloc_004854
    ldr r1, .Lloc_004848
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000740
    ldr r0, .Lloc_004874
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00484c
    bl import_veneer_000738

@ File offset 0x4764.
.Lloc_004764:
    ldr r0, .Lloc_004878
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004818
    ldr r0, .Lloc_004878
    bl import_veneer_000730
    cmp r0, #0
    nop {0}
    beq .Lloc_004818
    ldr r0, .Lloc_00487c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0047e8
    ldr r0, .Lloc_00487c
    bl import_veneer_000730
    cmp r0, #0
    nop {0}
    beq .Lloc_0047e8
    ldr r1, .Lloc_004880
    add r0, pc, #204  @ .Ldata_004884
    str r4, [r1]

@ File offset 0x47b8.
.Lloc_0047b8:
    ldr r2, [r1]
    ldr r3, .Lliteral_004824
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0047b8
    ldr r0, .Lloc_00487c
    bl import_veneer_000738

@ File offset 0x47e8.
.Lloc_0047e8:
    ldr r0, .Lloc_004880
    ldr r1, .Lloc_004874
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000740
    ldr r0, .Lloc_0048b8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_004878
    pop {r4, lr}
    b import_veneer_000738

@ File offset 0x4818.
.Lloc_004818:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x4820.
.Lliteral_004820:
    .word 0x3f32b8c3

@ File offset 0x4824.
.Lliteral_004824:
    .word 0x01000193

@ File offset 0x4828.
.Lloc_004828:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x482c.
.Lloc_00482c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x4830.
.Lloc_004830:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x4834.
.Lloc_004834:
    .fill 0x4, 1, 0x00

@ File offset 0x4838.
.Ldata_004838:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x4848.
.Lloc_004848:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x484c.
.Lloc_00484c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x4850.
.Lloc_004850:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x4854.
.Lloc_004854:
    .fill 0x4, 1, 0x00

@ File offset 0x4858.
.Ldata_004858:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x4874.
.Lloc_004874:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x4878.
.Lloc_004878:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x487c.
.Lloc_00487c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x4880.
.Lloc_004880:
    .fill 0x4, 1, 0x00

@ File offset 0x4884.
.Ldata_004884:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x48b8.
.Lloc_0048b8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x48bc.
.type sub_0048bc, %function
sub_0048bc:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_initialize_scenegraph_at_0048bc, 0x2c0
    .set .Lloc_004920, sub_0048bc + 0x64
    .set .Lloc_004950, sub_0048bc + 0x94
    .set .Lloc_004978, sub_0048bc + 0xbc
    .set .Lloc_0049cc, sub_0048bc + 0x110
    .set .Lloc_0049fc, sub_0048bc + 0x140
    .set .Lloc_004a24, sub_0048bc + 0x168
    .set .Lloc_004a78, sub_0048bc + 0x1bc
    .set .Lloc_004aa8, sub_0048bc + 0x1ec
    .set .Lloc_004ad8, sub_0048bc + 0x21c
    .set .Lliteral_004ae0, sub_0048bc + 0x224
    .set .Lliteral_004ae4, sub_0048bc + 0x228
    .set .Lloc_004ae8, sub_0048bc + 0x22c
    .set .Lloc_004aec, sub_0048bc + 0x230
    .set .Lloc_004af0, sub_0048bc + 0x234
    .set .Lloc_004af4, sub_0048bc + 0x238
    .set .Ldata_004af8, sub_0048bc + 0x23c
    .set .Lloc_004b08, sub_0048bc + 0x24c
    .set .Lloc_004b0c, sub_0048bc + 0x250
    .set .Lloc_004b10, sub_0048bc + 0x254
    .set .Lloc_004b14, sub_0048bc + 0x258
    .set .Ldata_004b18, sub_0048bc + 0x25c
    .set .Lloc_004b34, sub_0048bc + 0x278
    .set .Lloc_004b38, sub_0048bc + 0x27c
    .set .Lloc_004b3c, sub_0048bc + 0x280
    .set .Lloc_004b40, sub_0048bc + 0x284
    .set .Ldata_004b44, sub_0048bc + 0x288
    .set .Lloc_004b78, sub_0048bc + 0x2bc
#else
    ldr r0, .Lloc_004ae8
    vldr s0, .Lliteral_004ae0
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_004aec
    ldr r4, .Lliteral_004ae4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004978
    ldr r0, .Lloc_004aec
    bl import_veneer_000730
    cmp r0, #0
    beq .Lloc_004978
    ldr r0, .Lloc_004af0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004950
    ldr r0, .Lloc_004af0
    bl import_veneer_000730
    cmp r0, #0
    beq .Lloc_004950
    ldr r1, .Lloc_004af4
    add r0, pc, #472  @ .Ldata_004af8
    str r4, [r1]

@ File offset 0x4920.
.Lloc_004920:
    ldr r2, [r1]
    ldr r3, .Lliteral_004ae4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004920
    ldr r0, .Lloc_004af0
    bl import_veneer_000738

@ File offset 0x4950.
.Lloc_004950:
    ldr r0, .Lloc_004af4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000740
    ldr r0, .Lloc_004b08
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004aec
    bl import_veneer_000738

@ File offset 0x4978.
.Lloc_004978:
    ldr r0, .Lloc_004b0c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004a24
    ldr r0, .Lloc_004b0c
    bl import_veneer_000730
    cmp r0, #0
    nop {0}
    beq .Lloc_004a24
    ldr r0, .Lloc_004b10
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0049fc
    ldr r0, .Lloc_004b10
    bl import_veneer_000730
    cmp r0, #0
    nop {0}
    beq .Lloc_0049fc
    ldr r1, .Lloc_004b14
    add r0, pc, #332  @ .Ldata_004b18
    str r4, [r1]

@ File offset 0x49cc.
.Lloc_0049cc:
    ldr r2, [r1]
    ldr r3, .Lliteral_004ae4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0049cc
    ldr r0, .Lloc_004b10
    bl import_veneer_000738

@ File offset 0x49fc.
.Lloc_0049fc:
    ldr r0, .Lloc_004b14
    ldr r1, .Lloc_004b08
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000740
    ldr r0, .Lloc_004b34
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004b0c
    bl import_veneer_000738

@ File offset 0x4a24.
.Lloc_004a24:
    ldr r0, .Lloc_004b38
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004ad8
    ldr r0, .Lloc_004b38
    bl import_veneer_000730
    cmp r0, #0
    nop {0}
    beq .Lloc_004ad8
    ldr r0, .Lloc_004b3c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004aa8
    ldr r0, .Lloc_004b3c
    bl import_veneer_000730
    cmp r0, #0
    nop {0}
    beq .Lloc_004aa8
    ldr r1, .Lloc_004b40
    add r0, pc, #204  @ .Ldata_004b44
    str r4, [r1]

@ File offset 0x4a78.
.Lloc_004a78:
    ldr r2, [r1]
    ldr r3, .Lliteral_004ae4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004a78
    ldr r0, .Lloc_004b3c
    bl import_veneer_000738

@ File offset 0x4aa8.
.Lloc_004aa8:
    ldr r0, .Lloc_004b40
    ldr r1, .Lloc_004b34
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000740
    ldr r0, .Lloc_004b78
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_004b38
    pop {r4, lr}
    b import_veneer_000738

@ File offset 0x4ad8.
.Lloc_004ad8:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x4ae0.
.Lliteral_004ae0:
    .word 0x3f32b8c3

@ File offset 0x4ae4.
.Lliteral_004ae4:
    .word 0x01000193

@ File offset 0x4ae8.
.Lloc_004ae8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x4aec.
.Lloc_004aec:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x4af0.
.Lloc_004af0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x4af4.
.Lloc_004af4:
    .fill 0x4, 1, 0x00

@ File offset 0x4af8.
.Ldata_004af8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x4b08.
.Lloc_004b08:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x4b0c.
.Lloc_004b0c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x4b10.
.Lloc_004b10:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x4b14.
.Lloc_004b14:
    .fill 0x4, 1, 0x00

@ File offset 0x4b18.
.Ldata_004b18:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x4b34.
.Lloc_004b34:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x4b38.
.Lloc_004b38:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x4b3c.
.Lloc_004b3c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x4b40.
.Lloc_004b40:
    .fill 0x4, 1, 0x00

@ File offset 0x4b44.
.Ldata_004b44:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x4b78.
.Lloc_004b78:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x4b7c.
.type sub_004b7c, %function
sub_004b7c:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_initialize_scenegraph_at_004b7c, 0x2c0
    .set .Lloc_004be0, sub_004b7c + 0x64
    .set .Lloc_004c10, sub_004b7c + 0x94
    .set .Lloc_004c38, sub_004b7c + 0xbc
    .set .Lloc_004c8c, sub_004b7c + 0x110
    .set .Lloc_004cbc, sub_004b7c + 0x140
    .set .Lloc_004ce4, sub_004b7c + 0x168
    .set .Lloc_004d38, sub_004b7c + 0x1bc
    .set .Lloc_004d68, sub_004b7c + 0x1ec
    .set .Lloc_004d98, sub_004b7c + 0x21c
    .set .Lliteral_004da0, sub_004b7c + 0x224
    .set .Lliteral_004da4, sub_004b7c + 0x228
    .set .Lloc_004da8, sub_004b7c + 0x22c
    .set .Lloc_004dac, sub_004b7c + 0x230
    .set .Lloc_004db0, sub_004b7c + 0x234
    .set .Lloc_004db4, sub_004b7c + 0x238
    .set .Ldata_004db8, sub_004b7c + 0x23c
    .set .Lloc_004dc8, sub_004b7c + 0x24c
    .set .Lloc_004dcc, sub_004b7c + 0x250
    .set .Lloc_004dd0, sub_004b7c + 0x254
    .set .Lloc_004dd4, sub_004b7c + 0x258
    .set .Ldata_004dd8, sub_004b7c + 0x25c
    .set .Lloc_004df4, sub_004b7c + 0x278
    .set .Lloc_004df8, sub_004b7c + 0x27c
    .set .Lloc_004dfc, sub_004b7c + 0x280
    .set .Lloc_004e00, sub_004b7c + 0x284
    .set .Ldata_004e04, sub_004b7c + 0x288
    .set .Lloc_004e38, sub_004b7c + 0x2bc
#else
    ldr r0, .Lloc_004da8
    vldr s0, .Lliteral_004da0
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_004dac
    ldr r4, .Lliteral_004da4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004c38
    ldr r0, .Lloc_004dac
    bl import_veneer_000730
    cmp r0, #0
    beq .Lloc_004c38
    ldr r0, .Lloc_004db0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004c10
    ldr r0, .Lloc_004db0
    bl import_veneer_000730
    cmp r0, #0
    beq .Lloc_004c10
    ldr r1, .Lloc_004db4
    add r0, pc, #472  @ .Ldata_004db8
    str r4, [r1]

@ File offset 0x4be0.
.Lloc_004be0:
    ldr r2, [r1]
    ldr r3, .Lliteral_004da4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004be0
    ldr r0, .Lloc_004db0
    bl import_veneer_000738

@ File offset 0x4c10.
.Lloc_004c10:
    ldr r0, .Lloc_004db4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000740
    ldr r0, .Lloc_004dc8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004dac
    bl import_veneer_000738

@ File offset 0x4c38.
.Lloc_004c38:
    ldr r0, .Lloc_004dcc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004ce4
    ldr r0, .Lloc_004dcc
    bl import_veneer_000730
    cmp r0, #0
    nop {0}
    beq .Lloc_004ce4
    ldr r0, .Lloc_004dd0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004cbc
    ldr r0, .Lloc_004dd0
    bl import_veneer_000730
    cmp r0, #0
    nop {0}
    beq .Lloc_004cbc
    ldr r1, .Lloc_004dd4
    add r0, pc, #332  @ .Ldata_004dd8
    str r4, [r1]

@ File offset 0x4c8c.
.Lloc_004c8c:
    ldr r2, [r1]
    ldr r3, .Lliteral_004da4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004c8c
    ldr r0, .Lloc_004dd0
    bl import_veneer_000738

@ File offset 0x4cbc.
.Lloc_004cbc:
    ldr r0, .Lloc_004dd4
    ldr r1, .Lloc_004dc8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000740
    ldr r0, .Lloc_004df4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004dcc
    bl import_veneer_000738

@ File offset 0x4ce4.
.Lloc_004ce4:
    ldr r0, .Lloc_004df8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004d98
    ldr r0, .Lloc_004df8
    bl import_veneer_000730
    cmp r0, #0
    nop {0}
    beq .Lloc_004d98
    ldr r0, .Lloc_004dfc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004d68
    ldr r0, .Lloc_004dfc
    bl import_veneer_000730
    cmp r0, #0
    nop {0}
    beq .Lloc_004d68
    ldr r1, .Lloc_004e00
    add r0, pc, #204  @ .Ldata_004e04
    str r4, [r1]

@ File offset 0x4d38.
.Lloc_004d38:
    ldr r2, [r1]
    ldr r3, .Lliteral_004da4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004d38
    ldr r0, .Lloc_004dfc
    bl import_veneer_000738

@ File offset 0x4d68.
.Lloc_004d68:
    ldr r0, .Lloc_004e00
    ldr r1, .Lloc_004df4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000740
    ldr r0, .Lloc_004e38
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_004df8
    pop {r4, lr}
    b import_veneer_000738

@ File offset 0x4d98.
.Lloc_004d98:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x4da0.
.Lliteral_004da0:
    .word 0x3f32b8c3

@ File offset 0x4da4.
.Lliteral_004da4:
    .word 0x01000193

@ File offset 0x4da8.
.Lloc_004da8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x4dac.
.Lloc_004dac:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x4db0.
.Lloc_004db0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x4db4.
.Lloc_004db4:
    .fill 0x4, 1, 0x00

@ File offset 0x4db8.
.Ldata_004db8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x4dc8.
.Lloc_004dc8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x4dcc.
.Lloc_004dcc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x4dd0.
.Lloc_004dd0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x4dd4.
.Lloc_004dd4:
    .fill 0x4, 1, 0x00

@ File offset 0x4dd8.
.Ldata_004dd8:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x4df4.
.Lloc_004df4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x4df8.
.Lloc_004df8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x4dfc.
.Lloc_004dfc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x4e00.
.Lloc_004e00:
    .fill 0x4, 1, 0x00

@ File offset 0x4e04.
.Ldata_004e04:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x4e38.
.Lloc_004e38:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x4e3c.
.type sub_004e3c, %function
sub_004e3c:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_initialize_scenegraph_at_004e3c, 0x2c0
    .set .Lloc_004ea0, sub_004e3c + 0x64
    .set .Lloc_004ed0, sub_004e3c + 0x94
    .set .Lloc_004ef8, sub_004e3c + 0xbc
    .set .Lloc_004f4c, sub_004e3c + 0x110
    .set .Lloc_004f7c, sub_004e3c + 0x140
    .set .Lloc_004fa4, sub_004e3c + 0x168
    .set .Lloc_004ff8, sub_004e3c + 0x1bc
    .set .Lloc_005028, sub_004e3c + 0x1ec
    .set .Lloc_005058, sub_004e3c + 0x21c
    .set .Lliteral_005060, sub_004e3c + 0x224
    .set .Lliteral_005064, sub_004e3c + 0x228
    .set .Lloc_005068, sub_004e3c + 0x22c
    .set .Lloc_00506c, sub_004e3c + 0x230
    .set .Lloc_005070, sub_004e3c + 0x234
    .set .Lloc_005074, sub_004e3c + 0x238
    .set .Ldata_005078, sub_004e3c + 0x23c
    .set .Lloc_005088, sub_004e3c + 0x24c
    .set .Lloc_00508c, sub_004e3c + 0x250
    .set .Lloc_005090, sub_004e3c + 0x254
    .set .Lloc_005094, sub_004e3c + 0x258
    .set .Ldata_005098, sub_004e3c + 0x25c
    .set .Lloc_0050b4, sub_004e3c + 0x278
    .set .Lloc_0050b8, sub_004e3c + 0x27c
    .set .Lloc_0050bc, sub_004e3c + 0x280
    .set .Lloc_0050c0, sub_004e3c + 0x284
    .set .Ldata_0050c4, sub_004e3c + 0x288
    .set .Lloc_0050f8, sub_004e3c + 0x2bc
#else
    ldr r0, .Lloc_005068
    vldr s0, .Lliteral_005060
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00506c
    ldr r4, .Lliteral_005064
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004ef8
    ldr r0, .Lloc_00506c
    bl import_veneer_000730
    cmp r0, #0
    beq .Lloc_004ef8
    ldr r0, .Lloc_005070
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004ed0
    ldr r0, .Lloc_005070
    bl import_veneer_000730
    cmp r0, #0
    beq .Lloc_004ed0
    ldr r1, .Lloc_005074
    add r0, pc, #472  @ .Ldata_005078
    str r4, [r1]

@ File offset 0x4ea0.
.Lloc_004ea0:
    ldr r2, [r1]
    ldr r3, .Lliteral_005064
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004ea0
    ldr r0, .Lloc_005070
    bl import_veneer_000738

@ File offset 0x4ed0.
.Lloc_004ed0:
    ldr r0, .Lloc_005074
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000740
    ldr r0, .Lloc_005088
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00506c
    bl import_veneer_000738

@ File offset 0x4ef8.
.Lloc_004ef8:
    ldr r0, .Lloc_00508c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004fa4
    ldr r0, .Lloc_00508c
    bl import_veneer_000730
    cmp r0, #0
    nop {0}
    beq .Lloc_004fa4
    ldr r0, .Lloc_005090
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004f7c
    ldr r0, .Lloc_005090
    bl import_veneer_000730
    cmp r0, #0
    nop {0}
    beq .Lloc_004f7c
    ldr r1, .Lloc_005094
    add r0, pc, #332  @ .Ldata_005098
    str r4, [r1]

@ File offset 0x4f4c.
.Lloc_004f4c:
    ldr r2, [r1]
    ldr r3, .Lliteral_005064
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004f4c
    ldr r0, .Lloc_005090
    bl import_veneer_000738

@ File offset 0x4f7c.
.Lloc_004f7c:
    ldr r0, .Lloc_005094
    ldr r1, .Lloc_005088
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000740
    ldr r0, .Lloc_0050b4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00508c
    bl import_veneer_000738

@ File offset 0x4fa4.
.Lloc_004fa4:
    ldr r0, .Lloc_0050b8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005058
    ldr r0, .Lloc_0050b8
    bl import_veneer_000730
    cmp r0, #0
    nop {0}
    beq .Lloc_005058
    ldr r0, .Lloc_0050bc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005028
    ldr r0, .Lloc_0050bc
    bl import_veneer_000730
    cmp r0, #0
    nop {0}
    beq .Lloc_005028
    ldr r1, .Lloc_0050c0
    add r0, pc, #204  @ .Ldata_0050c4
    str r4, [r1]

@ File offset 0x4ff8.
.Lloc_004ff8:
    ldr r2, [r1]
    ldr r3, .Lliteral_005064
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004ff8
    ldr r0, .Lloc_0050bc
    bl import_veneer_000738

@ File offset 0x5028.
.Lloc_005028:
    ldr r0, .Lloc_0050c0
    ldr r1, .Lloc_0050b4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000740
    ldr r0, .Lloc_0050f8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0050b8
    pop {r4, lr}
    b import_veneer_000738

@ File offset 0x5058.
.Lloc_005058:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x5060.
.Lliteral_005060:
    .word 0x3f32b8c3

@ File offset 0x5064.
.Lliteral_005064:
    .word 0x01000193

@ File offset 0x5068.
.Lloc_005068:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x506c.
.Lloc_00506c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x5070.
.Lloc_005070:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x5074.
.Lloc_005074:
    .fill 0x4, 1, 0x00

@ File offset 0x5078.
.Ldata_005078:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x5088.
.Lloc_005088:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x508c.
.Lloc_00508c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x5090.
.Lloc_005090:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x5094.
.Lloc_005094:
    .fill 0x4, 1, 0x00

@ File offset 0x5098.
.Ldata_005098:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x50b4.
.Lloc_0050b4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x50b8.
.Lloc_0050b8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x50bc.
.Lloc_0050bc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x50c0.
.Lloc_0050c0:
    .fill 0x4, 1, 0x00

@ File offset 0x50c4.
.Ldata_0050c4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x50f8.
.Lloc_0050f8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x50fc.
.type sub_0050fc, %function
sub_0050fc:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_initialize_scenegraph_at_0050fc, 0x2c0
    .set .Lloc_005160, sub_0050fc + 0x64
    .set .Lloc_005190, sub_0050fc + 0x94
    .set .Lloc_0051b8, sub_0050fc + 0xbc
    .set .Lloc_00520c, sub_0050fc + 0x110
    .set .Lloc_00523c, sub_0050fc + 0x140
    .set .Lloc_005264, sub_0050fc + 0x168
    .set .Lloc_0052b8, sub_0050fc + 0x1bc
    .set .Lloc_0052e8, sub_0050fc + 0x1ec
    .set .Lloc_005318, sub_0050fc + 0x21c
    .set .Lliteral_005320, sub_0050fc + 0x224
    .set .Lliteral_005324, sub_0050fc + 0x228
    .set .Lloc_005328, sub_0050fc + 0x22c
    .set .Lloc_00532c, sub_0050fc + 0x230
    .set .Lloc_005330, sub_0050fc + 0x234
    .set .Lloc_005334, sub_0050fc + 0x238
    .set .Ldata_005338, sub_0050fc + 0x23c
    .set .Lloc_005348, sub_0050fc + 0x24c
    .set .Lloc_00534c, sub_0050fc + 0x250
    .set .Lloc_005350, sub_0050fc + 0x254
    .set .Lloc_005354, sub_0050fc + 0x258
    .set .Ldata_005358, sub_0050fc + 0x25c
    .set .Lloc_005374, sub_0050fc + 0x278
    .set .Lloc_005378, sub_0050fc + 0x27c
    .set .Lloc_00537c, sub_0050fc + 0x280
    .set .Lloc_005380, sub_0050fc + 0x284
    .set .Ldata_005384, sub_0050fc + 0x288
    .set .Lloc_0053b8, sub_0050fc + 0x2bc
#else
    ldr r0, .Lloc_005328
    vldr s0, .Lliteral_005320
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00532c
    ldr r4, .Lliteral_005324
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0051b8
    ldr r0, .Lloc_00532c
    bl import_veneer_000730
    cmp r0, #0
    beq .Lloc_0051b8
    ldr r0, .Lloc_005330
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005190
    ldr r0, .Lloc_005330
    bl import_veneer_000730
    cmp r0, #0
    beq .Lloc_005190
    ldr r1, .Lloc_005334
    add r0, pc, #472  @ .Ldata_005338
    str r4, [r1]

@ File offset 0x5160.
.Lloc_005160:
    ldr r2, [r1]
    ldr r3, .Lliteral_005324
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005160
    ldr r0, .Lloc_005330
    bl import_veneer_000738

@ File offset 0x5190.
.Lloc_005190:
    ldr r0, .Lloc_005334
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000740
    ldr r0, .Lloc_005348
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00532c
    bl import_veneer_000738

@ File offset 0x51b8.
.Lloc_0051b8:
    ldr r0, .Lloc_00534c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005264
    ldr r0, .Lloc_00534c
    bl import_veneer_000730
    cmp r0, #0
    nop {0}
    beq .Lloc_005264
    ldr r0, .Lloc_005350
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00523c
    ldr r0, .Lloc_005350
    bl import_veneer_000730
    cmp r0, #0
    nop {0}
    beq .Lloc_00523c
    ldr r1, .Lloc_005354
    add r0, pc, #332  @ .Ldata_005358
    str r4, [r1]

@ File offset 0x520c.
.Lloc_00520c:
    ldr r2, [r1]
    ldr r3, .Lliteral_005324
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00520c
    ldr r0, .Lloc_005350
    bl import_veneer_000738

@ File offset 0x523c.
.Lloc_00523c:
    ldr r0, .Lloc_005354
    ldr r1, .Lloc_005348
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000740
    ldr r0, .Lloc_005374
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00534c
    bl import_veneer_000738

@ File offset 0x5264.
.Lloc_005264:
    ldr r0, .Lloc_005378
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005318
    ldr r0, .Lloc_005378
    bl import_veneer_000730
    cmp r0, #0
    nop {0}
    beq .Lloc_005318
    ldr r0, .Lloc_00537c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0052e8
    ldr r0, .Lloc_00537c
    bl import_veneer_000730
    cmp r0, #0
    nop {0}
    beq .Lloc_0052e8
    ldr r1, .Lloc_005380
    add r0, pc, #204  @ .Ldata_005384
    str r4, [r1]

@ File offset 0x52b8.
.Lloc_0052b8:
    ldr r2, [r1]
    ldr r3, .Lliteral_005324
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0052b8
    ldr r0, .Lloc_00537c
    bl import_veneer_000738

@ File offset 0x52e8.
.Lloc_0052e8:
    ldr r0, .Lloc_005380
    ldr r1, .Lloc_005374
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000740
    ldr r0, .Lloc_0053b8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_005378
    pop {r4, lr}
    b import_veneer_000738

@ File offset 0x5318.
.Lloc_005318:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x5320.
.Lliteral_005320:
    .word 0x3f32b8c3

@ File offset 0x5324.
.Lliteral_005324:
    .word 0x01000193

@ File offset 0x5328.
.Lloc_005328:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x532c.
.Lloc_00532c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x5330.
.Lloc_005330:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x5334.
.Lloc_005334:
    .fill 0x4, 1, 0x00

@ File offset 0x5338.
.Ldata_005338:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x5348.
.Lloc_005348:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x534c.
.Lloc_00534c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x5350.
.Lloc_005350:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x5354.
.Lloc_005354:
    .fill 0x4, 1, 0x00

@ File offset 0x5358.
.Ldata_005358:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x5374.
.Lloc_005374:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x5378.
.Lloc_005378:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x537c.
.Lloc_00537c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x5380.
.Lloc_005380:
    .fill 0x4, 1, 0x00

@ File offset 0x5384.
.Ldata_005384:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x53b8.
.Lloc_0053b8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x53bc.
.type sub_0053bc, %function
sub_0053bc:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_initialize_scenegraph_at_0053bc, 0x2c0
    .set .Lloc_005420, sub_0053bc + 0x64
    .set .Lloc_005450, sub_0053bc + 0x94
    .set .Lloc_005478, sub_0053bc + 0xbc
    .set .Lloc_0054cc, sub_0053bc + 0x110
    .set .Lloc_0054fc, sub_0053bc + 0x140
    .set .Lloc_005524, sub_0053bc + 0x168
    .set .Lloc_005578, sub_0053bc + 0x1bc
    .set .Lloc_0055a8, sub_0053bc + 0x1ec
    .set .Lloc_0055d8, sub_0053bc + 0x21c
    .set .Lliteral_0055e0, sub_0053bc + 0x224
    .set .Lliteral_0055e4, sub_0053bc + 0x228
    .set .Lloc_0055e8, sub_0053bc + 0x22c
    .set .Lloc_0055ec, sub_0053bc + 0x230
    .set .Lloc_0055f0, sub_0053bc + 0x234
    .set .Lloc_0055f4, sub_0053bc + 0x238
    .set .Ldata_0055f8, sub_0053bc + 0x23c
    .set .Lloc_005608, sub_0053bc + 0x24c
    .set .Lloc_00560c, sub_0053bc + 0x250
    .set .Lloc_005610, sub_0053bc + 0x254
    .set .Lloc_005614, sub_0053bc + 0x258
    .set .Ldata_005618, sub_0053bc + 0x25c
    .set .Lloc_005634, sub_0053bc + 0x278
    .set .Lloc_005638, sub_0053bc + 0x27c
    .set .Lloc_00563c, sub_0053bc + 0x280
    .set .Lloc_005640, sub_0053bc + 0x284
    .set .Ldata_005644, sub_0053bc + 0x288
    .set .Lloc_005678, sub_0053bc + 0x2bc
#else
    ldr r0, .Lloc_0055e8
    vldr s0, .Lliteral_0055e0
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0055ec
    ldr r4, .Lliteral_0055e4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005478
    ldr r0, .Lloc_0055ec
    bl import_veneer_000730
    cmp r0, #0
    beq .Lloc_005478
    ldr r0, .Lloc_0055f0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005450
    ldr r0, .Lloc_0055f0
    bl import_veneer_000730
    cmp r0, #0
    beq .Lloc_005450
    ldr r1, .Lloc_0055f4
    add r0, pc, #472  @ .Ldata_0055f8
    str r4, [r1]

@ File offset 0x5420.
.Lloc_005420:
    ldr r2, [r1]
    ldr r3, .Lliteral_0055e4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005420
    ldr r0, .Lloc_0055f0
    bl import_veneer_000738

@ File offset 0x5450.
.Lloc_005450:
    ldr r0, .Lloc_0055f4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000740
    ldr r0, .Lloc_005608
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0055ec
    bl import_veneer_000738

@ File offset 0x5478.
.Lloc_005478:
    ldr r0, .Lloc_00560c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005524
    ldr r0, .Lloc_00560c
    bl import_veneer_000730
    cmp r0, #0
    nop {0}
    beq .Lloc_005524
    ldr r0, .Lloc_005610
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0054fc
    ldr r0, .Lloc_005610
    bl import_veneer_000730
    cmp r0, #0
    nop {0}
    beq .Lloc_0054fc
    ldr r1, .Lloc_005614
    add r0, pc, #332  @ .Ldata_005618
    str r4, [r1]

@ File offset 0x54cc.
.Lloc_0054cc:
    ldr r2, [r1]
    ldr r3, .Lliteral_0055e4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0054cc
    ldr r0, .Lloc_005610
    bl import_veneer_000738

@ File offset 0x54fc.
.Lloc_0054fc:
    ldr r0, .Lloc_005614
    ldr r1, .Lloc_005608
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000740
    ldr r0, .Lloc_005634
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00560c
    bl import_veneer_000738

@ File offset 0x5524.
.Lloc_005524:
    ldr r0, .Lloc_005638
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0055d8
    ldr r0, .Lloc_005638
    bl import_veneer_000730
    cmp r0, #0
    nop {0}
    beq .Lloc_0055d8
    ldr r0, .Lloc_00563c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0055a8
    ldr r0, .Lloc_00563c
    bl import_veneer_000730
    cmp r0, #0
    nop {0}
    beq .Lloc_0055a8
    ldr r1, .Lloc_005640
    add r0, pc, #204  @ .Ldata_005644
    str r4, [r1]

@ File offset 0x5578.
.Lloc_005578:
    ldr r2, [r1]
    ldr r3, .Lliteral_0055e4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005578
    ldr r0, .Lloc_00563c
    bl import_veneer_000738

@ File offset 0x55a8.
.Lloc_0055a8:
    ldr r0, .Lloc_005640
    ldr r1, .Lloc_005634
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000740
    ldr r0, .Lloc_005678
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_005638
    pop {r4, lr}
    b import_veneer_000738

@ File offset 0x55d8.
.Lloc_0055d8:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x55e0.
.Lliteral_0055e0:
    .word 0x3f32b8c3

@ File offset 0x55e4.
.Lliteral_0055e4:
    .word 0x01000193

@ File offset 0x55e8.
.Lloc_0055e8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x55ec.
.Lloc_0055ec:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x55f0.
.Lloc_0055f0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x55f4.
.Lloc_0055f4:
    .fill 0x4, 1, 0x00

@ File offset 0x55f8.
.Ldata_0055f8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x5608.
.Lloc_005608:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x560c.
.Lloc_00560c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x5610.
.Lloc_005610:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x5614.
.Lloc_005614:
    .fill 0x4, 1, 0x00

@ File offset 0x5618.
.Ldata_005618:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x5634.
.Lloc_005634:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x5638.
.Lloc_005638:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x563c.
.Lloc_00563c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x5640.
.Lloc_005640:
    .fill 0x4, 1, 0x00

@ File offset 0x5644.
.Ldata_005644:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x5678.
.Lloc_005678:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x567c.
.type sub_00567c, %function
sub_00567c:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_initialize_scenegraph_at_00567c, 0x2c0
    .set .Lloc_0056e0, sub_00567c + 0x64
    .set .Lloc_005710, sub_00567c + 0x94
    .set .Lloc_005738, sub_00567c + 0xbc
    .set .Lloc_00578c, sub_00567c + 0x110
    .set .Lloc_0057bc, sub_00567c + 0x140
    .set .Lloc_0057e4, sub_00567c + 0x168
    .set .Lloc_005838, sub_00567c + 0x1bc
    .set .Lloc_005868, sub_00567c + 0x1ec
    .set .Lloc_005898, sub_00567c + 0x21c
    .set .Lliteral_0058a0, sub_00567c + 0x224
    .set .Lliteral_0058a4, sub_00567c + 0x228
    .set .Lloc_0058a8, sub_00567c + 0x22c
    .set .Lloc_0058ac, sub_00567c + 0x230
    .set .Lloc_0058b0, sub_00567c + 0x234
    .set .Lloc_0058b4, sub_00567c + 0x238
    .set .Ldata_0058b8, sub_00567c + 0x23c
    .set .Lloc_0058c8, sub_00567c + 0x24c
    .set .Lloc_0058cc, sub_00567c + 0x250
    .set .Lloc_0058d0, sub_00567c + 0x254
    .set .Lloc_0058d4, sub_00567c + 0x258
    .set .Ldata_0058d8, sub_00567c + 0x25c
    .set .Lloc_0058f4, sub_00567c + 0x278
    .set .Lloc_0058f8, sub_00567c + 0x27c
    .set .Lloc_0058fc, sub_00567c + 0x280
    .set .Lloc_005900, sub_00567c + 0x284
    .set .Ldata_005904, sub_00567c + 0x288
    .set .Lloc_005938, sub_00567c + 0x2bc
#else
    ldr r0, .Lloc_0058a8
    vldr s0, .Lliteral_0058a0
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0058ac
    ldr r4, .Lliteral_0058a4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005738
    ldr r0, .Lloc_0058ac
    bl import_veneer_000730
    cmp r0, #0
    beq .Lloc_005738
    ldr r0, .Lloc_0058b0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005710
    ldr r0, .Lloc_0058b0
    bl import_veneer_000730
    cmp r0, #0
    beq .Lloc_005710
    ldr r1, .Lloc_0058b4
    add r0, pc, #472  @ .Ldata_0058b8
    str r4, [r1]

@ File offset 0x56e0.
.Lloc_0056e0:
    ldr r2, [r1]
    ldr r3, .Lliteral_0058a4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0056e0
    ldr r0, .Lloc_0058b0
    bl import_veneer_000738

@ File offset 0x5710.
.Lloc_005710:
    ldr r0, .Lloc_0058b4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000740
    ldr r0, .Lloc_0058c8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0058ac
    bl import_veneer_000738

@ File offset 0x5738.
.Lloc_005738:
    ldr r0, .Lloc_0058cc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0057e4
    ldr r0, .Lloc_0058cc
    bl import_veneer_000730
    cmp r0, #0
    nop {0}
    beq .Lloc_0057e4
    ldr r0, .Lloc_0058d0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0057bc
    ldr r0, .Lloc_0058d0
    bl import_veneer_000730
    cmp r0, #0
    nop {0}
    beq .Lloc_0057bc
    ldr r1, .Lloc_0058d4
    add r0, pc, #332  @ .Ldata_0058d8
    str r4, [r1]

@ File offset 0x578c.
.Lloc_00578c:
    ldr r2, [r1]
    ldr r3, .Lliteral_0058a4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00578c
    ldr r0, .Lloc_0058d0
    bl import_veneer_000738

@ File offset 0x57bc.
.Lloc_0057bc:
    ldr r0, .Lloc_0058d4
    ldr r1, .Lloc_0058c8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000740
    ldr r0, .Lloc_0058f4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0058cc
    bl import_veneer_000738

@ File offset 0x57e4.
.Lloc_0057e4:
    ldr r0, .Lloc_0058f8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005898
    ldr r0, .Lloc_0058f8
    bl import_veneer_000730
    cmp r0, #0
    nop {0}
    beq .Lloc_005898
    ldr r0, .Lloc_0058fc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005868
    ldr r0, .Lloc_0058fc
    bl import_veneer_000730
    cmp r0, #0
    nop {0}
    beq .Lloc_005868
    ldr r1, .Lloc_005900
    add r0, pc, #204  @ .Ldata_005904
    str r4, [r1]

@ File offset 0x5838.
.Lloc_005838:
    ldr r2, [r1]
    ldr r3, .Lliteral_0058a4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005838
    ldr r0, .Lloc_0058fc
    bl import_veneer_000738

@ File offset 0x5868.
.Lloc_005868:
    ldr r0, .Lloc_005900
    ldr r1, .Lloc_0058f4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000740
    ldr r0, .Lloc_005938
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0058f8
    pop {r4, lr}
    b import_veneer_000738

@ File offset 0x5898.
.Lloc_005898:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x58a0.
.Lliteral_0058a0:
    .word 0x3f32b8c3

@ File offset 0x58a4.
.Lliteral_0058a4:
    .word 0x01000193

@ File offset 0x58a8.
.Lloc_0058a8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x58ac.
.Lloc_0058ac:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x58b0.
.Lloc_0058b0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x58b4.
.Lloc_0058b4:
    .fill 0x4, 1, 0x00

@ File offset 0x58b8.
.Ldata_0058b8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x58c8.
.Lloc_0058c8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x58cc.
.Lloc_0058cc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x58d0.
.Lloc_0058d0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x58d4.
.Lloc_0058d4:
    .fill 0x4, 1, 0x00

@ File offset 0x58d8.
.Ldata_0058d8:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x58f4.
.Lloc_0058f4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x58f8.
.Lloc_0058f8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x58fc.
.Lloc_0058fc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x5900.
.Lloc_005900:
    .fill 0x4, 1, 0x00

@ File offset 0x5904.
.Ldata_005904:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x5938.
.Lloc_005938:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x593c.
.type sub_00593c, %function
sub_00593c:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_initialize_scenegraph_at_00593c, 0x2c0
    .set .Lloc_0059a0, sub_00593c + 0x64
    .set .Lloc_0059d0, sub_00593c + 0x94
    .set .Lloc_0059f8, sub_00593c + 0xbc
    .set .Lloc_005a4c, sub_00593c + 0x110
    .set .Lloc_005a7c, sub_00593c + 0x140
    .set .Lloc_005aa4, sub_00593c + 0x168
    .set .Lloc_005af8, sub_00593c + 0x1bc
    .set .Lloc_005b28, sub_00593c + 0x1ec
    .set .Lloc_005b58, sub_00593c + 0x21c
    .set .Lliteral_005b60, sub_00593c + 0x224
    .set .Lliteral_005b64, sub_00593c + 0x228
    .set .Lloc_005b68, sub_00593c + 0x22c
    .set .Lloc_005b6c, sub_00593c + 0x230
    .set .Lloc_005b70, sub_00593c + 0x234
    .set .Lloc_005b74, sub_00593c + 0x238
    .set .Ldata_005b78, sub_00593c + 0x23c
    .set .Lloc_005b88, sub_00593c + 0x24c
    .set .Lloc_005b8c, sub_00593c + 0x250
    .set .Lloc_005b90, sub_00593c + 0x254
    .set .Lloc_005b94, sub_00593c + 0x258
    .set .Ldata_005b98, sub_00593c + 0x25c
    .set .Lloc_005bb4, sub_00593c + 0x278
    .set .Lloc_005bb8, sub_00593c + 0x27c
    .set .Lloc_005bbc, sub_00593c + 0x280
    .set .Lloc_005bc0, sub_00593c + 0x284
    .set .Ldata_005bc4, sub_00593c + 0x288
    .set .Lloc_005bf8, sub_00593c + 0x2bc
#else
    ldr r0, .Lloc_005b68
    vldr s0, .Lliteral_005b60
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_005b6c
    ldr r4, .Lliteral_005b64
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0059f8
    ldr r0, .Lloc_005b6c
    bl import_veneer_000730
    cmp r0, #0
    beq .Lloc_0059f8
    ldr r0, .Lloc_005b70
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0059d0
    ldr r0, .Lloc_005b70
    bl import_veneer_000730
    cmp r0, #0
    beq .Lloc_0059d0
    ldr r1, .Lloc_005b74
    add r0, pc, #472  @ .Ldata_005b78
    str r4, [r1]

@ File offset 0x59a0.
.Lloc_0059a0:
    ldr r2, [r1]
    ldr r3, .Lliteral_005b64
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0059a0
    ldr r0, .Lloc_005b70
    bl import_veneer_000738

@ File offset 0x59d0.
.Lloc_0059d0:
    ldr r0, .Lloc_005b74
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000740
    ldr r0, .Lloc_005b88
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_005b6c
    bl import_veneer_000738

@ File offset 0x59f8.
.Lloc_0059f8:
    ldr r0, .Lloc_005b8c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005aa4
    ldr r0, .Lloc_005b8c
    bl import_veneer_000730
    cmp r0, #0
    nop {0}
    beq .Lloc_005aa4
    ldr r0, .Lloc_005b90
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005a7c
    ldr r0, .Lloc_005b90
    bl import_veneer_000730
    cmp r0, #0
    nop {0}
    beq .Lloc_005a7c
    ldr r1, .Lloc_005b94
    add r0, pc, #332  @ .Ldata_005b98
    str r4, [r1]

@ File offset 0x5a4c.
.Lloc_005a4c:
    ldr r2, [r1]
    ldr r3, .Lliteral_005b64
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005a4c
    ldr r0, .Lloc_005b90
    bl import_veneer_000738

@ File offset 0x5a7c.
.Lloc_005a7c:
    ldr r0, .Lloc_005b94
    ldr r1, .Lloc_005b88
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000740
    ldr r0, .Lloc_005bb4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_005b8c
    bl import_veneer_000738

@ File offset 0x5aa4.
.Lloc_005aa4:
    ldr r0, .Lloc_005bb8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005b58
    ldr r0, .Lloc_005bb8
    bl import_veneer_000730
    cmp r0, #0
    nop {0}
    beq .Lloc_005b58
    ldr r0, .Lloc_005bbc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005b28
    ldr r0, .Lloc_005bbc
    bl import_veneer_000730
    cmp r0, #0
    nop {0}
    beq .Lloc_005b28
    ldr r1, .Lloc_005bc0
    add r0, pc, #204  @ .Ldata_005bc4
    str r4, [r1]

@ File offset 0x5af8.
.Lloc_005af8:
    ldr r2, [r1]
    ldr r3, .Lliteral_005b64
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005af8
    ldr r0, .Lloc_005bbc
    bl import_veneer_000738

@ File offset 0x5b28.
.Lloc_005b28:
    ldr r0, .Lloc_005bc0
    ldr r1, .Lloc_005bb4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000740
    ldr r0, .Lloc_005bf8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_005bb8
    pop {r4, lr}
    b import_veneer_000738

@ File offset 0x5b58.
.Lloc_005b58:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x5b60.
.Lliteral_005b60:
    .word 0x3f32b8c3

@ File offset 0x5b64.
.Lliteral_005b64:
    .word 0x01000193

@ File offset 0x5b68.
.Lloc_005b68:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x5b6c.
.Lloc_005b6c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x5b70.
.Lloc_005b70:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x5b74.
.Lloc_005b74:
    .fill 0x4, 1, 0x00

@ File offset 0x5b78.
.Ldata_005b78:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x5b88.
.Lloc_005b88:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x5b8c.
.Lloc_005b8c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x5b90.
.Lloc_005b90:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x5b94.
.Lloc_005b94:
    .fill 0x4, 1, 0x00

@ File offset 0x5b98.
.Ldata_005b98:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x5bb4.
.Lloc_005bb4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x5bb8.
.Lloc_005bb8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x5bbc.
.Lloc_005bbc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x5bc0.
.Lloc_005bc0:
    .fill 0x4, 1, 0x00

@ File offset 0x5bc4.
.Ldata_005bc4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x5bf8.
.Lloc_005bf8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x5bfc.
.type sub_005bfc, %function
sub_005bfc:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_initialize_scenegraph_at_005bfc, 0x2c0
    .set .Lloc_005c60, sub_005bfc + 0x64
    .set .Lloc_005c90, sub_005bfc + 0x94
    .set .Lloc_005cb8, sub_005bfc + 0xbc
    .set .Lloc_005d0c, sub_005bfc + 0x110
    .set .Lloc_005d3c, sub_005bfc + 0x140
    .set .Lloc_005d64, sub_005bfc + 0x168
    .set .Lloc_005db8, sub_005bfc + 0x1bc
    .set .Lloc_005de8, sub_005bfc + 0x1ec
    .set .Lloc_005e18, sub_005bfc + 0x21c
    .set .Lliteral_005e20, sub_005bfc + 0x224
    .set .Lliteral_005e24, sub_005bfc + 0x228
    .set .Lloc_005e28, sub_005bfc + 0x22c
    .set .Lloc_005e2c, sub_005bfc + 0x230
    .set .Lloc_005e30, sub_005bfc + 0x234
    .set .Lloc_005e34, sub_005bfc + 0x238
    .set .Ldata_005e38, sub_005bfc + 0x23c
    .set .Lloc_005e48, sub_005bfc + 0x24c
    .set .Lloc_005e4c, sub_005bfc + 0x250
    .set .Lloc_005e50, sub_005bfc + 0x254
    .set .Lloc_005e54, sub_005bfc + 0x258
    .set .Ldata_005e58, sub_005bfc + 0x25c
    .set .Lloc_005e74, sub_005bfc + 0x278
    .set .Lloc_005e78, sub_005bfc + 0x27c
    .set .Lloc_005e7c, sub_005bfc + 0x280
    .set .Lloc_005e80, sub_005bfc + 0x284
    .set .Ldata_005e84, sub_005bfc + 0x288
    .set .Lloc_005eb8, sub_005bfc + 0x2bc
#else
    ldr r0, .Lloc_005e28
    vldr s0, .Lliteral_005e20
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_005e2c
    ldr r4, .Lliteral_005e24
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005cb8
    ldr r0, .Lloc_005e2c
    bl import_veneer_000730
    cmp r0, #0
    beq .Lloc_005cb8
    ldr r0, .Lloc_005e30
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005c90
    ldr r0, .Lloc_005e30
    bl import_veneer_000730
    cmp r0, #0
    beq .Lloc_005c90
    ldr r1, .Lloc_005e34
    add r0, pc, #472  @ .Ldata_005e38
    str r4, [r1]

@ File offset 0x5c60.
.Lloc_005c60:
    ldr r2, [r1]
    ldr r3, .Lliteral_005e24
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005c60
    ldr r0, .Lloc_005e30
    bl import_veneer_000738

@ File offset 0x5c90.
.Lloc_005c90:
    ldr r0, .Lloc_005e34
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000740
    ldr r0, .Lloc_005e48
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_005e2c
    bl import_veneer_000738

@ File offset 0x5cb8.
.Lloc_005cb8:
    ldr r0, .Lloc_005e4c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005d64
    ldr r0, .Lloc_005e4c
    bl import_veneer_000730
    cmp r0, #0
    nop {0}
    beq .Lloc_005d64
    ldr r0, .Lloc_005e50
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005d3c
    ldr r0, .Lloc_005e50
    bl import_veneer_000730
    cmp r0, #0
    nop {0}
    beq .Lloc_005d3c
    ldr r1, .Lloc_005e54
    add r0, pc, #332  @ .Ldata_005e58
    str r4, [r1]

@ File offset 0x5d0c.
.Lloc_005d0c:
    ldr r2, [r1]
    ldr r3, .Lliteral_005e24
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005d0c
    ldr r0, .Lloc_005e50
    bl import_veneer_000738

@ File offset 0x5d3c.
.Lloc_005d3c:
    ldr r0, .Lloc_005e54
    ldr r1, .Lloc_005e48
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000740
    ldr r0, .Lloc_005e74
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_005e4c
    bl import_veneer_000738

@ File offset 0x5d64.
.Lloc_005d64:
    ldr r0, .Lloc_005e78
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005e18
    ldr r0, .Lloc_005e78
    bl import_veneer_000730
    cmp r0, #0
    nop {0}
    beq .Lloc_005e18
    ldr r0, .Lloc_005e7c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005de8
    ldr r0, .Lloc_005e7c
    bl import_veneer_000730
    cmp r0, #0
    nop {0}
    beq .Lloc_005de8
    ldr r1, .Lloc_005e80
    add r0, pc, #204  @ .Ldata_005e84
    str r4, [r1]

@ File offset 0x5db8.
.Lloc_005db8:
    ldr r2, [r1]
    ldr r3, .Lliteral_005e24
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005db8
    ldr r0, .Lloc_005e7c
    bl import_veneer_000738

@ File offset 0x5de8.
.Lloc_005de8:
    ldr r0, .Lloc_005e80
    ldr r1, .Lloc_005e74
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000740
    ldr r0, .Lloc_005eb8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_005e78
    pop {r4, lr}
    b import_veneer_000738

@ File offset 0x5e18.
.Lloc_005e18:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x5e20.
.Lliteral_005e20:
    .word 0x3f32b8c3

@ File offset 0x5e24.
.Lliteral_005e24:
    .word 0x01000193

@ File offset 0x5e28.
.Lloc_005e28:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x5e2c.
.Lloc_005e2c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x5e30.
.Lloc_005e30:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x5e34.
.Lloc_005e34:
    .fill 0x4, 1, 0x00

@ File offset 0x5e38.
.Ldata_005e38:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x5e48.
.Lloc_005e48:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x5e4c.
.Lloc_005e4c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x5e50.
.Lloc_005e50:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x5e54.
.Lloc_005e54:
    .fill 0x4, 1, 0x00

@ File offset 0x5e58.
.Ldata_005e58:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x5e74.
.Lloc_005e74:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x5e78.
.Lloc_005e78:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x5e7c.
.Lloc_005e7c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x5e80.
.Lloc_005e80:
    .fill 0x4, 1, 0x00

@ File offset 0x5e84.
.Ldata_005e84:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x5eb8.
.Lloc_005eb8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x5ebc.
.type sub_005ebc, %function
sub_005ebc:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_initialize_scenegraph_at_005ebc, 0x2c0
    .set .Lloc_005f20, sub_005ebc + 0x64
    .set .Lloc_005f50, sub_005ebc + 0x94
    .set .Lloc_005f78, sub_005ebc + 0xbc
    .set .Lloc_005fcc, sub_005ebc + 0x110
    .set .Lloc_005ffc, sub_005ebc + 0x140
    .set .Lloc_006024, sub_005ebc + 0x168
    .set .Lloc_006078, sub_005ebc + 0x1bc
    .set .Lloc_0060a8, sub_005ebc + 0x1ec
    .set .Lloc_0060d8, sub_005ebc + 0x21c
    .set .Lliteral_0060e0, sub_005ebc + 0x224
    .set .Lliteral_0060e4, sub_005ebc + 0x228
    .set .Lloc_0060e8, sub_005ebc + 0x22c
    .set .Lloc_0060ec, sub_005ebc + 0x230
    .set .Lloc_0060f0, sub_005ebc + 0x234
    .set .Lloc_0060f4, sub_005ebc + 0x238
    .set .Ldata_0060f8, sub_005ebc + 0x23c
    .set .Lloc_006108, sub_005ebc + 0x24c
    .set .Lloc_00610c, sub_005ebc + 0x250
    .set .Lloc_006110, sub_005ebc + 0x254
    .set .Lloc_006114, sub_005ebc + 0x258
    .set .Ldata_006118, sub_005ebc + 0x25c
    .set .Lloc_006134, sub_005ebc + 0x278
    .set .Lloc_006138, sub_005ebc + 0x27c
    .set .Lloc_00613c, sub_005ebc + 0x280
    .set .Lloc_006140, sub_005ebc + 0x284
    .set .Ldata_006144, sub_005ebc + 0x288
    .set .Lloc_006178, sub_005ebc + 0x2bc
#else
    ldr r0, .Lloc_0060e8
    vldr s0, .Lliteral_0060e0
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0060ec
    ldr r4, .Lliteral_0060e4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005f78
    ldr r0, .Lloc_0060ec
    bl import_veneer_000730
    cmp r0, #0
    beq .Lloc_005f78
    ldr r0, .Lloc_0060f0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005f50
    ldr r0, .Lloc_0060f0
    bl import_veneer_000730
    cmp r0, #0
    beq .Lloc_005f50
    ldr r1, .Lloc_0060f4
    add r0, pc, #472  @ .Ldata_0060f8
    str r4, [r1]

@ File offset 0x5f20.
.Lloc_005f20:
    ldr r2, [r1]
    ldr r3, .Lliteral_0060e4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005f20
    ldr r0, .Lloc_0060f0
    bl import_veneer_000738

@ File offset 0x5f50.
.Lloc_005f50:
    ldr r0, .Lloc_0060f4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000740
    ldr r0, .Lloc_006108
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0060ec
    bl import_veneer_000738

@ File offset 0x5f78.
.Lloc_005f78:
    ldr r0, .Lloc_00610c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_006024
    ldr r0, .Lloc_00610c
    bl import_veneer_000730
    cmp r0, #0
    nop {0}
    beq .Lloc_006024
    ldr r0, .Lloc_006110
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005ffc
    ldr r0, .Lloc_006110
    bl import_veneer_000730
    cmp r0, #0
    nop {0}
    beq .Lloc_005ffc
    ldr r1, .Lloc_006114
    add r0, pc, #332  @ .Ldata_006118
    str r4, [r1]

@ File offset 0x5fcc.
.Lloc_005fcc:
    ldr r2, [r1]
    ldr r3, .Lliteral_0060e4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005fcc
    ldr r0, .Lloc_006110
    bl import_veneer_000738

@ File offset 0x5ffc.
.Lloc_005ffc:
    ldr r0, .Lloc_006114
    ldr r1, .Lloc_006108
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000740
    ldr r0, .Lloc_006134
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00610c
    bl import_veneer_000738

@ File offset 0x6024.
.Lloc_006024:
    ldr r0, .Lloc_006138
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0060d8
    ldr r0, .Lloc_006138
    bl import_veneer_000730
    cmp r0, #0
    nop {0}
    beq .Lloc_0060d8
    ldr r0, .Lloc_00613c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0060a8
    ldr r0, .Lloc_00613c
    bl import_veneer_000730
    cmp r0, #0
    nop {0}
    beq .Lloc_0060a8
    ldr r1, .Lloc_006140
    add r0, pc, #204  @ .Ldata_006144
    str r4, [r1]

@ File offset 0x6078.
.Lloc_006078:
    ldr r2, [r1]
    ldr r3, .Lliteral_0060e4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_006078
    ldr r0, .Lloc_00613c
    bl import_veneer_000738

@ File offset 0x60a8.
.Lloc_0060a8:
    ldr r0, .Lloc_006140
    ldr r1, .Lloc_006134
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000740
    ldr r0, .Lloc_006178
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_006138
    pop {r4, lr}
    b import_veneer_000738

@ File offset 0x60d8.
.Lloc_0060d8:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x60e0.
.Lliteral_0060e0:
    .word 0x3f32b8c3

@ File offset 0x60e4.
.Lliteral_0060e4:
    .word 0x01000193

@ File offset 0x60e8.
.Lloc_0060e8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x60ec.
.Lloc_0060ec:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x60f0.
.Lloc_0060f0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x60f4.
.Lloc_0060f4:
    .fill 0x4, 1, 0x00

@ File offset 0x60f8.
.Ldata_0060f8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x6108.
.Lloc_006108:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x610c.
.Lloc_00610c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x6110.
.Lloc_006110:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x6114.
.Lloc_006114:
    .fill 0x4, 1, 0x00

@ File offset 0x6118.
.Ldata_006118:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x6134.
.Lloc_006134:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x6138.
.Lloc_006138:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x613c.
.Lloc_00613c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x6140.
.Lloc_006140:
    .fill 0x4, 1, 0x00

@ File offset 0x6144.
.Ldata_006144:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x6178.
.Lloc_006178:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x617c.
.type sub_00617c, %function
sub_00617c:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_initialize_scenegraph_at_00617c, 0x2c0
    .set .Lloc_0061e0, sub_00617c + 0x64
    .set .Lloc_006210, sub_00617c + 0x94
    .set .Lloc_006238, sub_00617c + 0xbc
    .set .Lloc_00628c, sub_00617c + 0x110
    .set .Lloc_0062bc, sub_00617c + 0x140
    .set .Lloc_0062e4, sub_00617c + 0x168
    .set .Lloc_006338, sub_00617c + 0x1bc
    .set .Lloc_006368, sub_00617c + 0x1ec
    .set .Lloc_006398, sub_00617c + 0x21c
    .set .Lliteral_0063a0, sub_00617c + 0x224
    .set .Lliteral_0063a4, sub_00617c + 0x228
    .set .Lloc_0063a8, sub_00617c + 0x22c
    .set .Lloc_0063ac, sub_00617c + 0x230
    .set .Lloc_0063b0, sub_00617c + 0x234
    .set .Lloc_0063b4, sub_00617c + 0x238
    .set .Ldata_0063b8, sub_00617c + 0x23c
    .set .Lloc_0063c8, sub_00617c + 0x24c
    .set .Lloc_0063cc, sub_00617c + 0x250
    .set .Lloc_0063d0, sub_00617c + 0x254
    .set .Lloc_0063d4, sub_00617c + 0x258
    .set .Ldata_0063d8, sub_00617c + 0x25c
    .set .Lloc_0063f4, sub_00617c + 0x278
    .set .Lloc_0063f8, sub_00617c + 0x27c
    .set .Lloc_0063fc, sub_00617c + 0x280
    .set .Lloc_006400, sub_00617c + 0x284
    .set .Ldata_006404, sub_00617c + 0x288
    .set .Lloc_006438, sub_00617c + 0x2bc
#else
    ldr r0, .Lloc_0063a8
    vldr s0, .Lliteral_0063a0
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0063ac
    ldr r4, .Lliteral_0063a4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_006238
    ldr r0, .Lloc_0063ac
    bl import_veneer_000730
    cmp r0, #0
    beq .Lloc_006238
    ldr r0, .Lloc_0063b0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_006210
    ldr r0, .Lloc_0063b0
    bl import_veneer_000730
    cmp r0, #0
    beq .Lloc_006210
    ldr r1, .Lloc_0063b4
    add r0, pc, #472  @ .Ldata_0063b8
    str r4, [r1]

@ File offset 0x61e0.
.Lloc_0061e0:
    ldr r2, [r1]
    ldr r3, .Lliteral_0063a4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0061e0
    ldr r0, .Lloc_0063b0
    bl import_veneer_000738

@ File offset 0x6210.
.Lloc_006210:
    ldr r0, .Lloc_0063b4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000740
    ldr r0, .Lloc_0063c8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0063ac
    bl import_veneer_000738

@ File offset 0x6238.
.Lloc_006238:
    ldr r0, .Lloc_0063cc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0062e4
    ldr r0, .Lloc_0063cc
    bl import_veneer_000730
    cmp r0, #0
    nop {0}
    beq .Lloc_0062e4
    ldr r0, .Lloc_0063d0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0062bc
    ldr r0, .Lloc_0063d0
    bl import_veneer_000730
    cmp r0, #0
    nop {0}
    beq .Lloc_0062bc
    ldr r1, .Lloc_0063d4
    add r0, pc, #332  @ .Ldata_0063d8
    str r4, [r1]

@ File offset 0x628c.
.Lloc_00628c:
    ldr r2, [r1]
    ldr r3, .Lliteral_0063a4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00628c
    ldr r0, .Lloc_0063d0
    bl import_veneer_000738

@ File offset 0x62bc.
.Lloc_0062bc:
    ldr r0, .Lloc_0063d4
    ldr r1, .Lloc_0063c8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000740
    ldr r0, .Lloc_0063f4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0063cc
    bl import_veneer_000738

@ File offset 0x62e4.
.Lloc_0062e4:
    ldr r0, .Lloc_0063f8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_006398
    ldr r0, .Lloc_0063f8
    bl import_veneer_000730
    cmp r0, #0
    nop {0}
    beq .Lloc_006398
    ldr r0, .Lloc_0063fc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_006368
    ldr r0, .Lloc_0063fc
    bl import_veneer_000730
    cmp r0, #0
    nop {0}
    beq .Lloc_006368
    ldr r1, .Lloc_006400
    add r0, pc, #204  @ .Ldata_006404
    str r4, [r1]

@ File offset 0x6338.
.Lloc_006338:
    ldr r2, [r1]
    ldr r3, .Lliteral_0063a4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_006338
    ldr r0, .Lloc_0063fc
    bl import_veneer_000738

@ File offset 0x6368.
.Lloc_006368:
    ldr r0, .Lloc_006400
    ldr r1, .Lloc_0063f4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000740
    ldr r0, .Lloc_006438
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0063f8
    pop {r4, lr}
    b import_veneer_000738

@ File offset 0x6398.
.Lloc_006398:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x63a0.
.Lliteral_0063a0:
    .word 0x3f32b8c3

@ File offset 0x63a4.
.Lliteral_0063a4:
    .word 0x01000193

@ File offset 0x63a8.
.Lloc_0063a8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x63ac.
.Lloc_0063ac:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x63b0.
.Lloc_0063b0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x63b4.
.Lloc_0063b4:
    .fill 0x4, 1, 0x00

@ File offset 0x63b8.
.Ldata_0063b8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x63c8.
.Lloc_0063c8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x63cc.
.Lloc_0063cc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x63d0.
.Lloc_0063d0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x63d4.
.Lloc_0063d4:
    .fill 0x4, 1, 0x00

@ File offset 0x63d8.
.Ldata_0063d8:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x63f4.
.Lloc_0063f4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x63f8.
.Lloc_0063f8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x63fc.
.Lloc_0063fc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x6400.
.Lloc_006400:
    .fill 0x4, 1, 0x00

@ File offset 0x6404.
.Ldata_006404:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x6438.
.Lloc_006438:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x643c.
.type sub_00643c, %function
sub_00643c:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_initialize_scenegraph_at_00643c, 0x2c0
    .set .Lloc_0064a0, sub_00643c + 0x64
    .set .Lloc_0064d0, sub_00643c + 0x94
    .set .Lloc_0064f8, sub_00643c + 0xbc
    .set .Lloc_00654c, sub_00643c + 0x110
    .set .Lloc_00657c, sub_00643c + 0x140
    .set .Lloc_0065a4, sub_00643c + 0x168
    .set .Lloc_0065f8, sub_00643c + 0x1bc
    .set .Lloc_006628, sub_00643c + 0x1ec
    .set .Lloc_006658, sub_00643c + 0x21c
    .set .Lliteral_006660, sub_00643c + 0x224
    .set .Lliteral_006664, sub_00643c + 0x228
    .set .Lloc_006668, sub_00643c + 0x22c
    .set .Lloc_00666c, sub_00643c + 0x230
    .set .Lloc_006670, sub_00643c + 0x234
    .set .Lloc_006674, sub_00643c + 0x238
    .set .Ldata_006678, sub_00643c + 0x23c
    .set .Lloc_006688, sub_00643c + 0x24c
    .set .Lloc_00668c, sub_00643c + 0x250
    .set .Lloc_006690, sub_00643c + 0x254
    .set .Lloc_006694, sub_00643c + 0x258
    .set .Ldata_006698, sub_00643c + 0x25c
    .set .Lloc_0066b4, sub_00643c + 0x278
    .set .Lloc_0066b8, sub_00643c + 0x27c
    .set .Lloc_0066bc, sub_00643c + 0x280
    .set .Lloc_0066c0, sub_00643c + 0x284
    .set .Ldata_0066c4, sub_00643c + 0x288
    .set .Lloc_0066f8, sub_00643c + 0x2bc
#else
    ldr r0, .Lloc_006668
    vldr s0, .Lliteral_006660
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00666c
    ldr r4, .Lliteral_006664
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0064f8
    ldr r0, .Lloc_00666c
    bl import_veneer_000730
    cmp r0, #0
    beq .Lloc_0064f8
    ldr r0, .Lloc_006670
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0064d0
    ldr r0, .Lloc_006670
    bl import_veneer_000730
    cmp r0, #0
    beq .Lloc_0064d0
    ldr r1, .Lloc_006674
    add r0, pc, #472  @ .Ldata_006678
    str r4, [r1]

@ File offset 0x64a0.
.Lloc_0064a0:
    ldr r2, [r1]
    ldr r3, .Lliteral_006664
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0064a0
    ldr r0, .Lloc_006670
    bl import_veneer_000738

@ File offset 0x64d0.
.Lloc_0064d0:
    ldr r0, .Lloc_006674
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000740
    ldr r0, .Lloc_006688
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00666c
    bl import_veneer_000738

@ File offset 0x64f8.
.Lloc_0064f8:
    ldr r0, .Lloc_00668c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0065a4
    ldr r0, .Lloc_00668c
    bl import_veneer_000730
    cmp r0, #0
    nop {0}
    beq .Lloc_0065a4
    ldr r0, .Lloc_006690
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00657c
    ldr r0, .Lloc_006690
    bl import_veneer_000730
    cmp r0, #0
    nop {0}
    beq .Lloc_00657c
    ldr r1, .Lloc_006694
    add r0, pc, #332  @ .Ldata_006698
    str r4, [r1]

@ File offset 0x654c.
.Lloc_00654c:
    ldr r2, [r1]
    ldr r3, .Lliteral_006664
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00654c
    ldr r0, .Lloc_006690
    bl import_veneer_000738

@ File offset 0x657c.
.Lloc_00657c:
    ldr r0, .Lloc_006694
    ldr r1, .Lloc_006688
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000740
    ldr r0, .Lloc_0066b4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00668c
    bl import_veneer_000738

@ File offset 0x65a4.
.Lloc_0065a4:
    ldr r0, .Lloc_0066b8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_006658
    ldr r0, .Lloc_0066b8
    bl import_veneer_000730
    cmp r0, #0
    nop {0}
    beq .Lloc_006658
    ldr r0, .Lloc_0066bc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_006628
    ldr r0, .Lloc_0066bc
    bl import_veneer_000730
    cmp r0, #0
    nop {0}
    beq .Lloc_006628
    ldr r1, .Lloc_0066c0
    add r0, pc, #204  @ .Ldata_0066c4
    str r4, [r1]

@ File offset 0x65f8.
.Lloc_0065f8:
    ldr r2, [r1]
    ldr r3, .Lliteral_006664
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0065f8
    ldr r0, .Lloc_0066bc
    bl import_veneer_000738

@ File offset 0x6628.
.Lloc_006628:
    ldr r0, .Lloc_0066c0
    ldr r1, .Lloc_0066b4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000740
    ldr r0, .Lloc_0066f8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0066b8
    pop {r4, lr}
    b import_veneer_000738

@ File offset 0x6658.
.Lloc_006658:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x6660.
.Lliteral_006660:
    .word 0x3f32b8c3

@ File offset 0x6664.
.Lliteral_006664:
    .word 0x01000193

@ File offset 0x6668.
.Lloc_006668:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x666c.
.Lloc_00666c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x6670.
.Lloc_006670:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x6674.
.Lloc_006674:
    .fill 0x4, 1, 0x00

@ File offset 0x6678.
.Ldata_006678:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x6688.
.Lloc_006688:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x668c.
.Lloc_00668c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x6690.
.Lloc_006690:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x6694.
.Lloc_006694:
    .fill 0x4, 1, 0x00

@ File offset 0x6698.
.Ldata_006698:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x66b4.
.Lloc_0066b4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x66b8.
.Lloc_0066b8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x66bc.
.Lloc_0066bc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x66c0.
.Lloc_0066c0:
    .fill 0x4, 1, 0x00

@ File offset 0x66c4.
.Ldata_0066c4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x66f8.
.Lloc_0066f8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x66fc.
.type sub_0066fc, %function
sub_0066fc:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_initialize_scenegraph_at_0066fc, 0x2c0
    .set .Lloc_006760, sub_0066fc + 0x64
    .set .Lloc_006790, sub_0066fc + 0x94
    .set .Lloc_0067b8, sub_0066fc + 0xbc
    .set .Lloc_00680c, sub_0066fc + 0x110
    .set .Lloc_00683c, sub_0066fc + 0x140
    .set .Lloc_006864, sub_0066fc + 0x168
    .set .Lloc_0068b8, sub_0066fc + 0x1bc
    .set .Lloc_0068e8, sub_0066fc + 0x1ec
    .set .Lloc_006918, sub_0066fc + 0x21c
    .set .Lliteral_006920, sub_0066fc + 0x224
    .set .Lliteral_006924, sub_0066fc + 0x228
    .set .Lloc_006928, sub_0066fc + 0x22c
    .set .Lloc_00692c, sub_0066fc + 0x230
    .set .Lloc_006930, sub_0066fc + 0x234
    .set .Lloc_006934, sub_0066fc + 0x238
    .set .Ldata_006938, sub_0066fc + 0x23c
    .set .Lloc_006948, sub_0066fc + 0x24c
    .set .Lloc_00694c, sub_0066fc + 0x250
    .set .Lloc_006950, sub_0066fc + 0x254
    .set .Lloc_006954, sub_0066fc + 0x258
    .set .Ldata_006958, sub_0066fc + 0x25c
    .set .Lloc_006974, sub_0066fc + 0x278
    .set .Lloc_006978, sub_0066fc + 0x27c
    .set .Lloc_00697c, sub_0066fc + 0x280
    .set .Lloc_006980, sub_0066fc + 0x284
    .set .Ldata_006984, sub_0066fc + 0x288
    .set .Lloc_0069b8, sub_0066fc + 0x2bc
#else
    ldr r0, .Lloc_006928
    vldr s0, .Lliteral_006920
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00692c
    ldr r4, .Lliteral_006924
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0067b8
    ldr r0, .Lloc_00692c
    bl import_veneer_000730
    cmp r0, #0
    beq .Lloc_0067b8
    ldr r0, .Lloc_006930
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_006790
    ldr r0, .Lloc_006930
    bl import_veneer_000730
    cmp r0, #0
    beq .Lloc_006790
    ldr r1, .Lloc_006934
    add r0, pc, #472  @ .Ldata_006938
    str r4, [r1]

@ File offset 0x6760.
.Lloc_006760:
    ldr r2, [r1]
    ldr r3, .Lliteral_006924
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_006760
    ldr r0, .Lloc_006930
    bl import_veneer_000738

@ File offset 0x6790.
.Lloc_006790:
    ldr r0, .Lloc_006934
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000740
    ldr r0, .Lloc_006948
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00692c
    bl import_veneer_000738

@ File offset 0x67b8.
.Lloc_0067b8:
    ldr r0, .Lloc_00694c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_006864
    ldr r0, .Lloc_00694c
    bl import_veneer_000730
    cmp r0, #0
    nop {0}
    beq .Lloc_006864
    ldr r0, .Lloc_006950
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00683c
    ldr r0, .Lloc_006950
    bl import_veneer_000730
    cmp r0, #0
    nop {0}
    beq .Lloc_00683c
    ldr r1, .Lloc_006954
    add r0, pc, #332  @ .Ldata_006958
    str r4, [r1]

@ File offset 0x680c.
.Lloc_00680c:
    ldr r2, [r1]
    ldr r3, .Lliteral_006924
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00680c
    ldr r0, .Lloc_006950
    bl import_veneer_000738

@ File offset 0x683c.
.Lloc_00683c:
    ldr r0, .Lloc_006954
    ldr r1, .Lloc_006948
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000740
    ldr r0, .Lloc_006974
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00694c
    bl import_veneer_000738

@ File offset 0x6864.
.Lloc_006864:
    ldr r0, .Lloc_006978
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_006918
    ldr r0, .Lloc_006978
    bl import_veneer_000730
    cmp r0, #0
    nop {0}
    beq .Lloc_006918
    ldr r0, .Lloc_00697c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0068e8
    ldr r0, .Lloc_00697c
    bl import_veneer_000730
    cmp r0, #0
    nop {0}
    beq .Lloc_0068e8
    ldr r1, .Lloc_006980
    add r0, pc, #204  @ .Ldata_006984
    str r4, [r1]

@ File offset 0x68b8.
.Lloc_0068b8:
    ldr r2, [r1]
    ldr r3, .Lliteral_006924
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0068b8
    ldr r0, .Lloc_00697c
    bl import_veneer_000738

@ File offset 0x68e8.
.Lloc_0068e8:
    ldr r0, .Lloc_006980
    ldr r1, .Lloc_006974
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000740
    ldr r0, .Lloc_0069b8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_006978
    pop {r4, lr}
    b import_veneer_000738

@ File offset 0x6918.
.Lloc_006918:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x6920.
.Lliteral_006920:
    .word 0x3f32b8c3

@ File offset 0x6924.
.Lliteral_006924:
    .word 0x01000193

@ File offset 0x6928.
.Lloc_006928:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x692c.
.Lloc_00692c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x6930.
.Lloc_006930:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x6934.
.Lloc_006934:
    .fill 0x4, 1, 0x00

@ File offset 0x6938.
.Ldata_006938:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x6948.
.Lloc_006948:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x694c.
.Lloc_00694c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x6950.
.Lloc_006950:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x6954.
.Lloc_006954:
    .fill 0x4, 1, 0x00

@ File offset 0x6958.
.Ldata_006958:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x6974.
.Lloc_006974:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x6978.
.Lloc_006978:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x697c.
.Lloc_00697c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x6980.
.Lloc_006980:
    .fill 0x4, 1, 0x00

@ File offset 0x6984.
.Ldata_006984:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x69b8.
.Lloc_0069b8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x69bc.
.type sub_0069bc, %function
sub_0069bc:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_initialize_scenegraph_at_0069bc, 0x2c0
    .set .Lloc_006a20, sub_0069bc + 0x64
    .set .Lloc_006a50, sub_0069bc + 0x94
    .set .Lloc_006a78, sub_0069bc + 0xbc
    .set .Lloc_006acc, sub_0069bc + 0x110
    .set .Lloc_006afc, sub_0069bc + 0x140
    .set .Lloc_006b24, sub_0069bc + 0x168
    .set .Lloc_006b78, sub_0069bc + 0x1bc
    .set .Lloc_006ba8, sub_0069bc + 0x1ec
    .set .Lloc_006bd8, sub_0069bc + 0x21c
    .set .Lliteral_006be0, sub_0069bc + 0x224
    .set .Lliteral_006be4, sub_0069bc + 0x228
    .set .Lloc_006be8, sub_0069bc + 0x22c
    .set .Lloc_006bec, sub_0069bc + 0x230
    .set .Lloc_006bf0, sub_0069bc + 0x234
    .set .Lloc_006bf4, sub_0069bc + 0x238
    .set .Ldata_006bf8, sub_0069bc + 0x23c
    .set .Lloc_006c08, sub_0069bc + 0x24c
    .set .Lloc_006c0c, sub_0069bc + 0x250
    .set .Lloc_006c10, sub_0069bc + 0x254
    .set .Lloc_006c14, sub_0069bc + 0x258
    .set .Ldata_006c18, sub_0069bc + 0x25c
    .set .Lloc_006c34, sub_0069bc + 0x278
    .set .Lloc_006c38, sub_0069bc + 0x27c
    .set .Lloc_006c3c, sub_0069bc + 0x280
    .set .Lloc_006c40, sub_0069bc + 0x284
    .set .Ldata_006c44, sub_0069bc + 0x288
    .set .Lloc_006c78, sub_0069bc + 0x2bc
#else
    ldr r0, .Lloc_006be8
    vldr s0, .Lliteral_006be0
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_006bec
    ldr r4, .Lliteral_006be4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_006a78
    ldr r0, .Lloc_006bec
    bl import_veneer_000730
    cmp r0, #0
    beq .Lloc_006a78
    ldr r0, .Lloc_006bf0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_006a50
    ldr r0, .Lloc_006bf0
    bl import_veneer_000730
    cmp r0, #0
    beq .Lloc_006a50
    ldr r1, .Lloc_006bf4
    add r0, pc, #472  @ .Ldata_006bf8
    str r4, [r1]

@ File offset 0x6a20.
.Lloc_006a20:
    ldr r2, [r1]
    ldr r3, .Lliteral_006be4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_006a20
    ldr r0, .Lloc_006bf0
    bl import_veneer_000738

@ File offset 0x6a50.
.Lloc_006a50:
    ldr r0, .Lloc_006bf4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000740
    ldr r0, .Lloc_006c08
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_006bec
    bl import_veneer_000738

@ File offset 0x6a78.
.Lloc_006a78:
    ldr r0, .Lloc_006c0c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_006b24
    ldr r0, .Lloc_006c0c
    bl import_veneer_000730
    cmp r0, #0
    nop {0}
    beq .Lloc_006b24
    ldr r0, .Lloc_006c10
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_006afc
    ldr r0, .Lloc_006c10
    bl import_veneer_000730
    cmp r0, #0
    nop {0}
    beq .Lloc_006afc
    ldr r1, .Lloc_006c14
    add r0, pc, #332  @ .Ldata_006c18
    str r4, [r1]

@ File offset 0x6acc.
.Lloc_006acc:
    ldr r2, [r1]
    ldr r3, .Lliteral_006be4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_006acc
    ldr r0, .Lloc_006c10
    bl import_veneer_000738

@ File offset 0x6afc.
.Lloc_006afc:
    ldr r0, .Lloc_006c14
    ldr r1, .Lloc_006c08
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000740
    ldr r0, .Lloc_006c34
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_006c0c
    bl import_veneer_000738

@ File offset 0x6b24.
.Lloc_006b24:
    ldr r0, .Lloc_006c38
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_006bd8
    ldr r0, .Lloc_006c38
    bl import_veneer_000730
    cmp r0, #0
    nop {0}
    beq .Lloc_006bd8
    ldr r0, .Lloc_006c3c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_006ba8
    ldr r0, .Lloc_006c3c
    bl import_veneer_000730
    cmp r0, #0
    nop {0}
    beq .Lloc_006ba8
    ldr r1, .Lloc_006c40
    add r0, pc, #204  @ .Ldata_006c44
    str r4, [r1]

@ File offset 0x6b78.
.Lloc_006b78:
    ldr r2, [r1]
    ldr r3, .Lliteral_006be4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_006b78
    ldr r0, .Lloc_006c3c
    bl import_veneer_000738

@ File offset 0x6ba8.
.Lloc_006ba8:
    ldr r0, .Lloc_006c40
    ldr r1, .Lloc_006c34
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000740
    ldr r0, .Lloc_006c78
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_006c38
    pop {r4, lr}
    b import_veneer_000738

@ File offset 0x6bd8.
.Lloc_006bd8:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x6be0.
.Lliteral_006be0:
    .word 0x3f32b8c3

@ File offset 0x6be4.
.Lliteral_006be4:
    .word 0x01000193

@ File offset 0x6be8.
.Lloc_006be8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x6bec.
.Lloc_006bec:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x6bf0.
.Lloc_006bf0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x6bf4.
.Lloc_006bf4:
    .fill 0x4, 1, 0x00

@ File offset 0x6bf8.
.Ldata_006bf8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x6c08.
.Lloc_006c08:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x6c0c.
.Lloc_006c0c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x6c10.
.Lloc_006c10:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x6c14.
.Lloc_006c14:
    .fill 0x4, 1, 0x00

@ File offset 0x6c18.
.Ldata_006c18:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x6c34.
.Lloc_006c34:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x6c38.
.Lloc_006c38:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x6c3c.
.Lloc_006c3c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x6c40.
.Lloc_006c40:
    .fill 0x4, 1, 0x00

@ File offset 0x6c44.
.Ldata_006c44:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x6c78.
.Lloc_006c78:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x6c7c.
.type sub_006c7c, %function
sub_006c7c:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_initialize_scenegraph_at_006c7c, 0x2c0
    .set .Lloc_006ce0, sub_006c7c + 0x64
    .set .Lloc_006d10, sub_006c7c + 0x94
    .set .Lloc_006d38, sub_006c7c + 0xbc
    .set .Lloc_006d8c, sub_006c7c + 0x110
    .set .Lloc_006dbc, sub_006c7c + 0x140
    .set .Lloc_006de4, sub_006c7c + 0x168
    .set .Lloc_006e38, sub_006c7c + 0x1bc
    .set .Lloc_006e68, sub_006c7c + 0x1ec
    .set .Lloc_006e98, sub_006c7c + 0x21c
    .set .Lliteral_006ea0, sub_006c7c + 0x224
    .set .Lliteral_006ea4, sub_006c7c + 0x228
    .set .Lloc_006ea8, sub_006c7c + 0x22c
    .set .Lloc_006eac, sub_006c7c + 0x230
    .set .Lloc_006eb0, sub_006c7c + 0x234
    .set .Lloc_006eb4, sub_006c7c + 0x238
    .set .Ldata_006eb8, sub_006c7c + 0x23c
    .set .Lloc_006ec8, sub_006c7c + 0x24c
    .set .Lloc_006ecc, sub_006c7c + 0x250
    .set .Lloc_006ed0, sub_006c7c + 0x254
    .set .Lloc_006ed4, sub_006c7c + 0x258
    .set .Ldata_006ed8, sub_006c7c + 0x25c
    .set .Lloc_006ef4, sub_006c7c + 0x278
    .set .Lloc_006ef8, sub_006c7c + 0x27c
    .set .Lloc_006efc, sub_006c7c + 0x280
    .set .Lloc_006f00, sub_006c7c + 0x284
    .set .Ldata_006f04, sub_006c7c + 0x288
    .set .Lloc_006f38, sub_006c7c + 0x2bc
#else
    ldr r0, .Lloc_006ea8
    vldr s0, .Lliteral_006ea0
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_006eac
    ldr r4, .Lliteral_006ea4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_006d38
    ldr r0, .Lloc_006eac
    bl import_veneer_000730
    cmp r0, #0
    beq .Lloc_006d38
    ldr r0, .Lloc_006eb0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_006d10
    ldr r0, .Lloc_006eb0
    bl import_veneer_000730
    cmp r0, #0
    beq .Lloc_006d10
    ldr r1, .Lloc_006eb4
    add r0, pc, #472  @ .Ldata_006eb8
    str r4, [r1]

@ File offset 0x6ce0.
.Lloc_006ce0:
    ldr r2, [r1]
    ldr r3, .Lliteral_006ea4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_006ce0
    ldr r0, .Lloc_006eb0
    bl import_veneer_000738

@ File offset 0x6d10.
.Lloc_006d10:
    ldr r0, .Lloc_006eb4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000740
    ldr r0, .Lloc_006ec8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_006eac
    bl import_veneer_000738

@ File offset 0x6d38.
.Lloc_006d38:
    ldr r0, .Lloc_006ecc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_006de4
    ldr r0, .Lloc_006ecc
    bl import_veneer_000730
    cmp r0, #0
    nop {0}
    beq .Lloc_006de4
    ldr r0, .Lloc_006ed0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_006dbc
    ldr r0, .Lloc_006ed0
    bl import_veneer_000730
    cmp r0, #0
    nop {0}
    beq .Lloc_006dbc
    ldr r1, .Lloc_006ed4
    add r0, pc, #332  @ .Ldata_006ed8
    str r4, [r1]

@ File offset 0x6d8c.
.Lloc_006d8c:
    ldr r2, [r1]
    ldr r3, .Lliteral_006ea4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_006d8c
    ldr r0, .Lloc_006ed0
    bl import_veneer_000738

@ File offset 0x6dbc.
.Lloc_006dbc:
    ldr r0, .Lloc_006ed4
    ldr r1, .Lloc_006ec8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000740
    ldr r0, .Lloc_006ef4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_006ecc
    bl import_veneer_000738

@ File offset 0x6de4.
.Lloc_006de4:
    ldr r0, .Lloc_006ef8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_006e98
    ldr r0, .Lloc_006ef8
    bl import_veneer_000730
    cmp r0, #0
    nop {0}
    beq .Lloc_006e98
    ldr r0, .Lloc_006efc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_006e68
    ldr r0, .Lloc_006efc
    bl import_veneer_000730
    cmp r0, #0
    nop {0}
    beq .Lloc_006e68
    ldr r1, .Lloc_006f00
    add r0, pc, #204  @ .Ldata_006f04
    str r4, [r1]

@ File offset 0x6e38.
.Lloc_006e38:
    ldr r2, [r1]
    ldr r3, .Lliteral_006ea4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_006e38
    ldr r0, .Lloc_006efc
    bl import_veneer_000738

@ File offset 0x6e68.
.Lloc_006e68:
    ldr r0, .Lloc_006f00
    ldr r1, .Lloc_006ef4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000740
    ldr r0, .Lloc_006f38
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_006ef8
    pop {r4, lr}
    b import_veneer_000738

@ File offset 0x6e98.
.Lloc_006e98:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x6ea0.
.Lliteral_006ea0:
    .word 0x3f32b8c3

@ File offset 0x6ea4.
.Lliteral_006ea4:
    .word 0x01000193

@ File offset 0x6ea8.
.Lloc_006ea8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x6eac.
.Lloc_006eac:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x6eb0.
.Lloc_006eb0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x6eb4.
.Lloc_006eb4:
    .fill 0x4, 1, 0x00

@ File offset 0x6eb8.
.Ldata_006eb8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x6ec8.
.Lloc_006ec8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x6ecc.
.Lloc_006ecc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x6ed0.
.Lloc_006ed0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x6ed4.
.Lloc_006ed4:
    .fill 0x4, 1, 0x00

@ File offset 0x6ed8.
.Ldata_006ed8:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x6ef4.
.Lloc_006ef4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x6ef8.
.Lloc_006ef8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x6efc.
.Lloc_006efc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x6f00.
.Lloc_006f00:
    .fill 0x4, 1, 0x00

@ File offset 0x6f04.
.Ldata_006f04:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x6f38.
.Lloc_006f38:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x6f3c.
.type sub_006f3c, %function
sub_006f3c:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_initialize_scenegraph_at_006f3c, 0x2c0
    .set .Lloc_006fa0, sub_006f3c + 0x64
    .set .Lloc_006fd0, sub_006f3c + 0x94
    .set .Lloc_006ff8, sub_006f3c + 0xbc
    .set .Lloc_00704c, sub_006f3c + 0x110
    .set .Lloc_00707c, sub_006f3c + 0x140
    .set .Lloc_0070a4, sub_006f3c + 0x168
    .set .Lloc_0070f8, sub_006f3c + 0x1bc
    .set .Lloc_007128, sub_006f3c + 0x1ec
    .set .Lloc_007158, sub_006f3c + 0x21c
    .set .Lliteral_007160, sub_006f3c + 0x224
    .set .Lliteral_007164, sub_006f3c + 0x228
    .set .Lloc_007168, sub_006f3c + 0x22c
    .set .Lloc_00716c, sub_006f3c + 0x230
    .set .Lloc_007170, sub_006f3c + 0x234
    .set .Lloc_007174, sub_006f3c + 0x238
    .set .Ldata_007178, sub_006f3c + 0x23c
    .set .Lloc_007188, sub_006f3c + 0x24c
    .set .Lloc_00718c, sub_006f3c + 0x250
    .set .Lloc_007190, sub_006f3c + 0x254
    .set .Lloc_007194, sub_006f3c + 0x258
    .set .Ldata_007198, sub_006f3c + 0x25c
    .set .Lloc_0071b4, sub_006f3c + 0x278
    .set .Lloc_0071b8, sub_006f3c + 0x27c
    .set .Lloc_0071bc, sub_006f3c + 0x280
    .set .Lloc_0071c0, sub_006f3c + 0x284
    .set .Ldata_0071c4, sub_006f3c + 0x288
    .set .Lloc_0071f8, sub_006f3c + 0x2bc
#else
    ldr r0, .Lloc_007168
    vldr s0, .Lliteral_007160
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00716c
    ldr r4, .Lliteral_007164
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_006ff8
    ldr r0, .Lloc_00716c
    bl import_veneer_000730
    cmp r0, #0
    beq .Lloc_006ff8
    ldr r0, .Lloc_007170
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_006fd0
    ldr r0, .Lloc_007170
    bl import_veneer_000730
    cmp r0, #0
    beq .Lloc_006fd0
    ldr r1, .Lloc_007174
    add r0, pc, #472  @ .Ldata_007178
    str r4, [r1]

@ File offset 0x6fa0.
.Lloc_006fa0:
    ldr r2, [r1]
    ldr r3, .Lliteral_007164
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_006fa0
    ldr r0, .Lloc_007170
    bl import_veneer_000738

@ File offset 0x6fd0.
.Lloc_006fd0:
    ldr r0, .Lloc_007174
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000740
    ldr r0, .Lloc_007188
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00716c
    bl import_veneer_000738

@ File offset 0x6ff8.
.Lloc_006ff8:
    ldr r0, .Lloc_00718c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0070a4
    ldr r0, .Lloc_00718c
    bl import_veneer_000730
    cmp r0, #0
    nop {0}
    beq .Lloc_0070a4
    ldr r0, .Lloc_007190
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00707c
    ldr r0, .Lloc_007190
    bl import_veneer_000730
    cmp r0, #0
    nop {0}
    beq .Lloc_00707c
    ldr r1, .Lloc_007194
    add r0, pc, #332  @ .Ldata_007198
    str r4, [r1]

@ File offset 0x704c.
.Lloc_00704c:
    ldr r2, [r1]
    ldr r3, .Lliteral_007164
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00704c
    ldr r0, .Lloc_007190
    bl import_veneer_000738

@ File offset 0x707c.
.Lloc_00707c:
    ldr r0, .Lloc_007194
    ldr r1, .Lloc_007188
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000740
    ldr r0, .Lloc_0071b4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00718c
    bl import_veneer_000738

@ File offset 0x70a4.
.Lloc_0070a4:
    ldr r0, .Lloc_0071b8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007158
    ldr r0, .Lloc_0071b8
    bl import_veneer_000730
    cmp r0, #0
    nop {0}
    beq .Lloc_007158
    ldr r0, .Lloc_0071bc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007128
    ldr r0, .Lloc_0071bc
    bl import_veneer_000730
    cmp r0, #0
    nop {0}
    beq .Lloc_007128
    ldr r1, .Lloc_0071c0
    add r0, pc, #204  @ .Ldata_0071c4
    str r4, [r1]

@ File offset 0x70f8.
.Lloc_0070f8:
    ldr r2, [r1]
    ldr r3, .Lliteral_007164
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0070f8
    ldr r0, .Lloc_0071bc
    bl import_veneer_000738

@ File offset 0x7128.
.Lloc_007128:
    ldr r0, .Lloc_0071c0
    ldr r1, .Lloc_0071b4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000740
    ldr r0, .Lloc_0071f8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0071b8
    pop {r4, lr}
    b import_veneer_000738

@ File offset 0x7158.
.Lloc_007158:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x7160.
.Lliteral_007160:
    .word 0x3f32b8c3

@ File offset 0x7164.
.Lliteral_007164:
    .word 0x01000193

@ File offset 0x7168.
.Lloc_007168:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x716c.
.Lloc_00716c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x7170.
.Lloc_007170:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x7174.
.Lloc_007174:
    .fill 0x4, 1, 0x00

@ File offset 0x7178.
.Ldata_007178:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x7188.
.Lloc_007188:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x718c.
.Lloc_00718c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x7190.
.Lloc_007190:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x7194.
.Lloc_007194:
    .fill 0x4, 1, 0x00

@ File offset 0x7198.
.Ldata_007198:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x71b4.
.Lloc_0071b4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x71b8.
.Lloc_0071b8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x71bc.
.Lloc_0071bc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x71c0.
.Lloc_0071c0:
    .fill 0x4, 1, 0x00

@ File offset 0x71c4.
.Ldata_0071c4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x71f8.
.Lloc_0071f8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x71fc.
.type sub_0071fc, %function
sub_0071fc:
#ifdef CRO_USE_CPP
    cpp_body miracle_trade_initialize_scenegraph_at_0071fc, 0x2c0
    .set .Lloc_007260, sub_0071fc + 0x64
    .set .Lloc_007290, sub_0071fc + 0x94
    .set .Lloc_0072b8, sub_0071fc + 0xbc
    .set .Lloc_00730c, sub_0071fc + 0x110
    .set .Lloc_00733c, sub_0071fc + 0x140
    .set .Lloc_007364, sub_0071fc + 0x168
    .set .Lloc_0073b8, sub_0071fc + 0x1bc
    .set .Lloc_0073e8, sub_0071fc + 0x1ec
    .set .Lloc_007418, sub_0071fc + 0x21c
    .set .Lliteral_007420, sub_0071fc + 0x224
    .set .Lliteral_007424, sub_0071fc + 0x228
    .set .Lloc_007428, sub_0071fc + 0x22c
    .set .Lloc_00742c, sub_0071fc + 0x230
    .set .Lloc_007430, sub_0071fc + 0x234
    .set .Lloc_007434, sub_0071fc + 0x238
    .set .Ldata_007438, sub_0071fc + 0x23c
    .set .Lloc_007448, sub_0071fc + 0x24c
    .set .Lloc_00744c, sub_0071fc + 0x250
    .set .Lloc_007450, sub_0071fc + 0x254
    .set .Lloc_007454, sub_0071fc + 0x258
    .set .Ldata_007458, sub_0071fc + 0x25c
    .set .Lloc_007474, sub_0071fc + 0x278
    .set .Lloc_007478, sub_0071fc + 0x27c
    .set .Lloc_00747c, sub_0071fc + 0x280
    .set .Lloc_007480, sub_0071fc + 0x284
    .set .Ldata_007484, sub_0071fc + 0x288
    .set .Lloc_0074b8, sub_0071fc + 0x2bc
#else
    ldr r0, .Lloc_007428
    vldr s0, .Lliteral_007420
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00742c
    ldr r4, .Lliteral_007424
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0072b8
    ldr r0, .Lloc_00742c
    bl import_veneer_000730
    cmp r0, #0
    beq .Lloc_0072b8
    ldr r0, .Lloc_007430
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007290
    ldr r0, .Lloc_007430
    bl import_veneer_000730
    cmp r0, #0
    beq .Lloc_007290
    ldr r1, .Lloc_007434
    add r0, pc, #472  @ .Ldata_007438
    str r4, [r1]

@ File offset 0x7260.
.Lloc_007260:
    ldr r2, [r1]
    ldr r3, .Lliteral_007424
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_007260
    ldr r0, .Lloc_007430
    bl import_veneer_000738

@ File offset 0x7290.
.Lloc_007290:
    ldr r0, .Lloc_007434
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000740
    ldr r0, .Lloc_007448
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00742c
    bl import_veneer_000738

@ File offset 0x72b8.
.Lloc_0072b8:
    ldr r0, .Lloc_00744c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007364
    ldr r0, .Lloc_00744c
    bl import_veneer_000730
    cmp r0, #0
    nop {0}
    beq .Lloc_007364
    ldr r0, .Lloc_007450
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00733c
    ldr r0, .Lloc_007450
    bl import_veneer_000730
    cmp r0, #0
    nop {0}
    beq .Lloc_00733c
    ldr r1, .Lloc_007454
    add r0, pc, #332  @ .Ldata_007458
    str r4, [r1]

@ File offset 0x730c.
.Lloc_00730c:
    ldr r2, [r1]
    ldr r3, .Lliteral_007424
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00730c
    ldr r0, .Lloc_007450
    bl import_veneer_000738

@ File offset 0x733c.
.Lloc_00733c:
    ldr r0, .Lloc_007454
    ldr r1, .Lloc_007448
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000740
    ldr r0, .Lloc_007474
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00744c
    bl import_veneer_000738

@ File offset 0x7364.
.Lloc_007364:
    ldr r0, .Lloc_007478
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007418
    ldr r0, .Lloc_007478
    bl import_veneer_000730
    cmp r0, #0
    nop {0}
    beq .Lloc_007418
    ldr r0, .Lloc_00747c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0073e8
    ldr r0, .Lloc_00747c
    bl import_veneer_000730
    cmp r0, #0
    nop {0}
    beq .Lloc_0073e8
    ldr r1, .Lloc_007480
    add r0, pc, #204  @ .Ldata_007484
    str r4, [r1]

@ File offset 0x73b8.
.Lloc_0073b8:
    ldr r2, [r1]
    ldr r3, .Lliteral_007424
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0073b8
    ldr r0, .Lloc_00747c
    bl import_veneer_000738

@ File offset 0x73e8.
.Lloc_0073e8:
    ldr r0, .Lloc_007480
    ldr r1, .Lloc_007474
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000740
    ldr r0, .Lloc_0074b8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_007478
    pop {r4, lr}
    b import_veneer_000738

@ File offset 0x7418.
.Lloc_007418:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x7420.
.Lliteral_007420:
    .word 0x3f32b8c3

@ File offset 0x7424.
.Lliteral_007424:
    .word 0x01000193

@ File offset 0x7428.
.Lloc_007428:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x742c.
.Lloc_00742c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x7430.
.Lloc_007430:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x7434.
.Lloc_007434:
    .fill 0x4, 1, 0x00

@ File offset 0x7438.
.Ldata_007438:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x7448.
.Lloc_007448:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x744c.
.Lloc_00744c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x7450.
.Lloc_007450:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x7454.
.Lloc_007454:
    .fill 0x4, 1, 0x00

@ File offset 0x7458.
.Ldata_007458:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x7474.
.Lloc_007474:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x7478.
.Lloc_007478:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x747c.
.Lloc_00747c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x7480.
.Lloc_007480:
    .fill 0x4, 1, 0x00

@ File offset 0x7484.
.Ldata_007484:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x74b8.
.Lloc_0074b8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x74bc.
#include "control_object.inc"
    .fill 0x4, 1, 0x00

@ File offset 0x756c.
.Lloc_00756c:
    .fill 0x4, 1, 0x00

@ File offset 0x7570.
.Lloc_007570:
    .fill 0x4, 1, 0x00

@ File offset 0x7574.
.Lloc_007574:
    .fill 0x4, 1, 0x00

@ File offset 0x7578.
.Lloc_007578:
    .fill 0x4, 1, 0x00

@ File offset 0x757c.
.Lloc_00757c:
    .fill 0x4, 1, 0x00

@ File offset 0x7580.
.Lloc_007580:
    .fill 0x4, 1, 0x00

@ File offset 0x7584.
.Lloc_007584:
    .fill 0x4, 1, 0x00

@ File offset 0x7588.
.Lloc_007588:
    .fill 0x4, 1, 0x00

@ File offset 0x758c.
.Lloc_00758c:
    .fill 0x4, 1, 0x00

@ File offset 0x7590.
.Lloc_007590:
    .fill 0x4, 1, 0x00

@ File offset 0x7594.
.Lloc_007594:
    .fill 0x4, 1, 0x00

@ File offset 0x7598.
.Lloc_007598:
    .fill 0x4, 1, 0x00

@ File offset 0x759c.
.Lloc_00759c:
    .fill 0x4, 1, 0x00

@ File offset 0x75a0.
.Lloc_0075a0:
    .fill 0x4, 1, 0x00

@ File offset 0x75a4.
.Lloc_0075a4:
    .fill 0x4, 1, 0x00

@ File offset 0x75a8.
.Lloc_0075a8:
    .fill 0x4, 1, 0x00

@ File offset 0x75ac.
text_end:
    .fill 0xa54, 1, 0x00

@ File offset 0x8000.
rodata_start:
    .word 0x00000006, 0x00000007, 0x00000000, 0x00000001
    .word 0x00000055, 0x0000000f, 0x00000001, 0x00000000
    .fill 0x8, 1, 0x00
    .word 0x0000000b, 0x0000000c, 0x0000000d, 0x00000010
    .word 0x0000000f, 0x0000000e, 0x00000001, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x00000011, 0x00000012, 0x00000013, 0x00000016
    .word 0x00000015, 0x00000014

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00000002, 0x00000000
    .word 0x00003402

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000002

@ Import _ZTIN9NetAppLib2UI16NetAppCursorViewE (VA 0x005f9940)
    .fill 0x4, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00014002

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN9NetAppLib6System22NetApplicationViewBaseE (VA 0x005f9a5c)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00000002, 0x00000000
    .word 0x00001802

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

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

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN9NetAppLib6System15NetAppFrameBaseE (VA 0x005f9a30)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000004, 0x00000000, 0x00000002, 0x00000000
    .word 0x00003402, 0x00000000, 0x00003802, 0x00000000
    .word 0x00003c02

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

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000002

@ Import _ZTIN9NetAppLib6System22NetApplicationViewBaseE (VA 0x005f9a5c)
    .fill 0x4, 1, 0x00
    .word 0x00000002, 0x00000000, 0x0000a002

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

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
    .word 0x7041334e, 0x6f543470, 0x30336c6f, 0x6d6d6f43
    .word 0x654d6e6f, 0x67617373, 0x6e695765, 0x4d776f64
    .word 0x70696e61, 0x74616c75, 0x3331726f, 0x65764549
    .word 0x6148746e, 0x656c646e, 0x4e004572, 0x70706133
    .word 0x31697532, 0x49495535, 0x7475706e, 0x7473694c
    .word 0x72656e65, 0x344e0045, 0x326c6667, 0x6f727034
    .word 0x42313163, 0x50657361, 0x65636f72, 0x00457373
    .word 0x654e364e, 0x70704174, 0x694d3231, 0x6c636172
    .word 0x61725465, 0x32316564, 0x72617453, 0x6e6f4374
    .word 0x6d726966, 0x694d3932, 0x6c636172, 0x61725465
    .word 0x74536564, 0x43747261, 0x69666e6f, 0x72466d72
    .word 0x45656d61, 0x4e364e00, 0x70417465, 0x4d323170
    .word 0x63617269, 0x7254656c, 0x31656461, 0x61745332
    .word 0x6f437472, 0x7269666e, 0x4d33336d, 0x63617269
    .word 0x7254656c, 0x53656461, 0x74726174, 0x666e6f43
    .word 0x4c6d7269, 0x7265776f, 0x77656956, 0x364e0045
    .word 0x4174654e, 0x32317070, 0x6172694d, 0x54656c63
    .word 0x65646172, 0x74533231, 0x43747261, 0x69666e6f
    .word 0x33336d72, 0x6172694d, 0x54656c63, 0x65646172
    .word 0x72617453, 0x6e6f4374, 0x6d726966, 0x65707055
    .word 0x65695672, 0x4e004577, 0x74654e36, 0x31707041
    .word 0x72694d32, 0x656c6361, 0x64617254, 0x53323165
    .word 0x74726174, 0x666e6f43, 0x346d7269, 0x72694d31
    .word 0x656c6361, 0x64617254, 0x61745365, 0x6f437472
    .word 0x7269666e, 0x776f4c6d, 0x69567265, 0x694c7765
    .word 0x6e657473, 0x00457265, 0x654e364e, 0x70704174
    .word 0x694d3231, 0x6c636172, 0x61725465, 0x35316564
    .word 0x75716552, 0x53747365, 0x65757165, 0x3365636e
    .word 0x72694d33, 0x656c6361, 0x64617254, 0x72655665
    .word 0x52796669, 0x65757165, 0x65537473, 0x6e657571
    .word 0x00456563, 0x654e364e, 0x70704174, 0x694d3231
    .word 0x6c636172, 0x61725465, 0x35316564, 0x75716552
    .word 0x53747365, 0x65757165, 0x3365636e, 0x72694d34
    .word 0x656c6361, 0x64617254, 0x72655665, 0x52796669
    .word 0x6f707365, 0x4c65736e, 0x65747369, 0x4572656e
    .word 0x4e364e00, 0x70417465, 0x4d323170, 0x63617269
    .word 0x7254656c, 0x31656461, 0x71655235, 0x74736575
    .word 0x75716553, 0x65636e65, 0x694d3533, 0x6c636172
    .word 0x61725465, 0x614d6564, 0x69686374, 0x6552676e
    .word 0x73657571, 0x71655374, 0x636e6575, 0x4e004565
    .word 0x74654e36, 0x31707041, 0x72694d32, 0x656c6361
    .word 0x64617254, 0x52353165, 0x65757165, 0x65537473
    .word 0x6e657571, 0x36336563, 0x6172694d, 0x54656c63
    .word 0x65646172, 0x6374614d, 0x676e6968, 0x70736552
    .word 0x65736e6f, 0x7473694c, 0x72656e65, 0x364e0045
    .word 0x4174654e, 0x32317070, 0x6172694d, 0x54656c63
    .word 0x65646172, 0x694d3631, 0x6c636172, 0x61725465
    .word 0x72506564, 0x0045636f, 0x654e364e, 0x70704174
    .word 0x694d3231, 0x6c636172, 0x61725465, 0x37316564
    .word 0x6c707041, 0x74616369, 0x536e6f69, 0x65747379
    .word 0x4d39316d, 0x63617269, 0x7254656c, 0x42656461
    .word 0x646c6975, 0x00457265, 0x654e364e, 0x70704174
    .word 0x694d3231, 0x6c636172, 0x61725465, 0x37316564
    .word 0x6c707041, 0x74616369, 0x536e6f69, 0x65747379
    .word 0x4d33326d, 0x63617269, 0x7254656c, 0x56656461
    .word 0x4f776569, 0x63656a62, 0x00457374, 0x654e364e
    .word 0x70704174, 0x694d3231, 0x6c636172, 0x61725465
    .word 0x37316564, 0x6c707041, 0x74616369, 0x536e6f69
    .word 0x65747379, 0x4d34326d, 0x63617269, 0x7254656c
    .word 0x46656461, 0x656d6172, 0x74636146, 0x4579726f
    .word 0x4e364e00, 0x70417465, 0x4d323170, 0x63617269
    .word 0x7254656c, 0x31656461, 0x70704137, 0x6163696c
    .word 0x6e6f6974, 0x74737953, 0x35326d65, 0x6172694d
    .word 0x54656c63, 0x65646172, 0x6d617246, 0x69775365
    .word 0x65686374, 0x4e004572, 0x74654e36, 0x31707041
    .word 0x72694d32, 0x656c6361, 0x64617254, 0x41373165
    .word 0x696c7070, 0x69746163, 0x79536e6f, 0x6d657473
    .word 0x694d3932, 0x6c636172, 0x61725465, 0x70416564
    .word 0x63696c70, 0x6f697461, 0x7379536e, 0x456d6574
    .word 0x4e364e00, 0x70417465, 0x4d323170, 0x63617269
    .word 0x7254656c, 0x32656461, 0x72694d31, 0x656c6361
    .word 0x64617254, 0x61724665, 0x6142656d, 0x00456573
    .word 0x654e364e, 0x70704174, 0x694d3231, 0x6c636172
    .word 0x61725465, 0x4d386564, 0x68637461, 0x32676e69
    .word 0x72694d35, 0x656c6361, 0x64617254, 0x74614d65
    .word 0x6e696863, 0x61724667, 0x0045656d, 0x654e364e
    .word 0x70704174, 0x694d3231, 0x6c636172, 0x61725465
    .word 0x4d386564, 0x68637461, 0x33676e69, 0x72694d31
    .word 0x656c6361, 0x64617254, 0x616c5065, 0x49726579
    .word 0x4c6f666e, 0x7265776f, 0x77656956, 0x364e0045
    .word 0x4174654e, 0x32317070, 0x6172694d, 0x54656c63
    .word 0x65646172, 0x74614d38, 0x6e696863, 0x4d323367
    .word 0x63617269, 0x7254656c, 0x50656461, 0x6d656b6f
    .word 0x6e496e6f, 0x70556f66, 0x56726570, 0x45776569
    .word 0x4e364e00, 0x70417465, 0x4d323170, 0x63617269
    .word 0x7254656c, 0x38656461, 0x6374614d, 0x676e6968
    .word 0x694d3333, 0x6c636172, 0x61725465, 0x614d6564
    .word 0x69686374, 0x6157676e, 0x6f4c7469, 0x56726577
    .word 0x45776569, 0x4e364e00, 0x70417465, 0x4d323170
    .word 0x63617269, 0x7254656c, 0x38656461, 0x6374614d
    .word 0x676e6968, 0x694d3933, 0x6c636172, 0x61725465
    .word 0x6c506564, 0x72657961, 0x6f666e49, 0x65776f4c
    .word 0x65695672, 0x73694c77, 0x656e6574, 0x4e004572
    .word 0x74654e36, 0x3362694c, 0x32503250, 0x70325035
    .word 0x6b636150, 0x72547465, 0x66736e61, 0x694c7265
    .word 0x6e657473, 0x00457265, 0x6667374e, 0x74656e6c
    .word 0x53323132, 0x65767265, 0x696c4372, 0x31746e65
    .word 0x71655239, 0x74736575, 0x75716553, 0x65636e65
    .word 0x65736142, 0x394e0045, 0x4174654e, 0x694c7070
    .word 0x49553262, 0x654e3531, 0x70704174, 0x74706d45
    .word 0x65695679, 0x4e004577, 0x74654e39, 0x4c707041
    .word 0x53366269, 0x65747379, 0x4934326d, 0x6c707041
    .word 0x74616369, 0x466e6f69, 0x656d6172, 0x74636146
    .word 0x4579726f, 0x4e394e00, 0x70417465, 0x62694c70
    .word 0x73795336, 0x326d6574, 0x70414935, 0x63696c70
    .word 0x6f697461, 0x6172466e, 0x7753656d, 0x68637469
    .word 0x00457265, 0x654e394e, 0x70704174, 0x3662694c
    .word 0x74737953, 0x35326d65, 0x70704149, 0x6163696c
    .word 0x6e6f6974, 0x74737953, 0x75426d65, 0x65646c69
    .word 0xff004572, 0x00000000, 0x00000000, 0x00000000
    .fill 0x4, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0x4, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0xc, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0x14, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase8InitFuncEv (VA 0x0045ebb4 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase10UpdateFuncEv (VA 0x0045e7dc ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase8DrawFuncEN4gfl23gfx12CtrDisplayNoE (VA 0x0045ebb0 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase7EndFuncEv (VA 0x0045e974 ARM)
    .fill 0x38, 1, 0x00
    .word 0xffffffcc, 0x00000000, 0x00000000, 0x00000000
    .fill 0x8, 1, 0x00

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
    .fill 0xc, 1, 0x00
    .word 0xffffff60, 0x00000000, 0x00000000, 0x00000000
    .fill 0xc, 1, 0x00

@ Import _ZThn160_N9NetAppLib2UI16NetAppCursorView29OnLayoutPaneTouchTriggerEventEj (VA 0x004ad82c ARM)
    .fill 0x4, 1, 0x00

@ Import _ZThn160_N9NetAppLib2UI16NetAppCursorView11OnKeyActionEPN4gfl22ui6ButtonEPNS3_12VectorDeviceES7_ (VA 0x00458fc0 ARM)
    .fill 0x4, 1, 0x00
    .word 0xffffff5c, 0x00000000, 0x00000000, 0x00000000

@ Import _ZThn164_N9NetAppLib2UI16NetAppCursorView24CursorController_OnEventEPN3app4tool16CursorControllerENS4_13IEventHandler9EventCodeE (VA 0x004ada00 ARM)
    .fill 0x4, 1, 0x00
    .word 0xfffffec0, 0x00000000, 0x00000000, 0x00000000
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
    .fill 0x40, 1, 0x00
    .word 0xffffffe8, 0x00000000, 0x00000000, 0x00000000
    .fill 0x2c, 1, 0x00

@ Import _ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE (VA 0x003f3b3c ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .fill 0x9c, 1, 0x00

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
    .fill 0x4c, 1, 0x00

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
    .fill 0x58, 1, 0x00
    .word 0xffffffcc, 0x00000000, 0x00000000, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0xffffffc8, 0x00000000, 0x00000000, 0x00000000
    .fill 0x10, 1, 0x00
    .word 0xffffffc4, 0x00000000, 0x00000000, 0x00000000
    .fill 0x4, 1, 0x00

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
    .fill 0x10, 1, 0x00
    .word 0xffffff60, 0x00000000, 0x00000000, 0x00000000
    .fill 0x14, 1, 0x00
    .word 0xffffff5c, 0x00000000, 0x00000000, 0x00000000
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
    .fill 0x11c, 1, 0x00

@ File offset 0x9000.
code_range_end:
module_name:
    .asciz "MiracleTrade"

@ File offset 0x900d.
module_name_end:
    .byte 0x00, 0x00, 0x00

@ File offset 0x9010.
segments:
    .word 0x000180, 0x742c, 0  @ segment 0
    .word 0x008000, 0xee8, 1  @ segment 1
    .word 0x010018, 0x84, 2  @ segment 2
    .word 0x000000, 0x0, 0  @ segment 3
    .word 0x000000, 0x0, 0  @ segment 4

@ File offset 0x904c.
segments_end:
named_exports:
    .word 0x009064, ((nnroControlObject_ - text_start) << 4)  @ nnroControlObject_

@ File offset 0x9054.
named_exports_end:
export_tree:
    .word 0x0001ffff, 0x00000000, 0x80000000, 0x00008001

@ File offset 0x9064.
export_strings:
export_tree_end:
    .asciz "nnroControlObject_"

@ File offset 0x9077.
export_strings_end:
    .byte 0x00

@ File offset 0x9078.
import_patches:
    cro_patch ((.Lloc_0003bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000304 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00023c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00047c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000734 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00073c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00009001, 2, 0, 0, 0, 0x0
    cro_patch 0x00009041, 2, 0, 0, 0, 0x0
    cro_patch 0x00009101, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000674 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00018c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00482c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004aec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004dac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00506c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00532c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0055ec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0058ac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005b6c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005e2c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0060ec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0063ac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00666c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00692c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006bec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006eac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00716c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00742c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00484c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004b0c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004dcc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00508c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00534c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00560c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0058cc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005b8c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005e4c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00610c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0063cc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00668c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00694c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006c0c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006ecc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00718c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00744c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_004878 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004b38 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004df8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0050b8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005378 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005638 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0058f8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005bb8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005e78 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006138 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0063f8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0066b8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006978 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006c38 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006ef8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0071b8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007478 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_004830 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004af0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004db0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005070 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005330 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0055f0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0058b0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005b70 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005e30 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0060f0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0063b0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006670 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006930 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006bf0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006eb0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007170 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007430 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_004850 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004b10 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004dd0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005090 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005350 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005610 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0058d0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005b90 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005e50 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006110 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0063d0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006690 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006950 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006c10 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006ed0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007190 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007450 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00487c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004b3c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004dfc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0050bc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00537c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00563c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0058fc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005bbc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005e7c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00613c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0063fc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0066bc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00697c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006c3c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006efc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0071bc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00747c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00037c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000194 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000254 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000264 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x000099c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000a5c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000d301, 2, 0, 0, 0, 0x0
    cro_patch 0x0000dd41, 2, 0, 0, 0, 0x0
    cro_patch 0x0000e341, 2, 0, 0, 0, 0x0
    cro_patch 0x0000eac1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00024c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00009801, 2, 0, 0, 0, 0x0
    cro_patch 0x0000a401, 2, 0, 0, 0, 0x0
    cro_patch 0x0000d141, 2, 0, 0, 0, 0x0
    cro_patch 0x0000db81, 2, 0, 0, 0, 0x0
    cro_patch 0x0000e181, 2, 0, 0, 0, 0x0
    cro_patch 0x0000e901, 2, 1, 0, 0, 0x0
    cro_patch 0x00009841, 2, 0, 0, 0, 0x0
    cro_patch 0x0000a441, 2, 0, 0, 0, 0x0
    cro_patch 0x0000d181, 2, 0, 0, 0, 0x0
    cro_patch 0x0000dbc1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000e1c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000e941, 2, 1, 0, 0, 0x0
    cro_patch 0x00009901, 2, 0, 0, 0, 0x0
    cro_patch 0x0000a501, 2, 0, 0, 0, 0x0
    cro_patch 0x0000d241, 2, 0, 0, 0, 0x0
    cro_patch 0x0000dc81, 2, 0, 0, 0, 0x0
    cro_patch 0x0000e281, 2, 0, 0, 0, 0x0
    cro_patch 0x0000ea01, 2, 1, 0, 0, 0x0
    cro_patch 0x000098c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000a4c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000d201, 2, 0, 0, 0, 0x0
    cro_patch 0x0000dc41, 2, 0, 0, 0, 0x0
    cro_patch 0x0000e241, 2, 0, 0, 0, 0x0
    cro_patch 0x0000e9c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00067c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00009bc1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000a7c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000d501, 2, 0, 0, 0, 0x0
    cro_patch 0x0000df41, 2, 0, 0, 0, 0x0
    cro_patch 0x0000e541, 2, 0, 0, 0, 0x0
    cro_patch 0x0000ecc1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00009cc1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000a8c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000d601, 2, 0, 0, 0, 0x0
    cro_patch 0x0000e041, 2, 0, 0, 0, 0x0
    cro_patch 0x0000e641, 2, 0, 0, 0, 0x0
    cro_patch 0x0000edc1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00071c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00009d01, 2, 0, 0, 0, 0x0
    cro_patch 0x0000a901, 2, 0, 0, 0, 0x0
    cro_patch 0x0000d641, 2, 0, 0, 0, 0x0
    cro_patch 0x0000e081, 2, 0, 0, 0, 0x0
    cro_patch 0x0000e681, 2, 0, 0, 0, 0x0
    cro_patch 0x0000ee01, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00019c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000484 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000634 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch 0x0000a741, 2, 0, 0, 0, 0x0
    cro_patch 0x0000dec1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000ec41, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00025c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000504 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000724 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000514 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00053c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00050c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00066c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000654 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000204 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00065c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00068c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000644 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000224 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000744 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_004848 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004b08 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004dc8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005088 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005348 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005608 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0058c8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005b88 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005e48 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006108 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0063c8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006688 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006948 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006c08 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006ec8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007188 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007448 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_004874 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004b34 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004df4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0050b4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005374 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005634 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0058f4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005bb4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005e74 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006134 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0063f4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0066b4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006974 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006c34 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006ef4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0071b4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007474 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0048b8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004b78 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004e38 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0050f8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0053b8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005678 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005938 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005bf8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005eb8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006178 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006438 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0066f8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0069b8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006c78 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006f38 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0071f8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0074b8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00059c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000594 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002b10 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00058c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000584 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002b0c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002b08 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00022c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000314 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000404 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00029c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000184 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00055c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00042c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000454 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00044c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00031c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00034c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000344 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00035c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00039c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00036c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00032c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000384 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000394 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000334 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00033c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00040c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00045c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00070c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000704 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000b141, 2, 1, 0, 0, 0x0
    cro_patch 0x0000b101, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000474 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000374 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00041c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000424 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000324 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000414 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00051c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000534 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000524 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00052c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000664 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00061c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000354 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00009dc1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000234 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00026c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00009e01, 2, 1, 0, 0, 0x0
    cro_patch 0x00009d81, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00027c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000274 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00038c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000364 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000464 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00046c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00049c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000494 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000624 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00048c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000434 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00030c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00009281, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c201, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c6c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00009301, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c281, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c741, 2, 1, 0, 0, 0x0
    cro_patch 0x000092c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c241, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c701, 2, 1, 0, 0, 0x0
    cro_patch 0x00009241, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c1c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c681, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00060c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00072c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000614 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000554 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000564 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000544 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000bc41, 2, 1, 0, 0, 0x0
    cro_patch 0x0000bc01, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00057c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch 0x0000bb01, 2, 1, 0, 0, 0x0
    cro_patch 0x0000bcc1, 2, 1, 0, 0, 0x0
    cro_patch 0x0000bb81, 2, 1, 0, 0, 0x0
    cro_patch 0x0000bd01, 2, 1, 0, 0, 0x0
    cro_patch 0x0000bb41, 2, 1, 0, 0, 0x0
    cro_patch 0x0000bbc1, 2, 1, 0, 0, 0x0
    cro_patch 0x0000bc81, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000604 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001f4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch 0x00009d41, 2, 0, 0, 0, 0x0
    cro_patch 0x0000a941, 2, 0, 0, 0, 0x0
    cro_patch 0x0000d681, 2, 0, 0, 0, 0x0
    cro_patch 0x0000e0c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000e6c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000ee41, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000574 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000284 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000294 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00054c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00056c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00063c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00009a01, 2, 0, 0, 0, 0x0
    cro_patch 0x0000a601, 2, 0, 0, 0, 0x0
    cro_patch 0x0000d341, 2, 0, 0, 0, 0x0
    cro_patch 0x0000dd81, 2, 0, 0, 0, 0x0
    cro_patch 0x0000e381, 2, 0, 0, 0, 0x0
    cro_patch 0x0000eb01, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000a841, 2, 0, 0, 0, 0x0
    cro_patch 0x0000d581, 2, 0, 0, 0, 0x0
    cro_patch 0x0000dfc1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000e5c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000ed41, 2, 1, 0, 0, 0x0
    cro_patch 0x00009c01, 2, 0, 0, 0, 0x0
    cro_patch 0x0000a801, 2, 0, 0, 0, 0x0
    cro_patch 0x0000d541, 2, 0, 0, 0, 0x0
    cro_patch 0x0000df81, 2, 0, 0, 0, 0x0
    cro_patch 0x0000e581, 2, 0, 0, 0, 0x0
    cro_patch 0x0000ed01, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00020c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00064c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000444 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00043c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00062c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000214 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00069c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00028c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00021c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000244 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000684 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000714 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000694 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00009c41, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000a0c1, 2, 1, 0, 0, 0x0
    cro_patch 0x0000a081, 2, 1, 0, 0, 0x0
    cro_patch 0x0000a201, 2, 1, 0, 0, 0x0
    cro_patch 0x00001141, 2, 1, 0, 0, 0x0
    cro_patch 0x00000ac1, 2, 1, 0, 0, 0x0
    cro_patch 0x00001581, 2, 1, 0, 0, 0x0
    cro_patch 0x000014c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00000c41, 2, 0, 0, 0, 0x0
    cro_patch 0x000019c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00001bc1, 2, 0, 0, 0, 0x0
    cro_patch 0x00001d01, 2, 0, 0, 0, 0x0
    cro_patch 0x00002001, 2, 1, 0, 0, 0x0
    cro_patch 0x00000641, 2, 0, 0, 0, 0x8
    cro_patch 0x000006c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00000741, 2, 0, 0, 0, 0x8
    cro_patch 0x00000c81, 2, 0, 0, 0, 0x8
    cro_patch 0x00000dc1, 2, 0, 0, 0, 0x8
    cro_patch 0x00001041, 2, 0, 0, 0, 0x8
    cro_patch 0x00001241, 2, 0, 0, 0, 0x8
    cro_patch 0x00001e01, 2, 0, 0, 0, 0x8
    cro_patch 0x00001e81, 2, 0, 0, 0, 0x8
    cro_patch 0x00001f01, 2, 0, 0, 0, 0x8
    cro_patch 0x00002041, 2, 0, 0, 0, 0x8
    cro_patch 0x000020c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00002141, 2, 1, 0, 0, 0x8
    cro_patch 0x00000bc1, 2, 0, 0, 0, 0x8
    cro_patch 0x00000d01, 2, 0, 0, 0, 0x8
    cro_patch 0x000010c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00001181, 2, 0, 0, 0, 0x8
    cro_patch 0x000012c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00001381, 2, 0, 0, 0, 0x8
    cro_patch 0x00001441, 2, 0, 0, 0, 0x8
    cro_patch 0x00001501, 2, 0, 0, 0, 0x8
    cro_patch 0x00001b41, 2, 0, 0, 0, 0x8
    cro_patch 0x00001f81, 2, 1, 0, 0, 0x8
    cro_patch 0x000007c1, 2, 0, 0, 0, 0x8
    cro_patch 0x000009c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00000e41, 2, 0, 0, 0, 0x8
    cro_patch 0x000015c1, 2, 0, 0, 0, 0x8
    cro_patch 0x000018c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00001c01, 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_004834 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004af4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004db4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005074 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005334 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0055f4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0058b4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005b74 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005e34 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0060f4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0063b4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006674 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006934 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006bf4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006eb4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007174 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007434 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_004854 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004b14 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004dd4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005094 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005354 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005614 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0058d4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005b94 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005e54 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006114 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0063d4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006694 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006954 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006c14 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006ed4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007194 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007454 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_004880 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004b40 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004e00 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0050c0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005380 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005640 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005900 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005bc0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005e80 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006140 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006400 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0066c0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006980 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006c40 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006f00 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0071c0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007480 - text_start) << 4), 2, 1, 0, 0, 0x0

@ File offset 0xa9a4.
import_patches_end:
named_imports:
    .word 0x00b12c, 0x009078  @ __aeabi_memclr4 (VA 0x002fe954 ARM)
    .word 0x00b13c, 0x009084  @ __aeabi_memcpy (VA 0x002fec20 ARM)
    .word 0x00b14b, 0x009090  @ __aeabi_memcpy4 (VA 0x00108b84 ARM)
    .word 0x00b15b, 0x00909c  @ __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
    .word 0x00b17c, 0x0090a8  @ __cxa_guard_acquire (VA 0x00302988 Thumb)
    .word 0x00b190, 0x0090b4  @ __cxa_guard_release (VA 0x00103e60 Thumb)
    .word 0x00b1a4, 0x0090c0  @ __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .word 0x00b1b7, 0x0090e4  @ _ZdaPv (VA 0x00357cd8 ARM)
    .word 0x00b1be, 0x0090f0  @ _ZdlPv (VA 0x0030181c ARM)
    .word 0x00b1c5, 0x0090fc  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
    .word 0x00b227, 0x0091c8  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
    .word 0x00b29b, 0x009294  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
    .word 0x00b31e, 0x009360  @ _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
    .word 0x00b364, 0x00942c  @ _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
    .word 0x00b3b9, 0x0094f8  @ _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
    .word 0x00b417, 0x0095c4  @ _ZN2nw2ut8internal12LinkListImpl6insertENS2_8iteratorEPNS0_12LinkListNodeE (VA 0x00287f9c ARM)
    .word 0x00b462, 0x0095d0  @ _ZN3app2ui11UIResponder15SetInputEnabledEb (VA 0x002e6b00 ARM)
    .word 0x00b48d, 0x0095dc  @ _ZN3app2ui11UIResponder16GetButtonManagerEv (VA 0x002e6b20 ARM)
    .word 0x00b4b9, 0x0095e8  @ _ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE (VA 0x002e6b98 ARM)
    .word 0x00b4fb, 0x0095f4  @ _ZN3app2ui11UIResponder17OnSetInputEnabledEb (VA 0x002e6ba0 ARM)
    .word 0x00b528, 0x00963c  @ _ZN3app2ui11UIResponder19CreateButtonManagerEPNS_4util4HeapEPN4gfl23lyt5LytWkEPKNS0_12ButtonInfoExEj (VA 0x002e6c68 ARM)
    .word 0x00b58d, 0x009648  @ _ZN3app2ui11UIResponder28CallbackFuncOnButtonSelectedEj (VA 0x002e6f24 ARM)
    .word 0x00b5c5, 0x009690  @ _ZN3app2ui11UIResponder31CallbackFuncOnButtonLongPressedEj (VA 0x002e6f5c ARM)
    .word 0x00b600, 0x0096d8  @ _ZN3app2ui11UIResponder32CallBackFuncOnButtonTouchTriggerEj (VA 0x002e6f94 ARM)
    .word 0x00b63c, 0x009720  @ _ZN3app2ui11UIResponder39CallbackFuncOnButtonSelectedBeforeAnimeEj (VA 0x002e6fc0 ARM)
    .word 0x00b67f, 0x009768  @ _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
    .word 0x00b6a2, 0x009774  @ _ZN3app2ui6UIView10SetVisibleEb (VA 0x002e738c ARM)
    .word 0x00b6c2, 0x0097bc  @ _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
    .word 0x00b6e2, 0x0097c8  @ _ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii (VA 0x002e73a8 ARM)
    .word 0x00b755, 0x009810  @ _ZN3app2ui6UIView12GetSuperViewEv (VA 0x002e74c4 ARM)
    .word 0x00b777, 0x00981c  @ _ZN3app2ui6UIView13DoInputActionEv (VA 0x002e74cc ARM)
    .word 0x00b79a, 0x009864  @ _ZN3app2ui6UIView16RemoveAllSubViewEv (VA 0x002e7614 ARM)
    .word 0x00b7c0, 0x009870  @ _ZN3app2ui6UIView19RemoveFromSuperViewEv (VA 0x002e76c0 ARM)
    .word 0x00b7e9, 0x00987c  @ _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
    .word 0x00b804, 0x0098ac  @ _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
    .word 0x00b839, 0x0098b8  @ _ZN3app4tool13ButtonManager17SetButtonSelectSEEjj (VA 0x002ec3c8 ARM)
    .word 0x00b86b, 0x0098c4  @ _ZN3app4tool22PokeSimpleModelInFrame23SetLightParamForInFrameEPN4gfl215renderingengine10scenegraph8instance9LightNodeEN6System6Camera19CModelViewerInFrame14ETurnDirectionE (VA 0x002fb3ec ARM)
    .word 0x00b917, 0x0098d0  @ _ZN3app4tool27AppToolTrainerIconRendering16ICON_OBJECT_DATA24ConvFromMyStatusIconDataERKN8Savedata8MyStatus9ICON_DATAE (VA 0x002fce84 ARM)
    .word 0x00b98e, 0x0098dc  @ _ZN3App4Tool30CommonMessageWindowManipulator11ShowMessageEPKN4gfl23str6StrBufEbb (VA 0x002d2128 ARM)
    .word 0x00b9df, 0x0098e8  @ _ZN3App4Tool30CommonMessageWindowManipulator12UpdateWindowEv (VA 0x002d2288 ARM)
    .word 0x00ba1c, 0x0098f4  @ _ZN3App4Tool30CommonMessageWindowManipulator18SetFinishMode_NoneEv (VA 0x00354eb4 ARM)
    .word 0x00ba5f, 0x009900  @ _ZN3App4Tool30CommonMessageWindowManipulator5SetupERKNS1_11_SSetupInfoE (VA 0x002d23ec ARM)
    .word 0x00baa7, 0x00990c  @ _ZN3app4util19AppRenderingManager10AddDrawEnvENS1_15RenderPlaceType3TagEPN4gfl215renderingengine10scenegraph8instance11DrawEnvNodeEj (VA 0x00307444 ARM)
    .word 0x00bb2c, 0x009918  @ _ZN3app4util19AppRenderingManager11RemoveModelENS1_15RenderPlaceType3TagEPN7poke_3d5model9BaseModelEj (VA 0x00307bbc ARM)
    .word 0x00bb92, 0x009924  @ _ZN3app4util19AppRenderingManager11UnsetCameraENS1_15RenderPlaceType3TagEj (VA 0x00307c68 ARM)
    .word 0x00bbdd, 0x009930  @ _ZN3app4util19AppRenderingManager19CreateDefaultCameraEPNS0_4HeapEPPN4gfl215renderingengine10scenegraph8instance11DrawEnvNodeEPPN7poke_3d5model10BaseCameraENS1_15RenderPlaceType3TagE (VA 0x00308c58 ARM)
    .word 0x00bc94, 0x00993c  @ _ZN3app4util19AppRenderingManager20CreateDefaultDrawEnvEPNS0_4HeapENS1_10PresetType3TagEj (VA 0x00309290 ARM)
    .word 0x00bcee, 0x009948  @ _ZN3app4util19AppRenderingManager8AddModelENS1_15RenderPlaceType3TagEPN7poke_3d5model9BaseModelEjb (VA 0x0030ba50 ARM)
    .word 0x00bd51, 0x009954  @ _ZN3app4util19AppRenderingManager9SetCameraENS1_15RenderPlaceType3TagEPN7poke_3d5model10BaseCameraEj (VA 0x0030bb68 ARM)
    .word 0x00bdb6, 0x009960  @ _ZN3app4util7G2DUtil10StartAnimeEjjbb (VA 0x0030f62c ARM)
    .word 0x00bddc, 0x00996c  @ _ZN3app4util7G2DUtil17SetRegisterNumberEjjjN5print14NumberDispTypeENS2_14NumberCodeTypeE (VA 0x00310988 ARM)
    .word 0x00be35, 0x009978  @ _ZN3app4util7G2DUtil19GetLayoutResourceIDEj (VA 0x00310cec ARM)
    .word 0x00be61, 0x009984  @ _ZN3app4util7G2DUtil19SetRegisterItemNameEjjj (VA 0x003c1464 ARM)
    .word 0x00be8f, 0x009990  @ _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEPKw (VA 0x003bff34 ARM)
    .word 0x00bed0, 0x00999c  @ _ZN3app4util7G2DUtil23SetRegisterPokeNickNameEjPKN3pml8pokepara9CoreParamE (VA 0x003c1ad0 ARM)
    .word 0x00bf1b, 0x0099a8  @ _ZN3app4util7G2DUtil26SetTextBoxPaneStringExpandEPN2nw3lyt7TextBoxEj (VA 0x00311340 ARM)
    .word 0x00bf60, 0x0099b4  @ _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
    .word 0x00bfca, 0x0099c0  @ _ZN3pml8pokepara9CoreParam10RemoveItemEv (VA 0x0031ae94 ARM)
    .word 0x00bff3, 0x0099cc  @ _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
    .word 0x00c046, 0x0099d8  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
    .word 0x00c0a6, 0x009aa4  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
    .word 0x00c118, 0x009b70  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
    .word 0x00c199, 0x009c3c  @ _ZN4gfl215renderingengine10scenegraph8instance11DrawEnvNode11GetLightSetEi (VA 0x0032554c ARM)
    .word 0x00c1e4, 0x009c48  @ _ZN4gfl215renderingengine10scenegraph8instance12LightSetNode12GetLightNodeEi (VA 0x00327120 ARM)
    .word 0x00c231, 0x009c54  @ _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryMotData13SetMotionDataEPc (VA 0x0032ca20 ARM)
    .word 0x00c283, 0x009c60  @ _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryMotDataC1Ev (VA 0x0032cae4 ARM)
    .word 0x00c2c7, 0x009c6c  @ _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryMotDataD1Ev (VA 0x0032cafc ARM)
    .word 0x00c30b, 0x009c78  @ _ZN4gfl215renderingengine10scenegraph8resource15ResourceManager19createResourceNode_EPNS2_13IResourceDataE (VA 0x0032cf88 ARM)
    .word 0x00c376, 0x009c84  @ _ZN4gfl215renderingengine10scenegraph8resource15ResourceManager4s_GpE (VA 0x0063dff8)
    .word 0x00c3bc, 0x009c90  @ _ZN4gfl215renderingengine10scenegraph8resource19GfBinaryMdlDataPack12SetModelDataEPc (VA 0x0032f5c4 ARM)
    .word 0x00c411, 0x009c9c  @ _ZN4gfl215renderingengine10scenegraph8resource19GfBinaryMdlDataPackC1Ev (VA 0x0032f688 ARM)
    .word 0x00c459, 0x009ca8  @ _ZN4gfl215renderingengine10scenegraph8resource19GfBinaryMdlDataPackD1Ev (VA 0x0032f6a0 ARM)
    .word 0x00c4a1, 0x009cb4  @ _ZN4gfl23gfx8GLMemory20s_pInstanceAllocatorE (VA 0x0063dd3c)
    .word 0x00c4ce, 0x009cc0  @ _ZN4gfl23gfx8GLMemory24s_InstanceAllocatorCountE (VA 0x0063dd40)
    .word 0x00c4ff, 0x009ccc  @ _ZN4gfl23lyt13LytMultiResIDD1Ev (VA 0x0034fed4 ARM)
    .word 0x00c51f, 0x009cd8  @ _ZN4gfl24base17SingletonAccessorIN6NetLib3P2P20P2pConnectionManagerEE11GetInstanceEv (VA 0x00357668 ARM)
    .word 0x00c574, 0x009ce4  @ _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv (VA 0x00357688 ARM)
    .word 0x00c5ce, 0x009cf0  @ _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
    .word 0x00c617, 0x009cfc  @ _ZN4gfl24base17SingletonAccessorIN7gflnet212ServerClient26ServerClientRequestManagerEE11GetInstanceEv (VA 0x003576e8 ARM)
    .word 0x00c67d, 0x009d08  @ _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta28JoinFestaPersonalDataManagerEE11GetInstanceEv (VA 0x00357788 ARM)
    .word 0x00c6e3, 0x009d14  @ _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
    .word 0x00c70c, 0x009d20  @ _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
    .word 0x00c72e, 0x009d2c  @ _ZN4item15ITEM_CheckPieceEt (VA 0x0036d0ac ARM)
    .word 0x00c74a, 0x009d38  @ _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
    .word 0x00c779, 0x009d44  @ _ZN6NetLib10Validation17PokemonValidation15ReplaceMonsNameEPN3pml8pokepara9CoreParamE (VA 0x003d0484 ARM)
    .word 0x00c7cf, 0x009d50  @ _ZN6NetLib3P2P11P2pSyncSave14UpdateSyncSaveEv (VA 0x003d2cd0 ARM)
    .word 0x00c7fd, 0x009d5c  @ _ZN6NetLib3P2P11P2pSyncSaveC1EPNS1_5PARAMEb (VA 0x003d3010 ARM)
    .word 0x00c829, 0x009d68  @ _ZN6NetLib3P2P11P2pSyncSaveD1Ev (VA 0x003d3090 ARM)
    .word 0x00c849, 0x009d74  @ _ZN6NetLib3P2P17P2pPacketTransfer15GetReceivedDataEjhRiPvj (VA 0x003d4ad4 ARM)
    .word 0x00c884, 0x009d80  @ _ZN6NetLib3P2P17P2pPacketTransfer15SendDataCommandEPvjh (VA 0x003d4d88 ARM)
    .word 0x00c8bc, 0x009d8c  @ _ZN6NetLib3P2P17P2pPacketTransfer20GetReceivedDataCountEv (VA 0x003d4df4 ARM)
    .word 0x00c8f6, 0x009d98  @ _ZN6NetLib3P2P17P2pPacketTransfer6UpdateEv (VA 0x003d4dfc ARM)
    .word 0x00c921, 0x009da4  @ _ZN6NetLib3P2P17P2pPacketTransferC1EPN4gfl24heap11CtrHeapBaseEPNS0_25P2pPacketTransferListenerE (VA 0x003d5dbc ARM)
    .word 0x00c981, 0x009db0  @ _ZN6NetLib3P2P20P2pConnectionManager10InitializeENS0_16ENUM_NIJI_P2P_IDE (VA 0x003d5f1c ARM)
    .word 0x00c9ca, 0x009dbc  @ _ZN6NetLib3P2P20P2pConnectionManager15DisconnectStartEb (VA 0x003d66d4 ARM)
    .word 0x00ca02, 0x009dc8  @ _ZN6NetLib3P2P20P2pConnectionManager16ConnectStartWifiEN7gflnet23p2p12CONNECT_TYPEEPN2nw2ut8LinkListINS2_3nex18NexMatchMakingRuleELl20EEE (VA 0x003d6790 ARM)
    .word 0x00ca8c, 0x009dd4  @ _ZN6NetLib3P2P20P2pConnectionManager16IsConnectSuccessEv (VA 0x003d6874 ARM)
    .word 0x00cac5, 0x009de0  @ _ZN6NetLib3P2P20P2pConnectionManager19IsDisconnectSuccessEv (VA 0x003d6ba4 ARM)
    .word 0x00cb01, 0x009dec  @ _ZN6NetLib3P2P20P2pConnectionManager9TerminateEv (VA 0x003d7420 ARM)
    .word 0x00cb32, 0x009df8  @ _ZN6NetLib5Error23NijiNetworkErrorManager18SaveCriticalSpanOnEv (VA 0x003df544 ARM)
    .word 0x00cb72, 0x009e04  @ _ZN6NetLib5Error23NijiNetworkErrorManager19SaveCriticalSpanOffEv (VA 0x003df55c ARM)
    .word 0x00cbb3, 0x009e10  @ _ZN6System20DressUpParamSaveDataC1Ev (VA 0x003e6a1c ARM)
    .word 0x00cbd8, 0x009e1c  @ _ZN6System20DressUpParamSaveDataD1Ev (VA 0x003e6a9c ARM)
    .word 0x00cbfd, 0x009e28  @ _ZN6System3CTR15RegionNameCache14LoadRegionNameEPN4gfl24heap11CtrHeapBaseEN2nn3cfg3CTR15CfgLanguageCodeENS8_14CfgCountryCodeE (VA 0x003e7638 ARM)
    .word 0x00cc7b, 0x009e34  @ _ZN6System3CTR15RegionNameCacheC1EPKwPh (VA 0x003e7734 ARM)
    .word 0x00cca3, 0x009e40  @ _ZN6System3CTR16CountryNameCache15LoadCountryNameEPN4gfl24heap11CtrHeapBaseEN2nn3cfg3CTR15CfgLanguageCodeE (VA 0x003e7834 ARM)
    .word 0x00cd0e, 0x009e4c  @ _ZN6System3CTR16CountryNameCacheC1Ev (VA 0x003e7b08 ARM)
    .word 0x00cd33, 0x009e58  @ _ZN6System7GetLangEv (VA 0x003ed8d8 ARM)
    .word 0x00cd48, 0x009e64  @ _ZN6System8Language13ConvertPM2CTREh (VA 0x003ed99c ARM)
    .word 0x00cd6d, 0x009e70  @ _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .word 0x00cda5, 0x009e7c  @ _ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE (VA 0x003f3b3c ARM)
    .word 0x00cde3, 0x009e88  @ _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
    .word 0x00cdfc, 0x009e94  @ _ZN7gflnet212ServerClient26ServerClientRequestManager15GetHeapInternalEv (VA 0x003f4a68 ARM)
    .word 0x00ce45, 0x009ea0  @ _ZN7gflnet212ServerClient26ServerClientRequestManager26AddRequestSequenceInternalEPNS0_19RequestSequenceBaseE (VA 0x003f4c00 ARM)
    .word 0x00ceb3, 0x009eac  @ _ZN7gflnet23nex18NexMatchMakingRuleC1EjjjjNS1_10VALUE_TYPEE (VA 0x003fc4d4 ARM)
    .word 0x00ceef, 0x009eb8  @ _ZN7gflnet23p2p7NetGame10InitializeEv (VA 0x00406eb8 ARM)
    .word 0x00cf15, 0x009ec4  @ _ZN7gflnet23p2p7NetGame12IsInitializeEv (VA 0x004070b0 ARM)
    .word 0x00cf3d, 0x009ed0  @ _ZN7gflnet23p2p7NetGame8FinalizeEv (VA 0x00407a74 ARM)
    .word 0x00cf60, 0x009edc  @ _ZN7gflnet23p2p7NetGameC1Ev (VA 0x00407df8 ARM)
    .word 0x00cf7c, 0x009ee8  @ _ZN7poke_3d5model10BaseCamera17SetupCameraLookAtERKN4gfl24math7Vector3ES6_S6_ (VA 0x0040d2f8 ARM)
    .word 0x00cfca, 0x009ef4  @ _ZN7poke_3d5model10BaseCamera6SetFarEf (VA 0x0040d5bc ARM)
    .word 0x00cff1, 0x009f00  @ _ZN7poke_3d5model10BaseCamera7SetFovyEf (VA 0x0040d5c4 ARM)
    .word 0x00d019, 0x009f0c  @ _ZN7poke_3d5model10BaseCamera7SetNearEf (VA 0x0040d5cc ARM)
    .word 0x00d041, 0x009f18  @ _ZN7poke_3d5model9BaseModel6CreateEPN4gfl23gfx12IGLAllocatorEPNS2_4heap11CtrHeapBaseEPNS2_15renderingengine10scenegraph8resource12ResourceNodeESD_ (VA 0x00418458 ARM)
    .word 0x00d0d4, 0x009f24  @ _ZN7poke_3d5model9BaseModelC1Ev (VA 0x004186bc ARM)
    .word 0x00d0f4, 0x009f30  @ _ZN8PokeTool10GetDrawSexEPKN3pml8pokepara9CoreParamE (VA 0x0042a970 ARM)
    .word 0x00d129, 0x009f3c  @ _ZN8PokeTool14GetSimpleParamEPNS_11SimpleParamEPKN3pml8pokepara9CoreParamE (VA 0x0042df28 ARM)
    .word 0x00d174, 0x009f48  @ _ZN8Savedata8MyStatus11DeserializeEPKv (VA 0x003d08c8 ARM)
    .word 0x00d19b, 0x009f54  @ _ZN9NetAppLib2UI16NetAppCursorView11OnKeyActionEPN4gfl22ui6ButtonEPNS3_12VectorDeviceES7_ (VA 0x00458fc8 ARM)
    .word 0x00d1f5, 0x009f60  @ _ZN9NetAppLib2UI16NetAppCursorView12CreateCursorEijjPKjS3_S3_i (VA 0x0045921c ARM)
    .word 0x00d234, 0x009f6c  @ _ZN9NetAppLib2UI16NetAppCursorView13ReleaseCursorEv (VA 0x00459400 ARM)
    .word 0x00d268, 0x009f78  @ _ZN9NetAppLib2UI16NetAppCursorView24CursorController_OnEventEPN3app4tool16CursorControllerENS4_13IEventHandler9EventCodeE (VA 0x00459590 ARM)
    .word 0x00d2e2, 0x009f84  @ _ZN9NetAppLib2UI16NetAppCursorView29OnLayoutPaneTouchTriggerEventEj (VA 0x004595d4 ARM)
    .word 0x00d326, 0x009f90  @ _ZN9NetAppLib2UI16NetAppCursorView4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x00459624 ARM)
    .word 0x00d368, 0x009f9c  @ _ZN9NetAppLib2UI16NetAppCursorView6UpdateEv (VA 0x00459644 ARM)
    .word 0x00d394, 0x009fa8  @ _ZN9NetAppLib2UI16NetAppCursorViewC1EPNS_6System19ApplicationWorkBaseE (VA 0x00459674 ARM)
    .word 0x00d3db, 0x009fb4  @ _ZN9NetAppLib2UI16NetAppCursorViewD1Ev (VA 0x00459778 ARM)
    .word 0x00d402, 0x009fc0  @ _ZN9NetAppLib2UI36NetAppCommonMessageWindowManipulatorC1Ev (VA 0x0045b0a4 ARM)
    .word 0x00d43d, 0x009fcc  @ _ZN9NetAppLib2UI36NetAppCommonMessageWindowManipulatorD1Ev (VA 0x002d275c ARM)
    .word 0x00d478, 0x009fd8  @ _ZN9NetAppLib4Util13NetAppTimeout12TimeOutStartEj (VA 0x0045b314 ARM)
    .word 0x00d4aa, 0x009fe4  @ _ZN9NetAppLib4Util13NetAppTimeout9IsTimeOutEPj (VA 0x0045b468 ARM)
    .word 0x00d4d9, 0x009ff0  @ _ZN9NetAppLib4Util13NetAppTimeoutC1Ev (VA 0x0045b56c ARM)
    .word 0x00d4ff, 0x009ffc  @ _ZN9NetAppLib4Util13NetAppTimeoutD1Ev (VA 0x0045b5d4 ARM)
    .word 0x00d525, 0x00a008  @ _ZN9NetAppLib4Util14NetAppEffectBG13PopClearColorEv (VA 0x003ef088 ARM)
    .word 0x00d559, 0x00a014  @ _ZN9NetAppLib4Util14NetAppEffectBG14PushClearColorEffff (VA 0x0045b6dc ARM)
    .word 0x00d591, 0x00a020  @ _ZN9NetAppLib4Util14NetAppEffectBG14SetLowerCameraEffffffffffff (VA 0x0045b7c4 ARM)
    .word 0x00d5d1, 0x00a02c  @ _ZN9NetAppLib4Util14NetAppEffectBG14SetUpperCameraEffffffffffff (VA 0x0045b874 ARM)
    .word 0x00d611, 0x00a038  @ _ZN9NetAppLib4Util14NetAppEffectBG5SetupEPNS_6System19ApplicationWorkBaseEPjjS5_jS5_j (VA 0x0045bc34 ARM)
    .word 0x00d667, 0x00a044  @ _ZN9NetAppLib4Util14NetAppEffectBG6UpdateEv (VA 0x003058cc ARM)
    .word 0x00d693, 0x00a050  @ _ZN9NetAppLib4Util14NetAppEffectBG7CleanupEv (VA 0x00305e50 ARM)
    .word 0x00d6c0, 0x00a05c  @ _ZN9NetAppLib4Util14NetAppEffectBGC1Ev (VA 0x0045c058 ARM)
    .word 0x00d6e7, 0x00a068  @ _ZN9NetAppLib4Util14NetAppEffectBGD1Ev (VA 0x0045c0e8 ARM)
    .word 0x00d70e, 0x00a074  @ _ZN9NetAppLib4Util22NetAppPokeModelUtility14CleanupRequestEv (VA 0x0045c378 ARM)
    .word 0x00d74b, 0x00a080  @ _ZN9NetAppLib4Util22NetAppPokeModelUtility14ReleaseRequestEj (VA 0x0045c384 ARM)
    .word 0x00d788, 0x00a08c  @ _ZN9NetAppLib4Util22NetAppPokeModelUtility5SetupEjPKNS1_12InFrameParamEj (VA 0x0045c8d0 ARM)
    .word 0x00d7d1, 0x00a098  @ _ZN9NetAppLib4Util22NetAppPokeModelUtility9RequestExEN3app4util19AppRenderingManager15RenderPlaceType3TagEjRKN8PokeTool11SimpleParamEj (VA 0x0045cdc4 ARM)
    .word 0x00d858, 0x00a0a4  @ _ZN9NetAppLib4Util22NetAppPokeModelUtilityC1EPNS_6System19ApplicationWorkBaseE (VA 0x0045ce34 ARM)
    .word 0x00d8a7, 0x00a0b0  @ _ZN9NetAppLib4Util24NetAppCommonTradeUtility14UpdateSaveDataEPN4gfl24heap11CtrHeapBaseENS0_7TradeIDEbjjPN3pml8pokepara9CoreParamESA_RbRN3app5event23ZukanRegisterEventParamESB_RN8NetEvent9Evolution19EvolutionEventParamE (VA 0x0045d5c0 ARM)
    .word 0x00d982, 0x00a0bc  @ _ZN9NetAppLib4Util24NetAppTrainerIconUtility17SetIconObjectDataEjRKN3app4tool27AppToolTrainerIconRendering16ICON_OBJECT_DATAEb (VA 0x0045dbd4 ARM)
    .word 0x00da01, 0x00a0c8  @ _ZN9NetAppLib4Util30NetAppPokemonValidationUtility10CanDestroyEv (VA 0x0045dfac ARM)
    .word 0x00da42, 0x00a0d4  @ _ZN9NetAppLib4Util30NetAppPokemonValidationUtility12GetSignatureEv (VA 0x0045dfe4 ARM)
    .word 0x00da85, 0x00a0e0  @ _ZN9NetAppLib4Util30NetAppPokemonValidationUtility15VerifySignatureERbN6NetLib10Validation17PokemonValidation8GameModeEPhjPKN3pml8pokepara9CoreParamEj (VA 0x0045dfec ARM)
    .word 0x00db1c, 0x00a0ec  @ _ZN9NetAppLib4Util30NetAppPokemonValidationUtility16GetSignatureSizeEv (VA 0x0045e17c ARM)
    .word 0x00db63, 0x00a0f8  @ _ZN9NetAppLib4Util30NetAppPokemonValidationUtility6VerifyEN6NetLib10Validation17PokemonValidation8GameModeEPKN3pml8pokepara9CoreParamEj (VA 0x0045e2e0 ARM)
    .word 0x00dbeb, 0x00a104  @ _ZN9NetAppLib4Util30NetAppPokemonValidationUtilityC1EPN4gfl24heap11CtrHeapBaseE (VA 0x0045e4e8 ARM)
    .word 0x00dc3b, 0x00a110  @ _ZN9NetAppLib6System15NetAppFrameBase10UpdateFuncEv (VA 0x0045e7dc ARM)
    .word 0x00dc6f, 0x00a134  @ _ZN9NetAppLib6System15NetAppFrameBase7EndFuncEv (VA 0x0045e974 ARM)
    .word 0x00dc9f, 0x00a158  @ _ZN9NetAppLib6System15NetAppFrameBase8DrawFuncEN4gfl23gfx12CtrDisplayNoE (VA 0x0045ebb0 ARM)
    .word 0x00dce8, 0x00a17c  @ _ZN9NetAppLib6System15NetAppFrameBase8InitFuncEv (VA 0x0045ebb4 ARM)
    .word 0x00dd19, 0x00a1a0  @ _ZN9NetAppLib6System15NetAppFrameBase9exitFrameEi (VA 0x0045ecb8 ARM)
    .word 0x00dd4b, 0x00a1ac  @ _ZN9NetAppLib6System15NetAppFrameBaseC1EPNS0_19ApplicationWorkBaseE (VA 0x0045ece0 ARM)
    .word 0x00dd8f, 0x00a1b8  @ _ZN9NetAppLib6System15NetAppFrameBaseD1Ev (VA 0x0045ed4c ARM)
    .word 0x00ddb9, 0x00a1c4  @ _ZN9NetAppLib6System15ResourceManager14AddLoadRequestEijjbbN4gfl22fs10ToolDefine11ArcLangType3TagE (VA 0x0045ed6c ARM)
    .word 0x00de1c, 0x00a1d0  @ _ZN9NetAppLib6System15ResourceManager15FontLoadRequestENS1_8FontTypeE (VA 0x0045ef08 ARM)
    .word 0x00de62, 0x00a1dc  @ _ZN9NetAppLib6System15ResourceManager17GetResourceBufferEi (VA 0x0045ef60 ARM)
    .word 0x00de9d, 0x00a1e8  @ _ZN9NetAppLib6System21ApplicationSystemBase3EndEv (VA 0x0045fff4 ARM)
    .word 0x00decf, 0x00a1f4  @ _ZN9NetAppLib6System21ApplicationSystemBase4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x00460200 ARM)
    .word 0x00df1a, 0x00a200  @ _ZN9NetAppLib6System21ApplicationSystemBase5BuildEPNS0_25IApplicationSystemBuilderE (VA 0x00460278 ARM)
    .word 0x00df6e, 0x00a218  @ _ZN9NetAppLib6System21ApplicationSystemBase6ResumeEv (VA 0x0046077c ARM)
    .word 0x00dfa3, 0x00a224  @ _ZN9NetAppLib6System21ApplicationSystemBase6UpdateEv (VA 0x004607b0 ARM)
    .word 0x00dfd8, 0x00a230  @ _ZN9NetAppLib6System21ApplicationSystemBase7DestroyEv (VA 0x00460950 ARM)
    .word 0x00e00e, 0x00a23c  @ _ZN9NetAppLib6System21ApplicationSystemBase7LoadingEv (VA 0x00460abc ARM)
    .word 0x00e044, 0x00a248  @ _ZN9NetAppLib6System21ApplicationSystemBase7PreDrawEv (VA 0x00460d84 ARM)
    .word 0x00e07a, 0x00a254  @ _ZN9NetAppLib6System21ApplicationSystemBase7SuspendEv (VA 0x00460dc4 ARM)
    .word 0x00e0b0, 0x00a260  @ _ZN9NetAppLib6System21ApplicationSystemBaseC1Ev (VA 0x00460e08 ARM)
    .word 0x00e0e0, 0x00a26c  @ _ZN9NetAppLib6System21ApplicationSystemBaseD1Ev (VA 0x00460eb8 ARM)
    .word 0x00e110, 0x00a278  @ _ZN9NetAppLib6System22NetApplicationViewBase11setupLayoutEjj (VA 0x00460ef4 ARM)
    .word 0x00e14d, 0x00a284  @ _ZN9NetAppLib6System22NetApplicationViewBase17Create2DOneLayoutEPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj (VA 0x00460f50 ARM)
    .word 0x00e1f1, 0x00a2d8  @ _ZN9NetAppLib6System22NetApplicationViewBaseC2EPN3app4util4HeapE (VA 0x00461030 ARM)
    .word 0x00e232, 0x00a2e4  @ _ZN9NetAppLib6System22NetApplicationViewBaseC2EPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj (VA 0x00461074 ARM)
    .word 0x00e2c5, 0x00a2f0  @ _ZN9NetAppLib6System22NetApplicationViewBaseD2Ev (VA 0x004611d8 ARM)
    .word 0x00e2f6, 0x00a2fc  @ _ZN9NetAppLib7Message14MessageUtility14LoadFromMemoryEjPKv (VA 0x00461208 ARM)
    .word 0x00e331, 0x00a308  @ _ZN9NetAppLib7Message14MessageUtility9GetStringEjj (VA 0x00461340 ARM)
    .word 0x00e364, 0x00a314  @ _ZN9NetAppLib7Message14MessageUtilityC1EPN4gfl24heap11CtrHeapBaseEj (VA 0x004613b4 ARM)
    .word 0x00e3a8, 0x00a320  @ _ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager9GetMyDataEv (VA 0x00473f6c ARM)
    .word 0x00e3ea, 0x00a32c  @ _ZnajPN4gfl24heap11CtrHeapBaseE (VA 0x004b4968 ARM)
    .word 0x00e40a, 0x00a338  @ _ZNK3app2ui11UIResponder17IsButtonAnimationEv (VA 0x0048d354 ARM)
    .word 0x00e438, 0x00a380  @ _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
    .word 0x00e459, 0x00a38c  @ _ZNK3app2ui6UIView9IsDrawingEv (VA 0x0048d444 ARM)
    .word 0x00e478, 0x00a3c8  @ _ZNK3app2ui6UIView9IsVisibleEv (VA 0x0048d460 ARM)
    .word 0x00e497, 0x00a410  @ _ZNK3app4util7G2DUtil13GetLayoutWorkEj (VA 0x0048ee3c ARM)
    .word 0x00e4be, 0x00a41c  @ _ZNK3pml8pokepara9CoreParam14Serialize_CoreEPv (VA 0x00492728 ARM)
    .word 0x00e4ed, 0x00a428  @ _ZNK3pml8pokepara9CoreParam7GetItemEv (VA 0x00492dc0 ARM)
    .word 0x00e513, 0x00a434  @ _ZNK3pml8pokepara9CoreParam8GetLevelEv (VA 0x0031b6e4 ARM)
    .word 0x00e53a, 0x00a440  @ _ZNK3pml8pokepara9CoreParam9GetFormNoEv (VA 0x00491ef0 ARM)
    .word 0x00e562, 0x00a44c  @ _ZNK3pml8pokepara9CoreParam9GetMonsNoEv (VA 0x004935ac ARM)
    .word 0x00e58a, 0x00a458  @ _ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE (VA 0x00498fd8 ARM)
    .word 0x00e5bd, 0x00a464  @ _ZNK4gfl23lyt5LytWk12GetPartsPaneEj (VA 0x004995f4 ARM)
    .word 0x00e5e1, 0x00a470  @ _ZNK4gfl23lyt5LytWk14GetPicturePaneEj (VA 0x00499634 ARM)
    .word 0x00e607, 0x00a47c  @ _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEj (VA 0x00499674 ARM)
    .word 0x00e62d, 0x00a488  @ _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499e3c ARM)
    .word 0x00e679, 0x00a494  @ _ZNK4gfl23lyt5LytWk15GetBoundingPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499f48 ARM)
    .word 0x00e6c6, 0x00a4a0  @ _ZNK4gfl23lyt5LytWk7GetPaneEj (VA 0x004996f0 ARM)
    .word 0x00e6e4, 0x00a4ac  @ _ZNK4gfl23str6StrBuf6GetPtrEv (VA 0x0049a7ac ARM)
    .word 0x00e702, 0x00a4b8  @ _ZNK6System3CTR15RegionNameCache13GetRegionNameERN2nn3cfg3CTR15SimpleAddressIdE (VA 0x004a2efc ARM)
    .word 0x00e752, 0x00a4c4  @ _ZNK6System3CTR16CountryNameCache14GetCountryNameEN2nn3cfg3CTR14CfgCountryCodeE (VA 0x004a2fbc ARM)
    .word 0x00e7a2, 0x00a4d0  @ _ZNK6System3CTR16CountryNameCache20GetUnkownCountryNameEv (VA 0x004a2fd4 ARM)
    .word 0x00e7dc, 0x00a4dc  @ _ZNK8Savedata17JoinFestaDataSave10GetPatternEN15JoinFestaScript11PatternTypeE (VA 0x004a7260 ARM)
    .word 0x00e82a, 0x00a4e8  @ _ZNK8Savedata8MyStatus10GetCountryEv (VA 0x004a8350 ARM)
    .word 0x00e84f, 0x00a4f4  @ _ZNK8Savedata8MyStatus13GetNameStringEPw (VA 0x003566f0 ARM)
    .word 0x00e878, 0x00a500  @ _ZNK8Savedata8MyStatus7GetAreaEv (VA 0x004a86dc ARM)
    .word 0x00e899, 0x00a50c  @ _ZNK8Savedata8MyStatus7GetIconEv (VA 0x004a86ec ARM)
    .word 0x00e8ba, 0x00a518  @ _ZNK8Savedata8MyStatus9SerializeEPv (VA 0x004a8728 ARM)
    .word 0x00e8de, 0x00a524  @ _ZNK9NetAppLib2UI16NetAppCursorView9IsDrawingEv (VA 0x004aa550 ARM)
    .word 0x00e90e, 0x00a530  @ _ZNK9NetAppLib4Util30NetAppPokemonValidationUtility15GetVerifyResultEj (VA 0x004aa5a8 ARM)
    .word 0x00e955, 0x00a53c  @ _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData16OutputPacketDataEPNS0_19JoinFestaPacketDataE (VA 0x004aac34 ARM)
    .word 0x00e9b3, 0x00a548  @ _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
    .word 0x00e9d3, 0x00a554  @ _ZThn160_N9NetAppLib2UI16NetAppCursorView11OnKeyActionEPN4gfl22ui6ButtonEPNS3_12VectorDeviceES7_ (VA 0x00458fc0 ARM)
    .word 0x00ea34, 0x00a560  @ _ZThn160_N9NetAppLib2UI16NetAppCursorView29OnLayoutPaneTouchTriggerEventEj (VA 0x004ad82c ARM)
    .word 0x00ea7f, 0x00a56c  @ _ZThn164_N9NetAppLib2UI16NetAppCursorView24CursorController_OnEventEPN3app4tool16CursorControllerENS4_13IEventHandler9EventCodeE (VA 0x004ada00 ARM)
    .word 0x00eb00, 0x00a578  @ _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .word 0x00eb18, 0x00a584  @ _ZTIN9NetAppLib2UI16NetAppCursorViewE (VA 0x005f9940)
    .word 0x00eb3e, 0x00a590  @ _ZTIN9NetAppLib6System15NetAppFrameBaseE (VA 0x005f9a30)
    .word 0x00eb67, 0x00a59c  @ _ZTIN9NetAppLib6System21ApplicationSystemBaseE (VA 0x005f9a54)
    .word 0x00eb96, 0x00a5a8  @ _ZTIN9NetAppLib6System22NetApplicationViewBaseE (VA 0x005f9a5c)
    .word 0x00ebc6, 0x00a5e4  @ _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .word 0x00ebec, 0x00a680  @ _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .word 0x00ec15, 0x00a6f8  @ _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .word 0x00ec3f, 0x00a740  @ _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
    .word 0x00ec83, 0x00a80c  @ _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
    .word 0x00ecd6, 0x00a8d8  @ _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)

@ File offset 0xb12c.
named_imports_end:
import_strings:
    .asciz "__aeabi_memclr4"
    .asciz "__aeabi_memcpy"
    .asciz "__aeabi_memcpy4"
    .asciz "__aeabi_vec_ctor_nocookie_nodtor"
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
    .asciz "_ZN2nw2ut8internal12LinkListImpl6insertENS2_8iteratorEPNS0_12LinkListNodeE"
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
    .asciz "_ZN3app2ui6UIView16RemoveAllSubViewEv"
    .asciz "_ZN3app2ui6UIView19RemoveFromSuperViewEv"
    .asciz "_ZN3app2ui6UIView6UpdateEv"
    .asciz "_ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN3app4tool13ButtonManager17SetButtonSelectSEEjj"
    .asciz "_ZN3app4tool22PokeSimpleModelInFrame23SetLightParamForInFrameEPN4gfl215renderingengine10scenegraph8instance9LightNodeEN6System6Camera19CModelViewerInFrame14ETurnDirectionE"
    .asciz "_ZN3app4tool27AppToolTrainerIconRendering16ICON_OBJECT_DATA24ConvFromMyStatusIconDataERKN8Savedata8MyStatus9ICON_DATAE"
    .asciz "_ZN3App4Tool30CommonMessageWindowManipulator11ShowMessageEPKN4gfl23str6StrBufEbb"
    .asciz "_ZN3App4Tool30CommonMessageWindowManipulator12UpdateWindowEv"
    .asciz "_ZN3App4Tool30CommonMessageWindowManipulator18SetFinishMode_NoneEv"
    .asciz "_ZN3App4Tool30CommonMessageWindowManipulator5SetupERKNS1_11_SSetupInfoE"
    .asciz "_ZN3app4util19AppRenderingManager10AddDrawEnvENS1_15RenderPlaceType3TagEPN4gfl215renderingengine10scenegraph8instance11DrawEnvNodeEj"
    .asciz "_ZN3app4util19AppRenderingManager11RemoveModelENS1_15RenderPlaceType3TagEPN7poke_3d5model9BaseModelEj"
    .asciz "_ZN3app4util19AppRenderingManager11UnsetCameraENS1_15RenderPlaceType3TagEj"
    .asciz "_ZN3app4util19AppRenderingManager19CreateDefaultCameraEPNS0_4HeapEPPN4gfl215renderingengine10scenegraph8instance11DrawEnvNodeEPPN7poke_3d5model10BaseCameraENS1_15RenderPlaceType3TagE"
    .asciz "_ZN3app4util19AppRenderingManager20CreateDefaultDrawEnvEPNS0_4HeapENS1_10PresetType3TagEj"
    .asciz "_ZN3app4util19AppRenderingManager8AddModelENS1_15RenderPlaceType3TagEPN7poke_3d5model9BaseModelEjb"
    .asciz "_ZN3app4util19AppRenderingManager9SetCameraENS1_15RenderPlaceType3TagEPN7poke_3d5model10BaseCameraEj"
    .asciz "_ZN3app4util7G2DUtil10StartAnimeEjjbb"
    .asciz "_ZN3app4util7G2DUtil17SetRegisterNumberEjjjN5print14NumberDispTypeENS2_14NumberCodeTypeE"
    .asciz "_ZN3app4util7G2DUtil19GetLayoutResourceIDEj"
    .asciz "_ZN3app4util7G2DUtil19SetRegisterItemNameEjjj"
    .asciz "_ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEPKw"
    .asciz "_ZN3app4util7G2DUtil23SetRegisterPokeNickNameEjPKN3pml8pokepara9CoreParamE"
    .asciz "_ZN3app4util7G2DUtil26SetTextBoxPaneStringExpandEPN2nw3lyt7TextBoxEj"
    .asciz "_ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj"
    .asciz "_ZN3pml8pokepara9CoreParam10RemoveItemEv"
    .asciz "_ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph8instance11DrawEnvNode11GetLightSetEi"
    .asciz "_ZN4gfl215renderingengine10scenegraph8instance12LightSetNode12GetLightNodeEi"
    .asciz "_ZN4gfl215renderingengine10scenegraph8resource15GfBinaryMotData13SetMotionDataEPc"
    .asciz "_ZN4gfl215renderingengine10scenegraph8resource15GfBinaryMotDataC1Ev"
    .asciz "_ZN4gfl215renderingengine10scenegraph8resource15GfBinaryMotDataD1Ev"
    .asciz "_ZN4gfl215renderingengine10scenegraph8resource15ResourceManager19createResourceNode_EPNS2_13IResourceDataE"
    .asciz "_ZN4gfl215renderingengine10scenegraph8resource15ResourceManager4s_GpE"
    .asciz "_ZN4gfl215renderingengine10scenegraph8resource19GfBinaryMdlDataPack12SetModelDataEPc"
    .asciz "_ZN4gfl215renderingengine10scenegraph8resource19GfBinaryMdlDataPackC1Ev"
    .asciz "_ZN4gfl215renderingengine10scenegraph8resource19GfBinaryMdlDataPackD1Ev"
    .asciz "_ZN4gfl23gfx8GLMemory20s_pInstanceAllocatorE"
    .asciz "_ZN4gfl23gfx8GLMemory24s_InstanceAllocatorCountE"
    .asciz "_ZN4gfl23lyt13LytMultiResIDD1Ev"
    .asciz "_ZN4gfl24base17SingletonAccessorIN6NetLib3P2P20P2pConnectionManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24base17SingletonAccessorIN7gflnet212ServerClient26ServerClientRequestManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta28JoinFestaPersonalDataManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24heap22GflHeapFreeMemoryBlockEPv"
    .asciz "_ZN4gfl25debug9GFLassertEPKcjiS2_"
    .asciz "_ZN4item15ITEM_CheckPieceEt"
    .asciz "_ZN5print15GetMessageArcIdEN6System9MSGLANGIDE"
    .asciz "_ZN6NetLib10Validation17PokemonValidation15ReplaceMonsNameEPN3pml8pokepara9CoreParamE"
    .asciz "_ZN6NetLib3P2P11P2pSyncSave14UpdateSyncSaveEv"
    .asciz "_ZN6NetLib3P2P11P2pSyncSaveC1EPNS1_5PARAMEb"
    .asciz "_ZN6NetLib3P2P11P2pSyncSaveD1Ev"
    .asciz "_ZN6NetLib3P2P17P2pPacketTransfer15GetReceivedDataEjhRiPvj"
    .asciz "_ZN6NetLib3P2P17P2pPacketTransfer15SendDataCommandEPvjh"
    .asciz "_ZN6NetLib3P2P17P2pPacketTransfer20GetReceivedDataCountEv"
    .asciz "_ZN6NetLib3P2P17P2pPacketTransfer6UpdateEv"
    .asciz "_ZN6NetLib3P2P17P2pPacketTransferC1EPN4gfl24heap11CtrHeapBaseEPNS0_25P2pPacketTransferListenerE"
    .asciz "_ZN6NetLib3P2P20P2pConnectionManager10InitializeENS0_16ENUM_NIJI_P2P_IDE"
    .asciz "_ZN6NetLib3P2P20P2pConnectionManager15DisconnectStartEb"
    .asciz "_ZN6NetLib3P2P20P2pConnectionManager16ConnectStartWifiEN7gflnet23p2p12CONNECT_TYPEEPN2nw2ut8LinkListINS2_3nex18NexMatchMakingRuleELl20EEE"
    .asciz "_ZN6NetLib3P2P20P2pConnectionManager16IsConnectSuccessEv"
    .asciz "_ZN6NetLib3P2P20P2pConnectionManager19IsDisconnectSuccessEv"
    .asciz "_ZN6NetLib3P2P20P2pConnectionManager9TerminateEv"
    .asciz "_ZN6NetLib5Error23NijiNetworkErrorManager18SaveCriticalSpanOnEv"
    .asciz "_ZN6NetLib5Error23NijiNetworkErrorManager19SaveCriticalSpanOffEv"
    .asciz "_ZN6System20DressUpParamSaveDataC1Ev"
    .asciz "_ZN6System20DressUpParamSaveDataD1Ev"
    .asciz "_ZN6System3CTR15RegionNameCache14LoadRegionNameEPN4gfl24heap11CtrHeapBaseEN2nn3cfg3CTR15CfgLanguageCodeENS8_14CfgCountryCodeE"
    .asciz "_ZN6System3CTR15RegionNameCacheC1EPKwPh"
    .asciz "_ZN6System3CTR16CountryNameCache15LoadCountryNameEPN4gfl24heap11CtrHeapBaseEN2nn3cfg3CTR15CfgLanguageCodeE"
    .asciz "_ZN6System3CTR16CountryNameCacheC1Ev"
    .asciz "_ZN6System7GetLangEv"
    .asciz "_ZN6System8Language13ConvertPM2CTREh"
    .asciz "_ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE"
    .asciz "_ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE"
    .asciz "_ZN7GameSys8GameProcC1Ev"
    .asciz "_ZN7gflnet212ServerClient26ServerClientRequestManager15GetHeapInternalEv"
    .asciz "_ZN7gflnet212ServerClient26ServerClientRequestManager26AddRequestSequenceInternalEPNS0_19RequestSequenceBaseE"
    .asciz "_ZN7gflnet23nex18NexMatchMakingRuleC1EjjjjNS1_10VALUE_TYPEE"
    .asciz "_ZN7gflnet23p2p7NetGame10InitializeEv"
    .asciz "_ZN7gflnet23p2p7NetGame12IsInitializeEv"
    .asciz "_ZN7gflnet23p2p7NetGame8FinalizeEv"
    .asciz "_ZN7gflnet23p2p7NetGameC1Ev"
    .asciz "_ZN7poke_3d5model10BaseCamera17SetupCameraLookAtERKN4gfl24math7Vector3ES6_S6_"
    .asciz "_ZN7poke_3d5model10BaseCamera6SetFarEf"
    .asciz "_ZN7poke_3d5model10BaseCamera7SetFovyEf"
    .asciz "_ZN7poke_3d5model10BaseCamera7SetNearEf"
    .asciz "_ZN7poke_3d5model9BaseModel6CreateEPN4gfl23gfx12IGLAllocatorEPNS2_4heap11CtrHeapBaseEPNS2_15renderingengine10scenegraph8resource12ResourceNodeESD_"
    .asciz "_ZN7poke_3d5model9BaseModelC1Ev"
    .asciz "_ZN8PokeTool10GetDrawSexEPKN3pml8pokepara9CoreParamE"
    .asciz "_ZN8PokeTool14GetSimpleParamEPNS_11SimpleParamEPKN3pml8pokepara9CoreParamE"
    .asciz "_ZN8Savedata8MyStatus11DeserializeEPKv"
    .asciz "_ZN9NetAppLib2UI16NetAppCursorView11OnKeyActionEPN4gfl22ui6ButtonEPNS3_12VectorDeviceES7_"
    .asciz "_ZN9NetAppLib2UI16NetAppCursorView12CreateCursorEijjPKjS3_S3_i"
    .asciz "_ZN9NetAppLib2UI16NetAppCursorView13ReleaseCursorEv"
    .asciz "_ZN9NetAppLib2UI16NetAppCursorView24CursorController_OnEventEPN3app4tool16CursorControllerENS4_13IEventHandler9EventCodeE"
    .asciz "_ZN9NetAppLib2UI16NetAppCursorView29OnLayoutPaneTouchTriggerEventEj"
    .asciz "_ZN9NetAppLib2UI16NetAppCursorView4DrawEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN9NetAppLib2UI16NetAppCursorView6UpdateEv"
    .asciz "_ZN9NetAppLib2UI16NetAppCursorViewC1EPNS_6System19ApplicationWorkBaseE"
    .asciz "_ZN9NetAppLib2UI16NetAppCursorViewD1Ev"
    .asciz "_ZN9NetAppLib2UI36NetAppCommonMessageWindowManipulatorC1Ev"
    .asciz "_ZN9NetAppLib2UI36NetAppCommonMessageWindowManipulatorD1Ev"
    .asciz "_ZN9NetAppLib4Util13NetAppTimeout12TimeOutStartEj"
    .asciz "_ZN9NetAppLib4Util13NetAppTimeout9IsTimeOutEPj"
    .asciz "_ZN9NetAppLib4Util13NetAppTimeoutC1Ev"
    .asciz "_ZN9NetAppLib4Util13NetAppTimeoutD1Ev"
    .asciz "_ZN9NetAppLib4Util14NetAppEffectBG13PopClearColorEv"
    .asciz "_ZN9NetAppLib4Util14NetAppEffectBG14PushClearColorEffff"
    .asciz "_ZN9NetAppLib4Util14NetAppEffectBG14SetLowerCameraEffffffffffff"
    .asciz "_ZN9NetAppLib4Util14NetAppEffectBG14SetUpperCameraEffffffffffff"
    .asciz "_ZN9NetAppLib4Util14NetAppEffectBG5SetupEPNS_6System19ApplicationWorkBaseEPjjS5_jS5_j"
    .asciz "_ZN9NetAppLib4Util14NetAppEffectBG6UpdateEv"
    .asciz "_ZN9NetAppLib4Util14NetAppEffectBG7CleanupEv"
    .asciz "_ZN9NetAppLib4Util14NetAppEffectBGC1Ev"
    .asciz "_ZN9NetAppLib4Util14NetAppEffectBGD1Ev"
    .asciz "_ZN9NetAppLib4Util22NetAppPokeModelUtility14CleanupRequestEv"
    .asciz "_ZN9NetAppLib4Util22NetAppPokeModelUtility14ReleaseRequestEj"
    .asciz "_ZN9NetAppLib4Util22NetAppPokeModelUtility5SetupEjPKNS1_12InFrameParamEj"
    .asciz "_ZN9NetAppLib4Util22NetAppPokeModelUtility9RequestExEN3app4util19AppRenderingManager15RenderPlaceType3TagEjRKN8PokeTool11SimpleParamEj"
    .asciz "_ZN9NetAppLib4Util22NetAppPokeModelUtilityC1EPNS_6System19ApplicationWorkBaseE"
    .asciz "_ZN9NetAppLib4Util24NetAppCommonTradeUtility14UpdateSaveDataEPN4gfl24heap11CtrHeapBaseENS0_7TradeIDEbjjPN3pml8pokepara9CoreParamESA_RbRN3app5event23ZukanRegisterEventParamESB_RN8NetEvent9Evolution19EvolutionEventParamE"
    .asciz "_ZN9NetAppLib4Util24NetAppTrainerIconUtility17SetIconObjectDataEjRKN3app4tool27AppToolTrainerIconRendering16ICON_OBJECT_DATAEb"
    .asciz "_ZN9NetAppLib4Util30NetAppPokemonValidationUtility10CanDestroyEv"
    .asciz "_ZN9NetAppLib4Util30NetAppPokemonValidationUtility12GetSignatureEv"
    .asciz "_ZN9NetAppLib4Util30NetAppPokemonValidationUtility15VerifySignatureERbN6NetLib10Validation17PokemonValidation8GameModeEPhjPKN3pml8pokepara9CoreParamEj"
    .asciz "_ZN9NetAppLib4Util30NetAppPokemonValidationUtility16GetSignatureSizeEv"
    .asciz "_ZN9NetAppLib4Util30NetAppPokemonValidationUtility6VerifyEN6NetLib10Validation17PokemonValidation8GameModeEPKN3pml8pokepara9CoreParamEj"
    .asciz "_ZN9NetAppLib4Util30NetAppPokemonValidationUtilityC1EPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN9NetAppLib6System15NetAppFrameBase10UpdateFuncEv"
    .asciz "_ZN9NetAppLib6System15NetAppFrameBase7EndFuncEv"
    .asciz "_ZN9NetAppLib6System15NetAppFrameBase8DrawFuncEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN9NetAppLib6System15NetAppFrameBase8InitFuncEv"
    .asciz "_ZN9NetAppLib6System15NetAppFrameBase9exitFrameEi"
    .asciz "_ZN9NetAppLib6System15NetAppFrameBaseC1EPNS0_19ApplicationWorkBaseE"
    .asciz "_ZN9NetAppLib6System15NetAppFrameBaseD1Ev"
    .asciz "_ZN9NetAppLib6System15ResourceManager14AddLoadRequestEijjbbN4gfl22fs10ToolDefine11ArcLangType3TagE"
    .asciz "_ZN9NetAppLib6System15ResourceManager15FontLoadRequestENS1_8FontTypeE"
    .asciz "_ZN9NetAppLib6System15ResourceManager17GetResourceBufferEi"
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
    .asciz "_ZN9NetAppLib7Message14MessageUtilityC1EPN4gfl24heap11CtrHeapBaseEj"
    .asciz "_ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager9GetMyDataEv"
    .asciz "_ZnajPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZNK3app2ui11UIResponder17IsButtonAnimationEv"
    .asciz "_ZNK3app2ui6UIView10GetG2DUtilEv"
    .asciz "_ZNK3app2ui6UIView9IsDrawingEv"
    .asciz "_ZNK3app2ui6UIView9IsVisibleEv"
    .asciz "_ZNK3app4util7G2DUtil13GetLayoutWorkEj"
    .asciz "_ZNK3pml8pokepara9CoreParam14Serialize_CoreEPv"
    .asciz "_ZNK3pml8pokepara9CoreParam7GetItemEv"
    .asciz "_ZNK3pml8pokepara9CoreParam8GetLevelEv"
    .asciz "_ZNK3pml8pokepara9CoreParam9GetFormNoEv"
    .asciz "_ZNK3pml8pokepara9CoreParam9GetMonsNoEv"
    .asciz "_ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE"
    .asciz "_ZNK4gfl23lyt5LytWk12GetPartsPaneEj"
    .asciz "_ZNK4gfl23lyt5LytWk14GetPicturePaneEj"
    .asciz "_ZNK4gfl23lyt5LytWk14GetTextBoxPaneEj"
    .asciz "_ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23lyt5LytWk15GetBoundingPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23lyt5LytWk7GetPaneEj"
    .asciz "_ZNK4gfl23str6StrBuf6GetPtrEv"
    .asciz "_ZNK6System3CTR15RegionNameCache13GetRegionNameERN2nn3cfg3CTR15SimpleAddressIdE"
    .asciz "_ZNK6System3CTR16CountryNameCache14GetCountryNameEN2nn3cfg3CTR14CfgCountryCodeE"
    .asciz "_ZNK6System3CTR16CountryNameCache20GetUnkownCountryNameEv"
    .asciz "_ZNK8Savedata17JoinFestaDataSave10GetPatternEN15JoinFestaScript11PatternTypeE"
    .asciz "_ZNK8Savedata8MyStatus10GetCountryEv"
    .asciz "_ZNK8Savedata8MyStatus13GetNameStringEPw"
    .asciz "_ZNK8Savedata8MyStatus7GetAreaEv"
    .asciz "_ZNK8Savedata8MyStatus7GetIconEv"
    .asciz "_ZNK8Savedata8MyStatus9SerializeEPv"
    .asciz "_ZNK9NetAppLib2UI16NetAppCursorView9IsDrawingEv"
    .asciz "_ZNK9NetAppLib4Util30NetAppPokemonValidationUtility15GetVerifyResultEj"
    .asciz "_ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData16OutputPacketDataEPNS0_19JoinFestaPacketDataE"
    .asciz "_ZnwjPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZThn160_N9NetAppLib2UI16NetAppCursorView11OnKeyActionEPN4gfl22ui6ButtonEPNS3_12VectorDeviceES7_"
    .asciz "_ZThn160_N9NetAppLib2UI16NetAppCursorView29OnLayoutPaneTouchTriggerEventEj"
    .asciz "_ZThn164_N9NetAppLib2UI16NetAppCursorView24CursorController_OnEventEPN3app4tool16CursorControllerENS4_13IEventHandler9EventCodeE"
    .asciz "_ZTIN7GameSys8GameProcE"
    .asciz "_ZTIN9NetAppLib2UI16NetAppCursorViewE"
    .asciz "_ZTIN9NetAppLib6System15NetAppFrameBaseE"
    .asciz "_ZTIN9NetAppLib6System21ApplicationSystemBaseE"
    .asciz "_ZTIN9NetAppLib6System22NetApplicationViewBaseE"
    .asciz "_ZTVN10__cxxabiv117__class_type_infoE"
    .asciz "_ZTVN10__cxxabiv120__si_class_type_infoE"
    .asciz "_ZTVN10__cxxabiv121__vmi_class_type_infoE"
    .asciz "_ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash"

@ File offset 0xed32.
import_strings_end:
    .byte 0x00, 0x00

@ File offset 0xed34.
internal_patches:
    cro_patch ((.Lloc_000cbc - text_start) << 4), 2, 1, 0, 0, 0x14
    cro_patch ((.Lloc_000cc0 - text_start) << 4), 2, 1, 0, 0, 0x1c
    cro_patch ((.Lloc_002378 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_004828 - text_start) << 4), 2, 2, 0, 0, 0x28
    cro_patch ((.Lloc_004ae8 - text_start) << 4), 2, 2, 0, 0, 0x4
    cro_patch ((.Lloc_004da8 - text_start) << 4), 2, 2, 0, 0, 0x24
    cro_patch ((.Lloc_005068 - text_start) << 4), 2, 2, 0, 0, 0x8
    cro_patch ((.Lloc_005328 - text_start) << 4), 2, 2, 0, 0, 0xc
    cro_patch ((.Lloc_0055e8 - text_start) << 4), 2, 2, 0, 0, 0x10
    cro_patch ((.Lloc_0058a8 - text_start) << 4), 2, 2, 0, 0, 0x14
    cro_patch ((.Lloc_005b68 - text_start) << 4), 2, 2, 0, 0, 0x30
    cro_patch ((.Lloc_005e28 - text_start) << 4), 2, 2, 0, 0, 0x0
    cro_patch ((.Lloc_0060e8 - text_start) << 4), 2, 2, 0, 0, 0x3c
    cro_patch ((.Lloc_0063a8 - text_start) << 4), 2, 2, 0, 0, 0x1c
    cro_patch ((.Lloc_006668 - text_start) << 4), 2, 2, 0, 0, 0x20
    cro_patch ((.Lloc_006928 - text_start) << 4), 2, 2, 0, 0, 0x18
    cro_patch ((.Lloc_006be8 - text_start) << 4), 2, 2, 0, 0, 0x38
    cro_patch ((.Lloc_006ea8 - text_start) << 4), 2, 2, 0, 0, 0x40
    cro_patch ((.Lloc_007168 - text_start) << 4), 2, 2, 0, 0, 0x34
    cro_patch ((.Lloc_007428 - text_start) << 4), 2, 2, 0, 0, 0x2c
    cro_patch ((control_state_ptr - text_start) << 4), 2, 2, 0, 0, 0x44
    cro_patch ((.Lloc_007590 - text_start) << 4), 2, 0, 0, 0, 0x447c
    cro_patch ((.Lloc_00756c - text_start) << 4), 2, 0, 0, 0, 0x473c
    cro_patch ((.Lloc_00758c - text_start) << 4), 2, 0, 0, 0, 0x49fc
    cro_patch ((.Lloc_007570 - text_start) << 4), 2, 0, 0, 0, 0x4cbc
    cro_patch ((.Lloc_007574 - text_start) << 4), 2, 0, 0, 0, 0x4f7c
    cro_patch ((.Lloc_007578 - text_start) << 4), 2, 0, 0, 0, 0x523c
    cro_patch ((.Lloc_00757c - text_start) << 4), 2, 0, 0, 0, 0x54fc
    cro_patch ((.Lloc_007598 - text_start) << 4), 2, 0, 0, 0, 0x57bc
    cro_patch ((control_end - text_start) << 4), 2, 0, 0, 0, 0x5a7c
    cro_patch ((.Lloc_0075a4 - text_start) << 4), 2, 0, 0, 0, 0x5d3c
    cro_patch ((.Lloc_007584 - text_start) << 4), 2, 0, 0, 0, 0x5ffc
    cro_patch ((.Lloc_007588 - text_start) << 4), 2, 0, 0, 0, 0x62bc
    cro_patch ((.Lloc_007580 - text_start) << 4), 2, 0, 0, 0, 0x657c
    cro_patch ((.Lloc_0075a0 - text_start) << 4), 2, 0, 0, 0, 0x683c
    cro_patch ((.Lloc_0075a8 - text_start) << 4), 2, 0, 0, 0, 0x6afc
    cro_patch ((.Lloc_00759c - text_start) << 4), 2, 0, 0, 0, 0x6dbc
    cro_patch ((.Lloc_007594 - text_start) << 4), 2, 0, 0, 0, 0x707c
    cro_patch ((.Lloc_000f6c - text_start) << 4), 2, 0, 0, 0, 0xe04
    cro_patch ((.Lloc_000f70 - text_start) << 4), 2, 0, 0, 0, 0xe34
    cro_patch ((.Lloc_000f74 - text_start) << 4), 2, 0, 0, 0, 0xef4
    cro_patch ((.Lloc_000f78 - text_start) << 4), 2, 0, 0, 0, 0xf1c
    cro_patch ((.Lloc_000f7c - text_start) << 4), 2, 0, 0, 0, 0xf40
    cro_patch ((.Lloc_000f80 - text_start) << 4), 2, 0, 0, 0, 0xf6c
    cro_patch ((.Lloc_00149c - text_start) << 4), 2, 0, 0, 0, 0x1364
    cro_patch ((.Lloc_0014a0 - text_start) << 4), 2, 0, 0, 0, 0x137c
    cro_patch ((.Lloc_0014a4 - text_start) << 4), 2, 0, 0, 0, 0x13f0
    cro_patch ((.Lloc_0014a8 - text_start) << 4), 2, 0, 0, 0, 0x141c
    cro_patch ((.Lloc_0014ac - text_start) << 4), 2, 0, 0, 0, 0x1468
    cro_patch ((.Lloc_0014b0 - text_start) << 4), 2, 0, 0, 0, 0x1598
    cro_patch ((.Lloc_0014b4 - text_start) << 4), 2, 0, 0, 0, 0x15ac
    cro_patch ((.Lloc_0014b8 - text_start) << 4), 2, 0, 0, 0, 0x162c
    cro_patch ((.Lloc_0014bc - text_start) << 4), 2, 0, 0, 0, 0x1678
    cro_patch ((.Lloc_0014c0 - text_start) << 4), 2, 0, 0, 0, 0x1690
    cro_patch ((.Lloc_0014c4 - text_start) << 4), 2, 0, 0, 0, 0x17c8
    cro_patch ((.Lloc_0014c8 - text_start) << 4), 2, 0, 0, 0, 0x1848
    cro_patch ((.Lloc_0014cc - text_start) << 4), 2, 0, 0, 0, 0x1870
    cro_patch ((.Lloc_0014d0 - text_start) << 4), 2, 0, 0, 0, 0x1888
    cro_patch ((.Lloc_0014d4 - text_start) << 4), 2, 0, 0, 0, 0x18b0
    cro_patch ((.Lloc_0014d8 - text_start) << 4), 2, 0, 0, 0, 0x18d8
    cro_patch ((.Lloc_0014dc - text_start) << 4), 2, 0, 0, 0, 0x18fc
    cro_patch ((.Lloc_0014e0 - text_start) << 4), 2, 0, 0, 0, 0x1928
    cro_patch ((control_jump_table - text_start) << 4), 2, 0, 0, 0, 0x7364
    cro_patch 0x00073540, 2, 0, 0, 0, 0x736c
    cro_patch 0x00073580, 2, 0, 0, 0, 0x7374
    cro_patch 0x000735c0, 2, 0, 0, 0, 0x7380
    cro_patch 0x00073600, 2, 0, 0, 0, 0x7390
    cro_patch 0x00009f41, 2, 0, 0, 0, 0x5c8
    cro_patch 0x0000d881, 2, 0, 0, 0, 0x5d0
    cro_patch 0x00009f81, 2, 0, 0, 0, 0x5d8
    cro_patch 0x0000d841, 2, 0, 0, 0, 0x5d8
    cro_patch 0x0000a001, 2, 0, 0, 0, 0x5e0
    cro_patch 0x0000d8c1, 2, 0, 0, 0, 0x5e0
    cro_patch 0x0000d941, 2, 0, 0, 0, 0x5e8
    cro_patch 0x0000a041, 2, 0, 0, 0, 0x5ec
    cro_patch 0x0000d901, 2, 0, 0, 0, 0x5ec
    cro_patch 0x00009a41, 2, 0, 0, 0, 0x5f0
    cro_patch 0x0000a641, 2, 0, 0, 0, 0x5f0
    cro_patch 0x0000d381, 2, 0, 0, 0, 0x5f0
    cro_patch 0x0000ddc1, 2, 0, 0, 0, 0x5f0
    cro_patch 0x0000e3c1, 2, 0, 0, 0, 0x5f0
    cro_patch 0x0000eb41, 2, 0, 0, 0, 0x5f0
    cro_patch 0x00009ac1, 2, 0, 0, 0, 0x5f4
    cro_patch 0x0000a6c1, 2, 0, 0, 0, 0x5f4
    cro_patch 0x0000d401, 2, 0, 0, 0, 0x5f4
    cro_patch 0x0000de41, 2, 0, 0, 0, 0x5f4
    cro_patch 0x0000e441, 2, 0, 0, 0, 0x5f4
    cro_patch 0x0000ebc1, 2, 0, 0, 0, 0x5f4
    cro_patch 0x00009a81, 2, 0, 0, 0, 0x5f8
    cro_patch 0x0000a681, 2, 0, 0, 0, 0x5f8
    cro_patch 0x0000d3c1, 2, 0, 0, 0, 0x5f8
    cro_patch 0x0000de01, 2, 0, 0, 0, 0x5f8
    cro_patch 0x0000e401, 2, 0, 0, 0, 0x5f8
    cro_patch 0x0000eb81, 2, 0, 0, 0, 0x5f8
    cro_patch 0x00009c81, 2, 0, 0, 0, 0x5fc
    cro_patch 0x0000a881, 2, 0, 0, 0, 0x5fc
    cro_patch 0x0000d5c1, 2, 0, 0, 0, 0x5fc
    cro_patch 0x0000e001, 2, 0, 0, 0, 0x5fc
    cro_patch 0x0000e601, 2, 0, 0, 0, 0x5fc
    cro_patch 0x0000ed81, 2, 0, 0, 0, 0x5fc
    cro_patch 0x00009b01, 2, 0, 0, 0, 0x600
    cro_patch 0x0000a701, 2, 0, 0, 0, 0x600
    cro_patch 0x0000d441, 2, 0, 0, 0, 0x600
    cro_patch 0x0000de81, 2, 0, 0, 0, 0x600
    cro_patch 0x0000e481, 2, 0, 0, 0, 0x600
    cro_patch 0x0000ec01, 2, 0, 0, 0, 0x600
    cro_patch 0x00009881, 2, 0, 0, 0, 0x604
    cro_patch 0x0000a481, 2, 0, 0, 0, 0x604
    cro_patch 0x0000d1c1, 2, 0, 0, 0, 0x604
    cro_patch 0x0000dc01, 2, 0, 0, 0, 0x604
    cro_patch 0x0000e201, 2, 0, 0, 0, 0x604
    cro_patch 0x0000e981, 2, 0, 0, 0, 0x604
    cro_patch ((.Lloc_001f30 - text_start) << 4), 2, 0, 0, 0, 0x608
    cro_patch 0x00009081, 2, 0, 0, 0, 0x638
    cro_patch 0x000090c1, 2, 0, 0, 0, 0x63c
    cro_patch 0x00008fc1, 2, 0, 0, 0, 0x640
    cro_patch 0x00008f81, 2, 0, 0, 0, 0x678
    cro_patch 0x00009341, 2, 0, 0, 0, 0x3ecc
    cro_patch 0x0000c2c1, 2, 0, 0, 0, 0x3ecc
    cro_patch 0x0000c781, 2, 0, 0, 0, 0x3ecc
    cro_patch 0x000094c1, 2, 0, 0, 0, 0x6ac
    cro_patch 0x00009501, 2, 0, 0, 0, 0x3b24
    cro_patch 0x00009641, 2, 0, 0, 0, 0x6cc
    cro_patch 0x00009601, 2, 0, 0, 0, 0x6e8
    cro_patch 0x00009441, 2, 0, 0, 0, 0x6f8
    cro_patch 0x00009201, 2, 0, 0, 0, 0x774
    cro_patch 0x000091c1, 2, 0, 0, 0, 0x3a90
    cro_patch 0x00009e41, 2, 0, 0, 0, 0x784
    cro_patch 0x00009e81, 2, 0, 0, 0, 0x8bc
    cro_patch 0x00009b81, 2, 0, 0, 0, 0x8c0
    cro_patch 0x00009b41, 2, 0, 0, 0, 0x904
    cro_patch 0x00009981, 2, 0, 0, 0, 0xb4c
    cro_patch 0x00009941, 2, 0, 0, 0, 0xb94
    cro_patch 0x0000a781, 2, 0, 0, 0, 0xbdc
    cro_patch 0x0000a581, 2, 0, 0, 0, 0xcf0
    cro_patch 0x0000a541, 2, 0, 0, 0, 0xd00
    cro_patch 0x0000aac1, 2, 0, 0, 0, 0xd70
    cro_patch 0x0000ab01, 2, 0, 0, 0, 0xdc0
    cro_patch 0x0000aa81, 2, 0, 0, 0, 0xdcc
    cro_patch 0x0000aa41, 2, 0, 0, 0, 0xff8
    cro_patch 0x0000aa01, 2, 0, 0, 0, 0xffc
    cro_patch 0x0000ac81, 2, 0, 0, 0, 0x1000
    cro_patch 0x0000acc1, 2, 0, 0, 0, 0x1150
    cro_patch 0x0000ad01, 2, 0, 0, 0, 0x115c
    cro_patch 0x0000ac41, 2, 0, 0, 0, 0x1238
    cro_patch 0x0000ac01, 2, 0, 0, 0, 0x1a14
    cro_patch 0x0000abc1, 2, 0, 0, 0, 0x1a3c
    cro_patch 0x0000afc1, 2, 0, 0, 0, 0x1a60
    cro_patch 0x0000b001, 2, 0, 0, 0, 0x1a80
    cro_patch 0x0000b081, 2, 0, 0, 0, 0x1a90
    cro_patch 0x0000b041, 2, 0, 0, 0, 0x1ae0
    cro_patch 0x0000af81, 2, 0, 0, 0, 0x1af4
    cro_patch 0x0000af41, 2, 0, 0, 0, 0x1bd4
    cro_patch 0x0000af01, 2, 0, 0, 0, 0x1c0c
    cro_patch 0x0000b541, 2, 0, 0, 0, 0x1c40
    cro_patch 0x0000b341, 2, 0, 0, 0, 0x1c48
    cro_patch 0x0000b381, 2, 0, 0, 0, 0x1c50
    cro_patch 0x0000b3c1, 2, 0, 0, 0, 0x1c58
    cro_patch 0x0000b241, 2, 0, 0, 0, 0x1c60
    cro_patch 0x0000b581, 2, 0, 0, 0, 0x1c98
    cro_patch 0x0000b201, 2, 0, 0, 0, 0x1ca0
    cro_patch 0x0000b4c1, 2, 0, 0, 0, 0x1cd0
    cro_patch 0x0000b2c1, 2, 0, 0, 0, 0x1cd8
    cro_patch 0x0000b6c1, 2, 0, 0, 0, 0x1dcc
    cro_patch 0x0000b681, 2, 0, 0, 0, 0x1dd0
    cro_patch 0x0000b7c1, 2, 0, 0, 0, 0x1f58
    cro_patch 0x0000b781, 2, 0, 0, 0, 0x1f68
    cro_patch 0x0000b881, 2, 0, 0, 0, 0x2014
    cro_patch 0x0000b901, 2, 0, 0, 0, 0x20a0
    cro_patch 0x0000b8c1, 2, 0, 0, 0, 0x20a4
    cro_patch 0x0000b9c1, 2, 0, 0, 0, 0x20a8
    cro_patch 0x0000bdc1, 2, 0, 0, 0, 0x20b0
    cro_patch 0x0000bfc1, 2, 0, 0, 0, 0x2204
    cro_patch 0x0000bf41, 2, 0, 0, 0, 0x2284
    cro_patch 0x0000be81, 2, 0, 0, 0, 0x22e0
    cro_patch 0x0000bec1, 2, 0, 0, 0, 0x2314
    cro_patch 0x0000bf01, 2, 0, 0, 0, 0x2490
    cro_patch 0x0000bd81, 2, 0, 0, 0, 0x24bc
    cro_patch 0x0000bd41, 2, 0, 0, 0, 0x2514
    cro_patch 0x0000be41, 2, 0, 0, 0, 0x2724
    cro_patch 0x0000bf81, 2, 0, 0, 0, 0x2994
    cro_patch 0x0000bac1, 2, 0, 0, 0, 0x2ba0
    cro_patch 0x0000ba81, 2, 0, 0, 0, 0x2bb0
    cro_patch 0x00009401, 2, 0, 0, 0, 0x2d80
    cro_patch 0x0000c381, 2, 0, 0, 0, 0x2d80
    cro_patch 0x0000c841, 2, 0, 0, 0, 0x2d80
    cro_patch 0x0000c181, 2, 0, 0, 0, 0x2db4
    cro_patch 0x0000c141, 2, 0, 0, 0, 0x3a94
    cro_patch 0x0000c901, 2, 0, 0, 0, 0x2dc4
    cro_patch 0x0000cc81, 2, 0, 0, 0, 0x2dd8
    cro_patch 0x0000c941, 2, 0, 0, 0, 0x2ddc
    cro_patch 0x0000c981, 2, 0, 0, 0, 0x2df4
    cro_patch 0x0000ca81, 2, 0, 0, 0, 0x3a34
    cro_patch 0x0000ca41, 2, 0, 0, 0, 0x39bc
    cro_patch 0x0000cac1, 2, 0, 0, 0, 0x2e6c
    cro_patch 0x0000cb41, 2, 0, 0, 0, 0x2e7c
    cro_patch 0x0000cb01, 2, 0, 0, 0, 0x2e8c
    cro_patch 0x0000cb81, 2, 0, 0, 0, 0x2ed4
    cro_patch 0x0000cc41, 2, 0, 0, 0, 0x2ee4
    cro_patch 0x0000cbc1, 2, 0, 0, 0, 0x2ef4
    cro_patch 0x0000cc01, 2, 0, 0, 0, 0x358c
    cro_patch 0x0000c881, 2, 0, 0, 0, 0x2f0c
    cro_patch 0x0000c641, 2, 0, 0, 0, 0x3024
    cro_patch 0x0000c601, 2, 0, 0, 0, 0x3060
    cro_patch 0x0000d701, 2, 0, 0, 0, 0x309c
    cro_patch 0x0000d6c1, 2, 0, 0, 0, 0x3100
    cro_patch 0x0000d741, 2, 0, 0, 0, 0x3218
    cro_patch 0x0000d4c1, 2, 0, 0, 0, 0x321c
    cro_patch 0x0000d481, 2, 0, 0, 0, 0x3254
    cro_patch 0x0000d2c1, 2, 0, 0, 0, 0x3348
    cro_patch 0x0000d281, 2, 0, 0, 0, 0x3504
    cro_patch 0x0000df01, 2, 0, 0, 0, 0x3b84
    cro_patch 0x0000dd01, 2, 0, 0, 0, 0x3c1c
    cro_patch 0x0000dcc1, 2, 0, 0, 0, 0x3c2c
    cro_patch 0x0000e701, 2, 0, 0, 0, 0x3d24
    cro_patch 0x0000e501, 2, 0, 0, 0, 0x3d50
    cro_patch 0x0000e4c1, 2, 0, 0, 0, 0x3d88
    cro_patch 0x0000e301, 2, 0, 0, 0, 0x3e78
    cro_patch 0x0000e2c1, 2, 0, 0, 0, 0x3ea4
    cro_patch 0x0000ec81, 2, 0, 0, 0, 0x3ed4
    cro_patch 0x0000ea81, 2, 0, 0, 0, 0x3ed8
    cro_patch 0x0000ea41, 2, 0, 0, 0, 0x3ee8
    cro_patch 0x0000c441, 2, 0, 0, 0, 0x3eec
    cro_patch 0x0000c481, 2, 0, 0, 0, 0x3ef0
    cro_patch 0x00009541, 2, 0, 0, 0, 0x3ef4
    cro_patch 0x0000c4c1, 2, 0, 0, 0, 0x3ef4
    cro_patch 0x00009581, 2, 0, 0, 0, 0x3ef8
    cro_patch 0x0000c501, 2, 0, 0, 0, 0x3ef8
    cro_patch 0x0000c9c1, 2, 0, 0, 0, 0x3ef8
    cro_patch 0x000095c1, 2, 0, 0, 0, 0x3efc
    cro_patch 0x0000c541, 2, 0, 0, 0, 0x3efc
    cro_patch 0x0000ca01, 2, 0, 0, 0, 0x3efc
    cro_patch 0x00009481, 2, 0, 0, 0, 0x3f00
    cro_patch 0x0000c401, 2, 0, 0, 0, 0x3f00
    cro_patch 0x0000c8c1, 2, 0, 0, 0, 0x3f00
    cro_patch 0x0000c3c1, 2, 0, 0, 0, 0x3f08
    cro_patch 0x000093c1, 2, 0, 0, 0, 0x3f10
    cro_patch 0x0000c341, 2, 0, 0, 0, 0x3f10
    cro_patch 0x0000c801, 2, 0, 0, 0, 0x3f10
    cro_patch 0x00009381, 2, 0, 0, 0, 0x3f14
    cro_patch 0x0000c301, 2, 0, 0, 0, 0x3f14
    cro_patch 0x0000c7c1, 2, 0, 0, 0, 0x3f14
    cro_patch 0x0000c041, 2, 0, 0, 0, 0x3f18
    cro_patch 0x0000be01, 2, 0, 0, 0, 0x3f20
    cro_patch 0x0000c001, 2, 0, 0, 0, 0x3f28
    cro_patch 0x0000c081, 2, 0, 0, 0, 0x3f2c
    cro_patch 0x0000b401, 2, 0, 0, 0, 0x3f30
    cro_patch 0x0000b481, 2, 0, 0, 0, 0x3f38
    cro_patch 0x0000b441, 2, 0, 0, 0, 0x3f40
    cro_patch 0x0000b641, 2, 0, 0, 0, 0x3f64
    cro_patch 0x0000b601, 2, 0, 0, 0, 0x3f6c
    cro_patch 0x0000b281, 2, 0, 0, 0, 0x3f74
    cro_patch 0x0000b5c1, 2, 0, 0, 0, 0x3f7c
    cro_patch 0x0000b301, 2, 0, 0, 0, 0x3f84
    cro_patch 0x0000b0c1, 2, 0, 0, 0, 0x3f8c
    cro_patch 0x0000b501, 2, 0, 0, 0, 0x3f94
    cro_patch 0x00009fc1, 2, 0, 0, 0, 0x3f9c
    cro_patch 0x0000d981, 2, 0, 0, 0, 0x3ff0
    cro_patch 0x0000d801, 2, 0, 0, 0, 0x4054
    cro_patch 0x0000e841, 2, 0, 0, 0, 0x4088
    cro_patch 0x0000e801, 2, 0, 0, 0, 0x40b8
    cro_patch 0x0000e7c1, 2, 0, 0, 0, 0x40e4
    cro_patch 0x0000a1c1, 2, 0, 0, 0, 0x410c
    cro_patch 0x0000a181, 2, 0, 0, 0, 0x4158
    cro_patch 0x0000dac1, 2, 0, 0, 0, 0x41a0
    cro_patch 0x0000da81, 2, 0, 0, 0, 0x41a4
    cro_patch 0x0000da41, 2, 0, 0, 0, 0x34fc
    cro_patch 0x0000adc1, 2, 0, 0, 0, 0x41b8
    cro_patch 0x0000ae41, 2, 0, 0, 0, 0x4294
    cro_patch 0x0000ae01, 2, 0, 0, 0, 0x42bc
    cro_patch 0x0000a341, 2, 0, 0, 0, 0x42e0
    cro_patch 0x0000a301, 2, 0, 0, 0, 0x42e4
    cro_patch 0x0000a2c1, 2, 0, 0, 0, 0x4330
    cro_patch 0x00009741, 2, 0, 0, 0, 0x4378
    cro_patch 0x00009701, 2, 0, 0, 0, 0x4394
    cro_patch 0x0000cd81, 2, 0, 0, 0, 0x43a4
    cro_patch 0x0000cd41, 2, 0, 0, 0, 0x43b4
    cro_patch 0x0000cdc1, 2, 0, 0, 0, 0x43c4
    cro_patch 0x0000cec1, 2, 0, 0, 0, 0x43d4
    cro_patch 0x0000ce81, 2, 0, 0, 0, 0x43e4
    cro_patch 0x0000cf01, 2, 0, 0, 0, 0x442c
    cro_patch 0x0000cfc1, 2, 0, 0, 0, 0x443c
    cro_patch 0x0000cf41, 2, 0, 0, 0, 0x444c
    cro_patch 0x0000cf81, 2, 0, 0, 0, 0x4468
    cro_patch 0x0000d081, 2, 0, 0, 0, 0x4478
    cro_patch 0x00001a41, 2, 1, 0, 0, 0x6c
    cro_patch 0x00000b41, 2, 1, 0, 0, 0x64
    cro_patch 0x00001ac1, 2, 1, 0, 0, 0x64
    cro_patch 0x00001d81, 2, 1, 0, 0, 0x64
    cro_patch 0x00008f41, 2, 1, 0, 0, 0x74
    cro_patch 0x00009181, 2, 1, 0, 0, 0x7c
    cro_patch 0x000096c1, 2, 1, 0, 0, 0x7c
    cro_patch 0x000097c1, 2, 1, 0, 0, 0x9c
    cro_patch 0x00009f01, 2, 1, 0, 0, 0x9c
    cro_patch 0x0000a141, 2, 1, 0, 0, 0x9c
    cro_patch 0x0000a281, 2, 1, 0, 0, 0x9c
    cro_patch 0x0000a3c1, 2, 1, 0, 0, 0xbc
    cro_patch 0x00000941, 2, 1, 0, 0, 0xc8
    cro_patch 0x0000a9c1, 2, 1, 0, 0, 0xd0
    cro_patch 0x00001741, 2, 1, 0, 0, 0xdc
    cro_patch 0x0000ab81, 2, 1, 0, 0, 0xe4
    cro_patch 0x0000ad81, 2, 1, 0, 0, 0xe4
    cro_patch 0x000017c1, 2, 1, 0, 0, 0x104
    cro_patch 0x0000aec1, 2, 1, 0, 0, 0x10c
    cro_patch 0x0000b1c1, 2, 1, 0, 0, 0x118
    cro_patch 0x0000b741, 2, 1, 0, 0, 0x124
    cro_patch 0x0000b841, 2, 1, 0, 0, 0x12c
    cro_patch 0x0000b981, 2, 1, 0, 0, 0x138
    cro_patch 0x0000ba41, 2, 1, 0, 0, 0x144
    cro_patch 0x000008c1, 2, 1, 0, 0, 0x150
    cro_patch 0x000016c1, 2, 1, 0, 0, 0x150
    cro_patch 0x0000c101, 2, 1, 0, 0, 0x150
    cro_patch 0x0000c5c1, 2, 1, 0, 0, 0x15c
    cro_patch 0x0000cd01, 2, 1, 0, 0, 0x15c
    cro_patch 0x0000ce41, 2, 1, 0, 0, 0x15c
    cro_patch 0x0000d041, 2, 1, 0, 0, 0x15c
    cro_patch 0x0000d101, 2, 1, 0, 0, 0x18c
    cro_patch 0x0000d7c1, 2, 1, 0, 0, 0x18c
    cro_patch 0x0000da01, 2, 1, 0, 0, 0x18c
    cro_patch 0x0000db41, 2, 1, 0, 0, 0x1b4
    cro_patch 0x0000e141, 2, 1, 0, 0, 0x1c0
    cro_patch 0x0000e781, 2, 1, 0, 0, 0x1c0
    cro_patch 0x00001841, 2, 1, 0, 0, 0x1e0
    cro_patch 0x00000fc1, 2, 1, 0, 0, 0x1e8
    cro_patch 0x00000d81, 2, 1, 0, 0, 0x1f0
    cro_patch 0x00000f41, 2, 1, 0, 0, 0x1f0
    cro_patch 0x0000e8c1, 2, 1, 0, 0, 0x1f8
    cro_patch 0x00001341, 2, 1, 0, 0, 0x204
    cro_patch 0x00001401, 2, 1, 0, 0, 0x20c
    cro_patch 0x00001201, 2, 1, 0, 0, 0x214
    cro_patch 0x00000701, 2, 1, 0, 0, 0x257
    cro_patch 0x00000681, 2, 1, 0, 0, 0x21c
    cro_patch 0x00000781, 2, 1, 0, 0, 0x272
    cro_patch 0x00000801, 2, 1, 0, 0, 0x28c
    cro_patch 0x00000a01, 2, 1, 0, 0, 0x2d1
    cro_patch 0x00000c01, 2, 1, 0, 0, 0x31a
    cro_patch 0x00000cc1, 2, 1, 0, 0, 0x363
    cro_patch 0x00000d41, 2, 1, 0, 0, 0x3b4
    cro_patch 0x00000e01, 2, 1, 0, 0, 0x400
    cro_patch 0x00000e81, 2, 1, 0, 0, 0x44d
    cro_patch 0x00001081, 2, 1, 0, 0, 0x49b
    cro_patch 0x00001101, 2, 1, 0, 0, 0x4ea
    cro_patch 0x000011c1, 2, 1, 0, 0, 0x514
    cro_patch 0x00001281, 2, 1, 0, 0, 0x554
    cro_patch 0x00001301, 2, 1, 0, 0, 0x598
    cro_patch 0x000013c1, 2, 1, 0, 0, 0x5dd
    cro_patch 0x00001481, 2, 1, 0, 0, 0x623
    cro_patch 0x00001541, 2, 1, 0, 0, 0x66d
    cro_patch 0x00001601, 2, 1, 0, 0, 0x69c
    cro_patch 0x00001901, 2, 1, 0, 0, 0x6d8
    cro_patch 0x00001b81, 2, 1, 0, 0, 0x71a
    cro_patch 0x00001c41, 2, 1, 0, 0, 0x75d
    cro_patch 0x00001e41, 2, 1, 0, 0, 0x7a1
    cro_patch 0x00001ec1, 2, 1, 0, 0, 0x7eb
    cro_patch 0x00001f41, 2, 1, 0, 0, 0x814
    cro_patch 0x00001fc1, 2, 1, 0, 0, 0x842
    cro_patch 0x00002081, 2, 1, 0, 0, 0x863
    cro_patch 0x00002101, 2, 1, 0, 0, 0x891
    cro_patch 0x00002181, 2, 1, 0, 0, 0x8c0
    cro_patch ((.Lloc_0007f4 - text_start) << 4), 2, 1, 0, 0, 0x8f8
    cro_patch ((.Lloc_000828 - text_start) << 4), 2, 1, 0, 0, 0x8f8
    cro_patch ((.Lloc_001d88 - text_start) << 4), 2, 1, 0, 0, 0x8f8
    cro_patch ((.Lloc_001dbc - text_start) << 4), 2, 1, 0, 0, 0x8f8
    cro_patch ((.Lloc_0008f0 - text_start) << 4), 2, 1, 0, 0, 0x91c
    cro_patch ((.Lloc_000cb8 - text_start) << 4), 2, 1, 0, 0, 0x980
    cro_patch ((.Lloc_000d10 - text_start) << 4), 2, 1, 0, 0, 0x980
    cro_patch ((.Lloc_000d58 - text_start) << 4), 2, 1, 0, 0, 0x980
    cro_patch ((.Lloc_0042d4 - text_start) << 4), 2, 1, 0, 0, 0x980
    cro_patch ((.Lloc_00431c - text_start) << 4), 2, 1, 0, 0, 0x980
    cro_patch ((.Lloc_0044ac - text_start) << 4), 2, 1, 0, 0, 0x980
    cro_patch ((.Lloc_0044f4 - text_start) << 4), 2, 1, 0, 0, 0x980
    cro_patch ((.Lloc_000e6c - text_start) << 4), 2, 1, 0, 0, 0xa40
    cro_patch ((.Lloc_001174 - text_start) << 4), 2, 1, 0, 0, 0xaa0
    cro_patch ((.Lloc_001b90 - text_start) << 4), 2, 1, 0, 0, 0xabc
    cro_patch ((.Lloc_001bb8 - text_start) << 4), 2, 1, 0, 0, 0xabc
    cro_patch ((.Lloc_001bdc - text_start) << 4), 2, 1, 0, 0, 0xabc
    cro_patch ((.Lloc_004438 - text_start) << 4), 2, 1, 0, 0, 0xabc
    cro_patch ((.Lloc_00445c - text_start) << 4), 2, 1, 0, 0, 0xabc
    cro_patch ((.Lloc_001d50 - text_start) << 4), 2, 1, 0, 0, 0xaf0
    cro_patch ((.Lloc_001f48 - text_start) << 4), 2, 1, 0, 0, 0xb20
    cro_patch ((.Lloc_0020d4 - text_start) << 4), 2, 1, 0, 0, 0xb78
    cro_patch ((.Lloc_002190 - text_start) << 4), 2, 1, 0, 0, 0xb78
    cro_patch ((.Lloc_00221c - text_start) << 4), 2, 1, 0, 0, 0xb88
    cro_patch ((.Lloc_001e4c - text_start) << 4), 2, 1, 0, 0, 0xb9c
    cro_patch ((.Lloc_002cec - text_start) << 4), 2, 1, 0, 0, 0xba8
    cro_patch ((.Lloc_002efc - text_start) << 4), 2, 1, 0, 0, 0xba8
    cro_patch ((.Lloc_003c48 - text_start) << 4), 2, 1, 0, 0, 0xc14
    cro_patch ((.Lloc_0031a0 - text_start) << 4), 2, 1, 0, 0, 0xc60
    cro_patch ((.Lloc_0031dc - text_start) << 4), 2, 1, 0, 0, 0xc60
    cro_patch ((.Lloc_003218 - text_start) << 4), 2, 1, 0, 0, 0xc60
    cro_patch ((.Lloc_0034c4 - text_start) << 4), 2, 1, 0, 0, 0xd14
    cro_patch ((.Lloc_003708 - text_start) << 4), 2, 1, 0, 0, 0xd14
    cro_patch ((.Lloc_003d98 - text_start) << 4), 2, 1, 0, 0, 0xdb8
    cro_patch ((.Lloc_003ff4 - text_start) << 4), 2, 1, 0, 0, 0xe18
    cro_patch ((.Lloc_004020 - text_start) << 4), 2, 1, 0, 0, 0xe18
    cro_patch ((.Lloc_004048 - text_start) << 4), 2, 1, 0, 0, 0xe18
    cro_patch ((.Lloc_004260 - text_start) << 4), 2, 1, 0, 0, 0xe18
    cro_patch ((.Lloc_004288 - text_start) << 4), 2, 1, 0, 0, 0xe18
    cro_patch ((.Lloc_0028a0 - text_start) << 4), 2, 1, 0, 0, 0xe90
    cro_patch ((control_pair_a_start - text_start) << 4), 2, 0, 0, 0, 0x73e8
    cro_patch ((control_pair_a_end - text_start) << 4), 2, 0, 0, 0, 0x742c
    cro_patch ((control_pair_b_start - text_start) << 4), 2, 1, 0, 0, 0xee8
    cro_patch ((control_pair_b_end - text_start) << 4), 2, 1, 0, 0, 0xee8

@ File offset 0x10018.
data:
internal_patches_end:
data_start:
    .fill 0x84, 1, 0x00

@ File offset 0x1009c.
data_end:
    .fill 0xf64, 1, 0xcc

cro_end:
