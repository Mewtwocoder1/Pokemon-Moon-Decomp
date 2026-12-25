#include "layout.inc"
#include "record_macros.inc"
#include "cpp_body.inc"

@ CRO header digests and section descriptors. Locations are file offsets.
    .word 0x1b981ff8, 0xbddd6183, 0x73f7495f, 0x8eccf73d
    .word 0x6883d8ac, 0x73656f9d, 0xaa200e75, 0x8ff86324
    .word 0x8022ff37, 0x39597ca5, 0x86d86b6f, 0x7d020c5b
    .word 0x152c2d0e, 0x197e400c, 0x45ad337f, 0x22778bee
    .word 0xfe81bf61, 0xaae6fa76, 0x0243fb87, 0x77e69932
    .word 0xa82dabba, 0x3a798341, 0xb7b5090b, 0xcae449a0
    .word 0x7ea5ad85, 0x961e601f, 0x385f702d, 0xb4ad8592
    .word 0x0b454fe7, 0x247206c0, 0x39f7fe0d, 0x7f45829d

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
    .word 0x00e05c, 0x0  @ indexed_exports
    file_range export_strings, export_strings_end  @ export_strings
    record_table export_tree, export_tree_end, 8  @ export_tree
    .word 0x00e070, 0x0  @ import_modules
    record_table import_patches, import_patches_end, 12  @ import_patches
    record_table named_imports, named_imports_end, 8  @ named_imports
    .word 0x010608, 0x0  @ indexed_imports
    .word 0x010608, 0x0  @ anonymous_imports
    file_range import_strings, import_strings_end  @ import_strings
    .word 0x013f90, 0x0  @ unknown_120
    record_table internal_patches, internal_patches_end, 12  @ internal_patches
    .word 0x013f90, 0x0  @ unknown_130
    .fill 0x48, 1, 0x00

@ Import __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
@ File offset 0x180.
import_veneer_000180:
text_start:
    cro_import_veneer .Lloc_000184

@ Import _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
@ File offset 0x188.
import_veneer_000188:
    cro_import_veneer .Lloc_00018c

@ Import _ZdlPv (VA 0x0030181c ARM)
@ File offset 0x190.
import_veneer_000190:
    cro_import_veneer .Lloc_000194

@ Import _ZNK8Savedata13LiveMatchData16GetLiveEntryWorkEv (VA 0x004a6cd0 ARM)
@ File offset 0x198.
import_veneer_000198:
    cro_import_veneer .Lloc_00019c

@ Import _ZN9NetAppLib6System15NetAppFrameBaseC1EPNS0_19ApplicationWorkBaseE (VA 0x0045ece0 ARM)
@ File offset 0x1a0.
import_veneer_0001a0:
    cro_import_veneer .Lloc_0001a4

@ Import _ZN9NetAppLib6System15NetAppFrameBaseD1Ev (VA 0x0045ed4c ARM)
@ File offset 0x1a8.
import_veneer_0001a8:
    cro_import_veneer .Lloc_0001ac

@ Import _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
@ File offset 0x1b0.
import_veneer_0001b0:
    cro_import_veneer .Lloc_0001b4

@ Import __aeabi_memcpy4 (VA 0x00108b84 ARM)
@ File offset 0x1b8.
import_veneer_0001b8:
    cro_import_veneer .Lloc_0001bc

@ Import _ZN6NetApp4Live7LiveNet7ConnectEv (VA 0x003cfc6c ARM)
@ File offset 0x1c0.
import_veneer_0001c0:
    cro_import_veneer .Lloc_0001c4

@ Import _ZN6NetApp4Live7LiveNet11IsConnectedEv (VA 0x003cf6fc ARM)
@ File offset 0x1c8.
import_veneer_0001c8:
    cro_import_veneer .Lloc_0001cc

@ Import _ZN6NetApp4Live7LiveNet10DisconnectEv (VA 0x003cf688 ARM)
@ File offset 0x1d0.
import_veneer_0001d0:
    cro_import_veneer .Lloc_0001d4

@ Import _ZN6NetApp4Live7LiveNet14IsDisconnectedEv (VA 0x003cf710 ARM)
@ File offset 0x1d8.
import_veneer_0001d8:
    cro_import_veneer .Lloc_0001dc

@ Import _ZN6NetApp4Live7LiveNet17SetupMyBattleInfoERK10RegulationRKN3pml9PokePartyE (VA 0x0049396c ARM)
@ File offset 0x1e0.
import_veneer_0001e0:
    cro_import_veneer .Lloc_0001e4

@ Import _ZN6NetApp4Live7LiveNet18ExchangeBattleInfoEv (VA 0x003cf78c ARM)
@ File offset 0x1e8.
import_veneer_0001e8:
    cro_import_veneer .Lloc_0001ec

@ Import _ZNK6NetApp4Live7LiveNet16GetClientID_MineEv (VA 0x004a2a64 ARM)
@ File offset 0x1f0.
import_veneer_0001f0:
    cro_import_veneer .Lloc_0001f4

@ Import _ZNK6NetApp4Live7LiveNet20GetClientID_OpponentEv (VA 0x004a2a74 ARM)
@ File offset 0x1f8.
import_veneer_0001f8:
    cro_import_veneer .Lloc_0001fc

@ Import _ZN3pml9PokeParty15DeserializeCoreEPKNS0_14SERIALIZE_DATAE (VA 0x0031ecac ARM)
@ File offset 0x200.
import_veneer_000200:
    cro_import_veneer .Lloc_000204

@ Import _ZNK6NetApp4Live7LiveNet16GetMyStatus_MineEv (VA 0x004a2b20 ARM)
@ File offset 0x208.
import_veneer_000208:
    cro_import_veneer .Lloc_00020c

@ Import _ZNK6NetApp4Live7LiveNet20GetMyStatus_OpponentEv (VA 0x004a2a78 ARM)
@ File offset 0x210.
import_veneer_000210:
    cro_import_veneer .Lloc_000214

@ Import __aeabi_memclr4 (VA 0x002fe954 ARM)
@ File offset 0x218.
import_veneer_000218:
    cro_import_veneer .Lloc_00021c

@ Import _ZN3btl18GetBgComponentDataENS_2bg16bgsys_far_typeIDENS0_17bgsys_near_typeIDEPNS_15BgComponentDataE (VA 0x00313864 ARM)
@ File offset 0x220.
import_veneer_000220:
    cro_import_veneer .Lloc_000224

@ Import _ZN7GameSys9AlolaTimeC1Ev (VA 0x003f454c ARM)
@ File offset 0x228.
import_veneer_000228:
    cro_import_veneer .Lloc_00022c

@ Import _ZN7GameSys9AlolaTime10InitializeEv (VA 0x003f3dec ARM)
@ File offset 0x230.
import_veneer_000230:
    cro_import_veneer .Lloc_000234

@ Import _ZNK7GameSys9AlolaTime7GetHourEv (VA 0x004a3334 ARM)
@ File offset 0x238.
import_veneer_000238:
    cro_import_veneer .Lloc_00023c

@ Import _ZNK7GameSys9AlolaTime9GetMinuteEv (VA 0x004a3380 ARM)
@ File offset 0x240.
import_veneer_000240:
    cro_import_veneer .Lloc_000244

@ Import _ZN7GameSys9AlolaTimeD1Ev (VA 0x003f459c ARM)
@ File offset 0x248.
import_veneer_000248:
    cro_import_veneer .Lloc_00024c

@ Import _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
@ File offset 0x250.
import_veneer_000250:
    cro_import_veneer .Lloc_000254

@ Import _Z17BATTLE_SETUP_CommP18BATTLE_SETUP_PARAMPN7GameSys11GameManagerEPK19BTL_FIELD_SITUATIONhhPN4gfl24heap11CtrHeapBaseE (VA 0x0014c31c ARM)
@ File offset 0x258.
import_veneer_000258:
    cro_import_veneer .Lloc_00025c

@ Import _Z25BATTLE_PARAM_SetPokePartyP18BATTLE_SETUP_PARAMPKN3pml9PokePartyE13BTL_CLIENT_ID (VA 0x0031f190 ARM)
@ File offset 0x260.
import_veneer_000260:
    cro_import_veneer .Lloc_000264

@ Import _Z26BATTLE_PARAM_SetRegulationP18BATTLE_SETUP_PARAMP10RegulationPN4gfl24heap11CtrHeapBaseE (VA 0x0031362c ARM)
@ File offset 0x268.
import_veneer_000268:
    cro_import_veneer .Lloc_00026c

@ Import _ZN8Savedata8MyStatus8CopyFromERKS0_ (VA 0x00443ce4 ARM)
@ File offset 0x270.
import_veneer_000270:
    cro_import_veneer .Lloc_000274

@ Import _ZN6NetLib17NijiNetworkSystem13SetRegulationEP10Regulation (VA 0x003d184c ARM)
@ File offset 0x278.
import_veneer_000278:
    cro_import_veneer .Lloc_00027c

@ Import _ZN6NetLib17NijiNetworkSystem18SetupLiveRecSenderEjP18BATTLE_SETUP_PARAM (VA 0x003d2604 ARM)
@ File offset 0x280.
import_veneer_000280:
    cro_import_veneer .Lloc_000284

@ Import _ZN6NetLib17NijiNetworkSystem18ResetLiveRecSenderEv (VA 0x003d25cc ARM)
@ File offset 0x288.
import_veneer_000288:
    cro_import_veneer .Lloc_00028c

@ Import _ZN10RegulationC1EPN4gfl24heap11CtrHeapBaseE (VA 0x0015af60 ARM)
@ File offset 0x290.
import_veneer_000290:
    cro_import_veneer .Lloc_000294

@ Import _ZN10Regulation11DeserializeEPKvj (VA 0x0015a900 ARM)
@ File offset 0x298.
import_veneer_000298:
    cro_import_veneer .Lloc_00029c

@ Import _ZNK10Regulation13GetValueParamENS_12ValueParamIdE (VA 0x004749a4 ARM)
@ File offset 0x2a0.
import_veneer_0002a0:
    cro_import_veneer .Lloc_0002a4

@ Import _ZNK10Regulation12GetBoolParamENS_11BoolParamIdE (VA 0x00474564 ARM)
@ File offset 0x2a8.
import_veneer_0002a8:
    cro_import_veneer .Lloc_0002ac

@ Import _ZN5Sound6PlaySEEjjij (VA 0x003ae7a8 ARM)
@ File offset 0x2b0.
import_veneer_0002b0:
    cro_import_veneer .Lloc_0002b4

@ Import _ZN3pml9PokePartyC1EPN4gfl24heap11CtrHeapBaseE (VA 0x0031f2d4 ARM)
@ File offset 0x2b8.
import_veneer_0002b8:
    cro_import_veneer .Lloc_0002bc

@ Import _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
@ File offset 0x2c0.
import_veneer_0002c0:
    cro_import_veneer .Lloc_0002c4

@ Import _ZNK8Savedata13LiveMatchData14GetLiveResultsEv (VA 0x004a6cc8 ARM)
@ File offset 0x2c8.
import_veneer_0002c8:
    cro_import_veneer .Lloc_0002cc

@ Import _ZN9NetAppLib2UI22NetAppPokePartyUtility12SetPokePartyEjPKN3pml9PokePartyE (VA 0x0045a808 ARM)
@ File offset 0x2d0.
import_veneer_0002d0:
    cro_import_veneer .Lloc_0002d4

@ Import _ZN3app4util7G2DUtil15SetRegisterWordEjRKN4gfl23str6StrBufEN5print7WordSet7GrammerENS8_4FormE (VA 0x003102a4 ARM)
@ File offset 0x2d8.
import_veneer_0002d8:
    cro_import_veneer .Lloc_0002dc

@ Import _ZN3app4util7G2DUtil26SetTextBoxPaneStringExpandEPN2nw3lyt7TextBoxEj (VA 0x00311340 ARM)
@ File offset 0x2e0.
import_veneer_0002e0:
    cro_import_veneer .Lloc_0002e4

@ Import _ZN9NetAppLib7Message14MessageUtility7GetDataEj (VA 0x00461300 ARM)
@ File offset 0x2e8.
import_veneer_0002e8:
    cro_import_veneer .Lloc_0002ec

@ Import _ZNK4gfl23str7MsgData11GetStrCountEv (VA 0x0049a978 ARM)
@ File offset 0x2f0.
import_veneer_0002f0:
    cro_import_veneer .Lloc_0002f4

@ Import _ZN9NetAppLib7Message14MessageUtility9GetStringEjj (VA 0x00461340 ARM)
@ File offset 0x2f8.
import_veneer_0002f8:
    cro_import_veneer .Lloc_0002fc

@ Import _ZN3app4util7G2DUtil20SetTextBoxPaneNumberEPN2nw3lyt7TextBoxEPN4gfl23str6StrBufEjjjN5print14NumberDispTypeENSA_14NumberCodeTypeE (VA 0x00310e60 ARM)
@ File offset 0x300.
import_veneer_000300:
    cro_import_veneer .Lloc_000304

@ Import _ZNK3app4util7G2DUtil13GetLayoutWorkEj (VA 0x0048ee3c ARM)
@ File offset 0x308.
import_veneer_000308:
    cro_import_veneer .Lloc_00030c

@ Import _ZN3app4util7G2DUtil19GetLayoutResourceIDEj (VA 0x00310cec ARM)
@ File offset 0x310.
import_veneer_000310:
    cro_import_veneer .Lloc_000314

@ Import _ZN3app4util13GetPaneHelperC1EPN4gfl23lyt5LytWkEPNS3_13LytMultiResIDE (VA 0x003070e8 ARM)
@ File offset 0x318.
import_veneer_000318:
    cro_import_veneer .Lloc_00031c

@ Import _ZNK8Savedata8MyStatus7GetIconEv (VA 0x004a86ec ARM)
@ File offset 0x320.
import_veneer_000320:
    cro_import_veneer .Lloc_000324

@ Import _ZN3app4tool27AppToolTrainerIconRendering16ICON_OBJECT_DATA24ConvFromMyStatusIconDataERKN8Savedata8MyStatus9ICON_DATAE (VA 0x002fce84 ARM)
@ File offset 0x328.
import_veneer_000328:
    cro_import_veneer .Lloc_00032c

@ Import _ZN3app4util13GetPaneHelper5ClearEv (VA 0x00307088 ARM)
@ File offset 0x330.
import_veneer_000330:
    cro_import_veneer .Lloc_000334

@ Import _ZN3app4util13GetPaneHelper7GetPaneEj (VA 0x003070b4 ARM)
@ File offset 0x338.
import_veneer_000338:
    cro_import_veneer .Lloc_00033c

@ Import _ZN3app4util13GetPaneHelper14GetPicturePaneEj (VA 0x00306eec ARM)
@ File offset 0x340.
import_veneer_000340:
    cro_import_veneer .Lloc_000344

@ Import _ZN9NetAppLib4Util24NetAppTrainerIconUtility17SetIconObjectDataEjRKN3app4tool27AppToolTrainerIconRendering16ICON_OBJECT_DATAEb (VA 0x0045dbd4 ARM)
@ File offset 0x348.
import_veneer_000348:
    cro_import_veneer .Lloc_00034c

@ Import _ZN3app4util7G2DUtil21SetRegisterPlayerNameEjPKN8Savedata8MyStatusE (VA 0x003c165c ARM)
@ File offset 0x350.
import_veneer_000350:
    cro_import_veneer .Lloc_000354

@ Import _ZN4gfl23str6StrBuf6SetStrEPKw (VA 0x00354400 ARM)
@ File offset 0x358.
import_veneer_000358:
    cro_import_veneer .Lloc_00035c

@ Import _ZN3app4util13GetPaneHelperD1Ev (VA 0x0030712c ARM)
@ File offset 0x360.
import_veneer_000360:
    cro_import_veneer .Lloc_000364

@ Import _ZNK10Regulation12GetTextParamENS_11TextParamIdEPN4gfl23str6StrBufE (VA 0x00474788 ARM)
@ File offset 0x368.
import_veneer_000368:
    cro_import_veneer .Lloc_00036c

@ Import _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEPN4gfl23str6StrBufE (VA 0x00311070 ARM)
@ File offset 0x370.
import_veneer_000370:
    cro_import_veneer .Lloc_000374

@ Import _ZN5print7WordSet14RegisterNumberEjijNS_14NumberDispTypeENS_14NumberCodeTypeE (VA 0x003c13f0 ARM)
@ File offset 0x378.
import_veneer_000378:
    cro_import_veneer .Lloc_00037c

@ Import _ZN9NetAppLib7Message14MessageUtility17GetExpandedStringEjj (VA 0x00461258 ARM)
@ File offset 0x380.
import_veneer_000380:
    cro_import_veneer .Lloc_000384

@ Import _ZN11ExtSavedata22BattleRecorderSaveData11GetMyStatusE13BTL_CLIENT_IDPN4gfl24heap11CtrHeapBaseE (VA 0x0015c6cc ARM)
@ File offset 0x388.
import_veneer_000388:
    cro_import_veneer .Lloc_00038c

@ Import _ZN8Savedata13LiveMatchData17GetLastLiveRecordEv (VA 0x0043a90c ARM)
@ File offset 0x390.
import_veneer_000390:
    cro_import_veneer .Lloc_000394

@ Import _ZNK11ExtSavedata22BattleRecorderSaveData22GetBattleRecUploadDataEv (VA 0x00474ff8 ARM)
@ File offset 0x398.
import_veneer_000398:
    cro_import_veneer .Lloc_00039c

@ Import _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEPKw (VA 0x003bff34 ARM)
@ File offset 0x3a0.
import_veneer_0003a0:
    cro_import_veneer .Lloc_0003a4

@ Import _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEj (VA 0x00311080 ARM)
@ File offset 0x3a8.
import_veneer_0003a8:
    cro_import_veneer .Lloc_0003ac

@ Import _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
@ File offset 0x3b0.
import_veneer_0003b0:
    cro_import_veneer .Lloc_0003b4

@ Import _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
@ File offset 0x3b8.
import_veneer_0003b8:
    cro_import_veneer .Lloc_0003bc

@ Import _ZN9NetAppLib2UI21NetAppPokeparaUtility8OnUpdateEv (VA 0x0045a6b8 ARM)
@ File offset 0x3c0.
import_veneer_0003c0:
    cro_import_veneer .Lloc_0003c4

@ Import _ZN9NetAppLib6System22NetApplicationViewBaseC2EPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj (VA 0x00461074 ARM)
@ File offset 0x3c8.
import_veneer_0003c8:
    cro_import_veneer .Lloc_0003cc

@ Import _ZnajPN4gfl24heap11CtrHeapBaseE (VA 0x004b4968 ARM)
@ File offset 0x3d0.
import_veneer_0003d0:
    cro_import_veneer .Lloc_0003d4

@ Import _ZN9NetAppLib2UI22NetAppPokePartyUtilityC1EPNS_6System19ApplicationWorkBaseE (VA 0x0045a888 ARM)
@ File offset 0x3d8.
import_veneer_0003d8:
    cro_import_veneer .Lloc_0003dc

@ Import _ZN3app4util13GetPaneHelper14GetTextBoxPaneEj (VA 0x00306f20 ARM)
@ File offset 0x3e0.
import_veneer_0003e0:
    cro_import_veneer .Lloc_0003e4

@ Import _ZN3app4util13GetPaneHelper4PushEj (VA 0x00306fc4 ARM)
@ File offset 0x3e8.
import_veneer_0003e8:
    cro_import_veneer .Lloc_0003ec

@ Import _ZN9NetAppLib2UI22NetAppPokePartyUtility5SetupEjPN3app2ui6UIViewEj (VA 0x0045a224 ARM)
@ File offset 0x3f0.
import_veneer_0003f0:
    cro_import_veneer .Lloc_0003f4

@ Import _ZN3app4util13GetPaneHelper3PopEv (VA 0x00306f54 ARM)
@ File offset 0x3f8.
import_veneer_0003f8:
    cro_import_veneer .Lloc_0003fc

@ Import _ZN3app4util13GetPaneHelper12GetPartsPaneEj (VA 0x00306eb8 ARM)
@ File offset 0x400.
import_veneer_000400:
    cro_import_veneer .Lloc_000404

@ Import _ZN9NetAppLib2UI22NetAppPokePartyUtility22RegisterStatusResourceEjjRKNS0_21NetAppPokeparaUtility12RegisterInfoE (VA 0x0045a864 ARM)
@ File offset 0x408.
import_veneer_000408:
    cro_import_veneer .Lloc_00040c

@ Import _ZN9NetAppLib2UI22NetAppPokePartyUtilityD1Ev (VA 0x0045a788 ARM)
@ File offset 0x410.
import_veneer_000410:
    cro_import_veneer .Lloc_000414

@ Import _ZN9NetAppLib6System22NetApplicationViewBaseD2Ev (VA 0x004611d8 ARM)
@ File offset 0x418.
import_veneer_000418:
    cro_import_veneer .Lloc_00041c

@ Import _ZN9NetAppLib2UI17NetAppMessageMenu5SetupEjPNS_7Message14MessageUtilityE (VA 0x002ceb14 ARM)
@ File offset 0x420.
import_veneer_000420:
    cro_import_veneer .Lloc_000424

@ Import _ZN3App4Tool30CommonMessageWindowManipulator5SetupERKNS1_11_SSetupInfoE (VA 0x002d23ec ARM)
@ File offset 0x428.
import_veneer_000428:
    cro_import_veneer .Lloc_00042c

@ Import _ZN3App4Tool23CommonMessageWindowViewD1Ev (VA 0x002d2078 ARM)
@ File offset 0x430.
import_veneer_000430:
    cro_import_veneer .Lloc_000434

@ Import _ZN3App4Tool23CommonMessageWindowViewC1ERKNS1_5PARAMEPNS1_13IEventHandlerE (VA 0x002d1fa4 ARM)
@ File offset 0x438.
import_veneer_000438:
    cro_import_veneer .Lloc_00043c

@ Import _ZN9NetAppLib2UI17NetAppMessageMenuC1EPNS_6System19ApplicationWorkBaseEPN3App4Tool15MessageMenuView13IEventHandlerE (VA 0x00459bcc ARM)
@ File offset 0x440.
import_veneer_000440:
    cro_import_veneer .Lloc_000444

@ Import _ZN3app2ui6UIView8Delete2DEv (VA 0x002e7dec ARM)
@ File offset 0x448.
import_veneer_000448:
    cro_import_veneer .Lloc_00044c

@ Import _ZN3app2ui6UIView20DeleteGraphicsSystemEv (VA 0x002e7818 ARM)
@ File offset 0x450.
import_veneer_000450:
    cro_import_veneer .Lloc_000454

@ Import _ZN9NetAppLib2UI17NetAppMessageMenuD1Ev (VA 0x002cedf8 ARM)
@ File offset 0x458.
import_veneer_000458:
    cro_import_veneer .Lloc_00045c

@ Import _ZN9NetAppLib6System15ResourceManager17GetResourceBufferEi (VA 0x0045ef60 ARM)
@ File offset 0x460.
import_veneer_000460:
    cro_import_veneer .Lloc_000464

@ Import _ZN9NetAppLib7Message14MessageUtility14LoadFromMemoryEjPKv (VA 0x00461208 ARM)
@ File offset 0x468.
import_veneer_000468:
    cro_import_veneer .Lloc_00046c

@ Import _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
@ File offset 0x470.
import_veneer_000470:
    cro_import_veneer .Lloc_000474

@ Import _ZN9NetAppLib6System15ResourceManager14AddLoadRequestEijjbbN4gfl22fs10ToolDefine11ArcLangType3TagE (VA 0x0045ed6c ARM)
@ File offset 0x478.
import_veneer_000478:
    cro_import_veneer .Lloc_00047c

@ Import _ZN9NetAppLib6System15ResourceManager15FontLoadRequestENS1_8FontTypeE (VA 0x0045ef08 ARM)
@ File offset 0x480.
import_veneer_000480:
    cro_import_veneer .Lloc_000484

@ Import _ZN9NetAppLib6System21ApplicationSystemBaseC1Ev (VA 0x00460e08 ARM)
@ File offset 0x488.
import_veneer_000488:
    cro_import_veneer .Lloc_00048c

@ Import _ZN9NetAppLib6System21ApplicationSystemBaseD1Ev (VA 0x00460eb8 ARM)
@ File offset 0x490.
import_veneer_000490:
    cro_import_veneer .Lloc_000494

@ Import _ZN7GameSys8GameData9SaveStartEPN4gfl24heap11CtrHeapBaseE (VA 0x003f31cc ARM)
@ File offset 0x498.
import_veneer_000498:
    cro_import_veneer .Lloc_00049c

@ Import _ZN7GameSys8GameData8SaveMainEv (VA 0x003f3154 ARM)
@ File offset 0x4a0.
import_veneer_0004a0:
    cro_import_veneer .Lloc_0004a4

@ Import _ZN11ExtSavedata22BattleRecorderSaveData28CheckLiveCupSaveDataValidityEPN4gfl24heap11CtrHeapBaseE (VA 0x0015d9cc ARM)
@ File offset 0x4a8.
import_veneer_0004a8:
    cro_import_veneer .Lloc_0004ac

@ Import _ZN11ExtSavedata22BattleRecorderSaveData15LiveCupSaveDataEv (VA 0x0015d390 ARM)
@ File offset 0x4b0.
import_veneer_0004b0:
    cro_import_veneer .Lloc_0004b4

@ Import _ZN11ExtSavedata22BattleRecorderSaveData15LiveCupLoadDataEv (VA 0x0015d324 ARM)
@ File offset 0x4b8.
import_veneer_0004b8:
    cro_import_veneer .Lloc_0004bc

@ Import _ZN11ExtSavedata22BattleRecorderSaveData21ClearBattleSetupParamEP18BATTLE_SETUP_PARAM (VA 0x0015d5dc ARM)
@ File offset 0x4c0.
import_veneer_0004c0:
    cro_import_veneer .Lloc_0004c4

@ Import _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
@ File offset 0x4c8.
import_veneer_0004c8:
    cro_import_veneer .Lloc_0004cc

@ Import _ZN9NetAppLib4Util14NetAppEffectBG6UpdateEv (VA 0x003058cc ARM)
@ File offset 0x4d0.
import_veneer_0004d0:
    cro_import_veneer .Lloc_0004d4

@ Import _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
@ File offset 0x4d8.
import_veneer_0004d8:
    cro_import_veneer .Lloc_0004dc

@ Import _ZN9NetAppLib4Util14NetAppEffectBGC1Ev (VA 0x0045c058 ARM)
@ File offset 0x4e0.
import_veneer_0004e0:
    cro_import_veneer .Lloc_0004e4

@ Import _ZN9NetAppLib4Util14NetAppEffectBG5SetupEPNS_6System19ApplicationWorkBaseEPjj (VA 0x0045b924 ARM)
@ File offset 0x4e8.
import_veneer_0004e8:
    cro_import_veneer .Lloc_0004ec

@ Import _ZN9NetAppLib4Util14NetAppEffectBG14SetUpperCameraEffffffffffff (VA 0x0045b874 ARM)
@ File offset 0x4f0.
import_veneer_0004f0:
    cro_import_veneer .Lloc_0004f4

@ Import _ZN9NetAppLib4Util14NetAppEffectBG14SetLowerCameraEffffffffffff (VA 0x0045b7c4 ARM)
@ File offset 0x4f8.
import_veneer_0004f8:
    cro_import_veneer .Lloc_0004fc

@ Import _ZN9NetAppLib4Util14NetAppEffectBG14PushClearColorEffff (VA 0x0045b6dc ARM)
@ File offset 0x500.
import_veneer_000500:
    cro_import_veneer .Lloc_000504

@ Import _ZN9NetAppLib4Util14NetAppEffectBG13PopClearColorEv (VA 0x003ef088 ARM)
@ File offset 0x508.
import_veneer_000508:
    cro_import_veneer .Lloc_00050c

@ Import _ZN9NetAppLib4Util14NetAppEffectBG7CleanupEv (VA 0x00305e50 ARM)
@ File offset 0x510.
import_veneer_000510:
    cro_import_veneer .Lloc_000514

@ Import _ZN9NetAppLib4Util14NetAppEffectBGD1Ev (VA 0x0045c0e8 ARM)
@ File offset 0x518.
import_veneer_000518:
    cro_import_veneer .Lloc_00051c

@ Import _ZN3app2ui6UIView21SetTextboxPaneMessageEPN2nw3lyt7TextBoxEi (VA 0x002e7918 ARM)
@ File offset 0x520.
import_veneer_000520:
    cro_import_veneer .Lloc_000524

@ Import _ZN8Savedata3BOX11SetTeamLockEjb (VA 0x00441170 ARM)
@ File offset 0x528.
import_veneer_000528:
    cro_import_veneer .Lloc_00052c

@ Import _ZN8Savedata13LiveMatchData16SetLiveEntryWorkEh (VA 0x0043a904 ARM)
@ File offset 0x530.
import_veneer_000530:
    cro_import_veneer .Lloc_000534

@ Import _ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE (VA 0x00498fd8 ARM)
@ File offset 0x538.
import_veneer_000538:
    cro_import_veneer .Lloc_00053c

@ Import _ZN9NetAppLib2UI16NetAppCursorView11OnKeyActionEPN4gfl22ui6ButtonEPNS3_12VectorDeviceES7_ (VA 0x00458fc8 ARM)
@ File offset 0x540.
import_veneer_000540:
    cro_import_veneer .Lloc_000544

@ Import _ZN3app2ui11UIResponder15SetInputEnabledEb (VA 0x002e6b00 ARM)
@ File offset 0x548.
import_veneer_000548:
    cro_import_veneer .Lloc_00054c

@ Import _ZN9NetAppLib2UI16NetAppCursorView4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x00459624 ARM)
@ File offset 0x550.
import_veneer_000550:
    cro_import_veneer .Lloc_000554

@ Import _ZN9NetAppLib2UI16NetAppCursorView6UpdateEv (VA 0x00459644 ARM)
@ File offset 0x558.
import_veneer_000558:
    cro_import_veneer .Lloc_00055c

@ Import _ZN9NetAppLib2UI16NetAppCursorViewC1EPNS_6System19ApplicationWorkBaseE (VA 0x00459674 ARM)
@ File offset 0x560.
import_veneer_000560:
    cro_import_veneer .Lloc_000564

@ Import _ZN9NetAppLib6System22NetApplicationViewBase17Create2DOneLayoutEPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj (VA 0x00460f50 ARM)
@ File offset 0x568.
import_veneer_000568:
    cro_import_veneer .Lloc_00056c

@ Import _ZN3app4util13GetPaneHelper4PeekEv (VA 0x00306fac ARM)
@ File offset 0x570.
import_veneer_000570:
    cro_import_veneer .Lloc_000574

@ Import _ZN3app4util13GetPaneHelper15GetBoundingPaneEj (VA 0x0049967c ARM)
@ File offset 0x578.
import_veneer_000578:
    cro_import_veneer .Lloc_00057c

@ Import _ZN3app2ui11UIResponder19CreateButtonManagerEPNS_4util4HeapEPN4gfl23lyt5LytWkEPKNS0_12ButtonInfoExEj (VA 0x002e6c68 ARM)
@ File offset 0x580.
import_veneer_000580:
    cro_import_veneer .Lloc_000584

@ Import _ZN3app2ui11UIResponder16GetButtonManagerEv (VA 0x002e6b20 ARM)
@ File offset 0x588.
import_veneer_000588:
    cro_import_veneer .Lloc_00058c

@ Import _ZN3app4tool13ButtonManager17SetButtonSelectSEEjj (VA 0x002ec3c8 ARM)
@ File offset 0x590.
import_veneer_000590:
    cro_import_veneer .Lloc_000594

@ Import _ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE (VA 0x002e6b98 ARM)
@ File offset 0x598.
import_veneer_000598:
    cro_import_veneer .Lloc_00059c

@ Import _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
@ File offset 0x5a0.
import_veneer_0005a0:
    cro_import_veneer .Lloc_0005a4

@ Import __aeabi_memset (VA 0x00117624 ARM)
@ File offset 0x5a8.
import_veneer_0005a8:
    cro_import_veneer .Lloc_0005ac

@ Import _ZN9NetAppLib2UI16NetAppCursorView12CreateCursorEijj (VA 0x0045912c ARM)
@ File offset 0x5b0.
import_veneer_0005b0:
    cro_import_veneer .Lloc_0005b4

@ Import _ZN3app2ui6UIView19RemoveFromSuperViewEv (VA 0x002e76c0 ARM)
@ File offset 0x5b8.
import_veneer_0005b8:
    cro_import_veneer .Lloc_0005bc

@ Import _ZdaPv (VA 0x00357cd8 ARM)
@ File offset 0x5c0.
import_veneer_0005c0:
    cro_import_veneer .Lloc_0005c4

@ Import _ZN9NetAppLib2UI16NetAppCursorView13ReleaseCursorEv (VA 0x00459400 ARM)
@ File offset 0x5c8.
import_veneer_0005c8:
    cro_import_veneer .Lloc_0005cc

@ Import _ZN9NetAppLib2UI16NetAppCursorViewD1Ev (VA 0x00459778 ARM)
@ File offset 0x5d0.
import_veneer_0005d0:
    cro_import_veneer .Lloc_0005d4

@ Import _ZN3app2ui11UIResponder15SetButtonEnableEjbb (VA 0x002e6a70 ARM)
@ File offset 0x5d8.
import_veneer_0005d8:
    cro_import_veneer .Lloc_0005dc

@ Import _ZN9NetAppLib2UI16NetAppCursorView16SetCusorPosPanesEPPN2nw3lyt4PaneEPKji (VA 0x00459454 ARM)
@ File offset 0x5e0.
import_veneer_0005e0:
    cro_import_veneer .Lloc_0005e4

@ Import _ZN3App4Tool15MessageMenuView13SetYNListModeEbj (VA 0x002ce0f8 ARM)
@ File offset 0x5e8.
import_veneer_0005e8:
    cro_import_veneer .Lloc_0005ec

@ Import _ZN3App4Tool30CommonMessageWindowManipulator18SetFinishMode_NoneEv (VA 0x00354eb4 ARM)
@ File offset 0x5f0.
import_veneer_0005f0:
    cro_import_veneer .Lloc_0005f4

@ Import _ZN9NetAppLib2UI17NetAppMessageMenu11ShowMessageEjjbbb (VA 0x00459acc ARM)
@ File offset 0x5f8.
import_veneer_0005f8:
    cro_import_veneer .Lloc_0005fc

@ Import _ZN3App4Tool15MessageMenuView11ShowMessageEPKN4gfl23str6StrBufEbbb (VA 0x002e7f38 ARM)
@ File offset 0x600.
import_veneer_000600:
    cro_import_veneer .Lloc_000604

@ Import _ZN9NetAppLib2UI16NetAppCursorView16SetCursorVisibleEb (VA 0x002f3104 ARM)
@ File offset 0x608.
import_veneer_000608:
    cro_import_veneer .Lloc_00060c

@ Import _ZN3app4util7G2DUtil10StartAnimeEjjbb (VA 0x0030f62c ARM)
@ File offset 0x610.
import_veneer_000610:
    cro_import_veneer .Lloc_000614

@ Import _ZN3app4util7G2DUtil8Update2DEv (VA 0x0031179c ARM)
@ File offset 0x618.
import_veneer_000618:
    cro_import_veneer .Lloc_00061c

@ Import _ZN11ExtSavedata22BattleRecorderSaveData22CreateBattleSetupParamEP18BATTLE_SETUP_PARAMPKN8Savedata10ConfigSaveE (VA 0x0015d640 ARM)
@ File offset 0x620.
import_veneer_000620:
    cro_import_veneer .Lloc_000624

@ Import _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
@ File offset 0x628.
import_veneer_000628:
    cro_import_veneer .Lloc_00062c

@ Import _ZN11ExtSavedata22BattleRecorderSaveData17LiveCupDeleteDataEv (VA 0x0015d5ac ARM)
@ File offset 0x630.
import_veneer_000630:
    cro_import_veneer .Lloc_000634

@ Import _ZNK10Regulation12GetTextParamENS_11TextParamIdE (VA 0x00474668 ARM)
@ File offset 0x638.
import_veneer_000638:
    cro_import_veneer .Lloc_00063c

@ Import _ZN5print7WordSet12RegisterWordEjRKN4gfl23str6StrBufENS0_7GrammerENS0_4FormE (VA 0x003c1020 ARM)
@ File offset 0x640.
import_veneer_000640:
    cro_import_veneer .Lloc_000644

@ Import _ZN4gfl23str6StrBufC1ERKS1_PNS_4heap11CtrHeapBaseE (VA 0x00354600 ARM)
@ File offset 0x648.
import_veneer_000648:
    cro_import_veneer .Lloc_00064c

@ Import _ZN9NetAppLib2UI17NetAppMessageMenu23ShowMessageWithListMenuEPKN4gfl23str6StrBufEbS6_S6_S6_S6_S6_S6_ (VA 0x00459b1c ARM)
@ File offset 0x650.
import_veneer_000650:
    cro_import_veneer .Lloc_000654

@ Import _ZN4gfl23str6StrBufD1Ev (VA 0x00354704 ARM)
@ File offset 0x658.
import_veneer_000658:
    cro_import_veneer .Lloc_00065c

@ Import _ZN3pml9PokePartyD1Ev (VA 0x0031f35c ARM)
@ File offset 0x660.
import_veneer_000660:
    cro_import_veneer .Lloc_000664

@ Import _Z18BATTLE_SETUP_ClearP18BATTLE_SETUP_PARAM (VA 0x0014d5d8 ARM)
@ File offset 0x668.
import_veneer_000668:
    cro_import_veneer .Lloc_00066c

@ Import _ZN6NetLib17NijiNetworkSystem17StopLiveRecSenderEv (VA 0x003d1c7c ARM)
@ File offset 0x670.
import_veneer_000670:
    cro_import_veneer .Lloc_000674

@ Import _ZN6NetApp4Live7LiveNet18ExchangeRegulationEPK10Regulation (VA 0x003cf884 ARM)
@ File offset 0x678.
import_veneer_000678:
    cro_import_veneer .Lloc_00067c

@ Import _ZNK10Regulation9SerializeEPv (VA 0x00474f10 ARM)
@ File offset 0x680.
import_veneer_000680:
    cro_import_veneer .Lloc_000684

@ Import _ZNK10Regulation8CheckCrcEv (VA 0x00474eb4 ARM)
@ File offset 0x688.
import_veneer_000688:
    cro_import_veneer .Lloc_00068c

@ Import _ZNK10Regulation13CheckParamRomEi (VA 0x00474918 ARM)
@ File offset 0x690.
import_veneer_000690:
    cro_import_veneer .Lloc_000694

@ Import _ZNK8Savedata8MyStatus17GetPokeLanguageIdEv (VA 0x004a85c4 ARM)
@ File offset 0x698.
import_veneer_000698:
    cro_import_veneer .Lloc_00069c

@ Import _ZNK10Regulation18CheckParamLanguageEi (VA 0x00474be8 ARM)
@ File offset 0x6a0.
import_veneer_0006a0:
    cro_import_veneer .Lloc_0006a4

@ Import _ZNK7GameSys11GameManager18GetUiDeviceManagerEv (VA 0x00104a40 ARM)
@ File offset 0x6a8.
import_veneer_0006a8:
    cro_import_veneer .Lloc_0006ac

@ Import _ZNK4gfl22ui13DeviceManager9GetButtonEh (VA 0x001049c8 ARM)
@ File offset 0x6b0.
import_veneer_0006b0:
    cro_import_veneer .Lloc_0006b4

@ Import _ZNK4gfl22ui6Button6IsHoldEjNS1_12InputStateIDE (VA 0x001049f8 ARM)
@ File offset 0x6b8.
import_veneer_0006b8:
    cro_import_veneer .Lloc_0006bc

@ Import _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
@ File offset 0x6c0.
import_veneer_0006c0:
    cro_import_veneer .Lloc_0006c4

@ Import _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
@ File offset 0x6c8.
import_veneer_0006c8:
    cro_import_veneer .Lloc_0006cc

@ Import _ZNK8Savedata8MyStatus10GetCountryEv (VA 0x004a8350 ARM)
@ File offset 0x6d0.
import_veneer_0006d0:
    cro_import_veneer .Lloc_0006d4

@ Import _ZNK6System3CTR16CountryNameCache14GetCountryNameEN2nn3cfg3CTR14CfgCountryCodeE (VA 0x004a2fbc ARM)
@ File offset 0x6d8.
import_veneer_0006d8:
    cro_import_veneer .Lloc_0006dc

@ Import _ZN6System3CTR16CountryNameCacheC1Ev (VA 0x003e7b08 ARM)
@ File offset 0x6e0.
import_veneer_0006e0:
    cro_import_veneer .Lloc_0006e4

@ Import _ZN6System7GetLangEv (VA 0x003ed8d8 ARM)
@ File offset 0x6e8.
import_veneer_0006e8:
    cro_import_veneer .Lloc_0006ec

@ Import _ZN6System8Language13ConvertPM2CTREh (VA 0x003ed99c ARM)
@ File offset 0x6f0.
import_veneer_0006f0:
    cro_import_veneer .Lloc_0006f4

@ Import _ZN6System3CTR16CountryNameCache15LoadCountryNameEPN4gfl24heap11CtrHeapBaseEN2nn3cfg3CTR15CfgLanguageCodeE (VA 0x003e7834 ARM)
@ File offset 0x6f8.
import_veneer_0006f8:
    cro_import_veneer .Lloc_0006fc

@ Import _ZNK6System3CTR16CountryNameCache20GetUnkownCountryNameEv (VA 0x004a2fd4 ARM)
@ File offset 0x700.
import_veneer_000700:
    cro_import_veneer .Lloc_000704

@ Import _ZN6System3CTR15RegionNameCacheC1EPKwPh (VA 0x003e7734 ARM)
@ File offset 0x708.
import_veneer_000708:
    cro_import_veneer .Lloc_00070c

@ Import _ZNK8Savedata8MyStatus7GetAreaEv (VA 0x004a86dc ARM)
@ File offset 0x710.
import_veneer_000710:
    cro_import_veneer .Lloc_000714

@ Import _ZN6System3CTR15RegionNameCache14LoadRegionNameEPN4gfl24heap11CtrHeapBaseEN2nn3cfg3CTR15CfgLanguageCodeENS8_14CfgCountryCodeE (VA 0x003e7638 ARM)
@ File offset 0x718.
import_veneer_000718:
    cro_import_veneer .Lloc_00071c

@ Import _ZNK6System3CTR15RegionNameCache13GetRegionNameERN2nn3cfg3CTR15SimpleAddressIdE (VA 0x004a2efc ARM)
@ File offset 0x720.
import_veneer_000720:
    cro_import_veneer .Lloc_000724

@ Import _ZN9NetAppLib6System19ApplicationWorkBaseC1Ejj (VA 0x0045f5c4 ARM)
@ File offset 0x728.
import_veneer_000728:
    cro_import_veneer .Lloc_00072c

@ Import _ZN9NetAppLib7Message14MessageUtilityC1EPN4gfl24heap11CtrHeapBaseEj (VA 0x004613b4 ARM)
@ File offset 0x730.
import_veneer_000730:
    cro_import_veneer .Lloc_000734

@ Import _ZN3app4util4HeapC1Ev (VA 0x0030f44c ARM)
@ File offset 0x738.
import_veneer_000738:
    cro_import_veneer .Lloc_00073c

@ Import _ZN3app4util4Heap15LocalHeapCreateEPN4gfl24heap11CtrHeapBaseES5_jj (VA 0x0030f19c ARM)
@ File offset 0x740.
import_veneer_000740:
    cro_import_veneer .Lloc_000744

@ Import _ZN3app4util4HeapD1Ev (VA 0x0030f4a4 ARM)
@ File offset 0x748.
import_veneer_000748:
    cro_import_veneer .Lloc_00074c

@ Import _ZN9NetAppLib7Message14MessageUtilityD1Ev (VA 0x00461584 ARM)
@ File offset 0x750.
import_veneer_000750:
    cro_import_veneer .Lloc_000754

@ Import _ZN9NetAppLib6System19ApplicationWorkBaseD1Ev (VA 0x0045f6d4 ARM)
@ File offset 0x758.
import_veneer_000758:
    cro_import_veneer .Lloc_00075c

@ Import _ZN9NetAppLib2UI22NetAppPokePartyUtility7CleanupEv (VA 0x0045a5c4 ARM)
@ File offset 0x760.
import_veneer_000760:
    cro_import_veneer .Lloc_000764

@ Import _ZNK3app2ui6UIView9IsDrawingEv (VA 0x0048d444 ARM)
@ File offset 0x768.
import_veneer_000768:
    cro_import_veneer .Lloc_00076c

@ Import _ZNK9NetAppLib2UI16NetAppCursorView9IsDrawingEv (VA 0x004aa550 ARM)
@ File offset 0x770.
import_veneer_000770:
    cro_import_veneer .Lloc_000774

@ Import __cxa_guard_acquire (VA 0x00302988 Thumb)
@ File offset 0x778.
import_veneer_000778:
    cro_import_veneer .Lloc_00077c

@ Import __cxa_guard_release (VA 0x00103e60 Thumb)
@ File offset 0x780.
import_veneer_000780:
    cro_import_veneer .Lloc_000784

@ Import _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
@ File offset 0x788.
import_veneer_000788:
    cro_import_veneer .Lloc_00078c

@ File offset 0x790.
.type sub_000790, %function
sub_000790:
#ifdef CRO_USE_CPP
    cpp_body live_initialize_and_forward_write_at_000790, 0x14
    .set .Lloc_0007a0, sub_000790 + 0x10
#else
    ldr r1, .Lloc_0007a0
    mov r3, #6
    mov r2, #24
    b import_veneer_000180

@ File offset 0x7a0.
.Lloc_0007a0:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x7a4.
.type sub_0007a4, %function
sub_0007a4:
    vldr s0, .Lliteral_0007c0
    vldr s1, .Lliteral_0007c4
    vstr s0, [r0, #8]
    vstr s0, [r0, #12]
    add r1, r0, #16
    vstmia r1, {s0-s1}
    bx lr

@ File offset 0x7c0.
.Lliteral_0007c0:
    .fill 0x4, 1, 0x00

@ File offset 0x7c4.
.Lliteral_0007c4:
    .word 0x3f800000

@ File offset 0x7c8.
.type sub_0007c8, %function
sub_0007c8:
#ifdef CRO_USE_CPP
    cpp_body live_empty_callback_at_0007c8, 4
#else
    bx lr
#endif

@ File offset 0x7cc.
.type sub_0007cc, %function
sub_0007cc:
#ifdef CRO_USE_CPP
    cpp_body live_return_constant, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x7d4.
.type sub_0007d4, %function
sub_0007d4:
#ifdef CRO_USE_CPP
    cpp_body live_return_1_at_0007d4, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x7dc.
.type sub_0007dc, %function
sub_0007dc:
#ifdef CRO_USE_CPP
    cpp_body live_return_1_at_0007d4, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x7e4.
.type sub_0007e4, %function
sub_0007e4:
#ifdef CRO_USE_CPP
    cpp_body live_empty_callback_at_0007c8, 4
#else
    bx lr
#endif

@ File offset 0x7e8.
.type sub_0007e8, %function
sub_0007e8:
#ifdef CRO_USE_CPP
    cpp_body live_empty_callback_at_0007c8, 4
#else
    bx lr
#endif

@ File offset 0x7ec.
.type sub_0007ec, %function
sub_0007ec:
#ifdef CRO_USE_CPP
    cpp_body live_empty_callback_at_0007c8, 4
#else
    bx lr
#endif

@ File offset 0x7f0.
.type sub_0007f0, %function
sub_0007f0:
#ifdef CRO_USE_CPP
    cpp_body live_empty_callback_at_0007c8, 4
#else
    bx lr
#endif

@ File offset 0x7f4.
.type sub_0007f4, %function
sub_0007f4:
#ifdef CRO_USE_CPP
    cpp_body live_empty_callback_at_0007c8, 4
#else
    bx lr
#endif

@ File offset 0x7f8.
.type sub_0007f8, %function
sub_0007f8:
#ifdef CRO_USE_CPP
    cpp_body live_empty_callback_at_0007c8, 4
#else
    bx lr
#endif

@ File offset 0x7fc.
.type sub_0007fc, %function
sub_0007fc:
#ifdef CRO_USE_CPP
    cpp_body live_empty_callback_at_0007c8, 4
#else
    bx lr
#endif

@ File offset 0x800.
.type sub_000800, %function
sub_000800:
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

@ File offset 0x830.
.type sub_000830, %function
sub_000830:
#ifdef CRO_USE_CPP
    cpp_body live_empty_callback_at_0007c8, 4
#else
    bx lr
#endif

@ File offset 0x834.
.type sub_000834, %function
sub_000834:
#ifdef CRO_USE_CPP
    cpp_body live_empty_callback_at_0007c8, 4
#else
    bx lr
#endif

@ File offset 0x838.
.type sub_000838, %function
sub_000838:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_00086c
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_000860
    bl import_veneer_000188
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x860.
.Lloc_000860:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000190

@ File offset 0x86c.
.Lloc_00086c:
    .fill 0x4, 1, 0x00

@ File offset 0x870.
.type sub_000870, %function
sub_000870:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #20]
    ldr r1, .Lloc_0008a0
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_000898
    bl import_veneer_000188
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x898.
.Lloc_000898:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x8a0.
.Lloc_0008a0:
    .fill 0x4, 1, 0x00

@ File offset 0x8a4.
.type sub_0008a4, %function
sub_0008a4:
    add r1, r0, #36
    ldr r0, [r0, #60]
    str r1, [r0, #340]
    bx lr

@ File offset 0x8b4.
.type sub_0008b4, %function
sub_0008b4:
#ifdef CRO_USE_CPP
    cpp_body live_set_indirect_word_154_via_3c_at_0008b4, 16
#else
    ldr r0, [r0, #60]
    mov r1, #0
    str r1, [r0, #340]
    bx lr
#endif

@ File offset 0x8c4.
.type sub_0008c4, %function
sub_0008c4:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #48]
    cmp r0, #5
    ldrcc pc, [pc, r0, lsl #2]

@ File offset 0x8d8.
.type sub_0008d8, %function
sub_0008d8:
    pop {r4, pc}

@ File offset 0x8dc.
.Lloc_0008dc:
    .fill 0x4, 1, 0x00

@ File offset 0x8e0.
.Lloc_0008e0:
    .fill 0x4, 1, 0x00

@ File offset 0x8e4.
.Lloc_0008e4:
    .fill 0x4, 1, 0x00

@ File offset 0x8e8.
.Lloc_0008e8:
    .fill 0x4, 1, 0x00

@ File offset 0x8ec.
.Lloc_0008ec:
    .fill 0x4, 1, 0x00

@ File offset 0x8f0.
.type sub_0008f0, %function
sub_0008f0:
    mov r0, #1
    b .Lloc_000960

@ File offset 0x8f8.
.type sub_0008f8, %function
sub_0008f8:
    ldr r0, [r4, #40]
    ldr r0, [r0, #60]
    ldr r0, [r0, #8]
    bl import_veneer_000198
    cmp r0, #0
    cmpne r0, #3
    cmpne r0, #4
    beq .Lloc_000950
    ldr r0, [r4, #40]
    ldr r0, [r0, #60]
    ldr r0, [r0, #8]
    bl import_veneer_000198
    cmp r0, #1
    mov r1, #4
    beq .Lloc_000968
    str r1, [r4, #48]
    mov r0, #5
    strb r0, [r4, #52]
    ldr r0, [r4, #44]
    pop {r4, lr}
    mov r1, #0
    b sub_00715c

@ File offset 0x950.
.Lloc_000950:
    ldr r0, [r4, #60]
    mov r1, #2
    bl sub_0069d0
    mov r0, #3

@ File offset 0x960.
.Lloc_000960:
    str r0, [r4, #48]
    pop {r4, pc}

@ File offset 0x968.
.Lloc_000968:
    str r1, [r4, #48]
    mov r0, #4
    strb r0, [r4, #52]
    ldr r0, [r4, #44]
    pop {r4, lr}
    mov r1, #0
    b sub_00715c

@ File offset 0x984.
.type sub_000984, %function
sub_000984:
    ldr r0, [r4, #40]
    ldrsb r1, [r4, #52]
    str r1, [r0, #32]
    pop {r4, pc}

@ File offset 0x994.
.type sub_000994, %function
sub_000994:
#ifdef CRO_USE_CPP
    cpp_body live_return_1_at_0007d4, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x99c.
.type sub_00099c, %function
sub_00099c:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #44]
    mov r1, #1
    bl sub_006408
    ldr r0, [r4, #40]
    ldr r0, [r0, #60]
    ldr r0, [r0, #8]
    bl import_veneer_000198
    cmp r0, #3
    ldr r0, [r4, #60]
    moveq r1, #1
    movne r1, #0
    bl sub_0069d0
    ldr r0, [r4, #44]
    mov r1, #1
    bl sub_00715c
    mov r0, #1
    pop {r4, pc}

@ File offset 0x9e8.
.Lloc_0009e8:
    push {r4, lr}
    mov r4, r1
    bl import_veneer_0001a0
    ldr r1, .Lloc_000a3c
    add ip, r0, #36
    mov r2, #0
    add r3, r1, #80
    str r1, [r0]
    stm ip, {r3, r4}
    add ip, r0, #44
    ldr r1, [r4, #160]
    mov r3, #255
    stm ip, {r1, r2}
    strb r3, [r0, #52]
    str r2, [r0, #56]
    str r2, [r0, #60]
    ldr r2, [r1, #4]
    str r2, [r0, #56]
    ldr r1, [r1, #12]
    str r1, [r0, #60]
    pop {r4, pc}

@ File offset 0xa3c.
.Lloc_000a3c:
    .fill 0x4, 1, 0x00

@ File offset 0xa40.
.type sub_000a40, %function
sub_000a40:
#ifdef CRO_USE_CPP
    cpp_body live_release_result_at_000a40, 0x10
#else
    push {r4, lr}
    bl import_veneer_0001a8
    pop {r4, lr}
    b import_veneer_000190
#endif

@ File offset 0xa50.
.type sub_000a50, %function
sub_000a50:
#ifdef CRO_USE_CPP
    cpp_body live_forward_at_000a50, 0x4
#else
    b import_veneer_0001a8
#endif

@ File offset 0xa54.
.type sub_000a54, %function
sub_000a54:
#ifdef CRO_USE_CPP
    cpp_body live_return_4_at_000a54, 8
#else
    mov r0, #4
    bx lr
#endif

@ File offset 0xa5c.
.type sub_000a5c, %function
sub_000a5c:
#ifdef CRO_USE_CPP
    cpp_body live_get_word_4, 8
#else
    ldr r0, [r0, #4]
    bx lr
#endif

@ File offset 0xa64.
.type sub_000a64, %function
sub_000a64:
#ifdef CRO_USE_CPP
    cpp_body live_get_word_8, 8
#else
    ldr r0, [r0, #8]
    bx lr
#endif

@ File offset 0xa6c.
.type sub_000a6c, %function
sub_000a6c:
#ifdef CRO_USE_CPP
    cpp_body live_return_5_at_000a6c, 8
#else
    mov r0, #5
    bx lr
#endif

@ File offset 0xa74.
.type sub_000a74, %function
sub_000a74:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    ldr r0, [r0, #8]
    ldr r1, [r0, #8]
    mov r0, #8
    bl import_veneer_0001b0
    cmp r0, #0
    beq .Lloc_000aa4
    ldr r1, [r4, #4]
    pop {r4, lr}
    b .Lloc_000bd8

@ File offset 0xaa4.
.Lloc_000aa4:
    pop {r4, pc}

@ File offset 0xaa8.
.type sub_000aa8, %function
sub_000aa8:
#ifdef CRO_USE_CPP
    cpp_body live_return_0_at_000aa8, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0xab0.
.type sub_000ab0, %function
sub_000ab0:
#ifdef CRO_USE_CPP
    cpp_body live_return_1_at_0007d4, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0xab8.
.type sub_000ab8, %function
sub_000ab8:
    push {r4, lr}
    ldr r0, [r0, #4]
    ldr r0, [r0, #8]
    ldr r1, [r0, #8]
    mov r0, #4
    bl import_veneer_0001b0
    cmp r0, #0
    beq .Lloc_000ae0
    pop {r4, lr}
    b .Lloc_000bf4

@ File offset 0xae0.
.Lloc_000ae0:
    pop {r4, pc}

@ File offset 0xae4.
.type sub_000ae4, %function
sub_000ae4:
#ifdef CRO_USE_CPP
    cpp_body live_return_1_at_0007d4, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0xaec.
.type sub_000aec, %function
sub_000aec:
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
    bl import_veneer_0001b0
    cmp r0, #0
    mov r6, #0
    beq .Lloc_000b94
    ldr r1, .Lloc_000bb4
    mov r3, #3
    mov r2, #28
    bl import_veneer_000180
    mov r5, r0
    mov r0, #1
    strb r0, [r5, #85]
    mov r4, #0
    mov r8, #32
    mov r7, #4
    mov r9, #16
    strb r6, [r5, #84]

@ File offset 0xb54.
.Lloc_000b54:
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
    bl import_veneer_0001b8
    add r4, r4, #1
    cmp r4, #3
    blt .Lloc_000b54
    mov r0, r5

@ File offset 0xb94.
.Lloc_000b94:
    mov r1, #12
    strb r1, [r0]
    mov r2, #2
    strb r1, [r0, #28]
    strb r2, [r0, #56]
    strb r6, [r0, #84]
    add sp, sp, #28
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0xbb4.
.Lloc_000bb4:
    .fill 0x4, 1, 0x00

@ File offset 0xbb8.
.type sub_000bb8, %function
sub_000bb8:
    ldr r3, .Lloc_000bcc
    add ip, r0, #4
    str r3, [r0]
    stm ip, {r1, r2}
    bx lr

@ File offset 0xbcc.
.Lloc_000bcc:
    .fill 0x4, 1, 0x00

@ File offset 0xbd0.
.type sub_000bd0, %function
sub_000bd0:
#ifdef CRO_USE_CPP
    cpp_body live_forward_at_000bd0, 0x4
#else
    b import_veneer_000190
#endif

@ File offset 0xbd4.
.type sub_000bd4, %function
sub_000bd4:
#ifdef CRO_USE_CPP
    cpp_body live_empty_callback_at_0007c8, 4
#else
    bx lr
#endif

@ File offset 0xbd8.
.Lloc_000bd8:
    ldr r2, .Lloc_000be8
    str r1, [r0, #4]
    str r2, [r0]
    bx lr

@ File offset 0xbe8.
.Lloc_000be8:
    .fill 0x4, 1, 0x00

@ File offset 0xbec.
.type sub_000bec, %function
sub_000bec:
#ifdef CRO_USE_CPP
    cpp_body live_forward_at_000bec, 0x4
#else
    b import_veneer_000190
#endif

@ File offset 0xbf0.
.type sub_000bf0, %function
sub_000bf0:
#ifdef CRO_USE_CPP
    cpp_body live_empty_callback_at_0007c8, 4
#else
    bx lr
#endif

@ File offset 0xbf4.
.Lloc_000bf4:
    ldr r1, .Lloc_000c00
    str r1, [r0]
    bx lr

@ File offset 0xc00.
.Lloc_000c00:
    .fill 0x4, 1, 0x00

@ File offset 0xc04.
.type sub_000c04, %function
sub_000c04:
#ifdef CRO_USE_CPP
    cpp_body live_forward_at_000c04, 0x4
#else
    b import_veneer_000190
#endif

@ File offset 0xc08.
.type sub_000c08, %function
sub_000c08:
#ifdef CRO_USE_CPP
    cpp_body live_empty_callback_at_0007c8, 4
#else
    bx lr
#endif

@ File offset 0xc0c.
.type sub_000c0c, %function
sub_000c0c:
    ldr r1, [r0, #44]
    add r3, r0, #40
    add r2, r0, #36
    ldr r1, [r1, #60]
    ldr r1, [r1, #4]
    str r3, [r1, #20]
    ldr r1, [r0, #64]
    str r2, [r1, #340]
    ldr r0, [r0, #48]
    mov r1, #1
    b sub_00715c

@ File offset 0xc38.
.type sub_000c38, %function
sub_000c38:
#ifdef CRO_USE_CPP
    cpp_body live_field_access_at_000c38_uint32, 0x20
#else
    ldr r1, [r0, #44]
    mov r2, #0
    ldr r1, [r1, #60]
    ldr r1, [r1, #4]
    str r2, [r1, #20]
    ldr r0, [r0, #64]
    str r2, [r0, #340]
    bx lr
#endif

@ File offset 0xc58.
.type sub_000c58, %function
sub_000c58:
    push {r4, r5, r6, lr}
    mov r4, r0
    mov r0, #0
    ldr r1, [r4, #64]
    strb r0, [r1, #448]
    ldr r1, [r4, #64]
    strb r0, [r1, #449]
    ldr r0, [r4, #52]
    cmp r0, #12
    ldrcc pc, [pc, r0, lsl #2]

@ File offset 0xc80.
.type sub_000c80, %function
sub_000c80:
    pop {r4, r5, r6, pc}

@ File offset 0xc84.
.Lloc_000c84:
    .fill 0x4, 1, 0x00

@ File offset 0xc88.
.Lloc_000c88:
    .fill 0x4, 1, 0x00

@ File offset 0xc8c.
.Lloc_000c8c:
    .fill 0x4, 1, 0x00

@ File offset 0xc90.
.Lloc_000c90:
    .fill 0x4, 1, 0x00

@ File offset 0xc94.
.Lloc_000c94:
    .fill 0x4, 1, 0x00

@ File offset 0xc98.
.Lloc_000c98:
    .fill 0x4, 1, 0x00

@ File offset 0xc9c.
.Lloc_000c9c:
    .fill 0x4, 1, 0x00

@ File offset 0xca0.
.Lloc_000ca0:
    .fill 0x4, 1, 0x00

@ File offset 0xca4.
.Lloc_000ca4:
    .fill 0x4, 1, 0x00

@ File offset 0xca8.
.Lloc_000ca8:
    .fill 0x4, 1, 0x00

@ File offset 0xcac.
.Lloc_000cac:
    .fill 0x4, 1, 0x00

@ File offset 0xcb0.
.Lloc_000cb0:
    .fill 0x4, 1, 0x00

@ File offset 0xcb4.
.type sub_000cb4, %function
sub_000cb4:
    ldr r0, [r4, #44]
    ldr r0, [r0, #60]
    ldr r0, [r0, #4]
    bl import_veneer_0001c0
    mov r0, #1
    str r0, [r4, #52]

@ File offset 0xccc.
.type sub_000ccc, %function
sub_000ccc:
    ldr r0, [r4, #44]
    ldr r0, [r0, #60]
    ldr r0, [r0, #4]
    bl import_veneer_0001c8
    cmp r0, #0
    nop {0}
    beq .Lloc_000d00
    ldr r0, [r4, #64]
    mov r1, #33
    bl sub_0069d0
    mov r0, #7
    str r0, [r4, #52]
    pop {r4, r5, r6, pc}

@ File offset 0xd00.
.Lloc_000d00:
    ldr r0, [r4, #64]
    mov r1, #1
    strb r1, [r0, #449]
    pop {r4, r5, r6, pc}

@ File offset 0xd10.
.type sub_000d10, %function
sub_000d10:
    ldr r0, [r4, #64]
    mov r1, #36
    bl sub_0069d0
    ldr r0, [r4, #44]
    ldr r0, [r0, #60]
    ldr r0, [r0, #4]
    bl import_veneer_0001d0
    mov r0, #4
    str r0, [r4, #52]

@ File offset 0xd34.
.type sub_000d34, %function
sub_000d34:
    ldr r0, [r4, #44]
    ldr r0, [r0, #60]
    ldr r0, [r0, #4]
    bl import_veneer_0001d8
    cmp r0, #0
    nop {0}
    beq sub_000c80
    mov r1, #11
    mov r0, #23
    str r1, [r4, #52]
    strb r0, [r4, #56]
    ldr r0, [r4, #48]
    pop {r4, r5, r6, lr}
    mov r1, #0
    b sub_00715c

@ File offset 0xd70.
.type sub_000d70, %function
sub_000d70:
    ldr r0, [r4, #64]
    mov r1, #1
    strb r1, [r0, #448]
    pop {r4, r5, r6, pc}

@ File offset 0xd80.
.type sub_000d80, %function
sub_000d80:
    mov r0, #8
    b .Lloc_000db8

@ File offset 0xd88.
.type sub_000d88, %function
sub_000d88:
    ldr r0, [r4, #44]
    ldr r0, [r0, #60]
    ldr r1, [r0, #20]
    ldr r5, [r0, #4]
    ldr r2, [r1, #4]
    ldr r1, [r0, #28]
    mov r0, r5
    bl import_veneer_0001e0
    mov r0, r5
    nop {0}
    bl import_veneer_0001e8
    mov r0, #9

@ File offset 0xdb8.
.Lloc_000db8:
    str r0, [r4, #52]
    pop {r4, r5, r6, pc}

@ File offset 0xdc0.
.type sub_000dc0, %function
sub_000dc0:
    ldr r0, [r4, #44]
    ldrsb r1, [r4, #56]
    str r1, [r0, #32]
    pop {r4, r5, r6, pc}

@ File offset 0xdd0.
.type sub_000dd0, %function
sub_000dd0:
#ifdef CRO_USE_CPP
    cpp_body live_empty_callback_at_0007c8, 4
#else
    bx lr
#endif

@ File offset 0xdd4.
.Lloc_000dd4:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r4, r0
    vpush {d8}
    sub sp, sp, #72
    ldr r0, [r0, #44]
    ldr r0, [r0, #60]
    ldr r0, [r0, #4]
    bl import_veneer_0001f0
    mov r7, r0
    ldr r0, [r4, #44]
    ldr r0, [r0, #60]
    ldr r0, [r0, #4]
    bl import_veneer_0001f8
    mov r9, r0
    ldr r0, [r4, #44]
    add r1, r4, r7, lsl #2
    add r2, r4, r9, lsl #2
    ldr r5, [r1, #1404]
    ldr r0, [r0, #60]
    ldr r6, [r2, #1404]
    ldr r0, [r0, #4]
    add r1, r0, #27648
    add r8, r0, #36864
    add r1, r1, #84
    ldr r0, [r5]
    add r8, r8, #624
    add r1, r1, #8192
    bl import_veneer_000200
    ldr r0, [r4, #44]
    ldr r0, [r0, #60]
    ldr r0, [r0, #4]
    bl import_veneer_000208
    mov sl, #0
    str r0, [r5, #4]
    strb sl, [r5, #8]
    ldr r0, [r6]
    add r1, r8, #8192
    bl import_veneer_000200
    ldr r0, [r4, #44]
    ldr r0, [r0, #60]
    ldr r0, [r0, #4]
    bl import_veneer_000210
    str r0, [r6, #4]
    ldr r1, .Lliteral_000ffc
    add r0, r4, #68
    strb sl, [r6, #8]
    bl import_veneer_000218
    mov r1, #0
    add r2, sp, #8
    mov r0, r1
    bl import_veneer_000220
    add r0, sp, #48
    bl import_veneer_000228
    add r0, sp, #48
    bl import_veneer_000230
    add r0, sp, #48
    bl import_veneer_000238
    strb r0, [sp, #23]
    add r0, sp, #48
    bl import_veneer_000240
    strb r0, [sp, #24]
    vldr s16, .Lliteral_001000
    strh sl, [sp, #26]
    vstr s16, [sp, #32]
    strb sl, [sp, #29]
    strb sl, [sp, #40]
    add r0, sp, #48
    str sl, [sp, #36]
    strb sl, [sp, #22]
    strb sl, [sp, #28]
    bl import_veneer_000248
    vstr s16, [sp, #32]
    ldr r0, [r4, #44]
    ldr r0, [r0, #8]
    ldr r0, [r0, #8]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    mov r8, r0
    bl import_veneer_000250
    mov r1, r0
    mov r3, #3
    add r2, sp, #8
    add r0, r4, #68
    str r8, [sp, #4]
    str sl, [sp]
    bl import_veneer_000258
    ldr r1, [r5]
    mov r2, r7
    add r0, r4, #68
    bl import_veneer_000260
    ldr r1, [r6]
    mov r2, r9
    add r0, r4, #68
    bl import_veneer_000260
    ldr r0, [r4, #44]
    ldr r0, [r0, #8]
    ldr r0, [r0, #8]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    ldr r1, [r4, #44]
    mov r2, r0
    add r0, r4, #68
    ldr r1, [r1, #60]
    ldr r1, [r1, #28]
    bl import_veneer_000268
    ldr r0, [r4, #868]
    cmp r7, #0
    orr r0, r0, #65536
    str r0, [r4, #868]
    beq .Lloc_000fdc
    ldr r0, [r6, #4]
    str r0, [r4, #784]
    ldr r1, [r5, #4]
    ldr r0, [r4, #788]
    bl import_veneer_000270

@ File offset 0xfa8.
.Lloc_000fa8:
    ldr r0, [r4, #44]
    ldr r0, [r0, #60]
    ldr r0, [r0, #28]
    bl import_veneer_000278
    add r1, r4, #68
    mov r0, r7
    bl import_veneer_000280
    nop {0}
    nop {0}
    bl import_veneer_000288
    add sp, sp, #72
    vpop {d8}
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0xfdc.
.Lloc_000fdc:
    ldr r0, [r5, #4]
    str r0, [r4, #784]
    ldr r1, [r6, #4]
    ldr r0, [r4, #788]
    bl import_veneer_000270
    nop {0}
    nop {0}
    b .Lloc_000fa8

@ File offset 0xffc.
.Lliteral_000ffc:
    .word 0x00000538

@ File offset 0x1000.
.Lliteral_001000:
    .fill 0x4, 1, 0x00

@ File offset 0x1004.
.type sub_001004, %function
sub_001004:
    sub r0, r0, #40
    mov r0, r0

@ File offset 0x100c.
.type sub_00100c, %function
sub_00100c:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r4, r0
    mov r5, r2
    mov r6, r3
    ldr r0, [r0, #44]
    ldr r0, [r0, #8]
    ldr r0, [r0, #8]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    mov r7, r0
    mov r1, r0
    mov r9, r5
    mov r8, r6
    mov r0, #20
    bl import_veneer_0001b0
    cmp r0, #0
    moveq r6, #0
    beq .Lloc_001064
    mov r1, r7
    bl import_veneer_000290
    mov r6, r0

@ File offset 0x1064.
.Lloc_001064:
    mov r1, r7
    mov r0, #20
    bl import_veneer_0001b0
    cmp r0, #0
    moveq r7, #0
    beq .Lloc_001088
    mov r1, r7
    bl import_veneer_000290
    mov r7, r0

@ File offset 0x1088.
.Lloc_001088:
    mov r5, #1
    mov r2, #8192
    mov r1, r9
    mov r0, r6
    bl import_veneer_000298
    mov r2, #8192
    mov r1, r8
    mov r0, r7
    bl import_veneer_000298
    mov r1, #9
    mov r0, r6
    bl import_veneer_0002a0
    mov r8, r0
    mov r1, #9
    mov r0, r7
    bl import_veneer_0002a0
    cmp r8, #0
    cmpne r0, #0
    beq .Lloc_0010e8
    cmp r8, r0
    moveq r5, #0
    beq .Lloc_0010e8
    cmn r0, #1
    moveq r5, #2

@ File offset 0x10e8.
.Lloc_0010e8:
    cmp r6, #0
    beq .Lloc_001100
    ldr r0, [r6]
    ldr r1, [r0, #4]
    mov r0, r6
    blx r1

@ File offset 0x1100.
.Lloc_001100:
    cmp r7, #0
    beq .Lloc_001118
    ldr r0, [r7]
    ldr r1, [r0, #4]
    mov r0, r7
    blx r1

@ File offset 0x1118.
.Lloc_001118:
    cmp r5, #0
    beq .Lloc_001140
    ldr r0, [r4, #64]
    cmp r5, #2
    beq .Lloc_00118c
    mov r1, #37
    bl sub_0069d0
    mov r0, #10

@ File offset 0x1138.
.Lloc_001138:
    str r0, [r4, #52]

@ File offset 0x113c.
.Lloc_00113c:
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x1140.
.Lloc_001140:
    ldr r0, [r4, #60]
    mov r1, #3
    bl sub_006294
    ldr r0, [r4, #64]
    mov r1, #38
    bl sub_0069d0
    mov r0, #5
    str r0, [r4, #52]
    ldr r0, [r4, #44]
    mov r1, #7
    ldr r0, [r0, #60]
    ldr r0, [r0, #28]
    bl import_veneer_0002a8
    cmp r0, #0
    nop {0}
    beq .Lloc_00113c
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    b .Lloc_000dd4

@ File offset 0x118c.
.Lloc_00118c:
    mov r1, #34
    bl sub_0069d0
    mov r0, #2
    nop {0}
    b .Lloc_001138

@ File offset 0x11a0.
.type sub_0011a0, %function
sub_0011a0:
    push {r4, lr}
    mov r4, r0
    cmp r1, #2
    mov r0, #3
    beq .Lloc_001200
    bge .Lloc_0011f0
    cmp r1, #0
    beq .Lloc_0011f8
    cmp r1, #1
    bne .Lloc_0011ec
    ldr r1, [r4, #52]
    cmp r1, #2
    beq .Lloc_0011f8
    cmp r1, #5
    moveq r0, #6
    streq r0, [r4, #52]
    beq .Lloc_0011ec
    cmp r1, #10
    beq .Lloc_0011f8

@ File offset 0x11ec.
.Lloc_0011ec:
    pop {r4, pc}

@ File offset 0x11f0.
.Lloc_0011f0:
    cmp r1, #24
    bne .Lloc_0011ec

@ File offset 0x11f8.
.Lloc_0011f8:
    str r0, [r4, #52]
    pop {r4, pc}

@ File offset 0x1200.
.Lloc_001200:
    ldr r0, [r4, #64]
    mov r1, #0
    strb r1, [r0, #448]
    ldr r0, [r4, #52]
    cmp r0, #6
    bne .Lloc_0011ec
    ldr r1, [r4, #44]
    mov r0, #4
    mov r3, #0
    mvn r2, #0
    ldr r1, [r1, #60]
    strb r0, [r1, #26]
    ldr r0, .Lliteral_00125c
    mov r1, r3
    bl import_veneer_0002b0
    mov r0, #24
    mov r1, #11
    strb r0, [r4, #56]
    str r1, [r4, #52]
    ldr r0, [r4, #48]
    pop {r4, lr}
    mov r1, #0
    b sub_00715c

@ File offset 0x125c.
.Lliteral_00125c:
    .word 0x00050006

@ File offset 0x1260.
.type sub_001260, %function
sub_001260:
#ifdef CRO_USE_CPP
    cpp_body live_return_1_at_0007d4, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x1268.
.type sub_001268, %function
sub_001268:
#ifdef CRO_USE_CPP
    cpp_body live_call_sequence_value_at_001268, 0x34
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #48]
    mov r1, #8
    bl sub_006408
    ldr r0, [r4, #60]
    mov r1, #0
    bl sub_006294
    ldr r0, [r4, #64]
    mov r1, #32
    bl sub_0069d0
    mov r0, #1
    pop {r4, pc}
#endif

@ File offset 0x129c.
.Lloc_00129c:
    push {r4, r5, r6, lr}
    mov r5, r1
    bl import_veneer_0001a0
    ldr r2, .Lloc_001458
    mov r4, r0
    add r3, r4, #40
    add r1, r2, #88
    str r1, [r4, #36]
    add r0, r2, #108
    str r2, [r4]
    stm r3, {r0, r5}
    add r2, r4, #48
    ldr r1, [r5, #160]
    mov r6, #0
    mov r0, #255
    stm r2, {r1, r6}
    strb r0, [r4, #56]
    str r6, [r4, #60]
    ldr r1, .Lliteral_00145c
    add r0, r4, #68
    str r6, [r4, #64]
    bl import_veneer_000218
    ldr r1, .Lloc_001460
    mov r3, #4
    mov r2, #144
    add r0, r4, #208
    bl import_veneer_000180
    sub r4, r0, #208
    add r0, r0, #1024
    add r0, r0, #172
    str r6, [r0, #16]
    strb r6, [r0, #20]
    str r6, [r0, #24]
    strb r6, [r0, #28]
    strb r6, [r0, #29]
    strb r6, [r0, #30]
    strb r6, [r0, #31]
    str r6, [r0, #32]
    str r6, [r0, #36]
    str r6, [r0, #40]
    strb r6, [r0, #44]
    strb r6, [r0, #45]
    str r6, [r0]
    strb r6, [r0, #46]
    str r6, [r0, #4]
    strb r6, [r0, #47]
    str r6, [r0, #8]
    strb r6, [r0, #48]
    str r6, [r0, #12]
    strb r6, [r0, #49]
    ldr r0, [r4, #48]
    ldr r0, [r0, #8]
    str r0, [r4, #60]
    ldr r0, [r4, #48]
    ldr r0, [r0, #12]
    str r0, [r4, #64]
    ldr r0, [r4, #44]
    ldr r0, [r0, #8]
    ldr r1, [r0, #8]
    mov r0, #16
    bl import_veneer_0001b0
    cmp r0, #0
    beq .Lloc_0013a8
    str r6, [r0]
    str r6, [r0, #4]
    strb r6, [r0, #8]
    str r6, [r0, #12]

@ File offset 0x13a8.
.Lloc_0013a8:
    str r0, [r4, #1404]
    ldr r0, [r4, #44]
    ldr r0, [r0, #8]
    ldr r1, [r0, #8]
    mov r0, #28
    bl import_veneer_0001b0
    cmp r0, #0
    nop {0}
    beq .Lloc_0013dc
    ldr r1, [r4, #44]
    ldr r1, [r1, #8]
    ldr r1, [r1, #8]
    bl import_veneer_0002b8

@ File offset 0x13dc.
.Lloc_0013dc:
    ldr r1, [r4, #1404]
    str r0, [r1]
    ldr r0, [r4, #44]
    ldr r0, [r0, #8]
    ldr r1, [r0, #8]
    mov r0, #16
    bl import_veneer_0001b0
    cmp r0, #0
    nop {0}
    beq .Lloc_001414
    str r6, [r0]
    str r6, [r0, #4]
    strb r6, [r0, #8]
    str r6, [r0, #12]

@ File offset 0x1414.
.Lloc_001414:
    str r0, [r4, #1408]
    ldr r0, [r4, #44]
    ldr r0, [r0, #8]
    ldr r1, [r0, #8]
    mov r0, #28
    bl import_veneer_0001b0
    cmp r0, #0
    nop {0}
    beq .Lloc_001448
    ldr r1, [r4, #44]
    ldr r1, [r1, #8]
    ldr r1, [r1, #8]
    bl import_veneer_0002b8

@ File offset 0x1448.
.Lloc_001448:
    ldr r1, [r4, #1408]
    str r0, [r1]
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x1458.
.Lloc_001458:
    .fill 0x4, 1, 0x00

@ File offset 0x145c.
.Lliteral_00145c:
    .word 0x00000538

@ File offset 0x1460.
.Lloc_001460:
    .fill 0x4, 1, 0x00

@ File offset 0x1464.
.type sub_001464, %function
sub_001464:
#ifdef CRO_USE_CPP
    cpp_body live_release_result_at_001464, 0x10
#else
    push {r4, lr}
    bl sub_0061d0
    pop {r4, lr}
    b import_veneer_000190
#endif

@ File offset 0x1474.
.type sub_001474, %function
sub_001474:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #28
    mov r4, r0
    bl import_veneer_0002c0
    str r0, [sp, #16]
    ldr r0, [r4, #172]
    ldr r5, [r0, #60]
    ldr r0, [r5, #8]
    ldr r7, [r5, #28]
    bl import_veneer_0002c8
    mov r6, r0
    ldr r0, [r5, #20]
    mov r1, #0
    ldr r2, [r0, #4]
    add r0, r4, #280
    bl import_veneer_0002d0
    ldr r0, [r5, #20]
    mov r9, #0
    str r9, [sp]
    mov r3, r9
    ldr r2, [r0]
    ldr r0, [sp, #16]
    mov r1, r9
    bl import_veneer_0002d8
    ldr r1, [r4, #208]
    ldr r0, [sp, #16]
    mov r2, #24
    bl import_veneer_0002e0
    mov r1, #12
    mov r0, r7
    bl import_veneer_0002a0
    str r0, [sp, #20]
    ldr r5, [r4, #172]
    mov r7, #52
    mov r8, #19
    mov r1, r7
    add r0, r5, #68
    bl import_veneer_0002e8
    bl import_veneer_0002f0
    cmp r0, #19
    movcc r0, #0
    bcc .Lloc_00152c
    mov r2, r8
    mov r1, r7
    add r0, r5, #68
    bl import_veneer_0002f8

@ File offset 0x152c.
.Lloc_00152c:
    mov fp, #2
    add r1, sp, #4
    mov sl, #1
    str fp, [sp]
    stm r1, {r9, sl}
    mov r2, r0
    str sl, [sp, #12]
    ldrh r3, [r6, #2]
    ldr r1, [r4, #192]
    ldr r0, [sp, #16]
    bl import_veneer_000300
    ldr r5, [r4, #172]
    mov r7, #52
    mov r8, #17
    mov r1, r7
    add r0, r5, #68
    bl import_veneer_0002e8
    nop {0}
    nop {0}
    bl import_veneer_0002f0
    cmp r0, #17
    movcc r0, #0
    bcc .Lloc_001598
    mov r2, r8
    mov r1, r7
    add r0, r5, #68
    bl import_veneer_0002f8

@ File offset 0x1598.
.Lloc_001598:
    add r1, sp, #4
    str fp, [sp]
    stm r1, {r9, sl}
    add r5, sp, #16
    str sl, [sp, #12]
    mov r2, r0
    ldm r5, {r0, r3}
    ldr r1, [r4, #196]
    bl import_veneer_000300
    ldr r5, [r4, #172]
    mov r8, #52
    mov r7, #21
    mov r1, r8
    add r0, r5, #68
    bl import_veneer_0002e8
    nop {0}
    nop {0}
    bl import_veneer_0002f0
    cmp r0, #21
    movcc r0, #0
    bcc .Lloc_0015fc
    mov r2, r7
    mov r1, r8
    add r0, r5, #68
    bl import_veneer_0002f8

@ File offset 0x15fc.
.Lloc_0015fc:
    add r1, sp, #4
    str fp, [sp]
    stm r1, {r9, sl}
    mov r2, r0
    str sl, [sp, #12]
    ldrh r3, [r6, #4]
    ldr r1, [r4, #200]
    ldr r0, [sp, #16]
    bl import_veneer_000300
    ldr r5, [r4, #172]
    mov r8, #52
    mov r7, #23
    mov r1, r8
    add r0, r5, #68
    bl import_veneer_0002e8
    nop {0}
    nop {0}
    bl import_veneer_0002f0
    cmp r0, #23
    movcc r0, #0
    bcc .Lloc_001660
    mov r2, r7
    mov r1, r8
    add r0, r5, #68
    bl import_veneer_0002f8

@ File offset 0x1660.
.Lloc_001660:
    add r1, sp, #4
    str fp, [sp]
    stm r1, {r9, sl}
    mov r2, r0
    str sl, [sp, #12]
    ldrh r3, [r6, #6]
    ldr r1, [r4, #204]
    ldr r0, [sp, #16]
    bl import_veneer_000300
    add sp, sp, #28
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x168c.
.type sub_00168c, %function
sub_00168c:
    push {r4, r5, r6, r7, r8, r9, lr}
    sub sp, sp, #172
    mov r4, r0
    bl import_veneer_0002c0
    mov r8, r0
    mov r1, #0
    bl import_veneer_000308
    mov r5, r0
    mov r1, #0
    mov r0, r8
    bl import_veneer_000310
    ldr r9, [r4, #172]
    mov r7, r0
    ldr r0, [r9, #60]
    ldr r0, [r0, #4]
    bl import_veneer_000210
    mov r6, r0
    mov r2, r7
    mov r1, r5
    add r0, sp, #120
    bl import_veneer_000318
    add r0, sp, #4
    bl sub_006114
    mov r0, r6
    bl import_veneer_000320
    mov r1, r0
    add r0, sp, #4
    bl import_veneer_000328
    ldr r0, [r4, #272]
    str r0, [sp, #4]
    add r0, sp, #120
    bl import_veneer_000330
    mov r1, #163
    bl import_veneer_000338
    str r0, [sp, #8]
    add r0, sp, #120
    bl import_veneer_000330
    mov r1, #156
    bl import_veneer_000340
    add r1, sp, #12
    mov r7, #0
    stm r1, {r0, r7}
    mov r3, #1
    ldr r0, [r4, #172]
    add r2, sp, #4
    mov r1, #2
    ldr r0, [r0, #64]
    bl import_veneer_000348
    mov r2, r6
    mov r1, #0
    mov r0, r8
    bl import_veneer_000350
    ldr r1, [r4, #216]
    mov r2, #29
    mov r0, r8
    bl import_veneer_0002e0
    ldr r0, [r4, #172]
    add r5, r9, #104
    mov r1, r6
    bl sub_007fd8
    mov r1, r0
    mov r0, r5
    bl import_veneer_000358
    mov r3, #0
    mov r2, r5
    mov r1, r3
    mov r0, r8
    str r7, [sp]
    bl import_veneer_0002d8
    ldr r1, [r4, #220]
    mov r2, #30
    mov r0, r8
    bl import_veneer_0002e0
    ldr r0, [r4, #172]
    mov r1, r6
    bl sub_008090
    mov r1, r0
    mov r0, r5
    bl import_veneer_000358
    mov r3, #0
    mov r2, r5
    mov r1, r3
    mov r0, r8
    str r7, [sp]
    bl import_veneer_0002d8
    ldr r1, [r4, #224]
    mov r2, #31
    mov r0, r8
    bl import_veneer_0002e0
    add r0, sp, #120
    bl import_veneer_000360
    add sp, sp, #172
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x1800.
.type sub_001800, %function
sub_001800:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    sub sp, sp, #8
    mov r4, r0
    bl import_veneer_0002c0
    mov r9, r0
    ldr r0, [r4, #172]
    add r6, r0, #104
    ldr r1, [r0, #60]
    add r5, r0, #120
    add r7, r0, #68
    mov r2, r6
    ldr r8, [r1, #28]
    mov r1, #2
    mov r0, r8
    bl import_veneer_000368
    ldr r1, [r4, #180]
    mov r2, r6
    mov r0, r9
    bl import_veneer_000370
    mov r2, r6
    mov r1, #3
    mov r0, r8
    bl import_veneer_000368
    ldr r1, [r4, #184]
    mov r2, r6
    mov r0, r9
    bl import_veneer_000370
    mov r1, #16
    mov r0, r8
    bl import_veneer_0002a0
    mov sl, #1
    mov r6, #2
    mov r2, r0
    mov r3, #4
    mov r1, #0
    mov r0, r5
    stm sp, {r6, sl}
    bl import_veneer_000378
    mov r1, #17
    mov r0, r8
    bl import_veneer_0002a0
    mov r2, r0
    mov r3, #2
    mov r1, #1
    mov r0, r5
    stm sp, {r6, sl}
    bl import_veneer_000378
    mov r1, #18
    mov r0, r8
    bl import_veneer_0002a0
    mov r3, #2
    mov r2, r0
    mov r1, r3
    mov r0, r5
    stm sp, {r6, sl}
    bl import_veneer_000378
    mov r2, #14
    mov r1, #52
    mov r0, r7
    bl import_veneer_000380
    ldr r1, [r4, #176]
    mov r2, r0
    add sp, sp, #8
    mov r0, r9
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    b import_veneer_000370

@ File offset 0x1908.
.type sub_001908, %function
sub_001908:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r4, r0
    sub sp, sp, #324
    ldr r0, [r0, #172]
    ldr r0, [r0, #8]
    ldr r0, [r0, #8]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    mov r5, r0
    ldr r0, [r4, #172]
    mov r2, r5
    mov r1, #0
    ldr r6, [r0, #60]
    ldr r0, [r6, #12]
    bl import_veneer_000388
    mov r7, r0
    ldr r0, [r6, #12]
    mov r2, r5
    mov r1, #1
    bl import_veneer_000388
    mov r8, r0
    ldr r0, [r6, #8]
    bl import_veneer_000390
    ldrb fp, [r0, #8]
    mov r5, r0
    ldrb r0, [r0, #9]
    str r0, [sp, #20]
    mov r0, r4
    bl import_veneer_0002c0
    mov r1, #0
    str r0, [sp, #16]
    bl import_veneer_000308
    mov r9, r0
    ldr r0, [sp, #16]
    mov r1, #0
    bl import_veneer_000310
    mov r2, r0
    mov r1, r9
    add r0, sp, #264
    bl import_veneer_000318
    ldr r0, [r6, #12]
    bl import_veneer_000398
    mov r6, r0
    add r2, r0, #6
    ldr r1, [r4, #180]
    ldr r0, [sp, #16]
    bl import_veneer_0003a0
    ldr r1, [r4, #184]
    ldr r0, [sp, #16]
    add r2, r6, #80
    bl import_veneer_0003a0
    ldrb r0, [r5, #10]
    cmp r0, #2
    beq .Lloc_001cac
    cmp r0, #0
    beq .Lloc_001cc8
    ldr r0, [sp, #16]
    mov r2, r8
    mov r1, #0
    bl import_veneer_000350
    ldr r0, [sp, #16]
    mov r2, r7
    mov r1, #1
    bl import_veneer_000350

@ File offset 0x1a0c.
.Lloc_001a0c:
    ldrb r0, [r5, #11]
    mov r2, #32
    cmp r0, #1
    moveq r2, #34
    beq .Lloc_001a28
    cmp r0, #2
    moveq r2, #36

@ File offset 0x1a28.
.Lloc_001a28:
    ldr r1, [r4, #188]
    ldr r0, [sp, #16]
    bl import_veneer_0002e0

@ File offset 0x1a34.
.Lloc_001a34:
    ldr r6, [r4, #172]
    mov r9, #52
    mov sl, #37
    mov r1, r9
    add r0, r6, #68
    bl import_veneer_0002e8
    nop {0}
    nop {0}
    bl import_veneer_0002f0
    cmp r0, #37
    movcc r6, #0
    bcc .Lloc_001a78
    mov r2, sl
    mov r1, r9
    add r0, r6, #68
    bl import_veneer_0002f8
    mov r6, r0

@ File offset 0x1a78.
.Lloc_001a78:
    mov r9, #1
    mov sl, #0
    stm sp, {r9, sl}
    str r9, [sp, #8]
    str r9, [sp, #12]
    ldr r1, [r4, #236]
    ldr r0, [sp, #16]
    mov r3, fp
    mov r2, r6
    bl import_veneer_000300
    stm sp, {r9, sl}
    str r9, [sp, #8]
    str r9, [sp, #12]
    add r9, sp, #16
    ldr r1, [r4, #240]
    ldm r9, {r0, r3}
    mov r2, r6
    bl import_veneer_000300
    ldr r0, [sp, #16]
    mov r2, r7
    mov r1, #0
    bl import_veneer_000350
    ldr r1, [r4, #228]
    ldr r0, [sp, #16]
    mov r2, #38
    bl import_veneer_0002e0
    ldr r0, [sp, #16]
    mov r2, r8
    mov r1, #0
    bl import_veneer_000350
    ldr r1, [r4, #232]
    ldr r0, [sp, #16]
    mov r2, #38
    bl import_veneer_0002e0
    add r0, sp, #32
    nop {0}
    bl sub_006114
    add r0, sp, #148
    nop {0}
    bl sub_006114
    mov r0, r7
    nop {0}
    bl import_veneer_000320
    mov r1, r0
    add r0, sp, #32
    bl import_veneer_000328
    mov r0, r8
    nop {0}
    bl import_veneer_000320
    mov r1, r0
    add r0, sp, #148
    bl import_veneer_000328
    ldr r0, [r4, #272]
    str r0, [sp, #32]
    add r0, sp, #264
    bl import_veneer_000330
    mov r1, #162
    nop {0}
    bl import_veneer_000338
    str r0, [sp, #36]
    add r0, sp, #264
    bl import_veneer_000330
    mov r1, #156
    nop {0}
    bl import_veneer_000340
    add r1, sp, #40
    stm r1, {r0, sl}
    ldr r0, [r4, #276]
    str r0, [sp, #148]
    add r0, sp, #264
    bl import_veneer_000330
    mov r1, #163
    nop {0}
    bl import_veneer_000338
    str r0, [sp, #152]
    add r0, sp, #264
    bl import_veneer_000330
    mov r1, #160
    nop {0}
    bl import_veneer_000340
    add r1, sp, #156
    mov r3, #1
    stm r1, {r0, sl}
    add r2, sp, #32
    ldr r0, [r4, #172]
    mov r1, r3
    ldr r0, [r0, #64]
    bl import_veneer_000348
    ldr r0, [r4, #172]
    mov r3, #1
    add r2, sp, #148
    mov r1, #2
    ldr r0, [r0, #64]
    bl import_veneer_000348
    ldrb r0, [r5, #10]
    cmp r0, #0
    beq .Lloc_001cf4
    cmp r0, #1
    ldr r0, [r4, #244]
    ldrb r1, [r0, #68]
    and r1, r1, #254
    strb r1, [r0, #68]
    ldr r0, [r4, #248]
    ldrb r1, [r0, #68]
    and r1, r1, #254
    beq .Lloc_001d60
    strb r1, [r0, #68]
    ldr r0, [r4, #252]
    ldrb r1, [r0, #68]
    and r1, r1, #254
    orr r1, r1, #1
    strb r1, [r0, #68]
    ldr r0, [r4, #256]
    ldrb r1, [r0, #68]
    and r1, r1, #254
    strb r1, [r0, #68]
    ldr r0, [r4, #260]
    ldrb r1, [r0, #68]
    and r1, r1, #254
    strb r1, [r0, #68]
    ldr r0, [r4, #264]
    ldrb r1, [r0, #68]
    and r1, r1, #254
    orr r1, r1, #1

@ File offset 0x1c68.
.Lloc_001c68:
    strb r1, [r0, #68]

@ File offset 0x1c6c.
.Lloc_001c6c:
    cmp r7, #0
    beq .Lloc_001c84
    ldr r0, [r7]
    ldr r1, [r0, #4]
    mov r0, r7
    blx r1

@ File offset 0x1c84.
.Lloc_001c84:
    cmp r8, #0
    beq .Lloc_001c9c
    ldr r0, [r8]
    ldr r1, [r0, #4]
    mov r0, r8
    blx r1

@ File offset 0x1c9c.
.Lloc_001c9c:
    add r0, sp, #264
    bl import_veneer_000360
    add sp, sp, #324
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x1cac.
.Lloc_001cac:
    ldr r1, [r4, #188]
    ldr r0, [sp, #16]
    mov r2, #33
    bl import_veneer_0003a8
    nop {0}
    nop {0}
    b .Lloc_001a34

@ File offset 0x1cc8.
.Lloc_001cc8:
    ldr r0, [sp, #16]
    mov r2, r7
    mov r1, #0
    bl import_veneer_000350
    ldr r0, [sp, #16]
    mov r2, r8
    mov r1, #1
    bl import_veneer_000350
    nop {0}
    nop {0}
    b .Lloc_001a0c

@ File offset 0x1cf4.
.Lloc_001cf4:
    ldr r0, [r4, #244]
    ldrb r1, [r0, #68]
    and r1, r1, #254
    orr r1, r1, #1
    strb r1, [r0, #68]
    ldr r0, [r4, #248]
    ldrb r1, [r0, #68]
    and r1, r1, #254
    strb r1, [r0, #68]
    ldr r0, [r4, #252]
    ldrb r1, [r0, #68]
    and r1, r1, #254
    strb r1, [r0, #68]
    ldr r0, [r4, #256]
    ldrb r1, [r0, #68]
    and r1, r1, #254
    strb r1, [r0, #68]
    ldr r0, [r4, #260]
    ldrb r1, [r0, #68]
    and r1, r1, #254
    orr r1, r1, #1
    strb r1, [r0, #68]
    ldr r0, [r4, #264]
    ldrb r1, [r0, #68]
    and r1, r1, #254
    strb r1, [r0, #68]
    b .Lloc_001c6c

@ File offset 0x1d60.
.Lloc_001d60:
    orr r1, r1, #1
    strb r1, [r0, #68]
    ldr r0, [r4, #252]
    ldrb r1, [r0, #68]
    and r1, r1, #254
    strb r1, [r0, #68]
    ldr r0, [r4, #256]
    ldrb r1, [r0, #68]
    and r1, r1, #254
    orr r1, r1, #1
    strb r1, [r0, #68]
    ldr r0, [r4, #260]
    ldrb r1, [r0, #68]
    and r1, r1, #254
    strb r1, [r0, #68]
    ldr r0, [r4, #264]
    ldrb r1, [r0, #68]
    and r1, r1, #254
    b .Lloc_001c68

@ File offset 0x1dac.
.type sub_001dac, %function
sub_001dac:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    bl import_veneer_0002c0
    ldr r1, [r4, #172]
    mov r3, #0
    mov r2, #128
    strd r2, [sp]
    ldr r1, [r1, #44]
    mov r2, r5
    bl import_veneer_0003b0
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x1de4.
.type sub_001de4, %function
sub_001de4:
#ifdef CRO_USE_CPP
    cpp_body live_upper_view_main_update_and_invoke_on_update, 0x18
#else
    push {r4, lr}
    mov r4, r0
    bl import_veneer_0003b8
    add r0, r4, #280
    pop {r4, lr}
    b import_veneer_0003c0
#endif

@ File offset 0x1dfc.
.type sub_001dfc, %function
sub_001dfc:
    push {r4, r5, r6, r7, r8, r9, lr}
    sub sp, sp, #180
    mov r5, r1
    mov r2, #52
    add r3, r5, #68
    str r3, [sp, #8]
    str r2, [sp, #12]
    mov r7, #0
    mov r1, #101
    stm sp, {r1, r7}
    mov r3, #65
    mov r2, #1
    mov r1, r5
    bl import_veneer_0003c8
    ldr r1, [r5, #8]
    add r4, r0, #160
    ldr r0, .Lloc_0026d8
    mov r6, #3
    ldr r1, [r1, #8]
    str r6, [r4, #8]
    stm r4, {r0, r7}
    mov r0, #24
    bl import_veneer_0003d0
    cmp r0, #0
    beq .Lloc_001e70
    ldr r1, .Lloc_0026dc
    mov r3, r6
    mov r2, #8
    bl import_veneer_000180

@ File offset 0x1e70.
.Lloc_001e70:
    str r0, [r4, #4]
    ldr r0, .Lloc_0026e0
    add r1, r0, #96
    str r1, [r4], #-160
    mov r1, r5
    str r0, [r4]
    add r0, r4, #280
    str r5, [r4, #172]
    bl import_veneer_0003d8
    sub r4, r0, #280
    mov r0, r4
    bl import_veneer_0002c0
    mov r9, r0
    mov r1, #0
    bl import_veneer_000308
    mov r5, r0
    mov r1, #0
    mov r0, r9
    bl import_veneer_000310
    mov r2, r0
    mov r1, r5
    add r0, sp, #16
    bl import_veneer_000318
    mov r1, #95
    add r0, sp, #16
    bl import_veneer_0003e0
    str r0, [r4, #176]
    mov r1, #97
    add r0, sp, #16
    bl import_veneer_0003e0
    str r0, [r4, #180]
    mov r1, #99
    add r0, sp, #16
    bl import_veneer_0003e0
    str r0, [r4, #184]
    mov r1, #104
    add r0, sp, #16
    bl import_veneer_0003e0
    str r0, [r4, #188]
    add r0, sp, #16
    bl import_veneer_000330
    mov r1, #101
    nop {0}
    bl import_veneer_0003e8
    ldr r5, [r4, #172]
    mov r6, #52
    mov r8, #16
    mov r1, r6
    add r0, r5, #68
    bl import_veneer_0002e8
    nop {0}
    nop {0}
    bl import_veneer_0002f0
    cmp r0, #16
    movcc r5, #0
    bcc .Lloc_001f64
    mov r2, r8
    mov r1, r6
    add r0, r5, #68
    bl import_veneer_0002f8
    mov r5, r0

@ File offset 0x1f64.
.Lloc_001f64:
    mov r1, #194
    add r0, sp, #16
    bl import_veneer_0003e0
    mov r1, r0
    mov r2, r5
    mov r0, r9
    bl import_veneer_000370
    ldr r5, [r4, #172]
    mov r8, #52
    mov r6, #20
    mov r1, r8
    add r0, r5, #68
    bl import_veneer_0002e8
    nop {0}
    nop {0}
    bl import_veneer_0002f0
    cmp r0, #20
    movcc r5, #0
    bcc .Lloc_001fc4
    mov r2, r6
    mov r1, r8
    add r0, r5, #68
    bl import_veneer_0002f8
    mov r5, r0

@ File offset 0x1fc4.
.Lloc_001fc4:
    mov r1, #196
    add r0, sp, #16
    bl import_veneer_0003e0
    mov r1, r0
    mov r2, r5
    mov r0, r9
    bl import_veneer_000370
    ldr r5, [r4, #172]
    mov r8, #52
    mov r6, #22
    mov r1, r8
    add r0, r5, #68
    bl import_veneer_0002e8
    nop {0}
    nop {0}
    bl import_veneer_0002f0
    cmp r0, #22
    movcc r5, #0
    bcc .Lloc_002024
    mov r2, r6
    mov r1, r8
    add r0, r5, #68
    bl import_veneer_0002f8
    mov r5, r0

@ File offset 0x2024.
.Lloc_002024:
    mov r1, #198
    add r0, sp, #16
    bl import_veneer_0003e0
    mov r1, r0
    mov r2, r5
    mov r0, r9
    bl import_veneer_000370
    mov r1, #242
    add r0, sp, #16
    bl import_veneer_0003e0
    str r0, [r4, #192]
    mov r1, #236
    add r0, sp, #16
    bl import_veneer_0003e0
    str r0, [r4, #196]
    mov r1, #238
    add r0, sp, #16
    bl import_veneer_0003e0
    str r0, [r4, #200]
    mov r1, #240
    add r0, sp, #16
    bl import_veneer_0003e0
    str r0, [r4, #204]
    mov r1, #192
    add r0, sp, #16
    bl import_veneer_0003e0
    str r0, [r4, #208]
    add r0, sp, #16
    bl import_veneer_000330
    add r0, sp, #16
    nop {0}
    bl import_veneer_000330
    mov r1, #108
    add r0, sp, #16
    bl import_veneer_0003e0
    str r0, [r4, #212]
    mov r1, #110
    add r0, sp, #16
    bl import_veneer_0003e0
    str r0, [r4, #216]
    mov r1, #112
    add r0, sp, #16
    bl import_veneer_0003e0
    str r0, [r4, #220]
    mov r1, #114
    add r0, sp, #16
    bl import_veneer_0003e0
    str r0, [r4, #224]
    ldr r1, [r4, #212]
    mov r2, #28
    mov r0, r9
    bl import_veneer_0003a8
    mov r1, #140
    add r0, sp, #16
    bl import_veneer_0003e0
    str r0, [r4, #228]
    mov r1, #144
    add r0, sp, #16
    bl import_veneer_0003e0
    str r0, [r4, #232]
    mov r1, #138
    add r0, sp, #16
    bl import_veneer_0003e0
    str r0, [r4, #236]
    mov r1, #142
    add r0, sp, #16
    bl import_veneer_0003e0
    str r0, [r4, #240]
    add r0, sp, #16
    bl import_veneer_000330
    mov r1, #134
    add r0, sp, #16
    bl import_veneer_000338
    str r0, [r4, #244]
    mov r1, #150
    add r0, sp, #16
    bl import_veneer_000338
    str r0, [r4, #248]
    mov r1, #146
    add r0, sp, #16
    bl import_veneer_000338
    str r0, [r4, #252]
    mov r1, #136
    add r0, sp, #16
    bl import_veneer_000338
    str r0, [r4, #256]
    mov r1, #152
    add r0, sp, #16
    bl import_veneer_000338
    str r0, [r4, #260]
    mov r1, #148
    add r0, sp, #16
    bl import_veneer_000338
    str r0, [r4, #264]
    add r0, sp, #16
    bl import_veneer_000330
    mov r1, #101
    nop {0}
    bl import_veneer_0003e8
    mov r1, #250
    nop {0}
    bl import_veneer_000340
    str r0, [r4, #268]
    add r0, sp, #16
    bl import_veneer_000330
    mov r1, #154
    nop {0}
    bl import_veneer_000340
    str r0, [r4, #272]
    add r0, sp, #16
    bl import_veneer_000330
    mov r1, #158
    nop {0}
    bl import_veneer_000340
    str r0, [r4, #276]
    nop {0}
    bl import_veneer_000250
    ldr r0, [r0, #36]
    ldr r0, [r0, #4]
    add r5, r0, #3744
    add r0, sp, #64
    bl sub_006114
    mov r0, r5
    nop {0}
    bl import_veneer_000320
    mov r1, r0
    add r0, sp, #64
    bl import_veneer_000328
    ldr r0, [r4, #268]
    str r0, [sp, #64]
    add r0, sp, #16
    bl import_veneer_000330
    mov r1, #164
    nop {0}
    bl import_veneer_000338
    str r0, [sp, #68]
    add r0, sp, #16
    bl import_veneer_000330
    mov r1, #101
    nop {0}
    bl import_veneer_0003e8
    mov r1, #252
    nop {0}
    bl import_veneer_000340
    add r1, sp, #72
    mov r3, #1
    stm r1, {r0, r7}
    add r2, sp, #64
    ldr r0, [r4, #172]
    mov r1, #0
    ldr r0, [r0, #64]
    bl import_veneer_000348
    add r0, sp, #16
    nop {0}
    bl import_veneer_000330
    mov r1, #164
    nop {0}
    bl import_veneer_000338
    mov r1, r0
    ldr r0, [r4, #164]
    cmp r0, #0
    ldrne r2, [r4, #168]
    cmpne r2, #0
    strhi r1, [r0]
    add r0, sp, #16
    bl import_veneer_000330
    mov r1, #162
    nop {0}
    bl import_veneer_000338
    ldr r1, [r4, #164]
    cmp r1, #0
    ldrne r2, [r4, #168]
    cmpne r2, #1
    strhi r0, [r1, #8]
    add r0, sp, #16
    bl import_veneer_000330
    mov r1, #163
    nop {0}
    bl import_veneer_000338
    mov r1, r0
    ldr r0, [r4, #164]
    cmp r0, #0
    ldrne r2, [r4, #168]
    cmpne r2, #2
    strhi r1, [r0, #16]
    ldr r2, [r4, #168]
    add r1, r4, #160
    mov r0, #0
    cmp r2, #0
    bls .Lloc_00236c

@ File offset 0x231c.
.Lloc_00231c:
    ldr r2, [r1, #4]
    cmp r2, #0
    ldrne ip, [r1, #8]
    cmpne ip, r0
    bls .Lloc_00235c
    ldr r3, [r2, r0, lsl #3]!
    cmp r3, #0
    beq .Lloc_00235c
    ldrsb ip, [r2, #4]
    ldrsb r2, [r2, #5]
    ands r2, r2, ip
    ldrb ip, [r3, #68]
    movne r2, #1
    and ip, ip, #254
    orr r2, r2, ip
    strb r2, [r3, #68]

@ File offset 0x235c.
.Lloc_00235c:
    ldr r2, [r1, #8]
    add r0, r0, #1
    cmp r2, r0
    bhi .Lloc_00231c

@ File offset 0x236c.
.Lloc_00236c:
    mvn r0, #0
    str r7, [sp, #64]
    str r7, [sp, #68]
    str r7, [sp, #72]
    str r7, [sp, #76]
    str r7, [sp, #80]
    str r7, [sp, #84]
    str r0, [sp, #92]
    str r7, [sp, #88]
    str r0, [sp, #96]
    ldr r5, [r4, #172]
    mov r7, #52
    mov r6, #27
    mov r1, r7
    add r0, r5, #68
    bl import_veneer_0002e8
    nop {0}
    nop {0}
    bl import_veneer_0002f0
    cmp r0, #27
    movcc r0, #0
    bcc .Lloc_0023d4
    mov r2, r6
    mov r1, r7
    add r0, r5, #68
    bl import_veneer_0002f8

@ File offset 0x23d4.
.Lloc_0023d4:
    str r0, [sp, #88]
    mov r3, #0
    mov r2, r4
    mov r1, #1
    add r0, r4, #280
    bl import_veneer_0003f0
    add r0, sp, #16
    nop {0}
    bl import_veneer_000330
    mov r1, #101
    nop {0}
    bl import_veneer_0003e8
    mov r1, #200
    add r0, sp, #16
    bl import_veneer_000338
    str r0, [sp, #64]
    mov r1, #205
    add r0, sp, #16
    bl import_veneer_0003e8
    mov r1, #11
    nop {0}
    bl import_veneer_000340
    str r0, [sp, #68]
    add r0, sp, #16
    bl import_veneer_0003f8
    mov r1, #200
    add r0, sp, #16
    bl import_veneer_0003e0
    str r0, [sp, #76]
    mov r1, #204
    add r0, sp, #16
    bl import_veneer_000400
    add r5, sp, #92
    str r0, [sp, #80]
    mov r1, #11
    mov r2, #12
    stm r5, {r1, r2}
    mov r2, #0
    add r3, sp, #64
    mov r1, r2
    add r0, r4, #280
    bl import_veneer_000408
    mov r1, #206
    add r0, sp, #16
    bl import_veneer_000338
    str r0, [sp, #64]
    mov r1, #211
    add r0, sp, #16
    bl import_veneer_0003e8
    mov r1, #11
    nop {0}
    bl import_veneer_000340
    str r0, [sp, #68]
    add r0, sp, #16
    bl import_veneer_0003f8
    mov r1, #206
    add r0, sp, #16
    bl import_veneer_0003e0
    str r0, [sp, #76]
    mov r1, #210
    add r0, sp, #16
    bl import_veneer_000400
    str r0, [sp, #80]
    mov r1, #26
    mov r2, #27
    stm r5, {r1, r2}
    add r3, sp, #64
    mov r2, #1
    mov r1, #0
    add r0, r4, #280
    bl import_veneer_000408
    mov r1, #212
    add r0, sp, #16
    bl import_veneer_000338
    str r0, [sp, #64]
    mov r1, #217
    add r0, sp, #16
    bl import_veneer_0003e8
    mov r1, #11
    nop {0}
    bl import_veneer_000340
    str r0, [sp, #68]
    add r0, sp, #16
    bl import_veneer_0003f8
    mov r1, #212
    add r0, sp, #16
    bl import_veneer_0003e0
    str r0, [sp, #76]
    mov r1, #216
    add r0, sp, #16
    bl import_veneer_000400
    str r0, [sp, #80]
    mov r1, #41
    mov r2, #42
    stm r5, {r1, r2}
    add r3, sp, #64
    mov r2, #2
    mov r1, #0
    add r0, r4, #280
    bl import_veneer_000408
    mov r1, #218
    add r0, sp, #16
    bl import_veneer_000338
    str r0, [sp, #64]
    mov r1, #223
    add r0, sp, #16
    bl import_veneer_0003e8
    mov r1, #11
    nop {0}
    bl import_veneer_000340
    str r0, [sp, #68]
    add r0, sp, #16
    bl import_veneer_0003f8
    mov r1, #218
    add r0, sp, #16
    bl import_veneer_0003e0
    str r0, [sp, #76]
    mov r1, #222
    add r0, sp, #16
    bl import_veneer_000400
    str r0, [sp, #80]
    mov r1, #56
    mov r2, #57
    stm r5, {r1, r2}
    add r3, sp, #64
    mov r2, #3
    mov r1, #0
    add r0, r4, #280
    bl import_veneer_000408
    mov r1, #224
    add r0, sp, #16
    bl import_veneer_000338
    str r0, [sp, #64]
    mov r1, #229
    add r0, sp, #16
    bl import_veneer_0003e8
    mov r1, #11
    nop {0}
    bl import_veneer_000340
    str r0, [sp, #68]
    add r0, sp, #16
    bl import_veneer_0003f8
    mov r1, #224
    add r0, sp, #16
    bl import_veneer_0003e0
    str r0, [sp, #76]
    mov r1, #228
    add r0, sp, #16
    bl import_veneer_000400
    str r0, [sp, #80]
    mov r1, #71
    mov r2, #72
    stm r5, {r1, r2}
    add r3, sp, #64
    mov r2, #4
    mov r1, #0
    add r0, r4, #280
    bl import_veneer_000408
    mov r1, #230
    add r0, sp, #16
    bl import_veneer_000338
    str r0, [sp, #64]
    mov r1, #235
    add r0, sp, #16
    bl import_veneer_0003e8
    mov r1, #11
    nop {0}
    bl import_veneer_000340
    str r0, [sp, #68]
    add r0, sp, #16
    bl import_veneer_0003f8
    mov r1, #230
    add r0, sp, #16
    bl import_veneer_0003e0
    str r0, [sp, #76]
    mov r1, #234
    add r0, sp, #16
    bl import_veneer_000400
    str r0, [sp, #80]
    mov r1, #86
    mov r2, #87
    stm r5, {r1, r2}
    add r3, sp, #64
    mov r2, #5
    mov r1, #0
    add r0, r4, #280
    bl import_veneer_000408
    add r0, sp, #16
    nop {0}
    bl import_veneer_000360
    add sp, sp, #180
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x26d8.
.Lloc_0026d8:
    .fill 0x4, 1, 0x00

@ File offset 0x26dc.
.Lloc_0026dc:
    .fill 0x4, 1, 0x00

@ File offset 0x26e0.
.Lloc_0026e0:
    .fill 0x4, 1, 0x00

@ File offset 0x26e4.
.type sub_0026e4, %function
sub_0026e4:
    ldr r1, .Lloc_002734
    push {r4, lr}
    str r1, [r0], #160
    add r2, r1, #96
    str r2, [r0], #120
    bl import_veneer_000410
    sub r4, r0, #280
    ldr r0, .Lloc_002738
    str r0, [r4, #160]!
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_002720
    bl import_veneer_000190
    mov r0, #0
    str r0, [r4, #4]

@ File offset 0x2720.
.Lloc_002720:
    sub r0, r4, #160
    bl import_veneer_000418
    pop {r4, lr}
    nop {0}
    b import_veneer_000190

@ File offset 0x2734.
.Lloc_002734:
    .fill 0x4, 1, 0x00

@ File offset 0x2738.
.Lloc_002738:
    .fill 0x4, 1, 0x00

@ File offset 0x273c.
.type sub_00273c, %function
sub_00273c:
    ldr r1, .Lloc_002784
    push {r4, lr}
    str r1, [r0], #160
    add r2, r1, #96
    str r2, [r0], #120
    bl import_veneer_000410
    sub r4, r0, #280
    ldr r0, .Lloc_002788
    str r0, [r4, #160]!
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_002778
    bl import_veneer_000190
    mov r0, #0
    str r0, [r4, #4]

@ File offset 0x2778.
.Lloc_002778:
    sub r0, r4, #160
    pop {r4, lr}
    b import_veneer_000418

@ File offset 0x2784.
.Lloc_002784:
    .fill 0x4, 1, 0x00

@ File offset 0x2788.
.Lloc_002788:
    .fill 0x4, 1, 0x00

@ File offset 0x278c.
.type sub_00278c, %function
sub_00278c:
#ifdef CRO_USE_CPP
    cpp_body live_bound_reference_at_00278c_uint32, 0x18
#else
    ldr r1, [r0, #60]
    add r2, r0, #36
    str r2, [r1, #340]
    ldr r0, [r0, #44]
    mov r1, #1
    b sub_00715c
#endif

@ File offset 0x27a4.
.type sub_0027a4, %function
sub_0027a4:
#ifdef CRO_USE_CPP
    cpp_body live_set_indirect_word_154_via_3c_at_0008b4, 16
#else
    ldr r0, [r0, #60]
    mov r1, #0
    str r1, [r0, #340]
    bx lr
#endif

@ File offset 0x27b4.
.type sub_0027b4, %function
sub_0027b4:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #48]
    cmp r0, #0
    ldreq r0, [r4, #40]
    ldreq r0, [r0, #60]
    beq .Lloc_0027f4
    cmp r0, #1
    cmpne r0, #2
    beq .Lloc_0027f0
    cmp r0, #3
    bne .Lloc_0027f0
    ldr r0, [r4, #40]
    ldrsb r1, [r4, #52]
    str r1, [r0, #32]

@ File offset 0x27f0.
.Lloc_0027f0:
    pop {r4, pc}

@ File offset 0x27f4.
.Lloc_0027f4:
    ldr r0, [r0, #8]
    bl import_veneer_000198
    cmp r0, #1
    cmpne r0, #2
    ldr r0, [r4, #60]
    movne r1, #22
    moveq r1, #21
    bl sub_0069d0
    mov r0, #1
    str r0, [r4, #48]
    pop {r4, pc}

@ File offset 0x2820.
.type sub_002820, %function
sub_002820:
    push {r4, r5, r6, lr}
    cmp r1, #15
    mov r4, r0
    mov r5, #3
    beq .Lloc_002884
    bgt .Lloc_002858
    cmp r1, #0
    beq .Lloc_0028f0
    cmp r1, #1
    ldreq r0, [r4, #48]
    cmpeq r0, #2
    moveq r0, #0
    bne .Lloc_0028ec
    b .Lloc_0028e8

@ File offset 0x2858.
.Lloc_002858:
    cmp r1, #16
    beq .Lloc_0028a0
    cmp r1, #17
    bne .Lloc_0028ec
    mov r0, #16
    str r5, [r4, #48]
    strb r0, [r4, #52]
    ldr r0, [r4, #44]
    pop {r4, r5, r6, lr}
    mov r1, #0
    b sub_00715c

@ File offset 0x2884.
.Lloc_002884:
    mov r0, #14
    str r5, [r4, #48]
    strb r0, [r4, #52]
    ldr r0, [r4, #44]
    pop {r4, r5, r6, lr}
    mov r1, #0
    b sub_00715c

@ File offset 0x28a0.
.Lloc_0028a0:
    ldr r0, [r4, #40]
    ldr r0, [r0, #60]
    ldr r0, [r0, #8]
    bl import_veneer_0002c8
    ldrh r0, [r0, #2]
    cmp r0, #0
    beq .Lloc_0028d8
    mov r0, #15
    str r5, [r4, #48]
    strb r0, [r4, #52]
    ldr r0, [r4, #44]
    pop {r4, r5, r6, lr}
    mov r1, #0
    b sub_00715c

@ File offset 0x28d8.
.Lloc_0028d8:
    ldr r0, [r4, #60]
    mov r1, #23
    bl sub_0069d0
    mov r0, #2

@ File offset 0x28e8.
.Lloc_0028e8:
    str r0, [r4, #48]

@ File offset 0x28ec.
.Lloc_0028ec:
    pop {r4, r5, r6, pc}

@ File offset 0x28f0.
.Lloc_0028f0:
    mov r0, #13
    str r5, [r4, #48]
    strb r0, [r4, #52]
    ldr r0, [r4, #44]
    pop {r4, r5, r6, lr}
    mov r1, #0
    b sub_00715c

@ File offset 0x290c.
.type sub_00290c, %function
sub_00290c:
#ifdef CRO_USE_CPP
    cpp_body live_return_1_at_0007d4, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x2914.
.type sub_002914, %function
sub_002914:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #44]
    mov r1, #5
    bl sub_006408
    ldr r0, [r4, #56]
    mov r1, #1
    bl sub_006294
    ldr r0, [r4, #40]
    ldr r0, [r0, #60]
    ldr r0, [r0, #8]
    bl import_veneer_000198
    cmp r0, #1
    cmpne r0, #2
    ldr r0, [r4, #60]
    moveq r1, #21
    movne r1, #22
    bl sub_0069d0
    mov r0, #1
    str r0, [r4, #48]
    pop {r4, pc}

@ File offset 0x2968.
.Lloc_002968:
    push {r4, lr}
    mov r4, r1
    bl import_veneer_0001a0
    ldr r1, .Lloc_0029bc
    add ip, r0, #36
    mov r2, #0
    add r3, r1, #80
    str r1, [r0]
    stm ip, {r3, r4}
    add ip, r0, #44
    ldr r1, [r4, #160]
    mov r3, #255
    stm ip, {r1, r2}
    strb r3, [r0, #52]
    str r2, [r0, #56]
    str r2, [r0, #60]
    ldr r2, [r1, #8]
    str r2, [r0, #56]
    ldr r1, [r1, #12]
    str r1, [r0, #60]
    pop {r4, pc}

@ File offset 0x29bc.
.Lloc_0029bc:
    .fill 0x4, 1, 0x00

@ File offset 0x29c0.
.type sub_0029c0, %function
sub_0029c0:
#ifdef CRO_USE_CPP
    cpp_body live_release_result_at_0029c0, 0x10
#else
    push {r4, lr}
    bl import_veneer_0001a8
    pop {r4, lr}
    b import_veneer_000190
#endif

@ File offset 0x29d0.
.type sub_0029d0, %function
sub_0029d0:
#ifdef CRO_USE_CPP
    cpp_body live_forward_at_0029d0, 0x4
#else
    b import_veneer_0001a8
#endif

@ File offset 0x29d4.
.type sub_0029d4, %function
sub_0029d4:
#ifdef CRO_USE_CPP
    cpp_body live_bound_reference_at_0029d4_uint32, 0x14
#else
    str r1, [r0, #184]
    ldr r1, [r0, #176]
    add r2, r1, #68
    mov r1, #1
    b import_veneer_000420
#endif

@ File offset 0x29e8.
.type sub_0029e8, %function
sub_0029e8:
#ifdef CRO_USE_CPP
    cpp_body live_empty_callback_at_0007c8, 4
#else
    bx lr
#endif

@ File offset 0x29ec.
.type sub_0029ec, %function
sub_0029ec:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #60
    mvn r2, #0
    mov r3, #0
    lsr r1, r2, #16
    strd r2, [sp, #8]
    str r3, [sp, #4]
    str r2, [sp, #16]
    str r2, [sp, #20]
    str r2, [sp, #24]
    str r2, [sp, #28]
    str r1, [sp, #32]
    str r1, [sp, #36]
    str r1, [sp, #40]
    str r1, [sp, #44]
    str r1, [sp, #48]
    str r1, [sp, #52]
    str r1, [sp, #56]
    ldr r6, [r0, #132]
    add fp, r0, #128
    add lr, sp, #16
    str r6, [sp]
    ldr sl, [r0, #288]
    str r3, [sp, #8]
    mov r3, #80
    mov r1, #21
    mov r2, #19
    mov ip, #20
    str sl, [sp, #4]
    str r3, [sp, #56]
    str fp, [sp, #12]
    stm lr, {r1, r2, ip}
    add r2, sp, #28
    mov r4, #18
    add r5, r1, #237
    mov r6, #68
    mov r7, #75
    mov r8, #71
    mov r9, #73
    mov sl, #81
    stm r2, {r4, r5, r6, r7, r8, r9, sl}
    mov r1, sp
    add r0, r0, #140
    bl import_veneer_000428
    add sp, sp, #60
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x2aa4.
.type sub_002aa4, %function
sub_002aa4:
#ifdef CRO_USE_CPP
    cpp_body live_release_result_at_002aa4, 0x10
#else
    push {r4, lr}
    bl import_veneer_000430
    pop {r4, lr}
    b import_veneer_000190
#endif

@ File offset 0x2ab4.
.type sub_002ab4, %function
sub_002ab4:
#ifdef CRO_USE_CPP
    cpp_body live_forward_at_002ab4, 0x4
#else
    b import_veneer_000430
#endif

@ File offset 0x2ab8.
.type sub_002ab8, %function
sub_002ab8:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r1]
    mov r5, r1
    mov r6, r2
    ldr r1, [r0, #8]
    mov r0, #292
    bl import_veneer_0001b0
    cmp r0, #0
    beq .Lloc_002b04
    mov r1, r5
    mov r2, r6
    bl import_veneer_000438
    ldr r3, .Lloc_002b18
    mov r2, #0
    add r1, r3, #100
    str r1, [r0, #128]
    str r2, [r0, #288]
    str r3, [r0]

@ File offset 0x2b04.
.Lloc_002b04:
    str r0, [r4, #180]
    ldr r1, [r4, #184]
    str r1, [r0, #288]
    ldr r0, [r4, #180]
    pop {r4, r5, r6, pc}

@ File offset 0x2b18.
.Lloc_002b18:
    .fill 0x4, 1, 0x00

@ File offset 0x2b1c.
.type sub_002b1c, %function
sub_002b1c:
    push {r4, lr}
    mov r4, r1
    bl import_veneer_000440
    ldr r3, .Lloc_002b54
    mov r1, #0
    str r1, [r0, #180]
    str r3, [r0]
    add lr, r0, #128
    str r1, [r0, #184]
    add r2, r3, #104
    add ip, r3, #116
    str r4, [r0, #176]
    stm lr, {r2, ip}
    pop {r4, pc}

@ File offset 0x2b54.
.Lloc_002b54:
    .fill 0x4, 1, 0x00

@ File offset 0x2b58.
.type sub_002b58, %function
sub_002b58:
    ldr r2, .Lloc_002b94
    push {r4, lr}
    add ip, r0, #128
    add r1, r2, #104
    add r3, r2, #116
    str r2, [r0]
    mov r4, r0
    stm ip, {r1, r3}
    bl import_veneer_000448
    mov r0, r4
    bl import_veneer_000450
    mov r0, r4
    bl import_veneer_000458
    pop {r4, lr}
    b import_veneer_000190

@ File offset 0x2b94.
.Lloc_002b94:
    .fill 0x4, 1, 0x00

@ File offset 0x2b98.
.type sub_002b98, %function
sub_002b98:
    ldr r1, .Lloc_002bd4
    push {r4, lr}
    mov r4, r0
    add r3, r4, #128
    add r0, r1, #104
    add r2, r1, #116
    str r1, [r4]
    stm r3, {r0, r2}
    mov r0, r4
    bl import_veneer_000448
    mov r0, r4
    bl import_veneer_000450
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000458

@ File offset 0x2bd4.
.Lloc_002bd4:
    .fill 0x4, 1, 0x00

@ File offset 0x2bd8.
.type sub_002bd8, %function
sub_002bd8:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #80]
    ldr r2, [r4, #40]
    ldr r1, [r0, #8]
    ldr r1, [r1, #8]
    str r2, [r0, #64]
    mov r0, #264
    bl import_veneer_0001b0
    cmp r0, #0
    ldrne r1, [r4, #80]
    blne sub_0035d8
    str r0, [r4, #84]
    ldr r1, [r4, #80]
    str r0, [r1, #160]
    pop {r4, pc}

@ File offset 0x2c18.
.type sub_002c18, %function
sub_002c18:
    push {r4, lr}
    ldr r0, [r0, #84]
    mov r4, #1
    bl sub_0083a8
    cmp r0, #0
    movne r4, #0
    mov r0, r4
    pop {r4, pc}

@ File offset 0x2c38.
.type sub_002c38, %function
sub_002c38:
#ifdef CRO_USE_CPP
    cpp_body live_empty_callback_at_0007c8, 4
#else
    bx lr
#endif

@ File offset 0x2c3c.
.type sub_002c3c, %function
sub_002c3c:
#ifdef CRO_USE_CPP
    cpp_body live_empty_callback_at_0007c8, 4
#else
    bx lr
#endif

@ File offset 0x2c40.
.type sub_002c40, %function
sub_002c40:
#ifdef CRO_USE_CPP
    cpp_body live_empty_callback_at_0007c8, 4
#else
    bx lr
#endif

@ File offset 0x2c44.
.type sub_002c44, %function
sub_002c44:
#ifdef CRO_USE_CPP
    cpp_body live_application_system_load_from_resource_buffer, 0x30
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #80]
    mov r1, #0
    ldr r0, [r0, #40]
    bl import_veneer_000460
    ldr r3, [r4, #80]
    mov r2, r0
    pop {r4, lr}
    mov r1, #52
    add r0, r3, #68
    b import_veneer_000468
#endif

@ File offset 0x2c74.
.type sub_002c74, %function
sub_002c74:
    push {r4, r5, r6, lr}
    sub sp, sp, #16
    ldr r0, [r0, #80]
    ldr r4, [r0, #40]
    mov r0, #10
    bl import_veneer_000470
    mov r6, #255
    mov r5, #1
    mov r1, #0
    mov r2, r0
    mov r3, #52
    mov r0, r4
    stm sp, {r1, r5, r6}
    bl import_veneer_000478
    add ip, sp, #4
    str r5, [sp]
    mov r3, #0
    mov r2, #132
    mov r1, #1
    mov r0, r4
    stm ip, {r5, r6}
    bl import_veneer_000478
    add ip, sp, #4
    str r5, [sp]
    mov r3, #0
    mov r2, #69
    mov r1, #2
    mov r0, r4
    stm ip, {r5, r6}
    bl import_veneer_000478
    add ip, sp, #4
    str r5, [sp]
    mov r3, #0
    mov r2, #76
    mov r1, #3
    mov r0, r4
    stm ip, {r5, r6}
    bl import_veneer_000478
    add ip, sp, #4
    str r5, [sp]
    mov r3, #1
    mov r2, #132
    mov r1, #4
    mov r0, r4
    stm ip, {r5, r6}
    bl import_veneer_000478
    add sp, sp, #16
    mov r0, r4
    pop {r4, r5, r6, lr}
    mov r1, #0
    b import_veneer_000480

@ File offset 0x2d40.
.type sub_002d40, %function
sub_002d40:
#ifdef CRO_USE_CPP
    cpp_body live_empty_callback_at_0007c8, 4
#else
    bx lr
#endif

@ File offset 0x2d44.
.type sub_002d44, %function
sub_002d44:
    push {r4, lr}
    mov r4, r1
    bl import_veneer_000488
    ldr r2, .Lloc_002d68
    mov r1, #0
    str r1, [r0, #84]
    str r2, [r0]
    str r4, [r0, #80]
    pop {r4, pc}

@ File offset 0x2d68.
.Lloc_002d68:
    .fill 0x4, 1, 0x00

@ File offset 0x2d6c.
.type sub_002d6c, %function
sub_002d6c:
    push {r4, lr}
    ldr r2, .Lloc_002db4
    ldr r1, [r0, #84]
    mov r4, r0
    str r2, [r0]
    cmp r1, #0
    beq .Lloc_002da0
    ldr r0, [r1]
    ldr r2, [r0, #4]
    mov r0, r1
    blx r2
    mov r0, #0
    str r0, [r4, #84]

@ File offset 0x2da0.
.Lloc_002da0:
    mov r0, r4
    bl import_veneer_000490
    pop {r4, lr}
    nop {0}
    b import_veneer_000190

@ File offset 0x2db4.
.Lloc_002db4:
    .fill 0x4, 1, 0x00

@ File offset 0x2db8.
.type sub_002db8, %function
sub_002db8:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #84]
    ldr r1, .Lloc_002df4
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_002de8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, #0
    str r0, [r4, #84]

@ File offset 0x2de8.
.Lloc_002de8:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000490

@ File offset 0x2df4.
.Lloc_002df4:
    .fill 0x4, 1, 0x00

@ File offset 0x2df8.
.type sub_002df8, %function
sub_002df8:
#ifdef CRO_USE_CPP
    cpp_body live_bound_reference_at_002df8_uint32, 0x18
#else
    ldr r1, [r0, #72]
    add r2, r0, #36
    str r2, [r1, #340]
    ldr r0, [r0, #44]
    mov r1, #1
    b sub_00715c
#endif

@ File offset 0x2e10.
.type sub_002e10, %function
sub_002e10:
#ifdef CRO_USE_CPP
    cpp_body live_set_indirect_word_154_via_48_at_002e10, 16
#else
    ldr r0, [r0, #72]
    mov r1, #0
    str r1, [r0, #340]
    bx lr
#endif

@ File offset 0x2e20.
.type sub_002e20, %function
sub_002e20:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r7, #2
    ldr r0, [r0, #48]
    cmp r0, #5
    ldrcc pc, [pc, r0, lsl #2]

@ File offset 0x2e38.
.type sub_002e38, %function
sub_002e38:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x2e3c.
.Lloc_002e3c:
    .fill 0x4, 1, 0x00

@ File offset 0x2e40.
.Lloc_002e40:
    .fill 0x4, 1, 0x00

@ File offset 0x2e44.
.Lloc_002e44:
    .fill 0x4, 1, 0x00

@ File offset 0x2e48.
.Lloc_002e48:
    .fill 0x4, 1, 0x00

@ File offset 0x2e4c.
.Lloc_002e4c:
    .fill 0x4, 1, 0x00

@ File offset 0x2e50.
.type sub_002e50, %function
sub_002e50:
    mov r0, #1
    str r0, [r4, #48]

@ File offset 0x2e58.
.type sub_002e58, %function
sub_002e58:
    ldr r0, [r4, #40]
    ldr r0, [r0, #60]
    ldr r0, [r0, #4]
    bl import_veneer_0001d0
    ldr r0, [r4, #40]
    ldr r0, [r0, #8]
    ldr r5, [r0, #8]
    mov r0, #0
    strb r0, [r4, #64]
    mov r0, #90
    str r0, [r4, #60]
    bl import_veneer_000250
    ldr r0, [r0, #36]
    mov r1, r5
    bl import_veneer_000498
    str r7, [r4, #48]

@ File offset 0x2e98.
.type sub_002e98, %function
sub_002e98:
    ldr r0, [r4, #60]
    add r5, r4, #56
    cmp r0, #0
    beq .Lloc_002ec8
    subs r0, r0, #1
    movne r6, #0
    str r0, [r5, #4]
    beq .Lloc_002ec8

@ File offset 0x2eb8.
.Lloc_002eb8:
    ldrb r0, [r5, #8]
    cmp r0, #0
    beq .Lloc_002ed0
    b .Lloc_002ef4

@ File offset 0x2ec8.
.Lloc_002ec8:
    mov r6, #1
    b .Lloc_002eb8

@ File offset 0x2ed0.
.Lloc_002ed0:
    nop {0}
    bl import_veneer_000250
    ldr r0, [r0, #36]
    nop {0}
    bl import_veneer_0004a0
    cmp r0, #0
    moveq r0, #1
    movne r0, #0
    strb r0, [r5, #8]

@ File offset 0x2ef4.
.Lloc_002ef4:
    cmp r6, #0
    tstne r0, #255
    beq sub_002e38
    ldr r0, [r4, #40]
    ldr r0, [r0, #8]
    ldr r0, [r0, #8]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    ldr r2, [r4, #40]
    mov r1, r0
    ldr r2, [r2, #60]
    ldr r2, [r2, #12]
    mov r0, r2
    bl import_veneer_0004a8
    ldr r0, [r4, #40]
    ldr r0, [r0, #60]
    ldr r0, [r0, #12]
    bl import_veneer_0004b0
    cmp r0, #0
    cmpne r0, #1
    mov r1, #4
    beq .Lloc_002f60
    cmp r0, #3
    beq .Lloc_002f7c
    cmp r0, #7
    beq .Lloc_002f94

@ File offset 0x2f60.
.Lloc_002f60:
    mov r0, #25
    str r1, [r4, #48]
    strb r0, [r4, #52]
    ldr r0, [r4, #44]
    pop {r4, r5, r6, r7, r8, lr}
    mov r1, #0
    b sub_00715c

@ File offset 0x2f7c.
.Lloc_002f7c:
    ldr r0, [r4, #72]
    mov r1, #46
    bl sub_0069d0
    mov r0, #3
    str r0, [r4, #48]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x2f94.
.Lloc_002f94:
    ldr r0, [r4, #40]
    ldr r0, [r0, #60]
    strb r7, [r0, #26]
    mov r0, #26
    strb r0, [r4, #52]
    str r1, [r4, #48]
    ldr r0, [r4, #44]
    pop {r4, r5, r6, r7, r8, lr}
    mov r1, #0
    b sub_00715c

@ File offset 0x2fbc.
.type sub_002fbc, %function
sub_002fbc:
    ldr r0, [r4, #40]
    ldr r0, [r0, #60]
    ldr r0, [r0, #4]
    bl import_veneer_0001d8
    cmp r0, #0
    nop {0}
    beq sub_002e38
    ldr r0, [r4, #40]
    ldrsb r1, [r4, #52]
    str r1, [r0, #32]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x2fe8.
.type sub_002fe8, %function
sub_002fe8:
    cmp r1, #0
    beq .Lloc_003020
    cmp r1, #1
    bne .Lloc_003020
    ldr r1, [r0, #48]
    cmp r1, #3
    bne .Lloc_003020
    mov r2, #4
    mov r1, #25
    str r2, [r0, #48]
    strb r1, [r0, #52]
    ldr r0, [r0, #44]
    mov r1, #0
    b sub_00715c

@ File offset 0x3020.
.Lloc_003020:
    bx lr

@ File offset 0x3024.
.type sub_003024, %function
sub_003024:
#ifdef CRO_USE_CPP
    cpp_body live_return_1_at_0007d4, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x302c.
.type sub_00302c, %function
sub_00302c:
#ifdef CRO_USE_CPP
    cpp_body live_call_sequence_value_at_00302c, 0x34
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #44]
    mov r1, #9
    bl sub_006408
    ldr r0, [r4, #68]
    mov r1, #0
    bl sub_006294
    ldr r0, [r4, #72]
    mov r1, #45
    bl sub_0069d0
    mov r0, #1
    pop {r4, pc}
#endif

@ File offset 0x3060.
.type sub_003060, %function
sub_003060:
    mov r2, r1
    push {r4, lr}
    ldr r1, [r0, #4]
    mov r4, r0
    cmp r2, #9
    mov r0, #0
    ldr r1, [r1, #8]
    ldr r1, [r1, #8]
    ldrcc pc, [pc, r2, lsl #2]

@ File offset 0x3084.
.Lloc_003084:
    pop {r4, pc}

@ File offset 0x3088.
.Lloc_003088:
    .fill 0x4, 1, 0x00

@ File offset 0x308c.
.Lloc_00308c:
    .fill 0x4, 1, 0x00

@ File offset 0x3090.
.Lloc_003090:
    .fill 0x4, 1, 0x00

@ File offset 0x3094.
.Lloc_003094:
    .fill 0x4, 1, 0x00

@ File offset 0x3098.
.Lloc_003098:
    .fill 0x4, 1, 0x00

@ File offset 0x309c.
.Lloc_00309c:
    .fill 0x4, 1, 0x00

@ File offset 0x30a0.
.Lloc_0030a0:
    .fill 0x4, 1, 0x00

@ File offset 0x30a4.
.Lloc_0030a4:
    .fill 0x4, 1, 0x00

@ File offset 0x30a8.
.Lloc_0030a8:
    .fill 0x4, 1, 0x00

@ File offset 0x30ac.
.type sub_0030ac, %function
sub_0030ac:
    mov r0, #64
    bl import_veneer_0001b0
    cmp r0, #0
    nop {0}
    beq .Lloc_003084
    ldr r1, [r4, #4]
    pop {r4, lr}
    b .Lloc_0009e8

@ File offset 0x30cc.
.type sub_0030cc, %function
sub_0030cc:
    mov r0, #72
    bl import_veneer_0001b0
    cmp r0, #0
    nop {0}
    beq .Lloc_003084
    ldr r1, [r4, #4]
    pop {r4, lr}
    b .Lloc_0079e8

@ File offset 0x30ec.
.type sub_0030ec, %function
sub_0030ec:
    mov r0, #80
    bl import_veneer_0001b0
    cmp r0, #0
    nop {0}
    beq .Lloc_003084
    ldr r1, [r4, #4]
    pop {r4, lr}
    b .Lloc_003f30

@ File offset 0x310c.
.type sub_00310c, %function
sub_00310c:
    mov r0, #76
    bl import_veneer_0001b0
    cmp r0, #0
    nop {0}
    beq .Lloc_003084
    ldr r1, [r4, #4]
    pop {r4, lr}
    b .Lloc_007c94

@ File offset 0x312c.
.type sub_00312c, %function
sub_00312c:
    mov r0, #64
    bl import_veneer_0001b0
    cmp r0, #0
    nop {0}
    beq .Lloc_003084
    ldr r1, [r4, #4]
    pop {r4, lr}
    b .Lloc_002968

@ File offset 0x314c.
.type sub_00314c, %function
sub_00314c:
    mov r0, #64
    bl import_veneer_0001b0
    cmp r0, #0
    nop {0}
    beq .Lloc_003084
    ldr r1, [r4, #4]
    pop {r4, lr}
    b .Lloc_003408

@ File offset 0x316c.
.type sub_00316c, %function
sub_00316c:
    mov r0, #76
    bl import_veneer_0001b0
    cmp r0, #0
    nop {0}
    beq .Lloc_003084
    ldr r1, [r4, #4]
    pop {r4, lr}
    b .Lloc_0073dc

@ File offset 0x318c.
.type sub_00318c, %function
sub_00318c:
    mov r0, #1456
    bl import_veneer_0001b0
    cmp r0, #0
    nop {0}
    beq .Lloc_003084
    ldr r1, [r4, #4]
    pop {r4, lr}
    b .Lloc_00129c

@ File offset 0x31ac.
.type sub_0031ac, %function
sub_0031ac:
    mov r0, #76
    bl import_veneer_0001b0
    cmp r0, #0
    nop {0}
    beq .Lloc_003084
    ldr r1, [r4, #4]
    pop {r4, lr}
    mov r0, r0
    push {r4, lr}
    mov r4, r1
    bl import_veneer_0001a0
    ldr r1, .Lloc_003238
    add ip, r0, #36
    mov r2, #0
    add r3, r1, #80
    str r1, [r0]
    stm ip, {r3, r4}
    mov r1, #255
    ldr r3, [r4, #160]
    str r2, [r0, #48]
    str r3, [r0, #44]
    ldr r3, .Lloc_00323c
    strb r1, [r0, #52]
    str r2, [r0, #60]
    str r3, [r0, #56]
    strb r2, [r0, #64]
    str r2, [r0, #68]
    str r2, [r0, #72]
    ldr r1, [r0, #44]
    ldr r1, [r1, #8]
    str r1, [r0, #68]
    ldr r1, [r0, #44]
    ldr r1, [r1, #12]
    str r1, [r0, #72]
    pop {r4, pc}

@ File offset 0x3238.
.Lloc_003238:
    .fill 0x4, 1, 0x00

@ File offset 0x323c.
.Lloc_00323c:
    .fill 0x4, 1, 0x00

@ File offset 0x3240.
.type sub_003240, %function
sub_003240:
    ldr r1, .Lloc_003260
    push {r4, lr}
    add r2, r1, #80
    str r1, [r0]
    str r2, [r0, #36]
    bl import_veneer_0001a8
    pop {r4, lr}
    b import_veneer_000190

@ File offset 0x3260.
.Lloc_003260:
    .fill 0x4, 1, 0x00

@ File offset 0x3264.
.type sub_003264, %function
sub_003264:
    ldr r1, .Lloc_003278
    add r2, r1, #80
    str r1, [r0]
    str r2, [r0, #36]
    b import_veneer_0001a8

@ File offset 0x3278.
.Lloc_003278:
    .fill 0x4, 1, 0x00

@ File offset 0x327c.
.type sub_00327c, %function
sub_00327c:
    add r1, r0, #36
    ldr r0, [r0, #60]
    str r1, [r0, #340]
    bx lr

@ File offset 0x328c.
.type sub_00328c, %function
sub_00328c:
#ifdef CRO_USE_CPP
    cpp_body live_set_indirect_word_154_via_3c_at_0008b4, 16
#else
    ldr r0, [r0, #60]
    mov r1, #0
    str r1, [r0, #340]
    bx lr
#endif

@ File offset 0x329c.
.type sub_00329c, %function
sub_00329c:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #48]
    cmp r0, #7
    ldrcc pc, [pc, r0, lsl #2]

@ File offset 0x32b0.
.type sub_0032b0, %function
sub_0032b0:
    pop {r4, pc}

@ File offset 0x32b4.
.Lloc_0032b4:
    .fill 0x4, 1, 0x00

@ File offset 0x32b8.
.Lloc_0032b8:
    .fill 0x4, 1, 0x00

@ File offset 0x32bc.
.Lloc_0032bc:
    .fill 0x4, 1, 0x00

@ File offset 0x32c0.
.Lloc_0032c0:
    .fill 0x4, 1, 0x00

@ File offset 0x32c4.
.Lloc_0032c4:
    .fill 0x4, 1, 0x00

@ File offset 0x32c8.
.Lloc_0032c8:
    .fill 0x4, 1, 0x00

@ File offset 0x32cc.
.Lloc_0032cc:
    .fill 0x4, 1, 0x00

@ File offset 0x32d0.
.type sub_0032d0, %function
sub_0032d0:
    mov r0, #1
    str r0, [r4, #48]

@ File offset 0x32d8.
.type sub_0032d8, %function
sub_0032d8:
    mov r0, #2
    str r0, [r4, #48]

@ File offset 0x32e0.
.type sub_0032e0, %function
sub_0032e0:
    ldr r0, [r4, #40]
    ldr r0, [r0, #60]
    ldr r0, [r0, #12]
    bl import_veneer_0004b8
    mov r1, r0
    mov r0, r4
    pop {r4, lr}
    b .Lloc_005e8c

@ File offset 0x3300.
.type sub_003300, %function
sub_003300:
    ldr r0, [r4, #40]
    ldrsb r1, [r4, #52]
    str r1, [r0, #32]
    pop {r4, pc}

@ File offset 0x3310.
.type sub_003310, %function
sub_003310:
    push {r4, r5, r6, lr}
    cmp r1, #1
    mov r4, r0
    mov r5, #6
    beq .Lloc_003360
    cmp r1, #18
    beq .Lloc_003390
    cmp r1, #19
    bne .Lloc_0033bc
    ldr r0, [r4, #40]
    ldr r0, [r0, #60]
    ldrd r0, [r0, #12]
    bl import_veneer_0004c0
    mov r0, #18
    strb r0, [r4, #52]
    str r5, [r4, #48]
    ldr r0, [r4, #44]
    pop {r4, r5, r6, lr}
    mov r1, #0
    b sub_00715c

@ File offset 0x3360.
.Lloc_003360:
    ldr r0, [r4, #48]
    cmp r0, #4
    beq .Lloc_003374
    cmp r0, #5
    bne .Lloc_0033bc

@ File offset 0x3374.
.Lloc_003374:
    mov r0, #18
    str r5, [r4, #48]
    strb r0, [r4, #52]
    ldr r0, [r4, #44]
    pop {r4, r5, r6, lr}
    mov r1, #0
    b sub_00715c

@ File offset 0x3390.
.Lloc_003390:
    ldr r1, [r4, #40]
    mov r0, #5
    ldr r1, [r1, #60]
    strb r0, [r1, #26]
    mov r0, #17
    strb r0, [r4, #52]
    str r5, [r4, #48]
    ldr r0, [r4, #44]
    pop {r4, r5, r6, lr}
    mov r1, #0
    b sub_00715c

@ File offset 0x33bc.
.Lloc_0033bc:
    pop {r4, r5, r6, pc}

@ File offset 0x33c0.
.type sub_0033c0, %function
sub_0033c0:
#ifdef CRO_USE_CPP
    cpp_body live_return_1_at_0007d4, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x33c8.
.type sub_0033c8, %function
sub_0033c8:
#ifdef CRO_USE_CPP
    cpp_body live_call_sequence_value_at_0033c8, 0x40
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #44]
    mov r1, #6
    bl sub_006408
    ldr r0, [r4, #56]
    mov r1, #0
    bl sub_006294
    ldr r0, [r4, #60]
    mov r1, #24
    bl sub_0069d0
    ldr r0, [r4, #44]
    mov r1, #1
    bl sub_00715c
    mov r0, #1
    pop {r4, pc}
#endif

@ File offset 0x3408.
.Lloc_003408:
    push {r4, lr}
    mov r4, r1
    bl import_veneer_0001a0
    ldr r1, .Lloc_00345c
    add ip, r0, #36
    mov r2, #0
    add r3, r1, #80
    str r1, [r0]
    stm ip, {r3, r4}
    add ip, r0, #44
    ldr r1, [r4, #160]
    mov r3, #255
    stm ip, {r1, r2}
    strb r3, [r0, #52]
    str r2, [r0, #56]
    str r2, [r0, #60]
    ldr r2, [r1, #8]
    str r2, [r0, #56]
    ldr r1, [r1, #12]
    str r1, [r0, #60]
    pop {r4, pc}

@ File offset 0x345c.
.Lloc_00345c:
    .fill 0x4, 1, 0x00

@ File offset 0x3460.
.type sub_003460, %function
sub_003460:
#ifdef CRO_USE_CPP
    cpp_body live_release_result_at_003460, 0x10
#else
    push {r4, lr}
    bl import_veneer_0001a8
    pop {r4, lr}
    b import_veneer_000190
#endif

@ File offset 0x3470.
.type sub_003470, %function
sub_003470:
#ifdef CRO_USE_CPP
    cpp_body live_forward_at_003470, 0x4
#else
    b import_veneer_0001a8
#endif

@ File offset 0x3474.
.type sub_003474, %function
sub_003474:
    ldr r0, [r0, #84]
    mov r0, r0
    push {r4, r5, r6, lr}
    mov r5, r0
    mov r6, r1
    mov r4, #0

@ File offset 0x348c.
.Lloc_00348c:
    add r0, r5, r4, lsl #2
    ldr r0, [r0, #248]
    cmp r0, #0
    movne r1, r6
    blne import_veneer_0004c8
    add r4, r4, #1
    cmp r4, #4
    bcc .Lloc_00348c
    pop {r4, r5, r6, pc}

@ File offset 0x34b0.
.type sub_0034b0, %function
sub_0034b0:
    ldr r0, [r0, #84]
    mov r0, r0
    push {r4, r5, r6, lr}
    mov r5, r0
    add r0, r0, #16
    bl import_veneer_0004d0
    mov r4, #0

@ File offset 0x34cc.
.Lloc_0034cc:
    add r0, r5, r4, lsl #2
    ldr r0, [r0, #248]
    cmp r0, #0
    blne import_veneer_0004d8
    add r4, r4, #1
    cmp r4, #4
    bcc .Lloc_0034cc
    ldr r0, [r5, #8]
    cmp r0, #0
    beq .Lloc_00355c
    ldr r2, [r0, #168]
    add r1, r0, #160
    mov r0, #0
    cmp r2, #0
    bls .Lloc_00355c

@ File offset 0x3508.
.Lloc_003508:
    ldr r2, [r1, #4]
    cmp r2, #0
    ldrne ip, [r1, #8]
    cmpne ip, r0
    bls .Lloc_00354c
    add r3, r2, r0, lsl #3
    ldr r2, [r3]
    cmp r2, #0
    beq .Lloc_00354c
    ldrsb ip, [r3, #4]
    ldrsb r3, [r3, #5]
    ands r3, r3, ip
    ldrb ip, [r2, #68]
    movne r3, #1
    and ip, ip, #254
    orr r3, r3, ip
    strb r3, [r2, #68]

@ File offset 0x354c.
.Lloc_00354c:
    ldr r2, [r1, #8]
    add r0, r0, #1
    cmp r2, r0
    bhi .Lloc_003508

@ File offset 0x355c.
.Lloc_00355c:
    ldr r0, [r5, #12]
    cmp r0, #0
    beq .Lloc_0035d4
    ldr r2, [r0, #328]
    add r1, r0, #320
    mov r0, #0
    cmp r2, #0
    bls .Lloc_0035d4

@ File offset 0x357c.
.Lloc_00357c:
    ldr r2, [r1, #4]
    cmp r2, #0
    ldrne r3, [r1, #8]
    cmpne r3, r0
    bls .Lloc_0035c4
    add r3, r2, r0, lsl #3
    ldr r2, [r3]
    cmp r2, #0
    beq .Lloc_0035c4
    ldrsb ip, [r3, #4]
    ldrsb r3, [r3, #5]
    tst r3, ip
    ldrb r3, [r2, #68]
    movne ip, #1
    moveq ip, #0
    and r3, r3, #254
    orr r3, r3, ip
    strb r3, [r2, #68]

@ File offset 0x35c4.
.Lloc_0035c4:
    ldr r2, [r1, #8]
    add r0, r0, #1
    cmp r2, r0
    bhi .Lloc_00357c

@ File offset 0x35d4.
.Lloc_0035d4:
    pop {r4, r5, r6, pc}

@ File offset 0x35d8.
.type sub_0035d8, %function
sub_0035d8:
    push {r4, r5, r6, lr}
    mov r5, r1
    ldr r1, .Lloc_00372c
    vpush {d8-d10}
    sub sp, sp, #8
    str r1, [r0], #16
    bl import_veneer_0004e0
    ldr r1, [r5, #8]
    sub r4, r0, #16
    mov r0, #172
    ldr r6, [r1, #8]
    mov r1, r6
    bl import_veneer_0001b0
    cmp r0, #0
    movne r1, r5
    blne sub_003898
    str r0, [r4, #4]
    mov r1, r6
    mov r0, #328
    bl import_veneer_0001b0
    cmp r0, #0
    movne r1, r5
    blne sub_001dfc
    str r0, [r4, #8]
    mov r1, r6
    mov r0, #456
    bl import_veneer_0001b0
    cmp r0, #0
    movne r1, r5
    blne sub_00461c
    str r0, [r4, #12]
    ldr r0, .Lloc_003730
    mov r3, #1
    mov r2, sp
    mov r1, r5
    ldr r0, [r0]
    str r0, [sp]
    add r0, r4, #16
    bl import_veneer_0004e8
    vldr s16, .Lliteral_003734
    vldr s17, .Lliteral_003738
    vldr s18, .Lliteral_00373c
    vldr s19, .Lliteral_003740
    vldr s20, .Lliteral_003744
    vmov.f32 s11, s16
    vmov.f32 s10, s17
    vmov.f32 s9, s16
    vmov.f32 s8, s18
    vmov.f32 s7, s17
    vmov.f32 s6, s19
    vmov.f32 s5, s16
    vmov.f32 s4, s16
    vmov.f32 s3, s16
    vmov.f32 s2, s20
    vmov.f32 s1, s16
    vmov.f32 s0, s16
    add r0, r4, #16
    bl import_veneer_0004f0
    vmov.f32 s11, s16
    vmov.f32 s10, s17
    vmov.f32 s9, s16
    vmov.f32 s8, s18
    vmov.f32 s7, s17
    vmov.f32 s6, s19
    vmov.f32 s5, s16
    vmov.f32 s4, s16
    vmov.f32 s3, s16
    vmov.f32 s2, s20
    vmov.f32 s1, s16
    vmov.f32 s0, s16
    add r0, r4, #16
    bl import_veneer_0004f8
    vmov.f32 s3, s17
    vmov.f32 s2, s16
    vmov.f32 s1, s16
    vmov.f32 s0, s16
    add r0, r4, #16
    bl import_veneer_000500
    mov r1, #0
    mov r0, r4
    bl sub_006408
    add sp, sp, #8
    mov r0, r4
    vpop {d8-d10}
    pop {r4, r5, r6, pc}

@ File offset 0x372c.
.Lloc_00372c:
    .fill 0x4, 1, 0x00

@ File offset 0x3730.
.Lloc_003730:
    .fill 0x4, 1, 0x00

@ File offset 0x3734.
.Lliteral_003734:
    .fill 0x4, 1, 0x00

@ File offset 0x3738.
.Lliteral_003738:
    .word 0x3f800000

@ File offset 0x373c.
.Lliteral_00373c:
    .word 0x477fff00

@ File offset 0x3740.
.Lliteral_003740:
    .word 0x41f00000

@ File offset 0x3744.
.Lliteral_003744:
    .word 0x41a00000

@ File offset 0x3748.
.type sub_003748, %function
sub_003748:
    ldr r1, .Lloc_0037d0
    push {r4, r5, r6, lr}
    mov r4, r0
    str r1, [r0], #16
    bl import_veneer_000508
    add r0, r4, #16
    bl import_veneer_000510
    ldr r0, [r4, #12]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_003784
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #12]

@ File offset 0x3784.
.Lloc_003784:
    ldr r0, [r4, #8]
    cmp r0, #0
    beq .Lloc_0037a0
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #8]

@ File offset 0x37a0.
.Lloc_0037a0:
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_0037bc
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #4]

@ File offset 0x37bc.
.Lloc_0037bc:
    add r0, r4, #16
    bl import_veneer_000518
    pop {r4, r5, r6, lr}
    sub r0, r0, #16
    b import_veneer_000190

@ File offset 0x37d0.
.Lloc_0037d0:
    .fill 0x4, 1, 0x00

@ File offset 0x37d4.
.type sub_0037d4, %function
sub_0037d4:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, .Lloc_00385c
    str r0, [r4]
    add r0, r4, #16
    bl import_veneer_000508
    add r0, r4, #16
    bl import_veneer_000510
    ldr r0, [r4, #12]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_003814
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #12]

@ File offset 0x3814.
.Lloc_003814:
    ldr r0, [r4, #8]
    cmp r0, #0
    beq .Lloc_003830
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #8]

@ File offset 0x3830.
.Lloc_003830:
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_00384c
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #4]

@ File offset 0x384c.
.Lloc_00384c:
    add r0, r4, #16
    bl import_veneer_000518
    sub r0, r0, #16
    pop {r4, r5, r6, pc}

@ File offset 0x385c.
.Lloc_00385c:
    .fill 0x4, 1, 0x00

@ File offset 0x3860.
.type sub_003860, %function
sub_003860:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    bl import_veneer_0002c0
    ldr r1, [r4, #160]
    mov r3, #0
    mov r2, #128
    strd r2, [sp]
    ldr r1, [r1, #44]
    mov r2, r5
    bl import_veneer_0003b0
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x3898.
.type sub_003898, %function
sub_003898:
    push {r4, r5, r6, lr}
    mov r5, r1
    sub sp, sp, #48
    mov ip, #52
    mov r2, #0
    mov r1, #2
    add r3, r5, #68
    stm sp, {r1, r2, r3, ip}
    mov r3, #71
    mov r2, #1
    mov r1, r5
    bl import_veneer_0003c8
    ldr r1, .Lloc_00396c
    mov r4, r0
    str r1, [r0]
    str r5, [r0, #160]
    bl import_veneer_0002c0
    mov r5, r0
    mov r1, #0
    bl import_veneer_000308
    mov r6, r0
    mov r1, #0
    mov r0, r5
    bl import_veneer_000310
    mov r2, r0
    mov r1, r6
    mov r0, sp
    bl import_veneer_000318
    mov r1, #172
    mov r0, sp
    bl import_veneer_0003e8
    mov r1, #84
    bl import_veneer_0003e0
    str r0, [r4, #164]
    mov r0, sp
    bl import_veneer_000330
    mov r1, #169
    bl import_veneer_0003e0
    mov r1, r0
    str r1, [r4, #168]
    ldr r1, [r4, #164]
    mov r0, r4
    mov r2, #10
    bl import_veneer_000520
    ldr r1, [r4, #168]
    mov r0, r4
    mov r2, #11
    bl import_veneer_000520
    mov r0, sp
    bl import_veneer_000360
    add sp, sp, #48
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x396c.
.Lloc_00396c:
    .fill 0x4, 1, 0x00

@ File offset 0x3970.
.type sub_003970, %function
sub_003970:
#ifdef CRO_USE_CPP
    cpp_body live_call_sequence_at_003970_uint32, 0x34
    .set .Lloc_0039a0, sub_003970 + 0x30
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, .Lloc_0039a0
    str r0, [r4]
    mov r0, r4
    bl import_veneer_000448
    mov r0, r4
    bl import_veneer_000450
    mov r0, r4
    bl import_veneer_000418
    pop {r4, lr}
    b import_veneer_000190

@ File offset 0x39a0.
.Lloc_0039a0:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x39a4.
.type sub_0039a4, %function
sub_0039a4:
#ifdef CRO_USE_CPP
    cpp_body live_call_sequence_at_0039a4_uint32, 0x30
    .set .Lloc_0039d0, sub_0039a4 + 0x2c
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, .Lloc_0039d0
    str r0, [r4]
    mov r0, r4
    bl import_veneer_000448
    mov r0, r4
    bl import_veneer_000450
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000418

@ File offset 0x39d0.
.Lloc_0039d0:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x39d4.
.type sub_0039d4, %function
sub_0039d4:
#ifdef CRO_USE_CPP
    cpp_body live_bound_reference_at_0039d4_uint32, 0x18
#else
    ldr r1, [r0, #72]
    add r2, r0, #36
    str r2, [r1, #340]
    ldr r0, [r0, #44]
    mov r1, #1
    b sub_00715c
#endif

@ File offset 0x39ec.
.type sub_0039ec, %function
sub_0039ec:
#ifdef CRO_USE_CPP
    cpp_body live_set_indirect_word_154_via_48_at_002e10, 16
#else
    ldr r0, [r0, #72]
    mov r1, #0
    str r1, [r0, #340]
    bx lr
#endif

@ File offset 0x39fc.
.type sub_0039fc, %function
sub_0039fc:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #48]
    cmp r0, #12
    ldrcc pc, [pc, r0, lsl #2]

@ File offset 0x3a10.
.type sub_003a10, %function
sub_003a10:
    pop {r4, r5, r6, pc}

@ File offset 0x3a14.
.Lloc_003a14:
    .fill 0x4, 1, 0x00

@ File offset 0x3a18.
.Lloc_003a18:
    .fill 0x4, 1, 0x00

@ File offset 0x3a1c.
.Lloc_003a1c:
    .fill 0x4, 1, 0x00

@ File offset 0x3a20.
.Lloc_003a20:
    .fill 0x4, 1, 0x00

@ File offset 0x3a24.
.Lloc_003a24:
    .fill 0x4, 1, 0x00

@ File offset 0x3a28.
.Lloc_003a28:
    .fill 0x4, 1, 0x00

@ File offset 0x3a2c.
.Lloc_003a2c:
    .fill 0x4, 1, 0x00

@ File offset 0x3a30.
.Lloc_003a30:
    .fill 0x4, 1, 0x00

@ File offset 0x3a34.
.Lloc_003a34:
    .fill 0x4, 1, 0x00

@ File offset 0x3a38.
.Lloc_003a38:
    .fill 0x4, 1, 0x00

@ File offset 0x3a3c.
.Lloc_003a3c:
    .fill 0x4, 1, 0x00

@ File offset 0x3a40.
.Lloc_003a40:
    .fill 0x4, 1, 0x00

@ File offset 0x3a44.
.type sub_003a44, %function
sub_003a44:
    ldr r0, [r4, #72]
    mov r1, #11
    bl sub_0069d0
    mov r0, #1
    nop {0}
    b .Lloc_003c84

@ File offset 0x3a5c.
.type sub_003a5c, %function
sub_003a5c:
    ldr r0, [r4, #40]
    ldr r5, [r0, #60]
    bl import_veneer_000250
    ldr r0, [r0, #36]
    ldrh r1, [r5, #24]
    mov r2, #1
    ldr r0, [r0, #4]
    add r0, r0, #12288
    add r0, r0, #2336
    bl import_veneer_000528
    ldr r1, [r5, #8]
    ldrh r0, [r5, #24]
    mov r6, #0
    strh r0, [r1, #174]
    ldr r0, [r5, #8]
    mov r1, #2
    strh r6, [r0, #4]
    strh r6, [r0, #6]
    strh r6, [r0, #8]
    strh r6, [r0, #10]
    ldr r0, [r5, #8]
    bl import_veneer_000530
    ldr r0, [r4, #72]
    mov r1, #17
    bl sub_0069d0
    ldr r0, [r4, #40]
    ldr r0, [r0, #8]
    ldr r5, [r0, #8]
    mov r0, #90
    strb r6, [r4, #64]
    str r0, [r4, #60]
    bl import_veneer_000250
    ldr r0, [r0, #36]
    mov r1, r5
    bl import_veneer_000498
    mov r0, #8
    str r0, [r4, #48]

@ File offset 0x3af0.
.type sub_003af0, %function
sub_003af0:
    ldr r0, [r4, #60]
    add r5, r4, #56
    cmp r0, #0
    beq .Lloc_003b20
    subs r0, r0, #1
    movne r6, #0
    str r0, [r5, #4]
    beq .Lloc_003b20

@ File offset 0x3b10.
.Lloc_003b10:
    ldrb r0, [r5, #8]
    cmp r0, #0
    beq .Lloc_003b28
    b .Lloc_003b4c

@ File offset 0x3b20.
.Lloc_003b20:
    mov r6, #1
    b .Lloc_003b10

@ File offset 0x3b28.
.Lloc_003b28:
    nop {0}
    bl import_veneer_000250
    ldr r0, [r0, #36]
    nop {0}
    bl import_veneer_0004a0
    cmp r0, #0
    moveq r0, #1
    movne r0, #0
    strb r0, [r5, #8]

@ File offset 0x3b4c.
.Lloc_003b4c:
    cmp r6, #0
    tstne r0, #255
    beq sub_003a10
    mov r1, #11
    mov r0, #9
    str r1, [r4, #48]
    strb r0, [r4, #52]
    ldr r0, [r4, #44]
    pop {r4, r5, r6, lr}
    mov r1, #0
    b sub_00715c

@ File offset 0x3b78.
.type sub_003b78, %function
sub_003b78:
    ldr r0, [r4, #40]
    ldr r6, .Lliteral_003c9c
    ldr r5, [r0, #60]
    ldr r0, [r5, #8]
    ldrh r0, [r0, #174]
    cmp r0, r6
    beq .Lloc_003bb8
    bl import_veneer_000250
    ldr r0, [r0, #36]
    ldr r1, [r5, #8]
    mov r2, #0
    ldr r0, [r0, #4]
    ldrh r1, [r1, #174]
    add r0, r0, #12288
    add r0, r0, #2336
    bl import_veneer_000528

@ File offset 0x3bb8.
.Lloc_003bb8:
    ldr r0, [r5, #8]
    mov r1, #4
    strh r6, [r0, #174]
    ldr r0, [r5, #8]
    bl import_veneer_000530
    ldr r0, [r4, #72]
    mov r1, #17
    bl sub_0069d0
    ldr r0, [r4, #40]
    ldr r0, [r0, #8]
    ldr r5, [r0, #8]
    mov r0, #0
    strb r0, [r4, #64]
    mov r0, #90
    str r0, [r4, #60]
    bl import_veneer_000250
    ldr r0, [r0, #36]
    mov r1, r5
    bl import_veneer_000498
    mov r0, #10
    str r0, [r4, #48]

@ File offset 0x3c0c.
.type sub_003c0c, %function
sub_003c0c:
    ldr r0, [r4, #60]
    add r5, r4, #56
    cmp r0, #0
    beq .Lloc_003c3c
    subs r0, r0, #1
    movne r6, #0
    str r0, [r5, #4]
    beq .Lloc_003c3c

@ File offset 0x3c2c.
.Lloc_003c2c:
    ldrb r0, [r5, #8]
    cmp r0, #0
    beq .Lloc_003c44
    b .Lloc_003c68

@ File offset 0x3c3c.
.Lloc_003c3c:
    mov r6, #1
    b .Lloc_003c2c

@ File offset 0x3c44.
.Lloc_003c44:
    nop {0}
    bl import_veneer_000250
    ldr r0, [r0, #36]
    nop {0}
    bl import_veneer_0004a0
    cmp r0, #0
    moveq r0, #1
    movne r0, #0
    strb r0, [r5, #8]

@ File offset 0x3c68.
.Lloc_003c68:
    cmp r6, #0
    tstne r0, #255
    beq sub_003a10
    ldr r0, [r4, #72]
    mov r1, #16
    bl sub_0069d0
    mov r0, #6

@ File offset 0x3c84.
.Lloc_003c84:
    str r0, [r4, #48]
    pop {r4, r5, r6, pc}

@ File offset 0x3c8c.
.type sub_003c8c, %function
sub_003c8c:
    ldr r0, [r4, #40]
    ldrsb r1, [r4, #52]
    str r1, [r0, #32]
    pop {r4, r5, r6, pc}

@ File offset 0x3c9c.
.Lliteral_003c9c:
    .word 0x0000ffff

@ File offset 0x3ca0.
.type sub_003ca0, %function
sub_003ca0:
    sub r0, r0, #36
    mov r0, r0

@ File offset 0x3ca8.
.type sub_003ca8, %function
sub_003ca8:
    push {r4, r5, r6, lr}
    cmp r1, #15
    mov r4, r0
    ldrcc pc, [pc, r1, lsl #2]

@ File offset 0x3cb8.
.type sub_003cb8, %function
sub_003cb8:
    pop {r4, r5, r6, pc}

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
.Lloc_003cc8:
    .fill 0x4, 1, 0x00

@ File offset 0x3ccc.
.Lloc_003ccc:
    .fill 0x4, 1, 0x00

@ File offset 0x3cd0.
.Lloc_003cd0:
    .fill 0x4, 1, 0x00

@ File offset 0x3cd4.
.Lloc_003cd4:
    .fill 0x4, 1, 0x00

@ File offset 0x3cd8.
.Lloc_003cd8:
    .fill 0x4, 1, 0x00

@ File offset 0x3cdc.
.Lloc_003cdc:
    .fill 0x4, 1, 0x00

@ File offset 0x3ce0.
.Lloc_003ce0:
    .fill 0x4, 1, 0x00

@ File offset 0x3ce4.
.Lloc_003ce4:
    .fill 0x4, 1, 0x00

@ File offset 0x3ce8.
.Lloc_003ce8:
    .fill 0x4, 1, 0x00

@ File offset 0x3cec.
.Lloc_003cec:
    .fill 0x4, 1, 0x00

@ File offset 0x3cf0.
.Lloc_003cf0:
    .fill 0x4, 1, 0x00

@ File offset 0x3cf4.
.Lloc_003cf4:
    .fill 0x4, 1, 0x00

@ File offset 0x3cf8.
.type sub_003cf8, %function
sub_003cf8:
    ldr r0, [r4, #48]
    cmp r0, #6
    cmpne r0, #5
    bne sub_003cb8
    mov r1, #11
    mov r0, #10
    str r1, [r4, #48]
    strb r0, [r4, #52]
    ldr r0, [r4, #44]
    pop {r4, r5, r6, lr}
    mov r1, #0
    b sub_00715c

@ File offset 0x3d28.
.type sub_003d28, %function
sub_003d28:
    ldr r1, [r4, #40]
    mov r0, #3
    ldr r1, [r1, #60]
    strb r0, [r1, #26]
    mov r0, #8
    mov r1, #11
    strb r0, [r4, #52]
    str r1, [r4, #48]
    ldr r0, [r4, #44]
    pop {r4, r5, r6, lr}
    mov r1, #0
    b sub_00715c

@ File offset 0x3d58.
.type sub_003d58, %function
sub_003d58:
    ldr r0, [r4, #72]
    mov r1, #13
    bl sub_0069d0
    mov r0, #3
    nop {0}
    b .Lloc_003e18

@ File offset 0x3d70.
.type sub_003d70, %function
sub_003d70:
    mov r0, #0
    b .Lloc_003e18

@ File offset 0x3d78.
.type sub_003d78, %function
sub_003d78:
    ldr r0, [r4, #72]
    mov r1, #14
    bl sub_0069d0
    mov r0, #4
    nop {0}
    b .Lloc_003e18

@ File offset 0x3d90.
.type sub_003d90, %function
sub_003d90:
    ldr r0, [r4, #40]
    ldr r6, .Lliteral_003e38
    ldr r5, [r0, #60]
    ldr r0, [r5, #8]
    ldrh r0, [r0, #174]
    cmp r0, r6
    beq .Lloc_003dd0
    bl import_veneer_000250
    ldr r0, [r0, #36]
    ldr r1, [r5, #8]
    mov r2, #0
    ldr r0, [r0, #4]
    ldrh r1, [r1, #174]
    add r0, r0, #12288
    add r0, r0, #2336
    bl import_veneer_000528

@ File offset 0x3dd0.
.Lloc_003dd0:
    ldr r0, [r5, #8]
    mov r1, #4
    strh r6, [r0, #174]
    ldr r0, [r5, #8]
    bl import_veneer_000530
    mov r0, #9
    nop {0}
    b .Lloc_003e18

@ File offset 0x3df0.
.type sub_003df0, %function
sub_003df0:
    ldr r0, [r4, #72]
    mov r1, #15
    bl sub_0069d0
    mov r0, #5
    nop {0}
    b .Lloc_003e18

@ File offset 0x3e08.
.type sub_003e08, %function
sub_003e08:
    ldr r0, [r4, #72]
    mov r1, #15
    bl sub_0069d0
    mov r0, #6

@ File offset 0x3e18.
.Lloc_003e18:
    str r0, [r4, #48]
    pop {r4, r5, r6, pc}

@ File offset 0x3e20.
.type sub_003e20, %function
sub_003e20:
    ldr r0, [r4, #72]
    mov r1, #12
    bl sub_0069d0
    mov r0, #2
    str r0, [r4, #48]
    pop {r4, r5, r6, pc}

@ File offset 0x3e38.
.Lliteral_003e38:
    .word 0x0000ffff

@ File offset 0x3e3c.
.type sub_003e3c, %function
sub_003e3c:
#ifdef CRO_USE_CPP
    cpp_body live_return_1_at_0007d4, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x3e44.
.type sub_003e44, %function
sub_003e44:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #44]
    mov r1, #3
    bl sub_006408
    ldr r0, [r4, #68]
    mov r1, #0
    bl sub_006294
    ldr r0, [r4, #40]
    mov r5, #1
    ldr r0, [r0, #60]
    ldrb r1, [r0]
    cmp r1, #3
    beq .Lloc_003e94
    ldr r0, [r4, #72]
    mov r1, #11
    bl sub_0069d0
    str r5, [r4, #48]

@ File offset 0x3e8c.
.Lloc_003e8c:
    mov r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0x3e94.
.Lloc_003e94:
    strb r5, [r0]
    ldr r0, [r4, #40]
    ldr r5, [r0, #60]
    bl import_veneer_000250
    ldr r0, [r0, #36]
    ldrh r1, [r5, #24]
    mov r2, #1
    ldr r0, [r0, #4]
    add r0, r0, #12288
    add r0, r0, #2336
    bl import_veneer_000528
    ldr r0, [r5, #8]
    ldrh r1, [r5, #24]
    mov r6, #0
    strh r1, [r0, #174]
    ldr r0, [r5, #8]
    mov r1, #2
    strh r6, [r0, #4]
    strh r6, [r0, #6]
    strh r6, [r0, #8]
    strh r6, [r0, #10]
    ldr r0, [r5, #8]
    bl import_veneer_000530
    ldr r0, [r4, #72]
    mov r1, #17
    bl sub_0069d0
    ldr r0, [r4, #40]
    ldr r0, [r0, #8]
    ldr r5, [r0, #8]
    mov r0, #90
    strb r6, [r4, #64]
    str r0, [r4, #60]
    bl import_veneer_000250
    ldr r0, [r0, #36]
    mov r1, r5
    bl import_veneer_000498
    mov r0, #8
    str r0, [r4, #48]
    b .Lloc_003e8c

@ File offset 0x3f30.
.Lloc_003f30:
    push {r4, lr}
    mov r4, r1
    bl import_veneer_0001a0
    ldr r2, .Lloc_003fa0
    mov r1, #0
    add r3, r2, #80
    str r2, [r0]
    add r2, r0, #36
    stm r2, {r3, r4}
    mov r2, #255
    ldr r3, [r4, #160]
    str r1, [r0, #48]
    str r3, [r0, #44]
    ldr r3, .Lloc_003fa4
    strb r2, [r0, #52]
    str r1, [r0, #60]
    str r3, [r0, #56]
    strb r1, [r0, #64]
    str r1, [r0, #68]
    str r1, [r0, #72]
    strb r1, [r0, #76]
    ldr r1, [r0, #44]
    ldr r1, [r1, #8]
    str r1, [r0, #68]
    ldr r1, [r0, #44]
    ldr r1, [r1, #12]
    str r1, [r0, #72]
    pop {r4, pc}

@ File offset 0x3fa0.
.Lloc_003fa0:
    .fill 0x4, 1, 0x00

@ File offset 0x3fa4.
.Lloc_003fa4:
    .fill 0x4, 1, 0x00

@ File offset 0x3fa8.
.type sub_003fa8, %function
sub_003fa8:
    ldr r1, .Lloc_003fc8
    push {r4, lr}
    add r2, r1, #80
    str r1, [r0]
    str r2, [r0, #36]
    bl import_veneer_0001a8
    pop {r4, lr}
    b import_veneer_000190

@ File offset 0x3fc8.
.Lloc_003fc8:
    .fill 0x4, 1, 0x00

@ File offset 0x3fcc.
.type sub_003fcc, %function
sub_003fcc:
    ldr r1, .Lloc_003fe0
    add r2, r1, #80
    str r1, [r0]
    str r2, [r0, #36]
    b import_veneer_0001a8

@ File offset 0x3fe0.
.Lloc_003fe0:
    .fill 0x4, 1, 0x00

@ File offset 0x3fe4.
.type sub_003fe4, %function
sub_003fe4:
    mov r0, r2
    mov r0, r0
    cmp r0, #26
    ldrcc pc, [pc, r0, lsl #2]
    b sub_0040a0

@ File offset 0x3ff8.
.Lloc_003ff8:
    .fill 0x4, 1, 0x00

@ File offset 0x3ffc.
.Lloc_003ffc:
    .fill 0x4, 1, 0x00

@ File offset 0x4000.
.Lloc_004000:
    .fill 0x4, 1, 0x00

@ File offset 0x4004.
.Lloc_004004:
    .fill 0x4, 1, 0x00

@ File offset 0x4008.
.Lloc_004008:
    .fill 0x4, 1, 0x00

@ File offset 0x400c.
.Lloc_00400c:
    .fill 0x4, 1, 0x00

@ File offset 0x4010.
.Lloc_004010:
    .fill 0x4, 1, 0x00

@ File offset 0x4014.
.Lloc_004014:
    .fill 0x4, 1, 0x00

@ File offset 0x4018.
.Lloc_004018:
    .fill 0x4, 1, 0x00

@ File offset 0x401c.
.Lloc_00401c:
    .fill 0x4, 1, 0x00

@ File offset 0x4020.
.Lloc_004020:
    .fill 0x4, 1, 0x00

@ File offset 0x4024.
.Lloc_004024:
    .fill 0x4, 1, 0x00

@ File offset 0x4028.
.Lloc_004028:
    .fill 0x4, 1, 0x00

@ File offset 0x402c.
.Lloc_00402c:
    .fill 0x4, 1, 0x00

@ File offset 0x4030.
.Lloc_004030:
    .fill 0x4, 1, 0x00

@ File offset 0x4034.
.Lloc_004034:
    .fill 0x4, 1, 0x00

@ File offset 0x4038.
.Lloc_004038:
    .fill 0x4, 1, 0x00

@ File offset 0x403c.
.Lloc_00403c:
    .fill 0x4, 1, 0x00

@ File offset 0x4040.
.Lloc_004040:
    .fill 0x4, 1, 0x00

@ File offset 0x4044.
.Lloc_004044:
    .fill 0x4, 1, 0x00

@ File offset 0x4048.
.Lloc_004048:
    .fill 0x4, 1, 0x00

@ File offset 0x404c.
.Lloc_00404c:
    .fill 0x4, 1, 0x00

@ File offset 0x4050.
.Lloc_004050:
    .fill 0x4, 1, 0x00

@ File offset 0x4054.
.Lloc_004054:
    .fill 0x4, 1, 0x00

@ File offset 0x4058.
.Lloc_004058:
    .fill 0x4, 1, 0x00

@ File offset 0x405c.
.Lloc_00405c:
    .fill 0x4, 1, 0x00

@ File offset 0x4060.
.type sub_004060, %function
sub_004060:
#ifdef CRO_USE_CPP
    cpp_body live_return_1_at_0007d4, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x4068.
.type sub_004068, %function
sub_004068:
#ifdef CRO_USE_CPP
    cpp_body live_return_2_at_004068, 8
#else
    mov r0, #2
    bx lr
#endif

@ File offset 0x4070.
.type sub_004070, %function
sub_004070:
#ifdef CRO_USE_CPP
    cpp_body live_return_7_at_004070, 8
#else
    mov r0, #7
    bx lr
#endif

@ File offset 0x4078.
.type sub_004078, %function
sub_004078:
#ifdef CRO_USE_CPP
    cpp_body live_return_5_at_000a6c, 8
#else
    mov r0, #5
    bx lr
#endif

@ File offset 0x4080.
.type sub_004080, %function
sub_004080:
#ifdef CRO_USE_CPP
    cpp_body live_return_6_at_004080, 8
#else
    mov r0, #6
    bx lr
#endif

@ File offset 0x4088.
.type sub_004088, %function
sub_004088:
#ifdef CRO_USE_CPP
    cpp_body live_return_0_at_000aa8, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x4090.
.type sub_004090, %function
sub_004090:
#ifdef CRO_USE_CPP
    cpp_body live_return_4_at_000a54, 8
#else
    mov r0, #4
    bx lr
#endif

@ File offset 0x4098.
.type sub_004098, %function
sub_004098:
#ifdef CRO_USE_CPP
    cpp_body live_return_3_at_004098, 8
#else
    mov r0, #3
    bx lr
#endif

@ File offset 0x40a0.
.type sub_0040a0, %function
sub_0040a0:
#ifdef CRO_USE_CPP
    cpp_body live_return_minus_1_at_0040a0, 8
#else
    mvn r0, #0
    bx lr
#endif

@ File offset 0x40a8.
.type sub_0040a8, %function
sub_0040a8:
#ifdef CRO_USE_CPP
    cpp_body live_empty_callback_at_0007c8, 4
#else
    bx lr
#endif

@ File offset 0x40ac.
.type sub_0040ac, %function
sub_0040ac:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r5, r1
    ldr r0, [r0]
    mov r6, r2
    mov r7, r3
    ldr r1, [r0, #32]
    mov r0, r4
    blx r1
    cmp r0, #0
    bne .Lloc_004158
    ldrb r1, [r4, #448]
    add r0, r4, #256
    cmp r1, #0
    beq .Lloc_004120
    mov r2, #0
    mov r1, #16
    mov r0, r5
    bl import_veneer_000538
    cmp r0, #0
    beq .Lloc_004160
    ldr r0, [r4, #340]
    mov r1, #2
    cmp r0, #0
    beq .Lloc_004158

@ File offset 0x4110.
.Lloc_004110:
    ldr r2, [r0]
    ldr r2, [r2, #8]
    blx r2
    b .Lloc_004158

@ File offset 0x4120.
.Lloc_004120:
    ldrb r0, [r0, #193]
    cmp r0, #0
    beq .Lloc_004160
    mov r2, #0
    mov r1, #32
    mov r0, r5
    bl import_veneer_000538
    cmp r0, #0
    nop {0}
    beq .Lloc_004160
    ldr r0, [r4, #340]
    mov r1, #0
    cmp r0, #0
    bne .Lloc_004110

@ File offset 0x4158.
.Lloc_004158:
    mov r0, #0
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x4160.
.Lloc_004160:
    mov r3, r7
    mov r2, r6
    mov r1, r5
    mov r0, r4
    pop {r4, r5, r6, r7, r8, lr}
    b import_veneer_000540

@ File offset 0x4178.
.type sub_004178, %function
sub_004178:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #28
    mov r4, r0
    bl import_veneer_0002c0
    str r0, [sp, #16]
    ldr r0, [r4, #336]
    ldr r5, [r0, #60]
    ldr r0, [r5, #28]
    str r0, [sp, #20]
    ldr r0, [r5, #8]
    bl import_veneer_0002c8
    mov r7, r0
    ldr r0, [r5, #20]
    mov r1, #0
    ldr r2, [r0, #4]
    add r0, r4, #400
    bl import_veneer_0002d0
    ldr r6, [r4, #336]
    mov r8, #52
    mov r9, #19
    mov r1, r8
    add r0, r6, #68
    bl import_veneer_0002e8
    bl import_veneer_0002f0
    cmp r0, #19
    movcc r0, #0
    bcc .Lloc_0041f4
    mov r2, r9
    mov r1, r8
    add r0, r6, #68
    bl import_veneer_0002f8

@ File offset 0x41f4.
.Lloc_0041f4:
    mov r9, #1
    mov sl, #0
    mov fp, #2
    str r9, [sp, #8]
    str sl, [sp, #4]
    str fp, [sp]
    str r9, [sp, #12]
    mov r2, r0
    ldrh r3, [r7, #2]
    ldr r1, [r4, #368]
    ldr r0, [sp, #16]
    bl import_veneer_000300
    ldr r0, [sp, #20]
    mov r1, #12
    bl import_veneer_0002a0
    str r0, [sp, #20]
    ldr r6, [r4, #336]
    mov r0, #52
    mov r1, r0
    str r0, [sp]
    mov r8, #17
    add r0, r6, #68
    bl import_veneer_0002e8
    nop {0}
    nop {0}
    bl import_veneer_0002f0
    cmp r0, #17
    movcc r0, #0
    bcc .Lloc_004278
    ldr r1, [sp]
    mov r2, r8
    add r0, r6, #68
    bl import_veneer_0002f8

@ File offset 0x4278.
.Lloc_004278:
    add r6, sp, #16
    str r9, [sp, #8]
    str sl, [sp, #4]
    str fp, [sp]
    str r9, [sp, #12]
    mov r2, r0
    ldm r6, {r0, r3}
    ldr r1, [r4, #372]
    bl import_veneer_000300
    ldr r6, [r4, #336]
    mov r0, #52
    mov r1, r0
    str r0, [sp]
    mov r8, #21
    add r0, r6, #68
    bl import_veneer_0002e8
    nop {0}
    nop {0}
    bl import_veneer_0002f0
    cmp r0, #21
    movcc r0, #0
    bcc .Lloc_0042e0
    ldr r1, [sp]
    mov r2, r8
    add r0, r6, #68
    bl import_veneer_0002f8

@ File offset 0x42e0.
.Lloc_0042e0:
    str r9, [sp, #8]
    str sl, [sp, #4]
    str fp, [sp]
    str r9, [sp, #12]
    mov r2, r0
    ldrh r3, [r7, #4]
    ldr r1, [r4, #376]
    ldr r0, [sp, #16]
    bl import_veneer_000300
    ldr r6, [r4, #336]
    mov r0, #23
    mov r8, #52
    str r0, [sp]
    mov r1, r8
    add r0, r6, #68
    bl import_veneer_0002e8
    nop {0}
    nop {0}
    bl import_veneer_0002f0
    cmp r0, #23
    movcc r0, #0
    bcc .Lloc_004348
    ldr r2, [sp]
    mov r1, r8
    add r0, r6, #68
    bl import_veneer_0002f8

@ File offset 0x4348.
.Lloc_004348:
    str r9, [sp, #8]
    str sl, [sp, #4]
    str fp, [sp]
    str r9, [sp, #12]
    mov r2, r0
    ldrh r3, [r7, #6]
    ldr r1, [r4, #380]
    ldr r0, [sp, #16]
    bl import_veneer_000300
    ldr r0, [r5, #20]
    ldr r1, [r4, #384]
    ldr r2, [r0]
    ldr r0, [sp, #16]
    add sp, sp, #28
    pop {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    b import_veneer_000370

@ File offset 0x4388.
.type sub_004388, %function
sub_004388:
    push {r4, lr}
    ldr r2, [r0, #396]
    ldr r0, [r0, #340]
    ldrb r1, [r2, r1]
    cmp r0, #0
    cmpne r1, #26
    beq .Lloc_0043b0
    ldr r2, [r0]
    ldr r2, [r2, #8]
    blx r2

@ File offset 0x43b0.
.Lloc_0043b0:
    mov r0, #0
    pop {r4, pc}

@ File offset 0x43b8.
.type sub_0043b8, %function
sub_0043b8:
#ifdef CRO_USE_CPP
    cpp_body live_lower_view_selection_set_input_enabled, 0x8
#else
    ldr r0, [r0, #388]
    b import_veneer_000548
#endif

@ File offset 0x43c0.
.type sub_0043c0, %function
sub_0043c0:
    sub r0, r0, #332
    mov r0, r0

@ File offset 0x43c8.
.type sub_0043c8, %function
sub_0043c8:
    push {r4, lr}
    cmp r1, #5
    mov r4, r0
    ldrcc pc, [pc, r1, lsl #2]

@ File offset 0x43d8.
.type sub_0043d8, %function
sub_0043d8:
    pop {r4, pc}

@ File offset 0x43dc.
.Lloc_0043dc:
    .fill 0x4, 1, 0x00

@ File offset 0x43e0.
.Lloc_0043e0:
    .fill 0x4, 1, 0x00

@ File offset 0x43e4.
.Lloc_0043e4:
    .fill 0x4, 1, 0x00

@ File offset 0x43e8.
.Lloc_0043e8:
    .fill 0x4, 1, 0x00

@ File offset 0x43ec.
.Lloc_0043ec:
    .fill 0x4, 1, 0x00

@ File offset 0x43f0.
.type sub_0043f0, %function
sub_0043f0:
    ldrb r0, [r4, #393]
    cmp r0, #0
    beq .Lloc_004410
    ldrb r1, [r4, #392]
    mov r0, r4
    bl sub_005a60
    mov r0, #8
    strb r0, [r4, #392]

@ File offset 0x4410.
.Lloc_004410:
    ldr r0, [r4, #340]
    mov r1, #1
    cmp r0, #0
    bne .Lloc_004538
    pop {r4, pc}

@ File offset 0x4424.
.type sub_004424, %function
sub_004424:
    ldrb r0, [r4, #344]
    cmp r0, #12
    beq .Lloc_004474
    cmp r0, #13
    beq .Lloc_004488
    cmp r0, #14
    beq .Lloc_00449c
    cmp r0, #25
    beq .Lloc_0044b0
    cmp r0, #28
    beq .Lloc_0044c4
    cmp r0, #29
    beq .Lloc_0044d8
    cmp r0, #35
    bne sub_0043d8
    ldr r0, [r4, #340]
    mov r1, #24
    cmp r0, #0
    beq sub_0043d8
    b .Lloc_004538

@ File offset 0x4474.
.Lloc_004474:
    ldr r0, [r4, #340]
    mov r1, #9
    cmp r0, #0
    bne .Lloc_004538
    pop {r4, pc}

@ File offset 0x4488.
.Lloc_004488:
    ldr r0, [r4, #340]
    mov r1, #11
    cmp r0, #0
    bne .Lloc_004538
    pop {r4, pc}

@ File offset 0x449c.
.Lloc_00449c:
    ldr r0, [r4, #340]
    mov r1, #13
    cmp r0, #0
    bne .Lloc_004538
    pop {r4, pc}

@ File offset 0x44b0.
.Lloc_0044b0:
    ldr r0, [r4, #340]
    mov r1, #18
    cmp r0, #0
    bne .Lloc_004538
    pop {r4, pc}

@ File offset 0x44c4.
.Lloc_0044c4:
    ldr r0, [r4, #340]
    mov r1, #20
    cmp r0, #0
    bne .Lloc_004538
    pop {r4, pc}

@ File offset 0x44d8.
.Lloc_0044d8:
    ldr r0, [r4, #340]
    mov r1, #22
    cmp r0, #0
    bne .Lloc_004538
    pop {r4, pc}

@ File offset 0x44ec.
.type sub_0044ec, %function
sub_0044ec:
    ldrb r0, [r4, #344]
    cmp r0, #12
    beq .Lloc_004548
    cmp r0, #13
    beq .Lloc_00455c
    cmp r0, #14
    beq .Lloc_004570
    cmp r0, #25
    beq .Lloc_004584
    cmp r0, #28
    beq .Lloc_004598
    cmp r0, #29
    beq .Lloc_0045ac
    cmp r0, #35
    bne sub_0043d8
    ldr r0, [r4, #340]
    mov r1, #25
    cmp r0, #0
    beq sub_0043d8

@ File offset 0x4538.
.Lloc_004538:
    ldr r2, [r0]
    ldr r2, [r2, #8]
    pop {r4, lr}
    bx r2

@ File offset 0x4548.
.Lloc_004548:
    ldr r0, [r4, #340]
    mov r1, #10
    cmp r0, #0
    bne .Lloc_004538
    pop {r4, pc}

@ File offset 0x455c.
.Lloc_00455c:
    ldr r0, [r4, #340]
    mov r1, #12
    cmp r0, #0
    bne .Lloc_004538
    pop {r4, pc}

@ File offset 0x4570.
.Lloc_004570:
    ldr r0, [r4, #340]
    mov r1, #14
    cmp r0, #0
    bne .Lloc_004538
    pop {r4, pc}

@ File offset 0x4584.
.Lloc_004584:
    ldr r0, [r4, #340]
    mov r1, #19
    cmp r0, #0
    bne .Lloc_004538
    pop {r4, pc}

@ File offset 0x4598.
.Lloc_004598:
    ldr r0, [r4, #340]
    mov r1, #21
    cmp r0, #0
    bne .Lloc_004538
    pop {r4, pc}

@ File offset 0x45ac.
.Lloc_0045ac:
    ldr r0, [r4, #340]
    mov r1, #23
    cmp r0, #0
    bne .Lloc_004538
    pop {r4, pc}

@ File offset 0x45c0.
.type sub_0045c0, %function
sub_0045c0:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    bl import_veneer_0002c0
    ldr r1, [r4, #336]
    mov r3, #0
    mov r2, #128
    strd r2, [sp]
    ldr r1, [r1, #44]
    mov r2, r5
    bl import_veneer_0003b0
    add sp, sp, #12
    mov r1, r5
    mov r0, r4
    pop {r4, r5, lr}
    b import_veneer_000550

@ File offset 0x4604.
.type sub_004604, %function
sub_004604:
#ifdef CRO_USE_CPP
    cpp_body live_lower_view_selection_update_and_invoke_on_update, 0x18
#else
    push {r4, lr}
    mov r4, r0
    bl import_veneer_000558
    add r0, r4, #400
    pop {r4, lr}
    b import_veneer_0003c0
#endif

@ File offset 0x461c.
.type sub_00461c, %function
sub_00461c:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #332
    mov r5, r1
    bl import_veneer_000560
    ldr r1, [r5, #8]
    add r4, r0, #320
    ldr r0, .Lloc_004f88
    mov r7, #1
    ldr r1, [r1, #8]
    mov r6, #0
    stm r4, {r0, r6, r7}
    mov r0, #8
    bl import_veneer_0003d0
    cmp r0, #0
    beq .Lloc_004668
    ldr r1, .Lloc_004f8c
    mov r3, r7
    mov r2, #8
    bl import_veneer_000180

@ File offset 0x4668.
.Lloc_004668:
    ldr ip, .Lloc_004f90
    str r0, [r4, #4]
    mov r2, #47
    str ip, [r4, #-320]!
    add r1, ip, #120
    add r3, ip, #156
    add ip, ip, #176
    str r1, [r4, #160]
    add r1, ip, #16
    str r1, [r4, #332]
    add r7, r4, #336
    str r3, [r4, #164]
    mov r1, r5
    str ip, [r4, #320]
    stm r7, {r1, r6}
    mov r0, #8
    strb r2, [r4, #344]
    str r6, [r4, #388]
    strb r0, [r4, #392]
    strb r6, [r4, #393]
    add r0, r4, #400
    str r6, [r4, #396]
    bl import_veneer_0003d8
    sub r4, r0, #400
    mov r3, #52
    strb r6, [r4, #448]
    mov r1, #1
    mov r0, #148
    add r2, r5, #68
    strb r6, [r4, #449]
    stm sp, {r0, r1, r2, r3}
    mov r2, r1
    mov r3, #79
    mov r1, r5
    mov r0, r4
    bl import_veneer_000568
    mov r0, r4
    nop {0}
    bl import_veneer_0002c0
    mov r1, #0
    str r0, [sp, #4]
    bl import_veneer_000308
    mov r5, r0
    ldr r0, [sp, #4]
    mov r1, #0
    bl import_veneer_000310
    mov r7, r0
    ldr r0, [r4, #336]
    mov r2, r7
    mov r1, r5
    ldr r0, [r0, #8]
    ldr r9, [r0, #8]
    add r0, sp, #16
    bl import_veneer_000318
    ldr r0, [r4, #336]
    mov r2, r7
    mov r1, r5
    ldr r8, [r0, #8]
    add r0, sp, #64
    bl import_veneer_000318
    ldr r1, .Lloc_004f94
    mov r2, #216
    add r0, sp, #112
    bl import_veneer_0001b8
    add r0, sp, #64
    nop {0}
    bl import_veneer_000330
    mov r1, #256
    nop {0}
    bl import_veneer_0003e8
    nop {0}
    nop {0}
    bl import_veneer_000570
    str r0, [sp, #116]
    mov r1, #1
    add r0, sp, #64
    bl import_veneer_000578
    str r0, [sp, #120]
    add r0, sp, #64
    bl import_veneer_000330
    mov r1, #260
    nop {0}
    bl import_veneer_0003e8
    nop {0}
    nop {0}
    bl import_veneer_000570
    str r0, [sp, #152]
    mov r1, #34
    add r0, sp, #64
    bl import_veneer_000578
    str r0, [sp, #156]
    add r0, sp, #64
    bl import_veneer_000330
    ldr r7, .Lliteral_004f98
    mov r1, r7
    bl import_veneer_0003e8
    nop {0}
    nop {0}
    bl import_veneer_000570
    str r0, [sp, #188]
    mov r1, #34
    add r0, sp, #64
    bl import_veneer_000578
    str r0, [sp, #192]
    add r0, sp, #64
    bl import_veneer_000330
    add sl, r7, #1
    mov r1, sl
    bl import_veneer_0003e8
    nop {0}
    nop {0}
    bl import_veneer_000570
    str r0, [sp, #224]
    mov r1, #34
    add r0, sp, #64
    bl import_veneer_000578
    str r0, [sp, #228]
    add r0, sp, #64
    bl import_veneer_000330
    orr fp, r7, r7, asr #7
    mov r1, fp
    bl import_veneer_0003e8
    nop {0}
    nop {0}
    bl import_veneer_000570
    str r0, [sp, #260]
    mov r1, #23
    add r0, sp, #64
    bl import_veneer_000578
    str r0, [sp, #264]
    add r0, sp, #64
    bl import_veneer_000330
    add r1, r7, #4
    nop {0}
    bl import_veneer_0003e8
    nop {0}
    nop {0}
    bl import_veneer_000570
    str r0, [sp, #296]
    mov r1, #23
    add r0, sp, #64
    bl import_veneer_000578
    str r0, [sp, #300]
    mov r1, #6
    str r1, [sp]
    add r3, sp, #112
    mov r2, r5
    mov r1, r8
    mov r0, r4
    bl import_veneer_000580
    mov r0, r4
    nop {0}
    bl import_veneer_000588
    ldr r8, .Lliteral_004f9c
    mov r5, r0
    mov r1, #1
    mov r2, r8
    bl import_veneer_000590
    mov r2, r8
    mov r1, #2
    mov r0, r5
    bl import_veneer_000590
    mov r2, r8
    mov r1, #3
    mov r0, r5
    bl import_veneer_000590
    mov r2, r8
    mov r1, #4
    mov r0, r5
    bl import_veneer_000590
    mov r2, r8
    mov r1, #5
    mov r0, r5
    bl import_veneer_000590
    orr r2, r8, r7, asr #8
    mov r1, #0
    mov r0, r5
    bl import_veneer_000590
    add r0, sp, #64
    nop {0}
    bl import_veneer_000360
    add r1, r4, #160
    mov r0, r4
    bl import_veneer_000598
    add r0, sp, #16
    nop {0}
    bl import_veneer_000330
    mov r1, #260
    nop {0}
    bl import_veneer_0003e8
    mov r1, #32
    nop {0}
    bl import_veneer_0003e0
    str r0, [r4, #348]
    add r0, sp, #16
    bl import_veneer_000330
    mov r1, r7
    nop {0}
    bl import_veneer_0003e8
    mov r1, #32
    nop {0}
    bl import_veneer_0003e0
    str r0, [r4, #352]
    add r0, sp, #16
    bl import_veneer_000330
    mov r1, sl
    nop {0}
    bl import_veneer_0003e8
    mov r1, #32
    nop {0}
    bl import_veneer_0003e0
    str r0, [r4, #356]
    add r0, sp, #16
    bl import_veneer_000330
    mov r1, fp
    nop {0}
    bl import_veneer_0003e8
    mov r1, #21
    nop {0}
    bl import_veneer_0003e0
    str r0, [r4, #360]
    add r0, sp, #16
    bl import_veneer_000330
    add r1, r7, #4
    nop {0}
    bl import_veneer_0003e8
    mov r1, #21
    nop {0}
    bl import_veneer_0003e0
    str r0, [r4, #364]
    add r0, sp, #16
    bl import_veneer_000330
    sub sl, r7, #2
    mov r1, sl
    bl import_veneer_0003e8
    mov r1, #242
    add r0, sp, #16
    bl import_veneer_0003e0
    str r0, [r4, #368]
    mov r1, #236
    add r0, sp, #16
    bl import_veneer_0003e0
    str r0, [r4, #372]
    mov r1, #238
    add r0, sp, #16
    bl import_veneer_0003e0
    str r0, [r4, #376]
    mov r1, #240
    add r0, sp, #16
    bl import_veneer_0003e0
    str r0, [r4, #380]
    mov r1, #192
    add r0, sp, #16
    bl import_veneer_0003e0
    str r0, [r4, #384]
    mov r1, #250
    add r0, sp, #16
    bl import_veneer_000340
    str r0, [r4, #452]
    ldr r5, [r4, #336]
    mov r8, #52
    mov r7, #16
    mov r1, r8
    add r0, r5, #68
    bl import_veneer_0002e8
    nop {0}
    nop {0}
    bl import_veneer_0002f0
    cmp r0, #16
    movcc r5, #0
    bcc .Lloc_004ab8
    mov r2, r7
    mov r1, r8
    add r0, r5, #68
    bl import_veneer_0002f8
    mov r5, r0

@ File offset 0x4ab8.
.Lloc_004ab8:
    mov r1, #194
    add r0, sp, #16
    bl import_veneer_0003e0
    mov r1, r0
    ldr r0, [sp, #4]
    mov r2, r5
    bl import_veneer_000370
    ldr r5, [r4, #336]
    mov r7, #52
    mov r8, #20
    mov r1, r7
    add r0, r5, #68
    bl import_veneer_0002e8
    nop {0}
    nop {0}
    bl import_veneer_0002f0
    cmp r0, #20
    movcc r5, #0
    bcc .Lloc_004b18
    mov r2, r8
    mov r1, r7
    add r0, r5, #68
    bl import_veneer_0002f8
    mov r5, r0

@ File offset 0x4b18.
.Lloc_004b18:
    mov r1, #196
    add r0, sp, #16
    bl import_veneer_0003e0
    mov r1, r0
    ldr r0, [sp, #4]
    mov r2, r5
    bl import_veneer_000370
    ldr r5, [r4, #336]
    mov r7, #52
    mov r8, #22
    mov r1, r7
    add r0, r5, #68
    bl import_veneer_0002e8
    nop {0}
    nop {0}
    bl import_veneer_0002f0
    cmp r0, #22
    movcc r5, #0
    bcc .Lloc_004b78
    mov r2, r8
    mov r1, r7
    add r0, r5, #68
    bl import_veneer_0002f8
    mov r5, r0

@ File offset 0x4b78.
.Lloc_004b78:
    mov r1, #198
    add r0, sp, #16
    bl import_veneer_0003e0
    mov r1, r0
    ldr r0, [sp, #4]
    mov r2, r5
    bl import_veneer_000370
    nop {0}
    nop {0}
    bl import_veneer_000250
    ldr r0, [r0, #36]
    mvn r5, #0
    mov r3, #0
    mov r2, r3
    ldr r0, [r0, #4]
    strh r5, [sp, #84]
    strh r5, [sp, #88]
    add r1, r0, #3744
    add r0, sp, #84
    strh r5, [sp, #86]
    strh r5, [sp, #90]
    strh r5, [sp, #92]

@ File offset 0x4bd0.
.Lloc_004bd0:
    add ip, r0, r3, lsl #1
    add r3, r3, #1
    add r2, r2, #2
    add r7, r0, r3, lsl #1
    strh r5, [ip, #10]
    cmp r2, #14
    add r3, r3, #1
    strh r5, [r7, #10]
    bcc .Lloc_004bd0
    strb r6, [r0, #38]
    vldr s0, .Lliteral_004fa0
    strb r6, [r0, #39]
    vstr s0, [r0, #56]
    vstr s0, [r0, #60]
    vstr s0, [r0, #64]
    vstr s0, [r0, #72]
    vstr s0, [r0, #76]
    vstr s0, [r0, #80]
    vstr s0, [r0, #84]
    vstr s0, [r0, #88]
    vstr s0, [r0, #92]
    str r6, [r0, #44]
    str r6, [r0, #48]
    vstr s0, [r0, #68]
    strb r6, [r0, #52]
    strb r6, [r0, #40]
    str r6, [r0, #-4]
    str r6, [r0, #-20]
    str r6, [r0, #-16]
    str r6, [r0, #-12]
    str r6, [r0, #-8]
    mov r0, r1
    bl import_veneer_000320
    mov r1, r0
    add r0, sp, #64
    bl import_veneer_000328
    add r0, sp, #16
    nop {0}
    bl import_veneer_000330
    ldr r0, [r4, #452]
    ldr r7, .Lliteral_004fa4
    str r0, [sp, #64]
    mov r1, r7
    add r0, sp, #16
    bl import_veneer_000338
    str r0, [sp, #68]
    mov r1, #252
    add r0, sp, #16
    bl import_veneer_000340
    add r2, sp, #72
    mov r3, #1
    stm r2, {r0, r6}
    add r2, sp, #64
    ldr r0, [r4, #336]
    mov r1, #3
    ldr r0, [r0, #64]
    bl import_veneer_000348
    add r0, sp, #16
    nop {0}
    bl import_veneer_000330
    mov r1, r7
    nop {0}
    bl import_veneer_000338
    mov r1, r0
    ldr r0, [r4, #324]
    cmp r0, #0
    ldrne r2, [r4, #328]
    cmpne r2, #0
    strhi r1, [r0]
    ldr r2, [r4, #328]
    add r1, r4, #320
    mov r0, #0
    cmp r2, #0
    bls .Lloc_004d48

@ File offset 0x4cf8.
.Lloc_004cf8:
    ldr r2, [r1, #4]
    cmp r2, #0
    ldrne ip, [r1, #8]
    cmpne ip, r0
    bls .Lloc_004d38
    ldr r3, [r2, r0, lsl #3]!
    cmp r3, #0
    beq .Lloc_004d38
    ldrsb ip, [r2, #4]
    ldrsb r2, [r2, #5]
    ands r2, r2, ip
    ldrb ip, [r3, #68]
    movne r2, #1
    and ip, ip, #254
    orr r2, r2, ip
    strb r2, [r3, #68]

@ File offset 0x4d38.
.Lloc_004d38:
    ldr r2, [r1, #8]
    add r0, r0, #1
    cmp r2, r0
    bhi .Lloc_004cf8

@ File offset 0x4d48.
.Lloc_004d48:
    str r6, [sp, #64]
    str r6, [sp, #68]
    str r6, [sp, #72]
    str r6, [sp, #76]
    str r6, [sp, #80]
    str r6, [sp, #84]
    str r5, [sp, #92]
    str r6, [sp, #88]
    str r5, [sp, #96]
    ldr r5, [r4, #336]
    mov r6, #52
    mov r7, #27
    mov r1, r6
    add r0, r5, #68
    bl import_veneer_0002e8
    nop {0}
    nop {0}
    bl import_veneer_0002f0
    cmp r0, #27
    movcc r0, #0
    bcc .Lloc_004dac
    mov r2, r7
    mov r1, r6
    add r0, r5, #68
    bl import_veneer_0002f8

@ File offset 0x4dac.
.Lloc_004dac:
    str r0, [sp, #88]
    mov r3, #0
    mov r2, r4
    mov r1, #1
    add r0, r4, #400
    bl import_veneer_0003f0
    add r0, sp, #16
    nop {0}
    bl import_veneer_000330
    mov r1, sl
    nop {0}
    bl import_veneer_0003e8
    mov r1, #200
    add r0, sp, #16
    bl import_veneer_000338
    str r0, [sp, #64]
    mov r1, #205
    add r0, sp, #16
    bl import_veneer_0003e8
    mov r1, #11
    nop {0}
    bl import_veneer_000340
    str r0, [sp, #68]
    add r0, sp, #16
    bl import_veneer_0003f8
    mov r1, #200
    add r0, sp, #16
    bl import_veneer_0003e0
    str r0, [sp, #76]
    mov r1, #204
    add r0, sp, #16
    bl import_veneer_000400
    add r5, sp, #92
    str r0, [sp, #80]
    mov r1, #28
    mov r2, #29
    stm r5, {r1, r2}
    mov r2, #0
    add r3, sp, #64
    mov r1, r2
    add r0, r4, #400
    bl import_veneer_000408
    mov r1, #206
    add r0, sp, #16
    bl import_veneer_000338
    str r0, [sp, #64]
    mov r1, #211
    add r0, sp, #16
    bl import_veneer_0003e8
    mov r1, #11
    nop {0}
    bl import_veneer_000340
    str r0, [sp, #68]
    add r0, sp, #16
    bl import_veneer_0003f8
    mov r1, #206
    add r0, sp, #16
    bl import_veneer_0003e0
    str r0, [sp, #76]
    mov r1, #210
    add r0, sp, #16
    bl import_veneer_000400
    str r0, [sp, #80]
    mov r1, #43
    mov r2, #44
    stm r5, {r1, r2}
    add r3, sp, #64
    mov r2, #1
    mov r1, #0
    add r0, r4, #400
    bl import_veneer_000408
    mov r1, #212
    add r0, sp, #16
    bl import_veneer_000338
    str r0, [sp, #64]
    mov r1, #217
    add r0, sp, #16
    bl import_veneer_0003e8
    mov r1, #11
    nop {0}
    bl import_veneer_000340
    str r0, [sp, #68]
    add r0, sp, #16
    bl import_veneer_0003f8
    mov r1, #212
    add r0, sp, #16
    bl import_veneer_0003e0
    str r0, [sp, #76]
    mov r1, #216
    add r0, sp, #16
    bl import_veneer_000400
    str r0, [sp, #80]
    mov r1, #58
    mov r2, #59
    stm r5, {r1, r2}
    add r3, sp, #64
    mov r2, #2
    mov r1, #0
    add r0, r4, #400
    bl import_veneer_000408
    mov r1, #218
    add r0, sp, #16
    bl import_veneer_000338
    str r0, [sp, #64]
    mov r1, #223
    add r0, sp, #16
    bl import_veneer_0003e8
    mov r1, #11
    nop {0}
    bl import_veneer_000340
    str r0, [sp, #68]
    add r0, sp, #16
    bl import_veneer_0003f8
    mov r1, #218
    add r0, sp, #16
    bl import_veneer_0003e0
    mov r1, #222
    nop {0}
    b .Lloc_004fa8

@ File offset 0x4f88.
.Lloc_004f88:
    .fill 0x4, 1, 0x00

@ File offset 0x4f8c.
.Lloc_004f8c:
    .fill 0x4, 1, 0x00

@ File offset 0x4f90.
.Lloc_004f90:
    .fill 0x4, 1, 0x00

@ File offset 0x4f94.
.Lloc_004f94:
    .fill 0x4, 1, 0x00

@ File offset 0x4f98.
.Lliteral_004f98:
    .word 0x00000105

@ File offset 0x4f9c.
.Lliteral_004f9c:
    .word 0x00050006

@ File offset 0x4fa0.
.Lliteral_004fa0:
    .fill 0x4, 1, 0x00

@ File offset 0x4fa4.
.Lliteral_004fa4:
    .word 0x0000010d

@ File offset 0x4fa8.
.Lloc_004fa8:
    str r0, [sp, #76]
    add r0, sp, #16
    bl import_veneer_000400
    str r0, [sp, #80]
    mov r1, #73
    mov r2, #74
    stm r5, {r1, r2}
    add r3, sp, #64
    mov r2, #3
    mov r1, #0
    add r0, r4, #400
    bl import_veneer_000408
    mov r1, #224
    add r0, sp, #16
    bl import_veneer_000338
    str r0, [sp, #64]
    mov r1, #229
    add r0, sp, #16
    bl import_veneer_0003e8
    mov r1, #11
    nop {0}
    bl import_veneer_000340
    str r0, [sp, #68]
    add r0, sp, #16
    bl import_veneer_0003f8
    mov r1, #224
    add r0, sp, #16
    bl import_veneer_0003e0
    str r0, [sp, #76]
    mov r1, #228
    add r0, sp, #16
    bl import_veneer_000400
    str r0, [sp, #80]
    mov r1, #88
    mov r2, #89
    stm r5, {r1, r2}
    add r3, sp, #64
    mov r2, #4
    mov r1, #0
    add r0, r4, #400
    bl import_veneer_000408
    mov r1, #230
    add r0, sp, #16
    bl import_veneer_000338
    str r0, [sp, #64]
    mov r1, #235
    add r0, sp, #16
    bl import_veneer_0003e8
    mov r1, #11
    nop {0}
    bl import_veneer_000340
    str r0, [sp, #68]
    add r0, sp, #16
    bl import_veneer_0003f8
    mov r1, #230
    add r0, sp, #16
    bl import_veneer_0003e0
    str r0, [sp, #76]
    mov r1, #234
    add r0, sp, #16
    bl import_veneer_000400
    str r0, [sp, #80]
    mov r1, #103
    mov r2, #104
    stm r5, {r1, r2}
    add r3, sp, #64
    mov r2, #5
    mov r1, #0
    add r0, r4, #400
    bl import_veneer_000408
    mov r1, r9
    mov r0, #188
    bl import_veneer_0001b0
    cmp r0, #0
    nop {0}
    beq .Lloc_0050e4
    ldr r1, [r4, #336]
    add r2, r4, #332
    bl sub_002b1c

@ File offset 0x50e4.
.Lloc_0050e4:
    mov r1, r4
    str r0, [r4, #388]
    bl sub_0029d4
    ldr r1, [r4, #388]
    mov r0, r4
    bl import_veneer_0005a0
    mov r1, r9
    mov r0, #6
    bl import_veneer_0003d0
    mov r2, #26
    mov r1, #6
    str r0, [r4, #396]
    bl import_veneer_0005a8
    mov r3, #0
    mov r2, r3
    mov r1, #3
    mov r0, r4
    bl import_veneer_0005b0
    add r0, sp, #16
    nop {0}
    bl import_veneer_000360
    add sp, sp, #332
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x5144.
.type sub_005144, %function
sub_005144:
    sub r0, r0, #164
    mov r0, r0

@ File offset 0x514c.
.type sub_00514c, %function
sub_00514c:
    ldr r3, .Lloc_005250
    push {r4, r5, r6, lr}
    mov r4, r0
    add ip, r3, #156
    add r0, ip, #36
    add r2, ip, #20
    str r0, [r4, #332]
    add r5, r4, #160
    str r2, [r4, #320]
    add r1, r3, #120
    str r3, [r4]
    stm r5, {r1, ip}
    add r1, r4, #320
    ldr r2, [r4, #328]
    mov r0, #0
    cmp r2, #0
    bls .Lloc_0051b8

@ File offset 0x5190.
.Lloc_005190:
    ldr r3, [r1, #4]
    mov r2, #0
    cmp r3, #0
    ldrne r5, [r1, #8]
    cmpne r5, r0
    strhi r2, [r3, r0, lsl #3]
    ldr r2, [r1, #8]
    add r0, r0, #1
    cmp r2, r0
    bhi .Lloc_005190

@ File offset 0x51b8.
.Lloc_0051b8:
    ldr r0, [r4, #388]
    cmp r0, #0
    blne import_veneer_0005b8
    ldr r0, [r4, #396]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_0051dc
    bl import_veneer_0005c0
    str r5, [r4, #396]

@ File offset 0x51dc.
.Lloc_0051dc:
    ldr r0, [r4, #388]
    cmp r0, #0
    beq .Lloc_0051f8
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #388]

@ File offset 0x51f8.
.Lloc_0051f8:
    mov r0, r4
    bl import_veneer_0005c8
    mov r0, r4
    nop {0}
    bl import_veneer_000448
    mov r0, r4
    nop {0}
    bl import_veneer_000450
    add r0, r4, #400
    nop {0}
    bl import_veneer_000410
    sub r4, r0, #80
    ldr r1, .Lloc_005254
    ldr r0, [r0, #-76]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_005244
    bl import_veneer_000190
    str r5, [r4, #4]

@ File offset 0x5244.
.Lloc_005244:
    sub r0, r4, #320
    pop {r4, r5, r6, lr}
    b import_veneer_0005d0

@ File offset 0x5250.
.Lloc_005250:
    .fill 0x4, 1, 0x00

@ File offset 0x5254.
.Lloc_005254:
    .fill 0x4, 1, 0x00

@ File offset 0x5258.
.type sub_005258, %function
sub_005258:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    sub sp, sp, #96
    mov r7, r0
    mov r5, r1
    mov r6, r2
    mov r4, #0

@ File offset 0x5270.
.Lloc_005270:
    mov r3, #0
    mov r2, r3
    mov r1, r4
    mov r0, r7
    bl import_veneer_0005d8
    add r4, r4, #1
    cmp r4, #6
    bcc .Lloc_005270
    cmp r6, #0
    beq .Lloc_0053f0
    mov r0, r7
    bl import_veneer_0002c0
    mov r1, #0
    nop {0}
    bl import_veneer_000310
    mov r4, r0
    mov r0, r7
    bl import_veneer_0002c0
    mov r1, #0
    nop {0}
    bl import_veneer_000308
    mov r1, r0
    mov r2, r4
    mov r0, sp
    bl import_veneer_000318
    mov r8, #0
    mov r0, sp
    str r8, [sp, #48]
    bl import_veneer_000330
    mov r1, #260
    nop {0}
    bl import_veneer_0003e8
    mov r1, #40
    nop {0}
    bl import_veneer_000338
    str r0, [sp, #52]
    mov r0, sp
    bl import_veneer_000330
    ldr r1, .Lliteral_0053f8
    nop {0}
    bl import_veneer_0003e8
    mov r1, #40
    nop {0}
    bl import_veneer_000338
    str r0, [sp, #56]
    mov r0, sp
    bl import_veneer_000330
    ldr r1, .Lliteral_0053fc
    nop {0}
    bl import_veneer_0003e8
    mov r1, #40
    nop {0}
    bl import_veneer_000338
    str r0, [sp, #60]
    mov r0, sp
    bl import_veneer_000330
    ldr r4, .Lliteral_005400
    mov r1, r4
    bl import_veneer_0003e8
    mov r1, #25
    nop {0}
    bl import_veneer_000338
    str r0, [sp, #64]
    mov r0, sp
    bl import_veneer_000330
    mov r1, r4
    nop {0}
    bl import_veneer_0003e8
    mov r1, #25
    nop {0}
    bl import_veneer_000338
    cmp r6, #0
    mov r4, #0
    addhi r9, sp, #48
    addhi sl, sp, #72
    str r0, [sp, #68]
    bls .Lloc_0053d0

@ File offset 0x53a4.
.Lloc_0053a4:
    ldr r0, [r5, r4, lsl #2]
    mov r3, #0
    mov r2, #1
    ldr r0, [r9, r0, lsl #2]
    str r0, [sl, r4, lsl #2]
    ldr r1, [r5, r4, lsl #2]
    mov r0, r7
    bl import_veneer_0005d8
    add r4, r4, #1
    cmp r6, r4
    bhi .Lloc_0053a4

@ File offset 0x53d0.
.Lloc_0053d0:
    mov r3, r6
    mov r2, r5
    add r1, sp, #72
    mov r0, r7
    bl import_veneer_0005e0
    mov r0, sp
    str r8, [r7, #292]
    bl import_veneer_000360

@ File offset 0x53f0.
.Lloc_0053f0:
    add sp, sp, #96
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x53f8.
.Lliteral_0053f8:
    .word 0x00000105

@ File offset 0x53fc.
.Lliteral_0053fc:
    .word 0x00000106

@ File offset 0x5400.
.Lliteral_005400:
    .word 0x00000107

@ File offset 0x5404.
.type sub_005404, %function
sub_005404:
    push {r4, r5, lr}
    mov r5, r1
    sub sp, sp, #12
    mov r4, r0
    mov r2, #1
    mov r1, #0
    bl import_veneer_0005e8
    ldr r0, [r4, #148]
    mov r1, #0
    strb r1, [r4, #166]
    add r0, r0, #140
    bl import_veneer_0005f0
    cmp r5, #43
    ldrcc pc, [pc, r5, lsl #2]
    b .Lloc_00550c

@ File offset 0x5440.
.Lloc_005440:
    .fill 0x4, 1, 0x00

@ File offset 0x5444.
.Lloc_005444:
    .fill 0x4, 1, 0x00

@ File offset 0x5448.
.Lloc_005448:
    .fill 0x4, 1, 0x00

@ File offset 0x544c.
.Lloc_00544c:
    .fill 0x4, 1, 0x00

@ File offset 0x5450.
.Lloc_005450:
    .fill 0x4, 1, 0x00

@ File offset 0x5454.
.Lloc_005454:
    .fill 0x4, 1, 0x00

@ File offset 0x5458.
.Lloc_005458:
    .fill 0x4, 1, 0x00

@ File offset 0x545c.
.Lloc_00545c:
    .fill 0x4, 1, 0x00

@ File offset 0x5460.
.Lloc_005460:
    .fill 0x4, 1, 0x00

@ File offset 0x5464.
.Lloc_005464:
    .fill 0x4, 1, 0x00

@ File offset 0x5468.
.Lloc_005468:
    .fill 0x4, 1, 0x00

@ File offset 0x546c.
.Lloc_00546c:
    .fill 0x4, 1, 0x00

@ File offset 0x5470.
.Lloc_005470:
    .fill 0x4, 1, 0x00

@ File offset 0x5474.
.Lloc_005474:
    .fill 0x4, 1, 0x00

@ File offset 0x5478.
.Lloc_005478:
    .fill 0x4, 1, 0x00

@ File offset 0x547c.
.Lloc_00547c:
    .fill 0x4, 1, 0x00

@ File offset 0x5480.
.Lloc_005480:
    .fill 0x4, 1, 0x00

@ File offset 0x5484.
.Lloc_005484:
    .fill 0x4, 1, 0x00

@ File offset 0x5488.
.Lloc_005488:
    .fill 0x4, 1, 0x00

@ File offset 0x548c.
.Lloc_00548c:
    .fill 0x4, 1, 0x00

@ File offset 0x5490.
.Lloc_005490:
    .fill 0x4, 1, 0x00

@ File offset 0x5494.
.Lloc_005494:
    .fill 0x4, 1, 0x00

@ File offset 0x5498.
.Lloc_005498:
    .fill 0x4, 1, 0x00

@ File offset 0x549c.
.Lloc_00549c:
    .fill 0x4, 1, 0x00

@ File offset 0x54a0.
.Lloc_0054a0:
    .fill 0x4, 1, 0x00

@ File offset 0x54a4.
.Lloc_0054a4:
    .fill 0x4, 1, 0x00

@ File offset 0x54a8.
.Lloc_0054a8:
    .fill 0x4, 1, 0x00

@ File offset 0x54ac.
.Lloc_0054ac:
    .fill 0x4, 1, 0x00

@ File offset 0x54b0.
.Lloc_0054b0:
    .fill 0x4, 1, 0x00

@ File offset 0x54b4.
.Lloc_0054b4:
    .fill 0x4, 1, 0x00

@ File offset 0x54b8.
.Lloc_0054b8:
    .fill 0x4, 1, 0x00

@ File offset 0x54bc.
.Lloc_0054bc:
    .fill 0x4, 1, 0x00

@ File offset 0x54c0.
.Lloc_0054c0:
    .fill 0x4, 1, 0x00

@ File offset 0x54c4.
.Lloc_0054c4:
    .fill 0x4, 1, 0x00

@ File offset 0x54c8.
.Lloc_0054c8:
    .fill 0x4, 1, 0x00

@ File offset 0x54cc.
.Lloc_0054cc:
    .fill 0x4, 1, 0x00

@ File offset 0x54d0.
.Lloc_0054d0:
    .fill 0x4, 1, 0x00

@ File offset 0x54d4.
.Lloc_0054d4:
    .fill 0x4, 1, 0x00

@ File offset 0x54d8.
.Lloc_0054d8:
    .fill 0x4, 1, 0x00

@ File offset 0x54dc.
.Lloc_0054dc:
    .fill 0x4, 1, 0x00

@ File offset 0x54e0.
.Lloc_0054e0:
    .fill 0x4, 1, 0x00

@ File offset 0x54e4.
.Lloc_0054e4:
    .fill 0x4, 1, 0x00

@ File offset 0x54e8.
.Lloc_0054e8:
    .fill 0x4, 1, 0x00

@ File offset 0x54ec.
.type sub_0054ec, %function
sub_0054ec:
    mov r0, #0
    str r0, [sp]
    str r0, [sp, #4]
    mov r3, #1
    mov r2, #41
    mov r1, #52
    mov r0, r4
    bl import_veneer_0005f8

@ File offset 0x550c.
.Lloc_00550c:
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x5514.
.type sub_005514, %function
sub_005514:
    mov r0, #0
    mov r3, r0
    str r0, [sp]
    str r0, [sp, #4]
    mov r2, #42
    mov r1, #52
    mov r0, r4
    bl import_veneer_0005f8
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x553c.
.type sub_00553c, %function
sub_00553c:
    mov r0, #0
    str r0, [sp]
    str r0, [sp, #4]
    mov r3, #1
    mov r2, #43
    mov r1, #52
    mov r0, r4
    bl import_veneer_0005f8
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x5564.
.type sub_005564, %function
sub_005564:
    mov r0, #0
    mov r3, r0
    str r0, [sp]
    str r0, [sp, #4]
    mov r2, #45
    mov r1, #52
    mov r0, r4
    bl import_veneer_0005f8
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x558c.
.type sub_00558c, %function
sub_00558c:
    mov r0, #0
    mov r3, r0
    str r0, [sp]
    str r0, [sp, #4]
    mov r2, #44
    mov r1, #52
    mov r0, r4
    bl import_veneer_0005f8
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x55b4.
.type sub_0055b4, %function
sub_0055b4:
    mov r0, #0
    mov r3, r0
    str r0, [sp]
    str r0, [sp, #4]
    mov r2, #46
    mov r1, #52
    mov r0, r4
    bl import_veneer_0005f8
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x55dc.
.type sub_0055dc, %function
sub_0055dc:
    mov r0, #0
    mov r3, r0
    str r0, [sp]
    str r0, [sp, #4]
    mov r2, #69
    mov r1, #52
    mov r0, r4
    bl import_veneer_0005f8
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x5604.
.type sub_005604, %function
sub_005604:
    mov r0, #0
    mov r3, r0
    str r0, [sp]
    str r0, [sp, #4]
    mov r2, #72
    mov r1, #52
    mov r0, r4
    bl import_veneer_0005f8
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x562c.
.type sub_00562c, %function
sub_00562c:
    mov r0, #0
    str r0, [sp]
    str r0, [sp, #4]
    mov r3, #1
    mov r2, #53
    mov r1, #52
    mov r0, r4
    bl import_veneer_0005f8
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x5654.
.type sub_005654, %function
sub_005654:
    add sp, sp, #12
    mov r0, r4
    pop {r4, r5, lr}
    mov r3, #0
    mov r2, r3
    mov r1, #67
    b .Lloc_006018

@ File offset 0x5670.
.type sub_005670, %function
sub_005670:
    mov r0, #0
    mov r3, r0
    str r0, [sp]
    str r0, [sp, #4]
    mov r2, #57
    mov r1, #52
    mov r0, r4
    bl import_veneer_0005f8
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x5698.
.type sub_005698, %function
sub_005698:
    mov r0, r4
    bl sub_005fb8
    ldr r0, [r4, #176]
    mov r2, #71
    mov r1, #52
    add r0, r0, #68
    bl import_veneer_000380
    mov r2, #0
    mov r1, r0
    mov r3, r2
    mov r0, r4
    str r2, [sp]
    bl import_veneer_000600
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x56d4.
.type sub_0056d4, %function
sub_0056d4:
    mov r0, #0
    mov r3, r0
    str r0, [sp]
    str r0, [sp, #4]
    mov r2, #47
    mov r1, #52
    mov r0, r4
    bl import_veneer_0005f8
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x56fc.
.type sub_0056fc, %function
sub_0056fc:
    mov r0, #0
    str r0, [sp]
    str r0, [sp, #4]
    mov r3, #1
    mov r2, #58
    mov r1, #52
    mov r0, r4
    bl import_veneer_0005f8
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x5724.
.type sub_005724, %function
sub_005724:
    add sp, sp, #12
    mov r0, r4
    pop {r4, r5, lr}
    mov r3, #0
    mov r2, r3
    mov r1, #64
    b .Lloc_006018

@ File offset 0x5740.
.type sub_005740, %function
sub_005740:
    mov r0, #0
    mov r3, r0
    str r0, [sp]
    str r0, [sp, #4]
    mov r2, #65
    mov r1, #52
    mov r0, r4
    bl import_veneer_0005f8
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x5768.
.type sub_005768, %function
sub_005768:
    mov r0, #0
    mov r3, r0
    str r0, [sp]
    str r0, [sp, #4]
    mov r2, #50
    mov r1, #52
    mov r0, r4
    bl import_veneer_0005f8
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x5790.
.type sub_005790, %function
sub_005790:
    mov r0, r4
    bl sub_005fb8
    add sp, sp, #12
    mov r0, r4
    pop {r4, r5, lr}
    mov r3, #1
    mov r2, #0
    mov r1, #54
    b .Lloc_006018

@ File offset 0x57b4.
.type sub_0057b4, %function
sub_0057b4:
    mov r0, r4
    bl sub_005fb8
    add sp, sp, #12
    mov r0, r4
    pop {r4, r5, lr}
    mov r3, #1
    mov r2, #0
    mov r1, #55
    b .Lloc_006018

@ File offset 0x57d8.
.type sub_0057d8, %function
sub_0057d8:
    mov r0, #1
    mov r1, #0
    strd r0, [sp]
    mov r3, r0
    mov r2, #68
    mov r1, #52
    mov r0, r4
    bl import_veneer_0005f8
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x5800.
.type sub_005800, %function
sub_005800:
    mov r0, r4
    bl sub_005fb8
    ldr r0, [r4, #176]
    mov r2, #56
    mov r1, #52
    add r0, r0, #68
    bl import_veneer_000380
    mov r2, #0
    mov r1, r0
    mov r3, r2
    mov r0, r4
    str r2, [sp]
    bl import_veneer_000600
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x583c.
.type sub_00583c, %function
sub_00583c:
    mov r0, #1
    mov r1, #0
    strd r0, [sp]
    mov r3, r0
    mov r2, #60
    mov r1, #52
    mov r0, r4
    bl import_veneer_0005f8
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x5864.
.type sub_005864, %function
sub_005864:
    mov r0, #0
    mov r3, r0
    str r0, [sp]
    str r0, [sp, #4]
    mov r2, #66
    mov r1, #52
    mov r0, r4
    bl import_veneer_0005f8
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x588c.
.type sub_00588c, %function
sub_00588c:
    add sp, sp, #12
    mov r0, r4
    pop {r4, r5, lr}
    mov r3, #0
    mov r2, r3
    mov r1, #51
    b .Lloc_006018

@ File offset 0x58a8.
.type sub_0058a8, %function
sub_0058a8:
    mov r0, #1
    mov r1, #0
    strd r0, [sp]
    mov r3, r0
    mov r2, #52
    mov r1, r2
    mov r0, r4
    bl import_veneer_0005f8
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x58d0.
.type sub_0058d0, %function
sub_0058d0:
    mov r0, #0
    mov r3, r0
    str r0, [sp]
    str r0, [sp, #4]
    mov r2, #63
    mov r1, #52
    mov r0, r4
    bl import_veneer_0005f8
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x58f8.
.type sub_0058f8, %function
sub_0058f8:
    mov r0, #0
    mov r3, r0
    str r0, [sp]
    str r0, [sp, #4]
    mov r2, #62
    mov r1, #52
    mov r0, r4
    bl import_veneer_0005f8
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x5920.
.type sub_005920, %function
sub_005920:
    mov r0, #1
    mov r1, #0
    strd r0, [sp]
    mov r3, r0
    mov r2, #61
    mov r1, #52
    mov r0, r4
    bl import_veneer_0005f8
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x5948.
.type sub_005948, %function
sub_005948:
    mov r0, #0
    mov r3, r0
    str r0, [sp]
    str r0, [sp, #4]
    mov r2, #32
    mov r1, #52
    mov r0, r4
    bl import_veneer_0005f8
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x5970.
.type sub_005970, %function
sub_005970:
    mov r0, #0
    mov r3, r0
    str r0, [sp]
    str r0, [sp, #4]
    mov r2, #34
    mov r1, #52
    mov r0, r4
    bl import_veneer_0005f8
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x5998.
.type sub_005998, %function
sub_005998:
    mov r0, #0
    mov r3, r0
    str r0, [sp]
    str r0, [sp, #4]
    mov r2, #35
    mov r1, #52
    mov r0, r4
    bl import_veneer_0005f8
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x59c0.
.type sub_0059c0, %function
sub_0059c0:
    mov r0, #0
    mov r3, r0
    str r0, [sp]
    str r0, [sp, #4]
    mov r2, #36
    mov r1, #52
    mov r0, r4
    bl import_veneer_0005f8
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x59e8.
.type sub_0059e8, %function
sub_0059e8:
    mov r0, #0
    mov r3, r0
    str r0, [sp]
    str r0, [sp, #4]
    mov r2, #33
    mov r1, #52
    mov r0, r4
    bl import_veneer_0005f8
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x5a10.
.type sub_005a10, %function
sub_005a10:
    mov r0, #1
    mov r1, #0
    strd r0, [sp]
    mov r3, r0
    mov r2, #48
    mov r1, #52
    mov r0, r4
    bl import_veneer_0005f8
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x5a38.
.type sub_005a38, %function
sub_005a38:
    mov r0, #0
    mov r3, r0
    str r0, [sp]
    str r0, [sp, #4]
    mov r2, #49
    mov r1, #52
    mov r0, r4
    bl import_veneer_0005f8
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x5a60.
.type sub_005a60, %function
sub_005a60:
    push {r4, r5, r6, lr}
    mov r4, r0
    add r2, r0, #320
    ldr r0, [r0, #328]
    mov r5, #0
    sub sp, sp, #16
    cmp r0, #0
    mov r0, r5
    bls .Lloc_005aac

@ File offset 0x5a84.
.Lloc_005a84:
    ldr r3, [r2, #4]
    cmp r3, #0
    ldrne r6, [r2, #8]
    cmpne r6, r0
    addhi r3, r3, r0, lsl #3
    add r0, r0, #1
    strbhi r5, [r3, #5]
    ldr r3, [r2, #8]
    cmp r3, r0
    bhi .Lloc_005a84

@ File offset 0x5aac.
.Lloc_005aac:
    ldr r0, .Lloc_005e88
    cmp r1, #8
    mov r5, #1
    ldrcc pc, [pc, r1, lsl #2]
    b .Lloc_005b50

@ File offset 0x5ac0.
.Lloc_005ac0:
    .fill 0x4, 1, 0x00

@ File offset 0x5ac4.
.Lloc_005ac4:
    .fill 0x4, 1, 0x00

@ File offset 0x5ac8.
.Lloc_005ac8:
    .fill 0x4, 1, 0x00

@ File offset 0x5acc.
.Lloc_005acc:
    .fill 0x4, 1, 0x00

@ File offset 0x5ad0.
.Lloc_005ad0:
    .fill 0x4, 1, 0x00

@ File offset 0x5ad4.
.Lloc_005ad4:
    .fill 0x4, 1, 0x00

@ File offset 0x5ad8.
.Lloc_005ad8:
    .fill 0x4, 1, 0x00

@ File offset 0x5adc.
.Lloc_005adc:
    .fill 0x4, 1, 0x00

@ File offset 0x5ae0.
.type sub_005ae0, %function
sub_005ae0:
    ldr r0, [r0]
    mov r1, #1
    str r0, [sp, #4]
    mov r0, r4
    bl import_veneer_000608
    mov r0, r4
    nop {0}
    bl import_veneer_0002c0
    mov r2, #0
    mov r3, #1
    mov r1, r2
    str r5, [sp]
    bl import_veneer_000610
    mov r0, r4
    nop {0}
    bl import_veneer_0002c0
    nop {0}
    nop {0}
    bl import_veneer_000618
    mov r2, #1
    add r1, sp, #4
    mov r0, r4
    bl sub_005258
    mov r3, #0
    mov r2, #1
    mov r1, r3
    mov r0, r4
    bl import_veneer_0005d8

@ File offset 0x5b50.
.Lloc_005b50:
    add sp, sp, #16
    pop {r4, r5, r6, pc}

@ File offset 0x5b58.
.type sub_005b58, %function
sub_005b58:
    ldrd r0, [r0, #8]
    strd r0, [sp, #8]
    mov r1, #1
    mov r0, r4
    bl import_veneer_000608
    mov r0, r4
    nop {0}
    bl import_veneer_0002c0
    mov r3, #1
    mov r2, r3
    mov r1, #0
    str r5, [sp]
    bl import_veneer_000610
    mov r0, r4
    nop {0}
    bl import_veneer_0002c0
    nop {0}
    nop {0}
    bl import_veneer_000618
    mov r2, #2
    add r1, sp, #8
    mov r0, r4
    bl sub_005258
    mov r3, #0
    mov r2, #1
    mov r1, r3
    mov r0, r4
    bl import_veneer_0005d8
    add sp, sp, #16
    pop {r4, r5, r6, pc}

@ File offset 0x5bd0.
.type sub_005bd0, %function
sub_005bd0:
    add r1, r0, #24
    ldr r0, [r0, #32]
    ldm r1, {r1, r2}
    add r3, sp, #4
    str r0, [sp, #12]
    mov r0, r4
    stm r3, {r1, r2}
    mov r1, #1
    bl import_veneer_000608
    mov r0, r4
    nop {0}
    bl import_veneer_0002c0
    mov r3, #1
    mov r2, #2
    mov r1, #0
    str r5, [sp]
    bl import_veneer_000610
    mov r0, r4
    nop {0}
    bl import_veneer_0002c0
    nop {0}
    nop {0}
    bl import_veneer_000618
    mov r2, #3
    add r1, sp, #4
    mov r0, r4
    bl sub_005258
    mov r3, #0
    mov r2, #1
    mov r1, r3
    mov r0, r4
    bl import_veneer_0005d8
    add sp, sp, #16
    pop {r4, r5, r6, pc}

@ File offset 0x5c58.
.type sub_005c58, %function
sub_005c58:
    ldr r0, [r0, #4]
    mov r1, #1
    str r0, [sp, #4]
    mov r0, r4
    bl import_veneer_000608
    mov r0, r4
    nop {0}
    bl import_veneer_0002c0
    mov r3, #1
    mov r2, #3
    mov r1, #0
    str r5, [sp]
    bl import_veneer_000610
    mov r0, r4
    nop {0}
    bl import_veneer_0002c0
    nop {0}
    nop {0}
    bl import_veneer_000618
    mov r2, #1
    add r1, sp, #4
    mov r0, r4
    bl sub_005258
    mov r3, #0
    mov r2, #1
    mov r1, r3
    mov r0, r4
    bl import_veneer_0005d8
    add sp, sp, #16
    pop {r4, r5, r6, pc}

@ File offset 0x5cd0.
.type sub_005cd0, %function
sub_005cd0:
    ldrd r0, [r0, #16]
    strd r0, [sp, #8]
    mov r1, #1
    mov r0, r4
    bl import_veneer_000608
    mov r0, r4
    nop {0}
    bl import_veneer_0002c0
    mov r3, #1
    mov r2, #4
    mov r1, #0
    str r5, [sp]
    bl import_veneer_000610
    mov r0, r4
    nop {0}
    bl import_veneer_0002c0
    nop {0}
    nop {0}
    bl import_veneer_000618
    mov r2, #2
    add r1, sp, #8
    mov r0, r4
    bl sub_005258
    mov r3, #0
    mov r2, #1
    mov r1, r3
    mov r0, r4
    bl import_veneer_0005d8
    add sp, sp, #16
    pop {r4, r5, r6, pc}

@ File offset 0x5d48.
.type sub_005d48, %function
sub_005d48:
    ldr r0, [r4, #324]
    mov r1, #1
    cmp r0, #0
    ldrne r2, [r4, #328]
    cmpne r2, #0
    strbhi r1, [r0, #5]
    mov r0, r4
    bl sub_004178
    mov r1, #0
    mov r0, r4
    bl import_veneer_000608
    mov r2, #0
    mov r1, r2
    mov r0, r4
    bl sub_005258
    mov r0, r4
    nop {0}
    bl import_veneer_0002c0
    mov r3, #1
    mov r2, #5
    mov r1, #0
    str r5, [sp]
    bl import_veneer_000610
    mov r0, r4
    nop {0}
    bl import_veneer_0002c0
    add sp, sp, #16
    pop {r4, r5, r6, lr}
    b import_veneer_000618

@ File offset 0x5dbc.
.type sub_005dbc, %function
sub_005dbc:
    mov r1, #0
    mov r0, r4
    bl import_veneer_000608
    mov r0, r4
    nop {0}
    bl import_veneer_0002c0
    mov r3, #1
    mov r2, #6
    mov r1, #0
    str r5, [sp]
    bl import_veneer_000610
    mov r0, r4
    nop {0}
    bl import_veneer_0002c0
    nop {0}
    nop {0}
    bl import_veneer_000618
    add sp, sp, #16
    mov r0, r4
    pop {r4, r5, r6, lr}
    mov r2, #0
    mov r1, r2
    b sub_005258

@ File offset 0x5e18.
.type sub_005e18, %function
sub_005e18:
    mov r1, #0
    mov r0, r4
    bl import_veneer_000608
    mov r0, r4
    nop {0}
    bl import_veneer_0002c0
    mov r3, #1
    mov r2, #7
    mov r1, #0
    str r5, [sp]
    bl import_veneer_000610
    mov r0, r4
    nop {0}
    bl import_veneer_0002c0
    nop {0}
    nop {0}
    bl import_veneer_000618
    mov r2, #0
    mov r1, r2
    mov r0, r4
    bl sub_005258
    add sp, sp, #16
    mov r0, r4
    pop {r4, r5, r6, lr}
    mov r3, #0
    mov r2, #1
    mov r1, r3
    b import_veneer_0005d8

@ File offset 0x5e88.
.Lloc_005e88:
    .fill 0x4, 1, 0x00

@ File offset 0x5e8c.
.Lloc_005e8c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #40]
    cmp r1, #0
    ldr r0, [r0, #60]
    ldr r5, [r0, #12]
    beq .Lloc_005ecc
    cmp r1, #6
    beq .Lloc_005f4c
    cmp r1, #7
    beq .Lloc_005f90
    ldr r0, [r4, #60]
    mov r1, #26
    bl sub_0069d0
    mov r0, #5
    b .Lloc_005f20

@ File offset 0x5ecc.
.Lloc_005ecc:
    nop {0}
    bl import_veneer_000250
    ldr r0, [r0, #36]
    ldr r1, [r4, #40]
    ldr r0, [r0, #4]
    ldr r1, [r1, #60]
    add r2, r0, #14336
    add r2, r2, #184
    ldr r1, [r1, #16]
    mov r0, r5
    bl import_veneer_000620
    cmp r0, #0
    nop {0}
    beq .Lloc_005f28
    ldr r0, [r4, #56]
    mov r1, #4
    bl sub_006294
    ldr r0, [r4, #60]
    mov r1, #25
    bl sub_0069d0
    mov r0, #3

@ File offset 0x5f20.
.Lloc_005f20:
    str r0, [r4, #48]
    pop {r4, r5, r6, pc}

@ File offset 0x5f28.
.Lloc_005f28:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000628
    mov r0, r4
    pop {r4, r5, r6, lr}
    mov r1, #4
    b .Lloc_005e8c

@ File offset 0x5f4c.
.Lloc_005f4c:
    mov r0, r5
    bl import_veneer_000630
    cmp r0, #0
    nop {0}
    beq .Lloc_005f78
    cmp r0, #1
    beq .Lloc_005f78
    mov r0, r4
    pop {r4, r5, r6, lr}
    mov r1, #7
    b .Lloc_005e8c

@ File offset 0x5f78.
.Lloc_005f78:
    ldr r0, [r4, #60]
    mov r1, #27
    bl sub_0069d0
    mov r0, #4
    str r0, [r4, #48]
    pop {r4, r5, r6, pc}

@ File offset 0x5f90.
.Lloc_005f90:
    mov r1, #2
    strb r1, [r0, #26]
    mov r0, #19
    mov r1, #6
    strb r0, [r4, #52]
    str r1, [r4, #48]
    ldr r0, [r4, #44]
    pop {r4, r5, r6, lr}
    mov r1, #0
    b sub_00715c

@ File offset 0x5fb8.
.type sub_005fb8, %function
sub_005fb8:
    push {r3, r4, r5, lr}
    mov r4, r0
    ldr r0, [r0, #176]
    mov r1, #2
    ldr r0, [r0, #60]
    ldr r0, [r0, #28]
    bl import_veneer_000638
    mov r5, r0
    ldr r0, [r4, #176]
    mov r1, #0
    mov r3, r1
    mov r2, r5
    add r0, r0, #120
    str r1, [sp]
    bl import_veneer_000640
    cmp r5, #0
    beq .Lloc_006014
    ldr r0, [r5]
    ldr r1, [r0, #4]
    add sp, sp, #4
    mov r0, r5
    pop {r4, r5, lr}
    bx r1

@ File offset 0x6014.
.Lloc_006014:
    pop {r3, r4, r5, pc}

@ File offset 0x6018.
.Lloc_006018:
    push {r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    mov r7, r1
    sub sp, sp, #60
    ldr r0, [r0, #176]
    mov r8, r2
    mov r5, r3
    ldr r0, [r0, #8]
    ldr r0, [r0, #8]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    mov r9, r0
    ldr r0, [r4, #176]
    mov r2, #1
    mov r1, #52
    add r6, r0, #68
    mov r0, r6
    bl import_veneer_0002f8
    mov r1, r0
    mov r2, r9
    add r0, sp, #24
    bl import_veneer_000648
    mov r2, #2
    mov r1, #52
    mov r0, r6
    bl import_veneer_0002f8
    mov r1, r0
    mov r2, r9
    add r0, sp, #40
    bl import_veneer_000648
    cmp r5, #0
    mov r2, r7
    mov r1, #52
    mov r0, r6
    beq .Lloc_0060b0
    bl import_veneer_000380
    b .Lloc_0060b8

@ File offset 0x60b0.
.Lloc_0060b0:
    nop {0}
    bl import_veneer_0002f8

@ File offset 0x60b8.
.Lloc_0060b8:
    mov r5, r0
    mov r2, #1
    mov r1, r2
    mov r0, r4
    bl import_veneer_0005e8
    mov r0, #0
    add r1, sp, #40
    str r0, [sp, #4]
    str r0, [sp, #8]
    str r0, [sp, #12]
    str r0, [sp, #16]
    str r1, [sp]
    add r3, sp, #24
    mov r2, r8
    mov r1, r5
    mov r0, r4
    bl import_veneer_000650
    add r0, sp, #40
    bl import_veneer_000658
    add r0, sp, #24
    bl import_veneer_000658
    add sp, sp, #60
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x6114.
.type sub_006114, %function
sub_006114:
    mvn r1, #0
    push {r4}
    strh r1, [r0, #20]!
    mov r3, #0
    strh r1, [r0, #2]
    strh r1, [r0, #4]
    strh r1, [r0, #6]
    mov r2, r3
    strh r1, [r0, #8]

@ File offset 0x6138.
.Lloc_006138:
    add ip, r0, r3, lsl #1
    add r3, r3, #1
    add r2, r2, #2
    add r4, r0, r3, lsl #1
    strh r1, [ip, #10]
    cmp r2, #14
    add r3, r3, #1
    strh r1, [r4, #10]
    bcc .Lloc_006138
    mov r2, #0
    vldr s0, .Lliteral_0061c4
    strb r2, [r0, #38]
    strb r2, [r0, #39]
    vstr s0, [r0, #56]
    vstr s0, [r0, #60]
    vstr s0, [r0, #64]
    vstr s0, [r0, #72]
    vstr s0, [r0, #76]
    vstr s0, [r0, #80]
    vstr s0, [r0, #84]
    vstr s0, [r0, #88]
    vstr s0, [r0, #92]
    str r2, [r0, #44]
    str r2, [r0, #48]
    vstr s0, [r0, #68]
    strb r2, [r0, #52]
    strb r2, [r0, #40]
    sub r0, r0, #20
    str r2, [r0, #16]
    str r2, [r0]
    str r2, [r0, #4]
    str r2, [r0, #8]
    str r2, [r0, #12]
    pop {r4}
    bx lr

@ File offset 0x61c4.
.Lliteral_0061c4:
    .fill 0x4, 1, 0x00

@ File offset 0x61c8.
.type sub_0061c8, %function
sub_0061c8:
    sub r0, r0, #36
    mov r0, r0

@ File offset 0x61d0.
.type sub_0061d0, %function
sub_0061d0:
    ldr r2, .Lloc_006290
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    add r0, r2, #108
    add r1, r2, #88
    str r0, [r4, #40]
    str r1, [r4, #36]
    str r2, [r4]
    ldr r0, [r4, #1404]
    add r6, r4, #1024
    add r6, r6, #380
    mov r7, #0
    ldr r0, [r0]
    cmp r0, #0
    beq .Lloc_00621c
    bl import_veneer_000660
    bl import_veneer_000190
    ldr r0, [r4, #1404]
    str r7, [r0]

@ File offset 0x621c.
.Lloc_00621c:
    ldr r0, [r4, #1408]
    add r5, r4, #1408
    ldr r0, [r0]
    cmp r0, #0
    beq .Lloc_006248
    bl import_veneer_000660
    nop {0}
    nop {0}
    bl import_veneer_000190
    ldr r0, [r4, #1408]
    str r7, [r0]

@ File offset 0x6248.
.Lloc_006248:
    ldr r0, [r4, #1404]
    cmp r0, #0
    beq .Lloc_00625c
    bl import_veneer_000190
    str r7, [r6]

@ File offset 0x625c.
.Lloc_00625c:
    ldr r0, [r4, #1408]
    cmp r0, #0
    beq .Lloc_006270
    bl import_veneer_000190
    str r7, [r5]

@ File offset 0x6270.
.Lloc_006270:
    add r0, r4, #68
    bl import_veneer_000668
    nop {0}
    nop {0}
    bl import_veneer_000670
    mov r0, r4
    pop {r4, r5, r6, r7, r8, lr}
    b import_veneer_0001a8

@ File offset 0x6290.
.Lloc_006290:
    .fill 0x4, 1, 0x00

@ File offset 0x6294.
.type sub_006294, %function
sub_006294:
    push {r3, r4, r5, r6, r7, lr}
    mov r5, r0
    mov r6, r1
    ldr r3, [r0, #168]
    add r1, r0, #160
    mov r2, #0
    cmp r3, #0
    mvn r4, #0
    mov r0, r2
    bls .Lloc_0062e4

@ File offset 0x62bc.
.Lloc_0062bc:
    ldr r3, [r1, #4]
    cmp r3, #0
    ldrne r7, [r1, #8]
    cmpne r7, r0
    addhi r3, r3, r0, lsl #3
    add r0, r0, #1
    strbhi r2, [r3, #5]
    ldr r3, [r1, #8]
    cmp r3, r0
    bhi .Lloc_0062bc

@ File offset 0x62e4.
.Lloc_0062e4:
    mov r0, r5
    bl sub_001800
    cmp r6, #5
    ldrcc pc, [pc, r6, lsl #2]
    b .Lloc_0063c4

@ File offset 0x62f8.
.Lloc_0062f8:
    .fill 0x4, 1, 0x00

@ File offset 0x62fc.
.Lloc_0062fc:
    .fill 0x4, 1, 0x00

@ File offset 0x6300.
.Lloc_006300:
    .fill 0x4, 1, 0x00

@ File offset 0x6304.
.Lloc_006304:
    .fill 0x4, 1, 0x00

@ File offset 0x6308.
.Lloc_006308:
    .fill 0x4, 1, 0x00

@ File offset 0x630c.
.type sub_00630c, %function
sub_00630c:
    mov r4, #0
    b .Lloc_0063cc

@ File offset 0x6314.
.type sub_006314, %function
sub_006314:
    mov r4, #2
    b .Lloc_0063cc

@ File offset 0x631c.
.type sub_00631c, %function
sub_00631c:
    ldr r0, [r5, #164]
    mov r1, #1
    mov r4, #3
    cmp r0, #0
    ldrne r2, [r5, #168]
    cmpne r2, #2
    strbhi r1, [r0, #21]
    mov r0, r5
    bl sub_00168c
    nop {0}
    nop {0}
    b .Lloc_0063cc

@ File offset 0x634c.
.type sub_00634c, %function
sub_00634c:
    ldr r1, [r5, #164]
    mov r0, #1
    mov r4, #1
    cmp r1, #0
    ldrne r2, [r5, #168]
    cmpne r2, #0
    strbhi r0, [r1, #5]
    mov r0, r5
    bl sub_001474
    nop {0}
    nop {0}
    b .Lloc_0063cc

@ File offset 0x637c.
.type sub_00637c, %function
sub_00637c:
    ldr r1, [r5, #164]
    mov r0, #1
    mov r4, #4
    cmp r1, #0
    ldrne r2, [r5, #168]
    cmpne r2, #1
    strbhi r0, [r1, #13]
    ldr r1, [r5, #164]
    mov r0, #1
    cmp r1, #0
    ldrne r2, [r5, #168]
    cmpne r2, #2
    strbhi r0, [r1, #21]
    mov r0, r5
    bl sub_001908
    nop {0}
    nop {0}
    b .Lloc_0063cc

@ File offset 0x63c4.
.Lloc_0063c4:
    cmn r4, #1
    beq .Lloc_006404

@ File offset 0x63cc.
.Lloc_0063cc:
    mov r0, r5
    bl import_veneer_0002c0
    mov r1, #1
    mov r3, r1
    str r1, [sp]
    mov r2, r4
    mov r1, #0
    bl import_veneer_000610
    mov r0, r5
    nop {0}
    bl import_veneer_0002c0
    pop {r3, r4, r5, r6, r7, lr}
    nop {0}
    b import_veneer_000618

@ File offset 0x6404.
.Lloc_006404:
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x6408.
.type sub_006408, %function
sub_006408:
    push {r4, r5, r6}
    mov r2, #0
    str r2, [r0, #248]
    str r2, [r0, #252]
    str r2, [r0, #256]
    str r2, [r0, #260]
    ldr r2, [r0, #8]
    mov ip, #0
    add r3, r2, #160
    ldr r4, [r2, #168]
    mov r2, ip
    cmp r4, #0
    bls .Lloc_006464

@ File offset 0x643c.
.Lloc_00643c:
    ldr r4, [r3, #4]
    cmp r4, #0
    ldrne r6, [r3, #8]
    cmpne r6, r2
    addhi r4, r4, r2, lsl #3
    add r2, r2, #1
    strbhi ip, [r4, #4]
    ldr r4, [r3, #8]
    cmp r4, r2
    bhi .Lloc_00643c

@ File offset 0x6464.
.Lloc_006464:
    ldr r2, [r0, #12]
    mov ip, #0
    add r3, r2, #320
    ldr r4, [r2, #328]
    mov r2, ip
    cmp r4, #0
    bls .Lloc_0064a8

@ File offset 0x6480.
.Lloc_006480:
    ldr r4, [r3, #4]
    cmp r4, #0
    ldrne r6, [r3, #8]
    cmpne r6, r2
    addhi r4, r4, r2, lsl #3
    add r2, r2, #1
    strbhi ip, [r4, #4]
    ldr r4, [r3, #8]
    cmp r4, r2
    bhi .Lloc_006480

@ File offset 0x64a8.
.Lloc_0064a8:
    cmp r1, #10
    ldrcc pc, [pc, r1, lsl #2]
    b sub_00652c

@ File offset 0x64b4.
.Lloc_0064b4:
    .fill 0x4, 1, 0x00

@ File offset 0x64b8.
.Lloc_0064b8:
    .fill 0x4, 1, 0x00

@ File offset 0x64bc.
.Lloc_0064bc:
    .fill 0x4, 1, 0x00

@ File offset 0x64c0.
.Lloc_0064c0:
    .fill 0x4, 1, 0x00

@ File offset 0x64c4.
.Lloc_0064c4:
    .fill 0x4, 1, 0x00

@ File offset 0x64c8.
.Lloc_0064c8:
    .fill 0x4, 1, 0x00

@ File offset 0x64cc.
.Lloc_0064cc:
    .fill 0x4, 1, 0x00

@ File offset 0x64d0.
.Lloc_0064d0:
    .fill 0x4, 1, 0x00

@ File offset 0x64d4.
.Lloc_0064d4:
    .fill 0x4, 1, 0x00

@ File offset 0x64d8.
.Lloc_0064d8:
    .fill 0x4, 1, 0x00

@ File offset 0x64dc.
.type sub_0064dc, %function
sub_0064dc:
    ldr r1, [r0, #4]
    mov r2, #1
    str r1, [r0, #248]
    ldr r1, [r0, #12]
    str r1, [r0, #252]
    add r1, r1, #320
    ldr r0, [r1, #8]
    cmp r0, #0
    mov r0, #0
    bls sub_00652c

@ File offset 0x6504.
.Lloc_006504:
    ldr r3, [r1, #4]
    cmp r3, #0
    ldrne r4, [r1, #8]
    cmpne r4, r0
    addhi r3, r3, r0, lsl #3
    add r0, r0, #1
    strbhi r2, [r3, #4]
    ldr r3, [r1, #8]
    cmp r3, r0
    bhi .Lloc_006504

@ File offset 0x652c.
.type sub_00652c, %function
sub_00652c:
    pop {r4, r5, r6}
    bx lr

@ File offset 0x6534.
.type sub_006534, %function
sub_006534:
    ldr r1, [r0, #4]
    mov r2, #1
    str r1, [r0, #248]
    ldr r1, [r0, #12]
    str r1, [r0, #252]
    add r1, r1, #320
    ldr r0, [r1, #8]
    cmp r0, #0
    mov r0, #0
    bls sub_00652c

@ File offset 0x655c.
.Lloc_00655c:
    ldr r3, [r1, #4]
    cmp r3, #0
    ldrne r4, [r1, #8]
    cmpne r4, r0
    addhi r3, r3, r0, lsl #3
    add r0, r0, #1
    strbhi r2, [r3, #4]
    ldr r3, [r1, #8]
    cmp r3, r0
    bhi .Lloc_00655c
    pop {r4, r5, r6}
    bx lr

@ File offset 0x658c.
.type sub_00658c, %function
sub_00658c:
    ldr r1, [r0, #8]
    mov ip, #1
    str r1, [r0, #248]
    ldr r2, [r0, #12]
    str r2, [r0, #252]
    add r2, r1, #160
    ldr r1, [r1, #168]
    cmp r1, #0
    mov r1, #0
    bls .Lloc_0065dc

@ File offset 0x65b4.
.Lloc_0065b4:
    ldr r3, [r2, #4]
    cmp r3, #0
    ldrne r5, [r2, #8]
    cmpne r5, r1
    addhi r3, r3, r1, lsl #3
    add r1, r1, #1
    strbhi ip, [r3, #4]
    ldr r3, [r2, #8]
    cmp r3, r1
    bhi .Lloc_0065b4

@ File offset 0x65dc.
.Lloc_0065dc:
    ldr r0, [r0, #12]
    mov r2, #1
    add r1, r0, #320
    ldr r3, [r0, #328]
    mov r0, #0
    cmp r3, #0
    bls sub_00652c

@ File offset 0x65f8.
.Lloc_0065f8:
    ldr r3, [r1, #4]
    cmp r3, #0
    ldrne r4, [r1, #8]
    cmpne r4, r0
    addhi r3, r3, r0, lsl #3
    add r0, r0, #1
    strbhi r2, [r3, #4]
    ldr r3, [r1, #8]
    cmp r3, r0
    bhi .Lloc_0065f8
    pop {r4, r5, r6}
    bx lr

@ File offset 0x6628.
.type sub_006628, %function
sub_006628:
    ldr r1, [r0, #8]
    mov r3, #1
    str r1, [r0, #248]
    ldr r2, [r0, #12]
    str r2, [r0, #252]
    add r2, r1, #160
    ldr r1, [r1, #168]
    cmp r1, #0
    mov r1, #0
    bls .Lloc_006678

@ File offset 0x6650.
.Lloc_006650:
    ldr ip, [r2, #4]
    cmp ip, #0
    ldrne r5, [r2, #8]
    cmpne r5, r1
    addhi ip, ip, r1, lsl #3
    add r1, r1, #1
    strbhi r3, [ip, #4]
    ldr ip, [r2, #8]
    cmp ip, r1
    bhi .Lloc_006650

@ File offset 0x6678.
.Lloc_006678:
    ldr r0, [r0, #12]
    mov r2, #1
    add r1, r0, #320
    ldr r3, [r0, #328]
    mov r0, #0
    cmp r3, #0
    bls sub_00652c

@ File offset 0x6694.
.Lloc_006694:
    ldr r3, [r1, #4]
    cmp r3, #0
    ldrne r4, [r1, #8]
    cmpne r4, r0
    addhi r3, r3, r0, lsl #3
    add r0, r0, #1
    strbhi r2, [r3, #4]
    ldr r3, [r1, #8]
    cmp r3, r0
    bhi .Lloc_006694
    pop {r4, r5, r6}
    bx lr

@ File offset 0x66c4.
.type sub_0066c4, %function
sub_0066c4:
    ldr r1, [r0, #8]
    mov r3, #1
    str r1, [r0, #248]
    ldr r2, [r0, #12]
    str r2, [r0, #252]
    add r2, r1, #160
    ldr r1, [r1, #168]
    cmp r1, #0
    mov r1, #0
    bls .Lloc_006714

@ File offset 0x66ec.
.Lloc_0066ec:
    ldr ip, [r2, #4]
    cmp ip, #0
    ldrne r5, [r2, #8]
    cmpne r5, r1
    addhi ip, ip, r1, lsl #3
    add r1, r1, #1
    strbhi r3, [ip, #4]
    ldr ip, [r2, #8]
    cmp ip, r1
    bhi .Lloc_0066ec

@ File offset 0x6714.
.Lloc_006714:
    ldr r0, [r0, #12]
    mov r2, #1
    add r1, r0, #320
    ldr r3, [r0, #328]
    mov r0, #0
    cmp r3, #0
    bls sub_00652c

@ File offset 0x6730.
.Lloc_006730:
    ldr r3, [r1, #4]
    cmp r3, #0
    ldrne r4, [r1, #8]
    cmpne r4, r0
    addhi r3, r3, r0, lsl #3
    add r0, r0, #1
    strbhi r2, [r3, #4]
    ldr r3, [r1, #8]
    cmp r3, r0
    bhi .Lloc_006730
    pop {r4, r5, r6}
    bx lr

@ File offset 0x6760.
.type sub_006760, %function
sub_006760:
    ldr r1, [r0, #8]
    mov r3, #1
    str r1, [r0, #248]
    ldr r2, [r0, #12]
    str r2, [r0, #252]
    add r2, r1, #160
    ldr r1, [r1, #168]
    cmp r1, #0
    mov r1, #0
    bls .Lloc_0067b0

@ File offset 0x6788.
.Lloc_006788:
    ldr ip, [r2, #4]
    cmp ip, #0
    ldrne r5, [r2, #8]
    cmpne r5, r1
    addhi ip, ip, r1, lsl #3
    add r1, r1, #1
    strbhi r3, [ip, #4]
    ldr ip, [r2, #8]
    cmp ip, r1
    bhi .Lloc_006788

@ File offset 0x67b0.
.Lloc_0067b0:
    ldr r0, [r0, #12]
    mov r2, #1
    add r1, r0, #320
    ldr r3, [r0, #328]
    mov r0, #0
    cmp r3, #0
    bls sub_00652c

@ File offset 0x67cc.
.Lloc_0067cc:
    ldr r3, [r1, #4]
    cmp r3, #0
    ldrne r4, [r1, #8]
    cmpne r4, r0
    addhi r3, r3, r0, lsl #3
    add r0, r0, #1
    strbhi r2, [r3, #4]
    ldr r3, [r1, #8]
    cmp r3, r0
    bhi .Lloc_0067cc
    pop {r4, r5, r6}
    bx lr

@ File offset 0x67fc.
.type sub_0067fc, %function
sub_0067fc:
    ldr r1, [r0, #8]
    mov r3, #1
    str r1, [r0, #248]
    ldr r2, [r0, #12]
    str r2, [r0, #252]
    add r2, r1, #160
    ldr r1, [r1, #168]
    cmp r1, #0
    mov r1, #0
    bls .Lloc_00684c

@ File offset 0x6824.
.Lloc_006824:
    ldr ip, [r2, #4]
    cmp ip, #0
    ldrne r5, [r2, #8]
    cmpne r5, r1
    addhi ip, ip, r1, lsl #3
    add r1, r1, #1
    strbhi r3, [ip, #4]
    ldr ip, [r2, #8]
    cmp ip, r1
    bhi .Lloc_006824

@ File offset 0x684c.
.Lloc_00684c:
    ldr r0, [r0, #12]
    mov r2, #1
    add r1, r0, #320
    ldr r3, [r0, #328]
    mov r0, #0
    cmp r3, #0
    bls sub_00652c

@ File offset 0x6868.
.Lloc_006868:
    ldr r3, [r1, #4]
    cmp r3, #0
    ldrne r4, [r1, #8]
    cmpne r4, r0
    addhi r3, r3, r0, lsl #3
    add r0, r0, #1
    strbhi r2, [r3, #4]
    ldr r3, [r1, #8]
    cmp r3, r0
    bhi .Lloc_006868
    pop {r4, r5, r6}
    bx lr

@ File offset 0x6898.
.type sub_006898, %function
sub_006898:
    ldr r1, [r0, #8]
    mov r3, #1
    str r1, [r0, #248]
    ldr r2, [r0, #12]
    str r2, [r0, #252]
    add r2, r1, #160
    ldr r1, [r1, #168]
    cmp r1, #0
    mov r1, #0
    bls .Lloc_0068e8

@ File offset 0x68c0.
.Lloc_0068c0:
    ldr ip, [r2, #4]
    cmp ip, #0
    ldrne r5, [r2, #8]
    cmpne r5, r1
    addhi ip, ip, r1, lsl #3
    add r1, r1, #1
    strbhi r3, [ip, #4]
    ldr ip, [r2, #8]
    cmp ip, r1
    bhi .Lloc_0068c0

@ File offset 0x68e8.
.Lloc_0068e8:
    ldr r0, [r0, #12]
    mov r2, #1
    add r1, r0, #320
    ldr r3, [r0, #328]
    mov r0, #0
    cmp r3, #0
    bls sub_00652c

@ File offset 0x6904.
.Lloc_006904:
    ldr r3, [r1, #4]
    cmp r3, #0
    ldrne r4, [r1, #8]
    cmpne r4, r0
    addhi r3, r3, r0, lsl #3
    add r0, r0, #1
    strbhi r2, [r3, #4]
    ldr r3, [r1, #8]
    cmp r3, r0
    bhi .Lloc_006904
    pop {r4, r5, r6}
    bx lr

@ File offset 0x6934.
.type sub_006934, %function
sub_006934:
    ldr r1, [r0, #8]
    mov r3, #1
    str r1, [r0, #248]
    ldr r2, [r0, #12]
    str r2, [r0, #252]
    add r2, r1, #160
    ldr r1, [r1, #168]
    cmp r1, #0
    mov r1, #0
    bls .Lloc_006984

@ File offset 0x695c.
.Lloc_00695c:
    ldr ip, [r2, #4]
    cmp ip, #0
    ldrne r5, [r2, #8]
    cmpne r5, r1
    addhi ip, ip, r1, lsl #3
    add r1, r1, #1
    strbhi r3, [ip, #4]
    ldr ip, [r2, #8]
    cmp ip, r1
    bhi .Lloc_00695c

@ File offset 0x6984.
.Lloc_006984:
    ldr r0, [r0, #12]
    mov r2, #1
    add r1, r0, #320
    ldr r3, [r0, #328]
    mov r0, #0
    cmp r3, #0
    bls sub_00652c

@ File offset 0x69a0.
.Lloc_0069a0:
    ldr r3, [r1, #4]
    cmp r3, #0
    ldrne r4, [r1, #8]
    cmpne r4, r0
    addhi r3, r3, r0, lsl #3
    add r0, r0, #1
    strbhi r2, [r3, #4]
    ldr r3, [r1, #8]
    cmp r3, r0
    bhi .Lloc_0069a0
    pop {r4, r5, r6}
    bx lr

@ File offset 0x69d0.
.type sub_0069d0, %function
sub_0069d0:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r5, r1
    ldr r0, [r0, #396]
    mov r2, #26
    mov r1, #6
    bl import_veneer_0005a8
    ldr r1, [r4, #396]
    mov r0, #0
    cmp r5, #47
    strb r0, [r1]
    ldrcc pc, [pc, r5, lsl #2]
    b .Lloc_00705c

@ File offset 0x6a04.
.Lloc_006a04:
    .fill 0x4, 1, 0x00

@ File offset 0x6a08.
.Lloc_006a08:
    .fill 0x4, 1, 0x00

@ File offset 0x6a0c.
.Lloc_006a0c:
    .fill 0x4, 1, 0x00

@ File offset 0x6a10.
.Lloc_006a10:
    .fill 0x4, 1, 0x00

@ File offset 0x6a14.
.Lloc_006a14:
    .fill 0x4, 1, 0x00

@ File offset 0x6a18.
.Lloc_006a18:
    .fill 0x4, 1, 0x00

@ File offset 0x6a1c.
.Lloc_006a1c:
    .fill 0x4, 1, 0x00

@ File offset 0x6a20.
.Lloc_006a20:
    .fill 0x4, 1, 0x00

@ File offset 0x6a24.
.Lloc_006a24:
    .fill 0x4, 1, 0x00

@ File offset 0x6a28.
.Lloc_006a28:
    .fill 0x4, 1, 0x00

@ File offset 0x6a2c.
.Lloc_006a2c:
    .fill 0x4, 1, 0x00

@ File offset 0x6a30.
.Lloc_006a30:
    .fill 0x4, 1, 0x00

@ File offset 0x6a34.
.Lloc_006a34:
    .fill 0x4, 1, 0x00

@ File offset 0x6a38.
.Lloc_006a38:
    .fill 0x4, 1, 0x00

@ File offset 0x6a3c.
.Lloc_006a3c:
    .fill 0x4, 1, 0x00

@ File offset 0x6a40.
.Lloc_006a40:
    .fill 0x4, 1, 0x00

@ File offset 0x6a44.
.Lloc_006a44:
    .fill 0x4, 1, 0x00

@ File offset 0x6a48.
.Lloc_006a48:
    .fill 0x4, 1, 0x00

@ File offset 0x6a4c.
.Lloc_006a4c:
    .fill 0x4, 1, 0x00

@ File offset 0x6a50.
.Lloc_006a50:
    .fill 0x4, 1, 0x00

@ File offset 0x6a54.
.Lloc_006a54:
    .fill 0x4, 1, 0x00

@ File offset 0x6a58.
.Lloc_006a58:
    .fill 0x4, 1, 0x00

@ File offset 0x6a5c.
.Lloc_006a5c:
    .fill 0x4, 1, 0x00

@ File offset 0x6a60.
.Lloc_006a60:
    .fill 0x4, 1, 0x00

@ File offset 0x6a64.
.Lloc_006a64:
    .fill 0x4, 1, 0x00

@ File offset 0x6a68.
.Lloc_006a68:
    .fill 0x4, 1, 0x00

@ File offset 0x6a6c.
.Lloc_006a6c:
    .fill 0x4, 1, 0x00

@ File offset 0x6a70.
.Lloc_006a70:
    .fill 0x4, 1, 0x00

@ File offset 0x6a74.
.Lloc_006a74:
    .fill 0x4, 1, 0x00

@ File offset 0x6a78.
.Lloc_006a78:
    .fill 0x4, 1, 0x00

@ File offset 0x6a7c.
.Lloc_006a7c:
    .fill 0x4, 1, 0x00

@ File offset 0x6a80.
.Lloc_006a80:
    .fill 0x4, 1, 0x00

@ File offset 0x6a84.
.Lloc_006a84:
    .fill 0x4, 1, 0x00

@ File offset 0x6a88.
.Lloc_006a88:
    .fill 0x4, 1, 0x00

@ File offset 0x6a8c.
.Lloc_006a8c:
    .fill 0x4, 1, 0x00

@ File offset 0x6a90.
.Lloc_006a90:
    .fill 0x4, 1, 0x00

@ File offset 0x6a94.
.Lloc_006a94:
    .fill 0x4, 1, 0x00

@ File offset 0x6a98.
.Lloc_006a98:
    .fill 0x4, 1, 0x00

@ File offset 0x6a9c.
.Lloc_006a9c:
    .fill 0x4, 1, 0x00

@ File offset 0x6aa0.
.Lloc_006aa0:
    .fill 0x4, 1, 0x00

@ File offset 0x6aa4.
.Lloc_006aa4:
    .fill 0x4, 1, 0x00

@ File offset 0x6aa8.
.Lloc_006aa8:
    .fill 0x4, 1, 0x00

@ File offset 0x6aac.
.Lloc_006aac:
    .fill 0x4, 1, 0x00

@ File offset 0x6ab0.
.Lloc_006ab0:
    .fill 0x4, 1, 0x00

@ File offset 0x6ab4.
.Lloc_006ab4:
    .fill 0x4, 1, 0x00

@ File offset 0x6ab8.
.Lloc_006ab8:
    .fill 0x4, 1, 0x00

@ File offset 0x6abc.
.Lloc_006abc:
    .fill 0x4, 1, 0x00

@ File offset 0x6ac0.
.type sub_006ac0, %function
sub_006ac0:
    mov r1, #0
    mov r0, r4
    bl sub_005a60
    ldr r1, [r4, #396]
    mov r0, #3
    mov r2, #0
    strb r0, [r1, #1]
    ldr r1, [r4, #348]
    mov r0, r4
    bl import_veneer_000520
    ldr r0, [r4, #388]
    mov r1, #1
    b .Lloc_00703c

@ File offset 0x6af4.
.type sub_006af4, %function
sub_006af4:
    mov r1, #1
    mov r0, r4
    bl sub_005a60
    ldr r2, [r4, #396]
    mov r1, #3
    mov r0, #4
    strb r1, [r2, #1]
    ldr r1, [r4, #396]
    mov r2, #0
    strb r0, [r1, #2]
    ldr r1, [r4, #348]
    mov r0, r4
    bl import_veneer_000520
    ldr r1, [r4, #352]
    mov r0, r4
    mov r2, #7
    bl import_veneer_000520
    ldr r0, [r4, #388]
    mov r1, #1
    b .Lloc_00703c

@ File offset 0x6b44.
.type sub_006b44, %function
sub_006b44:
    mov r6, #1
    mov r1, #6
    mov r7, r6
    mov r0, r4
    bl sub_005a60
    strb r6, [r4, #392]
    strb r7, [r4, #393]
    ldr r1, [r4, #348]
    mov r0, r4
    mov r2, #8
    bl import_veneer_000520
    ldr r1, [r4, #352]
    mov r0, r4
    mov r2, #9
    bl import_veneer_000520
    ldr r2, [r4, #396]
    mov r1, #6
    mov r0, #7
    strb r1, [r2, #1]
    ldr r1, [r4, #396]
    strb r0, [r1, #2]
    ldr r0, [r4, #388]
    mov r1, #2
    b .Lloc_00703c

@ File offset 0x6ba4.
.type sub_006ba4, %function
sub_006ba4:
    mov r1, #7
    mov r0, r4
    bl sub_005a60
    ldr r0, [r4, #388]
    mov r1, #3
    b .Lloc_00703c

@ File offset 0x6bbc.
.type sub_006bbc, %function
sub_006bbc:
    mov r1, #6
    mov r0, r4
    bl sub_005a60
    ldr r0, [r4, #388]
    mov r1, #4
    b .Lloc_00703c

@ File offset 0x6bd4.
.type sub_006bd4, %function
sub_006bd4:
    mov r1, #6
    mov r0, r4
    bl sub_005a60
    ldr r0, [r4, #388]
    mov r1, #5
    b .Lloc_00703c

@ File offset 0x6bec.
.type sub_006bec, %function
sub_006bec:
    mov r1, #6
    mov r0, r4
    bl sub_005a60
    ldr r0, [r4, #388]
    mov r1, #6
    b .Lloc_00703c

@ File offset 0x6c04.
.type sub_006c04, %function
sub_006c04:
    mov r1, #6
    mov r0, r4
    bl sub_005a60
    ldr r0, [r4, #388]
    mov r1, #7
    b .Lloc_00703c

@ File offset 0x6c1c.
.type sub_006c1c, %function
sub_006c1c:
    mov r1, #6
    mov r0, r4
    bl sub_005a60
    ldr r0, [r4, #388]
    mov r1, #8
    b .Lloc_00703c

@ File offset 0x6c34.
.type sub_006c34, %function
sub_006c34:
    mov r1, #6
    mov r0, r4
    bl sub_005a60
    ldr r0, [r4, #388]
    mov r1, #9
    b .Lloc_00703c

@ File offset 0x6c4c.
.type sub_006c4c, %function
sub_006c4c:
    ldr r0, [r4, #388]
    mov r1, #10
    bl sub_005404
    mov r1, #0
    mov r0, r4
    bl sub_005a60
    ldr r1, [r4, #396]
    mov r0, #8
    mov r2, #70
    strb r0, [r1, #1]
    ldr r1, [r4, #348]
    mov r0, r4
    b .Lloc_006dd0

@ File offset 0x6c80.
.type sub_006c80, %function
sub_006c80:
    mov r1, #6
    mov r0, r4
    bl sub_005a60
    ldr r1, [r4, #348]
    mov r0, r4
    mov r2, #0
    bl import_veneer_000520
    ldr r0, [r4, #388]
    mov r1, #11
    b .Lloc_00703c

@ File offset 0x6ca8.
.type sub_006ca8, %function
sub_006ca8:
    mov r1, #6
    mov r0, r4
    bl sub_005a60
    ldr r0, [r4, #388]
    mov r1, #12
    b .Lloc_00703c

@ File offset 0x6cc0.
.type sub_006cc0, %function
sub_006cc0:
    mov r1, #6
    mov r0, r4
    bl sub_005a60
    ldr r0, [r4, #388]
    mov r1, #13
    b .Lloc_00703c

@ File offset 0x6cd8.
.type sub_006cd8, %function
sub_006cd8:
    mov r1, #6
    mov r0, r4
    bl sub_005a60
    ldr r0, [r4, #388]
    mov r1, #14
    b .Lloc_00703c

@ File offset 0x6cf0.
.type sub_006cf0, %function
sub_006cf0:
    mov r1, #6
    mov r0, r4
    bl sub_005a60
    ldr r0, [r4, #388]
    mov r1, #15
    b .Lloc_00703c

@ File offset 0x6d08.
.type sub_006d08, %function
sub_006d08:
    mov r1, #6
    mov r0, r4
    bl sub_005a60
    ldr r0, [r4, #388]
    mov r1, #16
    b .Lloc_00703c

@ File offset 0x6d20.
.type sub_006d20, %function
sub_006d20:
    mov r1, #6
    mov r0, r4
    bl sub_005a60
    ldr r0, [r4, #388]
    mov r1, #17
    b .Lloc_00703c

@ File offset 0x6d38.
.type sub_006d38, %function
sub_006d38:
    mov r1, #6
    mov r0, r4
    bl sub_005a60
    nop {0}
    nop {0}
    b .Lloc_00705c

@ File offset 0x6d50.
.type sub_006d50, %function
sub_006d50:
    mov r1, #6
    mov r0, r4
    bl sub_005a60
    ldr r0, [r4, #388]
    mov r1, #0
    b .Lloc_00703c

@ File offset 0x6d68.
.type sub_006d68, %function
sub_006d68:
    mov r1, #2
    mov r0, r4
    bl sub_005a60
    ldr r0, [r4, #388]
    mov r1, #18
    bl sub_005404
    ldr r3, [r4, #396]
    mov r2, #15
    mov r1, #16
    mov r0, #17
    strb r2, [r3, #1]
    ldr r2, [r4, #396]
    strb r1, [r2, #2]
    ldr r1, [r4, #396]
    mov r2, #3
    strb r0, [r1, #3]
    ldr r1, [r4, #348]
    mov r0, r4
    bl import_veneer_000520
    ldr r1, [r4, #352]
    mov r0, r4
    mov r2, #4
    bl import_veneer_000520
    ldr r1, [r4, #356]
    mov r0, r4
    mov r2, #5

@ File offset 0x6dd0.
.Lloc_006dd0:
    bl import_veneer_000520
    b .Lloc_00705c

@ File offset 0x6dd8.
.type sub_006dd8, %function
sub_006dd8:
    mov r1, #0
    mov r0, r4
    bl sub_005a60
    ldr r0, [r4, #388]
    mov r1, #18
    bl sub_005404
    ldr r1, [r4, #396]
    mov r0, #16
    mov r2, #4
    strb r0, [r1, #1]
    ldr r1, [r4, #348]
    mov r0, r4
    bl import_veneer_000520
    nop {0}
    nop {0}
    b .Lloc_00705c

@ File offset 0x6e18.
.type sub_006e18, %function
sub_006e18:
    mov r1, #6
    mov r0, r4
    bl sub_005a60
    ldr r0, [r4, #388]
    mov r1, #19
    b .Lloc_00703c

@ File offset 0x6e30.
.type sub_006e30, %function
sub_006e30:
    mov r1, #6
    mov r0, r4
    bl sub_005a60
    ldr r0, [r4, #388]
    mov r1, #20
    b .Lloc_00703c

@ File offset 0x6e48.
.type sub_006e48, %function
sub_006e48:
    mov r1, #6
    mov r0, r4
    bl sub_005a60
    ldr r0, [r4, #388]
    mov r1, #21
    b .Lloc_00703c

@ File offset 0x6e60.
.type sub_006e60, %function
sub_006e60:
    mov r1, #6
    mov r0, r4
    bl sub_005a60
    ldr r0, [r4, #388]
    mov r1, #22
    b .Lloc_00703c

@ File offset 0x6e78.
.type sub_006e78, %function
sub_006e78:
    mov r1, #6
    mov r0, r4
    bl sub_005a60
    ldr r0, [r4, #388]
    mov r1, #23
    b .Lloc_00703c

@ File offset 0x6e90.
.type sub_006e90, %function
sub_006e90:
    mov r1, #6
    mov r0, r4
    bl sub_005a60
    ldr r0, [r4, #388]
    mov r1, #24
    b .Lloc_00703c

@ File offset 0x6ea8.
.type sub_006ea8, %function
sub_006ea8:
    mov r1, #6
    mov r0, r4
    bl sub_005a60
    ldr r0, [r4, #388]
    mov r1, #25
    b .Lloc_00703c

@ File offset 0x6ec0.
.type sub_006ec0, %function
sub_006ec0:
    mov r1, #6
    mov r0, r4
    bl sub_005a60
    ldr r0, [r4, #388]
    mov r1, #26
    b .Lloc_00703c

@ File offset 0x6ed8.
.type sub_006ed8, %function
sub_006ed8:
    mov r1, #6
    mov r0, r4
    bl sub_005a60
    ldr r0, [r4, #388]
    mov r1, #27
    b .Lloc_00703c

@ File offset 0x6ef0.
.type sub_006ef0, %function
sub_006ef0:
    mov r1, #5
    mov r0, r4
    bl sub_005a60
    ldr r0, [r4, #388]
    mov r1, #28
    b .Lloc_00703c

@ File offset 0x6f08.
.type sub_006f08, %function
sub_006f08:
    mov r1, #5
    mov r0, r4
    bl sub_005a60
    ldr r0, [r4, #388]
    mov r1, #29
    b .Lloc_00703c

@ File offset 0x6f20.
.type sub_006f20, %function
sub_006f20:
    mov r1, #5
    mov r0, r4
    bl sub_005a60
    ldr r0, [r4, #388]
    mov r1, #30
    b .Lloc_00703c

@ File offset 0x6f38.
.type sub_006f38, %function
sub_006f38:
    mov r1, #5
    mov r0, r4
    bl sub_005a60
    ldr r0, [r4, #388]
    mov r1, #31
    b .Lloc_00703c

@ File offset 0x6f50.
.type sub_006f50, %function
sub_006f50:
    mov r1, #5
    mov r0, r4
    bl sub_005a60
    ldr r0, [r4, #388]
    mov r1, #32
    b .Lloc_00703c

@ File offset 0x6f68.
.type sub_006f68, %function
sub_006f68:
    mov r1, #5
    mov r0, r4
    bl sub_005a60
    ldr r0, [r4, #388]
    mov r1, #33
    b .Lloc_00703c

@ File offset 0x6f80.
.type sub_006f80, %function
sub_006f80:
    mov r1, #5
    mov r0, r4
    bl sub_005a60
    ldr r0, [r4, #388]
    mov r1, #34
    b .Lloc_00703c

@ File offset 0x6f98.
.type sub_006f98, %function
sub_006f98:
    mov r1, #5
    mov r0, r4
    bl sub_005a60
    ldr r0, [r4, #388]
    mov r1, #35
    b .Lloc_00703c

@ File offset 0x6fb0.
.type sub_006fb0, %function
sub_006fb0:
    mov r1, #6
    mov r0, r4
    bl sub_005a60
    ldr r0, [r4, #388]
    mov r1, #36
    b .Lloc_00703c

@ File offset 0x6fc8.
.type sub_006fc8, %function
sub_006fc8:
    mov r1, #6
    mov r0, r4
    bl sub_005a60
    ldr r0, [r4, #388]
    mov r1, #37
    b .Lloc_00703c

@ File offset 0x6fe0.
.type sub_006fe0, %function
sub_006fe0:
    mov r1, #6
    mov r0, r4
    bl sub_005a60
    ldr r0, [r4, #388]
    mov r1, #38
    b .Lloc_00703c

@ File offset 0x6ff8.
.type sub_006ff8, %function
sub_006ff8:
    mov r1, #6
    mov r0, r4
    bl sub_005a60
    ldr r0, [r4, #388]
    mov r1, #39
    b .Lloc_00703c

@ File offset 0x7010.
.type sub_007010, %function
sub_007010:
    mov r1, #6
    mov r0, r4
    bl sub_005a60
    ldr r0, [r4, #388]
    mov r1, #40
    b .Lloc_00703c

@ File offset 0x7028.
.type sub_007028, %function
sub_007028:
    mov r1, #6
    mov r0, r4
    bl sub_005a60
    ldr r0, [r4, #388]
    mov r1, #41

@ File offset 0x703c.
.Lloc_00703c:
    bl sub_005404
    b .Lloc_00705c

@ File offset 0x7044.
.type sub_007044, %function
sub_007044:
    mov r1, #6
    mov r0, r4
    bl sub_005a60
    ldr r0, [r4, #388]
    mov r1, #42
    bl sub_005404

@ File offset 0x705c.
.Lloc_00705c:
    strb r5, [r4, #344]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x7064.
.type sub_007064, %function
sub_007064:
    push {r4, lr}
    mov r4, r0
    cmp r1, #8
    mov r0, #4
    ldrcc pc, [pc, r1, lsl #2]

@ File offset 0x7078.
.type sub_007078, %function
sub_007078:
    pop {r4, pc}

@ File offset 0x707c.
.Lloc_00707c:
    .fill 0x4, 1, 0x00

@ File offset 0x7080.
.Lloc_007080:
    .fill 0x4, 1, 0x00

@ File offset 0x7084.
.Lloc_007084:
    .fill 0x4, 1, 0x00

@ File offset 0x7088.
.Lloc_007088:
    .fill 0x4, 1, 0x00

@ File offset 0x708c.
.Lloc_00708c:
    .fill 0x4, 1, 0x00

@ File offset 0x7090.
.Lloc_007090:
    .fill 0x4, 1, 0x00

@ File offset 0x7094.
.Lloc_007094:
    .fill 0x4, 1, 0x00

@ File offset 0x7098.
.Lloc_007098:
    .fill 0x4, 1, 0x00

@ File offset 0x709c.
.type sub_00709c, %function
sub_00709c:
    mov r0, #2
    b .Lloc_007138

@ File offset 0x70a4.
.type sub_0070a4, %function
sub_0070a4:
    mov r1, #2
    str r0, [r4, #48]
    strb r1, [r4, #52]
    ldr r0, [r4, #44]
    pop {r4, lr}
    mov r1, #0
    b sub_00715c

@ File offset 0x70c0.
.type sub_0070c0, %function
sub_0070c0:
    ldr r2, [r4, #40]
    mov r1, #6
    ldr r2, [r2, #60]
    strb r1, [r2, #26]
    mov r1, #3
    strb r1, [r4, #52]
    str r0, [r4, #48]
    ldr r0, [r4, #44]
    pop {r4, lr}
    mov r1, #0
    b sub_00715c

@ File offset 0x70ec.
.type sub_0070ec, %function
sub_0070ec:
    ldr r1, [r4, #48]
    cmp r1, #3
    beq .Lloc_007110

@ File offset 0x70f8.
.type sub_0070f8, %function
sub_0070f8:
    mov r1, #0
    str r0, [r4, #48]
    strb r1, [r4, #52]
    ldr r0, [r4, #44]
    pop {r4, lr}
    b sub_00715c

@ File offset 0x7110.
.Lloc_007110:
    ldr r0, [r4, #40]
    ldr r0, [r0, #60]
    ldr r0, [r0, #8]
    bl import_veneer_000198
    cmp r0, #3
    ldr r0, [r4, #60]
    moveq r1, #1
    movne r1, #0
    bl sub_0069d0
    mov r0, #1

@ File offset 0x7138.
.Lloc_007138:
    str r0, [r4, #48]
    pop {r4, pc}

@ File offset 0x7140.
.type sub_007140, %function
sub_007140:
    mov r1, #1
    str r0, [r4, #48]
    strb r1, [r4, #52]
    ldr r0, [r4, #44]
    pop {r4, lr}
    mov r1, #0
    mov r0, r0

@ File offset 0x715c.
.type sub_00715c, %function
sub_00715c:
#ifdef CRO_USE_CPP
    cpp_body live_set_view_inputs_enabled, 0x30
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #12]
    mov r5, r1
    bl import_veneer_000548
    ldr r0, [r4, #8]
    mov r1, r5
    bl import_veneer_000548
    ldr r0, [r4, #4]
    mov r1, r5
    pop {r4, r5, r6, lr}
    b import_veneer_000548
#endif

@ File offset 0x718c.
.type sub_00718c, %function
sub_00718c:
#ifdef CRO_USE_CPP
    cpp_body live_release_result_at_00718c, 0x10
#else
    push {r4, lr}
    bl sub_00514c
    pop {r4, lr}
    b import_veneer_000190
#endif

@ File offset 0x719c.
.type sub_00719c, %function
sub_00719c:
#ifdef CRO_USE_CPP
    cpp_body live_forward_loaded_at_00719c, 0xc
#else
    ldr r0, [r0, #44]
    mov r1, #1
    b sub_00715c
#endif

@ File offset 0x71a8.
.type sub_0071a8, %function
sub_0071a8:
#ifdef CRO_USE_CPP
    cpp_body live_empty_callback_at_0007c8, 4
#else
    bx lr
#endif

@ File offset 0x71ac.
.type sub_0071ac, %function
sub_0071ac:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #48]
    cmp r0, #6
    ldrcc pc, [pc, r0, lsl #2]

@ File offset 0x71c0.
.type sub_0071c0, %function
sub_0071c0:
    pop {r4, r5, r6, pc}

@ File offset 0x71c4.
.Lloc_0071c4:
    .fill 0x4, 1, 0x00

@ File offset 0x71c8.
.Lloc_0071c8:
    .fill 0x4, 1, 0x00

@ File offset 0x71cc.
.Lloc_0071cc:
    .fill 0x4, 1, 0x00

@ File offset 0x71d0.
.Lloc_0071d0:
    .fill 0x4, 1, 0x00

@ File offset 0x71d4.
.Lloc_0071d4:
    .fill 0x4, 1, 0x00

@ File offset 0x71d8.
.Lloc_0071d8:
    .fill 0x4, 1, 0x00

@ File offset 0x71dc.
.type sub_0071dc, %function
sub_0071dc:
    ldr r0, [r4, #60]
    add r5, r4, #56
    cmp r0, #0
    beq .Lloc_00720c
    subs r0, r0, #1
    movne r6, #0
    str r0, [r5, #4]
    beq .Lloc_00720c

@ File offset 0x71fc.
.Lloc_0071fc:
    ldrb r0, [r5, #8]
    cmp r0, #0
    beq .Lloc_007214
    b .Lloc_007238

@ File offset 0x720c.
.Lloc_00720c:
    mov r6, #1
    b .Lloc_0071fc

@ File offset 0x7214.
.Lloc_007214:
    nop {0}
    bl import_veneer_000250
    ldr r0, [r0, #36]
    nop {0}
    bl import_veneer_0004a0
    cmp r0, #0
    moveq r0, #1
    movne r0, #0
    strb r0, [r5, #8]

@ File offset 0x7238.
.Lloc_007238:
    cmp r6, #0
    tstne r0, #255
    beq sub_0071c0
    ldr r0, [r4, #72]
    mov r1, #31
    bl sub_0069d0
    mov r0, #4
    str r0, [r4, #48]
    pop {r4, r5, r6, pc}

@ File offset 0x725c.
.type sub_00725c, %function
sub_00725c:
    ldr r0, [r4, #40]
    ldrsb r1, [r4, #52]
    str r1, [r0, #32]
    pop {r4, r5, r6, pc}

@ File offset 0x726c.
.type sub_00726c, %function
sub_00726c:
    sub r0, r0, #36
    mov r0, r0

@ File offset 0x7274.
.type sub_007274, %function
sub_007274:
    push {r4, r5, r6, lr}
    mov r4, r0
    cmp r1, #21
    mov r0, #5
    beq .Lloc_0072c0
    bgt .Lloc_0072b0
    cmp r1, #1
    beq .Lloc_0072dc
    cmp r1, #20
    bne .Lloc_007398
    ldr r0, [r4, #72]
    mov r1, #29
    bl sub_0069d0
    mov r0, #2
    b .Lloc_007394

@ File offset 0x72b0.
.Lloc_0072b0:
    cmp r1, #22
    beq .Lloc_007304
    cmp r1, #23
    bne .Lloc_007398

@ File offset 0x72c0.
.Lloc_0072c0:
    mov r1, #20
    str r0, [r4, #48]
    strb r1, [r4, #52]
    ldr r0, [r4, #44]
    pop {r4, r5, r6, lr}
    mov r1, #0
    b sub_00715c

@ File offset 0x72dc.
.Lloc_0072dc:
    ldr r1, [r4, #48]
    cmp r1, #4
    bne .Lloc_007398
    mov r1, #21
    str r0, [r4, #48]
    strb r1, [r4, #52]
    ldr r0, [r4, #44]
    pop {r4, r5, r6, lr}
    mov r1, #0
    b sub_00715c

@ File offset 0x7304.
.Lloc_007304:
    ldr r0, [r4, #40]
    ldr r6, .Lliteral_00739c
    ldr r5, [r0, #60]
    ldr r0, [r5, #8]
    ldrh r0, [r0, #174]
    cmp r0, r6
    beq .Lloc_007344
    bl import_veneer_000250
    ldr r0, [r0, #36]
    ldr r1, [r5, #8]
    mov r2, #0
    ldr r0, [r0, #4]
    ldrh r1, [r1, #174]
    add r0, r0, #12288
    add r0, r0, #2336
    bl import_veneer_000528

@ File offset 0x7344.
.Lloc_007344:
    ldr r0, [r5, #8]
    mov r1, #4
    strh r6, [r0, #174]
    ldr r0, [r5, #8]
    bl import_veneer_000530
    ldr r0, [r4, #72]
    mov r1, #30
    bl sub_0069d0
    ldr r0, [r4, #40]
    ldr r0, [r0, #8]
    ldr r5, [r0, #8]
    mov r0, #0
    strb r0, [r4, #64]
    mov r0, #90
    str r0, [r4, #60]
    bl import_veneer_000250
    ldr r0, [r0, #36]
    mov r1, r5
    bl import_veneer_000498
    mov r0, #3

@ File offset 0x7394.
.Lloc_007394:
    str r0, [r4, #48]

@ File offset 0x7398.
.Lloc_007398:
    pop {r4, r5, r6, pc}

@ File offset 0x739c.
.Lliteral_00739c:
    .word 0x0000ffff

@ File offset 0x73a0.
.type sub_0073a0, %function
sub_0073a0:
#ifdef CRO_USE_CPP
    cpp_body live_return_1_at_0007d4, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x73a8.
.type sub_0073a8, %function
sub_0073a8:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #44]
    mov r1, #7
    bl sub_006408
    ldr r0, [r4, #72]
    add r1, r4, #36
    str r1, [r0, #340]
    ldr r0, [r4, #72]
    mov r1, #28
    bl sub_0069d0
    mov r0, #1
    pop {r4, pc}

@ File offset 0x73dc.
.Lloc_0073dc:
    push {r4, lr}
    mov r4, r1
    bl import_veneer_0001a0
    ldr r1, .Lloc_007448
    add ip, r0, #36
    mov r2, #0
    add r3, r1, #80
    str r1, [r0]
    stm ip, {r3, r4}
    mov r1, #255
    ldr r3, [r4, #160]
    str r2, [r0, #48]
    str r3, [r0, #44]
    ldr r3, .Lloc_00744c
    strb r1, [r0, #52]
    str r2, [r0, #60]
    str r3, [r0, #56]
    strb r2, [r0, #64]
    str r2, [r0, #68]
    str r2, [r0, #72]
    ldr r1, [r0, #44]
    ldr r1, [r1, #8]
    str r1, [r0, #68]
    ldr r1, [r0, #44]
    ldr r1, [r1, #12]
    str r1, [r0, #72]
    pop {r4, pc}

@ File offset 0x7448.
.Lloc_007448:
    .fill 0x4, 1, 0x00

@ File offset 0x744c.
.Lloc_00744c:
    .fill 0x4, 1, 0x00

@ File offset 0x7450.
.type sub_007450, %function
sub_007450:
    ldr r1, .Lloc_007470
    push {r4, lr}
    add r2, r1, #80
    str r1, [r0]
    str r2, [r0, #36]
    bl import_veneer_0001a8
    pop {r4, lr}
    b import_veneer_000190

@ File offset 0x7470.
.Lloc_007470:
    .fill 0x4, 1, 0x00

@ File offset 0x7474.
.type sub_007474, %function
sub_007474:
    ldr r1, .Lloc_007488
    add r2, r1, #80
    str r1, [r0]
    str r2, [r0, #36]
    b import_veneer_0001a8

@ File offset 0x7488.
.Lloc_007488:
    .fill 0x4, 1, 0x00

@ File offset 0x748c.
.type sub_00748c, %function
sub_00748c:
    ldr r1, [r0, #64]
    add r3, r0, #36
    add r2, r0, #40
    str r3, [r1, #340]
    ldr r0, [r0, #44]
    ldr r0, [r0, #60]
    ldr r0, [r0, #4]
    str r2, [r0, #20]
    bx lr

@ File offset 0x74b0.
.type sub_0074b0, %function
sub_0074b0:
#ifdef CRO_USE_CPP
    cpp_body live_field_access_at_0074b0_uint32, 0x20
#else
    ldr r1, [r0, #64]
    mov r2, #0
    str r2, [r1, #340]
    ldr r0, [r0, #44]
    ldr r0, [r0, #60]
    ldr r0, [r0, #4]
    str r2, [r0, #20]
    bx lr
#endif

@ File offset 0x74d0.
.type sub_0074d0, %function
sub_0074d0:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r1, [r0, #52]
    ldr r0, [r0, #44]
    cmp r1, #12
    ldr r5, [r0, #60]
    ldrcc pc, [pc, r1, lsl #2]

@ File offset 0x74ec.
.type sub_0074ec, %function
sub_0074ec:
    pop {r4, r5, r6, pc}

@ File offset 0x74f0.
.Lloc_0074f0:
    .fill 0x4, 1, 0x00

@ File offset 0x74f4.
.Lloc_0074f4:
    .fill 0x4, 1, 0x00

@ File offset 0x74f8.
.Lloc_0074f8:
    .fill 0x4, 1, 0x00

@ File offset 0x74fc.
.Lloc_0074fc:
    .fill 0x4, 1, 0x00

@ File offset 0x7500.
.Lloc_007500:
    .fill 0x4, 1, 0x00

@ File offset 0x7504.
.Lloc_007504:
    .fill 0x4, 1, 0x00

@ File offset 0x7508.
.Lloc_007508:
    .fill 0x4, 1, 0x00

@ File offset 0x750c.
.Lloc_00750c:
    .fill 0x4, 1, 0x00

@ File offset 0x7510.
.Lloc_007510:
    .fill 0x4, 1, 0x00

@ File offset 0x7514.
.Lloc_007514:
    .fill 0x4, 1, 0x00

@ File offset 0x7518.
.Lloc_007518:
    .fill 0x4, 1, 0x00

@ File offset 0x751c.
.Lloc_00751c:
    .fill 0x4, 1, 0x00

@ File offset 0x7520.
.type sub_007520, %function
sub_007520:
    ldrb r0, [r5]
    cmp r0, #2
    movne r0, #1
    strne r0, [r4, #52]
    beq .Lloc_007594

@ File offset 0x7534.
.type sub_007534, %function
sub_007534:
    mov r0, #6
    strb r0, [r4, #68]
    ldr r0, [r4, #64]
    mov r1, #3
    bl sub_0069d0
    ldr r0, [r5, #4]
    nop {0}
    bl import_veneer_0001c0
    mov r0, #2
    str r0, [r4, #52]

@ File offset 0x755c.
.type sub_00755c, %function
sub_00755c:
    ldr r0, [r5, #4]
    bl import_veneer_0001c8
    cmp r0, #0
    nop {0}
    beq sub_0074ec
    ldr r0, [r4, #64]
    mov r1, #4
    bl sub_0069d0
    ldr r0, [r5, #4]
    mov r1, #0
    bl import_veneer_000678
    mov r0, #3
    nop {0}
    b .Lloc_007624

@ File offset 0x7594.
.Lloc_007594:
    mov r1, #0
    mov r0, #7
    strb r1, [r4, #68]
    str r0, [r4, #52]
    mov r0, #1
    strb r0, [r5]
    pop {r4, r5, r6, pc}

@ File offset 0x75b0.
.type sub_0075b0, %function
sub_0075b0:
    ldr r0, [r5, #4]
    bl import_veneer_0001d0
    mov r0, #5
    str r0, [r4, #52]

@ File offset 0x75c0.
.type sub_0075c0, %function
sub_0075c0:
    ldr r0, [r5, #4]
    bl import_veneer_0001d8
    cmp r0, #0
    nop {0}
    beq sub_0074ec
    ldrb r0, [r4, #68]
    cmp r0, #0
    movne r0, #7
    bne .Lloc_007624
    ldr r0, [r4, #64]
    mov r1, #5
    bl sub_0069d0
    mov r0, #6
    nop {0}
    b .Lloc_007624

@ File offset 0x75fc.
.type sub_0075fc, %function
sub_0075fc:
    ldrb r0, [r4, #68]
    cmp r0, #2
    beq .Lloc_007614
    mov r0, r4
    pop {r4, r5, r6, lr}
    b .Lloc_0077c8

@ File offset 0x7614.
.Lloc_007614:
    ldr r0, [r4, #64]
    mov r1, #6
    bl sub_0069d0
    mov r0, #8

@ File offset 0x7624.
.Lloc_007624:
    str r0, [r4, #52]
    pop {r4, r5, r6, pc}

@ File offset 0x762c.
.type sub_00762c, %function
sub_00762c:
    ldr r0, [r4, #64]
    ldr r1, [r0]
    ldr r2, [r1, #60]
    mov r1, #1
    blx r2
    ldr r0, [r5, #8]
    mov r1, #1
    bl import_veneer_000530
    ldr r1, [r5, #8]
    ldr r0, [r5, #32]
    add r1, r1, #176
    bl import_veneer_000680
    ldr r0, [r5, #8]!
    mov r2, #8192
    ldr r3, [r5, #20]
    add r1, r0, #176
    mov r0, r3
    bl import_veneer_000298
    ldr r0, [r4, #64]
    mov r1, #10
    bl sub_0069d0
    nop {0}
    nop {0}
    bl import_veneer_000250
    ldr r1, [r4, #44]
    ldr r0, [r0, #36]
    ldr r1, [r1, #8]
    ldr r1, [r1, #8]
    bl import_veneer_000498
    mov r0, #10
    str r0, [r4, #52]

@ File offset 0x76a8.
.type sub_0076a8, %function
sub_0076a8:
    nop {0}
    bl import_veneer_000250
    ldr r0, [r0, #36]
    nop {0}
    bl import_veneer_0004a0
    cmp r0, #0
    nop {0}
    bne sub_0074ec
    mov r1, #11
    mov r0, #6
    str r1, [r4, #52]
    strb r0, [r4, #56]
    ldr r0, [r4, #48]
    pop {r4, r5, r6, lr}
    mov r1, #0
    b sub_00715c

@ File offset 0x76e8.
.type sub_0076e8, %function
sub_0076e8:
    ldrsb r1, [r4, #56]
    str r1, [r0, #32]
    pop {r4, r5, r6, pc}

@ File offset 0x76f4.
.type sub_0076f4, %function
sub_0076f4:
#ifdef CRO_USE_CPP
    cpp_body live_deserialize_regulation_in_state_three, 0x40
    .set .Lloc_007730, sub_0076f4 + 0x3c
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #52]
    mov r1, r2
    cmp r0, #3
    bne .Lloc_007730
    ldr r0, [r4, #44]
    mov r2, #8192
    ldr r0, [r0, #60]
    ldr r0, [r0, #32]
    bl import_veneer_000298
    mov r1, #0
    mov r0, #4
    strb r1, [r4, #68]
    str r0, [r4, #52]

@ File offset 0x7730.
.Lloc_007730:
    pop {r4, pc}
#endif

@ File offset 0x7734.
.type sub_007734, %function
sub_007734:
#ifdef CRO_USE_CPP
    cpp_body live_empty_callback_at_0007c8, 4
#else
    bx lr
#endif

@ File offset 0x7738.
.type sub_007738, %function
sub_007738:
    push {r4, lr}
    mov r4, r0
    cmp r1, #0
    mov r0, #11
    beq .Lloc_007780
    cmp r1, #1
    bne .Lloc_007768
    ldr r1, [r4, #52]
    cmp r1, #6
    beq .Lloc_00776c
    cmp r1, #8
    beq .Lloc_00778c

@ File offset 0x7768.
.Lloc_007768:
    pop {r4, pc}

@ File offset 0x776c.
.Lloc_00776c:
    ldrb r1, [r4, #68]
    cmp r1, #0
    moveq r0, #7
    bne .Lloc_00778c
    b .Lloc_0077c0

@ File offset 0x7780.
.Lloc_007780:
    ldr r1, [r4, #52]
    cmp r1, #2
    beq .Lloc_0077a8

@ File offset 0x778c.
.Lloc_00778c:
    mov r1, #7
    str r0, [r4, #52]
    strb r1, [r4, #56]
    ldr r0, [r4, #48]
    pop {r4, lr}
    mov r1, #0
    b sub_00715c

@ File offset 0x77a8.
.Lloc_0077a8:
    ldr r0, [r4, #48]
    mov r1, #0
    bl sub_00715c
    mov r1, #2
    mov r0, #4
    strb r1, [r4, #68]

@ File offset 0x77c0.
.Lloc_0077c0:
    str r0, [r4, #52]
    pop {r4, pc}

@ File offset 0x77c8.
.Lloc_0077c8:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r4, r0
    ldr r0, [r0, #44]
    ldr r5, [r0, #60]
    ldr r0, [r5, #28]
    cmp r0, #0
    bne .Lloc_0077f8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000628

@ File offset 0x77f8.
.Lloc_0077f8:
    ldr r0, [r5, #32]
    cmp r0, #0
    bne .Lloc_007818
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000628

@ File offset 0x7818.
.Lloc_007818:
    ldr r0, [r5, #32]
    bl import_veneer_000688
    cmp r0, #0
    mov r6, #1
    mov r7, #8
    beq .Lloc_007968
    ldr r0, [r5, #32]
    mov r1, #31
    bl import_veneer_000690
    cmp r0, #0
    nop {0}
    beq .Lloc_007968
    bl import_veneer_000250
    ldr r0, [r0, #36]
    ldr r0, [r0, #4]
    add r0, r0, #3744
    bl import_veneer_000698
    ldr r2, [r5, #32]
    mov r1, r0
    mov r0, r2
    bl import_veneer_0006a0
    cmp r0, #0
    nop {0}
    beq .Lloc_007968
    ldr r0, [r5, #28]
    cmp r0, #0
    bne .Lloc_007898
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000628

@ File offset 0x7898.
.Lloc_007898:
    ldr r0, [r5, #32]
    cmp r0, #0
    bne .Lloc_0078b8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000628

@ File offset 0x78b8.
.Lloc_0078b8:
    ldr r0, [r5, #28]
    mov r1, #9
    bl import_veneer_0002a0
    mov r9, r0
    ldr r0, [r5, #32]
    mov r1, #9
    bl import_veneer_0002a0
    cmp r9, r0
    mov r8, #9
    bne .Lloc_007934
    bl import_veneer_000250
    nop {0}
    nop {0}
    bl import_veneer_0006a8
    mov r1, #0
    nop {0}
    bl import_veneer_0006b0
    mov r5, r0
    mov r2, #0
    mov r1, #8
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_007940
    mov r2, #0
    mov r1, #16
    mov r0, r5
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_007940

@ File offset 0x7934.
.Lloc_007934:
    strb r6, [r4, #68]
    str r8, [r4, #52]
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x7940.
.Lloc_007940:
    ldr r0, [r4, #64]
    ldr r1, [r0]
    ldr r2, [r1, #60]
    mov r1, #1
    blx r2
    ldr r0, [r4, #64]
    mov r1, #8
    bl sub_0069d0
    str r7, [r4, #52]
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x7968.
.Lloc_007968:
    ldr r0, [r4, #64]
    ldr r1, [r0]
    ldr r2, [r1, #60]
    mov r1, #1
    blx r2
    ldr r0, [r4, #64]
    mov r1, #9
    bl sub_0069d0
    str r7, [r4, #52]
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x7990.
.type sub_007990, %function
sub_007990:
#ifdef CRO_USE_CPP
    cpp_body live_return_1_at_0007d4, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x7998.
.type sub_007998, %function
sub_007998:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #48]
    mov r1, #2
    bl sub_006408
    ldr r0, [r4, #48]
    mov r1, #1
    bl sub_00715c
    ldr r0, [r4, #44]
    ldr r0, [r0, #60]
    ldrb r0, [r0]
    cmp r0, #2
    bne .Lloc_0079e0
    ldr r0, [r4, #64]
    ldr r1, [r0]
    ldr r2, [r1, #60]
    mov r1, #0
    blx r2

@ File offset 0x79e0.
.Lloc_0079e0:
    mov r0, #1
    pop {r4, pc}

@ File offset 0x79e8.
.Lloc_0079e8:
    push {r4, lr}
    mov r4, r1
    bl import_veneer_0001a0
    ldr r1, .Lloc_007a48
    add ip, r0, #36
    add lr, r0, #48
    add r2, r1, #88
    add r3, r2, #20
    str r1, [r0]
    stm ip, {r2, r3, r4}
    mov r2, #0
    ldr r1, [r4, #160]
    mov r3, #255
    mov ip, #6
    stm lr, {r1, r2}
    strb r3, [r0, #56]
    str r2, [r0, #60]
    str r2, [r0, #64]
    strb ip, [r0, #68]
    ldr r2, [r1, #4]
    str r2, [r0, #60]
    ldr r1, [r1, #12]
    str r1, [r0, #64]
    pop {r4, pc}

@ File offset 0x7a48.
.Lloc_007a48:
    .fill 0x4, 1, 0x00

@ File offset 0x7a4c.
.type sub_007a4c, %function
sub_007a4c:
#ifdef CRO_USE_CPP
    cpp_body live_release_result_at_007a4c, 0x10
#else
    push {r4, lr}
    bl import_veneer_0001a8
    pop {r4, lr}
    b import_veneer_000190
#endif

@ File offset 0x7a5c.
.type sub_007a5c, %function
sub_007a5c:
#ifdef CRO_USE_CPP
    cpp_body live_forward_at_007a5c, 0x4
#else
    b import_veneer_0001a8
#endif

@ File offset 0x7a60.
.type sub_007a60, %function
sub_007a60:
#ifdef CRO_USE_CPP
    cpp_body live_forward_loaded_at_007a60, 0xc
#else
    ldr r0, [r0, #44]
    mov r1, #1
    b sub_00715c
#endif

@ File offset 0x7a6c.
.type sub_007a6c, %function
sub_007a6c:
#ifdef CRO_USE_CPP
    cpp_body live_empty_callback_at_0007c8, 4
#else
    bx lr
#endif

@ File offset 0x7a70.
.type sub_007a70, %function
sub_007a70:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #48]
    cmp r0, #6
    ldrcc pc, [pc, r0, lsl #2]

@ File offset 0x7a84.
.type sub_007a84, %function
sub_007a84:
    pop {r4, r5, r6, pc}

@ File offset 0x7a88.
.Lloc_007a88:
    .fill 0x4, 1, 0x00

@ File offset 0x7a8c.
.Lloc_007a8c:
    .fill 0x4, 1, 0x00

@ File offset 0x7a90.
.Lloc_007a90:
    .fill 0x4, 1, 0x00

@ File offset 0x7a94.
.Lloc_007a94:
    .fill 0x4, 1, 0x00

@ File offset 0x7a98.
.Lloc_007a98:
    .fill 0x4, 1, 0x00

@ File offset 0x7a9c.
.Lloc_007a9c:
    .fill 0x4, 1, 0x00

@ File offset 0x7aa0.
.type sub_007aa0, %function
sub_007aa0:
    mov r0, #1
    str r0, [r4, #48]

@ File offset 0x7aa8.
.type sub_007aa8, %function
sub_007aa8:
    ldr r0, [r4, #40]
    mov r1, #12
    ldr r5, [r0, #60]
    ldr r0, [r5, #28]
    bl import_veneer_0002a0
    mov r6, r0
    ldr r0, [r5, #8]
    bl import_veneer_0002c8
    ldrh r0, [r0, #2]
    cmp r6, r0
    bls .Lloc_007afc
    subs r0, r6, r0
    beq .Lloc_007afc
    mov r1, #5
    mov r0, #12
    str r1, [r4, #48]
    strb r0, [r4, #52]
    ldr r0, [r4, #44]
    pop {r4, r5, r6, lr}
    mov r1, #0
    b sub_00715c

@ File offset 0x7afc.
.Lloc_007afc:
    ldr r0, [r4, #40]
    ldr r5, [r0, #60]
    bl import_veneer_000250
    ldr r0, [r0, #36]
    ldr r1, [r5, #8]
    mov r2, #0
    ldr r0, [r0, #4]
    ldrh r1, [r1, #174]
    add r0, r0, #12288
    add r0, r0, #2336
    bl import_veneer_000528
    ldr r0, [r5, #8]
    mvn r1, #0
    strh r1, [r0, #174]
    ldr r0, [r5, #8]
    mov r1, #3
    bl import_veneer_000530
    mov r0, #2
    nop {0}
    b .Lloc_007c04

@ File offset 0x7b4c.
.type sub_007b4c, %function
sub_007b4c:
    ldr r0, [r4, #60]
    mov r1, #20
    bl sub_0069d0
    ldr r0, [r4, #40]
    ldr r0, [r0, #8]
    ldr r5, [r0, #8]
    mov r0, #0
    strb r0, [r4, #72]
    mov r0, #90
    str r0, [r4, #68]
    bl import_veneer_000250
    ldr r0, [r0, #36]
    mov r1, r5
    bl import_veneer_000498
    mov r0, #3
    str r0, [r4, #48]

@ File offset 0x7b8c.
.type sub_007b8c, %function
sub_007b8c:
    ldr r0, [r4, #68]
    add r5, r4, #64
    cmp r0, #0
    beq .Lloc_007bbc
    subs r0, r0, #1
    movne r6, #0
    str r0, [r5, #4]
    beq .Lloc_007bbc

@ File offset 0x7bac.
.Lloc_007bac:
    ldrb r0, [r5, #8]
    cmp r0, #0
    beq .Lloc_007bc4
    b .Lloc_007be8

@ File offset 0x7bbc.
.Lloc_007bbc:
    mov r6, #1
    b .Lloc_007bac

@ File offset 0x7bc4.
.Lloc_007bc4:
    nop {0}
    bl import_veneer_000250
    ldr r0, [r0, #36]
    nop {0}
    bl import_veneer_0004a0
    cmp r0, #0
    moveq r0, #1
    movne r0, #0
    strb r0, [r5, #8]

@ File offset 0x7be8.
.Lloc_007be8:
    cmp r6, #0
    tstne r0, #255
    beq sub_007a84
    ldr r0, [r4, #60]
    mov r1, #18
    bl sub_0069d0
    mov r0, #4

@ File offset 0x7c04.
.Lloc_007c04:
    str r0, [r4, #48]
    pop {r4, r5, r6, pc}

@ File offset 0x7c0c.
.type sub_007c0c, %function
sub_007c0c:
    ldr r0, [r4, #40]
    ldrsb r1, [r4, #52]
    str r1, [r0, #32]
    pop {r4, r5, r6, pc}

@ File offset 0x7c1c.
.type sub_007c1c, %function
sub_007c1c:
    cmp r1, #1
    ldreq r1, [r0, #48]
    cmpeq r1, #4
    bne .Lloc_007c48
    mov r2, #5
    mov r1, #11
    str r2, [r0, #48]
    strb r1, [r0, #52]
    ldr r0, [r0, #44]
    mov r1, #0
    b sub_00715c

@ File offset 0x7c48.
.Lloc_007c48:
    bx lr

@ File offset 0x7c4c.
.type sub_007c4c, %function
sub_007c4c:
#ifdef CRO_USE_CPP
    cpp_body live_return_1_at_0007d4, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x7c54.
.type sub_007c54, %function
sub_007c54:
#ifdef CRO_USE_CPP
    cpp_body live_call_sequence_value_at_007c54, 0x40
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #44]
    mov r1, #4
    bl sub_006408
    ldr r0, [r4, #56]
    mov r1, #1
    bl sub_006294
    ldr r0, [r4, #60]
    add r1, r4, #36
    str r1, [r0, #340]
    ldr r0, [r4, #60]
    mov r1, #19
    bl sub_0069d0
    mov r0, #1
    pop {r4, pc}
#endif

@ File offset 0x7c94.
.Lloc_007c94:
    push {r4, lr}
    mov r4, r1
    bl import_veneer_0001a0
    ldr r1, .Lloc_007cfc
    add ip, r0, #36
    mov r2, #0
    add r3, r1, #80
    str r1, [r0]
    stm ip, {r3, r4}
    mov r1, #255
    ldr r3, [r4, #160]
    str r2, [r0, #48]
    str r3, [r0, #44]
    ldr r3, .Lloc_007d00
    strb r1, [r0, #52]
    str r2, [r0, #56]
    strd r2, [r0, #60]
    str r2, [r0, #68]
    strb r2, [r0, #72]
    ldr r1, [r0, #44]
    ldr r1, [r1, #8]
    str r1, [r0, #56]
    ldr r1, [r0, #44]
    ldr r1, [r1, #12]
    str r1, [r0, #60]
    pop {r4, pc}

@ File offset 0x7cfc.
.Lloc_007cfc:
    .fill 0x4, 1, 0x00

@ File offset 0x7d00.
.Lloc_007d00:
    .fill 0x4, 1, 0x00

@ File offset 0x7d04.
.type sub_007d04, %function
sub_007d04:
    ldr r1, .Lloc_007d24
    push {r4, lr}
    add r2, r1, #80
    str r1, [r0]
    str r2, [r0, #36]
    bl import_veneer_0001a8
    pop {r4, lr}
    b import_veneer_000190

@ File offset 0x7d24.
.Lloc_007d24:
    .fill 0x4, 1, 0x00

@ File offset 0x7d28.
.type sub_007d28, %function
sub_007d28:
    ldr r1, .Lloc_007d3c
    add r2, r1, #80
    str r1, [r0]
    str r2, [r0, #36]
    b import_veneer_0001a8

@ File offset 0x7d3c.
.Lloc_007d3c:
    .fill 0x4, 1, 0x00

@ File offset 0x7d40.
.type sub_007d40, %function
sub_007d40:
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

@ File offset 0x7d68.
.type sub_007d68, %function
sub_007d68:
#ifdef CRO_USE_CPP
    cpp_body live_indirect_dispatch_value_at_007d68, 0x10
#else
    ldr r0, [r0, #36]
    ldr r1, [r0]
    ldr r1, [r1, #20]
    bx r1
#endif

@ File offset 0x7d78.
.type sub_007d78, %function
sub_007d78:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #36]
    ldr r1, [r0]
    ldr r1, [r1, #28]
    blx r1
    cmp r0, #0
    movne r0, #0
    bne .Lloc_007ddc
    ldr r0, [r4, #36]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_007dbc
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #36]

@ File offset 0x7dbc.
.Lloc_007dbc:
    ldr r0, [r4, #40]
    cmp r0, #0
    beq .Lloc_007dd8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #40]

@ File offset 0x7dd8.
.Lloc_007dd8:
    mov r0, #1

@ File offset 0x7ddc.
.Lloc_007ddc:
    pop {r4, r5, r6, pc}

@ File offset 0x7de0.
.type sub_007de0, %function
sub_007de0:
#ifdef CRO_USE_CPP
    cpp_body live_indirect_dispatch_value_at_007de0, 0x14
#else
    ldr r0, [r0, #36]
    mov r1, r2
    ldr r3, [r0]
    ldr r3, [r3, #24]
    bx r3
#endif

@ File offset 0x7df4.
.type sub_007df4, %function
sub_007df4:
    push {r4, r5, r6, lr}
    mov r4, r0
    sub sp, sp, #16
    mov r5, #0
    mov r0, #5
    bl import_veneer_0006c0
    mov r6, r0
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_007e28
    cmp r0, #1
    bne .Lloc_007f2c
    b .Lloc_007f14

@ File offset 0x7e28.
.Lloc_007e28:
    ldr r0, .Lliteral_007f38
    mov r1, r6
    bl import_veneer_0001b0
    cmp r0, #0
    nop {0}
    blne sub_008108
    str r0, [r4, #40]
    nop {0}
    bl sub_00800c
    ldr r1, [r4, #40]
    ldr r0, [r4, #32]
    str r0, [r1, #60]
    ldr r0, [r4, #32]
    ldrb r0, [r0]
    cmp r0, #7
    ldrcc pc, [pc, r0, lsl #2]
    b sub_007eb0

@ File offset 0x7e6c.
.Lloc_007e6c:
    .fill 0x4, 1, 0x00

@ File offset 0x7e70.
.Lloc_007e70:
    .fill 0x4, 1, 0x00

@ File offset 0x7e74.
.Lloc_007e74:
    .fill 0x4, 1, 0x00

@ File offset 0x7e78.
.Lloc_007e78:
    .fill 0x4, 1, 0x00

@ File offset 0x7e7c.
.Lloc_007e7c:
    .fill 0x4, 1, 0x00

@ File offset 0x7e80.
.Lloc_007e80:
    .fill 0x4, 1, 0x00

@ File offset 0x7e84.
.Lloc_007e84:
    .fill 0x4, 1, 0x00

@ File offset 0x7e88.
.type sub_007e88, %function
sub_007e88:
    mov r2, #0
    b .Lloc_007ec8

@ File offset 0x7e90.
.type sub_007e90, %function
sub_007e90:
    mov r2, #1
    b .Lloc_007ec8

@ File offset 0x7e98.
.type sub_007e98, %function
sub_007e98:
    mov r2, #2
    b .Lloc_007ec8

@ File offset 0x7ea0.
.type sub_007ea0, %function
sub_007ea0:
    mov r2, #8
    b .Lloc_007ec8

@ File offset 0x7ea8.
.type sub_007ea8, %function
sub_007ea8:
    mov r2, #4
    b .Lloc_007ec8

@ File offset 0x7eb0.
.type sub_007eb0, %function
sub_007eb0:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000628
    mvn r2, #0

@ File offset 0x7ec8.
.Lloc_007ec8:
    ldr r1, [r4, #40]
    mov r0, sp
    bl sub_000bb8
    mov r1, r6
    mov r0, #88
    bl import_veneer_0001b0
    cmp r0, #0
    ldrne r1, [r4, #40]
    blne sub_002d44
    str r0, [r4, #36]
    ldr r1, [r0]
    ldr r2, [r1, #8]
    mov r1, sp
    blx r2
    mov r0, sp
    mov r0, r0
    mov r0, #1
    str r0, [r4, #4]
    b .Lloc_007f2c

@ File offset 0x7f14.
.Lloc_007f14:
    ldr r0, [r4, #36]
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    cmp r0, #0
    moveq r5, #1

@ File offset 0x7f2c.
.Lloc_007f2c:
    add sp, sp, #16
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0x7f38.
.Lliteral_007f38:
    .word 0x000400d0

@ File offset 0x7f3c.
.type sub_007f3c, %function
sub_007f3c:
#ifdef CRO_USE_CPP
    cpp_body live_write_fields_return_at_007f3c, 0x30
    .set .Lloc_007f68, sub_007f3c + 0x2c
#else
    push {r4, lr}
    mov r4, r1
    bl import_veneer_0006c8
    ldr r2, .Lloc_007f68
    mov r1, #0
    str r1, [r0, #36]
    str r2, [r0]
    str r4, [r0, #32]
    str r1, [r0, #40]
    strb r1, [r4, #26]
    pop {r4, pc}

@ File offset 0x7f68.
.Lloc_007f68:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x7f6c.
.type sub_007f6c, %function
sub_007f6c:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_007fa0
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_007f94
    bl import_veneer_000188
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x7f94.
.Lloc_007f94:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000190

@ File offset 0x7fa0.
.Lloc_007fa0:
    .fill 0x4, 1, 0x00

@ File offset 0x7fa4.
.type sub_007fa4, %function
sub_007fa4:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_007fd4
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_007fcc
    bl import_veneer_000188
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x7fcc.
.Lloc_007fcc:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x7fd4.
.Lloc_007fd4:
    .fill 0x4, 1, 0x00

@ File offset 0x7fd8.
.type sub_007fd8, %function
sub_007fd8:
    push {r4, lr}
    mov r4, r0
    movs r0, r1
    addeq r0, pc, #28  @ .Ldata_008008
    beq .Lloc_008004
    bl import_veneer_0006d0
    ldr r2, [r4, #200]
    mov r1, r0
    pop {r4, lr}
    mov r0, r2
    b import_veneer_0006d8

@ File offset 0x8004.
.Lloc_008004:
    pop {r4, pc}

@ File offset 0x8008.
.Ldata_008008:
    .fill 0x4, 1, 0x00

@ File offset 0x800c.
.type sub_00800c, %function
sub_00800c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #8]
    ldr r5, [r0, #8]
    ldr r0, .Lliteral_00808c
    mov r1, r5
    bl import_veneer_0001b0
    cmp r0, #0
    blne import_veneer_0006e0
    str r0, [r4, #200]
    bl import_veneer_0006e8
    cmp r0, #9
    cmpne r0, #10
    moveq r0, #2
    bl import_veneer_0006f0
    mov r2, r0
    ldr r0, [r4, #200]
    ldr r1, [r4, #172]
    bl import_veneer_0006f8
    mov r1, r5
    mov r0, #148
    bl import_veneer_0001b0
    movs r5, r0
    beq .Lloc_008084
    ldr r0, [r4, #200]
    bl import_veneer_000700
    mov r1, r0
    add r2, r4, #208
    mov r0, r5
    bl import_veneer_000708

@ File offset 0x8084.
.Lloc_008084:
    str r0, [r4, #204]
    pop {r4, r5, r6, pc}

@ File offset 0x808c.
.Lliteral_00808c:
    .word 0x00008084

@ File offset 0x8090.
.type sub_008090, %function
sub_008090:
    push {r3, r4, r5, r6, r7, lr}
    movs r5, r1
    mov r4, r0
    addeq r0, pc, #96  @ .Ldata_008104
    beq .Lloc_008100
    mov r0, r1
    bl import_veneer_0006d0
    lsl r6, r0, #24
    mov r0, r5
    bl import_veneer_000710
    orr r0, r6, r0, lsl #16
    str r0, [sp]
    mov r0, r5
    bl import_veneer_0006d0
    mov r5, r0
    bl import_veneer_0006e8
    cmp r0, #9
    cmpne r0, #10
    moveq r0, #2
    bl import_veneer_0006f0
    mov r2, r0
    ldr r0, [r4, #204]
    ldr r1, [r4, #172]
    mov r3, r5
    bl import_veneer_000718
    ldr r0, [r4, #204]
    mov r1, sp
    bl import_veneer_000720

@ File offset 0x8100.
.Lloc_008100:
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x8104.
.Ldata_008104:
    .fill 0x4, 1, 0x00

@ File offset 0x8108.
.type sub_008108, %function
sub_008108:
    push {r3, r4, r5, lr}
    mov r2, #10485760
    mov r1, #4194304
    bl import_veneer_000728
    ldr r1, .Lloc_008184
    mov r5, #0
    mov r2, #2
    str r1, [r0]
    str r5, [r0, #60]
    str r5, [r0, #64]
    ldr r1, [r0, #8]
    add r0, r0, #68
    ldr r1, [r1, #8]
    bl import_veneer_000730
    sub r0, r0, #68
    str r5, [r0, #160]!
    add r0, r0, #4
    bl import_veneer_000738
    str r5, [r0, #36]
    sub r4, r0, #164
    str r5, [r0, #40]
    ldr r0, [r0, #-156]
    mov r1, #524288
    str r1, [sp]
    mov r3, #65536
    ldr r1, [r0, #8]
    add r0, r4, #164
    mov r2, r1
    bl import_veneer_000740
    mov r0, r4
    pop {r3, r4, r5, pc}

@ File offset 0x8184.
.Lloc_008184:
    .fill 0x4, 1, 0x00

@ File offset 0x8188.
.type sub_008188, %function
sub_008188:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r2, .Lloc_008204
    ldr r1, [r0, #204]
    mov r5, #0
    str r2, [r0]
    cmp r1, #0
    beq .Lloc_0081bc
    ldr r0, [r1]
    ldr r2, [r0, #4]
    mov r0, r1
    blx r2
    str r5, [r4, #204]

@ File offset 0x81bc.
.Lloc_0081bc:
    ldr r0, [r4, #200]
    cmp r0, #0
    beq .Lloc_0081d8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #200]

@ File offset 0x81d8.
.Lloc_0081d8:
    add r0, r4, #164
    bl import_veneer_000748
    sub r0, r0, #96
    nop {0}
    bl import_veneer_000750
    sub r0, r0, #68
    nop {0}
    bl import_veneer_000758
    pop {r4, r5, r6, lr}
    nop {0}
    b import_veneer_000190

@ File offset 0x8204.
.Lloc_008204:
    .fill 0x4, 1, 0x00

@ File offset 0x8208.
.type sub_008208, %function
sub_008208:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #204]
    ldr r1, .Lloc_008274
    mov r5, #0
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_008238
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #204]

@ File offset 0x8238.
.Lloc_008238:
    ldr r0, [r4, #200]
    cmp r0, #0
    beq .Lloc_008254
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #200]

@ File offset 0x8254.
.Lloc_008254:
    add r0, r4, #164
    bl import_veneer_000748
    sub r0, r0, #96
    nop {0}
    bl import_veneer_000750
    pop {r4, r5, r6, lr}
    sub r0, r0, #68
    b import_veneer_000758

@ File offset 0x8274.
.Lloc_008274:
    .fill 0x4, 1, 0x00

@ File offset 0x8278.
.type sub_008278, %function
sub_008278:
#ifdef CRO_USE_CPP
    cpp_body live_return_0_at_000aa8, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x8280.
.type sub_008280, %function
sub_008280:
#ifdef CRO_USE_CPP
    cpp_body live_clear_fields_at_008280, 20
#else
    mov r1, #0
    str r1, [r0]
    strb r1, [r0, #4]
    strb r1, [r0, #5]
    bx lr
#endif

@ File offset 0x8294.
.type sub_008294, %function
sub_008294:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_0082c8
    ldr r0, [r0, #4]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_0082bc
    bl import_veneer_000190
    mov r0, #0
    str r0, [r4, #4]

@ File offset 0x82bc.
.Lloc_0082bc:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000190

@ File offset 0x82c8.
.Lloc_0082c8:
    .fill 0x4, 1, 0x00

@ File offset 0x82cc.
.type sub_0082cc, %function
sub_0082cc:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    ldr r1, .Lloc_0082fc
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_0082f4
    bl import_veneer_000190
    mov r0, #0
    str r0, [r4, #4]

@ File offset 0x82f4.
.Lloc_0082f4:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x82fc.
.Lloc_0082fc:
    .fill 0x4, 1, 0x00

@ File offset 0x8300.
.type sub_008300, %function
sub_008300:
#ifdef CRO_USE_CPP
    cpp_body live_forward_at_008300, 0x4
#else
    b import_veneer_000190
#endif

@ File offset 0x8304.
.type sub_008304, %function
sub_008304:
#ifdef CRO_USE_CPP
    cpp_body live_empty_callback_at_0007c8, 4
#else
    bx lr
#endif

@ File offset 0x8308.
.type sub_008308, %function
sub_008308:
#ifdef CRO_USE_CPP
    cpp_body live_empty_callback_at_0007c8, 4
#else
    bx lr
#endif

@ File offset 0x830c.
.type sub_00830c, %function
sub_00830c:
#ifdef CRO_USE_CPP
    cpp_body live_empty_callback_at_0007c8, 4
#else
    bx lr
#endif

@ File offset 0x8310.
.type sub_008310, %function
sub_008310:
#ifdef CRO_USE_CPP
    cpp_body live_empty_callback_at_0007c8, 4
#else
    bx lr
#endif

@ File offset 0x8314.
.type sub_008314, %function
sub_008314:
#ifdef CRO_USE_CPP
    cpp_body live_empty_callback_at_0007c8, 4
#else
    bx lr
#endif

@ File offset 0x8318.
.type sub_008318, %function
sub_008318:
#ifdef CRO_USE_CPP
    cpp_body live_return_1_at_0007d4, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x8320.
.type sub_008320, %function
sub_008320:
#ifdef CRO_USE_CPP
    cpp_body live_return_1_at_0007d4, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x8328.
.type sub_008328, %function
sub_008328:
#ifdef CRO_USE_CPP
    cpp_body live_empty_callback_at_0007c8, 4
#else
    bx lr
#endif

@ File offset 0x832c.
.type sub_00832c, %function
sub_00832c:
#ifdef CRO_USE_CPP
    cpp_body live_empty_callback_at_0007c8, 4
#else
    bx lr
#endif

@ File offset 0x8330.
.type sub_008330, %function
sub_008330:
#ifdef CRO_USE_CPP
    cpp_body live_return_0_at_000aa8, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x8338.
.type sub_008338, %function
sub_008338:
#ifdef CRO_USE_CPP
    cpp_body live_return_0_at_000aa8, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x8340.
.type sub_008340, %function
sub_008340:
    push {r4}
    mov r4, #4
    mov ip, #8
    str r4, [r1]
    mov r0, #64
    str ip, [r2]
    str r0, [r3]
    pop {r4}
    bx lr

@ File offset 0x8364.
.type sub_008364, %function
sub_008364:
#ifdef CRO_USE_CPP
    cpp_body live_return_0_at_000aa8, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x836c.
.type sub_00836c, %function
sub_00836c:
#ifdef CRO_USE_CPP
    cpp_body live_return_1_at_0007d4, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x8374.
.type sub_008374, %function
sub_008374:
#ifdef CRO_USE_CPP
    cpp_body live_return_0_at_000aa8, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x837c.
.type sub_00837c, %function
sub_00837c:
#ifdef CRO_USE_CPP
    cpp_body live_return_0_at_000aa8, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x8384.
.type sub_008384, %function
sub_008384:
    push {r4, r5, r6, lr}
    mov r5, r0
    add r0, r0, #280
    bl import_veneer_000760
    eor r4, r0, #1
    mov r0, r5
    bl import_veneer_000768
    orr r0, r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x83a8.
.type sub_0083a8, %function
sub_0083a8:
#ifdef CRO_USE_CPP
    cpp_body live_indirect_dispatch_at_0083a8_uint32, 0x58
    .set .Lloc_0083f8, sub_0083a8 + 0x50
    .set .Lloc_0083fc, sub_0083a8 + 0x54
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_0083f8
    ldr r0, [r4, #8]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_0083f8
    ldr r0, [r4, #12]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    beq .Lloc_0083fc

@ File offset 0x83f8.
.Lloc_0083f8:
    mov r0, #1

@ File offset 0x83fc.
.Lloc_0083fc:
    pop {r4, pc}
#endif

@ File offset 0x8400.
.type sub_008400, %function
sub_008400:
    push {r4, r5, r6, lr}
    mov r5, r0
    add r0, r0, #400
    bl import_veneer_000760
    eor r4, r0, #1
    mov r0, r5
    bl import_veneer_000770
    orr r0, r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x8424.
.type sub_008424, %function
sub_008424:
#ifdef CRO_USE_CPP
    cpp_body live_return_1_at_0007d4, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x842c.
.type sub_00842c, %function
sub_00842c:
#ifdef CRO_USE_CPP
    cpp_body live_return_0_at_000aa8, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x8434.
.type sub_008434, %function
sub_008434:
#ifdef CRO_USE_CPP
    cpp_body live_call_and_return_at_008434_uint32, 0x14
#else
    sub r0, r0, #128
    push {r4, lr}
    bl import_veneer_000430
    pop {r4, lr}
    b import_veneer_000190
#endif

@ File offset 0x8448.
.type sub_008448, %function
sub_008448:
#ifdef CRO_USE_CPP
    cpp_body live_forward_adjusted_at_008448, 0x8
#else
    sub r0, r0, #128
    b import_veneer_000430
#endif

@ File offset 0x8450.
.type sub_008450, %function
sub_008450:
    ldr r2, .Lloc_008490
    push {r4, lr}
    sub r4, r0, #132
    add ip, r4, #128
    add r1, r2, #104
    add r3, r2, #116
    str r2, [r4]
    mov r0, r4
    stm ip, {r1, r3}
    bl import_veneer_000448
    mov r0, r4
    bl import_veneer_000450
    mov r0, r4
    bl import_veneer_000458
    pop {r4, lr}
    b import_veneer_000190

@ File offset 0x8490.
.Lloc_008490:
    .fill 0x4, 1, 0x00

@ File offset 0x8494.
.type sub_008494, %function
sub_008494:
    ldr r2, .Lloc_0084d0
    sub r0, r0, #132
    push {r4, lr}
    add ip, r0, #128
    add r1, r2, #104
    add r3, r2, #116
    str r2, [r0]
    mov r4, r0
    stm ip, {r1, r3}
    bl import_veneer_000448
    mov r0, r4
    bl import_veneer_000450
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000458

@ File offset 0x84d0.
.Lloc_0084d0:
    .fill 0x4, 1, 0x00

@ File offset 0x84d4.
.type sub_0084d4, %function
sub_0084d4:
    ldr r1, .Lloc_008524
    push {r4, lr}
    add r2, r1, #96
    str r1, [r0, #-160]
    str r2, [r0], #120
    bl import_veneer_000410
    sub r4, r0, #280
    ldr r0, .Lloc_008528
    str r0, [r4, #160]!
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_008510
    bl import_veneer_000190
    mov r0, #0
    str r0, [r4, #4]

@ File offset 0x8510.
.Lloc_008510:
    sub r0, r4, #160
    bl import_veneer_000418
    pop {r4, lr}
    nop {0}
    b import_veneer_000190

@ File offset 0x8524.
.Lloc_008524:
    .fill 0x4, 1, 0x00

@ File offset 0x8528.
.Lloc_008528:
    .fill 0x4, 1, 0x00

@ File offset 0x852c.
.type sub_00852c, %function
sub_00852c:
    ldr r1, .Lloc_008574
    push {r4, lr}
    add r2, r1, #96
    str r1, [r0, #-160]
    str r2, [r0], #120
    bl import_veneer_000410
    sub r4, r0, #280
    ldr r0, .Lloc_008578
    str r0, [r4, #160]!
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_008568
    bl import_veneer_000190
    mov r0, #0
    str r0, [r4, #4]

@ File offset 0x8568.
.Lloc_008568:
    sub r0, r4, #160
    pop {r4, lr}
    b import_veneer_000418

@ File offset 0x8574.
.Lloc_008574:
    .fill 0x4, 1, 0x00

@ File offset 0x8578.
.Lloc_008578:
    .fill 0x4, 1, 0x00

@ File offset 0x857c.
.type sub_00857c, %function
sub_00857c:
    push {r4, r5, r6, r7, r8, lr}
    sub r4, r0, #160
    mov r5, r1
    ldr r0, [r0, #-160]
    mov r7, r2
    mov r6, r3
    ldr r1, [r0, #32]
    mov r0, r4
    blx r1
    cmp r0, #0
    mov r8, #0
    beq .Lloc_0085b4

@ File offset 0x85ac.
.Lloc_0085ac:
    mov r0, r8
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x85b4.
.Lloc_0085b4:
    ldrb r1, [r4, #448]
    add r0, r4, #256
    cmp r1, #0
    beq .Lloc_0085f4
    mov r2, #0
    mov r1, #16
    mov r0, r5
    bl import_veneer_000538
    cmp r0, #0
    nop {0}
    beq .Lloc_00863c
    ldr r0, [r4, #340]
    mov r1, #2
    cmp r0, #0
    beq .Lloc_0085ac
    b .Lloc_00862c

@ File offset 0x85f4.
.Lloc_0085f4:
    ldrb r0, [r0, #193]
    cmp r0, #0
    beq .Lloc_00863c
    mov r2, #0
    mov r1, #32
    mov r0, r5
    bl import_veneer_000538
    cmp r0, #0
    nop {0}
    beq .Lloc_00863c
    ldr r0, [r4, #340]
    mov r1, #0
    cmp r0, #0
    beq .Lloc_0085ac

@ File offset 0x862c.
.Lloc_00862c:
    ldr r2, [r0]
    ldr r2, [r2, #8]
    blx r2
    b .Lloc_0085ac

@ File offset 0x863c.
.Lloc_00863c:
    mov r3, r6
    mov r2, r7
    mov r1, r5
    mov r0, r4
    pop {r4, r5, r6, r7, r8, lr}
    b import_veneer_000540

@ File offset 0x8654.
.type sub_008654, %function
sub_008654:
    push {r4, lr}
    ldr r2, [r0, #236]
    ldr r0, [r0, #180]
    ldrb r1, [r2, r1]
    cmp r0, #0
    cmpne r1, #26
    beq .Lloc_00867c
    ldr r2, [r0]
    ldr r2, [r2, #8]
    blx r2

@ File offset 0x867c.
.Lloc_00867c:
    mov r0, #0
    pop {r4, pc}

@ File offset 0x8684.
.type sub_008684, %function
sub_008684:
#ifdef CRO_USE_CPP
    cpp_body live_call_and_return_at_008684_uint32, 0x14
#else
    sub r0, r0, #164
    push {r4, lr}
    bl sub_00514c
    pop {r4, lr}
    b import_veneer_000190
#endif

@ File offset 0x8698.
.type sub_008698, %function
sub_008698:
#ifdef CRO_USE_CPP
    cpp_body live_call_and_return_at_008698_uint32, 0x14
#else
    sub r0, r0, #320
    push {r4, lr}
    bl sub_00514c
    pop {r4, lr}
    b import_veneer_000190
#endif

@ File offset 0x86ac.
.type sub_0086ac, %function
sub_0086ac:
#ifdef CRO_USE_CPP
    cpp_body live_forward_adjusted_at_0086ac, 0x8
#else
    sub r0, r0, #320
    b sub_00514c
#endif

@ File offset 0x86b4.
.type sub_0086b4, %function
sub_0086b4:
#ifdef CRO_USE_CPP
    cpp_body live_call_and_return_at_0086b4_uint32, 0x14
#else
    sub r0, r0, #332
    push {r4, lr}
    bl sub_00514c
    pop {r4, lr}
    b import_veneer_000190
#endif

@ File offset 0x86c8.
.type sub_0086c8, %function
sub_0086c8:
#ifdef CRO_USE_CPP
    cpp_body live_forward_adjusted_at_0086c8, 0x8
#else
    sub r0, r0, #332
    b sub_00514c
#endif

@ File offset 0x86d0.
.type sub_0086d0, %function
sub_0086d0:
#ifdef CRO_USE_CPP
    cpp_body live_forward_adjusted_at_0086d0, 0x8
#else
    sub r0, r0, #36
    b sub_007064
#endif

@ File offset 0x86d8.
.type sub_0086d8, %function
sub_0086d8:
#ifdef CRO_USE_CPP
    cpp_body live_call_and_return_at_0086d8_uint32, 0x14
#else
    sub r0, r0, #36
    push {r4, lr}
    bl import_veneer_0001a8
    pop {r4, lr}
    b import_veneer_000190
#endif

@ File offset 0x86ec.
.type sub_0086ec, %function
sub_0086ec:
#ifdef CRO_USE_CPP
    cpp_body live_forward_adjusted_at_0086ec, 0x8
#else
    sub r0, r0, #36
    b import_veneer_0001a8
#endif

@ File offset 0x86f4.
.type sub_0086f4, %function
sub_0086f4:
    push {r4, lr}
    sub r4, r0, #36
    cmp r1, #2
    mov r0, #3
    beq .Lloc_008754
    bge .Lloc_008744
    cmp r1, #0
    beq .Lloc_00874c
    cmp r1, #1
    bne .Lloc_008740
    ldr r1, [r4, #52]
    cmp r1, #2
    beq .Lloc_00874c
    cmp r1, #5
    moveq r0, #6
    streq r0, [r4, #52]
    beq .Lloc_008740
    cmp r1, #10
    beq .Lloc_00874c

@ File offset 0x8740.
.Lloc_008740:
    pop {r4, pc}

@ File offset 0x8744.
.Lloc_008744:
    cmp r1, #24
    bne .Lloc_008740

@ File offset 0x874c.
.Lloc_00874c:
    str r0, [r4, #52]
    pop {r4, pc}

@ File offset 0x8754.
.Lloc_008754:
    ldr r0, [r4, #64]
    mov r1, #0
    strb r1, [r0, #448]
    ldr r0, [r4, #52]
    cmp r0, #6
    bne .Lloc_008740
    ldr r1, [r4, #44]
    mov r0, #4
    mov r3, #0
    mvn r2, #0
    ldr r1, [r1, #60]
    strb r0, [r1, #26]
    ldr r0, .Lliteral_0087b0
    mov r1, r3
    bl import_veneer_0002b0
    mov r0, #24
    mov r1, #11
    strb r0, [r4, #56]
    str r1, [r4, #52]
    ldr r0, [r4, #48]
    pop {r4, lr}
    mov r1, #0
    b sub_00715c

@ File offset 0x87b0.
.Lliteral_0087b0:
    .word 0x00050006

@ File offset 0x87b4.
.type sub_0087b4, %function
sub_0087b4:
#ifdef CRO_USE_CPP
    cpp_body live_call_and_return_at_0087b4_uint32, 0x14
#else
    sub r0, r0, #36
    push {r4, lr}
    bl sub_0061d0
    pop {r4, lr}
    b import_veneer_000190
#endif

@ File offset 0x87c8.
.type sub_0087c8, %function
sub_0087c8:
    push {r4, r5, r6, lr}
    cmp r1, #15
    sub r4, r0, #36
    mov r5, #3
    beq .Lloc_00882c
    bgt .Lloc_008800
    cmp r1, #0
    beq .Lloc_008898
    cmp r1, #1
    ldreq r0, [r4, #48]
    cmpeq r0, #2
    moveq r0, #0
    bne .Lloc_008894
    b .Lloc_008890

@ File offset 0x8800.
.Lloc_008800:
    cmp r1, #16
    beq .Lloc_008848
    cmp r1, #17
    bne .Lloc_008894
    mov r0, #16
    str r5, [r4, #48]
    strb r0, [r4, #52]
    ldr r0, [r4, #44]
    pop {r4, r5, r6, lr}
    mov r1, #0
    b sub_00715c

@ File offset 0x882c.
.Lloc_00882c:
    mov r0, #14
    str r5, [r4, #48]
    strb r0, [r4, #52]
    ldr r0, [r4, #44]
    pop {r4, r5, r6, lr}
    mov r1, #0
    b sub_00715c

@ File offset 0x8848.
.Lloc_008848:
    ldr r0, [r4, #40]
    ldr r0, [r0, #60]
    ldr r0, [r0, #8]
    bl import_veneer_0002c8
    ldrh r0, [r0, #2]
    cmp r0, #0
    beq .Lloc_008880
    mov r0, #15
    str r5, [r4, #48]
    strb r0, [r4, #52]
    ldr r0, [r4, #44]
    pop {r4, r5, r6, lr}
    mov r1, #0
    b sub_00715c

@ File offset 0x8880.
.Lloc_008880:
    ldr r0, [r4, #60]
    mov r1, #23
    bl sub_0069d0
    mov r0, #2

@ File offset 0x8890.
.Lloc_008890:
    str r0, [r4, #48]

@ File offset 0x8894.
.Lloc_008894:
    pop {r4, r5, r6, pc}

@ File offset 0x8898.
.Lloc_008898:
    mov r0, #13
    str r5, [r4, #48]
    strb r0, [r4, #52]
    ldr r0, [r4, #44]
    pop {r4, r5, r6, lr}
    mov r1, #0
    b sub_00715c

@ File offset 0x88b4.
.type sub_0088b4, %function
sub_0088b4:
#ifdef CRO_USE_CPP
    cpp_body live_call_and_return_at_0088b4_uint32, 0x14
#else
    sub r0, r0, #36
    push {r4, lr}
    bl import_veneer_0001a8
    pop {r4, lr}
    b import_veneer_000190
#endif

@ File offset 0x88c8.
.type sub_0088c8, %function
sub_0088c8:
#ifdef CRO_USE_CPP
    cpp_body live_forward_adjusted_at_0088c8, 0x8
#else
    sub r0, r0, #36
    b import_veneer_0001a8
#endif

@ File offset 0x88d0.
.type sub_0088d0, %function
sub_0088d0:
    cmp r1, #0
    sub r0, r0, #36
    beq .Lloc_00890c
    cmp r1, #1
    bne .Lloc_00890c
    ldr r1, [r0, #48]
    cmp r1, #3
    bne .Lloc_00890c
    mov r2, #4
    mov r1, #25
    str r2, [r0, #48]
    strb r1, [r0, #52]
    ldr r0, [r0, #44]
    mov r1, #0
    b sub_00715c

@ File offset 0x890c.
.Lloc_00890c:
    bx lr

@ File offset 0x8910.
.type sub_008910, %function
sub_008910:
    ldr r1, .Lloc_008930
    push {r4, lr}
    add r2, r1, #80
    str r2, [r0], #-36
    str r1, [r0]
    bl import_veneer_0001a8
    pop {r4, lr}
    b import_veneer_000190

@ File offset 0x8930.
.Lloc_008930:
    .fill 0x4, 1, 0x00

@ File offset 0x8934.
.type sub_008934, %function
sub_008934:
    ldr r1, .Lloc_008948
    add r2, r1, #80
    str r2, [r0], #-36
    str r1, [r0]
    b import_veneer_0001a8

@ File offset 0x8948.
.Lloc_008948:
    .fill 0x4, 1, 0x00

@ File offset 0x894c.
.type sub_00894c, %function
sub_00894c:
    push {r4, r5, r6, lr}
    cmp r1, #1
    sub r4, r0, #36
    mov r5, #6
    beq .Lloc_00899c
    cmp r1, #18
    beq .Lloc_0089cc
    cmp r1, #19
    bne .Lloc_0089f8
    ldr r0, [r4, #40]
    ldr r0, [r0, #60]
    ldrd r0, [r0, #12]
    bl import_veneer_0004c0
    mov r0, #18
    strb r0, [r4, #52]
    str r5, [r4, #48]
    ldr r0, [r4, #44]
    pop {r4, r5, r6, lr}
    mov r1, #0
    b sub_00715c

@ File offset 0x899c.
.Lloc_00899c:
    ldr r0, [r4, #48]
    cmp r0, #4
    beq .Lloc_0089b0
    cmp r0, #5
    bne .Lloc_0089f8

@ File offset 0x89b0.
.Lloc_0089b0:
    mov r0, #18
    str r5, [r4, #48]
    strb r0, [r4, #52]
    ldr r0, [r4, #44]
    pop {r4, r5, r6, lr}
    mov r1, #0
    b sub_00715c

@ File offset 0x89cc.
.Lloc_0089cc:
    ldr r1, [r4, #40]
    mov r0, #5
    ldr r1, [r1, #60]
    strb r0, [r1, #26]
    mov r0, #17
    strb r0, [r4, #52]
    str r5, [r4, #48]
    ldr r0, [r4, #44]
    pop {r4, r5, r6, lr}
    mov r1, #0
    b sub_00715c

@ File offset 0x89f8.
.Lloc_0089f8:
    pop {r4, r5, r6, pc}

@ File offset 0x89fc.
.type sub_0089fc, %function
sub_0089fc:
#ifdef CRO_USE_CPP
    cpp_body live_call_and_return_at_0089fc_uint32, 0x14
#else
    sub r0, r0, #36
    push {r4, lr}
    bl import_veneer_0001a8
    pop {r4, lr}
    b import_veneer_000190
#endif

@ File offset 0x8a10.
.type sub_008a10, %function
sub_008a10:
#ifdef CRO_USE_CPP
    cpp_body live_forward_adjusted_at_008a10, 0x8
#else
    sub r0, r0, #36
    b import_veneer_0001a8
#endif

@ File offset 0x8a18.
.type sub_008a18, %function
sub_008a18:
    ldr r1, .Lloc_008a38
    push {r4, lr}
    add r2, r1, #80
    str r2, [r0], #-36
    str r1, [r0]
    bl import_veneer_0001a8
    pop {r4, lr}
    b import_veneer_000190

@ File offset 0x8a38.
.Lloc_008a38:
    .fill 0x4, 1, 0x00

@ File offset 0x8a3c.
.type sub_008a3c, %function
sub_008a3c:
    ldr r1, .Lloc_008a50
    add r2, r1, #80
    str r2, [r0], #-36
    str r1, [r0]
    b import_veneer_0001a8

@ File offset 0x8a50.
.Lloc_008a50:
    .fill 0x4, 1, 0x00

@ File offset 0x8a54.
.type sub_008a54, %function
sub_008a54:
    ldr r1, .Lloc_008a74
    push {r4, lr}
    add r2, r1, #80
    str r2, [r0], #-36
    str r1, [r0]
    bl import_veneer_0001a8
    pop {r4, lr}
    b import_veneer_000190

@ File offset 0x8a74.
.Lloc_008a74:
    .fill 0x4, 1, 0x00

@ File offset 0x8a78.
.type sub_008a78, %function
sub_008a78:
    ldr r1, .Lloc_008a8c
    add r2, r1, #80
    str r2, [r0], #-36
    str r1, [r0]
    b import_veneer_0001a8

@ File offset 0x8a8c.
.Lloc_008a8c:
    .fill 0x4, 1, 0x00

@ File offset 0x8a90.
.type sub_008a90, %function
sub_008a90:
    push {r4, lr}
    sub r4, r0, #36
    cmp r1, #0
    mov r0, #11
    beq .Lloc_008ad8
    cmp r1, #1
    bne .Lloc_008ac0
    ldr r1, [r4, #52]
    cmp r1, #6
    beq .Lloc_008ac4
    cmp r1, #8
    beq .Lloc_008ae4

@ File offset 0x8ac0.
.Lloc_008ac0:
    pop {r4, pc}

@ File offset 0x8ac4.
.Lloc_008ac4:
    ldrb r1, [r4, #68]
    cmp r1, #0
    moveq r0, #7
    bne .Lloc_008ae4
    b .Lloc_008b18

@ File offset 0x8ad8.
.Lloc_008ad8:
    ldr r1, [r4, #52]
    cmp r1, #2
    beq .Lloc_008b00

@ File offset 0x8ae4.
.Lloc_008ae4:
    mov r1, #7
    str r0, [r4, #52]
    strb r1, [r4, #56]
    ldr r0, [r4, #48]
    pop {r4, lr}
    mov r1, #0
    b sub_00715c

@ File offset 0x8b00.
.Lloc_008b00:
    ldr r0, [r4, #48]
    mov r1, #0
    bl sub_00715c
    mov r1, #2
    mov r0, #4
    strb r1, [r4, #68]

@ File offset 0x8b18.
.Lloc_008b18:
    str r0, [r4, #52]
    pop {r4, pc}

@ File offset 0x8b20.
.type sub_008b20, %function
sub_008b20:
#ifdef CRO_USE_CPP
    cpp_body live_call_and_return_at_008b20_uint32, 0x14
#else
    sub r0, r0, #36
    push {r4, lr}
    bl import_veneer_0001a8
    pop {r4, lr}
    b import_veneer_000190
#endif

@ File offset 0x8b34.
.type sub_008b34, %function
sub_008b34:
#ifdef CRO_USE_CPP
    cpp_body live_forward_adjusted_at_008b34, 0x8
#else
    sub r0, r0, #36
    b import_veneer_0001a8
#endif

@ File offset 0x8b3c.
.type sub_008b3c, %function
sub_008b3c:
    sub r0, r0, #36
    cmp r1, #1
    ldreq r1, [r0, #48]
    cmpeq r1, #4
    bne .Lloc_008b6c
    mov r2, #5
    mov r1, #11
    str r2, [r0, #48]
    strb r1, [r0, #52]
    ldr r0, [r0, #44]
    mov r1, #0
    b sub_00715c

@ File offset 0x8b6c.
.Lloc_008b6c:
    bx lr

@ File offset 0x8b70.
.type sub_008b70, %function
sub_008b70:
    ldr r1, .Lloc_008b90
    push {r4, lr}
    add r2, r1, #80
    str r2, [r0], #-36
    str r1, [r0]
    bl import_veneer_0001a8
    pop {r4, lr}
    b import_veneer_000190

@ File offset 0x8b90.
.Lloc_008b90:
    .fill 0x4, 1, 0x00

@ File offset 0x8b94.
.type sub_008b94, %function
sub_008b94:
    ldr r1, .Lloc_008ba8
    add r2, r1, #80
    str r2, [r0], #-36
    str r1, [r0]
    b import_veneer_0001a8

@ File offset 0x8ba8.
.Lloc_008ba8:
    .fill 0x4, 1, 0x00

@ File offset 0x8bac.
.type sub_008bac, %function
sub_008bac:
#ifdef CRO_USE_CPP
    cpp_body live_empty_callback_at_0007c8, 4
#else
    bx lr
#endif

@ File offset 0x8bb0.
.type sub_008bb0, %function
sub_008bb0:
#ifdef CRO_USE_CPP
    cpp_body live_call_and_return_at_008bb0_uint32, 0x14
#else
    sub r0, r0, #40
    push {r4, lr}
    bl sub_0061d0
    pop {r4, lr}
    b import_veneer_000190
#endif

@ File offset 0x8bc4.
.type sub_008bc4, %function
sub_008bc4:
#ifdef CRO_USE_CPP
    cpp_body live_forward_adjusted_at_008bc4, 0x8
#else
    sub r0, r0, #40
    b sub_0061d0
#endif

@ File offset 0x8bcc.
.type sub_008bcc, %function
sub_008bcc:
    push {r4, lr}
    sub r4, r0, #40
    ldr r0, [r0, #12]
    mov r1, r2
    cmp r0, #3
    bne .Lloc_008c08
    ldr r0, [r4, #44]
    mov r2, #8192
    ldr r0, [r0, #60]
    ldr r0, [r0, #32]
    bl import_veneer_000298
    mov r1, #0
    mov r0, #4
    strb r1, [r4, #68]
    str r0, [r4, #52]

@ File offset 0x8c08.
.Lloc_008c08:
    pop {r4, pc}

@ File offset 0x8c0c.
.type sub_008c0c, %function
sub_008c0c:
#ifdef CRO_USE_CPP
    cpp_body live_empty_callback_at_0007c8, 4
#else
    bx lr
#endif

@ File offset 0x8c10.
.type sub_008c10, %function
sub_008c10:
#ifdef CRO_USE_CPP
    cpp_body live_call_and_return_at_008c10_uint32, 0x14
#else
    sub r0, r0, #40
    push {r4, lr}
    bl import_veneer_0001a8
    pop {r4, lr}
    b import_veneer_000190
#endif

@ File offset 0x8c24.
.type sub_008c24, %function
sub_008c24:
#ifdef CRO_USE_CPP
    cpp_body live_forward_adjusted_at_008c24, 0x8
#else
    sub r0, r0, #40
    b import_veneer_0001a8
#endif

@ File offset 0x8c2c.
.type sub_008c2c, %function
sub_008c2c:
#ifdef CRO_USE_CPP
    cpp_body live_initialize_scenegraph_at_008c2c, 0x2c0
    .set .Lloc_008c90, sub_008c2c + 0x64
    .set .Lloc_008cc0, sub_008c2c + 0x94
    .set .Lloc_008ce8, sub_008c2c + 0xbc
    .set .Lloc_008d3c, sub_008c2c + 0x110
    .set .Lloc_008d6c, sub_008c2c + 0x140
    .set .Lloc_008d94, sub_008c2c + 0x168
    .set .Lloc_008de8, sub_008c2c + 0x1bc
    .set .Lloc_008e18, sub_008c2c + 0x1ec
    .set .Lloc_008e48, sub_008c2c + 0x21c
    .set .Lliteral_008e50, sub_008c2c + 0x224
    .set .Lliteral_008e54, sub_008c2c + 0x228
    .set .Lloc_008e58, sub_008c2c + 0x22c
    .set .Lloc_008e5c, sub_008c2c + 0x230
    .set .Lloc_008e60, sub_008c2c + 0x234
    .set .Lloc_008e64, sub_008c2c + 0x238
    .set .Ldata_008e68, sub_008c2c + 0x23c
    .set .Lloc_008e78, sub_008c2c + 0x24c
    .set .Lloc_008e7c, sub_008c2c + 0x250
    .set .Lloc_008e80, sub_008c2c + 0x254
    .set .Lloc_008e84, sub_008c2c + 0x258
    .set .Ldata_008e88, sub_008c2c + 0x25c
    .set .Lloc_008ea4, sub_008c2c + 0x278
    .set .Lloc_008ea8, sub_008c2c + 0x27c
    .set .Lloc_008eac, sub_008c2c + 0x280
    .set .Lloc_008eb0, sub_008c2c + 0x284
    .set .Ldata_008eb4, sub_008c2c + 0x288
    .set .Lloc_008ee8, sub_008c2c + 0x2bc
#else
    ldr r0, .Lloc_008e58
    vldr s0, .Lliteral_008e50
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_008e5c
    ldr r4, .Lliteral_008e54
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008ce8
    ldr r0, .Lloc_008e5c
    bl import_veneer_000778
    cmp r0, #0
    beq .Lloc_008ce8
    ldr r0, .Lloc_008e60
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008cc0
    ldr r0, .Lloc_008e60
    bl import_veneer_000778
    cmp r0, #0
    beq .Lloc_008cc0
    ldr r1, .Lloc_008e64
    add r0, pc, #472  @ .Ldata_008e68
    str r4, [r1]

@ File offset 0x8c90.
.Lloc_008c90:
    ldr r2, [r1]
    ldr r3, .Lliteral_008e54
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_008c90
    ldr r0, .Lloc_008e60
    bl import_veneer_000780

@ File offset 0x8cc0.
.Lloc_008cc0:
    ldr r0, .Lloc_008e64
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000788
    ldr r0, .Lloc_008e78
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_008e5c
    bl import_veneer_000780

@ File offset 0x8ce8.
.Lloc_008ce8:
    ldr r0, .Lloc_008e7c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008d94
    ldr r0, .Lloc_008e7c
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_008d94
    ldr r0, .Lloc_008e80
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008d6c
    ldr r0, .Lloc_008e80
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_008d6c
    ldr r1, .Lloc_008e84
    add r0, pc, #332  @ .Ldata_008e88
    str r4, [r1]

@ File offset 0x8d3c.
.Lloc_008d3c:
    ldr r2, [r1]
    ldr r3, .Lliteral_008e54
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_008d3c
    ldr r0, .Lloc_008e80
    bl import_veneer_000780

@ File offset 0x8d6c.
.Lloc_008d6c:
    ldr r0, .Lloc_008e84
    ldr r1, .Lloc_008e78
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000788
    ldr r0, .Lloc_008ea4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_008e7c
    bl import_veneer_000780

@ File offset 0x8d94.
.Lloc_008d94:
    ldr r0, .Lloc_008ea8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008e48
    ldr r0, .Lloc_008ea8
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_008e48
    ldr r0, .Lloc_008eac
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008e18
    ldr r0, .Lloc_008eac
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_008e18
    ldr r1, .Lloc_008eb0
    add r0, pc, #204  @ .Ldata_008eb4
    str r4, [r1]

@ File offset 0x8de8.
.Lloc_008de8:
    ldr r2, [r1]
    ldr r3, .Lliteral_008e54
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_008de8
    ldr r0, .Lloc_008eac
    bl import_veneer_000780

@ File offset 0x8e18.
.Lloc_008e18:
    ldr r0, .Lloc_008eb0
    ldr r1, .Lloc_008ea4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000788
    ldr r0, .Lloc_008ee8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_008ea8
    pop {r4, lr}
    b import_veneer_000780

@ File offset 0x8e48.
.Lloc_008e48:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x8e50.
.Lliteral_008e50:
    .word 0x3f32b8c3

@ File offset 0x8e54.
.Lliteral_008e54:
    .word 0x01000193

@ File offset 0x8e58.
.Lloc_008e58:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x8e5c.
.Lloc_008e5c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x8e60.
.Lloc_008e60:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x8e64.
.Lloc_008e64:
    .fill 0x4, 1, 0x00

@ File offset 0x8e68.
.Ldata_008e68:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x8e78.
.Lloc_008e78:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x8e7c.
.Lloc_008e7c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x8e80.
.Lloc_008e80:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x8e84.
.Lloc_008e84:
    .fill 0x4, 1, 0x00

@ File offset 0x8e88.
.Ldata_008e88:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x8ea4.
.Lloc_008ea4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x8ea8.
.Lloc_008ea8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x8eac.
.Lloc_008eac:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x8eb0.
.Lloc_008eb0:
    .fill 0x4, 1, 0x00

@ File offset 0x8eb4.
.Ldata_008eb4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x8ee8.
.Lloc_008ee8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x8eec.
.type sub_008eec, %function
sub_008eec:
#ifdef CRO_USE_CPP
    cpp_body live_initialize_scenegraph_at_008eec, 0x2c0
    .set .Lloc_008f50, sub_008eec + 0x64
    .set .Lloc_008f80, sub_008eec + 0x94
    .set .Lloc_008fa8, sub_008eec + 0xbc
    .set .Lloc_008ffc, sub_008eec + 0x110
    .set .Lloc_00902c, sub_008eec + 0x140
    .set .Lloc_009054, sub_008eec + 0x168
    .set .Lloc_0090a8, sub_008eec + 0x1bc
    .set .Lloc_0090d8, sub_008eec + 0x1ec
    .set .Lloc_009108, sub_008eec + 0x21c
    .set .Lliteral_009110, sub_008eec + 0x224
    .set .Lliteral_009114, sub_008eec + 0x228
    .set .Lloc_009118, sub_008eec + 0x22c
    .set .Lloc_00911c, sub_008eec + 0x230
    .set .Lloc_009120, sub_008eec + 0x234
    .set .Lloc_009124, sub_008eec + 0x238
    .set .Ldata_009128, sub_008eec + 0x23c
    .set .Lloc_009138, sub_008eec + 0x24c
    .set .Lloc_00913c, sub_008eec + 0x250
    .set .Lloc_009140, sub_008eec + 0x254
    .set .Lloc_009144, sub_008eec + 0x258
    .set .Ldata_009148, sub_008eec + 0x25c
    .set .Lloc_009164, sub_008eec + 0x278
    .set .Lloc_009168, sub_008eec + 0x27c
    .set .Lloc_00916c, sub_008eec + 0x280
    .set .Lloc_009170, sub_008eec + 0x284
    .set .Ldata_009174, sub_008eec + 0x288
    .set .Lloc_0091a8, sub_008eec + 0x2bc
#else
    ldr r0, .Lloc_009118
    vldr s0, .Lliteral_009110
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00911c
    ldr r4, .Lliteral_009114
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008fa8
    ldr r0, .Lloc_00911c
    bl import_veneer_000778
    cmp r0, #0
    beq .Lloc_008fa8
    ldr r0, .Lloc_009120
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008f80
    ldr r0, .Lloc_009120
    bl import_veneer_000778
    cmp r0, #0
    beq .Lloc_008f80
    ldr r1, .Lloc_009124
    add r0, pc, #472  @ .Ldata_009128
    str r4, [r1]

@ File offset 0x8f50.
.Lloc_008f50:
    ldr r2, [r1]
    ldr r3, .Lliteral_009114
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_008f50
    ldr r0, .Lloc_009120
    bl import_veneer_000780

@ File offset 0x8f80.
.Lloc_008f80:
    ldr r0, .Lloc_009124
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000788
    ldr r0, .Lloc_009138
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00911c
    bl import_veneer_000780

@ File offset 0x8fa8.
.Lloc_008fa8:
    ldr r0, .Lloc_00913c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009054
    ldr r0, .Lloc_00913c
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_009054
    ldr r0, .Lloc_009140
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00902c
    ldr r0, .Lloc_009140
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_00902c
    ldr r1, .Lloc_009144
    add r0, pc, #332  @ .Ldata_009148
    str r4, [r1]

@ File offset 0x8ffc.
.Lloc_008ffc:
    ldr r2, [r1]
    ldr r3, .Lliteral_009114
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_008ffc
    ldr r0, .Lloc_009140
    bl import_veneer_000780

@ File offset 0x902c.
.Lloc_00902c:
    ldr r0, .Lloc_009144
    ldr r1, .Lloc_009138
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000788
    ldr r0, .Lloc_009164
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00913c
    bl import_veneer_000780

@ File offset 0x9054.
.Lloc_009054:
    ldr r0, .Lloc_009168
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009108
    ldr r0, .Lloc_009168
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_009108
    ldr r0, .Lloc_00916c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0090d8
    ldr r0, .Lloc_00916c
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_0090d8
    ldr r1, .Lloc_009170
    add r0, pc, #204  @ .Ldata_009174
    str r4, [r1]

@ File offset 0x90a8.
.Lloc_0090a8:
    ldr r2, [r1]
    ldr r3, .Lliteral_009114
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0090a8
    ldr r0, .Lloc_00916c
    bl import_veneer_000780

@ File offset 0x90d8.
.Lloc_0090d8:
    ldr r0, .Lloc_009170
    ldr r1, .Lloc_009164
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000788
    ldr r0, .Lloc_0091a8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_009168
    pop {r4, lr}
    b import_veneer_000780

@ File offset 0x9108.
.Lloc_009108:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x9110.
.Lliteral_009110:
    .word 0x3f32b8c3

@ File offset 0x9114.
.Lliteral_009114:
    .word 0x01000193

@ File offset 0x9118.
.Lloc_009118:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x911c.
.Lloc_00911c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x9120.
.Lloc_009120:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x9124.
.Lloc_009124:
    .fill 0x4, 1, 0x00

@ File offset 0x9128.
.Ldata_009128:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x9138.
.Lloc_009138:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x913c.
.Lloc_00913c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x9140.
.Lloc_009140:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x9144.
.Lloc_009144:
    .fill 0x4, 1, 0x00

@ File offset 0x9148.
.Ldata_009148:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x9164.
.Lloc_009164:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x9168.
.Lloc_009168:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x916c.
.Lloc_00916c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x9170.
.Lloc_009170:
    .fill 0x4, 1, 0x00

@ File offset 0x9174.
.Ldata_009174:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x91a8.
.Lloc_0091a8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x91ac.
.type sub_0091ac, %function
sub_0091ac:
#ifdef CRO_USE_CPP
    cpp_body live_initialize_scenegraph_at_0091ac, 0x2c0
    .set .Lloc_009210, sub_0091ac + 0x64
    .set .Lloc_009240, sub_0091ac + 0x94
    .set .Lloc_009268, sub_0091ac + 0xbc
    .set .Lloc_0092bc, sub_0091ac + 0x110
    .set .Lloc_0092ec, sub_0091ac + 0x140
    .set .Lloc_009314, sub_0091ac + 0x168
    .set .Lloc_009368, sub_0091ac + 0x1bc
    .set .Lloc_009398, sub_0091ac + 0x1ec
    .set .Lloc_0093c8, sub_0091ac + 0x21c
    .set .Lliteral_0093d0, sub_0091ac + 0x224
    .set .Lliteral_0093d4, sub_0091ac + 0x228
    .set .Lloc_0093d8, sub_0091ac + 0x22c
    .set .Lloc_0093dc, sub_0091ac + 0x230
    .set .Lloc_0093e0, sub_0091ac + 0x234
    .set .Lloc_0093e4, sub_0091ac + 0x238
    .set .Ldata_0093e8, sub_0091ac + 0x23c
    .set .Lloc_0093f8, sub_0091ac + 0x24c
    .set .Lloc_0093fc, sub_0091ac + 0x250
    .set .Lloc_009400, sub_0091ac + 0x254
    .set .Lloc_009404, sub_0091ac + 0x258
    .set .Ldata_009408, sub_0091ac + 0x25c
    .set .Lloc_009424, sub_0091ac + 0x278
    .set .Lloc_009428, sub_0091ac + 0x27c
    .set .Lloc_00942c, sub_0091ac + 0x280
    .set .Lloc_009430, sub_0091ac + 0x284
    .set .Ldata_009434, sub_0091ac + 0x288
    .set .Lloc_009468, sub_0091ac + 0x2bc
#else
    ldr r0, .Lloc_0093d8
    vldr s0, .Lliteral_0093d0
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0093dc
    ldr r4, .Lliteral_0093d4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009268
    ldr r0, .Lloc_0093dc
    bl import_veneer_000778
    cmp r0, #0
    beq .Lloc_009268
    ldr r0, .Lloc_0093e0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009240
    ldr r0, .Lloc_0093e0
    bl import_veneer_000778
    cmp r0, #0
    beq .Lloc_009240
    ldr r1, .Lloc_0093e4
    add r0, pc, #472  @ .Ldata_0093e8
    str r4, [r1]

@ File offset 0x9210.
.Lloc_009210:
    ldr r2, [r1]
    ldr r3, .Lliteral_0093d4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_009210
    ldr r0, .Lloc_0093e0
    bl import_veneer_000780

@ File offset 0x9240.
.Lloc_009240:
    ldr r0, .Lloc_0093e4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000788
    ldr r0, .Lloc_0093f8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0093dc
    bl import_veneer_000780

@ File offset 0x9268.
.Lloc_009268:
    ldr r0, .Lloc_0093fc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009314
    ldr r0, .Lloc_0093fc
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_009314
    ldr r0, .Lloc_009400
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0092ec
    ldr r0, .Lloc_009400
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_0092ec
    ldr r1, .Lloc_009404
    add r0, pc, #332  @ .Ldata_009408
    str r4, [r1]

@ File offset 0x92bc.
.Lloc_0092bc:
    ldr r2, [r1]
    ldr r3, .Lliteral_0093d4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0092bc
    ldr r0, .Lloc_009400
    bl import_veneer_000780

@ File offset 0x92ec.
.Lloc_0092ec:
    ldr r0, .Lloc_009404
    ldr r1, .Lloc_0093f8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000788
    ldr r0, .Lloc_009424
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0093fc
    bl import_veneer_000780

@ File offset 0x9314.
.Lloc_009314:
    ldr r0, .Lloc_009428
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0093c8
    ldr r0, .Lloc_009428
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_0093c8
    ldr r0, .Lloc_00942c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009398
    ldr r0, .Lloc_00942c
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_009398
    ldr r1, .Lloc_009430
    add r0, pc, #204  @ .Ldata_009434
    str r4, [r1]

@ File offset 0x9368.
.Lloc_009368:
    ldr r2, [r1]
    ldr r3, .Lliteral_0093d4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_009368
    ldr r0, .Lloc_00942c
    bl import_veneer_000780

@ File offset 0x9398.
.Lloc_009398:
    ldr r0, .Lloc_009430
    ldr r1, .Lloc_009424
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000788
    ldr r0, .Lloc_009468
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_009428
    pop {r4, lr}
    b import_veneer_000780

@ File offset 0x93c8.
.Lloc_0093c8:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x93d0.
.Lliteral_0093d0:
    .word 0x3f32b8c3

@ File offset 0x93d4.
.Lliteral_0093d4:
    .word 0x01000193

@ File offset 0x93d8.
.Lloc_0093d8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x93dc.
.Lloc_0093dc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x93e0.
.Lloc_0093e0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x93e4.
.Lloc_0093e4:
    .fill 0x4, 1, 0x00

@ File offset 0x93e8.
.Ldata_0093e8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x93f8.
.Lloc_0093f8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x93fc.
.Lloc_0093fc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x9400.
.Lloc_009400:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x9404.
.Lloc_009404:
    .fill 0x4, 1, 0x00

@ File offset 0x9408.
.Ldata_009408:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x9424.
.Lloc_009424:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x9428.
.Lloc_009428:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x942c.
.Lloc_00942c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x9430.
.Lloc_009430:
    .fill 0x4, 1, 0x00

@ File offset 0x9434.
.Ldata_009434:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x9468.
.Lloc_009468:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x946c.
.type sub_00946c, %function
sub_00946c:
#ifdef CRO_USE_CPP
    cpp_body live_initialize_scenegraph_at_00946c, 0x2c0
    .set .Lloc_0094d0, sub_00946c + 0x64
    .set .Lloc_009500, sub_00946c + 0x94
    .set .Lloc_009528, sub_00946c + 0xbc
    .set .Lloc_00957c, sub_00946c + 0x110
    .set .Lloc_0095ac, sub_00946c + 0x140
    .set .Lloc_0095d4, sub_00946c + 0x168
    .set .Lloc_009628, sub_00946c + 0x1bc
    .set .Lloc_009658, sub_00946c + 0x1ec
    .set .Lloc_009688, sub_00946c + 0x21c
    .set .Lliteral_009690, sub_00946c + 0x224
    .set .Lliteral_009694, sub_00946c + 0x228
    .set .Lloc_009698, sub_00946c + 0x22c
    .set .Lloc_00969c, sub_00946c + 0x230
    .set .Lloc_0096a0, sub_00946c + 0x234
    .set .Lloc_0096a4, sub_00946c + 0x238
    .set .Ldata_0096a8, sub_00946c + 0x23c
    .set .Lloc_0096b8, sub_00946c + 0x24c
    .set .Lloc_0096bc, sub_00946c + 0x250
    .set .Lloc_0096c0, sub_00946c + 0x254
    .set .Lloc_0096c4, sub_00946c + 0x258
    .set .Ldata_0096c8, sub_00946c + 0x25c
    .set .Lloc_0096e4, sub_00946c + 0x278
    .set .Lloc_0096e8, sub_00946c + 0x27c
    .set .Lloc_0096ec, sub_00946c + 0x280
    .set .Lloc_0096f0, sub_00946c + 0x284
    .set .Ldata_0096f4, sub_00946c + 0x288
    .set .Lloc_009728, sub_00946c + 0x2bc
#else
    ldr r0, .Lloc_009698
    vldr s0, .Lliteral_009690
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00969c
    ldr r4, .Lliteral_009694
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009528
    ldr r0, .Lloc_00969c
    bl import_veneer_000778
    cmp r0, #0
    beq .Lloc_009528
    ldr r0, .Lloc_0096a0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009500
    ldr r0, .Lloc_0096a0
    bl import_veneer_000778
    cmp r0, #0
    beq .Lloc_009500
    ldr r1, .Lloc_0096a4
    add r0, pc, #472  @ .Ldata_0096a8
    str r4, [r1]

@ File offset 0x94d0.
.Lloc_0094d0:
    ldr r2, [r1]
    ldr r3, .Lliteral_009694
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0094d0
    ldr r0, .Lloc_0096a0
    bl import_veneer_000780

@ File offset 0x9500.
.Lloc_009500:
    ldr r0, .Lloc_0096a4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000788
    ldr r0, .Lloc_0096b8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00969c
    bl import_veneer_000780

@ File offset 0x9528.
.Lloc_009528:
    ldr r0, .Lloc_0096bc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0095d4
    ldr r0, .Lloc_0096bc
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_0095d4
    ldr r0, .Lloc_0096c0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0095ac
    ldr r0, .Lloc_0096c0
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_0095ac
    ldr r1, .Lloc_0096c4
    add r0, pc, #332  @ .Ldata_0096c8
    str r4, [r1]

@ File offset 0x957c.
.Lloc_00957c:
    ldr r2, [r1]
    ldr r3, .Lliteral_009694
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00957c
    ldr r0, .Lloc_0096c0
    bl import_veneer_000780

@ File offset 0x95ac.
.Lloc_0095ac:
    ldr r0, .Lloc_0096c4
    ldr r1, .Lloc_0096b8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000788
    ldr r0, .Lloc_0096e4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0096bc
    bl import_veneer_000780

@ File offset 0x95d4.
.Lloc_0095d4:
    ldr r0, .Lloc_0096e8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009688
    ldr r0, .Lloc_0096e8
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_009688
    ldr r0, .Lloc_0096ec
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009658
    ldr r0, .Lloc_0096ec
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_009658
    ldr r1, .Lloc_0096f0
    add r0, pc, #204  @ .Ldata_0096f4
    str r4, [r1]

@ File offset 0x9628.
.Lloc_009628:
    ldr r2, [r1]
    ldr r3, .Lliteral_009694
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_009628
    ldr r0, .Lloc_0096ec
    bl import_veneer_000780

@ File offset 0x9658.
.Lloc_009658:
    ldr r0, .Lloc_0096f0
    ldr r1, .Lloc_0096e4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000788
    ldr r0, .Lloc_009728
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0096e8
    pop {r4, lr}
    b import_veneer_000780

@ File offset 0x9688.
.Lloc_009688:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x9690.
.Lliteral_009690:
    .word 0x3f32b8c3

@ File offset 0x9694.
.Lliteral_009694:
    .word 0x01000193

@ File offset 0x9698.
.Lloc_009698:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x969c.
.Lloc_00969c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x96a0.
.Lloc_0096a0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x96a4.
.Lloc_0096a4:
    .fill 0x4, 1, 0x00

@ File offset 0x96a8.
.Ldata_0096a8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x96b8.
.Lloc_0096b8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x96bc.
.Lloc_0096bc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x96c0.
.Lloc_0096c0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x96c4.
.Lloc_0096c4:
    .fill 0x4, 1, 0x00

@ File offset 0x96c8.
.Ldata_0096c8:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x96e4.
.Lloc_0096e4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x96e8.
.Lloc_0096e8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x96ec.
.Lloc_0096ec:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x96f0.
.Lloc_0096f0:
    .fill 0x4, 1, 0x00

@ File offset 0x96f4.
.Ldata_0096f4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x9728.
.Lloc_009728:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x972c.
.type sub_00972c, %function
sub_00972c:
#ifdef CRO_USE_CPP
    cpp_body live_initialize_scenegraph_at_00972c, 0x2c0
    .set .Lloc_009790, sub_00972c + 0x64
    .set .Lloc_0097c0, sub_00972c + 0x94
    .set .Lloc_0097e8, sub_00972c + 0xbc
    .set .Lloc_00983c, sub_00972c + 0x110
    .set .Lloc_00986c, sub_00972c + 0x140
    .set .Lloc_009894, sub_00972c + 0x168
    .set .Lloc_0098e8, sub_00972c + 0x1bc
    .set .Lloc_009918, sub_00972c + 0x1ec
    .set .Lloc_009948, sub_00972c + 0x21c
    .set .Lliteral_009950, sub_00972c + 0x224
    .set .Lliteral_009954, sub_00972c + 0x228
    .set .Lloc_009958, sub_00972c + 0x22c
    .set .Lloc_00995c, sub_00972c + 0x230
    .set .Lloc_009960, sub_00972c + 0x234
    .set .Lloc_009964, sub_00972c + 0x238
    .set .Ldata_009968, sub_00972c + 0x23c
    .set .Lloc_009978, sub_00972c + 0x24c
    .set .Lloc_00997c, sub_00972c + 0x250
    .set .Lloc_009980, sub_00972c + 0x254
    .set .Lloc_009984, sub_00972c + 0x258
    .set .Ldata_009988, sub_00972c + 0x25c
    .set .Lloc_0099a4, sub_00972c + 0x278
    .set .Lloc_0099a8, sub_00972c + 0x27c
    .set .Lloc_0099ac, sub_00972c + 0x280
    .set .Lloc_0099b0, sub_00972c + 0x284
    .set .Ldata_0099b4, sub_00972c + 0x288
    .set .Lloc_0099e8, sub_00972c + 0x2bc
#else
    ldr r0, .Lloc_009958
    vldr s0, .Lliteral_009950
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00995c
    ldr r4, .Lliteral_009954
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0097e8
    ldr r0, .Lloc_00995c
    bl import_veneer_000778
    cmp r0, #0
    beq .Lloc_0097e8
    ldr r0, .Lloc_009960
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0097c0
    ldr r0, .Lloc_009960
    bl import_veneer_000778
    cmp r0, #0
    beq .Lloc_0097c0
    ldr r1, .Lloc_009964
    add r0, pc, #472  @ .Ldata_009968
    str r4, [r1]

@ File offset 0x9790.
.Lloc_009790:
    ldr r2, [r1]
    ldr r3, .Lliteral_009954
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_009790
    ldr r0, .Lloc_009960
    bl import_veneer_000780

@ File offset 0x97c0.
.Lloc_0097c0:
    ldr r0, .Lloc_009964
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000788
    ldr r0, .Lloc_009978
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00995c
    bl import_veneer_000780

@ File offset 0x97e8.
.Lloc_0097e8:
    ldr r0, .Lloc_00997c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009894
    ldr r0, .Lloc_00997c
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_009894
    ldr r0, .Lloc_009980
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00986c
    ldr r0, .Lloc_009980
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_00986c
    ldr r1, .Lloc_009984
    add r0, pc, #332  @ .Ldata_009988
    str r4, [r1]

@ File offset 0x983c.
.Lloc_00983c:
    ldr r2, [r1]
    ldr r3, .Lliteral_009954
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00983c
    ldr r0, .Lloc_009980
    bl import_veneer_000780

@ File offset 0x986c.
.Lloc_00986c:
    ldr r0, .Lloc_009984
    ldr r1, .Lloc_009978
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000788
    ldr r0, .Lloc_0099a4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00997c
    bl import_veneer_000780

@ File offset 0x9894.
.Lloc_009894:
    ldr r0, .Lloc_0099a8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009948
    ldr r0, .Lloc_0099a8
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_009948
    ldr r0, .Lloc_0099ac
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009918
    ldr r0, .Lloc_0099ac
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_009918
    ldr r1, .Lloc_0099b0
    add r0, pc, #204  @ .Ldata_0099b4
    str r4, [r1]

@ File offset 0x98e8.
.Lloc_0098e8:
    ldr r2, [r1]
    ldr r3, .Lliteral_009954
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0098e8
    ldr r0, .Lloc_0099ac
    bl import_veneer_000780

@ File offset 0x9918.
.Lloc_009918:
    ldr r0, .Lloc_0099b0
    ldr r1, .Lloc_0099a4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000788
    ldr r0, .Lloc_0099e8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0099a8
    pop {r4, lr}
    b import_veneer_000780

@ File offset 0x9948.
.Lloc_009948:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x9950.
.Lliteral_009950:
    .word 0x3f32b8c3

@ File offset 0x9954.
.Lliteral_009954:
    .word 0x01000193

@ File offset 0x9958.
.Lloc_009958:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x995c.
.Lloc_00995c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x9960.
.Lloc_009960:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x9964.
.Lloc_009964:
    .fill 0x4, 1, 0x00

@ File offset 0x9968.
.Ldata_009968:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x9978.
.Lloc_009978:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x997c.
.Lloc_00997c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x9980.
.Lloc_009980:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x9984.
.Lloc_009984:
    .fill 0x4, 1, 0x00

@ File offset 0x9988.
.Ldata_009988:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x99a4.
.Lloc_0099a4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x99a8.
.Lloc_0099a8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x99ac.
.Lloc_0099ac:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x99b0.
.Lloc_0099b0:
    .fill 0x4, 1, 0x00

@ File offset 0x99b4.
.Ldata_0099b4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x99e8.
.Lloc_0099e8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x99ec.
.type sub_0099ec, %function
sub_0099ec:
#ifdef CRO_USE_CPP
    cpp_body live_initialize_scenegraph_at_0099ec, 0x2c0
    .set .Lloc_009a50, sub_0099ec + 0x64
    .set .Lloc_009a80, sub_0099ec + 0x94
    .set .Lloc_009aa8, sub_0099ec + 0xbc
    .set .Lloc_009afc, sub_0099ec + 0x110
    .set .Lloc_009b2c, sub_0099ec + 0x140
    .set .Lloc_009b54, sub_0099ec + 0x168
    .set .Lloc_009ba8, sub_0099ec + 0x1bc
    .set .Lloc_009bd8, sub_0099ec + 0x1ec
    .set .Lloc_009c08, sub_0099ec + 0x21c
    .set .Lliteral_009c10, sub_0099ec + 0x224
    .set .Lliteral_009c14, sub_0099ec + 0x228
    .set .Lloc_009c18, sub_0099ec + 0x22c
    .set .Lloc_009c1c, sub_0099ec + 0x230
    .set .Lloc_009c20, sub_0099ec + 0x234
    .set .Lloc_009c24, sub_0099ec + 0x238
    .set .Ldata_009c28, sub_0099ec + 0x23c
    .set .Lloc_009c38, sub_0099ec + 0x24c
    .set .Lloc_009c3c, sub_0099ec + 0x250
    .set .Lloc_009c40, sub_0099ec + 0x254
    .set .Lloc_009c44, sub_0099ec + 0x258
    .set .Ldata_009c48, sub_0099ec + 0x25c
    .set .Lloc_009c64, sub_0099ec + 0x278
    .set .Lloc_009c68, sub_0099ec + 0x27c
    .set .Lloc_009c6c, sub_0099ec + 0x280
    .set .Lloc_009c70, sub_0099ec + 0x284
    .set .Ldata_009c74, sub_0099ec + 0x288
    .set .Lloc_009ca8, sub_0099ec + 0x2bc
#else
    ldr r0, .Lloc_009c18
    vldr s0, .Lliteral_009c10
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_009c1c
    ldr r4, .Lliteral_009c14
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009aa8
    ldr r0, .Lloc_009c1c
    bl import_veneer_000778
    cmp r0, #0
    beq .Lloc_009aa8
    ldr r0, .Lloc_009c20
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009a80
    ldr r0, .Lloc_009c20
    bl import_veneer_000778
    cmp r0, #0
    beq .Lloc_009a80
    ldr r1, .Lloc_009c24
    add r0, pc, #472  @ .Ldata_009c28
    str r4, [r1]

@ File offset 0x9a50.
.Lloc_009a50:
    ldr r2, [r1]
    ldr r3, .Lliteral_009c14
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_009a50
    ldr r0, .Lloc_009c20
    bl import_veneer_000780

@ File offset 0x9a80.
.Lloc_009a80:
    ldr r0, .Lloc_009c24
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000788
    ldr r0, .Lloc_009c38
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_009c1c
    bl import_veneer_000780

@ File offset 0x9aa8.
.Lloc_009aa8:
    ldr r0, .Lloc_009c3c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009b54
    ldr r0, .Lloc_009c3c
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_009b54
    ldr r0, .Lloc_009c40
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009b2c
    ldr r0, .Lloc_009c40
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_009b2c
    ldr r1, .Lloc_009c44
    add r0, pc, #332  @ .Ldata_009c48
    str r4, [r1]

@ File offset 0x9afc.
.Lloc_009afc:
    ldr r2, [r1]
    ldr r3, .Lliteral_009c14
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_009afc
    ldr r0, .Lloc_009c40
    bl import_veneer_000780

@ File offset 0x9b2c.
.Lloc_009b2c:
    ldr r0, .Lloc_009c44
    ldr r1, .Lloc_009c38
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000788
    ldr r0, .Lloc_009c64
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_009c3c
    bl import_veneer_000780

@ File offset 0x9b54.
.Lloc_009b54:
    ldr r0, .Lloc_009c68
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009c08
    ldr r0, .Lloc_009c68
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_009c08
    ldr r0, .Lloc_009c6c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009bd8
    ldr r0, .Lloc_009c6c
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_009bd8
    ldr r1, .Lloc_009c70
    add r0, pc, #204  @ .Ldata_009c74
    str r4, [r1]

@ File offset 0x9ba8.
.Lloc_009ba8:
    ldr r2, [r1]
    ldr r3, .Lliteral_009c14
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_009ba8
    ldr r0, .Lloc_009c6c
    bl import_veneer_000780

@ File offset 0x9bd8.
.Lloc_009bd8:
    ldr r0, .Lloc_009c70
    ldr r1, .Lloc_009c64
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000788
    ldr r0, .Lloc_009ca8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_009c68
    pop {r4, lr}
    b import_veneer_000780

@ File offset 0x9c08.
.Lloc_009c08:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x9c10.
.Lliteral_009c10:
    .word 0x3f32b8c3

@ File offset 0x9c14.
.Lliteral_009c14:
    .word 0x01000193

@ File offset 0x9c18.
.Lloc_009c18:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x9c1c.
.Lloc_009c1c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x9c20.
.Lloc_009c20:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x9c24.
.Lloc_009c24:
    .fill 0x4, 1, 0x00

@ File offset 0x9c28.
.Ldata_009c28:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x9c38.
.Lloc_009c38:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x9c3c.
.Lloc_009c3c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x9c40.
.Lloc_009c40:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x9c44.
.Lloc_009c44:
    .fill 0x4, 1, 0x00

@ File offset 0x9c48.
.Ldata_009c48:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x9c64.
.Lloc_009c64:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x9c68.
.Lloc_009c68:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x9c6c.
.Lloc_009c6c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x9c70.
.Lloc_009c70:
    .fill 0x4, 1, 0x00

@ File offset 0x9c74.
.Ldata_009c74:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x9ca8.
.Lloc_009ca8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x9cac.
.type sub_009cac, %function
sub_009cac:
#ifdef CRO_USE_CPP
    cpp_body live_initialize_scenegraph_at_009cac, 0x2c0
    .set .Lloc_009d10, sub_009cac + 0x64
    .set .Lloc_009d40, sub_009cac + 0x94
    .set .Lloc_009d68, sub_009cac + 0xbc
    .set .Lloc_009dbc, sub_009cac + 0x110
    .set .Lloc_009dec, sub_009cac + 0x140
    .set .Lloc_009e14, sub_009cac + 0x168
    .set .Lloc_009e68, sub_009cac + 0x1bc
    .set .Lloc_009e98, sub_009cac + 0x1ec
    .set .Lloc_009ec8, sub_009cac + 0x21c
    .set .Lliteral_009ed0, sub_009cac + 0x224
    .set .Lliteral_009ed4, sub_009cac + 0x228
    .set .Lloc_009ed8, sub_009cac + 0x22c
    .set .Lloc_009edc, sub_009cac + 0x230
    .set .Lloc_009ee0, sub_009cac + 0x234
    .set .Lloc_009ee4, sub_009cac + 0x238
    .set .Ldata_009ee8, sub_009cac + 0x23c
    .set .Lloc_009ef8, sub_009cac + 0x24c
    .set .Lloc_009efc, sub_009cac + 0x250
    .set .Lloc_009f00, sub_009cac + 0x254
    .set .Lloc_009f04, sub_009cac + 0x258
    .set .Ldata_009f08, sub_009cac + 0x25c
    .set .Lloc_009f24, sub_009cac + 0x278
    .set .Lloc_009f28, sub_009cac + 0x27c
    .set .Lloc_009f2c, sub_009cac + 0x280
    .set .Lloc_009f30, sub_009cac + 0x284
    .set .Ldata_009f34, sub_009cac + 0x288
    .set .Lloc_009f68, sub_009cac + 0x2bc
#else
    ldr r0, .Lloc_009ed8
    vldr s0, .Lliteral_009ed0
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_009edc
    ldr r4, .Lliteral_009ed4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009d68
    ldr r0, .Lloc_009edc
    bl import_veneer_000778
    cmp r0, #0
    beq .Lloc_009d68
    ldr r0, .Lloc_009ee0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009d40
    ldr r0, .Lloc_009ee0
    bl import_veneer_000778
    cmp r0, #0
    beq .Lloc_009d40
    ldr r1, .Lloc_009ee4
    add r0, pc, #472  @ .Ldata_009ee8
    str r4, [r1]

@ File offset 0x9d10.
.Lloc_009d10:
    ldr r2, [r1]
    ldr r3, .Lliteral_009ed4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_009d10
    ldr r0, .Lloc_009ee0
    bl import_veneer_000780

@ File offset 0x9d40.
.Lloc_009d40:
    ldr r0, .Lloc_009ee4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000788
    ldr r0, .Lloc_009ef8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_009edc
    bl import_veneer_000780

@ File offset 0x9d68.
.Lloc_009d68:
    ldr r0, .Lloc_009efc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009e14
    ldr r0, .Lloc_009efc
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_009e14
    ldr r0, .Lloc_009f00
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009dec
    ldr r0, .Lloc_009f00
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_009dec
    ldr r1, .Lloc_009f04
    add r0, pc, #332  @ .Ldata_009f08
    str r4, [r1]

@ File offset 0x9dbc.
.Lloc_009dbc:
    ldr r2, [r1]
    ldr r3, .Lliteral_009ed4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_009dbc
    ldr r0, .Lloc_009f00
    bl import_veneer_000780

@ File offset 0x9dec.
.Lloc_009dec:
    ldr r0, .Lloc_009f04
    ldr r1, .Lloc_009ef8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000788
    ldr r0, .Lloc_009f24
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_009efc
    bl import_veneer_000780

@ File offset 0x9e14.
.Lloc_009e14:
    ldr r0, .Lloc_009f28
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009ec8
    ldr r0, .Lloc_009f28
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_009ec8
    ldr r0, .Lloc_009f2c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009e98
    ldr r0, .Lloc_009f2c
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_009e98
    ldr r1, .Lloc_009f30
    add r0, pc, #204  @ .Ldata_009f34
    str r4, [r1]

@ File offset 0x9e68.
.Lloc_009e68:
    ldr r2, [r1]
    ldr r3, .Lliteral_009ed4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_009e68
    ldr r0, .Lloc_009f2c
    bl import_veneer_000780

@ File offset 0x9e98.
.Lloc_009e98:
    ldr r0, .Lloc_009f30
    ldr r1, .Lloc_009f24
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000788
    ldr r0, .Lloc_009f68
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_009f28
    pop {r4, lr}
    b import_veneer_000780

@ File offset 0x9ec8.
.Lloc_009ec8:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x9ed0.
.Lliteral_009ed0:
    .word 0x3f32b8c3

@ File offset 0x9ed4.
.Lliteral_009ed4:
    .word 0x01000193

@ File offset 0x9ed8.
.Lloc_009ed8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x9edc.
.Lloc_009edc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x9ee0.
.Lloc_009ee0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x9ee4.
.Lloc_009ee4:
    .fill 0x4, 1, 0x00

@ File offset 0x9ee8.
.Ldata_009ee8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x9ef8.
.Lloc_009ef8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x9efc.
.Lloc_009efc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x9f00.
.Lloc_009f00:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x9f04.
.Lloc_009f04:
    .fill 0x4, 1, 0x00

@ File offset 0x9f08.
.Ldata_009f08:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x9f24.
.Lloc_009f24:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x9f28.
.Lloc_009f28:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x9f2c.
.Lloc_009f2c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x9f30.
.Lloc_009f30:
    .fill 0x4, 1, 0x00

@ File offset 0x9f34.
.Ldata_009f34:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x9f68.
.Lloc_009f68:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x9f6c.
.type sub_009f6c, %function
sub_009f6c:
#ifdef CRO_USE_CPP
    cpp_body live_initialize_scenegraph_at_009f6c, 0x2c0
    .set .Lloc_009fd0, sub_009f6c + 0x64
    .set .Lloc_00a000, sub_009f6c + 0x94
    .set .Lloc_00a028, sub_009f6c + 0xbc
    .set .Lloc_00a07c, sub_009f6c + 0x110
    .set .Lloc_00a0ac, sub_009f6c + 0x140
    .set .Lloc_00a0d4, sub_009f6c + 0x168
    .set .Lloc_00a128, sub_009f6c + 0x1bc
    .set .Lloc_00a158, sub_009f6c + 0x1ec
    .set .Lloc_00a188, sub_009f6c + 0x21c
    .set .Lliteral_00a190, sub_009f6c + 0x224
    .set .Lliteral_00a194, sub_009f6c + 0x228
    .set .Lloc_00a198, sub_009f6c + 0x22c
    .set .Lloc_00a19c, sub_009f6c + 0x230
    .set .Lloc_00a1a0, sub_009f6c + 0x234
    .set .Lloc_00a1a4, sub_009f6c + 0x238
    .set .Ldata_00a1a8, sub_009f6c + 0x23c
    .set .Lloc_00a1b8, sub_009f6c + 0x24c
    .set .Lloc_00a1bc, sub_009f6c + 0x250
    .set .Lloc_00a1c0, sub_009f6c + 0x254
    .set .Lloc_00a1c4, sub_009f6c + 0x258
    .set .Ldata_00a1c8, sub_009f6c + 0x25c
    .set .Lloc_00a1e4, sub_009f6c + 0x278
    .set .Lloc_00a1e8, sub_009f6c + 0x27c
    .set .Lloc_00a1ec, sub_009f6c + 0x280
    .set .Lloc_00a1f0, sub_009f6c + 0x284
    .set .Ldata_00a1f4, sub_009f6c + 0x288
    .set .Lloc_00a228, sub_009f6c + 0x2bc
#else
    ldr r0, .Lloc_00a198
    vldr s0, .Lliteral_00a190
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00a19c
    ldr r4, .Lliteral_00a194
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a028
    ldr r0, .Lloc_00a19c
    bl import_veneer_000778
    cmp r0, #0
    beq .Lloc_00a028
    ldr r0, .Lloc_00a1a0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a000
    ldr r0, .Lloc_00a1a0
    bl import_veneer_000778
    cmp r0, #0
    beq .Lloc_00a000
    ldr r1, .Lloc_00a1a4
    add r0, pc, #472  @ .Ldata_00a1a8
    str r4, [r1]

@ File offset 0x9fd0.
.Lloc_009fd0:
    ldr r2, [r1]
    ldr r3, .Lliteral_00a194
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_009fd0
    ldr r0, .Lloc_00a1a0
    bl import_veneer_000780

@ File offset 0xa000.
.Lloc_00a000:
    ldr r0, .Lloc_00a1a4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000788
    ldr r0, .Lloc_00a1b8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00a19c
    bl import_veneer_000780

@ File offset 0xa028.
.Lloc_00a028:
    ldr r0, .Lloc_00a1bc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a0d4
    ldr r0, .Lloc_00a1bc
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_00a0d4
    ldr r0, .Lloc_00a1c0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a0ac
    ldr r0, .Lloc_00a1c0
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_00a0ac
    ldr r1, .Lloc_00a1c4
    add r0, pc, #332  @ .Ldata_00a1c8
    str r4, [r1]

@ File offset 0xa07c.
.Lloc_00a07c:
    ldr r2, [r1]
    ldr r3, .Lliteral_00a194
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00a07c
    ldr r0, .Lloc_00a1c0
    bl import_veneer_000780

@ File offset 0xa0ac.
.Lloc_00a0ac:
    ldr r0, .Lloc_00a1c4
    ldr r1, .Lloc_00a1b8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000788
    ldr r0, .Lloc_00a1e4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00a1bc
    bl import_veneer_000780

@ File offset 0xa0d4.
.Lloc_00a0d4:
    ldr r0, .Lloc_00a1e8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a188
    ldr r0, .Lloc_00a1e8
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_00a188
    ldr r0, .Lloc_00a1ec
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a158
    ldr r0, .Lloc_00a1ec
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_00a158
    ldr r1, .Lloc_00a1f0
    add r0, pc, #204  @ .Ldata_00a1f4
    str r4, [r1]

@ File offset 0xa128.
.Lloc_00a128:
    ldr r2, [r1]
    ldr r3, .Lliteral_00a194
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00a128
    ldr r0, .Lloc_00a1ec
    bl import_veneer_000780

@ File offset 0xa158.
.Lloc_00a158:
    ldr r0, .Lloc_00a1f0
    ldr r1, .Lloc_00a1e4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000788
    ldr r0, .Lloc_00a228
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00a1e8
    pop {r4, lr}
    b import_veneer_000780

@ File offset 0xa188.
.Lloc_00a188:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xa190.
.Lliteral_00a190:
    .word 0x3f32b8c3

@ File offset 0xa194.
.Lliteral_00a194:
    .word 0x01000193

@ File offset 0xa198.
.Lloc_00a198:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xa19c.
.Lloc_00a19c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xa1a0.
.Lloc_00a1a0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xa1a4.
.Lloc_00a1a4:
    .fill 0x4, 1, 0x00

@ File offset 0xa1a8.
.Ldata_00a1a8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xa1b8.
.Lloc_00a1b8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xa1bc.
.Lloc_00a1bc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xa1c0.
.Lloc_00a1c0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xa1c4.
.Lloc_00a1c4:
    .fill 0x4, 1, 0x00

@ File offset 0xa1c8.
.Ldata_00a1c8:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xa1e4.
.Lloc_00a1e4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xa1e8.
.Lloc_00a1e8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xa1ec.
.Lloc_00a1ec:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xa1f0.
.Lloc_00a1f0:
    .fill 0x4, 1, 0x00

@ File offset 0xa1f4.
.Ldata_00a1f4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xa228.
.Lloc_00a228:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xa22c.
.type sub_00a22c, %function
sub_00a22c:
#ifdef CRO_USE_CPP
    cpp_body live_initialize_scenegraph_at_00a22c, 0x2c0
    .set .Lloc_00a290, sub_00a22c + 0x64
    .set .Lloc_00a2c0, sub_00a22c + 0x94
    .set .Lloc_00a2e8, sub_00a22c + 0xbc
    .set .Lloc_00a33c, sub_00a22c + 0x110
    .set .Lloc_00a36c, sub_00a22c + 0x140
    .set .Lloc_00a394, sub_00a22c + 0x168
    .set .Lloc_00a3e8, sub_00a22c + 0x1bc
    .set .Lloc_00a418, sub_00a22c + 0x1ec
    .set .Lloc_00a448, sub_00a22c + 0x21c
    .set .Lliteral_00a450, sub_00a22c + 0x224
    .set .Lliteral_00a454, sub_00a22c + 0x228
    .set .Lloc_00a458, sub_00a22c + 0x22c
    .set .Lloc_00a45c, sub_00a22c + 0x230
    .set .Lloc_00a460, sub_00a22c + 0x234
    .set .Lloc_00a464, sub_00a22c + 0x238
    .set .Ldata_00a468, sub_00a22c + 0x23c
    .set .Lloc_00a478, sub_00a22c + 0x24c
    .set .Lloc_00a47c, sub_00a22c + 0x250
    .set .Lloc_00a480, sub_00a22c + 0x254
    .set .Lloc_00a484, sub_00a22c + 0x258
    .set .Ldata_00a488, sub_00a22c + 0x25c
    .set .Lloc_00a4a4, sub_00a22c + 0x278
    .set .Lloc_00a4a8, sub_00a22c + 0x27c
    .set .Lloc_00a4ac, sub_00a22c + 0x280
    .set .Lloc_00a4b0, sub_00a22c + 0x284
    .set .Ldata_00a4b4, sub_00a22c + 0x288
    .set .Lloc_00a4e8, sub_00a22c + 0x2bc
#else
    ldr r0, .Lloc_00a458
    vldr s0, .Lliteral_00a450
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00a45c
    ldr r4, .Lliteral_00a454
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a2e8
    ldr r0, .Lloc_00a45c
    bl import_veneer_000778
    cmp r0, #0
    beq .Lloc_00a2e8
    ldr r0, .Lloc_00a460
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a2c0
    ldr r0, .Lloc_00a460
    bl import_veneer_000778
    cmp r0, #0
    beq .Lloc_00a2c0
    ldr r1, .Lloc_00a464
    add r0, pc, #472  @ .Ldata_00a468
    str r4, [r1]

@ File offset 0xa290.
.Lloc_00a290:
    ldr r2, [r1]
    ldr r3, .Lliteral_00a454
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00a290
    ldr r0, .Lloc_00a460
    bl import_veneer_000780

@ File offset 0xa2c0.
.Lloc_00a2c0:
    ldr r0, .Lloc_00a464
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000788
    ldr r0, .Lloc_00a478
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00a45c
    bl import_veneer_000780

@ File offset 0xa2e8.
.Lloc_00a2e8:
    ldr r0, .Lloc_00a47c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a394
    ldr r0, .Lloc_00a47c
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_00a394
    ldr r0, .Lloc_00a480
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a36c
    ldr r0, .Lloc_00a480
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_00a36c
    ldr r1, .Lloc_00a484
    add r0, pc, #332  @ .Ldata_00a488
    str r4, [r1]

@ File offset 0xa33c.
.Lloc_00a33c:
    ldr r2, [r1]
    ldr r3, .Lliteral_00a454
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00a33c
    ldr r0, .Lloc_00a480
    bl import_veneer_000780

@ File offset 0xa36c.
.Lloc_00a36c:
    ldr r0, .Lloc_00a484
    ldr r1, .Lloc_00a478
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000788
    ldr r0, .Lloc_00a4a4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00a47c
    bl import_veneer_000780

@ File offset 0xa394.
.Lloc_00a394:
    ldr r0, .Lloc_00a4a8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a448
    ldr r0, .Lloc_00a4a8
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_00a448
    ldr r0, .Lloc_00a4ac
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a418
    ldr r0, .Lloc_00a4ac
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_00a418
    ldr r1, .Lloc_00a4b0
    add r0, pc, #204  @ .Ldata_00a4b4
    str r4, [r1]

@ File offset 0xa3e8.
.Lloc_00a3e8:
    ldr r2, [r1]
    ldr r3, .Lliteral_00a454
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00a3e8
    ldr r0, .Lloc_00a4ac
    bl import_veneer_000780

@ File offset 0xa418.
.Lloc_00a418:
    ldr r0, .Lloc_00a4b0
    ldr r1, .Lloc_00a4a4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000788
    ldr r0, .Lloc_00a4e8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00a4a8
    pop {r4, lr}
    b import_veneer_000780

@ File offset 0xa448.
.Lloc_00a448:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xa450.
.Lliteral_00a450:
    .word 0x3f32b8c3

@ File offset 0xa454.
.Lliteral_00a454:
    .word 0x01000193

@ File offset 0xa458.
.Lloc_00a458:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xa45c.
.Lloc_00a45c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xa460.
.Lloc_00a460:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xa464.
.Lloc_00a464:
    .fill 0x4, 1, 0x00

@ File offset 0xa468.
.Ldata_00a468:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xa478.
.Lloc_00a478:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xa47c.
.Lloc_00a47c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xa480.
.Lloc_00a480:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xa484.
.Lloc_00a484:
    .fill 0x4, 1, 0x00

@ File offset 0xa488.
.Ldata_00a488:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xa4a4.
.Lloc_00a4a4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xa4a8.
.Lloc_00a4a8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xa4ac.
.Lloc_00a4ac:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xa4b0.
.Lloc_00a4b0:
    .fill 0x4, 1, 0x00

@ File offset 0xa4b4.
.Ldata_00a4b4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xa4e8.
.Lloc_00a4e8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xa4ec.
.type sub_00a4ec, %function
sub_00a4ec:
#ifdef CRO_USE_CPP
    cpp_body live_initialize_scenegraph_at_00a4ec, 0x2c0
    .set .Lloc_00a550, sub_00a4ec + 0x64
    .set .Lloc_00a580, sub_00a4ec + 0x94
    .set .Lloc_00a5a8, sub_00a4ec + 0xbc
    .set .Lloc_00a5fc, sub_00a4ec + 0x110
    .set .Lloc_00a62c, sub_00a4ec + 0x140
    .set .Lloc_00a654, sub_00a4ec + 0x168
    .set .Lloc_00a6a8, sub_00a4ec + 0x1bc
    .set .Lloc_00a6d8, sub_00a4ec + 0x1ec
    .set .Lloc_00a708, sub_00a4ec + 0x21c
    .set .Lliteral_00a710, sub_00a4ec + 0x224
    .set .Lliteral_00a714, sub_00a4ec + 0x228
    .set .Lloc_00a718, sub_00a4ec + 0x22c
    .set .Lloc_00a71c, sub_00a4ec + 0x230
    .set .Lloc_00a720, sub_00a4ec + 0x234
    .set .Lloc_00a724, sub_00a4ec + 0x238
    .set .Ldata_00a728, sub_00a4ec + 0x23c
    .set .Lloc_00a738, sub_00a4ec + 0x24c
    .set .Lloc_00a73c, sub_00a4ec + 0x250
    .set .Lloc_00a740, sub_00a4ec + 0x254
    .set .Lloc_00a744, sub_00a4ec + 0x258
    .set .Ldata_00a748, sub_00a4ec + 0x25c
    .set .Lloc_00a764, sub_00a4ec + 0x278
    .set .Lloc_00a768, sub_00a4ec + 0x27c
    .set .Lloc_00a76c, sub_00a4ec + 0x280
    .set .Lloc_00a770, sub_00a4ec + 0x284
    .set .Ldata_00a774, sub_00a4ec + 0x288
    .set .Lloc_00a7a8, sub_00a4ec + 0x2bc
#else
    ldr r0, .Lloc_00a718
    vldr s0, .Lliteral_00a710
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00a71c
    ldr r4, .Lliteral_00a714
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a5a8
    ldr r0, .Lloc_00a71c
    bl import_veneer_000778
    cmp r0, #0
    beq .Lloc_00a5a8
    ldr r0, .Lloc_00a720
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a580
    ldr r0, .Lloc_00a720
    bl import_veneer_000778
    cmp r0, #0
    beq .Lloc_00a580
    ldr r1, .Lloc_00a724
    add r0, pc, #472  @ .Ldata_00a728
    str r4, [r1]

@ File offset 0xa550.
.Lloc_00a550:
    ldr r2, [r1]
    ldr r3, .Lliteral_00a714
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00a550
    ldr r0, .Lloc_00a720
    bl import_veneer_000780

@ File offset 0xa580.
.Lloc_00a580:
    ldr r0, .Lloc_00a724
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000788
    ldr r0, .Lloc_00a738
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00a71c
    bl import_veneer_000780

@ File offset 0xa5a8.
.Lloc_00a5a8:
    ldr r0, .Lloc_00a73c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a654
    ldr r0, .Lloc_00a73c
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_00a654
    ldr r0, .Lloc_00a740
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a62c
    ldr r0, .Lloc_00a740
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_00a62c
    ldr r1, .Lloc_00a744
    add r0, pc, #332  @ .Ldata_00a748
    str r4, [r1]

@ File offset 0xa5fc.
.Lloc_00a5fc:
    ldr r2, [r1]
    ldr r3, .Lliteral_00a714
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00a5fc
    ldr r0, .Lloc_00a740
    bl import_veneer_000780

@ File offset 0xa62c.
.Lloc_00a62c:
    ldr r0, .Lloc_00a744
    ldr r1, .Lloc_00a738
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000788
    ldr r0, .Lloc_00a764
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00a73c
    bl import_veneer_000780

@ File offset 0xa654.
.Lloc_00a654:
    ldr r0, .Lloc_00a768
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a708
    ldr r0, .Lloc_00a768
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_00a708
    ldr r0, .Lloc_00a76c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a6d8
    ldr r0, .Lloc_00a76c
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_00a6d8
    ldr r1, .Lloc_00a770
    add r0, pc, #204  @ .Ldata_00a774
    str r4, [r1]

@ File offset 0xa6a8.
.Lloc_00a6a8:
    ldr r2, [r1]
    ldr r3, .Lliteral_00a714
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00a6a8
    ldr r0, .Lloc_00a76c
    bl import_veneer_000780

@ File offset 0xa6d8.
.Lloc_00a6d8:
    ldr r0, .Lloc_00a770
    ldr r1, .Lloc_00a764
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000788
    ldr r0, .Lloc_00a7a8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00a768
    pop {r4, lr}
    b import_veneer_000780

@ File offset 0xa708.
.Lloc_00a708:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xa710.
.Lliteral_00a710:
    .word 0x3f32b8c3

@ File offset 0xa714.
.Lliteral_00a714:
    .word 0x01000193

@ File offset 0xa718.
.Lloc_00a718:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xa71c.
.Lloc_00a71c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xa720.
.Lloc_00a720:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xa724.
.Lloc_00a724:
    .fill 0x4, 1, 0x00

@ File offset 0xa728.
.Ldata_00a728:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xa738.
.Lloc_00a738:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xa73c.
.Lloc_00a73c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xa740.
.Lloc_00a740:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xa744.
.Lloc_00a744:
    .fill 0x4, 1, 0x00

@ File offset 0xa748.
.Ldata_00a748:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xa764.
.Lloc_00a764:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xa768.
.Lloc_00a768:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xa76c.
.Lloc_00a76c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xa770.
.Lloc_00a770:
    .fill 0x4, 1, 0x00

@ File offset 0xa774.
.Ldata_00a774:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xa7a8.
.Lloc_00a7a8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xa7ac.
.type sub_00a7ac, %function
sub_00a7ac:
#ifdef CRO_USE_CPP
    cpp_body live_initialize_scenegraph_at_00a7ac, 0x2c0
    .set .Lloc_00a810, sub_00a7ac + 0x64
    .set .Lloc_00a840, sub_00a7ac + 0x94
    .set .Lloc_00a868, sub_00a7ac + 0xbc
    .set .Lloc_00a8bc, sub_00a7ac + 0x110
    .set .Lloc_00a8ec, sub_00a7ac + 0x140
    .set .Lloc_00a914, sub_00a7ac + 0x168
    .set .Lloc_00a968, sub_00a7ac + 0x1bc
    .set .Lloc_00a998, sub_00a7ac + 0x1ec
    .set .Lloc_00a9c8, sub_00a7ac + 0x21c
    .set .Lliteral_00a9d0, sub_00a7ac + 0x224
    .set .Lliteral_00a9d4, sub_00a7ac + 0x228
    .set .Lloc_00a9d8, sub_00a7ac + 0x22c
    .set .Lloc_00a9dc, sub_00a7ac + 0x230
    .set .Lloc_00a9e0, sub_00a7ac + 0x234
    .set .Lloc_00a9e4, sub_00a7ac + 0x238
    .set .Ldata_00a9e8, sub_00a7ac + 0x23c
    .set .Lloc_00a9f8, sub_00a7ac + 0x24c
    .set .Lloc_00a9fc, sub_00a7ac + 0x250
    .set .Lloc_00aa00, sub_00a7ac + 0x254
    .set .Lloc_00aa04, sub_00a7ac + 0x258
    .set .Ldata_00aa08, sub_00a7ac + 0x25c
    .set .Lloc_00aa24, sub_00a7ac + 0x278
    .set .Lloc_00aa28, sub_00a7ac + 0x27c
    .set .Lloc_00aa2c, sub_00a7ac + 0x280
    .set .Lloc_00aa30, sub_00a7ac + 0x284
    .set .Ldata_00aa34, sub_00a7ac + 0x288
    .set .Lloc_00aa68, sub_00a7ac + 0x2bc
#else
    ldr r0, .Lloc_00a9d8
    vldr s0, .Lliteral_00a9d0
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00a9dc
    ldr r4, .Lliteral_00a9d4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a868
    ldr r0, .Lloc_00a9dc
    bl import_veneer_000778
    cmp r0, #0
    beq .Lloc_00a868
    ldr r0, .Lloc_00a9e0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a840
    ldr r0, .Lloc_00a9e0
    bl import_veneer_000778
    cmp r0, #0
    beq .Lloc_00a840
    ldr r1, .Lloc_00a9e4
    add r0, pc, #472  @ .Ldata_00a9e8
    str r4, [r1]

@ File offset 0xa810.
.Lloc_00a810:
    ldr r2, [r1]
    ldr r3, .Lliteral_00a9d4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00a810
    ldr r0, .Lloc_00a9e0
    bl import_veneer_000780

@ File offset 0xa840.
.Lloc_00a840:
    ldr r0, .Lloc_00a9e4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000788
    ldr r0, .Lloc_00a9f8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00a9dc
    bl import_veneer_000780

@ File offset 0xa868.
.Lloc_00a868:
    ldr r0, .Lloc_00a9fc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a914
    ldr r0, .Lloc_00a9fc
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_00a914
    ldr r0, .Lloc_00aa00
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a8ec
    ldr r0, .Lloc_00aa00
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_00a8ec
    ldr r1, .Lloc_00aa04
    add r0, pc, #332  @ .Ldata_00aa08
    str r4, [r1]

@ File offset 0xa8bc.
.Lloc_00a8bc:
    ldr r2, [r1]
    ldr r3, .Lliteral_00a9d4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00a8bc
    ldr r0, .Lloc_00aa00
    bl import_veneer_000780

@ File offset 0xa8ec.
.Lloc_00a8ec:
    ldr r0, .Lloc_00aa04
    ldr r1, .Lloc_00a9f8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000788
    ldr r0, .Lloc_00aa24
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00a9fc
    bl import_veneer_000780

@ File offset 0xa914.
.Lloc_00a914:
    ldr r0, .Lloc_00aa28
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a9c8
    ldr r0, .Lloc_00aa28
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_00a9c8
    ldr r0, .Lloc_00aa2c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a998
    ldr r0, .Lloc_00aa2c
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_00a998
    ldr r1, .Lloc_00aa30
    add r0, pc, #204  @ .Ldata_00aa34
    str r4, [r1]

@ File offset 0xa968.
.Lloc_00a968:
    ldr r2, [r1]
    ldr r3, .Lliteral_00a9d4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00a968
    ldr r0, .Lloc_00aa2c
    bl import_veneer_000780

@ File offset 0xa998.
.Lloc_00a998:
    ldr r0, .Lloc_00aa30
    ldr r1, .Lloc_00aa24
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000788
    ldr r0, .Lloc_00aa68
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00aa28
    pop {r4, lr}
    b import_veneer_000780

@ File offset 0xa9c8.
.Lloc_00a9c8:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xa9d0.
.Lliteral_00a9d0:
    .word 0x3f32b8c3

@ File offset 0xa9d4.
.Lliteral_00a9d4:
    .word 0x01000193

@ File offset 0xa9d8.
.Lloc_00a9d8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xa9dc.
.Lloc_00a9dc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xa9e0.
.Lloc_00a9e0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xa9e4.
.Lloc_00a9e4:
    .fill 0x4, 1, 0x00

@ File offset 0xa9e8.
.Ldata_00a9e8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xa9f8.
.Lloc_00a9f8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xa9fc.
.Lloc_00a9fc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xaa00.
.Lloc_00aa00:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xaa04.
.Lloc_00aa04:
    .fill 0x4, 1, 0x00

@ File offset 0xaa08.
.Ldata_00aa08:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xaa24.
.Lloc_00aa24:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xaa28.
.Lloc_00aa28:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xaa2c.
.Lloc_00aa2c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xaa30.
.Lloc_00aa30:
    .fill 0x4, 1, 0x00

@ File offset 0xaa34.
.Ldata_00aa34:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xaa68.
.Lloc_00aa68:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xaa6c.
.type sub_00aa6c, %function
sub_00aa6c:
#ifdef CRO_USE_CPP
    cpp_body live_initialize_scenegraph_at_00aa6c, 0x2c0
    .set .Lloc_00aad0, sub_00aa6c + 0x64
    .set .Lloc_00ab00, sub_00aa6c + 0x94
    .set .Lloc_00ab28, sub_00aa6c + 0xbc
    .set .Lloc_00ab7c, sub_00aa6c + 0x110
    .set .Lloc_00abac, sub_00aa6c + 0x140
    .set .Lloc_00abd4, sub_00aa6c + 0x168
    .set .Lloc_00ac28, sub_00aa6c + 0x1bc
    .set .Lloc_00ac58, sub_00aa6c + 0x1ec
    .set .Lloc_00ac88, sub_00aa6c + 0x21c
    .set .Lliteral_00ac90, sub_00aa6c + 0x224
    .set .Lliteral_00ac94, sub_00aa6c + 0x228
    .set .Lloc_00ac98, sub_00aa6c + 0x22c
    .set .Lloc_00ac9c, sub_00aa6c + 0x230
    .set .Lloc_00aca0, sub_00aa6c + 0x234
    .set .Lloc_00aca4, sub_00aa6c + 0x238
    .set .Ldata_00aca8, sub_00aa6c + 0x23c
    .set .Lloc_00acb8, sub_00aa6c + 0x24c
    .set .Lloc_00acbc, sub_00aa6c + 0x250
    .set .Lloc_00acc0, sub_00aa6c + 0x254
    .set .Lloc_00acc4, sub_00aa6c + 0x258
    .set .Ldata_00acc8, sub_00aa6c + 0x25c
    .set .Lloc_00ace4, sub_00aa6c + 0x278
    .set .Lloc_00ace8, sub_00aa6c + 0x27c
    .set .Lloc_00acec, sub_00aa6c + 0x280
    .set .Lloc_00acf0, sub_00aa6c + 0x284
    .set .Ldata_00acf4, sub_00aa6c + 0x288
    .set .Lloc_00ad28, sub_00aa6c + 0x2bc
#else
    ldr r0, .Lloc_00ac98
    vldr s0, .Lliteral_00ac90
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00ac9c
    ldr r4, .Lliteral_00ac94
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00ab28
    ldr r0, .Lloc_00ac9c
    bl import_veneer_000778
    cmp r0, #0
    beq .Lloc_00ab28
    ldr r0, .Lloc_00aca0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00ab00
    ldr r0, .Lloc_00aca0
    bl import_veneer_000778
    cmp r0, #0
    beq .Lloc_00ab00
    ldr r1, .Lloc_00aca4
    add r0, pc, #472  @ .Ldata_00aca8
    str r4, [r1]

@ File offset 0xaad0.
.Lloc_00aad0:
    ldr r2, [r1]
    ldr r3, .Lliteral_00ac94
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00aad0
    ldr r0, .Lloc_00aca0
    bl import_veneer_000780

@ File offset 0xab00.
.Lloc_00ab00:
    ldr r0, .Lloc_00aca4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000788
    ldr r0, .Lloc_00acb8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00ac9c
    bl import_veneer_000780

@ File offset 0xab28.
.Lloc_00ab28:
    ldr r0, .Lloc_00acbc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00abd4
    ldr r0, .Lloc_00acbc
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_00abd4
    ldr r0, .Lloc_00acc0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00abac
    ldr r0, .Lloc_00acc0
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_00abac
    ldr r1, .Lloc_00acc4
    add r0, pc, #332  @ .Ldata_00acc8
    str r4, [r1]

@ File offset 0xab7c.
.Lloc_00ab7c:
    ldr r2, [r1]
    ldr r3, .Lliteral_00ac94
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00ab7c
    ldr r0, .Lloc_00acc0
    bl import_veneer_000780

@ File offset 0xabac.
.Lloc_00abac:
    ldr r0, .Lloc_00acc4
    ldr r1, .Lloc_00acb8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000788
    ldr r0, .Lloc_00ace4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00acbc
    bl import_veneer_000780

@ File offset 0xabd4.
.Lloc_00abd4:
    ldr r0, .Lloc_00ace8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00ac88
    ldr r0, .Lloc_00ace8
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_00ac88
    ldr r0, .Lloc_00acec
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00ac58
    ldr r0, .Lloc_00acec
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_00ac58
    ldr r1, .Lloc_00acf0
    add r0, pc, #204  @ .Ldata_00acf4
    str r4, [r1]

@ File offset 0xac28.
.Lloc_00ac28:
    ldr r2, [r1]
    ldr r3, .Lliteral_00ac94
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00ac28
    ldr r0, .Lloc_00acec
    bl import_veneer_000780

@ File offset 0xac58.
.Lloc_00ac58:
    ldr r0, .Lloc_00acf0
    ldr r1, .Lloc_00ace4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000788
    ldr r0, .Lloc_00ad28
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00ace8
    pop {r4, lr}
    b import_veneer_000780

@ File offset 0xac88.
.Lloc_00ac88:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xac90.
.Lliteral_00ac90:
    .word 0x3f32b8c3

@ File offset 0xac94.
.Lliteral_00ac94:
    .word 0x01000193

@ File offset 0xac98.
.Lloc_00ac98:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xac9c.
.Lloc_00ac9c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xaca0.
.Lloc_00aca0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xaca4.
.Lloc_00aca4:
    .fill 0x4, 1, 0x00

@ File offset 0xaca8.
.Ldata_00aca8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xacb8.
.Lloc_00acb8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xacbc.
.Lloc_00acbc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xacc0.
.Lloc_00acc0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xacc4.
.Lloc_00acc4:
    .fill 0x4, 1, 0x00

@ File offset 0xacc8.
.Ldata_00acc8:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xace4.
.Lloc_00ace4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xace8.
.Lloc_00ace8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xacec.
.Lloc_00acec:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xacf0.
.Lloc_00acf0:
    .fill 0x4, 1, 0x00

@ File offset 0xacf4.
.Ldata_00acf4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xad28.
.Lloc_00ad28:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xad2c.
.type sub_00ad2c, %function
sub_00ad2c:
#ifdef CRO_USE_CPP
    cpp_body live_initialize_scenegraph_at_00ad2c, 0x2c0
    .set .Lloc_00ad90, sub_00ad2c + 0x64
    .set .Lloc_00adc0, sub_00ad2c + 0x94
    .set .Lloc_00ade8, sub_00ad2c + 0xbc
    .set .Lloc_00ae3c, sub_00ad2c + 0x110
    .set .Lloc_00ae6c, sub_00ad2c + 0x140
    .set .Lloc_00ae94, sub_00ad2c + 0x168
    .set .Lloc_00aee8, sub_00ad2c + 0x1bc
    .set .Lloc_00af18, sub_00ad2c + 0x1ec
    .set .Lloc_00af48, sub_00ad2c + 0x21c
    .set .Lliteral_00af50, sub_00ad2c + 0x224
    .set .Lliteral_00af54, sub_00ad2c + 0x228
    .set .Lloc_00af58, sub_00ad2c + 0x22c
    .set .Lloc_00af5c, sub_00ad2c + 0x230
    .set .Lloc_00af60, sub_00ad2c + 0x234
    .set .Lloc_00af64, sub_00ad2c + 0x238
    .set .Ldata_00af68, sub_00ad2c + 0x23c
    .set .Lloc_00af78, sub_00ad2c + 0x24c
    .set .Lloc_00af7c, sub_00ad2c + 0x250
    .set .Lloc_00af80, sub_00ad2c + 0x254
    .set .Lloc_00af84, sub_00ad2c + 0x258
    .set .Ldata_00af88, sub_00ad2c + 0x25c
    .set .Lloc_00afa4, sub_00ad2c + 0x278
    .set .Lloc_00afa8, sub_00ad2c + 0x27c
    .set .Lloc_00afac, sub_00ad2c + 0x280
    .set .Lloc_00afb0, sub_00ad2c + 0x284
    .set .Ldata_00afb4, sub_00ad2c + 0x288
    .set .Lloc_00afe8, sub_00ad2c + 0x2bc
#else
    ldr r0, .Lloc_00af58
    vldr s0, .Lliteral_00af50
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00af5c
    ldr r4, .Lliteral_00af54
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00ade8
    ldr r0, .Lloc_00af5c
    bl import_veneer_000778
    cmp r0, #0
    beq .Lloc_00ade8
    ldr r0, .Lloc_00af60
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00adc0
    ldr r0, .Lloc_00af60
    bl import_veneer_000778
    cmp r0, #0
    beq .Lloc_00adc0
    ldr r1, .Lloc_00af64
    add r0, pc, #472  @ .Ldata_00af68
    str r4, [r1]

@ File offset 0xad90.
.Lloc_00ad90:
    ldr r2, [r1]
    ldr r3, .Lliteral_00af54
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00ad90
    ldr r0, .Lloc_00af60
    bl import_veneer_000780

@ File offset 0xadc0.
.Lloc_00adc0:
    ldr r0, .Lloc_00af64
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000788
    ldr r0, .Lloc_00af78
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00af5c
    bl import_veneer_000780

@ File offset 0xade8.
.Lloc_00ade8:
    ldr r0, .Lloc_00af7c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00ae94
    ldr r0, .Lloc_00af7c
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_00ae94
    ldr r0, .Lloc_00af80
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00ae6c
    ldr r0, .Lloc_00af80
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_00ae6c
    ldr r1, .Lloc_00af84
    add r0, pc, #332  @ .Ldata_00af88
    str r4, [r1]

@ File offset 0xae3c.
.Lloc_00ae3c:
    ldr r2, [r1]
    ldr r3, .Lliteral_00af54
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00ae3c
    ldr r0, .Lloc_00af80
    bl import_veneer_000780

@ File offset 0xae6c.
.Lloc_00ae6c:
    ldr r0, .Lloc_00af84
    ldr r1, .Lloc_00af78
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000788
    ldr r0, .Lloc_00afa4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00af7c
    bl import_veneer_000780

@ File offset 0xae94.
.Lloc_00ae94:
    ldr r0, .Lloc_00afa8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00af48
    ldr r0, .Lloc_00afa8
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_00af48
    ldr r0, .Lloc_00afac
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00af18
    ldr r0, .Lloc_00afac
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_00af18
    ldr r1, .Lloc_00afb0
    add r0, pc, #204  @ .Ldata_00afb4
    str r4, [r1]

@ File offset 0xaee8.
.Lloc_00aee8:
    ldr r2, [r1]
    ldr r3, .Lliteral_00af54
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00aee8
    ldr r0, .Lloc_00afac
    bl import_veneer_000780

@ File offset 0xaf18.
.Lloc_00af18:
    ldr r0, .Lloc_00afb0
    ldr r1, .Lloc_00afa4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000788
    ldr r0, .Lloc_00afe8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00afa8
    pop {r4, lr}
    b import_veneer_000780

@ File offset 0xaf48.
.Lloc_00af48:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xaf50.
.Lliteral_00af50:
    .word 0x3f32b8c3

@ File offset 0xaf54.
.Lliteral_00af54:
    .word 0x01000193

@ File offset 0xaf58.
.Lloc_00af58:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xaf5c.
.Lloc_00af5c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xaf60.
.Lloc_00af60:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xaf64.
.Lloc_00af64:
    .fill 0x4, 1, 0x00

@ File offset 0xaf68.
.Ldata_00af68:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xaf78.
.Lloc_00af78:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xaf7c.
.Lloc_00af7c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xaf80.
.Lloc_00af80:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xaf84.
.Lloc_00af84:
    .fill 0x4, 1, 0x00

@ File offset 0xaf88.
.Ldata_00af88:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xafa4.
.Lloc_00afa4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xafa8.
.Lloc_00afa8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xafac.
.Lloc_00afac:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xafb0.
.Lloc_00afb0:
    .fill 0x4, 1, 0x00

@ File offset 0xafb4.
.Ldata_00afb4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xafe8.
.Lloc_00afe8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xafec.
.type sub_00afec, %function
sub_00afec:
#ifdef CRO_USE_CPP
    cpp_body live_initialize_scenegraph_at_00afec, 0x2c0
    .set .Lloc_00b050, sub_00afec + 0x64
    .set .Lloc_00b080, sub_00afec + 0x94
    .set .Lloc_00b0a8, sub_00afec + 0xbc
    .set .Lloc_00b0fc, sub_00afec + 0x110
    .set .Lloc_00b12c, sub_00afec + 0x140
    .set .Lloc_00b154, sub_00afec + 0x168
    .set .Lloc_00b1a8, sub_00afec + 0x1bc
    .set .Lloc_00b1d8, sub_00afec + 0x1ec
    .set .Lloc_00b208, sub_00afec + 0x21c
    .set .Lliteral_00b210, sub_00afec + 0x224
    .set .Lliteral_00b214, sub_00afec + 0x228
    .set .Lloc_00b218, sub_00afec + 0x22c
    .set .Lloc_00b21c, sub_00afec + 0x230
    .set .Lloc_00b220, sub_00afec + 0x234
    .set .Lloc_00b224, sub_00afec + 0x238
    .set .Ldata_00b228, sub_00afec + 0x23c
    .set .Lloc_00b238, sub_00afec + 0x24c
    .set .Lloc_00b23c, sub_00afec + 0x250
    .set .Lloc_00b240, sub_00afec + 0x254
    .set .Lloc_00b244, sub_00afec + 0x258
    .set .Ldata_00b248, sub_00afec + 0x25c
    .set .Lloc_00b264, sub_00afec + 0x278
    .set .Lloc_00b268, sub_00afec + 0x27c
    .set .Lloc_00b26c, sub_00afec + 0x280
    .set .Lloc_00b270, sub_00afec + 0x284
    .set .Ldata_00b274, sub_00afec + 0x288
    .set .Lloc_00b2a8, sub_00afec + 0x2bc
#else
    ldr r0, .Lloc_00b218
    vldr s0, .Lliteral_00b210
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00b21c
    ldr r4, .Lliteral_00b214
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b0a8
    ldr r0, .Lloc_00b21c
    bl import_veneer_000778
    cmp r0, #0
    beq .Lloc_00b0a8
    ldr r0, .Lloc_00b220
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b080
    ldr r0, .Lloc_00b220
    bl import_veneer_000778
    cmp r0, #0
    beq .Lloc_00b080
    ldr r1, .Lloc_00b224
    add r0, pc, #472  @ .Ldata_00b228
    str r4, [r1]

@ File offset 0xb050.
.Lloc_00b050:
    ldr r2, [r1]
    ldr r3, .Lliteral_00b214
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00b050
    ldr r0, .Lloc_00b220
    bl import_veneer_000780

@ File offset 0xb080.
.Lloc_00b080:
    ldr r0, .Lloc_00b224
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000788
    ldr r0, .Lloc_00b238
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00b21c
    bl import_veneer_000780

@ File offset 0xb0a8.
.Lloc_00b0a8:
    ldr r0, .Lloc_00b23c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b154
    ldr r0, .Lloc_00b23c
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_00b154
    ldr r0, .Lloc_00b240
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b12c
    ldr r0, .Lloc_00b240
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_00b12c
    ldr r1, .Lloc_00b244
    add r0, pc, #332  @ .Ldata_00b248
    str r4, [r1]

@ File offset 0xb0fc.
.Lloc_00b0fc:
    ldr r2, [r1]
    ldr r3, .Lliteral_00b214
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00b0fc
    ldr r0, .Lloc_00b240
    bl import_veneer_000780

@ File offset 0xb12c.
.Lloc_00b12c:
    ldr r0, .Lloc_00b244
    ldr r1, .Lloc_00b238
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000788
    ldr r0, .Lloc_00b264
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00b23c
    bl import_veneer_000780

@ File offset 0xb154.
.Lloc_00b154:
    ldr r0, .Lloc_00b268
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b208
    ldr r0, .Lloc_00b268
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_00b208
    ldr r0, .Lloc_00b26c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b1d8
    ldr r0, .Lloc_00b26c
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_00b1d8
    ldr r1, .Lloc_00b270
    add r0, pc, #204  @ .Ldata_00b274
    str r4, [r1]

@ File offset 0xb1a8.
.Lloc_00b1a8:
    ldr r2, [r1]
    ldr r3, .Lliteral_00b214
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00b1a8
    ldr r0, .Lloc_00b26c
    bl import_veneer_000780

@ File offset 0xb1d8.
.Lloc_00b1d8:
    ldr r0, .Lloc_00b270
    ldr r1, .Lloc_00b264
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000788
    ldr r0, .Lloc_00b2a8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00b268
    pop {r4, lr}
    b import_veneer_000780

@ File offset 0xb208.
.Lloc_00b208:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xb210.
.Lliteral_00b210:
    .word 0x3f32b8c3

@ File offset 0xb214.
.Lliteral_00b214:
    .word 0x01000193

@ File offset 0xb218.
.Lloc_00b218:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xb21c.
.Lloc_00b21c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xb220.
.Lloc_00b220:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xb224.
.Lloc_00b224:
    .fill 0x4, 1, 0x00

@ File offset 0xb228.
.Ldata_00b228:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xb238.
.Lloc_00b238:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xb23c.
.Lloc_00b23c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xb240.
.Lloc_00b240:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xb244.
.Lloc_00b244:
    .fill 0x4, 1, 0x00

@ File offset 0xb248.
.Ldata_00b248:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xb264.
.Lloc_00b264:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xb268.
.Lloc_00b268:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xb26c.
.Lloc_00b26c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xb270.
.Lloc_00b270:
    .fill 0x4, 1, 0x00

@ File offset 0xb274.
.Ldata_00b274:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xb2a8.
.Lloc_00b2a8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xb2ac.
.type sub_00b2ac, %function
sub_00b2ac:
#ifdef CRO_USE_CPP
    cpp_body live_initialize_scenegraph_at_00b2ac, 0x2c0
    .set .Lloc_00b310, sub_00b2ac + 0x64
    .set .Lloc_00b340, sub_00b2ac + 0x94
    .set .Lloc_00b368, sub_00b2ac + 0xbc
    .set .Lloc_00b3bc, sub_00b2ac + 0x110
    .set .Lloc_00b3ec, sub_00b2ac + 0x140
    .set .Lloc_00b414, sub_00b2ac + 0x168
    .set .Lloc_00b468, sub_00b2ac + 0x1bc
    .set .Lloc_00b498, sub_00b2ac + 0x1ec
    .set .Lloc_00b4c8, sub_00b2ac + 0x21c
    .set .Lliteral_00b4d0, sub_00b2ac + 0x224
    .set .Lliteral_00b4d4, sub_00b2ac + 0x228
    .set .Lloc_00b4d8, sub_00b2ac + 0x22c
    .set .Lloc_00b4dc, sub_00b2ac + 0x230
    .set .Lloc_00b4e0, sub_00b2ac + 0x234
    .set .Lloc_00b4e4, sub_00b2ac + 0x238
    .set .Ldata_00b4e8, sub_00b2ac + 0x23c
    .set .Lloc_00b4f8, sub_00b2ac + 0x24c
    .set .Lloc_00b4fc, sub_00b2ac + 0x250
    .set .Lloc_00b500, sub_00b2ac + 0x254
    .set .Lloc_00b504, sub_00b2ac + 0x258
    .set .Ldata_00b508, sub_00b2ac + 0x25c
    .set .Lloc_00b524, sub_00b2ac + 0x278
    .set .Lloc_00b528, sub_00b2ac + 0x27c
    .set .Lloc_00b52c, sub_00b2ac + 0x280
    .set .Lloc_00b530, sub_00b2ac + 0x284
    .set .Ldata_00b534, sub_00b2ac + 0x288
    .set .Lloc_00b568, sub_00b2ac + 0x2bc
#else
    ldr r0, .Lloc_00b4d8
    vldr s0, .Lliteral_00b4d0
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00b4dc
    ldr r4, .Lliteral_00b4d4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b368
    ldr r0, .Lloc_00b4dc
    bl import_veneer_000778
    cmp r0, #0
    beq .Lloc_00b368
    ldr r0, .Lloc_00b4e0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b340
    ldr r0, .Lloc_00b4e0
    bl import_veneer_000778
    cmp r0, #0
    beq .Lloc_00b340
    ldr r1, .Lloc_00b4e4
    add r0, pc, #472  @ .Ldata_00b4e8
    str r4, [r1]

@ File offset 0xb310.
.Lloc_00b310:
    ldr r2, [r1]
    ldr r3, .Lliteral_00b4d4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00b310
    ldr r0, .Lloc_00b4e0
    bl import_veneer_000780

@ File offset 0xb340.
.Lloc_00b340:
    ldr r0, .Lloc_00b4e4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000788
    ldr r0, .Lloc_00b4f8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00b4dc
    bl import_veneer_000780

@ File offset 0xb368.
.Lloc_00b368:
    ldr r0, .Lloc_00b4fc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b414
    ldr r0, .Lloc_00b4fc
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_00b414
    ldr r0, .Lloc_00b500
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b3ec
    ldr r0, .Lloc_00b500
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_00b3ec
    ldr r1, .Lloc_00b504
    add r0, pc, #332  @ .Ldata_00b508
    str r4, [r1]

@ File offset 0xb3bc.
.Lloc_00b3bc:
    ldr r2, [r1]
    ldr r3, .Lliteral_00b4d4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00b3bc
    ldr r0, .Lloc_00b500
    bl import_veneer_000780

@ File offset 0xb3ec.
.Lloc_00b3ec:
    ldr r0, .Lloc_00b504
    ldr r1, .Lloc_00b4f8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000788
    ldr r0, .Lloc_00b524
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00b4fc
    bl import_veneer_000780

@ File offset 0xb414.
.Lloc_00b414:
    ldr r0, .Lloc_00b528
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b4c8
    ldr r0, .Lloc_00b528
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_00b4c8
    ldr r0, .Lloc_00b52c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b498
    ldr r0, .Lloc_00b52c
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_00b498
    ldr r1, .Lloc_00b530
    add r0, pc, #204  @ .Ldata_00b534
    str r4, [r1]

@ File offset 0xb468.
.Lloc_00b468:
    ldr r2, [r1]
    ldr r3, .Lliteral_00b4d4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00b468
    ldr r0, .Lloc_00b52c
    bl import_veneer_000780

@ File offset 0xb498.
.Lloc_00b498:
    ldr r0, .Lloc_00b530
    ldr r1, .Lloc_00b524
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000788
    ldr r0, .Lloc_00b568
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00b528
    pop {r4, lr}
    b import_veneer_000780

@ File offset 0xb4c8.
.Lloc_00b4c8:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xb4d0.
.Lliteral_00b4d0:
    .word 0x3f32b8c3

@ File offset 0xb4d4.
.Lliteral_00b4d4:
    .word 0x01000193

@ File offset 0xb4d8.
.Lloc_00b4d8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xb4dc.
.Lloc_00b4dc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xb4e0.
.Lloc_00b4e0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xb4e4.
.Lloc_00b4e4:
    .fill 0x4, 1, 0x00

@ File offset 0xb4e8.
.Ldata_00b4e8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xb4f8.
.Lloc_00b4f8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xb4fc.
.Lloc_00b4fc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xb500.
.Lloc_00b500:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xb504.
.Lloc_00b504:
    .fill 0x4, 1, 0x00

@ File offset 0xb508.
.Ldata_00b508:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xb524.
.Lloc_00b524:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xb528.
.Lloc_00b528:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xb52c.
.Lloc_00b52c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xb530.
.Lloc_00b530:
    .fill 0x4, 1, 0x00

@ File offset 0xb534.
.Ldata_00b534:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xb568.
.Lloc_00b568:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xb56c.
.type sub_00b56c, %function
sub_00b56c:
#ifdef CRO_USE_CPP
    cpp_body live_initialize_scenegraph_at_00b56c, 0x2c0
    .set .Lloc_00b5d0, sub_00b56c + 0x64
    .set .Lloc_00b600, sub_00b56c + 0x94
    .set .Lloc_00b628, sub_00b56c + 0xbc
    .set .Lloc_00b67c, sub_00b56c + 0x110
    .set .Lloc_00b6ac, sub_00b56c + 0x140
    .set .Lloc_00b6d4, sub_00b56c + 0x168
    .set .Lloc_00b728, sub_00b56c + 0x1bc
    .set .Lloc_00b758, sub_00b56c + 0x1ec
    .set .Lloc_00b788, sub_00b56c + 0x21c
    .set .Lliteral_00b790, sub_00b56c + 0x224
    .set .Lliteral_00b794, sub_00b56c + 0x228
    .set .Lloc_00b798, sub_00b56c + 0x22c
    .set .Lloc_00b79c, sub_00b56c + 0x230
    .set .Lloc_00b7a0, sub_00b56c + 0x234
    .set .Lloc_00b7a4, sub_00b56c + 0x238
    .set .Ldata_00b7a8, sub_00b56c + 0x23c
    .set .Lloc_00b7b8, sub_00b56c + 0x24c
    .set .Lloc_00b7bc, sub_00b56c + 0x250
    .set .Lloc_00b7c0, sub_00b56c + 0x254
    .set .Lloc_00b7c4, sub_00b56c + 0x258
    .set .Ldata_00b7c8, sub_00b56c + 0x25c
    .set .Lloc_00b7e4, sub_00b56c + 0x278
    .set .Lloc_00b7e8, sub_00b56c + 0x27c
    .set .Lloc_00b7ec, sub_00b56c + 0x280
    .set .Lloc_00b7f0, sub_00b56c + 0x284
    .set .Ldata_00b7f4, sub_00b56c + 0x288
    .set .Lloc_00b828, sub_00b56c + 0x2bc
#else
    ldr r0, .Lloc_00b798
    vldr s0, .Lliteral_00b790
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00b79c
    ldr r4, .Lliteral_00b794
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b628
    ldr r0, .Lloc_00b79c
    bl import_veneer_000778
    cmp r0, #0
    beq .Lloc_00b628
    ldr r0, .Lloc_00b7a0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b600
    ldr r0, .Lloc_00b7a0
    bl import_veneer_000778
    cmp r0, #0
    beq .Lloc_00b600
    ldr r1, .Lloc_00b7a4
    add r0, pc, #472  @ .Ldata_00b7a8
    str r4, [r1]

@ File offset 0xb5d0.
.Lloc_00b5d0:
    ldr r2, [r1]
    ldr r3, .Lliteral_00b794
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00b5d0
    ldr r0, .Lloc_00b7a0
    bl import_veneer_000780

@ File offset 0xb600.
.Lloc_00b600:
    ldr r0, .Lloc_00b7a4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000788
    ldr r0, .Lloc_00b7b8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00b79c
    bl import_veneer_000780

@ File offset 0xb628.
.Lloc_00b628:
    ldr r0, .Lloc_00b7bc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b6d4
    ldr r0, .Lloc_00b7bc
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_00b6d4
    ldr r0, .Lloc_00b7c0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b6ac
    ldr r0, .Lloc_00b7c0
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_00b6ac
    ldr r1, .Lloc_00b7c4
    add r0, pc, #332  @ .Ldata_00b7c8
    str r4, [r1]

@ File offset 0xb67c.
.Lloc_00b67c:
    ldr r2, [r1]
    ldr r3, .Lliteral_00b794
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00b67c
    ldr r0, .Lloc_00b7c0
    bl import_veneer_000780

@ File offset 0xb6ac.
.Lloc_00b6ac:
    ldr r0, .Lloc_00b7c4
    ldr r1, .Lloc_00b7b8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000788
    ldr r0, .Lloc_00b7e4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00b7bc
    bl import_veneer_000780

@ File offset 0xb6d4.
.Lloc_00b6d4:
    ldr r0, .Lloc_00b7e8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b788
    ldr r0, .Lloc_00b7e8
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_00b788
    ldr r0, .Lloc_00b7ec
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b758
    ldr r0, .Lloc_00b7ec
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_00b758
    ldr r1, .Lloc_00b7f0
    add r0, pc, #204  @ .Ldata_00b7f4
    str r4, [r1]

@ File offset 0xb728.
.Lloc_00b728:
    ldr r2, [r1]
    ldr r3, .Lliteral_00b794
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00b728
    ldr r0, .Lloc_00b7ec
    bl import_veneer_000780

@ File offset 0xb758.
.Lloc_00b758:
    ldr r0, .Lloc_00b7f0
    ldr r1, .Lloc_00b7e4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000788
    ldr r0, .Lloc_00b828
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00b7e8
    pop {r4, lr}
    b import_veneer_000780

@ File offset 0xb788.
.Lloc_00b788:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xb790.
.Lliteral_00b790:
    .word 0x3f32b8c3

@ File offset 0xb794.
.Lliteral_00b794:
    .word 0x01000193

@ File offset 0xb798.
.Lloc_00b798:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xb79c.
.Lloc_00b79c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xb7a0.
.Lloc_00b7a0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xb7a4.
.Lloc_00b7a4:
    .fill 0x4, 1, 0x00

@ File offset 0xb7a8.
.Ldata_00b7a8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xb7b8.
.Lloc_00b7b8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xb7bc.
.Lloc_00b7bc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xb7c0.
.Lloc_00b7c0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xb7c4.
.Lloc_00b7c4:
    .fill 0x4, 1, 0x00

@ File offset 0xb7c8.
.Ldata_00b7c8:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xb7e4.
.Lloc_00b7e4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xb7e8.
.Lloc_00b7e8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xb7ec.
.Lloc_00b7ec:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xb7f0.
.Lloc_00b7f0:
    .fill 0x4, 1, 0x00

@ File offset 0xb7f4.
.Ldata_00b7f4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xb828.
.Lloc_00b828:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xb82c.
.type sub_00b82c, %function
sub_00b82c:
#ifdef CRO_USE_CPP
    cpp_body live_initialize_scenegraph_at_00b82c, 0x2c0
    .set .Lloc_00b890, sub_00b82c + 0x64
    .set .Lloc_00b8c0, sub_00b82c + 0x94
    .set .Lloc_00b8e8, sub_00b82c + 0xbc
    .set .Lloc_00b93c, sub_00b82c + 0x110
    .set .Lloc_00b96c, sub_00b82c + 0x140
    .set .Lloc_00b994, sub_00b82c + 0x168
    .set .Lloc_00b9e8, sub_00b82c + 0x1bc
    .set .Lloc_00ba18, sub_00b82c + 0x1ec
    .set .Lloc_00ba48, sub_00b82c + 0x21c
    .set .Lliteral_00ba50, sub_00b82c + 0x224
    .set .Lliteral_00ba54, sub_00b82c + 0x228
    .set .Lloc_00ba58, sub_00b82c + 0x22c
    .set .Lloc_00ba5c, sub_00b82c + 0x230
    .set .Lloc_00ba60, sub_00b82c + 0x234
    .set .Lloc_00ba64, sub_00b82c + 0x238
    .set .Ldata_00ba68, sub_00b82c + 0x23c
    .set .Lloc_00ba78, sub_00b82c + 0x24c
    .set .Lloc_00ba7c, sub_00b82c + 0x250
    .set .Lloc_00ba80, sub_00b82c + 0x254
    .set .Lloc_00ba84, sub_00b82c + 0x258
    .set .Ldata_00ba88, sub_00b82c + 0x25c
    .set .Lloc_00baa4, sub_00b82c + 0x278
    .set .Lloc_00baa8, sub_00b82c + 0x27c
    .set .Lloc_00baac, sub_00b82c + 0x280
    .set .Lloc_00bab0, sub_00b82c + 0x284
    .set .Ldata_00bab4, sub_00b82c + 0x288
    .set .Lloc_00bae8, sub_00b82c + 0x2bc
#else
    ldr r0, .Lloc_00ba58
    vldr s0, .Lliteral_00ba50
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00ba5c
    ldr r4, .Lliteral_00ba54
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b8e8
    ldr r0, .Lloc_00ba5c
    bl import_veneer_000778
    cmp r0, #0
    beq .Lloc_00b8e8
    ldr r0, .Lloc_00ba60
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b8c0
    ldr r0, .Lloc_00ba60
    bl import_veneer_000778
    cmp r0, #0
    beq .Lloc_00b8c0
    ldr r1, .Lloc_00ba64
    add r0, pc, #472  @ .Ldata_00ba68
    str r4, [r1]

@ File offset 0xb890.
.Lloc_00b890:
    ldr r2, [r1]
    ldr r3, .Lliteral_00ba54
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00b890
    ldr r0, .Lloc_00ba60
    bl import_veneer_000780

@ File offset 0xb8c0.
.Lloc_00b8c0:
    ldr r0, .Lloc_00ba64
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000788
    ldr r0, .Lloc_00ba78
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00ba5c
    bl import_veneer_000780

@ File offset 0xb8e8.
.Lloc_00b8e8:
    ldr r0, .Lloc_00ba7c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b994
    ldr r0, .Lloc_00ba7c
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_00b994
    ldr r0, .Lloc_00ba80
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b96c
    ldr r0, .Lloc_00ba80
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_00b96c
    ldr r1, .Lloc_00ba84
    add r0, pc, #332  @ .Ldata_00ba88
    str r4, [r1]

@ File offset 0xb93c.
.Lloc_00b93c:
    ldr r2, [r1]
    ldr r3, .Lliteral_00ba54
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00b93c
    ldr r0, .Lloc_00ba80
    bl import_veneer_000780

@ File offset 0xb96c.
.Lloc_00b96c:
    ldr r0, .Lloc_00ba84
    ldr r1, .Lloc_00ba78
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000788
    ldr r0, .Lloc_00baa4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00ba7c
    bl import_veneer_000780

@ File offset 0xb994.
.Lloc_00b994:
    ldr r0, .Lloc_00baa8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00ba48
    ldr r0, .Lloc_00baa8
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_00ba48
    ldr r0, .Lloc_00baac
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00ba18
    ldr r0, .Lloc_00baac
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_00ba18
    ldr r1, .Lloc_00bab0
    add r0, pc, #204  @ .Ldata_00bab4
    str r4, [r1]

@ File offset 0xb9e8.
.Lloc_00b9e8:
    ldr r2, [r1]
    ldr r3, .Lliteral_00ba54
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00b9e8
    ldr r0, .Lloc_00baac
    bl import_veneer_000780

@ File offset 0xba18.
.Lloc_00ba18:
    ldr r0, .Lloc_00bab0
    ldr r1, .Lloc_00baa4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000788
    ldr r0, .Lloc_00bae8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00baa8
    pop {r4, lr}
    b import_veneer_000780

@ File offset 0xba48.
.Lloc_00ba48:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xba50.
.Lliteral_00ba50:
    .word 0x3f32b8c3

@ File offset 0xba54.
.Lliteral_00ba54:
    .word 0x01000193

@ File offset 0xba58.
.Lloc_00ba58:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xba5c.
.Lloc_00ba5c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xba60.
.Lloc_00ba60:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xba64.
.Lloc_00ba64:
    .fill 0x4, 1, 0x00

@ File offset 0xba68.
.Ldata_00ba68:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xba78.
.Lloc_00ba78:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xba7c.
.Lloc_00ba7c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xba80.
.Lloc_00ba80:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xba84.
.Lloc_00ba84:
    .fill 0x4, 1, 0x00

@ File offset 0xba88.
.Ldata_00ba88:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xbaa4.
.Lloc_00baa4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xbaa8.
.Lloc_00baa8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xbaac.
.Lloc_00baac:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xbab0.
.Lloc_00bab0:
    .fill 0x4, 1, 0x00

@ File offset 0xbab4.
.Ldata_00bab4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xbae8.
.Lloc_00bae8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xbaec.
.type sub_00baec, %function
sub_00baec:
#ifdef CRO_USE_CPP
    cpp_body live_initialize_scenegraph_at_00baec, 0x2c0
    .set .Lloc_00bb50, sub_00baec + 0x64
    .set .Lloc_00bb80, sub_00baec + 0x94
    .set .Lloc_00bba8, sub_00baec + 0xbc
    .set .Lloc_00bbfc, sub_00baec + 0x110
    .set .Lloc_00bc2c, sub_00baec + 0x140
    .set .Lloc_00bc54, sub_00baec + 0x168
    .set .Lloc_00bca8, sub_00baec + 0x1bc
    .set .Lloc_00bcd8, sub_00baec + 0x1ec
    .set .Lloc_00bd08, sub_00baec + 0x21c
    .set .Lliteral_00bd10, sub_00baec + 0x224
    .set .Lliteral_00bd14, sub_00baec + 0x228
    .set .Lloc_00bd18, sub_00baec + 0x22c
    .set .Lloc_00bd1c, sub_00baec + 0x230
    .set .Lloc_00bd20, sub_00baec + 0x234
    .set .Lloc_00bd24, sub_00baec + 0x238
    .set .Ldata_00bd28, sub_00baec + 0x23c
    .set .Lloc_00bd38, sub_00baec + 0x24c
    .set .Lloc_00bd3c, sub_00baec + 0x250
    .set .Lloc_00bd40, sub_00baec + 0x254
    .set .Lloc_00bd44, sub_00baec + 0x258
    .set .Ldata_00bd48, sub_00baec + 0x25c
    .set .Lloc_00bd64, sub_00baec + 0x278
    .set .Lloc_00bd68, sub_00baec + 0x27c
    .set .Lloc_00bd6c, sub_00baec + 0x280
    .set .Lloc_00bd70, sub_00baec + 0x284
    .set .Ldata_00bd74, sub_00baec + 0x288
    .set .Lloc_00bda8, sub_00baec + 0x2bc
#else
    ldr r0, .Lloc_00bd18
    vldr s0, .Lliteral_00bd10
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00bd1c
    ldr r4, .Lliteral_00bd14
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00bba8
    ldr r0, .Lloc_00bd1c
    bl import_veneer_000778
    cmp r0, #0
    beq .Lloc_00bba8
    ldr r0, .Lloc_00bd20
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00bb80
    ldr r0, .Lloc_00bd20
    bl import_veneer_000778
    cmp r0, #0
    beq .Lloc_00bb80
    ldr r1, .Lloc_00bd24
    add r0, pc, #472  @ .Ldata_00bd28
    str r4, [r1]

@ File offset 0xbb50.
.Lloc_00bb50:
    ldr r2, [r1]
    ldr r3, .Lliteral_00bd14
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00bb50
    ldr r0, .Lloc_00bd20
    bl import_veneer_000780

@ File offset 0xbb80.
.Lloc_00bb80:
    ldr r0, .Lloc_00bd24
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000788
    ldr r0, .Lloc_00bd38
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00bd1c
    bl import_veneer_000780

@ File offset 0xbba8.
.Lloc_00bba8:
    ldr r0, .Lloc_00bd3c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00bc54
    ldr r0, .Lloc_00bd3c
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_00bc54
    ldr r0, .Lloc_00bd40
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00bc2c
    ldr r0, .Lloc_00bd40
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_00bc2c
    ldr r1, .Lloc_00bd44
    add r0, pc, #332  @ .Ldata_00bd48
    str r4, [r1]

@ File offset 0xbbfc.
.Lloc_00bbfc:
    ldr r2, [r1]
    ldr r3, .Lliteral_00bd14
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00bbfc
    ldr r0, .Lloc_00bd40
    bl import_veneer_000780

@ File offset 0xbc2c.
.Lloc_00bc2c:
    ldr r0, .Lloc_00bd44
    ldr r1, .Lloc_00bd38
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000788
    ldr r0, .Lloc_00bd64
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00bd3c
    bl import_veneer_000780

@ File offset 0xbc54.
.Lloc_00bc54:
    ldr r0, .Lloc_00bd68
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00bd08
    ldr r0, .Lloc_00bd68
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_00bd08
    ldr r0, .Lloc_00bd6c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00bcd8
    ldr r0, .Lloc_00bd6c
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_00bcd8
    ldr r1, .Lloc_00bd70
    add r0, pc, #204  @ .Ldata_00bd74
    str r4, [r1]

@ File offset 0xbca8.
.Lloc_00bca8:
    ldr r2, [r1]
    ldr r3, .Lliteral_00bd14
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00bca8
    ldr r0, .Lloc_00bd6c
    bl import_veneer_000780

@ File offset 0xbcd8.
.Lloc_00bcd8:
    ldr r0, .Lloc_00bd70
    ldr r1, .Lloc_00bd64
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000788
    ldr r0, .Lloc_00bda8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00bd68
    pop {r4, lr}
    b import_veneer_000780

@ File offset 0xbd08.
.Lloc_00bd08:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xbd10.
.Lliteral_00bd10:
    .word 0x3f32b8c3

@ File offset 0xbd14.
.Lliteral_00bd14:
    .word 0x01000193

@ File offset 0xbd18.
.Lloc_00bd18:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xbd1c.
.Lloc_00bd1c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xbd20.
.Lloc_00bd20:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xbd24.
.Lloc_00bd24:
    .fill 0x4, 1, 0x00

@ File offset 0xbd28.
.Ldata_00bd28:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xbd38.
.Lloc_00bd38:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xbd3c.
.Lloc_00bd3c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xbd40.
.Lloc_00bd40:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xbd44.
.Lloc_00bd44:
    .fill 0x4, 1, 0x00

@ File offset 0xbd48.
.Ldata_00bd48:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xbd64.
.Lloc_00bd64:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xbd68.
.Lloc_00bd68:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xbd6c.
.Lloc_00bd6c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xbd70.
.Lloc_00bd70:
    .fill 0x4, 1, 0x00

@ File offset 0xbd74.
.Ldata_00bd74:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xbda8.
.Lloc_00bda8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xbdac.
.type sub_00bdac, %function
sub_00bdac:
#ifdef CRO_USE_CPP
    cpp_body live_initialize_scenegraph_at_00bdac, 0x2c0
    .set .Lloc_00be10, sub_00bdac + 0x64
    .set .Lloc_00be40, sub_00bdac + 0x94
    .set .Lloc_00be68, sub_00bdac + 0xbc
    .set .Lloc_00bebc, sub_00bdac + 0x110
    .set .Lloc_00beec, sub_00bdac + 0x140
    .set .Lloc_00bf14, sub_00bdac + 0x168
    .set .Lloc_00bf68, sub_00bdac + 0x1bc
    .set .Lloc_00bf98, sub_00bdac + 0x1ec
    .set .Lloc_00bfc8, sub_00bdac + 0x21c
    .set .Lliteral_00bfd0, sub_00bdac + 0x224
    .set .Lliteral_00bfd4, sub_00bdac + 0x228
    .set .Lloc_00bfd8, sub_00bdac + 0x22c
    .set .Lloc_00bfdc, sub_00bdac + 0x230
    .set .Lloc_00bfe0, sub_00bdac + 0x234
    .set .Lloc_00bfe4, sub_00bdac + 0x238
    .set .Ldata_00bfe8, sub_00bdac + 0x23c
    .set .Lloc_00bff8, sub_00bdac + 0x24c
    .set .Lloc_00bffc, sub_00bdac + 0x250
    .set .Lloc_00c000, sub_00bdac + 0x254
    .set .Lloc_00c004, sub_00bdac + 0x258
    .set .Ldata_00c008, sub_00bdac + 0x25c
    .set .Lloc_00c024, sub_00bdac + 0x278
    .set .Lloc_00c028, sub_00bdac + 0x27c
    .set .Lloc_00c02c, sub_00bdac + 0x280
    .set .Lloc_00c030, sub_00bdac + 0x284
    .set .Ldata_00c034, sub_00bdac + 0x288
    .set .Lloc_00c068, sub_00bdac + 0x2bc
#else
    ldr r0, .Lloc_00bfd8
    vldr s0, .Lliteral_00bfd0
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00bfdc
    ldr r4, .Lliteral_00bfd4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00be68
    ldr r0, .Lloc_00bfdc
    bl import_veneer_000778
    cmp r0, #0
    beq .Lloc_00be68
    ldr r0, .Lloc_00bfe0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00be40
    ldr r0, .Lloc_00bfe0
    bl import_veneer_000778
    cmp r0, #0
    beq .Lloc_00be40
    ldr r1, .Lloc_00bfe4
    add r0, pc, #472  @ .Ldata_00bfe8
    str r4, [r1]

@ File offset 0xbe10.
.Lloc_00be10:
    ldr r2, [r1]
    ldr r3, .Lliteral_00bfd4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00be10
    ldr r0, .Lloc_00bfe0
    bl import_veneer_000780

@ File offset 0xbe40.
.Lloc_00be40:
    ldr r0, .Lloc_00bfe4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000788
    ldr r0, .Lloc_00bff8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00bfdc
    bl import_veneer_000780

@ File offset 0xbe68.
.Lloc_00be68:
    ldr r0, .Lloc_00bffc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00bf14
    ldr r0, .Lloc_00bffc
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_00bf14
    ldr r0, .Lloc_00c000
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00beec
    ldr r0, .Lloc_00c000
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_00beec
    ldr r1, .Lloc_00c004
    add r0, pc, #332  @ .Ldata_00c008
    str r4, [r1]

@ File offset 0xbebc.
.Lloc_00bebc:
    ldr r2, [r1]
    ldr r3, .Lliteral_00bfd4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00bebc
    ldr r0, .Lloc_00c000
    bl import_veneer_000780

@ File offset 0xbeec.
.Lloc_00beec:
    ldr r0, .Lloc_00c004
    ldr r1, .Lloc_00bff8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000788
    ldr r0, .Lloc_00c024
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00bffc
    bl import_veneer_000780

@ File offset 0xbf14.
.Lloc_00bf14:
    ldr r0, .Lloc_00c028
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00bfc8
    ldr r0, .Lloc_00c028
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_00bfc8
    ldr r0, .Lloc_00c02c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00bf98
    ldr r0, .Lloc_00c02c
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_00bf98
    ldr r1, .Lloc_00c030
    add r0, pc, #204  @ .Ldata_00c034
    str r4, [r1]

@ File offset 0xbf68.
.Lloc_00bf68:
    ldr r2, [r1]
    ldr r3, .Lliteral_00bfd4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00bf68
    ldr r0, .Lloc_00c02c
    bl import_veneer_000780

@ File offset 0xbf98.
.Lloc_00bf98:
    ldr r0, .Lloc_00c030
    ldr r1, .Lloc_00c024
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000788
    ldr r0, .Lloc_00c068
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00c028
    pop {r4, lr}
    b import_veneer_000780

@ File offset 0xbfc8.
.Lloc_00bfc8:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xbfd0.
.Lliteral_00bfd0:
    .word 0x3f32b8c3

@ File offset 0xbfd4.
.Lliteral_00bfd4:
    .word 0x01000193

@ File offset 0xbfd8.
.Lloc_00bfd8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xbfdc.
.Lloc_00bfdc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xbfe0.
.Lloc_00bfe0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xbfe4.
.Lloc_00bfe4:
    .fill 0x4, 1, 0x00

@ File offset 0xbfe8.
.Ldata_00bfe8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xbff8.
.Lloc_00bff8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xbffc.
.Lloc_00bffc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xc000.
.Lloc_00c000:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xc004.
.Lloc_00c004:
    .fill 0x4, 1, 0x00

@ File offset 0xc008.
.Ldata_00c008:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xc024.
.Lloc_00c024:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xc028.
.Lloc_00c028:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xc02c.
.Lloc_00c02c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xc030.
.Lloc_00c030:
    .fill 0x4, 1, 0x00

@ File offset 0xc034.
.Ldata_00c034:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xc068.
.Lloc_00c068:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xc06c.
.type sub_00c06c, %function
sub_00c06c:
#ifdef CRO_USE_CPP
    cpp_body live_initialize_scenegraph_at_00c06c, 0x2c0
    .set .Lloc_00c0d0, sub_00c06c + 0x64
    .set .Lloc_00c100, sub_00c06c + 0x94
    .set .Lloc_00c128, sub_00c06c + 0xbc
    .set .Lloc_00c17c, sub_00c06c + 0x110
    .set .Lloc_00c1ac, sub_00c06c + 0x140
    .set .Lloc_00c1d4, sub_00c06c + 0x168
    .set .Lloc_00c228, sub_00c06c + 0x1bc
    .set .Lloc_00c258, sub_00c06c + 0x1ec
    .set .Lloc_00c288, sub_00c06c + 0x21c
    .set .Lliteral_00c290, sub_00c06c + 0x224
    .set .Lliteral_00c294, sub_00c06c + 0x228
    .set .Lloc_00c298, sub_00c06c + 0x22c
    .set .Lloc_00c29c, sub_00c06c + 0x230
    .set .Lloc_00c2a0, sub_00c06c + 0x234
    .set .Lloc_00c2a4, sub_00c06c + 0x238
    .set .Ldata_00c2a8, sub_00c06c + 0x23c
    .set .Lloc_00c2b8, sub_00c06c + 0x24c
    .set .Lloc_00c2bc, sub_00c06c + 0x250
    .set .Lloc_00c2c0, sub_00c06c + 0x254
    .set .Lloc_00c2c4, sub_00c06c + 0x258
    .set .Ldata_00c2c8, sub_00c06c + 0x25c
    .set .Lloc_00c2e4, sub_00c06c + 0x278
    .set .Lloc_00c2e8, sub_00c06c + 0x27c
    .set .Lloc_00c2ec, sub_00c06c + 0x280
    .set .Lloc_00c2f0, sub_00c06c + 0x284
    .set .Ldata_00c2f4, sub_00c06c + 0x288
    .set .Lloc_00c328, sub_00c06c + 0x2bc
#else
    ldr r0, .Lloc_00c298
    vldr s0, .Lliteral_00c290
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00c29c
    ldr r4, .Lliteral_00c294
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c128
    ldr r0, .Lloc_00c29c
    bl import_veneer_000778
    cmp r0, #0
    beq .Lloc_00c128
    ldr r0, .Lloc_00c2a0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c100
    ldr r0, .Lloc_00c2a0
    bl import_veneer_000778
    cmp r0, #0
    beq .Lloc_00c100
    ldr r1, .Lloc_00c2a4
    add r0, pc, #472  @ .Ldata_00c2a8
    str r4, [r1]

@ File offset 0xc0d0.
.Lloc_00c0d0:
    ldr r2, [r1]
    ldr r3, .Lliteral_00c294
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00c0d0
    ldr r0, .Lloc_00c2a0
    bl import_veneer_000780

@ File offset 0xc100.
.Lloc_00c100:
    ldr r0, .Lloc_00c2a4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000788
    ldr r0, .Lloc_00c2b8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00c29c
    bl import_veneer_000780

@ File offset 0xc128.
.Lloc_00c128:
    ldr r0, .Lloc_00c2bc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c1d4
    ldr r0, .Lloc_00c2bc
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_00c1d4
    ldr r0, .Lloc_00c2c0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c1ac
    ldr r0, .Lloc_00c2c0
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_00c1ac
    ldr r1, .Lloc_00c2c4
    add r0, pc, #332  @ .Ldata_00c2c8
    str r4, [r1]

@ File offset 0xc17c.
.Lloc_00c17c:
    ldr r2, [r1]
    ldr r3, .Lliteral_00c294
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00c17c
    ldr r0, .Lloc_00c2c0
    bl import_veneer_000780

@ File offset 0xc1ac.
.Lloc_00c1ac:
    ldr r0, .Lloc_00c2c4
    ldr r1, .Lloc_00c2b8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000788
    ldr r0, .Lloc_00c2e4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00c2bc
    bl import_veneer_000780

@ File offset 0xc1d4.
.Lloc_00c1d4:
    ldr r0, .Lloc_00c2e8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c288
    ldr r0, .Lloc_00c2e8
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_00c288
    ldr r0, .Lloc_00c2ec
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c258
    ldr r0, .Lloc_00c2ec
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_00c258
    ldr r1, .Lloc_00c2f0
    add r0, pc, #204  @ .Ldata_00c2f4
    str r4, [r1]

@ File offset 0xc228.
.Lloc_00c228:
    ldr r2, [r1]
    ldr r3, .Lliteral_00c294
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00c228
    ldr r0, .Lloc_00c2ec
    bl import_veneer_000780

@ File offset 0xc258.
.Lloc_00c258:
    ldr r0, .Lloc_00c2f0
    ldr r1, .Lloc_00c2e4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000788
    ldr r0, .Lloc_00c328
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00c2e8
    pop {r4, lr}
    b import_veneer_000780

@ File offset 0xc288.
.Lloc_00c288:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xc290.
.Lliteral_00c290:
    .word 0x3f32b8c3

@ File offset 0xc294.
.Lliteral_00c294:
    .word 0x01000193

@ File offset 0xc298.
.Lloc_00c298:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xc29c.
.Lloc_00c29c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xc2a0.
.Lloc_00c2a0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xc2a4.
.Lloc_00c2a4:
    .fill 0x4, 1, 0x00

@ File offset 0xc2a8.
.Ldata_00c2a8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xc2b8.
.Lloc_00c2b8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xc2bc.
.Lloc_00c2bc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xc2c0.
.Lloc_00c2c0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xc2c4.
.Lloc_00c2c4:
    .fill 0x4, 1, 0x00

@ File offset 0xc2c8.
.Ldata_00c2c8:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xc2e4.
.Lloc_00c2e4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xc2e8.
.Lloc_00c2e8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xc2ec.
.Lloc_00c2ec:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xc2f0.
.Lloc_00c2f0:
    .fill 0x4, 1, 0x00

@ File offset 0xc2f4.
.Ldata_00c2f4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xc328.
.Lloc_00c328:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xc32c.
.type sub_00c32c, %function
sub_00c32c:
#ifdef CRO_USE_CPP
    cpp_body live_initialize_scenegraph_at_00c32c, 0x2c0
    .set .Lloc_00c390, sub_00c32c + 0x64
    .set .Lloc_00c3c0, sub_00c32c + 0x94
    .set .Lloc_00c3e8, sub_00c32c + 0xbc
    .set .Lloc_00c43c, sub_00c32c + 0x110
    .set .Lloc_00c46c, sub_00c32c + 0x140
    .set .Lloc_00c494, sub_00c32c + 0x168
    .set .Lloc_00c4e8, sub_00c32c + 0x1bc
    .set .Lloc_00c518, sub_00c32c + 0x1ec
    .set .Lloc_00c548, sub_00c32c + 0x21c
    .set .Lliteral_00c550, sub_00c32c + 0x224
    .set .Lliteral_00c554, sub_00c32c + 0x228
    .set .Lloc_00c558, sub_00c32c + 0x22c
    .set .Lloc_00c55c, sub_00c32c + 0x230
    .set .Lloc_00c560, sub_00c32c + 0x234
    .set .Lloc_00c564, sub_00c32c + 0x238
    .set .Ldata_00c568, sub_00c32c + 0x23c
    .set .Lloc_00c578, sub_00c32c + 0x24c
    .set .Lloc_00c57c, sub_00c32c + 0x250
    .set .Lloc_00c580, sub_00c32c + 0x254
    .set .Lloc_00c584, sub_00c32c + 0x258
    .set .Ldata_00c588, sub_00c32c + 0x25c
    .set .Lloc_00c5a4, sub_00c32c + 0x278
    .set .Lloc_00c5a8, sub_00c32c + 0x27c
    .set .Lloc_00c5ac, sub_00c32c + 0x280
    .set .Lloc_00c5b0, sub_00c32c + 0x284
    .set .Ldata_00c5b4, sub_00c32c + 0x288
    .set .Lloc_00c5e8, sub_00c32c + 0x2bc
#else
    ldr r0, .Lloc_00c558
    vldr s0, .Lliteral_00c550
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00c55c
    ldr r4, .Lliteral_00c554
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c3e8
    ldr r0, .Lloc_00c55c
    bl import_veneer_000778
    cmp r0, #0
    beq .Lloc_00c3e8
    ldr r0, .Lloc_00c560
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c3c0
    ldr r0, .Lloc_00c560
    bl import_veneer_000778
    cmp r0, #0
    beq .Lloc_00c3c0
    ldr r1, .Lloc_00c564
    add r0, pc, #472  @ .Ldata_00c568
    str r4, [r1]

@ File offset 0xc390.
.Lloc_00c390:
    ldr r2, [r1]
    ldr r3, .Lliteral_00c554
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00c390
    ldr r0, .Lloc_00c560
    bl import_veneer_000780

@ File offset 0xc3c0.
.Lloc_00c3c0:
    ldr r0, .Lloc_00c564
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000788
    ldr r0, .Lloc_00c578
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00c55c
    bl import_veneer_000780

@ File offset 0xc3e8.
.Lloc_00c3e8:
    ldr r0, .Lloc_00c57c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c494
    ldr r0, .Lloc_00c57c
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_00c494
    ldr r0, .Lloc_00c580
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c46c
    ldr r0, .Lloc_00c580
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_00c46c
    ldr r1, .Lloc_00c584
    add r0, pc, #332  @ .Ldata_00c588
    str r4, [r1]

@ File offset 0xc43c.
.Lloc_00c43c:
    ldr r2, [r1]
    ldr r3, .Lliteral_00c554
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00c43c
    ldr r0, .Lloc_00c580
    bl import_veneer_000780

@ File offset 0xc46c.
.Lloc_00c46c:
    ldr r0, .Lloc_00c584
    ldr r1, .Lloc_00c578
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000788
    ldr r0, .Lloc_00c5a4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00c57c
    bl import_veneer_000780

@ File offset 0xc494.
.Lloc_00c494:
    ldr r0, .Lloc_00c5a8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c548
    ldr r0, .Lloc_00c5a8
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_00c548
    ldr r0, .Lloc_00c5ac
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c518
    ldr r0, .Lloc_00c5ac
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_00c518
    ldr r1, .Lloc_00c5b0
    add r0, pc, #204  @ .Ldata_00c5b4
    str r4, [r1]

@ File offset 0xc4e8.
.Lloc_00c4e8:
    ldr r2, [r1]
    ldr r3, .Lliteral_00c554
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00c4e8
    ldr r0, .Lloc_00c5ac
    bl import_veneer_000780

@ File offset 0xc518.
.Lloc_00c518:
    ldr r0, .Lloc_00c5b0
    ldr r1, .Lloc_00c5a4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000788
    ldr r0, .Lloc_00c5e8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00c5a8
    pop {r4, lr}
    b import_veneer_000780

@ File offset 0xc548.
.Lloc_00c548:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xc550.
.Lliteral_00c550:
    .word 0x3f32b8c3

@ File offset 0xc554.
.Lliteral_00c554:
    .word 0x01000193

@ File offset 0xc558.
.Lloc_00c558:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xc55c.
.Lloc_00c55c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xc560.
.Lloc_00c560:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xc564.
.Lloc_00c564:
    .fill 0x4, 1, 0x00

@ File offset 0xc568.
.Ldata_00c568:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xc578.
.Lloc_00c578:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xc57c.
.Lloc_00c57c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xc580.
.Lloc_00c580:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xc584.
.Lloc_00c584:
    .fill 0x4, 1, 0x00

@ File offset 0xc588.
.Ldata_00c588:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xc5a4.
.Lloc_00c5a4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xc5a8.
.Lloc_00c5a8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xc5ac.
.Lloc_00c5ac:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xc5b0.
.Lloc_00c5b0:
    .fill 0x4, 1, 0x00

@ File offset 0xc5b4.
.Ldata_00c5b4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xc5e8.
.Lloc_00c5e8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xc5ec.
.type sub_00c5ec, %function
sub_00c5ec:
#ifdef CRO_USE_CPP
    cpp_body live_initialize_scenegraph_at_00c5ec, 0x2c0
    .set .Lloc_00c650, sub_00c5ec + 0x64
    .set .Lloc_00c680, sub_00c5ec + 0x94
    .set .Lloc_00c6a8, sub_00c5ec + 0xbc
    .set .Lloc_00c6fc, sub_00c5ec + 0x110
    .set .Lloc_00c72c, sub_00c5ec + 0x140
    .set .Lloc_00c754, sub_00c5ec + 0x168
    .set .Lloc_00c7a8, sub_00c5ec + 0x1bc
    .set .Lloc_00c7d8, sub_00c5ec + 0x1ec
    .set .Lloc_00c808, sub_00c5ec + 0x21c
    .set .Lliteral_00c810, sub_00c5ec + 0x224
    .set .Lliteral_00c814, sub_00c5ec + 0x228
    .set .Lloc_00c818, sub_00c5ec + 0x22c
    .set .Lloc_00c81c, sub_00c5ec + 0x230
    .set .Lloc_00c820, sub_00c5ec + 0x234
    .set .Lloc_00c824, sub_00c5ec + 0x238
    .set .Ldata_00c828, sub_00c5ec + 0x23c
    .set .Lloc_00c838, sub_00c5ec + 0x24c
    .set .Lloc_00c83c, sub_00c5ec + 0x250
    .set .Lloc_00c840, sub_00c5ec + 0x254
    .set .Lloc_00c844, sub_00c5ec + 0x258
    .set .Ldata_00c848, sub_00c5ec + 0x25c
    .set .Lloc_00c864, sub_00c5ec + 0x278
    .set .Lloc_00c868, sub_00c5ec + 0x27c
    .set .Lloc_00c86c, sub_00c5ec + 0x280
    .set .Lloc_00c870, sub_00c5ec + 0x284
    .set .Ldata_00c874, sub_00c5ec + 0x288
    .set .Lloc_00c8a8, sub_00c5ec + 0x2bc
#else
    ldr r0, .Lloc_00c818
    vldr s0, .Lliteral_00c810
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00c81c
    ldr r4, .Lliteral_00c814
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c6a8
    ldr r0, .Lloc_00c81c
    bl import_veneer_000778
    cmp r0, #0
    beq .Lloc_00c6a8
    ldr r0, .Lloc_00c820
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c680
    ldr r0, .Lloc_00c820
    bl import_veneer_000778
    cmp r0, #0
    beq .Lloc_00c680
    ldr r1, .Lloc_00c824
    add r0, pc, #472  @ .Ldata_00c828
    str r4, [r1]

@ File offset 0xc650.
.Lloc_00c650:
    ldr r2, [r1]
    ldr r3, .Lliteral_00c814
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00c650
    ldr r0, .Lloc_00c820
    bl import_veneer_000780

@ File offset 0xc680.
.Lloc_00c680:
    ldr r0, .Lloc_00c824
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000788
    ldr r0, .Lloc_00c838
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00c81c
    bl import_veneer_000780

@ File offset 0xc6a8.
.Lloc_00c6a8:
    ldr r0, .Lloc_00c83c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c754
    ldr r0, .Lloc_00c83c
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_00c754
    ldr r0, .Lloc_00c840
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c72c
    ldr r0, .Lloc_00c840
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_00c72c
    ldr r1, .Lloc_00c844
    add r0, pc, #332  @ .Ldata_00c848
    str r4, [r1]

@ File offset 0xc6fc.
.Lloc_00c6fc:
    ldr r2, [r1]
    ldr r3, .Lliteral_00c814
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00c6fc
    ldr r0, .Lloc_00c840
    bl import_veneer_000780

@ File offset 0xc72c.
.Lloc_00c72c:
    ldr r0, .Lloc_00c844
    ldr r1, .Lloc_00c838
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000788
    ldr r0, .Lloc_00c864
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00c83c
    bl import_veneer_000780

@ File offset 0xc754.
.Lloc_00c754:
    ldr r0, .Lloc_00c868
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c808
    ldr r0, .Lloc_00c868
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_00c808
    ldr r0, .Lloc_00c86c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c7d8
    ldr r0, .Lloc_00c86c
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_00c7d8
    ldr r1, .Lloc_00c870
    add r0, pc, #204  @ .Ldata_00c874
    str r4, [r1]

@ File offset 0xc7a8.
.Lloc_00c7a8:
    ldr r2, [r1]
    ldr r3, .Lliteral_00c814
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00c7a8
    ldr r0, .Lloc_00c86c
    bl import_veneer_000780

@ File offset 0xc7d8.
.Lloc_00c7d8:
    ldr r0, .Lloc_00c870
    ldr r1, .Lloc_00c864
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000788
    ldr r0, .Lloc_00c8a8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00c868
    pop {r4, lr}
    b import_veneer_000780

@ File offset 0xc808.
.Lloc_00c808:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xc810.
.Lliteral_00c810:
    .word 0x3f32b8c3

@ File offset 0xc814.
.Lliteral_00c814:
    .word 0x01000193

@ File offset 0xc818.
.Lloc_00c818:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xc81c.
.Lloc_00c81c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xc820.
.Lloc_00c820:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xc824.
.Lloc_00c824:
    .fill 0x4, 1, 0x00

@ File offset 0xc828.
.Ldata_00c828:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xc838.
.Lloc_00c838:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xc83c.
.Lloc_00c83c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xc840.
.Lloc_00c840:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xc844.
.Lloc_00c844:
    .fill 0x4, 1, 0x00

@ File offset 0xc848.
.Ldata_00c848:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xc864.
.Lloc_00c864:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xc868.
.Lloc_00c868:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xc86c.
.Lloc_00c86c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xc870.
.Lloc_00c870:
    .fill 0x4, 1, 0x00

@ File offset 0xc874.
.Ldata_00c874:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xc8a8.
.Lloc_00c8a8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xc8ac.
#include "control_object.inc"
    .fill 0x4, 1, 0x00

@ File offset 0xc95c.
.Lloc_00c95c:
    .fill 0x4, 1, 0x00

@ File offset 0xc960.
.Lloc_00c960:
    .fill 0x4, 1, 0x00

@ File offset 0xc964.
.Lloc_00c964:
    .fill 0x4, 1, 0x00

@ File offset 0xc968.
.Lloc_00c968:
    .fill 0x4, 1, 0x00

@ File offset 0xc96c.
.Lloc_00c96c:
    .fill 0x4, 1, 0x00

@ File offset 0xc970.
.Lloc_00c970:
    .fill 0x4, 1, 0x00

@ File offset 0xc974.
.Lloc_00c974:
    .fill 0x4, 1, 0x00

@ File offset 0xc978.
.Lloc_00c978:
    .fill 0x4, 1, 0x00

@ File offset 0xc97c.
.Lloc_00c97c:
    .fill 0x4, 1, 0x00

@ File offset 0xc980.
.Lloc_00c980:
    .fill 0x4, 1, 0x00

@ File offset 0xc984.
.Lloc_00c984:
    .fill 0x4, 1, 0x00

@ File offset 0xc988.
.Lloc_00c988:
    .fill 0x4, 1, 0x00

@ File offset 0xc98c.
.Lloc_00c98c:
    .fill 0x4, 1, 0x00

@ File offset 0xc990.
.Lloc_00c990:
    .fill 0x4, 1, 0x00

@ File offset 0xc994.
.Lloc_00c994:
    .fill 0x4, 1, 0x00

@ File offset 0xc998.
.Lloc_00c998:
    .fill 0x4, 1, 0x00

@ File offset 0xc99c.
.Lloc_00c99c:
    .fill 0x4, 1, 0x00

@ File offset 0xc9a0.
.Lloc_00c9a0:
    .fill 0x4, 1, 0x00

@ File offset 0xc9a4.
.Lloc_00c9a4:
    .fill 0x4, 1, 0x00

@ File offset 0xc9a8.
.Lloc_00c9a8:
    .fill 0x4, 1, 0x00

@ File offset 0xc9ac.
.Lloc_00c9ac:
    .fill 0x4, 1, 0x00

@ File offset 0xc9b0.
text_end:
    .fill 0x650, 1, 0x00

@ File offset 0xd000.
rodata_start:
    .word 0x00000001, 0x00000004, 0x00000001, 0x00000002
    .word 0x00000004, 0x00000005, 0x00000001, 0x00000002
    .word 0x00000003, 0x00000000, 0x00000000, 0x00000000
    .word 0x00000008, 0x00000009, 0x0000000a, 0x0000000d
    .word 0x0000000c, 0x0000000b, 0x00000001, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x00000076, 0x00000077, 0x00000078, 0x0000007b
    .word 0x0000007a, 0x00000079, 0x00000002, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x0000007c, 0x0000007d, 0x0000007e, 0x00000081
    .word 0x00000080, 0x0000007f, 0x00000003, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x00000082, 0x00000083, 0x00000084, 0x00000087
    .word 0x00000086, 0x00000085, 0x00000004, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x00000088, 0x00000089, 0x0000008a, 0x0000008d
    .word 0x0000008c, 0x0000008b, 0x00000005, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x0000008e, 0x0000008f, 0x00000090, 0x00000093
    .word 0x00000092, 0x00000091, 0x00000004

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000002

@ Import _ZTIN9NetAppLib6System15NetAppFrameBaseE (VA 0x005f9a30)
    .fill 0x4, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00002402

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000003

@ Import _ZTIN9NetAppLib6System15NetAppFrameBaseE (VA 0x005f9a30)
    .fill 0x4, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00002400, 0x00000000
    .word 0x00002800

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000002

@ Import _ZTIN9NetAppLib6System22NetApplicationViewBaseE (VA 0x005f9a5c)
    .fill 0x4, 1, 0x00
    .word 0x00000002, 0x00000000, 0x0000a002

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000002

@ Import _ZTIN9NetAppLib6System15NetAppFrameBaseE (VA 0x005f9a30)
    .fill 0x4, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00002402

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN3App4Tool23CommonMessageWindowViewE (VA 0x005f662c)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN9NetAppLib2UI17NetAppMessageMenuE (VA 0x005f9970)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN9NetAppLib6System21ApplicationSystemBaseE (VA 0x005f9a54)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000002

@ Import _ZTIN9NetAppLib6System15NetAppFrameBaseE (VA 0x005f9a30)
    .fill 0x4, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00002402

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000002

@ Import _ZTIN9NetAppLib6System15NetAppFrameBaseE (VA 0x005f9a30)
    .fill 0x4, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00002402

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN9NetAppLib6System22NetApplicationViewBaseE (VA 0x005f9a5c)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000002

@ Import _ZTIN9NetAppLib6System15NetAppFrameBaseE (VA 0x005f9a30)
    .fill 0x4, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00002402

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000003

@ Import _ZTIN9NetAppLib2UI16NetAppCursorViewE (VA 0x005f9940)
    .fill 0x4, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00014002, 0x00000000
    .word 0x00014c02

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000002

@ Import _ZTIN9NetAppLib6System15NetAppFrameBaseE (VA 0x005f9a30)
    .fill 0x4, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00002402

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000003

@ Import _ZTIN9NetAppLib6System15NetAppFrameBaseE (VA 0x005f9a30)
    .fill 0x4, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00002400, 0x00000000
    .word 0x00002800

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000002

@ Import _ZTIN9NetAppLib6System15NetAppFrameBaseE (VA 0x005f9a30)
    .fill 0x4, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00002402

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN9NetAppLib6System19ApplicationWorkBaseE (VA 0x005f9a44)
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
    .word 0x48746e65, 0x6c646e61, 0x00457265, 0x6667344e
    .word 0x7034326c, 0x31636f72, 0x73614231, 0x6f725065
    .word 0x73736563, 0x364e0045, 0x4174654e, 0x4c347070
    .word 0x31657669, 0x61724630, 0x4d5f656d, 0x456e6961
    .word 0x4e364e00, 0x70417465, 0x694c3470, 0x31316576
    .word 0x6576694c, 0x6c697542, 0x45726564, 0x4e364e00
    .word 0x70417465, 0x694c3470, 0x32316576, 0x6d617246
    .word 0x63614665, 0x79726f74, 0x364e0045, 0x4174654e
    .word 0x4c347070, 0x31657669, 0x61724633, 0x7753656d
    .word 0x68637469, 0x00457265, 0x654e364e, 0x70704174
    .word 0x76694c34, 0x46343165, 0x656d6172, 0x74614d5f
    .word 0x6e696863, 0x4e004567, 0x74654e36, 0x34707041
    .word 0x6576694c, 0x70553431, 0x56726570, 0x5f776569
    .word 0x6e69614d, 0x364e0045, 0x4174654e, 0x4c347070
    .word 0x31657669, 0x61724635, 0x4d5f656d, 0x68637461
    .word 0x756e654d, 0x364e0045, 0x4174654e, 0x4c347070
    .word 0x31657669, 0x76694c35, 0x73654d65, 0x65676173
    .word 0x756e654d, 0x694c3732, 0x6f436576, 0x6e6f6d6d
    .word 0x7373654d, 0x57656761, 0x6f646e69, 0x65695677
    .word 0x4e004577, 0x74654e36, 0x34707041, 0x6576694c
    .word 0x694c3531, 0x654d6576, 0x67617373, 0x6e654d65
    .word 0x4e004575, 0x74654e36, 0x34707041, 0x6576694c
    .word 0x70413731, 0x63696c70, 0x6f697461, 0x7379536e
    .word 0x456d6574, 0x4e364e00, 0x70417465, 0x694c3470
    .word 0x37316576, 0x6d617246, 0x614d5f65, 0x52686374
    .word 0x6c757365, 0x4e004574, 0x74654e36, 0x34707041
    .word 0x6576694c, 0x72463731, 0x5f656d61, 0x6c706552
    .word 0x614d7961, 0x45686374, 0x4e364e00, 0x70417465
    .word 0x694c3470, 0x37316576, 0x6576694c, 0x77656956
    .word 0x746e6f43, 0x656e6961, 0x4e004572, 0x74654e36
    .word 0x34707041, 0x6576694c, 0x70553731, 0x56726570
    .word 0x5f776569, 0x7373654d, 0x45656761, 0x4e364e00
    .word 0x70417465, 0x694c3470, 0x38316576, 0x6d617246
    .word 0x65525f65, 0x74736967, 0x69746172, 0x00456e6f
    .word 0x654e364e, 0x70704174, 0x76694c34, 0x4c393165
    .word 0x7265776f, 0x77656956, 0x6c65535f, 0x69746365
    .word 0x33316e6f, 0x65764549, 0x6148746e, 0x656c646e
    .word 0x4e004572, 0x74654e36, 0x34707041, 0x6576694c
    .word 0x6f4c3931, 0x56726577, 0x5f776569, 0x656c6553
    .word 0x6f697463, 0x4e00456e, 0x74654e36, 0x34707041
    .word 0x6576694c, 0x72463032, 0x5f656d61, 0x65726544
    .word 0x74736967, 0x69746172, 0x00456e6f, 0x654e364e
    .word 0x70704174, 0x76694c34, 0x46333265, 0x656d6172
    .word 0x6365525f, 0x65766965, 0x79616c50, 0x61507265
    .word 0x00457373, 0x654e364e, 0x70704174, 0x76694c34
    .word 0x46373265, 0x656d6172, 0x6568435f, 0x65526b63
    .word 0x6e69616d, 0x4d676e69, 0x68637461, 0x00457365
    .word 0x654e364e, 0x70704174, 0x76694c34, 0x694c3765
    .word 0x654e6576, 0x49333174, 0x6e657645, 0x6e614874
    .word 0x72656c64, 0x364e0045, 0x4174654e, 0x4c347070
    .word 0x38657669, 0x6576694c, 0x636f7250, 0x364e0045
    .word 0x4174654e, 0x4c347070, 0x38657669, 0x6576694c
    .word 0x6b726f57, 0x394e0045, 0x4174654e, 0x694c7070
    .word 0x49553262, 0x654e3433, 0x70704174, 0x69617254
    .word 0x4972656e, 0x566e6f63, 0x62697369, 0x74696c69
    .word 0x6e6f4379, 0x6c6f7274, 0x394e0045, 0x4174654e
    .word 0x694c7070, 0x74553462, 0x37316c69, 0x4174654e
    .word 0x61537070, 0x74556576, 0x74696c69, 0x4e004579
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
    .fill 0x94, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase8InitFuncEv (VA 0x0045ebb4 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase10UpdateFuncEv (VA 0x0045e7dc ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase8DrawFuncEN4gfl23gfx12CtrDisplayNoE (VA 0x0045ebb0 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase7EndFuncEv (VA 0x0045e974 ARM)
    .fill 0x10, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase9exitFrameEi (VA 0x0045ecb8 ARM)
    .fill 0x2c, 1, 0x00
    .word 0xffffffdc, 0x00000000, 0x00000000, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0xffffffd8, 0x00000000, 0x00000000, 0x00000000
    .fill 0x10, 1, 0x00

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
    .fill 0xc, 1, 0x00

@ Import _ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii (VA 0x002e73a8 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN3app2ui6UIView13DoInputActionEv (VA 0x002e74cc ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System22NetApplicationViewBase17Create2DOneLayoutEPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj (VA 0x00460f50 ARM)
    .fill 0x4, 1, 0x00
    .word 0xffffff60, 0x00000000, 0x00000000, 0x00000000
    .fill 0x10, 1, 0x00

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

@ Import _ZN3App4Tool23CommonMessageWindowView6UpdateEv (VA 0x002d2270 ARM)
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
    .fill 0x8, 1, 0x00

@ Import _ZN3App4Tool23CommonMessageWindowView38CommonMessageWindowManipulator_OnEventENS0_30CommonMessageWindowManipulator7EventIDE (VA 0x002d1db0 ARM)
    .fill 0x4, 1, 0x00
    .word 0xffffff80, 0x00000000, 0x00000000, 0x00000000

@ Import _ZThn128_N3App4Tool23CommonMessageWindowView38CommonMessageWindowManipulator_OnEventENS0_30CommonMessageWindowManipulator7EventIDE (VA 0x004ac498 ARM)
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
    .fill 0x8, 1, 0x00

@ Import _ZN3App4Tool15MessageMenuView31CommonMessageWindowView_OnEventENS0_23CommonMessageWindowView13IEventHandler9EventCodeE (VA 0x002ce9d4 ARM)
    .fill 0x4, 1, 0x00
    .word 0xffffff80, 0x00000000

@ Import _ZThn128_N3App4Tool15MessageMenuView10SelectMenuEj (VA 0x004ac3e4 ARM)
    .fill 0x4, 1, 0x00
    .word 0xffffff7c, 0x00000000, 0x00000000, 0x00000000

@ Import _ZThn132_N3App4Tool15MessageMenuView31CommonMessageWindowView_OnEventENS0_23CommonMessageWindowView13IEventHandler9EventCodeE (VA 0x002ce9cc ARM)
    .fill 0x14, 1, 0x00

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
    .fill 0x10, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase9exitFrameEi (VA 0x0045ecb8 ARM)
    .fill 0x24, 1, 0x00
    .word 0xffffffdc, 0x00000000, 0x00000000, 0x00000000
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
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib2UI16NetAppCursorView29OnLayoutPaneTouchTriggerEventEj (VA 0x004595d4 ARM)
    .fill 0x8, 1, 0x00

@ Import _ZN9NetAppLib2UI16NetAppCursorView24CursorController_OnEventEPN3app4tool16CursorControllerENS4_13IEventHandler9EventCodeE (VA 0x00459590 ARM)
    .fill 0x10, 1, 0x00
    .word 0xffffff60, 0x00000000, 0x00000000, 0x00000000
    .fill 0xc, 1, 0x00

@ Import _ZThn160_N9NetAppLib2UI16NetAppCursorView29OnLayoutPaneTouchTriggerEventEj (VA 0x004ad82c ARM)
    .fill 0x8, 1, 0x00
    .word 0xffffff5c, 0x00000000, 0x00000000, 0x00000000

@ Import _ZThn164_N9NetAppLib2UI16NetAppCursorView24CursorController_OnEventEPN3app4tool16CursorControllerENS4_13IEventHandler9EventCodeE (VA 0x004ada00 ARM)
    .fill 0x4, 1, 0x00
    .word 0xfffffec0, 0x00000000, 0x00000000, 0x00000000
    .word 0xfffffeb4, 0x00000000, 0x00000000, 0x00000000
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
    .fill 0x2c, 1, 0x00
    .word 0xffffffdc, 0x00000000, 0x00000000, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0xffffffd8, 0x00000000, 0x00000000, 0x00000000
    .fill 0x18, 1, 0x00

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
    .fill 0x2c, 1, 0x00

@ Import _ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE (VA 0x003f3b3c ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .fill 0xcc, 1, 0x00

@ File offset 0xe000.
code_range_end:
module_name:
    .asciz "Live"

@ File offset 0xe005.
module_name_end:
    .byte 0x00, 0x00, 0x00

@ File offset 0xe008.
segments:
    .word 0x000180, 0xc830, 0  @ segment 0
    .word 0x00d000, 0xf68, 1  @ segment 1
    .word 0x01636c, 0x98, 2  @ segment 2
    .word 0x000000, 0x0, 0  @ segment 3
    .word 0x000000, 0x0, 0  @ segment 4

@ File offset 0xe044.
segments_end:
named_exports:
    .word 0x00e05c, ((nnroControlObject_ - text_start) << 4)  @ nnroControlObject_

@ File offset 0xe04c.
named_exports_end:
export_tree:
    .word 0x0001ffff, 0x00000000, 0x80000000, 0x00008001

@ File offset 0xe05c.
export_strings:
export_tree_end:
    .asciz "nnroControlObject_"

@ File offset 0xe06f.
export_strings_end:
    .byte 0x00

@ File offset 0xe070.
import_patches:
    cro_patch ((.Lloc_00021c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000184 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00077c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000784 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00007901, 2, 0, 0, 0, 0x0
    cro_patch 0x00007941, 2, 0, 0, 0, 0x0
    cro_patch 0x00007a01, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00025c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00066c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000264 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00026c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000194 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_008e5c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00911c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0093dc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00969c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00995c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009c1c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009edc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a19c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a45c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a71c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a9dc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ac9c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00af5c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b21c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b4dc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b79c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ba5c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bd1c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bfdc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c29c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c55c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c81c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_008e7c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00913c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0093fc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0096bc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00997c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009c3c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009efc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a1bc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a47c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a73c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a9fc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00acbc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00af7c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b23c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b4fc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b7bc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ba7c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bd3c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bffc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c2bc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c57c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c83c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_008ea8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009168 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009428 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0096e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0099a8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009c68 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009f28 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a1e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a4a8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a768 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00aa28 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ace8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00afa8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b268 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b528 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b7e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00baa8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bd68 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c028 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c2e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c5a8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c868 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_008e60 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009120 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0093e0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0096a0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009960 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009c20 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009ee0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a1a0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a460 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a720 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a9e0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00aca0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00af60 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b220 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b4e0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b7a0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ba60 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bd20 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bfe0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c2a0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c560 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c820 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_008e80 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009140 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009400 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0096c0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009980 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009c40 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009f00 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a1c0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a480 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a740 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00aa00 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00acc0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00af80 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b240 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b500 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b7c0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ba80 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bd40 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c000 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c2c0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c580 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c840 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_008eac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00916c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00942c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0096ec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0099ac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009c6c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009f2c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a1ec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a4ac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a76c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00aa2c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00acec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00afac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b26c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b52c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b7ec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00baac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bd6c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c02c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c2ec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c5ac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c86c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00029c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000294 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00038c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000634 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000624 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00054c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00058c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00059c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00009301, 2, 0, 0, 0, 0x0
    cro_patch 0x0000a041, 2, 0, 0, 0, 0x0
    cro_patch 0x0000a7c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c481, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000584 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00009141, 2, 0, 0, 0, 0x0
    cro_patch 0x00009e81, 2, 0, 0, 0, 0x0
    cro_patch 0x0000a601, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c2c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000cf01, 2, 1, 0, 0, 0x0
    cro_patch 0x00009181, 2, 0, 0, 0, 0x0
    cro_patch 0x00009ec1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000a641, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c301, 2, 0, 0, 0, 0x0
    cro_patch 0x0000cf41, 2, 1, 0, 0, 0x0
    cro_patch 0x00009241, 2, 0, 0, 0, 0x0
    cro_patch 0x00009f81, 2, 0, 0, 0, 0x0
    cro_patch 0x0000a701, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c3c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000d001, 2, 1, 0, 0, 0x0
    cro_patch 0x00009201, 2, 0, 0, 0, 0x0
    cro_patch 0x00009f41, 2, 0, 0, 0, 0x0
    cro_patch 0x0000a6c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c381, 2, 0, 0, 0, 0x0
    cro_patch 0x0000cfc1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00009501, 2, 0, 0, 0, 0x0
    cro_patch 0x0000a241, 2, 0, 0, 0, 0x0
    cro_patch 0x0000a9c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c681, 2, 0, 0, 0, 0x0
    cro_patch 0x0000d2c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00009601, 2, 0, 0, 0, 0x0
    cro_patch 0x0000a341, 2, 0, 0, 0, 0x0
    cro_patch 0x0000aac1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c781, 2, 0, 0, 0, 0x0
    cro_patch 0x0000d3c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00009641, 2, 0, 0, 0, 0x0
    cro_patch 0x0000a381, 2, 0, 0, 0, 0x0
    cro_patch 0x0000ab01, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c7c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000d401, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000454 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000524 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003bc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch 0x0000a941, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c601, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00044c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000594 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000ab41, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000604 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000abc1, 2, 1, 0, 0, 0x0
    cro_patch 0x0000a401, 2, 1, 0, 0, 0x0
    cro_patch 0x0000a1c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00043c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000434 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00032c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00042c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000404 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000344 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00057c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000574 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000334 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00033c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00031c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000364 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000744 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00073c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00074c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000614 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000314 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000304 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000374 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000354 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00061c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000224 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000204 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000664 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00078c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_008e78 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009138 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0093f8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0096b8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009978 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009c38 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009ef8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a1b8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a478 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a738 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a9f8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00acb8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00af78 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b238 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b4f8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b7b8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ba78 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bd38 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bff8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c2b8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c578 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c838 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_008ea4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009164 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009424 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0096e4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0099a4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009c64 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009f24 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a1e4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a4a4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a764 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00aa24 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ace4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00afa4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b264 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b524 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b7e4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00baa4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bd64 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c024 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c2e4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c5a4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c864 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_008ee8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0091a8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009468 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009728 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0099e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009ca8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009f68 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a228 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a4e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a7a8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00aa68 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ad28 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00afe8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b2a8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b568 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b828 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bae8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bda8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c068 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c328 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c5e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c8a8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00035c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00064c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00065c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000254 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00018c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00062c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000474 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000644 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00037c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00067c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00027c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000674 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00028c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000284 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00071c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00070c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00049c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000f341, 2, 1, 0, 0, 0x0
    cro_patch 0x0000f301, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000234 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00022c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00024c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000534 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000394 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00052c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000274 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000544 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00060c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000d501, 2, 1, 0, 0, 0x0
    cro_patch 0x0000d481, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000554 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00055c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000564 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000654 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000424 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000444 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00045c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00040c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000764 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000414 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00050c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000504 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000514 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00051c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00034c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00007b81, 2, 0, 0, 0, 0x0
    cro_patch 0x000089c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00009901, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b601, 2, 0, 0, 0, 0x0
    cro_patch 0x0000bc41, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c981, 2, 0, 0, 0, 0x0
    cro_patch 0x0000dd01, 2, 0, 0, 0, 0x0
    cro_patch 0x0000e341, 2, 0, 0, 0, 0x0
    cro_patch 0x0000eb81, 2, 1, 0, 0, 0x0
    cro_patch 0x00007c01, 2, 0, 0, 0, 0x0
    cro_patch 0x00008a41, 2, 0, 0, 0, 0x0
    cro_patch 0x00009981, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b681, 2, 0, 0, 0, 0x0
    cro_patch 0x0000bcc1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000ca01, 2, 0, 0, 0, 0x0
    cro_patch 0x0000dd81, 2, 0, 0, 0, 0x0
    cro_patch 0x0000e3c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000ec01, 2, 1, 0, 0, 0x0
    cro_patch 0x00007bc1, 2, 0, 0, 0, 0x0
    cro_patch 0x00008a01, 2, 0, 0, 0, 0x0
    cro_patch 0x00009941, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b641, 2, 0, 0, 0, 0x0
    cro_patch 0x0000bc81, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c9c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000dd41, 2, 0, 0, 0, 0x0
    cro_patch 0x0000e381, 2, 0, 0, 0, 0x0
    cro_patch 0x0000ebc1, 2, 1, 0, 0, 0x0
    cro_patch 0x00007b41, 2, 0, 0, 0, 0x0
    cro_patch 0x00008981, 2, 0, 0, 0, 0x0
    cro_patch 0x000098c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b5c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000bc01, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c941, 2, 0, 0, 0, 0x0
    cro_patch 0x0000dcc1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000e301, 2, 0, 0, 0, 0x0
    cro_patch 0x0000eb41, 2, 1, 0, 0, 0x0
    cro_patch 0x00007d01, 2, 0, 0, 0, 0x0
    cro_patch 0x00008b41, 2, 0, 0, 0, 0x0
    cro_patch 0x00009a81, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b781, 2, 0, 0, 0, 0x0
    cro_patch 0x0000bdc1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000cb01, 2, 0, 0, 0, 0x0
    cro_patch 0x0000de81, 2, 0, 0, 0, 0x0
    cro_patch 0x0000e4c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000ed01, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00047c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000484 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000464 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00072c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00075c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000b041, 2, 1, 0, 0, 0x0
    cro_patch 0x0000b001, 2, 1, 0, 0, 0x0
    cro_patch 0x0000af01, 2, 1, 0, 0, 0x0
    cro_patch 0x0000b0c1, 2, 1, 0, 0, 0x0
    cro_patch 0x0000af81, 2, 1, 0, 0, 0x0
    cro_patch 0x0000b101, 2, 1, 0, 0, 0x0
    cro_patch 0x0000af41, 2, 1, 0, 0, 0x0
    cro_patch 0x0000afc1, 2, 1, 0, 0, 0x0
    cro_patch 0x0000b081, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00048c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000494 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00056c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch 0x00009681, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c801, 2, 0, 0, 0, 0x0
    cro_patch 0x0000d441, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00041c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00046c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000384 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000734 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000754 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00063c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00036c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000694 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00068c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000684 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00039c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00009341, 2, 0, 0, 0, 0x0
    cro_patch 0x0000a081, 2, 0, 0, 0, 0x0
    cro_patch 0x0000a801, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c4c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000d101, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00076c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch 0x0000a2c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000aa41, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c701, 2, 1, 0, 0, 0x0
    cro_patch 0x00009541, 2, 0, 0, 0, 0x0
    cro_patch 0x0000a281, 2, 0, 0, 0, 0x0
    cro_patch 0x0000aa01, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c6c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000d301, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00030c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00053c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00020c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000214 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000724 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000704 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00023c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000244 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00019c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00069c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000714 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000324 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000774 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000ac81, 2, 1, 0, 0, 0x0
    cro_patch 0x0000a541, 2, 1, 0, 0, 0x0
    cro_patch 0x0000adc1, 2, 1, 0, 0, 0x0
    cro_patch 0x0000d7c1, 2, 1, 0, 0, 0x0
    cro_patch 0x0000d941, 2, 1, 0, 0, 0x0
    cro_patch 0x00001c41, 2, 1, 0, 0, 0x0
    cro_patch 0x00002fc1, 2, 1, 0, 0, 0x0
    cro_patch 0x000026c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00001d01, 2, 1, 0, 0, 0x0
    cro_patch 0x00001201, 2, 0, 0, 0, 0x0
    cro_patch 0x00001641, 2, 0, 0, 0, 0x0
    cro_patch 0x00001ac1, 2, 0, 0, 0, 0x0
    cro_patch 0x00001f01, 2, 0, 0, 0, 0x0
    cro_patch 0x00002101, 2, 0, 0, 0, 0x0
    cro_patch 0x00002441, 2, 0, 0, 0, 0x0
    cro_patch 0x00002941, 2, 0, 0, 0, 0x0
    cro_patch 0x00002b41, 2, 0, 0, 0, 0x0
    cro_patch 0x00002dc1, 2, 1, 0, 0, 0x0
    cro_patch 0x00003081, 2, 1, 0, 0, 0x0
    cro_patch 0x00001dc1, 2, 1, 0, 0, 0x0
    cro_patch 0x000018c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00002301, 2, 1, 0, 0, 0x0
    cro_patch 0x00001001, 2, 0, 0, 0, 0x8
    cro_patch 0x00001081, 2, 0, 0, 0, 0x8
    cro_patch 0x00002201, 2, 0, 0, 0, 0x8
    cro_patch 0x00002541, 2, 0, 0, 0, 0x8
    cro_patch 0x00002ec1, 2, 0, 0, 0, 0x8
    cro_patch 0x000030c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00003141, 2, 0, 0, 0, 0x8
    cro_patch 0x000031c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00003241, 2, 0, 0, 0, 0x8
    cro_patch 0x000032c1, 2, 1, 0, 0, 0x8
    cro_patch 0x00001301, 2, 0, 0, 0, 0x8
    cro_patch 0x000013c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00001481, 2, 0, 0, 0, 0x8
    cro_patch 0x00001bc1, 2, 0, 0, 0, 0x8
    cro_patch 0x00001c81, 2, 0, 0, 0, 0x8
    cro_patch 0x00001d41, 2, 0, 0, 0, 0x8
    cro_patch 0x00002281, 2, 0, 0, 0, 0x8
    cro_patch 0x00002f41, 2, 0, 0, 0, 0x8
    cro_patch 0x00003001, 2, 1, 0, 0, 0x8
    cro_patch 0x00001101, 2, 0, 0, 0, 0x8
    cro_patch 0x00001541, 2, 0, 0, 0, 0x8
    cro_patch 0x000017c1, 2, 0, 0, 0, 0x8
    cro_patch 0x000019c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00001e01, 2, 0, 0, 0, 0x8
    cro_patch 0x00002001, 2, 0, 0, 0, 0x8
    cro_patch 0x00002341, 2, 0, 0, 0, 0x8
    cro_patch 0x000025c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00002841, 2, 0, 0, 0, 0x8
    cro_patch 0x00002a41, 2, 0, 0, 0, 0x8
    cro_patch 0x00002cc1, 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_008e64 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009124 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0093e4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0096a4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009964 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009c24 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009ee4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a1a4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a464 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a724 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a9e4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00aca4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00af64 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b224 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b4e4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b7a4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ba64 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bd24 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bfe4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c2a4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c564 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c824 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_008e84 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009144 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009404 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0096c4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009984 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009c44 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009f04 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a1c4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a484 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a744 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00aa04 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00acc4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00af84 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b244 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b504 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b7c4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ba84 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bd44 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c004 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c2c4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c584 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c844 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_008eb0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009170 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009430 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0096f0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0099b0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009c70 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009f30 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a1f0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a4b0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a770 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00aa30 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00acf0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00afb0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b270 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b530 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b7f0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bab0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bd70 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c030 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c2f0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c5b0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c870 - text_start) << 4), 2, 1, 0, 0, 0x0

@ File offset 0xfe10.
import_patches_end:
named_imports:
    .word 0x010608, 0x00e070  @ __aeabi_memclr4 (VA 0x002fe954 ARM)
    .word 0x010618, 0x00e07c  @ __aeabi_memcpy4 (VA 0x00108b84 ARM)
    .word 0x010628, 0x00e088  @ __aeabi_memset (VA 0x00117624 ARM)
    .word 0x010637, 0x00e094  @ __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
    .word 0x010658, 0x00e0a0  @ __cxa_guard_acquire (VA 0x00302988 Thumb)
    .word 0x01066c, 0x00e0ac  @ __cxa_guard_release (VA 0x00103e60 Thumb)
    .word 0x010680, 0x00e0b8  @ __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .word 0x010693, 0x00e0dc  @ _Z17BATTLE_SETUP_CommP18BATTLE_SETUP_PARAMPN7GameSys11GameManagerEPK19BTL_FIELD_SITUATIONhhPN4gfl24heap11CtrHeapBaseE (VA 0x0014c31c ARM)
    .word 0x010709, 0x00e0e8  @ _Z18BATTLE_SETUP_ClearP18BATTLE_SETUP_PARAM (VA 0x0014d5d8 ARM)
    .word 0x010735, 0x00e0f4  @ _Z25BATTLE_PARAM_SetPokePartyP18BATTLE_SETUP_PARAMPKN3pml9PokePartyE13BTL_CLIENT_ID (VA 0x0031f190 ARM)
    .word 0x010789, 0x00e100  @ _Z26BATTLE_PARAM_SetRegulationP18BATTLE_SETUP_PARAMP10RegulationPN4gfl24heap11CtrHeapBaseE (VA 0x0031362c ARM)
    .word 0x0107e4, 0x00e10c  @ _ZdaPv (VA 0x00357cd8 ARM)
    .word 0x0107eb, 0x00e118  @ _ZdlPv (VA 0x0030181c ARM)
    .word 0x0107f2, 0x00e124  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
    .word 0x010854, 0x00e22c  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
    .word 0x0108c8, 0x00e334  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
    .word 0x01094b, 0x00e43c  @ _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
    .word 0x010991, 0x00e544  @ _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
    .word 0x0109e6, 0x00e64c  @ _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
    .word 0x010a44, 0x00e754  @ _ZN10Regulation11DeserializeEPKvj (VA 0x0015a900 ARM)
    .word 0x010a66, 0x00e760  @ _ZN10RegulationC1EPN4gfl24heap11CtrHeapBaseE (VA 0x0015af60 ARM)
    .word 0x010a93, 0x00e76c  @ _ZN11ExtSavedata22BattleRecorderSaveData11GetMyStatusE13BTL_CLIENT_IDPN4gfl24heap11CtrHeapBaseE (VA 0x0015c6cc ARM)
    .word 0x010af3, 0x00e778  @ _ZN11ExtSavedata22BattleRecorderSaveData15LiveCupLoadDataEv (VA 0x0015d324 ARM)
    .word 0x010b2f, 0x00e784  @ _ZN11ExtSavedata22BattleRecorderSaveData15LiveCupSaveDataEv (VA 0x0015d390 ARM)
    .word 0x010b6b, 0x00e790  @ _ZN11ExtSavedata22BattleRecorderSaveData17LiveCupDeleteDataEv (VA 0x0015d5ac ARM)
    .word 0x010ba9, 0x00e79c  @ _ZN11ExtSavedata22BattleRecorderSaveData21ClearBattleSetupParamEP18BATTLE_SETUP_PARAM (VA 0x0015d5dc ARM)
    .word 0x010bff, 0x00e7a8  @ _ZN11ExtSavedata22BattleRecorderSaveData22CreateBattleSetupParamEP18BATTLE_SETUP_PARAMPKN8Savedata10ConfigSaveE (VA 0x0015d640 ARM)
    .word 0x010c6f, 0x00e7b4  @ _ZN11ExtSavedata22BattleRecorderSaveData28CheckLiveCupSaveDataValidityEPN4gfl24heap11CtrHeapBaseE (VA 0x0015d9cc ARM)
    .word 0x010cd1, 0x00e7c0  @ _ZN3app2ui11UIResponder15SetButtonEnableEjbb (VA 0x002e6a70 ARM)
    .word 0x010cfe, 0x00e7cc  @ _ZN3app2ui11UIResponder15SetInputEnabledEb (VA 0x002e6b00 ARM)
    .word 0x010d29, 0x00e7d8  @ _ZN3app2ui11UIResponder16GetButtonManagerEv (VA 0x002e6b20 ARM)
    .word 0x010d55, 0x00e7e4  @ _ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE (VA 0x002e6b98 ARM)
    .word 0x010d97, 0x00e7f0  @ _ZN3app2ui11UIResponder17OnSetInputEnabledEb (VA 0x002e6ba0 ARM)
    .word 0x010dc4, 0x00e820  @ _ZN3app2ui11UIResponder19CreateButtonManagerEPNS_4util4HeapEPN4gfl23lyt5LytWkEPKNS0_12ButtonInfoExEj (VA 0x002e6c68 ARM)
    .word 0x010e29, 0x00e82c  @ _ZN3app2ui11UIResponder28CallbackFuncOnButtonSelectedEj (VA 0x002e6f24 ARM)
    .word 0x010e61, 0x00e868  @ _ZN3app2ui11UIResponder31CallbackFuncOnButtonLongPressedEj (VA 0x002e6f5c ARM)
    .word 0x010e9c, 0x00e8a4  @ _ZN3app2ui11UIResponder32CallBackFuncOnButtonTouchTriggerEj (VA 0x002e6f94 ARM)
    .word 0x010ed8, 0x00e8e0  @ _ZN3app2ui11UIResponder39CallbackFuncOnButtonSelectedBeforeAnimeEj (VA 0x002e6fc0 ARM)
    .word 0x010f1b, 0x00e91c  @ _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
    .word 0x010f3e, 0x00e928  @ _ZN3app2ui6UIView10SetVisibleEb (VA 0x002e738c ARM)
    .word 0x010f5e, 0x00e964  @ _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
    .word 0x010f7e, 0x00e970  @ _ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii (VA 0x002e73a8 ARM)
    .word 0x010ff1, 0x00e9ac  @ _ZN3app2ui6UIView13DoInputActionEv (VA 0x002e74cc ARM)
    .word 0x011014, 0x00e9e8  @ _ZN3app2ui6UIView19RemoveFromSuperViewEv (VA 0x002e76c0 ARM)
    .word 0x01103d, 0x00e9f4  @ _ZN3app2ui6UIView20DeleteGraphicsSystemEv (VA 0x002e7818 ARM)
    .word 0x011067, 0x00ea00  @ _ZN3app2ui6UIView21SetTextboxPaneMessageEPN2nw3lyt7TextBoxEi (VA 0x002e7918 ARM)
    .word 0x0110a4, 0x00ea0c  @ _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
    .word 0x0110bf, 0x00ea30  @ _ZN3app2ui6UIView8Delete2DEv (VA 0x002e7dec ARM)
    .word 0x0110dc, 0x00ea3c  @ _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
    .word 0x011111, 0x00ea48  @ _ZN3app4tool13ButtonManager17SetButtonSelectSEEjj (VA 0x002ec3c8 ARM)
    .word 0x011143, 0x00ea54  @ _ZN3App4Tool15MessageMenuView10SelectMenuEj (VA 0x002cdfd4 ARM)
    .word 0x01116f, 0x00ea60  @ _ZN3App4Tool15MessageMenuView11ShowMessageEPKN4gfl23str6StrBufEbbb (VA 0x002e7f38 ARM)
    .word 0x0111b2, 0x00ea6c  @ _ZN3App4Tool15MessageMenuView13SetYNListModeEbj (VA 0x002ce0f8 ARM)
    .word 0x0111e2, 0x00ea78  @ _ZN3App4Tool15MessageMenuView31CommonMessageWindowView_OnEventENS0_23CommonMessageWindowView13IEventHandler9EventCodeE (VA 0x002ce9d4 ARM)
    .word 0x011259, 0x00ea84  @ _ZN3App4Tool23CommonMessageWindowView38CommonMessageWindowManipulator_OnEventENS0_30CommonMessageWindowManipulator7EventIDE (VA 0x002d1db0 ARM)
    .word 0x0112d5, 0x00ea90  @ _ZN3App4Tool23CommonMessageWindowView6UpdateEv (VA 0x002d2270 ARM)
    .word 0x011304, 0x00ea9c  @ _ZN3App4Tool23CommonMessageWindowViewC1ERKNS1_5PARAMEPNS1_13IEventHandlerE (VA 0x002d1fa4 ARM)
    .word 0x01134f, 0x00eaa8  @ _ZN3App4Tool23CommonMessageWindowViewD1Ev (VA 0x002d2078 ARM)
    .word 0x011379, 0x00eab4  @ _ZN3app4tool27AppToolTrainerIconRendering16ICON_OBJECT_DATA24ConvFromMyStatusIconDataERKN8Savedata8MyStatus9ICON_DATAE (VA 0x002fce84 ARM)
    .word 0x0113f0, 0x00eac0  @ _ZN3App4Tool30CommonMessageWindowManipulator18SetFinishMode_NoneEv (VA 0x00354eb4 ARM)
    .word 0x011433, 0x00eacc  @ _ZN3App4Tool30CommonMessageWindowManipulator5SetupERKNS1_11_SSetupInfoE (VA 0x002d23ec ARM)
    .word 0x01147b, 0x00ead8  @ _ZN3app4util13GetPaneHelper12GetPartsPaneEj (VA 0x00306eb8 ARM)
    .word 0x0114a7, 0x00eae4  @ _ZN3app4util13GetPaneHelper14GetPicturePaneEj (VA 0x00306eec ARM)
    .word 0x0114d5, 0x00eaf0  @ _ZN3app4util13GetPaneHelper14GetTextBoxPaneEj (VA 0x00306f20 ARM)
    .word 0x011503, 0x00eafc  @ _ZN3app4util13GetPaneHelper15GetBoundingPaneEj (VA 0x0049967c ARM)
    .word 0x011532, 0x00eb08  @ _ZN3app4util13GetPaneHelper3PopEv (VA 0x00306f54 ARM)
    .word 0x011554, 0x00eb14  @ _ZN3app4util13GetPaneHelper4PeekEv (VA 0x00306fac ARM)
    .word 0x011577, 0x00eb20  @ _ZN3app4util13GetPaneHelper4PushEj (VA 0x00306fc4 ARM)
    .word 0x01159a, 0x00eb2c  @ _ZN3app4util13GetPaneHelper5ClearEv (VA 0x00307088 ARM)
    .word 0x0115be, 0x00eb38  @ _ZN3app4util13GetPaneHelper7GetPaneEj (VA 0x003070b4 ARM)
    .word 0x0115e4, 0x00eb44  @ _ZN3app4util13GetPaneHelperC1EPN4gfl23lyt5LytWkEPNS3_13LytMultiResIDE (VA 0x003070e8 ARM)
    .word 0x01162a, 0x00eb50  @ _ZN3app4util13GetPaneHelperD1Ev (VA 0x0030712c ARM)
    .word 0x01164a, 0x00eb5c  @ _ZN3app4util4Heap15LocalHeapCreateEPN4gfl24heap11CtrHeapBaseES5_jj (VA 0x0030f19c ARM)
    .word 0x01168d, 0x00eb68  @ _ZN3app4util4HeapC1Ev (VA 0x0030f44c ARM)
    .word 0x0116a3, 0x00eb74  @ _ZN3app4util4HeapD1Ev (VA 0x0030f4a4 ARM)
    .word 0x0116b9, 0x00eb80  @ _ZN3app4util7G2DUtil10StartAnimeEjjbb (VA 0x0030f62c ARM)
    .word 0x0116df, 0x00eb8c  @ _ZN3app4util7G2DUtil15SetRegisterWordEjRKN4gfl23str6StrBufEN5print7WordSet7GrammerENS8_4FormE (VA 0x003102a4 ARM)
    .word 0x01173d, 0x00eb98  @ _ZN3app4util7G2DUtil19GetLayoutResourceIDEj (VA 0x00310cec ARM)
    .word 0x011769, 0x00eba4  @ _ZN3app4util7G2DUtil20SetTextBoxPaneNumberEPN2nw3lyt7TextBoxEPN4gfl23str6StrBufEjjjN5print14NumberDispTypeENSA_14NumberCodeTypeE (VA 0x00310e60 ARM)
    .word 0x0117ea, 0x00ebb0  @ _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEj (VA 0x00311080 ARM)
    .word 0x011829, 0x00ebbc  @ _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEPKw (VA 0x003bff34 ARM)
    .word 0x01186a, 0x00ebc8  @ _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEPN4gfl23str6StrBufE (VA 0x00311070 ARM)
    .word 0x0118bb, 0x00ebd4  @ _ZN3app4util7G2DUtil21SetRegisterPlayerNameEjPKN8Savedata8MyStatusE (VA 0x003c165c ARM)
    .word 0x0118ff, 0x00ebe0  @ _ZN3app4util7G2DUtil26SetTextBoxPaneStringExpandEPN2nw3lyt7TextBoxEj (VA 0x00311340 ARM)
    .word 0x011944, 0x00ebec  @ _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
    .word 0x0119ae, 0x00ebf8  @ _ZN3app4util7G2DUtil8Update2DEv (VA 0x0031179c ARM)
    .word 0x0119ce, 0x00ec04  @ _ZN3btl18GetBgComponentDataENS_2bg16bgsys_far_typeIDENS0_17bgsys_near_typeIDEPNS_15BgComponentDataE (VA 0x00313864 ARM)
    .word 0x011a32, 0x00ec10  @ _ZN3pml9PokeParty15DeserializeCoreEPKNS0_14SERIALIZE_DATAE (VA 0x0031ecac ARM)
    .word 0x011a6d, 0x00ec1c  @ _ZN3pml9PokePartyC1EPN4gfl24heap11CtrHeapBaseE (VA 0x0031f2d4 ARM)
    .word 0x011a9c, 0x00ec28  @ _ZN3pml9PokePartyD1Ev (VA 0x0031f35c ARM)
    .word 0x011ab2, 0x00ec34  @ _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
    .word 0x011b05, 0x00ec40  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
    .word 0x011b65, 0x00ed48  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
    .word 0x011bd7, 0x00ee50  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
    .word 0x011c58, 0x00ef58  @ _ZN4gfl23str6StrBuf6SetStrEPKw (VA 0x00354400 ARM)
    .word 0x011c77, 0x00ef64  @ _ZN4gfl23str6StrBufC1ERKS1_PNS_4heap11CtrHeapBaseE (VA 0x00354600 ARM)
    .word 0x011caa, 0x00ef70  @ _ZN4gfl23str6StrBufD1Ev (VA 0x00354704 ARM)
    .word 0x011cc2, 0x00ef7c  @ _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
    .word 0x011d0b, 0x00ef88  @ _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
    .word 0x011d34, 0x00ef94  @ _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
    .word 0x011d5d, 0x00efa0  @ _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
    .word 0x011d7f, 0x00efac  @ _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
    .word 0x011dae, 0x00efb8  @ _ZN5print7WordSet12RegisterWordEjRKN4gfl23str6StrBufENS0_7GrammerENS0_4FormE (VA 0x003c1020 ARM)
    .word 0x011dfb, 0x00efc4  @ _ZN5print7WordSet14RegisterNumberEjijNS_14NumberDispTypeENS_14NumberCodeTypeE (VA 0x003c13f0 ARM)
    .word 0x011e49, 0x00efd0  @ _ZN5Sound6PlaySEEjjij (VA 0x003ae7a8 ARM)
    .word 0x011e5f, 0x00efdc  @ _ZN6NetApp4Live7LiveNet10DisconnectEv (VA 0x003cf688 ARM)
    .word 0x011e85, 0x00efe8  @ _ZN6NetApp4Live7LiveNet11IsConnectedEv (VA 0x003cf6fc ARM)
    .word 0x011eac, 0x00eff4  @ _ZN6NetApp4Live7LiveNet14IsDisconnectedEv (VA 0x003cf710 ARM)
    .word 0x011ed6, 0x00f000  @ _ZN6NetApp4Live7LiveNet17SetupMyBattleInfoERK10RegulationRKN3pml9PokePartyE (VA 0x0049396c ARM)
    .word 0x011f22, 0x00f00c  @ _ZN6NetApp4Live7LiveNet18ExchangeBattleInfoEv (VA 0x003cf78c ARM)
    .word 0x011f50, 0x00f018  @ _ZN6NetApp4Live7LiveNet18ExchangeRegulationEPK10Regulation (VA 0x003cf884 ARM)
    .word 0x011f8b, 0x00f024  @ _ZN6NetApp4Live7LiveNet7ConnectEv (VA 0x003cfc6c ARM)
    .word 0x011fad, 0x00f030  @ _ZN6NetLib17NijiNetworkSystem13SetRegulationEP10Regulation (VA 0x003d184c ARM)
    .word 0x011fe8, 0x00f03c  @ _ZN6NetLib17NijiNetworkSystem17StopLiveRecSenderEv (VA 0x003d1c7c ARM)
    .word 0x01201b, 0x00f048  @ _ZN6NetLib17NijiNetworkSystem18ResetLiveRecSenderEv (VA 0x003d25cc ARM)
    .word 0x01204f, 0x00f054  @ _ZN6NetLib17NijiNetworkSystem18SetupLiveRecSenderEjP18BATTLE_SETUP_PARAM (VA 0x003d2604 ARM)
    .word 0x012098, 0x00f060  @ _ZN6System3CTR15RegionNameCache14LoadRegionNameEPN4gfl24heap11CtrHeapBaseEN2nn3cfg3CTR15CfgLanguageCodeENS8_14CfgCountryCodeE (VA 0x003e7638 ARM)
    .word 0x012116, 0x00f06c  @ _ZN6System3CTR15RegionNameCacheC1EPKwPh (VA 0x003e7734 ARM)
    .word 0x01213e, 0x00f078  @ _ZN6System3CTR16CountryNameCache15LoadCountryNameEPN4gfl24heap11CtrHeapBaseEN2nn3cfg3CTR15CfgLanguageCodeE (VA 0x003e7834 ARM)
    .word 0x0121a9, 0x00f084  @ _ZN6System3CTR16CountryNameCacheC1Ev (VA 0x003e7b08 ARM)
    .word 0x0121ce, 0x00f090  @ _ZN6System7GetLangEv (VA 0x003ed8d8 ARM)
    .word 0x0121e3, 0x00f09c  @ _ZN6System8Language13ConvertPM2CTREh (VA 0x003ed99c ARM)
    .word 0x012208, 0x00f0a8  @ _ZN7GameSys8GameData8SaveMainEv (VA 0x003f3154 ARM)
    .word 0x012228, 0x00f0b4  @ _ZN7GameSys8GameData9SaveStartEPN4gfl24heap11CtrHeapBaseE (VA 0x003f31cc ARM)
    .word 0x012262, 0x00f0c0  @ _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .word 0x01229a, 0x00f0cc  @ _ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE (VA 0x003f3b3c ARM)
    .word 0x0122d8, 0x00f0d8  @ _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
    .word 0x0122f1, 0x00f0e4  @ _ZN7GameSys9AlolaTime10InitializeEv (VA 0x003f3dec ARM)
    .word 0x012315, 0x00f0f0  @ _ZN7GameSys9AlolaTimeC1Ev (VA 0x003f454c ARM)
    .word 0x01232f, 0x00f0fc  @ _ZN7GameSys9AlolaTimeD1Ev (VA 0x003f459c ARM)
    .word 0x012349, 0x00f108  @ _ZN8Savedata13LiveMatchData16SetLiveEntryWorkEh (VA 0x0043a904 ARM)
    .word 0x012379, 0x00f114  @ _ZN8Savedata13LiveMatchData17GetLastLiveRecordEv (VA 0x0043a90c ARM)
    .word 0x0123aa, 0x00f120  @ _ZN8Savedata3BOX11SetTeamLockEjb (VA 0x00441170 ARM)
    .word 0x0123cb, 0x00f12c  @ _ZN8Savedata8MyStatus8CopyFromERKS0_ (VA 0x00443ce4 ARM)
    .word 0x0123f0, 0x00f138  @ _ZN9NetAppLib2UI16NetAppCursorView11OnKeyActionEPN4gfl22ui6ButtonEPNS3_12VectorDeviceES7_ (VA 0x00458fc8 ARM)
    .word 0x01244a, 0x00f144  @ _ZN9NetAppLib2UI16NetAppCursorView12CreateCursorEijj (VA 0x0045912c ARM)
    .word 0x01247f, 0x00f150  @ _ZN9NetAppLib2UI16NetAppCursorView13ReleaseCursorEv (VA 0x00459400 ARM)
    .word 0x0124b3, 0x00f15c  @ _ZN9NetAppLib2UI16NetAppCursorView16SetCursorVisibleEb (VA 0x002f3104 ARM)
    .word 0x0124ea, 0x00f168  @ _ZN9NetAppLib2UI16NetAppCursorView16SetCusorPosPanesEPPN2nw3lyt4PaneEPKji (VA 0x00459454 ARM)
    .word 0x012534, 0x00f174  @ _ZN9NetAppLib2UI16NetAppCursorView24CursorController_OnEventEPN3app4tool16CursorControllerENS4_13IEventHandler9EventCodeE (VA 0x00459590 ARM)
    .word 0x0125ae, 0x00f180  @ _ZN9NetAppLib2UI16NetAppCursorView29OnLayoutPaneTouchTriggerEventEj (VA 0x004595d4 ARM)
    .word 0x0125f2, 0x00f18c  @ _ZN9NetAppLib2UI16NetAppCursorView4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x00459624 ARM)
    .word 0x012634, 0x00f198  @ _ZN9NetAppLib2UI16NetAppCursorView6UpdateEv (VA 0x00459644 ARM)
    .word 0x012660, 0x00f1a4  @ _ZN9NetAppLib2UI16NetAppCursorViewC1EPNS_6System19ApplicationWorkBaseE (VA 0x00459674 ARM)
    .word 0x0126a7, 0x00f1b0  @ _ZN9NetAppLib2UI16NetAppCursorViewD1Ev (VA 0x00459778 ARM)
    .word 0x0126ce, 0x00f1bc  @ _ZN9NetAppLib2UI17NetAppMessageMenu11ShowMessageEjjbbb (VA 0x00459acc ARM)
    .word 0x012705, 0x00f1c8  @ _ZN9NetAppLib2UI17NetAppMessageMenu23ShowMessageWithListMenuEPKN4gfl23str6StrBufEbS6_S6_S6_S6_S6_S6_ (VA 0x00459b1c ARM)
    .word 0x01276a, 0x00f1d4  @ _ZN9NetAppLib2UI17NetAppMessageMenu5SetupEjPNS_7Message14MessageUtilityE (VA 0x002ceb14 ARM)
    .word 0x0127b3, 0x00f1e0  @ _ZN9NetAppLib2UI17NetAppMessageMenuC1EPNS_6System19ApplicationWorkBaseEPN3App4Tool15MessageMenuView13IEventHandlerE (VA 0x00459bcc ARM)
    .word 0x012827, 0x00f1ec  @ _ZN9NetAppLib2UI17NetAppMessageMenuD1Ev (VA 0x002cedf8 ARM)
    .word 0x01284f, 0x00f1f8  @ _ZN9NetAppLib2UI21NetAppPokeparaUtility8OnUpdateEv (VA 0x0045a6b8 ARM)
    .word 0x012882, 0x00f204  @ _ZN9NetAppLib2UI22NetAppPokePartyUtility12SetPokePartyEjPKN3pml9PokePartyE (VA 0x0045a808 ARM)
    .word 0x0128cd, 0x00f210  @ _ZN9NetAppLib2UI22NetAppPokePartyUtility22RegisterStatusResourceEjjRKNS0_21NetAppPokeparaUtility12RegisterInfoE (VA 0x0045a864 ARM)
    .word 0x01293d, 0x00f21c  @ _ZN9NetAppLib2UI22NetAppPokePartyUtility5SetupEjPN3app2ui6UIViewEj (VA 0x0045a224 ARM)
    .word 0x012980, 0x00f228  @ _ZN9NetAppLib2UI22NetAppPokePartyUtility7CleanupEv (VA 0x0045a5c4 ARM)
    .word 0x0129b3, 0x00f234  @ _ZN9NetAppLib2UI22NetAppPokePartyUtilityC1EPNS_6System19ApplicationWorkBaseE (VA 0x0045a888 ARM)
    .word 0x012a00, 0x00f240  @ _ZN9NetAppLib2UI22NetAppPokePartyUtilityD1Ev (VA 0x0045a788 ARM)
    .word 0x012a2d, 0x00f24c  @ _ZN9NetAppLib4Util14NetAppEffectBG13PopClearColorEv (VA 0x003ef088 ARM)
    .word 0x012a61, 0x00f258  @ _ZN9NetAppLib4Util14NetAppEffectBG14PushClearColorEffff (VA 0x0045b6dc ARM)
    .word 0x012a99, 0x00f264  @ _ZN9NetAppLib4Util14NetAppEffectBG14SetLowerCameraEffffffffffff (VA 0x0045b7c4 ARM)
    .word 0x012ad9, 0x00f270  @ _ZN9NetAppLib4Util14NetAppEffectBG14SetUpperCameraEffffffffffff (VA 0x0045b874 ARM)
    .word 0x012b19, 0x00f27c  @ _ZN9NetAppLib4Util14NetAppEffectBG5SetupEPNS_6System19ApplicationWorkBaseEPjj (VA 0x0045b924 ARM)
    .word 0x012b67, 0x00f288  @ _ZN9NetAppLib4Util14NetAppEffectBG6UpdateEv (VA 0x003058cc ARM)
    .word 0x012b93, 0x00f294  @ _ZN9NetAppLib4Util14NetAppEffectBG7CleanupEv (VA 0x00305e50 ARM)
    .word 0x012bc0, 0x00f2a0  @ _ZN9NetAppLib4Util14NetAppEffectBGC1Ev (VA 0x0045c058 ARM)
    .word 0x012be7, 0x00f2ac  @ _ZN9NetAppLib4Util14NetAppEffectBGD1Ev (VA 0x0045c0e8 ARM)
    .word 0x012c0e, 0x00f2b8  @ _ZN9NetAppLib4Util24NetAppTrainerIconUtility17SetIconObjectDataEjRKN3app4tool27AppToolTrainerIconRendering16ICON_OBJECT_DATAEb (VA 0x0045dbd4 ARM)
    .word 0x012c8d, 0x00f2c4  @ _ZN9NetAppLib6System15NetAppFrameBase10UpdateFuncEv (VA 0x0045e7dc ARM)
    .word 0x012cc1, 0x00f330  @ _ZN9NetAppLib6System15NetAppFrameBase7EndFuncEv (VA 0x0045e974 ARM)
    .word 0x012cf1, 0x00f39c  @ _ZN9NetAppLib6System15NetAppFrameBase8DrawFuncEN4gfl23gfx12CtrDisplayNoE (VA 0x0045ebb0 ARM)
    .word 0x012d3a, 0x00f408  @ _ZN9NetAppLib6System15NetAppFrameBase8InitFuncEv (VA 0x0045ebb4 ARM)
    .word 0x012d6b, 0x00f474  @ _ZN9NetAppLib6System15NetAppFrameBase9exitFrameEi (VA 0x0045ecb8 ARM)
    .word 0x012d9d, 0x00f4e0  @ _ZN9NetAppLib6System15NetAppFrameBaseC1EPNS0_19ApplicationWorkBaseE (VA 0x0045ece0 ARM)
    .word 0x012de1, 0x00f4ec  @ _ZN9NetAppLib6System15NetAppFrameBaseD1Ev (VA 0x0045ed4c ARM)
    .word 0x012e0b, 0x00f4f8  @ _ZN9NetAppLib6System15ResourceManager14AddLoadRequestEijjbbN4gfl22fs10ToolDefine11ArcLangType3TagE (VA 0x0045ed6c ARM)
    .word 0x012e6e, 0x00f504  @ _ZN9NetAppLib6System15ResourceManager15FontLoadRequestENS1_8FontTypeE (VA 0x0045ef08 ARM)
    .word 0x012eb4, 0x00f510  @ _ZN9NetAppLib6System15ResourceManager17GetResourceBufferEi (VA 0x0045ef60 ARM)
    .word 0x012eef, 0x00f51c  @ _ZN9NetAppLib6System19ApplicationWorkBaseC1Ejj (VA 0x0045f5c4 ARM)
    .word 0x012f1e, 0x00f528  @ _ZN9NetAppLib6System19ApplicationWorkBaseD1Ev (VA 0x0045f6d4 ARM)
    .word 0x012f4c, 0x00f534  @ _ZN9NetAppLib6System21ApplicationSystemBase3EndEv (VA 0x0045fff4 ARM)
    .word 0x012f7e, 0x00f540  @ _ZN9NetAppLib6System21ApplicationSystemBase4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x00460200 ARM)
    .word 0x012fc9, 0x00f54c  @ _ZN9NetAppLib6System21ApplicationSystemBase5BuildEPNS0_25IApplicationSystemBuilderE (VA 0x00460278 ARM)
    .word 0x01301d, 0x00f558  @ _ZN9NetAppLib6System21ApplicationSystemBase6ResumeEv (VA 0x0046077c ARM)
    .word 0x013052, 0x00f564  @ _ZN9NetAppLib6System21ApplicationSystemBase6UpdateEv (VA 0x004607b0 ARM)
    .word 0x013087, 0x00f570  @ _ZN9NetAppLib6System21ApplicationSystemBase7DestroyEv (VA 0x00460950 ARM)
    .word 0x0130bd, 0x00f57c  @ _ZN9NetAppLib6System21ApplicationSystemBase7LoadingEv (VA 0x00460abc ARM)
    .word 0x0130f3, 0x00f588  @ _ZN9NetAppLib6System21ApplicationSystemBase7PreDrawEv (VA 0x00460d84 ARM)
    .word 0x013129, 0x00f594  @ _ZN9NetAppLib6System21ApplicationSystemBase7SuspendEv (VA 0x00460dc4 ARM)
    .word 0x01315f, 0x00f5a0  @ _ZN9NetAppLib6System21ApplicationSystemBaseC1Ev (VA 0x00460e08 ARM)
    .word 0x01318f, 0x00f5ac  @ _ZN9NetAppLib6System21ApplicationSystemBaseD1Ev (VA 0x00460eb8 ARM)
    .word 0x0131bf, 0x00f5b8  @ _ZN9NetAppLib6System22NetApplicationViewBase17Create2DOneLayoutEPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj (VA 0x00460f50 ARM)
    .word 0x013263, 0x00f5e8  @ _ZN9NetAppLib6System22NetApplicationViewBaseC2EPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj (VA 0x00461074 ARM)
    .word 0x0132f6, 0x00f5f4  @ _ZN9NetAppLib6System22NetApplicationViewBaseD2Ev (VA 0x004611d8 ARM)
    .word 0x013327, 0x00f600  @ _ZN9NetAppLib7Message14MessageUtility14LoadFromMemoryEjPKv (VA 0x00461208 ARM)
    .word 0x013362, 0x00f60c  @ _ZN9NetAppLib7Message14MessageUtility17GetExpandedStringEjj (VA 0x00461258 ARM)
    .word 0x01339e, 0x00f618  @ _ZN9NetAppLib7Message14MessageUtility7GetDataEj (VA 0x00461300 ARM)
    .word 0x0133ce, 0x00f624  @ _ZN9NetAppLib7Message14MessageUtility9GetStringEjj (VA 0x00461340 ARM)
    .word 0x013401, 0x00f630  @ _ZN9NetAppLib7Message14MessageUtilityC1EPN4gfl24heap11CtrHeapBaseEj (VA 0x004613b4 ARM)
    .word 0x013445, 0x00f63c  @ _ZN9NetAppLib7Message14MessageUtilityD1Ev (VA 0x00461584 ARM)
    .word 0x01346f, 0x00f648  @ _ZnajPN4gfl24heap11CtrHeapBaseE (VA 0x004b4968 ARM)
    .word 0x01348f, 0x00f654  @ _ZNK10Regulation12GetBoolParamENS_11BoolParamIdE (VA 0x00474564 ARM)
    .word 0x0134c0, 0x00f660  @ _ZNK10Regulation12GetTextParamENS_11TextParamIdE (VA 0x00474668 ARM)
    .word 0x0134f1, 0x00f66c  @ _ZNK10Regulation12GetTextParamENS_11TextParamIdEPN4gfl23str6StrBufE (VA 0x00474788 ARM)
    .word 0x013535, 0x00f678  @ _ZNK10Regulation13CheckParamRomEi (VA 0x00474918 ARM)
    .word 0x013557, 0x00f684  @ _ZNK10Regulation13GetValueParamENS_12ValueParamIdE (VA 0x004749a4 ARM)
    .word 0x01358a, 0x00f690  @ _ZNK10Regulation18CheckParamLanguageEi (VA 0x00474be8 ARM)
    .word 0x0135b1, 0x00f69c  @ _ZNK10Regulation8CheckCrcEv (VA 0x00474eb4 ARM)
    .word 0x0135cd, 0x00f6a8  @ _ZNK10Regulation9SerializeEPv (VA 0x00474f10 ARM)
    .word 0x0135eb, 0x00f6b4  @ _ZNK11ExtSavedata22BattleRecorderSaveData22GetBattleRecUploadDataEv (VA 0x00474ff8 ARM)
    .word 0x01362f, 0x00f6c0  @ _ZNK3app2ui11UIResponder17IsButtonAnimationEv (VA 0x0048d354 ARM)
    .word 0x01365d, 0x00f6fc  @ _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
    .word 0x01367e, 0x00f708  @ _ZNK3app2ui6UIView9IsDrawingEv (VA 0x0048d444 ARM)
    .word 0x01369d, 0x00f738  @ _ZNK3app2ui6UIView9IsVisibleEv (VA 0x0048d460 ARM)
    .word 0x0136bc, 0x00f774  @ _ZNK3app4util7G2DUtil13GetLayoutWorkEj (VA 0x0048ee3c ARM)
    .word 0x0136e3, 0x00f780  @ _ZNK4gfl22ui13DeviceManager9GetButtonEh (VA 0x001049c8 ARM)
    .word 0x01370b, 0x00f78c  @ _ZNK4gfl22ui6Button6IsHoldEjNS1_12InputStateIDE (VA 0x001049f8 ARM)
    .word 0x01373b, 0x00f798  @ _ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE (VA 0x00498fd8 ARM)
    .word 0x01376e, 0x00f7a4  @ _ZNK4gfl23str7MsgData11GetStrCountEv (VA 0x0049a978 ARM)
    .word 0x013793, 0x00f7b0  @ _ZNK6NetApp4Live7LiveNet16GetClientID_MineEv (VA 0x004a2a64 ARM)
    .word 0x0137c0, 0x00f7bc  @ _ZNK6NetApp4Live7LiveNet16GetMyStatus_MineEv (VA 0x004a2b20 ARM)
    .word 0x0137ed, 0x00f7c8  @ _ZNK6NetApp4Live7LiveNet20GetClientID_OpponentEv (VA 0x004a2a74 ARM)
    .word 0x01381e, 0x00f7d4  @ _ZNK6NetApp4Live7LiveNet20GetMyStatus_OpponentEv (VA 0x004a2a78 ARM)
    .word 0x01384f, 0x00f7e0  @ _ZNK6System3CTR15RegionNameCache13GetRegionNameERN2nn3cfg3CTR15SimpleAddressIdE (VA 0x004a2efc ARM)
    .word 0x01389f, 0x00f7ec  @ _ZNK6System3CTR16CountryNameCache14GetCountryNameEN2nn3cfg3CTR14CfgCountryCodeE (VA 0x004a2fbc ARM)
    .word 0x0138ef, 0x00f7f8  @ _ZNK6System3CTR16CountryNameCache20GetUnkownCountryNameEv (VA 0x004a2fd4 ARM)
    .word 0x013929, 0x00f804  @ _ZNK7GameSys11GameManager18GetUiDeviceManagerEv (VA 0x00104a40 ARM)
    .word 0x013959, 0x00f810  @ _ZNK7GameSys9AlolaTime7GetHourEv (VA 0x004a3334 ARM)
    .word 0x01397a, 0x00f81c  @ _ZNK7GameSys9AlolaTime9GetMinuteEv (VA 0x004a3380 ARM)
    .word 0x01399d, 0x00f828  @ _ZNK8Savedata13LiveMatchData14GetLiveResultsEv (VA 0x004a6cc8 ARM)
    .word 0x0139cc, 0x00f834  @ _ZNK8Savedata13LiveMatchData16GetLiveEntryWorkEv (VA 0x004a6cd0 ARM)
    .word 0x0139fd, 0x00f840  @ _ZNK8Savedata8MyStatus10GetCountryEv (VA 0x004a8350 ARM)
    .word 0x013a22, 0x00f84c  @ _ZNK8Savedata8MyStatus17GetPokeLanguageIdEv (VA 0x004a85c4 ARM)
    .word 0x013a4e, 0x00f858  @ _ZNK8Savedata8MyStatus7GetAreaEv (VA 0x004a86dc ARM)
    .word 0x013a6f, 0x00f864  @ _ZNK8Savedata8MyStatus7GetIconEv (VA 0x004a86ec ARM)
    .word 0x013a90, 0x00f870  @ _ZNK9NetAppLib2UI16NetAppCursorView9IsDrawingEv (VA 0x004aa550 ARM)
    .word 0x013ac0, 0x00f87c  @ _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
    .word 0x013ae0, 0x00f888  @ _ZThn128_N3App4Tool15MessageMenuView10SelectMenuEj (VA 0x004ac3e4 ARM)
    .word 0x013b13, 0x00f894  @ _ZThn128_N3App4Tool23CommonMessageWindowView38CommonMessageWindowManipulator_OnEventENS0_30CommonMessageWindowManipulator7EventIDE (VA 0x004ac498 ARM)
    .word 0x013b96, 0x00f8a0  @ _ZThn132_N3App4Tool15MessageMenuView31CommonMessageWindowView_OnEventENS0_23CommonMessageWindowView13IEventHandler9EventCodeE (VA 0x002ce9cc ARM)
    .word 0x013c14, 0x00f8ac  @ _ZThn160_N9NetAppLib2UI16NetAppCursorView29OnLayoutPaneTouchTriggerEventEj (VA 0x004ad82c ARM)
    .word 0x013c5f, 0x00f8b8  @ _ZThn164_N9NetAppLib2UI16NetAppCursorView24CursorController_OnEventEPN3app4tool16CursorControllerENS4_13IEventHandler9EventCodeE (VA 0x004ada00 ARM)
    .word 0x013ce0, 0x00f8c4  @ _ZTIN3App4Tool23CommonMessageWindowViewE (VA 0x005f662c)
    .word 0x013d09, 0x00f8d0  @ _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .word 0x013d21, 0x00f8dc  @ _ZTIN9NetAppLib2UI16NetAppCursorViewE (VA 0x005f9940)
    .word 0x013d47, 0x00f8e8  @ _ZTIN9NetAppLib2UI17NetAppMessageMenuE (VA 0x005f9970)
    .word 0x013d6e, 0x00f8f4  @ _ZTIN9NetAppLib6System15NetAppFrameBaseE (VA 0x005f9a30)
    .word 0x013d97, 0x00f960  @ _ZTIN9NetAppLib6System19ApplicationWorkBaseE (VA 0x005f9a44)
    .word 0x013dc4, 0x00f96c  @ _ZTIN9NetAppLib6System21ApplicationSystemBaseE (VA 0x005f9a54)
    .word 0x013df3, 0x00f978  @ _ZTIN9NetAppLib6System22NetApplicationViewBaseE (VA 0x005f9a5c)
    .word 0x013e23, 0x00f990  @ _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .word 0x013e49, 0x00fa08  @ _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .word 0x013e72, 0x00fa74  @ _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .word 0x013e9c, 0x00faf8  @ _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
    .word 0x013ee0, 0x00fc00  @ _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
    .word 0x013f33, 0x00fd08  @ _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)

@ File offset 0x10608.
named_imports_end:
import_strings:
    .asciz "__aeabi_memclr4"
    .asciz "__aeabi_memcpy4"
    .asciz "__aeabi_memset"
    .asciz "__aeabi_vec_ctor_nocookie_nodtor"
    .asciz "__cxa_guard_acquire"
    .asciz "__cxa_guard_release"
    .asciz "__cxa_pure_virtual"
    .asciz "_Z17BATTLE_SETUP_CommP18BATTLE_SETUP_PARAMPN7GameSys11GameManagerEPK19BTL_FIELD_SITUATIONhhPN4gfl24heap11CtrHeapBaseE"
    .asciz "_Z18BATTLE_SETUP_ClearP18BATTLE_SETUP_PARAM"
    .asciz "_Z25BATTLE_PARAM_SetPokePartyP18BATTLE_SETUP_PARAMPKN3pml9PokePartyE13BTL_CLIENT_ID"
    .asciz "_Z26BATTLE_PARAM_SetRegulationP18BATTLE_SETUP_PARAMP10RegulationPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZdaPv"
    .asciz "_ZdlPv"
    .asciz "_ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE"
    .asciz "_ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE"
    .asciz "_ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE"
    .asciz "_ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash"
    .asciz "_ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash"
    .asciz "_ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash"
    .asciz "_ZN10Regulation11DeserializeEPKvj"
    .asciz "_ZN10RegulationC1EPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN11ExtSavedata22BattleRecorderSaveData11GetMyStatusE13BTL_CLIENT_IDPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN11ExtSavedata22BattleRecorderSaveData15LiveCupLoadDataEv"
    .asciz "_ZN11ExtSavedata22BattleRecorderSaveData15LiveCupSaveDataEv"
    .asciz "_ZN11ExtSavedata22BattleRecorderSaveData17LiveCupDeleteDataEv"
    .asciz "_ZN11ExtSavedata22BattleRecorderSaveData21ClearBattleSetupParamEP18BATTLE_SETUP_PARAM"
    .asciz "_ZN11ExtSavedata22BattleRecorderSaveData22CreateBattleSetupParamEP18BATTLE_SETUP_PARAMPKN8Savedata10ConfigSaveE"
    .asciz "_ZN11ExtSavedata22BattleRecorderSaveData28CheckLiveCupSaveDataValidityEPN4gfl24heap11CtrHeapBaseE"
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
    .asciz "_ZN3app2ui6UIView20DeleteGraphicsSystemEv"
    .asciz "_ZN3app2ui6UIView21SetTextboxPaneMessageEPN2nw3lyt7TextBoxEi"
    .asciz "_ZN3app2ui6UIView6UpdateEv"
    .asciz "_ZN3app2ui6UIView8Delete2DEv"
    .asciz "_ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN3app4tool13ButtonManager17SetButtonSelectSEEjj"
    .asciz "_ZN3App4Tool15MessageMenuView10SelectMenuEj"
    .asciz "_ZN3App4Tool15MessageMenuView11ShowMessageEPKN4gfl23str6StrBufEbbb"
    .asciz "_ZN3App4Tool15MessageMenuView13SetYNListModeEbj"
    .asciz "_ZN3App4Tool15MessageMenuView31CommonMessageWindowView_OnEventENS0_23CommonMessageWindowView13IEventHandler9EventCodeE"
    .asciz "_ZN3App4Tool23CommonMessageWindowView38CommonMessageWindowManipulator_OnEventENS0_30CommonMessageWindowManipulator7EventIDE"
    .asciz "_ZN3App4Tool23CommonMessageWindowView6UpdateEv"
    .asciz "_ZN3App4Tool23CommonMessageWindowViewC1ERKNS1_5PARAMEPNS1_13IEventHandlerE"
    .asciz "_ZN3App4Tool23CommonMessageWindowViewD1Ev"
    .asciz "_ZN3app4tool27AppToolTrainerIconRendering16ICON_OBJECT_DATA24ConvFromMyStatusIconDataERKN8Savedata8MyStatus9ICON_DATAE"
    .asciz "_ZN3App4Tool30CommonMessageWindowManipulator18SetFinishMode_NoneEv"
    .asciz "_ZN3App4Tool30CommonMessageWindowManipulator5SetupERKNS1_11_SSetupInfoE"
    .asciz "_ZN3app4util13GetPaneHelper12GetPartsPaneEj"
    .asciz "_ZN3app4util13GetPaneHelper14GetPicturePaneEj"
    .asciz "_ZN3app4util13GetPaneHelper14GetTextBoxPaneEj"
    .asciz "_ZN3app4util13GetPaneHelper15GetBoundingPaneEj"
    .asciz "_ZN3app4util13GetPaneHelper3PopEv"
    .asciz "_ZN3app4util13GetPaneHelper4PeekEv"
    .asciz "_ZN3app4util13GetPaneHelper4PushEj"
    .asciz "_ZN3app4util13GetPaneHelper5ClearEv"
    .asciz "_ZN3app4util13GetPaneHelper7GetPaneEj"
    .asciz "_ZN3app4util13GetPaneHelperC1EPN4gfl23lyt5LytWkEPNS3_13LytMultiResIDE"
    .asciz "_ZN3app4util13GetPaneHelperD1Ev"
    .asciz "_ZN3app4util4Heap15LocalHeapCreateEPN4gfl24heap11CtrHeapBaseES5_jj"
    .asciz "_ZN3app4util4HeapC1Ev"
    .asciz "_ZN3app4util4HeapD1Ev"
    .asciz "_ZN3app4util7G2DUtil10StartAnimeEjjbb"
    .asciz "_ZN3app4util7G2DUtil15SetRegisterWordEjRKN4gfl23str6StrBufEN5print7WordSet7GrammerENS8_4FormE"
    .asciz "_ZN3app4util7G2DUtil19GetLayoutResourceIDEj"
    .asciz "_ZN3app4util7G2DUtil20SetTextBoxPaneNumberEPN2nw3lyt7TextBoxEPN4gfl23str6StrBufEjjjN5print14NumberDispTypeENSA_14NumberCodeTypeE"
    .asciz "_ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEj"
    .asciz "_ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEPKw"
    .asciz "_ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEPN4gfl23str6StrBufE"
    .asciz "_ZN3app4util7G2DUtil21SetRegisterPlayerNameEjPKN8Savedata8MyStatusE"
    .asciz "_ZN3app4util7G2DUtil26SetTextBoxPaneStringExpandEPN2nw3lyt7TextBoxEj"
    .asciz "_ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj"
    .asciz "_ZN3app4util7G2DUtil8Update2DEv"
    .asciz "_ZN3btl18GetBgComponentDataENS_2bg16bgsys_far_typeIDENS0_17bgsys_near_typeIDEPNS_15BgComponentDataE"
    .asciz "_ZN3pml9PokeParty15DeserializeCoreEPKNS0_14SERIALIZE_DATAE"
    .asciz "_ZN3pml9PokePartyC1EPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN3pml9PokePartyD1Ev"
    .asciz "_ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl23str6StrBuf6SetStrEPKw"
    .asciz "_ZN4gfl23str6StrBufC1ERKS1_PNS_4heap11CtrHeapBaseE"
    .asciz "_ZN4gfl23str6StrBufD1Ev"
    .asciz "_ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24heap22GflHeapFreeMemoryBlockEPv"
    .asciz "_ZN4gfl24heap7Manager15GetHeapByHeapIdEi"
    .asciz "_ZN4gfl25debug9GFLassertEPKcjiS2_"
    .asciz "_ZN5print15GetMessageArcIdEN6System9MSGLANGIDE"
    .asciz "_ZN5print7WordSet12RegisterWordEjRKN4gfl23str6StrBufENS0_7GrammerENS0_4FormE"
    .asciz "_ZN5print7WordSet14RegisterNumberEjijNS_14NumberDispTypeENS_14NumberCodeTypeE"
    .asciz "_ZN5Sound6PlaySEEjjij"
    .asciz "_ZN6NetApp4Live7LiveNet10DisconnectEv"
    .asciz "_ZN6NetApp4Live7LiveNet11IsConnectedEv"
    .asciz "_ZN6NetApp4Live7LiveNet14IsDisconnectedEv"
    .asciz "_ZN6NetApp4Live7LiveNet17SetupMyBattleInfoERK10RegulationRKN3pml9PokePartyE"
    .asciz "_ZN6NetApp4Live7LiveNet18ExchangeBattleInfoEv"
    .asciz "_ZN6NetApp4Live7LiveNet18ExchangeRegulationEPK10Regulation"
    .asciz "_ZN6NetApp4Live7LiveNet7ConnectEv"
    .asciz "_ZN6NetLib17NijiNetworkSystem13SetRegulationEP10Regulation"
    .asciz "_ZN6NetLib17NijiNetworkSystem17StopLiveRecSenderEv"
    .asciz "_ZN6NetLib17NijiNetworkSystem18ResetLiveRecSenderEv"
    .asciz "_ZN6NetLib17NijiNetworkSystem18SetupLiveRecSenderEjP18BATTLE_SETUP_PARAM"
    .asciz "_ZN6System3CTR15RegionNameCache14LoadRegionNameEPN4gfl24heap11CtrHeapBaseEN2nn3cfg3CTR15CfgLanguageCodeENS8_14CfgCountryCodeE"
    .asciz "_ZN6System3CTR15RegionNameCacheC1EPKwPh"
    .asciz "_ZN6System3CTR16CountryNameCache15LoadCountryNameEPN4gfl24heap11CtrHeapBaseEN2nn3cfg3CTR15CfgLanguageCodeE"
    .asciz "_ZN6System3CTR16CountryNameCacheC1Ev"
    .asciz "_ZN6System7GetLangEv"
    .asciz "_ZN6System8Language13ConvertPM2CTREh"
    .asciz "_ZN7GameSys8GameData8SaveMainEv"
    .asciz "_ZN7GameSys8GameData9SaveStartEPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE"
    .asciz "_ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE"
    .asciz "_ZN7GameSys8GameProcC1Ev"
    .asciz "_ZN7GameSys9AlolaTime10InitializeEv"
    .asciz "_ZN7GameSys9AlolaTimeC1Ev"
    .asciz "_ZN7GameSys9AlolaTimeD1Ev"
    .asciz "_ZN8Savedata13LiveMatchData16SetLiveEntryWorkEh"
    .asciz "_ZN8Savedata13LiveMatchData17GetLastLiveRecordEv"
    .asciz "_ZN8Savedata3BOX11SetTeamLockEjb"
    .asciz "_ZN8Savedata8MyStatus8CopyFromERKS0_"
    .asciz "_ZN9NetAppLib2UI16NetAppCursorView11OnKeyActionEPN4gfl22ui6ButtonEPNS3_12VectorDeviceES7_"
    .asciz "_ZN9NetAppLib2UI16NetAppCursorView12CreateCursorEijj"
    .asciz "_ZN9NetAppLib2UI16NetAppCursorView13ReleaseCursorEv"
    .asciz "_ZN9NetAppLib2UI16NetAppCursorView16SetCursorVisibleEb"
    .asciz "_ZN9NetAppLib2UI16NetAppCursorView16SetCusorPosPanesEPPN2nw3lyt4PaneEPKji"
    .asciz "_ZN9NetAppLib2UI16NetAppCursorView24CursorController_OnEventEPN3app4tool16CursorControllerENS4_13IEventHandler9EventCodeE"
    .asciz "_ZN9NetAppLib2UI16NetAppCursorView29OnLayoutPaneTouchTriggerEventEj"
    .asciz "_ZN9NetAppLib2UI16NetAppCursorView4DrawEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN9NetAppLib2UI16NetAppCursorView6UpdateEv"
    .asciz "_ZN9NetAppLib2UI16NetAppCursorViewC1EPNS_6System19ApplicationWorkBaseE"
    .asciz "_ZN9NetAppLib2UI16NetAppCursorViewD1Ev"
    .asciz "_ZN9NetAppLib2UI17NetAppMessageMenu11ShowMessageEjjbbb"
    .asciz "_ZN9NetAppLib2UI17NetAppMessageMenu23ShowMessageWithListMenuEPKN4gfl23str6StrBufEbS6_S6_S6_S6_S6_S6_"
    .asciz "_ZN9NetAppLib2UI17NetAppMessageMenu5SetupEjPNS_7Message14MessageUtilityE"
    .asciz "_ZN9NetAppLib2UI17NetAppMessageMenuC1EPNS_6System19ApplicationWorkBaseEPN3App4Tool15MessageMenuView13IEventHandlerE"
    .asciz "_ZN9NetAppLib2UI17NetAppMessageMenuD1Ev"
    .asciz "_ZN9NetAppLib2UI21NetAppPokeparaUtility8OnUpdateEv"
    .asciz "_ZN9NetAppLib2UI22NetAppPokePartyUtility12SetPokePartyEjPKN3pml9PokePartyE"
    .asciz "_ZN9NetAppLib2UI22NetAppPokePartyUtility22RegisterStatusResourceEjjRKNS0_21NetAppPokeparaUtility12RegisterInfoE"
    .asciz "_ZN9NetAppLib2UI22NetAppPokePartyUtility5SetupEjPN3app2ui6UIViewEj"
    .asciz "_ZN9NetAppLib2UI22NetAppPokePartyUtility7CleanupEv"
    .asciz "_ZN9NetAppLib2UI22NetAppPokePartyUtilityC1EPNS_6System19ApplicationWorkBaseE"
    .asciz "_ZN9NetAppLib2UI22NetAppPokePartyUtilityD1Ev"
    .asciz "_ZN9NetAppLib4Util14NetAppEffectBG13PopClearColorEv"
    .asciz "_ZN9NetAppLib4Util14NetAppEffectBG14PushClearColorEffff"
    .asciz "_ZN9NetAppLib4Util14NetAppEffectBG14SetLowerCameraEffffffffffff"
    .asciz "_ZN9NetAppLib4Util14NetAppEffectBG14SetUpperCameraEffffffffffff"
    .asciz "_ZN9NetAppLib4Util14NetAppEffectBG5SetupEPNS_6System19ApplicationWorkBaseEPjj"
    .asciz "_ZN9NetAppLib4Util14NetAppEffectBG6UpdateEv"
    .asciz "_ZN9NetAppLib4Util14NetAppEffectBG7CleanupEv"
    .asciz "_ZN9NetAppLib4Util14NetAppEffectBGC1Ev"
    .asciz "_ZN9NetAppLib4Util14NetAppEffectBGD1Ev"
    .asciz "_ZN9NetAppLib4Util24NetAppTrainerIconUtility17SetIconObjectDataEjRKN3app4tool27AppToolTrainerIconRendering16ICON_OBJECT_DATAEb"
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
    .asciz "_ZN9NetAppLib6System22NetApplicationViewBaseC2EPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj"
    .asciz "_ZN9NetAppLib6System22NetApplicationViewBaseD2Ev"
    .asciz "_ZN9NetAppLib7Message14MessageUtility14LoadFromMemoryEjPKv"
    .asciz "_ZN9NetAppLib7Message14MessageUtility17GetExpandedStringEjj"
    .asciz "_ZN9NetAppLib7Message14MessageUtility7GetDataEj"
    .asciz "_ZN9NetAppLib7Message14MessageUtility9GetStringEjj"
    .asciz "_ZN9NetAppLib7Message14MessageUtilityC1EPN4gfl24heap11CtrHeapBaseEj"
    .asciz "_ZN9NetAppLib7Message14MessageUtilityD1Ev"
    .asciz "_ZnajPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZNK10Regulation12GetBoolParamENS_11BoolParamIdE"
    .asciz "_ZNK10Regulation12GetTextParamENS_11TextParamIdE"
    .asciz "_ZNK10Regulation12GetTextParamENS_11TextParamIdEPN4gfl23str6StrBufE"
    .asciz "_ZNK10Regulation13CheckParamRomEi"
    .asciz "_ZNK10Regulation13GetValueParamENS_12ValueParamIdE"
    .asciz "_ZNK10Regulation18CheckParamLanguageEi"
    .asciz "_ZNK10Regulation8CheckCrcEv"
    .asciz "_ZNK10Regulation9SerializeEPv"
    .asciz "_ZNK11ExtSavedata22BattleRecorderSaveData22GetBattleRecUploadDataEv"
    .asciz "_ZNK3app2ui11UIResponder17IsButtonAnimationEv"
    .asciz "_ZNK3app2ui6UIView10GetG2DUtilEv"
    .asciz "_ZNK3app2ui6UIView9IsDrawingEv"
    .asciz "_ZNK3app2ui6UIView9IsVisibleEv"
    .asciz "_ZNK3app4util7G2DUtil13GetLayoutWorkEj"
    .asciz "_ZNK4gfl22ui13DeviceManager9GetButtonEh"
    .asciz "_ZNK4gfl22ui6Button6IsHoldEjNS1_12InputStateIDE"
    .asciz "_ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE"
    .asciz "_ZNK4gfl23str7MsgData11GetStrCountEv"
    .asciz "_ZNK6NetApp4Live7LiveNet16GetClientID_MineEv"
    .asciz "_ZNK6NetApp4Live7LiveNet16GetMyStatus_MineEv"
    .asciz "_ZNK6NetApp4Live7LiveNet20GetClientID_OpponentEv"
    .asciz "_ZNK6NetApp4Live7LiveNet20GetMyStatus_OpponentEv"
    .asciz "_ZNK6System3CTR15RegionNameCache13GetRegionNameERN2nn3cfg3CTR15SimpleAddressIdE"
    .asciz "_ZNK6System3CTR16CountryNameCache14GetCountryNameEN2nn3cfg3CTR14CfgCountryCodeE"
    .asciz "_ZNK6System3CTR16CountryNameCache20GetUnkownCountryNameEv"
    .asciz "_ZNK7GameSys11GameManager18GetUiDeviceManagerEv"
    .asciz "_ZNK7GameSys9AlolaTime7GetHourEv"
    .asciz "_ZNK7GameSys9AlolaTime9GetMinuteEv"
    .asciz "_ZNK8Savedata13LiveMatchData14GetLiveResultsEv"
    .asciz "_ZNK8Savedata13LiveMatchData16GetLiveEntryWorkEv"
    .asciz "_ZNK8Savedata8MyStatus10GetCountryEv"
    .asciz "_ZNK8Savedata8MyStatus17GetPokeLanguageIdEv"
    .asciz "_ZNK8Savedata8MyStatus7GetAreaEv"
    .asciz "_ZNK8Savedata8MyStatus7GetIconEv"
    .asciz "_ZNK9NetAppLib2UI16NetAppCursorView9IsDrawingEv"
    .asciz "_ZnwjPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZThn128_N3App4Tool15MessageMenuView10SelectMenuEj"
    .asciz "_ZThn128_N3App4Tool23CommonMessageWindowView38CommonMessageWindowManipulator_OnEventENS0_30CommonMessageWindowManipulator7EventIDE"
    .asciz "_ZThn132_N3App4Tool15MessageMenuView31CommonMessageWindowView_OnEventENS0_23CommonMessageWindowView13IEventHandler9EventCodeE"
    .asciz "_ZThn160_N9NetAppLib2UI16NetAppCursorView29OnLayoutPaneTouchTriggerEventEj"
    .asciz "_ZThn164_N9NetAppLib2UI16NetAppCursorView24CursorController_OnEventEPN3app4tool16CursorControllerENS4_13IEventHandler9EventCodeE"
    .asciz "_ZTIN3App4Tool23CommonMessageWindowViewE"
    .asciz "_ZTIN7GameSys8GameProcE"
    .asciz "_ZTIN9NetAppLib2UI16NetAppCursorViewE"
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

@ File offset 0x13f8f.
import_strings_end:
    .byte 0x00

@ File offset 0x13f90.
internal_patches:
    cro_patch ((.Lloc_003730 - text_start) << 4), 2, 1, 0, 0, 0xfc
    cro_patch ((.Lloc_004f94 - text_start) << 4), 2, 1, 0, 0, 0x24
    cro_patch ((.Lloc_005e88 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_008e58 - text_start) << 4), 2, 2, 0, 0, 0x34
    cro_patch ((.Lloc_009118 - text_start) << 4), 2, 2, 0, 0, 0xc
    cro_patch ((.Lloc_0093d8 - text_start) << 4), 2, 2, 0, 0, 0x38
    cro_patch ((.Lloc_009698 - text_start) << 4), 2, 2, 0, 0, 0x4
    cro_patch ((.Lloc_009958 - text_start) << 4), 2, 2, 0, 0, 0x18
    cro_patch ((.Lloc_009c18 - text_start) << 4), 2, 2, 0, 0, 0x48
    cro_patch ((.Lloc_009ed8 - text_start) << 4), 2, 2, 0, 0, 0x50
    cro_patch ((.Lloc_00a198 - text_start) << 4), 2, 2, 0, 0, 0x8
    cro_patch ((.Lloc_00a458 - text_start) << 4), 2, 2, 0, 0, 0x54
    cro_patch ((.Lloc_00a718 - text_start) << 4), 2, 2, 0, 0, 0x4c
    cro_patch ((.Lloc_00a9d8 - text_start) << 4), 2, 2, 0, 0, 0x1c
    cro_patch ((.Lloc_00ac98 - text_start) << 4), 2, 2, 0, 0, 0x20
    cro_patch ((.Lloc_00af58 - text_start) << 4), 2, 2, 0, 0, 0x44
    cro_patch ((.Lloc_00b218 - text_start) << 4), 2, 2, 0, 0, 0x40
    cro_patch ((.Lloc_00b4d8 - text_start) << 4), 2, 2, 0, 0, 0x0
    cro_patch ((.Lloc_00b798 - text_start) << 4), 2, 2, 0, 0, 0x24
    cro_patch ((.Lloc_00ba58 - text_start) << 4), 2, 2, 0, 0, 0x30
    cro_patch ((.Lloc_00bd18 - text_start) << 4), 2, 2, 0, 0, 0x2c
    cro_patch ((.Lloc_00bfd8 - text_start) << 4), 2, 2, 0, 0, 0x14
    cro_patch ((.Lloc_00c298 - text_start) << 4), 2, 2, 0, 0, 0x3c
    cro_patch ((.Lloc_00c558 - text_start) << 4), 2, 2, 0, 0, 0x28
    cro_patch ((.Lloc_00c818 - text_start) << 4), 2, 2, 0, 0, 0x10
    cro_patch ((control_state_ptr - text_start) << 4), 2, 2, 0, 0, 0x58
    cro_patch ((.Lloc_00c98c - text_start) << 4), 2, 0, 0, 0, 0x8aac
    cro_patch ((.Lloc_00c964 - text_start) << 4), 2, 0, 0, 0, 0x8d6c
    cro_patch ((.Lloc_00c990 - text_start) << 4), 2, 0, 0, 0, 0x902c
    cro_patch ((.Lloc_00c95c - text_start) << 4), 2, 0, 0, 0, 0x92ec
    cro_patch ((.Lloc_00c970 - text_start) << 4), 2, 0, 0, 0, 0x95ac
    cro_patch ((.Lloc_00c9a0 - text_start) << 4), 2, 0, 0, 0, 0x986c
    cro_patch ((.Lloc_00c9a8 - text_start) << 4), 2, 0, 0, 0, 0x9b2c
    cro_patch ((.Lloc_00c960 - text_start) << 4), 2, 0, 0, 0, 0x9dec
    cro_patch ((.Lloc_00c9ac - text_start) << 4), 2, 0, 0, 0, 0xa0ac
    cro_patch ((.Lloc_00c9a4 - text_start) << 4), 2, 0, 0, 0, 0xa36c
    cro_patch ((.Lloc_00c974 - text_start) << 4), 2, 0, 0, 0, 0xa62c
    cro_patch ((.Lloc_00c978 - text_start) << 4), 2, 0, 0, 0, 0xa8ec
    cro_patch ((.Lloc_00c99c - text_start) << 4), 2, 0, 0, 0, 0xabac
    cro_patch ((.Lloc_00c998 - text_start) << 4), 2, 0, 0, 0, 0xae6c
    cro_patch ((control_end - text_start) << 4), 2, 0, 0, 0, 0xb12c
    cro_patch ((.Lloc_00c97c - text_start) << 4), 2, 0, 0, 0, 0xb3ec
    cro_patch ((.Lloc_00c988 - text_start) << 4), 2, 0, 0, 0, 0xb6ac
    cro_patch ((.Lloc_00c984 - text_start) << 4), 2, 0, 0, 0, 0xb96c
    cro_patch ((.Lloc_00c96c - text_start) << 4), 2, 0, 0, 0, 0xbc2c
    cro_patch ((.Lloc_00c994 - text_start) << 4), 2, 0, 0, 0, 0xbeec
    cro_patch ((.Lloc_00c980 - text_start) << 4), 2, 0, 0, 0, 0xc1ac
    cro_patch ((.Lloc_00c968 - text_start) << 4), 2, 0, 0, 0, 0xc46c
    cro_patch ((.Lloc_0008dc - text_start) << 4), 2, 0, 0, 0, 0x770
    cro_patch ((.Lloc_0008e0 - text_start) << 4), 2, 0, 0, 0, 0x758
    cro_patch ((.Lloc_0008e4 - text_start) << 4), 2, 0, 0, 0, 0x778
    cro_patch ((.Lloc_0008e8 - text_start) << 4), 2, 0, 0, 0, 0x758
    cro_patch ((.Lloc_0008ec - text_start) << 4), 2, 0, 0, 0, 0x804
    cro_patch ((.Lloc_000c84 - text_start) << 4), 2, 0, 0, 0, 0xb34
    cro_patch ((.Lloc_000c88 - text_start) << 4), 2, 0, 0, 0, 0xb4c
    cro_patch ((.Lloc_000c8c - text_start) << 4), 2, 0, 0, 0, 0xb00
    cro_patch ((.Lloc_000c90 - text_start) << 4), 2, 0, 0, 0, 0xb90
    cro_patch ((.Lloc_000c94 - text_start) << 4), 2, 0, 0, 0, 0xbb4
    cro_patch ((.Lloc_000c98 - text_start) << 4), 2, 0, 0, 0, 0xb00
    cro_patch ((.Lloc_000c9c - text_start) << 4), 2, 0, 0, 0, 0xbf0
    cro_patch ((.Lloc_000ca0 - text_start) << 4), 2, 0, 0, 0, 0xc00
    cro_patch ((.Lloc_000ca4 - text_start) << 4), 2, 0, 0, 0, 0xc08
    cro_patch ((.Lloc_000ca8 - text_start) << 4), 2, 0, 0, 0, 0xb00
    cro_patch ((.Lloc_000cac - text_start) << 4), 2, 0, 0, 0, 0xb00
    cro_patch ((.Lloc_000cb0 - text_start) << 4), 2, 0, 0, 0, 0xc40
    cro_patch ((.Lloc_002e3c - text_start) << 4), 2, 0, 0, 0, 0x2cd0
    cro_patch ((.Lloc_002e40 - text_start) << 4), 2, 0, 0, 0, 0x2cd8
    cro_patch ((.Lloc_002e44 - text_start) << 4), 2, 0, 0, 0, 0x2d18
    cro_patch ((.Lloc_002e48 - text_start) << 4), 2, 0, 0, 0, 0x2cb8
    cro_patch ((.Lloc_002e4c - text_start) << 4), 2, 0, 0, 0, 0x2e3c
    cro_patch ((.Lloc_003088 - text_start) << 4), 2, 0, 0, 0, 0x2f2c
    cro_patch ((.Lloc_00308c - text_start) << 4), 2, 0, 0, 0, 0x2f4c
    cro_patch ((.Lloc_003090 - text_start) << 4), 2, 0, 0, 0, 0x2f6c
    cro_patch ((.Lloc_003094 - text_start) << 4), 2, 0, 0, 0, 0x2f8c
    cro_patch ((.Lloc_003098 - text_start) << 4), 2, 0, 0, 0, 0x2fac
    cro_patch ((.Lloc_00309c - text_start) << 4), 2, 0, 0, 0, 0x2fcc
    cro_patch ((.Lloc_0030a0 - text_start) << 4), 2, 0, 0, 0, 0x2fec
    cro_patch ((.Lloc_0030a4 - text_start) << 4), 2, 0, 0, 0, 0x300c
    cro_patch ((.Lloc_0030a8 - text_start) << 4), 2, 0, 0, 0, 0x302c
    cro_patch ((.Lloc_0032b4 - text_start) << 4), 2, 0, 0, 0, 0x3150
    cro_patch ((.Lloc_0032b8 - text_start) << 4), 2, 0, 0, 0, 0x3158
    cro_patch ((.Lloc_0032bc - text_start) << 4), 2, 0, 0, 0, 0x3160
    cro_patch ((.Lloc_0032c0 - text_start) << 4), 2, 0, 0, 0, 0x3130
    cro_patch ((.Lloc_0032c4 - text_start) << 4), 2, 0, 0, 0, 0x3130
    cro_patch ((.Lloc_0032c8 - text_start) << 4), 2, 0, 0, 0, 0x3130
    cro_patch ((.Lloc_0032cc - text_start) << 4), 2, 0, 0, 0, 0x3180
    cro_patch ((.Lloc_003a14 - text_start) << 4), 2, 0, 0, 0, 0x38c4
    cro_patch ((.Lloc_003a18 - text_start) << 4), 2, 0, 0, 0, 0x3890
    cro_patch ((.Lloc_003a1c - text_start) << 4), 2, 0, 0, 0, 0x3890
    cro_patch ((.Lloc_003a20 - text_start) << 4), 2, 0, 0, 0, 0x3890
    cro_patch ((.Lloc_003a24 - text_start) << 4), 2, 0, 0, 0, 0x3890
    cro_patch ((.Lloc_003a28 - text_start) << 4), 2, 0, 0, 0, 0x3890
    cro_patch ((.Lloc_003a2c - text_start) << 4), 2, 0, 0, 0, 0x3890
    cro_patch ((.Lloc_003a30 - text_start) << 4), 2, 0, 0, 0, 0x38dc
    cro_patch ((.Lloc_003a34 - text_start) << 4), 2, 0, 0, 0, 0x3970
    cro_patch ((.Lloc_003a38 - text_start) << 4), 2, 0, 0, 0, 0x39f8
    cro_patch ((.Lloc_003a3c - text_start) << 4), 2, 0, 0, 0, 0x3a8c
    cro_patch ((.Lloc_003a40 - text_start) << 4), 2, 0, 0, 0, 0x3b0c
    cro_patch ((.Lloc_003cbc - text_start) << 4), 2, 0, 0, 0, 0x3ca0
    cro_patch ((.Lloc_003cc0 - text_start) << 4), 2, 0, 0, 0, 0x3b78
    cro_patch ((.Lloc_003cc4 - text_start) << 4), 2, 0, 0, 0, 0x3b38
    cro_patch ((.Lloc_003cc8 - text_start) << 4), 2, 0, 0, 0, 0x3b38
    cro_patch ((.Lloc_003ccc - text_start) << 4), 2, 0, 0, 0, 0x3b38
    cro_patch ((.Lloc_003cd0 - text_start) << 4), 2, 0, 0, 0, 0x3b38
    cro_patch ((.Lloc_003cd4 - text_start) << 4), 2, 0, 0, 0, 0x3b38
    cro_patch ((.Lloc_003cd8 - text_start) << 4), 2, 0, 0, 0, 0x3b38
    cro_patch ((.Lloc_003cdc - text_start) << 4), 2, 0, 0, 0, 0x3ba8
    cro_patch ((.Lloc_003ce0 - text_start) << 4), 2, 0, 0, 0, 0x3bd8
    cro_patch ((.Lloc_003ce4 - text_start) << 4), 2, 0, 0, 0, 0x3bf0
    cro_patch ((.Lloc_003ce8 - text_start) << 4), 2, 0, 0, 0, 0x3bf8
    cro_patch ((.Lloc_003cec - text_start) << 4), 2, 0, 0, 0, 0x3c70
    cro_patch ((.Lloc_003cf0 - text_start) << 4), 2, 0, 0, 0, 0x3c10
    cro_patch ((.Lloc_003cf4 - text_start) << 4), 2, 0, 0, 0, 0x3c88
    cro_patch ((.Lloc_003ff8 - text_start) << 4), 2, 0, 0, 0, 0x3f20
    cro_patch ((.Lloc_003ffc - text_start) << 4), 2, 0, 0, 0, 0x3f10
    cro_patch ((.Lloc_004000 - text_start) << 4), 2, 0, 0, 0, 0x3ee0
    cro_patch ((.Lloc_004004 - text_start) << 4), 2, 0, 0, 0, 0x3f20
    cro_patch ((.Lloc_004008 - text_start) << 4), 2, 0, 0, 0, 0x3ee8
    cro_patch ((.Lloc_00400c - text_start) << 4), 2, 0, 0, 0, 0x3f18
    cro_patch ((.Lloc_004010 - text_start) << 4), 2, 0, 0, 0, 0x3ee8
    cro_patch ((.Lloc_004014 - text_start) << 4), 2, 0, 0, 0, 0x3f08
    cro_patch ((.Lloc_004018 - text_start) << 4), 2, 0, 0, 0, 0x3f20
    cro_patch ((.Lloc_00401c - text_start) << 4), 2, 0, 0, 0, 0x3f18
    cro_patch ((.Lloc_004020 - text_start) << 4), 2, 0, 0, 0, 0x3f08
    cro_patch ((.Lloc_004024 - text_start) << 4), 2, 0, 0, 0, 0x3f08
    cro_patch ((.Lloc_004028 - text_start) << 4), 2, 0, 0, 0, 0x3f10
    cro_patch ((.Lloc_00402c - text_start) << 4), 2, 0, 0, 0, 0x3f08
    cro_patch ((.Lloc_004030 - text_start) << 4), 2, 0, 0, 0, 0x3ef0
    cro_patch ((.Lloc_004034 - text_start) << 4), 2, 0, 0, 0, 0x3ef8
    cro_patch ((.Lloc_004038 - text_start) << 4), 2, 0, 0, 0, 0x3f00
    cro_patch ((.Lloc_00403c - text_start) << 4), 2, 0, 0, 0, 0x3f20
    cro_patch ((.Lloc_004040 - text_start) << 4), 2, 0, 0, 0, 0x3f10
    cro_patch ((.Lloc_004044 - text_start) << 4), 2, 0, 0, 0, 0x3f20
    cro_patch ((.Lloc_004048 - text_start) << 4), 2, 0, 0, 0, 0x3f10
    cro_patch ((.Lloc_00404c - text_start) << 4), 2, 0, 0, 0, 0x3f08
    cro_patch ((.Lloc_004050 - text_start) << 4), 2, 0, 0, 0, 0x3f10
    cro_patch ((.Lloc_004054 - text_start) << 4), 2, 0, 0, 0, 0x3f10
    cro_patch ((.Lloc_004058 - text_start) << 4), 2, 0, 0, 0, 0x3f20
    cro_patch ((.Lloc_00405c - text_start) << 4), 2, 0, 0, 0, 0x3f18
    cro_patch ((.Lloc_0043dc - text_start) << 4), 2, 0, 0, 0, 0x4270
    cro_patch ((.Lloc_0043e0 - text_start) << 4), 2, 0, 0, 0, 0x4258
    cro_patch ((.Lloc_0043e4 - text_start) << 4), 2, 0, 0, 0, 0x4258
    cro_patch ((.Lloc_0043e8 - text_start) << 4), 2, 0, 0, 0, 0x42a4
    cro_patch ((.Lloc_0043ec - text_start) << 4), 2, 0, 0, 0, 0x436c
    cro_patch ((.Lloc_005440 - text_start) << 4), 2, 0, 0, 0, 0x5658
    cro_patch ((.Lloc_005444 - text_start) << 4), 2, 0, 0, 0, 0x536c
    cro_patch ((.Lloc_005448 - text_start) << 4), 2, 0, 0, 0, 0x5394
    cro_patch ((.Lloc_00544c - text_start) << 4), 2, 0, 0, 0, 0x53bc
    cro_patch ((.Lloc_005450 - text_start) << 4), 2, 0, 0, 0, 0x57a0
    cro_patch ((.Lloc_005454 - text_start) << 4), 2, 0, 0, 0, 0x53e4
    cro_patch ((.Lloc_005458 - text_start) << 4), 2, 0, 0, 0, 0x540c
    cro_patch ((.Lloc_00545c - text_start) << 4), 2, 0, 0, 0, 0x5434
    cro_patch ((.Lloc_005460 - text_start) << 4), 2, 0, 0, 0, 0x545c
    cro_patch ((.Lloc_005464 - text_start) << 4), 2, 0, 0, 0, 0x5484
    cro_patch ((.Lloc_005468 - text_start) << 4), 2, 0, 0, 0, 0x54ac
    cro_patch ((.Lloc_00546c - text_start) << 4), 2, 0, 0, 0, 0x54d4
    cro_patch ((.Lloc_005470 - text_start) << 4), 2, 0, 0, 0, 0x5610
    cro_patch ((.Lloc_005474 - text_start) << 4), 2, 0, 0, 0, 0x5634
    cro_patch ((.Lloc_005478 - text_start) << 4), 2, 0, 0, 0, 0x54f0
    cro_patch ((.Lloc_00547c - text_start) << 4), 2, 0, 0, 0, 0x5518
    cro_patch ((.Lloc_005480 - text_start) << 4), 2, 0, 0, 0, 0x5658
    cro_patch ((.Lloc_005484 - text_start) << 4), 2, 0, 0, 0, 0x5554
    cro_patch ((.Lloc_005488 - text_start) << 4), 2, 0, 0, 0, 0x557c
    cro_patch ((.Lloc_00548c - text_start) << 4), 2, 0, 0, 0, 0x55c0
    cro_patch ((.Lloc_005490 - text_start) << 4), 2, 0, 0, 0, 0x5890
    cro_patch ((.Lloc_005494 - text_start) << 4), 2, 0, 0, 0, 0x55a4
    cro_patch ((.Lloc_005498 - text_start) << 4), 2, 0, 0, 0, 0x55c0
    cro_patch ((.Lloc_00549c - text_start) << 4), 2, 0, 0, 0, 0x55e8
    cro_patch ((.Lloc_0054a0 - text_start) << 4), 2, 0, 0, 0, 0x5610
    cro_patch ((.Lloc_0054a4 - text_start) << 4), 2, 0, 0, 0, 0x5634
    cro_patch ((.Lloc_0054a8 - text_start) << 4), 2, 0, 0, 0, 0x5658
    cro_patch ((.Lloc_0054ac - text_start) << 4), 2, 0, 0, 0, 0x5680
    cro_patch ((.Lloc_0054b0 - text_start) << 4), 2, 0, 0, 0, 0x56bc
    cro_patch ((.Lloc_0054b4 - text_start) << 4), 2, 0, 0, 0, 0x57a0
    cro_patch ((.Lloc_0054b8 - text_start) << 4), 2, 0, 0, 0, 0x56e4
    cro_patch ((.Lloc_0054bc - text_start) << 4), 2, 0, 0, 0, 0x570c
    cro_patch ((.Lloc_0054c0 - text_start) << 4), 2, 0, 0, 0, 0x5728
    cro_patch ((.Lloc_0054c4 - text_start) << 4), 2, 0, 0, 0, 0x5750
    cro_patch ((.Lloc_0054c8 - text_start) << 4), 2, 0, 0, 0, 0x5778
    cro_patch ((.Lloc_0054cc - text_start) << 4), 2, 0, 0, 0, 0x57a0
    cro_patch ((.Lloc_0054d0 - text_start) << 4), 2, 0, 0, 0, 0x57c8
    cro_patch ((.Lloc_0054d4 - text_start) << 4), 2, 0, 0, 0, 0x57f0
    cro_patch ((.Lloc_0054d8 - text_start) << 4), 2, 0, 0, 0, 0x5818
    cro_patch ((.Lloc_0054dc - text_start) << 4), 2, 0, 0, 0, 0x5840
    cro_patch ((.Lloc_0054e0 - text_start) << 4), 2, 0, 0, 0, 0x5868
    cro_patch ((.Lloc_0054e4 - text_start) << 4), 2, 0, 0, 0, 0x5890
    cro_patch ((.Lloc_0054e8 - text_start) << 4), 2, 0, 0, 0, 0x58b8
    cro_patch ((.Lloc_005ac0 - text_start) << 4), 2, 0, 0, 0, 0x5960
    cro_patch ((.Lloc_005ac4 - text_start) << 4), 2, 0, 0, 0, 0x59d8
    cro_patch ((.Lloc_005ac8 - text_start) << 4), 2, 0, 0, 0, 0x5a50
    cro_patch ((.Lloc_005acc - text_start) << 4), 2, 0, 0, 0, 0x5ad8
    cro_patch ((.Lloc_005ad0 - text_start) << 4), 2, 0, 0, 0, 0x5b50
    cro_patch ((.Lloc_005ad4 - text_start) << 4), 2, 0, 0, 0, 0x5bc8
    cro_patch ((.Lloc_005ad8 - text_start) << 4), 2, 0, 0, 0, 0x5c3c
    cro_patch ((.Lloc_005adc - text_start) << 4), 2, 0, 0, 0, 0x5c98
    cro_patch ((.Lloc_0062f8 - text_start) << 4), 2, 0, 0, 0, 0x618c
    cro_patch ((.Lloc_0062fc - text_start) << 4), 2, 0, 0, 0, 0x61cc
    cro_patch ((.Lloc_006300 - text_start) << 4), 2, 0, 0, 0, 0x6194
    cro_patch ((.Lloc_006304 - text_start) << 4), 2, 0, 0, 0, 0x619c
    cro_patch ((.Lloc_006308 - text_start) << 4), 2, 0, 0, 0, 0x61fc
    cro_patch ((.Lloc_0064b4 - text_start) << 4), 2, 0, 0, 0, 0x63ac
    cro_patch ((.Lloc_0064b8 - text_start) << 4), 2, 0, 0, 0, 0x635c
    cro_patch ((.Lloc_0064bc - text_start) << 4), 2, 0, 0, 0, 0x63b4
    cro_patch ((.Lloc_0064c0 - text_start) << 4), 2, 0, 0, 0, 0x640c
    cro_patch ((.Lloc_0064c4 - text_start) << 4), 2, 0, 0, 0, 0x64a8
    cro_patch ((.Lloc_0064c8 - text_start) << 4), 2, 0, 0, 0, 0x6544
    cro_patch ((.Lloc_0064cc - text_start) << 4), 2, 0, 0, 0, 0x65e0
    cro_patch ((.Lloc_0064d0 - text_start) << 4), 2, 0, 0, 0, 0x667c
    cro_patch ((.Lloc_0064d4 - text_start) << 4), 2, 0, 0, 0, 0x6718
    cro_patch ((.Lloc_0064d8 - text_start) << 4), 2, 0, 0, 0, 0x67b4
    cro_patch ((.Lloc_006a04 - text_start) << 4), 2, 0, 0, 0, 0x6940
    cro_patch ((.Lloc_006a08 - text_start) << 4), 2, 0, 0, 0, 0x6974
    cro_patch ((.Lloc_006a0c - text_start) << 4), 2, 0, 0, 0, 0x69c4
    cro_patch ((.Lloc_006a10 - text_start) << 4), 2, 0, 0, 0, 0x6a24
    cro_patch ((.Lloc_006a14 - text_start) << 4), 2, 0, 0, 0, 0x6a3c
    cro_patch ((.Lloc_006a18 - text_start) << 4), 2, 0, 0, 0, 0x6a54
    cro_patch ((.Lloc_006a1c - text_start) << 4), 2, 0, 0, 0, 0x6a6c
    cro_patch ((.Lloc_006a20 - text_start) << 4), 2, 0, 0, 0, 0x6a84
    cro_patch ((.Lloc_006a24 - text_start) << 4), 2, 0, 0, 0, 0x6a9c
    cro_patch ((.Lloc_006a28 - text_start) << 4), 2, 0, 0, 0, 0x6ab4
    cro_patch ((.Lloc_006a2c - text_start) << 4), 2, 0, 0, 0, 0x6bd0
    cro_patch ((.Lloc_006a30 - text_start) << 4), 2, 0, 0, 0, 0x6acc
    cro_patch ((.Lloc_006a34 - text_start) << 4), 2, 0, 0, 0, 0x6b00
    cro_patch ((.Lloc_006a38 - text_start) << 4), 2, 0, 0, 0, 0x6b28
    cro_patch ((.Lloc_006a3c - text_start) << 4), 2, 0, 0, 0, 0x6b40
    cro_patch ((.Lloc_006a40 - text_start) << 4), 2, 0, 0, 0, 0x6b58
    cro_patch ((.Lloc_006a44 - text_start) << 4), 2, 0, 0, 0, 0x6b70
    cro_patch ((.Lloc_006a48 - text_start) << 4), 2, 0, 0, 0, 0x6b88
    cro_patch ((.Lloc_006a4c - text_start) << 4), 2, 0, 0, 0, 0x6ba0
    cro_patch ((.Lloc_006a50 - text_start) << 4), 2, 0, 0, 0, 0x6bb8
    cro_patch ((.Lloc_006a54 - text_start) << 4), 2, 0, 0, 0, 0x6bd0
    cro_patch ((.Lloc_006a58 - text_start) << 4), 2, 0, 0, 0, 0x6be8
    cro_patch ((.Lloc_006a5c - text_start) << 4), 2, 0, 0, 0, 0x6c58
    cro_patch ((.Lloc_006a60 - text_start) << 4), 2, 0, 0, 0, 0x6c98
    cro_patch ((.Lloc_006a64 - text_start) << 4), 2, 0, 0, 0, 0x6cb0
    cro_patch ((.Lloc_006a68 - text_start) << 4), 2, 0, 0, 0, 0x6cc8
    cro_patch ((.Lloc_006a6c - text_start) << 4), 2, 0, 0, 0, 0x6ce0
    cro_patch ((.Lloc_006a70 - text_start) << 4), 2, 0, 0, 0, 0x6cf8
    cro_patch ((.Lloc_006a74 - text_start) << 4), 2, 0, 0, 0, 0x6d10
    cro_patch ((.Lloc_006a78 - text_start) << 4), 2, 0, 0, 0, 0x6d28
    cro_patch ((.Lloc_006a7c - text_start) << 4), 2, 0, 0, 0, 0x6d40
    cro_patch ((.Lloc_006a80 - text_start) << 4), 2, 0, 0, 0, 0x6d58
    cro_patch ((.Lloc_006a84 - text_start) << 4), 2, 0, 0, 0, 0x6d70
    cro_patch ((.Lloc_006a88 - text_start) << 4), 2, 0, 0, 0, 0x6d88
    cro_patch ((.Lloc_006a8c - text_start) << 4), 2, 0, 0, 0, 0x6da0
    cro_patch ((.Lloc_006a90 - text_start) << 4), 2, 0, 0, 0, 0x6db8
    cro_patch ((.Lloc_006a94 - text_start) << 4), 2, 0, 0, 0, 0x6dd0
    cro_patch ((.Lloc_006a98 - text_start) << 4), 2, 0, 0, 0, 0x6de8
    cro_patch ((.Lloc_006a9c - text_start) << 4), 2, 0, 0, 0, 0x6e00
    cro_patch ((.Lloc_006aa0 - text_start) << 4), 2, 0, 0, 0, 0x6e18
    cro_patch ((.Lloc_006aa4 - text_start) << 4), 2, 0, 0, 0, 0x6e30
    cro_patch ((.Lloc_006aa8 - text_start) << 4), 2, 0, 0, 0, 0x6e48
    cro_patch ((.Lloc_006aac - text_start) << 4), 2, 0, 0, 0, 0x6e60
    cro_patch ((.Lloc_006ab0 - text_start) << 4), 2, 0, 0, 0, 0x6e78
    cro_patch ((.Lloc_006ab4 - text_start) << 4), 2, 0, 0, 0, 0x6e90
    cro_patch ((.Lloc_006ab8 - text_start) << 4), 2, 0, 0, 0, 0x6ea8
    cro_patch ((.Lloc_006abc - text_start) << 4), 2, 0, 0, 0, 0x6ec4
    cro_patch ((.Lloc_00707c - text_start) << 4), 2, 0, 0, 0, 0x6f6c
    cro_patch ((.Lloc_007080 - text_start) << 4), 2, 0, 0, 0, 0x6ef8
    cro_patch ((.Lloc_007084 - text_start) << 4), 2, 0, 0, 0, 0x6ef8
    cro_patch ((.Lloc_007088 - text_start) << 4), 2, 0, 0, 0, 0x6f1c
    cro_patch ((.Lloc_00708c - text_start) << 4), 2, 0, 0, 0, 0x6fc0
    cro_patch ((.Lloc_007090 - text_start) << 4), 2, 0, 0, 0, 0x6f78
    cro_patch ((.Lloc_007094 - text_start) << 4), 2, 0, 0, 0, 0x6f24
    cro_patch ((.Lloc_007098 - text_start) << 4), 2, 0, 0, 0, 0x6f40
    cro_patch ((.Lloc_0071c4 - text_start) << 4), 2, 0, 0, 0, 0x7040
    cro_patch ((.Lloc_0071c8 - text_start) << 4), 2, 0, 0, 0, 0x7040
    cro_patch ((.Lloc_0071cc - text_start) << 4), 2, 0, 0, 0, 0x7040
    cro_patch ((.Lloc_0071d0 - text_start) << 4), 2, 0, 0, 0, 0x705c
    cro_patch ((.Lloc_0071d4 - text_start) << 4), 2, 0, 0, 0, 0x7040
    cro_patch ((.Lloc_0071d8 - text_start) << 4), 2, 0, 0, 0, 0x70dc
    cro_patch ((.Lloc_0074f0 - text_start) << 4), 2, 0, 0, 0, 0x73a0
    cro_patch ((.Lloc_0074f4 - text_start) << 4), 2, 0, 0, 0, 0x73b4
    cro_patch ((.Lloc_0074f8 - text_start) << 4), 2, 0, 0, 0, 0x73dc
    cro_patch ((.Lloc_0074fc - text_start) << 4), 2, 0, 0, 0, 0x736c
    cro_patch ((.Lloc_007500 - text_start) << 4), 2, 0, 0, 0, 0x7430
    cro_patch ((.Lloc_007504 - text_start) << 4), 2, 0, 0, 0, 0x7440
    cro_patch ((.Lloc_007508 - text_start) << 4), 2, 0, 0, 0, 0x736c
    cro_patch ((.Lloc_00750c - text_start) << 4), 2, 0, 0, 0, 0x747c
    cro_patch ((.Lloc_007510 - text_start) << 4), 2, 0, 0, 0, 0x736c
    cro_patch ((.Lloc_007514 - text_start) << 4), 2, 0, 0, 0, 0x74ac
    cro_patch ((.Lloc_007518 - text_start) << 4), 2, 0, 0, 0, 0x7528
    cro_patch ((.Lloc_00751c - text_start) << 4), 2, 0, 0, 0, 0x7568
    cro_patch ((.Lloc_007a88 - text_start) << 4), 2, 0, 0, 0, 0x7920
    cro_patch ((.Lloc_007a8c - text_start) << 4), 2, 0, 0, 0, 0x7928
    cro_patch ((.Lloc_007a90 - text_start) << 4), 2, 0, 0, 0, 0x79cc
    cro_patch ((.Lloc_007a94 - text_start) << 4), 2, 0, 0, 0, 0x7a0c
    cro_patch ((.Lloc_007a98 - text_start) << 4), 2, 0, 0, 0, 0x7904
    cro_patch ((.Lloc_007a9c - text_start) << 4), 2, 0, 0, 0, 0x7a8c
    cro_patch ((.Lloc_007e6c - text_start) << 4), 2, 0, 0, 0, 0x7d30
    cro_patch ((.Lloc_007e70 - text_start) << 4), 2, 0, 0, 0, 0x7d08
    cro_patch ((.Lloc_007e74 - text_start) << 4), 2, 0, 0, 0, 0x7d10
    cro_patch ((.Lloc_007e78 - text_start) << 4), 2, 0, 0, 0, 0x7d18
    cro_patch ((.Lloc_007e7c - text_start) << 4), 2, 0, 0, 0, 0x7d18
    cro_patch ((.Lloc_007e80 - text_start) << 4), 2, 0, 0, 0, 0x7d20
    cro_patch ((.Lloc_007e84 - text_start) << 4), 2, 0, 0, 0, 0x7d28
    cro_patch ((control_jump_table - text_start) << 4), 2, 0, 0, 0, 0xc754
    cro_patch 0x000c7440, 2, 0, 0, 0, 0xc75c
    cro_patch 0x000c7480, 2, 0, 0, 0, 0xc764
    cro_patch 0x000c74c0, 2, 0, 0, 0, 0xc770
    cro_patch 0x000c7500, 2, 0, 0, 0, 0xc780
    cro_patch ((.Lloc_001460 - text_start) << 4), 2, 0, 0, 0, 0x610
    cro_patch ((.Lloc_0007a0 - text_start) << 4), 2, 0, 0, 0, 0x624
    cro_patch 0x0000d681, 2, 0, 0, 0, 0x64c
    cro_patch 0x0000d6c1, 2, 0, 0, 0, 0x654
    cro_patch 0x0000d741, 2, 0, 0, 0, 0x65c
    cro_patch 0x0000d781, 2, 0, 0, 0, 0x664
    cro_patch 0x00009381, 2, 0, 0, 0, 0x668
    cro_patch 0x0000a0c1, 2, 0, 0, 0, 0x668
    cro_patch 0x0000a841, 2, 0, 0, 0, 0x668
    cro_patch 0x0000c501, 2, 0, 0, 0, 0x668
    cro_patch 0x0000d141, 2, 0, 0, 0, 0x668
    cro_patch 0x00009401, 2, 0, 0, 0, 0x66c
    cro_patch 0x0000a141, 2, 0, 0, 0, 0x66c
    cro_patch 0x0000a8c1, 2, 0, 0, 0, 0x66c
    cro_patch 0x0000c581, 2, 0, 0, 0, 0x66c
    cro_patch 0x0000d1c1, 2, 0, 0, 0, 0x66c
    cro_patch 0x000093c1, 2, 0, 0, 0, 0x670
    cro_patch 0x0000a101, 2, 0, 0, 0, 0x670
    cro_patch 0x0000a881, 2, 0, 0, 0, 0x670
    cro_patch 0x0000c541, 2, 0, 0, 0, 0x670
    cro_patch 0x0000d181, 2, 0, 0, 0, 0x670
    cro_patch 0x000095c1, 2, 0, 0, 0, 0x674
    cro_patch 0x0000a301, 2, 0, 0, 0, 0x674
    cro_patch 0x0000aa81, 2, 0, 0, 0, 0x674
    cro_patch 0x0000c741, 2, 0, 0, 0, 0x674
    cro_patch 0x0000d381, 2, 0, 0, 0, 0x674
    cro_patch 0x00009441, 2, 0, 0, 0, 0x678
    cro_patch 0x0000a181, 2, 0, 0, 0, 0x678
    cro_patch 0x0000a901, 2, 0, 0, 0, 0x678
    cro_patch 0x0000c5c1, 2, 0, 0, 0, 0x678
    cro_patch 0x0000d201, 2, 0, 0, 0, 0x678
    cro_patch 0x000091c1, 2, 0, 0, 0, 0x67c
    cro_patch 0x00009f01, 2, 0, 0, 0, 0x67c
    cro_patch 0x0000a681, 2, 0, 0, 0, 0x67c
    cro_patch 0x0000c341, 2, 0, 0, 0, 0x67c
    cro_patch 0x0000cf81, 2, 0, 0, 0, 0x67c
    cro_patch 0x0000a981, 2, 0, 0, 0, 0x648
    cro_patch ((.Lloc_000bb4 - text_start) << 4), 2, 0, 0, 0, 0x680
    cro_patch 0x00007981, 2, 0, 0, 0, 0x6b0
    cro_patch 0x000079c1, 2, 0, 0, 0, 0x6b4
    cro_patch 0x000078c1, 2, 0, 0, 0, 0x6b8
    cro_patch 0x00007881, 2, 0, 0, 0, 0x6f0
    cro_patch 0x00007c41, 2, 0, 0, 0, 0x80f8
    cro_patch 0x00008a81, 2, 0, 0, 0, 0x80f8
    cro_patch 0x000099c1, 2, 0, 0, 0, 0x80f8
    cro_patch 0x0000b6c1, 2, 0, 0, 0, 0x80f8
    cro_patch 0x0000bd01, 2, 0, 0, 0, 0x80f8
    cro_patch 0x0000ca41, 2, 0, 0, 0, 0x80f8
    cro_patch 0x0000ddc1, 2, 0, 0, 0, 0x80f8
    cro_patch 0x0000e401, 2, 0, 0, 0, 0x80f8
    cro_patch 0x0000ec41, 2, 0, 0, 0, 0x80f8
    cro_patch 0x00007dc1, 2, 0, 0, 0, 0x724
    cro_patch 0x00007e01, 2, 0, 0, 0, 0x734
    cro_patch 0x00007e41, 2, 0, 0, 0, 0x744
    cro_patch 0x00007f01, 2, 0, 0, 0, 0x6ee4
    cro_patch 0x00007d81, 2, 0, 0, 0, 0x814
    cro_patch 0x00007d41, 2, 0, 0, 0, 0x81c
    cro_patch 0x00007b01, 2, 0, 0, 0, 0x8c0
    cro_patch 0x00007ac1, 2, 0, 0, 0, 0x8d0
    cro_patch 0x00008441, 2, 0, 0, 0, 0x8d4
    cro_patch 0x00008241, 2, 0, 0, 0, 0x8dc
    cro_patch 0x00008281, 2, 0, 0, 0, 0x8e4
    cro_patch 0x000082c1, 2, 0, 0, 0, 0x8ec
    cro_patch 0x00008141, 2, 0, 0, 0, 0x8f4
    cro_patch 0x00008481, 2, 0, 0, 0, 0x928
    cro_patch 0x00008501, 2, 0, 0, 0, 0x930
    cro_patch 0x00008101, 2, 0, 0, 0, 0x938
    cro_patch 0x000083c1, 2, 0, 0, 0, 0x964
    cro_patch 0x000081c1, 2, 0, 0, 0, 0x96c
    cro_patch 0x000085c1, 2, 0, 0, 0, 0xa50
    cro_patch 0x00008581, 2, 0, 0, 0, 0xa54
    cro_patch 0x00008681, 2, 0, 0, 0, 0x2ee0
    cro_patch 0x00008701, 2, 0, 0, 0, 0xa6c
    cro_patch 0x000086c1, 2, 0, 0, 0, 0xa70
    cro_patch 0x000087c1, 2, 0, 0, 0, 0x3e64
    cro_patch 0x00008841, 2, 0, 0, 0, 0xa84
    cro_patch 0x00008801, 2, 0, 0, 0, 0xa88
    cro_patch 0x00008c01, 2, 0, 0, 0, 0xa8c
    cro_patch 0x00008c41, 2, 0, 0, 0, 0xab8
    cro_patch 0x00008c81, 2, 0, 0, 0, 0xad8
    cro_patch 0x00008d81, 2, 0, 0, 0, 0xc50
    cro_patch 0x00008dc1, 2, 0, 0, 0, 0xe8c
    cro_patch 0x00008d41, 2, 0, 0, 0, 0x1020
    cro_patch 0x00008bc1, 2, 0, 0, 0, 0x10e0
    cro_patch 0x00008b81, 2, 0, 0, 0, 0x10e8
    cro_patch 0x00008941, 2, 0, 0, 0, 0x12e4
    cro_patch 0x00008901, 2, 0, 0, 0, 0x6050
    cro_patch 0x000094c1, 2, 0, 0, 0, 0x1c2c
    cro_patch 0x00009481, 2, 0, 0, 0, 0x1c64
    cro_patch 0x000092c1, 2, 0, 0, 0, 0x2564
    cro_patch 0x00009281, 2, 0, 0, 0, 0x25bc
    cro_patch 0x00009b41, 2, 0, 0, 0, 0x260c
    cro_patch 0x00009b81, 2, 0, 0, 0, 0x2624
    cro_patch 0x00009bc1, 2, 0, 0, 0, 0x2634
    cro_patch 0x00009c81, 2, 0, 0, 0, 0x26a0
    cro_patch 0x00009b01, 2, 0, 0, 0, 0x278c
    cro_patch 0x00009ac1, 2, 0, 0, 0, 0x2794
    cro_patch 0x00009881, 2, 0, 0, 0, 0x2840
    cro_patch 0x00009841, 2, 0, 0, 0, 0x2850
    cro_patch 0x0000a201, 2, 0, 0, 0, 0x2868
    cro_patch 0x0000a3c1, 2, 0, 0, 0, 0x286c
    cro_patch 0x0000a001, 2, 0, 0, 0, 0x2924
    cro_patch 0x00009fc1, 2, 0, 0, 0, 0x2934
    cro_patch 0x0000ab81, 2, 0, 0, 0, 0x2938
    cro_patch 0x0000a781, 2, 0, 0, 0, 0x29d8
    cro_patch 0x0000a741, 2, 0, 0, 0, 0x2a18
    cro_patch 0x0000b1c1, 2, 0, 0, 0, 0x2a58
    cro_patch 0x0000b3c1, 2, 0, 0, 0, 0x2a98
    cro_patch 0x0000b341, 2, 0, 0, 0, 0x3330
    cro_patch 0x0000b281, 2, 0, 0, 0, 0x2ab8
    cro_patch 0x0000b2c1, 2, 0, 0, 0, 0x2abc
    cro_patch 0x0000b301, 2, 0, 0, 0, 0x2ac0
    cro_patch 0x0000b181, 2, 0, 0, 0, 0x2ac4
    cro_patch 0x0000b141, 2, 0, 0, 0, 0x2af4
    cro_patch 0x0000b241, 2, 0, 0, 0, 0x2bc0
    cro_patch 0x0000b381, 2, 0, 0, 0, 0x32f4
    cro_patch 0x0000aec1, 2, 0, 0, 0, 0x2bec
    cro_patch 0x0000ae81, 2, 0, 0, 0, 0x2c38
    cro_patch 0x0000b841, 2, 0, 0, 0, 0x2c78
    cro_patch 0x0000b881, 2, 0, 0, 0, 0x2c90
    cro_patch 0x0000b8c1, 2, 0, 0, 0, 0x2ca0
    cro_patch 0x0000b981, 2, 0, 0, 0, 0x2e68
    cro_patch 0x0000b801, 2, 0, 0, 0, 0x2ea4
    cro_patch 0x0000b7c1, 2, 0, 0, 0, 0x2eac
    cro_patch 0x0000b581, 2, 0, 0, 0, 0x30c0
    cro_patch 0x0000b541, 2, 0, 0, 0, 0x30e4
    cro_patch 0x0000be81, 2, 0, 0, 0, 0x30fc
    cro_patch 0x0000bec1, 2, 0, 0, 0, 0x310c
    cro_patch 0x0000bf01, 2, 0, 0, 0, 0x311c
    cro_patch 0x0000bfc1, 2, 0, 0, 0, 0x3190
    cro_patch 0x0000be41, 2, 0, 0, 0, 0x3240
    cro_patch 0x0000be01, 2, 0, 0, 0, 0x3248
    cro_patch 0x0000bbc1, 2, 0, 0, 0, 0x32e0
    cro_patch 0x0000bb81, 2, 0, 0, 0, 0x32f0
    cro_patch 0x0000c201, 2, 0, 0, 0, 0x35c8
    cro_patch 0x0000c1c1, 2, 0, 0, 0, 0x3654
    cro_patch 0x0000c641, 2, 0, 0, 0, 0x36e0
    cro_patch 0x0000c441, 2, 0, 0, 0, 0x37f0
    cro_patch 0x0000c401, 2, 0, 0, 0, 0x3824
    cro_patch 0x0000cbc1, 2, 0, 0, 0, 0x3854
    cro_patch 0x0000cc01, 2, 0, 0, 0, 0x386c
    cro_patch 0x0000cc41, 2, 0, 0, 0, 0x387c
    cro_patch 0x0000cd01, 2, 0, 0, 0, 0x3b28
    cro_patch 0x0000cb81, 2, 0, 0, 0, 0x3cbc
    cro_patch 0x0000cb41, 2, 0, 0, 0, 0x3cc4
    cro_patch 0x0000c901, 2, 0, 0, 0, 0x3e28
    cro_patch 0x0000c8c1, 2, 0, 0, 0, 0x3e4c
    cro_patch 0x0000d5c1, 2, 0, 0, 0, 0x3f28
    cro_patch 0x0000d4c1, 2, 0, 0, 0, 0x3f2c
    cro_patch 0x0000d581, 2, 0, 0, 0, 0x4208
    cro_patch 0x0000d0c1, 2, 0, 0, 0, 0x4238
    cro_patch 0x0000d541, 2, 0, 0, 0, 0x4248
    cro_patch 0x0000d281, 2, 0, 0, 0, 0x4440
    cro_patch 0x0000d241, 2, 0, 0, 0, 0x4484
    cro_patch 0x0000d081, 2, 0, 0, 0, 0x700c
    cro_patch 0x0000d041, 2, 0, 0, 0, 0x4fcc
    cro_patch 0x0000df41, 2, 0, 0, 0, 0x701c
    cro_patch 0x0000df81, 2, 0, 0, 0, 0x7028
    cro_patch 0x0000dfc1, 2, 0, 0, 0, 0x702c
    cro_patch 0x0000e081, 2, 0, 0, 0, 0x70f4
    cro_patch 0x0000df01, 2, 0, 0, 0, 0x7220
    cro_patch 0x0000dec1, 2, 0, 0, 0, 0x7228
    cro_patch 0x0000dc81, 2, 0, 0, 0, 0x72d0
    cro_patch 0x0000dc41, 2, 0, 0, 0, 0x72f4
    cro_patch 0x0000e581, 2, 0, 0, 0, 0x730c
    cro_patch 0x0000e5c1, 2, 0, 0, 0, 0x7330
    cro_patch 0x0000e601, 2, 0, 0, 0, 0x7350
    cro_patch 0x0000e701, 2, 0, 0, 0, 0x7574
    cro_patch 0x0000e741, 2, 0, 0, 0, 0x75b4
    cro_patch 0x0000e6c1, 2, 0, 0, 0, 0x75b8
    cro_patch 0x0000e541, 2, 0, 0, 0, 0x7810
    cro_patch 0x0000e501, 2, 0, 0, 0, 0x7818
    cro_patch 0x0000e2c1, 2, 0, 0, 0, 0x78cc
    cro_patch 0x0000e281, 2, 0, 0, 0, 0x78dc
    cro_patch 0x0000edc1, 2, 0, 0, 0, 0x78e0
    cro_patch 0x0000ee01, 2, 0, 0, 0, 0x78ec
    cro_patch 0x0000ee41, 2, 0, 0, 0, 0x78f0
    cro_patch 0x0000ef01, 2, 0, 0, 0, 0x7a9c
    cro_patch 0x0000ed81, 2, 0, 0, 0, 0x7acc
    cro_patch 0x0000ed41, 2, 0, 0, 0, 0x7ad4
    cro_patch 0x0000eb01, 2, 0, 0, 0, 0x7b84
    cro_patch 0x0000eac1, 2, 0, 0, 0, 0x7ba8
    cro_patch 0x0000f1c1, 2, 0, 0, 0, 0x7bc0
    cro_patch 0x0000f201, 2, 0, 0, 0, 0x7be8
    cro_patch 0x0000f281, 2, 0, 0, 0, 0x7bf8
    cro_patch 0x0000f241, 2, 0, 0, 0, 0x7c60
    cro_patch 0x0000f181, 2, 0, 0, 0, 0x7c74
    cro_patch 0x0000f141, 2, 0, 0, 0, 0x7dec
    cro_patch 0x0000f101, 2, 0, 0, 0, 0x7e24
    cro_patch 0x0000f441, 2, 0, 0, 0, 0x8008
    cro_patch 0x0000f401, 2, 0, 0, 0, 0x8088
    cro_patch ((.Lloc_0026dc - text_start) << 4), 2, 0, 0, 0, 0x8100
    cro_patch ((.Lloc_004f8c - text_start) << 4), 2, 0, 0, 0, 0x8100
    cro_patch 0x0000f541, 2, 0, 0, 0, 0x8114
    cro_patch 0x0000f501, 2, 0, 0, 0, 0x814c
    cro_patch 0x0000f641, 2, 0, 0, 0, 0x8180
    cro_patch 0x0000f601, 2, 0, 0, 0, 0x8184
    cro_patch 0x00007e81, 2, 0, 0, 0, 0x8188
    cro_patch 0x00008cc1, 2, 0, 0, 0, 0x8188
    cro_patch 0x00009c01, 2, 0, 0, 0, 0x8188
    cro_patch 0x0000b901, 2, 0, 0, 0, 0x8188
    cro_patch 0x0000bf41, 2, 0, 0, 0, 0x8188
    cro_patch 0x0000cc81, 2, 0, 0, 0, 0x8188
    cro_patch 0x0000e001, 2, 0, 0, 0, 0x8188
    cro_patch 0x0000e641, 2, 0, 0, 0, 0x8188
    cro_patch 0x0000ee81, 2, 0, 0, 0, 0x8188
    cro_patch 0x00007ec1, 2, 0, 0, 0, 0x818c
    cro_patch 0x00008d01, 2, 0, 0, 0, 0x818c
    cro_patch 0x00009c41, 2, 0, 0, 0, 0x818c
    cro_patch 0x0000b941, 2, 0, 0, 0, 0x818c
    cro_patch 0x0000bf81, 2, 0, 0, 0, 0x818c
    cro_patch 0x0000ccc1, 2, 0, 0, 0, 0x818c
    cro_patch 0x0000e041, 2, 0, 0, 0, 0x818c
    cro_patch 0x0000e681, 2, 0, 0, 0, 0x818c
    cro_patch 0x0000eec1, 2, 0, 0, 0, 0x818c
    cro_patch 0x00007cc1, 2, 0, 0, 0, 0x8190
    cro_patch 0x00008b01, 2, 0, 0, 0, 0x8190
    cro_patch 0x00009a41, 2, 0, 0, 0, 0x8190
    cro_patch 0x0000b741, 2, 0, 0, 0, 0x8190
    cro_patch 0x0000bd81, 2, 0, 0, 0, 0x8190
    cro_patch 0x0000cac1, 2, 0, 0, 0, 0x8190
    cro_patch 0x0000de41, 2, 0, 0, 0, 0x8190
    cro_patch 0x0000e481, 2, 0, 0, 0, 0x8190
    cro_patch 0x0000ecc1, 2, 0, 0, 0, 0x8190
    cro_patch 0x00007c81, 2, 0, 0, 0, 0x8194
    cro_patch 0x00008ac1, 2, 0, 0, 0, 0x8194
    cro_patch 0x00009a01, 2, 0, 0, 0, 0x8194
    cro_patch 0x0000b701, 2, 0, 0, 0, 0x8194
    cro_patch 0x0000bd41, 2, 0, 0, 0, 0x8194
    cro_patch 0x0000ca81, 2, 0, 0, 0, 0x8194
    cro_patch 0x0000de01, 2, 0, 0, 0, 0x8194
    cro_patch 0x0000e441, 2, 0, 0, 0, 0x8194
    cro_patch 0x0000ec81, 2, 0, 0, 0, 0x8194
    cro_patch 0x0000b441, 2, 0, 0, 0, 0x8198
    cro_patch 0x0000b201, 2, 0, 0, 0, 0x81a0
    cro_patch 0x0000b401, 2, 0, 0, 0, 0x81a8
    cro_patch 0x0000b481, 2, 0, 0, 0, 0x81ac
    cro_patch 0x00008301, 2, 0, 0, 0, 0x81b0
    cro_patch 0x00008381, 2, 0, 0, 0, 0x81b8
    cro_patch 0x00008341, 2, 0, 0, 0, 0x81c0
    cro_patch 0x00008541, 2, 0, 0, 0, 0x81e4
    cro_patch 0x00008181, 2, 0, 0, 0, 0x81ec
    cro_patch 0x000084c1, 2, 0, 0, 0, 0x81f4
    cro_patch 0x00008201, 2, 0, 0, 0, 0x81fc
    cro_patch 0x00009581, 2, 0, 0, 0, 0x8204
    cro_patch 0x0000d341, 2, 0, 0, 0, 0x8280
    cro_patch 0x0000f2c1, 2, 0, 0, 0, 0x82a4
    cro_patch 0x00008401, 2, 0, 0, 0, 0x82ac
    cro_patch 0x0000a501, 2, 0, 0, 0, 0x82b4
    cro_patch 0x0000a4c1, 2, 0, 0, 0, 0x82c8
    cro_patch 0x0000ad81, 2, 0, 0, 0, 0x82d0
    cro_patch 0x0000ad41, 2, 0, 0, 0, 0x8314
    cro_patch 0x00009781, 2, 0, 0, 0, 0x8354
    cro_patch 0x00009741, 2, 0, 0, 0, 0x83ac
    cro_patch 0x0000d801, 2, 0, 0, 0, 0x83fc
    cro_patch 0x0000d701, 2, 0, 0, 0, 0x84d4
    cro_patch 0x0000d901, 2, 0, 0, 0, 0x8504
    cro_patch 0x0000d8c1, 2, 0, 0, 0, 0x4fc4
    cro_patch 0x0000da41, 2, 0, 0, 0, 0x8518
    cro_patch 0x0000da01, 2, 0, 0, 0, 0x852c
    cro_patch 0x0000db81, 2, 0, 0, 0, 0x4240
    cro_patch 0x0000db41, 2, 0, 0, 0, 0x8534
    cro_patch 0x0000db01, 2, 0, 0, 0, 0x8548
    cro_patch 0x00008041, 2, 0, 0, 0, 0x8550
    cro_patch 0x00008001, 2, 0, 0, 0, 0x8558
    cro_patch 0x00007fc1, 2, 0, 0, 0, 0x856c
    cro_patch 0x00008f01, 2, 0, 0, 0, 0x8574
    cro_patch 0x00008ec1, 2, 0, 0, 0, 0x8634
    cro_patch 0x00008e81, 2, 0, 0, 0, 0x6048
    cro_patch 0x00009dc1, 2, 0, 0, 0, 0x8648
    cro_patch 0x00009d81, 2, 0, 0, 0, 0x8734
    cro_patch 0x00009d41, 2, 0, 0, 0, 0x8748
    cro_patch 0x0000bac1, 2, 0, 0, 0, 0x8750
    cro_patch 0x0000ba81, 2, 0, 0, 0, 0x8790
    cro_patch 0x0000ba41, 2, 0, 0, 0, 0x87b4
    cro_patch 0x0000c101, 2, 0, 0, 0, 0x87cc
    cro_patch 0x0000c0c1, 2, 0, 0, 0, 0x887c
    cro_patch 0x0000c081, 2, 0, 0, 0, 0x8890
    cro_patch 0x0000ce41, 2, 0, 0, 0, 0x3b20
    cro_patch 0x0000ce01, 2, 0, 0, 0, 0x8898
    cro_patch 0x0000cdc1, 2, 0, 0, 0, 0x88bc
    cro_patch 0x0000e1c1, 2, 0, 0, 0, 0x70ec
    cro_patch 0x0000e181, 2, 0, 0, 0, 0x88d4
    cro_patch 0x0000e141, 2, 0, 0, 0, 0x88f8
    cro_patch 0x0000e881, 2, 0, 0, 0, 0x8910
    cro_patch 0x0000e841, 2, 0, 0, 0, 0x89a0
    cro_patch 0x0000e801, 2, 0, 0, 0, 0x89b4
    cro_patch 0x0000f041, 2, 0, 0, 0, 0x89bc
    cro_patch 0x0000f001, 2, 0, 0, 0, 0x89f0
    cro_patch 0x0000efc1, 2, 0, 0, 0, 0x8a14
    cro_patch 0x00008fc1, 2, 0, 0, 0, 0x8a2c
    cro_patch 0x00009001, 2, 0, 0, 0, 0xe84
    cro_patch 0x00009081, 2, 0, 0, 0, 0x8a30
    cro_patch 0x00009041, 2, 0, 0, 0, 0x8a44
    cro_patch 0x0000e941, 2, 0, 0, 0, 0x8a4c
    cro_patch 0x0000e981, 2, 0, 0, 0, 0x8a8c
    cro_patch 0x0000ea01, 2, 0, 0, 0, 0x8a90
    cro_patch 0x0000e9c1, 2, 0, 0, 0, 0x8aa4
    cro_patch 0x000027c1, 2, 1, 0, 0, 0x100
    cro_patch 0x00007841, 2, 1, 0, 0, 0x108
    cro_patch 0x00007a81, 2, 1, 0, 0, 0x110
    cro_patch 0x00007f81, 2, 1, 0, 0, 0x110
    cro_patch 0x000080c1, 2, 1, 0, 0, 0x130
    cro_patch 0x00008641, 2, 1, 0, 0, 0x13c
    cro_patch 0x00008781, 2, 1, 0, 0, 0x148
    cro_patch 0x000088c1, 2, 1, 0, 0, 0x154
    cro_patch 0x00008e41, 2, 1, 0, 0, 0x154
    cro_patch 0x00008f81, 2, 1, 0, 0, 0x154
    cro_patch 0x00009101, 2, 1, 0, 0, 0x17c
    cro_patch 0x00009701, 2, 1, 0, 0, 0x17c
    cro_patch 0x00009801, 2, 1, 0, 0, 0x19c
    cro_patch 0x00009d01, 2, 1, 0, 0, 0x19c
    cro_patch 0x00009e41, 2, 1, 0, 0, 0x1bc
    cro_patch 0x0000a481, 2, 1, 0, 0, 0x1bc
    cro_patch 0x0000a5c1, 2, 1, 0, 0, 0x1c8
    cro_patch 0x0000ac41, 2, 1, 0, 0, 0x1c8
    cro_patch 0x0000ad01, 2, 1, 0, 0, 0x1c8
    cro_patch 0x0000ae41, 2, 1, 0, 0, 0x1d4
    cro_patch 0x0000b501, 2, 1, 0, 0, 0x1e0
    cro_patch 0x0000ba01, 2, 1, 0, 0, 0x1e0
    cro_patch 0x0000bb41, 2, 1, 0, 0, 0x200
    cro_patch 0x0000c041, 2, 1, 0, 0, 0x200
    cro_patch 0x0000c181, 2, 1, 0, 0, 0x220
    cro_patch 0x0000c281, 2, 1, 0, 0, 0x228
    cro_patch 0x0000c881, 2, 1, 0, 0, 0x234
    cro_patch 0x0000cd81, 2, 1, 0, 0, 0x234
    cro_patch 0x00001281, 2, 1, 0, 0, 0x254
    cro_patch 0x000016c1, 2, 1, 0, 0, 0x254
    cro_patch 0x00001b41, 2, 1, 0, 0, 0x254
    cro_patch 0x00001f81, 2, 1, 0, 0, 0x254
    cro_patch 0x00002181, 2, 1, 0, 0, 0x254
    cro_patch 0x000024c1, 2, 1, 0, 0, 0x254
    cro_patch 0x000029c1, 2, 1, 0, 0, 0x254
    cro_patch 0x00002bc1, 2, 1, 0, 0, 0x254
    cro_patch 0x00002e41, 2, 1, 0, 0, 0x254
    cro_patch 0x0000cec1, 2, 1, 0, 0, 0x25c
    cro_patch 0x0000d641, 2, 1, 0, 0, 0x25c
    cro_patch 0x0000d881, 2, 1, 0, 0, 0x25c
    cro_patch 0x0000d9c1, 2, 1, 0, 0, 0x25c
    cro_patch 0x0000dac1, 2, 1, 0, 0, 0x25c
    cro_patch 0x0000dc01, 2, 1, 0, 0, 0x284
    cro_patch 0x0000e101, 2, 1, 0, 0, 0x284
    cro_patch 0x0000e241, 2, 1, 0, 0, 0x2a4
    cro_patch 0x0000e7c1, 2, 1, 0, 0, 0x2a4
    cro_patch 0x0000e901, 2, 1, 0, 0, 0x2a4
    cro_patch 0x0000ea81, 2, 1, 0, 0, 0x2cc
    cro_patch 0x0000ef81, 2, 1, 0, 0, 0x2cc
    cro_patch 0x00001741, 2, 1, 0, 0, 0x2ec
    cro_patch 0x00002c41, 2, 1, 0, 0, 0x2ec
    cro_patch 0x0000f0c1, 2, 1, 0, 0, 0x2f4
    cro_patch 0x0000f3c1, 2, 1, 0, 0, 0x300
    cro_patch 0x00001941, 2, 1, 0, 0, 0x30c
    cro_patch 0x00002741, 2, 1, 0, 0, 0x30c
    cro_patch 0x0000f4c1, 2, 1, 0, 0, 0x30c
    cro_patch 0x0000f5c1, 2, 1, 0, 0, 0x314
    cro_patch 0x00001441, 2, 1, 0, 0, 0x31c
    cro_patch 0x00001501, 2, 1, 0, 0, 0x324
    cro_patch 0x00001381, 2, 1, 0, 0, 0x32c
    cro_patch 0x00001041, 2, 1, 0, 0, 0x334
    cro_patch 0x000010c1, 2, 1, 0, 0, 0x360
    cro_patch 0x00001141, 2, 1, 0, 0, 0x37a
    cro_patch 0x00001341, 2, 1, 0, 0, 0x395
    cro_patch 0x00001401, 2, 1, 0, 0, 0x3b1
    cro_patch 0x000014c1, 2, 1, 0, 0, 0x3ce
    cro_patch 0x00001581, 2, 1, 0, 0, 0x3ec
    cro_patch 0x00001801, 2, 1, 0, 0, 0x40b
    cro_patch 0x00001a01, 2, 1, 0, 0, 0x42a
    cro_patch 0x00001c01, 2, 1, 0, 0, 0x44a
    cro_patch 0x00001cc1, 2, 1, 0, 0, 0x487
    cro_patch 0x00001d81, 2, 1, 0, 0, 0x4a7
    cro_patch 0x00001e41, 2, 1, 0, 0, 0x4c9
    cro_patch 0x00002041, 2, 1, 0, 0, 0x4eb
    cro_patch 0x00002241, 2, 1, 0, 0, 0x50d
    cro_patch 0x000022c1, 2, 1, 0, 0, 0x52f
    cro_patch 0x00002381, 2, 1, 0, 0, 0x551
    cro_patch 0x00002581, 2, 1, 0, 0, 0x574
    cro_patch 0x00002601, 2, 1, 0, 0, 0x5a7
    cro_patch 0x00002881, 2, 1, 0, 0, 0x5cb
    cro_patch 0x00002a81, 2, 1, 0, 0, 0x5f0
    cro_patch 0x00002d01, 2, 1, 0, 0, 0x618
    cro_patch 0x00002f01, 2, 1, 0, 0, 0x644
    cro_patch 0x00002f81, 2, 1, 0, 0, 0x66a
    cro_patch 0x00003041, 2, 1, 0, 0, 0x682
    cro_patch 0x00003101, 2, 1, 0, 0, 0x69a
    cro_patch 0x00003181, 2, 1, 0, 0, 0x6ce
    cro_patch 0x00003201, 2, 1, 0, 0, 0x6f3
    cro_patch 0x00003281, 2, 1, 0, 0, 0x721
    cro_patch 0x00003301, 2, 1, 0, 0, 0x750
    cro_patch ((.Lloc_00086c - text_start) << 4), 2, 1, 0, 0, 0x788
    cro_patch ((.Lloc_0008a0 - text_start) << 4), 2, 1, 0, 0, 0x788
    cro_patch ((.Lloc_007fa0 - text_start) << 4), 2, 1, 0, 0, 0x788
    cro_patch ((.Lloc_007fd4 - text_start) << 4), 2, 1, 0, 0, 0x788
    cro_patch ((.Lloc_000a3c - text_start) << 4), 2, 1, 0, 0, 0x7ac
    cro_patch ((.Lloc_000bcc - text_start) << 4), 2, 1, 0, 0, 0x810
    cro_patch ((.Lloc_000be8 - text_start) << 4), 2, 1, 0, 0, 0x868
    cro_patch ((.Lloc_000c00 - text_start) << 4), 2, 1, 0, 0, 0x87c
    cro_patch ((.Lloc_001458 - text_start) << 4), 2, 1, 0, 0, 0x890
    cro_patch ((.Lloc_006290 - text_start) << 4), 2, 1, 0, 0, 0x890
    cro_patch ((.Lloc_0026e0 - text_start) << 4), 2, 1, 0, 0, 0x914
    cro_patch ((.Lloc_002734 - text_start) << 4), 2, 1, 0, 0, 0x914
    cro_patch ((.Lloc_002784 - text_start) << 4), 2, 1, 0, 0, 0x914
    cro_patch ((.Lloc_008524 - text_start) << 4), 2, 1, 0, 0, 0x914
    cro_patch ((.Lloc_008574 - text_start) << 4), 2, 1, 0, 0, 0x914
    cro_patch ((.Lloc_0029bc - text_start) << 4), 2, 1, 0, 0, 0x984
    cro_patch ((.Lloc_002b18 - text_start) << 4), 2, 1, 0, 0, 0x9e8
    cro_patch ((.Lloc_002b54 - text_start) << 4), 2, 1, 0, 0, 0xa60
    cro_patch ((.Lloc_002b94 - text_start) << 4), 2, 1, 0, 0, 0xa60
    cro_patch ((.Lloc_002bd4 - text_start) << 4), 2, 1, 0, 0, 0xa60
    cro_patch ((.Lloc_008490 - text_start) << 4), 2, 1, 0, 0, 0xa60
    cro_patch ((.Lloc_0084d0 - text_start) << 4), 2, 1, 0, 0, 0xa60
    cro_patch ((.Lloc_002d68 - text_start) << 4), 2, 1, 0, 0, 0xae8
    cro_patch ((.Lloc_002db4 - text_start) << 4), 2, 1, 0, 0, 0xae8
    cro_patch ((.Lloc_002df4 - text_start) << 4), 2, 1, 0, 0, 0xae8
    cro_patch ((.Lloc_003238 - text_start) << 4), 2, 1, 0, 0, 0xb54
    cro_patch ((.Lloc_003260 - text_start) << 4), 2, 1, 0, 0, 0xb54
    cro_patch ((.Lloc_003278 - text_start) << 4), 2, 1, 0, 0, 0xb54
    cro_patch ((.Lloc_008930 - text_start) << 4), 2, 1, 0, 0, 0xb54
    cro_patch ((.Lloc_008948 - text_start) << 4), 2, 1, 0, 0, 0xb54
    cro_patch ((.Lloc_00345c - text_start) << 4), 2, 1, 0, 0, 0xbb8
    cro_patch ((.Lloc_00372c - text_start) << 4), 2, 1, 0, 0, 0xc1c
    cro_patch ((.Lloc_0037d0 - text_start) << 4), 2, 1, 0, 0, 0xc1c
    cro_patch ((.Lloc_00385c - text_start) << 4), 2, 1, 0, 0, 0xc1c
    cro_patch ((.Lloc_00396c - text_start) << 4), 2, 1, 0, 0, 0xc2c
    cro_patch ((.Lloc_0039a0 - text_start) << 4), 2, 1, 0, 0, 0xc2c
    cro_patch ((.Lloc_0039d0 - text_start) << 4), 2, 1, 0, 0, 0xc2c
    cro_patch ((.Lloc_003fa0 - text_start) << 4), 2, 1, 0, 0, 0xc8c
    cro_patch ((.Lloc_003fc8 - text_start) << 4), 2, 1, 0, 0, 0xc8c
    cro_patch ((.Lloc_003fe0 - text_start) << 4), 2, 1, 0, 0, 0xc8c
    cro_patch ((.Lloc_008a38 - text_start) << 4), 2, 1, 0, 0, 0xc8c
    cro_patch ((.Lloc_008a50 - text_start) << 4), 2, 1, 0, 0, 0xc8c
    cro_patch ((.Lloc_004f90 - text_start) << 4), 2, 1, 0, 0, 0xcf0
    cro_patch ((.Lloc_005250 - text_start) << 4), 2, 1, 0, 0, 0xcf0
    cro_patch ((.Lloc_007448 - text_start) << 4), 2, 1, 0, 0, 0xdc4
    cro_patch ((.Lloc_007470 - text_start) << 4), 2, 1, 0, 0, 0xdc4
    cro_patch ((.Lloc_007488 - text_start) << 4), 2, 1, 0, 0, 0xdc4
    cro_patch ((.Lloc_008a74 - text_start) << 4), 2, 1, 0, 0, 0xdc4
    cro_patch ((.Lloc_008a8c - text_start) << 4), 2, 1, 0, 0, 0xdc4
    cro_patch ((.Lloc_007a48 - text_start) << 4), 2, 1, 0, 0, 0xe28
    cro_patch ((.Lloc_007cfc - text_start) << 4), 2, 1, 0, 0, 0xeac
    cro_patch ((.Lloc_007d24 - text_start) << 4), 2, 1, 0, 0, 0xeac
    cro_patch ((.Lloc_007d3c - text_start) << 4), 2, 1, 0, 0, 0xeac
    cro_patch ((.Lloc_008b90 - text_start) << 4), 2, 1, 0, 0, 0xeac
    cro_patch ((.Lloc_008ba8 - text_start) << 4), 2, 1, 0, 0, 0xeac
    cro_patch ((.Lloc_007f68 - text_start) << 4), 2, 1, 0, 0, 0xf10
    cro_patch ((.Lloc_008184 - text_start) << 4), 2, 1, 0, 0, 0xf40
    cro_patch ((.Lloc_008204 - text_start) << 4), 2, 1, 0, 0, 0xf40
    cro_patch ((.Lloc_008274 - text_start) << 4), 2, 1, 0, 0, 0xf40
    cro_patch ((.Lloc_0026d8 - text_start) << 4), 2, 1, 0, 0, 0xf50
    cro_patch ((.Lloc_002738 - text_start) << 4), 2, 1, 0, 0, 0xf50
    cro_patch ((.Lloc_002788 - text_start) << 4), 2, 1, 0, 0, 0xf50
    cro_patch ((.Lloc_004f88 - text_start) << 4), 2, 1, 0, 0, 0xf50
    cro_patch ((.Lloc_005254 - text_start) << 4), 2, 1, 0, 0, 0xf50
    cro_patch ((.Lloc_0082c8 - text_start) << 4), 2, 1, 0, 0, 0xf50
    cro_patch ((.Lloc_0082fc - text_start) << 4), 2, 1, 0, 0, 0xf50
    cro_patch ((.Lloc_008528 - text_start) << 4), 2, 1, 0, 0, 0xf50
    cro_patch ((.Lloc_008578 - text_start) << 4), 2, 1, 0, 0, 0xf50
    cro_patch ((.Lloc_00323c - text_start) << 4), 2, 1, 0, 0, 0xf60
    cro_patch ((.Lloc_003fa4 - text_start) << 4), 2, 1, 0, 0, 0xf60
    cro_patch ((.Lloc_00744c - text_start) << 4), 2, 1, 0, 0, 0xf60
    cro_patch ((.Lloc_007d00 - text_start) << 4), 2, 1, 0, 0, 0xf60
    cro_patch ((control_pair_a_start - text_start) << 4), 2, 0, 0, 0, 0xc7d8
    cro_patch ((control_pair_a_end - text_start) << 4), 2, 0, 0, 0, 0xc830
    cro_patch ((control_pair_b_start - text_start) << 4), 2, 1, 0, 0, 0xf68
    cro_patch ((control_pair_b_end - text_start) << 4), 2, 1, 0, 0, 0xf68

@ File offset 0x1636c.
data:
internal_patches_end:
data_start:
    .fill 0x98, 1, 0x00

@ File offset 0x16404.
data_end:
    .fill 0xbfc, 1, 0xcc

cro_end:
